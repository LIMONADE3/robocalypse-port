// The campaign's videos. Everything the game's files use and nothing more: H.264 constrained baseline (I and P slices,
// CAVLC, progressive), AAC-LC, plain MP4. The same code runs everywhere, so there is nothing to install.
#include "video.h"
#include "video_tables.h"
#include <math.h>
#include <string.h>
#include <algorithm>
#include <memory>
typedef uint8_t u8;typedef uint32_t u32;
static int clip(int v){return v<0?0:v>255?255:v;}
struct Bits{const u8*d=nullptr;size_t n=0,p=0;                  // n in bits
  Bits(){}Bits(const u8*b,size_t bytes):d(b),n(bytes*8){}
  u32 peek(int k){u32 v=0;size_t q=p;int got=0;while(got<k){size_t by=q>>3;int off=q&7,t=std::min(8-off,k-got);u32 b=by<n/8?d[by]:0;v=v<<t|((b>>(8-off-t))&((1u<<t)-1));q+=t;got+=t;}return v;}
  u32 get(int k){if(!k)return 0;u32 v=peek(k);p+=k;return v;}
  u32 ue(){int z=0;while(z<32&&!get(1)){z++;if(p>=n)return 0;}return z?(z>31?0:(1u<<z)-1+get(z)):0;}
  int se(){u32 v=ue();return v&1?(int)(v/2+1):-(int)(v/2);}
  bool more(){if(p>=n)return false;size_t e=n;while(e>p&&!(d[(e-1)>>3]>>(7-((e-1)&7))&1))e--;return e>p+1;}
  bool over(){return p>n;}};

// ---------------------------------------------------------------- H.264
struct MV{int16_t x,y;};
struct Pic{std::vector<u8> p[3];int num=0,wrap=0,longi=-1;bool ref=false;int id=0;};
typedef std::shared_ptr<Pic> PicP;
struct H264{
  int mw=0,mh=0,ys=0,cs=0,cw=0,ch=0,cl=0,ct=0;                  // macroblocks, strides, crop
  int fnBits=4,pocType=0,pocBits=4,numRef=1;bool pocZero=false,gaps=false,haveSps=false,havePps=false;
  bool picOrder=false,deblockCtl=false,constrIntra=false,redundant=false;int defRef=1,ppsQp=26,cqpOff=0;
  PicP cur;std::vector<PicP> dpb;PicP list[33];int nlist=0,nextId=1,prevNum=0;
  struct MB{int slice=-1;int8_t qp=0;bool intra=false,i4=false,i16=false;u8 nz[24];int8_t mode[16];int8_t ref[4];int rid[4];MV mv[16];int8_t dis=0,a=0,b=0;};
  std::vector<MB> mbs;int slice=0;Bits b;int qp=26,mx=0,my=0,sdis=0,sa=0,sb=0,nrefs=1;MB*m=nullptr;bool bad=false;
  static const u8 zig[16],bx[16],by[16],blkAt[16];

  void sps(Bits s){s.get(24);s.ue();fnBits=s.ue()+4;pocType=s.ue();if(pocType==0)pocBits=s.ue()+4;else if(pocType==1){pocZero=s.get(1);s.se();s.se();int k=s.ue();while(k-->0&&!s.over())s.se();}
    numRef=std::max(1,(int)s.ue());gaps=s.get(1);int w=s.ue()+1,h=s.ue()+1;if(!s.get(1)||w>256||h>256||fnBits>16||pocBits>16){bad=true;return;}s.get(1);cl=ct=0;int cr=0,cb=0;if(s.get(1)){cl=s.ue()*2;cr=s.ue()*2;ct=s.ue()*2;cb=s.ue()*2;}
    if(w!=mw||h!=mh){mw=w;mh=h;ys=w*16;cs=w*8;mbs.assign((size_t)w*h,MB());dpb.clear();}cw=w*16-cl-cr;ch=h*16-ct-cb;if(cw<=0||ch<=0)bad=true;haveSps=true;}
  void pps(Bits s){s.ue();s.ue();if(s.get(1)){bad=true;return;}picOrder=s.get(1);if(s.ue()){bad=true;return;}defRef=s.ue()+1;s.ue();if(s.get(1)){bad=true;return;}s.get(2);ppsQp=26+s.se();s.se();cqpOff=s.se();deblockCtl=s.get(1);constrIntra=s.get(1);redundant=s.get(1);havePps=true;}

  static int cqp(int q){static const u8 t[22]={29,30,31,32,32,33,34,34,35,35,36,36,37,37,37,38,38,38,39,39,39,39};q=q<0?0:q>51?51:q;return q<30?q:t[q-30];}
  MB*nb(int dx,int dy){int x=mx+dx,y=my+dy;if(x<0||y<0||x>=mw)return nullptr;MB*o=&mbs[y*mw+x];return o->slice==slice?o:nullptr;}

  // ---- residual
  static int vlc(Bits&b,const u8*len,const u8*bits,int n,int maxlen){u32 w=b.peek(maxlen);for(int i=0;i<n;i++)if(len[i]&&(w>>(maxlen-len[i]))==bits[i]){b.p+=len[i];return i;}return -1;}
  int block(int*out,int nC,int maxc){           // coefficients in scan order; returns how many are not zero
    static const u8 cdl[20]={2,0,0,0,6,1,0,0,6,6,3,0,6,7,7,6,6,8,8,7},cdb[20]={1,0,0,0,7,1,0,0,4,6,1,0,3,3,2,5,2,3,2,0};
    static const u8 czl[3][4]={{1,2,3,3},{1,2,2,0},{1,1,0,0}},czb[3][4]={{1,1,1,0},{1,1,0,0},{1,0,0,0}};
    static const u8 rl[7][16]={{1,1},{1,2,2},{2,2,2,2},{2,2,2,3,3},{2,2,3,3,3,3},{2,3,3,3,3,3,3},{3,3,3,3,3,3,3,4,5,6,7,8,9,10,11}},rb[7][16]={{1,0},{1,1,0},{3,2,1,0},{3,2,1,1,0},{3,2,3,2,1,0},{3,0,1,3,2,5,4},{7,6,5,4,3,2,1,1,1,1,1,1,1,1,1}};
    memset(out,0,sizeof(int)*maxc);int t;if(nC<0)t=vlc(b,cdl,cdb,20,8);else{int k=nC<2?0:nC<4?1:nC<8?2:3;t=vlc(b,CTL+k*68,CTB+k*68,68,16);}
    if(t<0){bad=true;return 0;}int tot=t>>2,t1=t&3;if(!tot)return 0;if(tot>maxc){bad=true;return 0;}
    int lev[16],sl=tot>10&&t1<3?1:0;for(int i=0;i<tot;i++){if(i<t1){lev[i]=b.get(1)?-1:1;continue;}
      int pre=0;while(!b.get(1)){if(++pre>25){bad=true;return 0;}}int size=pre==14&&sl==0?4:pre>=15?pre-3:sl,code=std::min(15,pre)<<sl;if(size)code+=(int)b.get(size);if(pre>=15&&sl==0)code+=15;if(pre>=16)code+=(1<<(pre-3))-4096;if(i==t1&&t1<3)code+=2;
      lev[i]=code&1?(-code-1)>>1:(code+2)>>1;if(sl==0)sl=1;if(abs(lev[i])>(3<<(sl-1))&&sl<6)sl++;}
    int zl=0;if(tot<maxc){if(nC<0)zl=vlc(b,czl[tot-1],czb[tot-1],4,3);else zl=vlc(b,TZL+(tot-1)*16,TZB+(tot-1)*16,16,9);if(zl<0||zl+tot>maxc){bad=true;return 0;}}
    int pos=zl+tot-1;for(int i=0;i<tot;i++){out[pos]=lev[i];if(i==tot-1)break;int run=0;if(zl>0){int k=std::min(zl,7)-1;run=vlc(b,rl[k],rb[k],16,11);if(run<0||run>zl){bad=true;return 0;}zl-=run;}pos-=1+run;if(pos<0){bad=true;return 0;}}
    return tot;}
  int nC(int i){                                // i: 0-15 luma (raster), 16-23 chroma
    int a=-1,c=-1;if(i<16){int x=i&3,y=i>>2;if(x)a=m->nz[i-1];else if(MB*o=nb(-1,0))a=o->nz[i+3];if(y)c=m->nz[i-4];else if(MB*o=nb(0,-1))c=o->nz[i+12];}
    else{int k=(i-16)&3,o0=i-k,x=k&1,y=k>>1;if(x)a=m->nz[i-1];else if(MB*o=nb(-1,0))a=o->nz[o0+k+1];if(y)c=m->nz[i-2];else if(MB*o=nb(0,-1))c=o->nz[o0+k+2];}
    return a>=0&&c>=0?(a+c+1)>>1:a>=0?a:c>=0?c:0;}
  static int V(int q,int pos){static const u8 v[6][3]={{10,16,13},{11,18,14},{13,20,16},{14,23,18},{16,25,20},{18,29,23}};int x=pos&3,y=pos>>2;return v[q][(x&1)&&(y&1)?1:(x&1)||(y&1)?2:0];}
  static void idct(int*d,u8*o,int st){for(int i=0;i<4;i++){int*r=d+i*4,a=r[0]+r[2],e=r[0]-r[2],f=(r[1]>>1)-r[3],g=r[1]+(r[3]>>1);r[0]=a+g;r[1]=e+f;r[2]=e-f;r[3]=a-g;}
    for(int i=0;i<4;i++){int*r=d+i,a=r[0]+r[8],e=r[0]-r[8],f=(r[4]>>1)-r[12],g=r[4]+(r[12]>>1);int v[4]={a+g,e+f,e-f,a-g};for(int y=0;y<4;y++)o[y*st+i]=(u8)clip(o[y*st+i]+((v[y]+32)>>6));}}

