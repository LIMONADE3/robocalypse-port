#pragma once
#include <string>
// what the keyboard does in a battle (PC), changeable in Options -> Hotkeys. Keys are SDL's
enum{HK_UP,HK_LEFT,HK_DOWN,HK_RIGHT,HK_ATTACK,HK_ALL,HK_ACTION,HK_DEFEND,HK_CLEAR,HK_HERO1,HK_HERO2,HK_HQ,HK_SLOT,HK_COUNT=HK_SLOT+6};
int hk(int what);bool hk_set(int what,int key);      // false: this key can't be used. A key that did something else swaps places
void hk_reset();int hk_version();
const char*hk_label(int what);std::string hk_name(int key);std::string hk_short(int key);
