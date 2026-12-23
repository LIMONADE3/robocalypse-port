// The menus' steel look. The game's menus are put together from about sixty sheets of plates and buttons, drawn by hand and small. Here
// every one of them is painted anew, at several times the size: smooth plates in dark blue with a steel frame, grey buttons that turn
// blue under the finger, dark wells for what is written on them. The table below says what lies where on which sheet; the game goes on using them as always.
#include "rt.h"
#include "skin.h"
#include <vector>
#include <array>
#include <map>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <algorithm>
typedef std::array<float,3> C3;
static float cl(float v){return std::min(1.f,std::max(0.f,v));}
static C3 mix(const C3&a,const C3&b,float t){t=cl(t);return {a[0]+(b[0]-a[0])*t,a[1]+(b[1]-a[1])*t,a[2]+(b[2]-a[2])*t};}
static void lay(uint8_t*d,const C3&c,float a){if(a<=0)return;a=std::min(1.f,a);const float da=d[3]/255.f,oa=a+da*(1-a);for(int k=0;k<3;k++)d[k]=(uint8_t)std::min(255.f,(c[(size_t)k]*a+d[k]*da*(1-a))/oa+.5f);d[3]=(uint8_t)(oa*255+.5f);}
static const C3 INK{11,22,33},SHINE{190,212,230},STEEL{122,153,180},SHADE{62,90,115},GLOW{85,184,232},WHITE{255,255,255},BLACK{0,0,0};
static C3 ramp(const C3&a,const C3&b,const C3&c,float t,float m){return t<m?mix(a,b,t/m):mix(b,c,(t-m)/(1-m));}
extern bool g_pc;
struct Clip{float x0=-1e9f,y0=-1e9f,x1=1e9f,y1=1e9f;};static Clip clip;
// distance to a rounded box (inside: negative) and which way its nearest edge faces
static float edge(float px,float py,float x,float y,float w,float h,float r,float&nx,float&ny){const float ax=fabsf(px-x-w/2)-(w/2-r),ay=fabsf(py-y-h/2)-(h/2-r),sx=px<x+w/2?-1.f:1.f,sy=py<y+h/2?-1.f:1.f;const float ox=std::max(ax,0.f),oy=std::max(ay,0.f),l=sqrtf(ox*ox+oy*oy);if(l>0){nx=sx*ox/l;ny=sy*oy/l;}else if(ax>ay){nx=sx;ny=0;}else{nx=0;ny=sy;}return l+std::min(std::max(ax,ay),0.f)-r;}
static float wedge(float px,float py,float x,float y,float w,float h,bool down){const float P[3][2]={{x,down?y:y+h},{x+w,down?y:y+h},{x+w/2,down?y+h:y}};float d=1e9f;bool in=false;for(int i=0,j=2;i<3;j=i++){const float ex=P[i][0]-P[j][0],ey=P[i][1]-P[j][1],wx=px-P[j][0],wy=py-P[j][1],t=cl((wx*ex+wy*ey)/(ex*ex+ey*ey)),qx=wx-ex*t,qy=wy-ey*t;d=std::min(d,qx*qx+qy*qy);if((P[j][1]>py)!=(P[i][1]>py)&&px<P[j][0]+(py-P[j][1])*ex/ey)in=!in;}return in?-sqrtf(d):sqrtf(d);}
static void bolt(std::vector<uint8_t>&b,int W,int H,float S,float cx,float cy,float r){for(int y=std::max(0,(int)((cy-r-1)*S));y<std::min(H,(int)((cy+r+1)*S)+1);y++)for(int x=std::max(0,(int)((cx-r-1)*S));x<std::min(W,(int)((cx+r+1)*S)+1);x++){const float u=(x+.5f)/S-cx,v=(y+.5f)/S-cy,d=hypotf(u,v);uint8_t*o=&b[4*((size_t)y*W+x)];lay(o,INK,cl(.5f-(d-r-.5f)*S));
    const float l=hypotf(u+r*.35f,v+r*.4f)/(r*1.5f);lay(o,ramp({224,238,248},{122,153,180},{38,57,74},cl(l),.5f),cl(.5f-(d-r)*S));}}
