#include <array>
#include <map>
// SDL2 front end (Windows, Linux, Android)
#include "rt.h"
#include "keys.h"
static CPU*theCpu=nullptr;
#include "movie.h"
extern bool g_subtitles;
#include "lobby.h"
#include "cursor.h"
#include "newmode.h"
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
#include <SDL_syswm.h>
#endif
int game_main(const std::string&ipa);void gl_quad(int,int,int,bool over=false);void gl_rebind();void gl_raw(const char*);void hover_frame();int hover(CPU*,float,float,float,float);void gl_overlay(const uint8_t*px,int w,int h,bool changed,float x0,float y0,float x1,float y1,int which);void gl_map(int,int,int,float,float,float&,float&);
extern std::vector<std::string> g_peers;extern std::string g_bind;extern uint8_t g_mac[6];bool g_active=true;void app_orient(CPU*,int);int app_orientation(CPU*);void app_afresh(CPU*);void app_resized(int,int);
extern float g_zoom,g_zoom_want;bool cam_ready(CPU*);bool cam_live();extern float g_bubble;void dialog_touch(float&,float&);bool panel_touch(int,float&,float&);bool pause_key(CPU*);bool key_close(CPU*);bool key_offer(CPU*,int);bool key_hero(CPU*,int);bool key_hq(CPU*);void keys_poll(CPU*);extern float g_panel;void cam_move(CPU*,float,float);bool cmd_available(CPU*,const char*);bool cmd_press(CPU*,const char*);void gl_fit(int,int,int,float&,float&,float&);
#if defined(__ANDROID__)||defined(IOS)
#define PC false
#else
#define PC g_pc
extern bool g_pc; // -phone: try the phone controls and layout on a computer
#endif
static SDL_Window*W;static SDL_GLContext GC;static int ori=0,dev=0;static int winw=960,winh=640;static bool quit=false;static std::string shot;
struct Cmd{double t;std::string op;float x,y;std::string a;};static std::vector<Cmd> script;static double t0;
// testing: timed input from a file (-script), or commands appended to a file while the game runs (-live)
static std::string live;static void addcmd(const char*l,double base){Cmd k;char op[32]="",p1[128]="";k.x=k.y=0;if(sscanf(l,"%lf %31s %127s %f",&k.t,op,p1,&k.y)<2)return;k.t+=base;k.op=op;k.a=p1;k.x=(float)atof(p1);if(k.op=="tap"||k.op=="wtap"){bool w=k.op[0]=='w';k.op=w?"wdown":"down";script.push_back(k);k.op=w?"wup":"up";k.t+=0.15;}script.push_back(k);if(base>0)std::stable_sort(script.begin(),script.end(),[](const Cmd&a,const Cmd&b){return a.t<b.t;});}
void*plat_glproc(const char*n){return SDL_GL_GetProcAddress(n);}
void plat_sleep(int ms){SDL_Delay(ms);}
static void cb(void*,Uint8*o,int n){audio_mix((int16_t*)o,n/4);}
// The size of the window's inside. On Windows SDL remembers a size of its own that can stay behind after going in and out of full
// screen; what we draw on always has the real size, so the mouse must use that one as well.
static void winsize(int*w,int*h){if(PC)SDL_GL_GetDrawableSize(W,w,h);else SDL_GetWindowSize(W,w,h);}
static float fakeX=-1,fakeY=-1;static void mousepos(float&x,float&y){
#ifdef ROBO_TEST
  if(fakeX>=0){x=fakeX;y=fakeY;return;}
#endif
#ifdef _WIN32
  SDL_SysWMinfo i;SDL_VERSION(&i.version);POINT p;if(SDL_GetWindowWMInfo(W,&i)&&GetCursorPos(&p)&&ScreenToClient(i.info.win.window,&p)){x=(float)p.x;y=(float)p.y;return;}
#endif
  int a,b;SDL_GetMouseState(&a,&b);x=(float)a;y=(float)b;}
