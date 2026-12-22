// AudioFile (CAF/IMA4) + AudioQueue
#include "rt.h"
#include "movie.h"
extern bool g_active;
#include <stdlib.h>
#include <array>
struct AF{uint32_t ch=1,bpp=34;double rate=22050;std::vector<uint8_t> d;size_t off=0;uint64_t np=0;};
static std::mutex am;static std::map<uint32_t,AF*> afs;static uint32_t nid=0x500;
static uint32_t be4(const uint8_t*p){return (uint32_t)p[0]<<24|p[1]<<16|p[2]<<8|p[3];}static uint64_t be8(const uint8_t*p){return (uint64_t)be4(p)<<32|be4(p+4);}
static uint32_t openaf(std::vector<uint8_t>&b){if(b.size()<8||be4(&b[0])!=0x63616666)return 0;AF*a=new AF;bool ok=false;size_t p=8;while(p+12<=b.size()){uint32_t t=be4(&b[p]);uint64_t n=be8(&b[p+4]);p+=12;if(t==0x64657363){uint64_t r=be8(&b[p]);memcpy(&a->rate,&r,8);ok=be4(&b[p+8])==0x696d6134;a->ch=be4(&b[p+24]);a->bpp=34*a->ch;}
    if(t==0x64617461){if(n==~0ull||p+n>b.size())n=b.size()-p;a->off=p+4;a->np=(n-4)/a->bpp;}p+=(size_t)n;}
  if(!ok||!a->off){delete a;return 0;}a->d.swap(b);std::lock_guard<std::mutex> l(am);uint32_t id=nid++;afs[id]=a;return id;}
static AF*AFL(uint32_t i){std::lock_guard<std::mutex> l(am);auto x=afs.find(i);return x==afs.end()?nullptr:x->second;}
H(h_AudioFileOpenURL){std::string p=str_of(A0);if(p.find("/music/")!=std::string::npos)logf_("music: %s",p.substr(p.rfind('/')+1).c_str());std::vector<uint8_t> b;uint32_t id=0;if(vfs_read(p,b))id=openaf(b);if(!id)logf_("audio: cannot play %s (compressed AAC needs the converted music pack)",p.c_str());W32(A3,id);RET(id?0:0x7479703f);}
H(h_AudioFileOpenWithCallbacks){uint32_t cd=A0,out=arg(c,6);std::vector<uint8_t> b(G+R32(cd),G+R32(cd)+R32(cd+4));uint32_t id=openaf(b);W32(out,id);RET(id?0:0x7479703f);}
H(h_AudioFileClose){std::lock_guard<std::mutex> l(am);auto i=afs.find(A0);if(i!=afs.end()){delete i->second;afs.erase(i);}RET(0);}
H(h_AudioFileGetPropertyInfo){if(A2)W32(A2,0);if(A3)W32(A3,0);RET(0);}
H(h_AudioFileGetProperty){AF*a=AFL(A0);if(!a)RET(~0u);uint32_t o=A3;switch(A1){
  case 0x64666d74:{uint64_t r;memcpy(&r,&a->rate,8);uint32_t v[]={(uint32_t)r,(uint32_t)(r>>32),0x696d6134,0,a->bpp,64,0,a->ch,0,0};memcpy(G+o,v,40);RET(0);}
  case 0x706b7562:case 0x70737a65:W32(o,a->bpp);RET(0);case 0x70636e74:W32(o,(uint32_t)a->np);W32(o+4,0);RET(0);case 0x62636e74:W32(o,(uint32_t)(a->np*a->bpp));W32(o+4,0);RET(0);
  case 0x706e666f:W32(o,(uint32_t)(a->np*64));W32(o+4,0);W32(o+8,0);W32(o+12,0);RET(0);}
  if(g_verbose)logf_("AudioFileGetProperty %c%c%c%c",A1>>24,A1>>16&255,A1>>8&255,A1&255);RET(0x7074793f);}
H(h_AudioFileReadPackets){AF*a=AFL(A0);uint64_t st=arg(c,4)|((uint64_t)arg(c,5)<<32);uint32_t io=arg(c,6),buf=arg(c,7);if(!a){W32(io,0);RET(~0u);}uint32_t n=R32(io);if(st>=a->np)n=0;else if(n>a->np-st)n=(uint32_t)(a->np-st);memcpy(G+buf,&a->d[a->off+(size_t)st*a->bpp],(size_t)n*a->bpp);W32(io,n);W32(A2,n*a->bpp);RET(0);}
struct QB{uint32_t buf;std::vector<int16_t> pcm;};
struct AQ{uint32_t fn,ud,ch;double rate,pos=0;std::vector<QB> q;std::vector<uint32_t> done,own;float vol=1;bool run=false;double played=0;};
static std::mutex qm;static std::map<uint32_t,AQ*> aqs;static uint32_t qid=0x900;
H(h_AudioQueueNewOutput){AQ*q=new AQ;q->fn=A1;q->ud=A2;uint64_t r=R32(A0)|((uint64_t)R32(A0+4)<<32);memcpy(&q->rate,&r,8);q->ch=R32(A0+28);std::lock_guard<std::mutex> l(qm);W32(arg(c,6),qid);aqs[qid++]=q;RET(0);}
#define Q(i) ({auto x=aqs.find(i);x==aqs.end()?nullptr:x->second;})
H(h_AudioQueueAllocateBufferWithPacketDescriptions){uint32_t b=gmalloc(28),n=A1;W32(b,n);W32(b+4,gmalloc(n));W32(b+8,0);W32(b+12,0);W32(b+16,A2);W32(b+20,A2?gmalloc(16*A2):0);W32(b+24,0);std::lock_guard<std::mutex> l(qm);if(AQ*q=Q(A0))q->own.push_back(b);W32(A3,b);RET(0);}
static void ima(const uint8_t*p,int16_t*o,int st){static const int16_t S[89]={7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,15289,16818,18500,20350,22385,24623,27086,29794,32767};static const int8_t X[8]={-1,-1,-1,-1,2,4,6,8};
  int h=p[0]<<8|p[1],pr=(int16_t)(h&0xff80),ix=h&0x7f;if(ix>88)ix=88;for(int i=0;i<64;i++){int n=(p[2+i/2]>>(4*(i&1)))&15,s=S[ix],d=s>>3;if(n&4)d+=s;if(n&2)d+=s>>1;if(n&1)d+=s>>2;pr+=n&8?-d:d;pr=pr>32767?32767:pr<-32768?-32768:pr;ix+=X[n&7];ix=ix<0?0:ix>88?88:ix;o[i*st]=(int16_t)pr;}}
