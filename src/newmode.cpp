// "New" mode inside the game: eight players and colours, big random maps, unit limits that grow with every flag.
#include "rt.h"
#include "mapgen.h"
#include "newmode.h"
#include "match.h"
#include "lobby.h"
#include <algorithm>
#include <map>
#include <stdlib.h>
#ifdef ROBO_TEST
#include <unistd.h>
#endif
NewMatch g_new;
// order: the game's own four (green, red, yellow, blue), then ours. 0xBBGGRR
const uint32_t TEAMRGB[8]={0x00ef87,0x0000dc,0x00b5ef,0xd97800,0x0078ff,0x1e4678,0xaabe14,0xd23ca0};
const char*const COLORNAME[8]={"Green","Red","Yellow","Blue","Orange","Brown","Teal","Purple"};
static const uint32_t BLDRGB[8]={0x07a429,0xd91600&0,0,0,0x0a64e6,0x1c3c64,0x8c9b0f,0xb4328c};
static int ticks=0;
// ---------------------------------------------------------------- art for the new colours
static uint32_t rd4(const std::vector<uint8_t>&b,size_t o){return b[o]|b[o+1]<<8|b[o+2]<<16|(uint32_t)b[o+3]<<24;}
static std::vector<uint8_t> words(std::initializer_list<uint32_t> w){std::vector<uint8_t> o;for(uint32_t v:w)for(int i=0;i<4;i++)o.push_back((uint8_t)(v>>(8*i)));return o;}
static uint32_t px5(const std::vector<uint8_t>&b,size_t o){return b[o]|b[o+1]<<8;}
// keep the grey part of a pixel, give its colourful part the new colour
static uint32_t recolor(uint32_t v,uint32_t rgb){int r=v>>11,g=v>>6&31,b=v>>1&31,hi=std::max(r,std::max(g,b)),lo=std::min(r,std::min(g,b)),d=hi-lo;int R=rgb&255,Gr=rgb>>8&255,B=rgb>>16&255;
  auto f=[&](int c){return std::min(31,lo+d*c/235);};return (uint32_t)(f(R)<<11|f(Gr)<<6|f(B)<<1)|(v&1);}
