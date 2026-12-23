#include "rt.h"
#include "skin.h"
#include <stdio.h>
#include <stdlib.h>
#include <unordered_map>
#include <filesystem>
#include <sys/stat.h>
#ifdef _WIN32
#include <direct.h>
#define MKDIR(p) _mkdir(p)
#else
#define MKDIR(p) mkdir(p,0755)
#endif
const char*APPDIR="/App/Robocalypse.app";const char*DOCDIR="/App/Documents";
struct Node{std::string name;bool dir;};static std::map<std::string,std::map<std::string,Node>> tree;static std::string low(std::string s);
static void addtree(std::string p){while(true){size_t k=p.rfind('/');if(k==0||k==std::string::npos)break;std::string d=low(p.substr(0,k)),n=p.substr(k+1);auto&m=tree[d];bool had=tree.count(low(p))!=0;if(!m.count(low(n)))m[low(n)]={n,had};p=p.substr(0,k);}}
struct Ent{uint32_t off,csz,usz;int m;FILE*f;};
static std::unordered_map<std::string,Ent> zip;static std::mutex zm;
static std::string norm(const std::string&p){std::string o;for(char ch:p){if(ch=='/'&&!o.empty()&&o.back()=='/')continue;o+=ch;}size_t i;while((i=o.find("/./"))!=std::string::npos)o.erase(i,2);return o;}
static std::string low(std::string s){for(char&c:s)if(c>='A'&&c<='Z')c+=32;return s;}
// ---- inflate (RFC 1951)
namespace{struct Huff{uint16_t cnt[16],sym[288];void make(const uint8_t*l,int n){memset(cnt,0,sizeof cnt);for(int i=0;i<n;i++)cnt[l[i]]++;cnt[0]=0;uint16_t o[16];o[1]=0;for(int i=1;i<15;i++)o[i+1]=o[i]+cnt[i];for(int i=0;i<n;i++)if(l[i])sym[o[l[i]]++]=(uint16_t)i;}};
struct Inf{const uint8_t*p,*e;uint32_t b=0;int n=0;bool bad=false;
  uint32_t bits(int k){while(n<k){if(p>=e){bad=true;return 0;}b|=(uint32_t)*p++<<n;n+=8;}uint32_t v=b&((1u<<k)-1);b>>=k;n-=k;return v;}
  int sym(const Huff&h){int code=0,first=0,idx=0;for(int l=1;l<16;l++){code|=bits(1);int c=h.cnt[l];if(code-c<first)return h.sym[idx+code-first];idx+=c;first=(first+c)<<1;code<<=1;if(bad)break;}bad=true;return 256;}
  bool run(std::vector<uint8_t>&o){static const uint16_t lb[]={3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258},le[]={0,0,0,0,0,0,0,0,1,1,1,1,2,2,2,2,3,3,3,3,4,4,4,4,5,5,5,5,0},
      db[]={1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577},de[]={0,0,0,0,1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13};
    int last;do{last=bits(1);int t=bits(2);if(t==0){b=0;n=0;if(e-p<4)return false;uint32_t l=p[0]|p[1]<<8;p+=4;if((uint32_t)(e-p)<l)return false;o.insert(o.end(),p,p+l);p+=l;continue;}
      if(t==3)return false;Huff L,D;uint8_t ln[320];
      if(t==1){for(int i=0;i<288;i++)ln[i]=i<144?8:i<256?9:i<280?7:8;L.make(ln,288);for(int i=0;i<30;i++)ln[i]=5;D.make(ln,30);}
      else{int nl=bits(5)+257,nd=bits(5)+1,nc=bits(4)+4;static const uint8_t od[]={16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15};memset(ln,0,sizeof ln);for(int i=0;i<nc;i++)ln[od[i]]=(uint8_t)bits(3);Huff C;C.make(ln,19);
        memset(ln,0,sizeof ln);int i=0;while(i<nl+nd){int s=sym(C);if(bad)return false;if(s<16)ln[i++]=(uint8_t)s;else{int v=0,r;if(s==16){if(!i)return false;v=ln[i-1];r=3+bits(2);}else if(s==17)r=3+bits(3);else r=11+bits(7);if(i+r>nl+nd)return false;while(r--)ln[i++]=(uint8_t)v;}}
        L.make(ln,nl);D.make(ln+nl,nd);}
      for(;;){int s=sym(L);if(bad)return false;if(s<256)o.push_back((uint8_t)s);else if(s==256)break;else{s-=257;if(s>28)return false;int l=lb[s]+bits(le[s]);int d=sym(D);if(d>29)return false;uint32_t ds=db[d]+bits(de[d]);if(ds>o.size())return false;size_t f=o.size()-ds;for(int i=0;i<l;i++)o.push_back(o[f+i]);}}
    }while(!last);return !bad;}};}
