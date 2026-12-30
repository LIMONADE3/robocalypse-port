// The two leaders without their squads. Payne: War Cry strengthens the four soldiers nearest to him, and the button that used to
// form a squad heals him and the four weakest robots near him for all his energy. Warlord: the button makes him and the four
// robots nearest to him half as fast again for ten seconds. "Near" is one and a half times the reach
// of Warlord's Demoralize shout: with less, half of a group that stands around the hero would be left out.
// Payne reaches twice as far as that, and Warlord himself runs two and a half times as fast.
#include "rt.h"
#include <algorithm>
#include <map>
#include <vector>
uint32_t cmd_world();int unit_class(uint32_t);int unit_kind(CPU*,uint32_t);uint32_t unit_of(CPU*,uint32_t);
enum{PAYNE=1,WARLORD=4};static const int HEAL=15,MANY=4;static const uint32_t TEN=10*4096;   // the game's clock: 4096 a second
struct Mark{uint32_t h,until;bool self;};static std::vector<Mark> quick,healed;      // who is fast, and (only to show it) who was healed just now
static std::vector<uint32_t> pending;static bool ours=false;                // leaders whose shout is not the usual one
int hero_sign(CPU*,uint32_t);
bool flagDefend=false;                         // the flag order being carried out is a Defend order
static std::map<uint32_t,uint32_t> duty;        // a person's soldier, by handle: the flag he belongs to
static std::map<uint32_t,uint32_t> chief;       // a person's squad record: that player's record
void heroes_new_battle(){duty.clear();chief.clear();quick.clear();healed.clear();pending.clear();}
static uint32_t handle(CPU*c,uint32_t u){static uint32_t t=0;if(!t)t=gmalloc(8);call(c,0x4bf50,{t,u});return R32(t);}
static uint32_t stats(uint32_t u){return R32(u+0x2c);}static uint32_t now(uint32_t u){return R32(stats(u)+0xb0);}
static bool take(uint32_t h){auto i=std::find(pending.begin(),pending.end(),h);if(i==pending.end())return false;pending.erase(i);return true;}
static int maxHP(uint32_t u){const uint32_t s=stats(u),l=R32(s+0x2c),k=R32(s+0x30);if(k)return (int)(R32(s+0x1c)+R32(k+l*24));return (int)(R32(R32(s+0x34)+l*28)*R32(R32(s+0x38))+R32(s+0x1c));}
static int maxEP(uint32_t u){const uint32_t s=stats(u);return (int)(R32(R32(s+0x34)+R32(s+0x2c)*28+4)*R32(R32(s+0x38)+4)+R32(s+0x28))<<12;}
static int EP(uint32_t u){return (int)R32(stats(u)+0x10);}
static uint32_t levelled(uint32_t u,uint32_t at,uint32_t step){const uint32_t s=stats(u);return R32(R32(s+0x38)+at+step*R32(s+0x2c));}
static uint32_t warCost(uint32_t u){return levelled(u,0x54,12);}static uint32_t speedCost(uint32_t u){return levelled(u,0x2d8,16);}
// own robots within reach of the hero, the nearest first (himself not among them)
static std::vector<uint32_t> around(CPU*c,uint32_t hero){const uint32_t w=cmd_world();std::vector<std::pair<int,uint32_t>> v;if(!w)return {};const int r=(int)levelled(hero,0x2e0,16)*(unit_kind(c,hero)==PAYNE?6:3)/2,x=(int)R32(hero+0x58),y=(int)R32(hero+0x5c);
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(u==hero||R32(u+780)!=R32(hero+780)||(int)R32(stats(u)+0xc)<=0)continue;const int dx=(int)R32(u+0x58)-x,dy=(int)R32(u+0x5c)-y,d=dx*dx+dy*dy;if(d<=r*r)v.push_back({d,u});}
  std::stable_sort(v.begin(),v.end(),[](auto&a,auto&b){return a.first<b.first;});std::vector<uint32_t> o;for(auto&p:v)o.push_back(p.second);return o;}