// the signs on the new flags, 14x14: flame (orange), hammer (brown), lightning (teal), crown (purple). k outline, 1 dark .. 4 bright
static const char*const EMBLEM[4][14]={{".......k......","......k2k.....","......k22k....","..k...k232k...",".k2k..k2332k..",".k22kk233332k.",".k232k2334332k","k2232223443332","k2333233444332","k2334333444332","k2334444444332",".k23344444332k","..k122333221k.","...kkkkkkkkk.."},{"..kkkkkkkkkk..",".k3444444332k.","k344333333222k","k333222222211k","k22211111111k.",".kkkk2331kkk..","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2221k....",".....kkkk....."},{".......kkkkkk.","......k44433k.",".....k44332k..","....k44332k...","...k44332k....","..k44332kkkk..",".k4443333332k.","..kkkk33322k..","....k3332k....","...k3332k.....","...k332k......","..k332k.......","..k32k........","..kkk........."},{"......kk......",".....k44k.....","kk...k43k...kk","k4k.k4332k.k4k","k33kk3332kk33k","k333343332233k","k333433332223k","k334333322223k","k333333222222k","k222222222222k",".kkkkkkkkkkkk.",".k4333333322k.",".k3332222211k.","..kkkkkkkkkk.."}};
static uint32_t shade(char ch,uint32_t rgb){int c[3]={(int)(rgb&255),(int)(rgb>>8&255),(int)(rgb>>16&255)};for(int&x:c)x=ch=='k'?x*22/100:ch=='1'?x*50/100:ch=='2'?x*78/100:ch=='3'?x+(255-x)*18/100:x+(255-x)*62/100;return (uint32_t)(c[0]>>3<<11|c[1]>>3<<6|c[2]>>3<<1|1);}
void newmode_art(){static bool done=false;if(done)return;done=true;std::string a=std::string(APPDIR)+"/data/",w=a+"db/wiianimsetstex/",m=a+"db/minimapelems/";std::vector<uint8_t> v[4],fl;
  for(int i=0;i<4;i++)if(!vfs_read(w+"pvr/"+std::to_string(2+i)+".pvr",v[i]))return;if(!vfs_read(w+"pvr/9.pvr",fl))return;
  // flags: four rows, one per colour, lamps and stand from the red flag, the signs are new
  static const char*const src[4]={"CP_Red","CP_Red","CP_Red","CP_Red"},*const dst[4]={"CP_Oran","CP_Brow","CP_Teal","CP_Purp"};
  std::vector<uint8_t> sheet=words({52,256,256,0,0x8011,256*256*2,16,0xf800,0x7c0,0x3e,1,0x21525650,1});sheet.resize(52+256*256*2,0);uint32_t fw=rd4(fl,8);
  std::vector<uint8_t> gr;if(!vfs_read(a+"graphics/CP_Gray",gr))return;int gx=(int)px5(gr,40),gy=(int)px5(gr,42); // the grey flag has an empty sign
  for(int c=0;c<4;c++){std::vector<uint8_t> an;if(!vfs_read(a+"graphics/"+src[c],an))return;int x=1;auto p2=[&](size_t o,uint32_t y){an[o]=(uint8_t)y;an[o+1]=(uint8_t)(y>>8);};p2(0,35+c);
    size_t o=40;for(int f=0;f<4&&o+16<=an.size();f++,o+=16){int x0=(int)px5(an,o),y0=(int)px5(an,o+2),x1=(int)px5(an,o+4),y1=(int)px5(an,o+6),Y=1+c*62;for(int y=y0;y<y1;y++)for(int X=x0;X<x1;X++){uint32_t q=px5(fl,52+2*((size_t)y*fw+X));int r=q>>11,g=q>>6&31,b=q>>1&31;if(std::max(r,std::max(g,b))-std::min(r,std::min(g,b))>9)q=recolor(q,TEAMRGB[4+c]);size_t d=52+2*((size_t)(Y+y-y0)*256+x+X-x0);sheet[d]=(uint8_t)q;sheet[d+1]=(uint8_t)(q>>8);}
      auto set=[&](int X,int y,uint32_t q){size_t d=52+2*((size_t)(Y+y)*256+x+X);sheet[d]=(uint8_t)q;sheet[d+1]=(uint8_t)(q>>8);};
      for(int y=8;y<28;y++)for(int X=8;X<30;X++){uint32_t q=px5(fl,52+2*((size_t)(gy+y)*fw+gx+X));if(q&1)set(X,y,q);}for(int y=0;y<14;y++)for(int X=0;X<14;X++)if(EMBLEM[c][y][X]!='.')set(12+X,11+y,shade(EMBLEM[c][y][X],TEAMRGB[4+c]));
      for(int y=0;y<14;y++)if(EMBLEM[c][y][13]!='.'&&EMBLEM[c][y][13]!='k')set(26,11+y,shade('k',TEAMRGB[4+c])); // the flame reaches the edge: its outline goes one further
     
      p2(o,(uint32_t)x);p2(o+2,(uint32_t)Y);p2(o+4,(uint32_t)(x+x1-x0));p2(o+6,(uint32_t)(Y+y1-y0));x+=x1-x0+2;}
    vfs_mem(a+"graphics/"+dst[c],an);}
  vfs_mem(w+"pvr/13.pvr",sheet);
  // builders, soldiers, heavies and medics come painted: repaint where the four versions differ
  for(int c=0;c<4;c++){std::vector<uint8_t> o=v[3];for(size_t i=52;i+1<o.size();i+=2){uint32_t p=px5(v[3],i);if(p==px5(v[0],i)&&p==px5(v[1],i))continue;p=recolor(p,TEAMRGB[4+c]);o[i]=(uint8_t)p;o[i+1]=(uint8_t)(p>>8);}vfs_mem(w+"pvr/"+std::to_string(14+c)+".pvr",o);}
  for(int c=0;c<4;c++){uint32_t t=TEAMRGB[4+c]|0xff000000u,b=BLDRGB[4+c]|0xff000000u;auto M=[&](int i,std::vector<uint8_t> d){vfs_mem(w+std::to_string(i+c)+".meta",d);};
    M(19,words({1,0,t,1}));M(23,words({1,7,b,8}));M(27,words({1,11,b,12}));M(31,words({0,(uint32_t)(14+c),0xff000000u,0}));M(35,words({0,13,0xff000000u,0}));
    vfs_mem(m+std::to_string(5+c)+".meta",words({1,0,t,1}));}}
