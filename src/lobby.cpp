// The screens of "New" mode: mode choice, games nearby, lobby with colour picker. Painted into one picture with the game's own art and fonts.
#include "rt.h"
#include "keys.h"
#include "skin.h"
#include "movie.h"
#include "lobby.h"
#include "match.h"
#include <map>
#include <array>
#include <algorithm>
#include <atomic>
#include <thread>
#include <stdlib.h>
void gl_pvrtc(const uint8_t*src,uint32_t len,int w,int h,bool two,std::vector<uint8_t>&out);void gl_overlay(const uint8_t*px,int w,int h,bool changed,float x0,float y0,float x1,float y1,int which=0);
static const std::string DB="/data/db/";
static std::vector<BoardRow> board;bool paused();bool mission_top();extern bool g_pc;
struct Img{int w=0,h=0;std::vector<uint8_t> p;};
static uint32_t u4(const std::vector<uint8_t>&b,size_t o){return o+4<=b.size()?b[o]|b[o+1]<<8|b[o+2]<<16|(uint32_t)b[o+3]<<24:0;}
static Img decode(const std::vector<uint8_t>&b){Img m;uint32_t hd=u4(b,0),f=u4(b,16)&255;int h=(int)u4(b,4),w=(int)u4(b,8);if(w<1||h<1||w>2048||h>2048)return m;m.w=w;m.h=h;m.p.assign((size_t)w*h*4,0);
  if(f==0x18||f==0x19){gl_pvrtc(b.data()+hd,(uint32_t)(b.size()-hd),w,h,f==0x18,m.p);return m;}
  for(size_t i=0;i<(size_t)w*h&&hd+2*i+1<b.size();i++){uint32_t v=b[hd+2*i]|b[hd+2*i+1]<<8;uint8_t*o=&m.p[4*i];if(f==0x10){o[0]=(uint8_t)((v>>12)*17);o[1]=(uint8_t)((v>>8&15)*17);o[2]=(uint8_t)((v>>4&15)*17);o[3]=(uint8_t)((v&15)*17);}else{auto x=[](uint32_t q){return (uint8_t)(q<<3|q>>2);};o[0]=x(v>>11);o[1]=x(v>>6&31);o[2]=x(v>>1&31);o[3]=v&1?255:0;}}return m;}
static const Img&art(const std::string&file){static std::map<std::string,Img> all;auto i=all.find(file);if(i!=all.end())return i->second;std::vector<uint8_t> b;Img m;if(vfs_read(APPDIR+file,b))m=decode(b);return all[file]=m;}
static const Img&ui(int n){return art(DB+"ui/pvr/"+std::to_string(n)+".pvr");}
bool ui_picture(int n,int x,int y,int w,int h,int ow,int oh,std::vector<uint8_t>&out){const Img&m=ui(n);if(m.w<x+w||m.h<y+h||ow<1||oh<1)return false;out.assign((size_t)ow*oh*4,0);
  for(int Y=0;Y<oh;Y++)for(int X=0;X<ow;X++){float c[4]={0,0,0,0};int n2=0;int a0=x+X*w/ow,a1=std::max(a0+1,x+(X+1)*w/ow),b0=y+Y*h/oh,b1=std::max(b0+1,y+(Y+1)*h/oh);for(int b=b0;b<b1;b++)for(int a=a0;a<a1;a++){const uint8_t*p=&m.p[4*((size_t)b*m.w+a)];for(int k=0;k<3;k++)c[k]+=p[k]*p[3]/255.f;c[3]+=p[3];n2++;}uint8_t*o=&out[4*((size_t)Y*ow+X)];if(c[3]>0)for(int k=0;k<3;k++)o[k]=(uint8_t)std::min(255.f,c[k]*255/c[3]);o[3]=(uint8_t)(c[3]/n2);}return true;}
struct R4{float x,y,w,h;bool has(float X,float Y)const{return X>=x&&Y>=y&&X<x+w&&Y<y+h;}};
// ---------------------------------------------------------------- canvas; everything is given in units, S pixels each
static std::vector<uint8_t> cv;static int cw=0,ch=0;static float S=1,W=480,H=320;
// the widget under the finger is painted apart, larger, on top of the rest: "mute" leaves out what is not asked for, Z scales around zx,zy
static bool mute=false;static float Z=1,zx=0,zy=0;static int X0=0,Y0=0,X1=1<<20,Y1=1<<20; // only this part of the canvas is painted
static void put(uint8_t*d,const float*c,float a){if(a<=0)return;if(d[3]==255){int q=(int)(a*256+.5f);for(int k=0;k<3;k++)d[k]=(uint8_t)std::min(255,((int)c[k]*q+d[k]*(256-q)+128)>>8);return;}float da=d[3]/255.f,oa=a+da*(1-a);for(int k=0;k<3;k++)d[k]=(uint8_t)std::min(255.f,(c[k]*a+d[k]*da*(1-a))/oa+.5f);d[3]=(uint8_t)(oa*255+.5f);}
// part of a picture, stretched, smooth. mul: colour multiplier
// Large pieces are kept once scaled: they are the same every time the screen is painted.
struct Patch{std::vector<uint8_t> p;};typedef std::array<float,9> PKey;static std::map<std::pair<const Img*,PKey>,Patch> patches;
static void pic(const Img&m,R4 s,R4 d,float alpha=1,uint32_t mul=0xffffff){if(!m.w||mute)return;if(Z!=1)d={zx+(d.x-zx)*Z,zy+(d.y-zy)*Z,d.w*Z,d.h*Z};
  const int ax=std::max(0,(int)lrintf(d.x*S)),ay=std::max(0,(int)lrintf(d.y*S)),bx=std::min(cw,(int)lrintf((d.x+d.w)*S)),by=std::min(ch,(int)lrintf((d.y+d.h)*S));
  int x0=std::max(ax,X0),y0=std::max(ay,Y0),x1=std::min(bx,X1),y1=std::min(by,Y1);if(x0>=x1||y0>=y1)return;Patch*keep=nullptr;bool have=false;
  if(Z==1&&(long)(bx-ax)*(by-ay)>1500){auto k=std::make_pair(&m,PKey{s.x,s.y,s.w,s.h,d.x,d.y,d.w,d.h,S});auto it=patches.find(k);if(it!=patches.end()){keep=&it->second;have=true;}else if(x0==ax&&y0==ay&&x1==bx&&y1==by){static size_t total=0;if(patches.empty())total=0;size_t n=(size_t)(bx-ax)*(by-ay)*4;if(total+n>48u<<20){patches.clear();total=0;}total+=n;keep=&patches[k];keep->p.assign(n,0);}}
  float kx=s.w/(d.w*S),ky=s.h/(d.h*S),M[3]={(mul&255)/255.f,(mul>>8&255)/255.f,(mul>>16&255)/255.f};
  if(have){bool plain=mul==0xffffff&&alpha==1;for(int y=y0;y<y1;y++){const uint8_t*q=&keep->p[4*((size_t)(y-ay)*(bx-ax)+(x0-ax))];uint8_t*o=&cv[4*((size_t)y*cw+x0)];for(int x=x0;x<x1;x++,q+=4,o+=4){if(!q[3])continue;if(plain&&q[3]==255){memcpy(o,q,4);continue;}float C[3]={q[0]*M[0],q[1]*M[1],q[2]*M[2]};put(o,C,q[3]/255.f*alpha);}}return;}
  int nx=std::max(1,(int)(kx+.4f)),ny=std::max(1,(int)(ky+.4f)); // shrinking: average several samples
  for(int y=y0;y<y1;y++)for(int x=x0;x<x1;x++){float c[4]={0,0,0,0};for(int j=0;j<ny;j++)for(int i=0;i<nx;i++){float u=s.x+(x+(i+.5f)/nx-d.x*S)*kx-.5f,v=s.y+(y+(j+.5f)/ny-d.y*S)*ky-.5f;u=std::min(std::max(u,s.x),s.x+s.w-1);v=std::min(std::max(v,s.y),s.y+s.h-1);int a=(int)u,b=(int)v,a2=std::min(a+1,(int)(s.x+s.w)-1),b2=std::min(b+1,(int)(s.y+s.h)-1);float fu=u-a,fv=v-b;
        const uint8_t*q[4]={&m.p[4*((size_t)b*m.w+a)],&m.p[4*((size_t)b*m.w+a2)],&m.p[4*((size_t)b2*m.w+a)],&m.p[4*((size_t)b2*m.w+a2)]};float w[4]={(1-fu)*(1-fv),fu*(1-fv),(1-fu)*fv,fu*fv};for(int k=0;k<4;k++){float al=w[k]*q[k][3]/255.f;for(int z=0;z<3;z++)c[z]+=al*q[k][z];c[3]+=al;}}
    if(c[3]<=0.002f)continue;float C[3],al=std::min(1.f,c[3]/(nx*ny));for(int z=0;z<3;z++)C[z]=c[z]/c[3];if(keep){uint8_t*q=&keep->p[4*((size_t)(y-ay)*(bx-ax)+(x-ax))];for(int z=0;z<3;z++)q[z]=(uint8_t)std::min(255.f,C[z]+.5f);q[3]=(uint8_t)(al*255+.5f);}for(int z=0;z<3;z++)C[z]*=M[z];put(&cv[4*((size_t)y*cw+x)],C,al*alpha);}}
// a frame of any size from a picture: corners keep their shape
static void frame(const Img&m,R4 s,R4 d,float e,float k,float alpha=1,uint32_t mul=0xffffff){float o=e*k,sx[4]={s.x,s.x+e,s.x+s.w-e,s.x+s.w},sy[4]={s.y,s.y+e,s.y+s.h-e,s.y+s.h},dx[4]={d.x,d.x+o,d.x+d.w-o,d.x+d.w},dy[4]={d.y,d.y+o,d.y+d.h-o,d.y+d.h};
  for(int j=0;j<3;j++)for(int i=0;i<3;i++)pic(m,{sx[i],sy[j],sx[i+1]-sx[i],sy[j+1]-sy[j]},{dx[i],dy[j],dx[i+1]-dx[i],dy[j+1]-dy[j]},alpha,mul);}
