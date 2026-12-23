// OpenGL ES 1.1 -> desktop GL 2.x compatibility profile or native GLES 1.1 (Android)
#include "rt.h"
#include "skin.h"
#ifdef ROBO_TEST
#include <unistd.h>
#include <stdlib.h>
#endif
#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
#include <array>
#ifdef _WIN32
#define GLA __stdcall
#else
#define GLA
#endif
typedef uint32_t E;typedef int32_t I;typedef float F;
#define PROCS(X) X(ActiveTexture,(E))X(BindTexture,(E,uint32_t))X(BlendFunc,(E,E))X(Clear,(uint32_t))X(ClearColor,(F,F,F,F))X(ClientActiveTexture,(E))X(Color4f,(F,F,F,F))X(ColorPointer,(I,E,I,const void*))\
 X(DeleteTextures,(I,const uint32_t*))X(DepthMask,(uint8_t))X(Disable,(E))X(DisableClientState,(E))X(DrawArrays,(E,I,I))X(DrawElements,(E,I,E,const void*))X(Enable,(E))X(EnableClientState,(E))\
 X(GenTextures,(I,uint32_t*))X(GetFloatv,(E,F*))X(GetIntegerv,(E,I*))X(LoadIdentity,())X(LoadMatrixf,(const F*))X(MatrixMode,(E))X(PixelStorei,(E,I))X(PopMatrix,())X(PushMatrix,())X(Rotatef,(F,F,F,F))X(Scissor,(I,I,I,I))\
 X(TexCoordPointer,(I,E,I,const void*))X(TexEnvi,(E,E,I))X(TexEnvf,(E,E,F))X(TexEnvfv,(E,E,const F*))X(TexImage2D,(E,I,I,I,I,I,E,E,const void*))X(TexParameteri,(E,E,I))X(Translatef,(F,F,F))X(Scalef,(F,F,F))X(VertexPointer,(I,E,I,const void*))X(Viewport,(I,I,I,I))X(AlphaFunc,(E,F))X(ReadPixels,(I,I,I,I,E,E,void*))X(Finish,())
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
static uint32_t curRB,curFB,drawRB,drawTex,drawFB;static int DW=320,DH=480,PW=640,PH=960;static int vpL[4],scL[4];
#define PX(v) (curFB==drawFB?(I)lrintf((F)(int32_t)(v)*g_scale):(I)(v)) /* game units -> real pixels */
static void pxrect(uint32_t x,uint32_t y,uint32_t w,uint32_t h,I*o){o[0]=PX(x);o[1]=PX(y);o[2]=PX(x+w)-o[0];o[3]=PX(y+h)-o[1];}
static void tex(uint32_t t,int w,int h){(void)w;(void)h;I o;pGetIntegerv(0x8069,&o);pBindTexture(0xDE1,t);pTexImage2D(0xDE1,0,0x1908,w,h,0,0x1908,0x1401,0);pTexParameteri(0xDE1,0x2801,0x2601);pTexParameteri(0xDE1,0x2800,0x2601);pTexParameteri(0xDE1,0x2802,0x812F);pTexParameteri(0xDE1,0x2803,0x812F);pBindTexture(0xDE1,(uint32_t)o);}
static uint32_t auxRB,auxFmt;void gl_drawable(uint32_t w,uint32_t h){DW=w;DH=h;PW=(int)lrintf(w*g_scale);PH=(int)lrintf(h*g_scale);if(!drawTex)pGenTextures(1,&drawTex);tex(drawTex,PW,PH);if(!drawRB)drawRB=curRB;if(!drawFB&&curFB)drawFB=curFB;if(auxRB){pBindRenderbuffer(0x8D41,auxRB);pRenderbufferStorage(0x8D41,auxFmt,PW,PH);pBindRenderbuffer(0x8D41,curRB);}}
H(h_glBindRenderbufferOES){curRB=A1;pBindRenderbuffer(A0,A1);} static bool wOn;H(h_glBindFramebufferOES){if(wOn)logf_("framebuffer change inside the zoomed picture");curFB=A1;pBindFramebuffer(A0,A1);}
H(h_glGenFramebuffersOES){pGenFramebuffers(A0,(uint32_t*)(void*)(G+A1));} H(h_glGenRenderbuffersOES){pGenRenderbuffers(A0,(uint32_t*)(void*)(G+A1));}
H(h_glDeleteFramebuffersOES){pDeleteFramebuffers(A0,(uint32_t*)(void*)(G+A1));} H(h_glDeleteRenderbuffersOES){pDeleteRenderbuffers(A0,(uint32_t*)(void*)(G+A1));}
H(h_glCheckFramebufferStatusOES){uint32_t s=(uint32_t)pCheckFramebufferStatus(A0);if(s!=0x8CD5)logf_("framebuffer status %x",s);RET(0x8CD5);}
H(h_glRenderbufferStorageOES){if(A2==(uint32_t)DW&&A3==(uint32_t)DH){auxRB=curRB;auxFmt=A1;}pRenderbufferStorage(A0,A1,A2==(uint32_t)DW?PW:A2,A3==(uint32_t)DH?PH:A3);}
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
static void prep(uint32_t lo,uint32_t hi){static std::vector<F> b[6];E t;int st;const void*p;
  if(va.on){p=conv(va,lo,hi,b[0],t,st,false);pVertexPointer(va.n,t,st,p);}if(ca.on){p=conv(ca,lo,hi,b[1],t,st,true);pColorPointer(ca.n,t,st,p);}
  int keep=cat;for(int i=0;i<4;i++)if(ta[i].on){if(i!=keep)pClientActiveTexture(0x84C0+i);p=conv(ta[i],lo,hi,b[2+i],t,st,false);pTexCoordPointer(ta[i].n,t,st,p);if(i!=keep)pClientActiveTexture(0x84C0+keep);}}
