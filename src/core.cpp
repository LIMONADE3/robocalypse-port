#include "rt.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <time.h>
#include <atomic>
#include <thread>
#include <condition_variable>
#include <chrono>
#include <unordered_map>
#ifdef __ANDROID__
#include <android/log.h>
#endif
extern "C" { alignas(4096) uint8_t G[GMEM_SIZE]; }
bool g_verbose=false;std::string g_save=".";float g_scale=2;int g_lw=320,g_lh=480;
static Fn*TAB;
void logf_(const char*f,...){va_list v;va_start(v,f);
#ifdef __ANDROID__
  __android_log_vprint(ANDROID_LOG_INFO,"Robocalypse",f,v);
#else
  vfprintf(stderr,f,v);fputc('\n',stderr);fflush(stderr);
#endif
  va_end(v);}
extern "C" void calli(CPU*c,uint32_t a){
  if(a-TEXT0<TEXT1-TEXT0&&!(a&3)){Fn f=TAB[(a-TEXT0)>>2];if(f){f(c);return;}}
  else if(a-IMPBASE<4*NIMP){IMPORTS[(a-IMPBASE)>>2].f(c);return;}
  logf_("indirect call to unknown address %08x (lr %08x r0 %08x)",a,c->r[14],c->r[0]);abort();}
extern "C" void trap(CPU*c,uint32_t a){logf_("trap: untranslated code at %08x lr %08x",a,c->r[14]);abort();}
extern "C" void missing(CPU*c,const char*n){static std::mutex m;static std::map<std::string,int> s;std::lock_guard<std::mutex> l(m);
  if(!s[n]++)logf_("missing import %s(%x,%x,%x,%x) lr %08x",n,A0,A1,A2,A3,c->r[14]);A0=0;}
// ---- heap: power-of-two-ish size classes with free lists
static std::mutex hm;static uint32_t hp=0x140000,freel[128];
static int cls(uint32_t n,uint32_t&sz){if(n<=512){int k=(n+15)/16;if(!k)k=1;sz=k*16;return k;}
  int b=31-__builtin_clz(n-1);uint32_t q=1u<<(b-2);uint32_t k=(n+q-1)/q;sz=k*q;return 32+(b-9)*4+(k-4);}
uint32_t gmalloc(uint32_t n){uint32_t sz;int k=cls(n,sz);std::lock_guard<std::mutex> l(hm);uint32_t p=freel[k];
  if(p){freel[k]=R32(p);}else{if(hp+sz+16>GMEM_SIZE){logf_("guest heap exhausted (%u)",n);abort();}p=hp+16;hp+=sz+16;}
  W32(p-16,n);W32(p-12,k);W32(p-8,0x50414548);return p;}
void gfree(uint32_t p){if(!p)return;std::lock_guard<std::mutex> l(hm);if(R32(p-8)!=0x50414548){logf_("bad free %08x",p);return;}
  W32(p-8,0);uint32_t k=R32(p-12);W32(p,freel[k]);freel[k]=p;}
uint32_t grealloc(uint32_t p,uint32_t n){uint32_t q=gmalloc(n);if(p){uint32_t o=R32(p-16);memcpy(G+q,G+p,o<n?o:n);gfree(p);}return q;}
uint32_t gstrdup(const std::string&s){uint32_t p=gmalloc((uint32_t)s.size()+1);memcpy(G+p,s.c_str(),s.size()+1);return p;}
static std::map<std::string,uint32_t> dsyms;
uint32_t datasym(const std::string&n){auto i=dsyms.find(n);return i==dsyms.end()?0:i->second;}
void datasym_set(const char*n,uint32_t a){dsyms[n]=a;}
static std::atomic<int> tids{1};
CPU*new_cpu(uint32_t st){CPU*c=(CPU*)calloc(1,sizeof(CPU));uint32_t s=gmalloc(st);c->r[13]=(s+st-64)&~15u;c->tid=tids++;c->err=gmalloc(4);W32(c->err,0);return c;}
uint32_t call(CPU*c,uint32_t fn,std::initializer_list<uint32_t> a){CPU s=*c;int i=0;uint32_t n=(uint32_t)a.size();
  c->r[13]=(c->r[13]-(n>4?4*(n-4):0))&~7u;
  for(uint32_t v:a){if(i<4)c->r[i]=v;else W32(c->r[13]+4*(i-4),v);i++;}
  c->r[14]=0xdead0000;calli(c,fn);uint32_t r=c->r[0];uint32_t r1=c->r[1];*c=s;c->r[1]=r1;return r;}
