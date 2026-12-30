#include <set>
// "New" mode inside the game: sixteen players and colours, big random maps, unit limits that grow with every flag.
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
const uint32_t TEAMRGB[MAXP]={0x00ef87,0x0000dc,0x00b5ef,0xd97800,0x006cff,0x1e4678,0xaabe14,0xd23ca0,0x8ceb00,0x322c2c,0xb96eff,0xf0ebeb,0xffcd73,0x326900,0x78b9e1,0xaf323c};
const char*const COLORNAME[MAXP]={"Green","Red","Yellow","Blue","Orange","Brown","Teal","Purple","Toxic","Black","Pink","White","Sky","Forest","Sand","Indigo"};
const char*const FLAGFILE[MAXP]={"CP_Green","CP_Red","CP_Yellow","CP_Blue","CP_Oran","CP_Brow","CP_Teal","CP_Purp","CP_Toxi","CP_Blac","CP_Pink","CP_Whit","CP_Skyb","CP_Fore","CP_Sand","CP_Indi"};
static const uint32_t BLDRGB[MAXP]={0,0,0,0,0x0060ff,0x1c3c64,0x8c9b0f,0xb4328c,0x6eb400,0x2a2626,0x9650dc,0xc8c4c4,0xd2a050,0x285500,0x6496b9,0x8c2832};
// the robots' second colour (arms, tracks, trims), close to the first one like on the game's own four
static const uint32_t SECOND[MAXP]={0,0,0,0,0x28c8ff,0x5ca0dc,0xe17828,0x9650f5,0x1ef0c8,0,0xff78b4,0xe19650,0xeb6428,0x28b9a0,0x325fd2,0xff8c96};
// Teams that would look too much like another one: a second colour of its own kind (painted by brightness, so it can be dark), a stronger
// first colour, and a tint for the bare metal, in percent
struct Look{int col;uint32_t second;int gain,metal[3];};static const Look LOOKS[]={{4,0xaa482c,138,{88,95,110}},{8,0x323230,155,{80,88,85}}};   // orange: navy blue; toxic: black
static const Look*lookOf(int col){for(auto&l:LOOKS)if(l.col==col)return &l;return nullptr;}
static const int OWN=MAXP-4,BLACK=9; // colours we add to the game's four
static int ticks=0;void guards_tick();
// ---------------------------------------------------------------- art for the new colours
static uint32_t rd4(const std::vector<uint8_t>&b,size_t o){return b[o]|b[o+1]<<8|b[o+2]<<16|(uint32_t)b[o+3]<<24;}
static std::vector<uint8_t> words(std::initializer_list<uint32_t> w){std::vector<uint8_t> o;for(uint32_t v:w)for(int i=0;i<4;i++)o.push_back((uint8_t)(v>>(8*i)));return o;}
static uint32_t px5(const std::vector<uint8_t>&b,size_t o){return b[o]|b[o+1]<<8;}
// keep the grey part of a pixel, give its colourful part the new colour
static uint32_t recolor(uint32_t v,uint32_t rgb){int r=v>>11,g=v>>6&31,b=v>>1&31,hi=std::max(r,std::max(g,b)),lo=std::min(r,std::min(g,b)),d=hi-lo;int R=rgb&255,Gr=rgb>>8&255,B=rgb>>16&255;if(rgb==TEAMRGB[BLACK]){R+=14;Gr+=14;B+=16;}
  int gain=rgb==TEAMRGB[8]?155:rgb==TEAMRGB[14]?145:rgb==TEAMRGB[10]||rgb==TEAMRGB[12]?120:100;d=d*gain/100; // toxic glows, sand must not look brown
  auto f=[&](int c){return std::min(31,lo+d*c/235);};return (uint32_t)(f(R)<<11|f(Gr)<<6|f(B)<<1)|(v&1);}
static uint32_t recolor2(uint32_t v,uint32_t rgb){int r=v>>11,g=v>>6&31,b=v>>1&31,hi=std::max(r,std::max(g,b)),lo=std::min(r,std::min(g,b)),d=(hi-lo)*115/100,up=std::max(0,g-b)/4;auto f=[&](int c){return std::min(31,lo+up+d*c/235);};return (uint32_t)(f(rgb&255)<<11|f(rgb>>8&255)<<6|f(rgb>>16&255)<<1)|(v&1);} // the orange arms are lit where they turn yellow
// the signs on the new flags, 14x14: flame (orange), hammer (brown), lightning (teal), crown (purple),
// (toxic: see ROUND), star (black), cat (pink), ghost (white), snowflake (sky), fir (forest), cactus (sand), moon (indigo). k outline, 1 dark .. 4 bright
static const char*const EMBLEM[OWN][14]={{".......k......","......k2k.....","......k22k....","..k...k232k...",".k2k..k2332k..",".k22kk233332k.",".k232k2334332k","k2232223443332","k2333233444332","k2334333444332","k2334444444332",".k23344444332k","..k122333221k.","...kkkkkkkkk.."},{"..kkkkkkkkkk..",".k3444444332k.","k344333333222k","k333222222211k","k22211111111k.",".kkkk2331kkk..","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2331k....","....k2221k....",".....kkkk....."},{".......kkkkkk.","......k44433k.",".....k44332k..","....k44332k...","...k44332k....","..k44332kkkk..",".k4443333332k.","..kkkk33322k..","....k3332k....","...k3332k.....","...k332k......","..k332k.......","..k32k........","..kkk........."},{"......kk......",".....k44k.....","kk...k43k...kk","k4k.k4332k.k4k","k33kk3332kk33k","k333343332233k","k333433332223k","k334333322223k","k333333222222k","k222222222222k",".kkkkkkkkkkkk.",".k4333333322k.",".k3332222211k.","..kkkkkkkkkk.."},
  {".....kkkk.....","....k3443k....","....kk44kk....","....k3443k....",".kk..k44k..kk.","k33k.k43k.k33k",".k33kk43kk33k.","..kk334433kk..","....k3443k....",".kkkk3443kkkk.","k333kk43kk333k","k3kk.k33kkkk3k",".k...k333222k.","......kkkkkk.."},
  {"......kk......",".....k33k.....",".....k32k.....","....k3322k....","kkkkk3322kkkkk","k333333222222k",".k3332222222k.","..k33222222k..","...k322222k...","..k33222222k..","..k3222k222k..",".k322kk.kk22k.",".k2kk.....kk2k","..k.........k."},
  {"...k..k.......","..k4kk4k......","..k4444k......",".k444444k.....",".k4k44k3k..kk.",".k243332k.k23k","..k3333k...k3k","..k33333k..k3k",".k3333333k.k2k",".k33333322kk2k",".k33332222k21k",".k2322222211k.","..k1111111kk..","...kkkkkkk...."},
  {".....kkkk.....","...kk4444kk...","..k44444444k..",".k4444444333k.",".k44kk33kk33k.",".k44kk33kk33k.",".k33kk33kk33k.","k333333333333k","k33333kk33222k","k33333kk22222k","k332332122122k","k32k121k12k12k","k1k.k1k.k1kk1k",".k...k...k..k."},
  {".....kkkk.....",".kk..k44k..kk.",".k4kkk44kkk4k.","..k44k44k44k..","..kk444444kk..","kkkkk4444kkkkk","k444443344444k","k333334433333k","kkkkk3333kkkkk","..kk333333kk..","..k33k33k33k..",".k3kkk33kkk3k.",".kk..k33k..kk.",".....kkkk....."},
  {"......kk......",".....k44k.....","....k4433k....","...k443333k...","..kkk4333kkk..","...k443333k...","..k44433333k..",".kkk4433332kkk","..k444333322k.",".k44433333222k","k4443333322222","kkkkkk22kkkkkk",".....k11k.....",".....kkkk....."},
  {".....kkkk.....","....k4433k....","....k4333k....",".kk.k4332k.kk.","k43kk4333kk43k","k43kk4332kk32k","k43kk4333kk32k","k4333433233332","kk433433333322",".kkkk4332kkkk.","....k4333k....","....k4332k....","..kkk4333kkk..",".kkkkkkkkkkkk."},
  {"....kkkkk.....","..kk4443kk....",".k444433k.....",".k44433k...k..","k44433k...k4k.","k4443k...k444k","k4443k....k4k.","k4433k.....k..","k44333k.......","k443333k....k.",".k433333kkkk3k",".k44333333332k","..kk3333322kk.","....kkkkkkk..."}};
// toxic's sign is a round one, two dots larger than the others: a radiation warning
static const char*const ROUND[16]={".....kkkkkk.....","...kk444444kk...","..kk44444444kk..",".kk4k444444k4kk.",".k4kkk4444kkk4k.","k3kkkkk33kkkkk3k","k3kkkk3333kkkk3k","k3kkkk3kk3kkkk3k","k333333kk333333k","k33333333333333k","k333333kk333333k",".k3333kkkk3333k.",".kk33kkkkkk33kk.","..kk3kkkkkk3kk..","...kk333333kk...",".....kkkkkk....."};
static uint32_t shade(char ch,uint32_t rgb){if(ch=='k'&&rgb==TEAMRGB[9])return 0xffff; // black's star: a white outline
  int c[3]={(int)(rgb&255),(int)(rgb>>8&255),(int)(rgb>>16&255)};for(int&x:c)x=ch=='k'?x*22/100:ch=='1'?x*50/100:ch=='2'?x*78/100:ch=='3'?x+(255-x)*18/100:x+(255-x)*62/100;return (uint32_t)(c[0]>>3<<11|c[1]>>3<<6|c[2]>>3<<1|1);}
static std::string PICS(){return std::string(APPDIR)+"/data/db/wiianimsetstex/";}
static const int FLAGPIC=13,UNITPIC=14,DARKPIC=UNITPIC+OWN; // picture numbers we add; below: where our descriptions start, one for each colour
static const int M_UNIT=19,M_BLD=M_UNIT+OWN,M_TURRET=M_BLD+OWN,M_SHEET=M_TURRET+OWN,M_FLAG=M_SHEET+OWN;
// flags, for the lobby too
void newmode_art(){static bool done=false;if(done)return;done=true;std::string a=std::string(APPDIR)+"/data/",w=PICS();std::vector<uint8_t> fl;if(!vfs_read(w+"pvr/9.pvr",fl))return;
  // one row per colour, lamps and stand from the red flag, the signs are new
  const int FH=1024;std::vector<uint8_t> sheet=words({52,FH,256,0,0x8011,256*FH*2,16,0xf800,0x7c0,0x3e,1,0x21525650,1});sheet.resize(52+256*FH*2,0);uint32_t fw=rd4(fl,8);
  std::vector<uint8_t> gr;if(!vfs_read(a+"graphics/CP_Gray",gr))return;int gx=(int)px5(gr,40),gy=(int)px5(gr,42); // the grey flag has an empty sign
  for(int c=0;c<OWN;c++){const uint32_t rgb=TEAMRGB[4+c];std::vector<uint8_t> an;if(!vfs_read(a+"graphics/CP_Red",an))return;int x=1;auto p2=[&](size_t o,uint32_t y){an[o]=(uint8_t)y;an[o+1]=(uint8_t)(y>>8);};p2(0,(uint32_t)(M_FLAG+c));
    size_t o=40;for(int f=0;f<4&&o+16<=an.size();f++,o+=16){int x0=(int)px5(an,o),y0=(int)px5(an,o+2),x1=(int)px5(an,o+4),y1=(int)px5(an,o+6),Y=1+c*62;for(int y=y0;y<y1;y++)for(int X=x0;X<x1;X++){uint32_t q=px5(fl,52+2*((size_t)y*fw+X));int r=q>>11,g=q>>6&31,b=q>>1&31;if(std::max(r,std::max(g,b))-std::min(r,std::min(g,b))>9)q=recolor(q,rgb);size_t d=52+2*((size_t)(Y+y-y0)*256+x+X-x0);sheet[d]=(uint8_t)q;sheet[d+1]=(uint8_t)(q>>8);}
      auto set=[&](int X,int y,uint32_t q){size_t d=52+2*((size_t)(Y+y)*256+x+X);sheet[d]=(uint8_t)q;sheet[d+1]=(uint8_t)(q>>8);};
      for(int y=8;y<28;y++)for(int X=8;X<30;X++){uint32_t q=px5(fl,52+2*((size_t)(gy+y)*fw+gx+X));if(q&1)set(X,y,q);}if(c==4){for(int y=0;y<16;y++)for(int X=0;X<16;X++)if(ROUND[y][X]!='.')set(11+X,10+y,shade(ROUND[y][X],rgb));}else for(int y=0;y<14;y++)for(int X=0;X<14;X++)if(EMBLEM[c][y][X]!='.')set(12+X,11+y,shade(EMBLEM[c][y][X],rgb));
      if(c!=4)for(int y=0;y<14;y++){if(EMBLEM[c][y][13]!='.'&&EMBLEM[c][y][13]!='k')set(26,11+y,shade('k',rgb));if(EMBLEM[c][y][0]!='.'&&EMBLEM[c][y][0]!='k')set(11,11+y,shade('k',rgb));} // a sign that reaches the edge: its outline goes one further
      p2(o,(uint32_t)x);p2(o+2,(uint32_t)Y);p2(o+4,(uint32_t)(x+x1-x0));p2(o+6,(uint32_t)(Y+y1-y0));x+=x1-x0+2;}
    vfs_mem(a+"graphics/"+FLAGFILE[4+c],an);}
  vfs_mem(w+"pvr/"+std::to_string(FLAGPIC)+".pvr",sheet);}
