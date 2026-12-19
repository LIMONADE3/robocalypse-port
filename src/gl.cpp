// OpenGL ES 1.1 -> desktop GL 2.x compatibility profile or native GLES 1.1 (Android)
#include "rt.h"
#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
#ifdef _WIN32
#define GLA __stdcall
#else
#define GLA
#endif
typedef uint32_t E;typedef int32_t I;typedef float F;
#define PROCS(X) X(ActiveTexture,(E))X(BindTexture,(E,uint32_t))X(BlendFunc,(E,E))X(Clear,(uint32_t))X(ClearColor,(F,F,F,F))X(ClientActiveTexture,(E))X(Color4f,(F,F,F,F))X(ColorPointer,(I,E,I,const void*))\
 X(DeleteTextures,(I,const uint32_t*))X(DepthMask,(uint8_t))X(Disable,(E))X(DisableClientState,(E))X(DrawArrays,(E,I,I))X(DrawElements,(E,I,E,const void*))X(Enable,(E))X(EnableClientState,(E))\
 X(GenTextures,(I,uint32_t*))X(GetFloatv,(E,F*))X(GetIntegerv,(E,I*))X(LoadIdentity,())X(LoadMatrixf,(const F*))X(MatrixMode,(E))X(PixelStorei,(E,I))X(PopMatrix,())X(PushMatrix,())X(Rotatef,(F,F,F,F))X(Scissor,(I,I,I,I))\
 X(TexCoordPointer,(I,E,I,const void*))X(TexEnvi,(E,E,I))X(TexEnvf,(E,E,F))X(TexEnvfv,(E,E,const F*))X(TexImage2D,(E,I,I,I,I,I,E,E,const void*))X(TexParameteri,(E,E,I))X(Translatef,(F,F,F))X(VertexPointer,(I,E,I,const void*))X(Viewport,(I,I,I,I))X(AlphaFunc,(E,F))X(ReadPixels,(I,I,I,I,E,E,void*))X(Finish,())