static uint32_t u4(const uint8_t*p){return p[0]|p[1]<<8|p[2]<<16|(uint32_t)p[3]<<24;}static uint32_t u2(const uint8_t*p){return p[0]|p[1]<<8;}
static bool openzip(const std::string&path,bool overlay){FILE*f=fopen(path.c_str(),"rb");if(!f)return false;(void)overlay;fseek(f,0,SEEK_END);long sz=ftell(f);long t=sz<66000?sz:66000;std::vector<uint8_t> b(t);fseek(f,sz-t,SEEK_SET);if(fread(b.data(),1,t,f)!=(size_t)t)return false;
  long i=t-22;for(;i>=0;i--)if(u4(&b[i])==0x06054b50)break;if(i<0)return false;uint32_t n=u2(&b[i+10]),cs=u4(&b[i+12]),co=u4(&b[i+16]);std::vector<uint8_t> d(cs);fseek(f,co,SEEK_SET);if(fread(d.data(),1,cs,f)!=cs)return false;
  size_t q=0;while(n--&&q+46<=cs){uint32_t nl=u2(&d[q+28]);std::string nm((char*)&d[q+46],nl);if(nm.compare(0,8,"Payload/")==0&&nm.back()!='/')addtree("/App/"+nm.substr(8)),zip[low("/App/"+nm.substr(8))]={u4(&d[q+42]),u4(&d[q+20]),u4(&d[q+24]),(int)u2(&d[q+10]),f};q+=46+nl+u2(&d[q+30])+u2(&d[q+32]);}
  return !zip.empty();}
bool vfs_open_ipa(const std::string&p){if(!openzip(p,false))return false;size_t k=p.find_last_of("/\\");std::string d=k==std::string::npos?"":p.substr(0,k+1);if(openzip(d+"music.pak",true))logf_("music pack loaded");return true;}
std::string vfs_host(const std::string&g){std::string p=norm(g);if(p.compare(0,strlen(DOCDIR),DOCDIR)==0)return g_save+p.substr(strlen(DOCDIR));return "";}
static std::unordered_map<std::string,std::vector<uint8_t>> memf;static std::mutex mm;
void vfs_mem(const std::string&g,std::vector<uint8_t> d){std::string n=norm(g),k=low(n);std::lock_guard<std::mutex> l(mm);memf[k]=std::move(d);if(!zip.count(k))addtree(n);}
void vfs_mem_clear(const std::string&pre){std::string k=low(norm(pre));std::lock_guard<std::mutex> l(mm);for(auto i=memf.begin();i!=memf.end();)if(i->first.compare(0,k.size(),k)==0)i=memf.erase(i);else++i;}
bool vfs_exists(const std::string&g){std::string h=vfs_host(g);if(!h.empty()){struct stat s;return stat(h.c_str(),&s)==0;}std::string k=low(norm(g));while(k.size()>1&&k.back()=='/')k.pop_back();{std::lock_guard<std::mutex> l(mm);if(memf.count(k))return true;}return zip.count(k)!=0||tree.count(k)!=0;}
bool vfs_read(const std::string&g,std::vector<uint8_t>&o){std::string h=vfs_host(g);o.clear();
  if(!h.empty()){FILE*f=fopen(h.c_str(),"rb");if(!f)return false;uint8_t b[8192];size_t n;while((n=fread(b,1,sizeof b,f)))o.insert(o.end(),b,b+n);fclose(f);return true;}
  {std::lock_guard<std::mutex> l(mm);auto m=memf.find(low(norm(g)));if(m!=memf.end()){o=m->second;return true;}}
  auto i=zip.find(low(norm(g)));if(i==zip.end())return false;Ent e=i->second;std::vector<uint8_t> c(e.csz);{std::lock_guard<std::mutex> l(zm);uint8_t lh[30];fseek(e.f,e.off,SEEK_SET);if(fread(lh,1,30,e.f)!=30)return false;fseek(e.f,e.off+30+u2(lh+26)+u2(lh+28),SEEK_SET);if(fread(c.data(),1,e.csz,e.f)!=e.csz)return false;}
  if(e.m==0){o.swap(c);return true;}o.reserve(e.usz);Inf f;f.p=c.data();f.e=f.p+c.size();return f.run(o)&&o.size()==e.usz;}