  // ---- prediction inside the picture
  bool useI(MB*o){return o&&(!constrIntra||o->intra);}
  void pred4(u8*o,int st,int mode,bool L,bool T,bool TL,bool TR){int t[8]={0},l[4]={0},q=TL?o[-st-1]:128;if(T){for(int i=0;i<4;i++)t[i]=o[i-st];for(int i=4;i<8;i++)t[i]=TR?o[i-st]:t[3];}if(L)for(int i=0;i<4;i++)l[i]=o[i*st-1];
    #define P(x,y) o[(y)*st+(x)]
    #define F3(a,b,c) (u8)(((a)+2*(b)+(c)+2)>>2)
    #define F2(a,b) (u8)(((a)+(b)+1)>>1)
    int e[13];for(int i=0;i<4;i++)e[i]=l[3-i];e[4]=q;for(int i=0;i<8;i++)e[5+i]=t[i];     // left edge upwards, corner, top
    switch(mode){
    case 0:for(int y=0;y<4;y++)for(int x=0;x<4;x++)P(x,y)=(u8)t[x];break;
    case 1:for(int y=0;y<4;y++)for(int x=0;x<4;x++)P(x,y)=(u8)l[y];break;
    case 2:{int s=0,k=0;if(T){s+=t[0]+t[1]+t[2]+t[3];k++;}if(L){s+=l[0]+l[1]+l[2]+l[3];k++;}int v=k==2?(s+4)>>3:k?(s+2)>>2:128;for(int y=0;y<4;y++)for(int x=0;x<4;x++)P(x,y)=(u8)v;break;}
    case 3:for(int y=0;y<4;y++)for(int x=0;x<4;x++)P(x,y)=x+y==6?F3(t[6],t[7],t[7]):F3(t[x+y],t[x+y+1],t[x+y+2]);break;
    case 4:for(int y=0;y<4;y++)for(int x=0;x<4;x++){int k=4+x-y;P(x,y)=F3(e[k-1],e[k],e[k+1]);}break;
    case 5:for(int y=0;y<4;y++)for(int x=0;x<4;x++){int z=2*x-y,k=4+x-(y>>1);if(z>=0)P(x,y)=z&1?F3(e[k-1],e[k],e[k+1]):F2(e[k],e[k+1]);else if(z==-1)P(x,y)=F3(e[3],e[4],e[5]);else P(x,y)=F3(e[4-y],e[5-y],e[6-y]);}break;
    case 6:for(int y=0;y<4;y++)for(int x=0;x<4;x++){int z=2*y-x,k=4-(y-(x>>1));if(z>=0)P(x,y)=z&1?F3(e[k-1],e[k],e[k+1]):F2(e[k-1],e[k]);else if(z==-1)P(x,y)=F3(e[3],e[4],e[5]);else P(x,y)=F3(e[4+x],e[3+x],e[2+x]);}break;
    case 7:for(int y=0;y<4;y++)for(int x=0;x<4;x++){int k=x+(y>>1);P(x,y)=y&1?F3(t[k],t[k+1],t[k+2]):F2(t[k],t[k+1]);}break;
    default:for(int y=0;y<4;y++)for(int x=0;x<4;x++){int z=x+2*y,k=y+(x>>1);P(x,y)=(u8)(z>5?l[3]:z==5?F3(l[2],l[3],l[3]):z&1?F3(l[k],l[k+1],l[k+2]):F2(l[k],l[k+1]));}}}
  static void plane(u8*o,int st,int n,int mul,int rnd,int sh){int H=0,Ve=0,h=n/2;for(int i=1;i<=h;i++){H+=i*(o[-st+h-1+i]-o[-st+h-1-i]);Ve+=i*(o[(h-1+i)*st-1]-o[(h-1-i)*st-1]);}
    int b=(mul*H+rnd)>>sh,c=(mul*Ve+rnd)>>sh,a=16*(o[(n-1)*st-1]+o[-st+n-1]);for(int y=0;y<n;y++)for(int x=0;x<n;x++)o[y*st+x]=(u8)clip((a+b*(x-h+1)+c*(y-h+1)+16)>>5);}
  void pred16(u8*o,int st,int mode,bool L,bool T){if((!T&&(mode==0||mode==3))||(!L&&(mode==1||mode==3))){bad=true;return;}if(mode==3){plane(o,st,16,5,32,6);return;}int s=0;if(mode==2){if(T)for(int i=0;i<16;i++)s+=o[i-st];if(L)for(int i=0;i<16;i++)s+=o[i*st-1];s=T&&L?(s+16)>>5:T||L?(s+8)>>4:128;}
    for(int y=0;y<16;y++){u8*r=o+y*st;if(mode==0)memcpy(r,o-st,16);else memset(r,mode==1?r[-1]:s,16);}}
  void predC(u8*o,int st,int mode,bool L,bool T){if((!T&&mode>1)||(!L&&(mode==1||mode==3))){bad=true;return;}if(mode==3){plane(o,st,8,34,32,6);return;}if(mode==1){for(int y=0;y<8;y++)memset(o+y*st,o[y*st-1],8);return;}if(mode==2){for(int y=0;y<8;y++)memcpy(o+y*st,o-st,8);return;}
    int dc[4];for(int k=0;k<4;k++){int x=(k&1)*4,y=(k>>1)*4,a=0,c=0;if(T)for(int i=0;i<4;i++)a+=o[x+i-st];if(L)for(int i=0;i<4;i++)c+=o[(y+i)*st-1];
      dc[k]=k==1&&T?(a+2)>>2:k==2&&L?(c+2)>>2:T&&L?(a+c+4)>>3:T?(a+2)>>2:L?(c+2)>>2:128;}
    for(int k=0;k<4;k++)for(int y=0;y<4;y++)memset(o+((k>>1)*4+y)*st+(k&1)*4,dc[k],4);}

