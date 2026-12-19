// libstdc++ (GCC 4.2, 32-bit, copy-on-write std::string) as seen by the game
#include "rt.h"
#include <stdlib.h>
static uint32_t ERep; // {len,cap,refs,chars}
#define SP(s) R32(s)
#define LEN(p) R32((p)-12)
#define CAP(p) R32((p)-8)
#define REF(p) ((int32_t)R32((p)-4))
static uint32_t mk(uint32_t n,uint32_t cap=0){if(!n&&!cap)return ERep+12;if(cap<n)cap=n;uint32_t r=gmalloc(cap+13);W32(r,n);W32(r+4,cap);W32(r+8,0);G[r+12+n]=0;return r+12;}
static void rel(uint32_t p){if(p==ERep+12)return;if(__atomic_fetch_sub((int32_t*)(void*)(G+p-4),1,__ATOMIC_SEQ_CST)<=0)gfree(p-12);}
static uint32_t grab(uint32_t p){if(p==ERep+12)return p;if(REF(p)<0){uint32_t q=mk(LEN(p));memcpy(G+q,G+p,LEN(p)+1);return q;}__atomic_fetch_add((int32_t*)(void*)(G+p-4),1,__ATOMIC_SEQ_CST);return p;}
static void set(uint32_t s,const char*d,uint32_t n,uint32_t cap=0){uint32_t q=mk(n,cap);if(n)memcpy(G+q,d,n);if(q!=ERep+12)G[q+n]=0;uint32_t o=SP(s);W32(s,q);rel(o);}
H(h__ZNSs4_Rep10_M_destroyERKSaIcE){if(A0!=ERep)gfree(A0);}
H(h__ZNSsC1ERKSs){uint32_t s=A0;W32(s,grab(SP(A1)));}
H(h__ZNSsC1EPKcRKSaIcE){uint32_t n=(uint32_t)strlen(gs(A1)),q=mk(n);memcpy(G+q,G+A1,n);W32(A0,q);}
H(h__ZNSsC1EPKcmRKSaIcE){uint32_t q=mk(A2);memcpy(G+q,G+A1,A2);W32(A0,q);}
H(h__ZNSsC1ERKSsmm){uint32_t p=SP(A1),l=LEN(p),n=A3;if(A2>l)A2=l;if(n>l-A2)n=l-A2;uint32_t q=mk(n);memcpy(G+q,G+p+A2,n);W32(A0,q);}
H(h__ZNSs6assignERKSs){if(A0!=A1){uint32_t q=grab(SP(A1)),o=SP(A0);W32(A0,q);rel(o);}}
H(h__ZNSs6assignEPKcm){std::string t(gs(A1),A2);set(A0,t.data(),A2);}
static void app(uint32_t s,const char*d,uint32_t n){uint32_t p=SP(s);std::string t(gs(p),LEN(p));t.append(d,n);set(s,t.data(),(uint32_t)t.size(),(uint32_t)t.size()*3/2);}
H(h__ZNSs6appendEPKcm){std::string t(gs(A1),A2);app(A0,t.data(),A2);}
H(h__ZNSs6appendERKSs){uint32_t p=SP(A1);std::string t(gs(p),LEN(p));app(A0,t.data(),(uint32_t)t.size());}
H(h__ZNSs7reserveEm){uint32_t p=SP(A0),n=A1;if(n<LEN(p))n=LEN(p);if(n==CAP(p)&&REF(p)<=0)return;std::string t(gs(p),LEN(p));set(A0,t.data(),(uint32_t)t.size(),n);}
H(h__ZNSs6resizeEmc){uint32_t p=SP(A0);std::string t(gs(p),LEN(p));t.resize(A1,(char)A2);set(A0,t.data(),A1);}
H(h__ZNSs9_M_mutateEmmm){uint32_t p=SP(A0),pos=A1,l1=A2,l2=A3,l=LEN(p);std::string t(gs(p),l);std::string r=t.substr(0,pos)+std::string(l2,'\0')+t.substr(pos+l1);set(A0,r.data(),(uint32_t)r.size(),(uint32_t)r.size()>CAP(p)?(uint32_t)r.size()*2:CAP(p));}
H(h__ZNSs12_M_leak_hardEv){uint32_t p=SP(A0);if(p==ERep+12)return;if(REF(p)>0){std::string t(gs(p),LEN(p));set(A0,t.data(),(uint32_t)t.size());p=SP(A0);}if(p!=ERep+12)W32(p-4,~0u);}
H(h__ZNKSs4findEcm){uint32_t p=SP(A0),l=LEN(p);for(uint32_t i=A2;i<l;i++)if(G[p+i]==(uint8_t)A1)RET(i);RET(~0u);}
H(h__ZNKSs13find_first_ofEPKcmm){uint32_t p=SP(A0),l=LEN(p);for(uint32_t i=A2;i<l;i++)for(uint32_t k=0;k<A3;k++)if(G[p+i]==G[A1+k])RET(i);RET(~0u);}
// list nodes {next,prev}
H(h__ZNSt15_List_node_base4hookEPS_){uint32_t n=A0,p=A1,q=R32(p+4);W32(n,p);W32(n+4,q);W32(q,n);W32(p+4,n);}
H(h__ZNSt15_List_node_base6unhookEv){uint32_t a=R32(A0),b=R32(A0+4);W32(b,a);W32(a+4,b);}
// red-black tree nodes {color(0 red,1 black),parent,left,right}
#define COL(n) R32(n)
#define PAR(n) R32((n)+4)
#define LFT(n) R32((n)+8)
#define RGT(n) R32((n)+12)
#define SCOL(n,v) W32(n,v)
#define SPAR(n,v) W32((n)+4,v)
#define SLFT(n,v) W32((n)+8,v)
#define SRGT(n,v) W32((n)+12,v)
static uint32_t inc(uint32_t x){if(RGT(x)){x=RGT(x);while(LFT(x))x=LFT(x);}else{uint32_t y=PAR(x);while(x==RGT(y)){x=y;y=PAR(y);}if(RGT(x)!=y)x=y;}return x;}
static uint32_t dec(uint32_t x){if(COL(x)==0&&PAR(PAR(x))==x)return RGT(x);if(LFT(x)){uint32_t y=LFT(x);while(RGT(y))y=RGT(y);return y;}uint32_t y=PAR(x);while(x==LFT(y)){x=y;y=PAR(y);}return y;}
H(h__ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base){RET(inc(A0));} H(h__ZSt18_Rb_tree_incrementPKSt18_Rb_tree_node_base){RET(inc(A0));} H(h__ZSt18_Rb_tree_decrementPSt18_Rb_tree_node_base){RET(dec(A0));}
static void rotl(uint32_t x,uint32_t h){uint32_t y=RGT(x);SRGT(x,LFT(y));if(LFT(y))SPAR(LFT(y),x);SPAR(y,PAR(x));if(x==PAR(h))SPAR(h,y);else if(x==LFT(PAR(x)))SLFT(PAR(x),y);else SRGT(PAR(x),y);SLFT(y,x);SPAR(x,y);}
static void rotr(uint32_t x,uint32_t h){uint32_t y=LFT(x);SLFT(x,RGT(y));if(RGT(y))SPAR(RGT(y),x);SPAR(y,PAR(x));if(x==PAR(h))SPAR(h,y);else if(x==RGT(PAR(x)))SRGT(PAR(x),y);else SLFT(PAR(x),y);SRGT(y,x);SPAR(x,y);}
H(h__ZSt29_Rb_tree_insert_and_rebalancebPSt18_Rb_tree_node_baseS0_RS_){uint32_t left=A0&255,x=A1,p=A2,h=A3;SPAR(x,p);SLFT(x,0);SRGT(x,0);SCOL(x,0);
  if(left){SLFT(p,x);if(p==h){SPAR(h,x);SRGT(h,x);}else if(p==LFT(h))SLFT(h,x);}else{SRGT(p,x);if(p==RGT(h))SRGT(h,x);}
  while(x!=PAR(h)&&COL(PAR(x))==0){uint32_t g=PAR(PAR(x));
    if(PAR(x)==LFT(g)){uint32_t y=RGT(g);if(y&&COL(y)==0){SCOL(PAR(x),1);SCOL(y,1);SCOL(g,0);x=g;}else{if(x==RGT(PAR(x))){x=PAR(x);rotl(x,h);}SCOL(PAR(x),1);SCOL(g,0);rotr(g,h);}}
    else{uint32_t y=LFT(g);if(y&&COL(y)==0){SCOL(PAR(x),1);SCOL(y,1);SCOL(g,0);x=g;}else{if(x==LFT(PAR(x))){x=PAR(x);rotr(x,h);}SCOL(PAR(x),1);SCOL(g,0);rotl(g,h);}}}
  SCOL(PAR(h),1);}