// where an event happened. Only if SDL's idea of the window is wrong: where the mouse is now
static void evpos(int ex,int ey,float&x,float&y){x=(float)ex;y=(float)ey;if(!PC)return;int w,h,a,b;winsize(&w,&h);SDL_GetWindowSize(W,&a,&b);if(a!=w||b!=h)mousepos(x,y);}
// the story videos were made for the iPhone's 3:2 screen and their speech bubbles sit on it: while one plays, that is the game's screen
static void screen32(int&w,int&h){if(PC&&h>w)h=std::max(1,w*2/3);   /* a computer never shows the upright layout: a tall window gets bars */if(movie_story()){int k=std::max(1,std::min(w/3,h/2));w=3*k;h=2*k;}}
static void measure(){int w,h;SDL_GL_GetDrawableSize(W,&w,&h);screen32(w,h);float a=(float)(w<h?w:h),b=(float)(w<h?h:w);g_scale=a/320;if(b/g_scale<480)g_scale=b/480;if(g_scale<=0)g_scale=2;if(b/g_scale>900)b=900*g_scale; /* beyond ~2.8:1 keep side borders */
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
// a tap on the game's own screen, dx,dy units from the middle
void ui_tap(CPU*c,float dx,float dy,int ph){int w,h;winsize(&w,&h);float x0,y0,s;gl_fit(w,h,ori,x0,y0,s);float gx,gy;gl_map(w,h,ori,w/2.f+dx*s,h/2.f+dy*s,gx,gy);touch_event(c,ph,gx,gy);}
static void tp(CPU*c,int ph,float x,float y){int w,h;winsize(&w,&h);static bool ours=false;if(ph==0)ours=ui_active();if(ours){ui_touch(ph,x/w,y/h);return;}float gx,gy;gl_map(w,h,ori,x,y,gx,gy);if(ph==0&&g_verbose)logf_("mouse %.0f,%.0f of %dx%d -> %.1f,%.1f ori %d",x,y,w,h,gx,gy,ori);if(!panel_touch(ph,gx,gy))return;if(ph==0)dialog_touch(gx,gy);touch_event(c,ph,gx,gy);}
// ---- PC only: keyboard and mouse on the battlefield. W A S D / arrows and the middle button move the camera, the wheel zooms.
// Z attack flag, X defend flag, C clear flags, Escape pause.
static std::map<int,bool> keys;static bool mid=false;
static void release(){keys.clear();mid=false;}
static const char*cmd(int k){return k==hk(HK_ACTION)?"Action":k==hk(HK_DEFEND)?"Defend":k==hk(HK_CLEAR)?"ClearAll":nullptr;}
void group_set(CPU*,int);void group_pick(CPU*,int);void group_views(CPU*,std::vector<std::array<int,4>>&);std::vector<uint8_t> group_picture(int,int,int,bool,int,int,float);
struct AbleView{float r[4];int icon,look;bool own;};void able_views(CPU*,std::vector<AbleView>&);bool able_press(CPU*,int);bool attack_lit();std::vector<uint8_t> able_icon(int,int,int);bool attack_can(CPU*);void attack_arm(CPU*,bool);bool attack_armed(CPU*);bool attack_spot(CPU*,float*);bool attack_send(CPU*,float,float);void choose_all(CPU*);bool options_spot(float*);void ui_hotkeys();bool ui_capture(int);
static float units(float&x,float&y){int w,h;winsize(&w,&h);float s;gl_fit(w,h,ori,x,y,s);return s;}
// On fast screens the battlefield is drawn again between two of the game's own frames (60 per second), so that the camera moves
// at the screen's rate. Everything else still advances 60 times per second.
// F11. A window that covers the screen exactly is taken by the graphics driver as a full-screen game: its pictures then go straight to the
// screen, and whoever films windows (Discord, for one) keeps seeing the last one from before. A frameless window one line taller than the
// screen looks the same and stays an ordinary window.
static bool switching=false;static int held=0;   // the first two pictures after the switch still have the old layout: they are not shown
static void full_screen(){static bool on=false,big=false;static int x,y,w,h;switching=true;
#ifdef _WIN32
  bool plain=true;
#else
  bool plain=getenv("ROBO_FULL")!=nullptr;
#endif
  if(SDL_GetWindowFlags(W)&SDL_WINDOW_FULLSCREEN){SDL_SetWindowFullscreen(W,0);return;}
  if(on){on=false;SDL_SetWindowBordered(W,SDL_TRUE);SDL_SetWindowSize(W,w,h);SDL_SetWindowPosition(W,x,y);if(big)SDL_MaximizeWindow(W);return;}
  SDL_Rect r;int d=SDL_GetWindowDisplayIndex(W);if(!plain||d<0||SDL_GetDisplayBounds(d,&r)){SDL_SetWindowFullscreen(W,SDL_WINDOW_FULLSCREEN_DESKTOP);return;}
  big=(SDL_GetWindowFlags(W)&SDL_WINDOW_MAXIMIZED)!=0;if(big)SDL_RestoreWindow(W);SDL_GetWindowPosition(W,&x,&y);SDL_GetWindowSize(W,&w,&h);
  SDL_SetWindowBordered(W,SDL_FALSE);SDL_SetWindowPosition(W,r.x,r.y);SDL_SetWindowSize(W,r.w,r.h+1);SDL_SetWindowPosition(W,r.x,r.y);on=true;
  int a,b,e,f;SDL_GetWindowPosition(W,&a,&b);SDL_GetWindowSize(W,&e,&f);logf_("full screen: %d,%d %dx%d on %dx%d",a,b,e,f,r.w,r.h);
  if(a!=r.x||b!=r.y||e<r.w||f<r.h){full_screen();SDL_SetWindowFullscreen(W,SDL_WINDOW_FULLSCREEN_DESKTOP);}}   // the system had other ideas
static float hz(){static float h=60;static uint64_t at=0;if(now_ns()-at>2000000000ull||!at){at=now_ns();SDL_DisplayMode m;int d=SDL_GetWindowDisplayIndex(W);h=d>=0&&!SDL_GetCurrentDisplayMode(d,&m)&&m.refresh_rate>0?(float)m.refresh_rate:60;
#ifdef ROBO_TEST
    if(getenv("ROBO_HZ"))h=(float)atof(getenv("ROBO_HZ"));
#endif
  }return h;}
static bool pointerMoved();static void present(bool fresh);static uint64_t shown=0;extern bool g_extra;static bool smooth=false,dropped=false,rateOn=false;   // F3: how many pictures a second
int plat_smooth(uint64_t nextFrame){static uint64_t rest=0;static float avg=0;static bool extra=false;static uint64_t was=0;bool field=cam_live()&&!ui_active();if(!PC||hz()<70||(!field&&!pointerMoved())){extra=smooth=false;if(dropped){dropped=false;return 1;}return 0;}
#ifdef ROBO_TEST
  if(getenv("ROBO_EXTRA")){static bool odd=false;odd=!odd;if(odd&&field){if(getenv("HOTLOG"))logf_("EXTRA");return 1;}return 0;}
#endif
  // a computer too slow for this keeps to the game's own frames: the battle itself must not slow down
  const bool counts=extra&&shown!=was;if(counts){float q=(shown-was)/1e9f*hz();avg+=(std::min(q,6.f)-avg)*.05f;if(g_verbose){static int n=0;if(++n%100==0)logf_("extra pictures: %.2f screen periods each",avg);}if(avg>std::max(1.6f,.0125f*hz())&&!getenv("ROBO_HZ")){if(g_verbose)logf_("too slow for extra pictures: %.2f",avg);rest=now_ns()+20000000000ull;avg=0;extra=false;}}if(now_ns()<rest){smooth=false;if(dropped){dropped=false;return 1;}return false;}uint64_t p=(uint64_t)(1e9/hz()),n=now_ns();
  static bool own=false;static float quick=1;if(counts&&!own){quick+=(std::min((shown-was)/(float)p,2.f)-quick)*.03f;if(quick<.6f){own=true;if(g_verbose)logf_("no vertical sync");}} // no vertical sync: keep the pace ourselves
  // The game shows first and draws afterwards: its own picture is always the one from before, with the camera where it was then. Shown
  // between ours it would be a step back. So it is left out (see plat_present), and one of ours comes in its place at once
  const bool must=dropped;dropped=false;smooth=field;
  if(own){static uint64_t next=0;const uint64_t due=next+p<n?n:std::min(next+p,n+p),to=must?due:std::min(due,nextFrame);if(must||due<nextFrame)next=due;if(to>n+1000000)SDL_Delay((Uint32)((to-n)/1000000));while(now_ns()<to){}}
  was=shown;extra=must||now_ns()<nextFrame;if(extra&&!field){present(false);return 2;}return extra;} // without vertical sync the pace is ours to keep
static void camera(CPU*c){static uint64_t last=0,seen=0;static double at=0;if(seen==shown)return;seen=shown;/* one step for every picture */uint64_t n=now_ns();const double p=1/hz(),t=n/1e9;float dt=std::min((n-last)/1e9f,.06f);last=n;
  // The screen shows every picture for a whole number of its own periods, whatever the clock says about when we got to work on it.
  // So the camera goes by periods, on a clock of its own that follows the real one gently
  if(hz()>=70){double k=std::max(1.,floor((t-at)/p+.5));if(k*p>.06||at-t>3*p){at=t;}else{dt=(float)(k*p);at+=k*p;at+=(t-at)*.02;}}
  if(!cam_ready(c))return;
  auto on=[&](int a,int b){return keys[a]||keys[b];};
  float x=(float)on(hk(HK_RIGHT),SDLK_RIGHT)-(float)on(hk(HK_LEFT),SDLK_LEFT),y=(float)on(hk(HK_DOWN),SDLK_DOWN)-(float)on(hk(HK_UP),SDLK_UP);if(x&&y){x*=.7071f;y*=.7071f;}
  if(x||y)cam_move(c,x*380*dt,y*380*dt);}
static void key(CPU*c,int k,bool dn){bool was=keys[k];keys[k]=dn;if(!dn||was)return;if(ui_capture(k)){keys[k]=false;return;}if(k>=SDLK_KP_1&&k<=SDLK_KP_0&&ui_key(k==SDLK_KP_0?'0':'1'+k-SDLK_KP_1))return;if(ui_key(k==SDLK_KP_PERIOD?'.':k==SDLK_KP_ENTER?13:k))return;if(k==SDLK_ESCAPE){if(!ui_back()&&!key_close(c))pause_key(c);return;}if(ui_active()||!cam_ready(c))return;
  if(k>=SDLK_0&&k<=SDLK_9){group_pick(c,k-SDLK_0);return;}
  for(int i=0;i<6;i++)if(k==hk(HK_SLOT+i)&&key_offer(c,i))return;if(k==hk(HK_ATTACK))attack_arm(c,!attack_lit());else if(k==hk(HK_ALL))choose_all(c);else if(k==hk(HK_HERO1)||k==hk(HK_HERO2))key_hero(c,k==hk(HK_HERO2));else if(k==hk(HK_HQ))key_hq(c);else if(cmd(k))cmd_press(c,cmd(k));}
static void wheel(CPU*c,float d,float mx,float my){if(!cam_ready(c)||!d)return;float x0,y0,s=units(x0,y0),z=g_zoom_want;g_zoom_want=std::min(2.2f,std::max(.7f,z*powf(.88f,d)));
  // keep the spot under the pointer where it is
  int w,h;winsize(&w,&h);bool land=ori<2;float gx=(mx-x0)/s,gy=(my-y0)/s;float cx=(land?g_lh:g_lw)/2.f,cy=(land?g_lw:g_lh)/2.f;
  float k=(z-g_zoom_want)/g_zoom;cam_move(c,(gx-cx)*k,(gy-cy)*k);}
// ---- the pointer: ours instead of the system's while we have the keyboard, and kept inside the window
static bool lockMouse=true,ownCursor=true,hardware=true;static int sysSet=-1;bool cursor_wanted();static int cursorKind=CUR_ARROW;static bool cursorOn=false;static uint64_t movedAt=0;
static int extraDown=0;static int extraAt(CPU*,float,float);static bool onField(CPU*,float,float);
static void pointer(CPU*c){bool f=(SDL_GetWindowFlags(W)&SDL_WINDOW_INPUT_FOCUS)!=0;
#ifdef ROBO_TEST
  f|=fakeX>=0;
#endif
  static int grab=-1,hide=-1;int g=f&&lockMouse;if(g!=grab){grab=g;SDL_SetWindowMouseGrab(W,g?SDL_TRUE:SDL_FALSE);}
  int w,h;winsize(&w,&h);float x,y;mousepos(x,y);bool in=x>=0&&y>=0&&x<w&&y<h;const bool mine=ownCursor&&cursor_wanted();cursorOn=mine&&f&&in;if(!mine&&sysSet>=0){sysSet=-1;SDL_SetCursor(SDL_GetDefaultCursor());}if((int)cursorOn!=hide){hide=cursorOn;SDL_ShowCursor(cursorOn&&!hardware?SDL_DISABLE:SDL_ENABLE);}if(!cursorOn||w<1||h<1)return;
  if(mid)cursorKind=CUR_GRAB;else if(ui_active()){int u=ui_hover(x/w,y/h);cursorKind=u==2?CUR_GRAB:u?CUR_HAND:CUR_ARROW;}else{float bx,by,x0,y0,u;gl_map(w,h,ori,x,y,bx,by);gl_fit(w,h,ori,x0,y0,u);cursorKind=hover(c,bx,by,(x-x0)/u,(y-y0)/u);if(int o=extraAt(c,x,y))cursorKind=o?CUR_HAND:cursorKind;else if(attack_armed(c)&&onField(c,x,y))cursorKind=CUR_ENEMY;}}
// The finished pointer pictures are handed to the system, which moves them on its own: as fast as the screen can, however long the
// game takes for a frame. Only if it refuses do we paint the pointer ourselves.
static bool pointerMoved(){return cursorOn&&!hardware&&now_ns()-movedAt<400000000ull;}
static void drawPointer(int w,int h){if(!cursorOn)return;if(g_verbose){static int k=-1;if(k!=cursorKind)logf_("pointer %d",k=cursorKind);}
  static std::map<int,Pointer> all;static std::map<int,SDL_Cursor*> sys;static int last=-1;int&set=sysSet;static int lk=0;static uint32_t lt=0;int k=std::max(1,(int)lrintf(std::min(w,h)/480.f));if(std::min(w,h)>=600)k=std::max(2,k);uint32_t team=g_new.on?TEAMRGB[g_new.s[g_new.local].color&15]:0x3cc83cu;
  if(k!=lk||team!=lt){if(!sys.empty())SDL_SetCursor(SDL_GetDefaultCursor());for(auto&q:sys)SDL_FreeCursor(q.second);sys.clear();all.clear();last=set=-1;lk=k;lt=team;}
  const float want=k*2/3.f;const int dot=std::max(std::min(k,2),(int)lrintf(want)); // screen pixels per dot; the drawing gets fewer dots if they are too large
  if(!all.count(cursorKind))all[cursorKind]=cursor_make(cursorKind,dot,want/dot,team);Pointer&p=all[cursorKind];
#ifdef ROBO_TEST
  if(!getenv("ROBO_SYSPTR"))hardware=false;
#endif
  if(hardware){if(set==cursorKind)return;if(!sys.count(cursorKind)){SDL_Surface*f=SDL_CreateRGBSurfaceWithFormatFrom(p.px.data(),p.w,p.h,32,p.w*4,SDL_PIXELFORMAT_RGBA32);SDL_Cursor*q=f?SDL_CreateColorCursor(f,std::min(p.w-1,std::max(0,(int)p.hx)),std::min(p.h-1,std::max(0,(int)p.hy))):nullptr;if(f)SDL_FreeSurface(f);if(!q){logf_("system pointer: %s",SDL_GetError());hardware=false;SDL_ShowCursor(SDL_DISABLE);}else sys[cursorKind]=q;}
    if(hardware){SDL_SetCursor(sys[cursorKind]);SDL_ShowCursor(SDL_ENABLE);set=cursorKind;if(g_verbose)logf_("system pointer %d, %dx%d",set,p.w,p.h);return;}}
  float x,y;mousepos(x,y);float X=floorf(x-p.hx+.5f),Y=floorf(y-p.hy+.5f);gl_overlay(p.px.data(),p.w,p.h,last!=cursorKind,X/w,Y/h,(X+p.w)/w,(Y+p.h)/h,1);last=cursorKind;}
static void present(bool fresh);
#ifdef ROBO_TEST
static int film=0;   // write the next so many pictures to /tmp/film
#endif
void key_labels(CPU*,std::vector<std::pair<std::string,std::array<float,4>>>&);std::vector<uint8_t> key_badge(const std::string&,int);
static std::vector<std::pair<std::string,std::array<float,4>>> labels;
// ---- PC: left button drags a box around robots (a click still taps), the right button sends them, or the chosen hero
void chosen_x(CPU*);bool on_clear(float,float);bool field_free(CPU*,float,float);bool choose_at(CPU*,float,float);bool hero_aiming();void hero_aim_off();void click_away(CPU*,float,float);bool queue_cancel(CPU*,float,float);bool building_cancel(CPU*);bool hero_chosen();void choose_box(CPU*,float,float,float,float);void choose_none();bool send_chosen(CPU*,float,float);void chosen_marks(CPU*,std::vector<float>&);
static bool boxDown=false,boxing=false;static float boxA[2],boxB[2],tapAt[2];static uint64_t tapUp=0;static std::vector<float> marks,signs;void hero_signs(CPU*,std::vector<float>&);bool ui_picture(int,int,int,int,int,int,int,std::vector<uint8_t>&);
static bool onField(CPU*c,float x,float y){int w,h;winsize(&w,&h);float bx,by;gl_map(w,h,ori,x,y,bx,by);return field_free(c,bx,by);}
static void toGame(float x,float y,float&gx,float&gy){int w,h;winsize(&w,&h);float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);gx=(x-x0)/u;gy=(y-y0)/u;}
static void tap(CPU*c,float x,float y){tp(c,0,x,y);tapAt[0]=x;tapAt[1]=y;tapUp=now_ns()+50000000ull;}
// ---- phones: two fingers. Put down and lifted again they are two corners of a box, and the robots in it are chosen; moved, they zoom.
// SDL also reports the first finger as a mouse, which does everything one finger does; that is ignored while two are at work.
struct Finger{SDL_FingerID id;float x,y;};static std::vector<Finger> fingers;extern float g_zoom_max;bool box_free(CPU*,float,float);void zoom_now(CPU*,float);bool field_area(CPU*,float,float);bool field_view(float&,float&,float&,float&,float&);
enum{G_NONE,G_WAIT,G_ZOOM,G_DONE};static int gest=G_NONE;static float gd0,gz0,gcx,gcy,gpx,gpy,downX,downY;static bool downField=false;
static float fdist(){return std::max(1.f,hypotf(fingers[0].x-fingers[1].x,fingers[0].y-fingers[1].y));}
static void fingers_lost(){fingers.clear();gest=G_NONE;boxing=false;}
static void finger(CPU*c,const SDL_Event&e,bool&down){int w,h;winsize(&w,&h);const float x=e.tfinger.x*w,y=e.tfinger.y*h;size_t i=0;while(i<fingers.size()&&fingers[i].id!=e.tfinger.fingerId)i++;
  if(e.type==SDL_FINGERMOTION){if(i<fingers.size()){fingers[i].x=x;fingers[i].y=y;}return;}
  if(e.type==SDL_FINGERDOWN){if(i==fingers.size())fingers.push_back({e.tfinger.fingerId,x,y});else fingers[i].x=x,fingers[i].y=y;
    if(fingers.size()==2&&gest==G_NONE&&!tapUp){float bx,by;for(auto&f:fingers){gl_map(w,h,ori,f.x,f.y,bx,by);if(!field_area(c,bx,by))return;}
      if(down){down=false;tp(c,4,fingers[0].x,fingers[0].y);}gest=G_WAIT;gd0=fdist();gz0=g_zoom;gcx=gpx=(fingers[0].x+fingers[1].x)/2;gcy=gpy=(fingers[0].y+fingers[1].y)/2;
      boxA[0]=fingers[0].x;boxA[1]=fingers[0].y;boxB[0]=fingers[1].x;boxB[1]=fingers[1].y;boxing=true;for(auto&f:fingers){gl_map(w,h,ori,f.x,f.y,bx,by);if(!box_free(c,bx,by))boxing=false;}}
    else if(gest==G_WAIT||gest==G_ZOOM){boxing=false;gest=G_DONE;}return;}    // a third finger: never mind
  if(i==fingers.size())return;fingers.erase(fingers.begin()+(long)i);
  if(gest==G_WAIT&&boxing){float ax,ay,bx,by;toGame(boxA[0],boxA[1],ax,ay);toGame(boxB[0],boxB[1],bx,by);choose_box(c,ax,ay,bx,by);}
  if(gest!=G_NONE){boxing=false;gest=fingers.empty()?G_NONE:G_DONE;}}