static void lack(CPU*c,uint32_t u){call(c,0x42250,{call(c,R32(R32(u)+0x3c),{u}),0x7e,0});}   // "Not enough EP"
bool leader(CPU*c,uint32_t u){const int k=unit_kind(c,u);return k==PAYNE||k==WARLORD;}
bool leader_ready(CPU*c,uint32_t u){return unit_kind(c,u)==PAYNE?EP(u)>=maxEP(u):EP(u)>=(int)speedCost(u);}
// the button (or the computer) says "form a squad": both leaders shout instead, and what the shout does is decided when it sounds
extern "C" void g_dd14(CPU*);OVERRIDE(dd14){const uint32_t u=A0;if(!leader(c,u)){g_dd14(c);return;}if(!call(c,R32(R32(u)+0x24),{u}))return;if(!leader_ready(c,u)){lack(c,u);return;}
  const uint32_t s=stats(u),had=R32(s+0x10),h=handle(c,u);const bool payne=unit_kind(c,u)==PAYNE;take(h);pending.push_back(h);ours=true;if(payne)W32(s+0x10,warCost(u));const uint32_t before=R32(s+0x10);if(payne){call(c,0x8674,{u});}else call(c,0x9024,{u});ours=false;
  if(R32(s+0x10)==before){take(h);W32(s+0x10,had);}}
void leader_shout(CPU*c,uint32_t u){if(!ours)take(handle(c,u));}             // a usual shout: forget one that was cut short
extern "C" void g_8674(CPU*);OVERRIDE(8674){const uint32_t u=A0;leader_shout(c,u);A0=u;g_8674(c);}
static void say(CPU*c,const char*w,uint32_t u){
#ifdef ROBO_TEST
  if(!getenv("UNITLOG"))return;auto v=around(c,u);v.insert(v.begin(),u);std::string t;for(uint32_t q:v){char z[90];snprintf(z,90," [%x c%d hp%d/%d ep%d dmg%d spd%d]",handle(c,q),unit_class(q),(int)R32(stats(q)+0xc),maxHP(q),EP(q)>>12,(int)R32(stats(q)+0x74),hero_sign(c,q));t+=z;}logf_("SHOUT %s%s",w,t.c_str());
#endif
}
extern "C" void g_368fc(CPU*);OVERRIDE(368fc){if(ours&&(A1==7||A1==13))A1=1;g_368fc(c);}   // what he says: a marching line, not the usual shout
extern "C" void g_9024(CPU*);OVERRIDE(9024){const uint32_t u=A0;leader_shout(c,u);A0=u;g_9024(c);}
extern "C" void g_96cc(CPU*);OVERRIDE(96cc){const uint32_t e=A0,u=A1;auto v=around(c,u);say(c,"before",u);
  if(take(handle(c,u))){std::vector<uint32_t> w;for(uint32_t q:v)if((int)R32(stats(q)+0xc)<maxHP(q))w.push_back(q);std::stable_sort(w.begin(),w.end(),[](uint32_t a,uint32_t b){return (int)R32(stats(a)+0xc)<(int)R32(stats(b)+0xc);});if(w.size()>(size_t)MANY)w.resize(MANY);w.push_back(u);
    for(uint32_t q:w){const uint32_t s=stats(q);if((int)R32(s+0xc)>=maxHP(q))continue;call(c,0x504e8,{s,q,HEAL});   /* the medics' way: up to the full mark, and the bar above it follows */healed.push_back({handle(c,q),now(q)+6000,false});}}
  else{const uint32_t much=levelled(u,0x5c,12),time=levelled(u,0x58,12);call(c,0x4ff3c,{stats(u),much,time});int n=0;for(uint32_t q:v)if(n<MANY&&unit_class(q)==1){call(c,0x4ff3c,{stats(q),much,time});n++;}}
  say(c,"after",u);call(c,0x427e4,{e,u,0});}
extern "C" void g_9b00(CPU*);OVERRIDE(9b00){const uint32_t e=A0,u=A1;if(!take(handle(c,u))){A0=e;A1=u;g_9b00(c);return;}
  auto v=around(c,u);std::vector<uint32_t> w{u};for(uint32_t q:v)if(w.size()<=(size_t)MANY&&unit_class(q)!=3)w.push_back(q);
  for(size_t i=0;i<quick.size();)if(!unit_of(c,quick[i].h))quick.erase(quick.begin()+(long)i);else i++;
  for(uint32_t q:w){const uint32_t h=handle(c,q);for(size_t i=0;i<quick.size();)if(quick[i].h==h)quick.erase(quick.begin()+(long)i);else i++;quick.push_back({h,now(q)+TEN,q==u});}say(c,"fast",u);call(c,0x427e4,{e,u,0});}