// the black robots' eyes glow red. Every kind of unit has eyes of its own colour in the red version's picture
static void redeyes(const std::vector<uint8_t>&v,std::vector<uint8_t>&o){const int W=1024,H=512;auto at=[&](int x,int y){return x<0||y<0||x>=W||y>=H?0u:px5(v,52+2*((size_t)y*W+x))|1;};auto C=[](int r,int g,int b){return (uint32_t)(r<<11|g<<6|b<<1|1);};
  auto set=[&](int x,int y,uint32_t q){size_t d=52+2*((size_t)y*W+x);o[d]=(uint8_t)q;o[d+1]=(uint8_t)(q>>8);};const uint32_t GLOW=C(31,3,2),HOT=C(31,14,11),DIM=C(20,0,0),white=C(31,31,31),face=C(14,13,16);
  auto cream=[&](uint32_t q){return q==C(27,13,6)||q==C(31,23,12)||q==C(29,24,14);};auto team=[&](uint32_t q){return !(q>>6&31)&&!(q>>1&31);};// a white spot in the grey face, next to a black line, but not the shine on the chin
  auto builder=[&](int x,int y){int f=0,k=0;for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++){if(x+a<0||y+b<0||x+a>=W||y+b>=H)return false;uint32_t n=px5(v,52+2*((size_t)(y+b)*W+x+a)),r=n>>11,g=n>>6&31,l=n>>1&31;if(n==face||n==C(10,9,13)||n==C(21,22,24)||n==C(6,5,8))f++;if((n&1)&&std::max(r,std::max(g,l))<=8)k++;else if((n|1)!=white&&std::min(r,std::min(g,l))>=24)return false;}return f>=3&&k>=1;};
  std::vector<uint8_t> seen((size_t)W*H,0);
  for(int y=0;y<H;y++)for(int x=0;x<W;x++){uint32_t q=at(x,y);if(q==C(21,7,0))set(x,y,HOT);                                            // soldier
      else if(q==C(16,23,27))set(x,y,GLOW);else if(q==C(14,17,19))set(x,y,DIM);                                                         // medic
      else if(q==white&&builder(x,y)){set(x,y,GLOW);uint32_t n=at(x-2,y-1);if((n>>11)>=24&&(n>>6&31)>=24&&(n>>1&31)>=24)set(x-2,y-1,DIM);} // builder
      else if((cream(q)||q==white)&&!seen[(size_t)y*W+x]){std::vector<int> g{y*W+x};seen[(size_t)g[0]]=1;int cr=0;bool shut=true;for(size_t i=0;i<g.size()&&g.size()<40;i++){int X=g[i]%W,Y=g[i]/W;cr+=cream(at(X,Y));static const int D[8]={1,0,-1,0,0,1,0,-1};for(int k=0;k<4;k++){int a=X+D[2*k],b=Y+D[2*k+1];uint32_t n=at(a,b);if(cream(n)||n==white){if(!seen[(size_t)b*W+a]){seen[(size_t)b*W+a]=1;g.push_back(b*W+a);}}else if(!team(n))shut=false;}}
        if(cr&&shut&&g.size()<=5)for(int i:g)set(i%W,i/W,at(i%W,i/W)==white?HOT:GLOW);}}                                                  // heavy
}
// heroes: small yellow or red lights in a dark face
static void redeyes2(std::vector<uint8_t>&o){const std::vector<uint8_t> v=o;const int W=1024,H=1024;auto at=[&](int x,int y){return x<0||y<0||x>=W||y>=H?0u:px5(v,52+2*((size_t)y*W+x));};auto bright=[&](uint32_t q){int r=q>>11,g=q>>6&31,b=q>>1&31;return (q&1)&&r>=24&&b<=r-8&&g<=r;};std::vector<uint8_t> seen((size_t)W*H,0);
  for(int y=0;y<H;y++)for(int x=0;x<W;x++){if(seen[(size_t)y*W+x]||!bright(at(x,y)))continue;std::vector<int> g{y*W+x};seen[(size_t)g[0]]=1;int dark=0,rim=0;for(size_t i=0;i<g.size()&&g.size()<60;i++){int X=g[i]%W,Y=g[i]/W;for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){uint32_t n=at(X+dx,Y+dy);if(bright(n)){size_t k=(size_t)(Y+dy)*W+X+dx;if(!seen[k]){seen[k]=1;g.push_back((int)k);}}else{rim++;dark+=(n&1)&&(n>>11)<=13&&(n>>6&31)<=13&&(n>>1&31)<=15;}}}
    if(g.size()<=6&&dark*10>=rim*8)for(int i:g){size_t d=52+2*(size_t)i;uint32_t q=31u<<11|(g.size()<3?5u:3u)<<6|3u<<1|1;o[d]=(uint8_t)q;o[d+1]=(uint8_t)(q>>8);}}}
// a team with a look of its own. Loose sparks, flames and bombs keep their colours
static void paint(const std::vector<uint8_t>*v,std::vector<uint8_t>&o,uint32_t rgb,const Look&k){const int W=1024,H=512;std::vector<uint8_t> done((size_t)W*H,0);auto put=[&](int i,uint32_t q){o[52+2*(size_t)i]=(uint8_t)q;o[53+2*(size_t)i]=(uint8_t)(q>>8);};
  auto same=[&](int i){const size_t a=52+2*(size_t)i;const uint32_t p=px5(v[3],a);return p==px5(v[0],a)&&p==px5(v[1],a)&&p==px5(v[2],a);};
  for(int s=0;s<W*H;s++){if(done[(size_t)s]||!(px5(v[0],52+2*(size_t)s)&1))continue;std::vector<int> g{s};done[(size_t)s]=1;int team=0;
    for(size_t n=0;n<g.size();n++){const int x=g[n]%W,y=g[n]/W;team+=!same(g[n]);for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++){const int X=x+a,Y=y+b;if(X<0||Y<0||X>=W||Y>=H)continue;const int t=Y*W+X;if(!done[(size_t)t]&&(px5(v[0],52+2*(size_t)t)&1)){done[(size_t)t]=1;g.push_back(t);}}}
    const bool figure=g.size()>=40&&team>=12;
    for(int i:g){const uint32_t q=px5(v[0],52+2*(size_t)i);const int R=q>>11,G2=q>>6&31,B=q>>1&31,hi=std::max(R,std::max(G2,B)),lo=std::min(R,std::min(G2,B));if(!figure&&(same(i)||G2<=std::max(R,B))){put(i,q);continue;}int c[3]={R,G2,B};
      if(same(i)){if(hi-lo>5||hi<=4||hi>=27)continue;for(int e=0;e<3;e++)c[e]=std::min(31,(c[e]*k.metal[e]+50)/100);}
      else if(R>G2&&R-std::min(G2,B)>=4){const int l=std::min(1000,hi*1120/31);for(int e=0;e<3;e++){const int w=(int)(k.second>>(8*e)&255)*31;c[e]=l<700?(w*l/700+127)/255:std::min(31,(w+(255*31-w)*(l-700)*55/30000+127)/255);}}
      else{const int d=(hi-lo)*k.gain/100;for(int e=0;e<3;e++)c[e]=std::min(31,lo+d*(int)(rgb>>(8*e)&255)/235);}
      put(i,(uint32_t)(c[0]<<11|c[1]<<6|c[2]<<1)|1);}}}
// everything else a colour needs. The game reads these pictures once, when it starts
static void colorart(int col){static uint32_t have=0;if(col<4||col>=MAXP||have>>col&1)return;newmode_art();have|=1u<<col;std::string w=PICS(),m=std::string(APPDIR)+"/data/db/minimapelems/";std::vector<uint8_t> v[4];const int c=col-4;const uint32_t rgb=TEAMRGB[col];
  for(int i=0;i<4;i++)if(!vfs_read(w+"pvr/"+std::to_string(2+i)+".pvr",v[i]))return;
  // builders, soldiers, heavies and medics come painted: repaint where the four versions differ
  // The green robots tell which parts are which: what is green there has the first colour, what is red or orange the second
  std::vector<uint8_t> o=v[3];if(const Look*k=lookOf(col))paint(v,o,rgb,*k);else for(size_t i=52;i+1<o.size();i+=2){uint32_t p=px5(v[3],i),g=px5(v[0],i);if(p==g&&p==px5(v[1],i)&&p==px5(v[2],i))continue;int gr=g>>11,gg=g>>6&31,gb=g>>1&31;if(col!=BLACK&&gr>gg&&gr-std::min(gg,gb)>=4)p=recolor2(g,SECOND[col]);else p=recolor(p,rgb);o[i]=(uint8_t)p;o[i+1]=(uint8_t)(p>>8);}if(col==BLACK)redeyes(v[3],o);
#ifdef ROBO_TEST
  if(getenv("ROBO_SHEETS")){FILE*f=fopen(("/tmp/sheet"+std::to_string(col)).c_str(),"wb");fwrite(o.data(),1,o.size(),f);fclose(f);}
#endif
  vfs_mem(w+"pvr/"+std::to_string(UNITPIC+c)+".pvr",o);
  uint32_t base=0;if(col==BLACK&&vfs_read(w+"pvr/0.pvr",o)&&o.size()>=52+2u*1024*1024){redeyes2(o);vfs_mem(w+"pvr/"+std::to_string(DARKPIC)+".pvr",o);base=(uint32_t)DARKPIC;}
  uint32_t t=rgb|0xff000000u,b=BLDRGB[col]|0xff000000u;auto M=[&](int i,std::vector<uint8_t> d){vfs_mem(w+std::to_string(i+c)+".meta",d);};
  M(M_UNIT,words({1,base,t,1}));M(M_BLD,words({1,7,b,8}));M(M_TURRET,words({1,11,b,12}));M(M_SHEET,words({0,(uint32_t)(UNITPIC+c),0xff000000u,0}));M(M_FLAG,words({0,(uint32_t)FLAGPIC,0xff000000u,0}));
  vfs_mem(m+std::to_string(5+c)+".meta",words({1,0,t,1}));}
// palettes 6..17 are ours: the material table of every picture moves to a place with room for them
// the level memory is one 4 MB block: make it roomier
OVERRIDE(aed4c){uint32_t o=R32(A0+4),n=64u<<20,p=call(c,R32(R32(o)),{o,n,4});call(c,0x6bf8,{0xff3a4,p,n});W32(0xfcc38,0xff3a0);W32(0xfcc3c,0xff3a4+16);RET(0xff3a4);}
// the areas around the flags: a list with 64 places inside another object. Wide maps for many players have 80
PATCH(273d4,e3520040,e3520c02)
// a computer player looks for the nearest area that is not its own: room on the stack for 64 distances, now 512
PATCH(260e0,e24ddf46,e24dde84)
HOOK(273a8,273a8){static uint32_t b=0;const uint32_t N=512,Z=44;if(!b)b=gmalloc(N*Z);memset(G+b,0,N*Z);uint32_t o=c->r[9];W32(o+0xb0c,b);W32(o+0xb10,b);W32(o+0xb14,b+N*Z);return 0;}
// resource deposits: 32 in the original, building pads: 64. Anything beyond was on the picture but did not exist. Now 512 of each
PATCH(3ec18,e281c020,e281cc02)
PATCH(3ec2c,e3a01d1a,e3a01c68)
PATCH(3ecbc,e28e3d1a,e28e3c68)
PATCH(3ee18,e28e1040,e28e1c02)
PATCH(3ee2c,e3a01c13,e3a01c98)
PATCH(3ee7c,e2819c13,e2819c98)
// units and buildings on the map: 63 and 30 in the original
// whoever uncovers the map has a place in a list of its own: robots and buildings built once it was full saw nothing
extern "C" void g_c1298(CPU*);OVERRIDE(c1298){uint32_t n=R32(c->r[13]);if(g_new.on&&n<1600)W32(c->r[13],1600);
#ifdef ROBO_TEST
  if(getenv("ROBO_VIEWERS"))W32(c->r[13],atoi(getenv("ROBO_VIEWERS")));
#endif
  g_c1298(c);}