static void box(R4 d,uint32_t rgb,float a){if(mute)return;if(Z!=1)d={zx+(d.x-zx)*Z,zy+(d.y-zy)*Z,d.w*Z,d.h*Z};int x0=std::max(X0,(int)lrintf(d.x*S)),y0=std::max(Y0,(int)lrintf(d.y*S)),x1=std::min(std::min(cw,X1),(int)lrintf((d.x+d.w)*S)),y1=std::min(std::min(ch,Y1),(int)lrintf((d.y+d.h)*S));float c[3]={(float)(rgb&255),(float)(rgb>>8&255),(float)(rgb>>16&255)};for(int y=y0;y<y1;y++)for(int x=x0;x<x1;x++)put(&cv[4*((size_t)y*cw+x)],c,a);}
// ---------------------------------------------------------------- text
struct Glyph{short u,v,w,h,ox,oy,adv;};struct Font{std::map<int,Glyph> g;const Img*m;int h;};
static Font&font(){static Font f;static bool got=false;if(got)return f;got=true;std::string b=APPDIR+std::string("/data/fonts/grilled");f.m=&art("/data/fonts/grilled.pvr");f.h=27;std::vector<uint8_t> d;if(!vfs_read(b+".ff",d))return f;f.h=(int)u4(d,0);uint32_t n=u4(d,4);
  for(uint32_t i=0;i<n&&i<9;i++){size_t o=24+12*i;int a=(int)u4(d,o),z=(int)u4(d,o+4);size_t at=o+8+u4(d,o+8);for(int c=a;c<=z;c++,at+=14){if(at+14>d.size())break;Glyph q;memcpy(&q,&d[at],14);f.g[c]=q;}}return f;}
static std::vector<int> utf(const std::string&s){std::vector<int> o;for(size_t i=0;i<s.size();){uint8_t b=(uint8_t)s[i++];int c=b,n=0;if(b>=0xf0){c=b&7;n=3;}else if(b>=0xe0){c=b&15;n=2;}else if(b>=0xc0){c=b&31;n=1;}while(n--&&i<s.size())c=c<<6|(s[i++]&63);o.push_back(font().g.count(c)?c:'?');}return o;}
static float width(const std::string&s,float k){float x=0;for(int c:utf(s))x+=font().g[c].adv*k;return x;}
static void text(const std::string&s,float x,float y,float k,int align=0,uint32_t mul=0xffffff,float alpha=1){Font&f=font();if(align)x-=width(s,k)*(align==1?.5f:1);y-=f.h*k/2;for(int c:utf(s)){Glyph&g=f.g[c];if(g.w>0)pic(*f.m,{(float)g.u,(float)g.v,(float)g.w,(float)g.h},{x+g.ox*k,y+g.oy*k,g.w*k,g.h*k},alpha,mul);x+=g.adv*k;}}
static std::string fit(std::string s,float k,float w){while(s.size()>1&&width(s,k)>w){s.pop_back();while(!s.empty()&&((uint8_t)s.back()&0xc0)==0x80)s.pop_back();}return s;}
static float para(const std::string&s,float x,float y,float w,float k,int align,uint32_t mul=0xffffff){std::string line,word;float lh=font().h*k*1.02f;auto flush=[&]{if(!line.empty())text(line,align==1?x+w/2:x,y+lh/2,k,align,mul);y+=lh;line.clear();};for(size_t i=0;i<=s.size();i++){if(i<s.size()&&s[i]!=' '){word+=s[i];continue;}if(!line.empty()&&width(line+" "+word,k)>w)flush();line+=(line.empty()?"":" ")+word;word.clear();}flush();return y;}
// ---------------------------------------------------------------- widgets
enum Screen{OFF,MODE,GAMES,LOBBY,RESULTS,ADDRESS,HOTKEYS};static int wantKey=-1;static std::string typed;static uint64_t gamesAt=0;static Screen screen=OFF;static int pick=-1;
// the steel look (skin.cpp): plates 'P' 'R' 'c', wells 'W' 'w', buttons 'B' 'L' 'D' and the main one 'N' 'M'. Each size is painted once
static void steel(char kind,R4 r,float alpha=1){if(mute||r.w<2||r.h<2)return;static std::map<std::array<int,4>,Img> made;const float m=4;const std::array<int,4> k{kind,(int)lrintf(r.w*8),(int)lrintf(r.h*8),(int)lrintf(S*256)};if(made.size()>160&&!made.count(k)){made.clear();patches.clear();}Img&g=made[k];if(!g.w){g.w=(int)ceilf((r.w+2*m)*S);g.h=(int)ceilf((r.h+2*m)*S);g.p.assign((size_t)g.w*g.h*4,0);skin_piece(g.p,g.w,g.h,S,kind,m,m,r.w,r.h);}
  if(Z!=1){pic(g,{0,0,(float)g.w,(float)g.h},{r.x-m,r.y-m,g.w/S,g.h/S},alpha);return;}const int ax=(int)lrintf((r.x-m)*S),ay=(int)lrintf((r.y-m)*S);for(int y=std::max(Y0,std::max(0,ay));y<std::min(std::min(ch,Y1),ay+g.h);y++)for(int x=std::max(X0,std::max(0,ax));x<std::min(std::min(cw,X1),ax+g.w);x++){const uint8_t*q=&g.p[4*((size_t)(y-ay)*g.w+(x-ax))];if(!q[3])continue;const float c[3]={(float)q[0],(float)q[1],(float)q[2]};put(&cv[4*((size_t)y*cw+x)],c,q[3]/255.f*alpha);}}
static const uint32_t SOFT=0xf0e2d0,HOT_=0xe8b855;   // light blue-grey for small print, the bright blue of what is chosen
static void row(R4 r,bool mine,bool full=true){steel(full?'W':'w',r,full?1:.6f);if(mine)box({r.x+1,r.y+1,r.w-2,r.h-2},HOT_,.26f);}
struct Btn{R4 r;int id;};static std::vector<Btn> btns;static int held=-1;
// pressing: like the game's own buttons ours grow, light up and click. A short tap is shown for a moment before it does anything.
static int popId=-1,pend=-1;static Screen pendOn=OFF;static float popG=0;static uint64_t pressAt=0;static bool popPass=false,clickNow=false;static R4 popR;
static bool lit(int id){return held==id||pend==id;}
struct Pop{bool m;Pop(R4 r,int id){m=mute;bool me=id==popId;if(me)popR=r;mute=popPass?!me:me;if(popPass&&me){float k=std::min(.1f,16/r.w)*popG;Z=1+k;zx=r.x+r.w/2;zy=r.y+r.h/2;}}~Pop(){mute=m;Z=1;}};
enum{B_NEW=1,B_CLASSIC,B_BACK,B_CREATE,B_PREV,B_NEXT,B_ROLL,B_START,B_CLOSE,B_DONE,B_ADDRESS,B_JOIN,B_DEL,B_GEN,B_AI,B_RESET,B_HOT=20,B_KEY=50,B_GAME=100,B_SLOT=200,B_SWATCH=300,B_COLOR=400,B_TEAM=500,B_PLACE=600};
// moving a starting place: the slot that is dragged, from where, and the finger
static int dragSlot=-1,dragFrom=-1;static bool dragging=false;static float dragX=0,dragY=0,downX=0,downY=0;static void spotmark(float x,float y,int slot,float z);
static void hit(R4 r,int id){btns.push_back({r,id});}
static void button(const std::string&t,R4 r,int id,bool on=true,float k=.8f){Pop pop(r,on?id:-2);const bool main=id==B_START||id==B_CREATE||id==B_JOIN||id==B_DONE;steel(!on?'D':lit(id)?(main?'M':'L'):main?'N':'B',{r.x+1.5f,r.y+1,r.w-3,r.h-3.5f});float q=std::min(k,r.h*.62f/font().h*1.25f);while(q>.3f&&width(t,q)>r.w-12)q-=.03f;text(t,r.x+r.w/2,r.y+r.h/2-.7f,q,1,on?0xffffff:0xa8a29a);if(on)hit(r,id);}
static void chip(R4 r,int id){steel(lit(id)?'L':'B',{r.x+.5f,r.y+.5f,r.w-1,r.h-2});}
static void stone(R4 r){steel('R',{r.x+1,r.y+1,r.w-2,r.h-2});}
static void inset(R4 r){steel('W',r);}
static void title(const std::string&t){float w=std::min(W-70,std::max(170.f,width(t,.85f)+60));steel('P',{(W-w)/2,4,w,33});for(int i=0;i<2;i++)steel('O',{W/2+(i?1:-1)*(w/2-13)-3,17.5f,6,6});text(t,W/2,20.5f,std::min(.85f,(w-50)/std::max(1.f,width(t,1))),1);}
static void back(){static Img m;if(!m.w){const Img&o=ui(6);if(!o.w||!skin_sheet(6,2,o.p.data(),o.w,o.h,m.p))return;m.w=o.w*2;m.h=o.h*2;}float k=std::max(W,H)/480;pic(m,{0,0,960,960},{(W-480*k)/2,(H-480*k)/2,480*k,480*k});}
// the sign on this colour's flag: the cloth and its emblem, without lamps and stand
static void flag(R4 r,int col,float alpha){newmode_art();struct At{bool ok=false;float x=0,y=0;};static At at[MAXP];At&t=at[col&15];
  if(!t.ok){std::vector<uint8_t> b;if(!vfs_read(APPDIR+std::string("/data/graphics/")+FLAGFILE[col&15],b)||b.size()<40+3*16)return;size_t o=40+2*16;t.x=b[o]|b[o+1]<<8;t.y=b[o+2]|b[o+3]<<8;t.ok=true;}
  float h=r.h,w=h*22/20;if(w>r.w){w=r.w;h=w*20/22;}pic(art(DB+"wiianimsetstex/pvr/"+(col<4?"9":"13")+".pvr"),{t.x+8,t.y+8,22,20},{r.x+(r.w-w)/2,r.y+(r.h-h)/2,w,h},alpha);}
static void swatch(R4 r,int col,bool dim=false){float a=dim?.3f:1;box({r.x,r.y,r.w,r.h},0x101010,1);box({r.x+1.5f,r.y+1.5f,r.w-3,r.h-3},TEAMRGB[col],a);box({r.x+1.5f,r.y+1.5f,r.w-3,(r.h-3)*.42f},0xffffff,.22f*a);if(r.h>=14)flag({r.x+2.5f,r.y+2,r.w-5,r.h-4},col,dim?.45f:1);}
// ---------------------------------------------------------------- map names and previews
static std::string mapname(int id){static std::vector<std::string> n;if(n.empty()){n.push_back("");std::vector<uint8_t> b;if(vfs_read(APPDIR+DB+"mpmaps.bin",b)){std::string cur,last;for(size_t i=0;i+4<=b.size();i+=4){uint32_t v=u4(b,i);if(v>=32&&v<127)cur+=(char)v;else{if(cur.size()>2){if(cur.compare(0,5,"Mode:")==0)n.push_back(last);last=cur;}cur.clear();}}}}
  return id>=1&&id<(int)n.size()?n[id]:"Map "+std::to_string(id);}
