// The new computer player. The game's own one takes one decision a second from a fixed list: 3 or 4 builders and never more,
// one factory, one robot at a time. It still picks heroes, turrets, research and what the squads go for; on top of it this one
// keeps builders coming as it grows, fills its building sites with factories, keeps all of them busy, varies its heroes, sends small
// parties to every flag nobody holds, marches out when its army is big enough, and moves its scrap business to where scrap is left.
// Runs inside the battle's steps on every device alike: whole numbers only, nothing random, nothing from outside the battle.
#include "rt.h"
#include "newmode.h"
#include <vector>
#ifdef ROBO_TEST
#include <unistd.h>
#endif
#include <string>
#include <string.h>
#include <stdarg.h>
#include <stdlib.h>
#include <algorithm>
uint32_t newmode_ticks();int unit_class(uint32_t u);
static bool newAI(uint32_t player){
#ifdef ROBO_TEST
  if(const char*m=getenv("ROBO_AIMIX")){int id=(int16_t)R16(player+0x178);return id>=0&&(atoi(m)>>id&1);}   // which players think the new way, to let both kinds fight
#endif
  (void)player;return g_new.ai==1;}
enum{HQ=1,FACTORY=2,FACTORY2=3,TURRET=4,HEROES=5,BANK=6};   // kinds of buildings
enum{SOLDIER=0,BUILDER=1,MEDIC=2,HEAVY=3};
struct Mine{std::vector<uint32_t> fac,banks;uint32_t hq=0,hero=0;int making=0,bankings=0;};
static uint32_t owner(CPU*c,uint32_t b){return call(c,R32(R32(b)+0x20),{b});}
static bool unfinished(CPU*c,uint32_t b){return call(c,0x3a57c,{b})!=0;}
static int queued(CPU*c,uint32_t b,int kind){return (int)call(c,0x3a720,{b,(uint32_t)kind});}
static int queue(CPU*c,uint32_t b){return queued(c,b,SOLDIER)+queued(c,b,MEDIC)+queued(c,b,HEAVY);}
static uint32_t lastDump=9999;
bool units_away(uint32_t);void units_party(CPU*,uint32_t,const std::vector<uint32_t>&);void units_back(CPU*,uint32_t);extern bool keepParties;uint32_t unit_of(CPU*,uint32_t);int unit_kind(CPU*,uint32_t);
struct Party{uint32_t zone;std::vector<uint32_t> who;uint32_t until;};struct Mind{uint32_t bankAt=0;bool thinks=false;uint32_t made=0;int last=0;std::vector<Party> out;};static std::vector<Mind> minds;
static void picks_reset();
void ai_new_battle(){minds.assign(MAXP,Mind());picks_reset();lastDump=9999;}
static Mind&mind(uint32_t p){if(minds.size()<MAXP)minds.assign(MAXP,Mind());return minds[(size_t)(int16_t)R16(p+0x178)%MAXP];}
static void say(const char*f,...){
#ifdef ROBO_TEST
  if(!getenv("AILOG"))return;char b[200];va_list a;va_start(a,f);vsnprintf(b,200,f,a);va_end(a);logf_("%u %s",newmode_ticks(),b);
#else
  (void)f;
#endif
}
static int apart(uint32_t a,uint32_t b){return std::max(abs((int)(a>>16)-(int)(b>>16)),abs((int)(int16_t)a-(int)(int16_t)b));}
// Heroes: the old list always asks for the same ones in the same order. Here the choice changes with every hero: any of the six but
// the last one and those it has. The dice are the battle's number, the player and the count, so every device throws the same
static int heroes_had(uint32_t p){int n=0;for(int i=0;i<11;i++)n+=R8(p+0x114+i)!=0;return n;}
extern "C" void g_c724(CPU*);OVERRIDE(c724){const uint32_t me=A0,p=R32(me+8);if(!g_new.on||!p||!newAI(p)||!R32(me+0x3c)){g_c724(c);return;}
  Mind&m=mind(p);bool have[7]={};const uint32_t w=R32(me+0xc);for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==p){const int k=unit_kind(c,u);if(k>=1&&k<=6)have[k]=true;}
  std::vector<int> can;for(int k=1;k<=6;k++)if(!have[k]&&k!=m.last)can.push_back(k);uint32_t h=g_new.seed*2654435761u^((uint32_t)(int16_t)R16(p+0x178)*40503u+m.made*69069u+77);h^=h>>15;h*=2246822519u;h^=h>>13;h*=3266489917u;h^=h>>16;
  const int k=can[h%can.size()],before=heroes_had(p);A0=me;A1=(uint32_t)k;g_c724(c);if(heroes_had(p)>before){m.made++;m.last=k;say("AI %d hero %d",(int16_t)R16(p+0x178),k);}}