// can it be pressed now (the button is grey otherwise)
extern "C" void g_5259c(CPU*);OVERRIDE(5259c){const uint32_t u=A0;if(A1==0&&leader(c,u)){A0=leader_ready(c,u);return;}g_5259c(c);}
// the walk: a robot makes one pixel a step (some two); a fast one gets half of that on top
extern "C" void g_4d5a8(CPU*);OVERRIDE(4d5a8){const uint32_t g=A0,speed=A1,dt=A2,u=A3;g_4d5a8(c);if(quick.empty()||!dt)return;const uint32_t h=handle(c,u);for(size_t i=0;i<quick.size();i++)if(quick[i].h==h){const uint32_t t=now(u);if((int)(quick[i].until-t)<=0){quick.erase(quick.begin()+(long)i);return;}
    const uint32_t n=t/136,every=speed>=2?1:speed==1?2:3;const uint32_t much=quick[i].self?3:1;   // Warlord himself: two and a half times as fast
    for(uint32_t k=(n+1)*much/every-n*much/every;k&&R8(g+0x2c);k--){A0=g;A1=1;A2=dt;A3=u;g_4d5a8(c);}return;}}
// computer players: no squad as soon as the hero is there; heal when it pays, run when there is a way to go
HOOK(b610,b5bc){(void)c;return true;}
extern "C" void g_bd34(CPU*);OVERRIDE(bd34){const uint32_t a=A0,u=A1,b=A2,d=A3;const int k=unit_kind(c,u);if((k==PAYNE||k==WARLORD)&&EP(u)>=maxEP(u)){bool go=false;if(k==PAYNE){int n=0;auto v=around(c,u);v.push_back(u);for(uint32_t q:v)n+=maxHP(q)-(int)R32(stats(q)+0xc)>=10;go=n>=2;}else go=(int)d>6&&(int)d<20;if(go){call(c,0xdd14,{u});return;}}
  A0=a;A1=u;A2=b;A3=d;g_bd34(c);}
// for the little signs above the robots: 1 healed, 2 fast (the game has one for War Cry itself)
int hero_sign(CPU*c,uint32_t u){if(!quick.empty()||!healed.empty()){const uint32_t h=handle(c,u),t=now(u);for(size_t i=0;i<healed.size();){if(healed[i].h==h&&(int)(healed[i].until-t)>0)return 1;if((healed[i].h==h)||!unit_of(c,healed[i].h))healed.erase(healed.begin()+(long)i);else i++;}for(auto&q:quick)if(q.h==h&&(int)(q.until-t)>0)return 2;}
  return 0;}
// The texts about squads. The files keep their length
void hero_texts(const std::string&path,std::vector<uint8_t>&b){static const struct{const char*file,*was,*is;int nth;}T[]={{"heroes.bin","Forms Squads","Heals Robots",0},{"heroes.bin","Forms Squads","Speeds Units",0},
    {"","can form <Combat Squads>, which makes us especially powerful in battle.","can <patch up> the men around us, which keeps them in the battle.",0},{"","my Squad's <weapon damage>","my men's <weapon damage>",0},{"","that I alone can form <elite squads> of <Heavy units> for maximum devastation.","that the units around me <run faster> at a mere word, for maximum devastation.",0}};
  const bool hero=path.size()>10&&path.compare(path.size()-10,10,"heroes.bin")==0;if(!hero&&path.find("dialogs.bin")==std::string::npos&&path.find("triggers.bin")==std::string::npos)return;
  for(auto&t:T){if((*t.file!=0)!=hero)continue;std::string was=t.was,is=t.is;for(size_t i=0;i+was.size()*4<=b.size();i+=4){if(b[i]!=(uint8_t)was[0])continue;size_t k=0;while(k<was.size()&&b[i+4*k]==(uint8_t)was[k]&&!b[i+4*k+1]&&!b[i+4*k+2]&&!b[i+4*k+3])k++;if(k<was.size())continue;
      // what follows moves up, blanks go to the very end of the sentence
      if(is.size()<=was.size()){size_t e=i/4+was.size();while(e*4+3<b.size()&&(b[e*4]>=32||b[e*4]==10)&&!b[e*4+1]&&!b[e*4+2])e++;std::string rest;for(size_t q=i/4+was.size();q<e;q++)rest+=(char)b[q*4];std::string all=is+rest;all.resize(e-i/4,' ');for(size_t q=0;q<all.size();q++)b[i+4*q]=(uint8_t)all[q];}
      if(hero)break;}}}
