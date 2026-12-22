#pragma once
// The campaign's videos: an MP4 reader with small H.264 (constrained baseline) and AAC-LC decoders.
#include <stdint.h>
#include <string>
#include <vector>
struct VideoFile;                                               // one open file
VideoFile*video_open(std::vector<uint8_t>&bytes);               // takes the bytes; null if it is no video we can play
void video_close(VideoFile*);
int video_width(VideoFile*);int video_height(VideoFile*);double video_length(VideoFile*);
// moves on to the picture for this moment; true if there is a new one. Pixels are RGBA.
bool video_seek(VideoFile*,double seconds);const uint8_t*video_rgba(VideoFile*);const uint8_t*video_yuv(VideoFile*,int plane,int&stride);
int video_rate(VideoFile*);                                     // sound: 0 = none
bool video_sound(VideoFile*,std::vector<int16_t>&stereo);       // appends the next piece, false at the end
