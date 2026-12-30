// The mouse pointer (PC): drawn by us, in the look of the game's own icons - glossy steel with thick black outlines.
#include "cursor.h"
#include <math.h>
#include <string.h>
#include <algorithm>
#include <string>
bool ui_picture(int n,int x,int y,int w,int h,int ow,int oh,std::vector<uint8_t>&out);                 // part of one of the game's pictures
namespace{
struct P{float x,y;};struct Part{std::vector<P> p;float r;uint32_t hi,lo;};                              // a polygon grown by r; one or two points: a dot or a bar. colours 0xRRGGBB
float dist(const Part&a,float x,float y){size_t n=a.p.size();float d=1e9f;bool in=false;for(size_t i=0,j=n-1;i<n;j=i++){P s=a.p[j],e=a.p[i];float vx=e.x-s.x,vy=e.y-s.y,wx=x-s.x,wy=y-s.y,l=vx*vx+vy*vy,t=l>0?std::min(1.f,std::max(0.f,(wx*vx+wy*vy)/l)):0;d=std::min(d,hypotf(wx-t*vx,wy-t*vy));if((s.y>y)!=(e.y>y)&&x<(e.x-s.x)*(y-s.y)/(e.y-s.y)+s.x)in=!in;}return (n>2&&in?-d:d)-a.r;}
void over(uint8_t*o,float r,float g,float b,float a){float da=o[3]/255.f,oa=a+da*(1-a);if(oa<=0)return;float c[3]={r,g,b};for(int k=0;k<3;k++)o[k]=(uint8_t)std::min(255.f,std::max(0.f,(c[k]*a+o[k]*da*(1-a))/oa));o[3]=(uint8_t)(oa*255+.5f);}
const uint32_t S1=0xe6eef0,S2=0x6b7d84,D1=0x7c8a90,D2=0x2b353a,Y1=0xffe436,Y2=0xc98a00,R1=0xff5a3c,R2=0xa80f08,BLUE=0x58e0ff,RED=0xff4030;
struct Bolt{float x,y,r;};struct Light{float x,y,r;uint32_t c;};
// a plate between two points, as wide as 2w
Part plate(float x0,float y0,float x1,float y1,float w,float r,uint32_t hi,uint32_t lo){float dx=x1-x0,dy=y1-y0,l=hypotf(dx,dy);dx*=w/l;dy*=w/l;return {{{x0-dy,y0+dx},{x1-dy,y1+dx},{x1+dy,y1-dx},{x0+dy,y0-dx}},r,hi,lo};}
}
static Pointer smooth(int kind,float k,uint32_t team){Pointer q;const int N=42;q.w=q.h=(int)ceilf(N*k);q.px.assign((size_t)q.w*q.h*4,0);std::vector<Part> v;std::vector<Bolt> bolts;std::vector<Light> lights;float hx=3,hy=3;int badge=-1;
  uint32_t t1=0,t2=0,tg=0;for(int i=0;i<3;i++){int c=team>>(8*i)&255;t1|=(uint32_t)std::min(255,c+60)<<(16-8*i);t2|=(uint32_t)(c*45/100)<<(16-8*i);tg|=(uint32_t)std::min(255,c+40)<<(16-8*i);}
  // pointer: an armoured tip, pushed by a piston
  auto arrow=[&]{v.push_back({{{11,17},{16.5f,28.5f}},1.5f,D1,D2});v.push_back(plate(12.6f,22.2f,13.3f,23.7f,3.1f,.1f,S1,S2));v.push_back(plate(14.4f,26.2f,16.1f,29.8f,3.4f,.3f,t1,t2));v.push_back({{{3,3},{3,24.6f},{9.6f,19.4f}},0,S1,S2});v.push_back({{{3,3},{9.6f,19.4f},{21,18}},0,S1,S2});bolts.push_back({4.9f,19.4f,.95f});bolts.push_back({16,16.6f,.95f});};
  switch(kind){
    case CUR_HAND:{v.push_back({{{15,30},{15,37}},1.5f,D1,D2});v.push_back({{{22.5f,30},{22.5f,37}},1.5f,D1,D2});v.push_back(plate(12,36.6f,25.6f,36.6f,1.7f,.5f,t1,t2));
      v.push_back({{{14,6},{14,23}},1.7f,D1,D2});v.push_back({{{20.4f,18},{20.4f,23}},1.6f,D1,D2});v.push_back({{{25.4f,19},{25.4f,23}},1.5f,D1,D2});v.push_back({{{6.6f,19.5f},{11,28}},1.5f,D1,D2});
      v.push_back({{{12.6f,4.2f},{15.4f,4.2f},{16.4f,8.6f},{11.6f,8.6f}},.7f,S1,S2});v.push_back(plate(14,11,14,15,2.4f,.5f,S1,S2));v.push_back(plate(14,17.4f,14,20.6f,2.5f,.5f,S1,S2));
      v.push_back(plate(20.4f,16,20.4f,19.6f,1.9f,.5f,S1,S2));v.push_back(plate(25.4f,17.4f,25.4f,20.2f,1.7f,.5f,S1,S2));v.push_back(plate(5.9f,18,8.4f,22.8f,1.9f,.5f,S1,S2));
      v.push_back({{{10.2f,22.8f},{27.2f,22.8f},{27.2f,29},{24,32.4f},{13.4f,32.4f},{10.2f,29}},.4f,S1,S2});bolts.push_back({12,24.6f,.9f});bolts.push_back({25.4f,24.6f,.9f});bolts.push_back({14.3f,30.6f,.8f});bolts.push_back({23.2f,30.6f,.8f});lights.push_back({18.7f,27.4f,2.3f,tg});hx=14;hy=3.4f;break;}
    case CUR_GRAB:{v.push_back({{{17,28},{17,37}},1.6f,D1,D2});v.push_back({{{23,28},{23,37}},1.6f,D1,D2});v.push_back(plate(13,36.6f,27,36.6f,1.7f,.5f,t1,t2));
      for(int m=0;m<2;m++){auto X=[&](float x){return m?40-x:x;};v.push_back({{{X(15),25},{X(9.5f),16.5f}},1.9f,D1,D2});v.push_back({{{X(11.8f),18.8f},{X(7.2f),17.6f},{X(7.4f),10.4f},{X(12),4.4f},{X(18.6f),4},{X(18.6f),8},{X(14),9.4f},{X(12.4f),12.6f}},.3f,S1,S2});bolts.push_back({X(9.7f),16,1.1f});bolts.push_back({X(13.4f),6.8f,.8f});}
      v.push_back({{{20,27}},6.2f,S1,S2});bolts.push_back({16.2f,25,.8f});bolts.push_back({23.8f,25,.8f});bolts.push_back({20,31,.8f});lights.push_back({20,26.8f,2.4f,tg});hx=20;hy=12;break;}
    case CUR_BUILD:{arrow();v.push_back({{{22.6f,36.4f},{30,27.5f}},1.7f,D1,D2});v.push_back(plate(22.2f,37,24.6f,34.1f,2,.5f,t1,t2));Part j;j.r=.2f;j.hi=S1;j.lo=S2;const float a0=atan2f(-.77f,.64f),ox=32,oy=24.8f;for(int i=0;i<=12;i++){float a=a0+.62f+(6.2832f-1.24f)*i/12;j.p.push_back({ox+5.6f*cosf(a),oy+5.6f*sinf(a)});}float px=.77f*1.9f,py=.64f*1.9f;j.p.push_back({ox-.64f*.6f-px,oy+.77f*.6f-py});j.p.push_back({ox-.64f*.6f+px,oy+.77f*.6f+py});v.push_back(j);bolts.push_back({29.7f,27.6f,.9f});break;}
    case CUR_LOOK:arrow();badge=1;break;
    case CUR_ENEMY:{hx=hy=20;for(int i=0;i<4;i++){float a=1.5708f*i;Part b;b.r=.3f;b.hi=R1;b.lo=R2;for(int j=0;j<=6;j++){float z=a-.68f+1.36f*j/6;b.p.push_back({20+13*cosf(z),20+13*sinf(z)});}for(int j=6;j>=0;j--){float z=a-.68f+1.36f*j/6;b.p.push_back({20+9.6f*cosf(z),20+9.6f*sinf(z)});}v.push_back(b);v.push_back(plate(20+5.5f*cosf(a),20+5.5f*sinf(a),20+17*cosf(a),20+17*sinf(a),1.2f,.2f,S1,S2));bolts.push_back({20+11.3f*cosf(a),20+11.3f*sinf(a),.8f});}lights.push_back({20,20,1.7f,RED});break;}
    case CUR_ACTION:v.push_back({{{21,8},{21,24}},2.4f,D1,D2});v.push_back(plate(21,4,21,9.4f,4.6f,.4f,Y1,Y2));v.push_back(plate(21,12.6f,21,16.6f,4,.4f,Y1,Y2));v.push_back({{{10.4f,19.6f},{31.6f,19.6f},{31.6f,23},{21,34},{10.4f,23}},.3f,Y1,Y2});bolts.push_back({17.8f,6.6f,.8f});bolts.push_back({24.2f,6.6f,.8f});bolts.push_back({13.2f,21.6f,.9f});bolts.push_back({28.8f,21.6f,.9f});hx=21;hy=35;break;
    case CUR_DEFEND:v.push_back({{{20,3.4f},{24,6.4f},{32.6f,7},{32.6f,18},{29,26},{20,34},{11,26},{7.4f,18},{7.4f,7},{16,6.4f}},.4f,S1,S2});v.push_back({{{19.4f,7.6f},{19.4f,17},{10.6f,17},{10.6f,9.8f},{16.4f,9.4f}},.1f,Y1,Y2});v.push_back({{{20.6f,7.6f},{23.6f,9.4f},{29.4f,9.8f},{29.4f,17},{20.6f,17}},.1f,Y1,Y2});v.push_back({{{10.7f,18.4f},{19.4f,18.4f},{19.4f,29.4f},{13.4f,24.4f}},.1f,Y1,Y2});v.push_back({{{20.6f,18.4f},{29.3f,18.4f},{26.6f,24.4f},{20.6f,29.4f}},.1f,Y1,Y2});
      for(float m:{-1.f,1.f}){bolts.push_back({20+m*7.8f,11.6f,.8f});bolts.push_back({20+m*6.4f,20.4f,.8f});}hx=20;hy=35;break;
    case CUR_MOVE:hx=hy=20;for(int i=0;i<4;i++){auto R=[&](float x,float y){for(int j=0;j<i;j++){float z=x;x=-y;y=z;}return P{20+x,20+y};};v.push_back({{R(0,-3),R(0,-11)},1.5f,D1,D2});v.push_back({{R(0,-17),R(6.6f,-10),R(6.6f,-8.2f),R(-6.6f,-8.2f),R(-6.6f,-10)},.2f,S1,S2});P b=R(0,-11.6f);bolts.push_back({b.x,b.y,.9f});}v.push_back({{{20,20}},4.4f,S1,S2});lights.push_back({20,20,2,BLUE});break;
    default:arrow();}
  q.hx=hx*k;q.hy=hy*k;
  // line: the thick outline around everything or the fine seam around one part
  auto shape=[&](const Part&a,float line){float y0=1e9f,y1=-1e9f;for(auto&p:a.p){y0=std::min(y0,p.y-a.r);y1=std::max(y1,p.y+a.r);}for(int y=0;y<q.h;y++)for(int x=0;x<q.w;x++){float X=(x+.5f)/k,Y=(y+.5f)/k,e=dist(a,X,Y);uint8_t*o=&q.px[4*((size_t)y*q.w+x)];
        if(line>0){over(o,10,13,16,std::min(1.f,std::max(0.f,.5f-(e-line)*k)));continue;}float c0=std::min(1.f,std::max(0.f,.5f-e*k));if(c0<=0)continue;float t=std::min(1.f,std::max(0.f,(Y-y0)/std::max(1.f,y1-y0))),lit=e>-1.5f?(dist(a,X-.5f,Y-.5f)-dist(a,X+.5f,Y+.5f))*.55f:0;float c[3];for(int i=0;i<3;i++){float h=a.hi>>(16-8*i)&255,l=a.lo>>(16-8*i)&255;c[i]=h+(l-h)*t*t*(3-2*t);c[i]+=lit>0?(255-c[i])*std::min(1.f,lit*1.4f):c[i]*lit;}over(o,c[0],c[1],c[2],c0);}};
  for(auto&a:v)shape(a,1.5f);
  for(auto&a:v){shape(a,.55f);shape(a,0);}
  auto dot=[&](float cx,float cy,float r,float R,float G,float B,float soft){for(int y=0;y<q.h;y++)for(int x=0;x<q.w;x++){float d=hypotf((x+.5f)/k-cx,(y+.5f)/k-cy)-r;float a=soft>0?.55f*std::max(0.f,1-std::max(0.f,d)/soft):std::min(1.f,std::max(0.f,.5f-d*k));if(a>0&&(soft<=0||q.px[4*((size_t)y*q.w+x)+3]))over(&q.px[4*((size_t)y*q.w+x)],R,G,B,a);}};
  for(auto&b:bolts){dot(b.x,b.y,b.r+.45f,22,28,32,0);dot(b.x,b.y,b.r,168,182,188,0);dot(b.x-.25f,b.y-.3f,b.r*.45f,250,252,252,0);}
  for(auto&l:lights){float R=l.c>>16&255,G=l.c>>8&255,B=l.c&255;dot(l.x,l.y,l.r+.7f,14,18,22,0);dot(l.x,l.y,l.r,R,G,B,0);dot(l.x-.2f,l.y-.2f,l.r*.5f,(R+510)/3,(G+510)/3,(B+510)/3,0);dot(l.x,l.y,l.r,R,G,B,2.2f);dot(l.x-.2f,l.y-.2f,l.r*.45f,(R+765)/4,(G+765)/4,(B+765)/4,0);}
  if(badge>=0){int s=(int)(20*k);std::vector<uint8_t> b;if(ui_picture(1,192,46,47,42,s,s*42/47,b))for(int y=0;y<s*42/47;y++)for(int x=0;x<s;x++){int X=q.w-s+x,Y=(int)(22*k)+y;if(X<q.w&&Y<q.h){const uint8_t*c=&b[4*((size_t)y*s+x)];over(&q.px[4*((size_t)Y*q.w+X)],c[0],c[1],c[2],c[3]/255.f);}}}
  return q;}