// ---- stdio
void ui_loaded(uint32_t addr,uint32_t n);
struct GF{bool ui=false;std::vector<uint8_t> d;size_t pos=0;bool wr=false,dirty=false,ap=false;std::string host;};
static std::map<uint32_t,GF*> files;static std::mutex fm;
static GF*F(uint32_t h){std::lock_guard<std::mutex> l(fm);auto i=files.find(h);return i==files.end()?nullptr:i->second;}
static void flush(GF*f){if(!f->dirty)return;std::string t=f->host+".tmp";FILE*o=fopen(t.c_str(),"wb");if(!o){logf_("cannot write %s",f->host.c_str());return;}size_t n=fwrite(f->d.data(),1,f->d.size(),o);fclose(o);if(n==f->d.size()){remove(f->host.c_str());rename(t.c_str(),f->host.c_str());}f->dirty=false;}
// PC: there is no slide-to-pause strip, so the in-game advice names the key instead (texts are 32-bit characters; only the loaded copy changes)
void hero_texts(const std::string&,std::vector<uint8_t>&);void hero_balance(const std::string&,std::vector<uint8_t>&);extern bool g_pc;static void pc_text(std::vector<uint8_t>&d){static const char*o="use the <\"Slide to pause\"> function. Then <\"Slide to resume\"> to get back in the action.",*r="press <Escape>. Press it again to get back in the action.";
  size_t n=strlen(o),m=strlen(r);for(size_t i=0;i+4*n<=d.size();i+=4){size_t k=0;while(k<n&&u4(&d[i+4*k])==(uint8_t)o[k])k++;if(k<n)continue;for(k=0;k<n;k++){d[i+4*k]=k<m?(uint8_t)r[k]:0;}}}