// once per picture, when both fingers' news is in
static void gesture(CPU*c){if(gest==G_NONE||gest==G_DONE||fingers.size()!=2)return;if(!cam_ready(c)){boxing=false;gest=G_DONE;return;}
  float x0,y0,u=units(x0,y0),d=fdist(),x=(fingers[0].x+fingers[1].x)/2,y=(fingers[0].y+fingers[1].y)/2;
  if(gest==G_WAIT){if(std::max(fabsf(d-gd0),hypotf(x-gcx,y-gcy))/u<12)return;boxing=false;gest=G_ZOOM;gd0=d;gz0=g_zoom;gpx=x;gpy=y;}   // more than a finger's wobble
  // the spot between the fingers stays between them
  float cx,cy,W,H,z;if(!field_view(cx,cy,W,H,z))return;float to=std::max(.7f,std::min(std::min(2.2f,g_zoom_max),gz0*gd0/d)),ax,ay,bx,by;toGame(gpx,gpy,ax,ay);toGame(x,y,bx,by);
  zoom_now(c,to);cam_move(c,((ax-W/2)*z-(bx-W/2)*to)/to,((ay-H/2)*z-(by-H/2)*to)/to);gpx=x;gpy=y;}
static bool atkDown=false;
bool plat_pump(CPU*c){theCpu=c;static bool down=false;if(PC)camera(c);if(tapUp&&now_ns()>=tapUp){tapUp=0;tp(c,3,tapAt[0],tapAt[1]);}chosen_x(c);chosen_marks(c,marks);hero_signs(c,signs);if(PC)key_labels(c,labels);
#ifdef ROBO_TEST
  if(getenv("HOTLOG")){std::string q;for(auto&l:labels){char z[40];snprintf(z,40," %s@%.0f,%.0f",l.first.c_str(),l.second[0],l.second[1]);q+=z;}logf_("STATE cursor %d keys%s",cursorKind,q.c_str());}
#endif
  static bool mvDown=false;static uint64_t mvAsk=0;if(!movie_on()){mvDown=false;mvAsk=0;}else if(down){down=false;tp(c,4,0,0);}
  SDL_Event e;while(SDL_PollEvent(&e)){
    if(movie_on()){bool full=e.type==SDL_KEYDOWN&&(e.key.keysym.sym==SDLK_F11||(e.key.keysym.sym==SDLK_RETURN&&(e.key.keysym.mod&KMOD_ALT)));bool ask=false;   // a video: the game gets nothing, a second tap or Esc skips it
      if(e.type==SDL_MOUSEBUTTONDOWN)mvDown=true;if(e.type==SDL_MOUSEBUTTONUP&&mvDown){mvDown=false;ask=true;}
      if(e.type==SDL_KEYDOWN&&!e.key.repeat&&!full){int k=e.key.keysym.sym;if(k==SDLK_ESCAPE||k==SDLK_AC_BACK)movie_skip();else if(k==SDLK_SPACE||k==SDLK_RETURN)ask=true;}
      if(ask){if(mvAsk&&now_ns()-mvAsk<3000000000ull)movie_skip();else{mvAsk=now_ns();ui_toast(PC?"Click again or press Esc to skip":"Tap again to skip");}}
      if(!full&&(e.type==SDL_KEYDOWN||e.type==SDL_KEYUP||(e.type>=SDL_MOUSEMOTION&&e.type<=SDL_MOUSEWHEEL)||(e.type>=SDL_FINGERDOWN&&e.type<=SDL_FINGERMOTION))){if(e.type==SDL_KEYUP&&PC)key(c,e.key.keysym.sym,false);continue;}}
    if(!PC){if(e.type==SDL_FINGERDOWN||e.type==SDL_FINGERUP||e.type==SDL_FINGERMOTION){finger(c,e,down);continue;}
      if(gest!=G_NONE&&(e.type==SDL_MOUSEBUTTONDOWN||e.type==SDL_MOUSEBUTTONUP||e.type==SDL_MOUSEMOTION))continue;}
    switch(e.type){
    case SDL_QUIT:quit=true;break;
    case SDL_MOUSEWHEEL:if(PC){float mx,my;mousepos(mx,my);wheel(c,(float)(e.wheel.direction==SDL_MOUSEWHEEL_FLIPPED?-e.wheel.y:e.wheel.y),mx,my);}break;
    case SDL_WINDOWEVENT:if(e.window.event==SDL_WINDOWEVENT_FOCUS_LOST){release();fingers_lost();}break;
    case SDL_KEYUP:if(PC)key(c,e.key.keysym.sym,false);break;
    case SDL_MOUSEBUTTONDOWN:if(e.button.button==1&&!down&&!boxDown&&!tapUp){float x,y;evpos(e.button.x,e.button.y,x,y);if((extraDown=extraAt(c,x,y)))break;if(PC&&attack_armed(c)&&onField(c,x,y)){float gx,gy;toGame(x,y,gx,gy);attack_send(c,gx,gy);atkDown=true;break;}}
      if(PC&&e.button.button==3&&attack_armed(c)){attack_arm(c,false);break;}if(PC&&e.button.button==2)mid=true;if(e.button.button==1&&!down&&!boxDown){float x,y;evpos(e.button.x,e.button.y,x,y);if(PC&&!tapUp&&onField(c,x,y)){boxDown=true;boxing=false;boxA[0]=boxB[0]=x;boxA[1]=boxB[1]=y;}down=true;if(!PC){downX=x;downY=y;downField=onField(c,x,y);}tp(c,0,x,y);}
      if(PC&&e.button.button==3&&!down&&!boxDown&&!tapUp){float x,y,gx,gy;evpos(e.button.x,e.button.y,x,y);{int w,h;winsize(&w,&h);float bx,by;gl_map(w,h,ori,x,y,bx,by);if(queue_cancel(c,bx,by)||building_cancel(c))break;}if(hero_aiming()){hero_aim_off();break;}toGame(x,y,gx,gy);if(!send_chosen(c,gx,gy)&&hero_chosen()&&onField(c,x,y))tap(c,x,y);}break;
    case SDL_MOUSEMOTION:if(mid){float x,y,u=units(x,y);cam_move(c,-e.motion.xrel/u,-e.motion.yrel/u);}movedAt=now_ns();if(down&&!boxDown){float x,y;evpos(e.motion.x,e.motion.y,x,y);tp(c,1,x,y);}if(boxDown){evpos(e.motion.x,e.motion.y,boxB[0],boxB[1]);if(!boxing&&fabsf(boxB[0]-boxA[0])+fabsf(boxB[1]-boxA[1])>8){boxing=true;if(down){down=false;tp(c,4,boxA[0],boxA[1]);}}}break;
    case SDL_MOUSEBUTTONUP:if(e.button.button==1&&(extraDown||atkDown)){float x,y;evpos(e.button.x,e.button.y,x,y);if(extraDown&&extraAt(c,x,y)==extraDown){if(extraDown>=40)group_pick(c,extraDown-40);else if(extraDown>=10)able_press(c,extraDown-10);else if(extraDown==1)attack_arm(c,!attack_lit());else if(extraDown==3)pause_key(c);else ui_hotkeys();}extraDown=0;atkDown=false;break;}if(e.button.button==2)mid=false;if(e.button.button==1&&down&&!boxDown){down=false;float x,y;evpos(e.button.x,e.button.y,x,y);{int w,h;winsize(&w,&h);float bx,by;gl_map(w,h,ori,x,y,bx,by);if(on_clear(bx,by))choose_none();}
        // phones: with robots chosen, a tap on the field sends them there (a drag still moves the camera)
        float gx,gy,x0,y0;toGame(x,y,gx,gy);if(!PC&&downField&&hypotf(x-downX,y-downY)<10*units(x0,y0)&&(attack_armed(c)?attack_send(c,gx,gy):send_chosen(c,gx,gy)))tp(c,4,x,y);else tp(c,3,x,y);}
      if(e.button.button==1&&boxDown){boxDown=false;evpos(e.button.x,e.button.y,boxB[0],boxB[1]);if(boxing){float ax,ay,bx,by;toGame(boxA[0],boxA[1],ax,ay);toGame(boxB[0],boxB[1],bx,by);choose_box(c,ax,ay,bx,by);}else if(down){down=false;float gx,gy;toGame(boxA[0],boxA[1],gx,gy);const bool aiming=hero_aiming(),one=!aiming&&choose_at(c,gx,gy);if(!one)choose_none();if(one)tp(c,4,boxA[0],boxA[1]);else if(hero_chosen()&&!aiming){tp(c,4,boxA[0],boxA[1]);int w,h;winsize(&w,&h);float bx,by;gl_map(w,h,ori,boxA[0],boxA[1],bx,by);click_away(c,bx,by);}else tp(c,3,boxA[0],boxA[1]);}boxing=false;}break;
    case SDL_KEYDOWN:if(PC&&!e.key.repeat&&(e.key.keysym.sym==SDLK_F11||(e.key.keysym.sym==SDLK_RETURN&&(e.key.keysym.mod&KMOD_ALT)))){full_screen();}if(PC&&!e.key.repeat&&e.key.keysym.sym==SDLK_F3)rateOn=!rateOn;if(PC&&!e.key.repeat&&e.key.keysym.sym==SDLK_F9){lockMouse=!lockMouse;ui_toast(lockMouse?"Mouse stays in the window (F9)":"Mouse can leave the window (F9)");}if(PC&&!e.key.repeat){int k=e.key.keysym.sym;const int sc=e.key.keysym.scancode;if((k<SDLK_0||k>SDLK_9)&&sc>=SDL_SCANCODE_1&&sc<=SDL_SCANCODE_0&&k!=hk(HK_ALL))k=sc==SDL_SCANCODE_0?SDLK_0:SDLK_1+sc-SDL_SCANCODE_1;   /* the digit row, also where it types something else */
      const int m=e.key.keysym.mod;if(!(m&(KMOD_CTRL|KMOD_ALT|KMOD_GUI)))key(c,k,true);else if((m&KMOD_CTRL)&&!(m&(KMOD_ALT|KMOD_GUI))&&k>=SDLK_0&&k<=SDLK_9&&!ui_active()&&cam_ready(c))group_set(c,k-SDLK_0);}break;
#if defined(__ANDROID__)||defined(IOS)
    case SDL_APP_WILLENTERBACKGROUND:g_active=false;fingers_lost();break;case SDL_APP_DIDENTERFOREGROUND:g_active=true;break;
#endif
  }}
  if(!PC)gesture(c);
#ifdef IOS
  // iOS kills apps that draw in the background: wait here until we are visible again
  while(!g_active&&!quit){while(SDL_PollEvent(&e)){if(e.type==SDL_APP_DIDENTERFOREGROUND)g_active=true;if(e.type==SDL_QUIT)quit=true;}SDL_Delay(50);}
#endif
  // tell the game which way up we are; it picks its own portrait or landscape screens
  {int w,h;winsize(&w,&h);screen32(w,h);int d=PC?3:h>w?1:4; /* the other landscape puts the panels on the left: units on top, map below */static int pw=0,ph=0,again=0;
   if(w>0&&h>0&&(w!=pw||h!=ph)){if(pw&&!(w==ph&&h==pw)){int ow=g_lw,oh=g_lh;float os=g_scale;measure();if(ow!=g_lw||oh!=g_lh||os!=g_scale){gl_drawable(g_lw,g_lh);gl_projection();app_resized(ow,oh);again=4;}}pw=w;ph=h;}
   if(PC){if(again){again=0;app_afresh(c);if(switching)held=2;switching=false;}}
   else if(again&&--again==2)app_orient(c,d==1?4:1);          // turning it away and back makes the game lay its screens out afresh
   if(w>0&&h>0&&(d!=dev||again==1)){dev=d;again=0;app_orient(c,d);}ori=app_orientation(c)&3;}
  if(PC){pointer(c);keys_poll(c);}
  if(!live.empty()){static long pos=0;if(FILE*f=fopen(live.c_str(),"r")){fseek(f,pos,SEEK_SET);char l[256];while(fgets(l,256,f)&&strchr(l,'\n')){pos=ftell(f);addcmd(l,now_ns()/1e9-t0);}fclose(f);}}
  double t=now_ns()/1e9-t0;while(!script.empty()&&script[0].t<=t){Cmd k=script[0];script.erase(script.begin());if(k.op=="down")touch_event(c,0,k.x,k.y);else if(k.op=="move")touch_event(c,1,k.x,k.y);else if(k.op=="up")touch_event(c,3,k.x,k.y);else if(k.op=="wdown")tp(c,0,k.x,k.y);else if(k.op=="wmove")tp(c,1,k.x,k.y);else if(k.op=="wup")tp(c,3,k.x,k.y);else if(k.op=="key"||k.op=="unkey"){SDL_Event q;memset(&q,0,sizeof q);static bool ctrl=false;if(k.a=="ctrl")ctrl=k.op=="key";q.key.keysym.mod=ctrl?KMOD_LCTRL:0;q.type=k.op=="key"?SDL_KEYDOWN:SDL_KEYUP;q.key.keysym.sym=k.a=="esc"?SDLK_ESCAPE:k.a=="ctrl"?SDLK_LCTRL:k.a=="f1"?SDLK_F1:k.a=="f2"?SDLK_F2:k.a=="f3"?SDLK_F3:k.a[0];SDL_PushEvent(&q);}
#ifdef ROBO_TEST
    else if(k.op=="film")film=(int)k.x;
    else if(k.op.size()==3&&k.op[0]=='f'&&(k.op[1]=='1'||k.op[1]=='2')&&k.op[2]>'9'){int w,h;winsize(&w,&h);SDL_Event q;const char o=k.op[2];if(k.op[1]=='1'){memset(&q,0,sizeof q);q.type=o=='d'?SDL_MOUSEBUTTONDOWN:o=='u'?SDL_MOUSEBUTTONUP:SDL_MOUSEMOTION;if(o=='m'){q.motion.x=(int)k.x;q.motion.y=(int)k.y;}else{q.button.button=1;q.button.x=(int)k.x;q.button.y=(int)k.y;}SDL_PushEvent(&q);}
      memset(&q,0,sizeof q);q.type=o=='d'?SDL_FINGERDOWN:o=='u'?SDL_FINGERUP:SDL_FINGERMOTION;q.tfinger.fingerId=k.op[1]-'0';q.tfinger.x=k.x/w;q.tfinger.y=k.y/h;SDL_PushEvent(&q);}
#endif
    else if(k.op=="info"){void dbg_info();dbg_info();}else if(k.op=="ldown"||k.op=="lup"||k.op=="lmove"||k.op=="rclick"){SDL_Event q;memset(&q,0,sizeof q);int X=(int)k.x,Y=(int)k.y;if(k.op=="lmove"){q.type=SDL_MOUSEMOTION;q.motion.x=X;q.motion.y=Y;SDL_PushEvent(&q);}else{q.type=k.op=="lup"?SDL_MOUSEBUTTONUP:SDL_MOUSEBUTTONDOWN;q.button.button=k.op=="rclick"?3:1;q.button.x=X;q.button.y=Y;SDL_PushEvent(&q);if(k.op=="rclick"){q.type=SDL_MOUSEBUTTONUP;SDL_PushEvent(&q);}}fakeX=k.x;fakeY=k.y;}else if(k.op=="mouse"){fakeX=k.x;fakeY=k.y;movedAt=now_ns();}else if(k.op=="f11"){SDL_Event q;memset(&q,0,sizeof q);q.type=SDL_KEYDOWN;q.key.keysym.sym=SDLK_F11;SDL_PushEvent(&q);}else if(k.op=="hover"){void dbg_hover(CPU*,float,float,float,float);int w,h;winsize(&w,&h);float bx,by,x0,y0,u;gl_map(w,h,ori,k.x,k.y,bx,by);gl_fit(w,h,ori,x0,y0,u);logf_("-- hover %.0f,%.0f buffer %.0f,%.0f",k.x,k.y,bx,by);dbg_hover(c,bx,by,(k.x-x0)/u,(k.y-y0)/u);}else if(k.op=="wheel"){SDL_Event q;memset(&q,0,sizeof q);q.type=SDL_MOUSEWHEEL;q.wheel.y=(int)k.x;SDL_PushEvent(&q);}
    else if(k.op=="mid"){SDL_Event q;memset(&q,0,sizeof q);q.type=SDL_MOUSEBUTTONDOWN;q.button.button=2;SDL_PushEvent(&q);memset(&q,0,sizeof q);q.type=SDL_MOUSEMOTION;q.motion.xrel=(int)k.x;q.motion.yrel=(int)k.y;SDL_PushEvent(&q);memset(&q,0,sizeof q);q.type=SDL_MOUSEBUTTONUP;q.button.button=2;SDL_PushEvent(&q);}
    else if(k.op=="size")SDL_SetWindowSize(W,(int)k.x,(int)k.y);else if(k.op=="raw"){gl_raw(k.a.c_str());logf_("raw %s orient %d",k.a.c_str(),app_orientation(c));}else if(k.op=="shot")shot=k.a;else if(k.op=="quit")quit=true;}
  return !quit;}
