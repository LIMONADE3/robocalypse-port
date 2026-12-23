#pragma once
#include <vector>
#include <stdint.h>
#include <stddef.h>
void skin_piece(std::vector<uint8_t>&px,int w,int h,float scale,char kind,float x,float y,float pw,float ph);   // see the table in skin.cpp
bool skin_has(int sheet);bool skin_sheet(int sheet,int k,const uint8_t*src,int w,int h,std::vector<uint8_t>&out);
void skin_seen(int sheet,const uint8_t*data,size_t size);int skin_which(const uint8_t*data,size_t size);
void skin_edge(int which,std::vector<uint8_t>&out,const uint8_t*sheet6=nullptr,int width=0);   // around the map: 0 what lies outside (2048 x 2048, repeats, made from sheet 6), 1 the rail from outside to inside (64 x 16)
void skin_cross(std::vector<uint8_t>&sheet,int w,int h,int k,int look);   // the X that lets go of what is chosen, on the sheet with the buttons
