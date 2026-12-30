// "New" mode maps: each multiplayer map gets a random, left/right symmetrical version whose size follows the number of players
// (eight players: four times the original area, sixteen: eight times).
// The quarter in the upper left is stitched from pieces of the original picture along least visible seams (graph cut),
// the rest are its mirror images. Integer arithmetic only: every player builds the very same map from the same seed.
#include "mapgen.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#include <algorithm>
typedef std::vector<uint8_t> Bytes;
static uint32_t w4(const Bytes&b,size_t o){return o+4<=b.size()?b[o]|b[o+1]<<8|b[o+2]<<16|(uint32_t)b[o+3]<<24:0;}
static void p4(Bytes&b,uint32_t v){for(int i=0;i<4;i++)b.push_back((uint8_t)(v>>(8*i)));}
struct Rng{uint32_t s;uint32_t next(){s^=s<<13;s^=s>>17;s^=s<<5;return s;}int in(int a,int b){return b<=a?a:a+(int)(next()%(uint32_t)(b-a+1));}};
struct Atlas{int w=0,h=0;std::vector<uint32_t> px;};                  // 0xAABBGGRR
static bool atlas(const Bytes&b,Atlas&a){uint32_t hd=w4(b,0);a.h=(int)w4(b,4);a.w=(int)w4(b,8);int t=w4(b,16)&255;if(b.size()<hd+(size_t)a.w*a.h*2)return false;a.px.resize((size_t)a.w*a.h);
  for(size_t i=0;i<a.px.size();i++){uint32_t v=b[hd+2*i]|b[hd+2*i+1]<<8,r,g,l,al;if(t==0x11){r=(v>>11)*255/31;g=(v>>6&31)*255/31;l=(v>>1&31)*255/31;al=(v&1)*255;}else if(t==0x10){r=(v>>12)*17;g=(v>>8&15)*17;l=(v>>4&15)*17;al=(v&15)*17;}else{r=(v>>11)*255/31;g=(v>>5&63)*255/63;l=(v&31)*255/31;al=255;}a.px[i]=r|g<<8|l<<16|al<<24;}return true;}
// how the lower half of each original mirrors its upper half: Y flipped, or R turned by 180 degrees, plus a row offset
static const struct{char t;int s;}SYM[19]={{'Y',0},{'R',0},{'Y',0},{'Y',0},{'Y',1},{'R',0},{'R',1},{'Y',0},{'Y',0},{'R',0},{'Y',2},{'R',1},{'Y',1},{'Y',0},{'R',-1},{'R',0},{'Y',-1},{'R',-1},{'R',-1}};
// the second kind of maps copies the bases of the original, with the trees and walls around them: the room in the upper left corner
// (f: it is the right one, seen in a mirror), its columns, its last row, and where the headquarters stand in it
static const struct{int f,x0,x1,y1,hx,hy,m;}ROOM[19]={{},{0,22,48,26,28,6,48},{0,0,21,25,5,7,21},{0,26,55,21,31,6,55},{0,0,30,28,7,8,30},{0,0,30,26,8,8,37},{1,0,32,23,11,7,32},{0,0,26,23,10,9,26},{0,0,22,26,7,7,22},{0,0,32,22,12,7,21},{0,0,34,26,5,7,34},
  {1,0,32,28,16,8,32},{0,0,30,20,6,7,24},{0,0,31,27,9,11,31},{0,0,35,28,9,8,35},{0,26,61,19,34,7,61},{0,0,30,25,5,6,30},{0,0,32,19,5,7,24},{1,0,30,21,5,7,24}};
struct Lab{int16_t x,y;uint8_t f;};                                  // source cell and left/right flip
struct Src{int W,H,tw,th,id;std::vector<uint16_t> t1,t2;Atlas a1,a2;std::vector<uint8_t> blk,ob,rim;std::vector<int16_t> sm;   // sm: 4x4 rgb per cell
  bool in(int x,int y)const{return x>=0&&y>=0&&x<W&&y<H;}
  uint32_t pix(int px,int py)const{int tx=px>>3,ty=py>>3;if(tx>=tw||ty>=th)return 0;uint32_t c=0;for(int k=0;k<2;k++){uint16_t v=(k?t2:t1)[(size_t)ty*tw+tx];const Atlas&a=k?a2:a1;int i=v&0xfff;if(v&0x4000)continue;int u=px&7,w=py&7;if(v&0x1000)u=7-u;if(v&0x2000)w=7-w;int X=i/32*8+u,Y=i%32*8+w;if(X>=a.w||Y>=a.h)continue;uint32_t p=a.px[(size_t)Y*a.w+X];if(p>>24>127)c=p;}return c;}
  bool l2(int px,int py)const{int tx=px>>3,ty=py>>3;uint16_t v=t2[(size_t)ty*tw+tx];if(v&0x4000)return false;int i=v&0xfff,u=px&7,w=py&7;if(v&0x1000)u=7-u;if(v&0x2000)w=7-w;int X=i/32*8+u,Y=i%32*8+w;return X<a2.w&&Y<a2.h&&a2.px[(size_t)Y*a2.w+X]>>24>127;}
  bool solo=false;                                                     // v4 lays out the whole map: no cell stands for one in the other half
  Lab partner(Lab l)const{if(solo)return l;const auto&s=SYM[id];int y=H-1-l.y+s.s;l.y=(int16_t)std::min(H-1,std::max(0,y));if(s.t=='R')l.x=(int16_t)(W-1-l.x);return l;}
  std::vector<int16_t> smf;                                            // the same seen in a mirror
  int diff1(Lab a,Lab b)const{const size_t i=((size_t)a.y*W+a.x)*48,j=((size_t)b.y*W+b.x)*48;const int16_t*p=&sm[i],*q=a.f==b.f?&sm[j]:&smf[j];int d=0;for(int k=0;k<48;k++)d+=abs(p[k]-q[k]);return d;}
  int diff(Lab a,Lab b)const{if(a.x==b.x&&a.y==b.y&&a.f==b.f)return 0;return diff1(a,b)+diff1(partner(a),partner(b));}
  int obs(Lab a)const{Lab b=partner(a);return ob[(size_t)a.y*W+a.x]|ob[(size_t)b.y*W+b.x]<<1;}
  int bl(Lab a)const{Lab b=partner(a);return blk[(size_t)a.y*W+a.x]|blk[(size_t)b.y*W+b.x]<<1;}};
// max flow on a small grid (Dinic)
struct Flow{struct E{int to,c;};std::vector<E> e;std::vector<std::vector<int>> g;std::vector<int> lv,it;
  void init(int n){e.clear();g.assign(n,{});}
  void add(int a,int b,int c,int r){g[a].push_back((int)e.size());e.push_back({b,c});g[b].push_back((int)e.size());e.push_back({a,r});}
  bool bfs(int s,int t){lv.assign(g.size(),-1);std::vector<int> q{s};lv[s]=0;for(size_t i=0;i<q.size();i++)for(int k:g[q[i]])if(e[k].c>0&&lv[e[k].to]<0){lv[e[k].to]=lv[q[i]]+1;q.push_back(e[k].to);}return lv[t]>=0;}
  long long run(int s,int t){long long f=0;while(bfs(s,t)){it.assign(g.size(),0);std::vector<int> path;int u=s;
      for(;;){if(u==t){int m=0x7fffffff;for(int k:path)m=std::min(m,e[k].c);f+=m;size_t cut=path.size();for(size_t i=0;i<path.size();i++){e[path[i]].c-=m;e[path[i]^1].c+=m;if(!e[path[i]].c&&cut==path.size())cut=i;}path.resize(cut);u=cut?e[path[cut-1]].to:s;continue;}
        bool adv=false;for(int&i=it[u];i<(int)g[u].size();i++){int k=g[u][i];if(e[k].c>0&&lv[e[k].to]==lv[u]+1){path.push_back(k);u=e[k].to;adv=true;break;}}
        if(!adv){if(u==s)break;lv[u]=-1;path.pop_back();u=path.empty()?s:e[path.back()].to;}}}return f;}
  std::vector<uint8_t> side(int s){std::vector<uint8_t> v(g.size(),0);std::vector<int> q{s};v[s]=1;for(size_t i=0;i<q.size();i++)for(int k:g[q[i]])if(e[k].c>0&&!v[e[k].to]){v[e[k].to]=1;q.push_back(e[k].to);}return v;}};