// Heroes hold out twice as long, hit twice as hard and twice as often as in the original; Pyro's flames and Viper's anvil reach more
// robots (his flames would be too strong with all of that: they hit two thirds harder, not twice as hard), and she throws the anvil half as far again. Every number is only changed where the original one is found.
void hero_balance(const std::string&path,std::vector<uint8_t>&b){auto is=[&](const char*f){const size_t n=strlen(f);return path.size()>=n&&path.compare(path.size()-n,n,f)==0;};
  auto rd=[&](size_t o){int v=0;if(o+4<=b.size())memcpy(&v,&b[o],4);return v;};auto wr=[&](size_t o,int v){if(o+4<=b.size())memcpy(&b[o],&v,4);};
  if(is("/db/heroes.bin")){static const struct{int at,hp;}H[]={{4,42},{1240,26},{1968,32},{2696,23},{3408,27},{4128,40}};for(auto&h:H)if(rd(h.at)==h.hp)for(int l=0;l<10;l++)wr(h.at+28*l,rd(h.at+28*l)*2);}
  else if(is("/db/weapons.bin")){static const struct{int at,hit,wait,area,wide,much;}W[]={{600,10,12288,0,0},{988,10,8192,0,0},{1252,6,4096,0,0},{1648,11,20480,0,0},{1940,16,16384,0,0},{3380,8,16384,0,0},{3888,11,12288,0,0},{4320,16,12288,0,0},{4732,10,16384,40,40},{5188,12,8192,2,50,20},{5424,16,8192,60,85,27},{5716,13,12288,0,0},{6116,11,12288,0,0},{6548,17,12288,0,0},{6792,18,8192,0,0}};
    for(auto&w:W)if(rd(w.at)==w.hit&&rd(w.at+16)==w.wait&&rd(w.at+8)==w.area){int much=w.much?w.much:w.hit*2,wide=w.wide;
#ifdef ROBO_TEST
      if(getenv("OLDPYRO")&&w.much){much=w.hit*2;wide=w.at==5188?60:100;}
#endif
      wr(w.at,much);wr(w.at+16,w.wait/2);wr(w.at+8,wide);}else logf_("weapon at %d is not the usual one",w.at);
    if(rd(3056)==63&&rd(3056+8)==65)wr(3056+8,100);}
  else if(is("/db/rpgconsts.bin"))for(int l=0;l<10;l++)if(rd(0x158+8*l)==10)wr(0x158+8*l,15);}