// palettes 6..9 are ours: the four-entry material table of every picture moves to a place with room for them
// the level memory is one 4 MB block: make it roomier
OVERRIDE(aed4c){uint32_t o=R32(A0+4),n=40u<<20,p=call(c,R32(R32(o)),{o,n,4});call(c,0x6bf8,{0xff3a4,p,n});W32(0xfcc38,0xff3a0);W32(0xfcc3c,0xff3a4+16);RET(0xff3a4);}
// resource deposits: 32 in the original, building pads: 64. Anything beyond was on the picture but did not exist. Now 256 of each
PATCH(3ec18,e281c020,e281cc01)
PATCH(3ec2c,e3a01d1a,e3a01c34)
PATCH(3ecbc,e28e3d1a,e28e3c34)
PATCH(3ee18,e28e1040,e28e1c01)
PATCH(3ee2c,e3a01c13,e3a01c4c)
PATCH(3ee7c,e2819c13,e2819c4c)
// units and buildings on the map: 63 and 30 in the original
extern "C" void g_41cd0(CPU*);OVERRIDE(41cd0){if(g_new.on){W32(c->r[13],500);W32(c->r[13]+4,260);}g_41cd0(c);}
extern "C" void g_c5968(CPU*);OVERRIDE(c5968){uint32_t mgr=A0;W32(c->r[13]+4,3000);W32(c->r[13]+8,600);std::string dir=gs(A2);bool units=dir.find("wiianimsetstex")!=std::string::npos,mini=dir.find("minimapelems")!=std::string::npos;if(units||mini)newmode_art();g_c5968(c);
  if(!units&&!mini)return;uint32_t tab=R32(mgr+0x54),n=R32(mgr+0x58);int cnt=0;for(uint32_t b=0;b<n;b++)for(uint32_t p=R32(tab+4*b);p;p=R32(p)){uint32_t d=R32(p+8);if(!d)continue;uint32_t h=gmalloc(32);memset(G+h,0,32);memcpy(G+h,G+d,12);int16_t m0=(int16_t)R16(d);
      for(int k=0;k<4;k++){int v=-1;if((int16_t)R16(d+2)>=0){if(units)v=m0==0?19+k:m0==9?23+k:m0==15?27+k:m0==4?31+k:-1;else v=m0==0?5+k:-1;}W16(h+12+2*k,(uint16_t)v);}W32(p+8,h);cnt++;}
  if(g_verbose)logf_("new colours: %d pictures",cnt);}
extern "C" void g_49380(CPU*);OVERRIDE(49380){uint32_t p=A0;if(p&&R32(p+0x278)>=4)RET(R32(p+0x278)+2);g_49380(c);}
// the flag of a captured zone: by name, so lend the grey flag's name to ours for the moment
#ifdef ROBO_TEST
static std::map<uint32_t,int> zones;static void steal(CPU*c){if(access("/tmp/steal",0))return;unlink("/tmp/steal");uint32_t me=call(c,0x41c54,{});auto z=zones;for(auto&k:z)if(R32(k.first+0x10)&&R32(k.first+0x10)!=me){uint32_t was=R32(k.first+0x10);for(int i=0;i<9;i++)call(c,0x27024,{k.first,0,me});uint32_t w=R32(0x103948)+836;for(uint32_t p=call(c,0x3e540,{w});p;p=call(c,0x3e548,{w,p})){logf_("pad %x owner %x fixed %x",p,R32(p+0x28),R32(p+0x24));if(R32(p+0x28)==was||R32(p+0x24)==was)call(c,0x40c2c,{p,me});}}logf_("took %d",(int)z.size());}
#endif
extern "C" void g_26e2c(CPU*);OVERRIDE(26e2c){
#ifdef ROBO_TEST
  zones[A0]=1;
#endif
  uint32_t p=R32(A0+0x10);uint32_t k=p?R32(p+0x278):0;if(k<4||k>7){g_26e2c(c);return;}static const char*const dst[4]={"CP_Oran","CP_Brow","CP_Teal","CP_Purp"};char*s=gs(0xeebc4)+10;memcpy(s,dst[k-4],8);g_26e2c(c);memcpy(s,"CP_Gray",8);}
