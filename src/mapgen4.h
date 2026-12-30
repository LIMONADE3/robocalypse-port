#include <thread>
// Maps v4, a part of mapgen.cpp. The map is laid out from large pieces of the original, as many as the size needs, each about where it
// lies in the original and joined where it shows least, so that trees, cars and buildings stay whole. The starting bases are copied from
// the original with the ground, walls, pads and scrap around them: one in every corner and, from five players on, more of them along the
// edges. The map as a whole is not mirrored. Integer arithmetic only, like everything here.

// The original bases. Upper one and lower one: in a mirror (its headquarters are nearer to the right edge)?, columns, rows, headquarters.
// r0..r1: the wall on its open side, counted from the column that lies at the edge; t0..t1: rows of the wall above the lower base.
// Both close a base that does not stand in a corner. walls: what runs on past the base belongs to it
struct Side4{int f,x0,x1,y0,y1,hx,hy;};
static const struct Base4{Side4 s[2];int r0,r1,t0,t1;bool walls;}BASE4[19]={{},
  {{{0,15,48,0,25,32,8},{0,15,48,46,71,32,66}},-1,-1,46,53,true},
  {{{0,0,21,0,25,4,6},{0,0,21,47,71,4,69}},15,21,46,54,true},
  {{{0,17,47,0,19,31,6},{0,16,46,42,59,30,57}},-1,-1,41,48,true},
  {{{0,0,25,0,26,15,20},{0,0,25,50,71,15,56}},-1,-1,-1,-1,true},
  {{{0,10,34,24,44,23,31},{0,14,38,52,71,24,68}},-1,-1,-1,-1,true},
  {{{1,25,47,0,15,36,6},{0,0,22,57,71,11,69}},-1,-1,-1,-1,true},
  {{{0,0,24,0,18,11,10},{0,0,24,41,59,12,53}},-1,-1,-1,-1,true},
  {{{0,0,27,0,20,7,7},{0,0,27,51,71,8,68}},-1,-1,-1,-1,true},
  {{{0,0,32,0,21,14,11},{1,15,47,74,95,33,87}},-1,-1,-1,-1,true},
  {{{1,58,79,0,17,75,6},{0,0,21,43,59,4,57}},-1,-1,-1,-1,true},
  {{{1,34,63,0,19,47,7},{0,0,31,42,59,16,56}},-1,-1,-1,-1,true},
  {{{0,0,30,0,20,6,7},{0,0,30,52,71,6,67}},-1,-1,52,60,true},
  {{{0,0,20,0,23,10,11},{0,0,20,48,71,9,63}},-1,-1,-1,-1,true},
  {{{0,0,25,0,20,9,8},{1,54,79,39,59,69,54}},-1,-1,-1,-1,true},
  {{{0,25,54,0,18,34,6},{1,25,54,53,71,45,68}},-1,-1,53,57,true},
  {{{0,0,25,0,18,4,5},{1,54,79,41,59,76,57}},-1,-1,-1,-1,true},
  {{{0,0,27,0,19,4,7},{1,36,63,52,71,59,66}},-1,-1,52,59,true},
  {{{1,40,63,0,21,59,6},{0,0,23,50,71,4,69}},-1,-1,50,57,true}};

static const int D4[8]={1,0,-1,0,0,1,0,-1};
static int sq(int a){return a*a;}
static int dist4(Pt a,Pt b){return sq(a.x-b.x)+sq(a.y-b.y);}
// things that stand on the ground: which one a cell belongs to, and whether it is small enough to be one tree, car or house
struct Things{std::vector<int> id;std::vector<uint8_t> small;std::vector<std::vector<int>> cells;
  explicit Things(const Src&s):id((size_t)s.W*s.H,-1){for(int i=0;i<s.W*s.H;i++){if(id[i]>=0||!s.ob[i])continue;const int n=(int)cells.size();std::vector<int> q{i};id[i]=n;int x0=s.W,x1=0,y0=s.H,y1=0;
      for(size_t k=0;k<q.size();k++){int x=q[k]%s.W,y=q[k]/s.W;x0=std::min(x0,x);x1=std::max(x1,x);y0=std::min(y0,y);y1=std::max(y1,y);for(int d=0;d<9;d++){int X=x+d%3-1,Y=y+d/3-1;if(!s.in(X,Y)||id[(size_t)Y*s.W+X]>=0||!s.ob[(size_t)Y*s.W+X])continue;id[(size_t)Y*s.W+X]=n;q.push_back(Y*s.W+X);}}
      small.push_back(x1-x0<13&&y1-y0<11);cells.push_back(q);}
    // the few pixels of a branch or a rock that reach into the next cell
    {std::vector<int> add((size_t)s.W*s.H,-1);for(int i=0;i<s.W*s.H;i++)if(s.rim[i]&&id[i]<0)for(int d=0;d<9;d++){int X=i%s.W+d%3-1,Y=i/s.W+d/3-1;if(s.in(X,Y)&&id[(size_t)Y*s.W+X]>=0){add[i]=id[(size_t)Y*s.W+X];if(d&1)break;}}for(int i=0;i<s.W*s.H;i++)if(add[i]>=0){id[i]=add[i];cells[add[i]].push_back(i);}}
    // what one can walk on and must not be cut either
    const auto block=[&](int x0,int y0,int x1,int y1,bool whole){const int n=(int)cells.size();std::vector<int> q;for(int y=std::max(0,y0);y<=std::min(s.H-1,y1);y++)for(int x=std::max(0,x0);x<=std::min(s.W-1,x1);x++)if(id[(size_t)y*s.W+x]<0){id[(size_t)y*s.W+x]=n;q.push_back(y*s.W+x);}small.push_back(whole);cells.push_back(q);};
    // bridges: a gap in a canyon
    if(s.id==4||s.id==6||s.id==10||s.id==18){std::vector<uint8_t> gap((size_t)s.W*s.H,0);for(int k=0;k<2;k++){const int U=k?s.H:s.W,V=k?s.W:s.H;for(int v=0;v<V;v++){int last=-1;for(int u=0;u<U;u++){int i=k?u*s.W+v:v*s.W+u;if(id[i]<0||small[id[i]])continue;if(last>=0&&u-last>1&&u-last<8)for(int e=last+1;e<u;e++)gap[(size_t)(k?e*s.W+v:v*s.W+e)]=1;last=u;}}}
      for(int i=0;i<s.W*s.H;i++)if(gap[i]&&id[i]<0){const int n=(int)cells.size();std::vector<int> q{i};id[i]=n;for(size_t k=0;k<q.size();k++)for(int d=0;d<9;d++){int X=q[k]%s.W+d%3-1,Y=q[k]/s.W+d/3-1;if(s.in(X,Y)&&gap[(size_t)Y*s.W+X]&&id[(size_t)Y*s.W+X]<0){id[(size_t)Y*s.W+X]=n;q.push_back(Y*s.W+X);}}small.push_back(1);cells.push_back(q);}}
    if(s.id==17){block(12,33,17,39,true);block(46,33,51,39,true);}
    if(s.id==16){block(28,9,37,24,false);block(42,9,51,23,false);block(23,40,37,51,false);block(42,40,57,51,false);}
    if(s.id==14){const int n=(int)cells.size();std::vector<int> q;for(int i=0;i<s.W*s.H;i++){int c=0;for(int k=0;k<48;k++)c+=s.sm[(size_t)i*48+k];if(id[i]<0&&c<48*68){id[i]=n;q.push_back(i);}}small.push_back(0);cells.push_back(q);}}  // the road
  int of(const Src&s,Lab l)const{return id[(size_t)l.y*s.W+l.x];}};

// The ground: large pieces of the original, each moved as a whole, laid over each other so that the borders between them show least and
// never run through a tree, a car or a building. Every border is the best there is between two pieces (a minimal cut)
struct Cut4{int w=0,h=0;std::vector<int> c[4],ex,lv,it;                    // c: what can still flow right, left, down, up; ex: from the source (+) or to the sink (-)
  void init(int W,int H){w=W;h=H;for(auto&v:c)v.assign((size_t)w*h,0);ex.assign((size_t)w*h,0);}
  int to(int i,int d)const{return d==0?i+1:d==1?i-1:d==2?i+w:i-w;}
  void run(std::vector<uint8_t>&side){const int n=w*h;std::vector<int> q;std::vector<int> path;q.reserve((size_t)n);
    auto can=[&](int i,int d){return c[d][(size_t)i]>0;};
    for(;;){lv.assign((size_t)n,-1);q.clear();for(int i=0;i<n;i++)if(ex[i]>0){lv[i]=0;q.push_back(i);}int found=1<<30;for(size_t k=0;k<q.size();k++){int i=q[k];if(lv[i]>=found)break;if(ex[i]<0){found=lv[i];continue;}for(int d=0;d<4;d++)if(can(i,d)){int j=to(i,d);if(lv[j]<0){lv[j]=lv[i]+1;q.push_back(j);}}}
      if(found==1<<30)break;it.assign((size_t)n,0);
      for(int s=0;s<n;s++){if(ex[s]<=0)continue;path.clear();int u=s;while(ex[s]>0){if(ex[u]<0){int m=std::min(ex[s],-ex[u]);int v=s;for(int d:path){m=std::min(m,c[d][(size_t)v]);v=to(v,d);}v=s;int cut=-1,cv=s;for(size_t k=0;k<path.size();k++){int d=path[k],j=to(v,d);c[d][(size_t)v]-=m;c[d^1][(size_t)j]+=m;if(cut<0&&!c[d][(size_t)v]){cut=(int)k;cv=v;}v=j;}ex[s]-=m;ex[u]+=m;if(cut>=0){path.resize((size_t)cut);u=cv;}else if(ex[u]>=0){if(u==s)break;int d=path.back();path.pop_back();u=to(u,d^1);it[u]++;}continue;}
          bool adv=false;for(int&d=it[u];d<4;d++)if(can(u,d)){int j=to(u,d);if(lv[j]==lv[u]+1&&(ex[j]<=0||lv[j]>0)){path.push_back(d);u=j;adv=true;break;}}
          if(adv)continue;lv[u]=-1;if(u==s)break;int d=path.back();path.pop_back();u=to(u,d^1);it[u]++;}}}
    side.assign((size_t)n,0);q.clear();for(int i=0;i<n;i++)if(ex[i]>0){side[i]=1;q.push_back(i);}for(size_t k=0;k<q.size();k++)for(int d=0;d<4;d++)if(can(q[k],d)){int j=to(q[k],d);if(!side[j]){side[j]=1;q.push_back(j);}}}};