#define FPROCS(X) X(BindFramebuffer,(E,uint32_t))X(BindRenderbuffer,(E,uint32_t))X(CheckFramebufferStatus,(E))X(DeleteFramebuffers,(I,const uint32_t*))X(DeleteRenderbuffers,(I,const uint32_t*))X(FramebufferRenderbuffer,(E,E,E,uint32_t))X(FramebufferTexture2D,(E,E,E,uint32_t,I))X(GenFramebuffers,(I,uint32_t*))X(GenRenderbuffers,(I,uint32_t*))X(GetRenderbufferParameteriv,(E,E,I*))X(RenderbufferStorage,(E,E,I,I))X(BlendEquation,(E))
#define D(n,a) static void(GLA*p##n)a;
PROCS(D)
#undef D
#define D(n,a) static uintptr_t(GLA*p##n)a;
FPROCS(D)
#undef D
static E(GLA*pGetError)();static const uint8_t*(GLA*pGetString)(E);static uint8_t(GLA*pIsEnabled)(E);static void(GLA*pOrthoF)(F,F,F,F,F,F);static void(GLA*pOrthoD)(double,double,double,double,double,double);
static bool ES;static int32_t sysFB=0;
void gl_init(bool es){ES=es;
#define D(n,a) p##n=(decltype(p##n))plat_glproc("gl" #n);if(!p##n)logf_("GL: no gl" #n);
PROCS(D)
#undef D
#define D(n,a) p##n=(decltype(p##n))plat_glproc(es?"gl" #n "OES":"gl" #n);if(!p##n)p##n=(decltype(p##n))plat_glproc("gl" #n "EXT");if(!p##n)logf_("GL: no gl" #n);
FPROCS(D)
#undef D
pGetError=(decltype(pGetError))plat_glproc("glGetError");pGetString=(decltype(pGetString))plat_glproc("glGetString");pIsEnabled=(decltype(pIsEnabled))plat_glproc("glIsEnabled");
if(es)pOrthoF=(decltype(pOrthoF))plat_glproc("glOrthof");else pOrthoD=(decltype(pOrthoD))plat_glproc("glOrtho");
pGetIntegerv(0x8CA6,&sysFB); /* iOS windows are not framebuffer 0 */
logf_("GL: %s / %s",pGetString(0x1F01),pGetString(0x1F02));}
static uint32_t curRB,curFB,drawRB,drawTex,drawFB;static int DW=320,DH=480;
#define S (curFB==drawFB?g_scale:1)
static void tex(uint32_t t,int w,int h){(void)w;(void)h;I o;pGetIntegerv(0x8069,&o);pBindTexture(0xDE1,t);pTexImage2D(0xDE1,0,0x1908,w,h,0,0x1908,0x1401,0);pTexParameteri(0xDE1,0x2801,0x2601);pTexParameteri(0xDE1,0x2800,0x2601);pTexParameteri(0xDE1,0x2802,0x812F);pTexParameteri(0xDE1,0x2803,0x812F);pBindTexture(0xDE1,(uint32_t)o);}
void gl_drawable(uint32_t w,uint32_t h){DW=w;DH=h;if(!drawTex)pGenTextures(1,&drawTex);tex(drawTex,w*g_scale,h*g_scale);drawRB=curRB;if(curFB){drawFB=curFB;}}
H(h_glBindRenderbufferOES){curRB=A1;pBindRenderbuffer(A0,A1);} H(h_glBindFramebufferOES){curFB=A1;pBindFramebuffer(A0,A1);}
H(h_glGenFramebuffersOES){pGenFramebuffers(A0,(uint32_t*)(void*)(G+A1));} H(h_glGenRenderbuffersOES){pGenRenderbuffers(A0,(uint32_t*)(void*)(G+A1));}
H(h_glDeleteFramebuffersOES){pDeleteFramebuffers(A0,(uint32_t*)(void*)(G+A1));} H(h_glDeleteRenderbuffersOES){pDeleteRenderbuffers(A0,(uint32_t*)(void*)(G+A1));}
H(h_glCheckFramebufferStatusOES){uint32_t s=(uint32_t)pCheckFramebufferStatus(A0);if(s!=0x8CD5)logf_("framebuffer status %x",s);RET(0x8CD5);}
H(h_glRenderbufferStorageOES){pRenderbufferStorage(A0,A1,A2*(A2==(uint32_t)DW?g_scale:1),A3*(A3==(uint32_t)DH?g_scale:1));}
H(h_glFramebufferRenderbufferOES){if(A1==0x8CE0&&A3==drawRB&&drawRB){drawFB=curFB;pFramebufferTexture2D(A0,A1,0xDE1,drawTex,0);}else pFramebufferRenderbuffer(A0,A1,A2,A3);}
H(h_glFramebufferTexture2DOES){pFramebufferTexture2D(A0,A1,A2,A3,(I)arg(c,4));}
H(h_glGetRenderbufferParameterivOES){W32(A2,A1==0x8D42?DW:A1==0x8D43?DH:0);}
H(h_glBlendEquationOES){pBlendEquation(A0);}
#define FX(x) ((F)(int32_t)(x)/65536.0f)
H(h_glActiveTexture){pActiveTexture(A0);} 
struct Arr{int n;E t;int st;uint32_t p;bool on;};static Arr va,ca,ta[4];static int cat=0;
static Arr*arr(E e){return e==0x8074?&va:e==0x8076?&ca:e==0x8078?&ta[cat]:nullptr;}
H(h_glClientActiveTexture){cat=(A0-0x84C0)&3;pClientActiveTexture(A0);}
H(h_glEnableClientState){if(Arr*a=arr(A0))a->on=true;pEnableClientState(A0);} H(h_glDisableClientState){if(Arr*a=arr(A0))a->on=false;pDisableClientState(A0);}
H(h_glVertexPointer){va={(int)A0,A1,(int)A2,A3,va.on};} H(h_glColorPointer){ca={(int)A0,A1,(int)A2,A3,ca.on};} H(h_glTexCoordPointer){ta[cat]={(int)A0,A1,(int)A2,A3,ta[cat].on};}
static int tsz(E t){return t==0x1400||t==0x1401?1:t==0x1402||t==0x1403?2:4;}
static const void*conv(Arr&a,uint32_t lo,uint32_t hi,std::vector<F>&b,E&t,int&st,bool col){t=a.t;st=a.st;if(t==0x1406||t==0x1402||(col&&t==0x1401))return G+a.p;
  int es=tsz(a.t)*a.n,s=a.st?a.st:es;if(b.size()<(size_t)(hi+1)*a.n)b.resize((size_t)(hi+1)*a.n);
  for(uint32_t i=lo;i<=hi;i++)for(int k=0;k<a.n;k++){uint32_t p=a.p+i*s+k*tsz(a.t);F v=a.t==0x140C?FX(R32(p)):a.t==0x1400?(F)(int8_t)R8(p):a.t==0x1401?(F)R8(p):(F)R16(p);b[(size_t)i*a.n+k]=v;}
  t=0x1406;st=0;return b.data();}