  // ---- prediction from other pictures
  void mcL(const Pic&r,int x,int y,int w,int h,MV v){int fx=v.x&3,fy=v.y&3,X=x+(v.x>>2)-2,Y=y+(v.y>>2)-2,W=ys,H=mh*16;u8 t[21*21];for(int j=0;j<h+5;j++){const u8*s=&r.p[0][(size_t)std::min(std::max(Y+j,0),H-1)*ys];for(int i=0;i<w+5;i++)t[j*21+i]=s[std::min(std::max(X+i,0),W-1)];}
    const u8*q=t+2*21+2;u8*o=&cur->p[0][(size_t)y*ys+x];
    #define T6(p,s) (p[-2*(s)]-5*p[-(s)]+20*p[0]+20*p[s]-5*p[2*(s)]+p[3*(s)])
    auto full=[&](int i,int j){return (int)q[j*21+i];};auto hh=[&](int i,int j){const u8*p=q+j*21+i;return clip((T6(p,1)+16)>>5);};auto vv=[&](int i,int j){const u8*p=q+j*21+i;return clip((T6(p,21)+16)>>5);};
    auto mid=[&](int i,int j){int c[6];for(int k=0;k<6;k++){const u8*p=q+(j+k-2)*21+i;c[k]=T6(p,1);}return clip((c[0]-5*c[1]+20*c[2]+20*c[3]-5*c[4]+c[5]+512)>>10);};
    for(int j=0;j<h;j++)for(int i=0;i<w;i++){int p;if(!fx&&!fy)p=full(i,j);else if(!fy){p=hh(i,j);if(fx!=2)p=(p+full(i+(fx>>1),j)+1)>>1;}else if(!fx){p=vv(i,j);if(fy!=2)p=(p+full(i,j+(fy>>1))+1)>>1;}
      else if(fx==2){p=mid(i,j);if(fy!=2)p=(p+hh(i,j+(fy>>1))+1)>>1;}else if(fy==2)p=(mid(i,j)+vv(i+(fx>>1),j)+1)>>1;else p=(hh(i,j+(fy>>1))+vv(i+(fx>>1),j)+1)>>1;o[j*ys+i]=(u8)p;}}
  void mcC(const Pic&r,int x,int y,int w,int h,MV v){int fx=v.x&7,fy=v.y&7,X=x+(v.x>>3),Y=y+(v.y>>3),H=mh*8;for(int c=1;c<3;c++)for(int j=0;j<h;j++){const u8*a=&r.p[c][(size_t)std::min(std::max(Y+j,0),H-1)*cs],*d=&r.p[c][(size_t)std::min(std::max(Y+j+1,0),H-1)*cs];u8*o=&cur->p[c][(size_t)(y+j)*cs+x];
      for(int i=0;i<w;i++){int p=std::min(std::max(X+i,0),cs-1),q=std::min(std::max(X+i+1,0),cs-1);o[i]=(u8)(((8-fx)*(8-fy)*a[p]+fx*(8-fy)*a[q]+(8-fx)*fy*d[p]+fx*fy*d[q]+32)>>6);}}}
  // neighbouring block at (x,y) in 4x4 units relative to this macroblock; cur = the block being predicted
  bool at(int x,int y,int curBlk,int&ref,MV&v){MB*o=m;if(x>=4&&y>=0)return false;if(x<0||y<0||x>=4){o=nb(x<0?-1:x>=4?1:0,y<0?-1:0);x&=3;y&=3;if(!o)return false;}else if(blkAt[y*4+x]>=curBlk)return false;
    if(o->intra){ref=-1;v={0,0};}else{ref=o->ref[(y>>1)*2+(x>>1)];v=o->mv[y*4+x];}return true;}
  MV predMV(int x,int y,int w,int ref,int shape){       // shape 1: 16x8, 2: 8x16
    int k=blkAt[y*4+x],ra=-2,rb=-2,rc=-2;MV a={0,0},b2={0,0},c={0,0};bool A=at(x-1,y,k,ra,a),B=at(x,y-1,k,rb,b2),C=at(x+w,y-1,k,rc,c);if(!C)C=at(x-1,y-1,k,rc,c);
    if(shape==1){if(y==0&&rb==ref)return b2;if(y&&ra==ref)return a;}if(shape==2){if(x==0&&ra==ref)return a;if(x&&rc==ref)return c;}
    if(!B&&!C&&A)return a;int n=(ra==ref)+(rb==ref)+(rc==ref);if(n==1)return ra==ref?a:rb==ref?b2:c;
    auto med=[](int p,int q,int r){return std::max(std::min(p,q),std::min(std::max(p,q),r));};return {(int16_t)med(a.x,b2.x,c.x),(int16_t)med(a.y,b2.y,c.y)};}
  void setMV(int x,int y,int w,int h,MV v){for(int j=0;j<h;j++)for(int i=0;i<w;i++)m->mv[(y+j)*4+x+i]=v;}
  void inter(){for(int k=0;k<4;k++){int r=m->ref[k];if(r<0||r>=nlist||!list[r]){bad=true;return;}m->rid[k]=list[r]->id;int x0=(k&1)*2,y0=(k>>1)*2;MV*v=&m->mv[y0*4+x0];bool one=v[0].x==v[1].x&&v[0].y==v[1].y&&v[0].x==v[4].x&&v[0].y==v[4].y&&v[0].x==v[5].x&&v[0].y==v[5].y;
      int n=one?1:4,s=one?8:4;for(int i=0;i<n;i++){int x=x0+(i&1),y=y0+(i>>1);mcL(*list[r],mx*16+x*4,my*16+y*4,s,s,m->mv[y*4+x]);mcC(*list[r],mx*8+x*2,my*8+y*2,s/2,s/2,m->mv[y*4+x]);}}}