extern "C" void g_c1510(CPU*);OVERRIDE(c1510){
#ifdef ROBO_TEST
  static int full=0,given=0,top=0;uint32_t o=A0;g_c1510(c);int used=0;for(uint32_t p=R32(o+0x10);p&&used<5000;p=R32(p+0xc))used++;given++;if((int16_t)A0==-1&&full++%50==0)logf_("viewers: none left for a newcomer (%d times, %d in use)",full,used);if(used>=top+25){top=used;logf_("viewers: %d in use of %u",used,R32(o+4));}
#else
  g_c1510(c);
#endif
}
extern "C" void g_41cd0(CPU*);OVERRIDE(41cd0){if(g_new.on){W32(c->r[13],1000);W32(c->r[13]+4,520);}g_41cd0(c);}
extern "C" void g_c5968(CPU*);OVERRIDE(c5968){uint32_t mgr=A0;W32(c->r[13]+4,3000);W32(c->r[13]+8,600);std::string dir=gs(A2);bool units=dir.find("wiianimsetstex")!=std::string::npos,mini=dir.find("minimapelems")!=std::string::npos;if(units||mini)for(int i=4;i<MAXP;i++)colorart(i);g_c5968(c);
  if(!units&&!mini)return;uint32_t tab=R32(mgr+0x54),n=R32(mgr+0x58);int cnt=0;for(uint32_t b=0;b<n;b++)for(uint32_t p=R32(tab+4*b);p;p=R32(p)){uint32_t d=R32(p+8);if(!d)continue;uint32_t h=gmalloc(12+2*OWN);memset(G+h,0,12+2*OWN);memcpy(G+h,G+d,12);int16_t m0=(int16_t)R16(d);
      for(int k=0;k<OWN;k++){int v=-1;if((int16_t)R16(d+2)>=0){if(units)v=m0==0?M_UNIT+k:m0==9?M_BLD+k:m0==15?M_TURRET+k:m0==4?M_SHEET+k:-1;else v=m0==0?5+k:-1;}W16(h+12+2*k,(uint16_t)v);}W32(p+8,h);cnt++;}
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
  uint32_t p=R32(A0+0x10);uint32_t k=p?R32(p+0x278):0;if(k<4||k>=(uint32_t)MAXP){g_26e2c(c);return;}char*s=gs(0xeebc4)+10;memcpy(s,FLAGFILE[k],8);g_26e2c(c);memcpy(s,"CP_Gray",8);}
// ---------------------------------------------------------------- sixteen players
// per player score table, the game has room for four
static uint32_t score[MAXP][24];
extern "C" void g_8588(CPU*);extern "C" void g_85c0(CPU*);extern "C" void g_85ec(CPU*);extern "C" void g_8654(CPU*);
OVERRIDE(8654){memset(score,0,sizeof score);g_8654(c);}
OVERRIDE(8588){if(!g_new.on){g_8588(c);return;}int p=(int16_t)A0,k=(int)A1;if(p>=0&&p<MAXP&&k>=0&&k<24)score[p][k]+=A2;if(p<4)g_8588(c);}
OVERRIDE(85ec){if(!g_new.on){g_85ec(c);return;}int p=(int16_t)A0,k=(int)A1;if(p>=0&&p<MAXP&&k>=0&&k<24&&(int)A2>(int)score[p][k])score[p][k]=A2;if(p<4)g_85ec(c);}
OVERRIDE(85c0){if(!g_new.on){g_85c0(c);return;}int p=(int16_t)A0,k=(int)A1;RET(p>=0&&p<MAXP&&k>=0&&k<24?score[p][k]:0);}
uint32_t newmode_stat(int p,int k){return score[p&15][k];}
// the mission is created with our player list
static void forget_held();
void groups_clear();extern "C" void g_9b484(CPU*);OVERRIDE(9b484){forget_held();groups_clear();if(!g_new.on){g_9b484(c);return;}ticks=0;call(c,0xc445c,{g_new.seed%1000000+1001});static uint32_t mem=0;if(!mem)mem=gmalloc(9*MAXP);uint32_t sp=c->r[13];bool ai=false;for(int i=0;i<g_new.n;i++){W32(mem+4*i,(uint32_t)g_new.s[i].side);W32(mem+4*MAXP+4*i,(uint32_t)g_new.s[i].color);W8(mem+8*MAXP+i,g_new.s[i].kind==2);ai|=g_new.s[i].kind==2;}
#ifdef ROBO_TEST
  if(getenv("ROBO_CALM")){ai=false;for(int i=0;i<g_new.n;i++)W8(mem+8*MAXP+i,0);}
#endif

  A2=(uint32_t)g_new.n;A3=mem;W32(sp,mem+4*MAXP);W32(sp+16,ai);W32(sp+20,mem+8*MAXP);W32(sp+24,0);g_9b484(c);}
extern "C" void g_68458(CPU*);OVERRIDE(68458){if(g_new.on)A1=(uint32_t)g_new.local;g_68458(c);}
// map loader, second half: who owns what. The original counts on its stack, four players at most
HOOK(21374,21788){if(!g_new.on)return 0;uint32_t sp=c->r[13],h=R32(sp+0xa0),world=R32(sp+0x50);int n=(int)R32(sp+0x9c);bool has[MAXP]={};int units[MAXP]={},other[MAXP]={};
  auto walk=[&](uint32_t sec,uint32_t po,uint32_t no,auto f){uint32_t p=R32(h+sec);if((int)R32(p)<=0)return;p+=4;for(int g=0;g<4000;g++){uint32_t o=R32(p+po);if(o>=1&&o<=(uint32_t)MAXP)f((int)o-1);uint32_t x=R32(p+no);if(!x)break;p=x;}};
  walk(0x14,0x10,0x18,[&](int p){has[p]=true;});walk(0x24,0x10,0x18,[&](int p){has[p]=true;});walk(0x18,0x14,0x20,[&](int p){units[p]++;});walk(0x20,0x14,0x20,[&](int p){other[p]++;});
  for(int i=0;i<n&&i<MAXP;i++){uint32_t pl=call(c,0x4933c,{world,(uint32_t)i});call(c,0x492d4,{pl,(uint32_t)units[i]});if(has[i]||units[i]>0||other[i]>0)call(c,0x8588,{(uint32_t)i,0,1});}return 1;}
// Which buildings a map forbids: the game looks for that right behind the fourth player's settings. With more players that is
// somewhere inside the fifth player's, and on some maps the construction yard and others were missing. Nothing is forbidden here.
HOOK(20d7c,20d7c){if(g_new.on)c->r[2]=0;return 0;}
// heroes: one, and a second one as soon as the flags allow 20 units
extern "C" void g_49188(CPU*);OVERRIDE(49188){if(!g_new.on){g_49188(c);return;}uint32_t p=A0;int n=0;for(int i=0;i<11;i++)n+=R8(p+0x114+i)!=0;int limit=(int16_t)R16(p+4)*6+(int16_t)R16(p+6);RET(n>=(limit>=20?2:1));}
// the list of computer/auto-pilot minds has room for four inside its owner: give it a bigger one
HOOK(20f48,20f5c){uint32_t sp=c->r[13],o=R32(sp+0x48);int n=(int)R32(sp+0x9c);if(!g_new.on||n<=4)return 0;static uint32_t b=0;if(!b)b=gmalloc(4*MAXP);memset(G+b,0,4*MAXP);W32(o+0x1c,R32(sp+0x68));W32(o+0x30,b);W32(o+0x34,b+4*(uint32_t)n);W32(o+0x38,b+4*MAXP);return 1;}
// "who is strongest" counts buildings per player in four stack slots: make room for sixteen
PATCH(b29c,e24dd014,e24dd044)
HOOK(b2cc,b2cc){for(int i=0;i<12;i++)W32(c->r[13]+20+4*i,0);return 0;}
// a computer player leads ten squads at most; more units mean more squads
extern "C" void g_19940(CPU*);OVERRIDE(19940){uint32_t o=A0;g_19940(c);if(!g_new.on)return;static uint32_t b[MAXP];static int k=0;uint32_t&u=b[k++&15];if(!u)u=gmalloc(296*81);W32(o+0xc38,u);W32(o+0xc3c,u);W32(o+0xc40,u+296*80);}
// scrap heaps and batteries: 32 in the original
extern "C" void g_d500(CPU*);OVERRIDE(d500){uint32_t o=A0;g_d500(c);if(!g_new.on)return;static uint32_t b=0;if(!b)b=gmalloc(24*600);W32(o+0x30c,b);W32(o+0x310,b);W32(o+0x314,b+24*599);}
// unit limits: the same start, six more with every further flag, nothing on top of that
HOOK(212fc,212fc){if(!g_new.on)return 0;uint32_t sp=c->r[13],h=R32(sp+0xa0),world=R32(sp+0x50),par=R32(h+0x30);int n=(int)R32(sp+0x9c);
  for(int i=0;i<n;i++){uint32_t pl=call(c,0x4933c,{world,(uint32_t)i}),q=par+32*i;int start=(int)R32(q)+2;call(c,0x49294,{pl,(uint32_t)(start-6)});call(c,0x4928c,{pl,30000});W32(pl+0x270,R32(q+24));}
  W32(h+0x30,par+32*(MAXP-4));return 0;} // (the battle's two pieces of music are among it)
// units that do not count against the limit, per player: four counters on the stack in the original
HOOK(54918,54990){if(!g_new.on)return 0;int n[MAXP]={};for(uint32_t u=R32(c->r[5]+0x2c);u;u=R32(u+0x388))if(!R32(u+0x2f0)&&!R32(u+0x308)){int p=(int16_t)R16(call(c,0x4fdc0,{u+700})+0x178);if(p>=0&&p<MAXP)n[p]++;}for(int i=0;i<(int)R32(c->r[6]);i++)call(c,0x492dc,{call(c,0x4933c,{c->r[6],(uint32_t)i}),(uint32_t)n[i&15]});return 1;}
HOOK(49558,49558){if(g_new.on)c->r[2]=c->r[3]*6;return 0;}
HOOK(495b8,495b8){if(g_new.on)c->r[1]=c->r[9]*6;return 0;}
// ---------------------------------------------------------------- finding the way on big maps
// The original guides units through at most 255 areas. Here every destination gets a distance map instead.
struct Field{int target;uint64_t stamp;std::vector<uint16_t> d;std::vector<int> b[4];uint32_t k=0;size_t left=1;};static std::vector<Field> fields;static uint64_t fclock=0;static std::vector<uint8_t> wall;static int PW=0,PH=0;static std::vector<uint8_t> open8; // which of its eight neighbours a cell can be left for (and entered from, it is the same)
static void readwalls(uint32_t pf){PW=(int)R32(pf)*16;PH=(int)R32(pf+4)*12;uint32_t b=R32(pf+8);wall.resize((size_t)PW*PH);for(int x=0;x<PW;x++)for(int y=0;y<PH;y++)wall[(size_t)y*PW+x]=R32(b+4*((uint32_t)PH*(x>>4)+y))>>(x&15)&1;fields.clear();open8.clear();}
// short-range search: its table of 8x8 blocks holds 100 of them, a big map has over 700
extern "C" void g_449b0(CPU*);OVERRIDE(449b0){if(!g_new.on){g_449b0(c);return;}static uint32_t tab=0,pool=0;if(!tab){tab=gmalloc(4*1024);pool=gmalloc(512*1024);}uint32_t o=A0;int a=((int16_t)(A1-1)>>3)+1,b=((int16_t)(A2-1)>>3)+1;W32(o+0x194,(uint32_t)a);W32(o+0x19c,(uint32_t)(a*b));W32(o+0x190,tab);W32(o+0x198,(uint32_t)b);W32(o+0x1a0,pool);W32(o+0x1a4,pool);}
extern "C" void g_468c4(CPU*);OVERRIDE(468c4){int x=(int16_t)A1,y=(int16_t)A2;g_468c4(c);if(g_new.on&&!wall.empty()&&x>=0&&y>=0&&x<PW&&y<PH){wall.clear();}}
static const int DX[8]={-1,0,1,-1,1,-1,0,1},DY[8]={-1,-1,-1,0,0,1,1,1};
static void opens(){open8.assign((size_t)PW*PH,0);for(int y=0;y<PH;y++)for(int x=0;x<PW;x++){uint8_t m=0;for(int k=0;k<8;k++){int X=x+DX[k],Y=y+DY[k];if(X<0||Y<0||X>=PW||Y>=PH||wall[(size_t)Y*PW+X])continue;if(DX[k]&&DY[k]&&(wall[(size_t)y*PW+X]||wall[(size_t)Y*PW+x]))continue;m|=1<<k;}open8[(size_t)y*PW+x]=m;}}
// distances to cell t, worked out as far as cell p; a later question from further away carries on from there
static const std::vector<uint16_t>&field(int t,int p){Field*f=nullptr;for(auto&q:fields)if(q.target==t){f=&q;break;}
  if(!f){if(fields.size()>=160){size_t o=0;for(size_t i=1;i<fields.size();i++)if(fields[i].stamp<fields[o].stamp)o=i;f=&fields[o];f->k=0;f->left=1;for(auto&q:f->b)q.clear();}else{fields.emplace_back();f=&fields.back();}f->target=t;f->d.assign((size_t)PW*PH,0xffff);f->d[t]=0;f->b[0].push_back(t);}
  f->stamp=++fclock;if(open8.empty())opens();auto&d=f->d;int go[8];for(int k=0;k<8;k++)go[k]=DY[k]*PW+DX[k];
  // straight steps cost 2, diagonal ones 3 (and never cut a corner): buckets of growing distance. Everything below k is final
  for(uint32_t&k=f->k;f->left&&d[p]>=k;k++){auto&q=f->b[k&3];for(size_t i=0;i<q.size();i++){int c=q[i];f->left--;if(d[c]!=k)continue;for(uint32_t m=open8[c];m;m&=m-1){int e=__builtin_ctz(m),n=c+go[e];uint32_t nd=k+(DX[e]&&DY[e]?3:2);if(nd<d[n]&&nd<0xfff0){d[n]=(uint16_t)nd;f->b[nd&3].push_back(n);f->left++;}}}q.clear();}return d;}