struct Work{int map=0,tier=0,gen=0;uint32_t seed=0;int own[MAPPLACES]={-1};bool ok=false;std::atomic<bool> done{false};GenMap m;};static Work*cur=nullptr;static std::thread th;static Img mini;static bool miniNew=false;
static void finish(){if(th.joinable())th.join();}
static void want(int map,uint32_t seed,int n,int gen){n=maptier(n);if(cur&&cur->map==map&&cur->seed==seed&&cur->tier==n&&cur->gen==gen)return;if(cur&&!cur->done)return; /* one at a time, the latest wish comes next */finish();delete cur;cur=new Work;cur->map=map;cur->seed=seed;cur->tier=n;cur->gen=gen;miniNew=false;
  auto files=std::make_shared<std::map<std::string,std::vector<uint8_t>>>();char d[40];snprintf(d,40,"/data/missions/MP_%02d/",map);for(const char*f:{"gameplaymap.bin","pathfmap.bin","terrain1.scr","terrain2.scr","terrain/0.pvr","terrain/1.pvr","minimap/0.pvr","minimap/1.pvr"})vfs_read(APPDIR+std::string(d)+f,(*files)[f]);
  Work*w=cur;th=std::thread([w,files]{w->ok=mapgen(w->map,w->seed,w->tier,w->gen,12,[&](const std::string&f,std::vector<uint8_t>&o){auto i=files->find(f);if(i==files->end()||i->second.empty()){if(i==files->end())logf_("map generator wants %s",f.c_str());return false;}o=i->second;return true;},w->m);w->done=true;});}
static void seat(const int*own){if(!cur->ok||!memcmp(own,cur->own,sizeof cur->own))return;memcpy(cur->own,own,sizeof cur->own);mapseat(cur->m,own);miniNew=false;}
GenMap&lobby_map(int map,uint32_t seed,int n,int gen,const int*own,bool&ok){for(int k=0;k<3;k++){want(map,seed,n,gen);finish();if(cur->map==map&&cur->seed==seed&&cur->tier==maptier(n)&&cur->gen==gen)break;}ok=cur->ok;seat(own);return cur->m;}
static void preview(R4 r,const match::Lobby&L){const int np=match::players(L);want(L.map,L.seed,np,L.gen);steel('W',{r.x-1.5f,r.y-1.5f,r.w+3,r.h+3});bool ready=cur->done&&cur->map==L.map&&cur->seed==L.seed&&cur->tier==maptier(np)&&cur->gen==L.gen;R4 q={r.x+2,r.y+2,r.w-4,r.h-4};
  if(!ready||!cur->ok){text(ready?"No map":"Making map...",r.x+r.w/2,r.y+r.h/2,.5f,1);return;}int pl[MAXP],od[MAXP],at[MAPPLACES],own[MAPPLACES]={0},m=match::order(L,od);for(int&a:at)a=-1;match::places(L,pl);for(int i=0;i<m;i++){own[pl[od[i]]]=i+1;at[pl[od[i]]]=od[i];}seat(own);if(!miniNew){mini=decode(cur->m.mini0);miniNew=true;for(auto i=patches.begin();i!=patches.end();)i=i->first.first==&mini?patches.erase(i):std::next(i);}pic(mini,{0,0,140,140},q);
  // who starts where, and the places that are still free
  const float z=cur->m.places>8?.72f:1;for(int p=0;p<cur->m.places;p++){float X=q.x+q.w*(cur->m.start[p].x+.5f)/cur->m.w,Y=q.y+q.h*(cur->m.start[p].y+.5f)/cur->m.h;R4 h={X-12*z,Y-12*z,24*z,24*z};Pop pop(h,B_PLACE+p);spotmark(X,Y,dragging&&at[p]==dragSlot?-1:at[p],(lit(B_PLACE+p)?1.25f:1)*z);if(match::joined()&&!match::playing())hit(h,B_PLACE+p);}}
static void spotmark(float x,float y,int slot,float z){if(slot<0){float a=5*z;box({x-a,y-a,2*a,2*a},0x101010,.75f);box({x-a+1,y-a+1,2*a-2,2*a-2},0xffffff,.8f);box({x-a+2,y-a+2,2*a-4,2*a-4},0x202020,.75f);return;}
  auto&L=match::lobby();float w=9*z,h=7.5f*z;if(slot==L.mine)box({x-w-1.5f,y-h-1.5f,2*w+3,2*h+3},0xffffff,1);swatch({x-w,y-h,2*w,2*h},L.s[slot].color);}
// ---------------------------------------------------------------- screens
static std::string toast;static uint64_t toastAt=0;void ui_toast(const std::string&s){toast=s;toastAt=now_ns();}
static void drawMode(){title("Multiplayer");bool wide=W>H;float w=std::min(W-16,460.f),x=(W-w)/2,hh=wide?100:150,y=wide?46:(H-2*hh-70)/2+10;static const char*const T[2]={"New","Classic"};static const char*const D[2]={"Up to 16 players and 16 colors. Every map is made fresh, symmetrical, and as large as the number of players needs. Each captured flag raises your unit limit by 6, without end.","The original game: 2 to 4 players on the 18 original maps."};
  for(int i=0;i<2;i++){stone({x,y,w,hh});if(wide){button(T[i],{x+14,y+hh/2-26,150,52},B_NEW+i,true,1);inset({x+174,y+12,w-188,hh-24});para(D[i],x+184,y+18,w-208,.6f,0);}else{button(T[i],{x+w/2-85,y+10,170,46},B_NEW+i,true,1);inset({x+12,y+60,w-24,hh-70});para(D[i],x+22,y+64,w-44,.55f,1);}y+=hh+6;}
  button("Back",{W/2-65,std::min(H-44,y+2),130,40},B_BACK);}
static void drawGames(){title("New");bool wide=W>H;float w=std::min(W-16,400.f),x=(W-w)/2,top=46,bot=H-50;stone({x,top,w,bot-top});button("Create game",{x+w/2-95,top+10,190,44},B_CREATE,true,.9f);float y=top+62;text("Games nearby",x+18,y+8,.55f);y+=18;R4 list={x+12,y,w-24,bot-y-12};inset(list);auto&F=match::found();
  if(F.empty()){bool late=now_ns()-gamesAt>9000000000ull;const char*t=match::other_version()?"Somebody close by has a different version of the game. Everyone needs the same one.":late?"Still looking... Are both devices on the same Wi-Fi, not a guest network or a VPN? You can also join with the address the other player sees.":"Looking for games on this network...";para(t,list.x+10,list.y+(late?10:list.h/2-10),list.w-20,.5f,1,SOFT);}
  float rh=wide?30:36,yy=list.y+4;for(size_t i=0;i<F.size()&&yy+rh<list.y+list.h;i++){auto&f=F[i];R4 r={list.x+4,yy,list.w-8,rh-2};bool ok=!f.playing&&f.room>0;Pop pop(r,ok?(int)(B_GAME+i):-2);steel(!ok?'D':lit((int)(B_GAME+i))?'L':'B',{r.x,r.y,r.w,r.h-1});text(fit(f.name,.6f,r.w*.45f),r.x+8,r.y+r.h/2,.6f,0,ok?0xffffff:0x909090);text(f.playing?"Playing":f.room?std::to_string(f.players)+(f.players==1?" player":" players"):"Full",r.x+r.w-8,r.y+r.h/2,.5f,2,ok?0x9af0b0:0x909090);if(ok)hit(r,B_GAME+(int)i);yy+=rh;}
  button("Back",{W/2-135,H-44,130,40},B_BACK);button("Enter address",{W/2+5,H-44,130,40},B_ADDRESS,true,.7f);}
static void drawAddress(){title("Enter address");bool wide=W>H;float w=std::min(W-16,300.f),x=(W-w)/2,top=42,bot=H-48;stone({x,top,w,bot-top});para("The address shown above the other player's lobby:",x+12,top+8,w-24,.45f,1,SOFT);inset({x+16,top+36,w-32,30});text(typed.empty()?"192.168.1.20":typed,W/2,top+51,.75f,1,typed.empty()?0x807468:0xffffff);
  float y=top+72,kh=std::min(wide?34.f:56.f,(bot-y-10)/4),kw=(w-32)/3;static const char*const K[12]={"1","2","3","4","5","6","7","8","9",".","0","<"};for(int i=0;i<12;i++)button(K[i],{x+16+kw*(i%3)+2,y+kh*(i/3)+1,kw-4,kh-2},i==11?(int)B_DEL:B_KEY+(K[i][0]=='.'?10:K[i][0]-'0'),true,.9f);
  button("Back",{W/2-135,H-44,130,40},B_BACK);button("Join",{W/2+5,H-44,130,40},B_JOIN,std::count(typed.begin(),typed.end(),'.')==3&&typed.back()!='.');}
