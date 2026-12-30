#include <array>
// Any-aspect-ratio support. The game places everything on a 320x480 screen; these replace the few functions that know that.
// g_lw x g_lh is the game-unit size of the real screen held upright (never smaller than 320x480).
#include "rt.h"
#include "skin.h"
#include <thread>
#include <atomic>
#include "keys.h"
#include "lobby.h"
#include "cursor.h"
#include "newmode.h"
#include <algorithm>
#include <set>
// PC: the battlefield fills the whole window; the unit and map panels are shrunk and lie on top of it in the corners (units top right, map bottom left),
// and the pause panel opens in the middle. On phones the panels keep their own strip, 160 units deep.
static int flagKind=CUR_ACTION; // which flag the player is about to place
bool g_pc=false;float g_panel=0.6f;static int hud(){return g_pc?0:160;}static int panelSize(){return (int)ceilf(168*g_panel);}
// callers inside the world renderer only ask "could this be on screen?": answer for either orientation
float g_zoom=1,g_zoom_want=1; // how much more of the battlefield is shown than on the phone (PC: mouse wheel)
float g_zoom_max=9;            // this map's own limit
bool attack_spot(CPU*,float*);
static bool cull(CPU*c){uint32_t l=c->r[14];return (l>=0x3f8c0&&l<0x3faf0)||(l>=0x53240&&l<0x532d4);}
// constructors that keep their own copy of the screen size: remember where, so a window resize can refresh them
struct Copy{uint32_t w,h;};static std::map<uint32_t,Copy> copies;
OVERRIDE(af200){uint32_t l=c->r[14],sp=c->r[13];if(l==0xbc6cc){uint32_t o=R32(sp);copies[o]={o+8,o+12};}else if(l==0xbba9c){uint32_t o=R32(sp);copies[o]={o+12,o+16};}else if(l==0x71d0c){uint32_t o=R32(sp+4);copies[o]={o+24,o+28};}
  RET(cull(c)?(int)ceilf(g_lh*std::max(1.f,g_zoom)):g_lw);}
void layout_resized(uint32_t facade,uint32_t ow,uint32_t oh){W32(facade+12,g_lw);W32(facade+16,g_lh);for(auto&k:copies)if(R32(k.second.w)==ow&&R32(k.second.h)==oh){W32(k.second.w,g_lw);W32(k.second.h,g_lh);}}
OVERRIDE(af208){RET(cull(c)?(int)ceilf(g_lh*std::max(1.f,g_zoom)):g_lh);}
static int32_t S32(uint32_t a){return (int32_t)R32(a);}
// clip rectangle {x1,y1,x2,y2}, y down
extern "C" void h_glScissor(CPU*);extern "C" void h_glEnable(CPU*);
static bool clipReal;static int clipR[4];
OVERRIDE(d1d70){uint32_t p=A1;int x=S32(p),y=S32(p+4),x2=S32(p+8),y2=S32(p+12);if(clipReal){x=clipR[0];y=clipR[1];x2=clipR[2];y2=clipR[3];clipReal=false;}A0=x;A1=g_lh-y2;A2=x2-x;A3=y2-y;h_glScissor(c);A0=0xC11;h_glEnable(c);}
// ---- which window does an element record belong to?
struct Win{uint32_t a,b;std::string name;bool mission;};static std::vector<Win> wins;
static const std::set<std::string> MIS={"FlagButtons","HeroSelectedState","HQSelectedState","CYSelectedState","TurretSelectedState","HFSelectedState","ConstrSlotState","ResearchState","MissionMap","Minimap","InfoPanel","PausePanelSP","PausePanelMP","CommonMissionUI","CommonInvertedMissionUI","DIALOG","DIALOG_Tutorial","NOTIFY","Objectives"};
// The buttons were thrown on their plates a little crooked, each row a few dots further left or right. On smooth steel that looks like a mistake
static void straight(const std::string&win,uint32_t at){std::vector<uint32_t> b;const uint32_t n=R32(at);uint32_t q=at+4;for(uint32_t i=0;i<n&&i<200;i++){if(R32(q)==1)b.push_back(q+12);q+=R32(q+44);}auto I=[](uint32_t a){return (int)R32(a);};
  for(int ax=0;ax<2;ax++){std::set<uint32_t> did;for(uint32_t r:b){if(did.count(r))continue;const uint32_t o=4*(uint32_t)ax;int lo=I(r+o),hi=lo;std::vector<uint32_t> g;for(uint32_t t:b)if(!did.count(t)&&I(t+8)-I(t)==I(r+8)-I(r)&&I(t+12)-I(t+4)==I(r+12)-I(r+4)&&abs(I(t+o)-I(r+o))<=(ax?3:9)&&I(t+8)-I(t)>60){g.push_back(t);lo=std::min(lo,I(t+o));hi=std::max(hi,I(t+o));}
      const int to=(lo+hi)/2+(win=="MainMenu"&&!ax?4:0);for(uint32_t t:g){did.insert(t);const int d=to-I(t+o);W32(t+o,(uint32_t)(I(t+o)+d));W32(t+8+o,(uint32_t)(I(t+8+o)+d));}}}
  if(win.compare(0,10,"PausePanel"))return;for(uint32_t r:b){const int y=I(r+4),to=y==-240?-238:y==-200?-184:y==-134?-130:y;W32(r+4,(uint32_t)to);W32(r+12,(uint32_t)(to+56));}}   // and the pause menu's three evenly
void ui_loaded(uint32_t p,uint32_t n){static uint32_t base=0,got=0;if(!got)base=p;got+=n;if(got!=153392)return;got=0;
  // PC: nothing vibrates, so the second box of the options switches our mouse pointer. Its label has room for nine letters
  if(g_pc){static const char was[10]="Vibration",now[10]="Cursor";for(uint32_t q=base;q+40<base+153392;q+=4){uint32_t k=0;while(k<10&&R32(q+4*k)==(uint8_t)was[k])k++;if(k==10)for(k=0;k<10;k++)W32(q+4*k,(uint8_t)now[k]);}}
  {uint32_t o=base+4;for(uint32_t i=0;i<R32(base);i++){const uint32_t sz=R32(o+8);const std::string nm=gs(o+R32(o+4));if(!MIS.count(nm)||!nm.compare(0,10,"PausePanel"))straight(nm,o+R32(o));o+=sz;}}
  wins.clear();uint32_t o=base+4;for(uint32_t i=0;i<R32(base);i++){uint32_t sz=R32(o+8);std::string nm=gs(o+R32(o+4));wins.push_back({o,o+sz,nm,MIS.count(nm)!=0});o+=sz;}if(g_verbose)logf_("ui table at %x, %zu windows",base,wins.size());}
static Win*winof(uint32_t a){for(auto&w:wins)if(a>=w.a&&a<w.b)return &w;return nullptr;}
// element rectangle relative to the screen centre + edge anchors (1 left, 2 right, 4 top, 8 bottom) -> screen rectangle
static const int PARK=3000; // PC: the small panels live up here, out of everything's way; see panels() below
static const float FLAGS=.7f;
// what can be built: icons half as large, in a block next to the (also smaller) Build and Cancel buttons at the bottom right
static const float HEROES=.64f;
static const float ICONS=.5f,NOTE=.5f;static bool buildMenu(const std::string&n){return n=="HQSelectedState"||n=="CYSelectedState"||n=="HFSelectedState"||n=="ConstrSlotState"||n=="ResearchState"||n=="TurretSelectedState";}
// the label on those buttons: drawn by the button code with a size of 1; A0 is the text inside the button (button+64)
extern "C" void g_b0bf4(CPU*);
static Win*winof(uint32_t a);static std::set<uint32_t> counters; // the little numbers in those menus
OVERRIDE(b0bf4){if(g_pc&&c->r[14]==0xbb20c){uint32_t b=A0-64,n=R32(b+0x28);const char*s=n?gs(n):"";Win*w=winof(R32(b+0x30));
    if(!strcmp(s,"Action")||!strcmp(s,"Defend")||!strcmp(s,"ClearAll")||(w&&buildMenu(w->name)))W32(c->r[13]+4,f2u_(FLAGS));}g_b0bf4(c);}
// text fields: shrunk around their middle
extern "C" void g_ba830(CPU*);void gl_about(float x,float y,float fx,float fy,float s);void gl_about_end();
OVERRIDE(ba830){uint32_t e=A0;float k=1;if(g_pc){uint32_t n=R32(e+0x28);if(g_verbose&&n){static std::set<std::string> seen;if(seen.insert(gs(n)).second)logf_("field %s %d %d %d %d",gs(n),S32(e+4),S32(e+8),S32(e+12),S32(e+16));}if(counters.count(e))k=.62f;else if(n&&!strcmp(gs(n),"NotifyText"))k=NOTE+.06f;}
  if(k==1){g_ba830(c);return;}float x=(S32(e+4)+S32(e+12))/2.f,y=(S32(e+8)+S32(e+16))/2.f;gl_about(x,y,x,k<.6f&&S32(e+12)-S32(e+4)>200?y-8:y,k);g_ba830(c);gl_about_end();}