// ---------------------------------------------------------------- eight players
// per player score table, the game has room for four
static uint32_t score[8][24];
extern "C" void g_8588(CPU*);extern "C" void g_85c0(CPU*);extern "C" void g_85ec(CPU*);extern "C" void g_8654(CPU*);
OVERRIDE(8654){memset(score,0,sizeof score);g_8654(c);}
OVERRIDE(8588){if(!g_new.on){g_8588(c);return;}int p=(int16_t)A0,k=(int)A1;if(p>=0&&p<8&&k>=0&&k<24)score[p][k]+=A2;if(p<4)g_8588(c);}
OVERRIDE(85ec){if(!g_new.on){g_85ec(c);return;}int p=(int16_t)A0,k=(int)A1;if(p>=0&&p<8&&k>=0&&k<24&&(int)A2>(int)score[p][k])score[p][k]=A2;if(p<4)g_85ec(c);}
OVERRIDE(85c0){if(!g_new.on){g_85c0(c);return;}int p=(int16_t)A0,k=(int)A1;RET(p>=0&&p<8&&k>=0&&k<24?score[p][k]:0);}
uint32_t newmode_stat(int p,int k){return score[p&7][k];}
// the mission is created with our player list
extern "C" void g_9b484(CPU*);OVERRIDE(9b484){if(!g_new.on){g_9b484(c);return;}ticks=0;call(c,0xc445c,{g_new.seed%1000000+1001});static uint32_t mem=0;if(!mem)mem=gmalloc(128);uint32_t sp=c->r[13];bool ai=false;for(int i=0;i<g_new.n;i++){W32(mem+4*i,(uint32_t)g_new.s[i].side);W32(mem+32+4*i,(uint32_t)g_new.s[i].color);W8(mem+64+i,g_new.s[i].kind==2);ai|=g_new.s[i].kind==2;}
  A2=(uint32_t)g_new.n;A3=mem;W32(sp,mem+32);W32(sp+16,ai);W32(sp+20,mem+64);W32(sp+24,0);g_9b484(c);}
extern "C" void g_68458(CPU*);OVERRIDE(68458){if(g_new.on)A1=(uint32_t)g_new.local;g_68458(c);}
// map loader, second half: who owns what. The original counts on its stack, four players at most
HOOK(21374,21788){if(!g_new.on)return 0;uint32_t sp=c->r[13],h=R32(sp+0xa0),world=R32(sp+0x50);int n=(int)R32(sp+0x9c);bool has[8]={};int units[8]={},other[8]={};
  auto walk=[&](uint32_t sec,uint32_t po,uint32_t no,auto f){uint32_t p=R32(h+sec);if((int)R32(p)<=0)return;p+=4;for(int g=0;g<4000;g++){uint32_t o=R32(p+po);if(o>=1&&o<=8)f((int)o-1);uint32_t x=R32(p+no);if(!x)break;p=x;}};
  walk(0x14,0x10,0x18,[&](int p){has[p]=true;});walk(0x24,0x10,0x18,[&](int p){has[p]=true;});walk(0x18,0x14,0x20,[&](int p){units[p]++;});walk(0x20,0x14,0x20,[&](int p){other[p]++;});
  for(int i=0;i<n&&i<8;i++){uint32_t pl=call(c,0x4933c,{world,(uint32_t)i});call(c,0x492d4,{pl,(uint32_t)units[i]});if(has[i]||units[i]>0||other[i]>0)call(c,0x8588,{(uint32_t)i,0,1});}return 1;}