struct Shift4{int dx=0,dy=0,f=0;};                                       // a piece: source column = x+dx (seen in a mirror: SW-1-x-dx), row = y+dy
struct Weave{static const int TRY=12,BARE=400000;const Src&s;const Things&t;int W,H,SW,SH;std::vector<Lab> q;std::vector<uint8_t> fix;Cut4 cut;
  Weave(const Src&S,const Things&T,int w,int h):s(S),t(T),W(w),H(h),SW(S.W),SH(S.H),q((size_t)w*h,Lab{-1,-1,0}),fix((size_t)w*h,0),mean((size_t)S.W*S.H*3){for(int i=0;i<S.W*S.H;i++)for(int k=0;k<48;k++)mean[(size_t)i*3+k%3]+=S.sm[(size_t)i*48+k];}
  std::vector<int> mean;int least(Lab a,Lab b)const{const int*u=&mean[((size_t)a.y*SW+a.x)*3],*v=&mean[((size_t)b.y*SW+b.x)*3];return abs(u[0]-v[0])+abs(u[1]-v[1])+abs(u[2]-v[2]);}  // two cells differ by this at least
  Lab from(int x,int y,const Shift4&a)const{int sx=x+a.dx;if(a.f)sx=SW-1-sx;return Lab{(int16_t)sx,(int16_t)(y+a.dy),(uint8_t)a.f};}
  // the rim of the original only fits the rim
  bool fits(int y,Lab l)const{return s.in(l.x,l.y)&&(l.y<2||y<2?l.y==y:true)&&(l.y>SH-3||y>H-3?SH-l.y==H-y:true);}
  static bool set(Lab l){return l.x>=0;}
  // how much the border between two neighbours shows. b lies right of a, or below it
  int border(Lab a,Lab b,bool down)const{Lab a2=a,b0=b;if(down){a2.y++;b0.y--;}else{a2.x+=a.f?-1:1;b0.x-=b.f?-1:1;}if(a2.x==b.x&&a2.y==b.y&&a.f==b.f)return 0;const bool ia=s.in(a2.x,a2.y),ib=s.in(b0.x,b0.y);if(!ia&&!ib)return 60000;
    int d=0;if(ia)d+=s.diff1(a2,b);if(ib)d+=s.diff1(b0,a);if(!ia||!ib)d*=2;int c=2+d+(d>500?(d-500)*2:0)+(d>2500?(d-2500)*3:0);const int A=t.of(s,a),A2=ia?t.of(s,a2):A,B=t.of(s,b),B0=ib?t.of(s,b0):B;const bool x=A>=0&&A2>=0,y=B>=0&&B0>=0;
    if(x&&(t.small[A]||t.small[A2]))c+=60000;if(y&&(t.small[B]||t.small[B0]))c+=60000;if(x&&y)c+=ia&&ib?1500+d*6:30000;else if(x||y)c+=30000;else if((A>=0)!=(A2>=0)||(B>=0)!=(B0>=0))c+=500;return std::min(c,200000);}
  int near(int x,int y,Lab l)const{int c=0;if(x+1<W&&set(q[(size_t)y*W+x+1]))c+=border(l,q[(size_t)y*W+x+1],false);if(x&&set(q[(size_t)y*W+x-1]))c+=border(q[(size_t)y*W+x-1],l,false);if(y+1<H&&set(q[(size_t)(y+1)*W+x]))c+=border(l,q[(size_t)(y+1)*W+x],true);if(y&&set(q[(size_t)(y-1)*W+x]))c+=border(q[(size_t)(y-1)*W+x],l,true);return c;}
  // Lays the piece over a part of the map, wherever that makes the borders show less. may: where it is allowed. Returns what it gains (0: nothing done)
  long long lay(int x0,int y0,int x1,int y1,const Shift4&a,const std::function<bool(int,int,Lab)>&may,bool go=true){x0=std::max(x0,0);y0=std::max(y0,0);x1=std::min(x1,W-1);y1=std::min(y1,H-1);
    {x0=std::max(x0,-a.dx);x1=std::min(x1,SW-1-a.dx);y0=std::max(y0,-a.dy);y1=std::min(y1,SH-1-a.dy);}const int w=x1-x0+1,h=y1-y0+1;if(w<2||h<2)return 0;cut.init(w,h);std::vector<uint8_t> on((size_t)w*h,0),sd;std::vector<int> u((size_t)w*h,0);bool any=false;
    auto cur=[&](int x,int y)->const Lab&{return q[(size_t)y*W+x];};auto same=[](Lab a,Lab b){return a.x==b.x&&a.y==b.y&&a.f==b.f;};
    for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++){Lab l=from(x,y,a);if(fix[(size_t)y*W+x]||!fits(y,l)||same(l,cur(x,y))||!may(x,y,l))continue;on[(size_t)(y-y0)*w+x-x0]=1;any=true;}if(!any)return 0;
    auto isin=[&](int x,int y){return x>=x0&&y>=y0&&x<=x1&&y<=y1&&on[(size_t)(y-y0)*w+x-x0];};static const int D[8]={1,0,-1,0,0,1,0,-1};
    for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++){const int i=(y-y0)*w+x-x0;if(!on[i])continue;const Lab o=cur(x,y),n=from(x,y,a);if(!set(o))u[i]-=BARE;
      for(int d=0;d<4;d++){int X=x+D[2*d],Y=y+D[2*d+1];if(X<0||Y<0||X>=W||Y>=H)continue;const Lab e=cur(X,Y);auto cost=[&](Lab p,Lab r){return !set(p)||!set(r)?0:d==0?border(p,r,false):d==1?border(r,p,false):d==2?border(p,r,true):border(r,p,true);};
        if(!isin(X,Y)){u[i]+=cost(n,e)-cost(o,e);continue;}if(d&1)continue;const int j=(Y-y0)*w+X-x0;const Lab m=from(X,Y,a);const int A=cost(o,e),B=cost(o,m),C=cost(n,e);u[i]+=C-A;u[j]-=C;cut.c[d][(size_t)i]=std::max(0,B+C-A);}}
    for(int i=0;i<w*h;i++)cut.ex[i]=u[i];cut.run(sd);
    // what it really brings
    auto newlab=[&](int x,int y){return isin(x,y)&&!sd[(size_t)(y-y0)*w+x-x0]?from(x,y,a):cur(x,y);};long long gain=0;any=false;
    for(int y=std::max(0,y0-1);y<=y1;y++)for(int x=std::max(0,x0-1);x<=x1;x++){const Lab o=cur(x,y),n=newlab(x,y);if(!same(o,n))any=true;if(!set(o)&&set(n))gain+=BARE;for(int d=0;d<2;d++){int X=x+!d,Y=y+d;if(X>=W||Y>=H)continue;const Lab o2=cur(X,Y),n2=newlab(X,Y);if(set(o)&&set(o2))gain+=border(o,o2,d);if(set(n)&&set(n2))gain-=border(n,n2,d);}}
    if(!any||gain<=0)return 0;if(go){for(int y=y0;y<=y1;y++)for(int x=x0;x<=x1;x++)if(isin(x,y)&&!sd[(size_t)(y-y0)*w+x-x0])q[(size_t)y*W+x]=from(x,y,a);}return gain;}
  long long total()const{long long c=0;for(int y=0;y<H;y++)for(int x=0;x<W;x++){const Lab a=q[(size_t)y*W+x];if(!set(a)){c+=BARE;continue;}if(x+1<W&&set(q[(size_t)y*W+x+1]))c+=border(a,q[(size_t)y*W+x+1],false);if(y+1<H&&set(q[(size_t)(y+1)*W+x]))c+=border(a,q[(size_t)(y+1)*W+x],true);}return c;}
  // fills the map: the middle of the original in the middle, the rest from large pieces that lie about where they lie in the original
  void fill(Rng&r,const std::vector<Shift4>&bases){struct Spot{int cx,cy;Shift4 a;};std::vector<Spot> sp;const auto all=[](int,int,Lab){return true;};
    const int nx=std::max(2,(W*10/SW+9)/8),ny=std::max(2,(H*10/SH+9)/8);const int mx=(W-SW)/2,my=(H-SH)/2;(void)all;
    auto terr=[&](int cx,int cy,int m,int hx,int hy){return [=](int x,int y,Lab){return abs(x-cx)<=hx+m&&abs(y-cy)<=hy+m;};};
    // the middle piece of the original stays as it is
    const int cw=std::max(11,SW/4),ch=std::max(9,SH/5);const Shift4 mid{-mx,-my,(int)(r.next()>>7&1)};for(int y=H/2-ch;y<=H/2+ch;y++)for(int x=W/2-cw;x<=W/2+cw;x++){size_t i=(size_t)y*W+x;if(!fix[i]){Lab l=from(x,y,mid);if(fits(y,l))q[i]=l;}}
    lay(0,0,W-1,H-1,mid,terr(W/2,H/2,8,cw,ch));
    for(const Shift4&b:bases)lay(0,0,W-1,H-1,b,[&](int x,int y,Lab){for(int k=-1;k<=1;k++)for(int j=-1;j<=1;j++){int X=x+j*7,Y=y+k*7;if(X>=0&&Y>=0&&X<W&&Y<H&&fix[(size_t)Y*W+X]&&q[(size_t)Y*W+X].f==b.f){Lab l=q[(size_t)Y*W+X],e=from(X,Y,b);if(l.x==e.x&&l.y==e.y)return true;}}return false;});
    const int hx=W/nx/2+1,hy=H/ny/2+1;for(int j=0;j<ny;j++)for(int i=0;i<nx;i++)sp.push_back({W*(2*i+1)/(2*nx),H*(2*j+1)/(2*ny),{}});for(size_t i=sp.size();i>1;i--)std::swap(sp[i-1],sp[(size_t)r.in(0,(int)i-1)]);
    std::vector<Shift4> used{mid};std::vector<int> seen((size_t)SW*SH);
    auto count=[&]{std::fill(seen.begin(),seen.end(),0);for(auto&l:q)if(set(l))seen[(size_t)l.y*SW+l.x]++;};
    for(auto&o:sp){const std::vector<Lab> keep=q;std::vector<Lab> bq;long long bg=-(1LL<<60);Shift4 ba;count();for(int v=0;v<TRY;v++){Shift4 a;a.f=r.in(0,1);
        // where its middle comes from: about the same place of the original
        int sx=SW*o.cx/W+r.in(-SW/3,SW/3),sy=SH*o.cy/H+r.in(-SH/4,SH/4);sx=std::max(std::min(hx,SW/2),std::min(SW-1-std::min(hx,SW/2),sx));if(o.cy-hy<=0)sy=o.cy;else if(o.cy+hy>=H-1)sy=SH-1-(H-1-o.cy);else sy=std::max(std::min(hy,SH/2),std::min(SH-1-std::min(hy,SH/2),sy));a.dx=sx-o.cx;a.dy=sy-o.cy;
        // or so that a wall, a canyon or a road goes on that ends here
        if(v%3==2){int bd=1<<30;for(int k=0;k<400;k++){static const int D[8]={1,0,-1,0,0,1,0,-1};const int x=o.cx+r.in(-hx-4,hx+4),y=o.cy+r.in(-hy-4,hy+4),d=r.in(0,3),X=x+D[2*d],Y=y+D[2*d+1];if(x<0||y<3||X<0||Y<3||x>=W||y>=H-3||X>=W||Y>=H-3)continue;const Lab l=keep[(size_t)y*W+x];if(!set(l)||set(keep[(size_t)Y*W+X]))continue;Lab e=l;e.x+=l.f?-D[2*d]:D[2*d];e.y+=D[2*d+1];if(!s.in(e.x,e.y))continue;const int id=t.of(s,l);if(id<0||t.small[id]||t.of(s,e)<0)continue;
            for(int j=0;j<60;j++){const Lab c{(int16_t)r.in(0,SW-1),(int16_t)r.in(3,SH-4),(uint8_t)r.in(0,1)};if(t.of(s,c)<0||(c.f==l.f&&abs(c.x-e.x)<8&&abs(c.y-e.y)<8))continue;const int z=s.diff1(c,e);if(z<bd){bd=z;a.f=c.f;a.dx=(c.f?SW-1-c.x:c.x)-X;a.dy=c.y-Y;}}}}
        bool close=false;for(auto&e:used)if(e.f==a.f&&abs(e.dx-a.dx)<18&&abs(e.dy-a.dy)<14)close=true;if(close&&v<TRY-1)continue;q=keep;long long g=lay(o.cx-hx-9,o.cy-hy-9,o.cx+hx+9,o.cy+hy+9,a,all);if(!g)continue;
        // better something that is not on the map yet
        for(int i=0;i<W*H;i++)if(set(q[i])&&(q[i].x!=keep[i].x||q[i].y!=keep[i].y)){const int c=q[i].y*SW+q[i].x;if(seen[c])g-=std::min(seen[c],3)*(t.id[c]>=0?800:80);}
        if(g>bg){bg=g;ba=a;bq=q;}}
      if(!bq.empty()){q=bq;used.push_back(ba);o.a=ba;}else q=keep;}
    for(auto&o:sp)lay(o.cx-hx-12,o.cy-hy-12,o.cx+hx+12,o.cy+hy+12,o.a,all);
    // whatever is still bare
    for(int k=0;k<60;k++){int c=-1;for(int i=0;i<W*H&&c<0;i++)if(!set(q[i]))c=i;if(c<0)break;const int x=c%W,y=c/W;Shift4 a;a.f=r.in(0,1);a.dx=r.in(8,SW-9)-x;a.dy=y<14?0:y>H-15?SH-H:r.in(8,SH-9)-y;const Lab l=from(x,y,a);if(!fits(y,l))continue;lay(x-16,y-14,x+16,y+14,a,all);if(!set(q[c]))q[c]=l;}
    for(int i=0;i<W*H;i++)if(!set(q[i]))q[i]=Lab{(int16_t)((i%W)%SW),(int16_t)(i/W<2?i/W:i/W>H-3?SH-(H-i/W):SH/2),0};}
  // plain ground instead of these cells
  bool plain(Rng&r,const std::vector<int>&cells){int x0=W,x1=0,y0=H,y1=0;const std::vector<Lab> keep=q;for(int c:cells){if(fix[c])return false;x0=std::min(x0,c%W);x1=std::max(x1,c%W);y0=std::min(y0,c/W);y1=std::max(y1,c/W);}if(x1-x0>SW-4||y1-y0>SH-8)return false;for(int c:cells)q[c].x=-1;
    struct C{long long v;Shift4 a;};std::vector<C> cs;const auto may=[&](int X,int Y,Lab l){const Lab o=q[(size_t)Y*W+X];return t.of(s,l)<0&&(!set(o)||t.of(s,o)<0);};size_t left=cells.size();
    for(int round=0;round<6&&left;round++){cs.clear();for(int n=0;n<200&&cs.size()<30;n++){int at=cells[(size_t)r.in(0,(int)cells.size()-1)];for(int k=0;k<8&&set(q[at]);k++)at=cells[(size_t)r.in(0,(int)cells.size()-1)];const int x=at%W,y=at/W;Shift4 a;a.f=r.in(0,1);a.dx=r.in(0,SW-1)-x;a.dy=y<6?0:y>H-7?SH-H:r.in(2,SH-3)-y;long long v=0,m=0;
        for(int c:cells){if(set(q[c]))continue;const Lab l=from(c%W,c/W,a);if(!s.in(l.x,l.y)||!fits(c/W,l)||t.of(s,l)>=0){v+=4000;continue;}m++;for(int d=0;d<4;d++){static const int D[8]={1,0,-1,0,0,1,0,-1};const int X=c%W+D[2*d],Y=c/W+D[2*d+1];if(X<0||Y<0||X>=W||Y>=H||!set(q[(size_t)Y*W+X])||t.of(s,q[(size_t)Y*W+X])>=0)continue;const Lab e=from(X,Y,a);if(s.in(e.x,e.y))v+=s.diff1(e,q[(size_t)Y*W+X]);}}if(m)cs.push_back({v,a});}
      std::stable_sort(cs.begin(),cs.end(),[](const C&a,const C&b){return a.v<b.v;});for(size_t n=0;n<cs.size()&&n<4;n++)lay(x0-6,y0-6,x1+6,y1+6,cs[n].a,may);left=0;for(int c:cells)left+=!set(q[c]);}
    if(left){q=keep;return false;}return true;}
  // removes what is only a scrap of something larger
  void prune(Rng&r,size_t large=45){std::vector<uint8_t> seen((size_t)W*H,0);for(int i=0;i<W*H;i++){if(seen[i]||t.of(s,q[i])<0)continue;std::vector<int> c{i};seen[i]=1;int cuts=0;bool held=false;for(size_t k=0;k<c.size();k++){const int x=c[k]%W,y=c[k]/W;held|=fix[c[k]]!=0;for(int d=0;d<9;d++){const int X=x+d%3-1,Y=y+d/3-1,j=Y*W+X;if(X<0||Y<0||X>=W||Y>=H)continue;if(d&1){Lab e=q[c[k]];e.x+=e.f?1-d%3:d%3-1;e.y+=d/3-1;if(s.in(e.x,e.y)?(t.of(s,e)>=0&&t.of(s,q[j])<0):t.of(s,q[j])<0)cuts++;}if(!seen[j]&&t.of(s,q[j])>=0){seen[j]=1;c.push_back(j);}}}
      if(held||!cuts||c.size()>(s.id==14?std::max(large,(size_t)70):large)||(c.size()>12&&cuts<2)||(c.size()>45&&cuts<5))continue;std::vector<uint8_t> in((size_t)W*H,0);for(int k:c)in[k]=1;const size_t n=c.size();for(size_t k=0;k<n;k++)for(int d=0;d<9;d++){const int X=c[k]%W+d%3-1,Y=c[k]/W+d/3-1,j=Y*W+X;if(X<0||Y<0||X>=W||Y>=H||in[j]||fix[j]||t.of(s,q[j])>=0)continue;in[j]=1;c.push_back(j);}
      plain(r,c);}}
  long long part(int x0,int y0,int x1,int y1)const{long long c=0;for(int y=std::max(0,y0);y<=std::min(H-1,y1);y++)for(int x=std::max(0,x0);x<=std::min(W-1,x1);x++){const Lab a=q[(size_t)y*W+x];if(x+1<W)c+=border(a,q[(size_t)y*W+x+1],false);if(y+1<H)c+=border(a,q[(size_t)(y+1)*W+x],true);}return c;}
  // gives hedges, walls and canyons that were cut off a proper end, or joins them to the piece next to them. road: has to stay free
  void cap(Rng&r,const std::vector<uint8_t>&road,int most){static const int D[8]={1,0,-1,0,0,1,0,-1};std::vector<uint8_t> tried((size_t)W*H,0);
    auto open=[&](int i){const Lab l=q[i];if(t.of(s,l)<0)return -1;for(int d=0;d<4;d++){const int X=i%W+D[2*d],Y=i/W+D[2*d+1];if(X<0||Y<0||X>=W||Y>=H)continue;Lab e=l;e.x+=l.f?-D[2*d]:D[2*d];e.y+=D[2*d+1];const Lab n=q[(size_t)Y*W+X];if(n.x==e.x&&n.y==e.y&&n.f==e.f)continue;const int c=d==0?border(l,n,false):d==1?border(n,l,false):d==2?border(l,n,true):border(n,l,true);if(c>=8000)return d;}return -1;};
    const auto may=[&](int X,int Y,Lab l){return t.of(s,l)<0||!road[(size_t)Y*W+X];};struct C{int v;Shift4 a;};std::vector<C> cs;
    for(int pass=0;pass<3;pass++){std::fill(tried.begin(),tried.end(),0);for(int i=0;i<W*H&&most>0;i++){if(tried[i]||fix[i])continue;const int d=open(i);if(d<0)continue;most--;const int x=i%W,y=i/W;for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++)if(x+a>=0&&y+b>=0&&x+a<W&&y+b<H)tried[(size_t)(y+b)*W+x+a]=1;
        // pieces that look the same here
        cs.clear();const int bx=x-2*D[2*d],by=y-2*D[2*d+1];const bool back=bx>=0&&by>=0&&bx<W&&by<H;for(int f=0;f<2;f++)for(int sy=2;sy<SH-2;sy++)for(int sx=0;sx<SW;sx++){const Lab c{(int16_t)sx,(int16_t)sy,(uint8_t)f};if(t.of(s,c)<0||(c.x==q[i].x&&c.y==q[i].y&&c.f==q[i].f))continue;if(cs.size()>=9&&least(c,q[i])>=cs.back().v)continue;int v=s.diff1(c,q[i]);if(cs.size()>=9&&v>=cs.back().v)continue;Lab e=c;e.x-=(f?-2:2)*D[2*d];e.y-=2*D[2*d+1];if(back&&s.in(e.x,e.y))v+=s.diff1(e,q[(size_t)by*W+bx]);else v*=2;if(cs.size()>=9&&v>=cs.back().v)continue;
            C n{v,Shift4{(f?SW-1-sx:sx)-x,sy-y,f}};bool twin=false;for(auto&o:cs)if(o.a.f==f&&abs(o.a.dx-n.a.dx)<3&&abs(o.a.dy-n.a.dy)<2){twin=true;if(v<o.v)o=n;break;}if(twin){std::stable_sort(cs.begin(),cs.end(),[](const C&a,const C&b){return a.v<b.v;});continue;}cs.push_back(n);for(size_t k=cs.size()-1;k&&cs[k].v<cs[k-1].v;k--)std::swap(cs[k],cs[k-1]);if(cs.size()>9)cs.pop_back();}
        long long bg=0;Shift4 ba;const int w=7+3*pass;for(auto&c:cs){long long g=lay(x-w,y-w,x+w,y+w,c.a,may,false);if(g>bg){bg=g;ba=c.a;}}int bw=w;
        // or it goes on as its own mirror image, like a wall that ran into the edge of the original
        if(d<2){const Lab l=q[i];Shift4 a;a.f=!l.f;a.dx=(a.f?SW-1-l.x:l.x)-(x+D[2*d]);a.dy=l.y-y;for(int k=16;k<=16;k+=8){long long g=lay(x-k,y-11,x+k,y+11,a,may,false);if(g>bg){bg=g;ba=a;bw=-k;}}}
        if(bg){if(bw<0)lay(x+bw,y-11,x-bw,y+11,ba,may);else lay(x-w,y-w,x+w,y+w,ba,may);continue;}if(!pass)continue;
        // or takes away what hangs on to the cut
        const std::vector<Lab> keep=q;const long long before=part(x-14,y-14,x+14,y+14);for(int reach=3;reach<=7;reach+=2){std::vector<int> c{i};std::vector<uint8_t> in((size_t)W*H,0);in[i]=1;bool held=false;for(size_t k=0;k<c.size();k++)for(int e=0;e<9;e++){const int X=c[k]%W+e%3-1,Y=c[k]/W+e/3-1,j=Y*W+X;if(X<0||Y<0||X>=W||Y>=H||in[j]||abs(X-x)>reach||abs(Y-y)>reach||t.of(s,q[j])<0)continue;held|=fix[j]!=0;in[j]=1;c.push_back(j);}
          if(!held&&plain(r,c)&&part(x-14,y-14,x+14,y+14)<before)break;q=keep;}}}}
  // plain ground where two pieces still do not match
  void smooth(Rng&r,int most){std::vector<int> tried((size_t)W*H,0);for(int k=0;k<most;k++){int b=0,bi=-1;for(int y=0;y<H;y++)for(int x=0;x<W;x++){const int i=y*W+x;if(tried[i]>1)continue;int c=0;if(x+1<W)c=border(q[i],q[i+1],false);if(y+1<H)c=std::max(c,border(q[i],q[i+W],true));c>>=tried[i];if(c>b){b=c;bi=i;}}if(bi<0||b<700)break;
      const int x=bi%W,y=bi/W,rx=r.in(4,9),ry=r.in(4,8);auto plain=[&](int X,int Y,Lab l){return t.of(s,l)<0&&t.of(s,q[(size_t)Y*W+X])<0;};struct C{long long v;Shift4 a;};std::vector<C> cs;
      for(int n=0;n<60;n++){Shift4 a;a.f=r.in(0,1);a.dx=r.in(0,SW-1)-x;a.dy=y<6?0:y>H-7?SH-H:r.in(2,SH-3)-y;long long v=0;int m=0;for(int e=0;e<12;e++){static const int R[24]={-4,-3,0,-4,4,-3,-4,0,4,0,-4,3,0,4,4,3,-2,-2,2,-2,-2,2,2,2};int X=x+R[2*e],Y=y+R[2*e+1];if(X<0||Y<0||X>=W||Y>=H)continue;Lab l=from(X,Y,a);if(!fits(Y,l)||!plain(X,Y,l))continue;m++;v+=s.diff1(l,q[(size_t)Y*W+X]);}if(m<6)continue;cs.push_back({v/m,a});}
      std::stable_sort(cs.begin(),cs.end(),[](const C&a,const C&b){return a.v<b.v;});long long g=0;for(size_t n=0;n<cs.size()&&n<6;n++)g+=lay(x-rx,y-ry,x+rx,y+ry,cs[n].a,plain);for(int Y=std::max(0,y-1);Y<=std::min(H-1,y+1);Y++)for(int X=std::max(0,x-1);X<=std::min(W-1,x+1);X++)tried[(size_t)Y*W+X]+=g?1:2;}}};