// The old list puts a resource bank on its first free site, wherever that is. The new way decides about that itself (below)
extern "C" void g_c4a8(CPU*);OVERRIDE(c4a8){const uint32_t p=R32(A0+8);if(A1==6&&g_new.on&&p&&newAI(p)){A0=0;return;}g_c4a8(c);}
// A player's builders keep 16 jobs in mind at most, heaps, batteries and building sites together, and the heaps come in the map's
// order. On the large maps that was often the far corner, while what lay next to the headquarters was never looked at. Now the ones
// nearest to a headquarters or bank come first: ten heaps and four batteries (a computer rich in batteries leaves those alone)
struct Offer{uint32_t d,at;bool scrap;};struct Picks{uint32_t tick=~0u,seen=~0u;std::vector<Offer> now,was;std::vector<uint32_t> ok,drops;};static std::vector<Picks> picks;static void picks_reset(){picks.assign(MAXP,Picks());}
extern "C" void g_137c0(CPU*);OVERRIDE(137c0){const uint32_t o=A0,d=A1,p=A2;if(!g_new.on||!d||!p||picks.empty()){g_137c0(c);return;}Picks&k=picks[(size_t)(int16_t)R16(p+0x178)%MAXP];const uint32_t t=newmode_ticks();
  if(k.tick!=t){k.tick=t;k.was.swap(k.now);k.now.clear();k.ok.clear();if(k.was.size()>14){if(k.seen==~0u||t-k.seen>=60){k.seen=t;k.drops.clear();const uint32_t bl=R32(0x103948)+0x344;for(uint32_t b=call(c,0x3e1b0,{bl});b;b=call(c,0x3e1b8,{bl,b}))if(owner(c,b)==p&&call(c,0x3a7c0,{b})&&!unfinished(c,b))k.drops.push_back(call(c,0x3a75c,{b}));}
      if(!k.drops.empty()){std::vector<std::pair<int,size_t>> v[2];for(size_t i=0;i<k.was.size();i++){int near=9999;for(uint32_t q:k.drops)near=std::min(near,apart(q,k.was[i].at));v[k.was[i].scrap].push_back({near,i});}
        const size_t many=(int)R32(p+292)>150&&mind(p).thinks?0:4;for(int w=0;w<2;w++){std::sort(v[w].begin(),v[w].end());for(size_t i=0;i<v[w].size()&&i<(w?10:many);i++)k.ok.push_back(k.was[v[w][i].second].d);}}}}
  k.now.push_back({d,(uint32_t)R16(d+8)<<16|R16(d+10),(int)R32(d+0x1c)>0});if(!k.ok.empty()&&std::find(k.ok.begin(),k.ok.end(),d)==k.ok.end())return;A0=o;A1=d;A2=p;g_137c0(c);}