void plat_present(){if(smooth&&!g_extra){dropped=true;hover_frame();/* the list of what is on the screen is made by the game's own pictures, shown or not */return;}present(true);}
// the box being dragged, and corners around every chosen robot
// what a hero did for a robot, above its head: a heart or a lightning bolt, a dot of it as large as a dot of the battlefield
std::vector<uint8_t> sign_picture(int,int,int&,int&);
static void drawSigns(int w,int h){if(signs.size()<4||ui_active()||movie_on())return;float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);const float z=signs.back();static std::vector<uint8_t> pic[2];static int W[2],H[2];static bool up[2];const int K=8;
  for(size_t i=0;i+3<signs.size();i+=3){const int k=(int)signs[i]-1;if(pic[k].empty())pic[k]=sign_picture(k,K,W[k],H[k]);const float hw=W[k]/(2.f*K)/z*u,hh=H[k]/(2.f*K)/z*u,X=x0+signs[i+1]*u,Y=y0+(signs[i+2]-41/z)*u;if(X<0||Y<0||X>w||Y>h)continue;gl_overlay(pic[k].data(),W[k],H[k],!up[k],(X-hw)/w,(Y-hh)/h,(X+hw)/w,(Y+hh)/h,33+k);up[k]=true;}}
static void drawChosen(int w,int h){if(!boxing)return;static std::vector<uint8_t> px(4,0);px={90,255,90,230};static bool up2=false;float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);
  float t=std::max(1.f,(float)w/1200);auto line=[&](float a,float b,float c2,float d){gl_overlay(px.data(),1,1,!up2,a/w,b/h,c2/w,d/h,3);up2=true;};
  if(boxing){int ww,wh;winsize(&ww,&wh);const float kx=(float)w/std::max(1,ww),ky=(float)h/std::max(1,wh);if(!PC)t=std::max(2.f,std::max(w,h)/600.f);float a=std::min(boxA[0],boxB[0])*kx,b=std::max(boxA[0],boxB[0])*kx,cc=std::min(boxA[1],boxB[1])*ky,d=std::max(boxA[1],boxB[1])*ky;line(a,cc,b,cc+t);line(a,d-t,b,d);line(a,cc,a+t,d);line(b-t,cc,b,d);}}