static void drawLobby(){auto&L=match::lobby();bool host=match::role()==match::HOST,wide=W>H;title(host?"Your game"+(match::address().empty()?std::string():": "+match::address()):match::joined()?std::string(L.s[0].name)+"'s game":"Joining...");
  bool run=match::playing();int n=0;for(auto&s:L.s)n+=s.kind!=0;bool edit=host&&!run;
  R4 a,b;if(wide){float w=std::min(W-12,520.f),x=(W-w)/2;a={x,42,w*.56f,H-42-48};b={x+w*.56f+4,42,w*.44f-4,H-42-48};}else{float w=std::min(W-10,400.f),x=(W-w)/2,h=std::min(H-42-48-4-156.f,310.f);a={x,42,w,h};b={x,46+h,w,std::min(H-42-48-4-h,200.f)};}
  // up to eight players one below the other, more of them in two columns
  bool two=false;{int low=0;for(int i=0;i<MAXP;i++){if(i<8)low+=L.s[i].kind!=0;else two|=L.s[i].kind!=0;}two|=low==8;}
  stone(a);stone(b);float rh=(a.h-18)/8,cw1=two?(a.w-18)/2:a.w-18;
  for(int i=0;i<(two?MAXP:8);i++){auto&s=L.s[i];R4 r={a.x+9+(i>>3)*cw1,a.y+9+(i&7)*rh,cw1-(two?2:0),rh-2};row(r,i==L.mine&&s.kind,s.kind);float my=r.y+r.h/2,q=std::min(.62f,rh/44)*(two?.85f:1);const float rw=two?20:56,tw=two?34:52;
    if(s.kind){float z=two?std::min(r.h-4,19.f):r.h-4;R4 sw={r.x+3,r.y+(r.h-z)/2,z*1.25f,z};{Pop pop(sw,B_SWATCH+i);swatch(sw,s.color);}bool mine=i==L.mine||(host&&s.kind==2);if(mine&&!run){hit({r.x,r.y,z*1.25f+(two?6:22),r.h},B_SWATCH+i);}R4 t={r.x+r.w-rw-2-tw-2,r.y,tw,r.h};text(fit(s.name,q,t.x-sw.x-sw.w-(two?6:12)),sw.x+sw.w+(two?4:8),my,q);
      {Pop pop(t,B_TEAM+i);if(mine&&!run){chip(t,B_TEAM+i);hit(t,B_TEAM+i);}if((mine&&!run)||s.team)text(s.team?(two?"T":"Team ")+std::to_string(s.team):two?"Team":"No team",t.x+tw/2,my,q*.72f,1,s.team?0xffffff:SOFT);}
      if(s.kind==2&&edit){R4 x={r.x+r.w-rw-2,r.y,rw,r.h};Pop pop(x,B_SLOT+i);chip(x,B_SLOT+i);text(two?"X":"Remove",x.x+rw/2,my,q*.72f,1);hit(x,B_SLOT+i);}else if(i==L.mine)text("You",r.x+r.w-(two?3:8),my,q*(two?.7f:.85f),2,0x9af0b0);else if(i==0)text("Host",r.x+r.w-(two?2:8),my,q*(two?.62f:.85f),2,SOFT);}
    else{text("Open",r.x+(two?6:12),my,q*.9f,0,0x8f9a94);if(edit){float w=two?84:102;R4 x={r.x+r.w-w-2,r.y,w,r.h};Pop pop(x,B_SLOT+i);chip(x,B_SLOT+i);text("Add computer",x.x+w/2,my,q*.72f,1);hit(x,B_SLOT+i);}}}
  // the map
  std::string nm=mapname(L.map);const std::string gen="Maps v"+std::to_string(L.gen);const std::string brain=L.ai?"New AI":"Classic AI";if(!edit)nm+=" (v"+std::to_string(L.gen)+", "+brain+")";if(wide){float p=std::min(b.w-24,b.h-(edit?118.f:52.f));R4 pr={b.x+(b.w-p)/2,b.y+30,p,p};text(fit(nm,.5f,b.w-16),b.x+b.w/2,b.y+18,std::min(.5f,(b.w-18)/std::max(1.f,width(nm,1))),1);preview(pr,L);if(!run)text(host?"Drag the flags to move players":"Tap a free square to start there",b.x+b.w/2,pr.y+p+7,.4f,1,SOFT);if(edit){float y=pr.y+p+14,h=b.y+b.h-y-9;h=std::min(h,66.f);h=(h-3)/2;float u=(b.w-29)/4.6f,X=b.x+10;button("Computers: "+brain,{X,y+h+3,b.w-20,h},B_AI,true,.55f);button("<",{X,y,.75f*u,h},B_PREV);X+=.75f*u+3;button("Shuffle",{X,y,1.55f*u,h},B_ROLL,true,.55f);X+=1.55f*u+3;button(gen,{X,y,1.55f*u,h},B_GEN,true,.55f);X+=1.55f*u+3;button(">",{X,y,.75f*u,h},B_NEXT);}}
  else{float p=b.h-20;preview({b.x+10,b.y+10,p,p},L);float x=b.x+p+18,w=b.w-p-28;float y=para(nm,x,b.y+12,w,.5f,1);if(!run)y=para(host?"Drag the flags to move players":"Tap a free square to start there",x,y+5,w,.42f,1,SOFT);if(edit){float u=w/2-2;y=std::max(y+4,b.y+b.h-134);button(brain,{x,y+84,w,38},B_AI,true,.55f);button("<",{x,y,u,38},B_PREV);button(">",{x+u+4,y,u,38},B_NEXT);button("Shuffle",{x,y+42,u,38},B_ROLL,true,.55f);button(gen,{x+u+4,y+42,u,38},B_GEN,true,.55f);}}
  float bw=std::min(150.f,W/2-12);if(host){button("Start",{W/2+5,H-45,bw,42},B_START,!run&&match::sides(),.95f);if(host&&!run&&n>=2&&!match::sides())text("Everybody is on the same team",W/2,H-52,.5f,1,0x80e0ff);}else text(run?"Match in progress":match::joined()?"Waiting for the host":"Joining...",W/2+8,H-24,std::min(.5f,(W/2-14)/width("Waiting for the host",1)));
  button("Leave",{W/2-5-bw,H-45,bw,42},B_BACK);if(host&&run)text("Match still going on",W/2,H-52,.5f,1);
  if(pick>=0){if(!L.s[pick].kind||run){pick=-1;return;}btns.clear();box({0,0,W,H},0,.6f);float w=std::min(W-16,400.f),rk=std::min(64.f,(H-60)/4),h=48+4*rk,x=(W-w)/2,y=(H-h)/2;stone({x,y,w,h});text(pick==L.mine?"Your color":"Computer's color",W/2,y+22,.8f,1);hit({0,0,W,H},B_CLOSE);hit({x,y,w,h},0);float u=(w-24)/4;
    for(int k=0;k<MAXP;k++){R4 r={x+12+u*(k&3)+3,y+38+(k>>2)*rk,u-6,rk-4};int by=-1;for(int i=0;i<MAXP;i++)if(L.s[i].kind&&L.s[i].color==k)by=i;bool mine=by==pick,no=by>=0&&!mine;Pop pop(r,no?-2:B_COLOR+k);steel(mine||lit(B_COLOR+k)?'L':'W',{r.x,r.y,r.w,r.h-1});swatch({r.x+5,r.y+4,r.w-10,rk-24},k,no);if(no){text("X",r.x+r.w/2,r.y+4+(rk-24)/2,.8f,1);}std::string t=no?L.s[by].name:COLORNAME[k];text(fit(t,.45f,r.w-4),r.x+r.w/2,r.y+rk-12,.45f,1,no?0x909090:0xffffff);if(!no)hit(r,B_COLOR+k);}}}
uint32_t newmode_stat(int p,int k);
static void drawResults(){bool won=R32(0x1040d8)==1;title(won?"Victory!":"Defeat!");bool wide=W>H;float w=std::min(W-10,460.f),x=(W-w)/2,top=44,bot=H-50;stone({x,top,w,bot-top});float rh=std::min(wide?28.f:40.f,(bot-top-56)/std::max(1,g_new.n));const char*const C[4]={"Killed","Lost","Razed","Flags"};float c0=x+w*.47f,cs=w*.145f;
  for(int k=0;k<4;k++)text(C[k],c0+cs*k,top+20,.48f,1,SOFT);float y=top+34;
  for(int i=0;i<g_new.n;i++){auto&s=g_new.s[i];row({x+9,y,w-18,rh-2},i==g_new.local);float m=y+rh/2-1,z=std::min(rh-(rh<16?3:6),24.f),tk=std::min(1.f,rh/17);swatch({x+13,m-z/2,z*1.25f,z},s.color);text(fit(s.name,.55f*tk,w*(s.team?.2f:.27f)),x+20+z*1.25f,m,.55f*tk);if(s.team)text("T"+std::to_string(s.team),x+w*.375f,m,.45f*tk,1,SOFT);uint32_t v[4]={newmode_stat(i,4)+newmode_stat(i,6),newmode_stat(i,5)+newmode_stat(i,7),newmode_stat(i,9),newmode_stat(i,11)};for(int k=0;k<4;k++)text(std::to_string(v[k]),c0+cs*k,m,.6f*tk,1);y+=rh;}
  uint32_t t=newmode_stat(g_new.local,3)/1000;char b[40];snprintf(b,40,"Time %u:%02u",t/60,t%60);text(b,x+w/2,std::min(bot-14,y+10),.5f,1,SOFT);button("Continue",{W/2-75,H-46,150,42},B_DONE);}
// ---------------------------------------------------------------- input
// the buttons of the game's own menus that ours press for the player: 0 Back (multiplayer menu), 1 Exit (statistics)
struct Tap{float x=0,y=0;bool up=false;int low=-9999;};static Tap taps[2];static int tapping=0,tapWhich=0;static uint32_t lastTop=0;static bool over=false,statsUp=false;
void ui_menu_rect(const char*w,int y2,float cx,float cy,bool up){int k=!strcmp(w,"MultiplayerMenu")?0:!strcmp(w,"ScrollableStatisticsFrame")?1:-1;if(k<0)return;if(k)statsUp=true;Tap&t=taps[k];
  if(up!=t.up||(k?cx<=t.x:y2>=t.low)){t.low=y2;t.up=up;t.x=cx;t.y=cy;}}
bool ui_active(){return screen!=OFF;}
// PC: every shortcut and its key. Press one of the keys here, then the new one on the keyboard
static void drawHotkeys(){title("Hotkeys");const bool wide=W>H;const int cols=wide?3:2,rows=(HK_COUNT+cols-1)/cols;const float w=std::min(W-10,wide?470.f:310.f),x=(W-w)/2,top=42,rh=wide?31:36,h=rows*rh+34;stone({x,top,w,h});
  const float cwid=(w-24)/cols;for(int i=0;i<HK_COUNT;i++){const float X=x+12+cwid*(i/rows),Y=top+10+rh*(i%rows);const bool on=wantKey==i;text(hk_label(i),X+4,Y+rh/2,std::min(.5f,(cwid-66)/std::max(1.f,width(hk_label(i),1))));button(on?"...":hk_name(hk(i)),{X+cwid-60,Y+1,56,rh-3},B_HOT+i,true,.55f);}
  text(wantKey>=0?std::string("Press the new key for \"")+hk_label(wantKey)+"\", or Escape":"Click a key to change it. Control groups: Ctrl and 1 to 0, then the number alone",W/2,top+h-14,.45f,1,SOFT);button("Reset",{W/2-125,std::min(H-42,top+h+4),120,38},B_RESET);button("Done",{W/2+5,std::min(H-42,top+h+4),120,38},B_BACK);}
bool ui_capture(int k){if(screen!=HOTKEYS||wantKey<0)return false;if(k==27)wantKey=-1;else if(hk_set(wantKey,k)){wantKey=-1;clickNow=true;}else ui_toast("That key can't be used");return true;}
static void go(Screen s){if(s==GAMES)gamesAt=now_ns();dragging=false;dragSlot=-1;screen=s;held=popId=pend=-1;popG=0;pick=-1;}
void ui_hotkeys(){if(screen!=OFF)return;wantKey=-1;go(HOTKEYS);clickNow=true;}
static void act(int id){auto&L=match::lobby();if(id==0)return;if(screen==HOTKEYS){if(id==B_BACK){wantKey=-1;go(OFF);}else if(id==B_RESET){wantKey=-1;hk_reset();}else if(id>=B_HOT&&id<B_HOT+HK_COUNT)wantKey=wantKey==id-B_HOT?-1:id-B_HOT;return;}
  if(id==B_NEW){match::search();go(GAMES);}else if(id==B_CLASSIC){go(OFF);match::search();} /* keeps finding devices nearby for the classic lobby, see net.cpp */
  else if(id==B_ADDRESS){if(typed.empty()){std::string a=match::address();size_t q=a.find(" or ");if(q!=std::string::npos)a=a.substr(0,q);q=a.rfind('.');if(q!=std::string::npos)typed=a.substr(0,q+1);}go(ADDRESS);}
  else if(id>=B_KEY&&id<=B_KEY+10){if(typed.size()<15)typed+=id==B_KEY+10?'.':(char)('0'+id-B_KEY);}else if(id==B_DEL){if(!typed.empty())typed.pop_back();}
  else if(id==B_JOIN){match::clear_notice();if(match::join_address(typed))go(LOBBY);else ui_toast("That is not a complete address");}
  else if(id==B_BACK){if(screen==ADDRESS)go(GAMES);else if(screen==MODE){go(OFF);tapWhich=0;tapping=1;}else if(screen==RESULTS)act(B_DONE);else if(screen==GAMES){match::leave();match::clear_notice();go(MODE);}else{match::leave();match::search();go(GAMES);}}
  else if(id==B_CREATE){match::host();go(LOBBY);}else if(id>=B_GAME&&id<B_SLOT){size_t i=(size_t)(id-B_GAME);if(i<match::found().size()){match::clear_notice();match::Found f=match::found()[i];match::join(f);go(LOBBY);}}
  else if(id==B_PREV)match::set_map((L.map+16)%18+1,L.seed);else if(id==B_NEXT)match::set_map(L.map%18+1,L.seed);else if(id==B_ROLL)match::set_map(L.map,(uint32_t)((L.seed*48271ull+(now_ns()>>12&0xffff))%999983+1));
  else if(id==B_GEN)match::set_gen(L.gen%3+1);else if(id==B_AI)match::set_ai(!L.ai);else if(id==B_DONE){tapWhich=1;tapping=1;}else if(id==B_START)match::start();else if(id==B_CLOSE)pick=-1;else if(id>=B_PLACE){int p=id-B_PLACE,q[MAXP];match::places(L,q);int there=-1;for(int i=0;i<MAXP;i++)if(q[i]==p)there=i;if(there<0)match::set_place(L.mine,p);else if(match::role()==match::HOST)ui_toast("Drag a flag to move that player");else if(there!=L.mine)ui_toast(std::string(L.s[there].name)+" starts there");}else if(id>=B_TEAM){int i=id-B_TEAM;match::set_team(i,(match::lobby().s[i].team+1)%(1+(match::players(L)>8?MAXTEAM:4)));}else if(id>=B_COLOR){if(match::set_color(pick,id-B_COLOR))pick=-1;}else if(id>=B_SWATCH)pick=id-B_SWATCH;else if(id>=B_SLOT)match::cycle_slot(id-B_SLOT);}