static const int INF=100000000;
struct Pt{int x,y;};
struct Gen{const Src&s;Rng r;int W,H,SW,SH;std::vector<Lab> q;std::vector<uint8_t> prot;Flow fl;
  Gen(const Src&S,uint32_t seed,int w,int h):s(S),r{seed?seed:1},W(w),H(h),SW(S.W),SH(S.H),q((size_t)w*h),prot((size_t)w*h,0){}
  Lab&at(int x,int y){return q[(size_t)y*W+x];}
  Lab src(int x,int y,int dx,int dy,int f){int sx=x+dx;if(f)sx=SW-1-sx;return{(int16_t)sx,(int16_t)(y+dy),(uint8_t)f};}
  // cost of pasting the rectangle; the inner part (core) must come from the new piece. Applies it when go is set.
  // plain ground may go anywhere but over the row where both halves meet
  bool filling=false,rooms=false;bool stamping=false;bool lock(int X,int Y){return s.solo?(stamping?prot[(size_t)Y*W+X]!=0:Y<2||Y>=H-2):filling?false:mask?Y>=H-2:prot[(size_t)Y*W+X]!=0;}
  const std::vector<uint8_t>*mask=nullptr; // instead of the core rectangle: exactly these cells
  long long paste(int x0,int y0,int x1,int y1,int cx0,int cy0,int cx1,int cy1,int dx,int dy,int f,bool go){int w=x1-x0+1,h=y1-y0+1,S=w*h,T=S+1;fl.init(S+2);std::vector<Lab> nl((size_t)w*h);std::vector<uint8_t> ok((size_t)w*h);
    for(int y=0;y<h;y++)for(int x=0;x<w;x++){Lab l=src(x0+x,y0+y,dx,dy,f);const bool top=y0+y<2&&(filling||(rooms&&!dy));bool in=s.in(l.x,l.y)&&l.y>=(top?0:2)&&l.y<=SH-3;Lab p;if(in){p=s.partner(l);in=filling||(p.y>=2&&p.y<=SH-(top?1:3));}if(s.solo)in=s.in(l.x,l.y)&&(l.y>=2||l.y==y0+y)&&(l.y<=SH-3||SH-l.y==H-y0-y); /* the rim of the original only fits the rim */ok[y*w+x]=in;nl[y*w+x]=in?l:at(x0+x,y0+y);}
    for(int y=0;y<h;y++)for(int x=0;x<w;x++){int X=x0+x,Y=y0+y,i=y*w+x;bool core=mask?(*mask)[(size_t)Y*W+X]!=0:X>=cx0&&X<=cx1&&Y>=cy0&&Y<=cy1;bool edge=(x==0&&X>0)||(y==0&&Y>0)||(x==w-1&&X<W-1)||(y==h-1&&Y<H-1);
      if(core&&!ok[i])return INF;if(core&&lock(X,Y))return INF;
      if(core)fl.add(i,T,INF,0);else if(edge||!ok[i]||lock(X,Y))fl.add(S,i,INF,0);
      for(int k=0;k<2;k++){int x2=x+(k==0),y2=y+(k==1);if(x2>=w||y2>=h)continue;int j=y2*w+x2;Lab a1=at(X,Y),a2=at(x0+x2,y0+y2),b1=nl[i],b2=nl[j];int c=1+s.diff(a1,b1)+s.diff(a2,b2);int oa1=s.obs(a1),oa2=s.obs(a2),ob1=s.obs(b1),ob2=s.obs(b2);
        // the new piece ends here because the original map does: whatever stands there is cut off already
        int rim=0;if(ok[i]!=ok[j]){c+=c-1;if(ok[i]?ob1|oa1:ob2|oa2)rim=20000;}
        // cutting between i (old) and j (new) or the other way round: never through an obstacle
        int pen=rim;if(oa1&oa2)pen+=20000;if(ob1&ob2)pen+=20000;if((oa1|ob1)&&c>400)pen+=2500;if((oa2|ob2)&&c>400)pen+=2500;if(c>600)c+=(c-600)*2;if(c>3000)c+=(c-3000)*2;fl.add(i,j,c+pen,c+pen);}}
    long long v=fl.run(S,T);if(go){auto sd=fl.side(S);for(int i=0;i<w*h;i++)if(!sd[i])q[(size_t)(y0+i/w)*W+x0+i%w]=nl[i];}return v;}
  // is something sliced at this cell's edge? (a tree whose other half was replaced by plain ground)
  bool sliced(int x,int y){static const int D[8]={1,0,-1,0,0,1,0,-1};Lab l=at(x,y);int o=s.obs(l);if(!o)return false;for(int k=0;k<4;k++){int X=x+D[2*k],Y=y+D[2*k+1];if(X<0||Y<0||X>=W||Y>=H)continue;Lab n=at(X,Y);int ex=l.x+(l.f?-D[2*k]:D[2*k]),ey=l.y+D[2*k+1];if(n.x==ex&&n.y==ey&&n.f==l.f)continue;
      int e=3;if(s.in(ex,ey))e=s.obs(Lab{(int16_t)ex,(int16_t)ey,l.f});if(o&e&~s.obs(n))return true;}return false;}
  int slices(){int c=0;for(int y=0;y<H;y++)for(int x=0;x<W;x++)c+=sliced(x,y);return c;}
  // plain ground instead of the marked cells
  bool clearing(const std::vector<uint8_t>&m,int x0,int y0,int x1,int y1){if(x1-x0>=SW-1||y1-y0>=SH-6)return false;int a0=std::max(0,x0-6),a1=std::min(W-1,x1+6),b0=std::max(0,y0-6),b1=std::min(H-1,y1+6);long long bc=INF;int bd[3]={0,0,0},ev=0;mask=&m;std::vector<int> qu;for(int i=0;i<W*H;i++)if(m[i])qu.push_back(i);
    for(int c=0;c<900&&ev<10;c++){int f=r.in(0,1),dx=r.in(-x0,SW-1-x1),dy=r.in(2-y0,SH-3-y1);bool good=true;for(int i:qu){Lab l=src(i%W,i/W,dx,dy,f);if(!s.in(l.x,l.y)||l.y<2||l.y>SH-3||s.obs(l)){good=false;break;}}if(!good)continue;ev++;long long v=paste(a0,b0,a1,b1,0,0,0,0,dx,dy,f,false);if(v<bc){bc=v;bd[0]=dx;bd[1]=dy;bd[2]=f;}}
    if(bc<INF)paste(a0,b0,a1,b1,0,0,0,0,bd[0],bd[1],bd[2],true);mask=nullptr;return bc<INF;}
  // put plain ground over things that were sliced
  void heal(){std::vector<uint8_t> tried((size_t)W*H,0),m;int now=slices(),reach=99;const int its=W*H>SW*SH?36*4:36;for(int it=0;it<its&&now>0;it++){int st=-1;for(int i=0;i<W*H&&st<0;i++)if(!tried[i]&&i<W*(H-2)&&sliced(i%W,i/W))st=i;if(st<0){if(reach==5)break;reach=reach==99?9:5;std::fill(tried.begin(),tried.end(),0);continue;}
      m.assign((size_t)W*H,0);std::vector<int> qu{st};m[st]=1;tried[st]=1;int x0=st%W,x1=x0,y0=st/W,y1=y0;for(size_t i=0;i<qu.size()&&qu.size()<700;i++){int x=qu[i]%W,y=qu[i]/W;x0=std::min(x0,x);x1=std::max(x1,x);y0=std::min(y0,y);y1=std::max(y1,y);for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){int X=x+dx,Y=y+dy;if(X<0||Y<0||X>=W||Y>=H)continue;int j=Y*W+X;if(m[j]||Y>=H-2||!s.obs(q[j])||abs(X-st%W)>reach||abs(Y-st/W)>reach)continue;m[j]=1;tried[j]=1;qu.push_back(j);}}
      if(x1-x0>34||y1-y0>26)continue;int a0=std::max(0,x0-6),a1=std::min(W-1,x1+6),b0=std::max(0,y0-6),b1=std::min(H-1,y1+6);long long bc=INF;int bd[3]={0,0,0},ev=0;mask=&m;
      for(int c=0;c<240&&ev<12;c++){int f=r.in(0,1),dx=r.in(-x0,SW-1-x1),dy=r.in(2-y0,SH-3-y1);bool good=true;for(int i:qu){Lab l=src(i%W,i/W,dx,dy,f);if(!s.in(l.x,l.y)||l.y<2||l.y>SH-3||s.obs(l)){good=false;break;}}if(!good)continue;ev++;long long v=paste(a0,b0,a1,b1,0,0,0,0,dx,dy,f,false);if(v<bc){bc=v;bd[0]=dx;bd[1]=dy;bd[2]=f;}}
      if(bc<INF){std::vector<Lab> keep=q;paste(a0,b0,a1,b1,0,0,0,0,bd[0],bd[1],bd[2],true);int n=slices();if(n<now){now=n;std::fill(tried.begin(),tried.end(),0);}else q=keep;}mask=nullptr;}}
};
int maptier(int players){return players<=2?2:players>=16?16:(players+1)/2*2;}
int mapspots(int players,int gen){if(gen==3)return players<=4?1:players<=8?2:4;return players<=4?1:players<=8?2:players<=12?3:4;}  // v3: as many at the side as at the top, so never 3
// edge length in percent of the eight player map
static int edge(int v,int tier,int lo){static const int F[9]={0,62,76,88,100,112,122,132,141};return tier==8?v:std::max(lo,(v*F[tier/2]+200)/400*4);}
struct Files{Bytes g,p,a,b,ta,tb,m0,m1;};
static bool loadsrc(int id,const std::function<bool(const std::string&,Bytes&)>&rd,Src&s,Files&F){s.id=id;Bytes&g=F.g,&p=F.p,&a=F.a,&b=F.b;if(!rd("gameplaymap.bin",g)||!rd("pathfmap.bin",p)||!rd("terrain1.scr",a)||!rd("terrain2.scr",b)||!rd("terrain/0.pvr",F.ta)||!rd("terrain/1.pvr",F.tb)||!rd("minimap/0.pvr",F.m0)||!rd("minimap/1.pvr",F.m1))return false;
  if(!atlas(F.ta,s.a1)||!atlas(F.tb,s.a2))return false;s.W=(int)w4(g,0);s.H=(int)w4(g,4);const int SW=s.W,SH=s.H;s.tw=(int)w4(a,0);s.th=(int)w4(a,4);if(s.tw!=2*SW||s.th<2*SH)return false;
  auto grid=[&](const Bytes&f,std::vector<uint16_t>&t){t.resize((size_t)s.tw*s.th);for(int x=0;x<s.tw;x++)for(int y=0;y<s.th;y++){size_t o=8+2*((size_t)x*s.th+y);t[(size_t)y*s.tw+x]=(uint16_t)(f[o]|f[o+1]<<8);}};grid(a,s.t1);grid(b,s.t2);
  s.blk.resize((size_t)SW*SH);s.ob.resize((size_t)SW*SH);s.rim.resize((size_t)SW*SH);s.sm.resize((size_t)SW*SH*48);
  for(int y=0;y<SH;y++)for(int x=0;x<SW;x++){size_t i=(size_t)y*SW+x;s.blk[i]=w4(p,16+4*((size_t)SH*(x>>4)+y))>>(x&15)&1;int c2=0;int sum[48]={0};for(int v=0;v<16;v++)for(int u=0;u<16;u++){uint32_t c=s.pix(x*16+u,y*16+v);int k=((v>>2)*4+(u>>2))*3;sum[k]+=c&255;sum[k+1]+=c>>8&255;sum[k+2]+=c>>16&255;c2+=s.l2(x*16+u,y*16+v);}
    for(int k=0;k<48;k++)s.sm[i*48+k]=(int16_t)(sum[k]/16);s.ob[i]=s.blk[i]||c2>24;s.rim[i]=c2>0&&!s.ob[i];}
  s.smf.resize(s.sm.size());for(size_t i=0;i<s.sm.size();i++){const int k=(int)(i%48),x=k/3%4;s.smf[i]=s.sm[i-k+k/12*12+(3-x)*3+k%3];}return true;}