// ---- Action and Defend flags. In the original an order close to an earlier flag only took that flag away, so that of several orders at one
// place every other one did nothing. For people the new flag now takes the old one's place. And a flag on open ground went out by itself
// after 600 steps, on the large maps before anybody had arrived: it stays until it is cleared, replaced, or the fifth one pushes it out
#include "match.h"
#include "newmode.h"
static bool person(CPU*c,uint32_t p){if(!p)return false;const int id=(int16_t)R16(p+0x178);if(g_new.on)return id>=0&&id<g_new.n&&g_new.s[id].kind==1;if(match::playing())return id>=0&&id<MAXP&&match::lobby().s[id].kind==1;return p==call(c,0x41c54,{});}
#ifdef ROBO_TEST
static uint32_t mine=0;
void flags_say(CPU*c){if(!mine||!getenv("UNITLOG"))return;std::string q;char z[200];int i=0;for(uint32_t f=R32(mine+0xc38);f!=R32(mine+0xc3c);f+=296,i++){const uint32_t k=R32(f);if(!k)continue;snprintf(z,200," [%d type %d age %d at %d,%d",i,k,R32(f+4),(int)R32(f+12)>>16,(int)(int16_t)R32(f+12));q+=z;snprintf(z,200," t %x %x n %d]",R32(f+16),R32(f+20),(int)(R32(f+0x44)-R32(f+0x40))/4);q+=z;}static std::string was;{const uint32_t S=R32(mine+8);snprintf(z,200," | squads %d jobs",(int)(R32(S+0x204)-R32(S+0x200))/4);q+=z;for(uint32_t j=R32(S+0x148);j!=R32(S+0x14c);j+=20){snprintf(z,200," %x:%d/%d",R32(j)?0u:R32(R32(j+8)),R32(j+16),R32(j+12));q+=z;}}if(q!=was)logf_("MYFLAGS%s",q.c_str());was=q;}
#endif
// Who answers a flag. In the original a player's squad has room for eight soldiers, and up to six of those went to a new flag; everybody built
// after the eighth heard nothing of it, so with a grown army the buttons seemed dead. For people every soldier now belongs to one flag: a new
// Action flag calls three quarters of the army (half when another one is still being fought over), a new Defend flag a part of it, the nearest first.
uint32_t cmd_world();uint32_t unit_of(CPU*c,uint32_t h);uint32_t unit_job(uint32_t u);int unit_class(uint32_t u);int unit_kind(CPU*c,uint32_t u);bool units_away(uint32_t h);
static const int FLAG=296;static const uint32_t DONE=598;
static int apart(uint32_t p,uint32_t q){return std::max(abs((int)(p>>16)-(int)(q>>16)),abs((int)(int16_t)p-(int)(int16_t)q));}
static bool busy(uint32_t f){const uint32_t k=R32(f);return k==2||k==5||((k==3||k==4)&&R32(f+4)<DONE);}   // an Action flag that still has something to do
static uint32_t where(CPU*c,uint32_t f){return call(c,0x1473c,{f});}
static void lower(CPU*c,uint32_t a,uint32_t f,uint32_t map){call(c,0x1cef0,{R32(a+8),f});call(c,0x11230,{R32(a+4),f});call(c,0x17104,{R32(a+12),f});call(c,0x14a5c,{f,map});}
extern "C" void g_14a5c(CPU*);OVERRIDE(14a5c){for(auto i=duty.begin();i!=duty.end();)if(i->second==A0)i=duty.erase(i);else ++i;g_14a5c(c);}
// the soldier goes there now
static void go(CPU*c,uint32_t S,uint32_t u,uint32_t f){static uint32_t job=0;if(!job)job=gmalloc(16);W32(job,0);W32(job+4,~0u);W32(job+8,f);W32(job+12,~0u);
  // one of the eight in the squad's own list: his entry there says the same
  const uint32_t l=R32(S+0x200),n=(R32(S+0x204)-l)/4;for(uint32_t i=0;i<n;i++)if(R32(l+4*i)==u){const uint32_t e=R32(S+0x1d4)+16*i;const int k=(int)R32(e+12);if(k>=0){const uint32_t j=R32(S+0x148)+20*(uint32_t)k;W32(j+16,R32(j+16)-1);}
      int at=-1;for(uint32_t j=R32(S+0x148),q=0;j!=R32(S+0x14c);j+=20,q++)if(!R32(j)&&R32(j+8)==f){at=(int)q;W32(j+16,R32(j+16)+1);}
      W32(e,0);W32(e+4,~0u);W32(e+8,f);W32(e+12,(uint32_t)at);}
  call(c,0x1da64,{u,R32(R32(u+0x28)+0x1c),job,R32(S+0x21c),R32(S+0x210)});}
static const uint32_t JOB_SOLDIER=0xf8034;
struct Sol{uint32_t u,h,f;int d,cls;};
static std::vector<Sol> soldiers(CPU*c,uint32_t me){std::vector<Sol> v;const uint32_t w=cmd_world();if(!w)return v;
  for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q}))if(R32(q+780)==me&&unit_job(q)==JOB_SOLDIER&&(int)R32(R32(q+0x2c)+0xc)>0){const uint32_t h=handle(c,q);if(units_away(h))continue;auto i=duty.find(h);v.push_back({q,h,i==duty.end()?0:i->second,0,0});}return v;}