// Which buildings a map forbids: the game looks for that right behind the fourth player's settings. With eight players that is
// somewhere inside the fifth player's, and on some maps the construction yard and others were missing. Nothing is forbidden here.
HOOK(20d7c,20d7c){if(g_new.on)c->r[2]=0;return 0;}
// heroes: one, and a second one as soon as the flags allow 20 units
extern "C" void g_49188(CPU*);OVERRIDE(49188){if(!g_new.on){g_49188(c);return;}uint32_t p=A0;int n=0;for(int i=0;i<11;i++)n+=R8(p+0x114+i)!=0;int limit=(int16_t)R16(p+4)*6+(int16_t)R16(p+6);RET(n>=(limit>=20?2:1));}
// the list of computer/auto-pilot minds has room for four inside its owner: give it a bigger one
HOOK(20f48,20f5c){uint32_t sp=c->r[13],o=R32(sp+0x48);int n=(int)R32(sp+0x9c);if(!g_new.on||n<=4)return 0;static uint32_t b=0;if(!b)b=gmalloc(32);memset(G+b,0,32);W32(o+0x1c,R32(sp+0x68));W32(o+0x30,b);W32(o+0x34,b+4*(uint32_t)n);W32(o+0x38,b+32);return 1;}
// "who is strongest" counts buildings per player in four stack slots: make room for eight
PATCH(b29c,e24dd014,e24dd024)
HOOK(b2cc,b2cc){for(int i=0;i<4;i++)W32(c->r[13]+20+4*i,0);return 0;}
// a computer player leads ten squads at most; more units mean more squads
extern "C" void g_19940(CPU*);OVERRIDE(19940){uint32_t o=A0;g_19940(c);if(!g_new.on)return;static uint32_t b[8];static int k=0;uint32_t&u=b[k++&7];if(!u)u=gmalloc(296*81);W32(o+0xc38,u);W32(o+0xc3c,u);W32(o+0xc40,u+296*80);}
// scrap heaps and batteries: 32 in the original
extern "C" void g_d500(CPU*);OVERRIDE(d500){uint32_t o=A0;g_d500(c);if(!g_new.on)return;static uint32_t b=0;if(!b)b=gmalloc(24*400);W32(o+0x30c,b);W32(o+0x310,b);W32(o+0x314,b+24*399);}
// unit limits: the same start, six more with every further flag, nothing on top of that
HOOK(212fc,212fc){if(!g_new.on)return 0;uint32_t sp=c->r[13],h=R32(sp+0xa0),world=R32(sp+0x50),par=R32(h+0x30);int n=(int)R32(sp+0x9c);
  for(int i=0;i<n;i++){uint32_t pl=call(c,0x4933c,{world,(uint32_t)i}),q=par+32*i;int start=(int)R32(q)+2;call(c,0x49294,{pl,(uint32_t)(start-6)});call(c,0x4928c,{pl,30000});W32(pl+0x270,R32(q+24));}
  W32(h+0x30,par+0x80);return 0;}