// everything that is drawn or walked on, from the cells of the finished map
static void paint(const Src&s,const Files&F,const std::vector<Lab>&full,int FW,int FH,bool mirror,const Bytes&blk,GenMap&m){const int SW=s.W,EW=mirror?FW/2:FW;const Bytes&ta=F.ta;
  // walk map: 16 cells per word, rows first; one area covers everything (paths are found by newmode.cpp)
  int cw=(FW+15)/16,ch=(FH+11)/12;Bytes&pm=m.path;p4(pm,(uint32_t)cw);p4(pm,(uint32_t)ch);p4(pm,16);p4(pm,16+4u*cw*ch*12);for(int X=0;X<cw;X++)for(int y=0;y<ch*12;y++){uint32_t v=0;for(int b2=0;b2<16;b2++){int x=X*16+b2;if(x>=FW||y>=FH||blk[(size_t)y*FW+x])v|=1u<<b2;}p4(pm,v);}
  p4(pm,1);p4(pm,12);p4(pm,28);for(int i=0;i<4;i++)p4(pm,i==3?(uint32_t)(FW/2|(FH/2)<<16):0);pm.insert(pm.end(),(size_t)cw*16*ch*12,1);
  m.blk=blk;m.cw=cw*16;m.ch=ch*12;
  // soften the seams: ground pixels near one blend the two pieces, stored as extra tiles (the tile number has room for 4096)
  std::vector<int> extra;                                         // per 8x8 tile, of the left half only if the right one is its mirror image
  if(s.a1.h==256&&s.a1.w<1024){int next=s.a1.w/8*32;const int cap=4096;extra.assign((size_t)EW*2*FH*2,-1);Atlas na;na.w=1024;na.h=256;na.px.assign(1024*256,0);for(int y=0;y<256;y++)memcpy(&na.px[(size_t)y*1024],&s.a1.px[(size_t)y*s.a1.w],(size_t)s.a1.w*4);
    auto g1=[&](int px,int py)->uint32_t{int tx=px>>3,ty=py>>3;uint16_t v=s.t1[(size_t)ty*s.tw+tx];if(v&0x4000)return 0;int i=v&0xfff,u=px&7,w=py&7;if(v&0x1000)u=7-u;if(v&0x2000)w=7-w;int X=i/32*8+u,Y=i%32*8+w;return X<s.a1.w&&Y<s.a1.h?s.a1.px[(size_t)Y*s.a1.w+X]:0;};
    const int R=16;for(int pass=0;pass<2;pass++)for(int cq=0;cq<FH&&next<cap;cq++)for(int cx=0;cx<EW&&next<cap;cx++){int cy=cq&1?FH-1-cq/2:cq/2;Lab o=full[(size_t)cy*FW+cx];if(s.ob[(size_t)o.y*SW+o.x])continue;struct N{int dx,dy;Lab l;};N nb[8];int nn=0;
      for(int dy=-1;dy<=1;dy++)for(int dx=-1;dx<=1;dx++){if(!dx&&!dy)continue;int X=cx+dx,Y=cy+dy;if(X<0||X>=EW||Y<0||Y>=FH)continue;Lab t=full[(size_t)Y*FW+X];Lab e;e.f=t.f;e.x=(int16_t)(t.x-(t.f?-dx:dx));e.y=(int16_t)(t.y-dy);if(e.x==o.x&&e.y==o.y&&e.f==o.f)continue;if(!s.in(e.x,e.y)||s.ob[(size_t)e.y*SW+e.x])continue;if(dx&&dy){Lab h1=full[(size_t)cy*FW+X],h2=full[(size_t)Y*FW+cx];auto same=[&](Lab q1,int ddx,int ddy){return q1.f==t.f&&q1.x-(q1.f?-ddx:ddx)==e.x&&q1.y-ddy==e.y;};if(same(h1,dx,0)||same(h2,0,dy))continue;}int dd=s.diff1(o,e);if(pass==0?dd<700:dd>=700||dd<260)continue;nb[nn++]={dx,dy,e};}
      if(!nn)continue;uint32_t out2[256];bool ch[4]={false,false,false,false};
      for(int y=0;y<16;y++)for(int x=0;x<16;x++){uint32_t c0=g1(o.x*16+(o.f?15-x:x),o.y*16+y);int w=R,sum[3]={(int)(c0&255)*R,(int)(c0>>8&255)*R,(int)(c0>>16&255)*R};for(int k=0;k<nn;k++){int ax=nb[k].dx<0?x+1:nb[k].dx>0?16-x:0,ay=nb[k].dy<0?y+1:nb[k].dy>0?16-y:0;int d=ax&&ay?std::max(ax,ay)+std::min(ax,ay)/2:ax+ay;int g2=R-d;if(g2<=0)continue;Lab e=nb[k].l;uint32_t c=g1(e.x*16+(e.f?15-x:x),e.y*16+y);if(!(c>>24))continue;w+=g2;sum[0]+=(int)(c&255)*g2;sum[1]+=(int)(c>>8&255)*g2;sum[2]+=(int)(c>>16&255)*g2;}
        uint32_t r2=c0;if(w>R&&c0>>24){r2=(uint32_t)(sum[0]/w)|(uint32_t)(sum[1]/w)<<8|(uint32_t)(sum[2]/w)<<16|0xff000000u;ch[(y>>3)*2+(x>>3)]=true;}out2[y*16+x]=r2;}
      for(int k=0;k<4&&next<cap;k++)if(ch[k]){int X=next/32*8,Y=next%32*8;for(int y=0;y<8;y++)for(int x=0;x<8;x++)na.px[(size_t)(Y+y)*1024+X+x]=out2[((k>>1)*8+y)*16+(k&1)*8+x];extra[(size_t)(cy*2+(k>>1))*(EW*2)+cx*2+(k&1)]=next++;}}
    Bytes&t=m.tex1;t.assign(ta.begin(),ta.begin()+52);auto st=[&](int o2,uint32_t v){for(int i=0;i<4;i++)t[o2+i]=(uint8_t)(v>>(8*i));};st(0,52);st(4,256);st(8,1024);st(16,0x11);st(20,1024*256*2);st(24,16);st(28,0xf800);st(32,0x7c0);st(36,0x3e);st(40,1);
    for(uint32_t p2:na.px){uint32_t v=((p2&255)>>3)<<11|((p2>>8&255)>>3)<<6|((p2>>16&255)>>3)<<1|(p2>>24?1:0);t.push_back((uint8_t)v);t.push_back((uint8_t)(v>>8));}m.newTiles=next;}
  // pictures
  int tw=FW*2,th=FH*2+1;for(int k=0;k<2;k++){Bytes&o=k?m.scr2:m.scr1;p4(o,(uint32_t)tw);p4(o,(uint32_t)th);const auto&t=k?s.t2:s.t1;for(int x=0;x<tw;x++)for(int y=0;y<th;y++){uint16_t v=0x4000;if(y<th-1){Lab l=full[(size_t)(y>>1)*FW+(x>>1)];int u=x&1;if(l.f)u^=1;v=t[(size_t)(l.y*2+(y&1))*s.tw+l.x*2+u];if(l.f&&!(v&0x4000))v^=0x1000;if(!k&&!extra.empty()){bool mir=x>=EW*2;int e=extra[(size_t)y*(EW*2)+(mir?tw-1-x:x)];if(e>=0)v=(uint16_t)(e|(mir?0x1000:0));}}o.push_back((uint8_t)v);o.push_back((uint8_t)(v>>8));}}
  m.plan.head0=F.m0;m.plan.head1=F.m1;
  for(int y=0;y<140;y++)for(int x=0;x<140;x++){int x0=x*FW*16/140,x1=(x+1)*FW*16/140,y0=y*FH*16/140,y1=(y+1)*FH*16/140;int c[3]={0,0,0},n=0;for(int Y=y0;Y<y1;Y+=2)for(int X=x0;X<x1;X+=2){Lab l=full[(size_t)(Y>>4)*FW+(X>>4)];int u=X&15;if(l.f)u=15-u;uint32_t v=s.pix(l.x*16+u,l.y*16+(Y&15));c[0]+=v&255;c[1]+=v>>8&255;c[2]+=v>>16&255;n++;}
    for(int k=0;k<3;k++)m.plan.pic.push_back((uint8_t)(c[k]/n));}}
