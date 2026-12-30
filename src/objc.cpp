// Objective-C runtime plus the small part of Foundation / CoreFoundation / UIKit the game uses.
#include "rt.h"
#include "movie.h"
void plat_movie();// the view with the subtitles above a video. The game has one canvas for all its views and passes it on: while this view lives
// the canvas is its own, and freeing it gives the canvas back.
bool g_subtitles=false;static uint32_t subView=0,subGone=0;
void ui_poll(CPU*);
#include <stdlib.h>
#include <time.h>
#include <algorithm>
#include <unordered_map>
static std::string enc(const std::string&s,uint32_t e);
struct Obj{std::string cls,s;std::vector<uint32_t> a;std::vector<uint8_t> d;double n=0,n2=0;uint32_t x=0,y=0;bool live=true;};
static std::recursive_mutex om;static std::unordered_map<uint32_t,Obj*> objs;static std::map<std::string,uint32_t> cls_by_name;static std::unordered_map<uint32_t,std::string> cls_name;
static Obj*O(uint32_t p){std::lock_guard<std::recursive_mutex> l(om);auto i=objs.find(p);return i==objs.end()?nullptr:i->second;}
static uint32_t hostcls(const std::string&n){std::lock_guard<std::recursive_mutex> l(om);auto i=cls_by_name.find(n);if(i!=cls_by_name.end())return i->second;uint32_t p=gmalloc(32);memset(G+p,0,32);cls_by_name[n]=p;cls_name[p]=n;return p;}
static uint32_t mkobj(const std::string&cl,uint32_t size=16){uint32_t p=gmalloc(size);memset(G+p,0,size);W32(p,hostcls(cl));std::lock_guard<std::recursive_mutex> l(om);Obj*o=new Obj;o->cls=cl;objs[p]=o;return p;}
uint32_t ns_string(const std::string&s){uint32_t p=mkobj("NSString");uint32_t t=gstrdup(s);W32(p+4,0x7c8);W32(p+8,t);W32(p+12,(uint32_t)s.size());return p;}
std::string str_of(uint32_t o){if(!o)return "(null)";Obj*h=O(o);if(h&&h->cls!="NSString")return h->s.empty()?"<"+h->cls+">":h->s;if(cls_name.count(R32(o))&&cls_name[R32(o)]=="NSString")return std::string(gs(R32(o+8)),R32(o+12));return "<obj>";}
static uint32_t number(double v){uint32_t p=mkobj("NSNumber");O(p)->n=v;return p;}
static bool eq(uint32_t a,uint32_t b){if(a==b)return true;Obj*x=O(a),*y=O(b);if(x&&y&&x->cls=="NSNumber"&&y->cls=="NSNumber")return x->n==y->n;return a&&b&&cls_name[R32(a)]=="NSString"&&cls_name[R32(b)]=="NSString"&&str_of(a)==str_of(b);}
static uint32_t dget(Obj*d,uint32_t k){for(size_t i=0;i+1<d->a.size();i+=2)if(eq(d->a[i],k))return d->a[i+1];return 0;}
// guest classes
static uint32_t ro(uint32_t c){return R32(c+16)&~3u;}
static bool guestcls(uint32_t c){return c>=0xfb5dc&&c<0xfb71c;}
static uint32_t find(uint32_t cl,const char*sel,uint32_t*in){while(guestcls(cl)){uint32_t m=R32(ro(cl)+20);if(m)for(uint32_t i=0,n=R32(m+4);i<n;i++)if(!strcmp(gs(R32(m+8+12*i)),sel)){if(in)*in=cl;return R32(m+16+12*i);}cl=R32(cl+4);}return 0;}
static std::map<std::string,uint32_t> sels;static uint32_t sel(const char*s){auto&p=sels[s];if(!p){for(uint32_t i=0xfb71c;i<0xfb71c+556;i+=4)if(!strcmp(gs(R32(i)),s))return p=R32(i);p=gstrdup(s);}return p;}
// timers, notifications
struct Tm{uint32_t obj,tgt,sel;double iv;uint64_t next;bool rep;};static std::vector<Tm> timers;
struct Nt{uint32_t obs,sel;std::string name;};static std::vector<Nt> obsv;
std::string g_movie;
static uint32_t screen,app,delegate,window_,view_,rootvc,layer,mainloop,ctx;
void gl_drawable(uint32_t w,uint32_t h);
static bool is(const char*a,const char*b){return !strcmp(a,b);}
static void host(CPU*c,uint32_t self,const std::string&cl,bool meta,const char*s,bool stret);
static void send(CPU*c,uint32_t self,uint32_t cl,const char*s,bool stret){
  uint32_t f=find(cl,s,nullptr);if(f){calli(c,f);return;}
  // host superclass name
  std::string n;bool meta=false;uint32_t k=cl;while(guestcls(k)){uint32_t nx=R32(k+4);if(R32(ro(k))&1)meta=true;if(!nx)break;k=nx;}
  n=cls_name.count(k)?cls_name[k]:"NSObject";if(!guestcls(cl)&&cls_name.count(self))meta=true;
  host(c,self,n,meta,s,stret);}