void skin_piece(std::vector<uint8_t>&b,int W,int H,float S,char kind,float x,float y,float w,float h){
  if(kind=='k'){for(int Y=0;Y<H;Y++)for(int X=0;X<W;X++){float nx,ny;const float d=edge((X+.5f)/S,(Y+.5f)/S,x,y,w,h,6,nx,ny);lay(&b[4*((size_t)Y*W+X)],{6,12,18},cl(.5f-d*S)*(.42f+.22f*cl(1+d/8)));}return;}   // a shade over what is behind
  if(kind=='p'){const float cx=x+w/2,top=y+h*.26f,R=h*.19f;for(int Y=std::max(0,(int)((y-1)*S));Y<std::min(H,(int)((y+h+1)*S));Y++)for(int X=std::max(0,(int)((x-1)*S));X<std::min(W,(int)((x+w+1)*S));X++){const float px=(X+.5f)/S,py=(Y+.5f)/S;float nx,ny;const float d=std::min(hypotf(px-cx,py-top)-R,edge(px,py,x+1,y+h*.5f,w-2,h*.44f,h*.17f,nx,ny));uint8_t*o=&b[4*((size_t)Y*W+X)];lay(o,ramp(SHINE,STEEL,{86,116,142},cl((py-y)/h),.5f),cl(.5f-d*S));}return;}   // a player
  if(kind=='x'||kind=='y'){const float cx=x+w/2,cy=y+h/2,L=w/2-w*.17f,q=w*.135f;for(int Y=std::max(0,(int)((y-2)*S));Y<std::min(H,(int)((y+h+2)*S));Y++)for(int X=std::max(0,(int)((x-2)*S));X<std::min(W,(int)((x+w+2)*S));X++){const float px=(X+.5f)/S,py=(Y+.5f)/S;if(px<clip.x0||py<clip.y0||px>=clip.x1||py>=clip.y1)continue;const float u=fabsf(px-cx),v=fabsf(py-cy),t=std::min(L,(u+v)/2),d=hypotf(u-t,v-t)-q;uint8_t*o=&b[4*((size_t)Y*W+X)];const float al=kind=='y'?.55f:1;
      lay(o,INK,cl(.5f-(d-1.4f)*S)*al);lay(o,ramp({178,236,255},{66,170,226},{24,104,158},cl((py-y)/h),.45f),cl(.5f-d*S)*al);}return;}
  if(kind=='O'){bolt(b,W,H,S,x+w/2,y+h/2,std::min(w,h)/2);return;}
  const bool up=strchr("uUi",kind),down=strchr("vVj",kind),tri=(up||down)&&kind;const char look=tri?(strchr("uv",kind)?'B':strchr("UV",kind)?'L':'D'):kind;const bool button=strchr("BLDNM",look)&&look,well=look=='W'||look=='w',plate=!button&&!well;
  const float r=std::min(plate?(look=='c'?3.5f:6.f):button?4.2f:3.f,std::min(w,h)*.3f),out=plate?3.f:button?1.6f:.9f;
  const int X0=std::max(0,(int)floorf(std::max(x-out,clip.x0)*S)),Y0=std::max(0,(int)floorf(std::max(y-out,clip.y0)*S)),X1=std::min(W,(int)ceilf(std::min(x+w+out,clip.x1)*S)),Y1=std::min(H,(int)ceilf(std::min(y+h+out,clip.y1)*S));
  static const C3 BT[5][3]={{{124,146,168},{78,99,120},{58,77,96}},{{150,224,252},{66,166,220},{38,124,174}},{{62,74,86},{50,61,72},{44,54,64}},{{92,190,238},{38,126,180},{27,98,144}},{{170,236,255},{84,190,240},{52,146,200}}};
  const int bt=look=='L'?1:look=='D'?2:look=='N'?3:look=='M'?4:0;const bool dim=look=='Q';
  for(int Y=Y0;Y<Y1;Y++)for(int X=X0;X<X1;X++){const float px=(X+.5f)/S,py=(Y+.5f)/S;float nx=0,ny=0,d;if(tri){d=wedge(px,py,x,y,w,h,down)-0;ny=py<y+h/2?-1.f:1.f;}else d=edge(px,py,x,y,w,h,r,nx,ny);if(d>out+1)continue;uint8_t*o=&b[4*((size_t)Y*W+X)];const float a=cl(.5f-d*S),t=cl((py-y)/h);
    if(plate){if(d>0)lay(o,BLACK,.42f*cl(1-d/out)*cl(1-d/out)*(1-a));if(a<=0)continue;C3 c;if(d>-1.35f){const float l=look=='s'?.35f:-(nx*.45f+ny*.9f);c=l>0?mix(STEEL,SHINE,l):mix(STEEL,SHADE,-l);if(dim)c=mix(c,INK,.35f);}else if(d>-2.2f)c=INK;
      else{c=look=='s'?mix({22,38,55},{38,63,87},cl(-(d+2.2f)/26)):dim?ramp({26,42,57},{18,31,43},{14,25,36},t,.5f):ramp({46,75,102},{25,44,64},{18,34,51},t,.55f);if(d>-3.2f&&(ny<-.7f||look=='s'))c=mix(c,WHITE,.13f);}
      const float in=cl(.5f+(d+1.35f)*S),in2=cl(.5f+(d+2.2f)*S);(void)in;(void)in2;lay(o,c,a);}
    else if(button){float u,v;const float low=tri?wedge(px,py-1.1f,x,y,w,h,down):edge(px,py-1.1f,x,y,w,h,r,u,v);const float dimA=bt==2?.78f:1;lay(o,INK,cl(.5f-(low-.35f)*S)*dimA);if(a<=0)continue;C3 c=ramp(BT[bt][0],BT[bt][1],BT[bt][2],t,.5f);if(d>-1.f)c=INK;else if(d>-2.f&&ny<-.3f)c=mix(c,WHITE,bt==2?.10f:.38f);else if(d>-2.4f&&ny>.3f)c=mix(c,BLACK,.24f);lay(o,c,a*dimA);}
    else{if(d>0&&ny>0)lay(o,WHITE,.20f*cl(1-d/out)*(1-a));if(a<=0)continue;C3 c=mix({5,11,17},{11,21,31},cl(-d/4+(ny>0?.4f:0)));lay(o,c,a*(look=='w'?.62f:.94f));if(look=='W'&&w>90&&h>60&&d<-1.2f&&d>-2.2f)lay(o,GLOW,.42f);}}
  if(look=='R'){const float q=6.4f;for(int i=0;i<4;i++)bolt(b,W,H,S,i&1?x+w-q:x+q,i&2?y+h-q:y+q,1.9f);}}