#include "mapgen4.h"
bool mapgen(int id,uint32_t seed,int players,int gen,int tries,const std::function<bool(const std::string&,Bytes&)>&rd,GenMap&out){
  if(gen>=4)return mapgen4(id,seed,players,tries,rd,out);  // whole maps instead of quarters
  Src s;Files F;if(!loadsrc(id,rd,s,F))return false;Bytes&g=F.g,&ta=F.ta,&m0=F.m0,&m1=F.m1;
  const int SW=s.W,SH=s.H,tier=maptier(players),B=mapspots(players,gen),v3=gen>=3&&B>1,V3D=29;int W=edge(SW,tier,32),H=edge(SH,tier,40);
  // v3: the corner (V3D cells each way) is nobody's; each half edge needs 20 cells a base
  if(v3){W=std::max(W,(V3D+20*(B/2)+3)/4*4);H=std::max(H,(V3D+20*(B/2)+2+3)/4*4);}const bool same=W==SW&&H==SH;const int part=(W*H*100)/(SW*SH);
  // where the original bases are
  std::vector<Pt> hq;{uint32_t o=w4(g,4*5);int n=(int)w4(g,o);for(int i=0;i<n;i++)hq.push_back({(int)w4(g,o+4+28*i),(int)w4(g,o+8+28*i)});}
  struct Hit{int blocked;};GenMap best;int bestScore=-1000000;bool good=false;
  for(int att=0;att<tries;att++){Gen G(s,seed*2654435761u+0x9e37u*(uint32_t)(att+1)+(uint32_t)id*7919u+(uint32_t)(tier-8)*104729u,W,H);Rng&r=G.r;for(int i=0;i<8;i++)r.next();
    int f0=r.in(0,1);const int x1st=std::min(W,SW),y1st=std::min(H,SH-2);for(int y=0;y<H;y++)for(int x=0;x<W;x++)G.at(x,y)=G.src(std::min(x,x1st-1),std::min(y,y1st-1),0,0,f0);
    if(W>SW||H>y1st){ // larger than the original: more pieces of it, joined where it shows least
      G.filling=true;std::vector<uint8_t> open((size_t)W*H,0);for(int y=0;y<H;y++)for(int x=0;x<W;x++)open[(size_t)y*W+x]=x>=x1st||y>=y1st;
      for(int py=0;py<2;py++)for(int px=0;px<2;px++){if(!px&&!py)continue;if((px&&W<=x1st)||(py&&H<=y1st))continue;
        int x0=px?std::max(0,x1st-14):0,x1=px?W-1:x1st-1,y0=py?std::max(2,y1st-12):0,y1=py?H-1:y1st-1;std::vector<uint8_t> m((size_t)W*H,0);for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++)m[(size_t)y*W+x]=open[(size_t)y*W+x];
        long long bc=INF;int bd[3]={0,0,0};G.mask=&m;for(int c=0;c<30;c++){int f=r.in(0,1),dx=r.in(-x0,SW-1-x1),dy=py?r.in(2-y0,SH-3-y1):0;long long v=G.paste(x0,y0,x1,y1,0,0,0,0,dx,dy,f,false);if(v<bc){bc=v;bd[0]=dx;bd[1]=dy;bd[2]=f;}}
        if(bc<INF){G.paste(x0,y0,x1,y1,0,0,0,0,bd[0],bd[1],bd[2],true);for(int i=0;i<W*H;i++)if(m[i])open[i]=0;}G.mask=nullptr;}
      G.filling=false;}
    // the middle of the new map is the middle of the old one, so both halves join up
    {int hh=H/2,off=SYM[id].s;int dy=SH/2-H+(off+ (off>0))/2;int f=r.in(0,1);if(W<=SW)G.paste(0,hh+3,W-1,H-1,0,H-2,W-1,H-1,(SW-W)/2,dy,f,true);
      else{ // wider than the original: two pieces, chosen so that they still meet their own mirror image
        int h2=W/2,y0=std::max(hh+3,H-SH/2+6);long long bc=INF;int bd=0;for(int c=0;c<10;c++){int d1=r.in(0,std::max(0,SW-h2-1)),d2=SW-W-d1;long long v=G.paste(0,y0,h2+5,H-1,0,H-2,h2-1,H-1,d1,dy,f,false)+G.paste(h2-6,y0,W-1,H-1,h2,H-2,W-1,H-1,d2,dy,f,false);if(v<bc){bc=v;bd=d1;}}
        if(bc<INF){G.paste(0,y0,std::min(W-1,h2+5),H-1,0,H-2,h2-1,H-1,bd,dy,f,true);for(int x=0;x<h2;x++)for(int y=H-2;y<H;y++)G.prot[(size_t)y*W+x]=1;G.paste(h2-6,y0,W-1,H-1,h2,H-2,W-1,H-1,SW-W-bd,dy,f,true);}}
      for(int x=0;x<W;x++)for(int y=H-2;y<H;y++)G.prot[(size_t)y*W+x]=1;}
    // base spots in this quarter
    bool wide=SW>=80||(SW>=64&&SH<=60);Pt base[4];int dir[4];
    if(B==1)base[0]={W/2+r.in(-W/10,W/12),H/2+r.in(-H/10,H/12)};
    else if(B>2){for(int k=0;k<B;k++)base[k]={(k&1?W*3/4+r.in(-3,1):W/4+r.in(-1,3)),(k&2?H*3/4+r.in(-3,0):H/4+r.in(-1,3))};}
    else if(wide){int x0=W/4+r.in(-3,4),x1=W*3/4+r.in(-4,1);int y0=H/2+r.in(-12,6),y1=H/2+r.in(-12,6);base[0]={x0,y0};base[1]={x1,y1};}
    else{int y0=H/4+r.in(-1,3),y1=H*3/4+r.in(-3,-1);base[0]={W/2+r.in(-W/6,W/6),y0};base[1]={W/2+r.in(-W/6,W/6),y1};}
    for(int k=0;k<B;k++)dir[k]=base[k].y<H/2?1:(r.in(0,1)?1:-1);
    // second kind: everybody lives at the rim, in the corners first, in a room like the original's. Numbered along the rim, from the
    // middle of the upper edge past the corner to the middle of the left edge (see mapring)
    struct Room{int kind=0,x0=0,y0=0,x1=0,y1=0;bool has(int x,int y)const{return x>=x0&&y>=y0&&x<=x1&&y<=y1;}}room[4];const auto&RM=ROOM[id];const bool rim=gen>=2;
    if(rim){const int cw=std::min(RM.x1-RM.x0+1,W-6),ch=std::min(RM.y1+1,H-10);int nt=B-1;while(nt>0&&(W-cw)/nt<28)nt--;if(nt<B-1&&(H-2-ch)/(B-1-nt)<30&&(W-cw)/(nt+1)>=23)nt++;const int ns=B-1-nt;
      // v3: no corner; the same number at the top as at the side, all bases the same size
      if(v3){const int t=B/2,uw=(W-V3D)/t,uh=(H-2-V3D)/t;int h=std::min(std::min(19,std::min(uw,uh)/2),RM.m-RM.x0+1);h=std::min(h,RM.y1-1);
        for(int k=0;k<B;k++){Room&o=room[k];if(k<t){int c=V3D+uw*(t-1-k)+uw/2;o.kind=1;o.x0=c-h;o.x1=std::min(W-1,c+h-1);o.y0=0;o.y1=ch-1;base[k]={c,5};}
          else{int j=k-t,c=V3D+uh*j+uh/2;o.kind=2;o.x0=0;o.x1=std::min(cw-1,24);o.y0=c-h;o.y1=c+h-1;base[k]={5,c};}}}
      // four to a quarter (13 to 16 players): no corner, two at the top and two at the side, so that every edge has as many as the others
      else if(B==4&&W>=84&&H>=84){const int t=2,n=2;for(int k=0;k<B;k++){Room&o=room[k];if(k<t){int c=W-W*(2*k+1)/(2*t),h=std::min(std::min(19,W/(2*t)),std::min(RM.m-RM.x0+1,c));o.kind=1;o.x0=c-h;o.x1=c+h-1;o.y0=0;o.y1=ch-1;base[k]={c,5};}
          else{int j=k-t,h=std::min(std::min(17,H/(2*n)),RM.y1-1),c=std::max(H*(2*j+1)/(2*n),ch+h);c=std::min(c,H-3-h);o.kind=2;o.x0=0;o.x1=std::min(cw-1,24);o.y0=c-h;o.y1=c+h-1;base[k]={5,c};}}}
      else for(int k=0;k<B;k++){Room&o=room[k];if(k==nt){o.x0=0;o.y0=0;o.x1=cw-1;o.y1=ch-1;base[k]={RM.hx-RM.x0,std::min(RM.hy,6)};continue;}
        if(k<nt){int u=(W-cw)/nt,c=W-u*k-u/2,h=std::min(std::min(19,u/2),std::min(RM.m-RM.x0+1,c<W-c?c:W-c));o.kind=1;o.x0=c-h;o.x1=c+h-1;o.y0=0;o.y1=ch-1;base[k]={c,5};}
        else{int u=(H-2-ch)/ns,c=ch+u*(k-nt-1)+u/2,h=std::min(std::min(17,u/2),RM.y1-1);o.kind=2;o.x0=0;o.x1=std::min(cw-1,24);o.y0=c-h;o.y1=c+h-1;base[k]={5,c};}}
      for(int k=0;k<B;k++)dir[k]=1;
#ifdef ROBO_TEST
      if(getenv("MGV"))for(int k=0;k<B;k++)fprintf(stderr,"W %d H %d cw %d ch %d base %d at %d,%d room %d %d-%d %d-%d\n",W,H,cw,ch,k,base[k].x,base[k].y,room[k].kind,room[k].x0,room[k].x1,room[k].y0,room[k].y1);
#endif
      }
    auto bgpatch=[&](int n){for(int k=0;k<n;k++){long long bc=INF;int bp[8]={0};for(int c=0;c<26;c++){int pw=r.in(18,std::min(40,std::min(W,SW)-2)),ph=r.in(16,std::min(34,std::min(H,SH)-4));int x0=r.in(-6,W-pw+6),y0=r.in(0,H-4-ph);int x1=std::min(W-1,x0+pw-1),y1=y0+ph-1;x0=std::max(0,x0);int cw=std::max(4,(x1-x0)/4),ch=std::max(4,(y1-y0)/4);int cx=(x0+x1)/2,cy=(y0+y1)/2;int dx=r.in(-x0,SW-1-x1),dy=r.in(2-y0,SH-3-y1),f=r.in(0,1);
            long long v=G.paste(x0,y0,x1,y1,cx-cw/2,cy-ch/2,cx+cw/2,cy+ch/2,dx,dy,f,false);if(v<bc){bc=v;int t[8]={x0,y0,x1,y1,dx,dy,f,cw|ch<<8};memcpy(bp,t,sizeof t);}}
          if(bc<15000){int cx=(bp[0]+bp[2])/2,cy=(bp[1]+bp[3])/2,cw=bp[7]&255,ch=bp[7]>>8;G.paste(bp[0],bp[1],bp[2],bp[3],cx-cw/2,cy-ch/2,cx+cw/2,cy+ch/2,bp[4],bp[5],bp[6],true);}}};
    bgpatch(same?12:std::max(6,12*part/100));
    // base ground: free, like the ground around the original headquarters
    // v3: every base is the same drawing, for a base at the top; at the side it is turned (x and y swapped). From the headquarters:
    // flag, two doors where units come out, five building pads (3, 4 or 5 are used) and four scrap heaps (3 or 4), the heaps tucked
    // in beside the headquarters, between it and the edge of the map, like most original bases
    static const Pt T3[4]={{0,0},{0,12},{-2,5},{2,5}},P3[5]={{-5,9},{5,9},{-5,15},{5,15},{0,20}},G3[4]={{-6,-2},{6,-2},{-7,2},{7,2}};
    // pads are 7 x 5 cells whichever way the base faces, so at the side they stand in columns instead (given as x, y here)
    static const Pt P3S[5]={{10,-4},{10,4},{18,-4},{18,4},{25,0}};
    auto at3=[&](int k,Pt d){return room[k].kind==2?Pt{base[k].x+d.y,base[k].y+d.x}:Pt{base[k].x+d.x,base[k].y+d.y};};
    auto pad3=[&](int k,int i){return room[k].kind==2?Pt{base[k].x+P3S[i].x,base[k].y+P3S[i].y}:at3(k,P3[i]);};
    auto tmpl=[&](int k,std::vector<Pt>&o){if(v3){for(auto&e:T3)o.push_back(at3(k,e));return;}if(rim){static const Pt t[3][4]={{{0,0},{6,5},{-1,6},{3,6}},{{0,0},{0,8},{-2,5},{2,5}},{{0,0},{8,0},{5,-2},{5,2}}};for(auto&e:t[room[k].kind])o.push_back({base[k].x+e.x,base[k].y+e.y});return;}static const Pt t[]={{0,3},{0,-3},{-5,2},{5,2}};for(auto&e:t)o.push_back({base[k].x+e.x,base[k].y+e.y*dir[k]});};  // hq, flag, unit, unit
    G.rooms=true;if(rim)for(int k=0;k<B;k++){const Room&o=room[k];auto put=[&](int x0,int y0,int x1,int y1,int dx,int dy,int f){const int m=10;long long v=G.paste(std::max(0,x0-m),std::max(0,y0-m),std::min(W-1,x1+m),std::min(H-1,y1+m),x0,y0,x1,y1,dx,dy,f,true);(void)v;};const int S0=SYM[id].s;const bool R0=SYM[id].t=='R';
        auto keep=[&](int x0,int y0,int x1,int y1){for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++)G.prot[(size_t)y*W+x]=1;};
        if(o.kind==0)put(o.x0,o.y0,o.x1,o.y1,RM.x0,0,RM.f);
        else if(o.kind==1){int h=(o.x1-o.x0+1)/2,c=o.x0+h,xa=RM.m-h+1;put(c,o.y0,o.x1,o.y1,xa-c,0,RM.f);keep(c,o.y0,o.x1,o.y1);put(o.x0,o.y0,c-1,o.y1,SW-xa-c,0,RM.f^1);}
        else{int h=(o.y1-o.y0+1)/2,c=o.y0+h,ya=RM.y1-h+1;put(o.x0,c,o.x1,o.y1,RM.x0,ya-c,RM.f);keep(o.x0,c,o.x1,o.y1);put(o.x0,o.y0,o.x1,c-1,RM.x0,SH+S0-ya-c,R0?RM.f^1:RM.f);}
        keep(o.x0,o.y0,o.x1,o.y1);}
    else for(int k=0;k<B;k++){long long bc=INF;int bd[3]={0,0,0};int x0=std::max(0,base[k].x-8),x1=std::min(W-1,base[k].x+7),y0=std::max(1,base[k].y-7),y1=std::min(H-3,base[k].y+7);int px0=std::max(0,x0-12),px1=std::min(W-1,x1+12),py0=std::max(0,y0-10),py1=std::min(H-1,y1+10);
      for(int c=0;c<160;c++){int f=r.in(0,1),dx,dy;if(c<60&&!hq.empty()){Pt h=hq[r.in(0,(int)hq.size()-1)];int hx=f?SW-1-h.x:h.x;dx=hx-base[k].x+r.in(-3,3);dy=h.y-base[k].y+(h.y>SH/2?-6:6)+r.in(-4,4);}else{dx=r.in(-x0,SW-1-x1);dy=r.in(2-y0,SH-3-y1);}
        int bad=0;for(int y=y0;y<=y1&&bad<INF;y++)for(int x=x0;x<=x1;x++){Lab l=G.src(x,y,dx,dy,f);if(!s.in(l.x,l.y)||l.y<2||l.y>SH-3){bad=INF;break;}if(s.obs(l))bad+=(abs(x-base[k].x)<8&&abs(y-base[k].y)<8)?3:1;}
        if(bad>=bc/2500+1||bad>=INF)continue;long long v=G.paste(px0,py0,px1,py1,x0,y0,x1,y1,dx,dy,f,false);if(v>=INF/2)continue;v=v/5+2500LL*bad;if(v<bc){bc=v;bd[0]=dx;bd[1]=dy;bd[2]=f;}}
      if(bc<INF)G.paste(px0,py0,px1,py1,x0,y0,x1,y1,bd[0],bd[1],bd[2],true);for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++)G.prot[(size_t)y*W+x]=1;}
    G.rooms=false;bgpatch(same?14:std::max(7,14*part/100));G.heal();
    // v3: plain ground under all of a base's drawing, a cell round every piece, so that every base is the same
    if(v3)for(int k=0;k<B;k++){std::vector<uint8_t> m((size_t)W*H,0);auto box=[&](Pt c,int rx,int ry){for(int y=c.y-ry-1;y<=c.y+ry+1;y++)for(int x=c.x-rx-1;x<=c.x+rx+1;x++)if(x>=0&&y>=2&&x<W&&y<H-2)m[(size_t)y*W+x]=1;};
      for(int i=0;i<4;i++)box(at3(k,T3[i]),i?1:3,i?1:3);for(int i=0;i<5;i++)box(pad3(k,i),3,2);for(auto&e:G3)box(at3(k,e),1,1);
      int x0=W,y0=H,x1=-1,y1=-1;for(int y=0;y<H;y++)for(int x=0;x<W;x++)if(m[(size_t)y*W+x]&&s.obs(G.at(x,y))){x0=std::min(x0,x);x1=std::max(x1,x);y0=std::min(y0,y);y1=std::max(y1,y);}
      for(int by=y0;by<=y1;by+=8)for(int bx=x0;bx<=x1;bx+=8){std::vector<uint8_t> p2((size_t)W*H,0);int u0=W,v0=H,u1=-1,v1=-1;for(int y=by;y<=std::min(y1,by+7);y++)for(int x=bx;x<=std::min(x1,bx+7);x++)if(m[(size_t)y*W+x]&&s.obs(G.at(x,y))){p2[(size_t)y*W+x]=1;u0=std::min(u0,x);u1=std::max(u1,x);v0=std::min(v0,y);v1=std::max(v1,y);}if(u1>=0)G.clearing(p2,u0,v0,u1,v1);}}
    // a room without a way out gets one
    if(rim)for(int k=0;k<B;k++){const int MX=W/2+W/4,MY=H-6;auto wall=[&](int x,int y){return s.bl(G.at(x,y))!=0;};std::vector<int> ds((size_t)W*H,1<<29),from((size_t)W*H,-1);
        int st=-1;for(int r2=0;r2<8&&st<0;r2++)for(int y=std::max(2,base[k].y-r2);y<=base[k].y+r2&&st<0;y++)for(int x=std::max(0,base[k].x-r2);x<=base[k].x+r2;x++)if(x<W&&y<H&&!wall(x,y)){st=y*W+x;break;}if(st<0)continue;
        // cheapest way, in the number of wall cells, to the open ground in the middle. The unit's way is three cells wide
        auto tight=[&](int x,int y){for(int b2=-1;b2<=1;b2++)for(int a=-1;a<=1;a++){int X=x+a,Y=y+b2;if(X>=0&&Y>=2&&X<W&&Y<H&&wall(X,Y))return true;}return false;};
        std::vector<std::vector<int>> bk(8);auto add=[&](int c,int d,int f){if(d<ds[c]){ds[c]=d;from[c]=f;bk[(size_t)(d&7)].push_back(c);}};add(st,0,-1);int goal=-1;size_t left=1;for(int d=0;left&&goal<0;d++){auto&q=bk[(size_t)(d&7)];for(size_t i=0;i<q.size()&&goal<0;i++){int c=q[i];if(ds[c]!=d)continue;int x=c%W,y=c/W;if(abs(x-MX)<W/4&&y>=MY&&!tight(x,y)){goal=c;break;}static const int D[8]={1,0,-1,0,0,1,0,-1};for(int j=0;j<4;j++){int X=x+D[2*j],Y=y+D[2*j+1];if(X<1||Y<3||X>W-2||Y>H-2)continue;add(Y*W+X,d+(tight(X,Y)?7:1),c);}}q.clear();left=0;for(auto&z:bk)left+=z.size();}
        if(goal<0)continue;std::vector<uint8_t> m((size_t)W*H,0);int x0=W,y0=H,x1=-1,y1=-1;for(int c=goal;c>=0;c=from[c]){int x=c%W,y=c/W;if(!tight(x,y))continue;for(int b2=-2;b2<=2;b2++)for(int a=-2;a<=2;a++){int X=x+a,Y=y+b2;if(X<0||Y<2||X>=W||Y>=H-2||!s.obs(G.at(X,Y)))continue;m[(size_t)Y*W+X]=1;x0=std::min(x0,X);x1=std::max(x1,X);y0=std::min(y0,Y);y1=std::max(y1,Y);}}
        if(x1<0||G.clearing(m,x0,y0,x1,y1))continue;
        // too large for one piece of plain ground: bit by bit
        for(int by=y0;by<=y1;by+=8)for(int bx=x0;bx<=x1;bx+=8){std::vector<uint8_t> p2((size_t)W*H,0);int u0=W,v0=H,u1=-1,v1=-1;for(int y=by;y<=std::min(y1,by+7);y++)for(int x=bx;x<=std::min(x1,bx+7);x++)if(m[(size_t)y*W+x]){p2[(size_t)y*W+x]=1;u0=std::min(u0,x);u1=std::max(u1,x);v0=std::min(v0,y);v1=std::max(v1,y);}if(u1>=0)G.clearing(p2,u0,v0,u1,v1);}}
    int cuts=G.slices();
    // the whole map
    const int FW=2*W,FH=2*H;std::vector<Lab> full((size_t)FW*FH);bool rot=SYM[id].t=='R'&&gen<2,turn=SYM[id].t=='R'&&!rot; // the second kind is always mirrored top to bottom, so that corners stay corners
   
    auto img=[&](Pt c,int k)->Pt{if(k&2){c.y=FH-1-c.y;if(rot)c.x=W-1-c.x;}if(k&1)c.x=FW-1-c.x;return c;};
    for(int y=0;y<H;y++)for(int x=0;x<W;x++)for(int k=0;k<4;k++){Lab l=G.at(x,y);if(k&2){l=s.partner(l);if(turn)l.f^=1;}if(k&1)l.f^=1;Pt c=img({x,y},k);full[(size_t)c.y*FW+c.x]=l;}
    std::vector<uint8_t> blk((size_t)FW*FH);for(int i=0;i<FW*FH;i++)blk[i]=s.blk[(size_t)full[i].y*SW+full[i].x];
    // clear: nothing in the way in a box around the point, in all four copies
    std::vector<uint8_t> used((size_t)W*H,0);
    auto clear=[&](Pt c,int rx,int ry){int n=0;for(int k=0;k<4;k+=2){Pt e=img(c,k);for(int y=-ry;y<=ry;y++)for(int x=-rx;x<=rx;x++){int X=e.x+x,Y=e.y+y;if(X<0||Y<1||X>=FW||Y>=FH||blk[(size_t)Y*FW+X])n++;}}return n;};
    auto mark=[&](Pt c,int rx,int ry){for(int y=c.y-ry;y<=c.y+ry;y++)for(int x=c.x-rx;x<=c.x+rx;x++)if(x>=0&&y>=0&&x<W&&y<H)used[(size_t)y*W+x]=1;};
    auto isused=[&](Pt c,int rx,int ry){for(int y=c.y-ry;y<=c.y+ry;y++)for(int x=c.x-rx;x<=c.x+rx;x++)if(x>=0&&y>=0&&x<W&&y<H&&used[(size_t)y*W+x])return true;return false;};
    int bad=0;std::vector<Pt> bt[4];
    static const int RX[4]={3,1,1,1},RY[4]={3,1,1,1};
    std::vector<int> walk;auto walks=[&](int k,bool wide=false){walk.assign((size_t)W*H,-1);if(!rim)return;const Room&o=room[k];auto B2=[&](int x,int y){return blk[(size_t)y*FW+x]||blk[(size_t)(FH-1-y)*FW+x];};std::vector<int> qu{bt[k][0].y*W+bt[k][0].x};walk[qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%W,y=qu[i]/W;static const int D[8]={1,0,-1,0,0,1,0,-1};for(int j=0;j<4;j++){int X=x+D[2*j],Y=y+D[2*j+1];if(X<0||Y<0||X>=W||Y>=H||(!wide&&!o.has(X,Y))||walk[(size_t)Y*W+X]>=0||B2(X,Y))continue;walk[(size_t)Y*W+X]=walk[qu[i]]+1;qu.push_back(Y*W+X);}}};bool inside=rim;
    for(int k=0;k<B;k++){tmpl(k,bt[k]);if(v3){for(int i=0;i<4;i++){Pt&t=bt[k][i];if(t.x<1||t.x>W-2||clear(t,RX[i],RY[i]))bad+=i==0?8:3;mark(t,RX[i],RY[i]);}continue;}for(int i=0;i<4;i++){Pt&t=bt[k][i];t.x=std::min(W-2,std::max(1,t.x));if(rim&&i==1)walks(k);auto lost=[&](Pt c){return rim&&i&&walk[(size_t)c.y*W+c.x]<0;};
          if(clear(t,RX[i],RY[i])||lost(t)){int bd=1<<30;Pt b2=t;for(int dy=-5;dy<=5;dy++)for(int dx=-5;dx<=5;dx++){Pt c{t.x+dx,t.y+dy};if(c.x<1||c.y<2||c.x>W-2||c.y>H-2||isused(c,RX[i],RY[i]))continue;int cl=clear(c,RX[i],RY[i])*1000+(lost(c)?3000:0)+dx*dx+dy*dy;if(cl<bd){bd=cl;b2=c;}}t=b2;if(bd>=1000)bad+=i==0?8:i==1?3:1;}
          mark(t,RX[i],RY[i]);}}
    // what belongs to a starting base: 3 to 5 building pads (the same number for everybody) and at least 3 scrap heaps, never a battery.
    // All of it lies in the zone of the base's own flag.
    auto dist2=[](Pt a,Pt b){return (a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y);};
    std::vector<Pt> bp[4],bg[4];const int roll=r.in(0,99),padn=roll<35?3:roll<72?4:5,gearn=3+(r.in(0,2)==0);
    auto home=[&](Pt c,int k){int d=dist2(c,bt[k][1]);for(int j=0;j<B;j++)for(int m=0;m<4;m++)if((j!=k||m)&&dist2(c,img(bt[j][1],m))<=d+30)return false;return true;};
    auto place=[&](int k,int rx,int ry,int gx,int gy,int near2,int far2,Pt wish,Pt&o){int bd=1<<30;for(int y=std::max(ry+(rim?1:2),bt[k][0].y-15);y<=std::min(H-2-ry,bt[k][0].y+(rim?24:15));y++)for(int x=std::max(rx+1,bt[k][0].x-17);x<=std::min(W-2-rx,bt[k][0].x+(rim?34:17));x++){Pt c{x,y};int d=dist2(c,bt[k][0]);if(d<near2||d>far2||isused(c,rx+gx,ry+gy)||!home(c,k)||clear(c,rx,ry)||(inside&&(walk[(size_t)y*W+x]<0||walk[(size_t)y*W+x]>(rim?44:34))))continue;int v=dist2(c,wish)*2+d+r.in(0,12);if(v<bd){bd=v;o=c;}}if(bd==1<<30)return false;mark(o,rx,ry);return true;};
    for(int k=0;k<B;k++){Pt h=bt[k][0];int q=dir[k];walks(k);Pt w[5]={{h.x-8,h.y-6*q},{h.x+8,h.y-6*q},{h.x-10,h.y+2*q},{h.x+10,h.y+2*q},{h.x,h.y-11*q}};Pt g[4]={{h.x-9,h.y+9*q},{h.x+9,h.y+9*q},{h.x,h.y+12*q},{h.x-13,h.y-2*q}};Pt o;inside=rim;
      if(v3){for(int i=0;i<padn;i++){Pt c=pad3(k,i);if(clear(c,3,2))bad+=3;mark(c,3,2);bp[k].push_back(c);}
        for(int i=0;i<gearn;i++){Pt c=at3(k,G3[i]);if(clear(c,1,1))bad+=3;mark(c,1,1);bg[k].push_back(c);}continue;}
      if(rim){static const Pt WP[3][5]={{{10,-1},{0,11},{10,7},{17,2},{8,13}},{{-10,1},{10,1},{-7,9},{7,9},{0,13}},{{4,-10},{4,10},{12,-6},{12,6},{16,0}}},GP[3][4]={{{16,-3},{-3,16},{16,10},{12,-3}},{{-13,-2},{13,-2},{0,16},{-12,12}},{{0,-12},{0,12},{18,0},{10,-12}}};for(int i=0;i<5;i++)w[i]={h.x+WP[room[k].kind][i].x,h.y+WP[room[k].kind][i].y};for(int i=0;i<4;i++)g[i]={h.x+GP[room[k].kind][i].x,h.y+GP[room[k].kind][i].y};
        // first with room to walk between the buildings, then as tight as in the original, at last outside the walls
        const std::vector<uint8_t> was=used;for(int t=0;t<3;t++){used=was;bp[k].clear();bg[k].clear();inside=true;if(t==2)walks(k,true);const int g1=t?0:1,n1=t?3:padn;Pt c0=h;if(t)for(Pt&q2:w)q2=c0;
          for(int i=0;i<n1;i++)if(place(k,3,2,g1,g1,30,1250,w[i],o))bp[k].push_back(o);for(int i=0;i<gearn;i++)if(place(k,1,1,g1,g1,30,1250,g[i],o))bg[k].push_back(o);if((int)bp[k].size()>=3&&bg[k].size()>=3)break;}
        continue;}
      for(int i=0;i<gearn||i<3;i++)if(i<(int)(sizeof g/sizeof*g)&&i<2&&place(k,1,1,1,1,36,260,g[i],o))bg[k].push_back(o);
      for(int i=0;i<padn;i++)if(place(k,3,2,1,1,30,330,w[i],o))bp[k].push_back(o);
      for(int i=(int)bg[k].size();i<gearn;i++)if(place(k,1,1,1,1,30,400,g[i],o))bg[k].push_back(o);}
    inside=false;Pt bb[4];for(int k=0;k<B;k++)bb[k]=bt[k][1];for(int k=0;k<B;k++)if(!place(k,1,1,1,1,30,400,{W/2,H/2},bb[k])&&!(rim&&place(k,1,1,0,0,20,900,{W/2,H/2},bb[k])))bad+=2;                     // for base spots nobody starts on
    for(int k=0;k<B;k++){bad+=4*std::max(0,3-(int)bp[k].size())+4*std::max(0,3-(int)bg[k].size());}
    {size_t np=99,ng=99;for(int k=0;k<B;k++){np=std::min(np,bp[k].size());ng=std::min(ng,bg[k].size());}for(int k=0;k<B;k++){bp[k].resize(np);bg[k].resize(ng);}}
    auto foreign=[&](Pt f){for(int m=0;m<4;m++){Pt e=img(f,m);for(int k=0;k<B;k++){for(auto*v:{&bp[k],&bg[k]})for(Pt c:*v)if(dist2(c,e)<=dist2(c,bt[k][1])+4)return false;if(dist2(bb[k],e)<=dist2(bb[k],bt[k][1])+4)return false;}}return true;}; // a neutral flag must not take any of that
    // everything must be reachable from the first base
    std::vector<uint8_t> seen((size_t)FW*FH,0);{std::vector<int> qu;Pt c=bt[0][2];qu.push_back(c.y*FW+c.x);seen[qu[0]]=1;for(size_t i=0;i<qu.size();i++){int x=qu[i]%FW,y=qu[i]/FW;static const int D[8]={1,0,-1,0,0,1,0,-1};for(int k=0;k<4;k++){int X=x+D[2*k],Y=y+D[2*k+1];if(X<0||Y<0||X>=FW||Y>=FH||seen[(size_t)Y*FW+X]||blk[(size_t)Y*FW+X])continue;seen[(size_t)Y*FW+X]=1;qu.push_back(Y*FW+X);}}}
    auto reach=[&](Pt c){int n=0;for(int k=0;k<4;k++){Pt e=img(c,k);if(!seen[(size_t)e.y*FW+e.x])n++;}return n;};
    // neutral flags: spread out
    std::vector<Pt> flags;for(int k=0;k<B;k++)flags.push_back(bt[k][1]);int want=std::max(B+2,W*H/560)-B;
    auto near=[&](Pt c){int d=1<<30;for(Pt f:flags)for(int k=0;k<4;k++){Pt e=img(f,k);d=std::min(d,dist2(c,e));}Pt m=img(c,1);d=std::min(d,dist2(c,m));m=img(c,2);d=std::min(d,dist2(c,m));return d;};
    while((int)flags.size()<want+B){int bd=0;Pt bp{0,0};for(int c=0;c<160;c++){Pt t{r.in(3,W-4),r.in(4,H-5)};if(clear(t,2,2)||isused(t,3,3)||!foreign(t)||(rim&&reach(t)))continue;int d=near(t);if(d>bd){bd=d;bp=t;}}if(bd<81)break;flags.push_back(bp);mark(bp,2,2);}
    int nz=(int)flags.size()*4;
    // building sites, scrap, batteries and pick-ups around the flags
    struct Ob{Pt p;int t;};std::vector<Ob> pads,deps,picks;
    // whose ground is this? index of the flag (of this quarter), -1 = a mirrored copy's
    auto owner=[&](Pt c){int bd=1<<30,b=-1;for(size_t i=0;i<flags.size();i++)for(int m=0;m<4;m++){int d=dist2(c,img(flags[i],m));if(d<bd||(d==bd&&m)){bd=d;b=m?-1:(int)i;}}return b;};
    auto put=[&](Pt c,int r0,int r1,int rx,int ry,Pt&o){for(int c2=0;c2<60;c2++){Pt t{c.x+r.in(-r1,r1),c.y+r.in(-r1,r1)};if(t.x<rx+1||t.y<ry+2||t.x>W-2-rx||t.y>H-2-ry||dist2(t,c)<r0*r0||isused(t,rx+1,ry+1)||clear(t,rx,ry)||owner(t)<B)continue;o=t;mark(t,rx,ry);return true;}return false;};
    auto zoned=[&](size_t i,int r0,int r1,Pt&o){for(int c2=0;c2<260;c2++){Pt t{flags[i].x+r.in(-r1,r1),flags[i].y+r.in(-r1,r1)};if(t.x<2||t.y<3||t.x>W-3||t.y>H-3||dist2(t,flags[i])<r0*r0||isused(t,2,2)||clear(t,1,1)||owner(t)!=(int)i)continue;o=t;mark(t,1,1);return true;}return false;};
    // the first flag on the way out of every base always has a battery: walk from each headquarters and see which flag comes first
    std::vector<uint8_t> has(flags.size(),0);
    for(int b=0;b<2*B;b++){Pt st=img(bt[b%B][2],b>=B?2:0);std::vector<int> ds((size_t)FW*FH,-1),qu{st.y*FW+st.x};ds[qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%FW,y=qu[i]/FW;static const int D[8]={1,0,-1,0,0,1,0,-1};for(int k=0;k<4;k++){int X=x+D[2*k],Y=y+D[2*k+1];if(X<0||Y<0||X>=FW||Y>=FH||ds[(size_t)Y*FW+X]>=0||blk[(size_t)Y*FW+X])continue;ds[(size_t)Y*FW+X]=ds[qu[i]]+1;qu.push_back(Y*FW+X);}}
      int bd=1<<30,bi=-1;for(size_t i=(size_t)B;i<flags.size();i++)for(int m=0;m<4;m++){Pt e=img(flags[i],m);int d=ds[(size_t)e.y*FW+e.x];if(d>=0&&d<bd){bd=d;bi=(int)i;}}if(bi<0){bad+=3;continue;}if(has[bi])continue;Pt o;if(zoned((size_t)bi,3,13,o)){has[bi]=1;deps.push_back({o,3});}else bad+=4;}
    for(size_t i=0;i<flags.size();i++){Pt o;if((int)i<B)continue;
      if(put(flags[i],4,9,3,2,o))pads.push_back({o,1});if(r.in(0,2)&&put(flags[i],5,11,3,2,o))pads.push_back({o,0});
      int nd=r.in(1,2);for(int k=0;k<nd;k++)if(put(flags[i],4,12,1,1,o))deps.push_back({o,0});if(!has[i]&&r.in(0,3)==0&&zoned(i,4,12,o))deps.push_back({o,3});
      if(r.in(0,1)&&put(flags[i],3,12,1,1,o))picks.push_back({o,r.in(0,2)});}
    int un=0;for(Pt f:flags)un+=reach(f);for(auto&t:bt)for(Pt e:t)un+=reach(e);for(int k=0;k<B;k++){for(Pt e:bp[k])un+=reach(e);for(Pt e:bg[k])un+=reach(e);}for(auto&o:deps)if(o.t==3)un+=reach(o.p);
    pads.erase(std::remove_if(pads.begin(),pads.end(),[&](Ob&o){return reach(o.p)>0;}),pads.end());deps.erase(std::remove_if(deps.begin(),deps.end(),[&](Ob&o){return reach(o.p)>0;}),deps.end());picks.erase(std::remove_if(picks.begin(),picks.end(),[&](Ob&o){return reach(o.p)>0;}),picks.end());