void cxx_init();void objc_init();void libc_init();
static std::vector<uint8_t> exe;
int game_main(const std::string&ipa){
  if(!vfs_open_ipa(ipa)){logf_("cannot open %s",ipa.c_str());return 2;}
  if(!vfs_read(std::string(APPDIR)+"/Robocalypse",exe)){logf_("not a Robocalypse 1.6.0 ipa");return 2;}
  if(exe.size()!=1058976){logf_("unexpected executable size %zu",exe.size());return 2;}
  for(const Seg*s=SEGS;s->fs;s++)memcpy(G+s->va,&exe[s->fo],s->fs);
  TAB=(Fn*)calloc((TEXT1-TEXT0)>>2,sizeof(Fn));for(const Func*f=FUNCS;f->f;f++)TAB[(f->a-TEXT0)>>2]=f->f;
  libc_init();cxx_init();objc_init();
  for(const Fix*f=FIXUPS;f->a;f++){uint32_t v=f->v;const char*n=IMPORTS[(v-IMPBASE)>>2].name;uint32_t d=datasym(n);if(d)v=d;W32(f->a,f->add?R32(f->a)+v:v);}
  CPU*c=new_cpu(1<<20);
  uint32_t argv=gmalloc(16);W32(argv,gstrdup(std::string(APPDIR)+"/Robocalypse"));W32(argv+4,0);
  if(!plat_init())return 3;
  for(uint32_t i=0;i<INITN;i++)call(c,R32(INIT0+4*i),{1,argv,argv+4,argv+4});
  logf_("static constructors done (%u)",INITN);
  app_main(c);return 0;}
// ---- libc
#define GS(x) gs(x)
void libc_init(){uint32_t p=gmalloc(1024);memset(G+p,0,1024);
  for(const char*n:{"___stderrp","___stdoutp","___stdinp"}){W32(p,p+512);datasym_set(n,p);p+=4;}
  datasym_set("___stack_chk_guard",p);W32(p,0x1234);
  }