OVERRIDE(bcf4c){uint32_t o=A0,r=A1,f=A3;bool up=(R32(c->r[13])&255)!=0;int cw=up?g_lw:g_lh,ch=up?g_lh:g_lw;Win*w=winof(r);
  int x1=S32(r),y1=S32(r+4),x2=S32(r+8),y2=S32(r+12);
  static std::map<uint64_t,int> seen;if(g_verbose&&!seen[((uint64_t)r<<8)|f|(up?128:0)]++)logf_("ui %s f%d up%d rect %d %d %d %d",w?w->name.c_str():"?",f,up,x1,y1,x2,y2);
  if(w&&w->mission){
    if(w->name=="CommonMissionUI"||w->name=="CommonInvertedMissionUI"){      // the four panels, in upright-phone space: HUD along the top edge, battlefield gets the rest
      if(y2-y1>=300){x1=0;x2=g_lw;y1=hud();y2=g_lh;}else{x1+=g_lw/2;x2+=g_lw/2;y1+=240;y2+=240;if(g_pc){y1-=PARK;y2-=PARK;}}
      W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
    x1+=160;x2+=160;y1+=240;y2+=240;                                         // contents: measured from the panel's own top left
    if(w->name!="InfoPanel"&&w->name!="Minimap"&&w->name!="PausePanelSP"&&w->name!="PausePanelMP"){
      int fw=up?g_lw:g_lh-hud(),fh=up?g_lh-hud():g_lw,ex=fw-320,ey=fh-320;        // battlefield is fw x fh instead of 320x320
      int cx=(x1+x2)/2,cy=(y1+y2)/2,ml=0,mt=0;bool outside=x2<=0||x1>=320||y2<=0||y1>=320; // outside: black edges around the field
      if(g_pc&&w->name=="FlagButtons"){x1=320-(int)lrintf((320-x1)*FLAGS);x2=320-(int)lrintf((320-x2)*FLAGS);y1=320-(int)lrintf((320-y1)*FLAGS);y2=320-(int)lrintf((320-y2)*FLAGS);} // action, defend, clear: smaller

      // the heroes: smaller, side by side right above the map. Each has a place of 72 rows with the picture and two bars below it
      if(g_pc&&w->name=="MissionMap"&&x1<4&&(x2-x1==60||x2-x1==40)&&y1>=32&&y2<=32+3*72+16){const int n=std::min(2,(y1-32)/72+((y1-32)%72<14&&x2-x1==40?-1:0));const float k=HEROES;const int low=fh-(int)ceilf(154*g_panel)-3,left=2+(int)lrintf(n*62*k)-(x2-x1==40?(int)lrintf(5*k):0);
        x2=left+(int)lrintf((x2+16)*k);x1=left+(int)lrintf((x1+16)*k);y1=low-(int)lrintf((102+72*n-y1)*k);y2=low-(int)lrintf((102+72*n-y2)*k);if(!up){int t=(g_lw-(g_lh-hud()))/2;x1+=t;x2+=t;y1-=t;y2-=t;}W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
      if(g_pc&&!outside&&up){mt=panelSize();ey-=2*mt;}                                       // keep buttons clear of the corner panels
      if(g_pc&&buildMenu(w->name)&&x2-x1!=72){bool side=x1==256;float k=side?FLAGS:ICONS,from=side?320.f:256.f,to=side?320.f:320-64*FLAGS-26;   /* the third column reached under Build (Pyro could not be built) */auto X=[&](int x){return (int)lrintf(to-(from-x)*k);};auto Y=[&](int y){return (int)lrintf(320-(320-y)*k);};
        x1=X(x1)+ex;x2=X(x2)+ex;y1=Y(y1)+mt+ey;y2=Y(y2)+mt+ey;if(!up){int t=(g_lw-(g_lh-hud()))/2;x1+=t;x2+=t;y1-=t;y2-=t;}W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
      int midx=ml+ex/2;if(g_pc&&!up)midx=std::min(midx,ex-panelSize());                       // centred things: not under the unit panel
      bool whole=x1==0&&y1==0&&x2==320&&y2==320;
      if(g_pc&&w->name=="NOTIFY"&&x1==0&&x2==320&&y1==0&&y2==35&&r-w->a<0x160){x1=80;x2=240;y2=19;} // messages at the top: half as large
      if(w->name=="DIALOG_Tutorial"){x1+=midx;x2+=midx;y1+=mt+ey/2;y2+=mt+ey/2;}     // framed picture with its text: keep together
      else if(whole&&w->name.compare(0,6,"DIALOG")==0){float k=std::max(fw,fh)/320.f;x1=(int)((fw-320*k)/2);x2=fw-x1;y1=(int)((fh-320*k)/2);y2=fh-y1;}
      else if(w->name=="Objectives"||w->name=="NOTIFY"){if(whole){x1=y1=0;x2=fw;y2=fh;if(g_pc){x1=-2*fw;y1=-2*fh;x2+=2*fw;y2+=2*fh;}} /* PC: still covers the screen when the list is moved aside for the pause menu */
        else{x1+=midx;x2+=midx;y1+=mt+ey/2;y2+=mt+ey/2;}} // a list on a dimmed background
      else{int mx=w->name!="MissionMap"&&w->name.compare(0,6,"DIALOG")?ex:cx>213?ex:cx>107?midx:0,my=cy>213?ey:cy>107?ey/2:0;if(mx!=midx||!g_pc)mx+=ml;my+=mt;if(g_pc&&!up&&!outside&&!whole){int ps=panelSize();if(cx>213&&y1<ps&&w->name=="MissionMap")my+=ps-24;                      // the X goes below the unit panel
        if(cx<=107&&x1+mx<ps&&y2+my>fh-ps+14)mx+=ps;}                       // and nothing under the map
      x1+=mx;x2+=mx;y1+=my;y2+=my;}
      if(!up){int t=(g_lw-(g_lh-hud()))/2;x1+=t;x2+=t;y1-=t;y2-=t;}}         // turned about the centre of a non-square panel
    W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
  int aw=up?320:480,ah=up?480:320;      // menus keep their original arrangement, centred
  if(x1<=-240&&y1<=-240&&x2>=240&&y2>=240){                              // full-screen picture: enlarge evenly until it covers the screen
    float s=std::max(1.f,std::max(cw/(up?320.f:480.f),ch/(up?480.f:320.f)));x1=(int)floorf(x1*s);y1=(int)floorf(y1*s);x2=(int)ceilf(x2*s);y2=(int)ceilf(y2*s);}
  int dx=aw/2-160,dy=ah/2-240;
  if(f&1){x1-=dx;x2-=dx;}if(f&2){x1+=dx;x2+=dx;}if(f&4){y1-=dy;y2-=dy;}if(f&8){y1+=dy;y2+=dy;}
  if(w&&y2-y1==56&&(f&8))ui_menu_rect(w->name.c_str(),y2,(x1+x2)/2.f,(y1+y2)/2.f,up);
  W32(o,x1+g_lw/2);W32(o+4,y1+g_lh/2);W32(o+8,x2+g_lw/2);W32(o+12,y2+g_lh/2);}
// ---- battlefield. Its panel rectangle is in upright-phone space; contents are drawn upright and then turned about the
// rectangle's centre. That only lines up when the rectangle is square, so in landscape draw with the turned rectangle.
// A computer's screen is never turned, whatever "Lock orientation" says (locked, the game would also not lay its screens out for a new window size)
extern "C" void g_e99c0(CPU*);OVERRIDE(e99c0){if(g_pc)A0=1;else g_e99c0(c);}
extern "C" void g_e9994(CPU*);OVERRIDE(e9994){if(g_pc)A0=R8(A0+4);else g_e9994(c);}
static bool landscape_=true;static int orient_=0;static bool landscape(CPU*c){int o=(int)call(c,0xe99c0,{0x112218});orient_=o;return landscape_=o<2;}
static void turned(uint32_t p,int*r){int w=r[2]-r[0],h=r[3]-r[1],cx2=r[0]+r[2],cy2=r[1]+r[3];W32(p,(cx2-h)/2);W32(p+4,(cy2-w)/2);W32(p+8,(cx2-h)/2+h);W32(p+12,(cy2-w)/2+w);}
extern "C" void g_71f00(CPU*);
void gl_fill(int x,int y,int w,int h,uint32_t rgb);
static int panelR[4];
OVERRIDE(71f00){uint32_t p=A0+16;for(int i=0;i<4;i++)panelR[i]=S32(p+4*i);if(g_lw>320&&!g_pc){int g=(g_lw-320)/2+2;gl_fill(0,0,g,160,0x22384c);gl_fill(g_lw-g,0,g,160,0x22384c);} // strips beside the panel on squarer screens
  if(!landscape(c)){g_71f00(c);return;}for(int i=0;i<4;i++)clipR[i]=S32(p+4*i);turned(p,clipR);clipReal=true;g_71f00(c);clipReal=false;for(int i=0;i<4;i++)W32(p+4*i,(uint32_t)clipR[i]);}
// visible part of the battlefield in game units, for the way the screen is held now
static void fieldSize(CPU*c,int&w,int&h,bool zoomed=true){if(landscape(c)){w=g_lh-hud();h=g_lw;}else{w=g_lw;h=g_lh-hud();}if(zoomed){w=(int)lrintf(w*g_zoom);h=(int)lrintf(h*g_zoom);}}
// scroller: view rectangle at +108, map limits at +124. Keep the view the right shape, about the same centre.
extern "C" void g_5823c(CPU*);
static uint32_t mission(){return R32(0x103b1c);}
static uint64_t lastField=0;   // when the battlefield was last drawn
// is the battlefield what the player sees and controls? (menus and "are you sure?" boxes are screens stacked on top of it)
static bool onTop(){return R32(0xff3f8+0x24)==mission()+4;}
bool mission_top(){return mission()&&onTop();}
static bool live(){return mission()&&now_ns()-lastField<500000000ull&&onTop();}
static int lim[4];     // the map's own limits
OVERRIDE(5823c){uint32_t v=A0+108;int w,h;lastField=now_ns();
  static uint64_t zt=0;uint64_t zn=now_ns();float zd=std::min(50e6f,(float)(zn-zt))/16.67e6f;zt=zn;
  if(g_zoom!=g_zoom_want){g_zoom+=(g_zoom_want-g_zoom)*(1-powf(.7f,zd));if(fabsf(g_zoom-g_zoom_want)<.004f)g_zoom=g_zoom_want;}
  // let the camera go a little past the map's edges, so that things in the corners are easy to click and not stuck under a panel or button
  static uint32_t lv=0;static int pad[4];bool land=landscape(c);{bool ours=lv==v;for(int i=0;i<4&&ours;i++)ours=S32(v+16+4*i)==pad[i];if(!ours){for(int i=0;i<4;i++)lim[i]=S32(v+16+4*i);if(g_new.on&&g_new.cellsW>0){lim[2]=std::min(lim[2],lim[0]+g_new.cellsW*16);lim[3]=std::min(lim[3],lim[1]+g_new.cellsH*16);}}  /* the game rounds a map up to whole blocks of ground; past the made map it is only black */lv=v;}
  fieldSize(c,w,h,false);{int ps=g_pc?panelSize():0;float mx=g_pc?ps+16.f:40,my=g_pc?(land?64.f:ps+16.f):72;float m=std::min((lim[2]-lim[0])/(w-mx),(lim[3]-lim[1])/(h-my/2));g_zoom_max=m>0?std::max(1.f,m):9;if(g_zoom>g_zoom_max)g_zoom=g_zoom_max; // never past the edges of the map
    int qx=(int)ceilf(mx*g_zoom),qy=(int)ceilf(my*g_zoom);pad[0]=lim[0]-qx;pad[1]=lim[1]-qy;pad[2]=lim[2]+qx;pad[3]=lim[3]+qy;for(int i=0;i<4;i++)W32(v+16+4*i,pad[i]);}
  fieldSize(c,w,h);int r[8];for(int i=0;i<8;i++)r[i]=S32(v+4*i);
  if(r[2]>r[0]&&r[6]>r[4]&&(r[2]-r[0]!=w||r[3]-r[1]!=h||(!g_pc&&(r[0]<r[4]||r[1]<r[5]||r[2]>r[6]||r[3]>r[7])))){for(int k=0;k<2;k++){int n=k?h:w,a=(r[k]+r[2+k]-n)/2;if(a+n>r[6+k])a=r[6+k]-n;if(a<r[4+k])a=r[4+k];if(n>r[6+k]-r[4+k])a=r[4+k]-(n-(r[6+k]-r[4+k]))/2;W32(v+4*k,a);W32(v+8+4*k,a+n);}}
  g_5823c(c);}
// first look at the battlefield: centre it using the size it is really shown at
extern "C" void g_584a4(CPU*);
OVERRIDE(584a4){int w,h;fieldSize(c,w,h);A1=w;A2=h;g_584a4(c);}
// minimap: outline of the visible part, scaled by the 4.12 factors at +0x8780/+0x8784
extern "C" void g_60388(CPU*);
OVERRIDE(60388){uint32_t b=A0+32768+0x780;int w,h;fieldSize(c,w,h);W32(b+16,S32(b+8)+((w*S32(b)+2048)>>12));W32(b+20,S32(b+12)+((h*S32(b+4)+2048)>>12));g_60388(c);}
// ---- title logo shine: an animation that redraws patches of the background picture. Enlarge those patches about the
// screen centre by the same amount as the picture, so they stay exactly on top of it.
static float shine=0;
// called by gl.cpp for every indexed draw; each patch is one quad of 16-bit x,y,... freshly built by the game
void shine_quad(uint32_t v,int stride){if(shine<=1)return;for(int i=0;i<4;i++){uint32_t q=v+stride*i;int x=(int16_t)R16(q),y=(int16_t)R16(q+2);W16(q,(uint32_t)lrintf(g_lw/2+(x-g_lw/2)*shine));W16(q+2,(uint32_t)lrintf(g_lh/2+(y-g_lh/2)*shine));}}
extern "C" void g_b9658(CPU*);
OVERRIDE(b9658){uint32_t n=R32(A0+0x28);if(n&&!strcmp(gs(n),"ANIMATION_MM"))shine=std::max(g_lh/480.f,g_lw/320.f);g_b9658(c);shine=0;}
// finger drags and their glide move by screen distance: turn that into battlefield distance. (0xfae10 is the game's own scripted pan.)
extern "C" void g_c3f5c(CPU*);
OVERRIDE(c3f5c){bool own=c->r[14]==0x58290;uint32_t out=A3,st=R32(A0+0x68);bool scripted=R32(st)==0xfae10;g_c3f5c(c);if(!own||scripted||g_zoom==1)return;
  static float rx=0,ry=0;float x=S32(out)*g_zoom+rx,y=S32(out+4)*g_zoom+ry;int ix=(int)x,iy=(int)y;rx=x-ix;ry=y-iy;W32(out,ix);W32(out+4,iy);}
// battlefield drawing: same centre, scaled
extern "C" void g_c885c(CPU*);extern "C" void g_9b2b8(CPU*);extern "C" void h_glTranslatef(CPU*);void gl_scale(float);void gl_world_begin(int,int,int,int,float);void gl_world_end();
OVERRIDE(c885c){if(c->r[14]!=0x71f9c){g_c885c(c);return;}
  uint32_t p=A1,m=A2;int zw,zh,w,h;fieldSize(c,zw,zh);fieldSize(c,w,h,false);float dx=S32(p)-S32(m)-(zw-w)/2.f,dy=S32(p+4)-S32(m+4)-(zh-h)/2.f;
  gl_world_begin(panelR[0],panelR[1],panelR[2]-panelR[0],panelR[3]-panelR[1],g_zoom);
  A1=A2;g_c885c(c);gl_scale(1/g_zoom);A0=f2u_(dx);A1=f2u_(dy);A2=0;h_glTranslatef(c);}
OVERRIDE(9b2b8){if(c->r[14]==0x71fd0&&g_zoom!=1){uint32_t r=A0;int zw,zh;fieldSize(c,zw,zh);W32(r+8,S32(r)+zw);W32(r+12,S32(r+4)+zh);}g_9b2b8(c);}
bool ui_picture(int n,int x,int y,int w,int h,int ow,int oh,std::vector<uint8_t>&out);void gl_edge_art(int which,const uint8_t*px,int w,int h);void gl_edge(float x,float y,float w,float h,float mw,float mh);
// projectiles, explosions, smoke: a separate renderer that gets {visible map, panel corner, angle, panel centre} and takes
// corner + visible size for the screen size, true only for a square panel. Hand it numbers for which its sums come out right.
OVERRIDE(c0800){uint32_t v=A0,p=A1,ang=A2;memcpy(G+0x10d794,G+v,16);int zw,zh;fieldSize(c,zw,zh);int cx=(S32(p)+S32(p+8))/2,cy=(S32(p+4)+S32(p+12))/2,tx=cx-zw/2,ty=cy-zh/2;
  uint32_t sp=c->r[13]-64;W32(sp,R32(v));W32(sp+4,R32(v+4));W32(sp+8,S32(v)+g_lw-tx);W32(sp+12,S32(v+4)+g_lh-ty);W32(sp+16,tx);W32(sp+20,ty);W32(sp+24,ang);W32(sp+28,cx);W32(sp+32,cy);
  uint32_t o=R32(0x10b7ac);CPU sv=*c;c->r[13]=sp-64;call(c,R32(R32(o)+0x1c),{o,sp});*c=sv;}
extern "C" void g_c0890(CPU*);float g_fxscale=0; // gl.cpp shrinks right after the renderer's own rotation
OVERRIDE(c0890){g_fxscale=1/g_zoom;g_c0890(c);g_fxscale=0;
  if(mission()){static int art=0;static std::vector<uint8_t> metal;static std::atomic<bool> ready{false};   // the metal takes a moment to draw: on the side, so that the battle does not wait for it
    if(!art){art=1;std::vector<uint8_t> b;skin_edge(1,b);gl_edge_art(1,b.data(),64,16);std::vector<uint8_t> s6;if(ui_picture(6,0,0,480,480,480,480,s6))std::thread([s6]{skin_edge(0,metal,s6.data(),480);ready=true;}).detach();}
    if(art==1&&ready){art=2;gl_edge_art(0,metal.data(),2048,2048);std::vector<uint8_t>().swap(metal);}
    uint32_t v=mission()+160;if(lim[2]>lim[0]&&lim[3]>lim[1])gl_edge((float)(S32(v)-lim[0]),(float)(S32(v+4)-lim[1]),(float)(S32(v+8)-S32(v)),(float)(S32(v+12)-S32(v+4)),(float)(lim[2]-lim[0]),(float)(lim[3]-lim[1]));}
  gl_world_end();}
// touch on the battlefield -> map position
static void viewCentre(uint32_t v,float&x,float&y){x=(S32(v)+S32(v+8))/2.f;y=(S32(v+4)+S32(v+12))/2.f;}
extern "C" void g_561fc(CPU*);
OVERRIDE(561fc){uint32_t ox=A2,oy=A3;int bx=S32(ox),by=S32(oy);g_561fc(c);if(g_verbose&&mission()&&(S32(ox)!=bx||S32(oy)!=by)){uint32_t v=mission()+160;logf_("click raw %d,%d view %d,%d,%d,%d zoom %.3f lw %d lh %d",S32(ox),S32(oy),S32(v),S32(v+4),S32(v+8),S32(v+12),g_zoom,g_lw,g_lh);}if(g_zoom==1||!mission()||(S32(ox)==bx&&S32(oy)==by))return;
  float x,y;viewCentre(mission()+160,x,y);W32(ox,(uint32_t)lrintf(x+(S32(ox)-x)*g_zoom));W32(oy,(uint32_t)lrintf(y+(S32(oy)-y)*g_zoom));}
float g_camx=0,g_camy=0;
// Bubbles keep their size compared with the characters: they grow and shrink with the battlefield around the tip of their tail.
// At the zoom a game starts with they are as large as they always were.
static float bubX=0,bubY=0,bubOx=0,bubOy=0;extern float g_bubble;float g_bubble=1.3f;void gl_about(float x,float y,float fx,float fy,float s);void gl_about_end();
extern "C" void g_bf70c(CPU*);OVERRIDE(bf70c){if(!R8(A0+4)||R8(A0+5)){g_bf70c(c);return;}float s=!g_pc?1/g_zoom:g_bubble>0?g_bubble/g_zoom:1;gl_about(bubOx,bubOy,bubX,bubY,s);g_bf70c(c);gl_about_end();}
// speech bubble: the game gives its place measured from the top left of the visible map. Shrink with the zoom, and in
// landscape add the same correction the panel's other contents get (see bcf4c).
extern "C" void g_bf650(CPU*);
OVERRIDE(bf650){float x=(float)(int32_t)A1,y=(float)(int32_t)A2;x/=g_zoom;y/=g_zoom;bubX=x-g_camx/g_zoom;bubY=y-g_camy/g_zoom;float ox=lrintf(x),oy=lrintf(y);bubOx=ox;bubOy=oy;x=ox;y=oy;if(landscape(c)){int t=(g_lw-(g_lh-hud()))/2;x+=t;y-=t;bubOx+=t;bubX+=t;bubOy-=t;bubY-=t;}
  if(g_verbose&&R8(A0+4)&&!R8(A0+5)){static int n=0;if(n++%15==0)logf_("bubble %d,%d -> %.0f,%.0f",(int)A1,(int)A2,x,y);}A1=(uint32_t)lrintf(x);A2=(uint32_t)lrintf(y);g_bf650(c);}
// ---- PC camera and command keys
static uint32_t speech(){uint32_t m=mission();return m?R32(m+60672+192+0x2e1c):0;} // line of dialogue on screen now
static bool talking(CPU*){return speech()!=0;}
bool paused(){uint32_t m=mission();return m&&R8(m+0x5d1c)!=0;}
bool cam_live(){return live();}
bool cam_ready(CPU*c){return live()&&!talking(c)&&!(g_pc&&paused());} // not behind a conversation
// move by dx,dy screen units (the battlefield's own scale is applied here)
// the part of the camera's place smaller than a map unit; gl.cpp shifts the finished picture by it
void cam_move(CPU*c,float dx,float dy){float&rx=g_camx,&ry=g_camy;uint32_t m=mission();if(!m||!live()||speech())return;float x=dx*g_zoom+rx,y=dy*g_zoom+ry;int ix=(int)x,iy=(int)y;rx=x-ix;ry=y-iy;if(!ix&&!iy)return;
  uint32_t v=m+160;int w=S32(v+8)-S32(v),h=S32(v+12)-S32(v+4);int X=S32(v)+w/2+ix,Y=S32(v+4)+h/2+iy;call(c,0x58380,{m+52,(uint32_t)X,(uint32_t)Y});if(S32(v)+w/2!=X)rx=0;if(S32(v+4)+h/2!=Y)ry=0;} // stopped at the edge
// zoom at once, about the middle: the view gets its new size first, so that a move after it is stopped at the right edge
void zoom_now(CPU*c,float z){if(!live())return;g_zoom=g_zoom_want=z;uint32_t v=mission()+160;int w,h;fieldSize(c,w,h);int x=(S32(v)+S32(v+8)-w)/2,y=(S32(v+4)+S32(v+12)-h)/2;W32(v,x);W32(v+4,y);W32(v+8,x+w);W32(v+12,y+h);}
// the tutorial's framed picture is smaller than a wide battlefield, but a tap anywhere should still continue
void dialog_touch(float&x,float&y){uint32_t l=speech();if(!l||y<hud()||R32(l+12)!=2)return;float cx=g_lw/2.f,cy=(hud()+g_lh)/2.f;if(g_pc&&landscape_)cy=std::min(cy,g_lh-panelSize()-160.f);x=std::min(std::max(x,cx-150),cx+150);y=std::min(std::max(y,cy-150),cy+150);}
// buttons of the panel that is open now: "Action", "Defend", "ClearAll"
static uint32_t command(const char*name,uint32_t&state,uint32_t&ui){uint32_t m=mission();if(!m||!live())return 0;state=R32(m+0x12a68);if(!state)return 0;uint32_t vt=R32(state);if(vt<0xf7000||vt>0xfc000||R32(vt+8)!=0x57778)return 0;
  ui=R32(state+0x30);uint32_t head=R32(ui+0x2d70);for(uint32_t n=R32(head);n!=head;n=R32(n)){uint32_t e=R32(n+0x88);if(R32(n+0x8c)==1&&e&&R32(e+0x28)&&!strcmp(gs(R32(e+0x28)),name))return R8(e+0x24)?0:e;}return 0;} // +0x24: hidden, e.g. not introduced yet in this mission
bool cmd_available(CPU*c,const char*name){uint32_t s,u;return command(name,s,u)&&!talking(c);}
static bool cmd_instead(const char*name);
bool cmd_press(CPU*c,const char*name){uint32_t s,u,e=command(name,s,u);if(talking(c))return false;if(!e)return cmd_instead(name);if(!strcmp(name,"Action"))flagKind=CUR_ACTION;else if(!strcmp(name,"Defend"))flagKind=CUR_DEFEND;call(c,0x57778,{s,u,e});return true;}
// ---- PC panels. The game draws and hit-tests its four panels from a list. Draw the field first, then the small ones on top,
// each through an extra projection that shrinks it into its corner; the mouse goes the opposite way in panel_touch().
extern "C" void g_71b6c(CPU*);extern "C" void g_71c1c(CPU*);extern "C" void g_596a4(CPU*);extern "C" void g_59aa8(CPU*);
void gl_panel(bool on,float nx,float ny,float tx,float ty,float s,bool clip=true);
struct Place{float nx,ny,w,h,x,y,s,cut;};                                                       // cut: how much of the height is shown (screen units)
void gl_crop(int x,int y,int w,int h);void gl_crop_end();
// the unit panel ends right below what it shows: the unit counts, a description, or a description with prices
static float unitHeight(){uint32_t ui=mission()+0x2f0c+36,head=R32(ui+0x2d70);bool counts=false,price=false;int k=0;for(uint32_t n=R32(head);n&&n!=head&&k<80;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e||R8(e+0x24)||!R32(e+0x28))continue;const char*s=gs(R32(e+0x28));if(!strcmp(s,"STATIC_SOLDIERS"))counts=true;else if(!strcmp(s,"SCRAP_COST_FIELD"))price=true;}
  return price?167.f:counts?129.f:143.f;}
static const float TOP=9; // empty rows above the panel's own frame
static const float HEAD=80;static bool headed(){return g_pc;}
static Place place(int which){uint32_t p=mission()+(which==0?0x2f0c:which==1?0x5d30:0x108);Place r;r.nx=(float)S32(p+16);r.ny=(float)S32(p+20);r.w=S32(p+24)-r.nx;r.h=S32(p+28)-r.ny;r.s=g_panel;r.x=r.y=0;r.cut=0;
  if(which==2){r.s=landscape_&&g_lh>=560?1.25f:1.f;r.x=(g_lw-r.w*r.s)/2;r.y=(g_lh-r.h*r.s)/2;}                            // pause: middle
  else if(landscape_){if(which==0){r.x=g_lw-r.w*r.s+TOP*r.s;r.y=g_lh-r.h*r.s;}}                                              // held sideways: "x = g_lw" is the top edge, "y = 0" the left
  else if(which==0)r.x=g_lw-r.w*r.s;else r.y=g_lh-(g_pc?154:r.h)*r.s;
  if(which==0)r.cut=unitHeight()*r.s;
  if(which==2&&headed()){const float d=HEAD*r.s/2;if(landscape_)r.x-=d;else r.y+=d;}
  return r;}
// PC: a plate on top of the pause menu with its name and a button to go on
bool pause_spot(float*r,float&s){if(!headed()||!live()||!paused())return false;const Place p=place(2);s=p.s;const float h=HEAD*p.s,g=2*p.s;if(landscape_){r[0]=p.x+p.w*p.s-g;r[1]=p.y;r[2]=r[0]+h;r[3]=p.y+p.h*p.s;}else{r[0]=p.x;r[2]=p.x+p.w*p.s;r[1]=p.y-h+g;r[3]=p.y+g;}return true;}
static bool listed(uint32_t p){uint32_t m=mission();for(uint32_t q=R32(m+0x124e0);q!=R32(m+0x124e4);q+=4)if(R32(q)==p)return true;return false;}
// the yellow frame around what is chosen comes in one size, centred on the icon
static void selection(){uint32_t st=R32(mission()+0x12a68);if(!st||R32(st)<0xf7000||R32(st)>0xfc000)return;uint32_t ui=R32(st+0x30),head=ui?R32(ui+0x2d70):0;int k=0;bool in=false;counters.clear();for(uint32_t n=head?R32(head):0;n&&n!=head&&k<90;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e)continue;if(Win*w=winof(R32(e+0x30)))in=buildMenu(w->name);else if(in)counters.insert(e);if(R32(n+0x8c)||R8(e+0x24)||!R32(e+0x28)||S32(e+12)-S32(e+4)<60||strcmp(gs(R32(e+0x28)),"Selection"))continue;Win*w=winof(R32(e+0x30));if(!w||!buildMenu(w->name))continue;
    for(int i=0;i<2;i++){int a=S32(e+4+4*i),b=S32(e+12+4*i),m=(a+b)/2,h=(int)lrintf((b-a)*ICONS/2);W32(e+4+4*i,m-h);W32(e+12+4*i,m+h);}}}
OVERRIDE(71b6c){uint32_t m=mission(),dt=A1;if(!g_pc||!m||c->r[14]!=0x92214||!listed(A0)){g_71b6c(c);return;}
  uint32_t a=R32(m+0x124e0),b=R32(m+0x124e4);if(A0!=R32(a))return;landscape(c);if(live())selection();CPU sv=*c;uint32_t hp[3]={m+0x2f0c,m+0x5d30,m+0x108};
  auto isField=[&](uint32_t p){return R32(R32(p)+0x28)==0x71f00;};
  Place pm=place(2);float os=1,ox=g_lw/2.f,oy=0,nx=ox,ny=0;  // objectives while paused: beside the menu (below it in an upright window)
  if(paused()){if(landscape_){ny=(float)std::min((g_lh-320)/2,g_lh-320-panelSize());ox-=22; /* below the unit panel */oy=pm.y+pm.h*pm.s+8;os=std::min(1.f,(g_lh-4-oy)/320.f);}else{ox=nx;int mt=panelSize();ny=mt+(g_lh-2*mt-320)/2+54.f;oy=pm.y+pm.h*pm.s+8;os=std::min(1.f,(g_lh-4-oy)/208.f);nx=ox;}}
  for(int pass=0;pass<2;pass++)for(uint32_t q=a;q!=b;q+=4){uint32_t p=R32(q);if(p==hp[0]||p==hp[1]||p==hp[2]||isField(p)!=(pass==0))continue;if(g_verbose){static std::set<uint32_t> seen;if(seen.insert(p-m).second)logf_("panel +%x: %d %d %d %d",p-m,S32(p+16),S32(p+20),S32(p+24),S32(p+28));}bool obj=p==m+48640+124&&paused();if(obj)gl_panel(true,nx,ny,ox,oy,os,false);A0=p;A1=dt;c->r[14]=0x92214;g_71b6c(c);*c=sv;if(obj)gl_panel(false,0,0,0,0,1);}
  for(int i=0;i<3;i++){if(i==2&&!paused())break;if(i==1&&!landscape_&&paused())continue;uint32_t p=hp[i];Place r=place(i);gl_panel(true,r.nx,r.ny,r.x,r.y,r.s);int cx=0,cy=0,cw=0,ch=0,q=(int)lrintf(r.cut);if(i==0){if(landscape_){cx=g_lw-q;cy=(int)r.y;cw=q;ch=g_lh-cy;}else{cx=(int)r.x;cy=0;cw=g_lw-cx;ch=q;}gl_crop(cx,cy,cw,ch);}uint32_t vis=R8(p+8);W8(p+8,1);A0=p;A1=dt;c->r[14]=0x92214;g_71b6c(c);W8(p+8,vis);*c=sv;gl_panel(false,0,0,0,0,1);
    if(i==0){gl_crop_end();for(int k=0;k<3;k++){static const uint32_t edge[3]={0x0c1a24,0x7f9fae,0x2b4a5e};if(landscape_)gl_fill(cx+k,cy+1,1,ch-1,edge[k]);else gl_fill(cx+1,cy+ch-1-k,cw-1,1,edge[k]);}}}} // a frame edge along the cut
OVERRIDE(71c1c){if(g_pc)return;g_71c1c(c);}                 // opening the pause panel no longer slides the others along
extern "C" void g_75cb4(CPU*);OVERRIDE(75cb4){if(g_pc)return;g_75cb4(c);}  // same, the map's own contents
OVERRIDE(596a4){if(g_pc)A1=0;g_596a4(c);}                   // no "slide to pause" row
OVERRIDE(59aa8){if(!g_pc){g_59aa8(c);return;}uint32_t p=A0,e=A1;uint32_t hit=call(c,0x71bd4,{p,e});int x=S32(e+4),y=S32(e+8);RET(hit||(x>=S32(p+16)&&x<S32(p+24)&&y>=S32(p+20)&&y<S32(p+28)));} // and no swipe
// a finger or the mouse went down/moved/up at x,y: which panel is it on? false = swallow it
bool panel_touch(int phase,float&x,float&y){static int on=-1;static bool drop=false;if(!g_pc||!live()){if(phase==0){on=-1;drop=false;}return !drop;}
  if(phase==0){on=-1;drop=false;for(int i=2;i>=0&&on<0;i--){if(i==2&&!paused())continue;Place r=place(i);bool in=x>=r.x&&y>=r.y&&x<r.x+r.w*r.s&&y<r.y+r.h*r.s;if(i==0&&in)in=landscape_?x>=g_lw-r.cut:y<r.cut;if(in)on=i;}if(paused()&&on!=2)drop=true;if(g_verbose)logf_("panel %d drop %d",on,drop);}
  if(drop)return false;if(on>=0){Place r=place(on);x=r.nx+(x-r.x)/r.s;y=r.ny+(y-r.y)/r.s;}return true;}
// Escape: move the pause slider to its other end, as a finished swipe would
bool pause_key(CPU*c){uint32_t m=mission();if(!m||!live()||(!paused()&&R8(m+0x2f15)) /* the game locks the swipe while this is set */)return false;uint32_t s=m+0x5d18,e=R32(s+8)==R32(s+12)?R32(s+16):R32(s+12);W32(s+8,e);call(c,0xbbbb4,{s});if(g_verbose)logf_("pause %d",(int)paused());return true;}
void dbg_info(){uint32_t m=mission(),ui=m+0x2f0c+36;logf_("mission %x state %d net %d end %d t %d paused %d done %d result %d",m,R32(0x103b54),R8(0x103b6a),m?R8(m+0x1292c):0,m?R32(m+0x12934):0,paused(),m?R8(m+0x14):0,R32(0x1040d8));if(!m)return;{int k=0;for(uint32_t n=R32(0xff3f8+0x24);n&&n!=0xff3f8+0x20&&k<9;n=R32(n+4),k++)logf_(" screen %x vt %x",n-4,R32(n-4));}uint32_t head=R32(ui+0x2d70);int k=0;for(uint32_t n=R32(head);n&&n!=head&&k<60;n=R32(n),k++){uint32_t e=R32(n+0x88);if(e&&!R8(e+0x24))logf_("  vis %s",gs(R32(e+0x28)));}}

// ---------------------------------------------------------------- what is under the mouse
void gl_where(float x,float y,float&bx,float&by);
// name, win: kept, as the game may have thrown the button away (and used its memory again) by the time we look
struct Hot{float x0,y0,x1,y1;uint32_t b,top;std::string name,win;bool mission;};static std::vector<Hot> hot,hotNext;
// On fast screens the field is drawn again between two of the game's frames. The game shows the last picture and then draws the next,
// an extra one is drawn and then shown: counting its buttons too gave a list with everything twice, then an empty one
bool g_extra=false;
extern "C" void g_bb0e0(CPU*);OVERRIDE(bb0e0){{uint32_t b=A0;if(R8(b+0x34)&&R32(b+0x28)){const char*n=gs(R32(b+0x28));if(!strcmp(n,"Action"))flagKind=CUR_ACTION;else if(!strcmp(n,"Defend"))flagKind=CUR_DEFEND;}Hot h;gl_where((float)S32(b+4),(float)S32(b+8),h.x0,h.y0);gl_where((float)S32(b+12),(float)S32(b+16),h.x1,h.y1);if(h.x0>h.x1)std::swap(h.x0,h.x1);if(h.y0>h.y1)std::swap(h.y0,h.y1);h.b=b;h.top=0;{uint32_t n=R32(b+0x28);Win*w=winof(R32(b+0x30));h.name=n?gs(n):"";h.win=w?w->name:"";h.mission=w&&w->mission;}if(!R8(b+0x24)&&!g_extra)hotNext.push_back(h);}g_bb0e0(c);}
// the box in the options ("Vibration" in the original): the first of its two pictures, the one with the tick
bool cursor_wanted(){uint32_t s=R32(0x10390c);return !s||R8(s+9)==0;}
void hover_frame(){if(g_extra)return;hot.swap(hotNext);hotNext.clear();
#ifdef ROBO_TEST
  if(getenv("HOTLOG")){std::string q;for(auto&h:hot){Win*w=winof(R32(h.b+0x30));uint32_t n=R32(h.b+0x28);char z[90];snprintf(z,90," %s/%s@%.0f,%.0f",w?w->name.c_str():"-",n?gs(n):"-",h.x0,h.y0);q+=z;}logf_("HOT %zu%s",hot.size(),q.c_str());}
#endif
}
// bx,by on the game's own screen, wx,wy from the window's corner, both in game units
static std::vector<uint32_t> chosen;   // robots chosen by a box or a click, by handle
// what an Action or Defend order at X,Y would become. The same questions in the same order as the game asks when the click comes (22bd8)
bool flag_heals(CPU*,uint32_t,uint32_t,bool);bool flag_mends(CPU*,uint32_t,bool);
static int onto(CPU*c,int X,int Y,bool defend){const uint32_t w=R32(0x103948),me=call(c,0x41c54,{});if(!w||!me)return flagKind;const int tx=X>>4,ty=Y>>4;const uint32_t cx=(uint32_t)(tx*16+8),cy=(uint32_t)(ty*16+8),fog=call(c,0xc0740,{});
  if(!fog||call(c,R32(R32(fog)),{fog,(uint32_t)X,(uint32_t)Y})){
    if(const uint32_t u=call(c,0x41be8,{(uint32_t)X,(uint32_t)Y,0})){if(call(c,0x49158,{R32(u+780),me})==1)return CUR_FLAG+5;if(flag_heals(c,u,(uint32_t)tx<<16|(uint16_t)ty,defend))return CUR_FLAG+7;}
    if(const uint32_t b=call(c,0x3e1c0,{w+836,cx,cy})){if(call(c,0x49158,{R32(b+48),me})==1)return CUR_FLAG+5;if(flag_mends(c,b,defend))return CUR_FLAG+8;}
    if(const uint32_t z=call(c,0x3e5c0,{w+836,cx,cy})){if(call(c,0x40d30,{z}))return CUR_FLAG+6;return CUR_FLAG+(R32(z+0x24)==me?1:2);}}
  const uint32_t mind=R32(0xfc734),goal=mind?R32(mind+0x14):0;if(!goal)return flagKind;const uint32_t at=(uint32_t)tx<<16|(uint16_t)ty,o=call(c,R32(R32(goal)),{goal,at});const bool ours=call(c,0x49158,{me,o})==0;
  if(defend)return ours?CUR_FLAG+1:CUR_FLAG_NOT;if(ours)return CUR_FLAG+3;return CUR_FLAG+(!fog||call(c,R32(R32(fog)),{fog,(uint32_t)X,(uint32_t)Y})?2:4);}
int hover(CPU*c,float bx,float by,float wx,float wy){if(hot.empty()&&!live())return CUR_ARROW;bool l=live();std::string top;if(!hot.empty())top=hot.back().win;
  int panel=-1;if(l){for(int i=2;i>=0&&panel<0;i--){if(i==2&&!paused())continue;Place r=place(i);bool in=bx>=r.x&&by>=r.y&&bx<r.x+r.w*r.s&&by<r.y+r.h*r.s;if(i==0&&in)in=landscape_?bx>=g_lw-r.cut:by<r.cut;if(in)panel=i;}}
  for(size_t i=hot.size();i--;){auto&h=hot[i];const std::string&nm=h.win;if(l?paused()&&nm.compare(0,10,"PausePanel"):nm!=top)continue;if(l&&panel>=0&&!nm.empty()&&nm.compare(0,10,"PausePanel")&&nm!="InfoPanel")continue;if(bx>=h.x0&&bx<h.x1&&by>=h.y0&&by<h.y1)return CUR_HAND;}
  if(!l||paused()||talking(c))return CUR_ARROW;if(panel>=0)return panel==1?CUR_MOVE:CUR_ARROW;
  uint32_t m=mission(),st=R32(m+0x12a68),vt=st?R32(st):0;if(vt<0xf7000||vt>0xfc000)return CUR_ARROW;
  // the red target only means "attack this": while placing an attack flag, or with a hero or a group chosen
  const bool placing=vt==0xf8a64,hero=vt==0xf89f4;const int none=placing?flagKind:CUR_ARROW;
#ifdef ROBO_TEST
  if(g_verbose){static uint32_t k=0;if(k!=vt)logf_("pointer state %x",k=vt);}
#endif
  uint32_t v=m+160;float W=g_lh,H=g_lw,cx,cy;if(!landscape_)std::swap(W,H);viewCentre(v,cx,cy);int X=(int)lrintf(cx+(wx-W/2)*g_zoom),Y=(int)lrintf(cy+(wy-H/2)*g_zoom);if(X<lim[0]||Y<lim[1]||X>=lim[2]||Y>=lim[3])return none;
  static uint32_t t=0;if(!t)t=gmalloc(32);call(c,0x5602c,{st,(uint32_t)X,(uint32_t)Y,t});uint32_t me=call(c,0x41c54,{}),u=R32(t),b=R32(t+8),d=R32(t+16),p=R32(t+24),own=u?R32(u+780):b?R32(b+48):p?R32(p+40):0;
  const bool enemy=own&&own!=me&&(u||b)&&call(c,0x49158,{me,own})==1;if(enemy&&(hero||(!chosen.empty()&&!placing)))return CUR_ENEMY;
  if(placing)return onto(c,X,Y,flagKind==CUR_DEFEND);
  if(!u&&!b&&!p&&!d)return none;if(own==me)return p&&!u&&!b?CUR_BUILD:CUR_HAND;return CUR_LOOK;}
// ---- PC: drag a box with the left button to choose robots, right click sends them (see newmode.cpp)
uint32_t cmd_world();uint32_t unit_of(CPU*,uint32_t);uint32_t unit_job(uint32_t);int unit_kind(CPU*,uint32_t);bool units_can_command();void units_command(CPU*,uint32_t,const std::vector<uint32_t>&,int);   // 0 walk, 1 walk to an enemy, 2 fight everything on the way
static void whole_group(CPU*);
// the battlefield itself is under bx,by (no button, panel or message), and a box may start there
// (phones: everything below, or right of, the strip with the panels)
bool field_area(CPU*c,float,float by){return live()&&!paused()&&!talking(c)&&by>=hud();}
// two fingers put down at once can't mean a button: a corner of their box may lie on one
bool box_free(CPU*c,float bx,float by){if(!field_area(c,bx,by)||!units_can_command())return false;uint32_t st=R32(mission()+0x12a68);return (st?R32(st):0)!=0xf8a64;}
bool field_free(CPU*c,float bx,float by){if(!field_area(c,bx,by)||!units_can_command())return false;if(g_pc)for(int i=1;i>=0;i--){Place r=place(i);bool in=bx>=r.x&&by>=r.y&&bx<r.x+r.w*r.s&&by<r.y+r.h*r.s;if(i==0&&in)in=landscape_?bx>=g_lw-r.cut:by<r.cut;if(in)return false;}
  for(auto&h:hot){if(!h.win.empty()&&h.win.compare(0,10,"PausePanel")&&bx>=h.x0&&bx<h.x1&&by>=h.y0&&by<h.y1){if(g_verbose)logf_("button %s/%s",h.win.c_str(),h.name.c_str());return false;}}
  uint32_t st=R32(mission()+0x12a68),vt=st?R32(st):0;return vt!=0xf8a64;}               // not while an Action or Defend flag is being placed
bool hero_chosen(){uint32_t m=mission(),st=m?R32(m+0x12a68):0;return st&&R32(st)==0xf89f4;}
// window position (game units from the corner) <-> battlefield pixels
// W/2,H/2 is where the field's centre is on the screen: on phones the strip pushes it aside (0: strip on the right, 1: left, 3: top, 2: bottom)
bool field_view(float&cx,float&cy,float&W,float&H,float&z){if(!live())return false;viewCentre(mission()+160,cx,cy);W=g_lh+(orient_&1?hud():-hud());H=g_lw;if(!landscape_)std::swap(W,H);z=g_zoom;return true;}
static void let_go();
void choose_box(CPU*c,float ax,float ay,float bx,float by){chosen.clear();let_go();float cx,cy,W,H,z;if(!field_view(cx,cy,W,H,z)||!cmd_world())return;if(ax>bx)std::swap(ax,bx);if(ay>by)std::swap(ay,by);
  float x0=cx+(ax-W/2)*z-10,x1=cx+(bx-W/2)*z+10,y0=cy+(ay-H/2)*z-10,y1=cy+(by-H/2)*z+10;uint32_t me=call(c,0x41c54,{}),w=cmd_world();static uint32_t t=0;if(!t)t=gmalloc(8);
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=me)continue;uint32_t j=unit_job(u);
#ifdef ROBO_TEST
    if(getenv("UNITLOG")){std::string q;uint32_t kb=R32(u+0x24);for(uint32_t p=R32(kb+0x20);p<R32(kb+0x24)&&p<R32(kb+0x20)+40;p+=4){char y[16];snprintf(y,16," %x",R32(R32(p)));q+=y;}logf_("UNIT %x kind %d at %d,%d jobs%s",u,(int)call(c,0x4fe7c,{R32(u+0x2c)}),(int)R32(u+0x58),(int)R32(u+0x5c),q.c_str());}
#endif
    if(!j||j==0xf7f3c)continue;float X=(float)(int)R32(u+0x58),Y=(float)(int)R32(u+0x5c);if(X<x0||X>x1||Y<y0||Y>y1)continue;call(c,0x4bf50,{t,u});chosen.push_back(R32(t));if(chosen.size()>=60)break;}whole_group(c);}
