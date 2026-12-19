#pragma once
#include <stdint.h>
#include <string>
#include <vector>
#include <functional>
struct GenMap{struct Mark{int x,y,t;};int w=0,h=0,cw=0,ch=0,score=0,newTiles=0;std::vector<uint8_t> tex1,gameplay,path,scr1,scr2,mini0,mini1,blk;std::vector<Mark> marks;};
// id 1..18, players 1..8; rd reads a file of the original map's folder
bool mapgen(int id,uint32_t seed,int players,int tries,const std::function<bool(const std::string&,std::vector<uint8_t>&)>&rd,GenMap&out);