// units that do not count against the limit, per player: four counters on the stack in the original
HOOK(54918,54990){if(!g_new.on)return 0;int n[8]={};for(uint32_t u=R32(c->r[5]+0x2c);u;u=R32(u+0x388))if(!R32(u+0x2f0)&&!R32(u+0x308)){int p=(int16_t)R16(call(c,0x4fdc0,{u+700})+0x178);if(p>=0&&p<8)n[p]++;}for(int i=0;i<(int)R32(c->r[6]);i++)call(c,0x492dc,{call(c,0x4933c,{c->r[6],(uint32_t)i}),(uint32_t)n[i&7]});return 1;}
HOOK(49558,49558){if(g_new.on)c->r[2]=c->r[3]*6;return 0;}
HOOK(495b8,495b8){if(g_new.on)c->r[1]=c->r[9]*6;return 0;}
// ---------------------------------------------------------------- finding the way on big maps
// The original guides units through at most 255 areas. Here every destination gets a distance map instead.
struct Field{int target;uint64_t stamp;std::vector<uint16_t> d;};static std::vector<Field> fields;static uint64_t fclock=0;static std::vector<uint8_t> wall;static int PW=0,PH=0;
static void readwalls(uint32_t pf){PW=(int)R32(pf)*16;PH=(int)R32(pf+4)*12;uint32_t b=R32(pf+8);wall.resize((size_t)PW*PH);for(int x=0;x<PW;x++)for(int y=0;y<PH;y++)wall[(size_t)y*PW+x]=R32(b+4*((uint32_t)PH*(x>>4)+y))>>(x&15)&1;fields.clear();}
// short-range search: its table of 8x8 blocks holds 100 of them, a big map has up to 360
extern "C" void g_449b0(CPU*);OVERRIDE(449b0){if(!g_new.on){g_449b0(c);return;}static uint32_t tab=0,pool=0;if(!tab){tab=gmalloc(4*1024);pool=gmalloc(512*1024);}uint32_t o=A0;int a=((int16_t)(A1-1)>>3)+1,b=((int16_t)(A2-1)>>3)+1;W32(o+0x194,(uint32_t)a);W32(o+0x19c,(uint32_t)(a*b));W32(o+0x190,tab);W32(o+0x198,(uint32_t)b);W32(o+0x1a0,pool);W32(o+0x1a4,pool);}
extern "C" void g_468c4(CPU*);OVERRIDE(468c4){int x=(int16_t)A1,y=(int16_t)A2;g_468c4(c);if(g_new.on&&!wall.empty()&&x>=0&&y>=0&&x<PW&&y<PH){wall.clear();}}
static const std::vector<uint16_t>&field(int t){for(auto&f:fields)if(f.target==t){f.stamp=++fclock;return f.d;}if(fields.size()>=64){size_t o=0;for(size_t i=1;i<fields.size();i++)if(fields[i].stamp<fields[o].stamp)o=i;fields.erase(fields.begin()+(long)o);}
  fields.push_back({t,++fclock,std::vector<uint16_t>((size_t)PW*PH,0xffff)});auto&d=fields.back().d;
  // straight steps cost 2, diagonal ones 3 (and never cut a corner): buckets of growing distance
  std::vector<int> b[4];b[0].push_back(t);d[t]=0;size_t left=1;for(uint32_t k=0;left;k++){auto&q=b[k&3];for(size_t i=0;i<q.size();i++){int p=q[i],x=p%PW,y=p/PW;left--;if(d[p]!=k)continue;for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){if(!dx&&!dy)continue;int X=x+dx,Y=y+dy;if(X<0||Y<0||X>=PW||Y>=PH)continue;int n=Y*PW+X;if(wall[n])continue;if(dx&&dy&&(wall[(size_t)y*PW+X]||wall[(size_t)Y*PW+x]))continue;uint32_t nd=k+(dx&&dy?3:2);if(nd<d[n]&&nd<0xfff0){d[n]=(uint16_t)nd;b[nd&3].push_back(n);left++;}}}q.clear();}return d;}
extern "C" void g_46948(CPU*);OVERRIDE(46948){if(!g_new.on){g_46948(c);return;}uint32_t pf=R32(A0+4);int x=(int16_t)A1,y=(int16_t)A2,tx=(int16_t)A3,ty=(int16_t)R32(c->r[13]);uint32_t out=R32(c->r[13]+4);if(wall.empty()||PW!=(int)R32(pf)*16)readwalls(pf);
  auto in=[&](int X,int Y){return X>=0&&Y>=0&&X<PW&&Y<PH;};if(!in(x,y)||!in(tx,ty))RET(0);
  // a blocked destination (a building, say): head for the closest free cell next to it
  auto nearfree=[&](int&X,int&Y,int fx,int fy){if(!wall[(size_t)Y*PW+X])return true;for(int r=1;r<9;r++){int bd=1<<30,bx=0,by=0;for(int dy=-r;dy<=r;dy++)for(int dx=-r;dx<=r;dx++){if(std::max(abs(dx),abs(dy))!=r||!in(X+dx,Y+dy)||wall[(size_t)(Y+dy)*PW+X+dx])continue;int d=dx*dx+dy*dy;d=d*4096+(X+dx-fx)*(X+dx-fx)+(Y+dy-fy)*(Y+dy-fy);if(d<bd){bd=d;bx=X+dx;by=Y+dy;}}if(bd<1<<30){X=bx;Y=by;return true;}}return false;};
  if(!nearfree(tx,ty,x,y)||!nearfree(x,y,tx,ty))RET(0);const auto&d=field(ty*PW+tx);int p=y*PW+x;if(d[p]==0xffff||d[p]<=12)RET(0);
  for(int s=0;s<7;s++){int best=d[p],bp=p,X=p%PW,Y=p/PW;for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){if((!dx&&!dy)||!in(X+dx,Y+dy))continue;int n=(Y+dy)*PW+X+dx;if(wall[n]||(dx&&dy&&(wall[(size_t)Y*PW+X+dx]||wall[(size_t)(Y+dy)*PW+X])))continue;if(d[n]<best){best=d[n];bp=n;}}if(bp==p)break;p=bp;}
  W32(out,(uint32_t)(p/PW)|(uint32_t)(p%PW)<<16);RET(1);}