extern "C" void g_46948(CPU*);OVERRIDE(46948){if(!g_new.on){g_46948(c);return;}uint32_t pf=R32(A0+4);int x=(int16_t)A1,y=(int16_t)A2,tx=(int16_t)A3,ty=(int16_t)R32(c->r[13]);uint32_t out=R32(c->r[13]+4);if(wall.empty()||PW!=(int)R32(pf)*16)readwalls(pf);
  auto in=[&](int X,int Y){return X>=0&&Y>=0&&X<PW&&Y<PH;};if(!in(x,y)||!in(tx,ty))RET(0);
  // a blocked destination (a building, say): head for the closest free cell next to it
  auto nearfree=[&](int&X,int&Y,int fx,int fy){if(!wall[(size_t)Y*PW+X])return true;for(int r=1;r<9;r++){int bd=1<<30,bx=0,by=0;for(int dy=-r;dy<=r;dy++)for(int dx=-r;dx<=r;dx++){if(std::max(abs(dx),abs(dy))!=r||!in(X+dx,Y+dy)||wall[(size_t)(Y+dy)*PW+X+dx])continue;int d=dx*dx+dy*dy;d=d*4096+(X+dx-fx)*(X+dx-fx)+(Y+dy-fy)*(Y+dy-fy);if(d<bd){bd=d;bx=X+dx;by=Y+dy;}}if(bd<1<<30){X=bx;Y=by;return true;}}return false;};
  if(!nearfree(tx,ty,x,y)||!nearfree(x,y,tx,ty))RET(0);int p=y*PW+x;const auto&d=field(ty*PW+tx,p);if(d[p]==0xffff||d[p]<=12)RET(0);
  for(int s=0;s<7;s++){int best=d[p],bp=p,X=p%PW,Y=p/PW;for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){if((!dx&&!dy)||!in(X+dx,Y+dy))continue;int n=(Y+dy)*PW+X+dx;if(wall[n]||(dx&&dy&&(wall[(size_t)Y*PW+X+dx]||wall[(size_t)(Y+dy)*PW+X])))continue;if(d[n]<best){best=d[n];bp=n;}}if(bp==p)break;p=bp;}
  W32(out,(uint32_t)(p/PW)|(uint32_t)(p%PW)<<16);RET(1);}
// control points as a way to win are counted for two players only: here the last headquarters standing decides
extern "C" void g_412d8(CPU*);OVERRIDE(412d8){if(g_new.on)A0=0;g_412d8(c);}
// who is out and who has won. In the original losing your headquarters ends the game for you; with team mates it goes on until the
// whole side is beaten, and the whole side wins
// (the original keeps all this in bytes, one bit for each player: too small for sixteen)
static uint32_t OUTMASK=0;static uint32_t standing(CPU*c){uint32_t w=R32(0x103948),m=0;if(!w)return 0;for(uint32_t b=call(c,0x3e1b0,{w+836});b;b=call(c,0x3e1b8,{w+836,b}))if(call(c,0x3a4f8,{b})==1){uint32_t p=call(c,R32(R32(b)+0x20),{b});if(p)m|=1u<<(R16(p+0x178)&31);}return m;}
// who has a headquarters and has not given up; alone: team mates do not count
static void outcome(CPU*c,uint32_t&won,uint32_t&lost,bool alone=false){won=lost=0;const uint32_t all=(1u<<g_new.n)-1,forced=R32(0x10394c),gaveup=R32(0x103950);OUTMASK=standing(c)&~gaveup&all;uint32_t side=0;int left=0;
  for(int i=0;i<g_new.n;i++){bool in=OUTMASK>>i&1;if(!alone)for(int k=0;k<g_new.n;k++)if(g_new.s[i].side==g_new.s[k].side)in|=OUTMASK>>k&1;if(in){uint32_t b=1u<<(g_new.s[i].side&31);if(!(side&b)){side|=b;left++;}}else lost|=1u<<i;}
  if(left==1)won=all&~lost;won|=forced&all;lost&=~won;}
extern "C" void g_41a48(CPU*);OVERRIDE(41a48){if(!g_new.on){g_41a48(c);return;}uint32_t w,l;outcome(c,w,l);RET(l>>(A0&31)&1);}
extern "C" void g_41a84(CPU*);OVERRIDE(41a84){if(!g_new.on){g_41a84(c);return;}uint32_t w,l;outcome(c,w,l);RET(w!=0);}
HOOK(9b198,9b168){if(!g_new.on)return 0;uint32_t w,l,me=1u<<g_new.local;outcome(c,w,l);if(w&me){if(!(R32(0x10394c)&me))call(c,0x55c64,{});W32(c->r[5],1);}else if(l&me||w){if(w)call(c,0x55c88,{});W32(c->r[5],2);}return 1;}
// the players' sides and colours are copied to a place for four of them, over other things behind it
HOOK(41df8,41f80){if(!g_new.on)return 0;for(int i=0;i<g_new.n&&i<4;i++)W32(0x103954+4*i,(uint32_t)g_new.s[i].color);return 1;}
// ---------------------------------------------------------------- playing together
static uint32_t aiA=1,aiB=0;extern "C" void g_dde8(CPU*);OVERRIDE(dde8){aiA=A1;aiB=A2;if(g_verbose)logf_("computer player %d (%d,%d)",A0,A1,A2);g_dde8(c);} // gives a player a computer mind
static uint32_t state(CPU*c){uint32_t h=R32(0x10d7b4),w=R32(0x103948);for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});for(int k=0;k<5;k++)h=h*31+R16(p+2*k);h=h*31+R32(p+288)+R32(p+292)*7;}return h;}
static void leave(CPU*c,int p){if(p<0||p>=g_new.n||g_new.s[p].kind!=1)return;g_new.s[p].kind=2;ui_toast(std::string(g_new.s[p].name)+" left, the computer takes over");call(c,0xdde8,{(uint32_t)p,aiA,aiB});}
#ifdef ROBO_TEST
static void rich(CPU*c){if(!getenv("ROBO_RICH"))return;uint32_t w=R32(0x103948);if(ticks%30==0&&w)for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});if(i!=g_new.local&&!getenv("ROBO_RICHALL"))continue;W32(p+292,900);W32(p+288,900);int v=atoi(getenv("ROBO_RICH"));if(FILE*f=fopen("/tmp/flags","r")){if(fscanf(f,"%d",&v)){}fclose(f);}W16(p+4,(uint16_t)v);}}
#endif
// ---------------------------------------------------------------- PC: robots chosen with the mouse
// Sergeant Payne's ability shows the way: a robot given the game's "under command" behaviour (e238) takes orders like a hero.
// It holds the place it was sent to until its player puts down an Action or Defend flag; then it goes back to its squad.
// Medics hold their place too: they look after the wounded around it, and stay a little behind when sent at an enemy.
// fight: on an attack move; job: what a hero (or the leader of a group) was doing then, 0 for plain robots; foe: whom it is after
struct Held{uint32_t h,owner,at;bool medic,there;int still;uint32_t was;bool fight=false;uint32_t job=0,foe=0,foeId=0,skip=0;bool quiet=false;int lull=0;};static std::vector<Held> held;static uint32_t heldWorld=0;uint32_t newmode_ticks(){return (uint32_t)ticks;}void heroes_new_battle();void ai_new_battle();static void forget_held(){heroes_new_battle();ai_new_battle();held.clear();heldWorld=0;}   // a new battle
static bool testOld(){
#ifdef ROBO_TEST
  return getenv("NOSPREAD")!=nullptr;
#endif
  return false;}
uint32_t cmd_world(){uint32_t o=R32(0xfc734);uint32_t w=o?R32(o+0x18):0;if(w!=heldWorld){heldWorld=w;held.clear();heroes_new_battle();}return w;}
uint32_t unit_of(CPU*c,uint32_t h){uint32_t w=cmd_world();if(!w||!h)return 0;static uint32_t t=0;if(!t)t=gmalloc(16);W32(t,0);call(c,0x53554,{t,w+700,h});uint32_t u=R32(t);if(!u)return 0;return call(c,R32(R32(u)+0x20),{u})==R32(t+4)?u:0;}
uint32_t unit_job(uint32_t u){uint32_t k=R32(u+0x24);return k&&R32(k+0x20)<R32(k+0x24)?R32(R32(R32(k+0x20))):0;}   // the first behaviour: tells builders and heroes apart
static const uint32_t JOB_HERO=0xf7db0,JOB_BUILDER=0xf7f3c,JOB_HELD=0xf7d50,JOB_SQUAD=0xf7f00;
int unit_class(uint32_t u){uint32_t r=R32(R32(u+0x2c)+0x30);return r?(int)R32(r+0x68):0;}   // from its type, so it never changes: 1 soldiers and such, 2 medic, 3 builder, 0 hero
int unit_kind(CPU*c,uint32_t u){return (int)call(c,0x4fe7c,{R32(u+0x2c)});}   // 0: a plain robot, others: which hero
// Everybody in Sergeant Payne's group shares one record; it names the leader. The group goes where its leader is sent
static uint32_t squad_leader(CPU*c,uint32_t u,uint32_t w){uint32_t l=R32(R32(R32(R32(u+0x24)+0x20))+0x3c);if(l)for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q}))if(q==l)return l;return 0;}
static uint32_t goal_of(uint32_t){uint32_t o=R32(0xfc734);return o?R32(o+0x14):0;}   // the battle's shared route planner, the same one every squad uses
static void release(CPU*c,size_t i){uint32_t u=unit_of(c,held[i].h);if(u&&unit_job(u)==JOB_HELD)call(c,0x4faf4,{R32(u+0x24),u});held.erase(held.begin()+(long)i);}
static void walk(CPU*c,uint32_t u,uint32_t at,uint32_t w){uint32_t k=call(c,0x4efe4,{R32(u+0x24)});if(k)call(c,R32(R32(k)+4),{k,at,R32(w+0x134)});}
enum{GO,GO_ATTACK,GO_FIGHT};   // walk there; there is an enemy there; fight everything on the way
// a hero, or the leader of a group, on an attack move: nobody has to be taken under command first
static void march(CPU*c,uint32_t h,uint32_t u,uint32_t at,uint32_t w){size_t e=0;while(e<held.size()&&held[e].h!=h)e++;if(e==held.size())held.push_back({h,R32(u+780),at,false,false,0,0});Held&x=held[e];x.at=at;x.still=0;x.there=false;x.fight=true;x.job=unit_job(u);x.foe=x.skip=0;walk(c,u,at,w);}
// A plain move: no eye for enemies until it is there. "at" is the place
static void calm(CPU*c,uint32_t h,uint32_t u,uint32_t at){size_t e=0;while(e<held.size()&&held[e].h!=h)e++;if(e==held.size())held.push_back({h,R32(u+780),at,false,false,0,0});Held&x=held[e];x.at=at;x.still=0;x.there=false;x.fight=false;x.quiet=true;x.foe=x.skip=0;const uint32_t j=unit_job(u);x.job=j==JOB_HELD?0:j;
  const uint32_t b=R32(R32(R32(u+0x24)+0x20));if(j==JOB_HELD||j==JOB_HERO){W32(b+0x24,0);W32(b+0x28,~0u);W8(b+0x34,0);}   // the enemy it had in mind
  const uint32_t kb=R32(u+0x24),l=R32(kb+0x20);if(R32(kb+0x24)-l>4&&R32(R32(l+4))==0xf8724)call(c,0x4fa74,{kb,u});}   // and the fight it is in
