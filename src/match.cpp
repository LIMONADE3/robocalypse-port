// One device hosts. It collects everybody's orders, puts them into numbered "turns" of four game steps each and sends every turn to
// everybody. A device only plays a turn it has, so all of them calculate the same battle from the same orders and random seed.
#include "rt.h"
#include "match.h"
#include "mapgen.h"
#include <algorithm>
#include <stdlib.h>
#ifdef _WIN32
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
typedef int socklen_t;
static void sinit(){static int once=[]{WSADATA w;return WSAStartup(0x202,&w);}();(void)once;}
static void nonblock(SOCKET s){u_long v=1;ioctlsocket(s,FIONBIO,&v);DWORD n;BOOL f=FALSE;WSAIoctl(s,_WSAIOW(IOC_VENDOR,12),&f,sizeof f,0,0,&n,0,0);}
#else
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/ioctl.h>
#include <net/if.h>
#ifdef __APPLE__
#include <ifaddrs.h>
#endif
typedef int SOCKET;
#define closesocket close
static void sinit(){}
static void nonblock(SOCKET s){fcntl(s,F_SETFL,fcntl(s,F_GETFL)|O_NONBLOCK);}
#endif
extern std::vector<std::string> g_peers;extern std::string g_bind;extern uint8_t g_mac[6];
namespace match{
static const uint16_t PORT=28473;static const uint32_t MAGIC=0x394e4252;            // "RBN9": change when devices would no longer agree
static const uint64_t MS=1000000ull,TURNNS=132812500ull;static const size_t MAXORDERS=30,AHEAD=23; // a turn is 4 steps of 136/4096 s
enum{WHO=1,HERE,JOIN,FULL,LOBBY,COLOR,BYE,TURNS,STATUS};
struct Out{std::vector<uint8_t> b;Out(int t){u32(MAGIC);u8(t);}void u8(uint32_t v){b.push_back((uint8_t)v);}void u32(uint32_t v){for(int i=0;i<4;i++)u8(v>>(8*i));}void str(const char*s,size_t n){for(size_t i=0;i<n;i++)u8(*s?(uint8_t)*s++:0);}void raw(const uint8_t*p,size_t n){b.insert(b.end(),p,p+n);}};
struct In{const uint8_t*p;size_t n,i=0;bool bad=false;uint32_t u8(){if(i>=n){bad=true;return 0;}return p[i++];}uint32_t u32(){uint32_t v=0;for(int k=0;k<4;k++)v|=u8()<<(8*k);return v;}void str(char*o,size_t m){for(size_t k=0;k<m;k++)o[k]=(char)u8();o[m-1]=0;}void raw(uint8_t*o,size_t m){for(size_t k=0;k<m;k++)o[k]=(uint8_t)u8();}};
struct Peer{uint32_t ip;uint16_t port;uint32_t id;int slot;uint64_t seen,sent;uint32_t want,exec,orderSeq,colorSeq;bool loaded,in;std::map<uint32_t,uint32_t> hash;}; // in: takes part in the running match
static SOCKET sock;static bool open_=false;static Role R=NONE;static Lobby L;static std::vector<Found> F;static std::string note;static uint32_t me;
static std::vector<Peer> peers;                                                       // host: everyone who joined
static uint32_t hip;static uint16_t hport;static bool in_=false;static uint64_t heard,sentAt,joinAt;static uint32_t colorSeq,colorAck;static int colorWant,teamWant,placeWant=-1; // client
// the running match
static bool run=false,local=false,live=false,flag=false,clock_=false,solo=false;static uint32_t matchId,lastMatch,exec_,orderSeq,orderAcked;static int myTurnSlot;static uint64_t nextTurn,startAt,stallSince;
static std::vector<std::vector<Order>> turns;static std::vector<Order> pending,mineOut;static const std::vector<Order> none;static const std::vector<Order>*now_=&none;static std::map<uint32_t,uint32_t> myHash;static int slotOf[MAXP];static bool desync=false;
static uint64_t ns(){return now_ns();}
#ifdef ROBO_TEST
static uint64_t TURN=TURNNS/(getenv("ROBO_SPEED")?atoi(getenv("ROBO_SPEED")):1);static int lossy(){static int l=getenv("ROBO_LOSS")?atoi(getenv("ROBO_LOSS")):0;return l&&rand()%100<l;}
#else
static const uint64_t TURN=TURNNS;static int lossy(){return 0;}
#endif
static const char*myname(){return g_name.c_str();}
static std::string ipstr(uint32_t ip){in_addr a;a.s_addr=ip;return inet_ntoa(a);}
static void send(uint32_t ip,uint16_t port,const Out&o){if(!open_)return;sockaddr_in a;memset(&a,0,sizeof a);a.sin_family=AF_INET;a.sin_addr.s_addr=ip;a.sin_port=htons(port);
  if(lossy())return;sendto(sock,(const char*)o.b.data(),(int)o.b.size(),0,(sockaddr*)&a,sizeof a);}
static std::map<uint32_t,uint64_t> near_;static uint64_t otherAt=0;
// our addresses and how large each network is
std::vector<Iface> ifaces(){static std::vector<Iface> v;static uint64_t at=0;if(at&&ns()-at<5000*MS)return v;at=ns();v.clear();sinit();auto add=[&](uint32_t ip,uint32_t mask){uint32_t h=ntohl(ip);if(!h||(h>>24)==127||(h>>16)==0xa9fe)return;for(auto&f:v)if(f.ip==ip)return;v.push_back({ip,mask});};
#ifdef _WIN32
  SOCKET s=socket(AF_INET,SOCK_DGRAM,0);INTERFACE_INFO t[32];DWORD n=0;if(s!=INVALID_SOCKET){if(!WSAIoctl(s,SIO_GET_INTERFACE_LIST,0,0,t,sizeof t,&n,0,0))for(DWORD i=0;i<n/sizeof*t;i++)if(t[i].iiFlags&IFF_UP)add(t[i].iiAddress.AddressIn.sin_addr.s_addr,t[i].iiNetmask.AddressIn.sin_addr.s_addr);closesocket(s);}
#elif defined(__APPLE__)
  ifaddrs*l=nullptr;if(!getifaddrs(&l)){for(ifaddrs*i=l;i;i=i->ifa_next)if(i->ifa_addr&&i->ifa_addr->sa_family==AF_INET&&(i->ifa_flags&IFF_UP))add(((sockaddr_in*)i->ifa_addr)->sin_addr.s_addr,i->ifa_netmask?((sockaddr_in*)i->ifa_netmask)->sin_addr.s_addr:htonl(0xffffff00u));freeifaddrs(l);}
#else
  int s=::socket(AF_INET,SOCK_DGRAM,0);if(s>=0){ifreq r[32];ifconf c;c.ifc_len=sizeof r;c.ifc_req=r;if(!ioctl(s,SIOCGIFCONF,&c))for(int i=0;i<(int)(c.ifc_len/sizeof*r);i++){uint32_t ip=((sockaddr_in*)&r[i].ifr_addr)->sin_addr.s_addr,m=htonl(0xffffff00u);ifreq q=r[i];if(!ioctl(s,SIOCGIFFLAGS,&q)&&!(q.ifr_flags&IFF_UP))continue;q=r[i];if(!ioctl(s,SIOCGIFNETMASK,&q))m=((sockaddr_in*)&q.ifr_netmask)->sin_addr.s_addr;add(ip,m);}::close(s);}
#endif
  return v;}
std::string address(){static std::string a;static uint64_t at=0;if(at&&ns()-at<5000*MS)return a;at=ns();a.clear();sinit();SOCKET s=socket(AF_INET,SOCK_DGRAM,0);if((intptr_t)s>=0){sockaddr_in d;memset(&d,0,sizeof d);d.sin_family=AF_INET;d.sin_port=htons(53);d.sin_addr.s_addr=inet_addr("8.8.8.8"); /* sends nothing, only asks which connection would be used */
    socklen_t n=sizeof d;if(!connect(s,(sockaddr*)&d,sizeof d)&&!getsockname(s,(sockaddr*)&d,&n)&&d.sin_addr.s_addr)a=ipstr(d.sin_addr.s_addr);closesocket(s);}auto v=ifaces();for(auto&f:v)if(a.empty())a=ipstr(f.ip);
  for(auto&f:v){std::string x=ipstr(f.ip);if(x!=a&&x.compare(0,8,"192.168.")==0&&a.compare(0,8,"192.168.")){a+=" or "+x;break;}}return a;}
std::vector<uint32_t> nearby(){std::vector<uint32_t> v;for(auto&k:near_)if(ns()-k.second<600000*MS)v.push_back(k.first);return v;}
bool other_version(){return otherAt&&ns()-otherAt<8000*MS;}
static void shut(){if(open_)closesocket(sock);open_=false;}
static bool opens(uint16_t port){shut();sinit();sock=socket(AF_INET,SOCK_DGRAM,0);if((intptr_t)sock<0)return false;int one=1;setsockopt(sock,SOL_SOCKET,SO_BROADCAST,(const char*)&one,sizeof one);
#ifndef _WIN32
  if(port)setsockopt(sock,SOL_SOCKET,SO_REUSEADDR,(const char*)&one,sizeof one);
#endif
  sockaddr_in a;memset(&a,0,sizeof a);a.sin_family=AF_INET;a.sin_port=htons(port);if(!g_bind.empty())a.sin_addr.s_addr=inet_addr(g_bind.c_str());if(bind(sock,(sockaddr*)&a,sizeof a)){closesocket(sock);return false;}nonblock(sock);open_=true;return true;}
Role role(){return R;}const Lobby&lobby(){return L;}const std::vector<Found>&found(){return F;}std::string notice(){return note;}void clear_notice(){note.clear();}bool joined(){return R==HOST||in_;}
bool playing(){return run;}
static int humans(){int n=0;for(auto&s:L.s)n+=s.kind==1;return n;}static int count(){int n=0;for(auto&s:L.s)n+=s.kind!=0;return n;}
static bool taken(int col,int but){for(int i=0;i<MAXP;i++)if(i!=but&&L.s[i].kind&&L.s[i].color==col)return true;return false;}
static int freecolor(int want){for(int k=0;k<MAXP;k++){int q=(want+k)%MAXP;if(!taken(q,-1))return q;}return 0;}
static void setslot(int i,int kind,const char*name,int col){L.s[i].color=freecolor(col);L.s[i].kind=kind;L.s[i].team=0;L.s[i].place=-1;snprintf(L.s[i].name,sizeof L.s[i].name,"%s",name);}
int players(const Lobby&l){int n=0;for(auto&s:l.s)n+=s.kind!=0;return n;}
// a different number of starting places: nobody's choice fits any more
static void dirty(){static int was=0;int b=mapspots(players(L),L.gen);if(b!=was){was=b;for(auto&s:L.s)s.place=-1;}for(auto&p:peers)p.sent=0;}
static void newid(){me=0;for(int i=0;i<4;i++)me=me<<8|g_mac[i+2];me^=(uint32_t)(ns()>>10)*2654435761u;}
static void endmatch(){run=local=live=flag=clock_=false;solo=false;turns.clear();pending.clear();mineOut.clear();now_=&none;myHash.clear();stallSince=0;desync=false;}
static int lastGen=3,lastAI=1;void host(){leave();newid();note.clear();R=HOST;L=Lobby();L.gen=lastGen;L.ai=lastAI;L.map=1;L.seed=me%999983+1;
#ifdef ROBO_TEST
  if(getenv("ROBO_SEED"))L.seed=(uint32_t)atoi(getenv("ROBO_SEED"));
  if(getenv("ROBO_MAP"))L.map=atoi(getenv("ROBO_MAP"));
  if(getenv("ROBO_GEN"))L.gen=atoi(getenv("ROBO_GEN"));
#endif
 setslot(0,1,myname(),0);L.mine=0;if(!opens(PORT)){opens(0);note="Another program uses the network port, others cannot join";}}
void search(){leave();newid();R=NONE;F.clear();if(!opens(PORT))opens(0);sentAt=0;} // the same port on both sides: a message we sent to somebody lets their answer through our firewall
void idle(){if(R==NONE&&!run&&open_){shut();F.clear();}}
bool join_address(const std::string&s){uint32_t ip=inet_addr(s.c_str());if(ip==0xffffffffu||!ip||std::count(s.begin(),s.end(),'.')!=3)return false;Found f;f.ip=ip;f.port=PORT;join(f);return true;}
void join(const Found&f){hip=f.ip;hport=f.port;R=CLIENT;in_=false;joinAt=heard=ns();sentAt=0;colorSeq=colorAck=0;placeWant=-1;lastMatch=0;L=Lobby();}
void leave(){if(open_){Out o(BYE);o.u32(me);for(int k=0;k<3;k++){if(R==CLIENT)send(hip,hport,o);if(R==HOST)for(auto&p:peers)send(p.ip,p.port,o);}}shut();R=NONE;in_=false;peers.clear();F.clear();endmatch();}
void set_map(int m,uint32_t seed){if(R!=HOST||run)return;L.map=m;L.seed=seed;dirty();}
void set_gen(int g){if(R!=HOST||run||g<1||g>3||g==L.gen)return;L.gen=lastGen=g;for(auto&s:L.s)s.place=-1;dirty();}
void set_ai(int a){if(R!=HOST||run)return;L.ai=lastAI=a!=0;dirty();}
void cycle_slot(int i){if(R!=HOST||run||i<1||i>=MAXP)return;if(L.s[i].kind==2)L.s[i].kind=0;else if(L.s[i].kind==0)setslot(i,2,"Computer",i);else return;dirty();}
// Nobody has chosen: the map's usual places. Somebody has: the others keep theirs, newcomers get a free one, close to their
// team mates or else far from everybody.
void places(const Lobby&l,int*pl){for(int i=0;i<MAXP;i++)pl[i]=-1;int o[MAXP],n=order(l,o);const int B=mapspots(n,l.gen),N=4*B;bool chosen=false;bool used[MAPPLACES]={};for(int k=0;k<n;k++){int p=l.s[o[k]].place;if(p>=0&&p<N&&!used[p]){pl[o[k]]=p;used[p]=chosen=true;}}
  if(!chosen){int q[MAPPLACES];if(n)mapplaces(l.seed,n,l.gen,q);for(int k=0;k<n;k++)pl[o[k]]=q[k];return;}
  std::vector<int> r=mapring(B,l.gen);int ring[MAPPLACES];for(int i=0;i<N;i++)ring[r[i]]=i;for(int k=0;k<n;k++){int s=o[k];if(pl[s]>=0)continue;int best=-1,bv=-1000000;for(int p=0;p<N;p++){if(used[p])continue;int other=N,mate=N;for(int j=0;j<MAXP;j++)if(pl[j]>=0){int d=abs(ring[p]-ring[pl[j]]);d=std::min(d,N-d);if(l.s[s].team&&l.s[j].team==l.s[s].team)mate=std::min(mate,d);else other=std::min(other,d);}int v=(mate<N?-10*mate:0)+other;if(v>bv){bv=v;best=p;}}pl[s]=best;used[best]=true;}}
static void freeze(){int p[MAXP];places(L,p);for(int i=0;i<MAXP;i++)L.s[i].place=p[i];}
static bool ask(int slot,int col,int team){colorWant=col;teamWant=team;colorSeq++;L.s[slot].color=col;L.s[slot].team=team;sentAt=0;return true;}
bool set_team(int slot,int team){if(run||slot<0||slot>=MAXP||team<0||team>MAXTEAM)return false;if(R==HOST&&(slot==0||L.s[slot].kind==2)){L.s[slot].team=team;dirty();return true;}return R==CLIENT&&slot==L.mine&&in_&&ask(slot,L.s[slot].color,team);}
bool set_place(int slot,int p){if(run||slot<0||slot>=MAXP||p<0||p>=4*mapspots(count(),L.gen)||!L.s[slot].kind)return false;int q[MAXP];places(L,q);if(q[slot]==p)return false;int there=-1;for(int i=0;i<MAXP;i++)if(q[i]==p)there=i;
  if(R==HOST){freeze();if(there>=0)L.s[there].place=q[slot];L.s[slot].place=p;dirty();return true;}if(R==CLIENT&&slot==L.mine&&in_&&there<0){freeze();L.s[slot].place=placeWant=p;return ask(slot,L.s[slot].color,L.s[slot].team);}return false;}
bool set_color(int slot,int col){if(run||slot<0||slot>=MAXP||col<0||col>=MAXP||taken(col,slot))return false;if(R==HOST&&(slot==0||L.s[slot].kind==2)){L.s[slot].color=col;dirty();return true;}
  if(R==CLIENT&&slot==L.mine&&in_)return ask(slot,col,L.s[slot].team);return false;}
int order(const Lobby&l,int*o){int n=0;bool got[MAXP]={};for(int i=0;i<MAXP;i++){if(!l.s[i].kind||got[i])continue;for(int j=i;j<MAXP;j++)if(l.s[j].kind&&!got[j]&&(j==i||(l.s[i].team&&l.s[j].team==l.s[i].team))){got[j]=true;o[n++]=j;}}return n;}
bool sides(){int first=-1;for(auto&s:L.s)if(s.kind){if(first<0)first=s.team;else if(!s.team||s.team!=first)return true;}return false;}
static void fill(){for(int i=0;i<MAXP;i++)slotOf[i]=-1;int o[MAXP],pl[MAXP];places(L,pl);g_new.n=order(L,o);for(int k=0;k<g_new.n;k++){int i=o[k];slotOf[i]=k;g_new.s[k]=L.s[i];g_new.s[k].place=pl[i];g_new.s[k].side=k&&L.s[i].team&&L.s[o[k-1]].team==L.s[i].team?g_new.s[k-1].side:k;if(i==L.mine)g_new.local=k;}g_new.map=L.map;g_new.gen=L.gen;g_new.ai=L.ai;g_new.seed=L.seed;}
static void begin(uint32_t id){endmatch();run=local=flag=true;matchId=lastMatch=id;exec_=orderSeq=orderAcked=0;startAt=ns();fill();}
bool start(){if(R!=HOST||run||count()<2||!sides())return false;solo=false;begin((me^(uint32_t)(ns()>>14))|1);solo=peers.empty();for(auto&p:peers){p.in=true;p.loaded=false;p.want=p.exec=p.orderSeq=0;p.hash.clear();p.seen=ns();}dirty();return true;}
bool launching(){if(!flag)return false;flag=false;return true;}
bool others(){if(!run||solo)return false;if(R==CLIENT)return true;for(auto&p:peers)if(p.in)return true;return false;}
void began(){if(run){live=true;exec_=0;}}
static Order leftOrder(int player){Order o;memset(&o,0,sizeof o);o.slot=(uint8_t)player;o.d[0]=1;o.d[2]=0xff;o.d[3]=0x7f;return o;}
static void gone(Peer&p,const char*why){if(p.in&&run){pending.push_back(leftOrder(slotOf[p.slot&15]));logf_("%s %s",L.s[p.slot].name,why);}p.in=false;}
static void maybeover(){if(R!=HOST||!run||local)return;for(auto&p:peers)if(p.in)return;endmatch();for(int i=1;i<MAXP;i++)if(L.s[i].kind==1){bool here=false;for(auto&p:peers)here|=p.slot==i;if(!here)L.s[i].kind=0;}dirty();}
void ended(){if(!run)return;local=live=false;if(R==HOST)maybeover();else if(R==CLIENT){sentAt=0;}else endmatch();}
static void lobbyOut(Peer&p){Out o(LOBBY);o.u8(run);o.u32(matchId);o.u8(L.map);o.u8(L.gen);o.u8(L.ai);o.u32(L.seed);o.u8(p.slot);o.u32(p.colorSeq);for(auto&s:L.s){o.u8(s.kind);o.u8(s.color);o.u8(s.team);o.u8((uint32_t)(s.place+1));o.str(s.name,20);}send(p.ip,p.port,o);p.sent=ns();}
static void drop(size_t i,const char*why){Peer&p=peers[i];gone(p,why);if(L.s[p.slot].kind==1&&!run)L.s[p.slot].kind=0;peers.erase(peers.begin()+(long)i);dirty();maybeover();}
static void turnsOut(Peer&p){if(p.want>=turns.size())return;Out o(TURNS);o.u32(matchId);o.u32(p.orderSeq);o.u32(p.want);size_t at=o.b.size();o.u8(0);int n=0;for(size_t t=p.want;t<turns.size()&&n<200;t++){if(n&&o.b.size()+1+turns[t].size()*29>1150)break;o.u8((uint32_t)turns[t].size());for(auto&x:turns[t]){o.u8(x.slot);o.raw(x.d,28);}n++;}o.b[at]=(uint8_t)n;send(p.ip,p.port,o);p.sent=ns();}
static void statusOut(){Out o(STATUS);o.u32(me);o.u32(matchId);o.u8(!local?2:live?1:0);o.u32((uint32_t)turns.size());o.u32(exec_);uint32_t ht=myHash.empty()?0:myHash.rbegin()->first;o.u32(ht);o.u32(ht?myHash.rbegin()->second:0);size_t n=std::min(mineOut.size(),MAXORDERS);o.u32(orderAcked);o.u8((uint32_t)n);for(size_t i=0;i<n;i++)o.raw(mineOut[i].d,28);send(hip,hport,o);sentAt=ns();}
static void check(Peer&p){for(auto i=p.hash.begin();i!=p.hash.end();){auto m=myHash.find(i->first);if(m==myHash.end()){if(i->first<exec_)i=p.hash.erase(i);else ++i;continue;}if(m->second!=i->second&&!desync){desync=true;logf_("OUT OF STEP with %s at turn %u: %08x here, %08x there",L.s[p.slot].name,i->first,m->second,i->second);}else if(g_verbose&&m->second==i->second)logf_("in step with %s at turn %u %08x",L.s[p.slot].name,i->first,m->second);i=p.hash.erase(i);}}
static Out here(){Out o(HERE);o.u8(humans());int room=0;for(auto&s:L.s)room+=s.kind==0;o.u8(room);o.u8(L.map);o.u8(run);o.str(L.s[0].name,20);return o;}
static void hostPacket(int t,In&in,uint32_t ip,uint16_t port){if(t==HERE)return;
  if(t==WHO){send(ip,port,here());return;}
  uint32_t id=in.u32();Peer*p=nullptr;size_t pi=0;for(;pi<peers.size();pi++)if(peers[pi].id==id){p=&peers[pi];break;}
  if(t==JOIN){char nm[20];in.str(nm,20);int col=(int)in.u8();if(in.bad)return;if(!p){int s=-1;if(!run)for(int i=1;i<MAXP&&s<0;i++)if(!L.s[i].kind)s=i;if(s<0){Out o(FULL);o.u8(run);send(ip,port,o);return;}setslot(s,1,nm,col&15);Peer q{};q.ip=ip;q.port=port;q.id=id;q.slot=s;q.seen=ns();peers.push_back(q);dirty();}else{p->seen=ns();p->ip=ip;p->port=port;p->sent=0;}return;}
  if(!p)return;p->seen=ns();p->ip=ip;p->port=port;
  if(t==BYE){drop(pi,"has left");return;}
  if(t==COLOR){uint32_t q=in.u32();int col=(int)in.u8()&15,team=(int)in.u8(),place=(int)in.u8()-1;if(!in.bad&&q>p->colorSeq){p->colorSeq=q;if(!run&&!taken(col,p->slot))L.s[p->slot].color=col;if(!run&&team<=MAXTEAM)L.s[p->slot].team=team;if(!run&&place>=0&&place<4*mapspots(count(),L.gen)){int q2[MAXP];places(L,q2);bool no=false;for(int i=0;i<MAXP;i++)no|=q2[i]==place;if(!no){freeze();L.s[p->slot].place=place;}}dirty();}return;}
  if(t==STATUS&&run){if(in.u32()!=matchId||!p->in)return;int st=(int)in.u8();uint32_t want=in.u32(),ex=in.u32(),ht=in.u32(),h=in.u32(),base=in.u32();int n=(int)in.u8();if(in.bad)return;if(want>p->want)p->want=std::min<uint32_t>(want,(uint32_t)turns.size());if(ex>p->exec)p->exec=ex;if(st==1)p->loaded=true;if(ht&&ht>(p->hash.empty()?0:p->hash.rbegin()->first))p->hash[ht]=h;check(*p);
    for(int i=0;i<n;i++){Order o;in.raw(o.d,28);if(in.bad)break;o.slot=(uint8_t)slotOf[p->slot];if(base+i==p->orderSeq){p->orderSeq++;pending.push_back(o);}}
    if(st==2){gone(*p,"has left the battlefield");maybeover();}}}
static void lost(const char*why){note=why;logf_("%s",why);if(run&&local){for(int k=0;k<g_new.n;k++)if(g_new.s[k].kind==1&&k!=g_new.local)mineOut.insert(mineOut.begin(),leftOrder(k));solo=true;clock_=false;peers.clear();in_=false;R=NONE;shut();}else{shut();R=NONE;in_=false;endmatch();}}
static void clientPacket(int t,In&in,uint32_t ip,uint16_t port){if(ip!=hip||port!=hport)return;
  if(t==FULL){lost(in.u8()?"That game has already started":"That game is full");return;}
  if(t==BYE){lost("The host has closed the game");return;}
  if(t==LOBBY){Lobby N;int r=(int)in.u8();uint32_t id=in.u32();N.map=(int)in.u8();N.gen=std::min(3,std::max(1,(int)in.u8()));N.ai=in.u8()!=0;N.seed=in.u32();N.mine=(int)in.u8()&15;uint32_t ack=in.u32();for(auto&s:N.s){s.kind=(int)in.u8();s.color=(int)in.u8()&15;s.team=std::min(MAXTEAM,(int)in.u8());s.place=std::min(MAPPLACES,(int)in.u8())-1;in.str(s.name,20);}if(in.bad||N.map<1||N.map>18)return;heard=ns();in_=true;colorAck=ack;
    if(run&&local)return;if(!r){L=N;if(run)endmatch();if(colorSeq>colorAck){L.s[L.mine].color=colorWant;L.s[L.mine].team=teamWant;if(placeWant>=0&&placeWant<4*mapspots(count(),L.gen)){int q[MAXP];places(L,q);bool no=false;for(int i=0;i<MAXP;i++)no|=i!=L.mine&&q[i]==placeWant;if(!no){freeze();L.s[L.mine].place=placeWant;}}}else placeWant=-1;}else if(id!=lastMatch){L=N;begin(id);}return;}
  if(t==TURNS&&run){if(in.u32()!=matchId)return;uint32_t ack=in.u32(),first=in.u32();int n=(int)in.u8();heard=ns();while(orderAcked<ack&&!mineOut.empty()){mineOut.erase(mineOut.begin());orderAcked++;}bool got=false;
    for(int i=0;i<n;i++){int k=(int)in.u8();std::vector<Order> v((size_t)k);for(auto&o:v){o.slot=(uint8_t)in.u8();in.raw(o.d,28);}if(in.bad)break;if(first+i==turns.size()){turns.push_back(v);got=true;}}if(got)statusOut();}}
// Reach everybody around: known addresses, every network's broadcast address, and, as some routers and firewalls drop broadcasts,
// each address of our networks one by one (a few per frame).
static void broadcast(const Out&o){for(auto&p:g_peers)send(inet_addr(p.c_str()),PORT,o);send(0xffffffffu,PORT,o);for(auto&f:ifaces())if(ntohl(f.mask)<0xfffffffcu)send(f.ip|~f.mask,PORT,o);for(uint32_t ip:nearby())send(ip,PORT,o);}
static void sweep(const Out&o){static std::vector<uint32_t> l;static size_t at=0;static uint64_t next=0;if(at>=l.size()){if(ns()<next)return;next=ns()+2500*MS;l.clear();at=0;for(auto&f:ifaces()){uint32_t ip=ntohl(f.ip),m=ntohl(f.mask);if(m>=0xfffffffcu)continue;if(m<0xfffffc00u)m=0xffffff00u;for(uint32_t a=(ip&m)+1;a<(ip|~m);a++)if(a!=ip)l.push_back(htonl(a));}}
  for(int k=0;k<12&&at<l.size();k++)send(l[at++],PORT,o);}
void poll(){if(!open_)return;uint64_t now=ns();
  for(int k=0;k<400;k++){uint8_t b[2048];sockaddr_in a;socklen_t n=sizeof a;int r=(int)recvfrom(sock,(char*)b,sizeof b,0,(sockaddr*)&a,&n);if(r<0)break;In in{b,(size_t)r};uint32_t mg=in.u32();if(mg!=MAGIC){if((mg&0xffffff)==(MAGIC&0xffffff))otherAt=now;continue;}int t=(int)in.u8();uint32_t ip=a.sin_addr.s_addr;uint16_t port=ntohs(a.sin_port);{bool own=false;for(auto&f:ifaces())own|=f.ip==ip;if(!own)near_[ip]=now;}
    if(R==HOST)hostPacket(t,in,ip,port);else if(R==CLIENT)clientPacket(t,in,ip,port);else if(t==HERE&&!run){Found f;f.players=(int)in.u8();f.room=(int)in.u8();f.map=(int)in.u8();f.playing=in.u8()!=0;char nm[20];in.str(nm,20);if(in.bad)continue;f.name=nm;f.ip=ip;f.port=port;f.seen=now;bool old=false;for(auto&x:F)if(x.ip==ip&&x.port==port){x=f;old=true;}if(!old)F.push_back(f);}
    if(!open_)return;}
  now=ns();
  if(R==NONE){if(run)return;F.erase(std::remove_if(F.begin(),F.end(),[&](const Found&f){return now-f.seen>3500*MS;}),F.end());if(now-sentAt>700*MS){sentAt=now;broadcast(Out(WHO));}sweep(Out(WHO));return;}
  if(R==CLIENT){
    if(!in_){if(now-joinAt>6000*MS){lost("No answer from that game. It may be blocked by a firewall");return;}if(now-sentAt>300*MS){sentAt=now;Out o(JOIN);o.u32(me);o.str(myname(),20);o.u8(me>>8&15);send(hip,hport,o);}return;}
    if(now-heard>12000*MS){lost("Connection to the host lost");return;}
    if(run){if(now-sentAt>(local?70:400)*MS)statusOut();}
    else if(now-sentAt>(colorSeq>colorAck?150:800)*MS){sentAt=now;if(colorSeq>colorAck){Out o(COLOR);o.u32(me);o.u32(colorSeq);o.u8(colorWant);o.u8(teamWant);o.u8((uint32_t)(placeWant+1));send(hip,hport,o);}else{Out o(JOIN);o.u32(me);o.str(myname(),20);o.u8(0);send(hip,hport,o);}}
    return;}
  // host: tell everybody around, so that they can answer even when our firewall lets nobody in uninvited
  if(!run){static uint64_t told=0;if(now-told>1200*MS){told=now;broadcast(here());}sweep(here());}
  for(size_t i=0;i<peers.size();){uint64_t lim=run&&peers[i].in&&!peers[i].loaded?45000*MS:12000*MS;if(now>peers[i].seen&&now-peers[i].seen>lim){drop(i,"is not answering");continue;}i++;}
  if(run&&!solo){bool all=live||!local;for(auto&p:peers)if(p.in&&!p.loaded)all=false;if(!clock_&&(all||now-startAt>45000*MS)){clock_=true;nextTurn=now;}
    if(clock_){if(now>nextTurn+1500*MS)nextTurn=now;while(now>=nextTurn){size_t slow=live?exec_:turns.size();for(auto&p:peers)if(p.in&&p.loaded)slow=std::min<size_t>(slow,p.exec);if(slow+AHEAD<turns.size()){nextTurn=now;break;}size_t k=std::min(pending.size(),MAXORDERS);turns.emplace_back(pending.begin(),pending.begin()+(long)k);pending.erase(pending.begin(),pending.begin()+(long)k);nextTurn+=TURN;for(auto&p:peers)if(p.in&&p.want+1==turns.size())turnsOut(p);}}}
  for(auto&p:peers){if(run&&p.in&&p.loaded&&p.want<turns.size()&&now-p.sent>60*MS)turnsOut(p);if(now-p.sent>(run&&p.in&&p.loaded?250:400)*MS){if(run&&p.in&&p.loaded&&p.want<turns.size())turnsOut(p);else lobbyOut(p);}}}
int rate(){if(!run||solo||!live)return 100;size_t a=turns.size()-std::min<size_t>(exec_,turns.size());return a>=12?400:a>=5?180:a>=3?115:100;}
static void took(uint32_t hash){if(exec_%32==0){myHash[exec_]=hash;while(myHash.size()>40)myHash.erase(myHash.begin());if(g_verbose)logf_("turn %u state %08x",exec_,hash);}}
bool tick(int t,uint32_t hash){now_=&none;if(!run)return true;if(!live)began();static std::vector<Order> cur;
  if(solo){if(t%4==0&&exec_<turns.size()){cur=turns[exec_++];now_=&cur;}else if(!mineOut.empty()){cur.swap(mineOut);mineOut.clear();now_=&cur;}return true;}
  if(t%4||(uint32_t)t/4<exec_)return true;if(exec_>=turns.size()){if(!stallSince)stallSince=ns();return false;}stallSince=0;took(hash);cur=turns[exec_++];now_=&cur;return true;}
const std::vector<Order>&orders(){return *now_;}
void post(const uint8_t*c){if(!run)return;Order o;o.slot=(uint8_t)g_new.local;memcpy(o.d,c,28);if(solo||R==CLIENT)mineOut.push_back(o);else pending.push_back(o);if(R==CLIENT&&!solo)statusOut();}
std::string waiting(){if(!run||solo||!local||!stallSince||ns()-stallSince<1200*MS)return "";if(R==CLIENT)return turns.empty()?"Waiting for the other players":"Waiting for the host";std::string s;for(auto&p:peers)if(p.in&&(!clock_?!p.loaded:p.exec+AHEAD<=turns.size()+1)){if(!s.empty())s+=", ";s+=L.s[p.slot].name;}return s.empty()?"Waiting for the other players":"Waiting for "+s;}
}