// control points as a way to win are counted for two players only: here the last headquarters standing decides
extern "C" void g_412d8(CPU*);OVERRIDE(412d8){if(g_new.on)A0=0;g_412d8(c);}
// who is out and who has won. In the original losing your headquarters ends the game for you; with team mates it goes on until the
// whole side is beaten, and the whole side wins
static bool eachAlone=false;extern "C" void g_413c0(CPU*);OVERRIDE(413c0){uint32_t wp=A0,lp=A1;g_413c0(c);if(!g_new.on||eachAlone)return;uint32_t w=R8(wp),l=R8(lp),W=w,X=l;
  for(int i=0;i<g_new.n;i++)for(int k=0;k<g_new.n;k++)if(g_new.s[i].side==g_new.s[k].side){if(w>>k&1){W|=1u<<i;X&=~(1u<<i);}if(!(l>>k&1))X&=~(1u<<i);}W8(wp,W);W8(lp,X);}
// ---------------------------------------------------------------- playing together
static uint32_t aiA=1,aiB=0;extern "C" void g_dde8(CPU*);OVERRIDE(dde8){aiA=A1;aiB=A2;if(g_verbose)logf_("computer player %d (%d,%d)",A0,A1,A2);g_dde8(c);} // gives a player a computer mind
static uint32_t state(CPU*c){uint32_t h=R32(0x10d7b4),w=R32(0x103948);for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});for(int k=0;k<5;k++)h=h*31+R16(p+2*k);h=h*31+R32(p+288)+R32(p+292)*7;}return h;}
static void leave(CPU*c,int p){if(p<0||p>=g_new.n||g_new.s[p].kind!=1)return;g_new.s[p].kind=2;ui_toast(std::string(g_new.s[p].name)+" left, the computer takes over");call(c,0xdde8,{(uint32_t)p,aiA,aiB});}
#ifdef ROBO_TEST
static void rich(CPU*c){if(!getenv("ROBO_RICH"))return;uint32_t w=R32(0x103948);if(ticks%30==0&&w)for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});if(i!=g_new.local)continue;W32(p+292,900);W32(p+288,900);int v=atoi(getenv("ROBO_RICH"));if(FILE*f=fopen("/tmp/flags","r")){if(fscanf(f,"%d",&v)){}fclose(f);}W16(p+4,(uint16_t)v);}}
#endif
static bool turn(CPU*c){if(!match::tick(ticks,ticks%4?0:state(c)))return false;
#ifdef ROBO_TEST
  rich(c);steal(c);
#endif
 static uint32_t b=0;if(!b)b=gmalloc(64);
  for(auto&o:match::orders()){uint32_t t;memcpy(&t,o.d,4);if(t==0x7fff0001){leave(c,o.slot);continue;}if(t<1||t>28)continue;memcpy(G+b,o.d,28);call(c,0x58638,{0x103b7c,b});}return true;}