static bool scOn=false;static void spancheck(E mode,uint32_t n,const std::function<uint32_t(uint32_t)>&ix);
static void prep(uint32_t lo,uint32_t hi){static std::vector<F> b[6];E t;int st;const void*p;
  if(va.on){p=conv(va,lo,hi,b[0],t,st,false);pVertexPointer(va.n,t,st,p);}if(ca.on){p=conv(ca,lo,hi,b[1],t,st,true);pColorPointer(ca.n,t,st,p);}
  int keep=cat;for(int i=0;i<4;i++)if(ta[i].on){if(i!=keep)pClientActiveTexture(0x84C0+i);p=conv(ta[i],lo,hi,b[2+i],t,st,false);pTexCoordPointer(ta[i].n,t,st,p);if(i!=keep)pClientActiveTexture(0x84C0+keep);}}
H(h_glDrawArrays){if(!A2||!va.on)return;prep(A1,A1+A2-1);{uint32_t f=A1;spancheck(A0,A2,[f](uint32_t i){return f+i;});}pDrawArrays(A0,A1,A2);}
H(h_glDrawElements){if(!A1||!va.on)return;uint32_t lo=~0u,hi=0;for(uint32_t i=0;i<A1;i++){uint32_t x=A2==0x1401?R8(A3+i):R16(A3+2*i);lo=std::min(lo,x);hi=std::max(hi,x);}prep(lo,hi);{uint32_t t=A2,q=A3;spancheck(A0,A1,[t,q](uint32_t i){return t==0x1401?R8(q+i):R16(q+2*i);});}pDrawElements(A0,A1,A2,G+A3);}
static void field(uint32_t x,uint32_t y,uint32_t w,uint32_t h);
H(h_glAlphaFuncx){pAlphaFunc(A0,FX(A1));} H(h_glBindTexture){pBindTexture(A0,A1);} H(h_glBlendFunc){pBlendFunc(A0,A1);} H(h_glClear){pClear(A0);} H(h_glClearColor){pClearColor(u2f(A0),u2f(A1),u2f(A2),u2f(A3));} H(h_glColor4x){pColor4f(FX(A0),FX(A1),FX(A2),FX(A3));}
H(h_glDeleteTextures){pDeleteTextures(A0,(uint32_t*)(void*)(G+A1));} H(h_glGenTextures){pGenTextures(A0,(uint32_t*)(void*)(G+A1));} H(h_glDepthMask){pDepthMask((uint8_t)A0);} H(h_glDisable){if(A0==0xC11)scOn=false;pDisable(A0);} H(h_glEnable){if(A0==0xC11)scOn=true;pEnable(A0);}
H(h_glGetError){pGetError();RET(0);} H(h_glGetFloatv){pGetFloatv(A0,(F*)(void*)(G+A1));} H(h_glGetIntegerv){I v[16]={0};pGetIntegerv(A0,v);if(A0==0xBA2||A0==0xC10){for(int i=0;i<4;i++)W32(A1+4*i,v[i]/S);return;}if(A0==0xD33&&v[0]>1024)v[0]=1024;if(A0==0x84E2&&v[0]>2)v[0]=2;int n=A0==0xD3A?2:A0==0xC10?4:1;for(int i=0;i<n;i++)W32(A1+4*i,v[i]);}
H(h_glGetString){static uint32_t x=gstrdup("GL_OES_framebuffer_object GL_IMG_texture_compression_pvrtc GL_OES_rgb8_rgba8 GL_OES_depth24 GL_OES_blend_subtract GL_OES_compressed_paletted_texture GL_EXT_texture_env_combine"),y=gstrdup("OpenGL ES-CM 1.1");RET(A0==0x1F03?x:y);}
H(h_glIsEnabled){RET(pIsEnabled(A0));} H(h_glLoadIdentity){(void)c;pLoadIdentity();} H(h_glLoadMatrixf){pLoadMatrixf((F*)(void*)(G+A0));} H(h_glLoadMatrixx){F m[16];for(int i=0;i<16;i++)m[i]=FX(R32(A0+4*i));pLoadMatrixf(m);} H(h_glMatrixMode){pMatrixMode(A0);}
static void ortho(F a,F b,F d,F e,F f,F g){if(ES)pOrthoF(a,b,d,e,f,g);else pOrthoD(a,b,d,e,f,g);}
H(h_glOrthof){ortho(u2f(A0),u2f(A1),u2f(A2),u2f(A3),u2f(arg(c,4)),u2f(arg(c,5)));} H(h_glOrthox){ortho(FX(A0),FX(A1),FX(A2),FX(A3),FX(arg(c,4)),FX(arg(c,5)));}
H(h_glPixelStorei){pPixelStorei(A0,A1);} H(h_glPopMatrix){(void)c;pPopMatrix();} H(h_glPushMatrix){(void)c;pPushMatrix();} H(h_glRotatef){pRotatef(u2f(A0),u2f(A1),u2f(A2),u2f(A3));} H(h_glTranslatef){pTranslatef(u2f(A0),u2f(A1),u2f(A2));}
H(h_glScissor){field(A0,A1,A2,A3);pScissor((I)A0*S,(I)A1*S,(I)A2*S,(I)A3*S);} H(h_glViewport){pViewport((I)A0*S,(I)A1*S,(I)A2*S,(I)A3*S);}
H(h_glTexEnvi){pTexEnvi(A0,A1,A2);} H(h_glTexEnvx){if(A1==0x8573||A1==0xD1C)pTexEnvf(A0,A1,FX(A2));else pTexEnvi(A0,A1,A2);} H(h_glTexEnvxv){F v[4];for(int i=0;i<4;i++)v[i]=FX(R32(A2+4*i));pTexEnvfv(A0,A1,v);}
H(h_glTexParameteri){uint32_t v=A2;if(A1==0x2802||A1==0x2803)if(v==0x2900)v=0x812F;pTexParameteri(A0,A1,v);}
H(h_glTexImage2D){uint32_t p=arg(c,8);pTexImage2D(A0,A1,A2,A3,arg(c,4),0,arg(c,6),arg(c,7),p?G+p:0);}
// ---- PVRTC
struct Px{int r,g,b,a;};
static void blk(uint32_t w,Px&a,Px&b){if(w&0x8000){a={(int)(w>>10&31),(int)(w>>5&31),(int)((w>>1&15)<<1|(w>>4&1)),15};}else{int r=w>>8&15,g=w>>4&15,l=w>>1&7;a={r<<1|r>>3,g<<1|g>>3,l<<2|l>>1,(int)(w>>12&7)<<1};}
  uint32_t h=w>>16;if(h&0x8000)b={(int)(h>>10&31),(int)(h>>5&31),(int)(h&31),15};else{int r=h>>8&15,g=h>>4&15,l=h&15;b={r<<1|r>>3,g<<1|g>>3,l<<1|l>>3,(int)(h>>12&7)<<1};}}