// the key for each button, in a corner of it
// a rectangle in the game's own picture -> the window. gl_map goes the other way: take it at three points and turn the straight-line map round
static bool toWin(const float*r,float*o){int w,h;SDL_GL_GetDrawableSize(W,&w,&h);float cx=w/2.f,cy=h/2.f,a0,b0,a1,b1,a2,b2;gl_map(w,h,ori,cx,cy,a0,b0);gl_map(w,h,ori,cx+50,cy,a1,b1);gl_map(w,h,ori,cx,cy+50,a2,b2);float m00=(a1-a0)/50,m10=(b1-b0)/50,m01=(a2-a0)/50,m11=(b2-b0)/50,det=m00*m11-m01*m10;if(fabsf(det)<1e-6f)return false;
  o[0]=o[1]=1e9f;o[2]=o[3]=-1e9f;for(int i=0;i<2;i++){float dx=r[i*2]-a0,dy=r[i*2+1]-b0,x=cx+(m11*dx-m01*dy)/det,y=cy+(-m10*dx+m00*dy)/det;o[0]=std::min(o[0],x);o[1]=std::min(o[1],y);o[2]=std::max(o[2],x);o[3]=std::max(o[3],y);}return true;}
// our own buttons on the game's screens: 1 attack move, 2 hotkeys (in the options)
std::vector<uint8_t> attack_icon(int,bool);std::vector<uint8_t> button_picture(const std::string&,int,int,float,bool);static float extra_[4][4];static bool extraOn[4];bool pause_spot(float*,float&);std::vector<uint8_t> pause_picture(int,int,float,bool);static std::vector<std::array<float,5>> ableAt;
static std::vector<std::array<float,5>> groupAt;
static void drawExtras(int w,int h){ableAt.clear();groupAt.clear();extraOn[1]=extraOn[2]=extraOn[3]=false;if(ui_active()||movie_on())return;CPU*c=theCpu;if(!c)return;float r[4];
  if(attack_spot(c,r)&&toWin(r,extra_[1])){float*o=extra_[1];extraOn[1]=true;const int px=std::max(16,(int)lrintf(std::max(o[2]-o[0],o[3]-o[1])));const bool on=attack_lit()||extraDown==1;static int was=0;static bool lit=false;static std::vector<uint8_t> b;const bool fresh=px!=was||on!=lit;if(fresh){b=attack_icon(px,on);was=px;lit=on;}gl_overlay(b.data(),px,px,fresh,o[0]/w,o[1]/h,(o[0]+px)/w,(o[1]+px)/h,16);}
  {static std::vector<AbleView> av;able_views(c,av);int i=0;for(auto&a:av){float o[4];if(i>=8||!toWin(a.r,o)){i++;continue;}const int px=std::max(16,(int)lrintf(std::min(o[2]-o[0],o[3]-o[1]))),look=a.look==0&&extraDown==10+i?1:a.look;static int was[8];static std::vector<uint8_t> pic[8];const int key=px*64+a.icon*4+look;const bool fresh=was[i]!=key;if(fresh){was[i]=key;pic[i]=able_icon(a.icon,look,px);}
    const float X=floorf((o[0]+o[2]-px)/2+.5f),Y=floorf((o[1]+o[3]-px)/2+.5f);gl_overlay(pic[i].data(),px,px,fresh,X/w,Y/h,(X+px)/w,(Y+px)/h,24+i);if(!a.own)ableAt.push_back({o[0],o[1],o[2],o[3],(float)i});i++;}}
  if(PC){static std::vector<std::array<int,4>> gv;group_views(c,gv);float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);u*=.86f;const int pw=(int)lrintf(40*u),ph=(int)lrintf(27*u);static std::array<int,5> was[10];static std::vector<uint8_t> pic[10];const float top=g_new.on?3*u:36*u;int i=0;
    for(auto&g:gv){if(i>=10)break;const std::array<int,5> key{g[0],g[1],g[2],g[3]|(extraDown==40+g[0]?1:0),pw};const bool fresh=was[i]!=key||pic[i].empty();if(fresh){was[i]=key;pic[i]=group_picture(g[0],g[1],g[2],key[3]!=0,pw,ph,u);}const float X=3*u+i*(pw+2*u);gl_overlay(pic[i].data(),pw,ph,fresh,X/w,top/h,(X+pw)/w,(top+ph)/h,35+i);groupAt.push_back({X,top,X+pw,top+ph,(float)g[0]});i++;}}
  {float s;if(PC&&pause_spot(r,s)&&toWin(r,extra_[3])){float*o=extra_[3];extraOn[3]=true;float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);const int pw=std::max(8,(int)lrintf(o[2]-o[0])),ph=std::max(8,(int)lrintf(o[3]-o[1]));static int a=0,d=0;static bool lit=false;static std::vector<uint8_t> b;const bool on=extraDown==3,fresh=pw!=a||ph!=d||on!=lit;if(fresh){b=pause_picture(pw,ph,u*s,on);a=pw;d=ph;lit=on;}gl_overlay(b.data(),pw,ph,fresh,o[0]/w,o[1]/h,o[2]/w,o[3]/h,18);}}
  if(options_spot(r)&&toWin(r,extra_[2])){float*o=extra_[2];extraOn[2]=true;const int pw=std::max(8,(int)lrintf(o[2]-o[0])),ph=std::max(8,(int)lrintf(o[3]-o[1]));static int a=0,d=0;static bool lit=false;static std::vector<uint8_t> b;const bool on=extraDown==2,fresh=pw!=a||ph!=d||on!=lit;if(fresh){b=button_picture("Hotkeys",pw,ph,ph/34.f,on);a=pw;d=ph;lit=on;}gl_overlay(b.data(),pw,ph,fresh,o[0]/w,o[1]/h,o[2]/w,o[3]/h,17);}}