H(h_fopen){std::string p=gs(A0),m=gs(A1);GF*f=new GF;bool w=m[0]=='w',a=m[0]=='a',plus=m.find('+')!=std::string::npos;bool ok=true;
  if(w||a||plus){f->host=vfs_host(p);f->wr=true;f->ap=a;ok=!f->host.empty();if(ok&&!w)ok=vfs_read(p,f->d)||a;if(w)f->dirty=true;if(a)f->pos=f->d.size();}else ok=vfs_read(p,f->d);
  if(g_verbose)logf_("fopen %s %s -> %s",p.c_str(),m.c_str(),ok?"ok":"FAIL");if(!ok){delete f;W32(c->err,2);RET(0);}
  hero_texts(p,f->d);hero_balance(p,f->d);
  // the two squad buttons and the eyes are gone from the game's sheet: ours are painted there instead (see able_icon)
  if(p.size()>12&&p.compare(p.size()-12,12,"ui/pvr/1.pvr")==0&&   /* only that one: the heroes' team colours are in a 1.pvr too */f->d.size()>=52+512*2*144)for(int y=0;y<144;y++)for(int x=0;x<512;x++)if((x>=144&&x<288)||x>=432){f->d[52+2*(size_t)(y*512+x)]=0;f->d[53+2*(size_t)(y*512+x)]=0;}
if(g_pc&&(p.find("triggers.bin")!=std::string::npos||p.find("dialogs.bin")!=std::string::npos||p.find("hints.bin")!=std::string::npos))pc_text(f->d);
  {const size_t k=p.find("/ui/pvr/");if(k!=std::string::npos&&f->d.size()>52){uint32_t H[5];memcpy(H,f->d.data(),20);const uint32_t t=H[4]&255,n=t==0x19?H[1]*H[2]/2:t==0x18?H[1]*H[2]/4:H[1]*H[2]*2;if(f->d.size()>=52+(size_t)n)skin_seen(atoi(p.c_str()+k+8),&f->d[52],n);}}
  f->ui=p.find("wiiuielements.bin")!=std::string::npos;
  uint32_t h=gmalloc(96);memset(G+h,0,96);std::lock_guard<std::mutex> l(fm);files[h]=f;RET(h);}
H(h_fclose){GF*f;{std::lock_guard<std::mutex> l(fm);auto i=files.find(A0);if(i==files.end())RET(~0u);f=i->second;files.erase(i);}flush(f);delete f;gfree(A0);RET(0);}
H(h_fread){GF*f=F(A3);if(!f)RET(0);uint64_t n=(uint64_t)A1*A2;size_t av=f->pos<f->d.size()?f->d.size()-f->pos:0;if(n>av)n=av;if(n)memcpy(G+A0,&f->d[f->pos],n);f->pos+=n;if(f->ui)ui_loaded(A0,(uint32_t)n);RET(A1?n/A1:0);}
static void put(GF*f,const void*p,size_t n){if(f->pos+n>f->d.size())f->d.resize(f->pos+n);if(n)memcpy(&f->d[f->pos],p,n);f->pos+=n;f->dirty=true;}
H(h_fwrite){GF*f=F(A3);if(!f||!f->wr)RET(0);put(f,G+A0,(size_t)A1*A2);RET(A2);}
H(h_fprintf){Args a{c,2,0};std::string s=gformat(gs(A1),a);GF*f=F(A0);if(f)put(f,s.data(),s.size());else if(g_verbose)logf_("[stderr] %s",s.c_str());RET(s.size());}
H(h_fseek){GF*f=F(A0);if(!f)RET(~0u);int64_t b=A2==0?0:A2==1?(int64_t)f->pos:(int64_t)f->d.size();b+=(int32_t)A1;if(b<0)RET(~0u);f->pos=(size_t)b;RET(0);}
H(h_ftell){GF*f=F(A0);RET(f?f->pos:~0u);} H(h_fflush){GF*f=F(A0);if(f)flush(f);RET(0);}
H(h_fscanf){GF*f=F(A0);if(!f)RET(~0u);std::string fmt=gs(A1);int ai=2,n=0;auto pk=[&]{return f->pos<f->d.size()?(int)f->d[f->pos]:-1;};auto ws=[&]{while(pk()>=0&&isspace(pk()))f->pos++;};
  for(size_t i=0;i<fmt.size();i++){if(isspace((uint8_t)fmt[i])){ws();continue;}if(fmt[i]!='%'){if(pk()!=fmt[i])break;f->pos++;continue;}
    i++;int w=0;while(isdigit((uint8_t)fmt[i]))w=w*10+fmt[i++]-'0';while(fmt[i]=='l'||fmt[i]=='h')i++;char k=fmt[i];if(k!='c')ws();if(pk()<0){if(!n)n=-1;break;}
    if(k=='d'||k=='u'||k=='i'){std::string s;if(pk()=='-'||pk()=='+')s+=(char)f->d[f->pos++];while(pk()>=0&&isdigit(pk())&&(!w||(int)s.size()<w))s+=(char)f->d[f->pos++];if(s.empty())break;W32(arg(c,ai++),(uint32_t)strtoll(s.c_str(),0,10));n++;}
    else if(k=='s'){uint32_t p=arg(c,ai++);int m=0;while(pk()>=0&&!isspace(pk())&&(!w||m<w)){W8(p++,f->d[f->pos++]);m++;}W8(p,0);n++;}
    else if(k=='c'){W8(arg(c,ai++),f->d[f->pos++]);n++;}
    else{logf_("fscanf %s",fmt.c_str());break;}}
  RET(n);}