H(h__ZSt28_Rb_tree_rebalance_for_erasePSt18_Rb_tree_node_baseRS_){uint32_t z=A0,h=A1,y=z,x=0,xp=0;
  if(!LFT(y))x=RGT(y);else if(!RGT(y))x=LFT(y);else{y=RGT(y);while(LFT(y))y=LFT(y);x=RGT(y);}
  if(y!=z){SPAR(LFT(z),y);SLFT(y,LFT(z));if(y!=RGT(z)){xp=PAR(y);if(x)SPAR(x,PAR(y));SLFT(PAR(y),x);SRGT(y,RGT(z));SPAR(RGT(z),y);}else xp=y;
    if(PAR(h)==z)SPAR(h,y);else if(LFT(PAR(z))==z)SLFT(PAR(z),y);else SRGT(PAR(z),y);SPAR(y,PAR(z));uint32_t t=COL(y);SCOL(y,COL(z));SCOL(z,t);y=z;}
  else{xp=PAR(y);if(x)SPAR(x,PAR(y));if(PAR(h)==z)SPAR(h,x);else if(LFT(PAR(z))==z)SLFT(PAR(z),x);else SRGT(PAR(z),x);
    if(LFT(h)==z){if(!RGT(z))SLFT(h,PAR(z));else{uint32_t m=x;while(LFT(m))m=LFT(m);SLFT(h,m);}}
    if(RGT(h)==z){if(!LFT(z))SRGT(h,PAR(z));else{uint32_t m=x;while(RGT(m))m=RGT(m);SRGT(h,m);}}}
  if(COL(y)!=0){while(x!=PAR(h)&&(!x||COL(x)==1)){
      if(x==LFT(xp)){uint32_t w=RGT(xp);if(COL(w)==0){SCOL(w,1);SCOL(xp,0);rotl(xp,h);w=RGT(xp);}
        if((!LFT(w)||COL(LFT(w))==1)&&(!RGT(w)||COL(RGT(w))==1)){SCOL(w,0);x=xp;xp=PAR(xp);}
        else{if(!RGT(w)||COL(RGT(w))==1){SCOL(LFT(w),1);SCOL(w,0);rotr(w,h);w=RGT(xp);}SCOL(w,COL(xp));SCOL(xp,1);if(RGT(w))SCOL(RGT(w),1);rotl(xp,h);break;}}
      else{uint32_t w=LFT(xp);if(COL(w)==0){SCOL(w,1);SCOL(xp,0);rotr(xp,h);w=LFT(xp);}
        if((!RGT(w)||COL(RGT(w))==1)&&(!LFT(w)||COL(LFT(w))==1)){SCOL(w,0);x=xp;xp=PAR(xp);}
        else{if(!LFT(w)||COL(LFT(w))==1){SCOL(RGT(w),1);SCOL(w,0);rotl(w,h);w=LFT(xp);}SCOL(w,COL(xp));SCOL(xp,1);if(LFT(w))SCOL(LFT(w),1);rotr(xp,h);break;}}}
    if(x)SCOL(x,1);}
  RET(y);}