static int extraAt(CPU*,float x,float y){int ww,wh,w,h;winsize(&ww,&wh);SDL_GL_GetDrawableSize(W,&w,&h);x*=(float)w/std::max(1,ww);y*=(float)h/std::max(1,wh);for(auto&a:groupAt)if(x>=a[0]&&y>=a[1]&&x<a[2]&&y<a[3])return 40+(int)a[4];for(auto&a:ableAt)if(x>=a[0]&&y>=a[1]&&x<a[2]&&y<a[3])return 10+(int)a[4];for(int i=1;i<4;i++)if(extraOn[i]&&x>=extra_[i][0]&&y>=extra_[i][1]&&x<extra_[i][2]&&y<extra_[i][3])return i;return 0;}
static void drawKeys(int w,int h){if(labels.empty())return;static std::map<std::string,int> slot;static std::map<std::string,int> made;static int ver=0;if(ver!=hk_version()){ver=hk_version();slot.clear();made.clear();}
  // game picture -> window: gl_map goes the other way, so take it at three points and turn the straight-line map round
  float cx=w/2.f,cy=h/2.f,a0,b0,a1,b1,a2,b2;gl_map(w,h,ori,cx,cy,a0,b0);gl_map(w,h,ori,cx+50,cy,a1,b1);gl_map(w,h,ori,cx,cy+50,a2,b2);float m00=(a1-a0)/50,m10=(b1-b0)/50,m01=(a2-a0)/50,m11=(b2-b0)/50,det=m00*m11-m01*m10;if(fabsf(det)<1e-6f)return;
  auto win=[&](float X,float Y,float&x,float&y){float dx=X-a0,dy=Y-b0;x=cx+(m11*dx-m01*dy)/det;y=cy+(-m10*dx+m00*dy)/det;};
  float x0,y0,u;gl_fit(w,h,ori,x0,y0,u);int px=std::max(18,(int)lrintf(15*u));
  for(auto&l:labels){float X[4],Y[4];win(l.second[0],l.second[1],X[0],Y[0]);win(l.second[2],l.second[1],X[1],Y[1]);win(l.second[0],l.second[3],X[2],Y[2]);win(l.second[2],l.second[3],X[3],Y[3]);
    float R=std::max(std::max(X[0],X[1]),std::max(X[2],X[3])),T=std::min(std::min(Y[0],Y[1]),std::min(Y[2],Y[3]));if(!slot.count(l.first)){int n=(int)slot.size();slot[l.first]=4+n;}
    int k=slot[l.first];if(k>15)continue;bool fresh=made[l.first]!=px;std::vector<uint8_t> b;if(fresh){b=key_badge(l.first,px);made[l.first]=px;}static std::map<std::string,std::vector<uint8_t>> keep;if(fresh)keep[l.first]=b;
    float bx=R-px*.9f,by=T-px*.1f;gl_overlay(keep[l.first].data(),px,px,fresh,bx/w,by/h,(bx+px)/w,(by+px)/h,k);}}