#ifdef ROBO_TEST
static bool nogl(){static bool n=getenv("ROBO_NOGL")!=nullptr;return n&&now_ns()>40000000000ull&&access("/tmp/nogl",0)==0;} // timing without the software renderer
#else
static bool nogl(){return false;}
#endif
H(h_glDrawArrays){if(nogl())return;if(!A2||!va.on)return;prep(A1,A1+A2-1);pDrawArrays(A0,A1,A2);}
void shine_quad(uint32_t v,int stride);
H(h_glDrawElements){if(nogl())return;if(A1==6&&va.t==0x1402&&va.st)shine_quad(va.p,va.st);if(!A1||!va.on)return;uint32_t lo=~0u,hi=0;for(uint32_t i=0;i<A1;i++){uint32_t x=A2==0x1401?R8(A3+i):R16(A3+2*i);lo=std::min(lo,x);hi=std::max(hi,x);}prep(lo,hi);pDrawElements(A0,A1,A2,G+A3);}
H(h_glAlphaFuncx){pAlphaFunc(A0,FX(A1));} H(h_glBindTexture){pBindTexture(A0,A1);} H(h_glBlendFunc){pBlendFunc(A0,A1);} H(h_glClear){pClear(A0);} H(h_glClearColor){pClearColor(u2f(A0),u2f(A1),u2f(A2),u2f(A3));} H(h_glColor4x){pColor4f(FX(A0),FX(A1),FX(A2),FX(A3));}
H(h_glGenTextures){pGenTextures(A0,(uint32_t*)(void*)(G+A1));} H(h_glDepthMask){pDepthMask((uint8_t)A0);} H(h_glDisable){pDisable(A0);} H(h_glEnable){pEnable(A0);}
H(h_glGetError){pGetError();RET(0);} H(h_glGetFloatv){pGetFloatv(A0,(F*)(void*)(G+A1));} H(h_glGetIntegerv){I v[16]={0};pGetIntegerv(A0,v);if(A0==0xBA2||A0==0xC10){for(int i=0;i<4;i++)W32(A1+4*i,A0==0xBA2?vpL[i]:scL[i]);return;}if(A0==0xD33&&v[0]>1024)v[0]=1024;if(A0==0x84E2&&v[0]>2)v[0]=2;int n=A0==0xD3A?2:A0==0xC10?4:1;for(int i=0;i<n;i++)W32(A1+4*i,v[i]);}
H(h_glGetString){static uint32_t x=gstrdup("GL_OES_framebuffer_object GL_IMG_texture_compression_pvrtc GL_OES_rgb8_rgba8 GL_OES_depth24 GL_OES_blend_subtract GL_OES_compressed_paletted_texture GL_EXT_texture_env_combine"),y=gstrdup("OpenGL ES-CM 1.1");RET(A0==0x1F03?x:y);}
H(h_glIsEnabled){RET(pIsEnabled(A0));} static F wC[16];H(h_glLoadIdentity){(void)c;I m;if(wOn&&(pGetIntegerv(0xBA0,&m),m==0x1701))pLoadMatrixf(wC);else pLoadIdentity();} H(h_glLoadMatrixf){pLoadMatrixf((F*)(void*)(G+A0));} H(h_glLoadMatrixx){F m[16];for(int i=0;i<16;i++)m[i]=FX(R32(A0+4*i));pLoadMatrixf(m);} H(h_glMatrixMode){pMatrixMode(A0);}
static void ortho(F a,F b,F d,F e,F f,F g){if(ES)pOrthoF(a,b,d,e,f,g);else pOrthoD(a,b,d,e,f,g);}
H(h_glOrthof){ortho(u2f(A0),u2f(A1),u2f(A2),u2f(A3),u2f(arg(c,4)),u2f(arg(c,5)));} H(h_glOrthox){ortho(FX(A0),FX(A1),FX(A2),FX(A3),FX(arg(c,4)),FX(arg(c,5)));}
H(h_glPixelStorei){pPixelStorei(A0,A1);} H(h_glPopMatrix){(void)c;pPopMatrix();} H(h_glPushMatrix){(void)c;pPushMatrix();} extern float g_fxscale;H(h_glRotatef){pRotatef(u2f(A0),u2f(A1),u2f(A2),u2f(A3));if(g_fxscale)pScalef(g_fxscale,g_fxscale,1);} H(h_glTranslatef){pTranslatef(u2f(A0),u2f(A1),u2f(A2));}
// a panel drawn somewhere else and at another size: x,y (game units, y down) -> t + (x,y - n)*s
static bool pnOn=false,pnClip=true;static F pnN[2],pnT[2],pnS=1;
void gl_panel(bool on,float nx,float ny,float tx,float ty,float s,bool clip){pnClip=clip;I mm;pGetIntegerv(0xBA0,&mm);pMatrixMode(0x1701);pnOn=on;if(on){pnN[0]=nx;pnN[1]=ny;pnT[0]=tx;pnT[1]=ty;pnS=s;pPushMatrix();F p[16];pGetFloatv(0xBA7,p);F ox=s-1+2*(tx-nx*s)/DW,oy=1-s-2*(ty-ny*s)/DH;for(int k=0;k<4;k++){p[4*k]=s*p[4*k]+ox*p[4*k+3];p[4*k+1]=s*p[4*k+1]+oy*p[4*k+3];}pLoadMatrixf(p);}else pPopMatrix();pMatrixMode(mm);}
H(h_glScissor){scL[0]=A0;scL[1]=A1;scL[2]=A2;scL[3]=A3;if(pnOn&&!pnClip){A0=A1=0;A2=DW;A3=DH;}else if(pnOn){F x=(F)(int32_t)A0,h=(F)(int32_t)A3,y=DH-(int32_t)A1-h,w=(F)(int32_t)A2;F X=pnT[0]+(x-pnN[0])*pnS,Y=pnT[1]+(y-pnN[1])*pnS;I x0=(I)floorf(X),y0=(I)floorf(Y),x1=(I)ceilf(X+w*pnS),y1=(I)ceilf(Y+h*pnS);A0=x0;A1=DH-y1;A2=x1-x0;A3=y1-y0;}
  I r[4];pxrect(A0,A1,A2,A3,r);if(r[2]<0)r[2]=0;if(r[3]<0)r[3]=0;pScissor(r[0],r[1],r[2],r[3]);} H(h_glViewport){vpL[0]=A0;vpL[1]=A1;vpL[2]=A2;vpL[3]=A3;I r[4];pxrect(A0,A1,A2,A3,r);pViewport(r[0],r[1],r[2],r[3]);}