// ---- the sheets. P plate, R plate with bolts, s the same without a light from above (those two are also shown turned), Q darker plate behind it, c small plate; W well, w see-through well; B button, L pressed, D not now;
// u U i arrows up (usual, pressed, not now), v V j down; O bolt; K keep that part of the picture; X keep only its bright and coloured dots;
// C cut everything after it to this box (all zero: no more); a tick: T. A leading = keeps the rest of the sheet as it was
struct Sheet{int n;const char*what;};static const Sheet SHEETS[]={
  {18,"P 22 26 456 130"},{19,"P 22 23 221 250"},{20,"R 21 19 186 236"},{64,"R 21 19 186 236"},{38,"P 21 19 287 169"},{21,"P 23 21 370 79"},{24,"P 25 28 307 160;W 33 36 291 144"},{25,"P 10 11 466 80;W 18 19 450 64"},
  {65,"P 10 12 308 218;W 32 23 264 196;P 10 264 307 159;R 10 459 237 43;B 375 6 58 28;B 447 6 58 28;L 375 46 58 28;L 447 45 58 28;B 376 86 56 28;B 447 86 57 28;L 376 126 56 28;L 447 126 57 28;D 375 165 58 28;D 447 165 58 28;B 343 226 163 37;L 343 289 163 37;D 343 352 163 37"},
  {67,"P 13 13 312 169;W 27 81 284 87;w 33 26 43 45;w 79 26 43 45;w 125 26 43 45;w 171 26 43 45;w 217 26 43 45;w 263 26 43 45"},{76,"P 25 20 313 261;W 33 32 298 56;W 142 121 141 19;c 123 147 100 26;c 227 147 101 26;c 123 177 100 26;c 227 177 101 26;W 33 212 298 57;K 286 97 42 42"},
  {92,"Q 11 11 104 233"},{93,"Q 11 11 286 103"},{97,"Q 20 190 297 71;P 11 11 311 192;W 22 45 97 113"},{98,"Q 29 140 412 69;P 11 11 448 142;W 31 26 97 113"},{100,"P 11 11 316 231;W 20 19 274 215"},{101,"P 11 11 326 145;W 19 17 289 132"},
  {108,"Q 273 11 48 40;Q 20 170 297 72;P 11 31 311 149;W 18 50 98 113"},{111,"Q 251 11 68 40;Q 20 170 297 72;P 11 31 311 149;W 18 50 98 113;W 155 42 94 22;W 155 77 94 22;W 155 112 94 22;W 155 148 94 22"},
  {112,"Q 19 220 303 183;P 11 11 316 230;W 20 19 274 215;W 28 277 97 113;w 134 354 60 43;w 197 354 43 43;w 248 354 46 43;p 144 367 14 18;p 170 367 14 18;p 211 357 14 18;p 200 376 14 18;p 223 376 14 18;p 253 357 14 18;p 275 357 14 18;p 253 376 14 18;p 275 376 14 18"},{113,"Q 12 20 170 225;P 170 11 317 232;W 179 19 274 215;W 20 52 97 114;w 120 30 48 30;w 120 66 48 44;w 120 116 48 44;p 125 36 14 18;p 149 36 14 18;p 137 69 14 18;p 125 89 14 18;p 149 89 14 18;p 125 119 14 18;p 149 119 14 18;p 125 139 14 18;p 149 139 14 18"},
  {124,"C 0 19 320 109;P -9 19 338 130;C 0 136 320 73;P -9 100 338 109;C 0 0 0 0;Q 4 230 312 29;W 8 281 303 62"},{125,"C 0 12 480 149;P -9 12 489 149;C 0 0 0 0;Q 2 178 349 29;W 346 211 162 42;W 0 233 231 22"},
  {129,"P 13 13 404 218;W 34 24 263 195"},{130,"Q 44 160 248 73;P 13 13 308 172;W 22 61 290 116"},{131,"Q 332 13 108 80;P 14 71 466 82;W 22 79 450 67"},{134,"Q 19 220 304 132;P 11 11 317 231;W 20 19 274 216"},{135,"Q 12 20 180 219;P 170 11 317 231;W 179 19 274 216"},
  {8,"B 13 14 214 38;L 13 78 214 38;D 13 142 214 38"},{13,"B 10 10 147 36;L 10 66 147 36;D 10 122 147 36;B 11 178 145 36;L 11 234 145 36;D 11 290 145 36"},{30,"B 7 5 58 29;B 79 5 58 29;L 7 45 58 29;L 79 45 58 29;B 8 86 56 28;B 79 85 58 29;L 8 125 56 29;L 79 125 58 29;D 8 165 57 29;D 79 165 58 29"},
  {44,"B 9 9 110 40;L 9 67 110 40;D 9 125 110 40"},{62,"B 6 8 190 57;L 6 80 190 57;B 3 149 193 61;L 3 221 193 61;D 6 296 190 57"},{95,"B 10 10 304 52;W 226 16 82 40;L 10 90 304 52;W 226 96 82 40;D 10 171 304 52;w 226 177 82 40"},{96,"P 11 11 314 160;W 18 18 300 80"},
  {99,"B 5 3 85 54;L 4 70 86 54;B 6 137 82 40;L 6 191 82 40;D 6 246 82 38"},{104,"u 7 7 94 27;v 126 7 91 26;U 7 46 94 27;V 126 46 91 26;u 7 87 94 26;v 126 86 91 25;U 7 127 94 27;V 126 128 91 26;i 7 168 94 26;j 126 168 91 25"},
  {105,"u 7 7 33 49;v 59 7 32 47;U 7 71 33 49;V 59 71 32 47;u 7 136 33 49;v 59 136 32 47;U 7 201 33 49;V 59 201 32 47;i 8 267 32 48;j 59 266 31 47"},{109,"B 7 10 117 29;L 7 58 117 29;B 8 107 115 29;L 8 156 115 28;D 7 204 117 29"},{110,"B 6 7 35 33;L 6 55 35 32;B 6 103 35 31;L 6 150 35 32;D 6 198 35 32"},
  {114,"P 1 1 52 51;W 4 4 46 45"},{116,"Q 2 2 258 50"},{121,"P 3 3 67 65;W 8 8 57 55"},{91,"P 3 3 67 65;W 8 8 57 55"},{68,"w 1 1 77 77"},{132,"B 10 10 92 52;L 9 82 93 53;D 10 154 92 52"},{133,"B 10 10 225 43;L 9 74 226 43;D 10 138 225 43"},
  {141,"B 8 12 147 36;L 8 73 147 36;B 10 134 144 35;L 9 195 145 35;D 8 255 147 37"},{142,"B 9 12 145 36;L 9 73 145 36;B 11 134 142 36;L 11 195 142 36;D 9 255 145 37"},{149,"B 9 12 145 36;L 9 73 145 36;B 11 134 142 36;L 11 195 142 36;D 9 255 145 37"},
  {39,"c 2 2 28 28;W 5 5 22 22;c 2 34 28 28;W 5 37 22 22;T 2 34 28 28"},{36,"W 1 0 178 8"},{102,"W 2 2 183 20"},{103,"W 2 2 256 20"},{106,"W 3 1 4 199"},{107,"W 3 2 4 119"},{37,"H 4 1 31 32"},
  {48,"F 0 0 162 164"},{50,"s 0 0 160 160;s 160 0 160 166"},{7,"H 6 2 43 43"},{4,"C 0 0 64 64;P 22 21 50 41;x 27 25 32 32;C 64 0 64 64;Q 86 21 50 41;y 91 25 32 32;C 0 64 64 64;P 19 81 50 45;x 24 85 38 38;C 64 64 64 64;P 83 81 50 45;x 88 85 38 38"},
  {45,"=C 0 0 92 30;P -6 -6 95 34;W 18 7 63 16;X 5 8 13 15;C 94 0 92 30;P 90 -6 95 34;W 114 7 63 16;X 101 8 13 15"},{46,"=C 0 0 122 31;P -6 -6 125 34;W 17 7 39 16;W 69 7 41 16;X 6 10 10 11;X 58 10 10 11;C 0 32 122 31;P -6 26 125 34;W 17 39 39 16;W 69 39 41 16;X 6 42 10 11;X 58 42 10 11"},{51,"=W 0 1 45 17;X 1 1 12 15;W 48 1 46 18;X 49 1 12 15;W 95 1 53 20;X 97 2 17 15"},{52,"=W 1 2 48 32;X 1 2 15 32"},{53,"=W 0 2 95 34;X 3 4 28 30;w 0 37 93 49"},{54,"W 0 2 95 21;w 0 24 93 61"},{56,"=W 0 97.5 47 18"},{9,"k 1 1 295 47"},
  {31,"G"},{32,"G"},{33,"G"},{34,"G"},{35,"G"},{22,"S"},{23,"S"},{26,"S"},{27,"S"},{28,"S"},{29,"S"},{63,"S"},{6,"Z"}};