H(h_malloc){RET(gmalloc(A0));} H(h_free){gfree(A0);} H(h__Znwm){RET(gmalloc(A0));} H(h__ZdlPv){gfree(A0);} H(h__ZdaPv){gfree(A0);} H(h__Znam){RET(gmalloc(A0));}
H(h_calloc){uint32_t n=A0*A1,p=gmalloc(n);memset(G+p,0,n);RET(p);} H(h_realloc){RET(grealloc(A0,A1));}
H(h_memcpy){memmove(G+A0,G+A1,A2);} H(h_memmove){memmove(G+A0,G+A1,A2);} H(h_memset){memset(G+A0,(int)A1,A2);}
H(h_memcmp){RET(memcmp(G+A0,G+A1,A2));} H(h_strcmp){RET(strcmp(GS(A0),GS(A1)));} H(h_strncmp){RET(strncmp(GS(A0),GS(A1),A2));}
H(h_strlen){RET(strlen(GS(A0)));} H(h_strcpy){strcpy(GS(A0),GS(A1));} H(h_strncpy){strncpy(GS(A0),GS(A1),A2);}
H(h_strchr){char*p=strchr(GS(A0),(int)A1);RET(p?(uint8_t*)p-G:0);} H(h_strstr){char*p=strstr(GS(A0),GS(A1));RET(p?(uint8_t*)p-G:0);}
H(h_atoi){RET(atoi(GS(A0)));} H(h___toupper){uint32_t x=A0;RET(x>='a'&&x<='z'?x-32:x);}
H(h_wcslen){uint32_t n=0;while(R32(A0+4*n))n++;RET(n);}
H(h_wcscpy){uint32_t i=0,v;do{v=R32(A1+4*i);W32(A0+4*i,v);i++;}while(v);}
H(h_wcsncpy){uint32_t i=0;for(;i<A2;i++){uint32_t v=R32(A1+4*i);W32(A0+4*i,v);if(!v)break;}for(;i<A2;i++)W32(A0+4*i,0);}
H(h_wcscmp){uint32_t i=0;for(;;i+=4){int32_t a=(int32_t)R32(A0+i),b=(int32_t)R32(A1+i);if(a!=b)RET(a<b?-1:1);if(!a)RET(0);}}
H(h_wcschr){for(uint32_t p=A0;;p+=4){if(R32(p)==A1)RET(p);if(!R32(p))RET(0);}}
H(h_mbstowcs){uint32_t i=0;for(;i<A2;i++){uint32_t v=R8(A1+i);if(A0)W32(A0+4*i,v);if(!v)break;}RET(i);}
H(h___divsi3){int32_t a=(int32_t)A0,b=(int32_t)A1;RET(b?(b==-1?0u-(uint32_t)a:(uint32_t)(a/b)):0);} H(h___modsi3){int32_t a=(int32_t)A0,b=(int32_t)A1;RET(b&&b!=-1?a%b:0);}
H(h___udivsi3){RET(A1?A0/A1:0);} H(h___umodsi3){RET(A1?A0%A1:0);}
#define L0 (A0|((uint64_t)A1<<32))
#define L1 (A2|((uint64_t)A3<<32))
H(h___udivdi3){ret64(c,L1?L0/L1:0);} H(h___umoddi3){ret64(c,L1?L0%L1:0);}
H(h___divdi3){int64_t a=(int64_t)L0,b=(int64_t)L1;ret64(c,b?(b==-1?0-(uint64_t)a:(uint64_t)(a/b)):0);}
H(h___floatundisf){RET(f2u_((float)L0));}
H(h_ceil){double d=ceil(u2d(A0,A1));uint64_t u;memcpy(&u,&d,8);ret64(c,u);}
static double dsin(double x){if(!(x>-1e6&&x<1e6))return 0;double k=nearbyint(x*0.6366197723675814);double r=(x-k*1.5707963267341256)-k*6.077100506506192e-11;int q=(int)(long long)k&3;double z=r*r,
  s=r*(1+z*(-1.0/6+z*(1.0/120+z*(-1.0/5040+z*(1.0/362880-z/39916800))))),d=1+z*(-0.5+z*(1.0/24+z*(-1.0/720+z*(1.0/40320+z*(-1.0/3628800+z/479001600)))));return q==0?s:q==1?d:q==2?-s:-d;}
H(h_sinf){RET(f2u_((float)dsin((double)u2f(A0))));}
H(h_difftime){double d=(double)(int32_t)A0-(double)(int32_t)A1;uint64_t u;memcpy(&u,&d,8);ret64(c,u);}
static uint32_t rs=1; H(h_srand){rs=A0;} H(h_rand){rs=(uint32_t)((uint64_t)rs*16807%2147483647);if(!rs)rs=1;RET(rs);}
H(h_qsort){uint32_t b=A0,n=A1,s=A2,f=A3;std::vector<uint8_t> t(s);uint32_t k=gmalloc(s);
  for(uint32_t i=1;i<n;i++){memcpy(G+k,G+b+i*s,s);uint32_t lo=0,hi=i;while(lo<hi){uint32_t m=(lo+hi)/2;if((int32_t)call(c,f,{k,b+m*s})<0)hi=m;else lo=m+1;}
    memmove(G+b+(lo+1)*s,G+b+lo*s,(i-lo)*s);memcpy(G+b+lo*s,G+k,s);}gfree(k);}