// one of a group (Sergeant Payne's) means all of it: it moves as one
static void whole_group(CPU*c){static uint32_t t=0;if(!t)t=gmalloc(8);std::set<uint32_t> g;auto rec=[](uint32_t u){return unit_job(u)==0xf7f00?R32(R32(R32(u+0x24)+0x20)):0;};for(uint32_t h:chosen){uint32_t u=unit_of(c,h);if(u&&rec(u))g.insert(rec(u));}if(g.empty())return;uint32_t w=cmd_world(),me=call(c,0x41c54,{});
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u}))if(R32(u+780)==me&&g.count(rec(u))){call(c,0x4bf50,{t,u});uint32_t h=R32(t);if(std::find(chosen.begin(),chosen.end(),h)==chosen.end())chosen.push_back(h);}}
void choose_none(){chosen.clear();}
// the free spot in the options, beside the "Cursor" box, for the button to the hotkeys (PC). In the game's own picture
bool options_spot(float*r){const Hot*b=nullptr,*e=nullptr,*k=nullptr;for(auto&h:hot)if(h.win=="MessageBox")return false;for(auto&h:hot)if(h.win=="OptionsMenu"){if(h.name=="BUTTON_VIBRO")b=&h;if(h.name=="BUTTON_ERASE")e=&h;if(h.name=="BUTTON_BACK")k=&h;}if(!g_pc||!b||!e||!k)return false;const bool side=fabsf(k->x0-e->x0)<fabsf(k->y0-e->y0);   // the two buttons at the bottom tell which way up the picture is
  const float L=92,H=34;if(side){const float m=(b->x0+b->x1)/2;r[0]=m-H/2;r[2]=m+H/2;r[3]=e->y1-10;r[1]=r[3]-L;}else{const float m=(b->y0+b->y1)/2;r[1]=m-H/2;r[3]=m+H/2;r[2]=e->x1-6;r[0]=r[2]-L;}return true;}
