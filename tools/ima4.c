/* stdin: s16le stereo 44100 -> stdout: CAF IMA4 */
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
static const int S[89]={7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,15289,16818,18500,20350,22385,24623,27086,29794,32767},X[8]={-1,-1,-1,-1,2,4,6,8};
static void w4(uint32_t v){for(int i=24;i>=0;i-=8)putchar(v>>i&255);}static void w8(uint64_t v){w4(v>>32);w4((uint32_t)v);}
int main(){int16_t*d=0;size_t n=0,c=0,r;do{c+=1<<20;d=realloc(d,c*2);r=fread(d+n,2,c-n,stdin);n+=r;}while(r);size_t fr=n/2,p=(fr+63)/64;d=realloc(d,p*256+16);memset(d+fr*2,0,(p*64-fr)*4);
 w4(0x63616666);w4(0x00010000);w4(0x64657363);w8(32);double q=44100;uint64_t u;memcpy(&u,&q,8);w8(u);w4(0x696d6134);w4(0);w4(68);w4(64);w4(2);w4(0);w4(0x64617461);w8(p*68+4);w4(0);
 int pr[2]={0},ix[2]={0};for(size_t i=0;i<p;i++)for(int k=0;k<2;k++){uint8_t o[34]={0};int P=pr[k]&~127;P=(int16_t)P;int h=(P&0xff80)|ix[k];o[0]=h>>8;o[1]=h;int I=ix[k];for(int j=0;j<64;j++){int v=d[(i*64+j)*2+k],s=S[I],df=v-P,e=0;if(df<0){e=8;df=-df;}int t=s,a=s>>3;if(df>=t){e|=4;df-=t;a+=t;}t>>=1;if(df>=t){e|=2;df-=t;a+=t;}t>>=1;if(df>=t){e|=1;a+=t;}P+=e&8?-a:a;P=P>32767?32767:P<-32768?-32768:P;I+=X[e&7];I=I<0?0:I>88?88:I;o[2+j/2]|=e<<(4*(j&1));}pr[k]=P;ix[k]=I;fwrite(o,1,34,stdout);}return 0;}