static void muster(CPU*c,uint32_t a,uint32_t f){const uint32_t S=R32(a+8);auto v=soldiers(c,R32(a));if(v.empty())return;const bool defend=R32(f)==1;std::map<uint32_t,int> has;for(auto&s:v)if(s.f)has[s.f]++;
  int acts=0,defs=0,on=0;for(uint32_t g=R32(a+0xc38);g!=R32(a+0xc3c);g+=FLAG){if(R32(g)==1){defs++;on+=has[g];}else if(busy(g))acts++;}
  const int n=(int)v.size(),few=std::min(6,n);const int want=defend?std::max({1,n/2/std::max(1,defs),std::min(6,n/std::max(1,defs))}):std::max(few,acts>1?(n-on)/2:((n-on)*3+3)/4);
  const uint32_t at=where(c,f);for(auto&s:v){s.d=apart(R32(s.u+0x50),at);s.cls=!s.f||(R32(s.f)!=1&&!busy(s.f))?0:s.f==f?0:(R32(s.f)==1)==defend?1:2;}
  int got=0;auto take=[&](int cls){while(got<want){Sol*b=nullptr;int bh=0;for(auto&s:v)if(s.cls==cls){const int q=cls==1?has[s.f]:0;if(!b||q>bh||(q==bh&&s.d<b->d)){b=&s;bh=q;}}if(!b||(cls==1&&defend&&got&&bh<=std::max(1,want-1)))return;if(cls==2&&got>=std::max(few,defend?0:n/2))return;
      if(b->f)has[b->f]--;b->cls=9;b->f=f;duty[b->h]=f;got++;const uint32_t st=R32(b->u+0x2c);call(c,0x427cc,{S,b->u});if((int)R32(st+0xb4)<=0&&(int)R32(st+0xc8)<=0)go(c,S,b->u,f);}};
  take(0);take(1);if(got<std::max(few,defend?0:n/2))take(2);
#ifdef ROBO_TEST
  logf_("MUSTER type %d at %d,%d: %d of %d soldiers, wanted %d (%d on Defend flags, %d Action flags busy)",R32(f),(int)(at>>16),(int)(int16_t)at,got,n,want,on,acts);
#endif
}
static bool oldFlags(){
#ifdef ROBO_TEST
  static const bool o=getenv("OLDFLAGS")!=nullptr;return o;
#else
  return false;
#endif
}
// a flag was put down: who goes?
extern "C" void g_1dd94(CPU*);OVERRIDE(1dd94){const uint32_t S=A0,f=A1,k=R32(f);auto i=chief.find(S);if(i==chief.end()||k<1||k>5||oldFlags()){g_1dd94(c);return;}muster(c,i->second,f);}
// a soldier has nothing to do: back to his flag; a new one joins the flag with the fewest
extern "C" void g_1e99c(CPU*);OVERRIDE(1e99c){const uint32_t S=A0,u=A1;auto i=chief.find(S);if(i==chief.end()||oldFlags()||unit_job(u)!=JOB_SOLDIER){A0=S;A1=u;g_1e99c(c);return;}const uint32_t a=i->second,h=handle(c,u);
  auto d=duty.find(h);uint32_t f=d==duty.end()?0:d->second;
  if(!f){std::map<uint32_t,int> has;for(auto&s:duty)has[s.second]++;int b=1<<30;for(uint32_t g=R32(a+0xc38);g!=R32(a+0xc3c);g+=FLAG)if((R32(g)==1?has[g]<6:busy(g))&&has[g]<b){b=has[g];f=g;}if(f)duty[h]=f;}
  if(!f){A0=S;A1=u;g_1e99c(c);return;}
  if(call(c,0x1ce2c,{S,u,R32(R32(u+0x28)+0x1c)}))return;go(c,S,u,f);}