// the click of the game's own buttons (EVENT_CLICK)
static void press(int id){if(id>0&&!(id==B_DONE||(id==B_BACK&&(screen==MODE||screen==RESULTS))))clickNow=true; /* those press a button of the game, which clicks by itself */int was=pick;act(id);if(pick!=was||(id>=B_SLOT&&id<B_SWATCH)){popId=-1;popG=0;}}
static void settle(){int p=pend;pend=-1;if(p>=0&&pendOn==screen)press(p);}
static int whatsAt(float x,float y){int at=-1;float best=1e9f;for(auto&b:btns)if(b.r.has(x,y)){if(b.id>=B_PLACE){float dx=x-b.r.x-b.r.w/2,dy=y-b.r.y-b.r.h/2,d=dx*dx+dy*dy;if(d>=best)continue;best=d;}at=b.id;}return at;}
int ui_hover(float fx,float fy){if(dragging)return 2;int at=whatsAt(fx*W,fy*H);if(at>=B_PLACE&&match::role()==match::HOST){int q[MAXP];match::places(match::lobby(),q);for(int i=0;i<MAXP;i++)if(q[i]==at-B_PLACE)return 2;}return at>0&&at!=B_CLOSE?1:0;} // 1: something to press, 2: something to drag
static void dragEnd(){dragging=false;dragSlot=dragFrom=-1;}
void ui_touch(int ph,float fx,float fy){if(ph==0)settle();float x=fx*W,y=fy*H;int at=whatsAt(x,y);
  if(ph==0){dragEnd();if(at>=B_PLACE){int q[MAXP];match::places(match::lobby(),q);for(int i=0;i<MAXP;i++)if(q[i]==at-B_PLACE&&(match::role()==match::HOST||i==match::lobby().mine)){dragSlot=i;dragFrom=q[i];downX=x;downY=y;}}}
  if(dragSlot>=0&&ph==1&&!dragging&&(x-downX)*(x-downX)+(y-downY)*(y-downY)>25){dragging=true;held=popId=pend=-1;popG=0;}
  if(dragging){dragX=x;dragY=y;if(ph==1)return;if(ph==2||ph==3){int s=dragSlot;dragEnd();held=-1;if(at>=B_PLACE&&match::set_place(s,at-B_PLACE))clickNow=true;return;}}
  if(ph>=2)dragEnd();
  if(ph==0){held=at;if(at>0){if(popId!=at)popG=0;popId=at;pressAt=now_ns();}}else if(ph==1){if(at!=held)held=-1;}else{int h=held;held=-1;if(h>=0&&h==at){pend=h;pendOn=screen;}}}
static void animate(CPU*c){if(pend>=0&&now_ns()-pressAt>100000000ull)settle();
  if(clickNow){clickNow=false;uint32_t o=call(c,0xbec84,{});if(o){if(g_verbose)logf_("click");call(c,R32(R32(o)+0x18),{o,R32(0xb9a50),0});}}
  static uint64_t last=0;uint64_t n=now_ns();float dt=std::min((n-last)/1e9f,.05f);last=n;if(popId>=0)popG=std::min(1.f,std::max(0.f,popG+(lit(popId)?dt/.06f:-dt/.12f)));}
bool ui_key(int k){if(screen!=ADDRESS)return false;if(k>='0'&&k<='9')press(B_KEY+k-'0');else if(k=='.')press(B_KEY+10);else if(k==8)press(B_DEL);else if(k==13)press(B_JOIN);else return false;return true;}
bool ui_back(){if(screen==OFF)return false;press(pick>=0?(int)B_CLOSE:(int)B_BACK);return true;}
// ---------------------------------------------------------------- every frame
void newmode_launch(CPU*c);bool newmode_over(CPU*c);void ui_tap(CPU*c,float dx,float dy,int phase);
static const uint32_t STACK=0xff3f8,VT_MAIN=0xf9280,VT_MULTI=0xf9998;
void ui_poll(CPU*c){match::poll();animate(c);board.clear();if(g_new.on&&paused()&&mission_top())board=newmode_board(c);uint32_t n=R32(STACK+0x24),vt=n&&n!=STACK+0x20?R32(n-4):0;
  if(match::launching()){go(OFF);lastTop=vt;over=statsUp=false;newmode_launch(c);return;}
  if(newmode_over(c)){match::ended();over=true;}
  if(vt!=lastTop){if(vt==VT_MULTI&&lastTop==VT_MAIN&&screen==OFF)go(match::role()!=match::NONE?LOBBY:MODE);lastTop=vt;}
  bool menu=vt==VT_MAIN||vt==VT_MULTI;if(screen==OFF&&!g_new.on&&(vt==VT_MAIN||R32(0x103b1c)))match::idle();
if(over&&menu){over=false;if(screen==RESULTS)go(OFF);}if(over&&statsUp&&screen==OFF)go(RESULTS);
  if(menu&&screen==OFF&&!g_new.on&&match::role()!=match::NONE)go(LOBBY);             // back from the battle: the lobby is still there
  if(screen==LOBBY&&match::role()==match::NONE){ui_toast(match::notice());match::clear_notice();match::search();go(GAMES);}
  if(screen==OFF&&!g_new.on&&!match::notice().empty()&&vt==VT_MULTI){ui_toast(match::notice());match::clear_notice();}
  if(tapping){if(tapWhich==0&&vt!=VT_MULTI)tapping=0;else{ui_tap(c,taps[tapWhich].x,taps[tapWhich].y,tapping==1?0:3);tapping=tapping==1?2:0;}}}
static void drawBoard(int w,int h){float u=w>h?std::min(w/480.f,h/320.f):std::min(w/320.f,h/480.f),bw=178,sw=w/u,sh=h/u,room=g_pc&&w>h?sh*.73f-4:sh-8,rh=std::min(17.f,(room-24)/std::max<size_t>(1,board.size())),bh=24+rh*board.size(),tq=std::min(1.f,rh/15);float x,y;bool wide=w>h;
  if(g_pc){if(wide){x=sw-bw-4;y=std::max(sh*.27f,(sh-bh)/2);}else{x=(sw-bw)/2;y=std::min(sh*.66f,sh-bh-4);}}else if(wide){x=(sw-160-bw)/2;y=(sh-bh)/2;}else{x=(sw-bw)/2;y=160+(sh-160-bh)/2;}
  static std::string last;std::string k=std::to_string(w)+"x"+std::to_string(h);for(auto&r:board)k+="|"+std::to_string(r.units)+","+std::to_string(r.limit)+","+std::to_string(r.flags)+","+std::to_string(r.out)+g_new.s[r.slot].name;static int mw,mh;bool redo=k!=last||mw!=cw||mh!=ch;
  if(redo){last=k;S=u;cw=mw=(int)(bw*u);ch=mh=(int)(bh*u);W=bw;H=bh;cv.assign((size_t)cw*ch*4,0);steel('P',{1,1,W-2,H-2},.94f);text("Player",8,12,.48f,0,SOFT);text("Flags",118,12,.48f,1,SOFT);text("Units",152,12,.48f,1,SOFT);
    for(size_t i=0;i<board.size();i++){auto&r=board[i];float yy=22+rh*i;auto&s=g_new.s[r.slot];if(r.slot==g_new.local)box({4,yy,W-8,rh-1},HOT_,.3f);swatch({6,yy+1.5f,17,rh-4},s.color,r.out);uint32_t m=r.out?0x808080:0xffffff;text(fit(s.name,.46f*tq,s.team?56:66),28,yy+rh/2-.5f,.46f*tq,0,m);if(s.team)text("T"+std::to_string(s.team),96,yy+rh/2-.5f,.4f*tq,1,r.out?0x808080:SOFT);if(r.out)text("Defeated",138,yy+rh/2-.5f,.46f*tq,1,0x7070f0);else{text(std::to_string(r.flags),118,yy+rh/2-.5f,.46f*tq,1);bool mate=s.side==g_new.s[g_new.local].side;text(mate?std::to_string(r.units)+"/"+std::to_string(r.limit):"-",152,yy+rh/2-.5f,.46f*tq,1);}}}
  gl_overlay(cv.data(),cw,ch,redo,x/sw,y/sh,(x+bw)/sw,(y+bh)/sh);}
