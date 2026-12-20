#pragma once
#include <stdint.h>
#include <vector>
// arrow; something to press; an empty building site of ours; something to look at; an enemy; placing an attack or a defence flag; the map; holding something
enum{CUR_ARROW,CUR_HAND,CUR_BUILD,CUR_LOOK,CUR_ENEMY,CUR_ACTION,CUR_DEFEND,CUR_MOVE,CUR_GRAB,CUR_COUNT};
struct Pointer{int w=0,h=0;float hx=0,hy=0;std::vector<uint8_t> px;};
Pointer cursor_make(int kind,int dot,float size,uint32_t team);      // dot: screen pixels per dot of the pixel art, a pointer is about 24*size dots tall. team: 0xBBGGRR