static const char*what(int n){for(auto&s:SHEETS)if(s.n==n)return s.what;return nullptr;}
bool skin_has(int n){return what(n)!=nullptr;}
// the untouched picture, smooth, k times as large
static void grown(const uint8_t*p,int w,int h,int K,std::vector<uint8_t>&o){for(int y=0;y<h*K;y++)for(int x=0;x<w*K;x++){const float fx=(x+.5f)/K-.5f,fy=(y+.5f)/K-.5f;const int x0=(int)floorf(fx),y0=(int)floorf(fy);const float tx=fx-x0,ty=fy-y0;float c[4]={0,0,0,0},e[3]={0,0,0};for(int j=0;j<2;j++)for(int i=0;i<2;i++){const int X=std::min(w-1,std::max(0,x0+i)),Y=std::min(h-1,std::max(0,y0+j));const float q=(i?tx:1-tx)*(j?ty:1-ty);const uint8_t*s=&p[4*((size_t)Y*w+X)];for(int k=0;k<3;k++){c[k]+=q*s[k]*s[3];e[k]+=q*s[k];}c[3]+=q*s[3];}
    uint8_t*q=&o[4*((size_t)y*w*K+x)];for(int k=0;k<3;k++)q[k]=(uint8_t)(c[3]>.5f?c[k]/c[3]+.5f:e[k]);q[3]=(uint8_t)(c[3]+.5f);}}