#ifdef ROBO_TEST
    if(getenv("MGV"))fprintf(stderr,"try %d bad %d un %d cuts %d pads %d %d %d %d\n",att,bad,un,cuts,(int)bp[0].size(),(int)bp[1].size(),(int)bp[2].size(),(int)bp[3].size());
#endif
    int score=10000-bad*100-un*300+nz-std::min(cuts,60);if(score<=bestScore){if(good)break;continue;}bestScore=score;good=bad<=(rim?1:0)&&un==0;
    // ---- write the files
    GenMap m;m.w=FW;m.h=FH;m.score=score;
    {auto P=[](Pt p){return GenMap::Pos{p.x,p.y};};auto&q=m.plan;q.W=W;q.H=H;q.B=B;q.rot=rot;for(Pt f:flags)q.flags.push_back(P(f));for(int k=0;k<B;k++){for(Pt t:bt[k])q.bt[k].push_back(P(t));for(Pt t:bp[k])q.bp[k].push_back(P(t));for(Pt t:bg[k])q.bg[k].push_back(P(t));q.bb[k]=P(bb[k]);}
      for(auto&o:deps)q.deps.push_back({P(o.p),o.t});for(auto&o:pads)q.pads.push_back({P(o.p),o.t});for(auto&o:picks)q.picks.push_back({P(o.p),o.t});uint32_t o=w4(g,4*12);q.limits.assign(g.begin()+o,g.begin()+o+144);m.places=4*B;for(int k=0;k<4;k++)for(int i=0;i<B;i++){Pt h=img(bt[i][0],k);m.start[k*B+i]=P(h);}}
    paint(s,F,full,FW,FH,true,blk,m);
    best=std::move(m);if(bad==0&&un==0&&(cuts<10||att>=1))break;}
  if(bestScore<-999999)return false;out=std::move(best);return true;}