static uint32_t mort(uint32_t x,uint32_t y,uint32_t bw,uint32_t bh){uint32_t m=std::min(bw,bh),o=0,s=0;for(uint32_t k=1;k<m;k<<=1,s++){o|=(y&k)<<s;o|=(x&k)<<(s+1);}if(bw>bh)o|=(x>>s)<<(2*s);else if(bh>bw)o|=(y>>s)<<(2*s);return o;}
static void pvrtc(const uint8_t*src,uint32_t len,int w,int h,bool two,std::vector<uint8_t>&out){int bx=two?8:4;int bw=std::max(w/bx,2),bh=std::max(h/4,2);int W=bw*bx,Hh=bh*4;out.assign((size_t)w*h*4,0);if(len<(uint32_t)bw*bh*8)return;
  std::vector<uint32_t> md(bw*bh);std::vector<Px> ca_(bw*bh),cb(bw*bh);std::vector<uint8_t> hard(bw*bh);
  for(int y=0;y<bh;y++)for(int x=0;x<bw;x++){uint32_t o=mort(x,y,bw,bh)*8,u,v;memcpy(&u,src+o,4);memcpy(&v,src+o+4,4);int i=y*bw+x;md[i]=u;hard[i]=v&1;blk(v,ca_[i],cb[i]);}
  std::vector<int8_t> mv;std::vector<uint8_t> mm;
  if(two){mv.assign((size_t)W*Hh,0);mm.assign(bw*bh,0);for(int b=0;b<bw*bh;b++){uint32_t m=md[b];int X=b%bw*8,Y=b/bw*4;
      if(!hard[b]){for(int i=0;i<32;i++)mv[(size_t)(Y+i/8)*W+X+i%8]=(m>>i&1)?8:0;}
      else{int mode=1;if(m&1){mode=(m>>20&1)?3:2;if(m>>21&1)m|=1u<<20;else m&=~(1u<<20);}if(m&2)m|=1;else m&=~1u;mm[b]=mode;static const int8_t q[4]={0,3,5,8};for(int y=0;y<4;y++)for(int x=0;x<8;x++)if(((x^y)&1)==0){mv[(size_t)(Y+y)*W+X+x]=q[m&3];m>>=2;}}}}
  auto M=[&](int x,int y){return (int)mv[(size_t)((y+Hh)%Hh)*W+(x+W)%W];};
  for(int y=0;y<h&&y<Hh;y++)for(int x=0;x<w&&x<W;x++){int sx=x-bx/2,sy=y-2;int X0=(sx+bx)/bx-1,Y0=(sy+4)/4-1;int fx=sx-X0*bx,fy=sy-Y0*4;int x0=(X0+bw)%bw,x1=(X0+1+bw)%bw,y0=(Y0+bh)%bh,y1=(Y0+1+bh)%bh;
    int i0=y0*bw+x0,i1=y0*bw+x1,i2=y1*bw+x0,i3=y1*bw+x1;int w0=(bx-fx)*(4-fy),w1=fx*(4-fy),w2=(bx-fx)*fy,w3=fx*fy;
    auto mix=[&](std::vector<Px>&v,int*o){int s=two?0:1;auto f=[&](int Px::*q){return (v[i0].*q*w0+v[i1].*q*w1+v[i2].*q*w2+v[i3].*q*w3)<<s;};int k;k=f(&Px::r);o[0]=(k>>7)+(k>>2);k=f(&Px::g);o[1]=(k>>7)+(k>>2);k=f(&Px::b);o[2]=(k>>7)+(k>>2);k=f(&Px::a);o[3]=(k>>5)+(k>>1);};
    int a[4],b[4];mix(ca_,a);mix(cb,b);int bi=(y/4)*bw+x/bx,m;bool punch=false;
    if(two){int md_=mm[bi];if(!md_||((x^y)&1)==0)m=M(x,y);else if(md_==1)m=(M(x-1,y)+M(x+1,y)+M(x,y-1)+M(x,y+1)+2)/4;else if(md_==2)m=(M(x-1,y)+M(x+1,y)+1)/2;else m=(M(x,y-1)+M(x,y+1)+1)/2;}
    else{int k=md[bi]>>(2*((y&3)*4+(x&3)))&3;if(hard[bi]){m=k==0?0:k==3?8:4;punch=k==2;}else{static const int q[4]={0,3,5,8};m=q[k];}}
    uint8_t*o=&out[((size_t)y*w+x)*4];for(int k=0;k<4;k++){int v=(a[k]*(8-m)+b[k]*m)/8;o[k]=(uint8_t)(v>255?255:v);}if(punch)o[3]=0;}}