// What belongs to every base, seen from its headquarters: x away from the corner, y into the map. Both original bases have room for it
struct Kit4{Pt bt[4]={{0,0},{0,0},{0,0},{0,0}};struct Pad{Pt p;int t;};std::vector<Pad> bp;std::vector<Pt> bg,tight;bool ok=false;};   // tight: the heaps again, the far ones closer to the flag, for maps with little room
// what the original's bases own: k[0] the upper one, k[1] the lower one (turned upside down, so that both read the same), and b: the pieces of ground they
// stand on, large enough for all of it. next: how far it is to the flags nobody holds, nearest first, and what lies around each
struct Own4{Kit4 k[2];Base4 b;struct Next{int d,n[4];};std::vector<Next> next;};              // n: pads, turret pads, scrap, batteries
// all: with the pads close to the headquarters that belong to the next flag in the original
static Own4 own4(const Src&s,const Bytes&g,bool all=true){Own4 r;r.b=BASE4[s.id];std::vector<Pt> z;{uint32_t o=w4(g,12);for(uint32_t i=0;i<w4(g,8);i++)z.push_back({(int)w4(g,o+12*i),(int)w4(g,o+12*i+4)});}
  struct Ob{Pt p;int t;};auto list=[&](int k){std::vector<Ob> v;uint32_t o=w4(g,4*k);for(uint32_t i=0;i<w4(g,o);i++)v.push_back({{(int)w4(g,o+4+28*i),(int)w4(g,o+8+28*i)},(int)w4(g,o+12+28*i)});return v;};
  const std::vector<Ob> hqs=list(5),pads=list(9),deps=list(7);auto zone=[&](Pt c){int bd=1<<30,b=0;for(size_t i=0;i<z.size();i++){int d=dist4(z[i],c);if(d<bd){bd=d;b=(int)i;}}return b;};
  // which of the two headquarters this lies close to, -1: neither, 2: another one of the original's
  auto beside=[&](Pt c,int reach=21){int b=-1,bd=sq(reach)+reach+1;for(auto&h:hqs){const int d=dist4(h.p,c);if(d>=bd)continue;bd=d;b=2;for(int i=0;i<2;i++)if(h.p.x==r.b.s[i].hx&&h.p.y==r.b.s[i].hy)b=i;}return b;};
  struct Item{Pt p;int k;};std::vector<Item> it[2];                                             // k: 0 pad, 1 turret pad, 2 scrap
  for(int i=0;i<2;i++){Side4&q=r.b.s[i];auto local=[&](Pt c){return Pt{q.f?q.hx-c.x:c.x-q.hx,i?q.hy-c.y:c.y-q.hy};};bool there=false;for(auto&h:hqs)there|=h.p.x==q.hx&&h.p.y==q.hy;if(!there)return r;
    const int mine=zone({q.hx,q.hy});r.k[i].bt[1]=local(z[(size_t)mine]);auto need=[&](Pt c,int rx,int ry){q.x0=std::max(0,std::min(q.x0,c.x-rx));q.x1=std::min(s.W-1,std::max(q.x1,c.x+rx));q.y0=std::max(0,std::min(q.y0,c.y-ry));q.y1=std::min(s.H-1,std::max(q.y1,c.y+ry));};
    need({q.hx,q.hy},6,6);need(z[(size_t)mine],4,4);
    // all the pads and all the scrap a player of the original finds beside the headquarters, also what belongs to the next flag there
    auto half=[&](Pt c){return (q.hx<s.W/2?c.x<s.W/2:c.x>=s.W/2)||abs(c.x-q.hx)<=14;};for(auto&o:pads){const bool own=zone(o.p)==mine;if(own||(all&&beside(o.p,19)==i&&half(o.p))){it[i].push_back({local(o.p),o.t?1:0});need(o.p,own?6:4,own?5:3);}}
    for(auto&o:deps)if(!o.t&&(zone(o.p)==mine||(beside(o.p)==i&&half(o.p)))){it[i].push_back({local(o.p),2});need(o.p,zone(o.p)==mine?4:2,zone(o.p)==mine?4:2);}
    // more of the land around it, but nothing of the other half
    const int w=std::min(30,s.W/2-1),h=std::min(24,s.H/2-1);if(q.x1-q.x0<w){if(q.x0==0)q.x1=w;else if(q.x1==s.W-1)q.x0=s.W-1-w;}if(q.y1-q.y0<h){if(q.y0==0)q.y1=h;else if(q.y1==s.H-1)q.y0=s.H-1-h;}
    std::stable_sort(it[i].begin(),it[i].end(),[](const Item&a,const Item&b){if(a.k!=b.k)return a.k<b.k;const int d=dist4(a.p,{0,0}),e=dist4(b.p,{0,0});return d!=e?d<e:a.p.y!=b.p.y?a.p.y<b.p.y:a.p.x<b.p.x;});}
  auto cell=[&](int i,Pt c){const Side4&q=r.b.s[i];return Pt{q.f?q.hx-c.x:q.hx+c.x,i?q.hy-c.y:q.hy+c.y};};
  auto free=[&](int i,Pt c,int rx,int ry,int gap){for(int y=-ry;y<=ry;y++)for(int x=-rx;x<=rx;x++){Pt e=cell(i,{c.x+x,c.y+y});if(!s.in(e.x,e.y)||e.y<1||s.blk[(size_t)e.y*s.W+e.x])return false;const Side4&q=r.b.s[i];if(e.x<q.x0||e.x>q.x1||e.y<q.y0||e.y>q.y1)return false;}
    auto hit=[&](Pt o,int ox,int oy){return abs(o.x-c.x)<=rx+ox+gap&&abs(o.y-c.y)<=ry+oy+gap;};if(hit({0,0},3,3)||hit(r.k[i].bt[1],1,1))return false;for(auto&o:it[i])if(hit(o.p,o.k<2?3:1,o.k<2?2:1))return false;for(int j=2;j<4;j++)if((r.k[i].bt[j].x||r.k[i].bt[j].y)&&hit(r.k[i].bt[j],1,1))return false;return true;};
  auto near=[&](int i,Pt wish,int rx,int ry,Pt&o){int bd=1<<30;for(int gap=1;gap>=0&&bd==1<<30;gap--)for(int y=-40;y<=40;y++)for(int x=-40;x<=40;x++){Pt c{x,y};const int d=dist4(c,wish);if(d<bd&&free(i,c,rx,ry,gap)){bd=d;o=c;}}return bd<1<<30;};
  // where one of the two has more than the other, the other gets the same in the same place
  for(int k=0;k<3;k++){std::vector<Pt> v[2];for(int i=0;i<2;i++)for(auto&o:it[i])if(o.k==k)v[i].push_back(o.p);
    for(int i=0;i<2;i++)while(v[i].size()<v[1-i].size()){Pt far{0,0};int fd=-1;for(Pt c:v[1-i]){int d=1<<30;for(Pt e:v[i])d=std::min(d,dist4(c,e));if(d>fd){fd=d;far=c;}}Pt o;if(!near(i,far,k<2?3:1,k<2?2:1,o))return r;v[i].push_back(o);it[i].push_back({o,k});}
    // no scrap at all at the start: a little, towards the edge of the map
    if(k==2&&v[0].empty())for(int i=0;i<2;i++){Pt o;if(!near(i,{-5,-4},1,1,o))return r;it[i].push_back({o,2});}}
  // the first two robots: beside the headquarters, where one can walk to
  for(int i=0;i<2;i++){std::vector<int> in(81*81,-1);auto at=[&](Pt c)->size_t{return (size_t)(c.y+40)*81+(size_t)(c.x+40);};auto open=[&](Pt c){Pt e=cell(i,c);return abs(c.x)<=40&&abs(c.y)<=40&&s.in(e.x,e.y)&&!s.blk[(size_t)e.y*s.W+e.x];};size_t far=0;
    for(int sy=-5;sy<=5;sy++)for(int sx=-5;sx<=5;sx++){if(std::max(abs(sx),abs(sy))<4||in[at({sx,sy})]>=0||!open({sx,sy}))continue;std::vector<Pt> v{{sx,sy}};std::vector<int> m(81*81,-1);m[at(v[0])]=0;for(size_t a=0;a<v.size();a++)for(int d=0;d<4;d++){Pt c{v[a].x+D4[2*d],v[a].y+D4[2*d+1]};if(!open(c)||m[at(c)]>=0)continue;m[at(c)]=m[at(v[a])]+1;v.push_back(c);}if(v.size()>far){far=v.size();in=m;}}
    for(int j=0;j<2;j++){int bd=1<<30;Pt o{0,0};for(int gap=0;gap<2;gap++)for(int y=-16;y<=16;y++)for(int x=-16;x<=16;x++){Pt c{x,y};if(in[at(c)]<0)continue;const int d=in[at(c)]*4+dist4(c,{j?-1:5,5})/3+(gap?0:10);if(d<bd&&free(i,c,1,1,gap)){bd=d;o=c;}}if(bd==1<<30)return r;r.k[i].bt[2+j]=o;}for(auto&o:it[i])if(o.k<2)r.k[i].bp.push_back({o.p,o.k});else r.k[i].bg.push_back(o.p);}
  for(int i=0;i<2;i++){auto&k=r.k[i];const Pt f=k.bt[1];const size_t n=it[i].size();for(Pt e:k.bg){Pt o=e;if(dist4(e,f)>sq(12)){const int d=dist4(e,f);int l=0;while(l*l<d)l++;const Pt wish{f.x+(e.x-f.x)*11/l,f.y+(e.y-f.y)*11/l};Pt c;if(near(i,wish,1,1,c)&&dist4(c,f)<d)o=c;}k.tight.push_back(o);it[i].push_back({o,2});}it[i].resize(n);}
  // the walk to the other flags
  {const Side4&q=r.b.s[0];std::vector<int> ds((size_t)s.W*s.H,-1),qu;Pt st=cell(0,r.k[0].bt[2]);qu.push_back(st.y*s.W+st.x);ds[(size_t)qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%s.W,y=qu[i]/s.W;for(int k=0;k<4;k++){int X=x+D4[2*k],Y=y+D4[2*k+1];if(!s.in(X,Y)||ds[(size_t)Y*s.W+X]>=0||s.blk[(size_t)Y*s.W+X])continue;ds[(size_t)Y*s.W+X]=ds[(size_t)qu[i]]+1;qu.push_back(Y*s.W+X);}}(void)q;
    for(size_t i=0;i<z.size();i++){bool home=false;for(auto&h:hqs)home|=zone(h.p)==(int)i;const int d=ds[(size_t)z[i].y*s.W+z[i].x];if(home||d<0)continue;Own4::Next n{d,{0,0,0,0}};for(auto&o:pads)if(zone(o.p)==(int)i&&(!all||beside(o.p,19)<0))n.n[o.t?1:0]++;for(auto&o:deps)if(zone(o.p)==(int)i&&(o.t||beside(o.p)<0))n.n[o.t?3:2]++;r.next.push_back(n);}
    std::stable_sort(r.next.begin(),r.next.end(),[](const Own4::Next&a,const Own4::Next&b){return a.d<b.d;});}
  r.k[0].ok=r.k[1].ok=true;return r;}

