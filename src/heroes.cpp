// The two leaders without their squads. Payne: War Cry strengthens the four soldiers nearest to him, and the button that used to
// form a squad heals him and the four weakest robots near him for all his energy. Warlord: the button makes him and the four
// robots nearest to him half as fast again for ten seconds. "Near" is one and a half times the reach
// of Warlord's Demoralize shout: with less, half of a group that stands around the hero would be left out.
// Payne reaches twice as far as that, and Warlord himself runs two and a half times as fast.
#include "rt.h"
#include <algorithm>
#include <vector>
uint32_t cmd_world();int unit_class(uint32_t);int unit_kind(CPU*,uint32_t);uint32_t unit_of(CPU*,uint32_t);
enum{PAYNE=1,WARLORD=4};static const int HEAL=15,MANY=4;static const uint32_t TEN=10*4096;   // the game's clock: 4096 a second
struct Mark{uint32_t h,until;bool self;};static std::vector<Mark> quick,healed;      // who is fast, and (only to show it) who was healed just now
static std::vector<uint32_t> pending;static bool ours=false;                // leaders whose shout is not the usual one
int hero_sign(CPU*,uint32_t);void heroes_new_battle(){quick.clear();healed.clear();pending.clear();}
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
// robots, and she throws the anvil half as far again. Every number is only changed where the original one is found.
void hero_balance(const std::string&path,std::vector<uint8_t>&b){auto is=[&](const char*f){const size_t n=strlen(f);return path.size()>=n&&path.compare(path.size()-n,n,f)==0;};
  auto rd=[&](size_t o){int v=0;if(o+4<=b.size())memcpy(&v,&b[o],4);return v;};auto wr=[&](size_t o,int v){if(o+4<=b.size())memcpy(&b[o],&v,4);};
  if(is("/db/heroes.bin")){static const struct{int at,hp;}H[]={{4,42},{1240,26},{1968,32},{2696,23},{3408,27},{4128,40}};for(auto&h:H)if(rd(h.at)==h.hp)for(int l=0;l<10;l++)wr(h.at+28*l,rd(h.at+28*l)*2);}
  else if(is("/db/weapons.bin")){static const struct{int at,hit,wait,area,wide;}W[]={{600,10,12288,0,0},{988,10,8192,0,0},{1252,6,4096,0,0},{1648,11,20480,0,0},{1940,16,16384,0,0},{3380,8,16384,0,0},{3888,11,12288,0,0},{4320,16,12288,0,0},{4732,10,16384,40,40},{5188,12,8192,2,60},{5424,16,8192,60,100},{5716,13,12288,0,0},{6116,11,12288,0,0},{6548,17,12288,0,0},{6792,18,8192,0,0}};
    for(auto&w:W)if(rd(w.at)==w.hit&&rd(w.at+16)==w.wait&&rd(w.at+8)==w.area){wr(w.at,w.hit*2);wr(w.at+16,w.wait/2);wr(w.at+8,w.wide);}else logf_("weapon at %d is not the usual one",w.at);
    if(rd(3056)==63&&rd(3056+8)==65)wr(3056+8,100);}
  else if(is("/db/rpgconsts.bin"))for(int l=0;l<10;l++)if(rd(0x158+8*l)==10)wr(0x158+8*l,15);}

// ---- Action and Defend flags. In the original an order close to an earlier flag only took that flag away, so that of several orders at one
// place every other one did nothing. For people the new flag now takes the old one's place. And a flag on open ground went out by itself
// after 600 steps, on the large maps before anybody had arrived: it stays until it is cleared, replaced, or the fifth one pushes it out
#include "match.h"
#include "newmode.h"
static bool person(CPU*c,uint32_t p){if(!p)return false;const int id=(int16_t)R16(p+0x178);if(g_new.on)return id>=0&&id<g_new.n&&g_new.s[id].kind==1;if(match::playing())return id>=0&&id<MAXP&&match::lobby().s[id].kind==1;return p==call(c,0x41c54,{});}
extern "C" void g_1b2fc(CPU*);OVERRIDE(1b2fc){const uint32_t a=A0,map=A1,what=A2,by=A3;if(!person(c,R32(a))){A0=a;A1=map;A2=what;A3=by;g_1b2fc(c);return;}
  for(uint32_t f=R32(a+0xc38);f!=R32(a+0xc3c);f+=296)if(call(c,0x14910,{f,what})){call(c,0x1cef0,{R32(a+8),f});call(c,0x11230,{R32(a+4),f});call(c,0x17104,{R32(a+12),f});call(c,0x14a5c,{f,map});}
  A0=a;A1=map;A2=what;A3=by;g_1b2fc(c);}   // nothing of that kind is near any more, so it puts the new one down
extern "C" void g_14ac0(CPU*);OVERRIDE(14ac0){const uint32_t f=A0,k=R32(f);if((k==3||k==4)&&R32(f+4)>598){const uint32_t b=A1,d=A2,p=A3;if(person(c,p))W32(f+4,598);A0=f;A1=b;A2=d;A3=p;}g_14ac0(c);}
#ifdef ROBO_TEST
extern "C" void g_14e68(CPU*);OVERRIDE(14e68){if(getenv("FLAGLOG"))logf_("FLAG type %d",(int)A1);g_14e68(c);}
#endif