H(h_glTexEnvi){pTexEnvi(A0,A1,A2);} H(h_glTexEnvx){if(A1==0x8573||A1==0xD1C)pTexEnvf(A0,A1,FX(A2));else pTexEnvi(A0,A1,A2);} H(h_glTexEnvxv){F v[4];for(int i=0;i<4;i++)v[i]=FX(R32(A2+4*i));pTexEnvfv(A0,A1,v);}
// the sheets of the menus and buttons go up in a finer version of our own (skin.cpp, flag_sheet), with smaller copies for small windows
static std::vector<uint32_t> fineTex;std::vector<uint8_t> ui_sheet(int n,int k,int&w,int&h);
static void coarse(uint32_t t){fineTex.erase(std::remove(fineTex.begin(),fineTex.end(),t),fineTex.end());}
H(h_glDeleteTextures){for(uint32_t i=0;i<A0;i++)coarse(R32(A1+4*i));pDeleteTextures(A0,(uint32_t*)(void*)(G+A1));}
static void levels(const uint8_t*px,int w,int h){std::vector<uint8_t> b(px,px+(size_t)w*h*4);   // the picture and its smaller and smaller copies
  for(int l=0;;l++){pTexImage2D(0xDE1,l,0x1908,w,h,0,0x1908,0x1401,b.data());if(w==1&&h==1)break;const int W=std::max(1,w/2),H=std::max(1,h/2);std::vector<uint8_t> t((size_t)W*H*4);
    for(int y=0;y<H;y++){const uint8_t*r0=&b[4*(size_t)std::min(h-1,y*2)*w],*r1=&b[4*(size_t)std::min(h-1,y*2+1)*w];uint8_t*d=&t[4*(size_t)y*W];for(int x=0;x<W;x++,d+=4){const int a=4*std::min(w-1,x*2),e=4*std::min(w-1,x*2+1);const uint8_t*q[4]={r0+a,r0+e,r1+a,r1+e};const int A=q[0][3]+q[1][3]+q[2][3]+q[3][3];for(int k=0;k<3;k++)d[k]=(uint8_t)(A?(q[0][k]*q[0][3]+q[1][k]*q[1][3]+q[2][k]*q[2][3]+q[3][k]*q[3][3])/A:(q[0][k]+q[1][k]+q[2][k]+q[3][k])/4);d[3]=(uint8_t)(A/4);}}b.swap(t);w=W;h=H;}}