H(h_glCompressedTexImage2D){uint32_t w=A3,h=arg(c,4),n=arg(c,6),p=arg(c,7);std::vector<uint8_t> o;if(A2<0x8C00||A2>0x8C03){logf_("compressed format %x",A2);return;}pvrtc(G+p,n,w,h,A2&1,o);I al;pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);pTexImage2D(A0,A1,0x1908,w,h,0,0x1908,0x1401,o.data());pPixelStorei(0xCF5,al);}
// ---- presentation
void gl_dump(const char*path,int w,int h){pBindFramebuffer(0x8D40,(uint32_t)sysFB);std::vector<uint8_t> b((size_t)w*h*4);I al;pGetIntegerv(0xD05,&al);pPixelStorei(0xD05,1);pReadPixels(0,0,w,h,0x1908,0x1401,b.data());pPixelStorei(0xD05,al);pBindFramebuffer(0x8D40,curFB);
  FILE*f=fopen(path,"wb");if(!f)return;fprintf(f,"P6\n%d %d\n255\n",w,h);for(int y=h-1;y>=0;y--)for(int x=0;x<w;x++)fwrite(&b[((size_t)y*w+x)*4],1,3,f);fclose(f);}
// Layout: which part of the game's 480x320 landscape picture goes where in the window.
struct Reg{F sx,sy,sw,sh,dx,dy,dw,dh;};static std::vector<Reg> lay;static int layF=-1;static int fieldSide=0,splitHold=0;static bool sawField=false,spans=false,useSplit=false;
static void layout(int ww,int wh,bool flip){lay.clear();bool tall=wh*4>ww*5;layF=flip;
  if(tall&&useSplit){F s=std::min(ww/320.f,wh/480.f),x=(ww-320*s)/2,y=(wh-480*s)/2;F fx=fieldSide?160.f:0.f,px=fieldSide?0.f:320.f;
    lay.push_back({fx,0,320,320,x,y,320*s,320*s});lay.push_back({px,0,160,160,x,y+320*s,160*s,160*s});lay.push_back({px,160,160,160,x+160*s,y+320*s,160*s,160*s});}
  else{F s=std::min(ww/480.f,wh/320.f);lay.push_back({0,0,480,320,(ww-480*s)/2,(wh-320*s)/2,480*s,320*s});}}