static bool quiet(CPU*c,uint32_t u){if(held.empty())return false;bool any=false;for(auto&h:held)any|=h.quiet;if(!any)return false;static uint32_t t=0;if(!t)t=gmalloc(8);call(c,0x4bf50,{t,u});const uint32_t h=R32(t);for(auto&x:held)if(x.h==h)return x.quiet;return false;}
static bool sending=false;
// the game takes a hero's order as "attack that" when an enemy stands within two cells of the spot, or a building within three
static bool foe_near(CPU*c,uint32_t u,uint32_t at){const uint32_t w=cmd_world(),me=R32(u+780);for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q}))if(call(c,0x49158,{me,R32(q+0x308)})==1&&(int)call(c,0x466e8,{R32(q+0x50),at})<=2)return true;
  for(uint32_t b=call(c,0x3e1b0,{w+0x344});b;b=call(c,0x3e1b8,{w+0x344,b}))if(call(c,0x49158,{me,call(c,R32(R32(b)+0x20),{b})})==1&&(int)call(c,0x466e8,{call(c,0x3a75c,{b}),at})<=3)return true;return false;}
static void hold(CPU*c,uint32_t pos,const uint32_t*hs,int n,int first=0,int how=GO){uint32_t w=cmd_world();if(!w)return;const bool attack=how==GO_ATTACK;
  static uint32_t b=0;if(!b)b=gmalloc(32);
  std::vector<uint32_t> led;auto send=[&](uint32_t h,uint32_t at){W32(b,4);W32(b+4,h);W32(b+8,at);W32(b+12,0xffffffff);sending=true;call(c,0x58638,{0x103b7c,b});sending=false;};
  for(int i=0;i<n;i++){uint32_t u=unit_of(c,hs[i]),j=u?unit_job(u):0;if(!u||j==JOB_BUILDER||unit_class(u)==3)continue;int had=-1;for(size_t e=0;e<held.size();e++)if(held[e].h==hs[i])had=(int)e;bool medic=unit_class(u)==2;
    if(j==JOB_SQUAD){uint32_t l=squad_leader(c,u,w);if(!l||std::find(led.begin(),led.end(),l)!=led.end())continue;led.push_back(l);call(c,0x4bf50,{b+16,l});if(how==GO_FIGHT)march(c,R32(b+16),l,pos,w);else send(R32(b+16),pos);continue;}
    const bool hero=unit_kind(c,u)!=0;if(!hero&&j!=JOB_HELD){uint32_t goal=goal_of(R32(u+780));if(!goal)continue;call(c,0xe238,{u,w,goal});}
    static const int8_t SP[][2]={{0,0},{1,0},{0,1},{-1,0},{0,-1},{1,1},{-1,1},{1,-1},{-1,-1},{2,0},{0,2},{-2,0},{0,-2},{2,1},{1,2},{-2,1},{-1,2},{2,-1},{1,-2},{-2,-1},{-1,-2},{2,2},{-2,2},{2,-2},{-2,-2}};int k=(first+i)%25;  // a loose crowd, two cells apart
    uint32_t at=(uint32_t)(uint16_t)((int)(pos>>16)+2*SP[k][0])<<16|(uint16_t)((int)(int16_t)pos+2*SP[k][1]);if(hero){if(how==GO_FIGHT)march(c,hs[i],u,at,w);else if(how==GO){call(c,0x368fc,{u,1});calm(c,hs[i],u,at);walk(c,u,at,w);}else send(hs[i],at);continue;}
    if(medic&&attack){uint32_t p=R32(u+0x50);int px=(int)(p>>16),py=(int)(int16_t)p,ax=(int)(at>>16),ay=(int)(int16_t)at,dx=px-ax,dy=py-ay,d=std::max(abs(dx),abs(dy));if(d>4){dx=dx*4/d;dy=dy*4/d;}at=(uint32_t)(uint16_t)(ax+dx)<<16|(uint16_t)(ay+dy);}   // four steps behind the others
    if(had<0){held.push_back({hs[i],R32(u+780),at,medic,false,0,0});had=(int)held.size()-1;}{Held&e=held[(size_t)had];e.at=at;e.still=0;e.there=false;e.fight=how==GO_FIGHT;e.quiet=false;e.foe=e.skip=0;}
    // the usual order turns into an attack when an enemy is near the spot: a medic is only ever told to walk
    if(!medic&&how==GO){call(c,0x368fc,{u,1});calm(c,hs[i],u,at);}if(medic||how!=GO_ATTACK)walk(c,u,at,w);else send(hs[i],at);}}
// the game tells a robot that it sees an enemy, and that somebody shoots at it
// A medic does not listen: it would leave the wounded and go for the enemy itself
static bool deaf(CPU*c,uint32_t u){
#ifdef ROBO_TEST
  if(getenv("OLDMED"))return quiet(c,u);
#endif
  return unit_class(u)==2||quiet(c,u);}
extern "C" void g_e4d4(CPU*);OVERRIDE(e4d4){const uint32_t a=A0,b=A1,d=A2;if(deaf(c,R32(a+0x18))){A0=1;return;}A0=a;A1=b;A2=d;g_e4d4(c);}
extern "C" void g_e4f8(CPU*);OVERRIDE(e4f8){const uint32_t a=A0,b=A1,d=A2;if(deaf(c,R32(a+0x18))){A0=1;return;}A0=a;A1=b;A2=d;g_e4f8(c);}
// robots under command look for a target now and then: not the medics
HOOK(e624,e630){return true;}   // they had no eye for heroes
HOOK(e5c4,e5bc){
#ifdef ROBO_TEST
  if(getenv("OLDWAY"))return 0;
#endif
  const uint32_t u=R32(c->r[5]+0x18);if(unit_class(u)==2)return true;uint32_t keep[16];memcpy(keep,c->r,sizeof keep);const bool q=quiet(c,u);memcpy(c->r,keep,sizeof keep);return q;}
// ... and try a hero's special attack first, which plain robots have no energy for ("Not enough EP")
void leader_shout(CPU*,uint32_t);extern "C" void g_8e4c(CPU*);OVERRIDE(8e4c){leader_shout(c,A0);
#ifdef ROBO_TEST
  if(getenv("OLDWAY")){g_8e4c(c);return;}
#endif
  if(!unit_kind(c,A0)){A0=0;return;}g_8e4c(c);}
// every few steps: forget the fallen, and let medics go once they are there
#ifdef ROBO_TEST
// make one soldier an enemy (file /tmp/turncoat), and say what everybody does
static void foe_probe(CPU*c){if(!getenv("UNITLOG"))return;uint32_t w=cmd_world();if(!w)return;if(g_new.on&&ticks%30==0){std::string q;const uint32_t me=call(c,0x41c54,{});char z[60];for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==me&&unit_class(u)!=3&&!unit_kind(c,u)){snprintf(z,60," %x:%d,%d:%d",u&0xfffff,(int)R32(u+0x50)>>16,(int)(int16_t)R32(u+0x50),(int)(R32(R32(u+0x24)+0x24)-R32(R32(u+0x24)+0x20))/4);q+=z;}logf_("ARMY%s",q.c_str());}static uint32_t n=0,foe=0;n++;uint32_t me=call(c,0x41c54,{});
  if(FILE*f=fopen("/tmp/wound","r")){fclose(f);remove("/tmp/wound");int k=0;for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q}))if(R32(q+780)==me)W32(R32(q+0x2c)+0xc,(uint32_t)(5+3*k++));}
  if(FILE*f=fopen("/tmp/turncoat","r")){fclose(f);remove("/tmp/turncoat");uint32_t mw=R32(0x103948),en=0;for(uint32_t i=0;i<4&&!en;i++){uint32_t p=call(c,0x4933c,{mw+292,i});if(p&&p!=me)en=p;}
    for(uint32_t u=call(c,0x52e7c,{w+700});u&&en;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==me&&(unit_job(u)==0xf8034||(unit_job(u)==0xf7d50&&unit_class(u)==1))){W32(u+780,en);W32(R32(u+0x2c)+0xc,900);if(R32(R32(u+0x2c)+0x4c)==me)W32(R32(u+0x2c)+0x4c,en);foe=u;logf_("FOE %x at %d,%d",u,(int)R32(u+0x58),(int)R32(u+0x5c));break;}}
  if(FILE*f=fopen("/tmp/hurt","r")){fclose(f);remove("/tmp/hurt");for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==me&&unit_class(u)==1&&unit_job(u)==0xf7d50){W32(R32(u+0x2c)+0xc,9);foe=u;}}
  if(foe&&n%40==0){std::string q;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){uint32_t kb=R32(u+0x24);if(unit_job(u)==0xf7f3c)continue;char y[80];snprintf(y,80," | %x%s hp %d %d,%d",u&0xffff,R32(u+780)==me?"":"*",(int)R32(R32(u+0x2c)+0xc),(int)R32(u+0x58),(int)R32(u+0x5c));q+=y;for(uint32_t p=R32(kb+0x20);p<R32(kb+0x24)&&p<R32(kb+0x20)+40;p+=4){char z[12];snprintf(z,12," %x",R32(R32(p)));q+=z;}}logf_("FIGHT%s",q.c_str());}}
#endif
void units_command(CPU*c,uint32_t pos,const std::vector<uint32_t>&hs,int how);
// ---- attack move. Whoever comes near on the way, robot or building, is dealt with first; then on towards the goal
struct Foe{uint32_t t,id;int x,y;bool house;};
static uint32_t at_foe(uint32_t u){const uint32_t kb=R32(u+0x24),l=R32(kb+0x20);for(uint32_t p=l;p<R32(kb+0x24);p+=4)if(R32(R32(p))==0xf8724)return R32(R32(p)+4);return 0;}   // whom he is shooting at
static std::vector<Foe> foes(CPU*c,uint32_t owner,uint32_t w){std::vector<Foe> v;auto id=[&](uint32_t t){return call(c,R32(R32(t)+4),{t});};
  for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q})){if((int)R32(R32(q+0x2c)+0xc)<=0||call(c,0x49158,{owner,R32(q+780)})!=1)continue;uint32_t t=R32(q+0x50);v.push_back({q+0xc,id(q+0xc),(int)(t>>16),(int)(int16_t)t,false});}
  for(uint32_t b=call(c,0x3e1b0,{w+0x344});b;b=call(c,0x3e1b8,{w+0x344,b})){if(call(c,0x49158,{owner,call(c,R32(R32(b)+0x20),{b})})!=1)continue;uint32_t t=call(c,0x3a75c,{b});v.push_back({b,id(b),(int)(t>>16),(int)(int16_t)t,true});}return v;}
