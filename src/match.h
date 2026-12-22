#pragma once
// "New" mode over the network: finding games, the lobby's contents, and keeping every device's match in step.
#include "newmode.h"
#include <string>
#include <vector>
namespace match{
enum Role{NONE,HOST,CLIENT};
struct Found{std::string name;int players,room,map;bool playing;uint32_t ip;uint16_t port;uint64_t seen;};
struct Lobby{int map=1;int gen=2;int ai=1;uint32_t seed=1;NewSlot s[MAXP];int mine=0;};
Role role();const Lobby&lobby();const std::vector<Found>&found();
std::string notice();                                   // why we are back where we are, empty = nothing to say
void clear_notice();
void host();void search();void join(const Found&f);void leave();      // leave: close or quit the lobby, stop searching
bool joined();                                          // the host has let us in
void idle();                                            // stop looking for others
std::string address();                                  // how others reach this device, "192.168.1.20"
bool join_address(const std::string&ip);                // join a game whose address was typed in
bool other_version();                                   // somebody close by uses a version we cannot play with
std::vector<uint32_t> nearby();                         // addresses of devices that answered lately
struct Iface{uint32_t ip,mask;};std::vector<Iface> ifaces(); // our own network connections
void set_map(int map,uint32_t seed);void set_gen(int gen);void set_ai(int ai);void cycle_slot(int i);bool set_color(int slot,int color);bool set_team(int slot,int team);bool set_place(int slot,int place);  // slot = mine, or a computer's for the host
void places(const Lobby&l,int*place);                   // per slot: the starting place, -1 for empty slots
int players(const Lobby&l);
int order(const Lobby&l,int*slots);                     // the players in the order the map gives them places: team mates next to each other
bool sides();                                           // are there two sides at least?
bool start();                                           // host: needs two sides
bool launching();                                       // true once: the match begins, g_new is filled in
void poll();                                            // every frame, on every screen
bool playing();                                         // a match is going on here (or still goes on for others)
bool others();                                          // other people are in this match
std::string waiting();                                  // who holds the game up, empty = nobody
// called by the game
void began();void ended();                              // our own battlefield opened / closed
int rate();                                             // percent of normal speed, to catch up with the host
bool tick(int tick,uint32_t hash);                      // before game step number "tick"; false = its orders are not here yet
struct Order{uint8_t slot;uint8_t d[28];};              // d[0..3]==0x7fff0001: that player has left
const std::vector<Order>&orders();                      // to carry out before this step
void post(const uint8_t*cmd);                           // an order given here
}