// What an order is aimed at. A healthy robot or building of one's own is not a target: a click on a crowd means the place, not a medic for that one
bool flag_heals(CPU*c,uint32_t u,uint32_t at,bool defend){return !defend&&apart(R32(u+0x50),at)<=1&&call(c,0x50644,{R32(u+0x2c)});}
bool flag_mends(CPU*c,uint32_t b,bool defend){return !defend&&(call(c,0x3a81c,{b})||call(c,0x3a57c,{b}));}
extern "C" void g_1b2fc(CPU*);OVERRIDE(1b2fc){const uint32_t a=A0,map=A1,what=A2,by=A3;
#ifdef ROBO_TEST
  logf_("ORDER a %x player %d person %d what %x %x %x at %x kind %d",a,(int)(int16_t)R16(R32(a)+0x178),person(c,R32(a)),R32(what),R32(what+4),R32(what+8),R32(what+12),R32(what+16));
  if(person(c,R32(a)))mine=a;
#endif
  if(!person(c,R32(a))||oldFlags()){A0=a;A1=map;A2=what;A3=by;g_1b2fc(c);return;}
  const uint32_t me=R32(a),at=R32(what+12),w=cmd_world();chief[R32(a+8)]=a;const bool defend=flagDefend,aimed=R32(what)||R32(what+4)||R32(what+8);const uint32_t cx=(at>>16)*16+8,cy=(at&0xffff)*16+8;
  if(const uint32_t u=R32(what))if(call(c,0x49158,{R32(u+780),me})!=1&&!flag_heals(c,u,at,defend)){W32(what,0);if(w){if(!R32(what+4))W32(what+4,call(c,0x3e1c0,{w+836,cx,cy}));if(!R32(what+4)&&!R32(what+8))W32(what+8,call(c,0x3e5c0,{w+836,cx,cy}));}}
  if(const uint32_t b=R32(what+4))if(call(c,0x49158,{R32(b+48),me})!=1&&!flag_mends(c,b,defend))W32(what+4,0);
  if(aimed&&!R32(what)&&!R32(what+4)&&!R32(what+8)&&!R32(what+16)){const uint32_t mind=R32(0xfc734),goal=mind?R32(mind+0x14):0;if(goal){const bool own=call(c,0x49158,{me,call(c,R32(R32(goal)),{goal,at})})==0;W32(what+16,own?(defend?1:3):defend?9:2);}}   // the place itself, then
#ifdef ROBO_TEST
  const uint32_t kind=R32(what+16);
#endif
  for(uint32_t f=R32(a+0xc38);f!=R32(a+0xc3c);f+=FLAG){const uint32_t k=R32(f);if(k&&R32(what+16)!=9&&(call(c,0x14910,{f,what})||(!defend&&(k==3||k==4)&&R32(f+4)>=DONE)))lower(c,a,f,map);}   // the old ones that everybody has reached make room
  A0=a;A1=map;A2=what;A3=by;g_1b2fc(c);
#ifdef ROBO_TEST
  {uint32_t s=A0;logf_("PLACED: %x kind %d",s,kind);flags_say(c);A0=s;}
#endif
}   // nothing of that kind is near any more, so it puts the new one down
// "Clear" left the Defend flags standing. In the original a second order at the same place took such a flag away; here that puts it down anew
extern "C" void g_1b28c(CPU*);OVERRIDE(1b28c){const uint32_t a=A0,map=A1;if(!person(c,R32(a))||oldFlags()){g_1b28c(c);return;}for(uint32_t f=R32(a+0xc38);f!=R32(a+0xc3c);f+=FLAG)if(R32(f))lower(c,a,f,map);}
extern "C" void g_14ac0(CPU*);OVERRIDE(14ac0){const uint32_t f=A0,k=R32(f);if((k==3||k==4)&&R32(f+4)>598
#ifdef ROBO_TEST
    &&!getenv("OLDFLAGS")
#endif
    ){const uint32_t b=A1,d=A2,p=A3;if(person(c,p))W32(f+4,598);A0=f;A1=b;A2=d;A3=p;}g_14ac0(c);
#ifdef ROBO_TEST
  if(A0&&k&&getenv("UNITLOG")){const uint32_t s=A0;logf_("FLAG ends: type %d age %d at %d,%d -> %x",k,R32(f+4),(int)R32(f+12)>>16,(int)(int16_t)R32(f+12),s);A0=s;}
#endif
}