H(h_objc_msgSend){uint32_t o=A0;if(!o){A1=0;return;}send(c,o,cls_name.count(o)?o:R32(o),gs(A1),false);}
H(h_objc_msgSend_stret){uint32_t o=A1;if(!o){memset(G+A0,0,16);return;}uint32_t cl=cls_name.count(o)?o:R32(o);uint32_t f=find(cl,gs(A2),0);if(f){calli(c,f);return;}uint32_t d=A0;A0=o;A1=A2;A2=d;send(c,o,cl,gs(A1),true);A0=d;}
H(h_objc_msgSendSuper2){uint32_t sp=A0,o=R32(sp),cl=R32(R32(sp+4)+4);A0=o;if(!guestcls(cl)){std::string n=cls_name.count(cl)?cls_name[cl]:"NSObject";host(c,o,n,cls_name.count(o)||guestcls(o),gs(A1),false);return;}send(c,o,cl,gs(A1),false);}
H(h_objc_setProperty){uint32_t o=A0,off=A2,v=A3;W32(o+off,v);}
H(h_objc_enumerationMutation){(void)c;}
uint32_t msg(CPU*c,uint32_t o,const char*s,std::initializer_list<uint32_t> a){if(!o)return 0;CPU sv=*c;c->r[13]-=64;c->r[0]=o;c->r[1]=sel(s);int i=2;for(uint32_t v:a){if(i<4)c->r[i]=v;else W32(c->r[13]+4*(i-4),v);i++;}h_objc_msgSend(c);uint32_t r=c->r[0];*c=sv;return r;}
static uint32_t galloc(uint32_t cl){uint32_t sz=R32(ro(cl)+8);if(sz<160)sz=160;uint32_t p=gmalloc(sz);memset(G+p,0,sz);W32(p,cl);return p;}
static void cxxctor(CPU*c,uint32_t o){std::vector<uint32_t> ch;for(uint32_t cl=R32(o);guestcls(cl);cl=R32(cl+4))ch.push_back(cl);for(size_t i=ch.size();i--;){uint32_t m=R32(ro(ch[i])+20);if(m)for(uint32_t k=0,n=R32(m+4);k<n;k++)if(is(gs(R32(m+8+12*k)),".cxx_construct"))call(c,R32(m+16+12*k),{o,sel(".cxx_construct")});}}
static uint32_t touchv(Obj*t,bool prev){(void)t;(void)prev;return 0;}
static void rect(uint32_t d,float x,float y,float w,float h){W32(d,f2u_(x));W32(d+4,f2u_(y));W32(d+8,f2u_(w));W32(d+12,f2u_(h));}
static void notify(CPU*c,const std::string&name,uint32_t obj){auto v=obsv;for(auto&o:v)if(o.name==name){uint32_t n=mkobj("NSNotification");O(n)->x=obj;uint32_t sl=o.sel;msg(c,o.obs,gs(sl),{n});}}
static void host(CPU*c,uint32_t self,const std::string&cl,bool meta,const char*s,bool stret){
  Obj*o=O(self);
  if(g_verbose&&0)logf_("  [%s %s]",cl.c_str(),s);
  // generic
  if(is(s,"release")&&self&&self==subGone){subGone=0;msg(c,self,"dealloc");return;}if(is(s,"retain")||is(s,"autorelease"))return; if(is(s,"release")||is(s,"drain"))return;
  if(is(s,"init"))return; if(is(s,"dealloc"))return;
  if(is(s,"class")){if(!meta)A0=R32(self);return;}
  if(is(s,"superclass")){uint32_t k=meta?self:R32(self);A0=guestcls(k)?R32(k+4):0;return;}
  if(is(s,"alloc")||is(s,"new")){if(guestcls(self)){uint32_t p=galloc(self);cxxctor(c,p);A0=p;}else A0=mkobj(cls_name[self],64);return;}
  if(is(s,"respondsToSelector:")){A0=0;return;}
  if(is(s,"performSelector:withObject:afterDelay:")){return;}
  if(cl=="NSString"){
    if(is(s,"UTF8String")||is(s,"cString")||is(s,"cStringUsingEncoding:"))RET(R32(self+8));
    if(is(s,"length"))RET(R32(self+12)); if(is(s,"defaultCStringEncoding"))RET(4);
    if(is(s,"stringWithUTF8String:"))RET(ns_string(gs(A2)));
    if(is(s,"stringWithFormat:")){Args a{c,3,0};RET(ns_string(gformat(str_of(A2),a)));}
    if(is(s,"getCString:maxLength:encoding:")){uint32_t en=R32(c->r[13]);if((en&0x7fffffff)==0x0c000100||(en&0x7fffffff)==0x1c000100){std::string w=enc(str_of(self),0x0c000100);uint32_t n=std::min((uint32_t)w.size(),(A3-4)&~3u);memcpy(G+A2,w.data(),n);W32(A2+n,0);RET(1);}std::string t=str_of(self);uint32_t n=std::min((uint32_t)t.size(),A3-1);memcpy(G+A2,t.data(),n);G[A2+n]=0;RET(1);}
    if(is(s,"substringWithRange:")){std::string t=str_of(self);RET(ns_string(A2<t.size()?t.substr(A2,A3):""));}
    if(is(s,"compare:")){int r=str_of(self).compare(str_of(A2));RET(r<0?-1:r>0);}
    if(is(s,"isEqualToString:"))RET(eq(self,A2));
    if(is(s,"initWithData:encoding:")){Obj*d=O(A2);RET(ns_string(d?std::string(d->d.begin(),d->d.end()):""));}
  }
  if(cl=="NSNumber"){if(is(s,"numberWithBool:")||is(s,"numberWithInt:"))RET(number((int32_t)A2));if(is(s,"boolValue")||is(s,"intValue"))RET((int32_t)(o?o->n:0));}
  if(cl=="NSData"){if(is(s,"dataWithBytes:length:")){uint32_t p=mkobj("NSData");O(p)->d.assign(G+A2,G+A2+A3);RET(p);}if(is(s,"length"))RET(o->d.size());}
  if(cl=="NSDictionary"||cl=="NSMutableDictionary"){
    if(is(s,"dictionaryWithObjectsAndKeys:")){uint32_t p=mkobj("NSDictionary");Args a{c,2,0};for(;;){uint32_t v=a.next();if(!v)break;uint32_t k=a.next();O(p)->a.push_back(k);O(p)->a.push_back(v);}RET(p);}
    if(is(s,"objectForKey:"))RET(dget(o,A2)); if(is(s,"setObject:forKey:")){for(size_t i=0;i<o->a.size();i+=2)if(eq(o->a[i],A3)){o->a[i+1]=A2;return;}o->a.push_back(A3);o->a.push_back(A2);return;}
    if(is(s,"objectEnumerator")){uint32_t p=mkobj("NSEnumerator");for(size_t i=1;i<o->a.size();i+=2)O(p)->a.push_back(o->a[i]);RET(p);}
  }
  if(cl=="NSEnumerator"&&is(s,"nextObject"))RET(o->x<o->a.size()?o->a[o->x++]:0);
  if(cl=="NSArray"||cl=="NSSet"||cl=="NSMutableArray"){
    if(is(s,"objectAtIndex:"))RET(A2<o->a.size()?o->a[A2]:0); if(is(s,"count"))RET(o->a.size()); if(is(s,"anyObject"))RET(o->a.empty()?0:o->a[0]);
    if(is(s,"countByEnumeratingWithState:objects:count:")){uint32_t st=A2,i=R32(st),n=0,m=R32(c->r[13]);for(;n<m&&i<o->a.size();n++,i++)W32(A3+4*n,o->a[i]);W32(st,i);W32(st+4,A3);W32(st+8,self);RET(n);}
  }
  if(cl=="NSURL"){if(is(s,"fileURLWithPath:")||is(s,"URLWithString:")){uint32_t p=mkobj("NSURL");O(p)->s=str_of(A2);RET(p);}}
  if(cl=="NSFileManager"){if(is(s,"defaultManager"))RET(mkobj("NSFileManager"));if(is(s,"fileSystemRepresentationWithPath:"))RET(R32(A2+8));}
  if(cl=="NSNotificationCenter"){static uint32_t nc=mkobj("NSNotificationCenter");if(is(s,"defaultCenter"))RET(nc);
    if(is(s,"addObserver:selector:name:object:")){obsv.push_back({A2,A3,str_of(R32(c->r[13]))});return;}
    if(is(s,"removeObserver:name:object:")){uint32_t ob=A2;std::string n=str_of(A3);obsv.erase(std::remove_if(obsv.begin(),obsv.end(),[&](Nt&x){return x.obs==ob&&x.name==n;}),obsv.end());return;}
    if(is(s,"postNotificationName:object:")){notify(c,str_of(A2),A3);return;}}
  if(cl=="NSTimer"){
    if(is(s,"scheduledTimerWithTimeInterval:target:selector:userInfo:repeats:")){uint32_t p=mkobj("NSTimer");double iv=u2d(A2,A3);uint32_t sp=c->r[13];timers.push_back({p,R32(sp),R32(sp+4),iv,now_ns()+(uint64_t)(iv*1e9),(R32(sp+12)&255)!=0});if(g_verbose)logf_("timer %.4fs [%s]",iv,gs(R32(sp+4)));RET(p);}
    if(is(s,"invalidate")){for(auto&t:timers)if(t.obj==self)t.obj=0;return;}}
  if(cl=="NSRunLoop"){if(is(s,"currentRunLoop")||is(s,"mainRunLoop"))RET(mainloop);if(is(s,"getCFRunLoop"))return;}
  if(cl=="NSAssertionHandler"){if(is(s,"currentHandler"))RET(mkobj(cl));logf_("assertion: %s",str_of(arg(c,6)).c_str());return;}
  if(cl=="UIScreen"){if(is(s,"mainScreen"))RET(screen);if(is(s,"bounds")&&stret){rect(A2,0,0,(float)g_lw,(float)g_lh);return;}}
  if(cl=="UIDevice"){if(is(s,"currentDevice"))RET(mkobj(cl));if(is(s,"model"))RET(ns_string("iPhone"));if(is(s,"name"))RET(ns_string(g_name));if(is(s,"orientation"))RET(1);if(strstr(s,"GeneratingDeviceOrientation"))return;}
  if(cl=="UIApplication"){if(is(s,"sharedApplication"))RET(app);if(is(s,"keyWindow"))RET(window_);if(is(s,"openURL:")){logf_("openURL %s",str_of(A2).c_str());RET(1);}return;}
  if(cl=="UIColor")RET(mkobj(cl));
  if(cl=="EAGLContext"){if(is(s,"initWithAPI:"))return;if(is(s,"setCurrentContext:")){ctx=A2;RET(1);}if(is(s,"currentContext"))RET(ctx);
    if(is(s,"renderbufferStorage:fromDrawable:")){gl_drawable(g_lw,g_lh);RET(1);}if(is(s,"presentRenderbuffer:")){plat_present();RET(1);}}
  if(cl=="CAEAGLLayer"){if(is(s,"setOpaque:")||is(s,"setDrawableProperties:"))return;if(is(s,"isOpaque"))RET(1);if(is(s,"bounds")&&stret){rect(A2,0,0,(float)g_lw,(float)g_lh);return;}}
  if(cl=="UITouch"){
    if(is(s,"phase"))RET(o->x);if(is(s,"tapCount"))RET(1);if(is(s,"timestamp")){double t=now_ns()/1e9;uint64_t u;memcpy(&u,&t,8);ret64(c,u);return;}
    if((is(s,"locationInView:")||is(s,"previousLocationInView:"))){bool pv=s[0]=='p';float x=u2f(o->a[pv?2:0]),y=u2f(o->a[pv?3:1]);if(stret){W32(A2,f2u_(x));W32(A2+4,f2u_(y));}else{A0=f2u_(x);A1=f2u_(y);}return;}}
  if(cl=="UIView"||cl=="UIViewController"||cl=="UIWindow"||cl=="UIImage"){
    if(is(s,"initWithCoder:")||is(s,"initWithFrame:"))return;if(is(s,"layer")){if(self==view_||!guestcls(R32(self)))RET(layer);static std::map<uint32_t,uint32_t> own;auto&l=own[self];if(!l)l=mkobj("CAEAGLLayer");RET(l);}
    // the system lays a new view out soon after; this is where the game makes its context for the view over a video
    if(is(s,"addSubview:")){if(A2&&guestcls(R32(A2))&&A2!=view_){subView=A2;timers.push_back({A2,A2,sel("_layout"),0,now_ns(),false});}return;}
    if(is(s,"_layout")){if(self==subView){msg(c,self,"layoutSubviews");g_subtitles=true;}return;}
    if(is(s,"removeFromSuperview")){for(auto&t:timers)if(t.obj==self)t.obj=0;if(self==subView&&self){subView=0;subGone=self;g_subtitles=false;}return;}if(is(s,"layerClass"))RET(hostcls("CALayer"));
    if((is(s,"bounds")||is(s,"frame"))&&stret){rect(A2,0,0,(float)g_lw,(float)g_lh);return;}if(is(s,"view"))RET(self==rootvc?mkobj("UIView"):view_);
    if(is(s,"transform")&&stret){memset(G+A2,0,24);W32(A2,f2u_(1));W32(A2+12,f2u_(1));return;}
    if(!strncmp(s,"set",3)||is(s,"addSubview:")||is(s,"removeFromSuperview"))return;}
  if(cl=="MPMoviePlayerController"){if(is(s,"initWithContentURL:")){O(self)->s=O(A2)?O(A2)->s:"";g_movie=O(self)->s;if(g_verbose)logf_("movie %s",g_movie.c_str());timers.push_back({self,self,sel("_preloaded"),0.1,now_ns()+100000000ull,false});return;}
    if(is(s,"_preloaded")){notify(c,"MPMoviePlayerContentPreloadDidFinishNotification",self);return;}
    if(is(s,"play")){std::vector<uint8_t> b;bool ok=vfs_read(O(self)->s,b);
#ifdef ROBO_TEST
      ok=ok&&getenv("ROBO_MOVIE");
#endif
      ok=ok&&movie_start(b);logf_("video %s%s",O(self)->s.c_str(),ok?"":" not shown");O(self)->n=1;if(ok)timers.push_back({self,self,sel("_picture"),1/60.,now_ns(),true});else timers.push_back({self,self,sel("_finished"),0.25,now_ns()+250000000ull,false});return;}
    if(is(s,"_picture")){if(!movie_on())return;if(!movie_over()){plat_movie();return;}movie_stop();for(auto&t:timers)if(t.obj==self)t.obj=0;notify(c,"MPMoviePlayerPlaybackDidFinishNotification",self);return;}
    if(is(s,"stop")){O(self)->n=0;if(movie_on()){movie_stop();for(auto&t:timers)if(t.obj==self)t.obj=0;}return;}
    if(is(s,"_finished")){notify(c,"MPMoviePlayerPlaybackDidFinishNotification",self);return;}
    return;}
  if(cl=="NSAutoreleasePool")return;
  if(cl=="UIEvent"&&is(s,"timestamp")){double t=now_ns()/1e9;uint64_t u;memcpy(&u,&t,8);ret64(c,u);return;}
  static std::map<std::string,int> seen;if(!seen[cl+s]++)logf_("unhandled %c[%s %s] lr %08x",meta?'+':'-',cl.c_str(),s,c->r[14]);A0=0;}