static void frame_done(){ // split only while a mission is on screen with no dialog lying across field and panel
  if(sawField&&!spans){if(splitHold<3)splitHold++;}else splitHold=0;useSplit=splitHold>=3;sawField=spans=false;}
void gl_quad(int ww,int wh,bool flip){frame_done();layout(ww,wh,flip);
  static const E caps[]={0xBE2,0xB71,0xBC0,0xC11,0xB44,0xB50,0xB60,0xB90};bool on[8];for(int i=0;i<8;i++){on[i]=pIsEnabled(caps[i]);pDisable(caps[i]);}
  I at,ct,mm,vp[4],tx[2],env;bool t2[2];F col[4],cc[4];pGetIntegerv(0x84E0,&at);pGetIntegerv(0x84E1,&ct);pGetIntegerv(0xBA0,&mm);pGetIntegerv(0xBA2,vp);pGetFloatv(0xB00,col);pGetFloatv(0xC22,cc);
  for(int i=1;i>=0;i--){pActiveTexture(0x84C0+i);pGetIntegerv(0x8069,&tx[i]);t2[i]=pIsEnabled(0xDE1);if(i)pDisable(0xDE1);}
  (void)env;pEnable(0xDE1);pBindTexture(0xDE1,drawTex);static I(GLA*gte)(E,E,I*);if(!gte)gte=(decltype(gte))plat_glproc("glGetTexEnviv");env=0x2100;gte(0x2300,0x2200,&env);pTexEnvi(0x2300,0x2200,0x1E01);
  pMatrixMode(0x1702);pPushMatrix();pLoadIdentity();pMatrixMode(0x1701);pPushMatrix();pLoadIdentity();pMatrixMode(0x1700);pPushMatrix();pLoadIdentity();
  pBindFramebuffer(0x8D40,(uint32_t)sysFB);pViewport(0,0,ww,wh);pClearColor(0,0,0,1);pClear(0x4000);
  F P[8],T[8];
  for(int i=1;i<2;i++){pClientActiveTexture(0x84C0+i);if(ta[i].on)pDisableClientState(0x8078);}pClientActiveTexture(0x84C0);if(ca.on)pDisableClientState(0x8076);pEnableClientState(0x8074);pEnableClientState(0x8078);
  pColor4f(1,1,1,1);pVertexPointer(2,0x1406,0,P);pTexCoordPointer(2,0x1406,0,T);
  for(Reg&r:lay){for(int k=0;k<4;k++){F u=(F)(k&1),v=(F)(k>>1);P[2*k]=(r.dx+u*r.dw)/ww*2-1;P[2*k+1]=1-(r.dy+v*r.dh)/wh*2;F X=r.sx+u*r.sw,Y=r.sy+v*r.sh;if(flip){X=480-X;Y=320-Y;}T[2*k]=Y/320;T[2*k+1]=X/480;}pDrawArrays(5,0,4);}
  if(!va.on)pDisableClientState(0x8074);if(!ta[0].on)pDisableClientState(0x8078);if(ca.on)pEnableClientState(0x8076);if(ta[1].on){pClientActiveTexture(0x84C1);pEnableClientState(0x8078);}pClientActiveTexture(ct);
  pMatrixMode(0x1702);pPopMatrix();pMatrixMode(0x1701);pPopMatrix();pMatrixMode(0x1700);pPopMatrix();pMatrixMode(mm);pTexEnvi(0x2300,0x2200,env);
  for(int i=0;i<2;i++){pActiveTexture(0x84C0+i);pBindTexture(0xDE1,tx[i]);if(t2[i])pEnable(0xDE1);else pDisable(0xDE1);}pActiveTexture(at);
  for(int i=0;i<8;i++)if(on[i])pEnable(caps[i]);pColor4f(col[0],col[1],col[2],col[3]);pClearColor(cc[0],cc[1],cc[2],cc[3]);pViewport(vp[0],vp[1],vp[2],vp[3]);}
