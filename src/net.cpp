// BSD sockets: the game's own UDP multiplayer, unchanged on the wire, on every host OS
#include "rt.h"
#include "match.h"
#include <stdlib.h>
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
typedef int socklen_t;
#define OPT(x) (const char*)(x)
static int lasterr(){int e=WSAGetLastError();return e==WSAEWOULDBLOCK?35:e==WSAECONNRESET?54:e==WSAEADDRINUSE?48:e==WSAEADDRNOTAVAIL?49:e==WSAENETUNREACH?51:e==WSAEHOSTUNREACH?65:e?5:0;}
static void ninit(){static int once=[]{WSADATA w;return WSAStartup(0x202,&w);}();(void)once;}
#else
#include <sys/socket.h>
#include <sys/ioctl.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <errno.h>
typedef int SOCKET;
#define closesocket close
#define OPT(x) (x)
static int lasterr(){int e=errno;return e==EAGAIN?35:e==ECONNRESET?54:e==ECONNREFUSED?61:e==EADDRINUSE?48:e==EADDRNOTAVAIL?49:e==ENETUNREACH?51:e==EHOSTUNREACH?65:e==EBADF?9:e?5:0;}
static void ninit(){}
#endif
std::vector<std::string> g_peers;std::string g_bind;uint8_t g_mac[6];
static std::map<uint32_t,SOCKET> sk;static std::mutex sm;static uint32_t nfd=3;
static bool get(uint32_t fd,SOCKET&s){std::lock_guard<std::mutex> l(sm);auto i=sk.find(fd);if(i==sk.end())return false;s=i->second;return true;}
static sockaddr_in in(uint32_t p){sockaddr_in a;memset(&a,0,sizeof a);a.sin_family=AF_INET;memcpy(&a.sin_port,G+p+2,2);memcpy(&a.sin_addr,G+p+4,4);return a;}
static void out(uint32_t p,const sockaddr_in&a){memset(G+p,0,16);G[p]=16;G[p+1]=2;memcpy(G+p+2,&a.sin_port,2);memcpy(G+p+4,&a.sin_addr,4);}
#define FAIL do{W32(c->err,lasterr());RET(~0u);}while(0)
H(h_socket){ninit();SOCKET s=socket(AF_INET,A1==2?SOCK_DGRAM:SOCK_STREAM,0);if((intptr_t)s<0)FAIL;int b=1;setsockopt(s,SOL_SOCKET,SO_BROADCAST,OPT(&b),sizeof b);
#ifdef _WIN32
  DWORD n;BOOL f=FALSE;WSAIoctl(s,_WSAIOW(IOC_VENDOR,12),&f,sizeof f,0,0,&n,0,0);
#endif
  std::lock_guard<std::mutex> l(sm);sk[nfd]=s;RET(nfd++);}
H(h_close){SOCKET s;if(!get(A0,s))RET(~0u);closesocket(s);std::lock_guard<std::mutex> l(sm);sk.erase(A0);RET(0);}
H(h_bind){SOCKET s;if(!get(A0,s))RET(~0u);sockaddr_in a=in(A1);if(!a.sin_addr.s_addr&&!g_bind.empty())a.sin_addr.s_addr=inet_addr(g_bind.c_str());int r=bind(s,(sockaddr*)&a,sizeof a);if(g_verbose)logf_("bind %s:%d -> %d",inet_ntoa(a.sin_addr),ntohs(a.sin_port),r);if(r)FAIL;RET(0);}
H(h_connect){SOCKET s;if(!get(A0,s))RET(~0u);sockaddr_in a=in(A1);if(connect(s,(sockaddr*)&a,sizeof a))FAIL;RET(0);}
H(h_getsockname){SOCKET s;if(!get(A0,s))RET(~0u);sockaddr_in a;socklen_t n=sizeof a;if(getsockname(s,(sockaddr*)&a,&n))FAIL;out(A1,a);RET(0);}
H(h_setsockopt){SOCKET s;if(!get(A0,s))RET(~0u);uint32_t lv=A1,o=A2,v=A3,n=R32(c->r[13]);int L=-1,O=-1;
  if(lv==0xffff){L=SOL_SOCKET;if(o==4)O=SO_REUSEADDR;if(o==0x20)O=SO_BROADCAST;if(o==0x1001)O=SO_SNDBUF;if(o==0x1002)O=SO_RCVBUF;}
  else if(lv==0){L=IPPROTO_IP;if(o==12)O=IP_ADD_MEMBERSHIP;if(o==13)O=IP_DROP_MEMBERSHIP;if(o==10)O=IP_MULTICAST_TTL;if(o==11)O=IP_MULTICAST_LOOP;if(o==4)O=IP_TTL;if(o==3)RET(0);}
  if(O<0){if(g_verbose)logf_("setsockopt %x/%d ignored",lv,o);RET(0);}
  if(o==12&&g_verbose)logf_("join multicast group %d.%d.%d.%d",G[v],G[v+1],G[v+2],G[v+3]);
  if(L==IPPROTO_IP&&O==IP_TTL){int t=64;setsockopt(s,L,O,OPT(&t),4);RET(0);}
  // listen for the classic mode's announcements on every network connection, not only the one the system likes best
  if(o==12&&n>=8&&g_bind.empty())for(auto&f:match::ifaces()){uint8_t m[8];memcpy(m,G+v,4);memcpy(m+4,&f.ip,4);setsockopt(s,L,O,OPT(m),8);}
  if(setsockopt(s,L,O,OPT(G+v),n)){if(o==12||o==13||o==11||o==10){if(g_verbose)logf_("multicast option %d failed (%d), continuing",o,lasterr());RET(0);}FAIL;}
#if !defined(_WIN32)&&defined(SO_REUSEPORT)
  if(L==SOL_SOCKET&&O==SO_REUSEADDR)setsockopt(s,L,SO_REUSEPORT,G+v,n);
#endif
  RET(0);}