static bool moviePic=false;void plat_movie(){moviePic=true;present(false);moviePic=false;}
static void present(bool fresh){int w,h;if(movie_on()&&!moviePic){gl_rebind();return;}if(held>0&&!moviePic){held--;if(fresh)hover_frame();gl_rebind();return;}SDL_GL_GetDrawableSize(W,&w,&h);gl_quad(w,h,ori);if(moviePic){movie_draw(w,h);if(g_subtitles)gl_quad(w,h,1,true);   /* always drawn for the same way of holding the phone */ui_draw(w,h);if(!shot.empty()){gl_dump(shot.c_str(),w,h);shot.clear();}SDL_GL_SwapWindow(W);shown=now_ns();gl_rebind();return;}ui_draw(w,h);if(fresh)hover_frame();drawChosen(w,h);drawSigns(w,h);drawExtras(w,h);if(PC)drawKeys(w,h);if(PC)drawPointer(w,h);
#ifdef ROBO_TEST
  if(film>0){static int n=0;char z[80];snprintf(z,80,"/tmp/film/%04d.ppm",n);gl_dump(z,w,h);logf_("film %d %dx%d ori %d fresh %d ticks %u",n++,w,h,ori,fresh,(unsigned)(now_ns()/1000000));film--;}
#endif
  if(!shot.empty()){gl_dump(shot.c_str(),w,h);logf_("shot %s",shot.c_str());shot.clear();}SDL_GL_SwapWindow(W);
#ifdef ROBO_TEST
  if(getenv("ROBO_VSYNC")){uint64_t p=(uint64_t)(1e9/hz()),e=(now_ns()/p+1)*p;while(now_ns()<e){}}
#endif
  {static uint64_t from=0;static float slow=0;static int n=0;const uint64_t t=now_ns();slow=std::max(slow,(t-shown)/1e6f);n++;if(t-from>1000000000ull){if(rateOn){char b[120];snprintf(b,120,"%.0f pictures a second, screen %.0f Hz, slowest %.1f ms (F3)",n*1e9/(t-from),hz(),slow);ui_toast(b);}from=t;n=0;slow=0;}shown=t;}gl_rebind();
  if(g_verbose){static uint64_t t=0;static int n=0;n++;if(shown-t>5000000000ull){logf_("%.1f pictures per second",n*1e9/(shown-t));t=shown;n=0;}}}