// place = copy*B+spot (copy: 1 right half, 2 lower half). A ring around the map, so team mates (neighbouring numbers) are neighbours:
// down the left half, up the right one
std::vector<int> mapring(int B,int gen){if(gen>=4){std::vector<int> v;for(int i=0;i<4*B;i++)v.push_back(i);return v;}if(gen>=2){std::vector<int> v;for(int i=0;i<B;i++)v.push_back(i);for(int i=B;i--;)v.push_back(2*B+i);for(int i=2*B;i--;)v.push_back(v[(size_t)i]+B);return v;}static const std::vector<int> L[5]={{},{0,2},{0,1,5,4},{1,0,2,8,6,7},{0,1,3,2,10,11,9,8}};std::vector<int> v=L[B];for(size_t i=L[B].size();i--;)v.push_back(((L[B][i]/B)^1)*B+L[B][i]%B);return v;}
// v3: the edges clockwise from the upper left corner, each as a list of places (copy*B+spot), from its first corner to its second
static std::vector<std::vector<int>> v3sides(int B){auto P=[B](int cp,int k){return cp*B+k;};if(B==2)return {{P(0,0),P(1,0)},{P(1,1),P(3,1)},{P(3,0),P(2,0)},{P(2,1),P(0,1)}};
  return {{P(0,1),P(0,0),P(1,0),P(1,1)},{P(1,2),P(1,3),P(3,3),P(3,2)},{P(3,1),P(3,0),P(2,0),P(2,1)},{P(2,2),P(2,3),P(0,3),P(0,2)}};}