static bool fine(const uint8_t*p,uint32_t size){I o;pGetIntegerv(0x8069,&o);coarse((uint32_t)o);const int n=skin_which(p,size);if(n<0)return false;int w,h;auto b=ui_sheet(n,4,w,h);if(b.size()!=(size_t)w*h*4||!w)return false;I al;pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);fineTex.push_back((uint32_t)o);
  levels(b.data(),w,h);
  pTexParameteri(0xDE1,0x2801,0x2703);pPixelStorei(0xCF5,al);return true;}
H(h_glTexParameteri){uint32_t v=A2;if(A1==0x2801&&!fineTex.empty()){I o;pGetIntegerv(0x8069,&o);for(uint32_t t:fineTex)if(t==(uint32_t)o)v=0x2703;}if(A1==0x2802||A1==0x2803)if(v==0x2900)v=0x812F;pTexParameteri(A0,A1,v);}
H(h_glTexImage2D){uint32_t p=arg(c,8);const uint32_t ty=arg(c,7),w=A3,h=arg(c,4);if(A0==0xDE1&&A1==0&&p&&fine(G+p,w*h*(ty==0x1401?4:2)))return;
pTexImage2D(A0,A1,A2,A3,arg(c,4),0,arg(c,6),arg(c,7),p?G+p:0);}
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
H(h_glCompressedTexImage2D){uint32_t w=A3,h=arg(c,4),n=arg(c,6),p=arg(c,7);std::vector<uint8_t> o;if(A2<0x8C00||A2>0x8C03){logf_("compressed format %x",A2);return;}if(!A1&&fine(G+p,n))return;pvrtc(G+p,n,w,h,A2&1,o);I al;pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);pTexImage2D(A0,A1,0x1908,w,h,0,0x1908,0x1401,o.data());pPixelStorei(0xCF5,al);}
// ---- presentation
void gl_dump(const char*path,int w,int h){pBindFramebuffer(0x8D40,(uint32_t)sysFB);std::vector<uint8_t> b((size_t)w*h*4);I al;pGetIntegerv(0xD05,&al);pPixelStorei(0xD05,1);pReadPixels(0,0,w,h,0x1908,0x1401,b.data());pPixelStorei(0xD05,al);pBindFramebuffer(0x8D40,curFB);
  FILE*f=fopen(path,"wb");if(!f)return;fprintf(f,"P6\n%d %d\n255\n",w,h);for(int y=h-1;y>=0;y--)for(int x=0;x<w;x++)fwrite(&b[((size_t)y*w+x)*4],1,3,f);fclose(f);}