static void mark(CPU*c,int X,int Y,bool red){static uint32_t at=0;if(!at)at=gmalloc(8);W32(at,(uint32_t)X);W32(at+4,(uint32_t)Y);if(R32(0xf74f0))call(c,0x76298,{R32(0xf74f0),red?1u:0u,at});}
bool send_chosen(CPU*c,float wx,float wy){std::vector<uint32_t> v;for(uint32_t h:chosen)if(unit_of(c,h))v.push_back(h);chosen=v;float cx,cy,W,H,z;if(v.empty()||!field_view(cx,cy,W,H,z))return false;int X=(int)lrintf(cx+(wx-W/2)*z),Y=(int)lrintf(cy+(wy-H/2)*z);if(X<lim[0]||Y<lim[1]||X>=lim[2]||Y>=lim[3])return true;
  // an enemy there? Then it's an attack: the red mark instead of the green, and medics go back to healing
  uint32_t me=call(c,0x41c54,{}),w=cmd_world();bool foe=false;for(uint32_t u=call(c,0x52e7c,{w+700});u&&!foe;u=call(c,0x52ee8,{w+700,u})){int dx=(int)R32(u+0x58)-X,dy=(int)R32(u+0x5c)-12-Y;if(dx*dx+dy*dy<18*18&&call(c,0x49158,{R32(u+780),me})==1)foe=true;}
  if(!foe)for(uint32_t b=call(c,0x3e1b0,{w+836});b&&!foe;b=call(c,0x3e1b8,{w+836,b})){const int dx=(int)R32(b+96)-X,dy=(int)R32(b+100)-Y;if(dx*dx+dy*dy<40*40&&call(c,0x49158,{R32(b+48),me})==1&&call(c,R32(R32(b)+0x10),{b,R32(unit_of(c,v[0])+0x2c)}))foe=true;}
  units_command(c,(uint32_t)(X>>4)<<16|(uint16_t)(Y>>4),v,foe);mark(c,X,Y,foe);return true;}