// a place: which base, whether it is seen in a mirror, and where its headquarters stand
struct Spot4{int low=0,f=0;Pt hq{0,0};bool lone=false;Pt at(Pt d)const{return{f?hq.x-d.x:hq.x+d.x,low?hq.y-d.y:hq.y+d.y};}};

#ifdef ROBO_TEST
#define WHY(t) (getenv("MGV")?fprintf(stderr,"  base %d: %s\n",p,t):0)
#define SAY(...) (getenv("MGV")?fprintf(stderr,__VA_ARGS__):0)
#define WHY1(t) (getenv("MGV")?fprintf(stderr,"  %s\n",t):0)
#else
#define WHY(t) (void)0
#define WHY1(t) (void)0
#define SAY(...) (void)0
#endif
static bool mapgen4(int id,uint32_t seed,int players,int tries,const std::function<bool(const std::string&,Bytes&)>&rd,GenMap&out){
  Src s;Files F;if(!loadsrc(id,rd,s,F))return false;s.solo=true;const Bytes&g=F.g;const int SW=s.W,SH=s.H,tier=maptier(players),B=mapspots(players,4),N=4*B;const Things things(s);const Own4 own1=own4(s,g,false),wide=own4(s,g),own0=wide.k[0].ok?wide:own1;const Base4&BS=own0.b;
#ifdef ROBO_TEST
  if(getenv("KIT"))for(int i=0;i<2;i++){const Kit4&k=own0.k[i];const Side4&q=BS.s[i];fprintf(stderr,"kit %d.%d ok %d room %d..%d %d..%d flag %d,%d units %d,%d %d,%d pads",id,i,k.ok,q.x0,q.x1,q.y0,q.y1,k.bt[1].x,k.bt[1].y,k.bt[2].x,k.bt[2].y,k.bt[3].x,k.bt[3].y);for(auto&e:k.bp)fprintf(stderr," %d,%d%s",e.p.x,e.p.y,e.t?"T":"");fprintf(stderr," scrap");for(Pt e:k.bg)fprintf(stderr," %d,%d",e.x,e.y);fprintf(stderr,"\n");if(i)for(auto&n:own0.next)fprintf(stderr,"  %d: %d %d %d %d",n.d,n.n[0],n.n[1],n.n[2],n.n[3]);if(i)fprintf(stderr,"\n");}
#endif
  if(!own0.k[0].ok)return false;
  // how large: in percent of the original's edges. Every edge must have room for its bases
  static const int SC[9]={0,112,136,162,186,210,232,252,268};const int wt=std::max(BS.s[0].x1-BS.s[0].x0,BS.s[1].x1-BS.s[1].x0)+1,ht=BS.s[0].y1-BS.s[0].y0+1,hb=BS.s[1].y1-BS.s[1].y0+1,rw=BS.r0<0?8:BS.r1-BS.r0+1,tw=BS.t0<0?0:BS.t1-BS.t0+1;
  int FW=SW*SC[tier/2]/100,FH=SH*SC[tier/2]/100;const int area=FW*FH;FW=std::max(FW,2*wt+(B-1)*(wt+rw)+B*4);FH=std::max(FH,ht+hb+(B-1)*(ht+tw)+B*4);if(FW*FH>area+area/8){if(FW>SW*SC[tier/2]/100)FH=std::max(ht+hb+(B-1)*(ht+tw)+B*4,area/FW);else FW=std::max(2*wt+(B-1)*(wt+rw)+B*4,area/FH);}
  FW=(std::max(FW,SW)+7)/8*8;FH=(std::max(FH,SH)+3)/4*4;
  std::vector<int> sect(8);for(int i=0;i<8;i++)sect[i]=(int)w4(g,4*(5+i));
  const int most=std::min(tries,4);const int FW0=FW,FH0=FH;struct Try{GenMap m;int score=-1000000;bool good=false;};std::vector<Try> tr((size_t)most);
  std::function<bool(int,int)> one=[&](int att,int drop)->bool{int FW=FW0,FH=FH0;Own4 own=drop&&own1.k[0].ok?own1:own0;for(auto&k:own.k){if(drop)k.bg=k.tight;if(drop>1)k.bg.resize(std::max((size_t)1,k.bg.size()-std::min(k.bg.size(),(size_t)drop-1)));}if(att>1){FW=(FW0*(att>2?126:113)/100+7)/8*8;FH=(FH0*(att>2?126:113)/100+3)/4*4;}/* too crowded: more land */Gen G(s,seed*2654435761u+0x9e37u*(uint32_t)(att+1)+(uint32_t)id*7919u+(uint32_t)tier*104729u,FW,FH);Rng&r=G.r;for(int i=0;i<8;i++)r.next();
    // 1. the bases, clockwise from the upper left corner
    std::vector<Spot4> spot((size_t)N);{const int gx=FW-2*wt-(B-1)*(wt+rw),gy=FH-ht-hb-(B-1)*(ht+tw);
      for(int e=0;e<4;e++)for(int j=0;j<B;j++){Spot4&o=spot[(size_t)(e*B+j)];const bool side=e&1;const int i=e<2?j:B-j;                    // i: from the left or from above, 0 or B: a corner
          o.lone=j>0;if(!j){o.low=e>=2;o.f=e==1||e==2;const Side4&q=BS.s[o.low];int d=q.f?q.x1-q.hx:q.hx-q.x0;o.hq={o.f?FW-1-d:d,o.low?FH-1-(q.y1-q.hy):q.hy-q.y0};continue;}
          if(!side){o.low=e==2;const Side4&q=BS.s[o.low];int d=q.f?q.x1-q.hx:q.hx-q.x0;o.f=2*i>B||(2*i==B&&(r.next()>>9&1));int x=wt+gx*i/B+(wt+rw)*(i-1);o.hq={o.f?x+wt-1-d:x+rw+d,o.low?FH-1-(q.y1-q.hy):q.hy-q.y0};}
          else{const Side4&q=BS.s[0];int d=q.f?q.x1-q.hx:q.hx-q.x0;o.f=e==1;o.low=0;int y=ht+gy*i/B+(ht+tw)*(i-1)+tw;o.hq={o.f?FW-1-d:d,y+q.hy-q.y0};}}}
    Weave wv(s,things,FW,FH);std::vector<Shift4> laid;int bad=0;std::vector<uint8_t> home((size_t)FW*FH,0);
    // copies a piece of the original: columns c0..c1 and rows of base q, so that its column hx comes to X, its row hy to Y. The seam is found around it
    auto stamp=[&](const Side4&q,int c0,int c1,int y0,int y1,int hx,int hy,int X,int Y,int flip,int m){const int f=q.f^flip;const int dx=f?SW-1-hx-X:hx-X,dy=hy-Y;(void)q;std::vector<uint8_t> core((size_t)FW*FH,0);int u0=FW,u1=-1,v0=FH,v1=-1;std::vector<int8_t> gone(things.cells.size(),-1);
      for(int sy=y0;sy<=y1;sy++)for(int sx=c0;sx<=c1;sx++){int y=sy-dy,x=(f?SW-1-sx:sx)-dx;if(x<0||y<0||x>=FW||y>=FH)continue;if((sy<2&&sy!=y)||(sy>SH-3&&SH-sy!=FH-y))continue;if(G.prot[(size_t)y*FW+x])continue;
        // what runs on beyond the piece is left out, unless it is a wall that belongs to the base
        int t=things.id[(size_t)sy*SW+sx];if(t>=0&&(things.small[t]||!BS.walls)){if(gone[t]<0){gone[t]=0;for(int c:things.cells[t])if(c%SW<c0||c%SW>c1||c/SW<y0||c/SW>y1)gone[t]=1;}if(gone[t])continue;}
        // the ground at the rim of the piece, and around things that stay behind, may still give way to something that fits better
        bool loose=false;if(t<0)for(int b=-3;b<=3&&!loose;b++)for(int a=-3;a<=3&&!loose;a++){const int X=sx+a,Y=sy+b;if(!s.in(X,Y))continue;if(X<c0||X>c1||Y<y0||Y>y1){loose=true;continue;}const int e=things.id[(size_t)Y*SW+X];if(e<0||(!things.small[e]&&BS.walls))continue;if(gone[e]<0){gone[e]=0;for(int c:things.cells[e])if(c%SW<c0||c%SW>c1||c/SW<y0||c/SW>y1)gone[e]=1;}loose=gone[e]!=0;}
        if(loose)core[(size_t)y*FW+x]=2;else
        core[(size_t)y*FW+x]=1;u0=std::min(u0,x);u1=std::max(u1,x);v0=std::min(v0,y);v1=std::max(v1,y);}
      (void)m;if(u1<0)return;const Shift4 a{dx,dy,f};laid.push_back(a);for(int i=0;i<FW*FH;i++)if(core[i]){wv.q[i]=wv.from(i%FW,i/FW,a);wv.fix[i]=core[i]==1;G.prot[i]=1;}};
    for(auto&o:spot){const Side4&q=BS.s[o.low];stamp(q,q.x0,q.x1,q.y0,q.y1,q.hx,q.hy,o.hq.x,o.hq.y,o.f^0,11);}
    const std::vector<Lab> orig=wv.q;std::vector<uint8_t> core0((size_t)FW*FH,0);for(int i=0;i<FW*FH;i++)core0[i]=G.prot[i];
    // walls for the bases that have no corner to lean on
    for(int p=0;p<N;p++){auto&o=spot[(size_t)p];if(!o.lone)continue;const bool side=p/B&1;
      if(!side&&rw){const Side4&q=BS.s[o.low];const int d=q.f?q.x1-q.hx:q.hx-q.x0;int a=BS.r0,b=BS.r1;/* a base from the edge of the original goes on as its own mirror image there */if(a<0){if(q.f?q.x1<SW-1:q.x0>0)continue;a=0;b=7;}/* column a comes to lie next to the base's first one */int sa=q.f?q.x1-a:q.x0+a,sb=q.f?q.x1-b:q.x0+b;int X=o.at({-d-1,0}).x;stamp(q,std::min(sa,sb),std::max(sa,sb),q.y0,q.y1,sa,q.hy,X,o.hq.y,o.f^1,5);}
      if(side&&tw){const Side4&q=BS.s[1];const Side4&t=BS.s[0];stamp(q,q.x0,q.x1,BS.t0,BS.t1,q.hx,BS.t1,o.hq.x,o.hq.y-(t.hy-t.y0)-1,o.f,5);}}
    // 2. everything around them
    wv.fill(r,laid);wv.prune(r);G.q=wv.q;
#ifdef ROBO_TEST
    if(getenv("MGV"))fprintf(stderr,"ground %lld\n",wv.total());
#endif
    std::vector<Pt> cen;for(auto&o:spot)cen.push_back(o.hq);
    auto kitof=[&](int p)->const Kit4&{return own.k[spot[(size_t)p].low];};
    auto part=[&](std::function<void(Pt,int,int,int)> fn){for(int p=0;p<N;p++){auto&o=spot[(size_t)p];const Kit4&kit=kitof(p);fn(o.at(kit.bt[0]),3,3,p);for(int i=1;i<4;i++)fn(o.at(kit.bt[i]),1,1,p);for(auto&e:kit.bp)fn(o.at(e.p),3,2,p);for(Pt e:kit.bg)fn(o.at(e),1,1,p);}};
    part([&](Pt c,int rx,int ry,int p){for(int y=c.y-ry;y<=c.y+ry;y++)for(int x=c.x-rx;x<=c.x+rx;x++)if(x>=0&&y>=0&&x<FW&&y<FH)home[(size_t)y*FW+x]=(uint8_t)(p+1);});
    // 3. what was cut off gets a proper end, before anybody looks for a way
    std::vector<uint8_t> road((size_t)FW*FH,0);for(int i=0;i<FW*FH;i++)wv.fix[i]=home[i]!=0;wv.cap(r,home,160);G.q=wv.q;
    auto wall=[&](int x,int y){return s.blk[(size_t)G.at(x,y).y*SW+G.at(x,y).x]!=0;};
    auto wipe=[&](const std::vector<uint8_t>&m,int x0,int y0,int x1,int y1){if(x1<0||G.clearing(m,x0,y0,x1,y1))return;for(int by=y0;by<=y1;by+=8)for(int bx=x0;bx<=x1;bx+=8){std::vector<uint8_t> p2((size_t)FW*FH,0);int u0=FW,v0=FH,u1=-1,v1=-1;for(int y=by;y<=std::min(y1,by+7);y++)for(int x=bx;x<=std::min(x1,bx+7);x++)if(m[(size_t)y*FW+x]){p2[(size_t)y*FW+x]=1;u0=std::min(u0,x);u1=std::max(u1,x);v0=std::min(v0,y);v1=std::max(v1,y);}if(u1>=0)G.clearing(p2,u0,v0,u1,v1);}};
    // the base's own things stand on free ground (unless the original has something there itself)
    auto same0=[&](int x,int y){const size_t i=(size_t)y*FW+x;return core0[i]&&G.at(x,y).x==orig[i].x&&G.at(x,y).y==orig[i].y;};
    for(int p=0;p<N;p++){std::vector<uint8_t> m((size_t)FW*FH,0);int x0=FW,y0=FH,x1=-1,y1=-1;for(int y=2;y<FH-2;y++)for(int x=0;x<FW;x++)if(home[(size_t)y*FW+x]==p+1&&wall(x,y)&&!same0(x,y)){m[(size_t)y*FW+x]=1;x0=std::min(x0,x);x1=std::max(x1,x);y0=std::min(y0,y);y1=std::max(y1,y);}wipe(m,x0,y0,x1,y1);}
    // everybody has a way out that does not lead through the neighbour's base
    std::vector<uint8_t> yard((size_t)FW*FH,0);for(int p=0;p<N;p++)for(int y=-14;y<=14;y++)for(int x=-16;x<=16;x++){const int X=spot[(size_t)p].hq.x+x,Y=spot[(size_t)p].hq.y+y;if(X>=0&&Y>=0&&X<FW&&Y<FH)yard[(size_t)Y*FW+X]=(uint8_t)(p+1);}
    // 4. everybody can get to the middle. A passage of the original may be as narrow as it is; anywhere else three cells are needed
    auto whole=[&](int x,int y){Lab l=G.at(x,y);for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++){Lab e=G.at(x+a,y+b);if(e.f!=l.f||e.y!=l.y+b||e.x!=l.x+(l.f?-a:a))return false;}return true;};
    auto tight=[&](int x,int y){if(wall(x,y))return 2;for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++)if(wall(x+a,y+b))return whole(x,y)?0:1;return 0;};
    for(int p=0;p<N;p++){Pt st=spot[(size_t)p].at(kitof(p).bt[2]);std::vector<int> ds((size_t)FW*FH,1<<29),from((size_t)FW*FH,-1);std::vector<std::vector<int>> bk(64);size_t left=0;auto add=[&](int c,int d,int f){if(d<ds[c]){ds[c]=d;from[c]=f;bk[(size_t)(d&63)].push_back(c);left++;}};add(st.y*FW+st.x,0,-1);int goal=-1;
      for(int d=0;left&&goal<0;d++){auto&q=bk[(size_t)(d&63)];for(size_t i=0;i<q.size();i++){int c=q[i];left--;if(ds[c]!=d||goal>=0)continue;int x=c%FW,y=c/FW;if(abs(x-FW/2)<FW/7&&abs(y-FH/2)<FH/7&&!tight(x,y)){goal=c;continue;}for(int k=0;k<4;k++){int X=x+D4[2*k],Y=y+D4[2*k+1];if(X<1||Y<1||X>FW-2||Y>FH-2)continue;int t=tight(X,Y);add(Y*FW+X,d+(t==2?24:t?6:1)+(home[(size_t)Y*FW+X]&&home[(size_t)Y*FW+X]!=p+1?12:0)+(yard[(size_t)Y*FW+X]&&yard[(size_t)Y*FW+X]!=p+1?8:0),c);}}q.clear();}
      if(goal<0){bad+=5;WHY("no way to the middle");continue;}std::vector<uint8_t> m((size_t)FW*FH,0);int x0=FW,y0=FH,x1=-1,y1=-1;for(int c=goal;c>=0;c=from[c]){int x=c%FW,y=c/FW;for(int b=-1;b<=1;b++)for(int a=-1;a<=1;a++)if(x+a>=0&&y+b>=0&&x+a<FW&&y+b<FH)road[(size_t)(y+b)*FW+x+a]=1;if(!tight(x,y))continue;for(int b=-2;b<=2;b++)for(int a=-2;a<=2;a++){int X=x+a,Y=y+b;if(X<0||Y<2||X>=FW||Y>=FH-2||!s.obs(G.at(X,Y)))continue;m[(size_t)Y*FW+X]=1;x0=std::min(x0,X);x1=std::max(x1,X);y0=std::min(y0,Y);y1=std::max(y1,Y);}}
      if(x1>=0){WHY("opened a way");wipe(m,x0,y0,x1,y1);}}

    {wv.q=G.q;for(int i=0;i<FW*FH;i++)wv.fix[i]=home[i]!=0;wv.prune(r);wv.cap(r,road,140);wv.prune(r,130);wv.smooth(r,150);G.q=wv.q;}
    const int cuts=G.slices();Bytes blk((size_t)FW*FH);for(int i=0;i<FW*FH;i++)blk[i]=s.blk[(size_t)G.q[i].y*SW+G.q[i].x];
    std::vector<int> ds0;auto flood=[&](Pt c,std::vector<int>&ds){ds.assign((size_t)FW*FH,-1);std::vector<int> qu{c.y*FW+c.x};ds[qu[0]]=0;for(size_t i=0;i<qu.size();i++){int x=qu[i]%FW,y=qu[i]/FW;for(int k=0;k<4;k++){int X=x+D4[2*k],Y=y+D4[2*k+1];if(X<0||Y<0||X>=FW||Y>=FH||ds[(size_t)Y*FW+X]>=0||blk[(size_t)Y*FW+X])continue;ds[(size_t)Y*FW+X]=ds[qu[i]]+1;qu.push_back(Y*FW+X);}}};
    std::vector<std::vector<int>> way((size_t)N);for(int p=0;p<N;p++)flood(spot[(size_t)p].at(kitof(p).bt[2]),way[(size_t)p]);auto reach=[&](Pt c){return way[0][(size_t)c.y*FW+c.x]>=0;};
    std::vector<uint8_t> used((size_t)FW*FH,0);auto mark=[&](Pt c,int rx,int ry){for(int y=c.y-ry;y<=c.y+ry;y++)for(int x=c.x-rx;x<=c.x+rx;x++)if(x>=0&&y>=0&&x<FW&&y<FH)used[(size_t)y*FW+x]=1;};
    auto bridge=[&](int x,int y){const int t=things.of(s,G.at(x,y));return t>=0&&things.small[t]&&!blk[(size_t)y*FW+x]&&!s.ob[(size_t)G.at(x,y).y*SW+G.at(x,y).x];};
    auto free=[&](Pt c,int rx,int ry,int gap){if(c.x-rx<1||c.y-ry<2||c.x+rx>FW-2||c.y+ry>FH-3||!reach(c))return false;for(int y=c.y-ry-gap;y<=c.y+ry+gap;y++)for(int x=c.x-rx-gap;x<=c.x+rx+gap;x++){if(x<0||y<0||x>=FW||y>=FH)continue;if(used[(size_t)y*FW+x])return false;if(abs(x-c.x)<=rx&&abs(y-c.y)<=ry&&(blk[(size_t)y*FW+x]||bridge(x,y)))return false;}return true;};
    part([&](Pt c,int rx,int ry,int p){for(int y=c.y-ry;y<=c.y+ry;y++)for(int x=c.x-rx;x<=c.x+rx;x++)if(x>=0&&y>=0&&x<FW&&y<FH&&blk[(size_t)y*FW+x]&&!same0(x,y)){bad+=2;WHY("blocked");y=c.y+ry;break;}mark(c,rx,ry);if(!reach(c)){bad+=4;WHY("not reached");}(void)p;});
    // 5. flags that nobody holds. Every base gets the same: as many flags on its own side of the map, about as far away and with the same around them
    std::vector<Pt> flags,bf;for(int p=0;p<N;p++)bf.push_back(spot[(size_t)p].at(kitof(p).bt[1]));
    // bases too close to each other: a site that would fall to a neighbour's flag is left out everywhere, and a neighbour's site in sight of one
    // headquarters but not of the others is not fair either. Both count against this try, so that one with more land wins
    int odd=drop>1?drop*2:0;for(size_t i=own.k[0].bp.size();i--;){bool lost=false;for(int p=0;p<N&&!lost;p++)if(i<kitof(p).bp.size()){const Pt e=spot[(size_t)p].at(kitof(p).bp[i].p);for(int q=0;q<N;q++)lost|=q!=p&&dist4(e,bf[(size_t)q])<=dist4(e,bf[(size_t)p])+6;}if(lost){odd+=4;for(int k=0;k<2;k++)if(i<own.k[k].bp.size())own.k[k].bp.erase(own.k[k].bp.begin()+(long)i);}}
    for(size_t i=own.k[0].bg.size();i--;){bool lost=false;for(int p=0;p<N&&!lost;p++)if(i<kitof(p).bg.size()){const Pt e=spot[(size_t)p].at(kitof(p).bg[i]);for(int q=0;q<N;q++)lost|=q!=p&&dist4(e,bf[(size_t)q])<=dist4(e,bf[(size_t)p])+6;}if(lost){odd+=2;for(int k=0;k<2;k++)if(i<own.k[k].bg.size())own.k[k].bg.erase(own.k[k].bg.begin()+(long)i);}}
    {int a=1<<30,b=0;for(int p=0;p<N;p++){int n=0;for(int q=0;q<N;q++)if(q!=p)for(auto&e:kitof(q).bp)n+=dist4(spot[(size_t)q].at(e.p),spot[(size_t)p].hq)<sq(20);a=std::min(a,n);b=std::max(b,n);}odd+=(b-a)*4;}
    // it must not take anything that belongs to a base
    auto foreign=[&](Pt f,int clear=19){for(int p=0;p<N;p++){auto&o=spot[(size_t)p];const Kit4&k=kitof(p);const Pt h=bf[(size_t)p];if(dist4(f,o.hq)<sq(clear)||dist4(f,h)<sq(12))return false;for(auto&e:k.bp)if(dist4(o.at(e.p),f)<=dist4(o.at(e.p),h)+6)return false;for(Pt e:k.bg)if(dist4(o.at(e),f)<=dist4(o.at(e),h)+6)return false;}return true;};
    std::vector<uint8_t> what((size_t)SW*SH,0);auto note=[&](uint32_t x,uint32_t y,int bit){if(x<(uint32_t)SW&&y<(uint32_t)SH)what[(size_t)y*SW+x]|=(uint8_t)bit;};
    for(uint32_t i=0;i<w4(g,8);i++){uint32_t o=w4(g,12)+12*i;note(w4(g,o),w4(g,o+4),1);}for(uint32_t i=0,o=(uint32_t)sect[4];i<w4(g,o);i++)note(w4(g,o+4+28*i),w4(g,o+8+28*i),w4(g,o+12+28*i)?4:2);for(uint32_t i=0,o=(uint32_t)sect[2];i<w4(g,o);i++)note(w4(g,o+4+28*i),w4(g,o+8+28*i),w4(g,o+12+28*i)?16:8);for(uint32_t i=0,o=(uint32_t)sect[6];i<w4(g,o);i++)note(w4(g,o+4+60*i),w4(g,o+8+60*i),32);
    const Pt mid{FW/2,FH/2};auto kind=[&](Pt c){return what[(size_t)G.at(c.x,c.y).y*SW+G.at(c.x,c.y).x];};
    // whose side: the base from which the walk is shortest, and by how much. A base in a corner, between two others, would have hardly any land
    // of its own: it gets a head start, until everybody has about as much room for flags
    std::vector<uint8_t> land((size_t)FW*FH,0);for(int y=4;y<FH-4;y++)for(int x=3;x<FW-3;x++)land[(size_t)y*FW+x]=!blk[(size_t)y*FW+x]&&reach({x,y})&&foreign({x,y},15);
    std::vector<uint8_t> side((size_t)FW*FH,255);std::vector<int16_t> lead((size_t)FW*FH,0);{std::vector<int> head((size_t)N,0);for(int go=0;go<14;go++){std::vector<int> n((size_t)N,0);int all=0;for(int i=0;i<FW*FH;i++){int a=1<<28,b=1<<28,w=-1;for(int p=0;p<N;p++){int d=way[(size_t)p][(size_t)i];if(d<0)continue;d-=head[(size_t)p];if(d<a){b=a;a=d;w=p;}else b=std::min(b,d);}if(w>=0){side[(size_t)i]=(uint8_t)w;lead[(size_t)i]=(int16_t)std::min(999,b-a);if(land[(size_t)i]){n[(size_t)w]++;all++;}}}
        if(go==13)break;const int step=go<4?5:go<8?3:1;bool fine=true;for(int p=0;p<N;p++){const int v=n[(size_t)p]*N*10;if(v<all*8){head[(size_t)p]=std::min(18,head[(size_t)p]+step);fine=false;}else if(v>all*13){head[(size_t)p]=std::max(-18,head[(size_t)p]-step);fine=false;}}if(fine)break;}}
    auto nearest=[&](Pt c){int d=1<<30;for(Pt f:flags)d=std::min(d,dist4(c,f));for(Pt f:bf)d=std::min(d,dist4(c,f));return d;};
    auto owner=[&](Pt c){int bd=1<<30,b=-1;for(size_t i=0;i<flags.size();i++){int d=dist4(c,flags[i]);if(d<bd){bd=d;b=(int)i;}}for(Pt f:bf)if(dist4(c,f)<=bd)return -1;return b;};
    std::vector<GenMap::Thing> pads,deps,picks;auto P=[](Pt p){return GenMap::Pos{p.x,p.y};};
    // the best place for a thing of flag i: where the original has one, or else a few steps from the flag
    auto put=[&](size_t i,int rx,int ry,int far,int bit,Pt&o){const Pt f=flags[i];int bd=1<<30;for(int gap=1;gap>=0&&bd==1<<30;gap--)for(int y=-13;y<=13;y++)for(int x=-13;x<=13;x++){const Pt c{f.x+x,f.y+y};if(c.x<2||c.y<3||c.x>FW-3||c.y>FH-4)continue;const int d=x*x+y*y;if(d<(rx>1?20:9))continue;int e=0;while(e*e<d)e++;int v=abs(e-far)*8-((kind(c)&bit)?90:0)+(int)((uint32_t)(c.x*7919+c.y*104729)*2654435761u>>28);if(v>=bd||owner(c)!=(int)i||!free(c,rx,ry,gap))continue;bool by=false;for(Pt h:cen)by|=dist4(c,h)<sq(rx>1?21:17);if(by)continue;bd=v;o=c;}
      if(bd==1<<30)return false;mark(o,rx,ry);return true;};
    // pads, turret pads, scrap and batteries around flag i, all or nothing. Those of the original first, so that nothing else takes their place
    auto furnish=[&](size_t i,const int*n){for(int k=0;k<4;k++)for(int j=0;j<n[k];j++){Pt o;if(!put(i,k<2?3:1,k<2?2:1,k==0?7:k==1?6:k==2?8:5,k==0?2:k==1?4:k==2?8:16,o))return false;if(k<2)pads.push_back({P(o),k});else deps.push_back({P(o),k==2?0:3});}return true;};
    const std::vector<uint8_t> used0=used;const int want=std::min(200,FW*FH/540);int deep=1<<30;for(int p=0;p<N;p++){int d=1<<30;for(int y=-6;y<=6;y++)for(int x=-6;x<=6;x++){const int e=way[(size_t)p][(size_t)(mid.y+y)*FW+mid.x+x];if(e>=0)d=std::min(d,e);}deep=std::min(deep,d);}
    int per=std::min(8,std::max(1,(want-1+N/2)/N)),lo=0,hi=0;std::vector<Pt> ban;bool done=false;
    for(;per>0&&!done;per--,ban.clear())for(int go=0;go<6+2*N&&!done;go++){flags.clear();pads.clear();deps.clear();used=used0;bool ok=true;lo=1<<30;hi=0;
      auto banned=[&](Pt c){for(Pt e:ban)if(dist4(c,e)<9)return true;return false;};
      // the middle of the map always has one
      {Pt o{0,0};int bd=1<<30;for(int y=-16;y<=16;y++)for(int x=-16;x<=16;x++){Pt c{mid.x+x,mid.y+y};if(c.x<3||c.y<4||c.x>FW-4||c.y>FH-5)continue;int d=x*x+y*y-(kind(c)&1?60:0);if(d<bd&&!banned(c)&&free(c,2,2,0)&&foreign(c)){bd=d;o=c;}}if(bd==1<<30)break;flags.push_back(o);mark(o,1,1);}
      auto others=[&](size_t i,int p){int n=0;for(int q=0;q<N;q++)if(q!=p){const int e=way[(size_t)q][i];if(e>=0&&e<54)n+=std::min(24,(54-e)*3);}return n;};
      std::vector<int> rank{-1};std::vector<int> last;
      for(int k=0;k<per&&ok;k++){const int at=k<(int)own.next.size()?own.next[(size_t)k].d:0;int goal=std::max(26,std::min(k?deep:42,at)),room=std::max(0,deep-12-28);if(k)goal=std::max(goal,28+room*k/std::max(1,per));
        for(int p=0;p<N&&ok;p++){Pt o{0,0};int bd=1<<30;for(int pass=0;pass<4&&bd==1<<30;pass++)for(int y=4;y<FH-4;y++)for(int x=3;x<FW-3;x++){const size_t i=(size_t)y*FW+x;if(side[i]!=p||lead[i]<(pass<2?6:pass<3?3:1)||!land[i])continue;const int d=way[(size_t)p][i];const Pt c{x,y};const int v=abs(d-goal)*4-(kind(c)&1?14:0)+(int)((uint32_t)(x*7919+y*104729+(int)seed)*2654435761u>>29)+others(i,p);
              if(v>=bd||abs(d-goal)>(k?16+20*pass:6+5*pass)+(pass>2?400:0)||nearest(c)<(pass<1?144:pass<2?121:pass<3?100:81)||banned(c)||!free(c,2,2,pass<2)||!foreign(c,pass<3?19:15))continue;bd=v;o=c;}
          if(bd==1<<30){ok=false;SAY("  per %d go %d: nothing for flag %d of base %d (goal %d, deep %d)\n",per,go,k,p,goal,deep);break;}flags.push_back(o);rank.push_back(k);mark(o,1,1);if(!k){const int d=way[(size_t)p][(size_t)o.y*FW+o.x];lo=std::min(lo,d);hi=std::max(hi,d);}}}
      if(!ok)break;
      // what lies around them: what the original's flags have, nearest first. The way out of every base has a battery, and every flag has a place to build
      for(int k=0;k<per&&ok;k++){int n[4]={0,1,1,0};if(!own.next.empty())for(int j=0;j<4;j++)n[j]=std::min(3,own.next[(size_t)k%own.next.size()].n[j]);if(n[0]+n[1]>3)n[1]=3-n[0];if(!n[0]&&!n[1])n[k%2]=1;if(!n[2])n[2]=1;n[3]=k?std::min(1,n[3]):1;
        for(size_t i=1;i<flags.size()&&ok;i++)if(rank[i]==k&&!furnish(i,n)){SAY("  per %d go %d: flag %d cannot have %d %d %d %d\n",per,go,(int)i,n[0],n[1],n[2],n[3]);ban.push_back(flags[i]);ok=false;}}
      // the middle is worth fighting for: two batteries, scrap and sites for turrets
      if(ok){static const int M[3][4]={{0,2,3,2},{0,1,2,2},{0,1,1,1}};bool fine=false;const auto u1=used;const size_t a=pads.size(),b=deps.size();for(int j=0;j<3&&!fine;j++){used=u1;pads.resize(a);deps.resize(b);fine=furnish(0,M[j]);}if(!fine){ban.push_back(flags[0]);ok=false;}}
      done=ok;}
    if(!done){WHY1("no room for the flags");return false;}per++;
    // something to pick up: for every base two on its own side, for everybody a bomb and a repair kit in the middle
    {for(int k=0;k<2;k++){Pt o;if(put(0,1,1,8,32,o))picks.push_back({P(o),k?2:0});}
      for(int k=0;k<2;k++)for(int p=0;p<N;p++){Pt o{0,0};int bd=1<<30;const int goal=k?deep*3/4:30;for(int y=3;y<FH-3;y++)for(int x=3;x<FW-3;x++){const size_t i=(size_t)y*FW+x;if(side[i]!=p||lead[i]<4)continue;const Pt c{x,y};const int d=way[(size_t)p][i];const int v=abs(d-goal)*3-(kind(c)&32?40:0)+(int)((uint32_t)(x*104729+y*7919+(int)seed)*2654435761u>>27);if(v>=bd||d<18||dist4(c,spot[(size_t)p].hq)<196||!free(c,1,1,0))continue;bool far=true;for(auto&e:picks)far&=dist4({e.p.x,e.p.y},c)>=100;if(!far)continue;bd=v;o=c;}
        if(bd<1<<30){picks.push_back({P(o),(k+p%2+(int)(seed>>3&1))%3});mark(o,1,1);}}}
    // and the places to build within a short walk
    int nlo=1<<30,nhi=0;for(int p=0;p<N;p++){int n=0;for(auto&o:pads){const int d=way[(size_t)p][(size_t)o.p.y*FW+o.p.x];n+=d>=0&&d<=45;}nlo=std::min(nlo,n);nhi=std::max(nhi,n);}
    const int score=10000-bad*60-std::min(cuts,80)*2-std::min(60,std::max(0,hi-lo-4))*3-(nhi-nlo)*4-(per<2?400:0)-odd*25;