static void field(uint32_t x,uint32_t y,uint32_t w,uint32_t h){if(curFB==drawFB&&x==0&&w==320&&h==320&&(y==0||y==160)){sawField=true;fieldSide=y==160;}}
// does this unclipped draw put one shape across the battlefield/panel border?
static void spancheck(E mode,uint32_t n,const std::function<uint32_t(uint32_t)>&ix){if(!sawField||spans||scOn||curFB!=drawFB||va.n<2)return;F m[16],p[16];pGetFloatv(0xBA6,m);pGetFloatv(0xBA7,p);
  F a=m[0]*p[1]+m[1]*p[5],b=m[4]*p[1]+m[5]*p[5],d=m[12]*p[1]+m[13]*p[5]+p[13];F edge=fieldSide?320.f:160.f;int sz=tsz(va.t),st=va.st?va.st:sz*va.n;
  auto Y=[&](uint32_t i){uint32_t q=va.p+ix(i)*st;auto g=[&](uint32_t o){return va.t==0x1402?(F)(int16_t)R16(o):va.t==0x1406?u2f(R32(o)):FX(R32(o));};return (1-(a*g(q)+b*g(q+sz)+d))*240;};
  uint32_t step=mode==4?3:1;for(uint32_t i=0;i+2<n;i+=step){F y0=Y(i),y1=Y(i+1),y2=Y(i+2);if(std::min(y0,std::min(y1,y2))<edge-24&&std::max(y0,std::max(y1,y2))>edge+24){spans=true;return;}}}
void gl_rebind(){pBindFramebuffer(0x8D40,curFB);}
// window point -> game point (320x480 portrait space). A drag keeps using the region it started in, so it can slide past its edge.
void gl_map(int ww,int wh,bool flip,bool down,float x,float y,float&ox,float&oy){static size_t cur=0;if(lay.empty())layout(ww,wh,flip);
  if(down){cur=0;F best=1e30f;for(size_t i=0;i<lay.size();i++){Reg&r=lay[i];F ex=std::max(std::max(r.dx-x,x-r.dx-r.dw),0.f),ey=std::max(std::max(r.dy-y,y-r.dy-r.dh),0.f);if(ex+ey<best){best=ex+ey;cur=i;}}}
  if(cur>=lay.size())cur=0;Reg&r=lay[cur];F u=(x-r.dx)/r.dw,v=(y-r.dy)/r.dh;if(down){u=std::min(std::max(u,0.f),1.f);v=std::min(std::max(v,0.f),1.f);}F X=std::min(std::max(r.sx+u*r.sw,0.f),479.f),Y=std::min(std::max(r.sy+v*r.sh,0.f),319.f);if(flip){X=479-X;Y=319-Y;}ox=Y;oy=479-X;}
