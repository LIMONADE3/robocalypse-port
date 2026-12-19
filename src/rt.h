#pragma once
#include "cpu.h"
#include <string>
#include <vector>
#include <map>
#include <mutex>
#include <functional>
#include <memory>
#define H(n) extern "C" void n(CPU*c)
// OVERRIDE(addr) replaces a recompiled game function; the original stays callable as g_<addr>
#define OVERRIDE(a) extern "C" void o_##a(CPU*c)
// PATCH(addr,old,new): the recompiler swaps that instruction
#define PATCH(a,o,n)
// HOOK(addr,target): runs before the instruction at addr inside its function; return true to continue at target instead
#define HOOK(a,t) extern "C" int k_##a(CPU*c)
#define A0 c->r[0]
#define A1 c->r[1]
#define A2 c->r[2]
#define A3 c->r[3]
#define RET(x) do{c->r[0]=(uint32_t)(x);return;}while(0)
static inline uint32_t arg(CPU*c,int i){return i<4?c->r[i]:R32(c->r[13]+4*(i-4));}
static inline void ret64(CPU*c,uint64_t v){c->r[0]=(uint32_t)v;c->r[1]=(uint32_t)(v>>32);}
static inline float u2f(uint32_t u){float f;memcpy(&f,&u,4);return f;}
static inline uint32_t f2u_(float f){uint32_t u;memcpy(&u,&f,4);return u;}
static inline double u2d(uint32_t a,uint32_t b){uint64_t u=a|((uint64_t)b<<32);double d;memcpy(&d,&u,8);return d;}
static inline char*gs(uint32_t a){return (char*)(G+a);}
uint32_t gmalloc(uint32_t n);void gfree(uint32_t p);uint32_t grealloc(uint32_t p,uint32_t n);
uint32_t gstrdup(const std::string&s);
uint32_t datasym(const std::string&name);              // guest address of imported data
void datasym_set(const char*name,uint32_t addr);
uint32_t call(CPU*c,uint32_t fn,std::initializer_list<uint32_t> a); // host -> guest
CPU*new_cpu(uint32_t stack);
void logf_(const char*f,...);
extern std::string g_name; /* the player's name, from robocalypse.ini */extern bool g_verbose;extern std::string g_save;extern float g_scale;extern int g_lw,g_lh;
struct Args{CPU*c;int i;uint32_t va;uint32_t next(){if(va){uint32_t v=R32(va);va+=4;return v;}return arg(c,i++);}
  double nextd(){uint32_t a=next(),b=next();return u2d(a,b);} uint64_t next64(){uint64_t a=next();return a|((uint64_t)next()<<32);}};
std::string gformat(const std::string&fmt,Args&a);
std::string wide(uint32_t p,uint32_t max=~0u);          // guest wchar_t* -> utf8
// vfs
bool vfs_open_ipa(const std::string&path);
bool vfs_read(const std::string&guest,std::vector<uint8_t>&out);
bool vfs_exists(const std::string&guest);
std::string vfs_host(const std::string&guest);          // writable area
void vfs_mem(const std::string&guest,std::vector<uint8_t> data);void vfs_mem_clear(const std::string&prefix); // files that exist only in memory
extern const char*APPDIR;extern const char*DOCDIR;
// objc
uint32_t ns_string(const std::string&s);std::string str_of(uint32_t o);
uint32_t msg(CPU*c,uint32_t obj,const char*sel,std::initializer_list<uint32_t> a={});
void app_main(CPU*c);
// platform / gl
bool plat_init();bool plat_pump(CPU*c);void plat_present();void plat_sleep(int ms);
void*plat_glproc(const char*);uint64_t now_ns();
void gl_init(bool es);void gl_dump(const char*path,int w,int h);
void touch_event(CPU*c,int phase,float x,float y);
void audio_mix(int16_t*out,int frames);                 // 44100 stereo
void audio_poll(CPU*c);