extern "C" void g_c8b0(CPU*);OVERRIDE(c8b0){const uint32_t me=A0;
#ifdef ROBO_TEST
  // a person takes over the local player's army (file /tmp/takeover)
  static const int at=getenv("TAKEAT")?atoi(getenv("TAKEAT")):0;if(at&&g_new.on&&(int)newmode_ticks()>=at&&me&&R32(me+8)){const int id=(int16_t)R16(R32(me+8)+0x178);if(id>=0&&id<2){if(g_new.s[id].kind!=1)logf_("TAKEOVER of %d at %d",id,(int)newmode_ticks());g_new.s[id].kind=1;return;}}   // the same on every device
  if(!at){static bool took=false;if(!took&&g_new.on&&!access("/tmp/takeover",0)){took=true;g_new.s[g_new.local].kind=1;for(auto&o:mind(R32(me+8)).out)(void)o;logf_("TAKEOVER at %d",(int)newmode_ticks());}if(took&&me&&R32(me+8)&&((int16_t)R16(R32(me+8)+0x178)==g_new.local||getenv("TAKEALL")))return;}
#endif
  g_c8b0(c);if(!g_new.on||!me)return;const uint32_t p=R32(me+8),w=R32(me+0xc);if(!p||!w||!newAI(p))return;mind(p).thinks=true;
  const uint32_t t=newmode_ticks()+(uint32_t)(int16_t)R16(p+0x178)*7;if(t%30)return;                      // twice a second, not everybody in the same step
  // what there is
  int n[4]={0,0,0,0},heroes=0;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=p)continue;int k=unit_class(u);if(!k)heroes++;else n[k==3?BUILDER:k==2?MEDIC:(int)call(c,0x4fe34,{u+0x2bc})&3]++;}
  Mine m;const uint32_t bl=w+0x344;int building=0;for(uint32_t b=call(c,0x3e1b0,{bl});b;b=call(c,0x3e1b8,{bl,b})){if(owner(c,b)!=p)continue;int k=(int)call(c,0x3a4f8,{b});if(unfinished(c,b)){building++;if(k==FACTORY||k==FACTORY2)m.making++;if(k==HEROES)m.hero=b;if(k==BANK)m.bankings++;continue;}
    
#ifdef ROBO_TEST
    if(getenv("AILOG")&&t%3600<30){const uint32_t at=call(c,0x3a75c,{b});logf_("HOUSE of %d kind %d at %d,%d takes %d",(int16_t)R16(p+0x178),k,(int)(at>>16),(int)(int16_t)at,(int)call(c,0x3a7c0,{b}));}
#endif
    if(k==HQ)m.hq=b;else if(k==FACTORY||k==FACTORY2)m.fac.push_back(b);else if(k==HEROES)m.hero=b;else if(k==BANK)m.banks.push_back(b);}
  if(!m.hq)return;
  const uint32_t home=call(c,0x3a75c,{m.hq});struct Site{uint32_t s,at;};std::vector<Site> sites;int freePads=0;for(uint32_t s=call(c,0x3e540,{bl});s;s=call(c,0x3e548,{bl,s})){if(call(c,0x4088c,{s})!=p||call(c,0x40aa0,{s}))continue;uint32_t k=R32(s+0x34);if(k&&R32(k)==1){freePads++;sites.push_back({s,call(c,0x409d0,{s})});}}
  const int flags=(int16_t)R16(p+4),cap=flags*6+(int16_t)R16(p+6),total=(int16_t)R16(p),scrap=(int)R32(p+288),facs=(int)m.fac.size()+m.making;
  int army=n[SOLDIER]+n[MEDIC]+n[HEAVY],coming=0;for(uint32_t b:m.fac)coming+=queue(c,b);
  // builders: a third of what may be had, from 6 up to 18 (26 in a very large realm), but never more than half: somebody has to go and take flags, which
  // is what raises the limit. Two on the way at most
  int want=cap/3;want=want<6?6:want>18?std::min(26,18+(cap-54)/16):want;if(want>cap/2)want=cap/2;const int bq=queued(c,m.hq,BUILDER);if(n[BUILDER]+bq<want&&bq<(n[BUILDER]<4?1:2)&&(n[BUILDER]<5||army+coming>=n[BUILDER]/2))call(c,0x3c020,{m.hq,BUILDER,0});
  // prices in scraps (batteries): factory 40, its upgrade for heavies 70 (50), hero factory 60, the other houses 70 to 75, turret 20.
  // Every so often it holds back, so that the dear things on the old list (heroes, research) get their turn
  const bool saving=t/900%4==3&&army>=6;int spare=scrap-(saving?75:0);const int bats=(int)R32(p+292);
  // scrap: when little is left around the headquarters, a resource bank (builders bring what they find to the nearest one) goes up on
  // the site with the most scrap around it. A bank with none left around it is pulled down and makes room
#ifdef ROBO_TEST
  if(getenv("ROBO_POOR")&&newmode_ticks()<240)for(uint32_t d=R32(bl+0x4c);d;d=R32(d+0x2c))if((int)R32(d+0x1c)>atoi(getenv("ROBO_POOR")))W32(d+0x1c,(uint32_t)atoi(getenv("ROBO_POOR")));