bool skin_sheet(int n,int K,const uint8_t*src,int w,int h,std::vector<uint8_t>&o){const char*s=what(n);if(!s)return false;const int W=w*K,H=h*K;o.assign((size_t)W*H*4,0);std::vector<uint8_t> big;auto old=[&]()->std::vector<uint8_t>&{if(big.empty()){big.assign(o.size(),0);grown(src,w,h,K,big);}return big;};clip=Clip();
  if(*s=='Z'){for(int y=0;y<H;y++)for(int x=0;x<W;x++){const int X=std::min(x/K,479),Y=std::min(y/K,479);const uint8_t*q=&src[4*((size_t)Y*w+X)];const float l=(q[0]*.3f+q[1]*.59f+q[2]*.11f)/255,u=(x+.5f)/K,v=(y+.5f)/K,g=hypotf(u-240,v-240)/340,line=fmodf(u+v,24)<1.1f?.05f:0;C3 c=mix({40,66,92},{12,23,35},g);const float k=.55f+l*2.1f+line;uint8_t*d=&o[4*((size_t)y*W+x)];for(int e=0;e<3;e++)d[e]=(uint8_t)std::min(255.f,c[(size_t)e]*k);d[3]=255;}return true;}   // gears in the dark, blue and quieter
  if(*s=='G'){o=old();for(size_t i=0;i<o.size();i+=4){const float l=(o[i]*.3f+o[i+1]*.59f+o[i+2]*.11f)/150;const C3 c=ramp(INK,{66,94,120},SHINE,cl(l),.55f);for(int e=0;e<3;e++)o[i+(size_t)e]=(uint8_t)c[(size_t)e];}return true;}
  if(*s=='S'){float a=0,X=0,Y=0;for(int y=0;y<h;y++)for(int x=0;x<w;x++)if(src[4*(y*w+x)+3]>200){a++;X+=x+.5f;Y+=y+.5f;}if(a>0)bolt(o,W,H,(float)K,X/a,Y/a,std::min(4.2f,sqrtf(a/3.1416f)*.7f));return true;}
  if(*s=='='){o=old();s++;for(const char*q=s;q&&*q;){char k;float x,y,a,b;if(sscanf(q," %c %f %f %f %f",&k,&x,&y,&a,&b)==5&&!strchr("KXC",k))for(int Y=std::max(0,(int)((y-3)*K));Y<std::min(H,(int)((y+b+3)*K));Y++)for(int X=std::max(0,(int)((x-3)*K));X<std::min(W,(int)((x+a+3)*K));X++)o[4*((size_t)Y*W+X)+3]=0;q=strchr(q,';');if(q)q++;}}
  for(const char*q=s;q&&*q;){char k;float x,y,a,b;if(sscanf(q," %c %f %f %f %f",&k,&x,&y,&a,&b)==5){
      if(k=='C')clip=a>0?Clip{x,y,x+a,y+b}:Clip();
      else if(k=='K'||k=='X'){auto&g=old();for(int Y=(int)(y*K);Y<std::min(H,(int)((y+b)*K));Y++)for(int X=(int)(x*K);X<std::min(W,(int)((x+a)*K));X++){const uint8_t*p=&g[4*((size_t)Y*W+X)];const int hi=std::max(p[0],std::max(p[1],p[2])),lo=std::min(p[0],std::min(p[1],p[2]));float v=p[3]/255.f;if(k=='X')v*=cl(std::max((hi-70)/60.f,(hi-lo-45)/40.f));lay(&o[4*((size_t)Y*W+X)],{(float)p[0],(float)p[1],(float)p[2]},v);}}
      else if(k=='F'){const float mx=8,my=7,mw=140;if(g_pc){a=mx+mw+mx;b=my+mw+my;}skin_piece(o,W,H,(float)K,'s',x,y,a,b);   // the map is 140 dots square, 8 and 7 from the corner: the frame closes tightly around it, on PC with the same width on all sides
        for(int Y=0;Y<H;Y++)for(int X=0;X<W;X++){float nx,ny;const float d=edge((X+.5f)/K,(Y+.5f)/K,mx,my,mw,mw,.5f,nx,ny);uint8_t*p=&o[4*((size_t)Y*W+X)];if(d<.5f&&d>-1)lay(p,INK,1);else if(d>=.5f&&d<1.5f)lay(p,GLOW,.7f);p[3]=(uint8_t)(p[3]*cl(.5f+(d+.4f)*K));}}      // the map's frame: its middle stays open
      else if(k=='H'){const float cx=x+a/2,cy=y+b/2,R=std::min(a,b)/2-1.5f;for(int Y=0;Y<H;Y++)for(int X=0;X<W;X++){const float u=(X+.5f)/K-cx,v=(Y+.5f)/K-cy,d=hypotf(u,v)-R;if(d>3)continue;uint8_t*p=&o[4*((size_t)Y*W+X)];if(d>0)lay(p,BLACK,.4f*cl(1-d/3));lay(p,INK,cl(.5f-d*K));lay(p,ramp({214,230,242},{122,153,180},{56,82,106},cl(.5f+v/(2*R)),.5f),cl(.5f-(d+1.1f)*K));lay(p,INK,cl(.5f-(d+R*.52f)*K));lay(p,ramp({150,224,252},{66,166,220},{30,110,160},cl(.5f+v/R),.5f),cl(.5f-(d+R*.60f)*K));}}   // the sliders' knob
      else if(k=='T'){const float P[6][2]={{6,14},{10,11},{13.5f,16.5f},{23,3},{28,6.5f},{14,25}};for(int pass=0;pass<2;pass++)for(int Y=(int)((y-3)*K);Y<(int)((y+b+3)*K)&&Y<H;Y++)for(int X=0;X<W;X++){if(Y<0)continue;const float u=(X+.5f)/K-x,v=(Y+.5f)/K-y;float d=1e9f;bool in=false;for(int i=0,j=5;i<6;j=i++){const float ex=P[i][0]-P[j][0],ey=P[i][1]-P[j][1],wx=u-P[j][0],wy=v-P[j][1],t=cl((wx*ex+wy*ey)/(ex*ex+ey*ey)),qx=wx-ex*t,qy=wy-ey*t;d=std::min(d,qx*qx+qy*qy);if((P[j][1]>v)!=(P[i][1]>v)&&u<P[j][0]+(v-P[j][1])*ex/ey)in=!in;}
            d=in?-sqrtf(d):sqrtf(d);uint8_t*p=&o[4*((size_t)Y*W+X)];if(pass)lay(p,ramp({170,255,120},{90,222,60},{36,160,34},cl(v/25),.5f),cl(.5f-d*K));else lay(p,INK,cl(.5f-(d-1.3f)*K));}}
      else skin_piece(o,W,H,(float)K,k,x,y,a,b);}
    q=strchr(q,';');if(q)q++;}
  clip=Clip();return true;}