void gl_raw(const char*p){int32_t k=sysFB;sysFB=(int32_t)drawFB;gl_dump(p,PW,PH);sysFB=k;}
// The game draws into a 320x480 portrait buffer, turned to suit the device. Undo that turn for the window.
// ori is the game's own value: 3 portrait, 2 upside down, 0 and 1 the two landscapes.
struct Box{F x,y,w,h;};static Box box(int ww,int wh,int ori){bool side=ori<2;F gw=(F)(side?DH:DW),gh=(F)(side?DW:DH),s=std::min(ww/gw,wh/gh);return {(ww-gw*s)/2,(wh-gh*s)/2,gw*s,gh*s};}
static void turn(int ori,F u,F v,F&x,F&y){switch(ori){case 0:x=v;y=1-u;break;case 1:x=1-v;y=u;break;case 2:x=1-u;y=1-v;break;default:x=u;y=v;}} // window fraction -> buffer fraction, y down
static int blend_=0;
// draw one texture over a whole framebuffer region, leaving the game's GL state as it was
static void blit(uint32_t texture,uint32_t fb,int ww,int wh,F*P,F*T,bool clear){if(nogl())return;
  static const E caps[]={0xBE2,0xB71,0xBC0,0xC11,0xB44,0xB50,0xB60,0xB90};bool on[8];for(int i=0;i<8;i++){on[i]=pIsEnabled(caps[i]);pDisable(caps[i]);}
  I at,ct,mm,vp[4],tx[2],env;bool t2[2];F col[4],cc[4];pGetIntegerv(0x84E0,&at);pGetIntegerv(0x84E1,&ct);pGetIntegerv(0xBA0,&mm);pGetIntegerv(0xBA2,vp);pGetFloatv(0xB00,col);pGetFloatv(0xC22,cc);
  for(int i=1;i>=0;i--){pActiveTexture(0x84C0+i);pGetIntegerv(0x8069,&tx[i]);t2[i]=pIsEnabled(0xDE1);if(i)pDisable(0xDE1);}
  I bs=1,bd=0;if(blend_){pGetIntegerv(0xBE1,&bs);pGetIntegerv(0xBE0,&bd);pEnable(0xBE2);pBlendFunc(blend_==2?1:0x302,0x303);}(void)env;pEnable(0xDE1);pBindTexture(0xDE1,texture);static I(GLA*gte)(E,E,I*);if(!gte)gte=(decltype(gte))plat_glproc("glGetTexEnviv");env=0x2100;gte(0x2300,0x2200,&env);pTexEnvi(0x2300,0x2200,0x1E01);
  pMatrixMode(0x1702);pPushMatrix();pLoadIdentity();pMatrixMode(0x1701);pPushMatrix();pLoadIdentity();pMatrixMode(0x1700);pPushMatrix();pLoadIdentity();
  pBindFramebuffer(0x8D40,fb);pViewport(0,0,ww,wh);if(clear){pClearColor(0,0,0,1);pClear(0x4000);}
  for(int i=1;i<2;i++){pClientActiveTexture(0x84C0+i);if(ta[i].on)pDisableClientState(0x8078);}pClientActiveTexture(0x84C0);if(ca.on)pDisableClientState(0x8076);pEnableClientState(0x8074);pEnableClientState(0x8078);
  pColor4f(1,1,1,1);pVertexPointer(2,0x1406,0,P);pTexCoordPointer(2,0x1406,0,T);
  pDrawArrays(5,0,4);if(blend_){pDisable(0xBE2);pBlendFunc(bs,bd);}
  if(!va.on)pDisableClientState(0x8074);if(!ta[0].on)pDisableClientState(0x8078);if(ca.on)pEnableClientState(0x8076);if(ta[1].on){pClientActiveTexture(0x84C1);pEnableClientState(0x8078);}pClientActiveTexture(ct);
  pMatrixMode(0x1702);pPopMatrix();pMatrixMode(0x1701);pPopMatrix();pMatrixMode(0x1700);pPopMatrix();pMatrixMode(mm);pTexEnvi(0x2300,0x2200,env);
  for(int i=0;i<2;i++){pActiveTexture(0x84C0+i);pBindTexture(0xDE1,tx[i]);if(t2[i])pEnable(0xDE1);else pDisable(0xDE1);}pActiveTexture(at);
  for(int i=0;i<8;i++)if(on[i])pEnable(caps[i]);pColor4f(col[0],col[1],col[2],col[3]);pClearColor(cc[0],cc[1],cc[2],cc[3]);pViewport(vp[0],vp[1],vp[2],vp[3]);}
static int ovW=1,ovH=1,ori_=3;
// over: laid on top of what is there, where the game left it see-through
void gl_quad(int ww,int wh,int ori,bool over){ori_=ori;ovW=ww;ovH=wh;Box r=box(ww,wh,ori);F P[8],T[8];for(int k=0;k<4;k++){F u=(F)(k&1),v=(F)(k>>1),x,y;turn(ori,u,v,x,y);P[2*k]=(r.x+u*r.w)/ww*2-1;P[2*k+1]=1-(r.y+v*r.h)/wh*2;T[2*k]=x;T[2*k+1]=1-y;}if(over){blend_=2;blit(drawTex,(uint32_t)sysFB,ww,wh,P,T,false);blend_=0;}else blit(drawTex,(uint32_t)sysFB,ww,wh,P,T,true);}
void gl_pvrtc(const uint8_t*src,uint32_t len,int w,int h,bool two,std::vector<uint8_t>&out){pvrtc(src,len,w,h,two,out);}
// our own screens: a picture over part of the window (fractions, y down)
void gl_overlay(const uint8_t*px,int w,int h,bool changed,float x0,float y0,float x1,float y1,int which){static uint32_t t_[48];static int tw_[48],th_[48];uint32_t&t=t_[which];int&tw=tw_[which],&th=th_[which];if(!t)pGenTextures(1,&t);if(changed||w!=tw||h!=th){if(w!=tw||h!=th)tex(t,w,h);tw=w;th=h;I o,al;pGetIntegerv(0x8069,&o);pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);pBindTexture(0xDE1,t);pTexImage2D(0xDE1,0,0x1908,w,h,0,0x1908,0x1401,px);pBindTexture(0xDE1,(uint32_t)o);pPixelStorei(0xCF5,al);}
  F P[8],T[8];for(int k=0;k<4;k++){F u=(F)(k&1),v=(F)(k>>1);P[2*k]=(x0+u*(x1-x0))*2-1;P[2*k+1]=1-(y0+v*(y1-y0))*2;T[2*k]=u;T[2*k+1]=v;}blend_=true;blit(t,(uint32_t)sysFB,ovW,ovH,P,T,false);blend_=false;}
