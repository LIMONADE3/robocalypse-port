#pragma once
#include "mapgen.h"
#include <string>
struct CPU;
bool ui_active();int ui_hover(float fx,float fy);                                 // one of our own screens covers the game
void ui_poll(CPU*c);                              // every frame
void ui_touch(int phase,float x,float y);         // window fractions
bool ui_key(int key);                             // typing an address
bool ui_back();                                   // Escape
void ui_draw(int w,int h);                        // after the game's picture
void ui_toast(const std::string&s);               // a line of text over the battlefield
void ui_menu_rect(const char*window,int y2,float cx,float cy,bool upright); // where the game put its Back button
GenMap&lobby_map(int map,uint32_t seed,int players,int gen,const int*owner,bool&ok); // the finished map (waits for it)