static std::string key(){std::string k;auto a=[&](long v){k+=std::to_string(v)+",";};a(screen);a(pick);if(screen==HOTKEYS){a(wantKey);a(hk_version());}a(match::role());a(match::joined());a(match::playing());auto&L=match::lobby();a(L.map);a(L.gen);a(L.ai);a(L.seed);a(L.mine);for(auto&s:L.s){a(s.kind);a(s.color);a(s.team);a(s.place);k+=s.name;}if(screen==GAMES)for(auto&f:match::found()){k+=f.name;a(f.players);a(f.room);a(f.playing);}if(screen==GAMES){a(now_ns()-gamesAt>9000000000ull);a(match::other_version());}if(screen==ADDRESS)k+=typed;if(screen==LOBBY)k+=match::address();if(screen==LOBBY)a(cur?cur->done*1000+cur->gen*100+cur->map:0),a(cur?cur->seed:0),a(dragging?dragSlot:-1);return k;}
static void paint(){back();if(screen==MODE)drawMode();else if(screen==HOTKEYS)drawHotkeys();else if(screen==GAMES)drawGames();else if(screen==ADDRESS)drawAddress();else if(screen==RESULTS)drawResults();else drawLobby();}
void ui_draw(int w,int h){static std::string last,lastT;static int lw=0,lh=0;if(w<1||h<1)return;
  if(screen!=OFF){uint64_t t0=now_ns();float q=std::min(1.f,1600.f/std::max(w,h));int nw=(int)(w*q),nh=(int)(h*q);std::string k=key();std::string t=now_ns()-toastAt<4500000000ull?toast:"";k+=t;bool redo=k!=last||nw!=cw||nh!=ch;
    if(redo){last=k;cw=nw;ch=nh;S=cw>ch?std::min(cw/480.f,ch/320.f):std::min(cw/320.f,ch/480.f);W=cw/S;H=ch/S;cv.assign((size_t)cw*ch*4,0);btns.clear();{int keep=popId;popId=-1;paint();popId=keep;}
      if(!t.empty()){float tw=std::min(W-20,width(t,.55f)+24);R4 r={(W-tw)/2,H-82,tw,26};box(r,0x101020,.88f);text(t,W/2,r.y+13,std::min(.55f,(tw-16)/std::max(1.f,width(t,1))),1,0x80e0ff);}}
    // the pressed widget: taken out of the finished picture, which is kept, and painted larger on top of it
    static std::vector<uint8_t> whole,rest;static float gWas=0;static int pWas=-1;static bool lWas=false;bool l=popId>=0&&lit(popId);if(redo){whole=cv;pWas=-2;}
    auto again=[&](bool top){auto keep=btns;popPass=mute=top;paint();popPass=mute=false;btns=keep;};
    if(popId!=pWas||popG!=gWas||l!=lWas){if(popId!=pWas){rest=whole;if(popId>=0){popR={0,0,0,0};for(auto&b:btns)if(b.id==popId)popR=b.r;cv=rest;X0=(int)(popR.x*S)-2;Y0=(int)(popR.y*S)-2;X1=(int)((popR.x+popR.w)*S)+3;Y1=(int)((popR.y+popR.h)*S)+3;again(false);X0=Y0=0;X1=Y1=1<<20;rest=cv;}}
      pWas=popId;gWas=popG;lWas=l;cv=rest;if(popId>=0)again(true);redo=true;}
    // a starting place on its way: the flag under the finger, and where it would land
    static bool dWas=false;static float dx=0,dy=0;if(dragging&&(screen!=LOBBY||!match::lobby().s[dragSlot].kind||match::playing()))dragEnd();
    if(dragging&&(redo||!dWas||dx!=dragX||dy!=dragY)){dx=dragX;dy=dragY;cv=whole;int t=whatsAt(dx,dy);if(t>=B_PLACE)for(auto&b:btns)if(b.id==t){float X=b.r.x+b.r.w/2,Y=b.r.y+b.r.h/2;box({X-13,Y-12,26,24},0xffffff,.45f);}spotmark(dx,dy-(g_pc?0:14),dragSlot,1.6f);redo=dWas=true;}else if(!dragging)dWas=false;
    if(g_verbose&&redo)logf_("screen %d drawn %dx%d pop %.2f %.1f ms",screen,cw,ch,popG,(now_ns()-t0)/1e6);gl_overlay(cv.data(),cw,ch,redo,0,0,1,1);lastT.clear();return;}
  last.clear();if(!patches.empty())patches.clear();if(!g_new.on&&!movie_on())return;if(!board.empty()&&!movie_on()){lastT.clear();drawBoard(w,h);return;}std::string t=match::waiting();if(t.empty()&&now_ns()-toastAt<4500000000ull)t=toast;if(t.empty()){lastT.clear();return;}
  bool redo=t!=lastT||lw!=w||lh!=h;lw=w;lh=h;float u=w>h?std::min(w/480.f,h/320.f):std::min(w/320.f,h/480.f);static float tw;if(redo){lastT=t;S=u;tw=std::min(w/u-20,width(t,.6f)+28);cw=(int)(tw*u);ch=(int)(28*u);W=tw;H=28;cv.assign((size_t)cw*ch*4,0);steel('P',{1,1,W-2,H-2},.94f);text(t,W/2,H/2,std::min(.6f,(tw-16)/std::max(1.f,width(t,1))),1);}
  float x0=(w-cw)/2.f/w,y0=(w>h?.2f:.36f);gl_overlay(cv.data(),cw,ch,redo,x0,y0,x0+(float)cw/w,y0+(float)ch/h);}
// The four round command buttons, and below them the heroes' abilities in the same manner. The game's own three (action, defend, clear) are 48 dots wide; here all four are drawn as shapes, at any
// size, on the plate that its round buttons have in common. kind: 0 action, 1 defend, 2 clear, 3 attack, 4.. an ability.
// look: 0 usual, with its name across the lower edge; 1 pressed: larger, bright, no name; 2 not now
typedef std::vector<std::array<float,2>> Shape;
static float inside(const Shape&s,float x,float y){float d=1e9f;bool in=false;for(size_t i=0,j=s.size()-1;i<s.size();j=i++){const float ax=s[j][0],ay=s[j][1],bx=s[i][0],by=s[i][1],ex=bx-ax,ey=by-ay,wx=x-ax,wy=y-ay,t=std::min(1.f,std::max(0.f,(wx*ex+wy*ey)/std::max(1e-6f,ex*ex+ey*ey))),qx=wx-ex*t,qy=wy-ey*t;d=std::min(d,qx*qx+qy*qy);if((ay>y)!=(by>y)&&x<ax+(y-ay)*ex/ey)in=!in;}return in?-sqrtf(d):sqrtf(d);}
static void curve(Shape&s,float ax,float ay,float cx,float cy,float bx,float by){for(int i=0;i<10;i++){const float t=i/10.f,u=1-t;s.push_back({u*u*ax+2*u*t*cx+t*t*bx,u*u*ay+2*u*t*cy+t*t*by});}}
static void capsule(Shape&s,float ax,float ay,float bx,float by,float ra,float rb){s.clear();const float a=atan2f(by-ay,bx-ax);for(int i=0;i<=10;i++){const float t=a+1.5708f+3.14159f*i/10;s.push_back({ax+cosf(t)*ra,ay+sinf(t)*ra});}for(int i=0;i<=10;i++){const float t=a-1.5708f+3.14159f*i/10;s.push_back({bx+cosf(t)*rb,by+sinf(t)*rb});}}
static Shape block(float x0,float y0,float x1,float y1,float r){Shape s;const float cx[4]={x1-r,x1-r,x0+r,x0+r},cy[4]={y0+r,y1-r,y1-r,y0+r};for(int q=0;q<4;q++)for(int i=0;i<=5;i++){const float t=(-90+90*q+18*i)*.0174533f;s.push_back({cx[q]+cosf(t)*r,cy[q]+sinf(t)*r});}return s;}
typedef std::array<float,3> Col;struct Piece{Shape s;Col a,b,c;float shine;};   // colours from top to bottom; shine: how strong the light along the upper edge is
// the pieces of an ability's picture, the hindmost first, on the same 64 x 64 field as the arrow and the shield
static std::vector<Piece> pieces(int icon){std::vector<Piece> v;const Col g0{190,255,140},g1{58,200,44},g2{14,104,24},r0{255,150,130},r1{232,34,28},r2{146,6,12},s0{244,248,250},s1{168,176,184},s2{84,92,102},w{255,255,255},k{14,14,16};auto cap=[&](float ax,float ay,float bx,float by,float ra,float rb,Col a,Col b,Col c,float h=.5f){Shape s;capsule(s,ax,ay,bx,by,ra,rb);v.push_back({s,a,b,c,h});};
  switch(icon){
  case 0:{Shape s={{5,15},{20,15},{20,11},{57,11},{57,20},{52,26},{44,29},{42,33},{43,38},{51,43},{51,51},{14,51},{14,43},{22,38},{24,33},{23,28},{14,25},{7,20}};v.push_back({s,s0,s1,s2,.8f});break;}                                  // anvil
  case 1:v.push_back({block(19,38,46,54,4),g0,g1,g2,.4f});v.push_back({block(11,20,54,45,8),g0,g1,g2,.3f});for(int i=0;i<4;i++)v.push_back({block(11+10.4f*i,6+(i==0||i==3?2.f:0.f),22.4f+10.4f*i,28,4.6f),g0,g1,g2,.75f});cap(15,34,39,33,5.6f,5.2f,g0,g1,g2,.7f);break;                                    // fist
  case 2:cap(32,30,28,51,6,5.2f,r0,r1,r2,.5f);v.push_back({block(22,8,48,38,6),r0,r1,r2,.4f});for(int i=0;i<4;i++)cap(15,11.5f+7.4f*i,31,11.5f+7.4f*i,4.2f,4.2f,r0,r1,r2,.75f);v.push_back({block(45,6,54,41,3),r0,r1,r2,.7f});break;                                                                     // thumb down
  case 4:case 5:{Shape s;curve(s,5,28,32,-1,59,28);curve(s,59,28,32,57,5,28);v.push_back({s,w,{226,232,236},{150,158,168},.4f});const bool on=icon==4;cap(32,28,32.1f,28,11.5f,11.5f,on?Col{150,255,120}:Col{200,204,208},on?Col{40,196,40}:Col{128,132,138},on?Col{8,96,16}:Col{66,70,76},.3f);cap(32,28,32.1f,28,5,5,k,k,k,0);cap(28,23,28.1f,23,2.4f,2.4f,w,w,w,0);break;} // eye
  case 6:{const Col o0{255,236,120},o1{255,150,20},o2{226,76,0};v.push_back({{{11,21},{29,31},{27,35},{14,36}},o0,o1,o2,.2f});v.push_back({{{53,21},{35,31},{37,35},{50,36}},o0,o1,o2,.2f});v.push_back({{{7,6},{32,21},{57,6},{53,17},{32,31},{11,17}},r0,r1,r2,.7f});                                                    // angry face
    v.push_back({{{16,40},{48,40},{45,53},{40,54},{24,54},{19,53}},s0,s1,s2,.7f});for(int i=0;i<3;i++)cap(24.f+8*i,42,24.5f+7.5f*i,52,.9f,.9f,k,k,k,0);break;}
  case 7:{cap(16,8,16,53,2.6f,2.6f,s0,s1,s2,.6f);Shape f;curve(f,19,8,30,3,38,8);curve(f,38,8,47,13,57,8);curve(f,57,8,54,20,57,34);curve(f,57,34,47,39,38,34);curve(f,38,34,29,29,19,34);v.push_back({f,r0,r1,r2,.6f});v.push_back({block(33,23,43,31,2),s0,{230,234,236},s1,0});cap(38,18,38.1f,18,8,8,w,{236,240,242},s1,.2f);cap(35,19,35.1f,19,2.1f,2.1f,k,k,k,0);cap(41,19,41.1f,19,2.1f,2.1f,k,k,k,0);break;} // pirate flag
  case 8:{auto flame=[](float cx,float cy,float z){Shape s;const float q[8][6]={{32,54,7,54,12,32},{12,32,14,24,20,19},{20,19,19,28,25,29},{25,29,22,13,36,2},{36,2,34,14,42,22},{42,22,46,18,45,12},{45,12,57,28,52,41},{52,41,48,54,32,54}};for(auto&e:q)curve(s,cx+(e[0]-32)*z,cy+(e[1]-54)*z,cx+(e[2]-32)*z,cy+(e[3]-54)*z,cx+(e[4]-32)*z,cy+(e[5]-54)*z);return s;};
    v.push_back({flame(32,54,1),{255,170,40},{255,104,8},{206,36,0},.6f});v.push_back({flame(32,52.5f,.58f),{255,252,190},{255,222,60},{255,150,10},0});break;}                                                                                                      // fire
  case 10:{Shape s;for(int i=0;i<48;i++){const float t=6.28319f*i/48,q=sinf(t);s.push_back({32+21.f*q*q*q,26.5f-1.33f*(13*cosf(t)-5*cosf(2*t)-2*cosf(3*t)-cosf(4*t))});}v.push_back({s,r0,r1,r2,.8f});v.push_back({{{28.6f,16.5f},{35.4f,16.5f},{35.4f,23},{41.9f,23},{41.9f,29.8f},{35.4f,29.8f},{35.4f,36.3f},{28.6f,36.3f},{28.6f,29.8f},{22.1f,29.8f},{22.1f,23},{28.6f,23}},w,w,{214,222,228},0});break;} // heart with a cross
  case 11:v.push_back({{{37,2.5f},{15,31},{28.5f,31},{22,54},{49,23},{35,23},{44,2.5f}},{232,250,255},{84,186,255},{18,84,206},.8f});break;                                                                                                                  // lightning
  case 19:case 20:{Shape t={{6,30},{15,21},{26,31.5f},{50,6},{59,14.5f},{27,49}};v.push_back({t,g0,g1,g2,.8f});break;}                                          // tick: build, produce
  case 21:{Shape o;for(int i=0;i<=40;i++){const float t=6.28319f*i/40-.7854f;o.push_back({32+23.5f*sinf(t),28.5f-23.5f*cosf(t)});}for(int i=40;i>=0;i--){const float t=6.28319f*i/40-.7854f;o.push_back({32+15.5f*sinf(t),28.5f-15.5f*cosf(t)});}v.push_back({o,r0,r1,r2,.6f});cap(18.5f,15,45.5f,42,4,4,r0,r1,r2,.3f);break;}   // no: cancel
  case 22:{const Col y0{255,250,170},y1{255,214,40},y2{240,140,10},a0{255,170,90},a1{240,60,20},a2{160,16,8};auto star=[&](float R,float q,int n,float ph){Shape s;for(int i=0;i<2*n;i++){const float t=ph+3.14159f*i/n,r=i&1?R*q:R;s.push_back({32+r*sinf(t),27.5f-r*cosf(t)});}return s;};v.push_back({star(26,.58f,9,0),a0,a1,a2,.4f});v.push_back({star(16,.55f,9,.35f),y0,y1,y2,.3f});break;}   // blow it up
  }
  return v;}