// A picture lying on the battlefield, drawn with the game's own matrices: x0..y1 in dots of the map
void gl_ground(const uint8_t*px,int w,int h,const std::vector<std::array<F,4>>&at){if(at.empty()||nogl())return;static uint32_t t=0;if(!t){pGenTextures(1,&t);tex(t,w,h);I o,al;pGetIntegerv(0x8069,&o);pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);pBindTexture(0xDE1,t);pTexImage2D(0xDE1,0,0x1908,w,h,0,0x1908,0x1401,px);pBindTexture(0xDE1,(uint32_t)o);pPixelStorei(0xCF5,al);}
  static const E caps[]={0xBE2,0xB71,0xBC0,0xB44,0xB50,0xB60,0xB90};bool on[7];for(int i=0;i<7;i++){on[i]=pIsEnabled(caps[i]);pDisable(caps[i]);}I act,ct,mm,tx[2],env,bs,bd;bool t2[2];F col[4];pGetIntegerv(0x84E0,&act);pGetIntegerv(0x84E1,&ct);pGetIntegerv(0xBA0,&mm);pGetFloatv(0xB00,col);pGetIntegerv(0xBE1,&bs);pGetIntegerv(0xBE0,&bd);
  for(int i=1;i>=0;i--){pActiveTexture(0x84C0+i);pGetIntegerv(0x8069,&tx[i]);t2[i]=pIsEnabled(0xDE1);if(i)pDisable(0xDE1);}static I(GLA*gte)(E,E,I*);if(!gte)gte=(decltype(gte))plat_glproc("glGetTexEnviv");env=0x2100;gte(0x2300,0x2200,&env);
  pEnable(0xBE2);pBlendFunc(0x302,0x303);pEnable(0xDE1);pBindTexture(0xDE1,t);pTexEnvi(0x2300,0x2200,0x1E01);pMatrixMode(0x1702);pPushMatrix();pLoadIdentity();
  pClientActiveTexture(0x84C1);if(ta[1].on)pDisableClientState(0x8078);pClientActiveTexture(0x84C0);if(ca.on)pDisableClientState(0x8076);pEnableClientState(0x8074);pEnableClientState(0x8078);pColor4f(1,1,1,1);
  for(auto&q:at){const F P[8]={q[0],q[1],q[2],q[1],q[0],q[3],q[2],q[3]},T[8]={0,0,1,0,0,1,1,1};pVertexPointer(2,0x1406,0,P);pTexCoordPointer(2,0x1406,0,T);pDrawArrays(5,0,4);}
  if(!va.on)pDisableClientState(0x8074);if(!ta[0].on)pDisableClientState(0x8078);if(ca.on)pEnableClientState(0x8076);if(ta[1].on){pClientActiveTexture(0x84C1);pEnableClientState(0x8078);}pClientActiveTexture(ct);pPopMatrix();pMatrixMode(mm);pTexEnvi(0x2300,0x2200,env);pBlendFunc(bs,bd);
  for(int i=0;i<2;i++){pActiveTexture(0x84C0+i);pBindTexture(0xDE1,tx[i]);if(t2[i])pEnable(0xDE1);else pDisable(0xDE1);}pActiveTexture(act);for(int i=0;i<7;i++)if(on[i])pEnable(caps[i]);else pDisable(caps[i]);pColor4f(col[0],col[1],col[2],col[3]);}
