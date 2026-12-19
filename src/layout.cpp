// Any-aspect-ratio support. The game places everything on a 320x480 screen; these replace the few functions that know that.
// g_lw x g_lh is the game-unit size of the real screen held upright (never smaller than 320x480).
#include "rt.h"
#include <set>
// callers inside the world renderer only ask "could this be on screen?": answer for either orientation
float g_zoom=1,g_zoom_want=1; // how much more of the battlefield is shown than on the phone (PC: mouse wheel)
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
void ui_loaded(uint32_t p,uint32_t n){static uint32_t base=0,got=0;if(!got)base=p;got+=n;if(got!=153392)return;got=0;wins.clear();uint32_t o=base+4;for(uint32_t i=0;i<R32(base);i++){uint32_t sz=R32(o+8);std::string nm=gs(o+R32(o+4));wins.push_back({o,o+sz,nm,MIS.count(nm)!=0});o+=sz;}if(g_verbose)logf_("ui table at %x, %zu windows",base,wins.size());}
static Win*winof(uint32_t a){for(auto&w:wins)if(a>=w.a&&a<w.b)return &w;return nullptr;}
// element rectangle relative to the screen centre + edge anchors (1 left, 2 right, 4 top, 8 bottom) -> screen rectangle
OVERRIDE(bcf4c){uint32_t o=A0,r=A1,f=A3;bool up=(R32(c->r[13])&255)!=0;int cw=up?g_lw:g_lh,ch=up?g_lh:g_lw;Win*w=winof(r);
  int x1=S32(r),y1=S32(r+4),x2=S32(r+8),y2=S32(r+12);
  static std::map<uint64_t,int> seen;if(g_verbose&&!seen[((uint64_t)r<<8)|f|(up?128:0)]++)logf_("ui %s f%d up%d rect %d %d %d %d",w?w->name.c_str():"?",f,up,x1,y1,x2,y2);
  if(w&&w->mission){
    if(w->name=="CommonMissionUI"||w->name=="CommonInvertedMissionUI"){      // the four panels, in upright-phone space: HUD along the top edge, battlefield gets the rest
      if(y2-y1>=300){x1=0;x2=g_lw;y1=160;y2=g_lh;}else{x1+=g_lw/2;x2+=g_lw/2;y1+=240;y2+=240;}
      W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
    x1+=160;x2+=160;y1+=240;y2+=240;                                         // contents: measured from the panel's own top left
    if(w->name!="InfoPanel"&&w->name!="Minimap"&&w->name!="PausePanelSP"&&w->name!="PausePanelMP"){
      int fw=up?g_lw:g_lh-160,fh=up?g_lh-160:g_lw,ex=fw-320,ey=fh-320;        // battlefield is fw x fh instead of 320x320
      int cx=(x1+x2)/2,cy=(y1+y2)/2;
      if(w->name=="DIALOG_Tutorial"){x1+=ex/2;x2+=ex/2;y1+=ey/2;y2+=ey/2;}     // framed picture with its text: keep together
      else if(x1==0&&y1==0&&x2==320&&y2==320&&w->name.compare(0,6,"DIALOG")==0){float k=std::max(fw,fh)/320.f;x1=(int)((fw-320*k)/2);x2=fw-x1;y1=(int)((fh-320*k)/2);y2=fh-y1;}
      else if(w->name=="Objectives"||w->name=="NOTIFY"){if(x2-x1>=320&&y2-y1>=320){x1=y1=0;x2=fw;y2=fh;}else{x1+=ex/2;x2+=ex/2;y1+=ey/2;y2+=ey/2;}} // a list on a dimmed background
      else{int mx=w->name!="MissionMap"&&w->name.compare(0,6,"DIALOG")?ex:cx>213?ex:cx>107?ex/2:0,my=cy>213?ey:cy>107?ey/2:0;x1+=mx;x2+=mx;y1+=my;y2+=my;}
      if(!up){int t=(g_lw-(g_lh-160))/2;x1+=t;x2+=t;y1-=t;y2-=t;}}         // turned about the centre of a non-square panel
    W32(o,x1);W32(o+4,y1);W32(o+8,x2);W32(o+12,y2);return;}
  int aw=up?320:480,ah=up?480:320;      // menus keep their original arrangement, centred
  if(x1<=-240&&y1<=-240&&x2>=240&&y2>=240){                              // full-screen picture: enlarge evenly until it covers the screen
    float s=std::max(1.f,std::max(cw/(up?320.f:480.f),ch/(up?480.f:320.f)));x1=(int)floorf(x1*s);y1=(int)floorf(y1*s);x2=(int)ceilf(x2*s);y2=(int)ceilf(y2*s);}
  int dx=aw/2-160,dy=ah/2-240;
  if(f&1){x1-=dx;x2-=dx;}if(f&2){x1+=dx;x2+=dx;}if(f&4){y1-=dy;y2-=dy;}if(f&8){y1+=dy;y2+=dy;}
  W32(o,x1+g_lw/2);W32(o+4,y1+g_lh/2);W32(o+8,x2+g_lw/2);W32(o+12,y2+g_lh/2);}
// ---- battlefield. Its panel rectangle is in upright-phone space; contents are drawn upright and then turned about the
// rectangle's centre. That only lines up when the rectangle is square, so in landscape draw with the turned rectangle.
static bool landscape(CPU*c){int o=(int)call(c,0xe99c0,{0x112218});return o<2;}
static void turned(uint32_t p,int*r){int w=r[2]-r[0],h=r[3]-r[1],cx2=r[0]+r[2],cy2=r[1]+r[3];W32(p,(cx2-h)/2);W32(p+4,(cy2-w)/2);W32(p+8,(cx2-h)/2+h);W32(p+12,(cy2-w)/2+w);}
extern "C" void g_71f00(CPU*);
void gl_fill(int x,int y,int w,int h,uint32_t rgb);
static int panelR[4];
OVERRIDE(71f00){uint32_t p=A0+16;for(int i=0;i<4;i++)panelR[i]=S32(p+4*i);if(g_lw>320){int g=(g_lw-320)/2+2;gl_fill(0,0,g,160,0x22384c);gl_fill(g_lw-g,0,g,160,0x22384c);} // strips beside the panel on squarer screens
  if(!landscape(c)){g_71f00(c);return;}for(int i=0;i<4;i++)clipR[i]=S32(p+4*i);turned(p,clipR);clipReal=true;g_71f00(c);clipReal=false;for(int i=0;i<4;i++)W32(p+4*i,(uint32_t)clipR[i]);}
// visible part of the battlefield in game units, for the way the screen is held now
static void fieldSize(CPU*c,int&w,int&h,bool zoomed=true){if(landscape(c)){w=g_lh-160;h=g_lw;}else{w=g_lw;h=g_lh-160;}if(zoomed){w=(int)lrintf(w*g_zoom);h=(int)lrintf(h*g_zoom);}}
// scroller: view rectangle at +108, map limits at +124. Keep the view the right shape, about the same centre.
extern "C" void g_5823c(CPU*);
static uint32_t mission(){return R32(0x103b1c);}
static int liveTicks=0;       // counts down in cam_live(); refilled whenever the battlefield is running
OVERRIDE(5823c){uint32_t v=A0+108;int w,h;liveTicks=8;
  if(g_zoom!=g_zoom_want){g_zoom+=(g_zoom_want-g_zoom)*.3f;if(fabsf(g_zoom-g_zoom_want)<.004f)g_zoom=g_zoom_want;}
  fieldSize(c,w,h,false);{float m=std::min((S32(v+24)-S32(v+16))/(float)w,(S32(v+28)-S32(v+20))/(float)h);if(g_zoom>1&&m>0&&g_zoom>m)g_zoom=std::max(1.f,m);} // never past the edges of the map
  fieldSize(c,w,h);int r[8];for(int i=0;i<8;i++)r[i]=S32(v+4*i);
  if(r[2]>r[0]&&r[6]>r[4]&&(r[2]-r[0]!=w||r[3]-r[1]!=h)){for(int k=0;k<2;k++){int n=k?h:w,a=(r[k]+r[2+k]-n)/2;if(a+n>r[6+k])a=r[6+k]-n;if(a<r[4+k])a=r[4+k];if(n>r[6+k]-r[4+k])a=r[4+k]-(n-(r[6+k]-r[4+k]))/2;W32(v+4*k,a);W32(v+8+4*k,a+n);}}
  g_5823c(c);}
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
OVERRIDE(c885c){if(c->r[14]!=0x71f9c||g_zoom==1){g_c885c(c);return;}
  uint32_t p=A1,m=A2;int zw,zh,w,h;fieldSize(c,zw,zh);fieldSize(c,w,h,false);float dx=S32(p)-S32(m)-(zw-w)/2.f,dy=S32(p+4)-S32(m+4)-(zh-h)/2.f;
  gl_world_begin(panelR[0],panelR[1],panelR[2]-panelR[0],panelR[3]-panelR[1],g_zoom);
  A1=A2;g_c885c(c);gl_scale(1/g_zoom);A0=f2u_(dx);A1=f2u_(dy);A2=0;h_glTranslatef(c);}
OVERRIDE(9b2b8){if(c->r[14]==0x71fd0&&g_zoom!=1){uint32_t r=A0;int zw,zh;fieldSize(c,zw,zh);W32(r+8,S32(r)+zw);W32(r+12,S32(r+4)+zh);}g_9b2b8(c);}
// projectiles, explosions, smoke: a separate renderer that gets {visible map, panel corner, angle, panel centre} and takes
// corner + visible size for the screen size, true only for a square panel. Hand it numbers for which its sums come out right.
OVERRIDE(c0800){uint32_t v=A0,p=A1,ang=A2;memcpy(G+0x10d794,G+v,16);int zw,zh;fieldSize(c,zw,zh);int cx=(S32(p)+S32(p+8))/2,cy=(S32(p+4)+S32(p+12))/2,tx=cx-zw/2,ty=cy-zh/2;
  uint32_t sp=c->r[13]-64;W32(sp,R32(v));W32(sp+4,R32(v+4));W32(sp+8,S32(v)+g_lw-tx);W32(sp+12,S32(v+4)+g_lh-ty);W32(sp+16,tx);W32(sp+20,ty);W32(sp+24,ang);W32(sp+28,cx);W32(sp+32,cy);
  uint32_t o=R32(0x10b7ac);CPU sv=*c;c->r[13]=sp-64;call(c,R32(R32(o)+0x1c),{o,sp});*c=sv;}
extern "C" void g_c0890(CPU*);float g_fxscale=0; // gl.cpp shrinks right after the renderer's own rotation
OVERRIDE(c0890){g_fxscale=1/g_zoom;g_c0890(c);g_fxscale=0;gl_world_end();}
// touch on the battlefield -> map position
static void viewCentre(uint32_t v,float&x,float&y){x=(S32(v)+S32(v+8))/2.f;y=(S32(v+4)+S32(v+12))/2.f;}
extern "C" void g_561fc(CPU*);
OVERRIDE(561fc){uint32_t ox=A2,oy=A3;int bx=S32(ox),by=S32(oy);g_561fc(c);if(g_zoom==1||!mission()||(S32(ox)==bx&&S32(oy)==by))return;
  float x,y;viewCentre(mission()+160,x,y);W32(ox,(uint32_t)lrintf(x+(S32(ox)-x)*g_zoom));W32(oy,(uint32_t)lrintf(y+(S32(oy)-y)*g_zoom));}
// speech bubble: the game gives its place measured from the top left of the visible map. Shrink with the zoom, and in
// landscape add the same correction the panel's other contents get (see bcf4c).
extern "C" void g_bf650(CPU*);
OVERRIDE(bf650){float x=(float)(int32_t)A1,y=(float)(int32_t)A2;x/=g_zoom;y/=g_zoom;if(landscape(c)){int t=(g_lw-(g_lh-160))/2;x+=t;y-=t;}
  if(g_verbose&&R8(A0+4)&&!R8(A0+5)){static int n=0;if(n++%15==0)logf_("bubble %d,%d -> %.0f,%.0f",(int)A1,(int)A2,x,y);}A1=(uint32_t)lrintf(x);A2=(uint32_t)lrintf(y);g_bf650(c);}
// ---- PC camera and command keys
static bool cam_live(CPU*c){if(!mission()||liveTicks<=0)return false;liveTicks--;return true;}
static uint32_t speech(){uint32_t m=mission();return m?R32(m+60672+192+0x2e1c):0;} // line of dialogue on screen now
static bool talking(CPU*){return speech()!=0;}
bool cam_ready(CPU*c){return cam_live(c)&&!talking(c);} // not behind a conversation
// move by dx,dy screen units (the battlefield's own scale is applied here)
void cam_move(CPU*c,float dx,float dy){static float rx=0,ry=0;uint32_t m=mission();if(!m||liveTicks<=0||speech())return;float x=dx*g_zoom+rx,y=dy*g_zoom+ry;int ix=(int)x,iy=(int)y;rx=x-ix;ry=y-iy;if(!ix&&!iy)return;
  uint32_t v=m+160;int w=S32(v+8)-S32(v),h=S32(v+12)-S32(v+4);call(c,0x58380,{m+52,(uint32_t)(S32(v)+w/2+ix),(uint32_t)(S32(v+4)+h/2+iy)});}
// the tutorial's framed picture is smaller than a wide battlefield, but a tap anywhere should still continue
void dialog_touch(float&x,float&y){uint32_t l=speech();if(!l||y<160||R32(l+12)!=2)return;float cx=g_lw/2.f,cy=(160+g_lh)/2.f;x=std::min(std::max(x,cx-150),cx+150);y=std::min(std::max(y,cy-150),cy+150);}
// buttons of the panel that is open now: "Action", "Defend", "ClearAll"
static uint32_t command(const char*name,uint32_t&state,uint32_t&ui){uint32_t m=mission();if(!m||liveTicks<=0)return 0;state=R32(m+0x12a68);if(!state)return 0;uint32_t vt=R32(state);if(vt<0xf7000||vt>0xfc000||R32(vt+8)!=0x57778)return 0;
  ui=R32(state+0x30);uint32_t head=R32(ui+0x2d70);for(uint32_t n=R32(head);n!=head;n=R32(n)){uint32_t e=R32(n+0x88);if(R32(n+0x8c)==1&&e&&R32(e+0x28)&&!strcmp(gs(R32(e+0x28)),name))return R8(e+0x24)?0:e;}return 0;} // +0x24: hidden, e.g. not introduced yet in this mission
bool cmd_available(CPU*c,const char*name){uint32_t s,u;return command(name,s,u)&&!talking(c);}
bool cmd_press(CPU*c,const char*name){uint32_t s,u,e=command(name,s,u);if(!e||talking(c))return false;call(c,0x57778,{s,u,e});return true;}