std::vector<uint8_t> flag_button(int kind,int look,int px){static Img plate;if(!plate.w){const Img&m=ui(0);plate.w=plate.h=64;plate.p.assign(64*64*4,0);if(m.w>=256&&m.h>=128)for(int y=0;y<64;y++)for(int x=0;x<64;x++){std::vector<std::array<int,4>> c;int al=0;for(int k=0;k<4;k++){const uint8_t*q=&m.p[4*((size_t)(64+y)*m.w+64*k+x)];al=std::max(al,(int)q[3]);const int hi=std::max(q[0],std::max(q[1],q[2])),lo=std::min(q[0],std::min(q[1],q[2]));if(q[3]>200&&hi-lo<52&&hi>34&&q[2]+12>=q[0])c.push_back({hi+lo,q[0],q[1],q[2]});}
        uint8_t*o=&plate.p[4*((size_t)y*64+x)];const float dx=fabsf(x-32.f)/29,dy=fabsf(y-29.f)/25;const bool in=dy<=1&&dx+dy*.5f<=1;if(!in&&al<200)continue;if(c.empty()){if(!in)continue;const int n=(x*7+y*13)%9;o[0]=(uint8_t)(48+n);o[1]=(uint8_t)(66+n);o[2]=(uint8_t)(72+n);}else{std::sort(c.begin(),c.end());auto&q=c[c.size()/2];for(int k=0;k<3;k++)o[k]=(uint8_t)q[(size_t)k+1];}o[3]=255;}}
  static Shape arrow,shield,b1,b2;if(arrow.empty()){curve(arrow,21.6f,2.6f,32.5f,-1.2f,43.4f,2.6f);for(auto p:std::vector<std::array<float,2>>{{43.4f,2.6f},{39.8f,27.6f},{47,27.6f},{48.4f,29},{47.8f,34},{34,50.4f},{32.6f,51.4f},{31.2f,50.4f},{17.2f,34},{15.4f,29},{16.8f,27.6f},{25.2f,27.6f}})arrow.push_back(p);
    curve(shield,32,3.2f,26.5f,9.4f,12.8f,9.8f);curve(shield,12.8f,9.8f,8,38,32,54);curve(shield,32,54,56,38,51.2f,9.8f);curve(shield,51.2f,9.8f,37.5f,9.4f,32,3.2f);
    auto bar=[](Shape&s,float ax,float ay,float bx,float by){const float dx=bx-ax,dy=by-ay,l=sqrtf(dx*dx+dy*dy),nx=-dy/l,ny=dx/l;const float w[5]={2.6f,3.9f,2.1f,3.9f,2.6f},t[5]={0,.06f,.5f,.94f,1};for(int i=0;i<5;i++)s.push_back({ax+dx*t[i]+nx*w[i],ay+dy*t[i]+ny*w[i]});for(int i=4;i>=0;i--)s.push_back({ax+dx*t[i]-nx*w[i],ay+dy*t[i]-ny*w[i]});};
    bar(b1,17,14,47,43);bar(b2,49,14,17,43);}
  auto keepCv=cv;int kw=cw,kh=ch;float kS=S,kW=W,kH=H;cw=ch=px;S=px/64.f;W=H=64;cv.assign((size_t)px*px*4,0);
  const float g=look==1?1.f:.75f,ox=look==1?0:9.f,oy=look==1?0:9.6f;pic(plate,{0,0,64,64},{ox,oy,64*g,64*g},1,look==1?0xe0f0ff:0xffffff);
  auto mix=[](const float*a,const float*b,float t,float*o){t=std::min(1.f,std::max(0.f,t));for(int k=0;k<3;k++)o[k]=a[k]+(b[k]-a[k])*t;};const float ink[3]={10,10,8};const float Sg=S*g;
  auto paint=[&](const Shape&sh,int what){for(int y=0;y<px;y++)for(int x=0;x<px;x++){const float u=((x+.5f)/S-ox)/g,v=((y+.5f)/S-oy)/g,d=inside(sh,u,v);if(d>3)continue;uint8_t*o=&cv[4*((size_t)y*px+x)];put(o,ink,std::min(1.f,std::max(0.f,.5f-(d-1.25f)*Sg)));const float fill=std::min(1.f,std::max(0.f,.5f-d*Sg));if(fill<=0)continue;float f[3];
      static const float hi[3]={255,252,150},mid[3]={244,232,20},low[3]={206,170,8},gold[3]={176,120,10},r0[3]={255,120,110},r1[3]={240,20,16},r2[3]={176,4,6},wht[3]={255,240,236};
      if(what==0){if(v<27.5f){mix(hi,mid,(v-6)/9,f);if(v<5.2f)mix(gold,f,(v-3.6f)*1.2f,f);mix(f,low,(v-15)/22,f);}else{mix(hi,mid,(v-32)/5,f);if(v<31.8f)mix(gold,f,(v-30.6f)*1.3f,f);if(v>36)mix(f,low,(v-36)/13,f);if(fabsf(u-32.6f)<8.2f&&v<37)mix(f,mid,.55f,f);}}
      else if(what==1){mix(mid,low,(v-24)/34,f);const float edge=24.5f-4.5f*sinf((u-13)/38*3.1416f)*(u<32?1.f:.2f);if(v<edge)mix(hi,mid,(v-2)/42,f);const float rim=std::min(1.f,std::max(0.f,(3.4f+d)*.9f));if(u>32+(v>40?-22:0)&&v>16)mix(f,gold,rim*.9f,f);else if(v<16)mix(f,wht,rim*.35f,f);if(v>43&&d<-2.6f&&d>-5.2f)mix(f,hi,.6f,f);}
      else{mix(r1,r2,(v-26)/16,f);if(d<-1.1f&&d>-3.0f&&v<19)mix(f,wht,.75f,f);else if(v<24)mix(r0,f,(v-10)/12,f);}
      put(o,f,fill);}};
  if(kind==0||kind==2)paint(arrow,0);if(kind==1)paint(shield,1);if(kind==2){paint(b1,2);paint(b2,2);
    for(int y=0;y<px;y++)for(int x=0;x<px;x++){const float u=((x+.5f)/S-ox)/g,v=((y+.5f)/S-oy)/g;if(inside(b1,u,v)<-.2f&&hypotf(u-32.6f,v-28.8f)<4.6f){static const float r[3]={236,18,14};put(&cv[4*((size_t)y*px+x)],r,1);}}}
  if(kind==3){const float X=32,Y=28.6f;for(int y=0;y<px;y++)for(int x=0;x<px;x++){const float u=((x+.5f)/S-ox)/g-X,v=((y+.5f)/S-oy)/g-Y,r=hypotf(u,v),ring=fabsf(r-14)-2.8f,cross=std::max(std::min(fabsf(u),fabsf(v))-2.2f,fabsf(r-16)-6.1f),d=std::min(std::min(ring,cross),r-3.6f);uint8_t*o=&cv[4*((size_t)y*px+x)];
      put(o,ink,std::min(1.f,std::max(0.f,.5f-(d-1.5f)*Sg)));const float t=std::min(1.f,std::max(0.f,(v+21)/42)),f[3]={255-65*t,(look==1?130:96)-70*t,(look==1?100:62)-46*t};put(o,f,std::min(1.f,std::max(0.f,.5f-d*Sg)));}}
  if(kind>=4)for(auto&q:pieces(kind>=20&&kind<=22?kind-16:kind-4)){float x0=99,y0=99,x1=0,y1=0;for(auto&e:q.s){x0=std::min(x0,e[0]);x1=std::max(x1,e[0]);y0=std::min(y0,e[1]);y1=std::max(y1,e[1]);}auto at=[&](float e,float o){return (int)floorf((e*g+o)*S);};
      for(int y=std::max(0,at(y0-3,oy));y<std::min(px,at(y1+3,oy)+1);y++)for(int x=std::max(0,at(x0-3,ox));x<std::min(px,at(x1+3,ox)+1);x++){const float u=((x+.5f)/S-ox)/g,v=((y+.5f)/S-oy)/g,d=inside(q.s,u,v);if(d>3)continue;uint8_t*o=&cv[4*((size_t)y*px+x)];put(o,ink,std::min(1.f,std::max(0.f,.5f-(d-1.25f)*Sg)));const float fill=std::min(1.f,std::max(0.f,.5f-d*Sg));if(fill<=0)continue;
        const float t=(v-y0)/std::max(1.f,y1-y0);float f[3];if(t<.45f)mix(q.a.data(),q.b.data(),t/.45f,f);else mix(q.b.data(),q.c.data(),(t-.45f)/.55f,f);static const float wht[3]={255,255,250};if(q.shine>0){const float up=inside(q.s,u,v-2.6f);if(up>-1.2f&&d<-1.f)mix(f,wht,q.shine*std::min(1.f,(up+1.2f)*.6f),f);}put(o,f,fill);}}
  static const char*name[]={"action","defend","clear","attack","anvil","war cry","scare","","stealth","reveal","rampage","fake flag","siege","","heal","speed","","","","","detect","stop","","build","produce","cancel","destroy"};if(look!=1){const char*n=name[kind];const float k=std::min(.82f,63.f/std::max(1.f,width(n,1)));text(n,kind>3?32.f:32.6f,53.6f,k,1,0xffffff);}
  if(look==2)for(size_t i=0;i<cv.size();i+=4){const int y=(cv[i]*3+cv[i+1]*6+cv[i+2])/10;cv[i]=(uint8_t)(y*.7f+48);cv[i+1]=(uint8_t)(y*.68f+46);cv[i+2]=(uint8_t)(y*.78f+62);cv[i+3]=(uint8_t)(cv[i+3]*.55f);}
  std::vector<uint8_t> out=cv;cv=keepCv;cw=kw;ch=kh;S=kS;W=kW;H=kH;return out;}