#if defined(__linux__)&&!defined(__ANDROID__)
#include <execinfo.h>
#include <signal.h>
static void crash(int n){void*b[40];int k=backtrace(b,40);backtrace_symbols_fd(b,k,2);signal(n,SIG_DFL);raise(n);}
#endif
std::string g_name=getenv("ROBO_NAME")?getenv("ROBO_NAME"):"Player";
static std::string trim(std::string s){while(!s.empty()&&isspace((unsigned char)s.back()))s.pop_back();size_t i=0;if(s.compare(0,3,"\xef\xbb\xbf")==0)i=3; /* Notepad may put an invisible mark at the start of the file */while(i<s.size()&&isspace((unsigned char)s[i]))i++;return s.substr(i);}
static void loadini(const std::string&p){FILE*f=fopen(p.c_str(),"r");if(!f)return;char b[512];while(fgets(b,sizeof b,f)){std::string s=b;while(!s.empty()&&isspace((unsigned char)s.back()))s.pop_back();size_t q=s.find('=');if(q==std::string::npos||s[0]=='#')continue;std::string k=trim(s.substr(0,q)),v=trim(s.substr(q+1));if(k=="peer"&&!v.empty())g_peers.push_back(v);if(k=="bind")g_bind=v;if(k=="zoom"&&PC&&atof(v.c_str())>0)g_zoom=g_zoom_want=std::min(2.2f,std::max(.7f,(float)atof(v.c_str())));if(k=="panels"&&PC&&atof(v.c_str())>0)g_panel=std::min(1.f,std::max(.3f,(float)atof(v.c_str())));if(k=="bubbles"&&PC)g_bubble=v=="fixed"?0:1.3f;if(k=="cursor"&&PC)ownCursor=v!="windows";if(k=="lockmouse"&&PC)lockMouse=atoi(v.c_str())!=0;if(k=="verbose")g_verbose=atoi(v.c_str())!=0;if(k=="name")if(!v.empty())g_name=v;}fclose(f);}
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
#if !defined(__ANDROID__)&&!defined(IOS)
  g_pc=true;for(int i=1;i<argc;i++)if(!strcmp(argv[i],"-phone"))g_pc=false;
#endif
  if(PC)g_zoom=g_zoom_want=1.3f;
  loadini(dir+"/robocalypse.ini");
  for(int i=1;i<argc;i++){std::string a=argv[i];if(a=="-v")g_verbose=true;else if(a=="-save"&&i+1<argc)g_save=argv[++i];else if(a=="-peer"&&i+1<argc)g_peers.push_back(argv[++i]);else if(a=="-bind"&&i+1<argc)g_bind=argv[++i];else if(a=="-win"&&i+2<argc){winw=atoi(argv[++i]);winh=atoi(argv[++i]);}
    else if(a=="-phone"){}
    else if(a=="-live"&&i+1<argc)live=argv[++i];
    else if(a=="-script"&&i+1<argc){FILE*f=fopen(argv[++i],"r");char l[256];while(f&&fgets(l,256,f))addcmd(l,0);if(f)fclose(f);}
    else ipa=a;}
#ifdef _WIN32
  _mkdir(g_save.c_str());
#else
  mkdir(g_save.c_str(),0755);
#endif
  {std::string p=g_save+"/machine.id";FILE*f=fopen(p.c_str(),"rb");if(!f||fread(g_mac,1,6,f)!=6){srand((unsigned)time(0)^(unsigned)SDL_GetPerformanceCounter()^(unsigned)(uintptr_t)&p);for(auto&x:g_mac)x=(uint8_t)(rand()>>4);g_mac[0]=(g_mac[0]&0xfe)|2;FILE*o=fopen(p.c_str(),"wb");if(o){fwrite(g_mac,1,6,o);fclose(o);}}if(f)fclose(f);}
#if defined(__linux__)&&!defined(__ANDROID__)
  if(g_verbose)signal(SIGSEGV,crash);
#endif
  int r=game_main(ipa);if(r)SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR,"Robocalypse",r==2?("Could not read the game file:\n"+ipa).c_str():"Could not start graphics.",0);return r;}