#ifdef ROBO_TEST
    if(getenv("MGV"))fprintf(stderr,"map %d for %d, try %d: %dx%d bad %d cuts %d flags %d (%d each) of %d, first flag %d..%d, pads %d scrap %d, near %d..%d, odd %d, score %d\n",id,players,att,FW,FH,bad,cuts,(int)flags.size(),per,want,lo,hi,(int)own.k[0].bp.size(),(int)own.k[0].bg.size(),nlo,nhi,odd,score);
#endif
    GenMap&m=tr[(size_t)att].m;tr[(size_t)att].score=score;m.w=FW;m.h=FH;m.score=score;auto&q=m.plan;q.W=FW;q.H=FH;q.B=B;for(Pt f:flags)q.flags.push_back(P(f));q.pads=pads;q.deps=deps;q.picks=picks;
    for(int p=0;p<N;p++){auto&o=spot[(size_t)p];const Kit4&k=kitof(p);GenMap::Plan::Seat t;for(int i=0;i<4;i++)t.bt[i]=P(o.at(k.bt[i]));for(auto&e:k.bp)t.bp.push_back({P(o.at(e.p)),e.t});for(Pt e:k.bg)t.bg.push_back(P(o.at(e)));q.seats.push_back(t);m.start[p]=t.bt[0];}
    m.places=N;uint32_t lim=w4(g,4*12);q.limits.assign(g.begin()+lim,g.begin()+lim+144);
    paint(s,F,G.q,FW,FH,false,blk,m);tr[(size_t)att].good=bad==0&&!odd&&per>1&&((cuts<8+FW*FH/1500&&hi-lo<=12&&nhi-nlo<=6)||(att>0&&hi-lo<=18&&nhi-nlo<=8));return true;};
  // no room for the flags nobody holds: once more without the pads of the next flag and with the far heaps closer to the base, and if need be without the farthest
  auto attempt=[&](int att){for(int drop=0;drop<4&&!one(att,drop)&&drop<(int)own0.k[0].bg.size();drop++){}};
  // the first one is good more often than not. If not, the others are made side by side, and the choice is the same as one after the other
  attempt(0);if(!tr[0].good){std::vector<std::thread> th;for(int i=1;i<most;i++)th.emplace_back(attempt,i);for(auto&x:th)x.join();}
  int b=-1;for(int i=0;i<most;i++){if(tr[(size_t)i].score>(b<0?-1000000:tr[(size_t)b].score))b=i;if(tr[(size_t)i].good)break;}if(b<0)return false;out=std::move(tr[(size_t)b].m);return true;}
