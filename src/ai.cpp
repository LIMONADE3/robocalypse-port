// The new computer player. The game's own one takes one decision a second from a fixed list: 3 or 4 builders and never more,
// one factory, one robot at a time. It still picks heroes, turrets, research and what the squads go for; on top of it this one
// keeps builders coming as it grows, puts up more factories, keeps all of them busy, and marches out when its army is big enough.
// Runs inside the battle's steps on every device alike: whole numbers only, nothing random, nothing from outside the battle.
#include "rt.h"
#include "newmode.h"
#include <vector>
#include <string>
#include <string.h>
uint32_t newmode_ticks();int unit_class(uint32_t u);
static bool newAI(uint32_t player){
#ifdef ROBO_TEST
  if(const char*m=getenv("ROBO_AIMIX")){int id=(int16_t)R16(player+0x178);return id>=0&&(atoi(m)>>id&1);}   // which players think the new way, to let both kinds fight
#endif
  (void)player;return g_new.ai==1;}
enum{HQ=1,FACTORY=2,FACTORY2=3,TURRET=4,HEROES=5};   // kinds of buildings
enum{SOLDIER=0,BUILDER=1,MEDIC=2,HEAVY=3};
struct Mine{std::vector<uint32_t> fac;uint32_t hq=0,hero=0;int making=0,other=0;};
static uint32_t owner(CPU*c,uint32_t b){return call(c,R32(R32(b)+0x20),{b});}
static bool unfinished(CPU*c,uint32_t b){return call(c,0x3a57c,{b})!=0;}
static int queued(CPU*c,uint32_t b,int kind){return (int)call(c,0x3a720,{b,(uint32_t)kind});}
static int queue(CPU*c,uint32_t b){return queued(c,b,SOLDIER)+queued(c,b,MEDIC)+queued(c,b,HEAVY);}
extern "C" void g_c8b0(CPU*);OVERRIDE(c8b0){const uint32_t me=A0;g_c8b0(c);if(!g_new.on||!me)return;const uint32_t p=R32(me+8),w=R32(me+0xc);if(!p||!w||!newAI(p))return;
  const uint32_t t=newmode_ticks()+(uint32_t)(int16_t)R16(p+0x178)*7;if(t%30)return;                      // twice a second, not everybody in the same step
  // what there is
  int n[4]={0,0,0,0},heroes=0;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=p)continue;int k=unit_class(u);if(!k)heroes++;else n[k==3?BUILDER:k==2?MEDIC:(int)call(c,0x4fe34,{u+0x2bc})&3]++;}
  Mine m;const uint32_t bl=w+0x344;int building=0;for(uint32_t b=call(c,0x3e1b0,{bl});b;b=call(c,0x3e1b8,{bl,b})){if(owner(c,b)!=p)continue;int k=(int)call(c,0x3a4f8,{b});if(unfinished(c,b)){building++;if(k==FACTORY||k==FACTORY2)m.making++;if(k==HEROES)m.hero=b;continue;}
    if(k==HQ)m.hq=b;else if(k==FACTORY||k==FACTORY2)m.fac.push_back(b);else if(k==HEROES)m.hero=b;}
  if(!m.hq)return;
  int freePads=0;for(uint32_t s=call(c,0x3e540,{bl});s;s=call(c,0x3e548,{bl,s})){if(call(c,0x4088c,{s})!=p||call(c,0x40aa0,{s}))continue;uint32_t k=R32(s+0x34);if(k&&R32(k)==1)freePads++;}
  const int flags=(int16_t)R16(p+4),cap=flags*6+(int16_t)R16(p+6),total=(int16_t)R16(p),scrap=(int)R32(p+288),facs=(int)m.fac.size()+m.making;
  int army=n[SOLDIER]+n[MEDIC]+n[HEAVY],coming=0;for(uint32_t b:m.fac)coming+=queue(c,b);
  // builders: a third of what may be had, from 6 up to 18, but never more than half: somebody has to go and take flags, which
  // is what raises the limit. Two on the way at most
  int want=cap/3;want=want<6?6:want>18?18:want;if(want>cap/2)want=cap/2;const int bq=queued(c,m.hq,BUILDER);if(n[BUILDER]+bq<want&&bq<(n[BUILDER]<4?1:2)&&(n[BUILDER]<5||army+coming>=n[BUILDER]/2))call(c,0x3c020,{m.hq,BUILDER,0});
  // prices in scraps (batteries): factory 40, its upgrade for heavies 70 (50), hero factory 60, the other houses 70 to 75, turret 20.
  // Every so often it holds back, so that the dear things on the old list (heroes, research) get their turn
  const bool saving=t/900%4==3&&army>=6;int spare=scrap-(saving?75:0);const int bats=(int)R32(p+292);
  // factories: a second one early, a third and fourth as it grows. A pad stays free for the hero factory
  int fw=1+(n[BUILDER]>=(want<5?want:5)&&army>=3)+(cap>=22&&n[BUILDER]>=6)+(cap>=34&&n[BUILDER]>=9);const bool more=facs<fw&&!building&&freePads>(m.hero?0:1);
  if(more){if(spare>=40){call(c,0xc4a8,{me,FACTORY});spare=0;}else if(army>=4)spare=0;}
  // heavies: one factory gets its upgrade, the others follow while there are batteries
  int able=0;for(uint32_t b:m.fac)able+=!call(c,0x3a518,{b,HEAVY});if(!more&&!building&&army>=6&&able<(int)m.fac.size()&&bats>=50&&able<1+cap/24){if(scrap>=70){for(uint32_t b:m.fac)if(call(c,0x3a518,{b,HEAVY})&&!queue(c,b)){call(c,0x3b3f4,{b});spare=0;break;}}else if(!able&&army>=8)spare=0;}
  // robots: every factory busy, a medic for every five, heavies as soon as they can be had
  if(total<cap)for(uint32_t b:m.fac){if(queue(c,b)>=(scrap>120?2:1)||spare<10)continue;int k=SOLDIER;const bool heavy=!call(c,0x3a518,{b,HEAVY});if((n[MEDIC]+1)*5<=army)k=MEDIC;else if(heavy&&n[HEAVY]<=n[SOLDIER])k=HEAVY;
    uint32_t r=call(c,0x3c020,{b,(uint32_t)k,0});if(r&&k==HEAVY)r=call(c,0x3c020,{b,SOLDIER,0});if(!r){spare-=15;if(k==MEDIC)n[MEDIC]++;}}
  // marching out: like a player, it puts an Action flag on the nearest place that isn't a friend's. The bigger the army the more
  // often, and with a real army it goes for its enemies' places before the empty ones
  const int id=(int16_t)R16(p+0x178),strong=army+heroes*3;if(strong>=(flags<2?3:6)&&t%(strong>=cap/2?600:1200)<30){
    const uint32_t goal=R32(me+0x14),home=call(c,0x3a75c,{m.hq});const int hx=(int)(home>>16),hy=(int)(int16_t)home;uint32_t to=0;int bd=0x7fffffff;
    for(uint32_t f=call(c,0x3e408,{bl});f;f=call(c,0x3dd90,{bl,f})){uint32_t who=call(c,0x40d88,{f}),o=call(c,R32(R32(goal)),{goal,who});if(o==p||(o&&call(c,0x49158,{o,p})!=1))continue;const bool foe=o!=0;if(foe&&strong<12&&strong*3<cap)continue;uint32_t at=call(c,0x26020,{goal,who});int dx=(int)(at>>16)-hx,dy=(int)(int16_t)at-hy,d=dx*dx+dy*dy;
      if(foe?strong<12:strong>=12)d*=foe?20:2;if(d<bd){bd=d;to=at;}}
    if(to){static uint32_t b=0;if(!b)b=gmalloc(32);W32(b,12);W32(b+4,to);W32(b+8,0);W32(b+12,0xffffffff);W32(b+16,(uint32_t)(uint16_t)id);W32(b+20,0);W32(b+24,0);call(c,0x58638,{0x103b7c,b});
#ifdef ROBO_TEST
      if(getenv("AILOG"))logf_("AI %d goes for %d,%d with %d",id,(int)(to>>16),(int)(int16_t)to,strong);
#endif
    }}
  // more than it can use: turrets for the base, one at a time
  if(scrap>250&&!building&&t%600<30)call(c,0xc4a8,{me,TURRET});
#ifdef ROBO_TEST
  if(getenv("AILOG")&&t%900==0)logf_("AI %d: builders %d/%d army %d (%d %d %d) heroes %d factories %d/%d pads %d cap %d scrap %d",(int16_t)R16(p+0x178),n[BUILDER],want,army,n[SOLDIER],n[MEDIC],n[HEAVY],heroes,facs,fw,freePads,cap,scrap);
#endif
}