#endif
  struct Heap{uint32_t at;int left;};std::vector<Heap> heaps;for(uint32_t d=R32(bl+0x4c);d;d=R32(d+0x2c)){const int left=(int)R32(d+0x1c);if(left>0)heaps.push_back({(uint32_t)R16(d+8)<<16|R16(d+10),left});}
  auto around=[&](uint32_t at,int r){int n=0;for(auto&h:heaps)if(apart(h.at,at)<=r)n+=h.left;return n;};const int atHome=around(home,15);bool banking=false;
  if(t%120<30){for(uint32_t b:m.banks)if(!around(call(c,0x3a75c,{b}),15)){say("AI %d pulls down its bank at %x",(int)(int16_t)R16(p+0x178),call(c,0x3a75c,{b}));if(R32(me+0x40)==b)W32(me+0x40,0);call(c,0x36fac,{w,(uint32_t)(int)(int16_t)R16(b+0x20)});return;}}
  if(atHome<300&&m.banks.size()+(size_t)m.bankings<4&&!m.bankings){const Site*best=nullptr;int most=399;for(auto&q:sites){bool near=apart(q.at,home)<=12;for(uint32_t b:m.banks)near|=apart(q.at,call(c,0x3a75c,{b}))<=12;if(near)continue;const int n=around(q.at,14);if(n>most){most=n;best=&q;}}
    int rich=0;for(uint32_t b:m.banks)rich+=around(call(c,0x3a75c,{b}),15);if(best&&rich<1500&&(int)(newmode_ticks()-mind(p).bankAt)>=0){banking=true;if(scrap>=70){const uint32_t r=call(c,0x36fc4,{w,(uint32_t)(int)(int16_t)R16(best->s+16),6,0});say("AI %d bank at %x for %d: %u",(int)(int16_t)R16(p+0x178),best->at,most,r);if(!r)mind(p).bankAt=newmode_ticks()+1800;if(r==2){banking=false;mind(p).bankAt=newmode_ticks()+300;call(c,0xafc0,{me,1});}}   /* short of batteries: look for some, go on meanwhile */if(banking)spare=0;}}
  // factories: a second one early, then one more for every step it grows, as long as there are sites, and yet another when scrap
  // piles up. A site stays free for the hero factory
  int fw=1+(n[BUILDER]>=(want<5?want:5)&&army>=3)+(cap>=14&&n[BUILDER]>=5&&army>=6);for(int step=26;step<=170&&n[BUILDER]>=6;step+=12)fw+=cap>=step;if(scrap>200&&facs<12)fw=facs+1;
  const int crews=n[BUILDER]>=9?2:1;const bool more=!banking&&facs<fw&&building<crews&&freePads>(m.hero?0:1);
  if(more){if(spare>=40){call(c,0xc4a8,{me,FACTORY});spare=0;}else if(army>=4)spare=0;}
  // heavies: one factory gets its upgrade, the others follow while there are batteries
  int able=0;for(uint32_t b:m.fac)able+=!call(c,0x3a518,{b,HEAVY});if(!more&&!building&&army>=6&&able<(int)m.fac.size()&&bats>=50&&able<1+cap/24){if(scrap>=70){for(uint32_t b:m.fac)if(call(c,0x3a518,{b,HEAVY})&&!queue(c,b)){call(c,0x3b3f4,{b});spare=0;break;}}else if(!able&&army>=8)spare=0;}
  // robots: every factory busy, a medic for every five, heavies as soon as they can be had
  if(total<cap)for(uint32_t b:m.fac){if(queue(c,b)>=(scrap>120?2:1)||spare<10)continue;int k=SOLDIER;const bool heavy=!call(c,0x3a518,{b,HEAVY});if((n[MEDIC]+1)*5<=army)k=MEDIC;else if(heavy&&n[HEAVY]<=n[SOLDIER])k=HEAVY;
    uint32_t r=call(c,0x3c020,{b,(uint32_t)k,0});if(r&&k==HEAVY)r=call(c,0x3c020,{b,SOLDIER,0});if(!r){spare-=15;if(k==MEDIC)n[MEDIC]++;}}
  // heroes: ask for one whenever there is room, instead of waiting for the old list to come round to it
  if(army>=5&&t%240<30&&!call(c,0x49188,{p})&&!(m.hero&&unfinished(c,m.hero)))call(c,0xc724,{me,1});
  // parties: three or four robots each to the nearest flags that nobody holds (or, with a real army, that an enemy left alone).
  // They fight what they meet, and go back to their squads once the flag is taken or after a minute and a half
  const uint32_t goal=R32(me+0x14);Mind&my=mind(p);const uint32_t clock=newmode_ticks();auto keeper=[&](uint32_t z){return call(c,R32(R32(goal)),{goal,z});};
  for(size_t i=0;i<my.out.size();){Party&q=my.out[i];size_t k=0;for(uint32_t h:q.who)if(unit_of(c,h)&&units_away(h))q.who[k++]=h;q.who.resize(k);const bool done=keeper(q.zone)==p;if(done||q.who.empty()||(int)(clock-q.until)>0){say("AI %d party %s with %d",(int)(int16_t)R16(p+0x178),done?"took its flag":"gives up",(int)k);for(uint32_t h:q.who)units_back(c,h);my.out.erase(my.out.begin()+(long)i);}else i++;}
  const int parties=std::min(4,army/4);if(t%60<30&&(int)my.out.size()<parties){struct Goal{int d;uint32_t zone,at;};std::vector<Goal> gs;std::vector<uint32_t> seen;
    for(uint32_t f=call(c,0x3e408,{bl});f;f=call(c,0x3dd90,{bl,f})){const uint32_t z=call(c,0x40d88,{f}),at=call(c,0x26020,{goal,z});if(std::find(seen.begin(),seen.end(),at)!=seen.end())continue;seen.push_back(at);const uint32_t o=keeper(z);if(o==p||(o&&(army<14||call(c,0x49158,{o,p})!=1)))continue;
      bool busy=false;for(auto&q:my.out)busy|=call(c,0x26020,{goal,q.zone})==at;if(busy)continue;bool camp=false;if(o)for(uint32_t b=call(c,0x3e1b0,{bl});b&&!camp;b=call(c,0x3e1b8,{bl,b})){const int k=(int)call(c,0x3a4f8,{b});if((k==HQ||k==TURRET)&&owner(c,b)==o&&apart(call(c,0x3a75c,{b}),at)<=12)camp=true;}if(camp)continue;
      int d=apart(at,home)*4+(o?60:0);if(atHome<600&&around(at,14)>=700)d/=2;gs.push_back({d,z,at});}
    std::stable_sort(gs.begin(),gs.end(),[](const Goal&a,const Goal&b){return a.d<b.d;});
    if(!gs.empty()){static uint32_t hb=0;if(!hb)hb=gmalloc(8);struct Man{int d;uint32_t h;bool medic;};std::vector<Man> men;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=p||R32(u+0x2f0)||(int)R32(R32(u+0x2c)+0xc)<=0)continue;const int k=unit_class(u);if(k!=1&&k!=2)continue;call(c,0x4bf50,{hb,u});const uint32_t h=R32(hb);if(units_away(h))continue;men.push_back({apart(R32(u+0x50),gs[0].at),h,k==2});}
      std::stable_sort(men.begin(),men.end(),[](const Man&a,const Man&b){return a.d<b.d;});Party q;q.zone=gs[0].zone;q.until=clock+5400;const size_t size=army>=16?4:3;bool medic=false;for(auto&x:men){if(q.who.size()>=size)break;if(x.medic){if(medic||q.who.empty())continue;medic=true;}q.who.push_back(x.h);}
      if(q.who.size()>=3){units_party(c,gs[0].at,q.who);my.out.push_back(q);say("AI %d sends %d to %d,%d",(int)(int16_t)R16(p+0x178),(int)q.who.size(),(int)(gs[0].at>>16),(int)(int16_t)gs[0].at);}}}
  // marching out: like a player, it puts an Action flag on the nearest place that isn't a friend's. The bigger the army the more
  // often, and with a real army it goes for its enemies' places before the empty ones
  const int id=(int16_t)R16(p+0x178),strong=army+heroes*3;if(strong>=(flags<2?3:6)&&t%(strong>=cap/2?600:1200)<30){
    const int hx=(int)(home>>16),hy=(int)(int16_t)home;uint32_t to=0;int bd=0x7fffffff;
    for(uint32_t f=call(c,0x3e408,{bl});f;f=call(c,0x3dd90,{bl,f})){uint32_t who=call(c,0x40d88,{f}),o=call(c,R32(R32(goal)),{goal,who});if(o==p||(o&&call(c,0x49158,{o,p})!=1))continue;const bool foe=o!=0;if(foe&&strong<12&&strong*3<cap)continue;uint32_t at=call(c,0x26020,{goal,who});int dx=(int)(at>>16)-hx,dy=(int)(int16_t)at-hy,d=dx*dx+dy*dy;
      if(foe?strong<12:strong>=12)d*=foe?20:2;if(d<bd){bd=d;to=at;}}
    if(to){static uint32_t b=0;if(!b)b=gmalloc(32);W32(b,12);W32(b+4,to);W32(b+8,0);W32(b+12,0xffffffff);W32(b+16,(uint32_t)(uint16_t)id);W32(b+20,0);W32(b+24,0);keepParties=true;call(c,0x58638,{0x103b7c,b});keepParties=false;
#ifdef ROBO_TEST
      if(getenv("AILOG"))logf_("AI %d goes for %d,%d with %d",id,(int)(to>>16),(int)(int16_t)to,strong);
#endif
    }}
  // more than it can use: turrets for the base, one at a time
  if(scrap>140&&building<crews&&!banking&&t%300<30)call(c,0xc4a8,{me,TURRET});