// pixel art: painted on a coarse grid with hard edges and few shades, every dot "dot" screen pixels wide
// the game's own Action arrow and Defend shield, lifted off the plate they sit on (everything yellow), in dots with a dark edge
static bool own_icon(int kind,int dot,float size,Pointer&q){int x0=kind==CUR_ACTION?13:74;const int y0=62,W=kind==CUR_ACTION?39:46,H=58;std::vector<uint8_t> b;if(!ui_picture(0,x0,y0,W,H,W,H,b))return false;
  const float st=2.3f/size;const int gw=(int)ceilf(W/st)+2,gh=(int)ceilf(H/st)+2;std::vector<uint8_t> g((size_t)gw*gh*4,0);auto yellow=[&](int x,int y){const uint8_t*p=&b[4*((size_t)y*W+x)];return p[3]>150&&p[0]>120&&p[0]>p[2]+75&&p[1]>p[2]+30;};
  for(int y=1;y<gh-1;y++)for(int x=1;x<gw-1;x++){float c[3]={0,0,0};int n=0,all=0;for(int Y=(int)((y-1)*st);Y<(int)(y*st);Y++)for(int X=(int)((x-1)*st);X<(int)(x*st);X++){all++;if(X<W&&Y<H&&yellow(X,Y)){for(int k=0;k<3;k++)c[k]+=b[4*((size_t)Y*W+X)+k];n++;}}if(n*2<all||!n)continue;uint8_t*o=&g[4*((size_t)y*gw+x)];for(int k=0;k<3;k++)o[k]=(uint8_t)(c[k]/n);o[3]=255;}
  std::vector<uint8_t> e=g;int tip=0;float tx=0,tn=0;for(int y=0;y<gh;y++)for(int x=0;x<gw;x++)if(!g[4*((size_t)y*gw+x)+3]){bool edge=false;for(int d=0;d<4;d++){int X=x+(d==0)-(d==1),Y=y+(d==2)-(d==3);if(X>=0&&Y>=0&&X<gw&&Y<gh&&g[4*((size_t)Y*gw+X)+3])edge=true;}if(edge){uint8_t*o=&e[4*((size_t)y*gw+x)];o[0]=o[1]=10;o[2]=12;o[3]=255;}}else if(y>tip){tip=y;tx=(float)x;tn=1;}else if(y==tip){tx+=x;tn++;}
  if(tn<1)return false;q.w=gw*dot;q.h=gh*dot;q.hx=(tx/tn+.5f)*dot;q.hy=(tip+1)*(float)dot;q.px.assign((size_t)q.w*q.h*4,0);for(int y=0;y<q.h;y++)for(int x=0;x<q.w;x++)memcpy(&q.px[4*((size_t)y*q.w+x)],&e[4*((size_t)(y/dot)*gw+x/dot)],4);return true;}