H(h_AudioQueueEnqueueBufferWithParameters){uint32_t b=A1,t0=arg(c,4),t1=arg(c,5);std::lock_guard<std::mutex> l(qm);AQ*q=Q(A0);if(!q)RET(~0u);uint32_t n=R32(b+8)/(34*q->ch),d=R32(b+4);QB x;x.buf=b;x.pcm.resize((size_t)n*64*q->ch);for(uint32_t i=0;i<n;i++)for(uint32_t k=0;k<q->ch;k++)ima(G+d+(i*q->ch+k)*34,&x.pcm[(size_t)i*64*q->ch+k],q->ch);
  if((uint64_t)(t0+t1)*q->ch<x.pcm.size()){x.pcm.resize(x.pcm.size()-(size_t)t1*q->ch);x.pcm.erase(x.pcm.begin(),x.pcm.begin()+(size_t)t0*q->ch);}if(g_verbose&&x.pcm.size()<20000){int pk=0;for(int16_t v:x.pcm)pk=std::max(pk,abs(v));logf_("sound %x: %d samples, peak %d, %s",A0,(int)x.pcm.size(),pk,q->run?"running":"stopped");}q->q.push_back(std::move(x));RET(0);}
H(h_AudioQueueSetParameter){std::lock_guard<std::mutex> l(qm);if(AQ*q=Q(A0))if(A1==1)q->vol=u2f(A2);RET(0);} H(h_AudioQueueSetProperty){RET(0);}
H(h_AudioQueueStart){std::lock_guard<std::mutex> l(qm);if(AQ*q=Q(A0)){q->run=true;if(g_verbose)logf_("sound starts: %d samples, volume %.2f",(int)(q->q.empty()?0:q->q[0].pcm.size()),q->vol);}RET(0);}
H(h_AudioQueueGetCurrentTime){std::lock_guard<std::mutex> l(qm);AQ*q=Q(A0);if(!q)RET(~0u);if(A2){memset(G+A2,0,64);memcpy(G+A2,&q->played,8);W32(A2+56,1);}RET(0);}
H(h_AudioQueueDispose){AQ*q;{std::lock_guard<std::mutex> l(qm);q=Q(A0);aqs.erase(A0);}if(q){for(uint32_t b:q->own){gfree(R32(b+4));if(R32(b+20))gfree(R32(b+20));gfree(b);}delete q;}RET(0);}
void audio_mix(int16_t*o,int n){std::vector<float> m((size_t)n*2,0.f);if(!movie_mix(m.data(),n,g_active)){   // a video silences the game; its own sounds go on afterwards
    std::lock_guard<std::mutex> l(qm);for(auto&kv:aqs){AQ*q=kv.second;if(!q->run)continue;double st=q->rate/44100.0;
      for(int i=0;i<n&&!q->q.empty();i++){QB&b=q->q[0];size_t fr=b.pcm.size()/q->ch,p=(size_t)q->pos;if(p>=fr){q->pos-=fr;q->done.push_back(b.buf);q->q.erase(q->q.begin());i--;continue;}
        float f=(float)(q->pos-p);size_t p1=p+1<fr?p+1:p;for(int k=0;k<2;k++){int cc=q->ch>1?k:0;float a=b.pcm[p*q->ch+cc],z=b.pcm[p1*q->ch+cc];m[i*2+k]+=(a+(z-a)*f)*q->vol;}q->pos+=st;q->played+=st;}}}
  for(int i=0;i<n*2;i++){float v=m[i];o[i]=(int16_t)(v>32767?32767:v<-32768?-32768:v);}}
void audio_poll(CPU*c){std::vector<std::array<uint32_t,4>> cb;{std::lock_guard<std::mutex> l(qm);for(auto&kv:aqs){for(uint32_t b:kv.second->done)cb.push_back({kv.first,kv.second->fn,kv.second->ud,b});kv.second->done.clear();}}
  for(auto&x:cb){{std::lock_guard<std::mutex> l(qm);if(!aqs.count(x[0]))continue;}call(c,x[1],{x[2],x[0],x[3]});}}
H(h_AudioSessionInitialize){RET(0);} H(h_AudioSessionSetActive){RET(0);} H(h_AudioSessionSetProperty){RET(0);} H(h_AudioSessionAddPropertyListener){RET(0);} H(h_AudioSessionRemovePropertyListenerWithUserData){RET(0);}
