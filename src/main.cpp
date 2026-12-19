// SDL2 front end (Windows, Linux, Android)
#include "rt.h"
#include <SDL.h>
#include <algorithm>
#ifdef __APPLE__
#include <TargetConditionals.h>
#endif
#if defined(__APPLE__)&&TARGET_OS_IPHONE
#define IOS 1
#endif
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <sys/stat.h>
#ifdef _WIN32
#include <direct.h>
#endif
int game_main(const std::string&ipa);void gl_quad(int,int,int);void gl_rebind();void gl_raw(const char*);void gl_map(int,int,int,float,float,float&,float&);
extern std::vector<std::string> g_peers;extern std::string g_bind;extern uint8_t g_mac[6];bool g_active=true;void app_orient(CPU*,int);int app_orientation(CPU*);void app_resized(int,int);
static SDL_Window*W;static SDL_GLContext GC;static int ori=0,dev=0;static int winw=960,winh=640;static bool quit=false;static std::string shot;
struct Cmd{double t;std::string op;float x,y;std::string a;};static std::vector<Cmd> script;static double t0;
void*plat_glproc(const char*n){return SDL_GL_GetProcAddress(n);}
void plat_sleep(int ms){SDL_Delay(ms);}
static void cb(void*,Uint8*o,int n){audio_mix((int16_t*)o,n/4);}
static void measure(){int w,h;SDL_GL_GetDrawableSize(W,&w,&h);float a=(float)(w<h?w:h),b=(float)(w<h?h:w);g_scale=a/320;if(b/g_scale<480)g_scale=b/480;if(g_scale<=0)g_scale=2;if(b/g_scale>900)b=900*g_scale; /* beyond ~2.8:1 keep side borders */
    g_lw=((int)lrintf(a/g_scale)+1)&~1;g_lh=((int)lrintf(b/g_scale)+1)&~1;g_scale=std::min(4.f,ceilf(g_scale-0.01f)); /* whole-number scale avoids seams; the finished picture is then fitted to the screen */
    logf_("screen %dx%d -> game %dx%d x%.3f",w,h,g_lw,g_lh,g_scale);}
void gl_drawable(uint32_t,uint32_t);void gl_projection();
bool plat_init(){
#if defined(__ANDROID__)||defined(IOS)
  bool es=true;
#else
  bool es=false;
#endif
  SDL_SetHint("SDL_IOS_ORIENTATIONS","LandscapeLeft LandscapeRight Portrait PortraitUpsideDown");
  if(SDL_Init(SDL_INIT_VIDEO|SDL_INIT_AUDIO)){logf_("SDL: %s",SDL_GetError());if(SDL_Init(SDL_INIT_VIDEO))return false;}
  if(es){SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,SDL_GL_CONTEXT_PROFILE_ES);SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION,1);SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION,1);}
  SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER,1);
  W=SDL_CreateWindow("Robocalypse",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,winw,winh,SDL_WINDOW_OPENGL|SDL_WINDOW_RESIZABLE|(es?SDL_WINDOW_FULLSCREEN_DESKTOP:0));if(!W){logf_("window: %s",SDL_GetError());return false;}
  GC=SDL_GL_CreateContext(W);if(!GC){logf_("GL context: %s",SDL_GetError());return false;}SDL_GL_SetSwapInterval(1);gl_init(es);
  measure();
  SDL_AudioSpec s;memset(&s,0,sizeof s);s.freq=44100;s.format=AUDIO_S16SYS;s.channels=2;s.samples=1024;s.callback=cb;if(SDL_OpenAudio(&s,0))logf_("audio: %s",SDL_GetError());else SDL_PauseAudio(0);
  t0=now_ns()/1e9;return true;}
static void tp(CPU*c,int ph,float x,float y){int w,h;SDL_GetWindowSize(W,&w,&h);float gx,gy;gl_map(w,h,ori,x,y,gx,gy);touch_event(c,ph,gx,gy);}
bool plat_pump(CPU*c){static bool down=false;SDL_Event e;while(SDL_PollEvent(&e)){switch(e.type){
    case SDL_QUIT:quit=true;break;
    case SDL_MOUSEBUTTONDOWN:if(e.button.button==1&&!down){down=true;tp(c,0,(float)e.button.x,(float)e.button.y);}break;
    case SDL_MOUSEMOTION:if(down)tp(c,1,(float)e.motion.x,(float)e.motion.y);break;
    case SDL_MOUSEBUTTONUP:if(e.button.button==1&&down){down=false;tp(c,3,(float)e.button.x,(float)e.button.y);}break;
    case SDL_KEYDOWN:if(e.key.keysym.sym==SDLK_F11){static bool fs=false;fs=!fs;SDL_SetWindowFullscreen(W,fs?SDL_WINDOW_FULLSCREEN_DESKTOP:0);}if(e.key.keysym.sym==SDLK_r&&!e.key.repeat){int w,h;SDL_GetWindowSize(W,&w,&h);SDL_SetWindowSize(W,h,w);}break;
#if defined(__ANDROID__)||defined(IOS)
    case SDL_APP_WILLENTERBACKGROUND:g_active=false;break;case SDL_APP_DIDENTERFOREGROUND:g_active=true;break;
#endif
  }}
#ifdef IOS
  // iOS kills apps that draw in the background: wait here until we are visible again
  while(!g_active&&!quit){while(SDL_PollEvent(&e)){if(e.type==SDL_APP_DIDENTERFOREGROUND)g_active=true;if(e.type==SDL_QUIT)quit=true;}SDL_Delay(50);}
#endif
  // tell the game which way up we are; it picks its own portrait or landscape screens
  {int w,h;SDL_GetWindowSize(W,&w,&h);int d=h>w?1:4;static int pw=0,ph=0,again=0;
   if(w>0&&h>0&&(w!=pw||h!=ph)){if(pw&&!(w==ph&&h==pw)){int ow=g_lw,oh=g_lh;float os=g_scale;measure();if(ow!=g_lw||oh!=g_lh||os!=g_scale){gl_drawable(g_lw,g_lh);gl_projection();app_resized(ow,oh);again=4;}}pw=w;ph=h;}
   if(again&&--again==2)app_orient(c,d==1?4:1);          // turning it away and back makes the game lay its screens out afresh
   if(w>0&&h>0&&(d!=dev||again==1)){dev=d;again=0;app_orient(c,d);}ori=app_orientation(c)&3;}
  double t=now_ns()/1e9-t0;while(!script.empty()&&script[0].t<=t){Cmd k=script[0];script.erase(script.begin());if(k.op=="down")touch_event(c,0,k.x,k.y);else if(k.op=="move")touch_event(c,1,k.x,k.y);else if(k.op=="up")touch_event(c,3,k.x,k.y);else if(k.op=="wdown")tp(c,0,k.x,k.y);else if(k.op=="wmove")tp(c,1,k.x,k.y);else if(k.op=="wup")tp(c,3,k.x,k.y);else if(k.op=="size")SDL_SetWindowSize(W,(int)k.x,(int)k.y);else if(k.op=="raw"){gl_raw(k.a.c_str());logf_("raw %s orient %d",k.a.c_str(),app_orientation(c));}else if(k.op=="shot")shot=k.a;else if(k.op=="quit")quit=true;}
  return !quit;}