void touch_event(CPU*c,int ph,float x,float y){static uint32_t t,ev,set;if(!t){t=mkobj("UITouch");ev=mkobj("UIEvent");O(t)->a.assign(4,0);set=mkobj("NSSet");O(set)->a={t};}
  Obj*o=O(t);if(ph==0){o->a[0]=f2u_(x);o->a[1]=f2u_(y);}o->a[2]=o->a[0];o->a[3]=o->a[1];o->a[0]=f2u_(x);o->a[1]=f2u_(y);o->x=ph;
  static const char*n[]={"touchesBegan:withEvent:","touchesMoved:withEvent:","","touchesEnded:withEvent:","touchesCancelled:withEvent:"};msg(c,view_,n[ph],{set,ev});}
extern bool g_active;static bool was=true;
// device rotation: 1 portrait, 2 upside down, 3/4 landscape (UIInterfaceOrientation)
void app_orient(CPU*c,int o){msg(c,rootvc,"shouldAutorotateToInterfaceOrientation:",{(uint32_t)o});}
// rotation the game is really drawing in (it can be locked in Options): 3 portrait, 2 upside down, 1/0 landscape
void layout_resized(uint32_t facade,uint32_t ow,uint32_t oh);void app_resized(int ow,int oh){layout_resized(R32(view_+64),ow,oh);}
// the game lays its screens out as after a turn, without one
void app_afresh(CPU*c){call(c,0xe9a00,{0x112218});}
int app_orientation(CPU*c){return (int)call(c,0xe99c0,{0x112218});}
H(h_UIApplicationMain);
void app_main(CPU*c){h_UIApplicationMain(c);}
void chosen_x(CPU*);extern bool g_extra;int plat_smooth(uint64_t nextFrame); // 1: draw the battlefield once more, 2: done already
H(h_UIApplicationMain){logf_("UIApplicationMain");uint32_t K[8];for(int i=0;i<8;i++)K[i]=R32(CLASSLIST+4*i);
  auto byname=[&](const char*n){for(uint32_t k:K)if(is(gs(R32(ro(k)+16)),n))return k;abort();};
  app=mkobj("UIApplication");window_=mkobj("UIWindow");delegate=galloc(byname("Robocalypse_iPhoneAppDelegate"));rootvc=galloc(byname("RotationViewController"));view_=galloc(byname("EAGLView"));cxxctor(c,view_);
  W32(delegate+4,window_);W32(delegate+8,view_);W32(delegate+12,rootvc);W32(rootvc+120,view_);
  msg(c,view_,"initWithCoder:",{0});msg(c,delegate,"applicationDidFinishLaunching:",{app});msg(c,view_,"layoutSubviews");msg(c,delegate,"applicationDidBecomeActive:",{app});
  while(plat_pump(c)){ui_poll(c);
    if(g_active!=was){was=g_active;msg(c,delegate,was?"applicationDidBecomeActive:":"applicationWillResignActive:",{app});}
    uint64_t now=now_ns(),nx=now+10000000;
    for(size_t i=0;i<timers.size();i++){Tm t=timers[i];if(!t.obj||t.next>now){if(t.obj)nx=std::min(nx,t.next);continue;}
      if(t.rep){uint64_t p=(uint64_t)(t.iv*1e9);timers[i].next=t.next+p<now?now+p/4:t.next+p;nx=std::min(nx,timers[i].next);}else timers[i].obj=0;
      msg(c,t.tgt,gs(t.sel),{t.obj});}
    timers.erase(std::remove_if(timers.begin(),timers.end(),[](Tm&t){return !t.obj;}),timers.end());
    audio_poll(c);if(int k=plat_smooth(nx)){if(k==1){chosen_x(c);   /* the game has moved on since the round began and may have put back what we hide */g_extra=true;msg(c,view_,"forceRedraw");g_extra=false;}continue;}now=now_ns();if(nx>now+1000000)plat_sleep((int)((nx-now)/1000000));}
  msg(c,delegate,"applicationWillTerminate:",{app});logf_("clean shutdown");fflush(0);_Exit(0);}