void mapplaces(uint32_t seed,int players,int gen,int*place){uint32_t q=(seed+77)*2654435761u;auto two=[&]{q^=q<<13;q^=q>>17;q^=q<<5;return (int)(q>>20&1);};for(int i=0;i<4;i++)two();const int B=mapspots(players,gen);
  // v4: the places are numbered clockwise, the first of every B is a corner. Spread evenly round the map, so every edge has as many
  // players as the others or one less; corners are the last to stay empty
  if(gen>=4){const int N=4*B,o=(int)(q>>8)%4*B;if(players==2){place[0]=o;place[1]=(o+2*B)%N;return;}for(int i=0;i<players;i++)place[i]=(i*N/players+o)%N;const int t=(int)(q>>12)%players;std::rotate(place,place+t,place+players);return;}
  // v3: as many on each edge as can be (they differ by one at most), spread along it; never two edges crowding the same corner.
  // Then everybody in order round the map, so that neighbouring numbers (team mates) are neighbours
  if(gen>=3&&B>1){auto sd=v3sides(B);int n[4],per=players/4,rem=players%4;bool tall=two();static const int EX[2][3][3]={{{0},{0,2},{0,2,1}},{{1},{1,3},{1,3,0}}};for(int e=0;e<4;e++)n[e]=per;for(int i=0;i<rem;i++)n[EX[tall][rem-1][i]]++;
    static const std::vector<int> PK4[5]={{},{1},{1,2},{1,2,3},{0,1,2,3}},PK2[3]={{},{0},{0,1}};std::vector<int> ring;for(int e=0;e<4;e++){const auto&pk=B==2?PK2[n[e]]:PK4[n[e]];for(int i:pk)ring.push_back(sd[(size_t)e][(size_t)i]);}
    int o=(int)(q>>8)%players;for(int i=0;i<players;i++)place[i]=ring[(size_t)((i+o)%players)];return;}const std::vector<int> ring=mapring(B,gen);const int N=4*B;
  if(players<=2){int o=two()*2+two();place[0]=ring[o];if(players>1)place[1]=ring[(o+2)&3];} // opposite corners
  else if(players%2==0){ // left and right half are exact mirror images: the first half of the players (a team, perhaps) gets one side
    static const int L6[2][3]={{0,1,5},{4,5,1}};int h=players/2,v=two(),sw=two();for(int i=0;i<h;i++){int a=h==3&&gen<2?L6[v][i]:ring[v?2*B-1-i*2*B/h:i*2*B/h];place[i]=((a/B)^(sw?1:0))*B+a%B;place[players-1-i]=((a/B)^(sw?0:1))*B+a%B;}}
  else{int o=((two()*2+two())*2+two())*2+two();for(int i=0;i<players;i++)place[i]=ring[(i*N/players+o)%N];}}
