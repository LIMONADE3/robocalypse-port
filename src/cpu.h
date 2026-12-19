#pragma once
#include <stdint.h>
#include <string.h>
#include <math.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct CPU { uint32_t r[16]; union{float s[32];double d[16];uint32_t u[32];} v;
  int fN,fZ,fC,fV; uint32_t exv,exa; int tid; uint32_t err; } CPU;
typedef void (*Fn)(CPU*);
typedef struct {uint32_t a;Fn f;} Func;
typedef struct {const char*name;Fn f;} Import;
typedef struct {uint32_t va,vs,fo,fs;} Seg;
typedef struct {uint32_t a,v;int add;} Fix;
#define GMEM_SIZE 0x10000000u
extern uint8_t G[];
static inline uint32_t R32(uint32_t a){uint32_t v;memcpy(&v,G+a,4);return v;}
static inline uint32_t R16(uint32_t a){uint16_t v;memcpy(&v,G+a,2);return v;}
static inline uint32_t R8(uint32_t a){return G[a];}
static inline void W32(uint32_t a,uint32_t v){memcpy(G+a,&v,4);}
static inline void W16(uint32_t a,uint32_t v){uint16_t x=(uint16_t)v;memcpy(G+a,&x,2);}
static inline void W8(uint32_t a,uint32_t v){G[a]=(uint8_t)v;}
static inline uint32_t bswap32(uint32_t x){return (x>>24)|((x>>8)&0xff00)|((x<<8)&0xff0000)|(x<<24);}
static inline uint32_t clz(uint32_t x){return x?(uint32_t)__builtin_clz(x):32;}
static inline uint32_t ssat(uint32_t x,int n){int32_t v=(int32_t)x,m=(int32_t)((1u<<(n-1))-1);return (uint32_t)(v>m?m:v<-m-1?-m-1:v);}
static inline uint32_t usat(uint32_t x,int n){int32_t v=(int32_t)x,m=(int32_t)((1u<<n)-1);return (uint32_t)(v>m?m:v<0?0:v);}
static inline void barrier(void){__atomic_thread_fence(__ATOMIC_SEQ_CST);}
static inline void ldrex(CPU*c,int d,uint32_t a){c->exv=__atomic_load_n((uint32_t*)(void*)(G+a),__ATOMIC_SEQ_CST);c->exa=a;c->r[d]=c->exv;}
static inline void strex(CPU*c,int d,uint32_t a,uint32_t v){uint32_t e=c->exv;int ok=c->exa==a&&__atomic_compare_exchange_n((uint32_t*)(void*)(G+a),&e,v,0,__ATOMIC_SEQ_CST,__ATOMIC_SEQ_CST);c->exa=~0u;c->r[d]=!ok;}
static inline void vcmp(CPU*c,double a,double b){int u=a!=a||b!=b;c->fN=!u&&a<b;c->fZ=!u&&a==b;c->fC=u||a>=b;c->fV=u;}
/* float->int with ARM saturation, identical on every host */
static inline uint32_t f2sz(double x){return x!=x?0:x>=2147483647.0?0x7fffffffu:x<=-2147483648.0?0x80000000u:(uint32_t)(int32_t)x;}
static inline uint32_t f2uz(double x){return x!=x||x<=0?0:x>=4294967295.0?0xffffffffu:(uint32_t)x;}
static inline uint32_t f2sr(double x){return f2sz(nearbyint(x));}
static inline uint32_t f2ur(double x){return f2uz(nearbyint(x));}
void calli(CPU*,uint32_t);
void trap(CPU*,uint32_t);
void missing(CPU*,const char*);
extern const uint32_t TEXT0,TEXT1,ENTRY,INIT0,INITN,IMPBASE,NIMP,CLASSLIST,NCLASS;
extern const Func FUNCS[];extern const Import IMPORTS[];extern const Seg SEGS[];extern const Fix FIXUPS[];
#ifdef __cplusplus
}
#endif