// The sign that a click would put down, as the game draws it, held by four brackets in the player's colour: that is what makes it the pointer.
// kind 9, no defending here: the grey shield, crossed out
bool flag_picture(int kind,std::vector<uint8_t>&out,int&w,int&h,int&ax,int&ay);
// three quarters of the game's own pixel size; a whole number of screen pixels when one is close, so that it stays sharp
static float sign_px(float k){const float p=std::max(1.f,k*.75f),r=roundf(p);return fabsf(p-r)<.3f?r:p;}
static bool order_sign(int kind,float px,uint32_t team,Pointer&q){const bool no=kind==9;std::vector<uint8_t> b;int w,h,ax,ay;if(!flag_picture(no?1:kind,b,w,h,ax,ay))return false;const bool points=h>w+5;   // an arrow that points at the spot, or a round sign on it
  const int M=4,gw=w+2*M,gh=h+2*M;std::vector<uint8_t> g((size_t)gw*gh*4,0);auto set=[&](int x,int y,uint32_t c){if(x<0||y<0||x>=gw||y>=gh)return;uint8_t*o=&g[4*((size_t)y*gw+x)];o[0]=(uint8_t)(c>>16);o[1]=(uint8_t)(c>>8);o[2]=(uint8_t)c;o[3]=255;};
  uint32_t t=0,l=0;for(int i=0;i<3;i++){const int c=team>>(8*i)&255;t|=(uint32_t)std::min(255,c+50)<<(16-8*i);l|=(uint32_t)std::min(255,c+130)<<(16-8*i);}if(std::max(t>>16,std::max(t>>8&255,t&255))<150){t=0xb4bcc4;l=0xf4f8fa;}if(no){t=0xe03018;l=0xff9070;}
  const int L=5;for(int pass=0;pass<2;pass++)for(int cx=0;cx<2;cx++)for(int cy=0;cy<2;cy++){auto at=[&](int x,int y,uint32_t c){x+=1;y+=1;const int X=cx?gw-1-x:x,Y=cy?gh-1-y:y;if(!pass){for(int j=-1;j<2;j++)for(int i=-1;i<2;i++)set(X+i,Y+j,0x0a0d10);}else set(X,Y,c);};for(int i=0;i<L;i++){at(i,0,cy?t:l);at(0,i,cy?t:l);}}
  for(int y=0;y<h;y++)for(int x=0;x<w;x++){const uint8_t*p=&b[4*((size_t)y*w+x)];if(p[3]<128)continue;if(no){const uint32_t v=(p[0]*3u+p[1]*4u+p[2])/11;set(x+M,y+M,v<<16|v<<8|v);}else set(x+M,y+M,(uint32_t)p[0]<<16|(uint32_t)p[1]<<8|p[2]);}
  if(no)for(int pass=0;pass<2;pass++)for(int i=0;i<13;i++)for(int s=0;s<2;s++){const int x=M+w/2-6+(s?12-i:i),y=M+5+i;if(!pass){for(int j=-1;j<2;j++)for(int k=-1;k<3;k++)set(x+k,y+j,0x200000);}else{set(x,y,0xff4030);set(x+1,y,0xe02010);}}
  q.w=(int)ceilf(gw*px);q.h=(int)ceilf(gh*px);q.hx=(M+ax+.5f)*px;q.hy=points?(M+std::min(ay,h)-1)*px:(M+ay+.5f)*px;q.px.assign((size_t)q.w*q.h*4,0);
  for(int y=0;y<q.h;y++)for(int x=0;x<q.w;x++){const float x0=x/px,x1=(x+1)/px,y0=y/px,y1=(y+1)/px;float v[4]={0,0,0,0},all=0;   // what lies under this pixel, by area
    for(int j=(int)y0;j<gh&&j<y1-1e-4f;j++)for(int i=(int)x0;i<gw&&i<x1-1e-4f;i++){const float f=(std::min(x1,i+1.f)-std::max(x0,(float)i))*(std::min(y1,j+1.f)-std::max(y0,(float)j));if(f<=0)continue;const uint8_t*o=&g[4*((size_t)j*gw+i)];const float al=f*o[3]/255;for(int k=0;k<3;k++)v[k]+=al*o[k];v[3]+=al;all+=f;}
    if(v[3]<=0)continue;uint8_t*o=&q.px[4*((size_t)y*q.w+x)];for(int k=0;k<3;k++)o[k]=(uint8_t)lrintf(v[k]/v[3]);o[3]=(uint8_t)lrintf(255*v[3]/std::max(all,1e-6f));}
  return true;}