  void begin(){m=&mbs[my*mw+mx];m->slice=slice;m->intra=m->i4=m->i16=false;m->dis=(int8_t)sdis;m->a=(int8_t)sa;m->b=(int8_t)sb;memset(m->nz,0,24);memset(m->mode,2,16);memset(m->ref,-1,4);memset(m->mv,0,sizeof m->mv);for(int&r:m->rid)r=-1;}
  void skip(){begin();m->qp=(int8_t)qp;memset(m->ref,0,4);int ra,rb;MV a,c;m->ref[0]=0;MV v={0,0};bool A=at(-1,0,0,ra,a),B=at(0,-1,0,rb,c);if(A&&B&&!(ra==0&&!a.x&&!a.y)&&!(rb==0&&!c.x&&!c.y))v=predMV(0,0,4,0,0);setMV(0,0,4,4,v);inter();}
  void mb(bool P_){begin();u32 t=b.ue();u8*Y=&cur->p[0][(size_t)my*16*ys+mx*16];int i16=-1,cbp=0,cmode=0;
    if(P_&&t<5){int sub[4]={0};auto rd=[&]()->int{return nrefs<2?0:nrefs==2?!b.get(1):(int)b.ue();};auto mvd=[&](int x,int y,int w,int h,int ref,int sh){MV v=predMV(x,y,w,ref,sh);v.x+=(int16_t)b.se();v.y+=(int16_t)b.se();setMV(x,y,w,h,v);};
      if(t<3){int n=t?2:1,r[2]={0,0};for(int i=0;i<n;i++)r[i]=rd();for(int k=0;k<4;k++)m->ref[k]=(int8_t)r[t==1?k>>1:t==2?k&1:0];if(t==0)mvd(0,0,4,4,r[0],0);else for(int i=0;i<2;i++)t==1?mvd(0,i*2,4,2,r[i],1):mvd(i*2,0,2,4,r[i],2);}
      else{for(int&s:sub){s=b.ue();if(s>3){bad=true;return;}}for(int k=0;k<4;k++)m->ref[k]=(int8_t)(t==4?0:rd());for(int k=0;k<4;k++){int x=(k&1)*2,y=(k>>1)*2,s=sub[k],w=s==0||s==1?2:1,h=s==0||s==2?2:1;for(int j=0;j<2;j+=h)for(int i=0;i<2;i+=w)mvd(x+i,y+j,w,h,m->ref[k],0);}}
      static const u8 ip[48]={0,16,1,2,4,8,32,3,5,10,12,15,47,7,11,13,14,6,9,31,35,37,42,44,33,34,36,40,39,43,45,46,17,18,20,24,19,21,26,28,23,27,29,30,22,25,38,41};u32 q=b.ue();if(q>47){bad=true;return;}cbp=ip[q];inter();}
    else{if(P_)t-=5;m->intra=true;if(t>25){bad=true;return;}
      if(t==25){b.p=(b.p+7)&~(size_t)7;for(int y=0;y<16;y++)for(int x=0;x<16;x++)Y[y*ys+x]=(u8)b.get(8);for(int c=1;c<3;c++)for(int y=0;y<8;y++)for(int x=0;x<8;x++)cur->p[c][(size_t)(my*8+y)*cs+mx*8+x]=(u8)b.get(8);memset(m->nz,16,24);m->qp=0;return;}
      if(t==0){m->i4=true;MB*L=nb(-1,0),*T=nb(0,-1);for(int k=0;k<16;k++){int x=bx[k],y=by[k];auto md=[&](MB*o,int i){return !o||(!o->intra&&constrIntra)?-1:o->i4?(int)o->mode[i]:2;};int a=x?m->mode[y*4+x-1]:md(L,y*4+3),c=y?m->mode[y*4+x-4]:md(T,12+x),p=a<0||c<0?2:std::min(a,c);if(!b.get(1)){int r=b.get(3);p=r<p?r:r+1;}m->mode[y*4+x]=(int8_t)p;}}
      else{m->i16=true;i16=(t-1)&3;cbp=(((t-1)>>2)%3)<<4|(t>=13?15:0);}
      cmode=b.ue();if(cmode>3){bad=true;return;}
      if(t==0){static const u8 ia[48]={47,31,15,0,23,27,29,30,7,11,13,14,39,43,45,46,16,3,5,10,12,19,21,26,28,35,37,42,44,1,2,4,8,17,18,20,24,6,9,22,25,32,33,34,36,40,38,41};u32 q=b.ue();if(q>47){bad=true;return;}cbp=ia[q];}}
    if(cbp||m->i16){int d=b.se();qp=((qp+d+52)%52+52)%52;}m->qp=(int8_t)qp;int q6=qp/6,qm=qp%6,dc[16]={0},co[16];
    bool L=useI(nb(-1,0)),T=useI(nb(0,-1)),TL=useI(nb(-1,-1)),TR=useI(nb(1,-1));
    if(m->i16){pred16(Y,ys,i16,L,T);int s[16];block(s,nC(0),16);int d[16];for(int i=0;i<16;i++)d[zig[i]]=s[i];for(int i=0;i<4;i++){int*r=d+i*4,a=r[0]+r[1],e=r[0]-r[1],f=r[2]+r[3],g=r[2]-r[3];r[0]=a+f;r[1]=a-f;r[2]=e-g;r[3]=e+g;}
      for(int i=0;i<4;i++){int*r=d+i,a=r[0]+r[4],e=r[0]-r[4],f=r[8]+r[12],g=r[8]-r[12];r[0]=a+f;r[4]=a-f;r[8]=e-g;r[12]=e+g;}
      int v=V(qm,0);for(int i=0;i<16;i++)dc[i]=q6>=2?(d[i]*v)*(1<<(q6-2)):(d[i]*v+(1<<(1-q6)))>>(2-q6);}
    for(int k=0;k<16&&!bad;k++){int x=bx[k],y=by[k],i=y*4+x;u8*o=Y+y*4*ys+x*4;
      if(m->i4){bool tr=y==0?(x==3?TR:T):x<3&&blkAt[(y-1)*4+x+1]<k;pred4(o,ys,m->mode[i],x||L,y||T,x&&y?true:x?T:y?L:TL,tr);}
      int d[16]={0};bool any=false;if(cbp>>(k>>2)&1){int n,of=m->i16;n=block(co,nC(i),of?15:16);m->nz[i]=(u8)n;if(n){any=true;for(int j=of;j<16;j++)if(co[j-of])d[zig[j]]=(co[j-of]*V(qm,zig[j]))*(1<<q6);}}if(m->i16){d[0]=dc[i];any|=dc[i]!=0;}if(any)idct(d,o,ys);}
    if(bad)return;int cq=cqp(qp+cqpOff);q6=cq/6;qm=cq%6;int cd[2][4]={{0}};if(cbp>>4)for(int c=0;c<2;c++){int s[4];block(s,-1,4);int a=s[0]+s[1],e=s[0]-s[1],f=s[2]+s[3],g=s[2]-s[3],v=V(qm,0);int h[4]={a+f,e+g,a-f,e-g};for(int i=0;i<4;i++)cd[c][i]=((h[i]*v)*(1<<q6))>>1;}
    for(int c=0;c<2&&!bad;c++){u8*C=&cur->p[c+1][(size_t)my*8*cs+mx*8];if(m->intra)predC(C,cs,cmode,L,T);for(int k=0;k<4;k++){int d[16]={0};bool any=cd[c][k]!=0;d[0]=cd[c][k];if(cbp>>4==2){int n=block(co,nC(16+c*4+k),15);m->nz[16+c*4+k]=(u8)n;if(n){any=true;for(int j=1;j<16;j++)if(co[j-1])d[zig[j]]=(co[j-1]*V(qm,zig[j]))*(1<<q6);}}if(any)idct(d,C+(k>>1)*4*cs+(k&1)*4,cs);}}}

