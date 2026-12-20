#pragma once
#include <stdint.h>
#include <string>
#include <vector>
#include <functional>
struct GenMap{struct Mark{int x,y,t;};int w=0,h=0,cw=0,ch=0,score=0,newTiles=0;std::vector<uint8_t> tex1,gameplay,path,scr1,scr2,mini0,mini1,blk;std::vector<Mark> marks;
  // everything that is needed to give the eight starting places to players, without making the map again
  struct Pos{int x,y;};struct Thing{Pos p;int t;};struct Plan{int W=0,H=0;bool rot=false;std::vector<Pos> flags,bt[2],bp[2],bg[2];Pos bb[2];std::vector<Thing> deps,pads,picks;std::vector<uint8_t> limits,pic,head0,head1;}plan;
  Pos start[8];};                                        // where the headquarters stand
// owner[place] = player 1..8 or 0: fills in gameplay, marks and the two small pictures
void mapseat(GenMap&m,const int owner[8]);
// the usual places for this many players: place[player-1]
void mapplaces(uint32_t seed,int players,int*place);
// id 1..18; nobody has a place yet afterwards. rd reads a file of the original map's folder
bool mapgen(int id,uint32_t seed,int tries,const std::function<bool(const std::string&,std::vector<uint8_t>&)>&rd,GenMap&out);