// ---- attack move: a button next to Action, Defend and Clear (or a key), then a click on the ground
static int armed=0;   // 1: the attack, 2: a hero's ability
static uint32_t heroUnit(CPU*);
static std::vector<uint32_t> fighters(CPU*c){std::vector<uint32_t> v;for(uint32_t h:chosen)if(unit_of(c,h))v.push_back(h);if(v.empty()&&hero_chosen())if(uint32_t h=heroUnit(c))v.push_back(h);return v;}
bool attack_can(CPU*c){return live()&&!R8(mission()+0x1292c)&&!paused()&&!talking(c)&&units_can_command()&&(!chosen.empty()||hero_chosen());}
void attack_arm(CPU*c,bool on){armed=on&&attack_can(c);}bool attack_lit(){return armed==1;}bool attack_armed(CPU*c){if(armed&&!attack_can(c))armed=0;return armed!=0;}
// its place in the game's own picture: left of the Action button, as far as Defend is right of it
static float stepX=0,stepY=0;   // from one of those buttons to the next: which way "right" is, for the phone may be held either way round
bool attack_spot(CPU*c,float*r){if(!attack_can(c))return false;static float was[4];float&px=stepX,&py=stepY;static bool land=false,have=false;const Hot*a=nullptr,*d=nullptr;for(auto&h:hot)if(h.win=="FlagButtons"){if(h.name=="Action")a=&h;if(h.name=="Defend")d=&h;}
  if(a&&d){px=d->x0-a->x0;py=d->y0-a->y0;was[0]=a->x0;was[1]=a->y0;was[2]=a->x1;was[3]=a->y1;have=true;land=landscape_;}if(!have||land!=landscape_)return false;for(int i=0;i<4;i++)r[i]=was[i]-(i&1?py:px);return true;}
