#pragma once
#include <stdint.h>
// the "New" mode match being set up or played
static const int MAXP=16;                                // players, colours and slots in the lobby
static const int MAXTEAM=8;
struct NewSlot{int kind;int color;int team;char name[20];int side;int place;};  // kind 0 empty, 1 human, 2 computer. team: 0 none, 1..8
// place: which of the map's starting places, -1 = the usual one
// in a running match "side" is the same number for everybody on one side, "team" stays what the lobby showed
struct NewMatch{bool on=false;int map=1;int gen=2;int ai=1;uint32_t seed=1;int n=0;int local=0;NewSlot s[MAXP];int cellsW=0,cellsH=0;};  // cells: the made map's size. ai: 1 the new computer player, 0 the game's own
void newmode_art();extern NewMatch g_new;extern const uint32_t TEAMRGB[MAXP];extern const char*const COLORNAME[MAXP],*const FLAGFILE[MAXP];
struct CPU;void newmode_launch(CPU*c);                                // build the map and start
#include <vector>
struct BoardRow{int slot,units,limit,flags;bool out;};std::vector<BoardRow> newmode_board(CPU*c);