H(h_time){uint32_t t=(uint32_t)time(0);if(A0)W32(A0,t);RET(t);}
static void puttm(uint32_t p,const struct tm&t){int v[]={t.tm_sec,t.tm_min,t.tm_hour,t.tm_mday,t.tm_mon,t.tm_year,t.tm_wday,t.tm_yday,t.tm_isdst,0,0};memcpy(G+p,v,44);}
H(h_localtime){static uint32_t b=gmalloc(44);time_t t=(int32_t)R32(A0);puttm(b,*localtime(&t));RET(b);}
H(h_mktime){struct tm t;memset(&t,0,sizeof t);int v[9];memcpy(v,G+A0,36);t.tm_sec=v[0];t.tm_min=v[1];t.tm_hour=v[2];t.tm_mday=v[3];t.tm_mon=v[4];t.tm_year=v[5];t.tm_isdst=v[8];RET((uint32_t)mktime(&t));}
H(h___error){RET(c->err);}
H(h_exit){logf_("exit(%d)",A0);fflush(0);_Exit((int)A0);}
uint64_t now_ns(){static auto t0=std::chrono::steady_clock::now();return (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now()-t0).count()+1000000000ull;}
H(h_mach_absolute_time){ret64(c,now_ns());} H(h_mach_timebase_info){W32(A0,1);W32(A0+4,1);RET(0);}
H(h_sysctl){uint32_t m0=R32(A0),m1=R32(A0+4);static const char hw[]="iPhone2,1";
  if(m0==6&&m1==1){if(A2)memcpy(G+A2,hw,sizeof hw);if(A3)W32(A3,sizeof hw);RET(0);}
  if(m0==6&&(m1==5||m1==6)){if(A2)W32(A2,m1==5?268435456u:200000000u);if(A3)W32(A3,4);RET(0);}
  logf_("sysctl %d.%d",m0,m1);if(A2&&A3)memset(G+A2,0,R32(A3));RET(0);}
H(h___cxa_atexit){RET(0);}
// ---- printf family
static std::string u8(uint32_t ch){std::string s;if(ch<0x80)s+=(char)ch;else if(ch<0x800){s+=(char)(0xc0|ch>>6);s+=(char)(0x80|(ch&63));}else{s+=(char)(0xe0|ch>>12);s+=(char)(0x80|((ch>>6)&63));s+=(char)(0x80|(ch&63));}return s;}
std::string wide(uint32_t p,uint32_t max){std::string s;for(uint32_t i=0;i<max&&R32(p+4*i);i++)s+=u8(R32(p+4*i));return s;}
std::string gformat(const std::string&f,Args&a){std::string o;char b[512];
  for(size_t i=0;i<f.size();){if(f[i]!='%'){o+=f[i++];continue;}
    std::string sp="%";i++;int l=0;bool wd=false;int prec=-1;
    while(i<f.size()&&strchr("-+ #0123456789.*'",f[i])){if(f[i]=='.')prec=0;if(f[i]=='*'){int v=(int)a.next();if(prec==0)prec=v;sp+=std::to_string(v);}else{if(prec>=0&&f[i]>='0'&&f[i]<='9')prec=prec*10+f[i]-'0';sp+=f[i];}i++;}
    while(i<f.size()&&strchr("lhqzjt",f[i])){if(f[i]=='l')l++;if(f[i]=='q')l=2;if(f[i]=='l')wd=true;i++;}
    if(i>=f.size())break;char ch=f[i++];
    switch(ch){case '%':o+='%';break;
      case 'd':case 'i':case 'u':case 'x':case 'X':case 'o':case 'D':case 'U':if(ch=='D')ch='d';if(ch=='U')ch='u';
        if(l>=2)snprintf(b,sizeof b,(sp+"ll"+ch).c_str(),(long long)a.next64());else snprintf(b,sizeof b,(sp+ch).c_str(),a.next());o+=b;break;
      case 'p':snprintf(b,sizeof b,"0x%x",a.next());o+=b;break;
      case 'c':case 'C':o+=u8(a.next());break;
      case 'e':case 'f':case 'g':case 'E':case 'G':snprintf(b,sizeof b,(sp+ch).c_str(),a.nextd());o+=b;break;
      case 's':case 'S':{uint32_t p=a.next();std::string s=!p?"(null)":(wd||ch=='S')?wide(p,prec>=0?prec:~0u):std::string(gs(p),prec>=0?strnlen(gs(p),prec):strlen(gs(p)));
        std::vector<char> t(s.size()+512);snprintf(t.data(),t.size(),(sp+"s").c_str(),s.c_str());o+=t.data();break;}
      case '@':o+=str_of(a.next());break;
      default:logf_("printf %%%c",ch);}
  }return o;}