// istringstream: only the resource-version reader uses it. Object: fake vptr, vbase (ios) at +60, rdstate at ios+20
struct IS{std::string d;size_t p=0;};static std::map<uint32_t,IS> iss;static std::mutex im;static uint32_t ivt;
static void fail(uint32_t o,int b){W32(o+60+20,R32(o+60+20)|b);}
H(h__ZNSt19basic_istringstreamIcSt11char_traitsIcESaIcEEC1ERKSsSt13_Ios_Openmode){std::lock_guard<std::mutex> l(im);uint32_t p=SP(A1);iss[A0]=IS{std::string(gs(p),LEN(p)),0};W32(A0,ivt+12);W32(A0+80,0);W32(A0+60,ivt+12);W32(A0+44,ERep+12);}
H(h__ZNSt19basic_istringstreamIcSt11char_traitsIcESaIcEED1Ev){std::lock_guard<std::mutex> l(im);iss.erase(A0);}
H(h__ZNKSt9basic_iosIcSt11char_traitsIcEE5widenEc){RET((int32_t)(int8_t)A1);}
H(h__ZSt7getlineIcSt11char_traitsIcESaIcEERSt13basic_istreamIT_T0_ES7_RSbIS4_S5_T1_ES4_){IS&s=iss[A0];std::string o;bool any=false;while(s.p<s.d.size()){char ch=s.d[s.p++];any=true;if(ch==(char)A2)goto done;o+=ch;}fail(A0,any?2:6);done:set(A1,o.data(),(uint32_t)o.size());}
static std::string tok(uint32_t o){IS&s=iss[o];while(s.p<s.d.size()&&isspace((uint8_t)s.d[s.p]))s.p++;std::string t;while(s.p<s.d.size()&&!isspace((uint8_t)s.d[s.p]))t+=s.d[s.p++];if(t.empty())fail(o,6);return t;}
H(h__ZStrsIcSt11char_traitsIcESaIcEERSt13basic_istreamIT_T0_ES7_RSbIS4_S5_T1_E){std::string t=tok(A0);set(A1,t.data(),(uint32_t)t.size());}
H(h__ZNSi10_M_extractIjEERSiRT_){std::string t=tok(A0);if(!t.empty())W32(A1,(uint32_t)strtoul(t.c_str(),0,10));}
H(h__ZNSi10_M_extractImEERSiRT_){std::string t=tok(A0);if(!t.empty())W32(A1,(uint32_t)strtoul(t.c_str(),0,10));}
H(h__ZNSt6localeD1Ev){(void)c;} H(h__ZNSt8ios_baseD2Ev){(void)c;} H(h__ZNSt9exceptionD2Ev){(void)c;}
H(h__Unwind_SjLj_Register){(void)c;} H(h__Unwind_SjLj_Unregister){(void)c;}
#define FATAL(n) H(n){logf_("fatal C++ runtime call " #n " lr %08x",c->r[14]);abort();}
FATAL(h__Unwind_SjLj_Resume) FATAL(h__ZSt17__throw_bad_allocv) FATAL(h__ZSt20__throw_out_of_rangePKc) FATAL(h___cxa_rethrow) FATAL(h___cxa_pure_virtual) FATAL(h___cxa_begin_catch) FATAL(h___cxa_end_catch)
void cxx_init(){ERep=gmalloc(32);memset(G+ERep,0,32);datasym_set("__ZNSs4_Rep20_S_empty_rep_storageE",ERep);
  ivt=gmalloc(64);memset(G+ivt,0,64);W32(ivt,60);
  for(const char*n:{"__ZTTSt19basic_istringstreamIcSt11char_traitsIcESaIcEE","__ZTVSt15basic_streambufIcSt11char_traitsIcEE","__ZTVSt15basic_stringbufIcSt11char_traitsIcESaIcEE","__ZTVSt19basic_istringstreamIcSt11char_traitsIcESaIcEE","__ZTVSt9basic_iosIcSt11char_traitsIcEE"}){uint32_t p=gmalloc(128);memset(G+p,0,128);for(int i=0;i<32;i+=4)W32(p+i,ivt+12);datasym_set(n,p);}}