// ---- which picture is it? Told by what is in the files as the game opens them
static std::map<uint64_t,int> known;
static uint64_t mark(const uint8_t*p,size_t n){uint64_t h=1469598103934665603ull^n;for(size_t i=0;i+8<=n;i+=8){uint64_t v;memcpy(&v,p+i,8);h=(h^v)*1099511628211ull;h^=h>>29;}return h;}
void skin_seen(int n,const uint8_t*p,size_t size){if(skin_has(n)||n<2)known[mark(p,size)]=n;}
int skin_which(const uint8_t*p,size_t size){if(known.empty())return -1;auto i=known.find(mark(p,size));return i==known.end()?-1:i->second;}
// around the battlefield: a steel rail with a fine blue line beside it, its shadow on the ground, and further out the game's metal with its gears
// The metal with the gears comes from the game's own menu background, 480 dots wide. Here it is drawn at four times that: enlarged with a smooth
// curve instead of straight lines, its edges drawn tighter again, and with a fine grain of its own where the small picture has nothing to show
static float cubic(float x){x=fabsf(x);return x<1?1.5f*x*x*x-2.5f*x*x+1:x<2?-.5f*x*x*x+2.5f*x*x-4*x+2:0;}
static void metal(const uint8_t*src,int w,int n,std::vector<uint8_t>&o){const int N=2048;const float k=(float)n/N;std::vector<float> a((size_t)n*N*3),b((size_t)N*N*3),t;struct Tap{int i[4];float w[4];};std::vector<Tap> T(N);
  for(int x=0;x<N;x++){const float u=(x+.5f)*k-.5f;const int i=(int)floorf(u);for(int e=0;e<4;e++){T[(size_t)x].i[e]=std::min(n-1,std::max(0,i-1+e));T[(size_t)x].w[e]=cubic(u-(float)(i-1+e));}}
  for(int y=0;y<n;y++)for(int x=0;x<N;x++){const Tap&q=T[(size_t)x];for(int c=0;c<3;c++){float v=0;for(int e=0;e<4;e++)v+=q.w[e]*src[4*((size_t)y*w+q.i[e])+c];a[3*((size_t)y*N+x)+c]=v;}}
  for(int y=0;y<N;y++){const Tap&q=T[(size_t)y];for(int x=0;x<3*N;x++){float v=0;for(int e=0;e<4;e++)v+=q.w[e]*a[3*(size_t)q.i[e]*N+x];b[3*(size_t)y*N+x]=v;}}
  // sharper edges: away from the average of the neighbourhood, but never beyond what is there
  t=b;const int r=5;auto at=[&](int x,int y)->const float*{return &t[3*((size_t)std::min(N-1,std::max(0,y))*N+std::min(N-1,std::max(0,x)))];};
  o.assign((size_t)N*N*4,255);auto rnd=[](uint32_t x,uint32_t y){uint32_t h=x*374761393u+y*668265263u;h=(h^h>>13)*1274126177u;return ((h^h>>16)&255)/255.f-.5f;};
  for(int y=0;y<N;y++)for(int x=0;x<N;x++){const float*m=at(x,y),*q[8]={at(x-r,y),at(x+r,y),at(x,y-r),at(x,y+r),at(x-3,y-3),at(x+3,y-3),at(x-3,y+3),at(x+3,y+3)};float v[3];for(int c=0;c<3;c++){float s=0,lo=m[c],hi=m[c];for(auto*e:q){s+=e[c];lo=std::min(lo,e[c]);hi=std::max(hi,e[c]);}v[c]=std::min(hi,std::max(lo,m[c]+1.5f*(m[c]-s/8)));}
    const float g=v[0]*.3f+v[1]*.59f+v[2]*.11f,grain=1+.16f*rnd((uint32_t)x,(uint32_t)y)+.13f*rnd((uint32_t)x/2,(uint32_t)y/2+7000)+.10f*rnd((uint32_t)(x+y)/9,(uint32_t)(x-y+N)/2+9000);static const float D[3]={17,27,36};uint8_t*d=&o[4*((size_t)y*N+x)];for(int c=0;c<3;c++)d[c]=(uint8_t)std::min(255.f,std::max(0.f,D[c]*.62f+(v[c]*.4f+g*.6f)*.38f*grain));}}