static void fight(CPU*c,Held&h,uint32_t u,const std::vector<Foe>&v,uint32_t w){const uint32_t p=R32(u+0x50),kb=R32(u+0x24);const int px=(int)(p>>16),py=(int)(int16_t)p,far=std::max(abs(px-(int)(h.at>>16)),abs(py-(int)(int16_t)h.at));
  const bool idle=R32(kb+0x24)-R32(kb+0x20)<=4;if(p==h.was)h.still++;else h.still=0;h.was=p;auto off=[&](const Foe&f){return std::max(0,std::max(abs(f.x-px),abs(f.y-py))-(f.house?2:0));};
  // a hero picks somebody else now and then, that counts as well
  const uint32_t shot=at_foe(u);h.lull=shot?0:h.lull+1;if(shot&&shot!=h.foe)for(auto&f:v)if(f.t==shot){h.foe=shot;h.foeId=f.id;}
  const Foe*now=nullptr;if(h.foe)for(auto&f:v)if(f.t==h.foe&&f.id==h.foeId&&call(c,R32(R32(f.t)+0x10),{f.t,R32(u+0x2c)}))now=&f;/* a hero who makes himself invisible is lost */const bool lost=h.foe&&!now;
  if(now&&off(*now)>8&&(h.still>30||off(*now)>13)){h.skip=h.foe;now=nullptr;}      // out of reach, or gone for good: not worth it
  // whom to go for: whoever is within range already, else the nearest. One that is being shot at is finished off first, but nobody runs after
  // one that backs away while others stand nearer
  int reach=(int)call(c,0x50e20,{R32(u+0x2c)});
#ifdef ROBO_TEST
  if(getenv("OLDPICK"))reach=9999;
#endif
  auto cost=[&](const Foe&f){const int d=off(f);return (f.house?40:0)+(d<=reach?0:10)+d;};
  if(!now||now->house||off(*now)>reach){const Foe*best=nullptr;int bd=1000;for(auto&f:v){if((f.t==h.skip&&off(f)>reach)||(now&&f.t==now->t)||(now&&now->house&&f.house))continue;const int d=cost(f);if(d<bd&&off(f)<=(f.house?7:9)&&call(c,R32(R32(f.t)+0x10),{f.t,R32(u+0x2c)})){bd=d;best=&f;}}
    if(best&&now&&!now->house&&bd+2>cost(*now))best=nullptr;
#ifdef ROBO_TEST
    if(!best&&getenv("UNITLOG")&&ticks%64==0)for(auto&f:v)if(f.house)logf_("HOUSE for %x at %d,%d: %x at %d,%d off %d ok %d; idle %d still %d there %d",u&0xffff,px,py,f.t&0xffff,f.x,f.y,off(f),(int)call(c,R32(R32(f.t)+0x10),{f.t,R32(u+0x2c)}),idle,h.still,h.there);
    if(best&&getenv("UNITLOG"))logf_("FIGHTS %x (%d,%d) after %s %x at %d,%d, %d away",u&0xffff,px,py,best->house?"building":"robot",best->t&0xffff,best->x,best->y,off(*best));
#endif
    if(best){const uint32_t l=R32(kb+0x20);if(shot&&shot!=best->t&&R32(kb+0x24)-l>4&&R32(R32(l+4))==0xf8724)call(c,0x4fa74,{kb,u});   // else it would first finish with the other one
      h.foe=best->t;h.foeId=best->id;h.still=h.lull=0;uint32_t k=call(c,0x4efe4,{kb});if(k)call(c,R32(R32(k)+0xc),{k,best->t,(uint32_t)(uint16_t)best->x<<16|(uint16_t)best->y});return;}}
  if(now){if((idle&&h.still>3)||(h.lull>3&&off(*now)<=reach)){h.still=h.lull=0;uint32_t k=call(c,0x4efe4,{kb});if(k)call(c,R32(R32(k)+0xc),{k,now->t,(uint32_t)(uint16_t)now->x<<16|(uint16_t)now->y});}return;}
  const bool had=lost||h.foe;h.foe=0;if(far<=1||(!had&&idle&&h.still>20))h.there=true;if(h.there?far>3&&idle:had||(idle&&h.still>1))walk(c,u,h.at,w);}
// medics on an attack move keep a few steps behind the nearest of the others, wherever the fighting holds them up
static void follow(CPU*c,Held&h,uint32_t u){const uint32_t p=R32(u+0x50),kb=R32(u+0x24);const bool healing=h.there&&R32(kb+0x24)-R32(kb+0x20)>4;const int px=(int)(p>>16),py=(int)(int16_t)p;int bd=1000,x=0,y=0;for(auto&o:held){if(o.medic||!o.fight||o.owner!=h.owner)continue;uint32_t q=unit_of(c,o.h);if(!q)continue;uint32_t t=R32(q+0x50);int qx=(int)(t>>16),qy=(int)(int16_t)t,d=std::max(abs(qx-px),abs(qy-py));if(d<bd){bd=d;x=qx;y=qy;}}
  if(bd==1000||(healing&&bd<=10))return;const int ax=(int)(h.at>>16),ay=(int)(int16_t)h.at;if(std::max(abs(x-ax),abs(y-ay))<=4)return;if(bd>3){x+=(px-x)*3/bd;y+=(py-y)*3/bd;}else{x=px;y=py;}h.at=(uint32_t)(uint16_t)x<<16|(uint16_t)y;h.there=false;h.still=0;walk(c,u,h.at,cmd_world());}
#ifdef ROBO_TEST
// /tmp/amove "x y [h]": my whole army (h: heroes too) on an attack move. And who walks past an enemy without fighting him?
static void amove_probe(CPU*c){static const char*on=getenv("UNITLOG");const uint32_t w=cmd_world();if(!on||!w)return;const uint32_t me=call(c,0x41c54,{});static uint32_t t=0;if(!t)t=gmalloc(8);auto hnd=[&](uint32_t u){call(c,0x4bf50,{t,u});return R32(t);};
  static const std::string an=getenv("AMV")?getenv("AMV"):"/tmp/amove";if(FILE*f=fopen(an.c_str(),"r")){int x=0,y=0;char h=0;const int k=fscanf(f,"%d %d %c",&x,&y,&h);fclose(f);remove(an.c_str());if(!x)for(auto&q:foes(c,me,w))if(q.house){x=q.x;y=q.y;break;}std::vector<uint32_t> v;for(uint32_t u=call(c,0x52e7c,{w+700});u&&k>1;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==me&&unit_class(u)!=3&&(h||!unit_kind(c,u)))v.push_back(hnd(u));logf_("AMOVE %d robots to %d,%d",(int)v.size(),x,y);for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q}))if(unit_kind(c,q))logf_("HEROREC %x kind %d +2f0 %x +308 %x owner %x me %x canattack %d",q&0xfffff,unit_kind(c,q),R32(q+0x2f0),R32(q+0x308),R32(q+780),me,call(c,R32(R32(q+0xc)+0x10),{q+0xc,R32(q+0x2c)}));if(!v.empty())units_command(c,(uint32_t)x<<16|(uint32_t)y,v,2);}
  struct St{int near=0;uint32_t foe=0;int fought=0,past=0,ticks=0;bool said=false;};static std::map<uint32_t,St> st;static uint32_t lw=0;if(w!=lw){lw=w;st.clear();}
  static std::map<uint32_t,uint32_t> lastT;if(ticks%4)return;std::vector<Foe> v;for(auto&h:held){if(!h.fight||h.medic||h.owner!=me)continue;if(v.empty())v=foes(c,me,w);const uint32_t u=unit_of(c,h.h);if(!u)continue;const uint32_t p=R32(u+0x50),T=at_foe(u);const int px=(int)(p>>16),py=(int)(int16_t)p;const Foe*b=nullptr;int bd=99;for(auto&f:v){if(f.house)continue;const int d=std::max(abs(f.x-px),abs(f.y-py));if(d<bd&&call(c,R32(R32(f.t)+0x10),{f.t,R32(u+0x2c)})){bd=d;b=&f;}}
    if(T!=lastT[h.h]){int d=-1;const char*k="?";int hero=0;for(auto&f:v)if(f.t==T){d=std::max(abs(f.x-px),abs(f.y-py));k=f.house?"house":"robot";if(!f.house)hero=unit_kind(c,T-0xc);}logf_("TARGET %x%s at %d,%d -> %x %s%s dist %d (nearest %x at %d) held foe %x",u&0xfffff,unit_kind(c,u)?" HERO":"",px,py,T&0xfffff,T?k:"none",hero?" hero":"",d,b?b->t&0xfffff:0,bd,h.foe&0xfffff);lastT[h.h]=T;}
    if(T&&b&&T!=b->t){int d=-1;bool hs=false;for(auto&f:v)if(f.t==T){d=std::max(abs(f.x-px),abs(f.y-py));hs=f.house;}const int rg=(int)call(c,0x50e20,{R32(u+0x2c)});static std::map<uint32_t,int> cn;int&k=cn[h.h];if((d>rg||hs)&&bd<=d-3){k+=4;if(k==32)logf_("CHASE %x at %d,%d range %d after %x %s dist %d, but %x%s at %d",u&0xfffff,px,py,rg,T&0xfffff,hs?"house":"robot",d,b->t&0xfffff,unit_kind(c,b->t-0xc)?" hero":"",bd);}else k=0;}
    St&s=st[h.h];if(b&&bd<=6&&!T){if(s.foe!=b->t){s.foe=b->t;s.near=0;s.said=false;}s.near+=4;if(s.near>=60&&!s.said){s.said=true;logf_("PASSES %x%s at %d,%d by %x%s at %d,%d dist %d; h.foe %x skip %x there %d still %d stack %d stun %d %d job %x",u&0xfffff,unit_kind(c,u)?" HERO":"",px,py,b->t&0xfffff,unit_kind(c,b->t-0xc)?" hero":"",b->x,b->y,bd,h.foe&0xfffff,h.skip&0xfffff,h.there,h.still*10+(int)call(c,0x50e20,{R32(u+0x2c)}),(int)(R32(R32(u+0x24)+0x24)-R32(R32(u+0x24)+0x20))/4,(int)R32(R32(u+0x2c)+0xb4),(int)R32(R32(u+0x2c)+0xc8),unit_job(u));}}else{s.near=0;s.said=false;}}}
#endif
#ifdef ROBO_TEST
// does any medic of anybody go for an enemy?
static void medic_probe(CPU*c){static const char*on=getenv("UNITLOG");const uint32_t w=cmd_world();if(!on||!w||ticks%5)return;static std::map<uint32_t,uint32_t> was;static int n=0,seen=0;seen=0;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(unit_class(u)!=2)continue;seen++;const uint32_t T=at_foe(u);if(T!=was[u]&&T){bool foe=false;for(auto&f:foes(c,R32(u+780),w))foe|=f.t==T;if(foe){n++;logf_("MEDICFIGHT %d: %x of player %d job %x after %x",n,u&0xfffff,(int)(int16_t)R16(R32(u+780)+0x178),unit_job(u),T&0xfffff);}}was[u]=T;}if(ticks%900==0)logf_("MEDICS %d alive, %d attacks so far",seen,n);}
#endif
#ifdef ROBO_TEST
// what one flame of a Pyro takes from whom
static void pyro_probe(CPU*c){static const char*on=getenv("UNITLOG");const uint32_t w=cmd_world();if(!on||!w)return;static std::map<uint32_t,int> hp;static std::map<int,int> hist;static int shots=0,hits=0,sum=0,heals=0;std::map<uint32_t,int> nw;std::vector<std::array<int,3>> py;struct D{int x,y,o,d;};std::vector<D> drop;for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){const int h=(int)R32(R32(u+0x2c)+0xc),x=(int)R32(u+0x58),y=(int)R32(u+0x5c),o=(int16_t)R16(R32(u+780)+0x178);nw[u]=h;auto i=hp.find(u);if(i!=hp.end()&&i->second-h>=10)drop.push_back({x,y,o,i->second-h});if(i!=hp.end()&&h>i->second&&i->second>0)heals++;if(unit_kind(c,u)==5&&at_foe(u))py.push_back({x,y,o});}
  if(ticks%900==0)logf_("HEALED %d times",heals);hp.swap(nw);for(auto&p:py){int n=0;for(auto&d:drop)if(d.o!=p[2]&&abs(d.x-p[0])<170&&abs(d.y-p[1])<170){n++;hist[d.d]++;sum+=d.d;}if(n){shots++;hits+=n;}}if(ticks%900==0&&shots){std::string q;for(auto&e:hist)q+=" "+std::to_string(e.first)+"x"+std::to_string(e.second);logf_("PYRO %d flames hit %d robots, %d damage:%s",shots,hits,sum,q.c_str());}}
