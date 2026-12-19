#pragma once
#include <stdint.h>
// the "New" mode match being set up or played
struct NewSlot{int kind;int color;int team;char name[20];};          // kind 0 empty, 1 human, 2 computer
struct NewMatch{bool on=false;int map=1;uint32_t seed=1;int n=0;int local=0;NewSlot s[8];};
extern NewMatch g_new;extern const uint32_t TEAMRGB[8];extern const char*const COLORNAME[8];
struct CPU;void newmode_launch(CPU*c);                                // build the map and start
bool newmode_tick(CPU*c);                                             // before every game step: false = wait for the others
void newmode_post(CPU*c,uint32_t type,uint32_t cmd);                  // an order given on this device