HOOK(af380,af3cc){return g_new.on&&R32(0x103948)&&!turn(c);}                                // before each game step: wait until everybody's orders are here
extern "C" void g_684f0(CPU*);OVERRIDE(684f0){if(!g_new.on||!match::playing()){g_684f0(c);return;}W32(A1,A0);match::post(G+A1);}
extern "C" void g_9b100(CPU*);OVERRIDE(9b100){if(g_new.on&&match::others())A0=0;g_9b100(c);}  // the pause menu opens, but the battle goes on
// ---------------------------------------------------------------- starting
static uint32_t seenMission=0;
void newmode_launch(CPU*c){std::string dir=std::string(APPDIR)+"/data/missions/";char nm[8];snprintf(nm,8,"MP_%02d",g_new.map);std::string d=dir+nm+"/";vfs_mem_clear(dir);
  bool ok=false;int own[8]={0};for(int i=0;i<g_new.n;i++)own[g_new.s[i].place&7]=i+1;GenMap&gm=lobby_map(g_new.map,g_new.seed,own,ok);if(!ok){logf_("map generator failed");match::leave();return;}
  vfs_mem(d+"gameplaymap.bin",gm.gameplay);vfs_mem(d+"pathfmap.bin",gm.path);vfs_mem(d+"terrain1.scr",gm.scr1);vfs_mem(d+"terrain2.scr",gm.scr2);vfs_mem(d+"minimap/0.pvr",gm.mini0);vfs_mem(d+"minimap/1.pvr",gm.mini1);if(!gm.tex1.empty())vfs_mem(d+"terrain/0.pvr",gm.tex1);
#ifdef ROBO_TEST
  if(getenv("ROBO_ALLAI"))for(auto&x:g_new.s)if(x.kind)x.kind=2;
#endif
  ticks=0;seenMission=0;g_new.on=true;wall.clear();fields.clear();uint32_t cfg=gmalloc(64);memset(G+cfg,0,64);int n=std::min(4,g_new.n);W32(cfg+0x24,(uint32_t)(g_new.map-1));W32(cfg+0x28,(uint32_t)n);for(int i=0;i<n;i++){W8(cfg+0x34+i,i!=std::min(3,g_new.local));W8(cfg+0x38+i,(uint8_t)i);W8(cfg+0x3c+i,(uint8_t)i);}
  logf_("new mode: map %d seed %u, %d players, I am %d, %dx%d cells",g_new.map,g_new.seed,g_new.n,g_new.local,gm.w,gm.h);call(c,0x64cd4,{cfg,1});gfree(cfg);}
// true once: the battlefield was there and is gone again
bool newmode_over(CPU*){if(!g_new.on)return false;uint32_t m=R32(0x103b1c);if(m)seenMission=m;else if(seenMission){seenMission=0;g_new.on=false;vfs_mem_clear(std::string(APPDIR)+"/data/missions/");return true;}return false;}
extern "C" void g_af338(CPU*);OVERRIDE(af338){if(g_new.on&&R32(0x103948)){A1=A1*(uint32_t)match::rate()/100;
#ifdef ROBO_TEST
  static int sp=-1;if(sp<0){const char*e=getenv("ROBO_SPEED");sp=e?atoi(e):1;}A1*=(uint32_t)sp;
#endif
  }g_af338(c);}
extern "C" void g_381c4(CPU*);OVERRIDE(381c4){g_381c4(c);if(!g_new.on)return;ticks++;if(g_verbose&&ticks%900==0){uint32_t w=R32(0x103948);std::string t;if(w)for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});char b[64];snprintf(b,64," %d:%d/%d f%d S%d B%d g%d/%d",i,(int16_t)R16(p),(int16_t)R16(p+4)*6+(int16_t)R16(p+6),(int16_t)R16(p+4),R32(p+288),R32(p+292),newmode_stat(i,14),newmode_stat(i,15));t+=b;}logf_("tick %d%s",ticks,t.c_str());}}
// ---------------------------------------------------------------- the list of players shown while paused: the original has four rows, ui_draw() shows ours
extern "C" void g_8f9f0(CPU*);OVERRIDE(8f9f0){uint32_t o=A0;g_8f9f0(c);if(!g_new.on)return;uint32_t head=R32(o+0x2d94);int k=0;for(uint32_t n=R32(head);n&&n!=head&&k<200;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e||!R32(e+0x28))continue;if(strcmp(gs(R32(e+0x28)),"BG"))W8(e+0x24,1);}}
std::vector<BoardRow> newmode_board(CPU*c){std::vector<BoardRow> v;uint32_t w=R32(0x103948);if(!g_new.on||!w)return v;eachAlone=true;for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});BoardRow r;r.slot=i;r.units=(int16_t)R16(p)-(int16_t)R16(p+8);r.flags=(int16_t)R16(p+4);r.limit=r.flags*6+(int16_t)R16(p+6);r.out=call(c,0x41a48,{(uint32_t)i})!=0;v.push_back(r);}eachAlone=false;return v;}