H(h_printf){Args a{c,1,0};std::string s=gformat(gs(A0),a);if(g_verbose)logf_("[game] %s",s.c_str());RET(s.size());}
H(h_vprintf){Args a{c,0,A1};std::string s=gformat(gs(A0),a);if(g_verbose)logf_("[game] %s",s.c_str());RET(s.size());}
H(h_puts){if(g_verbose)logf_("[game] %s",gs(A0));RET(1);}
H(h_sprintf){Args a{c,2,0};std::string s=gformat(gs(A1),a);memcpy(G+A0,s.c_str(),s.size()+1);RET(s.size());}
H(h_vsnprintf){Args a{c,0,A3};std::string s=gformat(gs(A2),a);if(A1){uint32_t n=(uint32_t)s.size();if(n>A1-1)n=A1-1;memcpy(G+A0,s.data(),n);G[A0+n]=0;}RET(s.size());}
H(h_vswprintf){Args a{c,0,A3};std::string s=gformat(wide(A2),a);uint32_t n=0;size_t i=0;
  while(i<s.size()&&n+1<A1){uint8_t x=(uint8_t)s[i++];uint32_t v=x;if(x>=0xe0&&i+1<s.size()){v=(x&15)<<12|((uint8_t)s[i]&63)<<6|((uint8_t)s[i+1]&63);i+=2;}else if(x>=0xc0&&i<s.size()){v=(x&31)<<6|((uint8_t)s[i++]&63);}W32(A0+4*n++,v);}
  W32(A0+4*n,0);RET(i<s.size()?~0u:n);}
// ---- pthreads
struct Mtx{std::recursive_mutex m;};struct Cnd{std::condition_variable_any v;};
static std::mutex tm_;static std::unordered_map<uint32_t,Mtx*> mtx;static std::unordered_map<uint32_t,Cnd*> cnd;static std::map<uint32_t,std::thread> thr;
static Mtx*M_(uint32_t a){std::lock_guard<std::mutex> l(tm_);auto&p=mtx[a];if(!p)p=new Mtx;return p;}
static Cnd*C_(uint32_t a){std::lock_guard<std::mutex> l(tm_);auto&p=cnd[a];if(!p)p=new Cnd;return p;}
H(h_pthread_mutex_init){M_(A0);RET(0);} H(h_pthread_mutex_lock){M_(A0)->m.lock();RET(0);} H(h_pthread_mutex_unlock){M_(A0)->m.unlock();RET(0);}
H(h_pthread_mutex_destroy){std::lock_guard<std::mutex> l(tm_);mtx.erase(A0);RET(0);}
H(h_pthread_cond_init){C_(A0);RET(0);} H(h_pthread_cond_signal){C_(A0)->v.notify_one();RET(0);} H(h_pthread_cond_destroy){std::lock_guard<std::mutex> l(tm_);cnd.erase(A0);RET(0);}
H(h_pthread_cond_wait){C_(A0)->v.wait(M_(A1)->m);RET(0);}
H(h_pthread_attr_init){RET(0);} H(h_pthread_attr_setdetachstate){RET(0);}
H(h_pthread_create){uint32_t f=A2,a=A3;CPU*n=new_cpu(256<<10);uint32_t id=0x7000+n->tid;W32(A0,id);if(g_verbose)logf_("thread %x -> %08x",id,f);
  std::lock_guard<std::mutex> l(tm_);thr[id]=std::thread([=]{call(n,f,{a});});RET(0);}
H(h_pthread_join){std::thread t;{std::lock_guard<std::mutex> l(tm_);auto i=thr.find(A0);if(i!=thr.end()){t=std::move(i->second);thr.erase(i);}}if(t.joinable())t.join();RET(0);}

void gbt(CPU*c,const char*why){fprintf(stderr,"BT %s:",why);uint32_t f=c->r[7];fprintf(stderr," %x",c->r[14]);for(int i=0;i<14&&f>0x1000&&f<0xffffff0;i++){fprintf(stderr," %x",R32(f+4));uint32_t n=R32(f);if(n<=f)break;f=n;}fprintf(stderr,"\n");}
