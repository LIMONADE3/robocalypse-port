// Plays one of the game's videos over everything else. The sound is the clock, the pictures follow it.
#include "movie.h"
#include "video.h"
#include <SDL.h>
#include <algorithm>
#include <atomic>
#include <mutex>
void gl_overlay(const uint8_t*px,int w,int h,bool changed,float x0,float y0,float x1,float y1,int which);
static VideoFile*V=nullptr;static std::mutex mu;static std::vector<int16_t> pcm;static double pos=0;static bool soundLeft=false;
static std::atomic<double> heard{0};static double clock_=0,len=0;static uint64_t last=0,beat=0;static bool skipped=false,fresh=false;static std::atomic<uint32_t> mixed{0};static uint32_t seen=0;
bool movie_on(){return V!=nullptr;}
void movie_stop(){std::lock_guard<std::mutex> l(mu);if(V)video_close(V);V=nullptr;pcm.clear();}
bool movie_start(std::vector<uint8_t>&b){movie_stop();VideoFile*f=video_open(b);if(!f)return false;std::lock_guard<std::mutex> l(mu);pos=0;heard=0;clock_=0;len=video_length(f);last=beat=SDL_GetPerformanceCounter();skipped=false;fresh=true;soundLeft=video_rate(f)>0;seen=mixed;V=f;return true;}
bool movie_story(){return V&&video_height(V)*1.45f>video_width(V);}
void movie_skip(){skipped=true;}bool movie_over(){return V&&(skipped||clock_>=len);}
bool movie_mix(float*o,int n,bool run){std::lock_guard<std::mutex> l(mu);if(!V)return false;if(!run)return true;int rate=video_rate(V);double st=(rate?rate:44100)/44100.;
  for(int i=0;i<n;i++){size_t p=(size_t)pos;while(soundLeft&&(p+2)*2>pcm.size()){if(p>8192){pcm.erase(pcm.begin(),pcm.begin()+8192*2);pos-=8192;p-=8192;}soundLeft=video_sound(V,pcm);}
    if((p+2)*2<=pcm.size()){float f=(float)(pos-p);for(int k=0;k<2;k++){float a=pcm[p*2+k],z=pcm[p*2+2+k];o[i*2+k]+=a+(z-a)*f;}}else if((p+1)*2>pcm.size()&&!soundLeft){heard=heard+1/44100.;continue;}pos+=st;heard=heard+1/44100.;}
  mixed++;return true;}
void movie_draw(int w,int h){if(!V)return;uint64_t t=SDL_GetPerformanceCounter(),hz=SDL_GetPerformanceFrequency();double dt=std::min((double)(t-last)/hz,.25);last=t;if(mixed!=seen){seen=mixed;beat=t;}
  // between two pieces of sound the clock runs on by itself; without a working sound device it is all there is
  bool dead=(double)(t-beat)/hz>.5;clock_+=dt;if(!dead){double q=heard-.03;if(clock_<q-.02)clock_=q;if(clock_>q+.05)clock_-=dt*.9;}
  bool ch=video_seek(V,clock_)||fresh;fresh=false;static const uint8_t black[4]={0,0,0,255};gl_overlay(black,1,1,false,0,0,1,1,14);
  int vw=video_width(V),vh=video_height(V);float k=std::min((float)w/std::max((float)vw,vh*1.5f),(float)h/vh),x=vw*k/w/2,y=vh*k/h/2;gl_overlay(video_rgba(V),vw,vh,ch,.5f-x,.5f-y,.5f+x,.5f+y,15);}