// ---- what the heroes in a selection can do: the same buttons as when one of them is clicked on, hero after hero
struct Able{uint32_t h;int idx,kind;};static Able aim{0,0,0};bool leader(CPU*,uint32_t);
static std::vector<Able> ables(CPU*c){std::vector<Able> v;if(chosen.empty()||!attack_can(c))return v;static const std::vector<int> can[7]={{},{0,2},{3},{5,6},{0,8},{7},{5,4}};std::vector<std::pair<int,uint32_t>> hs;
  for(uint32_t h:chosen){uint32_t u=unit_of(c,h);if(!u)continue;const int k=unit_kind(c,u);if(k>=1&&k<=6)hs.push_back({k,h});}std::sort(hs.begin(),hs.end());for(auto&p:hs)for(int i:can[p.first])if(v.size()<8)v.push_back({p.second,i,p.first});return v;}
// where they are in the game's own picture, how they look (0 usual, 1 lit, 2 not now) and which picture they show:
// a column of the game's sheet, or 10 heal, 11 speed. own: the button is the game's, we only paint it
struct AbleView{float r[4];int icon,look;bool own;};
static int pictureOf(CPU*c,int idx,int kind,uint32_t u){static const int col[]={-1,-1,1,6,0,-1,7,8,2};if(idx==0)return kind==1?10:11;if(idx==5)return (u&&R8(R32(u+0x2c))?5:4)+(kind==6?12:0);return col[idx];}
void able_views(CPU*c,std::vector<AbleView>&out){out.clear();if(!live()||paused()||talking(c))return;
  if(hero_chosen()){const uint32_t e=heroUnit(c),u=e?unit_of(c,e):0;if(!u)return;for(auto&h:hot){if(h.win!="HeroSelectedState")continue;const bool squad=h.name=="FormSquad",eye=!h.name.compare(0,7,"Stealth");if((!squad||!leader(c,u))&&!eye)continue;bool twice=false;for(auto&q:out)twice|=q.r[0]==h.x0&&q.r[1]==h.y0;if(twice)continue;const int i=squad?0:5;out.push_back({{h.x0,h.y0,h.x1,h.y1},pictureOf(c,i,unit_kind(c,u),u),call(c,0x5259c,{u,(uint32_t)i})?0:2,true});}return;}
  auto v=ables(c);float a[4];if(v.empty()||!attack_spot(c,a))return;
  // along the bottom edge: left of the attack button if they fit there, otherwise a row higher, in the middle. Measured from the left and from the bottom as you see it
  const bool l=landscape_,turned=l?stepY<0:stepX<0,low=l?a[0]<g_lw/2.f:a[1]<g_lh/2.f;const float width=l?(float)g_lh:(float)g_lw,deep=l?(float)g_lw:(float)g_lh,end=l?(turned?width-a[3]:a[1]):(turned?width-a[2]:a[0]),high=l?(low?a[2]:deep-a[0]):(low?a[3]:deep-a[1]);
  const float left=l&&g_pc?place(1).w*place(1).s+10:4,right=end-6;int gaps=0;for(size_t i=1;i<v.size();i++)gaps+=v[i].h!=v[i-1].h;const float n=(float)v.size(),gap=8;
  float size=std::min(48.f,(right-left-gap*(float)gaps)/n),x,up;if(size>=38){x=right-size*n-gap*(float)gaps;up=0;const float mid=width/2-(size*n+gap*(float)gaps)/2;if(mid<x)x=std::max(left,mid);}else{size=std::min(48.f,(width-8-gap*(float)gaps)/n);x=(width-size*n-gap*(float)gaps)/2;up=high+4;}
  for(size_t i=0;i<v.size();i++){if(i&&v[i].h!=v[i-1].h)x+=gap;const uint32_t u=unit_of(c,v[i].h);AbleView w;const float t0=turned?width-x-size:x,d0=low?up:deep-up-size;const int T=l?1:0,D=l?0:1;w.r[T]=t0;w.r[T+2]=t0+size;w.r[D]=d0;w.r[D+2]=d0+size;
    w.icon=pictureOf(c,v[i].idx,v[i].kind,u);w.own=false;w.look=armed==2&&aim.h==v[i].h&&aim.idx==v[i].idx?1:u&&call(c,0x5259c,{u,(uint32_t)v[i].idx})?0:2;out.push_back(w);x+=size;}}
static void able_order(CPU*c,const Able&a,uint32_t pos,uint32_t building){static uint32_t b=0;if(!b)b=gmalloc(40);const uint32_t none=0xffffu|(uint32_t)R16(0x103b22)<<16;W32(b,14);W32(b+4,pos);W32(b+8,(uint32_t)a.idx);W32(b+12,none);W32(b+16,a.h);W32(b+20,building?building:none);W32(b+24,0);call(c,0x684f0,{14,b,24});}
// the i-th of them: at once, or (anvil, false flag) with the next click on the ground
bool able_press(CPU*c,int i){auto v=ables(c);if(v.empty())return false;if(i>=(int)v.size())return true;const Able&a=v[(size_t)i];const uint32_t u=unit_of(c,a.h);if(!u)return true;
  if(!call(c,0x5259c,{u,(uint32_t)a.idx})){if(a.idx!=5)call(c,0x42250,{call(c,R32(R32(u)+0x3c),{u}),0x7e,0});return true;}
  if(a.idx==4||a.idx==6){if(armed==2&&aim.h==a.h&&aim.idx==a.idx)armed=0;else{aim=a;armed=2;}return true;}armed=0;able_order(c,a,~0u,0);return true;}
static bool able_send(CPU*c,int X,int Y){const uint32_t w=R32(0x103948)+836,me=call(c,0x41c54,{});uint32_t best=0;int bd=44*44;for(uint32_t b=call(c,0x3e1b0,{w});b;b=call(c,0x3e1b8,{w,b})){const int dx=(int)R32(b+96)-X,dy=(int)R32(b+100)-Y,d=dx*dx+dy*dy;if(d<bd&&call(c,0x49158,{R32(b+48),me})==1){bd=d;best=b;}}
  uint32_t pos=(uint32_t)(X>>4)<<16|(uint16_t)(Y>>4),bh=0;if(best){static uint32_t t=0;if(!t)t=gmalloc(8);pos=call(c,0x3a75c,{best});call(c,0x3a54c,{t,best});bh=R32(t);}able_order(c,aim,pos,bh);mark(c,X,Y,true);return true;}
bool attack_send(CPU*c,float wx,float wy){std::vector<uint32_t> v=fighters(c);const int what=armed;armed=0;float cx,cy,W,H,z;if(v.empty()||!field_view(cx,cy,W,H,z))return false;int X=(int)lrintf(cx+(wx-W/2)*z),Y=(int)lrintf(cy+(wy-H/2)*z);if(X<lim[0]||Y<lim[1]||X>=lim[2]||Y>=lim[3])return true;if(what==2)return able_send(c,X,Y);units_command(c,(uint32_t)(X>>4)<<16|(uint16_t)(Y>>4),v,2);mark(c,X,Y,true);return true;}
// every fighting robot and hero there is, wherever they are
void choose_all(CPU*c){if(!live()||paused()||talking(c)||!units_can_command()||!cmd_world())return;const uint32_t me=call(c,0x41c54,{}),w=cmd_world();static uint32_t t=0;if(!t)t=gmalloc(8);std::vector<uint32_t> v;
  for(uint32_t u=call(c,0x52e7c,{w+700});u&&v.size()<300;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=me)continue;uint32_t j=unit_job(u);if(!j||j==0xf7f3c)continue;call(c,0x4bf50,{t,u});v.push_back(R32(t));}
  if(!v.empty())chosen=v;}
// ---- control groups (PC): Ctrl and a digit remembers who is chosen, the digit alone chooses them again, twice quickly also looks at them
static bool freshBattle=false;   // set as a battle begins, see defeat_text
static std::vector<uint32_t> groups[10];static void let_go();
void groups_clear(){freshBattle=true;for(auto&g:groups)g.clear();}
static std::vector<uint32_t> fighters(CPU*);
static bool group_ready(CPU*c){return g_pc&&live()&&!paused()&&!talking(c)&&!R8(mission()+0x1292c)&&cmd_world();}
static void group_prune(CPU*c){if(!cmd_world())return;const uint32_t me=call(c,0x41c54,{});for(auto&g:groups)for(size_t i=0;i<g.size();){const uint32_t u=unit_of(c,g[i]);if(u&&R32(u+780)==me)i++;else g.erase(g.begin()+(long)i);}}
void group_set(CPU*c,int k){if(!group_ready(c)||k<0||k>9)return;auto v=fighters(c);if(!v.empty())groups[k]=v;}
void group_pick(CPU*c,int k){if(!group_ready(c)||k<0||k>9||!units_can_command())return;group_prune(c);if(groups[k].empty())return;static int last=-1;static uint64_t at=0;const bool again=last==k&&now_ns()-at<450000000ull;last=k;at=now_ns();
  let_go();chosen=groups[k];whole_group(c);armed=0;
  if(again){long x=0,y=0;int n=0;for(uint32_t h:chosen)if(uint32_t u=unit_of(c,h)){x+=(int)R32(u+0x58);y+=(int)R32(u+0x5c);n++;}if(!n)return;x/=n;y/=n;long bx=x,by=y,bd=1l<<60;for(uint32_t h:chosen)if(uint32_t u=unit_of(c,h)){const long X=(int)R32(u+0x58),Y=(int)R32(u+0x5c),d=(X-x)*(X-x)+(Y-y)*(Y-y);if(d<bd){bd=d;bx=X;by=Y;}}   /* the robot in the middle, should they stand far apart */
    call(c,0x58380,{mission()+52,(uint32_t)bx,(uint32_t)by});g_camx=g_camy=0;}}
// what the signs in the corner show: digit, the kind most of them are (0-3 robots, 10 + hero), how many, chosen now
void group_views(CPU*c,std::vector<std::array<int,4>>&out){out.clear();if(!group_ready(c))return;bool any=false;for(auto&g:groups)any|=!g.empty();if(!any)return;group_prune(c);std::vector<uint32_t> now=chosen;std::sort(now.begin(),now.end());
  for(int i=1;i<=10;i++){const auto&g=groups[i%10];if(g.empty())continue;std::map<int,int> n;for(uint32_t h:g){const uint32_t u=unit_of(c,h);const int k=unit_kind(c,u);n[k>=1&&k<=6?10+k:(int)(call(c,0x4fe34,{u+0x2bc})&3)]++;}int best=0,most=0;for(auto&e:n)if(e.second>=most){most=e.second;best=e.first;}auto s=g;std::sort(s.begin(),s.end());out.push_back({i%10,best,(int)g.size(),s==now});}}
