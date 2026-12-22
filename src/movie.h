#pragma once
#include <stdint.h>
#include <vector>
// The video that is on the screen (see video.h for the decoder)
bool movie_start(std::vector<uint8_t>&file);   // false: cannot play it
bool movie_on();                               // from start to stop
bool movie_story();                            // one made for a 3:2 screen, with speech bubbles laid over it
bool movie_over();                             // reached the end or was skipped
void movie_skip();void movie_stop();
void movie_draw(int w,int h);                  // black screen and the picture for this moment
bool movie_mix(float*stereo,int n,bool run);   // sound, 44100 a second; false: no video is playing