void plat_present(){int w,h;SDL_GL_GetDrawableSize(W,&w,&h);gl_quad(w,h,ori);
  if(!shot.empty()){gl_dump(shot.c_str(),w,h);logf_("shot %s",shot.c_str());shot.clear();}SDL_GL_SwapWindow(W);gl_rebind();}
static void loadini(const std::string&p){FILE*f=fopen(p.c_str(),"r");if(!f)return;char b[512];while(fgets(b,sizeof b,f)){std::string s=b;while(!s.empty()&&isspace((unsigned char)s.back()))s.pop_back();size_t q=s.find('=');if(q==std::string::npos||s[0]=='#')continue;std::string k=s.substr(0,q),v=s.substr(q+1);if(k=="peer"&&!v.empty())g_peers.push_back(v);if(k=="bind")g_bind=v;if(k=="verbose")g_verbose=atoi(v.c_str())!=0;if(k=="name")SDL_setenv("ROBO_NAME",v.c_str(),1);}fclose(f);}
int main(int argc,char**argv){std::string ipa,dir;
#ifdef __ANDROID__
  dir=SDL_AndroidGetExternalStoragePath();g_save=SDL_AndroidGetInternalStoragePath();ipa=dir+"/Robocalypse.ipa";
#elif defined(IOS)
  // Documents is visible in the Files app, so the player can drop the game file in
  dir=std::string(getenv("HOME"))+"/Documents";g_save=std::string(getenv("HOME"))+"/Library/save";ipa=dir+"/Robocalypse.ipa";
  if(FILE*f=fopen((dir+"/robocalypse.ini").c_str(),"r"))fclose(f);else if((f=fopen((dir+"/robocalypse.ini").c_str(),"w"))){fputs("name=iPhone\nscale=2\n# address of the player you want to play with (needed on iPhone)\n#peer=192.168.1.20\n",f);fclose(f);}
#else
  char*b=SDL_GetBasePath();dir=b?b:"./";g_save=dir+"save";ipa=dir+"Robocalypse.ipa";
#endif
  loadini(dir+"/robocalypse.ini");
  for(int i=1;i<argc;i++){std::string a=argv[i];if(a=="-v")g_verbose=true;else if(a=="-save"&&i+1<argc)g_save=argv[++i];else if(a=="-peer"&&i+1<argc)g_peers.push_back(argv[++i]);else if(a=="-bind"&&i+1<argc)g_bind=argv[++i];else if(a=="-win"&&i+2<argc){winw=atoi(argv[++i]);winh=atoi(argv[++i]);}
    else if(a=="-script"&&i+1<argc){FILE*f=fopen(argv[++i],"r");char l[256];while(f&&fgets(l,256,f)){Cmd k;char op[32]="",p1[128]="";k.x=k.y=0;if(sscanf(l,"%lf %31s %127s %f",&k.t,op,p1,&k.y)>=2){k.op=op;k.a=p1;k.x=(float)atof(p1);if(k.op=="tap"){k.op="down";script.push_back(k);k.op="up";k.t+=0.15;}script.push_back(k);}}if(f)fclose(f);}
    else ipa=a;}
#ifdef _WIN32
  _mkdir(g_save.c_str());
#else
  mkdir(g_save.c_str(),0755);
#endif
  {std::string p=g_save+"/machine.id";FILE*f=fopen(p.c_str(),"rb");if(!f||fread(g_mac,1,6,f)!=6){srand((unsigned)time(0)^(unsigned)SDL_GetPerformanceCounter()^(unsigned)(uintptr_t)&p);for(auto&x:g_mac)x=(uint8_t)(rand()>>4);g_mac[0]=(g_mac[0]&0xfe)|2;FILE*o=fopen(p.c_str(),"wb");if(o){fwrite(g_mac,1,6,o);fclose(o);}}if(f)fclose(f);}
  int r=game_main(ipa);if(r)SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR,"Robocalypse",r==2?("Could not read the game file:\n"+ipa).c_str():"Could not start graphics.",0);return r;}