struct Press{std::string name;int stage;uint64_t at;float x,y;};static std::vector<Press> presses;static std::string pendingBuild;static bool tapEl(CPU*,uint32_t);   // the Build button wasn't there yet: press it on the next frame
static const Hot*button(const std::string&win,const char*name){for(size_t i=hot.size();i--;)if(hot[i].win==win&&hot[i].name==name)return &hot[i];return nullptr;}
static void press(const char*name){if(presses.size()<12)presses.push_back({name,0,now_ns(),0,0});}
// a plain click on one of your own fighting robots or heroes chooses it alone, also in front of a building. true: one was there.
// Whoever stands furthest in front counts; what is clickable is as large as the robot
bool choose_at(CPU*c,float wx,float wy){float cx,cy,W,H,z;if(!field_view(cx,cy,W,H,z)||!cmd_world())return false;float X=cx+(wx-W/2)*z,Y=cy+(wy-H/2)*z;uint32_t me=call(c,0x41c54,{}),w=cmd_world(),best=0;int by=0;
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=me)continue;uint32_t j=unit_job(u);if(j==0xf7f3c||!j)continue;const int k=unit_kind(c,u);const float hw=k?22.f:16.f,up=k?46.f:36.f,dx=(int)R32(u+0x58)-X,dy=Y-(int)R32(u+0x5c);if(fabsf(dx)>hw||dy>8||dy<-up)continue;if(!best||(int)R32(u+0x5c)>by){by=(int)R32(u+0x5c);best=u;}}
  if(!best)return false;const int k=unit_kind(c,best);static const char*const NAME[]={"","HeroSergeant","HeroCommando","HeroScout","HeroGeneral","HeroPyro","HeroSniper"};
  if(k){if(k>6||!button("MissionMap",NAME[k])||!presses.empty())return false;chosen.clear();press(NAME[k]);return true;}
  chosen.clear();let_go();static uint32_t t=0;if(!t)t=gmalloc(8);call(c,0x4bf50,{t,best});chosen={R32(t)};whole_group(c);return true;}
// a hero is chosen and one of his abilities waits for its target
static uint32_t heroState(){return hero_chosen()?R32(mission()+0x12a68):0;}
bool hero_aiming(){const uint32_t s=heroState();return s&&R8(s+0x38);}
void hero_aim_off(){if(const uint32_t s=heroState())W8(s+0x38,0);}
// PC: the left button only chooses. With a hero chosen the game would send him to the clicked place: let go of him first, then click
void click_away(CPU*c,float bx,float by){(void)c;if(!presses.empty())return;let_go();presses.push_back({"@TAP",0,now_ns(),bx,by});}
// PC: right click on a robot in a building's menu takes one of them off the list again
static std::string pendingCancel;
// anywhere else with a building open: take back what is being made, or, if there is nothing, let go of the building
bool building_cancel(CPU*c){if(!live()||paused()||talking(c)||!chosen.empty())return false;std::string win;const Hot*queued=nullptr;bool counts=false;for(auto&h:hot)if(buildMenu(h.win)){win=h.win;const uint32_t n=R32(h.b+0x48);if(h.name=="Build"||h.name=="Cancel"||n<'0'||n>'9')continue;counts=true;/* how many are ordered stands on the button; the lit one first */if(n>'0'&&(!queued||R8(h.b+0x34)))queued=&h;}
  if(win.empty())return false;const Hot*x=button(win,"Cancel");if(x&&!counts&&!R8(x->b+0x34)){tapEl(c,x->b);return true;}if(x&&queued){const uint32_t a=queued->b,b=x->b;tapEl(c,a);tapEl(c,b);return true;}if(presses.empty()&&button("MissionMap","Clear"))press("Clear");return true;}
bool queue_cancel(CPU*c,float bx,float by){if(!live()||paused()||talking(c))return false;for(size_t i=hot.size();i--;){const Hot h=hot[i];if(!buildMenu(h.win)||bx<h.x0||by<h.y0||bx>=h.x1||by>=h.y1)continue;if(h.name=="Build")return true;tapEl(c,h.b);if(h.name!="Cancel"){if(const Hot*b=button(h.win,"Cancel"))tapEl(c,b->b);else pendingCancel=h.win;}return true;}return false;}
// where the chosen ones are now, in window game units
void chosen_marks(CPU*c,std::vector<float>&out){out.clear();float cx,cy,W,H,z;if(chosen.empty()||!field_view(cx,cy,W,H,z)){if(!live())chosen.clear();return;}if(paused())return;for(uint32_t h:chosen){uint32_t u=unit_of(c,h);if(!u)continue;out.push_back(W/2+((int)R32(u+0x58)-cx)/z);out.push_back(H/2+((int)R32(u+0x5c)-cy)/z);}out.push_back(z);}
// The rings under them lie on the ground: they are drawn after the map and before everything that stands on it
void gl_ground(const uint8_t*,int,int,const std::vector<std::array<float,4>>&);
extern "C" void g_9aeb8(CPU*);OVERRIDE(9aeb8){const uint32_t a=A0;if(!chosen.empty()&&live()&&cmd_world()){
  // the ring is drawn as pixel art, 32 x 16 game pixels, each blown up 4 times, with a dark rim like the game's own marks
  static std::vector<uint8_t> ring;const int PW=32,PH=16,K=4,RW=PW*K,RH=PH*K;if(ring.empty()){std::vector<uint8_t> p((size_t)PW*PH,0);for(int y=0;y<PH;y++)for(int x=0;x<PW;x++){float dx=(x+.5f-PW/2.f)/(PW/2.f),dy=(y+.5f-PH/2.f)/(PH/2.f),d=sqrtf(dx*dx+dy*dy);
      if(d<=1.f&&d>.80f)p[(size_t)(y*PW+x)]=1;}for(int y=0;y<PH;y++)for(int x=0;x<PW;x++)if(!p[(size_t)(y*PW+x)])for(int k=0;k<4;k++){int X=x+(k==0)-(k==1),Y=y+(k==2)-(k==3);if(X>=0&&Y>=0&&X<PW&&Y<PH&&p[(size_t)(Y*PW+X)]==1){p[(size_t)(y*PW+x)]=2;break;}}
    ring.assign((size_t)RW*RH*4,0);for(int y=0;y<RH;y++)for(int x=0;x<RW;x++){int v=p[(size_t)((y/K)*PW+x/K)];uint8_t*q=&ring[(size_t)(y*RW+x)*4];if(v==1){q[0]=110;q[1]=255;q[2]=70;q[3]=255;}else if(v==2){q[0]=10;q[1]=50;q[2]=10;q[3]=150;}}}
  std::vector<std::array<float,4>> at;for(uint32_t h:chosen){const uint32_t u=unit_of(c,h);if(!u)continue;const float X=(float)(int)R32(u+0x58),Y=(float)(int)R32(u+0x5c)+3;at.push_back({X-16,Y-8,X+16,Y+8});}gl_ground(ring.data(),RW,RH,at);}
  A0=a;g_9aeb8(c);}
// own robots that a hero has just healed (1) or made fast (2): what, x, y in window game units; the zoom at the end
int hero_sign(CPU*,uint32_t);
void hero_signs(CPU*c,std::vector<float>&out){out.clear();float cx,cy,W,H,z;if(!live()||paused()||!cmd_world()||!field_view(cx,cy,W,H,z))return;const uint32_t w=cmd_world(),me=call(c,0x41c54,{});
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=me)continue;const int k=hero_sign(c,u);if(!k)continue;out.push_back((float)k);out.push_back(W/2+((int)R32(u+0x58)-cx)/z);out.push_back(H/2+((int)R32(u+0x5c)-cy)/z);}if(!out.empty())out.push_back(z);}
// The X at the right edge belongs to the game, which shows it while it has something chosen itself. Show it for our choice too
static uint32_t mapEl(const char*name){uint32_t st=R32(mission()+0x12a68),ui=st?R32(st+0x30):0;if(!ui)return 0;uint32_t head=R32(ui+0x2d70);int k=0;if(head)for(uint32_t n=R32(head);n&&n!=head&&k<80;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e||!R32(e+0x28)||strcmp(gs(R32(e+0x28)),name))continue;Win*w=winof(R32(e+0x30));if(w&&w->name=="MissionMap")return e;}return 0;}
static uint32_t clearEl(){return mapEl("Clear");}
// the big "Defeat" stays for five seconds, then whoever watches the others play on can see the battlefield
// The game switches it on again with every step, so from then on the switch itself (0: show) does nothing for it
static uint32_t gone=0;extern "C" void g_bb424(CPU*);OVERRIDE(bb424){if(gone&&A0==gone)A1=1;g_bb424(c);}
static void defeat_text(){static uint32_t of=0;static uint64_t since=0;if(freshBattle){freshBattle=false;since=0;gone=0;}if(!live()){gone=0;return;}const uint32_t e=mapEl("Defeat");if(!e)return;if(of!=e){of=e;since=0;gone=0;}if(R8(e+0x24))return;const uint64_t t=now_ns();if(!since){since=t;if(g_verbose)logf_("defeat text on");}if(t-since>5000000000ull){if(g_verbose&&!gone)logf_("defeat text off");gone=e;W8(e+0x24,1);}}

void chosen_x(CPU*c){static uint32_t ours=0,state=0;defeat_text();if(!live()){ours=0;return;}{static bool had=false;const bool h=hero_chosen();if(h&&!had)chosen.clear();had=h;}   /* a hero's picture was clicked: from now on it is only about him */
  for(size_t i=0;i<chosen.size();)if(unit_of(c,chosen[i]))i++;else chosen.erase(chosen.begin()+(long)i);
  uint32_t st=R32(mission()+0x12a68);if(ours&&state!=(st?R32(st):0))ours=0;if(chosen.empty()&&!ours)return;uint32_t e=clearEl();if(!e){ours=0;return;}
  if(!chosen.empty()){if(R8(e+0x24)){W8(e+0x24,0);ours=e;state=R32(st);}}else{if(ours==e)W8(e+0x24,1);ours=0;}}
// ---- keys that press buttons. They do it like a finger: down, a moment later up, so everything sounds and moves as usual
void touch_event(CPU*c,int phase,float x,float y);
static void let_go(){if(chosen.empty()&&button("MissionMap","Clear")&&presses.empty())press("Clear");}   // of what the game itself has open: a building's menu, a hero
static const Hot*button(const std::string&name){for(size_t i=hot.size();i--;)if(hot[i].mission&&hot[i].name==name)return &hot[i];return nullptr;}
bool on_clear(float bx,float by){const Hot*h=button("MissionMap","Clear");return h&&bx>=h->x0&&bx<h->x1&&by>=h->y0&&by<h->y1;}
static uint32_t ownHQ(CPU*c);
void keys_poll(CPU*c){if(!pendingCancel.empty()){std::string w=pendingCancel;pendingCancel.clear();if(const Hot*b=button(w,"Cancel"))tapEl(c,b->b);}if(!pendingBuild.empty()){std::string w=pendingBuild;pendingBuild.clear();if(const Hot*b=button(w,"Build"))tapEl(c,b->b);}if(presses.empty())return;uint64_t t=now_ns();Press&p=presses[0];if(p.stage==1){if(t-p.at>60000000ull){touch_event(c,3,p.x,p.y);p.stage=2;p.at=t;}return;}
  if(p.stage==2){if(t-p.at>50000000ull)presses.erase(presses.begin());return;}if(!live()||paused()||talking(c)||t-p.at>600000000ull){presses.clear();return;}
  if(p.name=="@HQ"){uint32_t b=ownHQ(c);if(!b){presses.clear();return;}if(t-p.at<40000000ull)return;float cx,cy;viewCentre(mission()+160,cx,cy);float W=g_lh,H=g_lw;if(!landscape_)std::swap(W,H);float x=W/2+(S32(b+96)-cx)/g_zoom,y=H/2+(S32(b+100)-cy)/g_zoom;p.x=landscape_?H-y:x;p.y=landscape_?x:y;}
  else if(p.name=="@TAP"){if(t-p.at<40000000ull)return;}
  else{const Hot*h=button(p.name);if(!h)return;p.x=(h->x0+h->x1)/2;p.y=(h->y0+h->y1)/2;}p.stage=1;p.at=t;touch_event(c,0,p.x,p.y);}