  // ---- smoothing of block edges
  static void edge(u8*p,int s,int step,int n,const int*bS,int unit,int qa,int A,int B,bool chroma){
    static const u8 al[52]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,4,4,5,6,7,8,9,10,12,13,15,17,20,22,25,28,32,36,40,45,50,56,63,71,80,90,101,113,127,144,162,182,203,226,255,255},be[52]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,2,2,2,3,3,3,3,4,4,4,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13,14,14,15,15,16,16,17,17,18,18};
    static const u8 t0[52][3]={{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,0},{0,0,1},{0,0,1},{0,0,1},{0,0,1},{0,1,1},{0,1,1},{1,1,1},{1,1,1},{1,1,1},{1,1,1},{1,1,2},{1,1,2},{1,1,2},{1,1,2},{1,2,3},{1,2,3},{2,2,3},{2,2,4},{2,3,4},{2,3,4},{3,3,5},{3,4,6},{3,4,6},{4,5,7},{4,5,8},{4,6,9},{5,7,10},{6,8,11},{6,8,13},{7,10,14},{8,11,16},{9,12,18},{10,13,20},{11,15,23},{13,17,25}};
    int ia=std::min(std::max(qa+A,0),51),ib=std::min(std::max(qa+B,0),51),a=al[ia],bt=be[ib];if(!a||!bt)return;
    for(int i=0;i<n;i++,p+=step){int S=bS[i/unit];if(!S)continue;int p0=p[-s],p1=p[-2*s],q0=p[0],q1=p[s];if(abs(p0-q0)>=a||abs(p1-p0)>=bt||abs(q1-q0)>=bt)continue;
      if(chroma){if(S==4){p[-s]=(u8)((2*p1+p0+q1+2)>>2);p[0]=(u8)((2*q1+q0+p1+2)>>2);}else{int tc=t0[ia][S-1]+1,d=std::min(std::max((((q0-p0)*4)+(p1-q1)+4)>>3,-tc),tc);p[-s]=(u8)clip(p0+d);p[0]=(u8)clip(q0-d);}continue;}
      int p2=p[-3*s],q2=p[2*s];bool ap=abs(p2-p0)<bt,aq=abs(q2-q0)<bt;
      if(S==4){bool st=abs(p0-q0)<(a>>2)+2;if(ap&&st){int p3=p[-4*s];p[-s]=(u8)((p2+2*p1+2*p0+2*q0+q1+4)>>3);p[-2*s]=(u8)((p2+p1+p0+q0+2)>>2);p[-3*s]=(u8)((2*p3+3*p2+p1+p0+q0+4)>>3);}else p[-s]=(u8)((2*p1+p0+q1+2)>>2);
        if(aq&&st){int q3=p[3*s];p[0]=(u8)((q2+2*q1+2*q0+2*p0+p1+4)>>3);p[s]=(u8)((q2+q1+q0+p0+2)>>2);p[2*s]=(u8)((2*q3+3*q2+q1+q0+p0+4)>>3);}else p[0]=(u8)((2*q1+q0+p1+2)>>2);}
      else{int c0=t0[ia][S-1],tc=c0+ap+aq,d=std::min(std::max((((q0-p0)*4)+(p1-q1)+4)>>3,-tc),tc);if(ap)p[-2*s]=(u8)(p1+std::min(std::max((p2+((p0+q0+1)>>1)-2*p1)>>1,-c0),c0));if(aq)p[s]=(u8)(q1+std::min(std::max((q2+((p0+q0+1)>>1)-2*q1)>>1,-c0),c0));p[-s]=(u8)clip(p0+d);p[0]=(u8)clip(q0-d);}}}
  void deblock(){for(int y=0;y<mh;y++)for(int x=0;x<mw;x++){MB&o=mbs[y*mw+x];if(o.dis==1||o.slice<0)continue;for(int dir=0;dir<2;dir++)for(int e=0;e<4;e++){MB*n=&o;if(!e){if(dir?!y:!x)continue;n=dir?&o-mw:&o-1;if(n->slice<0||(o.dis==2&&n->slice!=o.slice))continue;}
        int bS[4];bool any=false;for(int i=0;i<4;i++){int q=dir?e*4+i:i*4+e,p=e?(dir?q-4:q-1):(dir?12+i:i*4+3);int S;if(o.intra||n->intra)S=e?3:4;else if(o.nz[q]||n->nz[p])S=2;else{int rq=o.rid[(q>>3)*2+((q&3)>>1)],rp=n->rid[(p>>3)*2+((p&3)>>1)];S=rq!=rp||abs(o.mv[q].x-n->mv[p].x)>=4||abs(o.mv[q].y-n->mv[p].y)>=4;}bS[i]=S;any|=S!=0;}
        if(!any)continue;u8*Y=&cur->p[0][(size_t)y*16*ys+x*16];int qa=(o.qp+n->qp+1)>>1;dir?edge(Y+e*4*ys,ys,1,16,bS,4,qa,o.a,o.b,false):edge(Y+e*4,1,ys,16,bS,4,qa,o.a,o.b,false);
        if(!(e&1)){int qc=(cqp(o.qp+cqpOff)+cqp(n->qp+cqpOff)+1)>>1;for(int c=1;c<3;c++){u8*C=&cur->p[c][(size_t)y*8*cs+x*8];dir?edge(C+e*2*cs,cs,1,8,bS,2,qc,o.a,o.b,true):edge(C+e*2,1,cs,8,bS,2,qc,o.a,o.b,true);}}}}}

  // ---- slices and reference pictures
  void slicehdr(int type,int refidc,Bits s){if(!haveSps||!havePps||bad){bad=true;return;}b=s;int first=b.ue(),st=b.ue()%5;b.ue();if((st!=0&&st!=2)||first>=mw*mh){bad=true;return;}bool P_=st==0,idr=type==5;int num=b.get(fnBits);if(idr)b.ue();
    if(pocType==0){b.get(pocBits);if(picOrder)b.se();}else if(pocType==1&&!pocZero){b.se();if(picOrder)b.se();}if(redundant&&b.ue())return;
    if(!first||!cur){if(idr)dpb.clear();if(gaps&&!idr){int mask=(1<<fnBits)-1;for(int g=(prevNum+1)&mask;num!=prevNum&&g!=num&&!dpb.empty();g=(g+1)&mask){PicP c(new Pic(*dpb.back()));c->num=g;c->ref=true;c->longi=-1;slide(g);dpb.push_back(c);}}
      cur.reset(new Pic);cur->p[0].assign((size_t)ys*mh*16,16);cur->p[1].assign((size_t)cs*mh*8,128);cur->p[2]=cur->p[1];if(!dpb.empty())for(int i=0;i<3;i++)cur->p[i]=dpb.back()->p[i];cur->num=num;cur->id=nextId++;slice=0;for(MB&o:mbs)o.slice=-1;}
    slice++;nrefs=defRef;if(P_&&b.get(1))nrefs=b.ue()+1;if(nrefs>32){bad=true;return;}nlist=0;
    if(P_){int mx_=1<<fnBits;std::vector<PicP> sh,lo;for(auto&p:dpb)if(p->longi>=0)lo.push_back(p);else{p->wrap=p->num>num?p->num-mx_:p->num;sh.push_back(p);}std::sort(sh.begin(),sh.end(),[](const PicP&a,const PicP&c){return a->wrap>c->wrap;});std::sort(lo.begin(),lo.end(),[](const PicP&a,const PicP&c){return a->longi<c->longi;});
      sh.insert(sh.end(),lo.begin(),lo.end());for(auto&p:list)p.reset();for(auto&p:sh)if(nlist<nrefs)list[nlist++]=p;nlist=nrefs;
      if(b.get(1)){int pred=num,at_=0;for(;;){int op=b.ue();if(op==3||bad)break;if(op>3||b.over()||at_>=nrefs){bad=true;return;}int v=b.ue();PicP f;if(op<2){pred+=op?v+1:-(v+1);if(pred<0)pred+=mx_;if(pred>=mx_)pred-=mx_;int w=pred>num?pred-mx_:pred;for(auto&p:dpb)if(p->longi<0&&p->wrap==w)f=p;}else for(auto&p:dpb)if(p->longi==v)f=p;
          if(!f){bad=true;return;}for(int i=nrefs;i>at_;i--)list[i]=list[i-1];list[at_++]=f;int k=at_;for(int i=at_;i<=nrefs;i++)if(list[i]!=f)list[k++]=list[i];}}}
    ops.clear();cur->ref=refidc!=0;curIdr=idr;if(refidc){if(idr){b.get(1);if(b.get(1))ops.push_back({9,0,0});}else if(b.get(1))for(;;){int op=b.ue(),x=0,y=0;if(!op||b.over())break;if(op==1||op==2||op==3||op==4||op==6)x=b.ue();if(op==3)y=b.ue();ops.push_back({op,x,y});}else ops.push_back({0,0,0});}
    qp=ppsQp+b.se();sdis=sa=sb=0;if(deblockCtl){sdis=b.ue();if(sdis!=1){sa=b.se()*2;sb=b.se()*2;}}if(qp<0||qp>51){bad=true;return;}
    int i=first,n=mw*mh;while(i<n&&!bad){if(P_){int r=b.ue();while(r-->0&&i<n){mx=i%mw;my=i/mw;skip();i++;}if(i>=n||!b.more())break;}mx=i%mw;my=i/mw;mb(P_);i++;if(!b.more())break;}}
  struct Op{int op,x,y;};std::vector<Op> ops;bool curIdr=false;
  void slide(int num){int n=0;PicP old;for(auto&p:dpb){n++;if(p->longi<0){p->wrap=p->num>num?p->num-(1<<fnBits):p->num;if(!old||p->wrap<old->wrap)old=p;}}if(n>=numRef&&old)dpb.erase(std::find(dpb.begin(),dpb.end(),old));}
  bool finish(){if(!cur)return false;deblock();if(cur->ref){for(auto&o:ops){auto kill=[&](auto f){dpb.erase(std::remove_if(dpb.begin(),dpb.end(),f),dpb.end());};auto wr=[&](const PicP&p){return p->num>cur->num?p->num-(1<<fnBits):p->num;};int w=cur->num-(o.x+1);
        if(o.op==0)slide(cur->num);else if(o.op==9)cur->longi=0;else if(o.op==1)kill([&](const PicP&p){return p->longi<0&&wr(p)==w;});else if(o.op==2)kill([&](const PicP&p){return p->longi==o.x;});
        else if(o.op==3){kill([&](const PicP&p){return p->longi==o.y;});for(auto&p:dpb)if(p->longi<0&&wr(p)==w)p->longi=o.y;}else if(o.op==4)kill([&](const PicP&p){return p->longi>=o.x;});else if(o.op==5){dpb.clear();cur->num=0;}else if(o.op==6){kill([&](const PicP&p){return p->longi==o.x;});cur->longi=o.x;}}
      while((int)dpb.size()>=std::max(1,numRef))dpb.erase(dpb.begin());prevNum=cur->num;dpb.push_back(cur);}
    shown=cur;cur.reset();return true;}
  PicP shown;
  void nal(const u8*d,size_t n){if(!n)return;std::vector<u8> r;r.reserve(n);for(size_t i=1;i<n;i++){if(i+2<n&&!d[i]&&!d[i+1]&&d[i+2]==3){r.push_back(0);r.push_back(0);i+=2;continue;}r.push_back(d[i]);}raw.swap(r);int t=d[0]&31;Bits s(raw.data(),raw.size());if(t==7)sps(s);else if(t==8)pps(s);else if(t==1||t==5)slicehdr(t,d[0]>>5&3,s);}
  std::vector<u8> raw;};
const u8 H264::zig[16]={0,1,4,8,5,2,3,6,9,12,13,10,7,11,14,15},H264::bx[16]={0,1,0,1,2,3,2,3,0,1,0,1,2,3,2,3},H264::by[16]={0,0,1,1,0,0,1,1,2,2,3,3,2,2,3,3},H264::blkAt[16]={0,1,4,5,2,3,6,7,8,9,12,13,10,11,14,15};