Pointer cursor_make(int kind,int dot,float size,uint32_t team){if(kind>CUR_FLAG&&kind<=CUR_FLAG_NOT){Pointer o;if(order_sign(kind-CUR_FLAG,sign_px(dot*size*1.5f),team,o))return o;kind=kind==CUR_FLAG+5?CUR_ENEMY:kind==CUR_FLAG+1||kind==CUR_FLAG_NOT?CUR_DEFEND:CUR_ACTION;}
  if(kind==CUR_ACTION||kind==CUR_DEFEND){Pointer o;if(own_icon(kind,dot,size,o))return o;}
  const float G=.8f*size;const int F=8;Pointer a=smooth(kind,G*F,team),q;const int n=a.w/F;q.w=q.h=n*dot;q.hx=(floorf(a.hx/F)+.5f)*dot;q.hy=(floorf(a.hy/F)+.5f)*dot;q.px.assign((size_t)q.w*q.h*4,0);
  for(int y=0;y<n;y++)for(int x=0;x<n;x++){float c[3]={0,0,0},A=0;for(int j=0;j<F;j++)for(int i=0;i<F;i++){const uint8_t*p=&a.px[4*((size_t)(y*F+j)*a.w+x*F+i)];for(int k=0;k<3;k++)c[k]+=p[k]*(p[3]/255.f);A+=p[3]/255.f;}if(A<F*F*.5f)continue;
      float m=0;for(int k=0;k<3;k++){c[k]/=A;m=std::max(m,c[k]);}static const float L[7]={14,62,108,152,196,232,255};float to=L[0];for(float l:L)if(fabsf(l-m)<fabsf(to-m))to=l;uint8_t o[4]={0,0,0,255};for(int k=0;k<3;k++)o[k]=(uint8_t)std::min(255.f,c[k]*to/std::max(1.f,m));
      for(int j=0;j<dot;j++)for(int i=0;i<dot;i++)memcpy(&q.px[4*((size_t)(y*dot+j)*q.w+x*dot+i)],o,4);}
  return q;}