// what the open menu offers, from left to right, the lowest row first. win: the menu
static std::vector<const Hot*> offers(std::string&win){std::vector<const Hot*> v;for(auto&h:hot){if(h.name.empty()||!(buildMenu(h.win)||h.win=="HeroSelectedState"))continue;if(h.name=="Build"||h.name=="Cancel")continue;win=h.win;v.push_back(&h);}
  // the same button can be listed twice, and rows must be told apart first: lowest row first, then left to right, always the same way
  {std::vector<const Hot*> u;std::set<uint32_t> seen;for(auto*h:v)if(seen.insert(h->b).second)u.push_back(h);v=u;}
  bool l=landscape_;auto Y=[l](const Hot*a){return l?-a->x0:a->y0;};auto X=[l](const Hot*a){return l?a->y0:a->x0;};
  std::stable_sort(v.begin(),v.end(),[&](const Hot*a,const Hot*b){return Y(a)>Y(b);});std::vector<int> row(v.size(),0);for(size_t i=1;i<v.size();i++)row[i]=row[i-1]+(Y(v[i-1])-Y(v[i])>12?1:0);
  std::vector<size_t> ix(v.size());for(size_t i=0;i<ix.size();i++)ix[i]=i;std::stable_sort(ix.begin(),ix.end(),[&](size_t a,size_t b){if(row[a]!=row[b])return row[a]<row[b];return X(v[a])<X(v[b]);});
  std::vector<const Hot*> o;for(size_t i:ix)o.push_back(v[i]);return o;}
// Z X C V B N: the first to sixth of them. false = no such menu is open
// The key goes straight to the menu's own button code, the same call a finger's release makes, so nothing waits for animations
// and quick presses can't trip over each other. Units are ordered at once; a building is shown first and made on the second press.
static bool tapEl(CPU*c,uint32_t el){uint32_t st=R32(mission()+0x12a68);if(!st||!el)return false;call(c,R32(R32(st)+8),{st,R32(st+0x30),el});return true;}
bool key_offer(CPU*c,int k){if(!live()||paused()||talking(c))return false;if(able_press(c,k))return true;std::string win;auto v=offers(win);if(win.empty())return false;if(k>=(int)v.size())return false;std::string n=v[(size_t)k]->name;
  if(g_verbose){std::string all;for(auto*h:v)all+=" "+h->name;logf_("key %d in %s:%s",k,win.c_str(),all.c_str());}
  static std::string last;static uint64_t at=0;bool again=last==n&&now_ns()-at<4000000000ull;last=n;at=now_ns();tapEl(c,v[(size_t)k]->b);if(win=="HeroSelectedState")return true;
  if(win=="ConstrSlotState"&&!again)return true;
  const Hot*b=button(win,"Build");if(b)tapEl(c,b->b);else pendingBuild=win;return true;}
static std::vector<const Hot*> heroButtons();
// which keys go with which buttons right now, for the letters drawn on them (PC). Rectangles in the game's own picture
void key_labels(CPU*c,std::vector<std::pair<std::string,std::array<float,4>>>&out){out.clear();if(!g_pc||!live()||paused()||talking(c))return;std::string win;auto v=offers(win);
  for(size_t i=0;i<v.size()&&i<6;i++)out.push_back({hk_short(hk(HK_SLOT+(int)i)),{v[i]->x0,v[i]->y0,v[i]->x1,v[i]->y1}});
  auto hv=heroButtons();for(size_t i=0;i<hv.size()&&i<2;i++)out.push_back({hk_short(hk(HK_HERO1+(int)i)),{hv[i]->x0,hv[i]->y0,hv[i]->x1,hv[i]->y1}});
  {std::vector<AbleView> av;able_views(c,av);for(size_t i=0;i<av.size()&&i<6;i++)if(!av[i].own)out.push_back({hk_short(hk(HK_SLOT+(int)i)),{av[i].r[0],av[i].r[1],av[i].r[2],av[i].r[3]}});}
  float r[4];if(attack_spot(c,r))out.push_back({hk_short(hk(HK_ATTACK)),{r[0],r[1],r[2],r[3]}});}
// 1, 2: the heroes on the left edge, from top to bottom
// The game lines the portraits up by kind of hero, not by when they came, so 1 and 2 follow the order they first appeared in
static std::vector<std::string> heroOrder;
static std::vector<const Hot*> heroButtons(){std::vector<const Hot*> v;std::set<std::string> seen;for(auto&h:hot)if(h.win=="MissionMap"&&!h.name.compare(0,4,"Hero")&&seen.insert(h.name).second)v.push_back(&h);
  if(v.empty())return v;
  for(size_t i=0;i<heroOrder.size();){bool on=false;for(auto*h:v)on|=heroOrder[i]==h->name;if(on)i++;else heroOrder.erase(heroOrder.begin()+(long)i);}
  for(auto*h:v){const std::string&n=h->name;if(std::find(heroOrder.begin(),heroOrder.end(),n)==heroOrder.end())heroOrder.push_back(n);}
  std::vector<const Hot*> o;for(auto&n:heroOrder)for(auto*h:v)if(n==h->name){o.push_back(h);break;}return o;}
bool key_hero(CPU*c,int k){if(!live()||paused()||talking(c))return false;auto v=heroButtons();if(k<(int)v.size())chosen.clear();if(k<(int)v.size())press(v[(size_t)k]->name.c_str());return true;}
// Action or Defend by key while the other one is about to be placed, or while something is chosen that hides the two buttons: close that first
static bool cmd_instead(const char*name){if(!live()||paused()||!presses.empty()||!strcmp(name,"ClearAll"))return false;const uint32_t st=R32(mission()+0x12a68),vt=st?R32(st):0;
  if(vt==0xf8a64&&flagKind==(strcmp(name,"Action")?CUR_DEFEND:CUR_ACTION))return true;if(!button("MissionMap","Clear"))return false;press("Clear");press(name);return true;}
// Escape: the X at the right edge, while there is one
bool key_close(CPU*c){if(!live()||paused()||talking(c))return false;if(attack_armed(c)){armed=0;return true;}bool had=!chosen.empty();chosen.clear();if(!button("MissionMap","Clear"))return had;if(presses.empty())press("Clear");return true;}
// H: look at the headquarters and choose it
static uint32_t ownHQ(CPU*c){uint32_t w=R32(0x103948),me=w?call(c,0x41c54,{}):0;if(!w)return 0;w+=836;for(uint32_t b=call(c,0x3e1b0,{w});b;b=call(c,0x3e1b8,{w,b}))if(call(c,0x3a4f8,{b})==1&&R32(b+48)==me)return b;return 0;}
bool key_hq(CPU*c){if(!live()||paused()||talking(c)||!presses.empty())return false;uint32_t b=ownHQ(c);if(!b)return false;chosen.clear();call(c,0x58380,{mission()+52,R32(b+96),R32(b+100)});g_camx=g_camy=0;if(button("MissionMap","Clear"))press("Clear");press("@HQ");return true;}   // with a hero chosen, a tap on the HQ would only send him there
// the hero the game itself has selected
static uint32_t heroUnit(CPU*c){uint32_t st=R32(mission()+0x12a68),w=cmd_world(),me=call(c,0x41c54,{});static uint32_t t=0;if(!t)t=gmalloc(8);if(!st||!w)return 0;
  for(uint32_t u=call(c,0x52e7c,{w+700});u;u=call(c,0x52ee8,{w+700,u})){if(R32(u+780)!=me||!unit_kind(c,u))continue;call(c,0x4bf50,{t,u});const uint32_t h=R32(t);for(uint32_t o=0;o<0x60;o+=4)if(R32(st+o)==u||R32(st+o)==h){if(g_verbose)logf_("hero %x is at state +%x",u,o);return h;}}
  if(g_verbose){std::string q;for(uint32_t o=0;o<0x60;o+=4){char z[12];snprintf(z,12," %x",R32(st+o));q+=z;}logf_("no hero in%s",q.c_str());}return 0;}
void dbg_hover(CPU*c,float bx,float by,float wx,float wy){if(mission()){uint32_t st0=R32(mission()+0x12a68);for(uint32_t off=0x20;off<0x60;off+=4){uint32_t ui=R32(st0+off);if(ui<0x1000000||ui>0x8000000)continue;uint32_t head=R32(ui+0x2d70);if(head<0x1000000||head>0x8000000)continue;int k=0;for(uint32_t n=R32(head);n&&n!=head&&k<60;n=R32(n),k++){uint32_t e=R32(n+0x88);if(!e)continue;Win*w=winof(R32(e+0x30));logf_("el +%x %x type %d %s %s hid %d rect %d %d %d %d",off,e,R32(n+0x8c),w?w->name.c_str():"?",R32(e+0x28)?gs(R32(e+0x28)):"-",R8(e+0x24),S32(e+4),S32(e+8),S32(e+12),S32(e+16));}}uint32_t w=R32(0x103948)+836;for(uint32_t b=call(c,0x3e1b0,{w});b;b=call(c,0x3e1b8,{w,b}))if(call(c,0x3a4f8,{b})==1){std::string t;for(int i=0;i<60;i++)t+=std::to_string(i*4)+":"+std::to_string((int)R32(b+4*i))+" ";logf_("HQ %x %s",b,t.c_str());}uint32_t v=mission()+160;logf_("view %d %d %d %d",S32(v),S32(v+4),S32(v+8),S32(v+12));}for(auto&h:hot){Win*w=winof(R32(h.b+0x30));logf_("hot %.0f,%.0f-%.0f,%.0f %s win %s press %d c %d %s",h.x0,h.y0,h.x1,h.y1,R32(h.b+0x28)?gs(R32(h.b+0x28)):"?",w?w->name.c_str():"?",R8(h.b+0x34),(int16_t)R16(h.b+44),bx>=h.x0&&bx<h.x1&&by>=h.y0&&by<h.y1?"<== MOUSE":"");}
  uint32_t m=mission();if(!m)return;uint32_t st=R32(m+0x12a68);logf_("state %x vt %x sel vt %x +14 %x",st,st?R32(st):0,R32(R32(st+4)),R32(R32(R32(st+4))+0x14));uint32_t v=m+160;float W=g_lh,H=g_lw;if(!landscape(c))std::swap(W,H);float cx,cy;viewCentre(v,cx,cy);int X=(int)(cx+(wx-W/2)*g_zoom),Y=(int)(cy+(wy-H/2)*g_zoom);static uint32_t t=0;if(!t)t=gmalloc(32);call(c,0x5602c,{st,(uint32_t)X,(uint32_t)Y,t});uint32_t me=call(c,0x41c54,{});logf_("map %d,%d -> %x %x %x %x me %x",X,Y,R32(t),R32(t+8),R32(t+16),R32(t+24),me);{uint32_t ww=R32(0x103948);logf_("players %x %x",call(c,0x4933c,{ww+292,0}),call(c,0x4933c,{ww+292,1}));}
  uint32_t P[8];uint32_t w=R32(0x103948);for(int i=0;i<4;i++)P[i]=call(c,0x4933c,{w+292,(uint32_t)i});for(int k=0;k<4;k++){uint32_t o=R32(t+8*k);if(!o)continue;std::string q;for(int a=0;a<1200;a+=4)for(int i=0;i<4;i++)if(P[i]&&R32(o+a)==P[i])q+=" +"+std::to_string(a)+"=P"+std::to_string(i);logf_("obj %d vt %x owners%s can %d",k,R32(o),q.c_str(),(int)call(c,R32(R32(R32(st+4))+0x14),{R32(st+4),t}));}}
