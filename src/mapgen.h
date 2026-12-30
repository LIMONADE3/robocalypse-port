#pragma once
#include <stdint.h>
#include <string>
#include <vector>
#include <functional>
static const int MAPPLACES=16;
struct GenMap{struct Mark{int x,y,t;};int w=0,h=0,cw=0,ch=0,score=0,newTiles=0;std::vector<uint8_t> tex1,gameplay,path,scr1,scr2,mini0,mini1,blk;std::vector<Mark> marks;
  // everything that is needed to give the eight starting places to players, without making the map again
  struct Pos{int x,y;};struct Thing{Pos p;int t;};struct Plan{int W=0,H=0,B=2;bool rot=false;std::vector<Pos> flags,bt[4],bp[4],bg[4];Pos bb[4];std::vector<Thing> deps,pads,picks;std::vector<uint8_t> limits,pic,head0,head1;
    // v4: no mirror images, every starting place and thing by itself (flags, deps, pads, picks: only what nobody owns at first)
    struct Seat{Pos bt[4];std::vector<Thing> bp;std::vector<Pos> bg;};std::vector<Seat> seats;}plan;
  int places=0;Pos start[MAPPLACES];};                    // where the headquarters stand
// owner[place] = player 1..16 or 0: fills in gameplay, marks and the two small pictures
void mapseat(GenMap&m,const int*owner);
// the usual places for this many players: place[player-1]
void mapplaces(uint32_t seed,int players,int gen,int*place);
int maptier(int players);                                // 2, 4 .. 16: maps are made for this many players
int mapspots(int players,int gen);                       // starting places in each quarter of the map (gen: map making v1 to v4)
std::vector<int> mapring(int spots,int gen);                     // all places, neighbours next to each other
// id 1..18; nobody has a place yet afterwards. rd reads a file of the original map's folder
// gen 1: starting places spread over the whole map; 2: along its edges and in the corners; 3: the same number on every edge, all alike;
// 4: whole maps instead of mirrored quarters, with the bases of the original (mapgen4.h)
bool mapgen(int id,uint32_t seed,int players,int gen,int tries,const std::function<bool(const std::string&,std::vector<uint8_t>&)>&rd,GenMap&out);