// ---------------------------------------------------------------- AAC-LC
struct AAC{
  int rate=0,ch=2,sri=6;Bits b;bool bad=false;const uint16_t*swL,*swS;int nL,nS;float over[2][1024];float sine[2][1024],kbd[2][1024];uint8_t prev[2]={0,0};u32 rnd=1;float p43[8207];
  struct ICS{int seq,shape,maxsfb,ng,glen[8];bool shrt;u8 cb[8*64];float sf[8*64];float c[1024];
    bool tns=false;int nf[8];struct F{int len,order,down;float lpc[21];}f[8][4];};
  ICS ics[2];
  AAC(int sr,int chn):rate(sr),ch(chn){memset(over,0,sizeof over);static const uint16_t L24[]={0,4,8,12,16,20,24,28,32,36,40,44,52,60,68,76,84,92,100,108,116,124,136,148,160,172,188,204,220,240,260,284,308,336,364,396,432,468,508,552,600,652,704,768,832,896,960,1024},
      L32[]={0,4,8,12,16,20,24,28,32,36,40,48,56,64,72,80,88,96,108,120,132,144,160,176,196,216,240,264,292,320,352,384,416,448,480,512,544,576,608,640,672,704,736,768,800,832,864,896,928,960,992,1024},
      S24[]={0,4,8,12,16,20,24,28,36,44,52,64,76,92,108,128},S48[]={0,4,8,12,16,20,28,36,44,56,68,80,96,112,128};
    if(sr==32000){swL=L32;nL=51;swS=S48;nS=14;sri=5;}else{swL=L24;nL=47;swS=S24;nS=15;sri=6;if(sr!=24000&&sr!=22050)bad=true;}
    for(int k=0;k<2;k++){int n=k?128:1024;for(int i=0;i<n;i++)sine[k][i]=(float)sin(M_PI/(2*n)*(i+.5));double al=(k?6.:4.)*M_PI,sum=0;std::vector<double> w(n+1);auto I0=[](double x){double s=1,t=1;for(int i=1;i<60;i++){t*=x/2/i;s+=t*t;}return s;};
      for(int i=0;i<=n;i++){double r=2.*i/n-1;w[i]=I0(al*sqrt(std::max(0.,1-r*r)));sum+=w[i];}double a=0;for(int i=0;i<n;i++){a+=w[i];kbd[k][i]=(float)sqrt(a/sum);}}
    for(int i=0;i<8207;i++)p43[i]=(float)pow(i,4/3.);book();}
  struct Book{int n,max;const uint16_t*c;const u8*l;int16_t fast[512];};Book bk[12];static const u8 dim[12],lav[12];
  void book(){static const uint16_t*C[12]={0,AC1,AC2,AC3,AC4,AC5,AC6,AC7,AC8,AC9,AC10,AC11};static const u8*L[12]={0,AB1,AB2,AB3,AB4,AB5,AB6,AB7,AB8,AB9,AB10,AB11};static const int N[12]={0,81,81,81,81,81,81,64,64,169,169,289};
    for(int k=1;k<12;k++){Book&o=bk[k];o.n=N[k];o.c=C[k];o.l=L[k];o.max=0;for(int i=0;i<o.n;i++)o.max=std::max(o.max,(int)o.l[i]);for(int16_t&x:o.fast)x=-1;for(int i=0;i<o.n;i++)if(o.l[i]<=9)for(int j=0;j<1<<(9-o.l[i]);j++)o.fast[(o.c[i]<<(9-o.l[i]))+j]=(int16_t)i;}}
  int huff(int k){Book&o=bk[k];int q=o.fast[b.peek(9)];if(q>=0){b.p+=o.l[q];return q;}u32 w=b.peek(16);for(int i=0;i<o.n;i++)if(o.l[i]>9&&(w>>(16-o.l[i]))==o.c[i]){b.p+=o.l[i];return i;}bad=true;return 0;}
  int scf(){u32 w=b.peek(19);for(int i=0;i<121;i++)if((w>>(19-ASB[i]))==ASC[i]){b.p+=ASB[i];return i-60;}bad=true;return 0;}
  void info(ICS&s){b.get(1);s.seq=b.get(2);s.shape=b.get(1);s.shrt=s.seq==2;s.ng=1;s.glen[0]=1;if(s.shrt){s.maxsfb=b.get(4);int g=b.get(7);for(int i=6;i>=0;i--)if(g>>i&1)s.glen[s.ng-1]++;else s.glen[s.ng++]=1;if(s.maxsfb>nS)bad=true;}else{s.maxsfb=b.get(6);if(b.get(1))bad=true;if(s.maxsfb>nL)bad=true;}}
  void stream(ICS&s,bool common){int gain=b.get(8);if(!common)info(s);if(bad)return;const uint16_t*sw=s.shrt?swS:swL;int sb=s.shrt?3:5,esc=(1<<sb)-1;
    for(int g=0;g<s.ng;g++)for(int k=0;k<s.maxsfb;){int c=b.get(4),l=0,i;do{i=b.get(sb);l+=i;}while(i==esc&&!b.over());if(k+l>s.maxsfb||c==12||b.over()||(!l&&k<s.maxsfb&&b.over())){bad=true;return;}while(l--)s.cb[g*64+k++]=(u8)c;}
    int sf=gain,is=0,nn=gain-90;bool first=true;for(int g=0;g<s.ng;g++)for(int k=0;k<s.maxsfb;k++){int c=s.cb[g*64+k];float&o=s.sf[g*64+k];if(!c)o=0;else if(c>=14){is+=scf();o=powf(2,-.25f*is);}else if(c==13){if(first){nn+=(int)b.get(9)-256;first=false;}else nn+=scf();o=powf(2,.25f*nn);}else{sf+=scf();o=powf(2,.25f*(sf-100));}if(bad)return;}
    int np=0,ps=0,po[4],pa[4];if(b.get(1)){if(s.shrt){bad=true;return;}np=b.get(2)+1;ps=b.get(6);for(int i=0;i<np;i++){po[i]=b.get(5);pa[i]=b.get(4);}if(ps>=nL){bad=true;return;}}
    s.tns=b.get(1);if(s.tns)for(int w=0;w<(s.shrt?8:1);w++){int n=s.nf[w]=b.get(s.shrt?1:2);int res=n?b.get(1)+3:3;for(int i=0;i<n;i++){auto&f=s.f[w][i];f.len=b.get(s.shrt?4:6);f.order=b.get(s.shrt?3:5);f.down=0;if(f.order>20){bad=true;return;}if(f.order){f.down=b.get(1);int cm=b.get(1),bits=res-cm;float a[21];for(int j=0;j<f.order;j++){int v=b.get(bits);if(v>>(bits-1))v-=1<<bits;float q=v>=0?((1<<(res-1))-.5f)/(float)M_PI_2:((1<<(res-1))+.5f)/(float)M_PI_2;a[j]=sinf(v/q);}
          float*l=f.lpc;l[0]=1;for(int m=1;m<=f.order;m++){float t[21];for(int i=1;i<m;i++)t[i]=l[i]+a[m-1]*l[m-i];for(int i=1;i<m;i++)l[i]=t[i];l[m]=a[m-1];}}}}
    if(b.get(1)){bad=true;return;}
    // spectrum
    static int q[1024];memset(q,0,sizeof q);memset(s.c,0,sizeof s.c);int w0=0;for(int g=0;g<s.ng;g++){for(int k=0;k<s.maxsfb;k++){int c=s.cb[g*64+k];if(!c||c>11)continue;int d=dim[c],lv=lav[c];bool sg=c==1||c==2||c==5||c==6;int md=sg?2*lv+1:lv+1;
        for(int w=0;w<s.glen[g];w++)for(int i=sw[k];i<sw[k+1];i+=d){int v=huff(c),x[4];if(bad||b.over()){bad=true;return;}for(int j=d-1;j>=0;j--){x[j]=v%md-(sg?lv:0);v/=md;}if(!sg)for(int j=0;j<d;j++)if(x[j]&&b.get(1))x[j]=-x[j];
            if(c==11)for(int j=0;j<2;j++)if(abs(x[j])==16){int e=4;while(b.get(1)&&e<13)e++;int z=(1<<e)+(int)b.get(e);x[j]=x[j]<0?-z:z;}for(int j=0;j<d;j++)q[(w0+w)*128+i+j]=x[j];}}w0+=s.glen[g];}
    if(np){int k=sw[ps];for(int i=0;i<np;i++){k+=po[i];if(k<1024)q[k]+=q[k]>0?pa[i]:-pa[i];}}
    w0=0;for(int g=0;g<s.ng;g++){for(int k=0;k<s.maxsfb;k++){int c=s.cb[g*64+k];float f=s.sf[g*64+k];for(int w=w0;w<w0+s.glen[g];w++){float*o=s.c+w*128;if(c==13){float e=0;for(int i=sw[k];i<sw[k+1];i++){rnd=rnd*1664525u+1013904223u;o[i]=(float)(int32_t)rnd;e+=o[i]*o[i];}f/=1;float n=f/sqrtf(e);for(int i=sw[k];i<sw[k+1];i++)o[i]*=n;}else if(c&&c<12)for(int i=sw[k];i<sw[k+1];i++){int v=q[w*128+i];o[i]=(v<0?-p43[std::min(-v,8206)]:p43[std::min(v,8206)])*f;}}}w0+=s.glen[g];}}
  void tns(ICS&s){if(!s.tns)return;const uint16_t*sw=s.shrt?swS:swL;int nb=s.shrt?nS:nL,mx=std::min(s.maxsfb,s.shrt?14:rate==32000?51:46);for(int w=0;w<(s.shrt?8:1);w++){int bot=nb;for(int i=0;i<s.nf[w];i++){auto&f=s.f[w][i];int top=bot;bot=std::max(0,top-f.len);if(!f.order)continue;int a=sw[std::min(bot,mx)],e=sw[std::min(top,mx)],n=e-a;if(n<=0)continue;float*p=s.c+w*128+(f.down?e-1:a);int st=f.down?-1:1;for(int k=0;k<n;k++,p+=st)for(int j=1;j<=std::min(k,f.order);j++)p[0]-=p[-j*st]*f.lpc[j];}}}
  // inverse MDCT of n coefficients to 2n samples
  static void imdct(const float*X,float*o,int n){struct C{float r,i;};static C tw[2][512],w[2][256];static bool have[2];int k=n==128,N=2*n,q=N/4;if(!have[k]){for(int i=0;i<q;i++){double a=-2*M_PI*(i+.125)/N;tw[k][i]={(float)cos(a),(float)sin(a)};}for(int i=0;i<q/2;i++){double a=-2*M_PI*i/q;w[k][i]={(float)cos(a),(float)sin(a)};}have[k]=true;}
    // through a DCT-IV of size n: x[j]=sum X[i]cos(pi/n(j+1/2)(i+1/2)), done as a complex transform of n/2 points
    C z[512];int lg=0;while(1<<lg<q)lg++;for(int i=0;i<q;i++){float a=X[2*i],c=X[n-1-2*i];C t=tw[k][i];int r=0;for(int j=0;j<lg;j++)r|=(i>>j&1)<<(lg-1-j);z[r]={a*t.r-c*t.i,a*t.i+c*t.r};}
    for(int len=2;len<=q;len*=2)for(int s=0;s<q;s+=len)for(int j=0;j<len/2;j++){C t=w[k][j*(q/len)],u=z[s+j],v=z[s+j+len/2],x={v.r*t.r-v.i*t.i,v.r*t.i+v.i*t.r};z[s+j]={u.r+x.r,u.i+x.i};z[s+j+len/2]={u.r-x.r,u.i-x.i};}
    float y[1024];for(int i=0;i<q;i++){C t=tw[k][i];float r=z[i].r*t.r-z[i].i*t.i,m=z[i].r*t.i+z[i].i*t.r;y[2*i]=r;y[n-1-2*i]=-m;}
    float g=2.f/N;for(int i=0;i<n/2;i++){o[i]=y[n/2+i]*g;o[n-1-i]=-y[n/2+i]*g;o[n+i]=-y[n/2-1-i]*g;o[N-1-i]=-y[n/2-1-i]*g;}}
  void bank(int c,ICS&s,float*out){float x[2048]={0};const float*wp=prev[c]?kbd[0]:sine[0],*wn=s.shape?kbd[0]:sine[0],*sp=prev[c]?kbd[1]:sine[1],*sn=s.shape?kbd[1]:sine[1];
    if(s.shrt){for(int w=0;w<8;w++){float t[256];imdct(s.c+w*128,t,128);const float*l=w?sn:sp;for(int i=0;i<128;i++){x[448+w*128+i]+=t[i]*l[i];x[448+w*128+128+i]+=t[128+i]*sn[127-i];}}}
    else{imdct(s.c,x,1024);if(s.seq==3){memset(x,0,448*4);for(int i=0;i<128;i++)x[448+i]*=sp[i];}else for(int i=0;i<1024;i++)x[i]*=wp[i];if(s.seq==1){for(int i=0;i<128;i++)x[1472+i]*=sn[127-i];memset(x+1600,0,448*4);}else for(int i=0;i<1024;i++)x[1024+i]*=wn[1023-i];}
    for(int i=0;i<1024;i++){out[i]=x[i]+over[c][i];over[c][i]=x[1024+i];}prev[c]=(u8)s.shape;}
  void frame(const u8*d,size_t n,std::vector<int16_t>&out){b=Bits(d,n);bad=false;int got=0;for(;;){int id=b.get(3);if(id==7||b.over())break;
      if(id==0||id==3){b.get(4);stream(ics[0],false);if(bad)break;tns(ics[0]);got=1;}
      else if(id==1){b.get(4);bool cw=b.get(1);u8 ms[8*64]={0};if(cw){info(ics[0]);if(bad)break;int t=b.get(2);for(int g=0;g<ics[0].ng;g++)for(int k=0;k<ics[0].maxsfb;k++)ms[g*64+k]=t==1?b.get(1):t==2;}
        if(cw){ICS&a=ics[0],&c=ics[1];c.seq=a.seq;c.shape=a.shape;c.maxsfb=a.maxsfb;c.ng=a.ng;memcpy(c.glen,a.glen,sizeof a.glen);c.shrt=a.shrt;}stream(ics[0],cw);if(bad)break;stream(ics[1],cw);if(bad)break;ICS&L=ics[0],&R=ics[1];
        if(cw){const uint16_t*sw=L.shrt?swS:swL;int w0=0;for(int g=0;g<L.ng;g++){for(int k=0;k<L.maxsfb;k++){int cl=L.cb[g*64+k],cr=R.cb[g*64+k];bool m=ms[g*64+k];for(int w=w0;w<w0+L.glen[g];w++){float*l=L.c+w*128,*r=R.c+w*128;
              if(cr>=14){float f=R.sf[g*64+k]*((cr==15)!=m?1:-1);for(int i=sw[k];i<sw[k+1];i++)r[i]=l[i]*f;}else if(m&&cl<13&&cr<13)for(int i=sw[k];i<sw[k+1];i++){float p=l[i],q=r[i];l[i]=p+q;r[i]=p-q;}}}w0+=L.glen[g];}}
        tns(L);tns(R);got=2;}
      else if(id==4){b.get(4);bool al=b.get(1);int c=b.get(8);if(c==255)c+=b.get(8);if(al)b.p=(b.p+7)&~(size_t)7;b.p+=c*8;}
      else if(id==6){int c=b.get(4);if(c==15)c+=(int)b.get(8)-1;b.p+=c*8;}else{bad=true;break;}}
    float o[2][1024]={{0}};if(!bad&&got){bank(0,ics[0],o[0]);if(got==2)bank(1,ics[1],o[1]);else memcpy(o[1],o[0],sizeof o[0]);}else for(int c=0;c<2;c++){memcpy(o[c],over[c],4096);memset(over[c],0,4096);}
    size_t p=out.size();out.resize(p+2048);for(int i=0;i<1024;i++)for(int c=0;c<2;c++){float v=o[c][i];out[p+i*2+c]=(int16_t)lrintf(v>32767?32767:v<-32768?-32768:v);}}};