H(h_access){RET(vfs_exists(gs(A0))?0:~0u);}
H(h_remove){std::string h=vfs_host(gs(A0));RET(h.empty()?~0u:remove(h.c_str()));}
H(h_mkdir){std::string h=vfs_host(gs(A0));RET(h.empty()?~0u:MKDIR(h.c_str()));}
// directory walking: 32-bit iPhone OS FTSENT offsets path@24 level@54 info@56 name@68
struct Fts{struct It{std::string path,name;int level;bool dir,post;};std::vector<It> st;uint32_t last=0;It cur;bool skip=false,have=false;};
static std::map<uint32_t,Fts*> ftss;
static void kids(Fts*f,const Fts::It&p){std::string h=vfs_host(p.path);std::vector<Fts::It> v;std::string base=p.path;if(base.back()!='/')base+='/';
  if(!h.empty()){std::error_code e;std::map<std::string,bool> m;for(auto&x:std::filesystem::directory_iterator(h,e))m[x.path().filename().string()]=x.is_directory();for(auto&x:m)v.push_back({base+x.first,x.first,p.level+1,x.second,false});}
  else{std::string k=low(norm(p.path));while(k.size()>1&&k.back()=='/')k.pop_back();auto i=tree.find(k);if(i!=tree.end())for(auto&x:i->second)v.push_back({base+x.second.name,x.second.name,p.level+1,tree.count(k+"/"+x.first)!=0,false});}
  for(size_t i=v.size();i--;)f->st.push_back(v[i]);}
H(h_fts_open){Fts*f=new Fts;std::string p=gs(R32(A0));size_t k=p.rfind('/');f->st.push_back({p,k==std::string::npos?p:p.substr(k+1),0,true,false});uint32_t h=gmalloc(16);std::lock_guard<std::mutex> l(fm);ftss[h]=f;RET(h);}
H(h_fts_read){Fts*f;{std::lock_guard<std::mutex> l(fm);f=ftss[A0];}if(f->have&&f->cur.dir&&!f->cur.post){Fts::It e=f->cur;e.post=true;f->st.push_back(e);if(!f->skip)kids(f,f->cur);}f->skip=false;
  if(f->last){gfree(R32(f->last+24));gfree(f->last);f->last=0;}if(f->st.empty()){f->have=false;W32(c->err,0);RET(0);}f->cur=f->st.back();f->st.pop_back();f->have=true;
  uint32_t e=gmalloc((uint32_t)f->cur.name.size()+80);memset(G+e,0,72);W32(e+24,gstrdup(f->cur.path));W32(e+20,R32(e+24));W16(e+54,(uint32_t)f->cur.level);W16(e+56,f->cur.dir?(f->cur.post?6:1):8);memcpy(G+e+68,f->cur.name.c_str(),f->cur.name.size()+1);f->last=e;RET(e);}
H(h_fts_set){std::lock_guard<std::mutex> l(fm);ftss[A0]->skip=A2==4;RET(0);}
H(h_fts_close){std::lock_guard<std::mutex> l(fm);auto i=ftss.find(A0);if(i!=ftss.end()){if(i->second->last)gfree(i->second->last);delete i->second;ftss.erase(i);}RET(0);}