void skin_edge(int which,std::vector<uint8_t>&o,const uint8_t*src,int w){if(!which){metal(src,w,480,o);return;}
  o.assign(64*16*4,0);for(int x=0;x<64;x++){const float u=(x+.5f)/64*19;/* units from the outer end; the field begins at 13 */uint8_t q[4]={0,0,0,0};
    if(u<13){lay(q,{19,33,47},cl(u/4));if(u>4&&u<5)lay(q,GLOW,.75f);if(u>7){const C3 c=u<7.8f?INK:u<8.7f?SHINE:u<11.2f?mix({140,170,196},{98,128,154},(u-8.7f)/2.5f):u<12.2f?SHADE:INK;lay(q,c,1);}}else{const float t=1-(u-13)/6;lay(q,BLACK,.5f*t*t);}
    for(int y=0;y<16;y++)memcpy(&o[4*(size_t)(y*64+x)],q,4);}}
void skin_cross(std::vector<uint8_t>&o,int w,int h,int K,int look){const float y=64.f*look;for(int Y=(int)(y*K);Y<(int)((y+64)*K)&&Y<h;Y++)memset(&o[4*((size_t)Y*w+448*K)],0,(size_t)64*K*4);clip={448,y,512,y+64};if(look==1){skin_piece(o,w,h,(float)K,'P',452,y+5,70,54);skin_piece(o,w,h,(float)K,'x',462,y+12,40,40);}else{skin_piece(o,w,h,(float)K,look?'Q':'P',467,y+11,56,42);skin_piece(o,w,h,(float)K,look?'y':'x',475,y+17,30,30);}clip=Clip();}