const u8 AAC::dim[12]={0,4,4,4,4,2,2,2,2,2,2,2},AAC::lav[12]={0,1,1,2,2,4,4,7,7,12,12,16};

// ---------------------------------------------------------------- MP4
struct Track{std::vector<u32> size;std::vector<uint64_t> off;std::vector<double> at;double len=0;std::vector<u8> conf;int rate=0,ch=0;double skip=0;};
struct VideoFile{std::vector<u8> d;Track v,a;H264 h;std::unique_ptr<AAC> aac;int nalLen=4,at=-1;size_t sat=0;std::vector<u8> rgba;
  static u32 r4(const u8*p){return (u32)p[0]<<24|p[1]<<16|p[2]<<8|p[3];}
  template<class F>void boxes(size_t p,size_t e,F f){while(p+8<=e){uint64_t n=r4(&d[p]);u32 t=r4(&d[p+4]);size_t h=8;if(n==1&&p+16<=e){n=(uint64_t)r4(&d[p+8])<<32|r4(&d[p+12]);h=16;}if(!n)n=e-p;if(n<h||n>e-p)return;f(t,p+h,p+(size_t)n);p+=(size_t)n;}}
  void trak(size_t p,size_t e){Track t;u32 kind=0,scale=1;std::vector<u32> stts,stsc,stco;bool co64=false;int64_t media=0;size_t E=0;
    auto full=[&](size_t a,size_t b_,int w){std::vector<u32> o;if(b_<a+8)return o;size_t n=r4(&d[a+4]),k=std::min(n*w,(b_-a-8)/4);for(size_t i=0;i<k;i++)o.push_back(r4(&d[a+8+i*4]));return o;};
    boxes(p,e,[&](u32 b,size_t x,size_t y){if(b==0x6d646961)boxes(x,y,[&](u32 b,size_t x,size_t y){if(b==0x6d646864&&y>=x+24){scale=d[x]?r4(&d[x+20]):r4(&d[x+12]);}if(b==0x68646c72&&y>=x+12)kind=r4(&d[x+8]);
        if(b==0x6d696e66)boxes(x,y,[&](u32 b,size_t x,size_t y){if(b==0x7374626c)boxes(x,y,[&](u32 b,size_t x,size_t y){if(b==0x73747473)stts=full(x,y,2);if(b==0x73747363)stsc=full(x,y,3);if(b==0x7374636f)stco=full(x,y,1);if(b==0x636f3634){stco=full(x,y,2);co64=true;}
            if(b==0x7374737a&&y>=x+12){u32 z=r4(&d[x+4]),n=r4(&d[x+8]);for(u32 i=0;i<n&&(z||x+16+i*4<=y);i++)t.size.push_back(z?z:r4(&d[x+12+i*4]));}
            if(b==0x73747364&&y>=x+16){size_t s=x+8;u32 f=r4(&d[s+4]);if(f==0x61766331&&s+86<y)boxes(s+86,y,[&](u32 b,size_t x,size_t y){if(b==0x61766343)t.conf.assign(d.begin()+(long)x,d.begin()+(long)y);});
              if(f==0x6d703461&&s+36<y){t.ch=d[s+24]<<8|d[s+25];t.rate=d[s+32]<<8|d[s+33];for(size_t i=s+36;i+3<y&&t.conf.empty();i++)if(d[i]==5&&d[i-14]==4){size_t q=i+1;while(d[q]&0x80&&q+3<y)q++;t.conf.assign(d.begin()+(long)q+1,d.begin()+(long)q+3);}
                if(t.conf.empty())for(size_t i=s+36;i+6<y;i++)if(d[i]==5){size_t q=i+1;while(d[q]&0x80&&q+3<y)q++;if(d[q]>=2&&d[q]<16){t.conf.assign(d.begin()+(long)q+1,d.begin()+(long)q+3);break;}}}}});});});});
    (void)media;(void)E;if((kind!=0x76696465&&kind!=0x736f756e)||t.size.empty()||stsc.size()<3||!scale)return;
    size_t s=0,nc=co64?stco.size()/2:stco.size();for(size_t c=0,k=0;c<nc;c++){while(k+3<stsc.size()/1&&k+5<stsc.size()&&stsc[k+3]<=c+1)k+=3;uint64_t o=co64?(uint64_t)stco[c*2]<<32|stco[c*2+1]:stco[c];for(u32 i=0;i<stsc[k+1]&&s<t.size.size();i++,s++){t.off.push_back(o);o+=t.size[s];}}
    double at_=0;s=0;for(size_t i=0;i+1<stts.size();i+=2)for(u32 j=0;j<stts[i]&&s<t.off.size();j++,s++){t.at.push_back(at_/scale);at_+=stts[i+1];}t.len=at_/scale;while(t.at.size()<t.off.size())t.at.push_back(t.len);
    for(s=0;s<t.off.size();s++)if(t.off[s]+t.size[s]>d.size()){t.off.resize(s);break;}(kind==0x76696465?v:a)=t;}
  bool open(){boxes(0,d.size(),[&](u32 b,size_t x,size_t y){if(b==0x6d6f6f76)boxes(x,y,[&](u32 b,size_t x,size_t y){if(b==0x7472616b)trak(x,y);});});
    auto&c=v.conf;if(v.off.empty()||c.size()<8)return false;nalLen=(c[4]&3)+1;size_t p=5;for(int k=0;k<2&&p<c.size();k++){int n=c[p++]&(k?255:31);while(n-->0&&p+2<=c.size()){size_t l=c[p]<<8|c[p+1];p+=2;if(p+l>c.size())return false;h.nal(&c[p],l);p+=l;}}
    if(h.bad||!h.haveSps||!h.havePps)return false;
    if(!a.off.empty()&&a.conf.size()>=2){int type=a.conf[0]>>3,i=(a.conf[0]&7)<<1|a.conf[1]>>7;static const int R[]={96000,88200,64000,48000,44100,32000,24000,22050,16000,12000,11025,8000,7350};int r=i<13?R[i]:0;if(type==2)aac.reset(new AAC(r,a.conf[1]>>3&15));if(aac&&aac->bad)aac.reset();a.rate=r;}rgba.assign((size_t)h.cw*h.ch*4,0);return true;}
  bool next(){if(at+1>=(int)v.off.size())return false;at++;const u8*p=&d[(size_t)v.off[at]],*e=p+v.size[at];while(p+nalLen<=e){size_t n=0;for(int i=0;i<nalLen;i++)n=n<<8|*p++;if(n>(size_t)(e-p))break;h.nal(p,n);p+=n;}bool ok=h.finish();h.bad=false;return ok;}
  void paint(){Pic*p=h.shown.get();if(!p)return;for(int y=0;y<h.ch;y++){const u8*Y=&p->p[0][(size_t)(y+h.ct)*h.ys+h.cl],*U=&p->p[1][(size_t)((y+h.ct)/2)*h.cs+h.cl/2],*V=&p->p[2][(size_t)((y+h.ct)/2)*h.cs+h.cl/2];u8*o=&rgba[(size_t)y*h.cw*4];
      for(int x=0;x<h.cw;x++,o+=4){int c=298*(Y[x]-16)+128,u=U[x>>1]-128,w=V[x>>1]-128;o[0]=(u8)clip((c+409*w)>>8);o[1]=(u8)clip((c-100*u-208*w)>>8);o[2]=(u8)clip((c+516*u)>>8);o[3]=255;}}}};