#endif
static void held_tick(CPU*c){
#ifdef ROBO_TEST
  pyro_probe(c);medic_probe(c);
  foe_probe(c);amove_probe(c);
#endif
  static uint32_t n=0;n=g_new.on?ticks:n+1;if(held.empty()||n%8||!cmd_world())return;const uint32_t w=cmd_world();std::map<uint32_t,std::vector<Foe>> all;for(size_t i=0;i<held.size();){Held&h=held[i];uint32_t u=unit_of(c,h.h);if(!u||(h.job?!(h.fight||h.quiet)||unit_job(u)!=h.job:unit_job(u)!=JOB_HELD)){held.erase(held.begin()+(long)i);continue;}   // gone, or in Sergeant Payne's group now
  i++;if(h.fight&&!h.medic){auto f=all.find(h.owner);if(f==all.end())f=all.emplace(h.owner,foes(c,h.owner,w)).first;fight(c,h,u,f->second,w);continue;}if(h.quiet){const uint32_t p=R32(u+0x50),kb=R32(u+0x24);const int far=std::max(abs((int)(p>>16)-(int)(h.at>>16)),abs((int)(int16_t)p-(int)(int16_t)h.at));if(p==h.was)h.still++;else h.still=0;h.was=p;if(far<=1||h.still>12){h.quiet=false;h.there=true;}else if(h.still==3&&R32(kb+0x24)-R32(kb+0x20)<=4)walk(c,u,h.at,w);continue;}
  if(!h.medic)continue;if(h.fight)follow(c,h,u);const uint32_t p=R32(u+0x50),kb=R32(u+0x24);const int px=(int)(p>>16),py=(int)(int16_t)p,ax=(int)(h.at>>16),ay=(int)(int16_t)h.at,far=std::max(abs(px-ax),abs(py-ay));const bool idle=R32(kb+0x24)-R32(kb+0x20)<=4;
  if(p==h.was)h.still++;else h.still=0;h.was=p;if(!h.there){if(far<=1||h.still>12)h.there=true;else continue;}
  if(!idle){if(far>12)walk(c,u,h.at,w),h.there=false;continue;}                       // healing, or on the way to somebody: not across the whole map
  // the nearest wounded friend around its place
  uint32_t best=0;int bd=1000;for(uint32_t q=call(c,0x52e7c,{w+700});q;q=call(c,0x52ee8,{w+700,q})){if(q==u||call(c,0x49158,{R32(q+780),h.owner})==1||(int)R32(R32(q+0x2c)+0xc)<=0)continue;uint32_t t=R32(q+0x50);int qx=(int)(t>>16),qy=(int)(int16_t)t;if(std::max(abs(qx-ax),abs(qy-ay))>9)continue;int d=std::max(abs(qx-px),abs(qy-py));if(d<bd&&call(c,0x50644,{R32(q+0x2c)})){bd=d;best=q;}}
  if(best)call(c,0x24c24,{u,best,R32(w+0x134)});else if(far>3&&h.still>2)walk(c,u,h.at,w);}}
// The route finder takes 64 requests at a time and refuses the rest. A refused robot asks again at once, is refused again, and so
// on until the stack runs into other memory: with big armies the game crashed. After a few refusals it now stands for a moment
static int askDepth=0;extern "C" void g_253e4(CPU*);OVERRIDE(253e4){if(askDepth>=3){A1=0x1000;call(c,0x42778,{A0,A1});return;}askDepth++;g_253e4(c);askDepth--;}
// ---------------------------------------------------------------- room to stand
// The original lets robots stand in one spot. Those that stand and overlap are eased apart, a pixel at a time, onto ground they can
// walk on. Those that walk drift into lanes of their own: the robot and the spot it is heading for move together (the game keeps
// a side step for each robot, at +0x40), so it goes on in the same direction and its walk is not interrupted; and one that walks
// right behind another goes a little slower. Nobody is pushed by somebody passing through.
static bool walkable(CPU*c,int tx,int ty,uint32_t map){if(tx<0||ty<0)return false;static uint32_t o=0;if(!o)o=gmalloc(8);const uint32_t cell=(uint32_t)(uint16_t)tx<<16|(uint16_t)ty;W32(o,0);return call(c,0x45c44,{cell,map,o})&&R32(o)==cell;}
static void spread(CPU*c){if(ticks%3||!cmd_world())return;const uint32_t w=cmd_world(),map=R32(w+0x134);struct P{uint32_t g;int x,y,px,py,sx,sy;bool walk,hold;};static std::vector<P> v;v.clear();static std::vector<int> next;static std::map<int,int> cell;cell.clear();
  auto sign=[](int d){return d>0?1:d<0?-1:0;};
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(unit_class(u)==3||(int)R32(R32(u+0x2c)+0xc)<=0)continue;uint32_t g=R32(u+0x28);P p={g,(int)R32(g+0x24),(int)R32(g+0x28),0,0,0,0,R8(g+0x2c)!=0,false};
    if(p.walk){uint32_t t=R32(g+0x20);p.sx=sign((int)(t>>16)*16+8+(int)R32(g+0x40)-p.x);p.sy=sign((int)(int16_t)t*16+8+(int)R32(g+0x44)-p.y);}v.push_back(p);}
  const int DX=28,DY=22;next.assign(v.size(),-1);
  for(size_t i=0;i<v.size();i++){P&a=v[i];const int cx=a.x/DX,cy=a.y/DY;for(int oy=-1;oy<=1;oy++)for(int ox=-1;ox<=1;ox++){auto f=cell.find((cy+oy)*4096+cx+ox);if(f==cell.end())continue;for(int k=f->second;k>=0;k=next[(size_t)k]){P&b=v[(size_t)k];int dx=a.x-b.x,dy=a.y-b.y;const int far=dx*dx*DY*DY+dy*dy*DX*DX,all=DX*DX*DY*DY;if(far>=all)continue;
        const bool still=!a.walk&&!b.walk;if(still&&far*4>=all*3)continue;        // close enough to fine: leave them be instead of shuffling for ever
        const int along=a.sx*b.sx+a.sy*b.sy;if(a.walk&&b.walk&&along>0){int q=dx*(a.sx+b.sx)+dy*(a.sy+b.sy);if(q<0)a.hold=true;else if(q>0)b.hold=true;else a.hold=true;}
        if(!dx&&!dy){dx=i%3==0?1:i%3==1?-1:0;dy=i%2?1:-1;}int sx=sign(dx),sy=sign(dy);if(abs(dx)>3*abs(dy))sy=0;else if(abs(dy)>3*abs(dx))sx=0;
        if(still||a.walk){a.px+=sx;a.py+=sy;}if(still||b.walk){b.px-=sx;b.py-=sy;}}}
    int key=cy*4096+cx;auto f=cell.find(key);next[i]=f==cell.end()?-1:f->second;cell[key]=(int)i;}
  for(auto&a:v){int sx=sign(a.px),sy=sign(a.py);const uint32_t g=a.g;
    if(a.walk){if(ticks%6)continue;int ox=(int)R32(g+0x40),oy=(int)R32(g+0x44);if(abs(ox+sx)>7)sx=0;if(abs(oy+sy)>7)sy=0;W32(g+0x40,(uint32_t)(ox+sx));W32(g+0x44,(uint32_t)(oy+sy));
      if(a.hold&&ticks%12==0){sx-=a.sx;sy-=a.sy;}W32(g+0x24,(uint32_t)(a.x+sx));W32(g+0x28,(uint32_t)(a.y+sy));continue;}
    if(!sx&&!sy)continue;const int tx=a.x>>4,ty=a.y>>4;auto ok=[&](int x,int y){return((x>>4)==tx&&(y>>4)==ty)||walkable(c,x>>4,y>>4,map);};
    int x=a.x+sx,y=a.y+sy;if(!ok(x,y)){if(sx&&ok(a.x+sx,a.y))y=a.y;else if(sy&&ok(a.x,a.y+sy))x=a.x;else continue;}
    W32(g+0x24,(uint32_t)x);W32(g+0x28,(uint32_t)y);W32(g+0x48,(uint32_t)x);W32(g+0x4c,(uint32_t)y);W32(g+0x1c,(uint32_t)(x>>4)<<16|(uint16_t)(y>>4));
    W32(g+0x40,(uint32_t)std::max(-7,(x&15)-8));W32(g+0x44,(uint32_t)std::max(-7,(y&15)-8));}}      // it walks off beside the line of the others, not back onto it
#ifdef ROBO_TEST
static void spread_old(CPU*c){if(ticks%3||!cmd_world())return;const uint32_t w=cmd_world(),map=R32(w+0x134);struct P{uint32_t g;int x,y,px,py;};static std::vector<P> v;v.clear();static std::vector<int> next;static std::map<int,int> cell;cell.clear();
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(unit_class(u)==3||(int)R32(R32(u+0x2c)+0xc)<=0)continue;uint32_t g=R32(u+0x28);v.push_back({g,(int)R32(g+0x24),(int)R32(g+0x28),0,0});}
  const int DX=30,DY=24;next.assign(v.size(),-1);
  for(size_t i=0;i<v.size();i++){P&a=v[i];const int cx=a.x/DX,cy=a.y/DY;for(int oy=-1;oy<=1;oy++)for(int ox=-1;ox<=1;ox++){auto f=cell.find((cy+oy)*4096+cx+ox);if(f==cell.end())continue;for(int k=f->second;k>=0;k=next[(size_t)k]){P&b=v[(size_t)k];int dx=a.x-b.x,dy=a.y-b.y;if(dx*dx*DY*DY+dy*dy*DX*DX>=DX*DX*DY*DY)continue;
        if(!dx&&!dy){dx=i%3==0?1:i%3==1?-1:0;dy=i%2?1:-1;}int sx=dx>0?1:dx<0?-1:0,sy=dy>0?1:dy<0?-1:0;if(abs(dx)>3*abs(dy))sy=0;else if(abs(dy)>3*abs(dx))sx=0;a.px+=sx;a.py+=sy;b.px-=sx;b.py-=sy;}}
    int key=cy*4096+cx;auto f=cell.find(key);next[i]=f==cell.end()?-1:f->second;cell[key]=(int)i;}
  for(auto&a:v){int sx=a.px>0?1:a.px<0?-1:0,sy=a.py>0?1:a.py<0?-1:0;if(!sx&&!sy)continue;const int tx=a.x>>4,ty=a.y>>4;auto ok=[&](int x,int y){return((x>>4)==tx&&(y>>4)==ty)||walkable(c,x>>4,y>>4,map);};
    int x=a.x+sx,y=a.y+sy;if(!ok(x,y)){if(sx&&ok(a.x+sx,a.y))y=a.y;else if(sy&&ok(a.x,a.y+sy))x=a.x;else continue;}
    W32(a.g+0x24,(uint32_t)x);W32(a.g+0x28,(uint32_t)y);W32(a.g+0x48,(uint32_t)x);W32(a.g+0x4c,(uint32_t)y);W32(a.g+0x1c,(uint32_t)(x>>4)<<16|(uint16_t)(y>>4));}}
static void spread_stat(CPU*c){static std::map<uint32_t,std::array<int,4>> was;static std::map<uint32_t,std::array<int,2>> go;static long blips=0,walk=0,turns=0,flips=0,pairs=0,near=0,slid=0;const uint32_t w=cmd_world();if(!w)return;std::vector<std::array<int,3>> v;
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(unit_class(u)==3||(int)R32(R32(u+0x2c)+0xc)<=0)continue;uint32_t g=R32(u+0x28);int d=(int)R32(g+0x10),m=R8(g+0x2c);v.push_back({(int)R32(g+0x24),(int)R32(g+0x28),m});auto&o=was[u];auto&z=go[u];if(m&&!z[0]&&ticks-z[1]<10)blips++;if(!m&&z[0])z[1]=ticks;z[0]=m;if(m){walk++;if(o[0]!=d){turns++;if(ticks-o[1]<8)flips++;o[1]=ticks;o[0]=d;}}else if(o[2]!=v.back()[0]||o[3]!=v.back()[1])slid++;o[2]=v.back()[0];o[3]=v.back()[1];}
  if(ticks%10==0)for(size_t i=0;i<v.size();i++)for(size_t k=0;k<i;k++){int dx=abs(v[i][0]-v[k][0]),dy=abs(v[i][1]-v[k][1]);if(dx<28&&dy<22){near++;if(dx<12&&dy<10)pairs++;}}
  if(ticks%300==0)logf_("STAT tick %d robots %d: walked %ld, turns %ld per 1000, quick turns %ld per 1000, on top of each other %ld, close %ld, slid while standing %ld, short stops %ld",(int)ticks,(int)v.size(),walk,turns*1000/std::max(1l,walk),flips*1000/std::max(1l,walk),pairs,near,slid,blips);}