// ---- zoomed battlefield. Drawing the tiles straight at an odd scale shows seams between them, so the battlefield is drawn
// off-screen at the normal whole-number scale and the finished picture is fitted into its panel.
static uint32_t wFB,wTex,wRB;static int wW,wH;static F wP[8];static I wVp[4];static bool wSc;
extern float g_camx,g_camy;
void gl_world_begin(int x,int y,int w,int h,float z){if(wOn||!drawFB)return;F uw,uh;int pw=(int)ceilf(w*z*g_scale),ph=(int)ceilf(h*z*g_scale);uw=pw/(z*g_scale);uh=ph/(z*g_scale);
  if(!wFB){pGenFramebuffers(1,&wFB);pGenTextures(1,&wTex);pGenRenderbuffers(1,&wRB);}
  if(pw!=wW||ph!=wH){wW=pw;wH=ph;tex(wTex,pw,ph);pBindRenderbuffer(0x8D41,wRB);pRenderbufferStorage(0x8D41,auxFmt?auxFmt:0x81A5,pw,ph);pBindRenderbuffer(0x8D41,curRB);}
  pGetIntegerv(0xBA2,wVp);wSc=pIsEnabled(0xC11);pBindFramebuffer(0x8D40,wFB);pFramebufferTexture2D(0x8D40,0x8CE0,0xDE1,wTex,0);pFramebufferRenderbuffer(0x8D40,0x8D00,0x8D41,wRB);
  E st=pCheckFramebufferStatus(0x8D40);static bool told=false;if(st!=0x8CD5&&!told){told=true;logf_("zoom buffer status %x",st);}
  pDisable(0xC11);pViewport(0,0,pw,ph);F cc[4];pGetFloatv(0xC22,cc);pClearColor(.07f,.11f,.15f,1);pClear(0x4100); /* shows only past the edge of the map */pClearColor(cc[0],cc[1],cc[2],cc[3]);
  // full-screen coordinates -> just the panel
  memset(wC,0,sizeof wC);wC[0]=DW/uw;wC[5]=DH/uh;wC[10]=wC[15]=1;wC[12]=(DW-2*x)/uw-1;wC[13]=1-(DH-2*y)/uh;
  F X0=2.f*x/DW-1,X1=2.f*(x+uw)/DW-1,Y0=1-2.f*y/DH,Y1=1-2.f*(y+uh)/DH;F P[8]={X0,Y0,X1,Y0,X0,Y1,X1,Y1};memcpy(wP,P,sizeof P);
  I mm;pGetIntegerv(0xBA0,&mm);pMatrixMode(0x1701);pPushMatrix();pLoadMatrixf(wC);ortho(0,(F)DW,(F)DH,0,-32768.f,32768.f);pMatrixMode(mm);wOn=true;}
// What lies past the edge of the map: a dark metal plate, and around the map a frame made from the one of the small map.
// Both pictures come from layout.cpp; x,y is the map point in the view's top left corner, w,h the size of the view, mw,mh of the map.
static uint32_t eT[2];static F eV[6];static bool eOn=false;
void gl_edge_art(int which,const uint8_t*px,int w,int h){pGenTextures(1,&eT[which]);I o,al;pGetIntegerv(0x8069,&o);pGetIntegerv(0xCF5,&al);pPixelStorei(0xCF5,4);pBindTexture(0xDE1,eT[which]);pTexParameteri(0xDE1,0x2801,0x2601);pTexParameteri(0xDE1,0x2800,0x2601);pTexParameteri(0xDE1,0x2802,which?0x812F:0x8370);pTexParameteri(0xDE1,0x2803,0x8370);levels(px,w,h);if(!which)pTexParameteri(0xDE1,0x2801,0x2703);pBindTexture(0xDE1,(uint32_t)o);pPixelStorei(0xCF5,al);}
void gl_edge(float x,float y,float w,float h,float mw,float mh){F v[6]={x,y,w,h,mw,mh};memcpy(eV,v,sizeof v);eOn=true;}
static void edges(){eOn=false;if(!eT[0]||!eT[1])return;F x=eV[0],y=eV[1],w=eV[2],h=eV[3],mw=eV[4],mh=eV[5];const F f=13,in=6;if(x>=in&&y>=in&&x+w<=mw-in&&y+h<=mh-in)return;
  auto quad=[&](uint32_t t,const F*q,const F*T){F P[8];for(int i=0;i<4;i++){F a=q[2*i]-x,b=q[2*i+1]-y,X,Y;switch(ori_){case 0:X=b;Y=w-a;break;case 1:X=h-b;Y=a;break;case 2:X=w-a;Y=h-b;break;default:X=a;Y=b;}P[2*i]=X*g_scale/wW*2-1;P[2*i+1]=1-Y*g_scale/wH*2;}F TT[8];memcpy(TT,T,sizeof TT);blit(t,wFB,wW,wH,P,TT,false);};
  auto plate=[&](F a,F b,F c,F d){a=std::max(a,x-9);b=std::max(b,y-9);c=std::min(c,x+w+9);d=std::min(d,y+h+9);if(a>=c||b>=d)return;F q[8]={a,b,c,b,a,d,c,d},T[8];for(int i=0;i<8;i++)T[i]=q[i]/420;quad(eT[0],q,T);};
  const F far=100000;plate(-far,-far,far,0);plate(-far,mh,far,far);plate(-far,0,0,mh);plate(mw,0,far,mh);blend_=true;const F L=160*f/11;
  struct Q{F a[8];F n;bool on;}q[4]={{{-f,-f,in,in,-f,mh+f,in,mh-in},mh,x<in},{{mw+f,-f,mw-in,in,mw+f,mh+f,mw-in,mh-in},mh,x+w>mw-in},{{-f,-f,in,in,mw+f,-f,mw-in,in},mw,y<in},{{-f,mh+f,in,mh-in,mw+f,mh+f,mw-in,mh-in},mw,y+h>mh-in}};
  for(auto&e:q)if(e.on){F T[8]={0,-f/L,1,in/L,0,(e.n+f)/L,1,(e.n-in)/L};quad(eT[1],e.a,T);}blend_=false;}