#ifdef ROBO_TEST
  if(getenv("AILOG")&&newmode_ticks()/3600!=lastDump){lastDump=newmode_ticks()/3600;std::string q;const uint32_t goal=R32(me+0x14);char z[120];
    for(uint32_t f=call(c,0x3e408,{bl});f;f=call(c,0x3dd90,{bl,f})){uint32_t who=call(c,0x40d88,{f}),o=call(c,R32(R32(goal)),{goal,who}),at=call(c,0x26020,{goal,who});snprintf(z,120," %d,%d:%d",(int)(at>>16),(int)(int16_t)at,o?(int16_t)R16(o+0x178):-1);q+=z;}logf_("FLAGS%s",q.c_str());q="";
    for(uint32_t s=call(c,0x3e540,{bl});s;s=call(c,0x3e548,{bl,s})){uint32_t o=call(c,0x4088c,{s}),at=call(c,0x409d0,{s}),b=call(c,0x40aa0,{s}),k=R32(s+0x34);snprintf(z,120," %d,%d:%d%s%d",(int)(at>>16),(int)(int16_t)at,o?(int16_t)R16(o+0x178):-1,k?R32(k)==1?"p":"t":"?",b?(int)call(c,0x3a4f8,{b}):0);q+=z;}logf_("PADS%s",q.c_str());q="";
    int i=0;for(uint32_t d=R32(bl+0x4c);d;d=R32(d+0x2c),i++){snprintf(z,120," %d,%d",(int)(int16_t)R16(d+8),(int)(int16_t)R16(d+10));q+=z;if(i<8){q+="[";for(int j=0;j<16;j++){snprintf(z,120," %x",R32(d+4*j));q+=z;}q+="]";}}logf_("SCRAP%s",q.c_str());}
  if(getenv("AILOG")&&t%3600==0&&total>10){std::string q;char z[80];for(auto&h:heaps)if(apart(h.at,home)<=40){snprintf(z,80," %d,%d=%d(%d)",(int)(h.at>>16),(int)(int16_t)h.at,h.left,apart(h.at,home));q+=z;}q+=" | builders";for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==p&&unit_class(u)==3){const uint32_t kb=R32(u+0x24),a=R32(u+0x50);snprintf(z,80," %d,%d",(int)(a>>16),(int)(int16_t)a);q+=z;for(uint32_t e=R32(kb+0x20)+4;e<R32(kb+0x24);e+=4){snprintf(z,80,":%x",R32(R32(e))&0xfff);q+=z;}}logf_("HEAPS %d hq %d,%d:%s",(int)(int16_t)R16(p+0x178),(int)(home>>16),(int)(int16_t)home,q.c_str());}
  if(getenv("AILOG")&&t%900==0)logf_("AI %d: builders %d/%d army %d (%d %d %d) heroes %d factories %d/%d pads %d cap %d scrap %d home %d banks %d",(int16_t)R16(p+0x178),n[BUILDER],want,army,n[SOLDIER],n[MEDIC],n[HEAVY],heroes,facs,fw,freePads,cap,scrap,atHome,(int)m.banks.size());
#endif
}
