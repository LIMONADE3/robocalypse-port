// The keyboard shortcuts and their file (hotkeys.txt next to the saved games)
#include "keys.h"
#include <SDL.h>
#include <stdio.h>
#include <string.h>
extern std::string g_save;
struct Def{const char*id,*label;int key;};
static const Def D[HK_COUNT]={{"up","Camera up",SDLK_w},{"left","Camera left",SDLK_a},{"down","Camera down",SDLK_s},{"right","Camera right",SDLK_d},{"attack","Attack move",SDLK_q},{"all","Select all",SDLK_BACKQUOTE},{"action","Action flag",SDLK_z},{"defend","Defend flag",SDLK_x},{"clear","Clear flags",SDLK_c},
  {"hero1","First hero",SDLK_F1},{"hero2","Second hero",SDLK_F2},{"hq","Headquarters",SDLK_h},{"menu1","Build item 1",SDLK_z},{"menu2","Build item 2",SDLK_x},{"menu3","Build item 3",SDLK_c},{"menu4","Build item 4",SDLK_v},{"menu5","Build item 5",SDLK_b},{"menu6","Build item 6",SDLK_n}};
static int K[HK_COUNT];static bool got=false;static int ver=1;static std::string file(){return g_save+"/hotkeys.txt";}
static void load(){if(got)return;got=true;for(int i=0;i<HK_COUNT;i++)K[i]=D[i].key;FILE*f=fopen(file().c_str(),"r");if(!f)return;int form=1;char l[120];while(fgets(l,120,f)){char*e=strchr(l,'=');if(!e)continue;*e=0;int v=atoi(e+1);if(!strcmp(l,"version"))form=v;for(int i=0;i<HK_COUNT;i++)if(!strcmp(l,D[i].id)&&v>0)K[i]=v;}fclose(f);if(form<2)for(int i=0;i<HK_COUNT;i++)if(K[i]>=SDLK_0&&K[i]<=SDLK_9)K[i]=D[i].key;}   /* the digits belong to the control groups now */
static void save(){if(FILE*f=fopen(file().c_str(),"w")){fprintf(f,"version=2\n");for(int i=0;i<HK_COUNT;i++)fprintf(f,"%s=%d\n",D[i].id,K[i]);fclose(f);}}
int hk(int w){load();return K[w];}int hk_version(){return ver;}const char*hk_label(int w){return D[w].label;}
// the open menu's keys and the flag keys are never wanted at the same moment, so these may be the same
static bool clash(int a,int b){auto flag=[](int i){return i>=HK_ACTION&&i<=HK_CLEAR;};auto slot=[](int i){return i>=HK_SLOT;};return !((flag(a)&&slot(b))||(flag(b)&&slot(a)));}
bool hk_set(int w,int k){load();if(w<0||w>=HK_COUNT||(k>=SDLK_0&&k<=SDLK_9))return false;switch(k){case 0:case SDLK_ESCAPE:case SDLK_F9:case SDLK_F10:case SDLK_F11:case SDLK_UP:case SDLK_DOWN:case SDLK_LEFT:case SDLK_RIGHT:case SDLK_LGUI:case SDLK_RGUI:case SDLK_LALT:case SDLK_RALT:case SDLK_LCTRL:case SDLK_RCTRL:case SDLK_CAPSLOCK:case SDLK_NUMLOCKCLEAR:return false;}
  for(int i=0;i<HK_COUNT;i++)if(i!=w&&K[i]==k&&clash(i,w))K[i]=K[w];K[w]=k;ver++;save();return true;}
void hk_reset(){load();for(int i=0;i<HK_COUNT;i++)K[i]=D[i].key;ver++;save();}
std::string hk_name(int k){if(k==SDLK_BACKQUOTE)return "~";std::string s=SDL_GetKeyName(k);return s.empty()?"?":s;}
std::string hk_short(int k){std::string s=hk_name(k);if(s.compare(0,7,"Keypad ")==0)s="K"+s.substr(7);return s.size()>5?s.substr(0,5):s;}