std::vector<uint8_t> attack_icon(int px,bool on){return flag_button(3,on?1:0,px);}
// The game's sheet with those buttons, four times as large (2048 x 1024): ours in the first three columns, everything else as it was
std::vector<uint8_t> able_icon(int,int,int);
std::vector<uint8_t> flag_sheet(int n){const Img&m=ui(n);if(m.w!=512||m.h!=256)return {};const int K=4,w=m.w*K,h=m.h*K;std::vector<uint8_t> o((size_t)w*h*4,0);
  for(int y=0;y<h;y++)for(int x=0;x<w;x++){const float fx=(x+.5f)/K-.5f,fy=(y+.5f)/K-.5f;const int x0=(int)floorf(fx),y0=(int)floorf(fy);const float tx=fx-x0,ty=fy-y0;float c[4]={0,0,0,0},e[3]={0,0,0};for(int j=0;j<2;j++)for(int i=0;i<2;i++){const int X=std::min(m.w-1,std::max(0,x0+i)),Y=std::min(m.h-1,std::max(0,y0+j));const float q=(i?tx:1-tx)*(j?ty:1-ty);const uint8_t*p=&m.p[4*((size_t)Y*m.w+X)];for(int k=0;k<3;k++){c[k]+=q*p[k]*p[3];e[k]+=q*p[k];}c[3]+=q*p[3];}
    uint8_t*q=&o[4*((size_t)y*w+x)];for(int k=0;k<3;k++)q[k]=(uint8_t)(c[3]>.5f?c[k]/c[3]+.5f:e[k]);q[3]=(uint8_t)(c[3]+.5f);}
  // sheet 0: 64 dots a button, the first three columns. Sheet 1: the abilities, 48 dots; the empty ones are painted by us alone (able_views)
  auto lay=[&](const std::vector<uint8_t>&b,int x,int y,int d){for(int q=0;q<d&&y+q<h;q++)memcpy(&o[4*((size_t)(y+q)*w+x)],&b[4*(size_t)q*d],(size_t)d*4);};
  if(!n)for(int row=0;row<3;row++)for(int k=0;k<3;k++){lay(flag_button(k,row,64*K),k*64*K,row*64*K,64*K);if(!k){for(int b=0;b<4;b++)lay(flag_button(23+b,row,64*K),(3+b)*64*K,row*64*K,64*K);skin_cross(o,w,h,K,row);}}
  else{static const int top[3]={0,48,96};std::vector<uint8_t> none((size_t)48*K*48*K*4,0);for(int row=0;row<3;row++)for(int k=0;k<10;k++)lay(k==3||k==4||k==5||k==9?none:able_icon(k,row,48*K),k*48*K,top[row]*K,48*K);}
  return o;}
std::vector<uint8_t> ui_sheet(int n,int k,int&w,int&h){const uint64_t t0=now_ns();if(n==6)k=2; /* soft anyway */const Img&m=ui(n);std::vector<uint8_t> o;w=m.w*k;h=m.h*k;if(!m.w)return o;if(n<2){if(k!=4)return {};o=flag_sheet(n);}else if(!skin_sheet(n,k,m.p.data(),m.w,m.h,o))return {};if(g_verbose)logf_("sheet %d %dx%d painted in %d ms",n,w,h,(int)((now_ns()-t0)/1000000));return o;}
// A hero's ability button. icon 0-9: the picture in that column of the game's sheet, 10 heal, 11 speed; 16 and 17 the eye again, but named for Viper
std::vector<uint8_t> able_icon(int icon,int look,int px){return flag_button(4+icon,look,px);}
// What a hero has just done for a robot, above its head: small pictures dot by dot, as large as the game's own fist for War Cry
const char*const*sign_art(int k,int&w,int&h){static const char*heart[]={".kkk.kkk.","kwrkkrrrk","kwrrrrrrk","krrrrrrdk","krrrrrrdk",".krrrrdk.","..krrdk..","...kdk...","....k...."},*bolt[]={"....kkk.","...kwbk.","..kwbk..",".kwbkkk.","kwbbbbk.","kkkbbdk.","..kbdk..",".kbdk...",".kdk....",".kk....."};w=k?8:9;h=k?10:9;return k?bolt:heart;}
std::vector<uint8_t> sign_picture(int k,int z,int&W2,int&H2){int w,h;const char*const*a=sign_art(k,w,h);W2=w*z;H2=h*z;std::vector<uint8_t> o((size_t)W2*H2*4,0);for(int y=0;y<H2;y++)for(int x=0;x<W2;x++){const char c=a[y/z][x/z];static const uint8_t C[2][4][3]={{{16,8,8},{255,190,180},{232,32,32},{150,8,16}},{{8,12,24},{232,248,255},{72,168,255},{24,88,208}}};const int i=c=='k'?0:c=='w'?1:c=='r'||c=='b'?2:c=='d'?3:-1;if(i<0)continue;uint8_t*q=&o[4*((size_t)y*W2+x)];for(int e=0;e<3;e++)q[e]=C[k][i][e];q[3]=255;}return o;}
// one of our stone buttons as a picture, for the game's own screens
std::vector<uint8_t> button_picture(const std::string&t,int pw,int ph,float scale,bool down){auto keepCv=cv;auto keepB=btns;int kw=cw,kh=ch,hh=held;float kS=S,kW=W,kH=H;cw=pw;ch=ph;S=scale;W=pw/scale;H=ph/scale;cv.assign((size_t)pw*ph*4,0);held=down?9999:-1;button(t,{0,0,W,H},9999);held=hh;std::vector<uint8_t> out=cv;cv=keepCv;btns=keepB;cw=kw;ch=kh;S=kS;W=kW;H=kH;return out;}
// a key's letter for a button corner: a dark round-cornered square with the letter in the game's font. px: size in pixels
std::vector<uint8_t> key_badge(const std::string&s,int px){auto keepCv=cv;int kw=cw,kh=ch;float kS=S,kW=W,kH=H;cw=ch=px;S=px/20.f;W=H=20;cv.assign((size_t)px*px*4,0);
  steel('c',{2,1.5f,16,16});text(s,10,10.4f,std::min(.7f,15/std::max(1.f,width(s,1))),1,0x70e0ff);
  std::vector<uint8_t> out=cv;cv=keepCv;cw=kw;ch=kh;S=kS;W=kW;H=kH;return out;}
// a control group's sign: the head of what most of them are, its digit and how many they are. 40 x 27 units
std::vector<uint8_t> group_picture(int digit,int kind,int count,bool on,int pw,int ph,float scale){auto keepCv=cv;int kw=cw,kh=ch;float kS=S,kW=W,kH=H;cw=pw;ch=ph;S=scale;W=pw/scale;H=ph/scale;cv.assign((size_t)pw*ph*4,0);
  steel(on?'L':'c',{1.5f,1,W-3,H-3.5f});static const R4 HEAD[4]={{1,6,39,36},{72,1,40,41},{70,53,30,38},{10,50,29,40}};static const struct{int n;R4 r;}HERO[7]={{0,{}},{269,{13,10,50,57}},{271,{18,10,43,62}},{267,{13,16,48,53}},{273,{10,7,52,62}},{270,{14,12,42,60}},{268,{9,9,52,60}}};
  const bool hero=kind>10&&kind<17;const Img&m=ui(hero?HERO[kind-10].n:56);const R4 s=hero?HERO[kind-10].r:HEAD[kind&3];const float k=std::min(21.f/s.w,(H-7)/s.h);pic(m,s,{13.5f+(22-s.w*k)/2,(H-2.5f-s.h*k)/2+.5f,s.w*k,s.h*k});
  steel(on?'W':'w',{3.5f,3,10.5f,H-7.5f});text(std::to_string(digit),8.7f,H/2-.9f,.62f,1,0x70e0ff);if(count>1)text(std::to_string(count),W-3.5f,H-8.2f,.42f,2);
  std::vector<uint8_t> out=cv;cv=keepCv;cw=kw;ch=kh;S=kS;W=kW;H=kH;return out;}
// the plate on top of the pause menu
std::vector<uint8_t> pause_picture(int pw,int ph,float scale,bool down){auto keepCv=cv;auto keepB=btns;int kw=cw,kh=ch,hh=held;float kS=S,kW=W,kH=H;cw=pw;ch=ph;S=scale;W=pw/scale;H=ph/scale;cv.assign((size_t)pw*ph*4,0);steel('P',{0,3,W,H-3});text("Paused",W/2,20,.85f,1);held=down?(int)B_DONE:-1;button("Resume",{7.5f,H-46,W-15,41},B_DONE,true,.95f);held=hh;std::vector<uint8_t> out=cv;cv=keepCv;btns=keepB;cw=kw;ch=kh;S=kS;W=kW;H=kH;return out;}