// ---- C functions
H(h_NSStringFromClass){RET(ns_string(guestcls(A0)?gs(R32(ro(A0)+16)):cls_name[A0]));}
H(h_NSSearchPathForDirectoriesInDomains){uint32_t p=mkobj("NSArray");O(p)->a={ns_string(DOCDIR)};RET(p);}
static void mtx(uint32_t d,uint32_t s,float a,float b,float cc,float dd){float m[6];memcpy(m,G+s,24);float r[6]={a*m[0]+b*m[2],a*m[1]+b*m[3],cc*m[0]+dd*m[2],cc*m[1]+dd*m[3],m[4],m[5]};memcpy(G+d,r,24);}
H(h_CGAffineTransformScale){uint32_t d=A0;W32(c->r[13]-4,A3);uint32_t t=gmalloc(24);W32(t,A1);W32(t+4,A2);W32(t+8,A3);for(int i=0;i<3;i++)W32(t+12+4*i,arg(c,4+i));mtx(d,t,u2f(arg(c,7)),0,0,u2f(arg(c,8)));gfree(t);}
H(h_CGAffineTransformRotate){uint32_t d=A0,t=gmalloc(24);W32(t,A1);W32(t+4,A2);W32(t+8,A3);for(int i=0;i<3;i++)W32(t+12+4*i,arg(c,4+i));float a=u2f(arg(c,7));mtx(d,t,cosf(a),sinf(a),-sinf(a),cosf(a));gfree(t);}
H(h_CFRelease){(void)c;} H(h_CFBundleGetMainBundle){static uint32_t b=mkobj("CFBundle");RET(b);}
H(h_CFBundleCopyBundleURL){uint32_t p=mkobj("NSURL");O(p)->s=APPDIR;RET(p);}
H(h_CFBundleGetValueForInfoDictionaryKey){std::string k=str_of(A1);RET(ns_string(k=="CFBundleVersion"||k=="CFBundleShortVersionString"?"1.6.0":k=="FullVersionID"?"1.6.0 (210)":k=="CFBundleIdentifier"?"com.vogster.robocalypse":"Robocalypse"));}
H(h_CFURLCopyFileSystemPath){RET(ns_string(O(A0)->s));}
H(h_CFURLCreateWithFileSystemPath){uint32_t p=mkobj("NSURL");O(p)->s=str_of(A1);RET(p);} H(h_CFURLCreateWithBytes){uint32_t p=mkobj("NSURL");O(p)->s.assign(gs(A1),A2);RET(p);}
H(h_CFURLGetFileSystemRepresentation){std::string s=O(A0)->s;if(s.size()+1>A3)RET(0);memcpy(G+A2,s.c_str(),s.size()+1);RET(1);}
H(h_CFStringCreateWithCString){RET(ns_string(gs(A1)));} H(h_CFStringCreateWithCStringNoCopy){RET(ns_string(gs(A1)));}
H(h_CFStringGetLength){RET(R32(A0+12));} H(h_CFStringGetCString){std::string s=str_of(A0);if(s.size()+1>A2)RET(0);memcpy(G+A1,s.c_str(),s.size()+1);RET(1);}
H(h_CFStringCreateMutable){RET(ns_string(""));} H(h_CFStringAppendCString){std::string s=str_of(A0)+gs(A1);W32(A0+8,gstrdup(s));W32(A0+12,(uint32_t)s.size());} H(h_CFStringAppend){std::string s=str_of(A0)+str_of(A1);W32(A0+8,gstrdup(s));W32(A0+12,(uint32_t)s.size());}
H(h_CFStringHasPrefix){RET(str_of(A0).compare(0,str_of(A1).size(),str_of(A1))==0);}
H(h_CFStringGetTypeID){RET(7);} H(h_CFGetTypeID){RET(A0&&cls_name[R32(A0)]=="NSString"?7:1);}
H(h_CFArrayCreateMutable){RET(mkobj("NSMutableArray"));} H(h_CFArrayGetCount){RET(O(A0)?O(A0)->a.size():0);} H(h_CFArrayGetValueAtIndex){Obj*o=O(A0);RET(o&&A1<o->a.size()?o->a[A1]:0);} H(h_CFArrayAppendValue){O(A0)->a.push_back(A1);} H(h_CFArrayRemoveAllValues){O(A0)->a.clear();}
H(h_CFDictionaryGetValue){Obj*o=O(A0);RET(o?dget(o,A1):0);}
// CFString <-> wchar conversions used for UTF-32/UTF-8 text
static std::string enc(const std::string&s,uint32_t e){if(e!=0x0c000100&&e!=0x1c000100&&e!=0x18000100)return s;std::string o;for(size_t i=0;i<s.size();){uint8_t x=(uint8_t)s[i++];uint32_t v=x;if(x>=0xe0&&i+1<s.size()){v=(x&15)<<12|((uint8_t)s[i]&63)<<6|((uint8_t)s[i+1]&63);i+=2;}else if(x>=0xc0&&i<s.size())v=(x&31)<<6|((uint8_t)s[i++]&63);o.append((char*)&v,4);}return o;}
H(h_CFStringCreateExternalRepresentation){uint32_t p=mkobj("NSData");std::string t=enc(str_of(A1),A2);if(g_verbose)logf_("CFString ext enc %x",A2);O(p)->d.assign(t.begin(),t.end());O(p)->x=gstrdup(t);RET(p);}
H(h_CFDataCreateWithBytesNoCopy){uint32_t p=mkobj("NSData");O(p)->d.assign(G+A1,G+A1+A2);O(p)->x=A1;RET(p);}
H(h_CFDataGetBytePtr){Obj*o=O(A0);if(!o->x){o->x=gmalloc((uint32_t)o->d.size()+1);memcpy(G+o->x,o->d.data(),o->d.size());}RET(o->x);}
H(h_CFStringCreateFromExternalRepresentation){Obj*d=O(A1);if(g_verbose)logf_("CFString from enc %x",A2);std::string s;if(A2==0x0c000100||A2==0x1c000100||A2==0x18000100){for(size_t i=0;i+3<d->d.size();i+=4){uint32_t v;memcpy(&v,&d->d[i],4);if(v<128)s+=(char)v;else if(v<0x800){s+=(char)(0xc0|v>>6);s+=(char)(0x80|(v&63));}else{s+=(char)(0xe0|v>>12);s+=(char)(0x80|((v>>6)&63));s+=(char)(0x80|(v&63));}}}else s.assign(d->d.begin(),d->d.end());RET(ns_string(s));}
H(h_CFTimeZoneCopyDefault){RET(0);}
// reachability: we are always "on Wi-Fi"
H(h_SCNetworkReachabilityCreateWithAddress){uint32_t p=mkobj("SCReach");O(p)->x=R32(A1+4);RET(p);} H(h_SCNetworkReachabilityCreateWithName){RET(mkobj("SCReach"));}
H(h_SCNetworkReachabilityGetFlags){Obj*o=O(A0);W32(A1,o&&(o->x&0xffff)==0xfea9?2|0x20000:2);RET(1);}
H(h_SCNetworkReachabilitySetCallback){RET(1);} H(h_SCNetworkReachabilityScheduleWithRunLoop){RET(1);} H(h_SCNetworkReachabilityUnscheduleFromRunLoop){RET(1);}
H(h_AudioServicesPlaySystemSound){(void)c;}
void objc_init(){
  static const char*hc[]={"CAEAGLLayer","EAGLContext","MPMoviePlayerController","NSAssertionHandler","NSAutoreleasePool","NSData","NSDictionary","NSFileManager","NSMutableDictionary","NSNotificationCenter","NSNumber","NSObject","NSRunLoop","NSString","NSTimer","NSURL","UIApplication","UIColor","UIDevice","UIImage","UIScreen","UIView","UIViewController"};
  for(const char*n:hc)datasym_set(strdup((std::string("_OBJC_CLASS_$_")+n).c_str()),hostcls(n));
  for(const char*n:{"NSObject","UIView","UIViewController"})datasym_set(strdup((std::string("_OBJC_METACLASS_$_")+n).c_str()),hostcls(n));
  datasym_set("___CFConstantStringClassReference",hostcls("NSString"));uint32_t z=gmalloc(64);memset(G+z,0,64);datasym_set("__objc_empty_cache",z);datasym_set("__objc_empty_vtable",z);
  for(const char*n:{"_MPMoviePlayerContentPreloadDidFinishNotification","_MPMoviePlayerPlaybackDidFinishNotification","_kCFAllocatorDefault","_kCFAllocatorNull","_kCFBooleanTrue","_kCFFTPResourceModDate","_kCFFTPResourceName","_kCFFTPResourceSize","_kCFFTPResourceType","_kCFRunLoopCommonModes","_kCFRunLoopDefaultMode","_kCFStreamPropertyFTPUsePassiveMode","_kEAGLColorFormatRGB565","_kEAGLColorFormatRGBA8","_kEAGLDrawablePropertyColorFormat","_kEAGLDrawablePropertyRetainedBacking"}){uint32_t p=gmalloc(4);W32(p,strstr(n,"Allocator")?0:ns_string(n+1));datasym_set(n,p);}
  screen=mkobj("UIScreen");layer=mkobj("CAEAGLLayer");mainloop=mkobj("NSRunLoop");(void)touchv;}
// "Carry on with the video": sent whenever the app comes to the front, also right after the start. Taken for a video that was never
// stopped, it plays the whole thing again at its end.
extern "C" void g_d9ac0(CPU*);OVERRIDE(d9ac0){if(R32(A0+0xc)==0xd9b08)g_d9ac0(c);}