VideoFile*video_open(std::vector<uint8_t>&b){VideoFile*f=new VideoFile;f->d.swap(b);if(!f->open()){delete f;return nullptr;}return f;}
void video_close(VideoFile*f){delete f;}int video_width(VideoFile*f){return f->h.cw;}int video_height(VideoFile*f){return f->h.ch;}double video_length(VideoFile*f){return f->v.len;}
bool video_seek(VideoFile*f,double t){bool any=false;while(f->at+1<(int)f->v.at.size()&&(f->at<0||f->v.at[f->at+1]<=t)&&f->at+1<(int)f->v.off.size())any|=f->next();if(any)f->paint();return any;}
const uint8_t*video_rgba(VideoFile*f){return f->rgba.data();}
const uint8_t*video_yuv(VideoFile*f,int k,int&st){Pic*p=f->h.shown.get();if(!p)return nullptr;st=k?f->h.cs:f->h.ys;return k?&p->p[k][(size_t)(f->h.ct/2)*st+f->h.cl/2]:&p->p[0][(size_t)f->h.ct*st+f->h.cl];}
int video_rate(VideoFile*f){return f->aac?f->a.rate:0;}
bool video_sound(VideoFile*f,std::vector<int16_t>&o){if(!f->aac||f->sat>=f->a.off.size())return false;size_t i=f->sat++;size_t p=o.size();f->aac->frame(&f->d[(size_t)f->a.off[i]],f->a.size[i],o);if(!i)o.resize(p);return true;}   // the first piece only starts the decoder up