static void pickup(Bytes&o,uint32_t&n,int x,int y,int t){static const int T[3]={1,2,8},A[3]={100,50,50},R[3]={60,60,30};n++;int v[]={x,y,T[t],A[t],R[t],0,32,60};for(int i:v)p4(o,(uint32_t)i);Bytes nm(28,0);memcpy(nm.data(),"/graphics/objects/barrel",24);o.insert(o.end(),nm.begin(),nm.end());}
// the second half of seating: what is on the map, in the game's own format, and the two small pictures
static void finish(GenMap&m,int FW,int FH,const Bytes&z,const std::vector<Pt>&zc,std::vector<Bytes>&sec,const uint32_t*cnt){const auto&q=m.plan;const int nz=(int)zc.size();auto dist2=[](Pt a,Pt b){return (a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y);};
    // per player: first 16 entries instead of 4 (the loader knows)
    {const Bytes&g=q.limits;for(int i=0;i<MAPPLACES;i++)for(int k=0;k<8;k++)p4(sec[7],w4(g,4*k));for(int k=0;k<4;k++)p4(sec[7],w4(g,128+4*k));}
    Bytes&gm=m.gameplay;p4(gm,(uint32_t)FW);p4(gm,(uint32_t)FH);p4(gm,(uint32_t)nz);Bytes body=z;std::vector<uint32_t> of{52};of.push_back(52+(uint32_t)body.size());
    // nearest flag owns the cell
    for(int y=0;y<FH;y++)for(int x=0;x<FW;x++){int bd=1<<30,bi=0;for(int i=0;i<nz;i++){int d=dist2({x,y},zc[i]);if(d<bd){bd=d;bi=i;}}body.push_back((uint8_t)bi);}
    for(int k=0;k<8;k++){while((52+body.size())&3)body.push_back(0);of.push_back(52+(uint32_t)body.size());if(k<7)p4(body,cnt[k]);body.insert(body.end(),sec[k].begin(),sec[k].end());}
    for(uint32_t o:of)p4(gm,o);gm.insert(gm.end(),body.begin(),body.end());
    const Bytes&m0=q.head0;m.mini0=m0;m.mini1=q.head1;uint32_t hd=w4(m0,0);
    for(int y=0;y<140;y++)for(int x=0;x<140;x++){const uint8_t*pc=&q.pic[3*((size_t)y*140+x)];int c[3]={pc[0],pc[1],pc[2]},n=1;
      for(auto&e:m.marks){int ex=(e.x*2+1)*70/FW,ey=(e.y*2+1)*70/FH,dx=abs(x-ex),dy=abs(y-ey);if(dx<=1&&dy<=1&&(e.t==0||dx+dy<2)){int b2=dx+dy==0||(e.t==0&&dx+dy==1);static const int C[2][3]={{235,235,235},{255,170,60}};for(int k=0;k<3;k++)c[k]=(b2?C[e.t?1:0][k]:20)*n;}}
      for(int k=0;k<2;k++){int d=k?31:100;uint32_t v=((uint32_t)(c[0]/n*d/100)*31/255)<<11|((uint32_t)(c[1]/n*d/100)*31/255)<<6|((uint32_t)(c[2]/n*d/100)*31/255)<<1|1;Bytes&o=k?m.mini1:m.mini0;size_t q2=hd+2*((size_t)y*w4(m0,8)+x);o[q2]=(uint8_t)v;o[q2+1]=(uint8_t)(v>>8);}}}
static void seat4(GenMap&m,const int*owner);
void mapseat(GenMap&m,const int*owner){if(!m.plan.seats.empty()){seat4(m,owner);return;}const auto&q=m.plan;const int B=q.B,W=q.W,H=q.H,FW=2*W,FH=2*H;const bool rot=q.rot;const int*spot=owner;const auto&blk=m.blk;m.gameplay.clear();m.marks.clear();
    auto P0=[](GenMap::Pos p){return Pt{p.x,p.y};};std::vector<Pt> flags,bt[4],bp[4],bg[4];for(auto&f:q.flags)flags.push_back(P0(f));for(int k=0;k<B;k++){for(auto&t:q.bt[k])bt[k].push_back(P0(t));for(auto&t:q.bp[k])bp[k].push_back(P0(t));for(auto&t:q.bg[k])bg[k].push_back(P0(t));}Pt bb[4];for(int k=0;k<B;k++)bb[k]=P0(q.bb[k]);
    struct Ob{Pt p;int t;};std::vector<Ob> pads,deps,picks;for(auto&o:q.pads)pads.push_back({P0(o.p),o.t});for(auto&o:q.deps)deps.push_back({P0(o.p),o.t});for(auto&o:q.picks)picks.push_back({P0(o.p),o.t});const int nz=(int)flags.size()*4;
    auto img=[&](Pt c,int k)->Pt{if(k&2){c.y=FH-1-c.y;if(rot)c.x=W-1-c.x;}if(k&1)c.x=FW-1-c.x;return c;};auto dist2=[](Pt a,Pt b){return (a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y);};
    Bytes z;std::vector<Bytes> sec(8);uint32_t cnt[8]={0};auto rec=[&](int k,std::initializer_list<int> v,uint32_t sz){cnt[k]++;for(int i:v)p4(sec[k],(uint32_t)i);p4(sec[k],sz);};
    // an unused base spot can be somebody's closest flag too: then it has the battery
    bool bat[MAPPLACES]={};for(int b=0;b<4*B;b++){if(spot[b]<1)continue;Pt st=img(bt[b%B][2],b/B);std::vector<int> ds((size_t)FW*FH,-1),qu{st.y*FW+st.x};ds[qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%FW,y=qu[i]/FW;static const int D[8]={1,0,-1,0,0,1,0,-1};for(int k=0;k<4;k++){int X=x+D[2*k],Y=y+D[2*k+1];if(X<0||Y<0||X>=FW||Y>=FH||ds[(size_t)Y*FW+X]>=0||blk[(size_t)Y*FW+X])continue;ds[(size_t)Y*FW+X]=ds[qu[i]]+1;qu.push_back(Y*FW+X);}}
      int bd=1<<30,bi=-1;for(size_t i=0;i<flags.size();i++)for(int m=0;m<4;m++){if((int)i<B&&spot[m*B+(int)i]>0)continue;Pt e=img(flags[i],m);int d=ds[(size_t)e.y*FW+e.x];if(d>=0&&d<bd){bd=d;bi=(int)i<B?m*B+(int)i:-1;}}if(bi>=0)bat[bi]=true;}
    std::vector<Pt> zc;for(int k=0;k<4;k++)for(size_t i=0;i<flags.size();i++){Pt c=img(flags[i],k);int ow=(int)i<B&&spot[k*B+(int)i]>0?spot[k*B+(int)i]:0;p4(z,(uint32_t)c.x);p4(z,(uint32_t)c.y);p4(z,(uint32_t)ow);zc.push_back(c);}
    for(int k=0;k<4;k++)for(int i=0;i<B;i++){int ow=std::max(0,spot[k*B+i]);auto P=[&](int j){return img(bt[i][j],k);};if(ow){Pt h=P(0);rec(0,{h.x,h.y,1,2,ow,1},28);for(int j=2;j<4;j++){Pt u=P(j);rec(1,{0,u.x,u.y,3,3,ow,0,1},36);}}
        if(bat[k*B+i]){Pt d=img(bb[i],k);rec(2,{d.x,d.y,3,10,0,1},28);m.marks.push_back({d.x,d.y,3});}for(Pt e:bp[i]){Pt d=img(e,k);rec(4,{d.x,d.y,0,5,0,0},28);/* 0: belongs to whoever holds the zone's flag */}for(Pt e:bg[i]){Pt d=img(e,k);rec(2,{d.x,d.y,0,1,0,1},28);m.marks.push_back({d.x,d.y,0});}}
    for(int k=0;k<4;k++){for(auto&o:deps){Pt c=img(o.p,k);rec(2,{c.x,c.y,o.t,o.t?10:1,0,1},28);m.marks.push_back({c.x,c.y,o.t});}for(auto&o:pads){Pt c=img(o.p,k);rec(4,{c.x,c.y,o.t,o.t?15:5,0,0},28);}
      for(auto&o:picks){Pt c=img(o.p,k);pickup(sec[6],cnt[6],c.x,c.y,o.t);}}
    finish(m,FW,FH,z,zc,sec,cnt);}
// v4: nothing is a mirror image of something else
static void seat4(GenMap&m,const int*owner){const auto&q=m.plan;const int FW=q.W,FH=q.H,N=(int)q.seats.size();const auto&blk=m.blk;m.gameplay.clear();m.marks.clear();Bytes z;std::vector<Bytes> sec(8);uint32_t cnt[8]={0};auto rec=[&](int k,std::initializer_list<int> v,uint32_t sz){cnt[k]++;for(int i:v)p4(sec[k],(uint32_t)i);p4(sec[k],sz);};
    // a base nobody starts in can be somebody's closest flag too: then it has the battery
    bool bat[MAPPLACES]={};for(int b=0;b<N;b++){if(owner[b]<1)continue;GenMap::Pos st=q.seats[(size_t)b].bt[2];std::vector<int> ds((size_t)FW*FH,-1),qu{st.y*FW+st.x};ds[qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%FW,y=qu[i]/FW;for(int k=0;k<4;k++){int X=x+D4[2*k],Y=y+D4[2*k+1];if(X<0||Y<0||X>=FW||Y>=FH||ds[(size_t)Y*FW+X]>=0||blk[(size_t)Y*FW+X])continue;ds[(size_t)Y*FW+X]=ds[qu[i]]+1;qu.push_back(Y*FW+X);}}
      int bd=1<<30,bi=-1;for(auto&f:q.flags){int d=ds[(size_t)f.y*FW+f.x];if(d>=0)bd=std::min(bd,d);}for(int i=0;i<N;i++){if(owner[i]>0)continue;auto f=q.seats[(size_t)i].bt[1];int d=ds[(size_t)f.y*FW+f.x];if(d>=0&&d<bd){bd=d;bi=i;}}if(bi>=0)bat[bi]=true;}
    std::vector<Pt> zc;auto zone=[&](GenMap::Pos c,int ow){p4(z,(uint32_t)c.x);p4(z,(uint32_t)c.y);p4(z,(uint32_t)ow);zc.push_back({c.x,c.y});};for(int i=0;i<N;i++)zone(q.seats[(size_t)i].bt[1],std::max(0,owner[i]));for(auto&f:q.flags)zone(f,0);
    for(int i=0;i<N;i++){const auto&t=q.seats[(size_t)i];const int ow=std::max(0,owner[i]);if(ow){rec(0,{t.bt[0].x,t.bt[0].y,1,2,ow,1},28);for(int j=2;j<4;j++)rec(1,{0,t.bt[j].x,t.bt[j].y,3,3,ow,0,1},36);}
      if(bat[i]){rec(2,{t.bb.x,t.bb.y,3,10,0,1},28);m.marks.push_back({t.bb.x,t.bb.y,3});}for(auto&d:t.bp)rec(4,{d.x,d.y,0,5,0,0},28);for(auto&d:t.bg){rec(2,{d.x,d.y,0,1,0,1},28);m.marks.push_back({d.x,d.y,0});}}
    for(auto&o:q.deps){rec(2,{o.p.x,o.p.y,o.t,o.t?10:1,0,1},28);m.marks.push_back({o.p.x,o.p.y,o.t});}for(auto&o:q.pads)rec(4,{o.p.x,o.p.y,o.t,o.t?15:5,0,0},28);
    for(auto&o:q.picks)pickup(sec[6],cnt[6],o.p.x,o.p.y,o.t);
    finish(m,FW,FH,z,zc,sec,cnt);}