#endif
static void letgo(CPU*c,uint32_t owner){for(size_t i=0;i<held.size();){uint32_t u=unit_of(c,held[i].h);if(u&&held[i].owner!=owner){i++;continue;}release(c,i);}}
// for the computer players: a few robots sent off on their own, and back to their squads
bool keepParties=false;   // the flag order that is being carried out is a computer's: its parties stay out
bool units_away(uint32_t h){for(auto&x:held)if(x.h==h)return true;return false;}
void units_party(CPU*c,uint32_t pos,const std::vector<uint32_t>&hs){if(!hs.empty())hold(c,pos,hs.data(),(int)hs.size(),0,GO_FIGHT);}
void units_back(CPU*c,uint32_t h){for(size_t i=0;i<held.size();i++)if(held[i].h==h){release(c,i);return;}}
// a flag order: that player's robots go back to their squads
extern bool flagDefend;
HOOK(58638,58638){if(R32(A1)==12)flagDefend=R32(A1+8)==1;
#ifdef ROBO_TEST
  if(getenv("UNITLOG"))logf_("RUN type %d: %x %x %x %x %x %x",R32(A1),R32(A1+4),R32(A1+8),R32(A1+12),R32(A1+16),R32(A1+20),R32(A1+24));
#endif
  if((R32(A1)==4||(R32(A1)==14&&(R32(A1+8)==4||R32(A1+8)==6)))&&!held.empty()){const uint32_t h=R32(A1+(R32(A1)==4?4:16));for(size_t i=0;i<held.size();i++)if(held[i].h==h&&held[i].job){held.erase(held.begin()+(long)i);break;}}   // a hero sent somewhere else
  if(R32(A1)==4&&g_new.on&&cmd_world()){const uint32_t k0=A0,k1=A1,h=R32(A1+4),at=R32(A1+8),u=unit_of(c,h);if(u&&unit_kind(c,u)&&unit_job(u)==JOB_HERO&&!sending&&!foe_near(c,u,at)){calm(c,h,u,at);}A0=k0;A1=k1;}   // a hero alone: the same
  if(R32(A1)==12&&cmd_world()&&!held.empty()&&!keepParties){static uint32_t t=0;if(!t)t=gmalloc(16);W32(t,0);call(c,0x493f4,{t,R32(R32(A0))+292,R16(A1+0x10)});if(R32(t))letgo(c,R32(t));}return 0;}
// classic games online go through the game's own connection, which knows nothing of this
bool units_can_command(){uint32_t net=R32(0x68528);return g_new.on||!(net&&R32(net));}
void units_command(CPU*c,uint32_t pos,const std::vector<uint32_t>&hs,int how){if(hs.empty()||!units_can_command())return;
  if(g_new.on&&match::playing()){for(size_t i=0;i<hs.size();i+=5){uint8_t d[28]={};uint32_t t=0x7f000002|(uint32_t)std::min<size_t>(i/5,0xfe)<<16|(uint32_t)how<<8;memcpy(d,&t,4);memcpy(d+4,&pos,4);for(size_t k=0;k<5&&i+k<hs.size();k++)memcpy(d+8+4*k,&hs[i+k],4);match::post(d);}}
  else hold(c,pos,hs.data(),(int)hs.size(),0,how);}
static bool turn(CPU*c){if(!match::tick(ticks,ticks%4?0:state(c)))return false;
#ifdef ROBO_TEST
  rich(c);steal(c);
#endif
 static uint32_t b=0;if(!b)b=gmalloc(64);
  for(auto&o:match::orders()){uint32_t t;memcpy(&t,o.d,4);if(t==0x7fff0001){leave(c,o.slot);continue;}if((t&0xff0000ff)==0x7f000002&&(t>>16&0xff)!=0xff){uint32_t q[6];memcpy(q,o.d+4,24);int n=0;while(n<5&&q[1+n])n++;hold(c,q[0],q+1,n,(int)(t>>16&0xff)*5,(int)std::min(2u,t>>8&0xff));continue;}if(t<1||t>28)continue;memcpy(G+b,o.d,28);call(c,0x58638,{0x103b7c,b});}return true;}
HOOK(af380,af3cc){return g_new.on&&R32(0x103948)&&!turn(c);}                                // before each game step: wait until everybody's orders are here
extern "C" void g_684f0(CPU*);OVERRIDE(684f0){if(!g_new.on||!match::playing()){g_684f0(c);return;}W32(A1,A0);match::post(G+A1);}
extern "C" void g_9b100(CPU*);OVERRIDE(9b100){if(g_new.on&&match::others())A0=0;g_9b100(c);}  // the pause menu opens, but the battle goes on
// ---------------------------------------------------------------- starting
static uint32_t seenMission=0;
void newmode_launch(CPU*c){std::string dir=std::string(APPDIR)+"/data/missions/";char nm[8];snprintf(nm,8,"MP_%02d",g_new.map);std::string d=dir+nm+"/";vfs_mem_clear(dir);
  bool ok=false;int own[MAPPLACES]={0};for(int i=0;i<g_new.n;i++)own[g_new.s[i].place&15]=i+1;GenMap&gm=lobby_map(g_new.map,g_new.seed,g_new.n,g_new.gen,own,ok);if(!ok){logf_("map generator failed");match::leave();return;}
  vfs_mem(d+"gameplaymap.bin",gm.gameplay);vfs_mem(d+"pathfmap.bin",gm.path);vfs_mem(d+"terrain1.scr",gm.scr1);vfs_mem(d+"terrain2.scr",gm.scr2);vfs_mem(d+"minimap/0.pvr",gm.mini0);vfs_mem(d+"minimap/1.pvr",gm.mini1);if(!gm.tex1.empty())vfs_mem(d+"terrain/0.pvr",gm.tex1);
#ifdef ROBO_TEST
  if(getenv("ROBO_ALLAI"))for(auto&x:g_new.s)if(x.kind)x.kind=2;
#endif
  ticks=0;seenMission=0;g_new.on=true;wall.clear();fields.clear();uint32_t cfg=gmalloc(64);memset(G+cfg,0,64);int n=std::min(4,g_new.n);W32(cfg+0x24,(uint32_t)(g_new.map-1));W32(cfg+0x28,(uint32_t)n);for(int i=0;i<n;i++){W8(cfg+0x34+i,i!=std::min(3,g_new.local));W8(cfg+0x38+i,(uint8_t)i);W8(cfg+0x3c+i,(uint8_t)i);}
  logf_("new mode: map %d seed %u, %d players, I am %d, %dx%d cells",g_new.map,g_new.seed,g_new.n,g_new.local,gm.w,gm.h);g_new.cellsW=gm.w;g_new.cellsH=gm.h;call(c,0x64cd4,{cfg,1});gfree(cfg);}
// true once: the battlefield was there and is gone again
bool newmode_over(CPU*){if(!g_new.on)return false;uint32_t m=R32(0x103b1c);if(m)seenMission=m;else if(seenMission){seenMission=0;g_new.on=false;vfs_mem_clear(std::string(APPDIR)+"/data/missions/");return true;}return false;}
extern "C" void g_af338(CPU*);OVERRIDE(af338){if(g_new.on&&R32(0x103948)){A1=A1*(uint32_t)match::rate()/100;
#ifdef ROBO_TEST
  static int sp=-1;if(sp<0||ticks%60==0){const char*e=getenv("ROBO_SPEED");sp=e?atoi(e):1;if(FILE*f=fopen("/tmp/speed","r")){if(fscanf(f,"%d",&sp)){}fclose(f);}}A1*=(uint32_t)sp;
#endif
  }g_af338(c);}
#ifdef ROBO_TEST
void flags_say(CPU*);
#endif
extern "C" void g_381c4(CPU*);OVERRIDE(381c4){askDepth=0;g_381c4(c);held_tick(c);if(!g_new.on)return;
#ifdef ROBO_TEST
  if(getenv("SPREADSTAT"))spread_stat(c);if(getenv("OLDSPREAD")){spread_old(c);ticks++;return;}
#endif
  if(!testOld())spread(c);ticks++;
#ifdef ROBO_TEST
  guards_tick();if(ticks%15==0)flags_say(c);
#endif
 if(g_verbose&&ticks%900==0){uint32_t w=R32(0x103948);std::string t;if(w)for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});char b[64];snprintf(b,64," %d:%d/%d f%d S%d B%d g%d/%d",i,(int16_t)R16(p),(int16_t)R16(p+4)*6+(int16_t)R16(p+6),(int16_t)R16(p+4),R32(p+288),R32(p+292),newmode_stat(i,14),newmode_stat(i,15));t+=b;}logf_("tick %d%s",ticks,t.c_str());}}
// ---------------------------------------------------------------- the list of players shown while paused: the original has four rows, ui_draw() shows ours
extern "C" void g_8f9f0(CPU*);OVERRIDE(8f9f0){uint32_t o=A0;g_8f9f0(c);if(!g_new.on)return;uint32_t head=R32(o+0x2d94);int k=0;for(uint32_t n=R32(head);n&&n!=head&&k<200;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e||!R32(e+0x28))continue;if(strcmp(gs(R32(e+0x28)),"BG"))W8(e+0x24,1);}}
std::vector<BoardRow> newmode_board(CPU*c){std::vector<BoardRow> v;uint32_t w=R32(0x103948);if(!g_new.on||!w)return v;uint32_t won,lost;outcome(c,won,lost,true);for(int i=0;i<g_new.n;i++){uint32_t p=call(c,0x4933c,{w+292,(uint32_t)i});BoardRow r;r.slot=i;r.units=(int16_t)R16(p)-(int16_t)R16(p+8);r.flags=(int16_t)R16(p+4);r.limit=r.flags*6+(int16_t)R16(p+6);r.out=lost>>i&1;v.push_back(r);}return v;}

// ---------------------------------------------------------------- health bars
// Every unit, building and building site takes one of 128 bars when it appears. On a big map they ran out, and whatever came later had none
extern "C" void g_bfd24(CPU*);OVERRIDE(bfd24){uint32_t o=A0;g_bfd24(c);const uint32_t N=4096,Z=36;static uint32_t b=0;if(!b)b=gmalloc(N*Z);memset(G+b,0,N*Z);for(uint32_t i=0;i<N;i++){W32(b+i*Z+0x1c,i+1<N?b+(i+1)*Z:0);W32(b+i*Z+0x20,b+i*Z);}W32(o+4,N);W32(o+8,b);W32(o+0xc,b);W32(o+0x14,b+(N-1)*Z);W32(o+0x10,0);}

#ifdef ROBO_TEST
// ---- tests: every piece of level memory gets a mark behind it, so that writing past an end is noticed
struct Piece{uint32_t p,n,lr,up;};static std::vector<Piece> pieces;static uint32_t arena=0;
static void guards(const char*when){for(auto&q:pieces)if(R32(q.p+q.n)!=0x5afe5afe||R32(q.p+q.n+4)!=0x5afe5afe){logf_("OVERFLOW %s: %x size %u from %x / %x",when,q.p,q.n,q.lr,q.up);W32(q.p+q.n,0x5afe5afe);W32(q.p+q.n+4,0x5afe5afe);}}
void guards_tick(){if(getenv("ROBO_GUARD"))guards("playing");}
#endif
extern "C" void g_c478c(CPU*);OVERRIDE(c478c){
#ifdef ROBO_TEST
  static const bool on=getenv("ROBO_GUARD");if(!on){g_c478c(c);return;}uint32_t o=A0,n=(A1+3)&~3u,lr=c->r[14],r7=c->r[7],up=r7>0x1000?R32(r7+4):0;if(!pieces.empty()&&o!=arena){pieces.clear();}arena=o;A1=n+8;g_c478c(c);uint32_t p=A0;if(!p)return;size_t k=0;for(auto&q:pieces)if(q.p+q.n+8<=p||q.p>=p+n+8)pieces[k++]=q;pieces.resize(k);pieces.push_back({p,n,lr,up});W32(p+n,0x5afe5afe);W32(p+n+4,0x5afe5afe);
#else
  g_c478c(c);
#endif
}
HOOK(219f8,219f8){
#ifdef ROBO_TEST
  if(getenv("ROBO_GUARD"))guards("loading");
#endif
  return 0;}