H(h_ioctl){SOCKET s;if(!get(A0,s))RET(~0u);if(A1==0x8004667e){
#ifdef _WIN32
  u_long v=R32(A2);if(ioctlsocket(s,FIONBIO,&v))FAIL;
#else
  int v=(int)R32(A2);if(ioctl(s,FIONBIO,&v))FAIL;
#endif
  RET(0);}logf_("ioctl %x",A1);RET(0);}
H(h_sendto){SOCKET s;if(!get(A0,s))RET(~0u);sockaddr_in a=in(arg(c,4));uint32_t ip=ntohl(a.sin_addr.s_addr);int r=(int)sendto(s,(const char*)G+A1,A2,0,(sockaddr*)&a,sizeof a);
  static int seen=0;if(g_verbose&&seen++<40)logf_("sendto %s:%d len %d -> %d",inet_ntoa(a.sin_addr),ntohs(a.sin_port),A2,r);
  if((ip>>28)==14||ip==0xffffffff){for(auto&p:g_peers){a.sin_addr.s_addr=inet_addr(p.c_str());sendto(s,(const char*)G+A1,A2,0,(sockaddr*)&a,sizeof a);}
    if(g_bind.empty())for(auto&f:match::ifaces()){a.sin_addr.s_addr=f.ip|~f.mask;sendto(s,(const char*)G+A1,A2,0,(sockaddr*)&a,sizeof a);}for(uint32_t n:match::nearby()){a.sin_addr.s_addr=n;sendto(s,(const char*)G+A1,A2,0,(sockaddr*)&a,sizeof a);}RET(A2);}
  if(r<0)FAIL;RET(r);}
H(h_send){SOCKET s;if(!get(A0,s))RET(~0u);int r=(int)send(s,(const char*)G+A1,A2,0);if(r<0)FAIL;RET(r);}
H(h_recvfrom){SOCKET s;if(!get(A0,s))RET(~0u);sockaddr_in a;socklen_t n=sizeof a;int r=(int)recvfrom(s,(char*)G+A1,A2,0,(sockaddr*)&a,&n);if(r<0)FAIL;uint32_t p=arg(c,4);if(p)out(p,a);RET(r);}
H(h_inet_addr){RET(inet_addr(gs(A0)));} H(h_inet_aton){uint32_t v=inet_addr(gs(A0));if(v==0xffffffffu)RET(0);W32(A1,v);RET(1);}
H(h_inet_ntoa){static uint32_t b=gmalloc(32);in_addr a;a.s_addr=A0;strcpy(gs(b),inet_ntoa(a));RET(b);}
// the game derives a machine id from the Wi-Fi MAC; ours is a random id kept per install
H(h_getifaddrs){uint32_t i=gmalloc(32),s=gmalloc(32);memset(G+i,0,32);memset(G+s,0,32);G[s]=20;G[s+1]=18;G[s+4]=6;G[s+6]=6;memcpy(G+s+8,g_mac,6);W32(i+4,gstrdup("en0"));W32(i+12,s);W32(A0,i);RET(0);}
H(h_freeifaddrs){(void)c;}