void gl_world_end(){if(!wOn)return;wOn=false;I mm;pGetIntegerv(0xBA0,&mm);pMatrixMode(0x1701);pPopMatrix();pMatrixMode(mm);if(eOn)edges();pBindFramebuffer(0x8D40,drawFB);
  F T[8]={0,1,1,1,0,0,1,0};{F bx,by,z=g_camx,w=g_camy;switch(ori_){case 0:bx=w;by=-z;break;case 1:bx=-w;by=z;break;case 2:bx=-z;by=-w;break;default:bx=z;by=w;} // camera between two map units
    bx*=g_scale/wW;by*=g_scale/wH;for(int i=0;i<4;i++){T[2*i]+=bx;T[2*i+1]-=by;}}
  if(wSc)pEnable(0xC11);
  // keep the panel's clip rectangle while fitting the picture in
  static F P[8];memcpy(P,wP,sizeof P);blit(wTex,drawFB,PW,PH,P,T,false);pBindFramebuffer(0x8D40,curFB);pViewport(wVp[0],wVp[1],wVp[2],wVp[3]);}
void gl_fill(int x,int y,int w,int h,uint32_t rgb){F cc[4];pGetFloatv(0xC22,cc);I r[4],o[4];pGetIntegerv(0xC10,o);bool on=pIsEnabled(0xC11);pxrect(x,DH-y-h,w,h,r);pEnable(0xC11);pScissor(r[0],r[1],r[2],r[3]);pClearColor((rgb>>16&255)/255.f,(rgb>>8&255)/255.f,(rgb&255)/255.f,1);pClear(0x4000);pClearColor(cc[0],cc[1],cc[2],cc[3]);pScissor(o[0],o[1],o[2],o[3]);if(!on)pDisable(0xC11);}
void gl_projection(){CPU t;memset(&t,0,sizeof t);CPU*c=&t;A2=DW;A3=DH;h_glViewport(c);pMatrixMode(0x1701);pLoadIdentity();ortho(0,(F)DW,(F)DH,0,-32768.f,32768.f);pMatrixMode(0x1700);}
void gl_rebind(){pBindFramebuffer(0x8D40,curFB);}
// window pixels per game unit, and where the picture starts
void gl_fit(int ww,int wh,int ori,float&x,float&y,float&s){Box r=box(ww,wh,ori);x=r.x;y=r.y;s=r.w/(ori<2?DH:DW);}
// window point -> game point (320x480 buffer space)
void gl_map(int ww,int wh,int ori,float px,float py,float&ox,float&oy){Box r=box(ww,wh,ori);F u=std::min(std::max((px-r.x)/r.w,0.f),1.f),v=std::min(std::max((py-r.y)/r.h,0.f),1.f),x,y;turn(ori,u,v,x,y);ox=std::min(x*DW,(F)DW-1);oy=std::min(y*DH,(F)DH-1);}
// draw something larger or smaller: the point x,y moves to fx,fy and everything around it is scaled
// where a point about to be drawn lands on the game's own screen (game units, y down)
void gl_where(float x,float y,float&bx,float&by){F m[16],p[16];pGetFloatv(0xBA6,m);pGetFloatv(0xBA7,p);F e[4],q[4];for(int i=0;i<4;i++)e[i]=m[i]*x+m[4+i]*y+m[12+i];for(int i=0;i<4;i++)q[i]=p[i]*e[0]+p[4+i]*e[1]+p[8+i]*e[2]+p[12+i]*e[3];bx=(q[0]/q[3]+1)/2*DW;by=(1-q[1]/q[3])/2*DH;}
void gl_about(float x,float y,float fx,float fy,float s){I mm;pGetIntegerv(0xBA0,&mm);pMatrixMode(0x1700);pPushMatrix();pTranslatef(fx,fy,0);pScalef(s,s,1);pTranslatef(-x,-y,0);pMatrixMode(mm);}
void gl_about_end(){I mm;pGetIntegerv(0xBA0,&mm);pMatrixMode(0x1700);pPopMatrix();pMatrixMode(mm);}
void gl_scale(float s){pScalef(s,s,1);}
static I crO[4];static bool crOn=false;
void gl_crop(int x,int y,int w,int h){crOn=pIsEnabled(0xC11);pGetIntegerv(0xC10,crO);I r[4];pxrect(x,DH-y-h,w,h,r);pEnable(0xC11);pScissor(r[0],r[1],r[2],r[3]);}
void gl_crop_end(){pScissor(crO[0],crO[1],crO[2],crO[3]);if(!crOn)pDisable(0xC11);}
