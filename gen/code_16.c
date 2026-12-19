#include "funcs.h"
void f_a12b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x600u;
r[13]=r[13]-0x8u;
r[14]=0xf749cu;
r[9]=0xf6af2u;
r[2]=0xa2158u;
W32(r[13]+0x20u,r[1]);
r[12]=R32(r[14]);
r[1]=r[13]+0x78u;
W32(r[13]+0x24u,r[0]);
r[0]=r[1]-0x4u;
W32(r[13]+0x8cu,r[12]);
W32(r[13]+0x90u,r[9]);
W32(r[13]+0x94u,r[7]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0x9cu,r[13]);
r[14]=0xa1300u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[3]=R8(r[3]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1334;}
L_a1314: r[14]=r[13]+0x78u;
r[0]=r[14]-0x4u;
r[14]=0xa1320u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a1334: r[3]=r[3]-0x1u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[3]);
r[14]=0xa1344u;f_9d700(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_a1868;}
L_a1350: r[0]=R32(r[13]+0x24u);
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(Z){goto L_a1440;}
L_a1364: r[9]=0x0u-r[0];
r[2]=r[9]&r[0];
r[12]=0x55555555u;
r[1]=r[2]-0x1u;
r[14]=0x33333333u;
r[3]=r[12]&(r[1]>>1);
r[9]=r[1]-r[3];
r[12]=r[9]&r[14];
r[2]=r[14]&(r[9]>>2);
r[1]=r[2]+r[12];
r[14]=0xf0f0f0fu;
r[3]=r[1]+(r[1]>>4);
r[9]=r[3]&r[14];
r[3]=0x1u;
r[12]=r[9]+(r[9]>>8);
r[1]=r[12]+(r[12]>>16);
r[2]=r[1]&0x3fu;
W32(r[13]+0x4cu,r[2]);
r[14]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x24u);
{uint32_t sv=r[3],sn=r[14]&255;r[9]=(sn<32?sv<<sn:0);}
r[14]=R32(r[2]);
r[12]=~r[9];
r[1]=r[12]&r[0];
r[3]=~0x0u;
W32(r[2]+0x20u,r[1]);
r[9]=R32(r[14]+0xcu);
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x78u,r[3]);
{uint32_t t=r[9];r[14]=0xa13dcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1350;}
r[12]=R32(r[13]+0x24u);
r[0]=r[12];
r[1]=R32(r[12]);
r[14]=0xa13f8u;
calli(c,R32(r[1]+0xcu));
r[14]=R32(r[13]+0x4cu);
r[3]=(r[14]<<4);
r[9]=r[3]-(r[14]<<2);
r[2]=r[9]+r[14];
r[1]=(r[2]<<2);
r[3]=r[1]+0x1f80u;
r[1]=R32(r[13]+0x24u);
r[14]=r[3]+0x30u;
r[3]=0x0u;
r[2]=r[1]+r[14];
r[12]=R32(r[0]);
r[14]=0xa142cu;
calli(c,R32(r[12]+0x30u));
r[0]=R32(r[13]+0x24u);
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(!Z){goto L_a1364;}
L_a1440: r[9]=r[13]+0x5b0u;
r[14]=~0x0u;
r[0]=r[9]+0x4u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[14]=0xa1458u;f_9dcac(c);
r[2]=r[13]+0x5b0u;
r[0]=r[2]+0x4u;
r[1]=0x7u;
r[14]=0xa1468u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1d9c;}
r[3]=R32(r[13]+0x24u);
r[1]=r[3]+0x1000u;
W32(r[13]+0x1cu,r[1]);
r[3]=R32(r[1]+0xfacu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1e94;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a20b0;}
L_a1490: r[3]=r[13]+0x590u;
r[14]=~0x0u;
r[0]=r[3]+0xcu;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[14]=0xa14a8u;f_9dcac(c);
r[0]=r[13]+0x590u;
r[0]=r[0]+0xcu;
r[1]=0x1u;
r[14]=0xa14b8u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1bb0;}
L_a14c0: r[12]=~0x0u;
r[0]=r[13]+0x590u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[12]);
r[14]=0xa14d4u;f_9dcac(c);
r[0]=r[13]+0x590u;
r[1]=0x8u;
r[14]=0xa14e0u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a19c0;}
L_a14e8: r[3]=r[13]+0xa8u;
r[9]=r[3]+0x8u;
r[12]=r[9]+0x460u;
r[1]=0x1u;
W32(r[13]+0x510u,r[9]);
W32(r[13]+0x514u,r[9]);
W32(r[13]+0x518u,r[12]);
W32(r[13]+0x78u,r[1]);
r[0]=R32(r[13]+0x20u);
r[14]=0xa1510u;f_9d700(c);
r[14]=0xfdeacu;
W32(r[13]+0xa8u,r[0]);
r[2]=r[13]+0x580u;
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[14]+0x890u);
W32(r[13]+0xacu,r[0]);
r[0]=r[2]+0x4u;
r[14]=0xa1530u;f_9dcac(c);
r[1]=r[13]+0x580u;
r[0]=r[1]+0x4u;
r[1]=0x2u;
r[14]=0xa1540u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a158c;}
r[12]=r[13]+0x5c0u;
r[0]=r[12]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1558u;f_9dcac(c);
L_a1558: r[9]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[9]>>28),t;t=y;int cc=((r[9]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a158c;}
L_a1564: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a15a4;}
r[0]=0x1u;
r[12]=r[13]+0x5c0u;
W32(r[13]+0x78u,r[0]);
r[0]=r[12]+0xcu;
r[14]=0xa1580u;f_9dc24(c);
r[9]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[9]>>28),t;t=y;int cc=((r[9]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_a1564;}
L_a158c: r[1]=0x1u;
W32(r[13]+0x78u,r[1]);
r[0]=R32(r[13]+0x24u);
r[1]=r[13]+0xa8u;
r[14]=0xa15a0u;f_9f8bc(c);
goto L_a1314;
L_a15a4: r[0]=R32(r[13]+0x5d4u);
r[2]=r[3]-0x1u;
r[3]=r[13]+0x5c0u;
W32(r[13]+0x70u,r[0]);
W32(r[13]+0x78u,r[2]);
r[0]=r[3]+0xcu;
r[14]=0xa15c0u;f_9dc24(c);
r[3]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x70u);
r[1]=r[3]+0x2000u;
r[14]=R8(r[1]+0x85u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[13]+0x514u);}
if(!Z){r[3]=R32(r[13]+0x518u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a160c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1600;}
r[14]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a1600: r[2]=R32(r[13]+0x514u);
r[12]=r[2]+0x1cu;
W32(r[13]+0x514u,r[12]);
L_a160c: r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1718;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
r[1]=R32(r[13]+0x24u);
r[2]=r[1]+0x2000u;
W32(r[13]+0x10u,r[2]);
r[3]=R8(r[2]+0x85u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
W32(r[2]+0x90u,r[3]);
r[3]=R32(r[13]+0x24u);
r[1]=0x1u;
r[12]=0x1u;
r[14]=r[3]+0x1000u;
W8(r[2]+0x85u,r[1]);
r[0]=R32(r[14]+0xf54u);
W32(r[13]+0xcu,r[14]);
r[1]=r[9];
W32(r[14]+0xf50u,r[0]);
W32(r[14]+0xf4cu,r[0]);
r[0]=R32(r[14]+0xf5cu);
W32(r[13]+0x78u,r[12]);
r[14]=0xa1670u;f_58638(c);
r[12]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[12]+0xfacu);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[12]+0xfacu,r[3]);}
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[14]+0xfd4u);
r[3]=r[12]+0x1f00u;
r[14]=R32(r[12]);
W8(r[3]+0x9cu,r[1]);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0x8u);
W8(r[3]+0x9du,r[2]);
r[9]=R32(r[0]+0x3cu);
r[2]=0x1u;
W8(r[3]+0x9eu,r[9]);
r[1]=R32(r[0]+0x70u);
W8(r[3]+0x9fu,r[1]);
r[9]=R32(r[14]+0xcu);
W32(r[13]+0x78u,r[2]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[9];r[14]=0xa16ccu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a16f8;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[9]=R32(r[2]);
r[14]=0xa16e8u;
calli(c,R32(r[9]+0xcu));
r[12]=R32(r[0]);
r[1]=R32(r[13]+0x24u);
r[14]=0xa16f8u;
calli(c,R32(r[12]+0x14u));
L_a16f8: r[2]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[2]+0x1cu);
r[9]=R32(r[2]+0x18u);
r[14]=~r[3];
r[1]=r[14]&r[9];
W32(r[0]+0x88u,r[1]);
goto L_a1558;
L_a1718: r[0]=(uint32_t)(int16_t)R16(r[9]+0x4u);
r[1]=R32(r[13]+0x24u);
r[12]=(r[0]<<4);
r[2]=r[12]-(r[0]<<2);
r[3]=r[2]+r[0];
r[0]=r[13]+0x510u;
r[14]=(r[3]<<2);
r[12]=r[14]+r[1];
r[1]=r[12]+0x1000u;
r[3]=r[1]+0xfb0u;
r[12]=r[3];
r[2]=r[0]+0xcu;
W32(r[13],r[2]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x14u,r[14]);
r[14]=R32(r[13]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x4u,r[14]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
W32(r[13]+0x8u,r[14]);
r[14]=r[12];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=R32(r[13]+0x8u);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[12]+0x10u);
W8(r[1]+0x10u,r[0]);
r[3]=R32(r[13]+0x24u);
r[2]=R32(r[9]+0xcu);
r[14]=R8(r[9]+0x6u);
r[0]=0x1u;
r[1]=R32(r[3]);
W32(r[13]+0x544u,r[2]);
r[12]=R32(r[9]+0x8u);
W8(r[13]+0x54au,r[14]);
r[9]=R32(r[1]+0xcu);
W32(r[13]+0x540u,r[12]);
W32(r[13]+0x78u,r[0]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[9];r[14]=0xa17bcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1558;}
r[12]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x24u);
r[1]=r[12]+0x1f80u;
r[9]=r[1]+0x30u;
r[0]=r[2]+r[9];
r[3]=r[13]+0x510u;
W32(r[13]+0x3cu,r[0]);
r[1]=r[14]+r[9];
r[0]=r[3]+0xcu;
r[2]=0x7fu;
r[14]=0xa17f4u;f_a9e2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
r[14]=R32(r[13]);
r[12]=R32(r[13]+0x3cu);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[9]=R32(r[13]+0x4u);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[12]=r[9];
r[14]=R32(r[13]+0x8u);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[0]=R32(r[13]+0x8u);
r[3]=R32(r[0]+0x10u);
W8(r[9]+0x10u,r[3]);
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[9]=R32(r[14]);
r[14]=0xa184cu;
calli(c,R32(r[9]+0xcu));
r[2]=r[13]+0x510u;
r[3]=R32(r[0]);
r[1]=R32(r[13]+0x24u);
r[2]=r[2]+0xcu;
r[14]=0xa1864u;
calli(c,R32(r[3]+0x28u));
goto L_a1558;
L_a1868: r[0]=r[13]+0x5c0u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1874u;f_9dcac(c);
r[0]=r[13]+0x5c0u;
r[1]=0xbu;
r[14]=0xa1880u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1350;}
r[2]=r[13]+0x5f0u;
r[0]=r[2]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1898u;f_9dcac(c);
r[0]=r[13]+0x5f0u;
r[1]=0xbu;
r[0]=r[0]+0xcu;
r[14]=0xa18a8u;f_9db74(c);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[1]+0x20u);
r[1]=R32(r[0]);
W32(r[13]+0x40u,r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1314;}
r[12]=R32(r[13]+0x24u);
r[14]=r[12]+0x1000u;
r[9]=R32(r[14]+0xf8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a2144;}
r[3]=R32(r[13]+0x28u);
r[0]=r[3];
W32(r[13]+0x44u,r[3]);
goto L_a1914;
L_a18e4: r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x44u);
r[9]=r[1]+0x1000u;
r[0]=r[2]+0x1u;
r[3]=R32(r[9]+0xf8cu);
W32(r[13]+0x44u,r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a2144;}
r[14]=R32(r[13]+0x40u);
r[2]=R32(r[1]+0x20u);
r[0]=R32(r[13]+0x44u);
r[1]=R32(r[14]);
L_a1914: r[14]=0x1u;
{uint32_t sv=r[14],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=r[9]&r[2];
r[0]=r[9]&r[1];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[9]);
if(Z){goto L_a18e4;}
r[1]=R32(r[13]+0x24u);
r[3]=~0x0u;
r[0]=R32(r[1]);
r[12]=R32(r[0]+0xcu);
W32(r[13]+0x78u,r[3]);
r[0]=r[1];
{uint32_t t=r[12];r[14]=0xa194cu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a18e4;}
r[2]=R32(r[13]+0x24u);
r[14]=r[2]+0x2000u;
r[9]=R32(r[14]+0x88u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a18e4;}
r[12]=R32(r[2]);
r[0]=r[2];
r[14]=0xa1978u;
calli(c,R32(r[12]+0xcu));
r[1]=R32(r[13]+0x44u);
r[14]=(r[1]<<4);
r[2]=r[14]-(r[1]<<2);
r[9]=r[2]+r[1];
r[1]=R32(r[13]+0x40u);
r[3]=(r[9]<<2);
r[14]=r[3]+0x1f80u;
r[9]=R32(r[13]+0x48u);
r[3]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[2]=r[14]+0x30u;
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=r[1]+r[2];
if(!Z){r[3]=0x1u;}
r[12]=R32(r[0]);
r[14]=0xa19bcu;
calli(c,R32(r[12]+0x30u));
goto L_a18e4;
L_a19c0: r[14]=r[13]+0x5c0u;
r[0]=r[14]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa19d0u;f_9dcac(c);
L_a19d0: r[3]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[3]>>28),t;t=y;int cc=((r[3]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14e8;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1a0c;}
L_a19e4: r[0]=r[13]+0x5c0u;
r[14]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x78u,r[14]);
r[14]=0xa19f8u;f_9dc24(c);
r[3]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[3]>>28),t;t=y;int cc=((r[3]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14e8;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a19e4;}
L_a1a0c: r[9]=R32(r[13]+0x5d4u);
r[2]=r[3]-0x9u;
r[3]=r[13]+0x5c0u;
r[0]=r[3]+0xcu;
W32(r[13]+0x6cu,r[9]);
W32(r[13]+0x78u,r[2]);
r[14]=0xa1a28u;f_9dc24(c);
r[14]=R32(r[13]+0x6cu);
r[12]=0x1u;
r[0]=R32(r[14]);
W32(r[13]+0x5cu,r[0]);
{uint32_t sv=r[12],sn=r[0]&255;r[1]=(sn<32?sv<<sn:0);}
r[9]=~r[1];
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x34u,r[9]);
r[14]=R32(r[13]+0x34u);
r[2]=R32(r[1]+0x18u);
r[12]=R32(r[1]+0x24u);
r[9]=R32(r[1]);
r[3]=r[2]&r[14];
r[0]=r[12]&r[14];
W32(r[1]+0x24u,r[0]);
W32(r[1]+0x18u,r[3]);
r[0]=r[1];
r[14]=0xa1a74u;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0x60u,r[2]);
if(Z){goto L_a1af4;}
r[12]=R32(r[13]+0x5cu);
r[9]=(r[12]<<4);
r[2]=r[9]-(r[12]<<2);
r[14]=r[2]+r[12];
r[2]=(r[14]<<2);
r[14]=R32(r[13]+0x24u);
r[1]=r[2]+r[14];
r[3]=r[12]+r[14];
r[9]=r[1]+0x1000u;
r[1]=r[3]+0x1000u;
r[12]=R8(r[1]+0xf9cu);
r[1]=r[2]+0x1f80u;
r[2]=r[1]+0x30u;
r[1]=r[14];
r[3]=(uint32_t)(int8_t)r[12];
r[12]=r[14]+r[2];
W32(r[9]+0xfd4u,r[3]);
W32(r[13]+0x38u,r[12]);
r[3]=R32(r[0]);
r[2]=r[14]+r[2];
r[14]=0xa1ad8u;
calli(c,R32(r[3]+0x28u));
r[1]=R32(r[13]+0x60u);
r[2]=R32(r[13]+0x38u);
r[0]=r[1];
r[12]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0xa1af4u;
calli(c,R32(r[12]+0x2cu));
L_a1af4: r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[2]=R32(r[3]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1b24;}
r[1]=R32(r[13]+0x34u);
r[12]=r[1]&r[2];
{uint32_t x=r[12],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
W8(r[3]+0x86u,r[0]);
r[0]=R32(r[13]+0x24u);
W32(r[3]+0x88u,r[12]);
L_a1b24: r[14]=R32(r[13]+0x5cu);
r[2]=0x104100u;
r[12]=r[13]+0x500u;
r[9]=0x0u;
r[1]=(r[14]<<4);
r[3]=R16(r[2]);
r[2]=r[1]-(r[14]<<2);
W32(r[13]+0x574u,r[9]);
W32(r[13]+0x578u,r[9]);
W8(r[13]+0x57eu,r[9]);
W8(r[13]+0x57fu,r[9]);
W8(r[13]+0x580u,r[9]);
W16(r[12]+0x50u,r[9]);
r[9]=r[2]+r[14];
W16(r[12]+0x7cu,r[3]);
r[2]=r[13]+0x550u;
r[12]=(r[9]<<2);
r[3]=r[12]+0x1f80u;
r[14]=r[2];
r[1]=r[3]+0x30u;
r[9]=r[0]+r[1];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[3]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[3]);
goto L_a19d0;
L_a1bb0: r[9]=r[13]+0x5c0u;
r[0]=r[9]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1bc0u;f_9dcac(c);
L_a1bc0: r[12]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[12]>>28),t;t=y;int cc=((r[12]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14c0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(Z){goto L_a1c04;}
L_a1bd8: r[0]=r[13]+0x5c0u;
r[9]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x78u,r[9]);
r[14]=0xa1becu;f_9dc24(c);
r[12]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[12]>>28),t;t=y;int cc=((r[12]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14c0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(!Z){goto L_a1bd8;}
L_a1c04: r[1]=R32(r[13]+0x5d4u);
r[0]=r[13]+0x5c0u;
r[12]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x68u,r[1]);
W32(r[13]+0x78u,r[12]);
r[14]=0xa1c20u;f_9dc24(c);
r[9]=R32(r[13]+0x68u);
r[3]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
r[9]=R32(r[13]+0x24u);
W32(r[13]+0x58u,r[3]);
r[14]=(r[3]<<4);
r[2]=r[14]-(r[3]<<2);
r[1]=r[2]+r[3];
r[3]=R32(r[13]+0x24u);
r[12]=(r[1]<<2);
r[0]=r[12]+0x1f80u;
r[2]=r[0]+0x30u;
r[14]=r[9]+r[2];
r[0]=r[3]+r[2];
r[1]=R32(r[13]+0x68u);
r[2]=0x3u;
W32(r[13]+0x30u,r[14]);
r[14]=0xa1c64u;f_a9e2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1d00;}
r[14]=R32(r[13]+0x68u);
r[12]=R32(r[13]+0x30u);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[1]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[1]);
r[14]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x54u);
r[12]=R32(r[13]+0x58u);
r[9]=R32(r[14]+0x18u);
r[2]=R32(r[14]);
{uint32_t sv=r[0],sn=r[12]&255;r[3]=r[9]|(sn<32?sv<<sn:0);}
r[0]=r[14];
W32(r[14]+0x18u,r[3]);
r[14]=0xa1cccu;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1bc0;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[1]=R32(r[2]);
r[14]=0xa1ce8u;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x68u);
r[3]=R32(r[0]);
r[14]=0xa1cfcu;
calli(c,R32(r[3]+0x28u));
goto L_a1bc0;
L_a1d00: r[14]=R32(r[13]+0x68u);
r[12]=R32(r[13]+0x30u);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[0]=~0x0u;
r[12]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[12]);
r[12]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x54u);
r[1]=R32(r[13]+0x58u);
r[2]=R32(r[12]+0x18u);
r[14]=R32(r[12]);
{uint32_t sv=r[9],sn=r[1]&255;r[3]=r[2]|(sn<32?sv<<sn:0);}
r[9]=R32(r[14]+0xcu);
W32(r[12]+0x18u,r[3]);
W32(r[13]+0x78u,r[0]);
r[0]=r[12];
{uint32_t t=r[9];r[14]=0xa1d68u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1bc0;}
r[1]=R32(r[13]+0x24u);
r[0]=r[1];
r[2]=R32(r[1]);
r[14]=0xa1d84u;
calli(c,R32(r[2]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x68u);
r[3]=R32(r[0]);
r[14]=0xa1d98u;
calli(c,R32(r[3]+0x24u));
goto L_a1bc0;
L_a1d9c: r[0]=r[13]+0x5a0u;
r[9]=~0x0u;
r[0]=r[0]+0x8u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[9]);
r[14]=0xa1db4u;f_9dcac(c);
r[14]=r[13]+0x5a0u;
r[0]=r[14]+0x8u;
r[1]=0x5u;
r[14]=0xa1dc4u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[3]=R32(r[13]+0x24u);
r[1]=r[3]+0x1000u;
W32(r[13]+0x18u,r[1]);
r[12]=R32(r[1]+0xfacu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1490;}
r[12]=r[13]+0x5d0u;
r[0]=r[12]+0x8u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1df4u;f_9dcac(c);
r[0]=r[13]+0x5d0u;
r[0]=r[0]+0x8u;
r[1]=0x5u;
r[14]=0xa1e04u;f_9db74(c);
r[9]=R32(r[13]+0x18u);
r[14]=R32(r[9]+0xfa4u);
r[2]=R32(r[0]+0x40u);
W32(r[13]+0x50u,r[0]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1490;}
r[3]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x28u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2168;}
r[9]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x50u);
r[2]=0x48u;
r[14]=r[9]+0xf60u;
r[0]=r[14]+0x4u;
r[14]=0xa1e44u;h_memcpy(c);
r[2]=R32(r[13]+0x24u);
r[0]=~0x0u;
r[3]=R32(r[2]);
r[1]=R32(r[3]+0xcu);
W32(r[13]+0x78u,r[0]);
r[0]=r[2];
{uint32_t t=r[1];r[14]=0xa1e60u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[1]=R32(r[2]);
r[14]=0xa1e7cu;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x50u);
r[12]=R32(r[0]);
r[14]=0xa1e90u;
calli(c,R32(r[12]+0x10u));
goto L_a1490;
L_a1e94: r[0]=r[13]+0x5f0u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1ea0u;f_9dcac(c);
r[1]=0x7u;
r[0]=r[13]+0x5f0u;
r[14]=0xa1eacu;f_9db74(c);
r[1]=R32(r[0]+0x4u);
r[5]=r[0];
r[3]=(r[1]<<4);
r[14]=r[3]-(r[1]<<2);
r[0]=r[14]+r[1];
r[1]=0x1fb0u;
r[9]=(r[0]<<2);
r[0]=R32(r[13]+0x24u);
r[4]=r[9]+r[1];
r[9]=r[0]+r[4];
r[4]=r[0]+0x2000u;
r[3]=R32(r[4]+0x80u);
r[12]=(r[3]<<4);
r[2]=r[12]-(r[3]<<2);
r[14]=r[2]+r[3];
r[12]=(r[14]<<2);
r[2]=r[12]+r[1];
r[3]=r[0]+r[2];
r[14]=r[3];
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[1]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[1]);
r[1]=R32(r[4]+0x80u);
r[0]=(r[1]<<4);
r[2]=r[0]-(r[1]<<2);
r[14]=r[2]+r[1];
r[0]=R32(r[5]+0x4u);
r[12]=(r[14]<<2);
r[14]=R32(r[13]+0x24u);
r[3]=r[12]+r[14];
r[9]=r[3]+0x1f00u;
W16(r[9]+0xdcu,r[1]);
W32(r[4]+0x80u,r[0]);
r[2]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[2]+0xf8cu);
W32(r[14]+0x18u,r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a200c;}
r[12]=r[14]+0x1fc0u;
r[2]=r[14]+0x1f80u;
r[1]=r[12]+0x14u;
r[2]=r[2]+0x18u;
r[12]=r[0];
goto L_a1fd0;
L_a1f88: r[14]=R32(r[13]+0x24u);
r[0]=0x1u;
W8(r[1]+0xau,r[0]);
r[9]=R32(r[14]+0x18u);
{uint32_t sv=r[0],sn=r[12]&255;r[3]=r[9]|(sn<32?sv<<sn:0);}
r[0]=r[14];
W32(r[14]+0x18u,r[3]);
L_a1fa4: r[9]=(uint32_t)(int8_t)R8(r[2]+0x4u);
r[14]=r[0]+0x1000u;
r[12]=r[12]+0x1u;
W32(r[1],r[9]);
r[3]=(uint32_t)(int8_t)R8(r[2]+0x8u);
r[2]=r[2]+0x1u;
W32(r[1]+0x4u,r[3]);
r[9]=R32(r[14]+0xf8cu);
r[1]=r[1]+0x34u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a200c;}
L_a1fd0: r[9]=R8(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1f88;}
r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0x80u);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1fa4;}
r[9]=r[0];
r[0]=R32(r[0]+0x18u);
r[3]=0x1u;
{uint32_t sv=r[3],sn=r[12]&255;r[14]=r[0]|(sn<32?sv<<sn:0);}
r[0]=r[9];
W32(r[9]+0x18u,r[14]);
goto L_a1fa4;
L_a200c: r[9]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x24u);
r[12]=~0x0u;
r[14]=r[9]+0x1000u;
r[3]=R32(r[14]+0xfacu);
r[0]=R32(r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){W32(r[14]+0xfacu,r[3]);}
r[1]=R32(r[0]+0xcu);
W32(r[13]+0x78u,r[12]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[1];r[14]=0xa2040u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a209c;}
r[12]=R32(r[13]+0x24u);
r[0]=r[12];
r[9]=R32(r[12]);
r[14]=0xa205cu;
calli(c,R32(r[9]+0xcu));
r[2]=0x1u;
r[1]=R32(r[13]+0x24u);
r[3]=R32(r[0]);
r[14]=0xa2070u;
calli(c,R32(r[3]+0x8u));
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[1]=R32(r[14]);
r[14]=0xa2084u;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=r[1]+0x1f40u;
r[2]=r[2]+0x24u;
r[12]=R32(r[0]);
r[14]=0xa209cu;
calli(c,R32(r[12]+0xcu));
L_a209c: r[2]=R32(r[13]+0x24u);
r[0]=0x1u;
r[1]=r[2]+0x2000u;
W8(r[1]+0x84u,r[0]);
goto L_a1490;
L_a20b0: r[12]=r[13]+0x5e0u;
r[1]=~0x0u;
r[0]=r[12]+0x4u;
W32(r[13]+0x78u,r[1]);
r[1]=R32(r[13]+0x20u);
r[14]=0xa20c8u;f_9dcac(c);
r[9]=r[13]+0x5e0u;
r[0]=r[9]+0x4u;
r[1]=0x7u;
r[14]=0xa20d8u;f_9db74(c);
r[14]=R32(r[13]+0x24u);
r[3]=R32(r[14]);
W32(r[13]+0x64u,r[0]);
r[0]=r[14];
r[14]=0xa20f0u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2120;}
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[2]=R32(r[14]);
r[14]=0xa210cu;
calli(c,R32(r[2]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=0x1u;
r[3]=R32(r[0]);
r[14]=0xa2120u;
calli(c,R32(r[3]+0x8u));
L_a2120: r[2]=R32(r[13]+0x64u);
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x1cu);
r[9]=0x1u;
r[3]=R32(r[2]);
r[0]=r[12]+0x2000u;
W32(r[1]+0xfa4u,r[3]);
W8(r[0]+0x84u,r[9]);
goto L_a1490;
L_a2144: r[12]=R32(r[13]+0x40u);
r[1]=R32(r[13]+0x24u);
r[0]=R32(r[12]);
W32(r[1]+0x20u,r[0]);
goto L_a1314;
L_a2168: r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[2]=R32(r[14]);
r[14]=0xa217cu;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[0]=R32(r[13]+0x24u);
r[12]=R32(r[0]);
r[14]=0xa2194u;
calli(c,R32(r[12]+0xcu));
r[1]=R32(r[13]+0x24u);
r[9]=R32(r[0]);
r[14]=0xa21a4u;
calli(c,R32(r[9]+0x20u));
goto L_a1490;
}
void f_a2158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x7cu);
W32(r[13]+0x78u,r[5]);
r[14]=0xa2168u;h__Unwind_SjLj_Resume(c);return;
}
void f_a21cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
return;
}
void f_a21d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x4u,r[1]);
return;
}
void f_a21dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
return;
}
void f_a21e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x8u,r[1]);
return;
}
void f_a21ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a21f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a21f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a21f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a21fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a2200(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_a2208(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x14u);
return;
}
void f_a2210(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x5bcu);
return;
}
void f_a2218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<3);
r[9]=(r[1]<<6);
r[2]=r[3]+r[9];
r[1]=r[2]+0x1cu;
r[0]=r[0]+r[1];
return;
}
void f_a2230(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x1f40u;
r[0]=r[0]+0x24u;
return;
}
void f_a223c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[9]=r[12]+r[1];
r[3]=(r[9]<<2);
r[2]=r[3]+0x1f80u;
r[1]=r[2]+0x30u;
r[0]=r[0]+r[1];
return;
}
void f_a225c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x1000u;
W32(r[0]+0xf60u,r[1]);
return;
}
void f_a2268(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_a2270(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfdeacu;
r[12]=R32(r[2]+0x890u);
r[3]=R32(r[2]+0x894u);
r[9]=(r[12]<<5);
r[1]=r[9]+r[12];
r[9]=0x66666667u;
r[0]=r[3]*r[1]+r[1];
r[12]=r[0]+0x13u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[9]);r[2]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[2]=(uint32_t)((int32_t)r[12]>>31);
r[1]=(uint32_t)((int32_t)r[9]>>3)-r[2];
r[3]=(r[1]<<2);
r[0]=(r[1]<<4);
r[0]=r[3]+r[0];
return;
}
void f_a22b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x2000u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x80u);
return;
}
void f_a22c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa388u;
W32(r[0],r[3]);
r[14]=0xa22d4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a22dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa388u;
W32(r[0],r[3]);
return;
}
void f_a22ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_a22f4;
L_a22f4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfa324u;
r[3]=r[1]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[14]=0xa230cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a22f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfa324u;
r[3]=r[1]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[14]=0xa230cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a2314(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_a231c;
L_a231c: r[1]=0xfa324u;
r[3]=r[1]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
return;
}
void f_a231c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfa324u;
r[3]=r[1]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
return;
}
void f_a2330(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa3acu;
W32(r[0],r[3]);
r[14]=0xa2344u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a234c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa3acu;
W32(r[0],r[3]);
return;
}
void f_a235c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[0]+0x2000u;
r[12]=R32(r[3]+0x80u);
r[2]=(r[12]<<4);
r[1]=r[2]-(r[12]<<2);
r[9]=r[1]+r[12];
r[2]=(r[9]<<2);
r[1]=r[2]+0x1f80u;
r[3]=r[1]+0x30u;
r[0]=r[0]+r[3];
return;
}
void f_a2384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x1cu);
r[9]=R32(r[0]+0x18u);
r[0]=0x55555555u;
r[1]=~r[2];
r[12]=r[1]&r[9];
r[2]=0x33333333u;
r[3]=r[0]&(r[12]>>1);
r[9]=r[12]-r[3];
r[1]=r[9]&r[2];
r[0]=r[2]&(r[9]>>2);
r[12]=r[0]+r[1];
r[3]=0xf0f0f0fu;
r[9]=r[12]+(r[12]>>4);
r[2]=r[9]&r[3];
r[1]=r[2]+(r[2]>>8);
r[0]=r[1]+(r[1]>>16);
r[0]=r[0]&0x3fu;
return;
}
void f_a23d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x34u;
r[5]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[0]);
r[4]=r[0];
r[14]=0xa23f8u;
calli(c,R32(r[1]+0x20u));
r[12]=r[13];
r[14]=r[0];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[1]=r[13];
r[0]=R32(r[9]+0x10u);
r[3]=R32(r[4]);
W8(r[13]+0x2fu,r[5]);
W8(r[14]+0x10u,r[0]);
r[0]=r[4];
r[14]=0xa2448u;
calli(c,R32(r[3]+0x24u));
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_a2450(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_a2458;
L_a2458: r[0]=r[0]+0x4000u;
r[3]=R32(r[0]+0x68cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x1u;}
if((!Z&&N==V)){W32(r[0]+0x68cu,r[3]);}
if((!Z&&N==V)){r[3]=R32(r[0]+0x690u);}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[3]=r[3]+0x1u;}
if((!Z&&N==V)){W32(r[0]+0x690u,r[3]);}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_a2458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x4000u;
r[3]=R32(r[0]+0x68cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x1u;}
if((!Z&&N==V)){W32(r[0]+0x68cu,r[3]);}
if((!Z&&N==V)){r[3]=R32(r[0]+0x690u);}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[3]=r[3]+0x1u;}
if((!Z&&N==V)){W32(r[0]+0x690u,r[3]);}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_a2484(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a248c;
L_a248c: return;
}
void f_a248c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a2490(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a2498;
L_a2498: r[0]=r[0]+0x4000u;
r[3]=R32(r[0]+0x684u);
W32(r[1],r[3]);
r[0]=R32(r[0]+0x688u);
return;
}
void f_a2498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x4000u;
r[3]=R32(r[0]+0x684u);
W32(r[1],r[3]);
r[0]=R32(r[0]+0x688u);
return;
}
void f_a24ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a24b4;
L_a24b4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[1]=r[0]+0x4000u;
r[4]=r[0];
r[3]=R32(r[1]+0x67cu);
r[6]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[0]);
r[14]=0xa24e4u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0xa24fcu;
calli(c,R32(r[9]+0xcu));
r[2]=(r[5]<<6);
r[1]=r[2]-(r[5]<<2);
r[12]=r[1]+0x4500u;
r[9]=r[12]+0x7cu;
r[1]=r[4];
r[2]=r[4]+r[9];
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x30u);
r[3]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_a24b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[1]=r[0]+0x4000u;
r[4]=r[0];
r[3]=R32(r[1]+0x67cu);
r[6]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[0]);
r[14]=0xa24e4u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0xa24fcu;
calli(c,R32(r[9]+0xcu));
r[2]=(r[5]<<6);
r[1]=r[2]-(r[5]<<2);
r[12]=r[1]+0x4500u;
r[9]=r[12]+0x7cu;
r[1]=r[4];
r[2]=r[4]+r[9];
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x30u);
r[3]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_a2528(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a2530;
L_a2530: return;
}
void f_a2530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_a2534(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[9]=R8(r[1]+0x2eu);
r[2]=R16(r[1]+0x2cu);
r[3]=0x15u;
r[12]=R32(r[1]+0x28u);
W16(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W8(r[13]+0x6u,r[9]);
r[14]=R32(r[1]+0x24u);
r[2]=R8(r[1]+0x2fu);
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x8u,r[14]);
W8(r[13]+0x7u,r[2]);
r[3]=R32(r[0]);
r[1]=r[13];
r[14]=0xa2580u;
calli(c,R32(r[3]+0x30u));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a2588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[1]=R32(r[0]+0xdfcu);
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a25d0;}
r[2]=0x0u;
r[3]=0x0u;
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0x23746573u;
W32(r[13]+0x4u,r[1]);
r[3]=R32(r[0]);
W32(r[13],r[2]);
r[1]=r[13];
r[2]=0x8u;
r[14]=0xa25d0u;
calli(c,R32(r[3]+0x24u));
L_a25d0: r[0]=r[4]+0x8u;
r[14]=0xa25d8u;f_52a8(c);
r[14]=r[4]+0xe20u;
r[3]=r[14]+0x8u;
r[9]=r[3]+0x4u;
r[2]=r[3]+0x8u;
r[0]=r[3]+0xcu;
r[12]=r[3]+0x10u;
r[1]=r[3]+0x14u;
r[5]=0x0u;
r[14]=r[4]+0xc10u;
W32(r[4]+0xe20u,r[5]);
W32(r[4]+0xe1cu,r[5]);
W32(r[4]+0xe18u,r[5]);
W32(r[4]+0xe08u,r[5]);
W32(r[4]+0xe04u,r[5]);
W32(r[4]+0xe24u,r[5]);
W32(r[4]+0xe28u,r[5]);
W32(r[3]+0x4u,r[5]);
W32(r[9]+0x4u,r[5]);
W32(r[2]+0x4u,r[5]);
W32(r[0]+0x4u,r[5]);
r[2]=0x1e0u;
W32(r[12]+0x4u,r[5]);
r[0]=r[14]+0x4u;
W32(r[1]+0x4u,r[5]);
r[1]=r[5];
r[14]=0xa2640u;h_memset(c);
r[12]=r[4]+0x1000u;
r[9]=~0x1u;
r[1]=0x1a4cu;
r[3]=r[4]+0x1a40u;
W32(r[12]+0xa48u,r[5]);
r[0]=r[9]+0x6u;
r[12]=r[3]+0xcu;
W32(r[4]+0xdfcu,r[9]);
W32(r[4]+0xe00u,r[0]);
r[2]=r[4]+0x1a00u;
r[9]=r[12]+0x4u;
r[0]=r[12]+0x8u;
W8(r[2]+0x44u,r[5]);
W32(r[4]+0xe14u,r[5]);
r[2]=r[12]+0xcu;
W32(r[4]+r[1],r[5]);
W32(r[12]+0x4u,r[5]);
r[1]=r[12]+0x10u;
W32(r[9]+0x4u,r[5]);
W32(r[0]+0x4u,r[5]);
r[9]=r[12]+0x14u;
r[0]=r[12]+0x18u;
W32(r[2]+0x4u,r[5]);
W32(r[1]+0x4u,r[5]);
W32(r[9]+0x4u,r[5]);
W32(r[0]+0x4u,r[5]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_a26b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf6af8u;
r[1]=0xa2748u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xa26fcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa4dcu;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2];
r[14]=0xa2718u;f_a2588(c);
r[2]=R32(r[13]+0x4u);
r[3]=~0x0u;
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x8u;
r[14]=0xa272cu;f_52a8(c);
r[0]=r[13]+0x8u;
r[14]=0xa2734u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a2748(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x10u);
r[6]=0x0u;
r[0]=r[5]+0x8u;
W32(r[13],r[8]);
W32(r[13]+0xcu,r[6]);
r[4]=~0x0u;
r[14]=0xa2768u;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[4]);
r[14]=0xa2774u;h__Unwind_SjLj_Resume(c);return;
}
void f_a2788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[1]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[2]=0xf6afeu;
r[3]=0xa28ccu;
r[0]=R32(r[1]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xa27ccu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x4u);
r[14]=0xfa4dcu;
r[1]=0xf7568u;
r[9]=~0x0u;
W32(r[12],r[14]);
r[14]=0x0u;
W32(r[12]+0x8u,r[9]);
W32(r[12]+0x4u,r[14]);
r[12]=R32(r[1]);
r[2]=R32(r[13]+0x4u);
r[3]=0xc14u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[2]+0xcu,r[0]);
W32(r[2]+0x10u,r[1]);
r[0]=R32(r[13]+0x4u);
r[2]=r[0]+r[3];
W32(r[0]+r[3],r[14]);
r[9]=r[2]+0x60u;
r[1]=r[2]+0xc0u;
r[3]=r[2]+0x120u;
W32(r[0]+0xc2cu,r[14]);
W32(r[0]+0xc44u,r[14]);
W32(r[0]+0xc5cu,r[14]);
W32(r[2]+0x60u,r[14]);
W32(r[9]+0x18u,r[14]);
W32(r[9]+0x30u,r[14]);
W32(r[9]+0x48u,r[14]);
W32(r[2]+0xc0u,r[14]);
r[9]=r[2]+0x180u;
W32(r[1]+0x18u,r[14]);
W32(r[1]+0x30u,r[14]);
W32(r[1]+0x48u,r[14]);
W32(r[2]+0x120u,r[14]);
W32(r[3]+0x18u,r[14]);
W32(r[3]+0x30u,r[14]);
W32(r[3]+0x48u,r[14]);
W32(r[2]+0x180u,r[14]);
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=~0x1u;
W32(r[9]+0x18u,r[14]);
W32(r[9]+0x30u,r[14]);
W32(r[0]+0xe24u,r[2]);
W32(r[0]+0xe28u,r[3]);
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[9]+0x48u,r[14]);
W32(r[0]+0xdfcu,r[1]);
W32(r[0]+0xe2cu,r[2]);
W32(r[0]+0xe30u,r[3]);
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0xe34u,r[2]);
W32(r[0]+0xe38u,r[3]);
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0xe3cu,r[2]);
W32(r[0]+0xe40u,r[3]);
r[3]=0x1u;
W32(r[13]+0xcu,r[3]);
r[14]=0xa28b0u;f_a2588(c);
r[0]=r[13]+0x8u;
r[14]=0xa28b8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a28cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]+0x4u);
r[11]=R32(r[13]+0x10u);
r[10]=0x0u;
r[0]=r[8]+0x8u;
W32(r[13],r[11]);
W32(r[13]+0xcu,r[10]);
r[14]=0xa28e8u;f_52a8(c);
r[5]=R32(r[13]+0x4u);
r[6]=0xfa548u;
r[4]=~0x0u;
r[0]=R32(r[13]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0xa2904u;h__Unwind_SjLj_Resume(c);return;
}
void f_a2920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[1]=r[0]+0x4600u;
r[3]=R8(r[1]+0x6cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2994;}
r[9]=r[0]+0x4000u;
r[2]=R32(r[9]+0x67cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2994;}
r[9]=r[0]+0x3000u;
r[12]=0x0u;
W32(r[13]+0xcu,r[12]);
r[2]=R32(r[9]+0x814u);
r[1]=0x0u;
r[14]=0x16u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[0]+0x3800u;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
if((!Z&&N==V)){r[3]=r[3]+0x14u;}
r[12]=R32(r[0]);
r[3]=R32(r[3]);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[14]);
W32(r[13]+0x8u,r[3]);
r[1]=r[13];
r[14]=0xa2994u;
calli(c,R32(r[12]+0x30u));
L_a2994: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a299c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a29a4;
L_a29a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x34u;
r[3]=0x10410cu;
r[6]=r[1];
r[10]=(r[1]<<2);
r[1]=(r[1]<<6);
r[5]=r[0];
r[0]=r[1]-(r[6]<<2);
r[2]=R16(r[3]);
r[4]=r[0]+0x4500u;
r[8]=r[4]+0x7cu;
r[12]=r[13];
r[4]=r[5]+r[8];
r[8]=0x0u;
W16(r[13]+0x2cu,r[2]);
W16(r[13],r[8]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[4];
W32(r[13]+0x24u,r[8]);
W32(r[13]+0x28u,r[8]);
W8(r[13]+0x2eu,r[8]);
r[14]=r[12];
W8(r[13]+0x2fu,r[8]);
W8(r[13]+0x30u,r[8]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[12];
{uint32_t t=r[11];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[11]+=16;}
r[11]=R32(r[14]+0x10u);
r[14]=r[4];
W8(r[12]+0x10u,r[11]);
r[12]=(r[6]<<5);
r[1]=r[10]+r[12];
r[0]=r[1]+0x4400u;
r[3]=r[0]+0xdcu;
r[2]=r[5]+r[3];
r[12]=r[2];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[9];
{uint32_t t=r[11];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[11]+=16;}
r[1]=R32(r[12]+0x10u);
W16(r[4]+0x2cu,r[6]);
W32(r[9]+0x10u,r[1]);
r[9]=r[5]+r[6];
r[2]=r[9]+0x4000u;
r[12]=R32(r[5]);
r[0]=R8(r[2]+0x4d4u);
r[3]=(uint32_t)(int8_t)r[0];
W32(r[4]+0x24u,r[3]);
r[14]=R8(r[2]+0x4d8u);
r[0]=r[5];
W8(r[4]+0x2fu,r[8]);
W8(r[4]+0x2eu,r[8]);
r[6]=(uint32_t)(int8_t)r[14];
W32(r[4]+0x28u,r[6]);
r[6]=R32(r[12]+0x24u);
r[14]=0xa2ab0u;
calli(c,R32(r[12]+0x20u));
r[1]=r[0];
r[0]=r[5];
{uint32_t t=r[6];r[14]=0xa2abcu;calli(c,t);}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0xa2accu;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[2]=r[4];}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[1]=r[5];}
if(!Z){r[14]=0xa2ae4u;}
if(!Z){calli(c,R32(r[9]+0x24u));}
r[0]=r[5]+0x3000u;
r[2]=R32(r[0]+0x818u);
r[3]=R32(r[0]+0x814u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2b04;}
L_a2af8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a2b04: r[14]=r[5]+0x4000u;
r[12]=R32(r[5]);
r[2]=R32(r[14]+0x4c8u);
r[0]=r[5];
r[9]=r[2]+0x1u;
W32(r[14]+0x4c8u,r[9]);
r[14]=0xa2b24u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[4]=r[5]+0x4400u;}
if(Z){r[4]=r[4]+0x9cu;}
if(Z){goto L_a2b50;}
r[4]=r[5]+0x4400u;
r[4]=r[4]+0x9cu;
r[3]=R32(r[3]);
r[1]=r[5];
r[2]=r[4];
r[14]=0xa2b50u;
calli(c,R32(r[3]+0x10u));
L_a2b50: r[0]=r[5]+0x11c0u;
r[0]=r[0]+0x3cu;
r[1]=r[4];
r[2]=0xd0u;
r[14]=0xa2b64u;f_a8c48(c);
goto L_a2af8;
}
void f_a29a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x34u;
r[3]=0x10410cu;
r[6]=r[1];
r[10]=(r[1]<<2);
r[1]=(r[1]<<6);
r[5]=r[0];
r[0]=r[1]-(r[6]<<2);
r[2]=R16(r[3]);
r[4]=r[0]+0x4500u;
r[8]=r[4]+0x7cu;
r[12]=r[13];
r[4]=r[5]+r[8];
r[8]=0x0u;
W16(r[13]+0x2cu,r[2]);
W16(r[13],r[8]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[4];
W32(r[13]+0x24u,r[8]);
W32(r[13]+0x28u,r[8]);
W8(r[13]+0x2eu,r[8]);
r[14]=r[12];
W8(r[13]+0x2fu,r[8]);
W8(r[13]+0x30u,r[8]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[12];
{uint32_t t=r[11];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[11]+=16;}
r[11]=R32(r[14]+0x10u);
r[14]=r[4];
W8(r[12]+0x10u,r[11]);
r[12]=(r[6]<<5);
r[1]=r[10]+r[12];
r[0]=r[1]+0x4400u;
r[3]=r[0]+0xdcu;
r[2]=r[5]+r[3];
r[12]=r[2];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[11]=r[9];
{uint32_t t=r[11];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[11]+=16;}
r[1]=R32(r[12]+0x10u);
W16(r[4]+0x2cu,r[6]);
W32(r[9]+0x10u,r[1]);
r[9]=r[5]+r[6];
r[2]=r[9]+0x4000u;
r[12]=R32(r[5]);
r[0]=R8(r[2]+0x4d4u);
r[3]=(uint32_t)(int8_t)r[0];
W32(r[4]+0x24u,r[3]);
r[14]=R8(r[2]+0x4d8u);
r[0]=r[5];
W8(r[4]+0x2fu,r[8]);
W8(r[4]+0x2eu,r[8]);
r[6]=(uint32_t)(int8_t)r[14];
W32(r[4]+0x28u,r[6]);
r[6]=R32(r[12]+0x24u);
r[14]=0xa2ab0u;
calli(c,R32(r[12]+0x20u));
r[1]=r[0];
r[0]=r[5];
{uint32_t t=r[6];r[14]=0xa2abcu;calli(c,t);}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0xa2accu;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[2]=r[4];}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[1]=r[5];}
if(!Z){r[14]=0xa2ae4u;}
if(!Z){calli(c,R32(r[9]+0x24u));}
r[0]=r[5]+0x3000u;
r[2]=R32(r[0]+0x818u);
r[3]=R32(r[0]+0x814u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2b04;}
L_a2af8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a2b04: r[14]=r[5]+0x4000u;
r[12]=R32(r[5]);
r[2]=R32(r[14]+0x4c8u);
r[0]=r[5];
r[9]=r[2]+0x1u;
W32(r[14]+0x4c8u,r[9]);
r[14]=0xa2b24u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[4]=r[5]+0x4400u;}
if(Z){r[4]=r[4]+0x9cu;}
if(Z){goto L_a2b50;}
r[4]=r[5]+0x4400u;
r[4]=r[4]+0x9cu;
r[3]=R32(r[3]);
r[1]=r[5];
r[2]=r[4];
r[14]=0xa2b50u;
calli(c,R32(r[3]+0x10u));
L_a2b50: r[0]=r[5]+0x11c0u;
r[0]=r[0]+0x3cu;
r[1]=r[4];
r[2]=0xd0u;
r[14]=0xa2b64u;f_a8c48(c);
goto L_a2af8;
}
void f_a2b6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x18u;
r[3]=r[0]+0x4000u;
r[5]=r[0];
r[2]=R32(r[3]+0x460u);
r[4]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a2c38;}
r[3]=R32(r[3]+0x488u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2c40;}
L_a2b9c: r[14]=0x0u;
r[0]=r[4];
W32(r[13],r[14]);
r[14]=0xa2bacu;f_6843c(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[13];
r[14]=0xa2bbcu;h_memcpy(c);
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2ccc;}
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e58;}
r[2]=R32(r[5]+0x2e4u);
r[12]=R32(r[5]+0x2e8u);
r[9]=r[2];
r[4]=r[12];
L_a2be0: {uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2c7c;}
L_a2be8: r[9]=r[12]-r[2];
r[2]=0xaaaaaaabu;
r[1]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[1]*r[2];
{uint32_t x=r[3],y=0x1du,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a2c58;}
r[0]=R32(r[5]+0x2ecu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2c38;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2c30;}
r[14]=r[13];
r[4]=r[12];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
r[4]=R32(r[5]+0x2e8u);
L_a2c30: r[1]=r[4]+0x18u;
W32(r[5]+0x2e8u,r[1]);
L_a2c38: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_a2c40: r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2b9c;}
{uint32_t x=r[3],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a2c38;}
goto L_a2b9c;
L_a2c58: r[14]=r[13];
r[9]=r[12]-0x18u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
goto L_a2c38;
L_a2c74: r[2]=r[4];
L_a2c78: r[12]=r[2];
L_a2c7c: r[2]=R32(r[5]+0x2ecu);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[12];}
if(Z){goto L_a2be8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2cb8;}
r[0]=0x104110u;
r[4]=r[12];
r[14]=r[0];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
r[9]=R32(r[5]+0x2e4u);
r[4]=R32(r[5]+0x2e8u);
L_a2cb8: r[12]=r[4]+0x18u;
r[2]=r[9];
r[4]=r[4]+0x18u;
W32(r[5]+0x2e8u,r[12]);
goto L_a2be8;
L_a2ccc: r[9]=R32(r[5]+0x2e4u);
r[4]=R32(r[5]+0x2e8u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2c74;}
r[12]=r[9]+0x18u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fe8;}
r[0]=R32(r[9]+0x18u);
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[3]=r[4]-r[12];
r[1]=r[3]-0x18u;
r[2]=0xaaaaaabu;
r[0]=(r[1]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a2db0;}
r[12]=r[12]+0x18u;
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2db0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2da0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2d90;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2d80;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2d70;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2d60;}
r[12]=r[12]+0x18u;
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2d60: r[12]=r[12]+0x18u;
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2d70: r[12]=r[12]+0x18u;
r[0]=R32(r[12]);
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2d80: r[12]=r[12]+0x18u;
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2d90: r[12]=r[12]+0x18u;
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2da0: r[12]=r[12]+0x18u;
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
L_a2db0: r[12]=r[12]+0x18u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[12];
if(Z){goto L_a2fe8;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[0]=R32(r[1]+0x18u);
r[12]=r[12]+0x18u;
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[3]=R32(r[1]+0x30u);
r[12]=r[1]+0x30u;
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[2]=R32(r[1]+0x48u);
r[12]=r[1]+0x48u;
{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[0]=R32(r[1]+0x60u);
r[12]=r[1]+0x60u;
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[3]=R32(r[1]+0x78u);
r[12]=r[1]+0x78u;
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[2]=R32(r[1]+0x90u);
r[12]=r[1]+0x90u;
{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2e3c;}
r[0]=R32(r[1]+0xa8u);
r[12]=r[1]+0xa8u;
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a2db0;}
L_a2e3c: r[14]=r[13];
r[4]=r[12];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
goto L_a2c38;
L_a2e58: r[2]=R32(r[5]+0x2e4u);
r[12]=R32(r[5]+0x2e8u);
r[9]=r[2];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[12];
if(Z){goto L_a2c78;}
r[14]=r[2]+0x18u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2be0;}
r[0]=R32(r[2]+0x18u);
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[1]=r[12]-r[14];
r[3]=r[1]-0x18u;
r[0]=0xaaaaaabu;
r[1]=(r[3]>>3);
r[3]=r[1]*r[0];
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a2f44;}
r[1]=R32(r[2]+0x30u);
r[14]=r[2]+0x30u;
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2f44;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2f34;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2f24;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2f14;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2f04;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2ef4;}
r[3]=R32(r[2]+0x48u);
r[14]=r[2]+0x48u;
{uint32_t x=r[3],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2ef4: r[14]=r[14]+0x18u;
r[0]=R32(r[14]);
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2f04: r[14]=r[14]+0x18u;
r[1]=R32(r[14]);
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2f14: r[14]=r[14]+0x18u;
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2f24: r[14]=r[14]+0x18u;
r[0]=R32(r[14]);
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2f34: r[14]=r[14]+0x18u;
r[1]=R32(r[14]);
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
L_a2f44: r[14]=r[14]+0x18u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(Z){goto L_a2be0;}
r[1]=R32(r[14]);
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[0]=R32(r[3]+0x18u);
r[14]=r[14]+0x18u;
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[1]=R32(r[3]+0x30u);
r[14]=r[3]+0x30u;
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[0]=R32(r[3]+0x48u);
r[14]=r[3]+0x48u;
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[1]=R32(r[3]+0x60u);
r[14]=r[3]+0x60u;
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[0]=R32(r[3]+0x78u);
r[14]=r[3]+0x78u;
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[1]=R32(r[3]+0x90u);
r[14]=r[3]+0x90u;
{uint32_t x=r[1],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2fd0;}
r[14]=r[3]+0xa8u;
r[3]=R32(r[3]+0xa8u);
{uint32_t x=r[3],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a2f44;}
L_a2fd0: r[12]=r[13];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);}
goto L_a2c38;
L_a2fe8: r[2]=r[9];
goto L_a2be0;
}
void f_a2ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf6b0au;
r[1]=0xa3094u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xa3040u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa4dcu;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2];
r[14]=0xa305cu;f_a2588(c);
r[2]=R32(r[13]+0x4u);
r[3]=~0x0u;
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x8u;
r[14]=0xa3070u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xa3078u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0xa3080u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a3094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x10u);
r[6]=0x0u;
r[0]=r[5]+0x8u;
W32(r[13],r[8]);
W32(r[13]+0xcu,r[6]);
r[4]=~0x0u;
r[14]=0xa30b4u;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[4]);
r[14]=0xa30c0u;h__Unwind_SjLj_Resume(c);return;
}
void f_a30d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xa3228u;
r[9]=0xf6b10u;
r[12]=R32(r[3]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa311cu;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0xcu);
r[1]=~0x0u;
r[0]=r[14];
r[2]=R32(r[14]);
r[3]=R32(r[2]+0x18u);
W32(r[13]+0x1cu,r[1]);
{uint32_t t=r[3];r[14]=0xa3138u;calli(c,t);}
r[0]=0xf7568u;
r[1]=0xfe774u;
r[9]=0xfe774u;
r[12]=~0x0u;
r[3]=R32(r[0]);
W32(r[9],r[12]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[1]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=0xfe770u;
r[3]=R32(r[3]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if(Z){goto L_a31a0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3194;}
r[14]=0x1u;
W32(r[13]+0x1cu,r[14]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa3184u;f_52a8(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[1]);
r[14]=0xa3194u;f_52a8(c);
L_a3194: r[2]=0xfe770u;
r[0]=0xfe774u;
W32(r[2],r[0]);
L_a31a0: r[12]=0xfe770u;
r[9]=~0x0u;
r[1]=0xc02705d1u;
r[2]=0x124fc2u;
r[0]=R32(r[12]);
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x1cu,r[9]);
r[14]=0xa31c0u;f_a8c88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_a3208;}
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[9]+0x794u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[9];}
if(!Z){r[0]=0x1u;}
if(!Z){W32(r[2]+0x794u,r[0]);}
W32(r[13]+0x10u,r[0]);
L_a31e8: r[0]=r[13]+0x18u;
r[14]=0xa31f0u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a3208: r[14]=R32(r[13]+0xcu);
r[0]=r[14];
r[1]=R32(r[14]);
r[14]=0xa321cu;
calli(c,R32(r[1]+0x18u));
r[3]=R32(r[13]);
W32(r[13]+0x10u,r[3]);
goto L_a31e8;
}
void f_a3228(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x14u);
r[5]=0x0u;
W32(r[13]+0x4u,r[6]);
W32(r[13]+0x1cu,r[5]);
r[4]=~0x0u;
r[14]=0xa3244u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x1cu,r[4]);
r[14]=0xa3250u;h__Unwind_SjLj_Resume(c);return;
}
void f_a3270(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=0xfa4a8u;
r[3]=0xfe768u;
r[9]=r[0]+0x8u;
r[2]=0x0u;
r[1]=r[9]+0x780u;
W32(r[0]+0x4u,r[2]);
W32(r[0],r[12]);
W32(r[0]+0x788u,r[9]);
W32(r[0]+0x78cu,r[9]);
W32(r[0]+0x790u,r[1]);
W32(r[0]+0x794u,r[2]);
W32(r[3],r[0]);
return;
}
void f_a32b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a32b8;
L_a32b8: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x18u;
r[4]=r[0];
r[0]=r[0]+0x1000u;
r[2]=R32(r[0]+0x1f0u);
r[3]=R32(r[0]+0x1f4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_a33c4;}
r[12]=R32(r[4]+0x2e4u);
r[3]=R32(r[4]+0x2e8u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a33cc;}
r[5]=r[3]-r[12];
r[2]=(uint32_t)((int32_t)r[5]>>3);
r[5]=0xaaaaaaabu;
r[1]=r[2]*r[5];
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x2e8u,r[12]);}
if(Z){r[3]=r[12];}
if(Z){goto L_a33b8;}
r[14]=(r[2]<<3);
r[1]=r[12]+0x18u;
r[2]=r[14]-0x18u;
r[0]=r[12];
r[14]=0xa3324u;h_memmove(c);
r[3]=R32(r[4]+0x2e4u);
r[12]=R32(r[4]+0x2e8u);
r[14]=r[3];
r[2]=r[12]-r[3];
r[9]=(uint32_t)((int32_t)r[2]>>3);
r[2]=r[9]*r[5];
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(N){goto L_a33b8;}
{uint32_t x=r[1],y=0x1eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a33b8;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=(r[1]<<5);}
if((!Z&&N==V)){r[9]=r[3]-(r[1]<<3);}
if((!Z&&N==V)){goto L_a33ac;}
r[0]=(r[1]<<5);
r[9]=r[0]-(r[1]<<3);
r[3]=r[9]+r[3];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a33ac;}
L_a3370: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a339c;}
r[14]=r[13];
r[5]=0x0u;
W32(r[13],r[5]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);}
r[14]=R32(r[4]+0x2e4u);
L_a339c: r[12]=r[12]+0x18u;
r[3]=r[9]+r[14];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3370;}
L_a33ac: r[3]=r[14];
r[12]=r[9]+r[14];
W32(r[4]+0x2e8u,r[12]);
L_a33b8: {uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3];}
if(Z){goto L_a33cc;}
L_a33c4: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_a33cc: r[0]=0x104110u;
goto L_a33c4;
}
void f_a32b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x18u;
r[4]=r[0];
r[0]=r[0]+0x1000u;
r[2]=R32(r[0]+0x1f0u);
r[3]=R32(r[0]+0x1f4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_a33c4;}
r[12]=R32(r[4]+0x2e4u);
r[3]=R32(r[4]+0x2e8u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a33cc;}
r[5]=r[3]-r[12];
r[2]=(uint32_t)((int32_t)r[5]>>3);
r[5]=0xaaaaaaabu;
r[1]=r[2]*r[5];
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x2e8u,r[12]);}
if(Z){r[3]=r[12];}
if(Z){goto L_a33b8;}
r[14]=(r[2]<<3);
r[1]=r[12]+0x18u;
r[2]=r[14]-0x18u;
r[0]=r[12];
r[14]=0xa3324u;h_memmove(c);
r[3]=R32(r[4]+0x2e4u);
r[12]=R32(r[4]+0x2e8u);
r[14]=r[3];
r[2]=r[12]-r[3];
r[9]=(uint32_t)((int32_t)r[2]>>3);
r[2]=r[9]*r[5];
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(N){goto L_a33b8;}
{uint32_t x=r[1],y=0x1eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a33b8;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=(r[1]<<5);}
if((!Z&&N==V)){r[9]=r[3]-(r[1]<<3);}
if((!Z&&N==V)){goto L_a33ac;}
r[0]=(r[1]<<5);
r[9]=r[0]-(r[1]<<3);
r[3]=r[9]+r[3];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a33ac;}
L_a3370: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a339c;}
r[14]=r[13];
r[5]=0x0u;
W32(r[13],r[5]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);}
r[14]=R32(r[4]+0x2e4u);
L_a339c: r[12]=r[12]+0x18u;
r[3]=r[9]+r[14];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3370;}
L_a33ac: r[3]=r[14];
r[12]=r[9]+r[14];
W32(r[4]+0x2e8u,r[12]);
L_a33b8: {uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3];}
if(Z){goto L_a33cc;}
L_a33c4: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_a33cc: r[0]=0x104110u;
goto L_a33c4;
}
void f_a33dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf6b16u;
r[1]=0xa34acu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xa3420u;h__Unwind_SjLj_Register(c);
r[0]=0xfe76cu;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3468;}
L_a3430: r[9]=R32(r[13]+0x4u);
r[0]=r[13]+0xcu;
r[12]=R32(r[9]+0x794u);
r[14]=R32(r[9]+0x788u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x0u;}
W32(r[9]+0x78cu,r[14]);
if((!Z&&N==V)){W32(r[9]+0x794u,r[3]);}
r[14]=0xa3454u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a3468: r[14]=0xfe770u;
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){goto L_a3430;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x10u,r[3]);
r[14]=0xa348cu;f_52a8(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[2]);
r[14]=0xa349cu;f_52a8(c);
r[0]=0xfe770u;
r[1]=0x0u;
W32(r[0],r[1]);
goto L_a3430;
}
void f_a34ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x8u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x10u,r[5]);
r[4]=~0x0u;
r[14]=0xa34c8u;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[4]);
r[14]=0xa34d4u;h__Unwind_SjLj_Resume(c);return;
}
void f_a34e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x130u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[6]=r[0];
if((N!=V)){goto L_a36e8;}
r[5]=R32(r[0]+0x788u);
r[3]=(r[8]<<8);
r[9]=r[13]+0xf0u;
r[1]=r[3]-(r[8]<<4);
r[10]=r[5]+r[1];
r[0]=r[10]+0x10u;
r[12]=r[0];
r[14]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
L_a3528: r[4]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[4]=R32(r[6]+0x78cu);
r[2]=r[4]-0xf0u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a35a0;}
r[12]=r[4]-r[5];
r[4]=0xeeeeeeefu;
r[14]=(uint32_t)((int32_t)r[12]>>4);
r[3]=r[8]+0x1u;
r[2]=r[14]*r[4];
r[9]=(r[3]<<8);
r[0]=r[2]-r[8];
r[1]=r[9]-(r[3]<<4);
r[3]=(r[0]<<8);
r[1]=r[5]+r[1];
r[9]=r[3]-(r[0]<<4);
r[2]=r[9]-0xf0u;
r[0]=r[10];
r[14]=0xa3598u;h_memmove(c);
r[4]=R32(r[6]+0x78cu);
r[5]=R32(r[6]+0x788u);
L_a35a0: r[1]=r[4]-r[5];
r[9]=0xeeeeeeefu;
r[3]=(uint32_t)((int32_t)r[1]>>4);
r[12]=0x1u;
r[14]=r[12]+r[12];
r[1]=r[3]*r[9];
r[0]=0x0u;
r[2]=r[14]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W8(r[13]+0x44u,r[0]);
W8(r[13]+0x48u,r[0]);
W8(r[13]+0x45u,r[0]);
W8(r[13]+0x49u,r[12]);
W8(r[13]+0x46u,r[0]);
W8(r[13]+0x4au,r[14]);
W8(r[13]+0x47u,r[0]);
W8(r[13]+0x4bu,r[2]);
W16(r[13]+0x50u,r[0]);
W16(r[13]+0x74u,r[0]);
W16(r[13]+0x98u,r[0]);
W16(r[13]+0xbcu,r[0]);
if(N){goto L_a3600;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a3638;}
L_a3600: r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa3610u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a362c;}
r[12]=R32(r[3]);
r[1]=r[6];
r[2]=r[13]+0xf0u;
r[14]=0xa362cu;
calli(c,R32(r[12]+0x10u));
L_a362c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a3638: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=(r[3]<<8);}
if((!Z&&N==V)){r[8]=r[2]-(r[3]<<4);}
if((!Z&&N==V)){goto L_a36dc;}
r[2]=(r[3]<<8);
r[8]=r[2]-(r[3]<<4);
r[0]=r[5]+r[8];
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a36dc;}
L_a365c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a36cc;}
r[2]=0x0u;
r[3]=0x0u;
r[9]=r[13]+0x30u;
W32(r[13]+0xe8u,r[2]);
W32(r[13]+0xecu,r[3]);
W32(r[13]+0xe0u,r[2]);
W32(r[13]+0xe4u,r[3]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[3]);
r[2]=0xc02705d1u;
r[3]=0x124fc2u;
r[14]=0x1u;
r[1]=0x0u;
r[12]=0x2u;
r[5]=r[14]-0x2u;
W16(r[9]-0x20u,r[1]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[4];
r[1]=r[13];
r[2]=0xf0u;
W32(r[13]+0x34u,r[5]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x38u,r[12]);
r[14]=0xa36c8u;h_memcpy(c);
r[5]=R32(r[6]+0x788u);
L_a36cc: r[4]=r[4]+0xf0u;
r[3]=r[8]+r[5];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a365c;}
L_a36dc: r[0]=r[8]+r[5];
W32(r[6]+0x78cu,r[0]);
goto L_a3600;
L_a36e8: r[5]=R32(r[0]+0x788u);
r[10]=(r[8]<<8);
r[4]=r[13]+0xf0u;
r[9]=r[10]-(r[8]<<4);
r[10]=r[5]+r[9];
r[14]=r[10]+0x10u;
r[12]=r[14];
r[14]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
goto L_a3528;
}
void f_a371c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t t=r[13]-8;W32(t+0,r[10]);W32(t+4,r[11]);r[13]-=8;}
r[3]=R32(r[0]);
r[5]=r[0];
r[14]=0xa3738u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3760;}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0xa3750u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3760;}
L_a3758: {uint32_t t=r[13];r[13]+=8;r[10]=R32(t+0);r[11]=R32(t+4);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_a3760: r[14]=0xa3764u;f_eaf7c(c);
r[4]=0x0u;
r[10]=r[0];
r[11]=r[1];
L_a3770: r[1]=R32(r[5]+0x788u);
r[9]=R32(r[5]+0x78cu);
r[2]=0xeeeeeeefu;
r[0]=r[9]-r[1];
r[3]=(uint32_t)((int32_t)r[0]>>4);
r[12]=r[3]*r[2];
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a3758;}
r[9]=(r[4]<<8);
r[0]=r[9]-(r[4]<<4);
r[3]=r[0]+r[1];
r[0]=r[10];
r[2]=r[3]+0xe0u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[11];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]-r[3]-!C;
r[14]=0xa37b8u;f_eaee8(c);
r[2]=0xbb7u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[4]+0x1u;}
if((Z||N!=V)){goto L_a3770;}
r[0]=r[5];
r[1]=r[4];
r[14]=0xa37d4u;f_a34e8(c);
goto L_a3770;
}
void f_a37e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xf8u;
r[3]=R32(r[0]);
r[8]=r[0];
r[10]=r[1];
r[11]=r[2];
r[14]=0xa3808u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3834;}
r[1]=R32(r[8]);
r[0]=r[8];
r[14]=0xa3820u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3834;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a3834: r[14]=0xa3838u;f_eaf7c(c);
r[9]=R32(r[8]+0x78cu);
r[5]=R32(r[8]+0x788u);
r[14]=0xeeeeeeefu;
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=r[9]-r[5];
r[3]=(uint32_t)((int32_t)r[1]>>4);
r[9]=r[3]*r[14];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a3ae4;}
r[1]=r[10]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[6]=R32(r[5]+0x8u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0xcu);}
if(Z){{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[6]=0x0u;}
if(Z){goto L_a3a7c;}
r[0]=r[5]+0xf0u;
r[5]=r[9]-0x1u;
{uint32_t x=r[5],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[6]=0x0u;
if(Z){goto L_a3984;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3c90;}
L_a38ac: {uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3984;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3968;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a394c;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3930;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3914;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a38f8;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3cf4;}
L_a38f8: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d18;}
L_a3914: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d30;}
L_a3930: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d48;}
L_a394c: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d60;}
L_a3968: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3a74;}
L_a3984: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[6];
if(Z){goto L_a3ae4;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[12]=r[0]+0xf0u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3c44;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x1u;
r[0]=r[12]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3c68;}
L_a39cc: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x2u;
r[0]=r[12]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3c9c;}
L_a39e8: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x3u;
r[0]=r[12]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3ce8;}
L_a3a04: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x4u;
r[0]=r[12]+0x3c0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d24;}
L_a3a20: r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x5u;
r[0]=r[12]+0x4b0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d3c;}
L_a3a3c: r[3]=R32(r[12]+0x4b8u);
r[4]=R32(r[12]+0x4bcu);
r[5]=r[0];
r[6]=r[14]+0x6u;
r[0]=r[12]+0x5a0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3d54;}
L_a3a58: r[3]=R32(r[12]+0x5a8u);
r[4]=R32(r[12]+0x5acu);
r[5]=r[0];
r[6]=r[14]+0x7u;
r[0]=r[12]+0x690u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3984;}
L_a3a74: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3984;}
L_a3a7c: r[0]=r[5]+0x10u;
r[1]=r[10]+0x10u;
r[2]=0x40u;
r[14]=0xa3a8cu;h_memcmp(c);
r[4]=r[10]+0x10u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3cc4;}
L_a3a98: r[0]=r[5];
r[1]=r[10];
r[2]=0xe0u;
r[14]=0xa3aa8u;h_memcpy(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0xe0u,r[0]);
W32(r[5]+0xe4u,r[1]);
r[5]=0x1u;
L_a3ab8: r[3]=R32(r[8]);
r[0]=r[8];
r[14]=0xa3ac8u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3b00;}
L_a3ad0: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_a371c(c); return;
L_a3ae4: r[3]=R32(r[8]);
r[0]=r[8];
r[14]=0xa3af4u;
calli(c,R32(r[3]+0x1cu));
r[5]=0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3ad0;}
L_a3b00: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3ad0;}
r[4]=R32(r[8]+0x78cu);
r[9]=R32(r[8]+0x788u);
r[2]=0xeeeeeeefu;
r[1]=r[4];
r[3]=r[4]-r[9];
r[12]=(uint32_t)((int32_t)r[3]>>4);
r[9]=r[12]*r[2];
{uint32_t x=r[9],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a3ad0;}
r[2]=R32(r[10]+0x3cu);
r[12]=R32(r[10]+0x38u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a3ad0;}
r[14]=R32(r[8]+0x790u);
r[12]=0x2u;
r[3]=0x3u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x4cu,r[5]);
W8(r[13]+0x50u,r[5]);
W8(r[13]+0x4du,r[5]);
W8(r[13]+0x51u,r[0]);
W8(r[13]+0x4eu,r[5]);
W8(r[13]+0x52u,r[12]);
W8(r[13]+0x4fu,r[5]);
W8(r[13]+0x53u,r[3]);
W16(r[13]+0x58u,r[5]);
W16(r[13]+0x7cu,r[5]);
W16(r[13]+0xa0u,r[5]);
W16(r[13]+0xc4u,r[5]);
if(Z){goto L_a3bf0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3be4;}
r[2]=0x0u;
r[3]=0x0u;
r[1]=~0x0u;
W32(r[13]+0xf0u,r[2]);
W32(r[13]+0xf4u,r[3]);
W32(r[13]+0xe8u,r[2]);
W32(r[13]+0xecu,r[3]);
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[3]);
r[2]=0xc02705d1u;
r[3]=0x124fc2u;
W32(r[13]+0x44u,r[0]);
W32(r[13]+0x3cu,r[1]);
r[0]=r[4];
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[3]);
r[1]=r[13]+0x8u;
r[2]=0xf0u;
W16(r[13]+0x18u,r[5]);
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x40u,r[12]);
r[14]=0xa3be0u;h_memcpy(c);
r[1]=R32(r[8]+0x78cu);
L_a3be4: r[4]=r[1];
r[0]=r[1]+0xf0u;
W32(r[8]+0x78cu,r[0]);
L_a3bf0: r[1]=r[10];
r[0]=r[4];
r[2]=0xe0u;
r[14]=0xa3c00u;h_memcpy(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[12]=R32(r[8]);
W32(r[4]+0xe0u,r[0]);
W32(r[4]+0xe4u,r[1]);
{uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[8];
W32(r[4]+0xe8u,r[2]);
W32(r[4]+0xecu,r[3]);
r[14]=0xa3c28u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[1]=r[8];}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[2]=r[4]+0x10u;}
if(!Z){r[14]=0xa3c40u;}
if(!Z){calli(c,R32(r[9]+0xcu));}
goto L_a3ad0;
L_a3c44: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3a7c;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x1u;
r[0]=r[12]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a39cc;}
L_a3c68: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3a7c;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x2u;
r[0]=r[12]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a39e8;}
goto L_a3c9c;
L_a3c90: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a38ac;}
goto L_a3a7c;
L_a3c9c: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3a7c;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[14]+0x3u;
r[0]=r[12]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3a04;}
goto L_a3ce8;
L_a3cc4: r[2]=R32(r[10]+0x3cu);
r[0]=R32(r[10]+0x38u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a3d6c;}
r[0]=r[8];
r[1]=r[6];
r[14]=0xa3ce0u;f_a34e8(c);
r[5]=0x1u;
goto L_a3ab8;
L_a3ce8: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3a04;}
goto L_a3a7c;
L_a3cf4: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3a7c;}
r[3]=r[0]+0x8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[0];
r[6]=r[6]+0x1u;
r[0]=r[0]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3914;}
L_a3d18: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3914;}
goto L_a3a7c;
L_a3d24: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3a20;}
goto L_a3a7c;
L_a3d30: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3930;}
goto L_a3a7c;
L_a3d3c: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3a3c;}
goto L_a3a7c;
L_a3d48: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a394c;}
goto L_a3a7c;
L_a3d54: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3a58;}
goto L_a3a7c;
L_a3d60: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3968;}
goto L_a3a7c;
L_a3d6c: r[12]=R32(r[8]);
r[0]=r[8];
r[14]=0xa3d7cu;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[1]=r[8];}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[2]=r[4];}
if(!Z){r[14]=0xa3d94u;}
if(!Z){calli(c,R32(r[9]+0x14u));}
goto L_a3a98;
}
void f_a3da4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[3]=r[0]+0x4400u;
r[3]=r[3]+0x90u;
r[4]=r[0];
r[12]=R32(r[1]+0x8u);
r[0]=R32(r[3]+0x4u);
r[5]=r[1];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3df4;}
L_a3dd4: r[12]=0xfe768u;
r[0]=R32(r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3e84;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_a37e0(c); return;
L_a3df4: r[0]=R32(r[1]+0xcu);
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3dd4;}
r[14]=0xa3e08u;f_eaf7c(c);
r[10]=r[4]+0x3000u;
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R32(r[10]+0x834u);
{uint32_t x=r[1],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a3e90;}
L_a3e1c: r[0]=R32(r[10]+0x834u);
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a406c;}
L_a3e28: r[3]=R32(r[10]+0x834u);
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a3fdc;}
L_a3e34: r[0]=R32(r[10]+0x834u);
{uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a3f4c;}
L_a3e40: r[0]=r[4]+0x4400u;
r[0]=r[0]+0x9cu;
r[1]=r[5]+0x10u;
r[2]=0x40u;
r[14]=0xa3e54u;h_memcmp(c);
r[6]=r[5]+0x10u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a3f20;}
L_a3e60: r[14]=r[4]+0x4400u;
r[2]=0xe0u;
r[0]=r[14]+0x8cu;
r[1]=r[5];
r[14]=0xa3e74u;h_memcpy(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=r[4]+0x4500u;
r[12]=r[9]+0x70u;
{uint32_t t=r[12]-4;W32(t+0,r[2]);W32(t+4,r[3]);}
L_a3e84: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a3e90: r[6]=r[4]+0x4400u;
r[6]=r[6]+0xdcu;
r[0]=r[5]+0x50u;
r[1]=r[6];
r[2]=0x24u;
r[14]=0xa3ea8u;h_memcmp(c);
r[11]=r[5]+0x50u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3e1c;}
r[14]=r[11];
r[8]=r[4]+0x4500u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[8]+0x7cu;
r[12]=r[8];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=r[11];
r[9]=R32(r[14]+0x10u);
r[0]=r[6];
r[2]=0x24u;
W32(r[12]+0x10u,r[9]);
r[14]=0xa3ef4u;h_memcpy(c);
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa3f04u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[3]);}
if(!Z){r[2]=r[8];}
if(!Z){r[14]=0xa3f1cu;}
if(!Z){calli(c,R32(r[3]+0x28u));}
goto L_a3e1c;
L_a3f20: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa3f30u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[3]);}
if(!Z){r[2]=r[6];}
if(!Z){r[14]=0xa3f48u;}
if(!Z){calli(c,R32(r[3]+0x10u));}
goto L_a3e60;
L_a3f4c: r[3]=r[4]+0x4500u;
r[6]=r[3]+0x48u;
r[0]=r[5]+0xbcu;
r[1]=r[6];
r[2]=0x24u;
r[14]=0xa3f64u;h_memcmp(c);
r[10]=r[5]+0xbcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3e40;}
r[14]=r[10];
r[8]=r[4]+0x4600u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[8]+0x30u;
r[12]=r[8];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=r[10];
r[2]=R32(r[14]+0x10u);
r[0]=r[6];
W32(r[12]+0x10u,r[2]);
r[2]=0x24u;
r[14]=0xa3fb0u;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa3fc0u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[1]=r[4];}
if(!Z){r[6]=R32(r[6]);}
if(!Z){r[2]=r[8];}
if(!Z){r[14]=0xa3fd8u;}
if(!Z){calli(c,R32(r[6]+0x28u));}
goto L_a3e40;
L_a3fdc: r[6]=r[4]+0x4500u;
r[6]=r[6]+0x24u;
r[0]=r[5]+0x98u;
r[1]=r[6];
r[2]=0x24u;
r[14]=0xa3ff4u;h_memcmp(c);
r[11]=r[5]+0x98u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3e34;}
r[14]=r[11];
r[8]=r[4]+0x4500u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[8]+0xf4u;
r[12]=r[8];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=r[11];
r[2]=R32(r[14]+0x10u);
r[0]=r[6];
W32(r[12]+0x10u,r[2]);
r[2]=0x24u;
r[14]=0xa4040u;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa4050u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[1]=r[4];}
if(!Z){r[12]=R32(r[12]);}
if(!Z){r[2]=r[8];}
if(!Z){r[14]=0xa4068u;}
if(!Z){calli(c,R32(r[12]+0x28u));}
goto L_a3e34;
L_a406c: r[0]=r[5]+0x74u;
r[1]=r[4]+0x4500u;
r[2]=0x24u;
r[14]=0xa407cu;h_memcmp(c);
r[8]=r[5]+0x74u;
r[11]=r[4]+0x4500u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3e28;}
r[14]=r[8];
r[0]=r[4]+0x4500u;
r[6]=r[0]+0xb8u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[6];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=r[8];
r[2]=R32(r[14]+0x10u);
r[0]=r[11];
W32(r[12]+0x10u,r[2]);
r[2]=0x24u;
r[14]=0xa40ccu;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa40dcu;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[3]);}
if(!Z){r[2]=r[6];}
if(!Z){r[14]=0xa40f4u;}
if(!Z){calli(c,R32(r[3]+0x28u));}
goto L_a3e28;
}
void f_a40fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xcu;
r[4]=r[0];
L_a410c: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa411cu;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4180;}
L_a4124: r[3]=0xf7568u;
r[0]=0xfe770u;
r[1]=r[13]+0x8u;
r[3]=R32(r[3]);
r[0]=R32(r[0]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=r[13];
r[14]=0xa4148u;f_a8e5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_a4180;}
r[9]=R32(r[13]+0x8u);
{uint32_t x=r[9],y=0xe0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a410c;}
r[0]=r[4];
r[2]=r[13];
r[14]=0xa4168u;f_a37e0(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa4178u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4124;}
L_a4180: r[0]=r[4];
r[14]=0xa4188u;f_a371c(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_a4198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a41a0;
L_a41a0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
if((N!=V)){goto L_a4374;}
r[6]=R32(r[0]+0x2e4u);
r[9]=R32(r[0]);
r[1]=0x104110u;
W32(r[0]+0x2e8u,r[6]);
r[14]=0xa41d0u;
calli(c,R32(r[9]+0x30u));
r[8]=r[5]+0x1000u;
r[14]=(r[4]<<6);
r[1]=r[5]+0x4500u;
r[12]=R32(r[8]+0x1f0u);
r[0]=r[14]-(r[4]<<2);
r[3]=r[1]+0x7cu;
r[10]=r[0]+0x4500u;
r[6]=r[3];
r[2]=r[10]+0x7cu;
W32(r[8]+0x1f4u,r[12]);
r[10]=r[5]+r[2];
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[10];
r[8]=r[6];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[6]=r[9];
{uint32_t t=r[8];r[8]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[8];
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
r[9]=r[6];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[14]=R32(r[8]+0x10u);
r[8]=r[5]+0x4500u;
W8(r[6]+0x10u,r[14]);
r[6]=r[5]+0x4400u;
W16(r[10]+0x2cu,r[4]);
r[4]=R8(r[6]+0xd0u);
W8(r[8]+0xaau,r[4]);
r[12]=(uint32_t)(int8_t)R8(r[6]+0xd4u);
r[4]=r[5]+0x4000u;
W32(r[4]+0x5a0u,r[12]);
r[0]=(uint32_t)(int8_t)R8(r[6]+0xd8u);
W32(r[4]+0x5a4u,r[0]);
r[0]=0x0u;
W8(r[8]+0xabu,r[0]);
r[9]=R8(r[6]+0xd1u);
W8(r[8]+0xe6u,r[9]);
r[2]=(uint32_t)(int8_t)R8(r[6]+0xd5u);
W32(r[4]+0x5dcu,r[2]);
r[1]=(uint32_t)(int8_t)R8(r[6]+0xd9u);
W8(r[8]+0xe7u,r[0]);
r[3]=R8(r[6]+0xd2u);
r[8]=r[5]+0x4600u;
W32(r[4]+0x5e0u,r[1]);
W8(r[8]+0x22u,r[3]);
r[14]=(uint32_t)(int8_t)R8(r[6]+0xd6u);
r[3]=R32(r[5]);
W32(r[4]+0x618u,r[14]);
r[12]=(uint32_t)(int8_t)R8(r[6]+0xdau);
W8(r[8]+0x23u,r[0]);
r[9]=R8(r[6]+0xd3u);
W32(r[4]+0x61cu,r[12]);
W8(r[8]+0x5eu,r[9]);
r[2]=(uint32_t)(int8_t)R8(r[6]+0xd7u);
W32(r[4]+0x654u,r[2]);
r[1]=(uint32_t)(int8_t)R8(r[6]+0xdbu);
W8(r[8]+0x5fu,r[0]);
r[0]=r[5];
W32(r[4]+0x658u,r[1]);
r[14]=0xa42c8u;
calli(c,R32(r[3]+0xcu));
r[3]=R32(r[4]+0x488u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){goto L_a42e8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a437c;}
L_a42e0: r[2]=0x2u;
W32(r[4]+0x488u,r[2]);
L_a42e8: r[0]=R8(r[8]+0x80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a431c;}
r[2]=0x1u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[8]+0x80u,r[2]);
if(Z){goto L_a439c;}
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[14]=0xa4318u;
calli(c,R32(r[12]+0x8u));
goto L_a4324;
L_a431c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a439c;}
L_a4324: r[14]=r[5]+0x4400u;
r[2]=r[14]+0x9cu;
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[14]=0xa4340u;
calli(c,R32(r[12]+0xcu));
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=r[10];
r[14]=0xa4354u;
calli(c,R32(r[3]+0x24u));
r[9]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[2]=r[10];
r[3]=R32(r[9]+0x28u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_a4374: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a437c: r[1]=0xfe768u;
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x794u);}
if(!Z){{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x3u;}
if(!Z){W32(r[3]+0x794u,r[2]);}
goto L_a42e0;
L_a439c: r[1]=R32(r[5]);
r[0]=r[5];
r[3]=R32(r[1]+0x24u);
r[1]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_a41a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
if((N!=V)){goto L_a4374;}
r[6]=R32(r[0]+0x2e4u);
r[9]=R32(r[0]);
r[1]=0x104110u;
W32(r[0]+0x2e8u,r[6]);
r[14]=0xa41d0u;
calli(c,R32(r[9]+0x30u));
r[8]=r[5]+0x1000u;
r[14]=(r[4]<<6);
r[1]=r[5]+0x4500u;
r[12]=R32(r[8]+0x1f0u);
r[0]=r[14]-(r[4]<<2);
r[3]=r[1]+0x7cu;
r[10]=r[0]+0x4500u;
r[6]=r[3];
r[2]=r[10]+0x7cu;
W32(r[8]+0x1f4u,r[12]);
r[10]=r[5]+r[2];
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[10];
r[8]=r[6];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[6]=r[9];
{uint32_t t=r[8];r[8]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[8];
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
r[9]=r[6];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[14]=R32(r[8]+0x10u);
r[8]=r[5]+0x4500u;
W8(r[6]+0x10u,r[14]);
r[6]=r[5]+0x4400u;
W16(r[10]+0x2cu,r[4]);
r[4]=R8(r[6]+0xd0u);
W8(r[8]+0xaau,r[4]);
r[12]=(uint32_t)(int8_t)R8(r[6]+0xd4u);
r[4]=r[5]+0x4000u;
W32(r[4]+0x5a0u,r[12]);
r[0]=(uint32_t)(int8_t)R8(r[6]+0xd8u);
W32(r[4]+0x5a4u,r[0]);
r[0]=0x0u;
W8(r[8]+0xabu,r[0]);
r[9]=R8(r[6]+0xd1u);
W8(r[8]+0xe6u,r[9]);
r[2]=(uint32_t)(int8_t)R8(r[6]+0xd5u);
W32(r[4]+0x5dcu,r[2]);
r[1]=(uint32_t)(int8_t)R8(r[6]+0xd9u);
W8(r[8]+0xe7u,r[0]);
r[3]=R8(r[6]+0xd2u);
r[8]=r[5]+0x4600u;
W32(r[4]+0x5e0u,r[1]);
W8(r[8]+0x22u,r[3]);
r[14]=(uint32_t)(int8_t)R8(r[6]+0xd6u);
r[3]=R32(r[5]);
W32(r[4]+0x618u,r[14]);
r[12]=(uint32_t)(int8_t)R8(r[6]+0xdau);
W8(r[8]+0x23u,r[0]);
r[9]=R8(r[6]+0xd3u);
W32(r[4]+0x61cu,r[12]);
W8(r[8]+0x5eu,r[9]);
r[2]=(uint32_t)(int8_t)R8(r[6]+0xd7u);
W32(r[4]+0x654u,r[2]);
r[1]=(uint32_t)(int8_t)R8(r[6]+0xdbu);
W8(r[8]+0x5fu,r[0]);
r[0]=r[5];
W32(r[4]+0x658u,r[1]);
r[14]=0xa42c8u;
calli(c,R32(r[3]+0xcu));
r[3]=R32(r[4]+0x488u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){goto L_a42e8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a437c;}
L_a42e0: r[2]=0x2u;
W32(r[4]+0x488u,r[2]);
L_a42e8: r[0]=R8(r[8]+0x80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a431c;}
r[2]=0x1u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[8]+0x80u,r[2]);
if(Z){goto L_a439c;}
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[14]=0xa4318u;
calli(c,R32(r[12]+0x8u));
goto L_a4324;
L_a431c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a439c;}
L_a4324: r[14]=r[5]+0x4400u;
r[2]=r[14]+0x9cu;
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[14]=0xa4340u;
calli(c,R32(r[12]+0xcu));
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=r[10];
r[14]=0xa4354u;
calli(c,R32(r[3]+0x24u));
r[9]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[2]=r[10];
r[3]=R32(r[9]+0x28u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_a4374: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a437c: r[1]=0xfe768u;
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x794u);}
if(!Z){{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x3u;}
if(!Z){W32(r[3]+0x794u,r[2]);}
goto L_a42e0;
L_a439c: r[1]=R32(r[5]);
r[0]=r[5];
r[3]=R32(r[1]+0x24u);
r[1]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_a43c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x74u;
r[12]=R32(r[2]);
r[6]=r[0];
W32(r[13]+0x24u,r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(Z){goto L_a43fc;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4968;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4824;}
L_a43fc: r[12]=R32(r[4]+0x4u);
r[3]=r[4]+0x4u;
W32(r[13]+0x28u,r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4424;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a483c;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a480c;}
L_a4424: r[12]=R32(r[4]+0x8u);
r[2]=r[4]+0x8u;
W32(r[13]+0x30u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a444c;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4bbc;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a47f4;}
L_a444c: r[12]=R32(r[4]+0xcu);
r[3]=r[4]+0xcu;
W32(r[13]+0x2cu,r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4474;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4a94;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a47dc;}
L_a4474: r[5]=R32(r[4]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[5];}
if(Z){r[11]=r[6]+0x4600u;}
if(Z){r[8]=r[6]+0x4000u;}
if(Z){goto L_a44b4;}
r[4]=R32(r[5]);
{uint32_t x=r[4],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=0x0u;}
if(!Z){r[11]=r[6]+0x4600u;}
if(!Z){r[8]=r[6]+0x4000u;}
if(Z){goto L_a4d6c;}
L_a44a4: r[1]=r[5];
r[0]=R32(r[6]+0x10u);
r[14]=0xa44b0u;f_58638(c);
r[5]=0x1u;
L_a44b4: r[14]=R32(r[13]+0x28u);
r[4]=R32(r[14]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a44e0;}
r[12]=R32(r[4]);
r[5]=r[5]|0x2u;
{uint32_t x=r[12],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d14;}
L_a44d4: r[0]=R32(r[6]+0x10u);
r[1]=r[4];
r[14]=0xa44e0u;f_58638(c);
L_a44e0: r[14]=R32(r[13]+0x30u);
r[4]=R32(r[14]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a450c;}
r[2]=R32(r[4]);
r[5]=r[5]|0x4u;
{uint32_t x=r[2],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4ce8;}
L_a4500: r[0]=R32(r[6]+0x10u);
r[1]=r[4];
r[14]=0xa450cu;f_58638(c);
L_a450c: r[14]=R32(r[13]+0x2cu);
r[4]=R32(r[14]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4538;}
r[1]=r[5]|0x8u;
r[5]=R32(r[4]);
{uint32_t x=r[5],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d40;}
L_a452c: r[0]=R32(r[6]+0x10u);
r[1]=r[4];
r[14]=0xa4538u;f_58638(c);
L_a4538: r[0]=R32(r[8]+0x484u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4548;}
r[14]=0xa4548u;f_37870(c);
L_a4548: r[4]=R32(r[13]+0x24u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x688u,r[0]);
W32(r[8]+0x684u,r[4]);
if(Z){goto L_a4568;}
r[14]=R8(r[11]+0x6cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4768;}
L_a4568: r[14]=R32(r[8]+0x4c4u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[5]=0x0u;}
if((Z||N!=V)){r[4]=r[5];}
if((Z||N!=V)){goto L_a46b8;}
r[5]=r[6]+0x4500u;
r[1]=r[5]+0xaau;
r[3]=0x0u;
r[9]=R8(r[1]);
r[5]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[14]-0x1u;
if(!Z){r[5]=0x1u;}
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[4]&0x3u;
r[2]=r[1]+0x3cu;
r[4]=R8(r[1]+0x1u);
if(Z){goto L_a46b8;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4630;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4608;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a45e8;}
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R8(r[1]+0x3cu);
if(Z){r[4]=R8(r[2]+0x1u);}
r[0]=r[0]+0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=r[5]|0x2u;}
r[2]=r[1]+0x78u;
L_a45e8: r[12]=R8(r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R8(r[2]+0x1u);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[2]=r[2]+0x3cu;
if(!Z){{uint32_t sv=r[3],sn=r[0]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
r[0]=r[0]+0x1u;
L_a4608: r[1]=R8(r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R8(r[2]+0x1u);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[2]=r[2]+0x3cu;
if(!Z){{uint32_t sv=r[3],sn=r[0]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a46b8;}
L_a4630: r[3]=R8(r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R8(r[2]+0x3cu);
if(Z){r[4]=R8(r[2]+0x1u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[9]=r[2]+0x3cu;
if(!Z){{uint32_t sv=r[3],sn=r[0]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[0]+0x1u;
if(Z){r[4]=R8(r[9]+0x1u);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[9]=R8(r[2]+0x78u);
if(!Z){{uint32_t sv=r[3],sn=r[12]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
r[3]=r[2]+0x78u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[12]+0x1u;
if(Z){r[4]=R8(r[3]+0x1u);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[12]=r[2]+0xb4u;
if(!Z){{uint32_t sv=r[3],sn=r[1]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
r[3]=R8(r[2]+0xb4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0]+0x3u;
if(Z){r[4]=R8(r[12]+0x1u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[0]=r[0]+0x4u;
if(!Z){{uint32_t sv=r[3],sn=r[9]&255;r[5]=r[5]|(sn<32?sv<<sn:0);}}
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0xf0u;
if(!Z){goto L_a4630;}
L_a46b8: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa46c8u;
calli(c,R32(r[9]+0x18u));
r[0]=R8(r[11]+0x6du);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a46e8;}
r[2]=r[6]+0x3000u;
r[12]=R32(r[2]+0x818u);
r[1]=R32(r[2]+0x814u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4da0;}
L_a46e8: r[9]=R8(r[11]+0x6cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4754;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a47c8;}
r[0]=R32(r[8]+0x488u);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a471c;}
L_a4708: r[3]=R32(r[8]+0x488u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x4u;}
if(!Z){r[3]=R32(r[8]+0x694u);}
goto L_a4758;
L_a471c: r[3]=0x3u;
L_a4720: r[1]=R32(r[6]);
W32(r[8]+0x488u,r[3]);
r[0]=r[6];
r[14]=0xa4734u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[1]=r[6];}
if(!Z){r[12]=R32(r[12]);}
if(!Z){r[14]=0xa4748u;}
if(!Z){calli(c,R32(r[12]+0x1cu));}
r[2]=R8(r[11]+0x6cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4708;}
L_a4754: r[3]=0x0u;
L_a4758: W32(r[8]+0x68cu,r[3]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a4768: r[5]=R32(r[8]+0x5a0u);
r[12]=r[6]+0x4400u;
r[1]=R32(r[6]);
W8(r[12]+0xd4u,r[5]);
r[14]=R32(r[8]+0x5dcu);
r[0]=r[6];
W8(r[12]+0xd5u,r[14]);
r[4]=R32(r[8]+0x618u);
W8(r[12]+0xd6u,r[4]);
r[2]=R32(r[8]+0x654u);
W8(r[12]+0xd7u,r[2]);
r[14]=0xa479cu;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[1]=r[6];}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[14]=0xa47b0u;}
if(!Z){calli(c,R32(r[9]+0x14u));}
r[0]=r[6]+0x3000u;
r[3]=0x1u;
r[5]=R32(r[0]+0x834u);
W8(r[11]+0x6cu,r[3]);
W32(r[8]+0x67cu,r[5]);
goto L_a4568;
L_a47c8: r[3]=R32(r[8]+0x488u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x4u;}
if(!Z){goto L_a4720;}
goto L_a4708;
L_a47dc: r[11]=R32(r[6]+0x2e4u);
r[1]=r[6]+0x11c0u;
r[0]=r[1]+0x3cu;
W32(r[6]+0x2e8u,r[11]);
r[14]=0xa47f0u;f_a8c28(c);
goto L_a4474;
L_a47f4: r[2]=R32(r[6]+0x2e4u);
r[0]=r[6]+0x11c0u;
r[0]=r[0]+0x3cu;
W32(r[6]+0x2e8u,r[2]);
r[14]=0xa4808u;f_a8c28(c);
goto L_a444c;
L_a480c: r[0]=R32(r[6]+0x2e4u);
r[5]=r[6]+0x11c0u;
W32(r[6]+0x2e8u,r[0]);
r[0]=r[5]+0x3cu;
r[14]=0xa4820u;f_a8c28(c);
goto L_a4424;
L_a4824: r[2]=R32(r[0]+0x2e4u);
W32(r[0]+0x2e8u,r[2]);
r[0]=r[0]+0x11c0u;
r[0]=r[0]+0x3cu;
r[14]=0xa4838u;f_a8c28(c);
goto L_a43fc;
L_a483c: r[14]=r[6]+0x3000u;
r[2]=(uint32_t)(int16_t)R16(r[12]+0x4u);
r[5]=R32(r[14]+0x834u);
{uint32_t sv=r[5],sn=r[2]&255;r[1]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[1],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a4424;}
r[9]=(r[2]<<6);
r[10]=r[13]+0x34u;
r[5]=r[9]-(r[2]<<2);
r[8]=r[5]+0x4500u;
r[11]=r[8]+0x7cu;
r[8]=r[6]+r[11];
r[9]=r[8];
W32(r[13]+0x8u,r[10]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=R32(r[13]+0x8u);
W32(r[13]+0x1cu,r[5]);
r[11]=r[9];
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[5]=r[10];
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[11];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[14]=R32(r[11]+0x10u);
W8(r[5]+0x10u,r[14]);
r[1]=R32(r[12]+0xcu);
r[2]=R8(r[12]+0x6u);
W32(r[13]+0x5cu,r[1]);
r[3]=R32(r[12]+0x8u);
r[1]=r[13]+0x34u;
W32(r[13]+0x58u,r[3]);
W8(r[13]+0x62u,r[2]);
r[0]=R8(r[12]+0x7u);
r[2]=0x7fu;
W32(r[13]+0x10u,r[9]);
W8(r[13]+0x63u,r[0]);
r[0]=r[8];
r[14]=0xa48e0u;f_a9e2c(c);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4424;}
r[14]=R32(r[13]+0x8u);
r[12]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[9]=r[11];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[3]=0xf7568u;
r[8]=R32(r[5]+0x10u);
r[3]=R32(r[3]);
W8(r[11]+0x10u,r[8]);
r[14]=R32(r[13]+0x1cu);
r[12]=R32(r[6]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
r[10]=r[14]+r[6];
r[1]=r[10]+0x4500u;
r[0]=r[1]+0xb0u;
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[6];
r[14]=0xa4948u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a4424;}
r[11]=R32(r[3]);
r[1]=r[6];
r[2]=r[13]+0x34u;
r[14]=0xa4964u;
calli(c,R32(r[11]+0x28u));
goto L_a4424;
L_a4968: r[1]=r[0]+0x3000u;
r[2]=(uint32_t)(int16_t)R16(r[12]+0x4u);
r[0]=R32(r[1]+0x834u);
{uint32_t sv=r[0],sn=r[2]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a43fc;}
r[9]=(r[2]<<6);
r[5]=r[13]+0x34u;
r[11]=r[9]-(r[2]<<2);
r[8]=r[11]+0x4500u;
r[10]=r[8]+0x7cu;
r[8]=r[6]+r[10];
r[9]=r[8];
W32(r[13]+0xcu,r[5]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=R32(r[13]+0xcu);
W32(r[13]+0x20u,r[11]);
r[11]=r[9];
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[5]=r[10];
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[11];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[1]=R32(r[11]+0x10u);
W8(r[5]+0x10u,r[1]);
r[0]=R32(r[12]+0xcu);
r[14]=R8(r[12]+0x6u);
r[1]=r[13]+0x34u;
W32(r[13]+0x5cu,r[0]);
r[3]=R32(r[12]+0x8u);
r[0]=r[8];
W32(r[13]+0x58u,r[3]);
W8(r[13]+0x62u,r[14]);
r[2]=R8(r[12]+0x7u);
W32(r[13]+0x10u,r[9]);
W8(r[13]+0x63u,r[2]);
r[2]=0x7fu;
r[14]=0xa4a0cu;f_a9e2c(c);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a43fc;}
r[12]=R32(r[13]+0xcu);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
r[8]=r[11];
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[9]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
r[3]=0xf7568u;
r[10]=R32(r[5]+0x10u);
r[3]=R32(r[3]);
W8(r[11]+0x10u,r[10]);
r[14]=R32(r[13]+0x20u);
r[12]=R32(r[6]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
r[5]=r[14]+r[6];
r[1]=r[5]+0x4500u;
r[0]=r[1]+0xb0u;
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[6];
r[14]=0xa4a74u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a43fc;}
r[11]=R32(r[3]);
r[1]=r[6];
r[2]=r[13]+0x34u;
r[14]=0xa4a90u;
calli(c,R32(r[11]+0x28u));
goto L_a43fc;
L_a4a94: r[10]=r[6]+0x3000u;
r[2]=(uint32_t)(int16_t)R16(r[12]+0x4u);
r[8]=R32(r[10]+0x834u);
{uint32_t sv=r[8],sn=r[2]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a4474;}
r[9]=(r[2]<<6);
r[5]=r[13]+0x34u;
r[10]=r[9]-(r[2]<<2);
r[8]=r[10]+0x4500u;
r[11]=r[8]+0x7cu;
r[8]=r[6]+r[11];
r[9]=r[8];
W32(r[13],r[5]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x14u,r[10]);
r[10]=R32(r[13]);
r[11]=r[9];
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[5]=r[10];
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[11];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[14]=R32(r[11]+0x10u);
W8(r[5]+0x10u,r[14]);
r[1]=R32(r[12]+0xcu);
r[2]=R8(r[12]+0x6u);
W32(r[13]+0x5cu,r[1]);
r[3]=R32(r[12]+0x8u);
r[1]=r[13]+0x34u;
W32(r[13]+0x58u,r[3]);
W8(r[13]+0x62u,r[2]);
r[0]=R8(r[12]+0x7u);
r[2]=0x7fu;
W32(r[13]+0x10u,r[9]);
W8(r[13]+0x63u,r[0]);
r[0]=r[8];
r[14]=0xa4b38u;f_a9e2c(c);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4474;}
r[12]=R32(r[13]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=r[11];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[9]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[3]=0xf7568u;
r[8]=R32(r[5]+0x10u);
r[3]=R32(r[3]);
W8(r[11]+0x10u,r[8]);
r[14]=R32(r[13]+0x14u);
r[2]=R32(r[6]);
{uint32_t t=r[3];r[11]=R32(t+0);r[12]=R32(t+4);}
r[5]=r[14]+r[6];
r[1]=r[5]+0x4500u;
r[0]=r[1]+0xb0u;
{uint32_t t=r[0];W32(t+0,r[11]);W32(t+4,r[12]);}
r[0]=r[6];
r[14]=0xa4ba0u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[1]=r[6];}
if(!Z){r[12]=R32(r[12]);}
if(!Z){r[2]=r[13]+0x34u;}
if(!Z){r[14]=0xa4bb8u;}
if(!Z){calli(c,R32(r[12]+0x28u));}
goto L_a4474;
L_a4bbc: r[10]=r[6]+0x3000u;
r[2]=(uint32_t)(int16_t)R16(r[12]+0x4u);
r[1]=R32(r[10]+0x834u);
{uint32_t sv=r[1],sn=r[2]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a444c;}
r[9]=(r[2]<<6);
r[11]=r[13]+0x34u;
r[10]=r[9]-(r[2]<<2);
r[8]=r[10]+0x4500u;
r[5]=r[8]+0x7cu;
r[8]=r[6]+r[5];
r[9]=r[8];
W32(r[13]+0x4u,r[11]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x18u,r[10]);
r[10]=R32(r[13]+0x4u);
r[11]=r[9];
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[5]=r[10];
{uint32_t t=r[11];r[11]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[11];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[1]=R32(r[11]+0x10u);
W8(r[5]+0x10u,r[1]);
r[3]=R32(r[12]+0xcu);
r[0]=R8(r[12]+0x6u);
r[1]=r[13]+0x34u;
W32(r[13]+0x5cu,r[3]);
r[2]=R32(r[12]+0x8u);
W32(r[13]+0x58u,r[2]);
W8(r[13]+0x62u,r[0]);
r[14]=R8(r[12]+0x7u);
r[0]=r[8];
r[2]=0x7fu;
W32(r[13]+0x10u,r[9]);
W8(r[13]+0x63u,r[14]);
r[14]=0xa4c60u;f_a9e2c(c);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a444c;}
r[12]=R32(r[13]+0x4u);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=r[11];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[9]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[3]=0xf7568u;
r[8]=R32(r[5]+0x10u);
r[3]=R32(r[3]);
W8(r[11]+0x10u,r[8]);
r[14]=R32(r[13]+0x18u);
r[12]=R32(r[6]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
r[11]=r[14]+r[6];
r[1]=r[11]+0x4500u;
r[0]=r[1]+0xb0u;
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[6];
r[14]=0xa4cc8u;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a444c;}
r[5]=R32(r[3]);
r[1]=r[6];
r[2]=r[13]+0x34u;
r[14]=0xa4ce4u;
calli(c,R32(r[5]+0x28u));
goto L_a444c;
L_a4ce8: r[0]=R8(r[11]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d0c;}
r[10]=R32(r[8]+0x67cu);
r[1]=~r[5];
r[3]=r[1]&r[10];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x67cu,r[3]);
if(Z){goto L_a4e40;}
L_a4d0c: r[10]=0x1u;
goto L_a4500;
L_a4d14: r[2]=R8(r[11]+0x6cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d38;}
r[1]=R32(r[8]+0x67cu);
r[3]=~r[5];
r[0]=r[3]&r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x67cu,r[0]);
if(Z){goto L_a4e80;}
L_a4d38: r[10]=0x1u;
goto L_a44d4;
L_a4d40: r[0]=R8(r[11]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d64;}
r[10]=R32(r[8]+0x67cu);
r[1]=~r[1];
r[3]=r[1]&r[10];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x67cu,r[3]);
if(Z){goto L_a4ec0;}
L_a4d64: r[10]=0x1u;
goto L_a452c;
L_a4d6c: r[11]=r[6]+0x4600u;
r[2]=R8(r[11]+0x6cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[6]+0x4000u;}
if(Z){goto L_a4d98;}
r[8]=r[6]+0x4000u;
r[3]=R32(r[8]+0x67cu);
r[0]=r[3]&~0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x67cu,r[0]);
if(Z){goto L_a4f00;}
L_a4d98: r[10]=0x1u;
goto L_a44a4;
L_a4da0: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4db0u;
calli(c,R32(r[9]+0x18u));
r[12]=0x55555555u;
r[2]=0x33333333u;
r[1]=r[12]&(r[5]>>1);
r[3]=r[5]-r[1];
r[12]=r[3]&r[2];
r[9]=r[2]&(r[3]>>2);
r[1]=r[9]+r[12];
r[2]=0xf0f0f0fu;
r[3]=r[1]+(r[1]>>4);
r[9]=r[3]&r[2];
r[12]=r[9]+(r[9]>>8);
r[1]=r[12]+(r[12]>>16);
r[9]=r[1]&0x3fu;
r[3]=R32(r[0]+0x28u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a46e8;}
r[14]=0xa4df4u;f_ead34(c);
r[12]=~0x0u;
r[1]=r[12]+0x17u;
W32(r[13]+0x68u,r[1]);
r[2]=R32(r[6]);
r[1]=r[13]+0x68u;
W32(r[13]+0x70u,r[12]);
W32(r[13]+0x6cu,r[0]);
r[0]=r[6];
r[14]=0xa4e1cu;
calli(c,R32(r[2]+0x30u));
r[0]=r[6]+0x11c0u;
r[14]=r[6]+0x4400u;
r[3]=0x1u;
r[0]=r[0]+0x3cu;
r[1]=r[14]+0x9cu;
r[2]=0xd0u;
W8(r[11]+0x6du,r[3]);
r[14]=0xa4e3cu;f_a8c48(c);
goto L_a46e8;
L_a4e40: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4e50u;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d0c;}
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4e68u;
calli(c,R32(r[2]+0xcu));
r[1]=r[6];
r[10]=0x1u;
r[12]=R32(r[0]);
r[14]=0xa4e7cu;
calli(c,R32(r[12]+0x18u));
goto L_a4500;
L_a4e80: r[10]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4e90u;
calli(c,R32(r[10]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d38;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4ea8u;
calli(c,R32(r[12]+0xcu));
r[1]=r[6];
r[10]=0x1u;
r[9]=R32(r[0]);
r[14]=0xa4ebcu;
calli(c,R32(r[9]+0x18u));
goto L_a44d4;
L_a4ec0: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4ed0u;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d64;}
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4ee8u;
calli(c,R32(r[2]+0xcu));
r[1]=r[6];
r[10]=0x1u;
r[12]=R32(r[0]);
r[14]=0xa4efcu;
calli(c,R32(r[12]+0x18u));
goto L_a452c;
L_a4f00: r[1]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4f10u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4d98;}
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa4f28u;
calli(c,R32(r[9]+0xcu));
r[1]=r[6];
r[10]=R32(r[0]);
r[14]=0xa4f38u;
calli(c,R32(r[10]+0x18u));
r[10]=0x1u;
goto L_a44a4;
}
void f_a4f50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a4f58;
L_a4f58: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x20u;
r[4]=r[0]+0x1000u;
r[5]=r[2];
r[3]=R32(r[4]+0x1f4u);
r[2]=R32(r[4]+0x1f0u);
r[8]=r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4f94;}
r[1]=r[0]+0x4000u;
r[3]=R32(r[1]+0x68cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5160;}
L_a4f94: r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[0];}
if(!Z){r[6]=0x0u;}
if(!Z){W32(r[13],r[6]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){W32(r[13]+0x1cu,r[6]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a5000;}
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4ff4;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a4ff4: r[3]=R32(r[4]+0x1f4u);
r[1]=r[3]+0x20u;
W32(r[4]+0x1f4u,r[1]);
L_a5000: r[2]=R32(r[5]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[2];}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13],r[3]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){r[3]=0x1u;}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a5070;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5064;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a5064: r[1]=R32(r[4]+0x1f4u);
r[0]=r[1]+0x20u;
W32(r[4]+0x1f4u,r[0]);
L_a5070: r[2]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[2];}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13],r[3]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){r[3]=0x2u;}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a50e0;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a50d4;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a50d4: r[12]=R32(r[4]+0x1f4u);
r[9]=r[12]+0x20u;
W32(r[4]+0x1f4u,r[9]);
L_a50e0: r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5154;}
r[12]=r[0];
r[14]=0x0u;
W32(r[13],r[14]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13];
r[14]=r[13];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[2]=0x3u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x18u,r[8]);
W32(r[13]+0x1cu,r[2]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[12]=R32(r[4]+0x1f4u);
r[0]=R32(r[4]+0x1f8u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5154;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a514c;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[12]=R32(r[4]+0x1f4u);
L_a514c: r[9]=r[12]+0x20u;
W32(r[4]+0x1f4u,r[9]);
L_a5154: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5160: r[1]=r[8];
r[2]=r[5];
r[14]=0xa516cu;f_a43c0(c);
goto L_a5154;
}
void f_a4f58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x20u;
r[4]=r[0]+0x1000u;
r[5]=r[2];
r[3]=R32(r[4]+0x1f4u);
r[2]=R32(r[4]+0x1f0u);
r[8]=r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a4f94;}
r[1]=r[0]+0x4000u;
r[3]=R32(r[1]+0x68cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5160;}
L_a4f94: r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[0];}
if(!Z){r[6]=0x0u;}
if(!Z){W32(r[13],r[6]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){W32(r[13]+0x1cu,r[6]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a5000;}
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a4ff4;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a4ff4: r[3]=R32(r[4]+0x1f4u);
r[1]=r[3]+0x20u;
W32(r[4]+0x1f4u,r[1]);
L_a5000: r[2]=R32(r[5]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[2];}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13],r[3]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){r[3]=0x1u;}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a5070;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5064;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a5064: r[1]=R32(r[4]+0x1f4u);
r[0]=r[1]+0x20u;
W32(r[4]+0x1f4u,r[0]);
L_a5070: r[2]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[2];}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13],r[3]);}
if(!Z){{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){r[14]=r[13];}
if(!Z){r[9]=r[14];}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}}
if(!Z){r[3]=0x2u;}
if(!Z){{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){W32(r[13]+0x18u,r[8]);}
if(!Z){{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}}
if(!Z){r[12]=R32(r[4]+0x1f4u);}
if(!Z){r[3]=R32(r[4]+0x1f8u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a50e0;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a50d4;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a50d4: r[12]=R32(r[4]+0x1f4u);
r[9]=r[12]+0x20u;
W32(r[4]+0x1f4u,r[9]);
L_a50e0: r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5154;}
r[12]=r[0];
r[14]=0x0u;
W32(r[13],r[14]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13];
r[14]=r[13];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[2]=0x3u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x18u,r[8]);
W32(r[13]+0x1cu,r[2]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[12]=R32(r[4]+0x1f4u);
r[0]=R32(r[4]+0x1f8u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5154;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a514c;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[12]=R32(r[4]+0x1f4u);
L_a514c: r[9]=r[12]+0x20u;
W32(r[4]+0x1f4u,r[9]);
L_a5154: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5160: r[1]=r[8];
r[2]=r[5];
r[14]=0xa516cu;f_a43c0(c);
goto L_a5154;
}
void f_a5170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xa526cu;
r[2]=0xf6b1cu;
r[1]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xa51b4u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[0]=0xfe76cu;
r[3]=0xfa4a8u;
r[9]=0xfe768u;
r[2]=R32(r[13]+0x4u);
W32(r[14],r[3]);
r[3]=R32(r[0]);
r[12]=0x0u;
r[1]=~0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9],r[12]);
W32(r[2]+0x794u,r[1]);
if(Z){goto L_a5228;}
L_a51e8: r[1]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4u);
r[9]=R32(r[1]+0x794u);
r[12]=R32(r[1]+0x788u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x0u;}
W32(r[1]+0x78cu,r[12]);
if((!Z&&N==V)){W32(r[1]+0x794u,r[3]);}
r[14]=0xa520cu;h__ZdlPv(c);
r[0]=r[13]+0xcu;
r[14]=0xa5214u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5228: r[12]=0xfe770u;
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){goto L_a51e8;}
r[14]=0x1u;
r[0]=r[3];
W32(r[13]+0x10u,r[14]);
r[14]=0xa524cu;f_52a8(c);
r[3]=0x2u;
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0xa525cu;f_52a8(c);
r[0]=0xfe770u;
r[2]=0x0u;
W32(r[0],r[2]);
goto L_a51e8;
}
void f_a526c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x10u);
r[5]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_a5290;}
r[6]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[6]);
r[14]=0xa5290u;f_52a8(c);
L_a5290: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[8]);
r[14]=0xa52a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_a52c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xa53b4u;
r[2]=0xf6b24u;
r[1]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xa5304u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[0]=0xfe76cu;
r[3]=0xfa4a8u;
r[9]=0xfe768u;
r[2]=R32(r[13]+0x4u);
W32(r[14],r[3]);
r[3]=R32(r[0]);
r[12]=0x0u;
r[1]=~0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9],r[12]);
W32(r[2]+0x794u,r[1]);
if(Z){goto L_a5370;}
L_a5338: r[1]=R32(r[13]+0x4u);
r[0]=r[13]+0xcu;
r[9]=R32(r[1]+0x794u);
r[12]=R32(r[1]+0x788u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x0u;}
W32(r[1]+0x78cu,r[12]);
if((!Z&&N==V)){W32(r[1]+0x794u,r[3]);}
r[14]=0xa535cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5370: r[12]=0xfe770u;
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){goto L_a5338;}
r[14]=0x1u;
r[0]=r[3];
W32(r[13]+0x10u,r[14]);
r[14]=0xa5394u;f_52a8(c);
r[3]=0x2u;
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0xa53a4u;f_52a8(c);
r[0]=0xfe770u;
r[2]=0x0u;
W32(r[0],r[2]);
goto L_a5338;
}
void f_a53b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x10u);
r[5]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_a53d8;}
r[6]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[6]);
r[14]=0xa53d8u;f_52a8(c);
L_a53d8: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[8]);
r[14]=0xa53e8u;h__Unwind_SjLj_Resume(c);return;
}
void f_a5408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x13cu;
r[14]=0xf749cu;
r[9]=0xf6b2cu;
r[2]=0xa5704u;
W32(r[13]+0xcu,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa544cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[0]=r[1]+0x1000u;
W32(r[13]+0x8u,r[0]);
r[3]=R32(r[0]+0x1fcu);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a5658;}
L_a5464: r[1]=0xf74a4u;
r[0]=~0x0u;
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[1]);
r[14]=0xa5478u;f_af32c(c);
r[3]=r[13]+0x100u;
r[0]=0x0u;
r[2]=0x3u;
W16(r[3]+0x8u,r[0]);
W8(r[13]+0x97u,r[2]);
r[3]=0x0u;
r[2]=0x0u;
r[12]=0x0u;
W32(r[13]+0x134u,r[2]);
W32(r[13]+0x138u,r[3]);
W32(r[13]+0x12cu,r[2]);
W32(r[13]+0x130u,r[3]);
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x58u,r[3]);
r[3]=0x124fc2u;
r[2]=0xc02705d1u;
W8(r[13]+0x93u,r[12]);
r[12]=R32(r[13]+0xcu);
r[9]=0x1u;
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0x50u,r[3]);
r[2]=R32(r[13]+0xcu);
r[1]=0x1u;
r[14]=0x0u;
W8(r[13]+0x95u,r[9]);
W16(r[13]+0x9cu,r[0]);
r[9]=0x2u;
W16(r[13]+0xc0u,r[0]);
W16(r[13]+0xe4u,r[0]);
W16(r[13]+0x5cu,r[0]);
W32(r[13]+0x88u,r[1]);
r[0]=r[12]+0x4000u;
r[1]=r[2]+0x4400u;
W8(r[13]+0x90u,r[14]);
r[2]=0xf0u;
W8(r[13]+0x94u,r[14]);
W8(r[13]+0x91u,r[14]);
W8(r[13]+0x92u,r[14]);
W32(r[13]+0x4u,r[0]);
r[14]=r[9]-0x3u;
r[0]=r[1]+0x8cu;
r[1]=r[13]+0x4cu;
W8(r[13]+0x96u,r[9]);
W32(r[13]+0x8cu,r[9]);
W32(r[13]+0x84u,r[9]);
W32(r[13]+0x80u,r[14]);
r[14]=0xa5534u;h_memcpy(c);
r[14]=0xa5538u;f_ae61c(c);
r[2]=R32(r[13]+0xcu);
r[14]=0x80000000u;
r[12]=0x0u;
r[3]=r[2]+0x4400u;
r[9]=r[3]+0x90u;
r[3]=r[2]+0x11c0u;
{uint32_t t=r[9]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[13]+0x4u);
W32(r[0]+0x674u,r[14]);
W32(r[0]+0x670u,r[14]);
W32(r[0]+0x678u,r[12]);
r[0]=r[3]+0x3cu;
r[14]=0xa556cu;f_a8c28(c);
r[9]=R32(r[13]+0xcu);
r[1]=r[9]+0x2a00u;
r[0]=r[1]+0x18u;
r[14]=0xa557cu;f_a2588(c);
r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0xcu);
r[3]=0x0u;
r[0]=R32(r[2]+0x1f0u);
W32(r[9]+0x688u,r[3]);
r[14]=R32(r[12]+0x2e4u);
W32(r[2]+0x1f4u,r[0]);
r[0]=~0x0u;
W32(r[9]+0x684u,r[0]);
r[9]=0xfe768u;
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[0]=r[0]+0x1u;
r[3]=R32(r[9]);
W32(r[12]+0x2e8u,r[14]);
r[12]=r[1]+0x4600u;
r[14]=0x0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[12]+0x80u,r[14]);
W8(r[12]+0x6du,r[14]);
W8(r[12]+0x6cu,r[14]);
W32(r[2]+0x690u,r[0]);
W32(r[2]+0x67cu,r[0]);
W32(r[2]+0x68cu,r[0]);
if(Z){goto L_a56c0;}
L_a55e4: r[0]=R32(r[13]+0xcu);
r[1]=r[0]+0x4000u;
r[3]=R32(r[1]+0x488u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a563c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a56a4;}
L_a5600: r[14]=R32(r[13]+0xcu);
r[1]=~0x0u;
r[2]=0x0u;
r[12]=r[14]+0x4000u;
r[0]=R32(r[14]);
W32(r[12]+0x488u,r[2]);
r[9]=R32(r[0]+0xcu);
W32(r[13]+0x1cu,r[1]);
r[0]=r[14];
{uint32_t t=r[9];r[14]=0xa5628u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=R32(r[3]);}
if(!Z){r[1]=R32(r[13]+0xcu);}
if(!Z){r[14]=0xa563cu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
L_a563c: r[0]=r[13]+0x18u;
r[14]=0xa5644u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5658: r[9]=R32(r[13]+0xcu);
r[1]=0x0u;
r[0]=~0x0u;
r[14]=r[9]+0x4000u;
r[12]=r[9]+0x11c0u;
r[2]=r[12]+0x3cu;
W32(r[14]+0x4c4u,r[1]);
W32(r[14]+0x4c8u,r[1]);
r[1]=r[9]+0x4400u;
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x1cu,r[0]);
r[1]=r[1]+0x9cu;
r[0]=r[2];
r[2]=0xd0u;
r[14]=0xa5694u;f_a8c48(c);
r[0]=R32(r[13]+0x10u);
r[1]=0x2u;
r[14]=0xa56a0u;f_a8bd0(c);
goto L_a5464;
L_a56a4: r[12]=0xfe768u;
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x794u);}
if(!Z){{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x794u,r[3]);}
goto L_a5600;
L_a56c0: r[3]=0xfe770u;
r[3]=R32(r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if(Z){goto L_a55e4;}
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[3];
r[14]=0xa56e4u;f_52a8(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[9]);
r[14]=0xa56f4u;f_52a8(c);
r[12]=0xfe770u;
r[14]=0x0u;
W32(r[12],r[14]);
goto L_a55e4;
}
void f_a5704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x14u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x1cu,r[5]);
r[4]=~0x0u;
r[14]=0xa5720u;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[4]);
r[14]=0xa572cu;h__Unwind_SjLj_Resume(c);return;
}
void f_a574c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a5754;
L_a5754: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=R32(r[0]);
r[10]=r[1];
r[4]=r[0];
r[14]=0xa5778u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){r[12]=(r[10]<<2);}
if(Z){W32(r[13],r[12]);}
if(Z){r[6]=(r[10]<<6);}
if(Z){r[8]=r[4]+r[10];}
if(Z){r[3]=r[12];}
if(Z){goto L_a57fc;}
r[6]=(r[10]<<2);
W32(r[13],r[6]);
r[6]=(r[10]<<6);
r[11]=r[6]-(r[10]<<2);
r[8]=r[11]+r[4];
r[14]=r[8]+0x4000u;
r[8]=r[4]+r[10];
r[12]=r[8]+0x4000u;
r[1]=r[11]+0x4500u;
r[9]=R8(r[12]+0x4d4u);
r[2]=r[1]+0x7cu;
r[11]=r[4]+r[2];
r[12]=R32(r[5]);
r[3]=(uint32_t)(int8_t)r[9];
W32(r[14]+0x5a0u,r[3]);
r[1]=r[4];
r[2]=r[4]+r[2];
r[14]=0xa57e0u;
calli(c,R32(r[12]+0x28u));
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=r[4];
r[2]=r[11];
r[14]=0xa57f8u;
calli(c,R32(r[9]+0x2cu));
r[3]=R32(r[13]);
L_a57fc: r[2]=r[6]-r[3];
r[2]=r[2]+r[4];
r[9]=r[2]+0x4000u;
r[3]=r[8]+0x4000u;
r[0]=0x0u;
W8(r[9]+0x5abu,r[0]);
W8(r[9]+0x5aau,r[0]);
r[12]=R8(r[3]+0x4d4u);
r[1]=(uint32_t)(int8_t)r[12];
W32(r[9]+0x5a0u,r[1]);
r[0]=R8(r[3]+0x4d8u);
r[1]=0xf7568u;
r[12]=r[2]+0x4500u;
r[2]=r[4]+0x4600u;
r[3]=(uint32_t)(int8_t)r[0];
W32(r[9]+0x5a4u,r[3]);
r[3]=R32(r[1]);
r[9]=r[12]+0xb0u;
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R8(r[2]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4]+0x3000u;}
if(!Z){r[2]=R32(r[3]+0x818u);}
if(!Z){goto L_a5870;}
r[3]=r[4]+0x3000u;
r[2]=R32(r[3]+0x818u);
{uint32_t x=r[10],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a595c;}
L_a5870: r[6]=R32(r[3]+0x814u);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4]+0x4000u;}
if(Z){goto L_a58f8;}
L_a5880: r[3]=R32(r[6]+0x67cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a58a8;}
r[1]=0x1u;
{uint32_t sv=r[1],sn=r[10]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=~r[9];
r[0]=r[2]&r[3];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x67cu,r[0]);
if(Z){goto L_a58b4;}
L_a58a8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a58b4: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xa58c4u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a58a8;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa58dcu;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x18u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_a58f8: r[6]=r[4]+0x4000u;
r[5]=R32(r[4]);
r[9]=R32(r[6]+0x4c8u);
r[0]=r[4];
r[14]=r[9]-0x1u;
W32(r[6]+0x4c8u,r[14]);
r[14]=0xa5918u;
calli(c,R32(r[5]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[5]=r[4]+0x4400u;}
if(Z){r[5]=r[5]+0x9cu;}
if(Z){goto L_a5944;}
r[1]=r[4]+0x4400u;
r[5]=r[1]+0x9cu;
r[3]=R32(r[3]);
r[1]=r[4];
r[2]=r[5];
r[14]=0xa5944u;
calli(c,R32(r[3]+0x10u));
L_a5944: r[12]=r[4]+0x11c0u;
r[0]=r[12]+0x3cu;
r[1]=r[5];
r[2]=0xd0u;
r[14]=0xa5958u;f_a8c48(c);
goto L_a5880;
L_a595c: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_a5408(c); return;
}
void f_a5754(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=R32(r[0]);
r[10]=r[1];
r[4]=r[0];
r[14]=0xa5778u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){r[12]=(r[10]<<2);}
if(Z){W32(r[13],r[12]);}
if(Z){r[6]=(r[10]<<6);}
if(Z){r[8]=r[4]+r[10];}
if(Z){r[3]=r[12];}
if(Z){goto L_a57fc;}
r[6]=(r[10]<<2);
W32(r[13],r[6]);
r[6]=(r[10]<<6);
r[11]=r[6]-(r[10]<<2);
r[8]=r[11]+r[4];
r[14]=r[8]+0x4000u;
r[8]=r[4]+r[10];
r[12]=r[8]+0x4000u;
r[1]=r[11]+0x4500u;
r[9]=R8(r[12]+0x4d4u);
r[2]=r[1]+0x7cu;
r[11]=r[4]+r[2];
r[12]=R32(r[5]);
r[3]=(uint32_t)(int8_t)r[9];
W32(r[14]+0x5a0u,r[3]);
r[1]=r[4];
r[2]=r[4]+r[2];
r[14]=0xa57e0u;
calli(c,R32(r[12]+0x28u));
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=r[4];
r[2]=r[11];
r[14]=0xa57f8u;
calli(c,R32(r[9]+0x2cu));
r[3]=R32(r[13]);
L_a57fc: r[2]=r[6]-r[3];
r[2]=r[2]+r[4];
r[9]=r[2]+0x4000u;
r[3]=r[8]+0x4000u;
r[0]=0x0u;
W8(r[9]+0x5abu,r[0]);
W8(r[9]+0x5aau,r[0]);
r[12]=R8(r[3]+0x4d4u);
r[1]=(uint32_t)(int8_t)r[12];
W32(r[9]+0x5a0u,r[1]);
r[0]=R8(r[3]+0x4d8u);
r[1]=0xf7568u;
r[12]=r[2]+0x4500u;
r[2]=r[4]+0x4600u;
r[3]=(uint32_t)(int8_t)r[0];
W32(r[9]+0x5a4u,r[3]);
r[3]=R32(r[1]);
r[9]=r[12]+0xb0u;
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R8(r[2]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4]+0x3000u;}
if(!Z){r[2]=R32(r[3]+0x818u);}
if(!Z){goto L_a5870;}
r[3]=r[4]+0x3000u;
r[2]=R32(r[3]+0x818u);
{uint32_t x=r[10],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a595c;}
L_a5870: r[6]=R32(r[3]+0x814u);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4]+0x4000u;}
if(Z){goto L_a58f8;}
L_a5880: r[3]=R32(r[6]+0x67cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a58a8;}
r[1]=0x1u;
{uint32_t sv=r[1],sn=r[10]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=~r[9];
r[0]=r[2]&r[3];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x67cu,r[0]);
if(Z){goto L_a58b4;}
L_a58a8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a58b4: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xa58c4u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a58a8;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa58dcu;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x18u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_a58f8: r[6]=r[4]+0x4000u;
r[5]=R32(r[4]);
r[9]=R32(r[6]+0x4c8u);
r[0]=r[4];
r[14]=r[9]-0x1u;
W32(r[6]+0x4c8u,r[14]);
r[14]=0xa5918u;
calli(c,R32(r[5]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[5]=r[4]+0x4400u;}
if(Z){r[5]=r[5]+0x9cu;}
if(Z){goto L_a5944;}
r[1]=r[4]+0x4400u;
r[5]=r[1]+0x9cu;
r[3]=R32(r[3]);
r[1]=r[4];
r[2]=r[5];
r[14]=0xa5944u;
calli(c,R32(r[3]+0x10u));
L_a5944: r[12]=r[4]+0x11c0u;
r[0]=r[12]+0x3cu;
r[1]=r[5];
r[2]=0xd0u;
r[14]=0xa5958u;f_a8c48(c);
goto L_a5880;
L_a595c: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_a5408(c); return;
}
void f_a5974(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[8]=r[3];
r[3]=R32(r[0]);
r[4]=r[0];
r[6]=r[2];
r[5]=r[1];
r[14]=0xa59a0u;
calli(c,R32(r[3]+0x10u));
r[1]=R32(r[4]+0xdfcu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x4u;}
if((N==V)){r[3]=r[8]&0xfu;}
if((N==V)){W32(r[4]+0xe00u,r[6]);}
W32(r[4]+0x4u,r[5]);
W32(r[13]+0xcu,r[6]);
if((N!=V)){W32(r[4]+0xe00u,r[3]);}
if((N!=V)){r[3]=r[3]+0xbu;}
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xe20u,r[3]);
if(Z){goto L_a5a44;}
r[2]=0x0u;
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=r[13]+0xcu;}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
r[3]=0x1u;
r[2]=R32(r[2]);
W32(r[4]+0xdfcu,r[6]);
{uint32_t sv=r[3],sn=r[2]&255;r[12]=(sn<32?sv<<sn:0);}
W32(r[4]+0xe1cu,r[12]);
r[9]=(r[12]<<4);
r[0]=r[9]|(r[12]<<8);
r[5]=r[0]|(r[12]<<12);
r[0]=R32(r[4]+0x8u);
r[8]=r[12]|r[5];
r[9]=0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[14]=r[8]|(r[12]<<16);
if(!Z){r[0]=R32(r[4]+0x4u);}
W32(r[4]+0xe08u,r[14]);
W32(r[4]+0xe18u,r[12]);
W32(r[4]+0xe10u,r[9]);
W32(r[4]+0xe0cu,r[9]);
W32(r[4]+0xdf4u,r[9]);
W32(r[4]+0xdf8u,r[9]);
W32(r[4]+0xe04u,r[9]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xa5a44u;}
if(!Z){calli(c,R32(r[3]+0x1cu));}
L_a5a44: r[12]=0xf7568u;
r[14]=R32(r[13]+0x28u);
r[5]=0x0u;
r[8]=r[4]+0x8u;
r[6]=R32(r[12]);
r[0]=r[14];
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[3]=R32(r[6]+0x4u);
r[2]=r[3];
r[3]=0x0u;
r[6]=r[2];
r[3]=r[1]|r[6];
r[2]=r[0]|r[5];
r[1]=r[13];
r[0]=r[4]+0x8u;
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[14]=0xa5a88u;f_ae394(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5ab0;}
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0xa5aa0u;
calli(c,R32(r[1]+0x10u));
r[0]=r[5];
L_a5aa4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5ab0: r[0]=r[8];
r[1]=0x10u;
r[14]=0xa5abcu;f_ae350(c);
r[0]=0x1u;
goto L_a5aa4;
}
void f_a5ac8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=r[0];
r[4]=r[1];
r[10]=r[8]+0x4400u;
r[5]=r[2];
r[14]=0xa5aecu;f_a5408(c);
r[1]=r[4];
r[0]=r[10]+0x8cu;
r[2]=0xf0u;
r[14]=0xa5afcu;h_memcpy(c);
r[4]=r[8]+0x4400u;
r[9]=r[5];
r[10]=0x0u;
r[0]=r[8]+0x4500u;
W16(r[4]+0xdcu,r[10]);
r[12]=r[0]+0x7cu;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[6]=r[8]+0x4000u;
r[11]=0x0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[3]=0xf7568u;
r[14]=R32(r[9]+0x10u);
r[9]=r[8]+0x4500u;
r[1]=r[9]+0xb0u;
r[3]=R32(r[3]);
W8(r[12]+0x10u,r[14]);
r[0]=R8(r[4]+0xd0u);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[1];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=r[8]+0x4500u;
W8(r[2]+0xaau,r[0]);
W8(r[2]+0xabu,r[10]);
r[14]=(uint32_t)(int8_t)R8(r[4]+0xd8u);
W32(r[6]+0x5a4u,r[14]);
r[12]=(uint32_t)(int8_t)R8(r[4]+0xd4u);
r[9]=R8(r[4]+0xd1u);
W8(r[2]+0xe7u,r[11]);
W32(r[6]+0x5a0u,r[12]);
W8(r[2]+0xe6u,r[9]);
r[1]=(uint32_t)(int8_t)R8(r[4]+0xd9u);
r[0]=R8(r[4]+0xd2u);
r[2]=r[8]+0x4600u;
W32(r[6]+0x5e0u,r[1]);
r[3]=(uint32_t)(int8_t)R8(r[4]+0xd5u);
W8(r[2]+0x22u,r[0]);
W8(r[2]+0x23u,r[10]);
W32(r[6]+0x5dcu,r[3]);
r[14]=(uint32_t)(int8_t)R8(r[4]+0xdau);
r[9]=R8(r[4]+0xd3u);
r[0]=r[8]+0x2a00u;
W32(r[6]+0x61cu,r[14]);
r[12]=(uint32_t)(int8_t)R8(r[4]+0xd6u);
W8(r[2]+0x5eu,r[9]);
W8(r[2]+0x5fu,r[10]);
W32(r[6]+0x618u,r[12]);
r[1]=(uint32_t)(int8_t)R8(r[4]+0xdbu);
r[0]=r[0]+0x18u;
r[2]=~0x0u;
W32(r[6]+0x658u,r[1]);
r[3]=(uint32_t)(int8_t)R8(r[4]+0xd7u);
r[1]=r[8]+0xcu;
W32(r[6]+0x654u,r[3]);
r[3]=r[11];
W32(r[13],r[11]);
r[14]=0xa5bf8u;f_a5974(c);
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5c48;}
r[1]=R32(r[6]+0x488u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5c28;}
r[9]=0x554u;
r[3]=0xau;
r[2]=r[3]-0x9u;
W32(r[6]+0x674u,r[9]);
W32(r[6]+0x670u,r[11]);
W32(r[6]+0x678u,r[3]);
W32(r[6]+0x488u,r[2]);
L_a5c28: r[14]=0xf74a4u;
r[1]=r[8]+0x4u;
r[0]=R32(r[14]);
r[14]=0xa5c38u;f_af31c(c);
r[0]=0x1u;
L_a5c3c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a5c48: r[0]=r[8];
r[14]=0xa5c50u;f_a5408(c);
r[0]=r[11];
goto L_a5c3c;
}
void f_a5c64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x90u;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[9]=0xf6b32u;
W32(r[13],r[3]);
r[0]=R32(r[1]);
r[3]=0xa5d94u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0xa5cb4u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0xcu);
r[12]=~0x0u;
r[0]=r[13]+0x88u;
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x24u,r[12]);
r[14]=0xa5cccu;f_aa554(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8cu);
r[2]=R32(r[13]+0x88u);
r[9]=0x0u;
r[3]=r[9]+0x1u;
W32(r[0],r[2]);
W32(r[13]+0x8cu,r[9]);
W32(r[13]+0x78u,r[9]);
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x7cu,r[9]);
W8(r[13]+0x82u,r[9]);
W8(r[13]+0x83u,r[9]);
W8(r[13]+0x84u,r[9]);
W16(r[13]+0x54u,r[9]);
W16(r[13]+0x80u,r[9]);
W32(r[13]+0x24u,r[3]);
r[0]=r[13]+0x54u;
r[1]=R32(r[13]);
r[14]=0xa5d18u;f_a9ba4(c);
r[12]=0xfe76cu;
r[1]=R32(r[13]+0xf0u);
r[0]=R32(r[12]);
r[2]=R32(r[0]);
r[14]=0xa5d30u;
calli(c,R32(r[2]+0x10u));
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x8u);
r[9]=0xfe76cu;
r[1]=(r[2]<<8);
r[3]=R32(r[0]+0x788u);
r[14]=r[1]-(r[2]<<4);
r[0]=R32(r[9]);
r[1]=r[14]+r[3];
r[2]=r[13]+0x54u;
r[14]=0xa5d58u;f_a5ac8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a5d74;}
r[12]=R32(r[13]+0x8u);
r[14]=R32(r[12]+0x794u);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){W32(r[12]+0x794u,r[3]);}
L_a5d74: r[0]=r[13]+0x20u;
r[14]=0xa5d7cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a5d94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x14u);
r[5]=R32(r[13]+0x28u);
r[3]=R32(r[4]+0x4u);
W32(r[13]+0x10u,r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if(Z){goto L_a5de8;}
r[1]=R32(r[13]+0x14u);
r[9]=R32(r[3]);
r[3]=0x0u;
r[0]=R32(r[1]);
r[11]=R32(r[9]+0x4u);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x18u);
{uint32_t t=r[11];r[14]=0xa5dd4u;calli(c,t);}
r[6]=R32(r[13]+0x1cu);
r[8]=R32(r[13]+0x18u);
r[10]=R32(r[6]);
W32(r[8],r[10]);
W32(r[6],r[8]);
L_a5de8: r[2]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x24u,r[2]);
r[14]=0xa5df8u;h__Unwind_SjLj_Resume(c);return;
}
void f_a5e08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[5]=r[2];
r[8]=r[0];
W32(r[13]+0x8u,r[1]);
r[14]=0xa5e28u;f_a5408(c);
r[3]=R32(r[5]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6050;}
r[4]=0x0u;
r[2]=r[8]+0x4500u;
r[1]=r[5];
r[2]=r[2]+0xa4u;
r[10]=~0x0u;
r[12]=r[4];
r[0]=r[4];
W32(r[13]+0xcu,r[4]);
L_a5e54: r[3]=0x0u;
W8(r[2]+0x6u,r[3]);
W8(r[2]+0x7u,r[3]);
r[11]=(uint32_t)(int8_t)R8(r[1]+0x3cu);
r[6]=R8(r[1]+0x34u);
W32(r[2],r[11]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(uint32_t)(int8_t)R8(r[1]+0x38u);
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[2]+0x6u,r[3]);}
W32(r[2]-0x4u,r[9]);
if(!Z){{uint32_t sv=r[3],sn=r[0]&255;r[12]=r[12]|(sn<32?sv<<sn:0);}}
if(!Z){goto L_a5ea0;}
r[4]=R32(r[13]+0xcu);
r[6]=0x1u;
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t sv=r[6],sn=r[0]&255;r[14]=r[4]|(sn<32?sv<<sn:0);}
if((N!=V)){r[10]=r[0];}
W32(r[13]+0xcu,r[14]);
L_a5ea0: r[9]=R32(r[5]+0x28u);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x3cu;
if((!Z&&N==V)){goto L_a5e54;}
r[11]=0x55555555u;
r[1]=0x33333333u;
r[4]=0xf0f0f0fu;
r[2]=r[11]&(r[12]>>1);
r[0]=r[12]-r[2];
r[9]=r[0]&r[1];
r[12]=r[1]&(r[0]>>2);
r[6]=r[12]+r[9];
r[1]=(uint32_t)(uint16_t)r[10];
r[14]=r[6]+(r[6]>>4);
r[3]=r[14]&r[4];
W32(r[13]+0x14u,r[1]);
r[11]=r[3]+(r[3]>>8);
r[2]=r[11]+(r[11]>>16);
r[0]=r[2]&0x3fu;
r[12]=r[0]+0x1u;
W32(r[13]+0x10u,r[12]);
L_a5efc: r[4]=r[5];
r[6]=r[8]+0x4400u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=r[6]+0x9cu;
r[14]=r[6];
r[11]=r[8]+0x4000u;
r[9]=r[4];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[2]=(r[10]<<5);
r[9]=R32(r[13]+0x10u);
r[14]=r[5];
W32(r[11]+0x4c8u,r[9]);
r[9]=(r[10]<<2);
r[1]=r[9]+r[2];
r[0]=r[1]+0x4400u;
r[3]=r[0]+0xdcu;
r[12]=r[8]+r[3];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[12]=r[4];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[1]=(r[10]<<6);
r[2]=R32(r[4]+0x10u);
r[0]=r[1]-r[9];
r[4]=r[0]+0x4500u;
W32(r[14]+0x10u,r[2]);
r[12]=r[4]+0x7cu;
r[9]=R32(r[13]+0x14u);
r[4]=r[8]+r[12];
r[0]=r[5];
W16(r[4]+0x2cu,r[9]);
r[14]=0xa5fa8u;f_a9b14(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0xa5fb4u;f_a9ba4(c);
r[3]=r[8]+0x11c0u;
r[14]=0xd0u;
r[0]=r[3]+0x3cu;
r[1]=0xc02705d1u;
r[2]=0x124fc2u;
r[3]=R32(r[13]+0x8u);
{uint32_t t=r[13];W32(t+0,r[6]);W32(t+4,r[14]);}
r[14]=0xa5fd4u;f_a8d3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6004;}
r[0]=0x0u;
r[3]=r[8]+0x2a00u;
W32(r[13],r[0]);
r[1]=r[8]+0xcu;
r[0]=r[3]+0x18u;
r[2]=r[10];
r[3]=R32(r[13]+0xcu);
r[14]=0xa5ffcu;f_a5974(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a601c;}
L_a6004: r[0]=r[8];
r[14]=0xa600cu;f_a5408(c);
r[0]=0x0u;
L_a6010: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a601c: r[3]=R32(r[11]+0x488u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6038;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6070;}
L_a6030: r[9]=0x2u;
W32(r[11]+0x488u,r[9]);
L_a6038: r[12]=0xf74a4u;
r[1]=r[8]+0x4u;
r[0]=R32(r[12]);
r[14]=0xa6048u;f_af31c(c);
r[0]=0x1u;
goto L_a6010;
L_a6050: r[14]=0xffffu;
r[0]=0x0u;
r[12]=0x1u;
r[10]=~0x0u;
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x14u,r[14]);
goto L_a5efc;
L_a6070: r[2]=0xfe768u;
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0x794u);}
if(!Z){{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x3u;}
if(!Z){W32(r[1]+0x794u,r[2]);}
goto L_a6030;
}
void f_a60b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x28u;
r[4]=r[0];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=R32(r[4]+0xe24u);
r[3]=R32(r[4]+0xe28u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6198;}
L_a60d8: r[3]=R32(r[4]+0xe2cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a61b0;}
L_a60e4: r[9]=R32(r[4]+0xe34u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a61c4;}
L_a60f0: r[3]=R32(r[4]+0xe3cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a612c;}
L_a60fc: r[2]=~0x0u;
L_a6100: r[12]=r[4]+0x1a00u;
r[9]=R8(r[12]+0x44u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6190;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x1u;}
if((N==V)){{uint32_t sv=r[0],sn=r[2]&255;r[0]=(sn<32?sv<<sn:0);}}
if((N!=V)){goto L_a6140;}
L_a6120: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a612c: r[2]=R32(r[4]+0xe40u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x3u;}
if(!Z){goto L_a60fc;}
goto L_a6100;
L_a6140: r[3]=R32(r[4]+0xe20u);
r[2]=R32(r[4]+0xe18u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6190;}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6160;}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_a62d8;}
L_a6160: {uint32_t x=r[3],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6170;}
{uint32_t x=r[2],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a62ec;}
L_a6170: {uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6180;}
{uint32_t x=r[2],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a62e0;}
L_a6180: {uint32_t x=r[3],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6190;}
{uint32_t x=r[2],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a61d8;}
L_a6190: r[0]=0x0u;
goto L_a6120;
L_a6198: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a60d8;}
r[0]=r[2];
r[1]=r[3];
r[2]=0x0u;
goto L_a6100;
L_a61b0: r[2]=R32(r[4]+0xe30u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a60e4;}
r[2]=0x1u;
goto L_a6100;
L_a61c4: r[12]=R32(r[4]+0xe38u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a60f0;}
r[2]=0x2u;
goto L_a6100;
L_a61d8: r[8]=0x8u;
r[12]=0x3u;
L_a61e0: W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x20u,r[1]);
r[0]=0x17u;
r[6]=r[0]-0x17u;
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x24u,r[12]);
W32(r[13],r[6]);
r[14]=0xa6204u;f_6843c(c);
r[1]=r[13]+0x18u;
r[6]=r[13];
r[2]=r[0];
r[0]=r[13];
r[14]=0xa6218u;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[5]=R32(r[4]+0xdf4u);
r[14]=0xa622cu;
calli(c,R32(r[1]+0x14u));
r[3]=(r[5]<<7);
r[14]=r[3]-(r[5]<<5);
r[5]=0x66666667u;
r[9]=(r[0]<<5);
r[2]=r[9]-(r[0]<<3);
r[12]=r[2]+r[14];
r[0]=r[12]+r[4];
r[14]=r[13];
r[1]=r[0]+0xc10u;
r[9]=r[1]+0x4u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[3]=R32(r[4]+0xdf4u);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=r[3]+0x1u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[14]);r[0]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=(uint32_t)((int32_t)r[14]>>31);
r[2]=(uint32_t)((int32_t)r[12]>>1)-r[9];
r[12]=R32(r[4]);
r[1]=(r[2]<<2);
r[0]=r[1]+r[2];
r[5]=r[14]-r[0];
W32(r[4]+0xdf4u,r[5]);
r[0]=r[4];
r[5]=R32(r[4]+0xe04u);
r[14]=0xa629cu;
calli(c,R32(r[12]+0x14u));
r[9]=0x1u;
r[3]=R32(r[4]+0xe0cu);
{uint32_t sv=r[9],sn=r[0]&255;r[2]=(sn<32?sv<<sn:0);}
r[9]=R32(r[4]+0xe10u);
r[1]=r[9]-r[3];
r[3]=r[9]+0x1u;
r[0]=(r[1]<<2);
r[1]=R32(r[4]+0xe18u);
{uint32_t sv=r[2],sn=r[0]&255;r[12]=r[5]|(sn<32?sv<<sn:0);}
r[0]=r[1]|r[8];
W32(r[4]+0xe18u,r[0]);
r[0]=r[8];
W32(r[4]+0xe04u,r[12]);
W32(r[4]+0xe10u,r[3]);
goto L_a6120;
L_a62d8: r[8]=0x1u;
goto L_a61e0;
L_a62e0: r[8]=0x4u;
r[12]=0x2u;
goto L_a61e0;
L_a62ec: r[8]=0x2u;
r[12]=0x1u;
goto L_a61e0;
}
void f_a62fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=0xfca54u;
r[4]=r[0];
r[8]=r[1];
r[6]=r[2];
r[14]=R32(r[3]);
r[12]=(uint32_t)(int8_t)R8(r[14]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6364;}
r[2]=0xfca34u;
r[9]=0xfffe94a5u;
r[10]=R32(r[2]);
W32(r[2]+0x8u,r[12]);
r[5]=r[10]&r[9];
r[1]=r[5]|0x29400u;
r[3]=r[1]|0xa5u;
W32(r[2],r[3]);
r[10]=R8(r[2]+0x2u);
r[5]=0x0u;
r[1]=r[5]+0x1u;
r[9]=r[10]&0x33u;
W8(r[2]+0x2u,r[9]);
W8(r[2]+0x3u,r[5]);
W8(r[14],r[1]);
L_a6364: r[9]=R32(r[4]);
r[14]=0xa6370u;
calli(c,R32(r[9]+0x14u));
r[12]=R32(r[4]+0xe44u);
r[3]=0xfffe94a5u;
r[14]=R32(r[4]+0xe00u);
r[9]=R32(r[4]+0xe1cu);
r[1]=r[12]&r[3];
r[2]=r[1]|0x29400u;
r[12]=r[2]|0xa5u;
W32(r[4]+0xe44u,r[12]);
r[3]=R8(r[4]+0xe46u);
r[5]=r[4]+0xe40u;
r[5]=r[5]+0x4u;
r[2]=r[3]&~0xcu;
r[10]=r[6]+0x8u;
r[1]=r[0]&0x3u;
r[0]=r[14]&0x3u;
r[12]=r[2]|(r[1]<<2);
r[1]=r[12]&~0xc0u;
r[2]=r[9]&0xfu;
r[14]=0x0u;
r[3]=r[1]|(r[0]<<6);
W8(r[4]+0xe47u,r[2]);
r[12]=r[14]-0x1u;
r[0]=r[5]+0x8u;
r[1]=r[8];
r[2]=r[6];
W8(r[4]+0xe46u,r[3]);
W32(r[4]+0xe4cu,r[14]);
W32(r[4]+0xe48u,r[12]);
r[14]=0xa63e4u;h_memcpy(c);
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a63f8;}
L_a63f0: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a63f8: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6408u;
calli(c,R32(r[2]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6428;}
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6420u;
calli(c,R32(r[1]+0x18u));
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a6538;}
L_a6428: r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6438u;
calli(c,R32(r[12]+0x14u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6458;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6450u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a650c;}
L_a6458: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6468u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6488;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6480u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a64e0;}
L_a6488: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6498u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a63f0;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xa64b0u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a63f0;}
r[2]=R8(r[5]+0x2u);
r[9]=r[4]+0xe30u;
r[1]=r[9]+0xcu;
r[0]=r[2]|0x30u;
W8(r[5]+0x2u,r[0]);
r[2]=r[5];
r[0]=r[4]+0x8u;
r[3]=r[10];
r[14]=0xa64dcu;f_ae2e0(c);
goto L_a63f0;
L_a64e0: r[14]=R8(r[5]+0x2u);
r[9]=r[4]+0xe30u;
r[0]=r[4]+0x8u;
r[1]=r[14]&~0x10u;
r[2]=r[1]|0x20u;
W8(r[5]+0x2u,r[2]);
r[1]=r[9]+0x4u;
r[2]=r[5];
r[3]=r[10];
r[14]=0xa6508u;f_ae2e0(c);
goto L_a6488;
L_a650c: r[0]=R8(r[5]+0x2u);
r[2]=r[4]+0xe20u;
r[3]=r[10];
r[14]=r[0]&~0x20u;
r[1]=r[14]|0x10u;
W8(r[5]+0x2u,r[1]);
r[0]=r[4]+0x8u;
r[1]=r[2]+0xcu;
r[2]=r[5];
r[14]=0xa6534u;f_ae2e0(c);
goto L_a6458;
L_a6538: r[3]=R8(r[4]+0xe46u);
r[14]=r[4]+0xe20u;
r[1]=r[14]+0x4u;
r[0]=r[3]&~0x30u;
W8(r[4]+0xe46u,r[0]);
r[2]=r[5];
r[0]=r[4]+0x8u;
r[3]=r[10];
r[14]=0xa655cu;f_ae2e0(c);
goto L_a6428;
}
void f_a656c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[6]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x4u,r[6]);
W32(r[13]+0x8u,r[6]);
W32(r[13]+0xcu,r[6]);
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0xa65a0u;
calli(c,R32(r[3]+0x18u));
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a65c4;}
r[12]=R32(r[4]+0xdf8u);
r[9]=(r[12]<<7);
r[5]=r[9]-(r[12]<<5);
r[2]=r[5]+0xc10u;
r[1]=r[2]+0x4u;
r[0]=r[4]+r[1];
W32(r[13],r[0]);
L_a65c4: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xa65d4u;
calli(c,R32(r[3]+0x18u));
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a65f8;}
r[2]=R32(r[4]+0xdf8u);
r[9]=(r[2]<<7);
r[5]=r[9]-(r[2]<<5);
r[1]=r[5]+0xc20u;
r[0]=r[1]+0xcu;
r[14]=r[4]+r[0];
W32(r[13]+0x4u,r[14]);
L_a65f8: r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xa6608u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a662c;}
r[9]=R32(r[4]+0xdf8u);
r[5]=(r[9]<<7);
r[1]=r[5]-(r[9]<<5);
r[0]=r[1]+0xc40u;
r[14]=r[0]+0x4u;
r[3]=r[4]+r[14];
W32(r[13]+0x8u,r[3]);
L_a662c: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa663cu;
calli(c,R32(r[2]+0x18u));
{uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6660;}
r[5]=R32(r[4]+0xdf8u);
r[1]=(r[5]<<7);
r[0]=r[1]-(r[5]<<5);
r[14]=r[0]+0xc50u;
r[3]=r[14]+0xcu;
r[12]=r[4]+r[3];
W32(r[13]+0xcu,r[12]);
L_a6660: r[2]=R32(r[4]);
r[0]=r[4];
r[5]=R32(r[13]+(r[6]<<2));
r[14]=0xa6674u;
calli(c,R32(r[2]+0x18u));
r[9]=0x1u;
{uint32_t sv=r[9],sn=r[6]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a66a4;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a66a4;}
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6738;}
L_a6694: {uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[4]+0x1a00u;}
if(Z){r[2]=0x1u;}
if(Z){W8(r[3]+0x44u,r[2]);}
L_a66a4: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6660;}
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[4]+0xe0cu);
r[2]=r[13];
r[3]=R32(r[0]);
r[14]=0xa66c8u;
calli(c,R32(r[3]+0x8u));
r[1]=R32(r[4]+0xdf8u);
r[2]=0x60u;
r[0]=(r[1]<<7);
r[12]=r[0]-(r[1]<<5);
r[9]=r[12]+0xc10u;
r[14]=r[9]+0x4u;
r[1]=0x0u;
r[0]=r[4]+r[14];
r[14]=0xa66ecu;h_memset(c);
r[3]=R32(r[4]+0xdf8u);
r[2]=0x66666667u;
r[9]=r[3]+0x1u;
r[3]=R32(r[4]+0xe04u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[9]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[9]>>31);
r[12]=(uint32_t)((int32_t)r[1]>>1)-r[0];
r[1]=(r[12]<<2);
r[2]=r[1]+r[12];
r[1]=R32(r[4]+0xe0cu);
r[0]=r[9]-r[2];
r[9]=(uint32_t)((int32_t)r[3]>>4);
r[12]=r[1]+0x1u;
W32(r[4]+0xdf8u,r[0]);
W32(r[4]+0xe0cu,r[12]);
W32(r[4]+0xe04u,r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a6738: {uint32_t t=r[5]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[8]=R32(r[4]);
r[11]=R32(r[5]+0xcu);
r[10]=0x1u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x14u,r[1]);
r[0]=r[4];
r[14]=0xa675cu;
calli(c,R32(r[8]+0x18u));
{uint32_t sv=r[10],sn=r[11]&255;r[8]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[10],sn=r[11]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a6808;}
r[12]=R32(r[4]);
r[0]=r[4];
r[10]=R32(r[4]+0xe0cu);
r[14]=0xa677cu;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=r[8],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6800;}
L_a6784: r[9]=r[10]+0x1u;
r[10]=R32(r[4]+0xe0cu);
r[2]=r[9]-r[10];
r[10]=R32(r[4]+0xe04u);
r[0]=(r[2]<<2);
{uint32_t sv=r[8],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[8],sn=r[0]&255;uint32_t x=r[10],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[8]=t;}
if(!Z){goto L_a6800;}
r[0]=R32(r[4]+0xdf8u);
r[1]=0xcccccccdu;
r[3]=(r[11]<<5);
r[12]=r[2]+r[0];
{uint64_t t=(uint64_t)r[12]*r[1];r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[2]=r[1]&~0x3u;
r[14]=r[2]+(r[1]>>2);
r[0]=r[12]-r[14];
r[12]=r[3]-(r[11]<<3);
r[1]=(r[0]<<7);
r[14]=r[1]-(r[0]<<5);
r[1]=0x104110u;
r[2]=r[12]+r[14];
r[3]=r[2]+r[4];
r[14]=r[1];
r[0]=r[3]+0xc10u;
r[12]=r[0]+0x4u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[3]=r[10]|r[9];
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0xe04u,r[3]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
L_a6800: r[3]=R32(r[5]);
goto L_a6694;
L_a6808: r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=R32(r[4]+0xe1cu);
r[1]=(r[11]<<3);
r[10]=r[1]+r[4];
r[0]=r[8]|(r[8]<<8);
W32(r[10]+0xe24u,r[2]);
W32(r[10]+0xe28u,r[3]);
r[14]=R32(r[4]+0xe18u);
r[1]=R32(r[4]+0xe08u);
r[12]=r[9]|r[8];
r[2]=r[0]|(r[8]<<4);
r[9]=(r[8]<<16);
W32(r[4]+0xe1cu,r[12]);
r[12]=r[2]|(r[8]<<12);
r[0]=r[9]|r[12];
r[2]=R32(r[4]+0xe04u);
r[3]=r[14]|r[8];
r[14]=r[9]|r[1];
r[1]=~r[0];
r[0]=R32(r[4]+0x4u);
W32(r[4]+0xe18u,r[3]);
r[3]=r[14]|r[12];
r[14]=r[2]&r[1];
W32(r[4]+0xe08u,r[3]);
W32(r[4]+0xe04u,r[14]);
r[9]=R32(r[0]);
r[1]=r[11];
r[14]=0xa6880u;
calli(c,R32(r[9]+0x20u));
r[14]=0xa6884u;f_eaf7c(c);
r[3]=r[10]+0x1a40u;
r[12]=r[3]+0x10u;
r[10]=R32(r[4]+0xe0cu);
{uint32_t t=r[12]-4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xa68a4u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=r[8],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6800;}
goto L_a6784;
}
void f_a68bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x30u;
r[3]=R32(r[0]+0x8u);
r[6]=r[0];
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6e98;}
r[0]=R32(r[0]+0xdfcu);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a6e98;}
r[14]=0xa68f0u;f_eaf7c(c);
r[11]=r[6]+0x8u;
W32(r[13],r[11]);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x10u,r[1]);
L_a6900: r[9]=0xf7568u;
r[4]=0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x2cu,r[4]);
r[1]=R32(r[9]);
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[13]+0x2cu;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x20u,r[3]);
r[2]=r[13]+0x1cu;
r[14]=0xa692cu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_a6ea4;}
r[0]=R32(r[10]);
r[3]=0x3ffffu;
r[12]=0x294a5u;
r[14]=r[0]&r[3];
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6900;}
r[2]=r[13]+0x1cu;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[11]=R32(r[6]+0xe24u);
{uint32_t x=r[11],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[6]+0xe28u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[11]=r[4];}
if(Z){goto L_a69ac;}
r[4]=R32(r[6]+0xe2cu);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[6]+0xe30u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[11]=0x1u;}
if(Z){goto L_a69ac;}
r[1]=R32(r[6]+0xe34u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[6]+0xe38u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[11]=0x2u;}
if(Z){goto L_a69ac;}
r[9]=R32(r[6]+0xe3cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6ed0;}
L_a69a8: r[11]=~0x0u;
L_a69ac: r[12]=R32(r[10]+0x4u);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a70ac;}
r[4]=0xfca54u;
r[12]=R32(r[4]);
r[2]=R8(r[12]);
L_a69c4: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6a08;}
r[9]=0xfca34u;
r[3]=0xfffe94a5u;
r[0]=R32(r[9]);
W32(r[9]+0x8u,r[2]);
r[14]=r[0]&r[3];
r[1]=r[14]|0x29400u;
r[4]=r[1]|0xa5u;
W32(r[9],r[4]);
r[0]=R8(r[9]+0x2u);
r[14]=0x0u;
r[1]=r[14]+0x1u;
r[3]=r[0]&0x33u;
W8(r[9]+0x2u,r[3]);
W8(r[9]+0x3u,r[14]);
W8(r[12],r[1]);
L_a6a08: r[3]=R32(r[13]+0x2cu);
L_a6a0c: r[1]=R8(r[10]+0x3u);
r[0]=(r[1]>>4);
r[9]=(r[0]<<5);
r[2]=r[9]-(r[0]<<3);
r[12]=r[2]+0x8u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6900;}
r[4]=r[6]+0x1a00u;
r[3]=R8(r[4]+0x44u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a70d0;}
L_a6a38: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6900;}
r[5]=r[10];
r[8]=0x0u;
goto L_a6a5c;
L_a6a4c: r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=(r[1]>>4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x18u;
if((N==V)){goto L_a6900;}
L_a6a5c: r[0]=R32(r[10]+0x4u);
r[3]=R32(r[6]+0xe0cu);
r[4]=r[8]+r[0];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_a6a4c;}
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa6a80u;
calli(c,R32(r[2]+0x18u));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[11]&255;r[1]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[12],sn=r[11]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a6ee4;}
r[3]=R32(r[6]+0xe0cu);
r[0]=r[4]-r[3];
r[4]=R32(r[6]+0xe04u);
r[9]=(r[0]<<2);
{uint32_t sv=r[1],sn=r[9]&255;r[14]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[1],sn=r[9]&255;uint32_t x=r[4],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x14u,r[14]);
if(!Z){goto L_a6ee4;}
r[3]=R32(r[6]+0xdf8u);
r[14]=0xcccccccdu;
r[1]=(r[11]<<5);
r[9]=r[0]+r[3];
{uint64_t t=(uint64_t)r[9]*r[14];r[0]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[0]=r[14]&~0x3u;
r[4]=r[0]+(r[14]>>2);
r[2]=r[9]-r[4];
r[0]=r[1]-(r[11]<<3);
r[12]=(r[2]<<7);
r[1]=r[5]+0x8u;
r[3]=r[12]-(r[2]<<5);
r[14]=r[0]+r[3];
r[9]=r[14]+r[6];
r[2]=r[9]+0xc10u;
r[0]=r[2]+0x4u;
r[2]=0x18u;
r[14]=0xa6af8u;h_memcpy(c);
r[12]=R32(r[6]+0xe04u);
r[1]=R32(r[13]+0x14u);
r[4]=(r[11]<<3);
r[0]=r[12]|r[1];
W32(r[6]+0xe04u,r[0]);
L_a6b0c: r[1]=r[4]+r[6];
r[2]=r[1]+0x1a40u;
r[0]=r[13]+0xcu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[12]=r[2]+0x10u;
{uint32_t t=r[12]-4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R8(r[10]+0x3u);
goto L_a6a4c;
L_a6b2c: r[2]=R32(r[6]);
r[0]=r[6];
r[5]=R32(r[6]+0xdf4u);
r[14]=0xa6b40u;
calli(c,R32(r[2]+0x14u));
r[3]=(r[5]<<7);
r[14]=r[3]-(r[5]<<5);
r[12]=(r[0]<<5);
r[9]=r[12]-(r[0]<<3);
r[1]=r[9]+r[14];
r[0]=r[1]+r[6];
r[9]=r[4];
r[2]=r[0]+0xc10u;
r[12]=r[2]+0x4u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=0x66666667u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
r[3]=R32(r[6]+0xdf4u);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[3]+0x1u;
r[3]=R32(r[6]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[0]);r[4]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=(uint32_t)((int32_t)r[0]>>31);
r[2]=(uint32_t)((int32_t)r[12]>>1)-r[9];
r[1]=(r[2]<<2);
r[4]=r[1]+r[2];
r[14]=r[0]-r[4];
W32(r[6]+0xdf4u,r[14]);
r[0]=r[6];
r[4]=R32(r[6]+0xe04u);
r[14]=0xa6bb0u;
calli(c,R32(r[3]+0x14u));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[0]&255;r[2]=(sn<32?sv<<sn:0);}
r[0]=R32(r[6]+0xe10u);
r[12]=R32(r[6]+0xe0cu);
r[9]=r[0]-r[12];
r[1]=(r[9]<<2);
r[9]=r[0]+0x1u;
{uint32_t sv=r[2],sn=r[1]&255;r[3]=r[4]|(sn<32?sv<<sn:0);}
r[1]=r[9]-r[12];
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0xe04u,r[3]);
W32(r[6]+0xe10u,r[9]);
if((!Z&&N==V)){goto L_a6bfc;}
L_a6be4: r[0]=R32(r[6]+0x4u);
r[4]=R32(r[0]);
r[14]=0xa6bf4u;
calli(c,R32(r[4]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_a6b2c;}
L_a6bfc: r[9]=R32(r[6]+0xe14u);
r[1]=R32(r[13]+0x8u);
r[0]=r[9]-r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0xe14u,r[0]);
if((!Z&&N==V)){goto L_a6e44;}
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa6c24u;
calli(c,R32(r[9]+0x14u));
r[12]=R32(r[6]+0xe44u);
r[3]=0xfffe94a5u;
r[14]=R32(r[6]+0xe00u);
r[9]=R32(r[6]+0xe1cu);
r[4]=r[12]&r[3];
r[11]=r[4]|0x29400u;
r[1]=r[11]|0xa5u;
W32(r[6]+0xe44u,r[1]);
r[2]=R8(r[6]+0xe46u);
r[11]=r[14]&0x3u;
r[14]=R32(r[6]+0xe08u);
r[3]=r[2]&~0xcu;
r[8]=r[6]+0xe40u;
r[2]=r[9]&0xfu;
r[8]=r[8]+0x4u;
W8(r[6]+0xe47u,r[2]);
r[12]=r[0]&0x3u;
r[4]=r[3]|(r[12]<<2);
r[3]=R32(r[6]+0xe04u);
r[1]=r[4]&~0xc0u;
r[0]=r[1]|(r[11]<<6);
r[1]=R32(r[6]+0xe0cu);
r[4]=r[3]&0xfu;
r[11]=r[14]&0xfu;
r[12]=0x0u;
{uint32_t x=r[4],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[6]+0xe46u,r[0]);
W32(r[6]+0xe4cu,r[12]);
W32(r[6]+0xe48u,r[1]);
if(Z){goto L_a7370;}
L_a6c9c: r[2]=0x1u;
L_a6ca0: r[9]=R8(r[8]+0x3u);
r[1]=r[9]&~0xf0u;
r[11]=r[1]|(r[2]<<4);
W8(r[8]+0x3u,r[11]);
r[11]=0x66666667u;
r[14]=R32(r[6]+0xdf8u);
r[9]=R32(r[6]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[11]*(int32_t)r[14]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[3]=(uint32_t)((int32_t)r[14]>>31);
r[12]=(uint32_t)((int32_t)r[2]>>1)-r[3];
r[4]=(r[12]<<2);
r[0]=r[4]+r[12];
r[4]=r[14]-r[0];
r[0]=r[6];
r[14]=0xa6ce0u;
calli(c,R32(r[9]+0x14u));
r[3]=(r[4]<<7);
r[12]=r[3]-(r[4]<<5);
r[1]=(r[0]<<5);
r[2]=r[1]-(r[0]<<3);
r[14]=r[2]+r[12];
r[0]=r[14]+r[6];
r[9]=r[0]+0xc10u;
r[1]=r[9]+0x4u;
r[14]=r[1];
r[12]=r[8]+0x8u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[2]=R8(r[8]+0x3u);
r[3]=(r[2]>>4);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6d98;}
r[3]=R32(r[6]+0xdf8u);
r[1]=R32(r[6]);
r[9]=r[3]+0x1u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[11]*(int32_t)r[9]);r[0]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[2]=(uint32_t)((int32_t)r[9]>>31);
r[0]=(uint32_t)((int32_t)r[12]>>1)-r[2];
r[4]=(r[0]<<2);
r[14]=r[4]+r[0];
r[0]=r[6];
r[4]=r[9]-r[14];
r[14]=0xa6d58u;
calli(c,R32(r[1]+0x14u));
r[12]=(r[4]<<7);
r[3]=(r[0]<<5);
r[2]=r[3]-(r[0]<<3);
r[0]=r[12]-(r[4]<<5);
r[9]=r[2]+r[0];
r[1]=r[9]+r[6];
r[14]=r[1]+0xc10u;
r[3]=r[14]+0x4u;
r[14]=r[3];
r[12]=r[8]+0x20u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R8(r[8]+0x3u);
r[3]=(r[0]>>4);
L_a6d98: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6e44;}
r[1]=R32(r[6]);
r[0]=r[6];
r[14]=0xa6db0u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6e44;}
r[14]=0xfca54u;
r[12]=R32(r[14]);
r[1]=(uint32_t)(int8_t)R8(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6e08;}
r[2]=0xfca34u;
r[3]=0xfffe94a5u;
r[0]=R32(r[2]);
W32(r[2]+0x8u,r[1]);
r[4]=r[0]&r[3];
r[9]=r[4]|0x29400u;
r[14]=r[9]|0xa5u;
W32(r[2],r[14]);
r[3]=R8(r[2]+0x2u);
r[4]=0x0u;
r[9]=r[4]+0x1u;
r[0]=r[3]&0x33u;
W8(r[2]+0x2u,r[0]);
W8(r[2]+0x3u,r[4]);
W8(r[12],r[9]);
L_a6e08: r[9]=R8(r[8]+0x3u);
r[12]=R32(r[6]+0x8u);
r[14]=(r[9]>>4);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[14]<<5);
r[1]=r[2]-(r[14]<<3);
r[4]=r[1]+0x8u;
if(!Z){goto L_a7520;}
L_a6e28: r[0]=R32(r[6]+0x4u);
r[4]=R32(r[6]+0xe14u);
r[1]=R32(r[0]);
r[14]=0xa6e3cu;
calli(c,R32(r[1]+0x18u));
r[12]=r[0]+r[4];
W32(r[6]+0xe14u,r[12]);
L_a6e44: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a6e5c;}
r[9]=r[6]+0x1000u;
r[2]=R32(r[9]+0xa48u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6e98;}
L_a6e5c: r[5]=r[6]+0x1a40u;
r[4]=r[5]+0xcu;
r[5]=0x0u;
L_a6e68: r[8]=R32(r[6]);
r[0]=r[6];
r[14]=0xa6e78u;
calli(c,R32(r[8]+0x18u));
r[3]=0x1u;
{uint32_t sv=r[3],sn=r[5]&255;r[8]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[3],sn=r[5]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_a6eec;}
L_a6e88: r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+0x8u;
if(!Z){goto L_a6e68;}
L_a6e98: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a6ea4: r[3]=R8(r[6]+0xe04u);
r[9]=R8(r[6]+0xe08u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=0x1u;}
if(Z){goto L_a71c8;}
r[2]=R32(r[6]+0xe10u);
r[0]=R32(r[6]+0xe0cu);
r[12]=r[2]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6be4;}
goto L_a6bfc;
L_a6ed0: r[2]=R32(r[6]+0xe40u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x3u;}
if(!Z){goto L_a69a8;}
goto L_a69ac;
L_a6ee4: r[4]=(r[11]<<3);
goto L_a6b0c;
L_a6eec: r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0xa6efcu;
calli(c,R32(r[12]+0x14u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6e88;}
{uint32_t t=r[4];r[11]=R32(t+0);r[12]=R32(t+4);}
r[0]=r[13]+0xcu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]-r[12]-!C;
r[14]=0xa6f1cu;f_eaee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!Z){goto L_a71ec;}
r[1]=r[6]+0x1000u;
r[3]=R32(r[1]+0xa48u);
{uint32_t x=r[8],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6f60;}
r[0]=~r[8];
r[11]=r[0]&r[3];
r[0]=R32(r[6]+0x4u);
W32(r[1]+0xa48u,r[11]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6f60;}
r[9]=R32(r[0]);
r[1]=r[5];
r[2]=r[10];
r[14]=0xa6f60u;
calli(c,R32(r[9]+0x2cu));
L_a6f60: r[11]=r[6]+0x1a00u;
r[2]=R8(r[11]+0x44u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7018;}
r[12]=0x1387u;
{uint32_t x=r[10],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6e88;}
r[0]=r[6]+0x1000u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[0]+0xa48u);
{uint32_t x=r[8],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6e88;}
r[0]=0x0u;
r[1]=0x0u;
r[12]=r[8]|(r[8]<<4);
W32(r[4]-0xc28u,r[0]);
W32(r[4]-0xc24u,r[1]);
r[0]=R32(r[6]+0xe18u);
r[1]=~r[8];
r[9]=r[12]|(r[8]<<8);
r[3]=r[0]&r[1];
r[12]=r[9]|(r[8]<<12);
W32(r[6]+0xe18u,r[3]);
r[3]=R32(r[6]+0xe04u);
r[9]=r[12]|(r[8]<<16);
W32(r[13]+0x18u,r[1]);
r[1]=~r[9];
r[0]=R32(r[6]+0xe08u);
r[9]=r[3]&r[1];
r[3]=R32(r[6]+0xe1cu);
r[12]=r[0]&r[1];
W32(r[6]+0xe08u,r[12]);
{uint32_t x=r[8],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
W32(r[6]+0xe04u,r[9]);
if(!Z){goto L_a73a8;}
L_a6fec: r[11]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[3]&r[11];
r[3]=r[11]&r[14];
W32(r[6]+0xe1cu,r[1]);
W32(r[0]+0xa48u,r[3]);
r[1]=0x0u;
r[0]=0x0u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
if(Z){goto L_a6e88;}
L_a7018: r[9]=0x752fu;
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6e88;}
r[11]=r[6]+0x1000u;
r[1]=R32(r[11]+0xa48u);
{uint32_t x=r[8],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6e88;}
r[9]=r[8]|(r[8]<<4);
r[10]=r[9]|(r[8]<<8);
r[0]=r[10]|(r[8]<<12);
r[3]=R32(r[6]+0xe18u);
r[9]=0x0u;
r[10]=0x0u;
r[12]=r[0]|(r[8]<<16);
W32(r[4]-0xc28u,r[9]);
W32(r[4]-0xc24u,r[10]);
r[9]=R32(r[6]+0xe08u);
r[10]=~r[8];
r[2]=r[3]&r[10];
W32(r[6]+0xe18u,r[2]);
r[2]=~r[12];
r[3]=r[9]&r[2];
r[0]=R32(r[6]+0xe04u);
W32(r[6]+0xe08u,r[3]);
r[3]=R32(r[6]+0xe1cu);
r[12]=r[0]&r[2];
W32(r[6]+0xe04u,r[12]);
{uint32_t x=r[8],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a7388;}
L_a708c: r[0]=r[10]&r[1];
r[2]=r[3]&r[10];
W32(r[11]+0xa48u,r[0]);
r[10]=0x0u;
r[11]=0x0u;
W32(r[6]+0xe1cu,r[2]);
{uint32_t t=r[4];W32(t+0,r[10]);W32(t+4,r[11]);}
goto L_a6e88;
L_a70ac: r[0]=R8(r[10]+0x2u);
r[3]=(r[0]>>2);
r[14]=r[3]&0x3u;
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7230;}
r[4]=0xfca54u;
r[12]=R32(r[4]);
r[2]=R8(r[12]);
goto L_a69c4;
L_a70d0: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a6a38;}
r[0]=R8(r[10]+0x2u);
r[1]=(r[0]>>2);
r[11]=r[1]&0x3u;
r[1]=R32(r[6]+0xdfcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=R32(r[6]+0xe10u);}
if((N!=V)){goto L_a73d0;}
L_a70f4: r[1]=R32(r[10]+0x4u);
r[14]=r[2]-0x2u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_a6900;}
r[0]=r[2]+0x3u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_a6900;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7120u;
calli(c,R32(r[12]+0x18u));
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[11]&255;r[3]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[2],sn=r[11]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_a71bc;}
r[1]=r[13]+0x1cu;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=(r[11]<<3);
r[5]=r[14]+r[6];
r[12]=(r[3]<<8);
W32(r[5]+0xe24u,r[1]);
W32(r[5]+0xe28u,r[2]);
r[2]=R32(r[6]+0xe1cu);
r[1]=R32(r[6]+0xe18u);
r[0]=r[12]|(r[3]<<4);
r[4]=r[2]|r[3];
r[14]=r[0]|(r[3]<<12);
r[2]=(r[3]<<16);
r[9]=r[1]|r[3];
r[0]=R32(r[6]+0xe04u);
r[1]=R32(r[6]+0xe08u);
W32(r[6]+0xe1cu,r[4]);
r[4]=r[3]|r[14];
r[12]=r[2]|r[4];
r[14]=~r[12];
W32(r[6]+0xe18u,r[9]);
r[9]=r[2]|r[1];
r[1]=r[0]&r[14];
r[0]=R32(r[6]+0x4u);
r[3]=r[9]|r[4];
W32(r[6]+0xe08u,r[3]);
W32(r[6]+0xe04u,r[1]);
r[9]=R32(r[0]);
r[1]=r[11];
r[14]=0xa71acu;
calli(c,R32(r[9]+0x20u));
r[14]=0xa71b0u;f_eaf7c(c);
r[3]=r[5]+0x1a40u;
r[4]=r[3]+0x10u;
{uint32_t t=r[4]-4;W32(t+0,r[0]);W32(t+4,r[1]);}
L_a71bc: r[1]=R8(r[10]+0x3u);
r[0]=(r[1]>>4);
goto L_a6a38;
L_a71c8: r[0]=r[6];
r[14]=0xa71d0u;f_a656c(c);
r[2]=R32(r[6]+0xe10u);
r[0]=R32(r[6]+0xe0cu);
W32(r[6]+0xe14u,r[10]);
r[12]=r[2]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6be4;}
goto L_a6bfc;
L_a71ec: r[1]=0xbb7u;
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6f60;}
r[2]=r[6]+0x1000u;
r[3]=R32(r[2]+0xa48u);
{uint32_t x=r[8],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a6f60;}
r[0]=R32(r[6]+0x4u);
r[3]=r[8]|r[3];
W32(r[2]+0xa48u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[5];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=0x1u;}
if(!Z){r[14]=0xa722cu;}
if(!Z){calli(c,R32(r[3]+0x2cu));}
goto L_a6f60;
L_a7230: r[1]=0xfca54u;
r[12]=R32(r[1]);
r[0]=(uint32_t)(int8_t)R8(r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7280;}
r[2]=0xfca34u;
r[3]=0xfffe94a5u;
r[4]=R32(r[2]);
W32(r[2]+0x8u,r[0]);
r[14]=r[4]&r[3];
r[9]=r[14]|0x29400u;
r[1]=r[9]|0xa5u;
W32(r[2],r[1]);
r[4]=R8(r[2]+0x2u);
r[14]=0x0u;
r[9]=r[14]+0x1u;
r[3]=r[4]&0x33u;
W8(r[2]+0x2u,r[3]);
W8(r[2]+0x3u,r[14]);
W8(r[12],r[9]);
L_a7280: r[3]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a6a0c;}
r[3]=r[3]-0x8u;
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[3]);
if(!Z){r[2]=r[10]+0x8u;}
if(Z){goto L_a72b8;}
L_a72a0: r[0]=R32(r[6]+0x4u);
r[1]=r[11];
r[4]=R32(r[0]);
r[14]=0xa72b4u;
calli(c,R32(r[4]+0xcu));
goto L_a6900;
L_a72b8: r[2]=r[10]+0x8u;
r[12]=R32(r[10]+0x8u);
r[10]=0x23746573u;
{uint32_t x=r[12],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[2]+0x4u);}
if(Z){{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_a72a0;}
r[14]=r[3]-0x7u;
r[5]=(r[11]<<3);
{uint32_t sv=r[14],sn=r[11]&255;r[0]=(sn<32?sv<<sn:0);}
r[3]=0x0u;
r[1]=(r[0]<<12);
r[9]=r[1]|(r[0]<<8);
r[8]=r[9]|(r[0]<<4);
r[10]=r[8]|r[0];
r[4]=0x0u;
r[8]=r[5]+r[6];
r[2]=R32(r[6]+0xe18u);
W32(r[8]+0xe24u,r[3]);
W32(r[8]+0xe28u,r[4]);
r[3]=R32(r[6]+0xe08u);
r[4]=r[10]|(r[0]<<16);
r[1]=~r[4];
r[14]=r[3]&r[1];
r[9]=R32(r[6]+0xe04u);
r[3]=R32(r[6]+0xe1cu);
r[5]=~r[0];
r[12]=r[2]&r[5];
{uint32_t x=r[0],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
r[2]=r[9]&r[1];
W32(r[6]+0xe18u,r[12]);
W32(r[6]+0xe08u,r[14]);
W32(r[6]+0xe04u,r[2]);
if(!Z){goto L_a7648;}
L_a7340: r[10]=r[6]+0x1000u;
r[9]=r[3]&r[5];
r[2]=R32(r[10]+0xa48u);
r[4]=r[8]+0x1a40u;
W32(r[6]+0xe1cu,r[9]);
r[12]=r[5]&r[2];
W32(r[10]+0xa48u,r[12]);
r[0]=r[4]+0x10u;
r[9]=0x0u;
r[10]=0x0u;
{uint32_t t=r[0]-4;W32(t+0,r[9]);W32(t+4,r[10]);}
goto L_a6900;
L_a7370: r[14]=R32(r[6]+0xe10u);
r[0]=r[14]-r[1];
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x2u;}
if((!Z&&N==V)){goto L_a6ca0;}
goto L_a6c9c;
L_a7388: r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[12]=R32(r[0]);
r[14]=0xa739cu;
calli(c,R32(r[12]+0x24u));
r[3]=R32(r[6]+0xe1cu);
r[1]=R32(r[11]+0xa48u);
goto L_a708c;
L_a73a8: r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[2]=R32(r[0]);
r[14]=0xa73bcu;
calli(c,R32(r[2]+0x24u));
r[2]=R8(r[11]+0x44u);
r[11]=R32(r[13]+0x4u);
r[3]=R32(r[6]+0xe1cu);
r[14]=R32(r[11]+0xa48u);
goto L_a6fec;
L_a73d0: r[14]=(r[0]>>4);
r[2]=r[14]&0x3u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[2]);
if(Z){goto L_a744c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[13]+0x28u;}
if((Z||N!=V)){r[2]=r[13]+0x24u;}
W32(r[13]+0x24u,r[3]);
r[2]=R32(r[2]);
r[3]=0x1u;
{uint32_t sv=r[3],sn=r[2]&255;r[9]=(sn<32?sv<<sn:0);}
r[3]=R32(r[6]+0x8u);
r[4]=(r[9]<<12);
r[12]=r[4]|(r[9]<<8);
r[0]=r[12]|(r[9]<<4);
r[14]=r[9]|r[0];
r[0]=R32(r[13]+0x28u);
r[12]=0x0u;
r[4]=r[14]|(r[9]<<16);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0xe08u,r[4]);
W32(r[6]+0xe1cu,r[9]);
W32(r[6]+0xe18u,r[9]);
W32(r[6]+0xe10u,r[12]);
W32(r[6]+0xe0cu,r[12]);
W32(r[6]+0xdf4u,r[12]);
W32(r[6]+0xdf8u,r[12]);
W32(r[6]+0xe04u,r[12]);
W32(r[6]+0xdfcu,r[0]);
if(!Z){goto L_a7608;}
L_a744c: r[12]=R8(r[10]+0x2u);
r[3]=0x0u;
W32(r[6]+0xe08u,r[3]);
r[9]=(r[12]>>6);
W32(r[6]+0xe00u,r[9]);
r[1]=R8(r[10]+0x3u);
{uint32_t x=r[1],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1100u;}
if(!Z){r[3]=r[3]|0x11u;}
if(!Z){r[3]=r[3]|0x10000u;}
if(!Z){W32(r[6]+0xe08u,r[3]);}
r[14]=R8(r[10]+0x3u);
{uint32_t x=r[14],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a749c;}
r[1]=R32(r[6]+0xe08u);
r[14]=0x2200u;
r[4]=r[14]|0x22u;
r[2]=r[1]|0x20000u;
r[0]=r[2]|r[4];
W32(r[6]+0xe08u,r[0]);
L_a749c: r[3]=R8(r[10]+0x3u);
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a74c0;}
r[2]=R32(r[6]+0xe08u);
r[4]=0x4400u;
r[12]=r[4]|0x44u;
r[0]=r[2]|0x40000u;
r[9]=r[0]|r[12];
W32(r[6]+0xe08u,r[9]);
L_a74c0: r[0]=R8(r[10]+0x3u);
r[12]=0x1u;
r[1]=r[12]+0x2u;
r[2]=r[0]&0xfu;
{uint32_t sv=r[12],sn=r[1]&255;r[3]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[12],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_a74fc;}
r[0]=(r[3]<<12);
r[2]=R32(r[6]+0xe08u);
r[14]=r[0]|(r[3]<<8);
r[1]=r[14]|(r[3]<<4);
r[9]=r[2]|(r[3]<<16);
r[3]=r[3]|r[1];
r[4]=r[9]|r[3];
W32(r[6]+0xe08u,r[4]);
L_a74fc: r[9]=R32(r[10]+0x4u);
r[1]=R32(r[6]+0xe10u);
r[4]=R32(r[6]+0xe0cu);
r[3]=r[1]+r[9];
r[2]=r[3]-r[4];
W32(r[6]+0xe10u,r[2]);
r[12]=R32(r[10]+0x4u);
W32(r[6]+0xe0cu,r[12]);
goto L_a70f4;
L_a7520: r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7530u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7550;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7548u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a7664;}
L_a7550: r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7560u;
calli(c,R32(r[2]+0x14u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7580;}
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7578u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a768c;}
L_a7580: r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa7590u;
calli(c,R32(r[2]+0x14u));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a75b0;}
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa75a8u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_a761c;}
L_a75b0: r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0xa75c0u;
calli(c,R32(r[2]+0x14u));
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a6e28;}
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0xa75d8u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a6e28;}
r[3]=R8(r[8]+0x2u);
r[14]=r[6]+0xe30u;
r[1]=r[14]+0xcu;
r[0]=r[3]|0x30u;
W8(r[8]+0x2u,r[0]);
r[0]=R32(r[13]);
r[2]=r[8];
r[3]=r[4];
r[14]=0xa7604u;f_ae2e0(c);
goto L_a6e28;
L_a7608: r[0]=R32(r[6]+0x4u);
r[9]=R32(r[0]);
r[14]=0xa7618u;
calli(c,R32(r[9]+0x1cu));
goto L_a744c;
L_a761c: r[1]=R8(r[8]+0x2u);
r[14]=r[6]+0xe30u;
r[2]=r[8];
r[12]=r[1]&~0x10u;
r[3]=r[12]|0x20u;
W8(r[8]+0x2u,r[3]);
r[0]=R32(r[13]);
r[1]=r[14]+0x4u;
r[3]=r[4];
r[14]=0xa7644u;f_ae2e0(c);
goto L_a75b0;
L_a7648: r[0]=R32(r[6]+0x4u);
r[1]=r[11];
r[3]=R32(r[0]);
r[14]=0xa765cu;
calli(c,R32(r[3]+0x24u));
r[3]=R32(r[6]+0xe1cu);
goto L_a7340;
L_a7664: r[14]=R8(r[8]+0x2u);
r[1]=r[6]+0xe20u;
r[1]=r[1]+0x4u;
r[0]=r[14]&~0x30u;
W8(r[8]+0x2u,r[0]);
r[0]=R32(r[13]);
r[2]=r[8];
r[3]=r[4];
r[14]=0xa7688u;f_ae2e0(c);
goto L_a7550;
L_a768c: r[0]=R8(r[8]+0x2u);
r[3]=r[6]+0xe20u;
r[2]=r[8];
r[1]=r[0]&~0x20u;
r[12]=r[1]|0x10u;
W8(r[8]+0x2u,r[12]);
r[1]=r[3]+0xcu;
r[0]=R32(r[13]);
r[3]=r[4];
r[14]=0xa76b4u;f_ae2e0(c);
goto L_a7580;
}
void f_a76e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x114u;
r[8]=r[0]+0x4000u;
r[11]=r[0];
r[3]=R32(r[8]+0x488u);
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a771c;}
L_a7710: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a771c: r[4]=r[0]+0x2a00u;
r[0]=r[4]+0x18u;
W32(r[13]+0x14u,r[0]);
r[14]=0xa772cu;f_a68bc(c);
r[0]=r[11]+0x11c0u;
r[2]=r[0]+0x3cu;
r[0]=r[2];
r[1]=r[5];
W32(r[13]+0x18u,r[2]);
r[14]=0xa7744u;f_a8bd0(c);
r[3]=r[11]+0x4600u;
r[4]=R8(r[3]+0x80u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7dcc;}
r[2]=R32(r[8]+0x488u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f7c;}
L_a7760: {uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[11]+0x3000u;}
if(Z){goto L_a7ddc;}
L_a776c: r[1]=R32(r[10]+0x818u);
r[9]=R32(r[10]+0x814u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a77d4;}
L_a777c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a77d4;}
r[4]=0xf7568u;
r[2]=0xfe770u;
r[3]=R32(r[4]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x104u,r[0]);
W32(r[13]+0x108u,r[1]);
r[0]=R32(r[2]);
r[1]=r[13]+0x110u;
r[2]=r[13]+0x104u;
r[14]=0xa77acu;f_a8e5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_a7824;}
r[0]=R32(r[13]+0x110u);
{uint32_t x=r[0],y=0xe0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7b40;}
r[2]=R32(r[8]+0x488u);
L_a77c4: r[1]=R32(r[10]+0x818u);
r[9]=R32(r[10]+0x814u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a777c;}
L_a77d4: {uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[10]+0x818u);}
if(Z){r[3]=R32(r[10]+0x814u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_a783c;}
L_a77e8: r[9]=0xf7568u;
r[2]=r[13]+0x104u;
r[3]=R32(r[9]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x104u,r[0]);
W32(r[13]+0x108u,r[1]);
r[0]=R32(r[13]+0x18u);
r[1]=r[13]+0x110u;
r[14]=0xa780cu;f_a932c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_a783c;}
r[3]=R32(r[13]+0x110u);
{uint32_t x=r[3],y=0x48u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a79a0;}
L_a7824: r[2]=R32(r[8]+0x488u);
L_a7828: {uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[10]+0x818u);}
if(Z){r[3]=R32(r[10]+0x814u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a77e8;}
L_a783c: r[4]=r[11]+0x1000u;
r[0]=R32(r[4]+0x1f0u);
r[2]=R32(r[4]+0x1f4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7710;}
r[3]=R32(r[8]+0x68cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7710;}
r[14]=r[0];
r[9]=r[2];
r[6]=R32(r[0]+0x18u);
W32(r[13]+0xecu,r[3]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x54u,r[3]);
W32(r[13]+0x6cu,r[3]);
W32(r[13]+0xf0u,r[3]);
W32(r[13]+0xf4u,r[3]);
W32(r[13]+0xf8u,r[3]);
L_a7888: {uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f68;}
r[3]=R32(r[14]+0x18u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7f68;}
r[2]=R32(r[14]+0x1cu);
r[9]=r[14];
r[5]=r[13]+0x24u;
r[0]=(r[2]<<5);
r[1]=r[0]-(r[2]<<3);
r[12]=r[1]+r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[14]+0x1cu);
r[12]=r[13]+0xecu;
r[1]=R32(r[4]+0x1f4u);
r[2]=(r[0]<<5);
r[3]=r[2]-(r[0]<<3);
r[9]=r[5]+r[3];
W32(r[12]+(r[0]<<2),r[9]);
r[9]=R32(r[4]+0x1f0u);
r[2]=r[1]-r[9];
r[2]=(uint32_t)((int32_t)r[2]>>5);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x1f4u,r[9]);}
if(Z){r[14]=r[9];}
if(Z){goto L_a7888;}
r[9]=(r[2]<<5);
r[2]=r[9]-0x20u;
r[0]=r[14];
r[1]=r[14]+0x20u;
r[14]=0xa7910u;h_memmove(c);
r[9]=R32(r[4]+0x1f4u);
r[14]=R32(r[4]+0x1f0u);
r[3]=r[9]-r[14];
r[3]=(uint32_t)((int32_t)r[3]>>5);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(N){goto L_a7888;}
{uint32_t x=r[2],y=0x78u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a7888;}
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=(r[2]<<5);}
if((!Z&&N==V)){goto L_a798c;}
r[5]=(r[2]<<5);
r[12]=r[14]+r[5];
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a798c;}
L_a794c: {uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7978;}
r[1]=r[13]+0xccu;
r[14]=r[1];
r[0]=0x0u;
W32(r[13]+0xccu,r[0]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_a7978: r[3]=R32(r[4]+0x1f0u);
r[9]=r[9]+0x20u;
r[2]=r[5]+r[3];
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a794c;}
L_a798c: r[12]=R32(r[4]+0x1f0u);
r[9]=r[5]+r[12];
r[14]=r[12];
W32(r[4]+0x1f4u,r[9]);
goto L_a7888;
L_a79a0: r[6]=R32(r[8]+0x4c4u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a7b54;}
r[9]=r[11]+0x4500u;
r[1]=r[9]+0xb0u;
r[2]=r[13]+0x104u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[1]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7db8;}
L_a79c8: r[5]=r[6]-0x1u;
r[14]=r[11]+0x4500u;
{uint32_t x=r[5],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[0]=r[14]+0xecu;
r[14]=0x0u;
if(Z){goto L_a7a9c;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7ed8;}
L_a79f4: {uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a9c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a88;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a74;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a60;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a4c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7a38;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7ee8;}
L_a7a38: {uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f04;}
L_a7a4c: {uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f20;}
L_a7a60: {uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f3c;}
L_a7a74: {uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7f58;}
L_a7a88: {uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7b30;}
L_a7a9c: r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7b5c;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[12]=r[0]+0x3cu;
r[1]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d1c;}
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d30;}
L_a7ac8: r[0]=r[12]+0x3cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d48;}
L_a7ad8: r[0]=r[12]+0x78u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d60;}
L_a7ae8: r[0]=r[12]+0xb4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d78;}
L_a7af8: r[0]=r[12]+0xf0u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7d90;}
L_a7b08: r[0]=r[12]+0x12cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7da8;}
L_a7b18: r[4]=r[12]+0x168u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x7u;
r[0]=r[12]+0x1a4u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a9c;}
L_a7b30: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a9c;}
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7b40: r[2]=r[13]+0x104u;
r[0]=r[11];
r[14]=0xa7b4cu;f_a3da4(c);
r[2]=R32(r[8]+0x488u);
goto L_a77c4;
L_a7b54: r[2]=r[13]+0x104u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
L_a7b5c: r[4]=R32(r[13]+0x1cu);
r[2]=r[3];
r[3]=0x0u;
r[5]=0x0u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[5]);
r[3]=R32(r[4]+0x10u);
{uint32_t t=r[13]+4;r[4]=R32(t+0);r[5]=R32(t+4);}
r[0]=R32(r[13]+0x14u);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[1]=r[13]+0xfcu;
r[2]=r[2]|r[4];
r[3]=r[3]|r[5];
W32(r[13]+0xfcu,r[2]);
W32(r[13]+0x100u,r[3]);
r[14]=0xa7ba0u;f_a60b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[5]=0x0u-r[0];
r[6]=r[5]&r[0];
r[12]=0x55555555u;
r[4]=r[6]-0x1u;
r[2]=0x33333333u;
r[1]=r[12]&(r[4]>>1);
r[14]=r[4]-r[1];
r[0]=r[14]&r[2];
r[3]=r[2]&(r[14]>>2);
r[9]=r[3]+r[0];
r[5]=0xf0f0f0fu;
r[6]=r[9]+(r[9]>>4);
r[12]=r[6]&r[5];
r[6]=R32(r[13]+0x1cu);
r[4]=r[12]+(r[12]>>8);
r[1]=r[4]+(r[4]>>16);
r[0]=r[1]&0x3fu;
W32(r[13]+0x20u,r[0]);
r[2]=(r[0]<<6);
r[14]=(r[0]<<2);
r[3]=r[2]-(r[0]<<2);
r[9]=r[3]+0x4500u;
r[5]=r[9]+0x7cu;
r[9]=r[11]+r[5];
r[5]=r[6]+0x14u;
r[6]=r[5];
W32(r[13]+0x10u,r[14]);
W32(r[13]+0xcu,r[3]);
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
r[4]=r[6];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[3]=0x0u;
r[1]=R32(r[4]+0x10u);
W8(r[14]+0x10u,r[1]);
r[12]=R32(r[13]+0xcu);
r[0]=r[13]+0x104u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=r[12]+r[11];
r[4]=r[2]+0x4500u;
r[14]=r[4]+0xb0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R32(r[13]+0x20u);
r[0]=r[2]+0x4500u;
r[14]=r[2]+0x4000u;
r[12]=r[1]+r[11];
W16(r[0]+0xa8u,r[1]);
r[0]=r[12]+0x4000u;
W8(r[14]+0x5aau,r[3]);
W8(r[14]+0x5acu,r[3]);
r[4]=R8(r[0]+0x4d4u);
r[2]=(uint32_t)(int8_t)r[4];
W32(r[14]+0x5a0u,r[2]);
r[1]=R8(r[0]+0x4d8u);
r[0]=r[5];
W32(r[13],r[9]);
r[3]=(uint32_t)(int8_t)r[1];
W32(r[14]+0x5a4u,r[3]);
r[14]=0xa7cb0u;f_a9d9c(c);
r[12]=R32(r[13]);
r[1]=r[0];
r[0]=r[12];
r[14]=0xa7cc0u;f_a9ba4(c);
r[4]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x10u);
r[12]=r[6];
r[0]=(r[4]<<5);
r[9]=r[2]+r[0];
r[1]=r[9]+0x4400u;
r[3]=r[1]+0xdcu;
r[14]=r[11]+r[3];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[4]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[2]=r[11]+0x4400u;
r[0]=R32(r[6]+0x10u);
r[1]=r[2]+0x9cu;
r[2]=0xd0u;
W32(r[9]+0x10u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0xa7d14u;f_a8c48(c);
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7d1c: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7ac8;}
L_a7d30: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[0]=r[12]+0x3cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7ad8;}
L_a7d48: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[0]=r[12]+0x78u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7ae8;}
L_a7d60: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[0]=r[12]+0xb4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7af8;}
L_a7d78: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[0]=r[12]+0xf0u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7b08;}
L_a7d90: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
r[0]=r[12]+0x12cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7b18;}
L_a7da8: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7b18;}
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7db8: r[1]=R32(r[1]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a79c8;}
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7dcc: r[2]=R32(r[8]+0x488u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[11]+0x3000u;}
if(!Z){goto L_a776c;}
L_a7ddc: r[0]=R32(r[8]+0x670u);
r[3]=R32(r[8]+0x674u);
r[1]=r[5]+r[0];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x670u,r[1]);
if((N!=V)){goto L_a7710;}
r[9]=R32(r[8]+0x678u);
r[14]=r[1]-r[3];
W32(r[8]+0x670u,r[14]);
r[4]=r[9]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x678u,r[4]);
if((Z||N!=V)){goto L_a801c;}
r[2]=0xc02705d1u;
r[3]=0x124fc2u;
r[5]=0x0u;
W32(r[13]+0xbcu,r[5]);
W32(r[13]+0xc0u,r[5]);
W32(r[13]+0x84u,r[2]);
W32(r[13]+0x88u,r[3]);
r[3]=r[11]+0x4400u;
r[3]=r[3]+0x90u;
r[14]=0x10410cu;
W8(r[13]+0xc6u,r[5]);
W8(r[13]+0xc7u,r[5]);
W8(r[13]+0xc8u,r[5]);
W16(r[13]+0x98u,r[5]);
{uint32_t t=r[3]+4;r[4]=R32(t+0);r[5]=R32(t+4);}
r[9]=r[11]+0x2a00u;
r[2]=r[9]+0x20u;
r[12]=R16(r[14]);
W32(r[13]+0x8cu,r[4]);
W32(r[13]+0x90u,r[5]);
r[0]=R16(r[2]+0x4u);
W16(r[13]+0xc4u,r[12]);
r[1]=R32(r[11]);
W32(r[13]+0x94u,r[0]);
r[0]=r[11];
r[14]=0xa7e7cu;
calli(c,R32(r[1]+0x20u));
r[4]=r[13]+0x98u;
r[12]=r[4];
r[14]=r[0];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[9]=r[12];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=0xfe770u;
r[5]=r[4];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[9];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[2]=r[11]+0x4500u;
r[3]=R32(r[4]+0x10u);
r[1]=r[2]+0x74u;
r[0]=R32(r[12]);
W8(r[9]+0x10u,r[3]);
r[2]=r[13]+0x84u;
r[3]=0x48u;
r[14]=0xa7ed4u;f_a8bb8(c);
goto L_a7710;
L_a7ed8: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a79f4;}
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7ee8: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a4c;}
L_a7f04: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a60;}
L_a7f20: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a74;}
L_a7f3c: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7824;}
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[14]=r[14]+0x1u;
r[0]=r[0]+0x3cu;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a88;}
L_a7f58: {uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a7a88;}
r[2]=R32(r[8]+0x488u);
goto L_a7828;
L_a7f68: r[0]=r[11];
r[1]=r[6];
r[2]=r[13]+0xecu;
r[14]=0xa7f78u;f_a43c0(c);
goto L_a7710;
L_a7f7c: r[6]=0x1u;
W8(r[3]+0x80u,r[6]);
r[1]=R32(r[11]);
r[0]=r[11];
r[14]=0xa7f94u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7dcc;}
r[1]=R32(r[11]);
r[0]=r[11];
r[14]=0xa7facu;
calli(c,R32(r[1]+0xcu));
r[1]=r[11];
r[2]=r[6];
r[3]=R32(r[0]);
r[14]=0xa7fc0u;
calli(c,R32(r[3]+0x8u));
r[12]=R32(r[11]);
r[0]=r[11];
r[14]=0xa7fd0u;
calli(c,R32(r[12]+0xcu));
r[14]=r[11]+0x3000u;
W32(r[13]+0x10cu,r[4]);
r[9]=R32(r[14]+0x814u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[12]=R32(r[2]+0x28u);
if((!Z&&N==V)){r[2]=r[11]+0x3800u;}
if((Z||N!=V)){r[2]=r[13]+0x10cu;}
if((!Z&&N==V)){r[2]=r[2]+0x14u;}
r[3]=R32(r[2]);
r[1]=(r[3]<<6);
r[2]=r[1]-(r[3]<<2);
r[14]=r[2]+0x4500u;
r[9]=r[14]+0x7cu;
r[2]=r[11]+r[9];
r[1]=r[11];
{uint32_t t=r[12];r[14]=0xa8014u;calli(c,t);}
r[2]=R32(r[8]+0x488u);
goto L_a7760;
L_a801c: r[0]=r[11];
r[14]=0xa8024u;f_a5408(c);
r[2]=R32(r[8]+0x488u);
r[10]=r[11]+0x3000u;
goto L_a776c;
}
void f_a8050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a8060;
L_a8060: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b38u;
r[1]=0xa8188u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa80a4u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa80f4u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa811cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa8134u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8154u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8164u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xa816cu;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0xa8174u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a8058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_a8060;
L_a8060: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b38u;
r[1]=0xa8188u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa80a4u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa80f4u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa811cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa8134u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8154u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8164u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xa816cu;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0xa8174u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a8060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b38u;
r[1]=0xa8188u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa80a4u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa80f4u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa811cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa8134u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8154u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8164u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xa816cu;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0xa8174u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a8188(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[9]);
if(Z){goto L_a82ac;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8290;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8274;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a81e4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8230;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a81d4;}
r[2]=0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[2]);
r[14]=0xa81d4u;f_52a8(c);
L_a81d4: r[12]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[12]);
r[14]=0xa81e4u;h__Unwind_SjLj_Resume(c);return;
L_a81e4: r[5]=R32(r[13]+0x4u);
r[10]=0xfa4dcu;
r[11]=R32(r[13]);
r[8]=r[5]+0x2000u;
r[6]=0x4u;
W32(r[8]+0xa18u,r[10]);
r[4]=r[5]+0x2a00u;
W32(r[13]+0x8u,r[11]);
W32(r[13]+0x1cu,r[6]);
r[0]=r[4]+0x18u;
r[14]=0xa8210u;f_a2588(c);
r[14]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[13]+0x1cu,r[3]);
r[12]=r[14]+0x2a00u;
r[0]=r[12]+0x20u;
r[14]=0xa8228u;f_52a8(c);
r[1]=R32(r[13]+0x8u);
W32(r[13],r[1]);
L_a8230: r[4]=R32(r[13]+0x4u);
r[5]=R32(r[13]);
r[10]=0x2u;
r[11]=r[4]+0x11c0u;
r[8]=r[11]+0x3cu;
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x1cu,r[10]);
r[0]=r[8];
r[14]=0xa8258u;f_a8c28(c);
r[0]=0x0u;
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0xa8268u;f_52a8(c);
r[3]=R32(r[13]+0xcu);
W32(r[13],r[3]);
goto L_a81d4;
L_a8274: r[9]=R32(r[13]+0x4u);
r[2]=0x0u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[9]+0x2a00u;
r[0]=r[0]+0x20u;
r[14]=0xa828cu;f_52a8(c);
goto L_a8230;
L_a8290: r[5]=R32(r[13]+0x4u);
r[6]=0x0u;
W32(r[13]+0x1cu,r[6]);
r[4]=r[5]+0x2a00u;
r[0]=r[4]+0x20u;
r[14]=0xa82a8u;f_52a8(c);
goto L_a8230;
L_a82ac: r[6]=0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[6]);
r[14]=0xa82bcu;f_52a8(c);
goto L_a81d4;
}
void f_a8400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[9]);
if(Z){goto L_a8524;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8508;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a84ec;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a845c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a84a8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a844c;}
r[2]=0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[2]);
r[14]=0xa844cu;f_52a8(c);
L_a844c: r[12]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[12]);
r[14]=0xa845cu;h__Unwind_SjLj_Resume(c);return;
L_a845c: r[5]=R32(r[13]+0x4u);
r[10]=0xfa4dcu;
r[11]=R32(r[13]);
r[8]=r[5]+0x2000u;
r[6]=0x4u;
W32(r[8]+0xa18u,r[10]);
r[4]=r[5]+0x2a00u;
W32(r[13]+0x8u,r[11]);
W32(r[13]+0x1cu,r[6]);
r[0]=r[4]+0x18u;
r[14]=0xa8488u;f_a2588(c);
r[14]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[13]+0x1cu,r[3]);
r[12]=r[14]+0x2a00u;
r[0]=r[12]+0x20u;
r[14]=0xa84a0u;f_52a8(c);
r[1]=R32(r[13]+0x8u);
W32(r[13],r[1]);
L_a84a8: r[4]=R32(r[13]+0x4u);
r[5]=R32(r[13]);
r[10]=0x2u;
r[11]=r[4]+0x11c0u;
r[8]=r[11]+0x3cu;
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x1cu,r[10]);
r[0]=r[8];
r[14]=0xa84d0u;f_a8c28(c);
r[0]=0x0u;
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0xa84e0u;f_52a8(c);
r[3]=R32(r[13]+0xcu);
W32(r[13],r[3]);
goto L_a844c;
L_a84ec: r[9]=R32(r[13]+0x4u);
r[2]=0x0u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[9]+0x2a00u;
r[0]=r[0]+0x20u;
r[14]=0xa8504u;f_52a8(c);
goto L_a84a8;
L_a8508: r[5]=R32(r[13]+0x4u);
r[6]=0x0u;
W32(r[13]+0x1cu,r[6]);
r[4]=r[5]+0x2a00u;
r[0]=r[4]+0x20u;
r[14]=0xa8520u;f_52a8(c);
goto L_a84a8;
L_a8524: r[6]=0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[6]);
r[14]=0xa8534u;f_52a8(c);
goto L_a844c;
}
void f_a8554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_a8554;
L_a82e0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b4au;
r[1]=0xa8400u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa8324u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa8374u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa839cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa83b4u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83d4u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83e4u;f_52a8(c);
r[0]=r[13]+0x18u;
r[14]=0xa83ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a8554: r[0]=r[0]-0xcu;
goto L_a8564;
L_a8564: goto L_a82e0;
}
void f_a855c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_a855c;
L_a82e0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b4au;
r[1]=0xa8400u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa8324u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa8374u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa839cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa83b4u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83d4u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83e4u;f_52a8(c);
r[0]=r[13]+0x18u;
r[14]=0xa83ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a855c: r[0]=r[0]-0x4u;
goto L_a8564;
L_a8564: goto L_a82e0;
}
void f_a8564(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_a8564;
L_a82e0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[12]=0xf6b4au;
r[1]=0xa8400u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xa8324u;h__Unwind_SjLj_Register(c);
r[14]=0xf756cu;
r[1]=R32(r[13]+0x4u);
r[9]=0xfa3e0u;
r[3]=0xfe76cu;
r[12]=R32(r[14]);
r[0]=r[9]+0x90u;
r[2]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[0]);
r[9]=0x0u;
r[0]=r[1]+0x4000u;
W32(r[1]+0x4u,r[2]);
r[2]=r[9]-0x1u;
W32(r[3],r[9]);
W32(r[0]+0x488u,r[2]);
W32(r[12],r[9]);
r[3]=0x5u;
W32(r[13]+0x1cu,r[3]);
r[0]=r[1];
r[14]=0xa8374u;f_a5408(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xfa4dcu;
r[9]=R32(r[13]+0x4u);
r[1]=r[14]+0x2000u;
r[2]=0x3u;
W32(r[1]+0xa18u,r[12]);
r[0]=r[9]+0x2a00u;
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x18u;
r[14]=0xa839cu;f_a2588(c);
r[0]=R32(r[13]+0x4u);
r[9]=0x6u;
W32(r[13]+0x1cu,r[9]);
r[3]=r[0]+0x2a00u;
r[0]=r[3]+0x20u;
r[14]=0xa83b4u;f_52a8(c);
r[14]=R32(r[13]+0x4u);
r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[12]=r[14]+0x11c0u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83d4u;f_a8c28(c);
r[1]=0x7u;
W32(r[13]+0x1cu,r[1]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa83e4u;f_52a8(c);
r[0]=r[13]+0x18u;
r[14]=0xa83ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a8564: goto L_a82e0;
}
void f_a8834(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[14]);
if(Z){goto L_a8890;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a88e8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a88a8;}
r[2]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x20u,r[2]);
r[14]=0xa8868u;f_52a8(c);
L_a8868: r[4]=R32(r[13]+0x8u);
r[0]=0xfa510u;
r[1]=0xfa324u;
r[12]=~0x0u;
W32(r[4]+0xcu,r[0]);
r[6]=r[1]+0x50u;
r[0]=R32(r[13]);
{uint32_t t=r[4];W32(t+0,r[1]);W32(t+4,r[6]);}
W32(r[13]+0x20u,r[12]);
r[14]=0xa8890u;h__Unwind_SjLj_Resume(c);return;
L_a8890: r[5]=R32(r[13]+0x8u);
r[12]=0x0u;
W32(r[13]+0x20u,r[12]);
r[9]=r[5]+0x2a00u;
r[0]=r[9]+0x20u;
r[14]=0xa88a8u;f_52a8(c);
L_a88a8: r[10]=R32(r[13]+0x8u);
r[11]=R32(r[13]);
r[3]=0x1u;
r[8]=r[10]+0x11c0u;
r[0]=r[8]+0x3cu;
W32(r[13]+0x10u,r[11]);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x20u,r[3]);
r[14]=0xa88ccu;f_a8c28(c);
r[5]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x20u,r[5]);
r[14]=0xa88dcu;f_52a8(c);
r[9]=R32(r[13]+0x10u);
W32(r[13],r[9]);
goto L_a8868;
L_a88e8: r[14]=R32(r[13]+0x8u);
r[11]=0xfa4dcu;
r[2]=R32(r[13]);
r[10]=r[14]+0x2000u;
r[8]=0x2u;
W32(r[10]+0xa18u,r[11]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x20u,r[8]);
r[0]=R32(r[13]+0x14u);
r[14]=0xa8910u;f_a2588(c);
r[1]=R32(r[13]+0x8u);
r[0]=0x0u;
W32(r[13]+0x20u,r[0]);
r[6]=r[1]+0x2a00u;
r[0]=r[6]+0x20u;
r[14]=0xa8928u;f_52a8(c);
r[4]=R32(r[13]+0xcu);
W32(r[13],r[4]);
goto L_a88a8;
}
void f_a8968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_a8968;
L_a8568: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[6]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xa8834u;
r[3]=0xf6b5cu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[6]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
r[5]=0xfa3e0u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xa85b4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x8u);
r[14]=r[5]+0x7cu;
r[2]=r[5]+0x90u;
r[4]=r[0]+0x2e4u;
W32(r[0]+0x4u,r[14]);
r[14]=0xf7568u;
W32(r[0],r[5]);
r[6]=r[0]+0x2f0u;
W32(r[0]+0x2ecu,r[4]);
r[5]=R32(r[14]);
r[4]=r[0]+0x1000u;
r[1]=r[6]+0xf00u;
r[3]=~0x0u;
W32(r[0]+0xcu,r[2]);
W32(r[4]+0x1f8u,r[1]);
W32(r[4]+0x1fcu,r[3]);
r[1]=R32(r[13]+0x8u);
{uint32_t t=r[5];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=r[0]+0x14u;
W32(r[0]+0x2e4u,r[9]);
W32(r[0]+0x2e8u,r[9]);
r[12]=0x0u;
r[9]=r[0]+0x1200u;
W32(r[0]+0x8u,r[12]);
W32(r[4]+0x1f0u,r[6]);
W32(r[4]+0x1f4u,r[6]);
r[0]=r[1]+0x2a00u;
r[6]=0x80000000u;
{uint32_t t=r[9];W32(t+0,r[2]);W32(t+4,r[3]);}
r[12]=r[0]+0x18u;
W32(r[4]+0xe10u,r[6]);
W32(r[4]+0xe0cu,r[6]);
r[3]=0x4u;
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x20u,r[3]);
r[0]=r[12];
r[14]=0xa8648u;f_a2788(c);
r[0]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x8u);
r[3]=0x0u;
r[14]=r[0]+0x4000u;
r[1]=r[0]+0x4400u;
W32(r[14]+0x488u,r[3]);
r[3]=r[12]+0x4400u;
r[4]=~0x0u;
r[5]=0x0u;
W8(r[3]+0xd4u,r[5]);
r[9]=r[4]+0x3u;
r[6]=r[1]+0x90u;
W32(r[14]+0x4c0u,r[4]);
r[1]=0xc02705d1u;
r[4]=0x1u;
r[2]=0x124fc2u;
r[5]=0x3u;
W8(r[3]+0xd5u,r[4]);
W8(r[3]+0xd6u,r[9]);
W8(r[3]+0xd7u,r[5]);
W32(r[14]+0x4c4u,r[9]);
W32(r[14]+0x4ccu,r[9]);
r[9]=R32(r[13]+0x8u);
r[12]=0x0u;
{uint32_t t=r[6]-4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=0x0u;
r[1]=0x0u;
W16(r[3]+0xdcu,r[12]);
W16(r[3]+0x9cu,r[12]);
W8(r[3]+0xd0u,r[12]);
W8(r[3]+0xd1u,r[12]);
W8(r[3]+0xd2u,r[12]);
W8(r[3]+0xd3u,r[12]);
r[3]=r[9]+0x4500u;
r[2]=r[9]+0x4500u;
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[6]=r[9];
r[9]=r[3]+0x70u;
r[3]=0x0u;
{uint32_t t=r[9]-4;W32(t+0,r[0]);W32(t+4,r[1]);}
{uint32_t t=r[9]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=r[6]+0x4500u;
r[6]=0xf7568u;
r[0]=0x10410cu;
W16(r[2],r[12]);
W16(r[2]+0x24u,r[12]);
r[6]=R32(r[6]);
W16(r[2]+0x48u,r[12]);
W32(r[14]+0x5a0u,r[3]);
r[9]=R16(r[0]);
W32(r[14]+0x5a4u,r[3]);
W16(r[2]+0x7cu,r[3]);
r[3]=r[1]+0xb0u;
{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);}
W16(r[2]+0xa8u,r[9]);
W8(r[2]+0xaau,r[12]);
W8(r[2]+0xabu,r[12]);
W8(r[2]+0xacu,r[12]);
W32(r[14]+0x4c8u,r[4]);
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R32(r[13]+0x8u);
r[3]=0x0u;
W16(r[2]+0xe4u,r[9]);
W8(r[2]+0xe6u,r[12]);
W8(r[2]+0xe7u,r[12]);
W8(r[2]+0xe8u,r[12]);
W16(r[2]+0xb8u,r[3]);
r[2]=r[1]+0x4500u;
W32(r[14]+0x5dcu,r[3]);
W32(r[14]+0x5e0u,r[3]);
r[0]=r[1]+0x4500u;
r[3]=r[2]+0xf0u;
{uint32_t t=r[6];r[1]=R32(t+0);r[2]=R32(t+4);}
r[6]=0xf7568u;
r[0]=r[0]+0xb8u;
{uint32_t t=r[3]-4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[6]=R32(r[6]);
r[3]=r[0]+0x3cu;
r[2]=0x0u;
W32(r[3]+0x24u,r[2]);
W32(r[3]+0x28u,r[2]);
W16(r[0]+0x3cu,r[2]);
{uint32_t t=r[6];r[1]=R32(t+0);r[2]=R32(t+4);}
W16(r[3]+0x2cu,r[9]);
W8(r[3]+0x2eu,r[12]);
W8(r[3]+0x2fu,r[12]);
W32(r[3]+0x34u,r[1]);
W32(r[3]+0x38u,r[2]);
W8(r[3]+0x30u,r[12]);
r[2]=0x0u;
r[3]=r[0]+0x78u;
W16(r[0]+0x78u,r[2]);
r[0]=0x80000000u;
W32(r[3]+0x24u,r[2]);
W32(r[3]+0x28u,r[2]);
W8(r[3]+0x2eu,r[12]);
{uint32_t t=r[6];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[14]+0x674u,r[0]);
W32(r[14]+0x670u,r[0]);
W8(r[3]+0x2fu,r[12]);
W8(r[3]+0x30u,r[12]);
W32(r[14]+0x694u,r[4]);
r[12]=0xfe76cu;
r[14]=0xf756cu;
r[6]=R32(r[13]+0x8u);
W16(r[3]+0x2cu,r[9]);
W32(r[3]+0x34u,r[1]);
W32(r[3]+0x38u,r[2]);
W32(r[12],r[6]);
r[2]=R32(r[14]);
r[9]=R32(r[13]+0x4u);
r[0]=r[6];
W32(r[2],r[6]);
W32(r[6]+0x10u,r[9]);
W32(r[13]+0x20u,r[5]);
r[14]=0xa8818u;f_a5408(c);
r[0]=r[13]+0x1cu;
r[14]=0xa8820u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a8968: goto L_a8568;
}
void f_a896c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R16(r[0]+0xcu);
return;
}
void f_a8974(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
r[1]=R32(r[0]+0xdfcu);
r[3]=0x0u;
W32(r[13],r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[0]+0xdf0u;}
if((Z||N!=V)){r[0]=r[13];}
if((!Z&&N==V)){r[0]=r[0]+0xcu;}
r[0]=R32(r[0]);
r[13]=r[13]+0x4u;
return;
}
void f_a89a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xe1cu);
return;
}
void f_a89a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0xe1cu);
r[0]=0x55555555u;
r[2]=0x33333333u;
r[3]=r[0]&(r[12]>>1);
r[9]=r[12]-r[3];
r[1]=r[9]&r[2];
r[0]=r[2]&(r[9]>>2);
r[12]=r[0]+r[1];
r[3]=0xf0f0f0fu;
r[9]=r[12]+(r[12]>>4);
r[2]=r[9]&r[3];
r[1]=r[2]+(r[2]>>8);
r[0]=r[1]+(r[1]>>16);
r[0]=r[0]&0x3fu;
return;
}
void f_a89f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x794u);
return;
}
void f_a89f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x4400u;
r[0]=r[0]+0x9cu;
return;
}
void f_a8a04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<6);
r[9]=r[3]-(r[1]<<2);
r[2]=r[9]+0x4500u;
r[1]=r[2]+0x7cu;
r[0]=r[0]+r[1];
return;
}
void f_a8a1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x4000u;
W32(r[0]+0x484u,r[1]);
return;
}
void f_a8a28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x4000u;
r[3]=R32(r[1]+0x694u);
r[0]=(r[3]<<5);
r[0]=r[0]+r[3];
return;
}
void f_a8a3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_a8a44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a8a4c;
L_a8a4c: r[2]=r[0]+0x4000u;
r[1]=R32(r[2]+0x694u);
r[3]=(r[1]<<3);
r[0]=(r[1]<<7);
r[0]=r[3]+r[0];
return;
}
void f_a8a4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0]+0x4000u;
r[1]=R32(r[2]+0x694u);
r[3]=(r[1]<<3);
r[0]=(r[1]<<7);
r[0]=r[3]+r[0];
return;
}
void f_a8a64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
r[2]=r[0]+0x3000u;
r[3]=0x0u;
r[1]=R32(r[2]+0x814u);
W32(r[13],r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[0]+0x3800u;}
if((Z||N!=V)){r[0]=r[13];}
if((!Z&&N==V)){r[0]=r[0]+0x14u;}
r[0]=(uint32_t)(int16_t)R16(r[0]);
r[13]=r[13]+0x4u;
return;
}
void f_a8a94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x78cu);
r[9]=R32(r[0]+0x788u);
r[0]=0xeeeeeeefu;
r[1]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[1]>>4);
r[0]=r[3]*r[0];
return;
}
void f_a8ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa548u;
W32(r[0],r[3]);
r[14]=0xa8ac8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a8ad0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa548u;
W32(r[0],r[3]);
return;
}
void f_a8ae0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa510u;
W32(r[0],r[3]);
r[14]=0xa8af4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a8afc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa510u;
W32(r[0],r[3]);
return;
}
void f_a8b0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
r[9]=r[0]+0x3000u;
r[2]=r[0];
r[0]=R32(r[9]+0x814u);
r[1]=0x0u;
W32(r[13],r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[2]+0x3800u;}
if((Z||N!=V)){r[0]=r[13];}
if((!Z&&N==V)){r[0]=r[0]+0x14u;}
r[3]=R32(r[0]);
r[12]=(r[3]<<6);
r[9]=r[12]-(r[3]<<2);
r[1]=r[9]+0x4500u;
r[0]=r[1]+0x7cu;
r[0]=r[2]+r[0];
r[13]=r[13]+0x4u;
return;
}
void f_a8b54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x3000u;
r[0]=0x55555555u;
r[12]=R32(r[1]+0x834u);
r[2]=0x33333333u;
r[3]=r[0]&(r[12]>>1);
r[9]=r[12]-r[3];
r[1]=r[9]&r[2];
r[0]=r[2]&(r[9]>>2);
r[12]=r[0]+r[1];
r[3]=0xf0f0f0fu;
r[9]=r[12]+(r[12]>>4);
r[2]=r[9]&r[3];
r[1]=r[2]+(r[2]>>8);
r[0]=r[1]+(r[1]>>16);
r[0]=r[0]&0x3fu;
return;
}
void f_a8ba0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<8);
r[2]=R32(r[0]+0x788u);
r[1]=r[3]-(r[1]<<4);
r[0]=r[1]+r[2];
r[0]=r[0]+0x10u;
return;
}
void f_a8bb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xa8bc4u;f_ae2e0(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a8bd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]);
r[12]=r[1];
{uint32_t x=r[2],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[0]+0xc14u);
{uint32_t x=r[2],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=R32(r[0]+0xc10u);
r[1]=r[12]+r[1];
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xc10u,r[1]);
if((N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=r[0]+0x1000u;
r[9]=r[1]-r[2];
r[3]=R32(r[12]+0x818u);
r[1]=r[0]+0x4u;
r[2]=R32(r[0]+0xc0cu);
W32(r[0]+0xc10u,r[9]);
r[14]=0xa8c24u;f_ae2e0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_a8c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0xa8c38u;f_52a8(c);
r[3]=0x80000000u;
W32(r[4]+0xc14u,r[3]);
W32(r[4]+0xc10u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_a8c48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=R32(r[0]+0xc0cu);
r[4]=r[0];
r[5]=r[2];
r[0]=r[9]+0x10u;
r[14]=0xa8c64u;h_memcpy(c);
r[0]=0x333u;
r[1]=r[4]+0x1000u;
r[2]=r[5]+0x10u;
r[3]=r[0]-0x1u;
W32(r[1]+0x818u,r[2]);
W32(r[4]+0xc14u,r[0]);
W32(r[4]+0xc10u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_a8c88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[4]=r[1];
r[5]=r[2];
r[8]=r[3];
r[14]=0xa8cacu;f_52a8(c);
r[1]=0xf7568u;
W32(r[6]+0xc0cu,r[4]);
W32(r[6]+0xc10u,r[5]);
r[4]=0x0u;
r[0]=R32(r[1]);
r[1]=r[13]+0x10u;
r[3]=R32(r[0]+0x4u);
r[0]=r[6];
r[2]=r[3];
r[3]=0x0u;
r[5]=r[2];
r[2]=0xb26fu;
r[3]=0x0u;
r[3]=r[3]|r[5];
r[2]=r[2]|r[4];
{uint32_t t=r[1]-8;W32(t+0,r[2]);W32(t+4,r[3]);r[1]-=8;}
r[14]=0xa8cf0u;f_ae394(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_a8d14;}
r[0]=r[13];
r[1]=r[8];
r[14]=0xa8d04u;f_ae0ac(c);
r[0]=r[6];
r[1]=r[13];
r[14]=0xa8d10u;f_ae1c4(c);
r[4]=r[0];
L_a8d14: r[0]=r[6];
r[1]=0x4u;
r[14]=0xa8d20u;f_ae350(c);
{uint32_t x=r[4],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a8d3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[10]=r[1];
r[11]=r[2];
r[6]=R32(r[13]+0x34u);
r[8]=r[3];
r[14]=0xa8d64u;f_52a8(c);
r[3]=0x80000000u;
r[14]=r[5]+0xc10u;
r[2]=0x0u;
W32(r[5]+0xc14u,r[3]);
W32(r[5]+0xc10u,r[3]);
r[3]=0x0u;
r[4]=r[14]+0x8u;
W32(r[5]+0xc20u,r[2]);
W32(r[5]+0xc24u,r[3]);
W32(r[5]+0xc18u,r[10]);
W32(r[5]+0xc1cu,r[11]);
W32(r[5]+0xc0cu,r[4]);
r[14]=0xa8d98u;f_ae61c(c);
r[12]=R32(r[5]+0xc0cu);
r[2]=r[6];
r[10]=r[5]+0x1000u;
r[11]=r[6]+0x10u;
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
r[0]=r[12]+0x10u;
r[1]=R32(r[13]+0x30u);
r[14]=0xa8dbcu;h_memcpy(c);
r[1]=0xf7568u;
W32(r[10]+0x818u,r[11]);
r[9]=0x333u;
r[10]=0x0u;
r[0]=R32(r[1]);
r[1]=r[13]+0x10u;
r[4]=r[9]-0x1u;
W32(r[5]+0xc10u,r[4]);
r[3]=R32(r[0]+0x4u);
r[0]=r[5];
W32(r[5]+0xc14u,r[9]);
r[2]=r[3];
r[3]=0x0u;
r[11]=r[2];
r[2]=0xb26fu;
r[3]=0x0u;
r[3]=r[3]|r[11];
r[2]=r[2]|r[10];
{uint32_t t=r[1]-8;W32(t+0,r[2]);W32(t+4,r[3]);r[1]-=8;}
r[14]=0xa8e0cu;f_ae394(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_a8e30;}
r[0]=r[13];
r[1]=r[8];
r[14]=0xa8e20u;f_ae0ac(c);
r[0]=r[5];
r[1]=r[13];
r[14]=0xa8e2cu;f_ae1c4(c);
r[4]=r[0];
L_a8e30: r[0]=r[5];
r[1]=0x4u;
r[14]=0xa8e3cu;f_ae350(c);
{uint32_t x=r[4],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a8e5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x6cu;
r[3]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){goto L_a8e8c;}
L_a8e80: r[0]=0x0u;
L_a8e84: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a8e8c: r[1]=0xf7568u;
r[3]=R32(r[1]);
r[1]=r[13]+0x68u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[3]);
r[2]=r[13]+0x40u;
r[14]=0xa8eacu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a8eb4: r[1]=R32(r[13]+0x68u);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a8ed0;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a91ac;}
L_a8ed0: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x64u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[3]);
r[2]=r[13]+0x38u;
r[14]=0xa8f00u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a8f08: r[1]=R32(r[13]+0x64u);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a8f24;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a91d8;}
L_a8f24: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[2]=r[13]+0x30u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x30u,r[0]);
W32(r[13]+0x34u,r[1]);
r[0]=r[4];
r[1]=r[13]+0x60u;
r[14]=0xa8f54u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a8f5c: r[1]=R32(r[13]+0x60u);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a8f78;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a92f8;}
L_a8f78: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[2]=r[13]+0x28u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x2cu,r[1]);
r[0]=r[4];
r[1]=r[13]+0x5cu;
r[14]=0xa8fa8u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a8fb0: r[1]=R32(r[13]+0x5cu);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a8fcc;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a92c8;}
L_a8fcc: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[2]=r[13]+0x20u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x24u,r[1]);
r[0]=r[4];
r[1]=r[13]+0x58u;
r[14]=0xa8ffcu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a9004: r[2]=R32(r[13]+0x58u);
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9020;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9298;}
L_a9020: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x54u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x1cu,r[3]);
r[2]=r[13]+0x18u;
r[14]=0xa9050u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a9058: r[2]=R32(r[13]+0x54u);
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9074;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9268;}
L_a9074: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x50u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[3]);
r[2]=r[13]+0x10u;
r[14]=0xa90a4u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a90ac: r[2]=R32(r[13]+0x50u);
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a90c8;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9238;}
L_a90c8: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x4cu;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[3]);
r[2]=r[13]+0x8u;
r[14]=0xa90f8u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a9100: r[2]=R32(r[13]+0x4cu);
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a911c;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9208;}
L_a911c: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x48u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=r[13];
r[14]=0xa9148u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a916c;}
goto L_a8e80;
L_a9154: r[0]=r[4];
r[1]=r[13]+0x48u;
r[2]=r[13];
r[14]=0xa9164u;f_a8e5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e80;}
L_a916c: r[1]=R32(r[13]+0x48u);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9154;}
r[12]=R32(r[0]);
r[9]=R32(r[4]+0xc0cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9154;}
r[2]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9154;}
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[3]);
goto L_a9100;
L_a91ac: r[2]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a8ed0;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5],r[1]);
if(Z){goto L_a8e84;}
r[2]=r[13]+0x40u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_a8e84;
L_a91d8: r[2]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a8f24;}
r[2]=r[13]+0x38u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[1]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[3]);
if(!Z){goto L_a8eb4;}
goto L_a8e80;
L_a9208: r[1]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a911c;}
W32(r[13]+0x50u,r[2]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[3]);
if(!Z){goto L_a90ac;}
goto L_a8e80;
L_a9238: r[1]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a90c8;}
W32(r[13]+0x54u,r[2]);
r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x1cu,r[3]);
if(!Z){goto L_a9058;}
goto L_a8e80;
L_a9268: r[1]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9074;}
W32(r[13]+0x58u,r[2]);
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[3]);
if(!Z){goto L_a9004;}
goto L_a8e80;
L_a9298: r[1]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9020;}
W32(r[13]+0x5cu,r[2]);
r[2]=r[13]+0x20u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[3]);
if(!Z){goto L_a8fb0;}
goto L_a8e80;
L_a92c8: r[2]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a8fcc;}
r[2]=r[13]+0x28u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x34u,r[3]);
if(!Z){goto L_a8f5c;}
goto L_a8e80;
L_a92f8: r[2]=R32(r[0]+0x4u);
r[3]=R32(r[4]+0xc10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a8f78;}
r[2]=r[13]+0x30u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x64u,r[1]);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[3]);
if(!Z){goto L_a8f08;}
goto L_a8e80;
}
void f_a932c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x6cu;
r[3]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){goto L_a935c;}
L_a9350: r[0]=0x0u;
L_a9354: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a935c: r[1]=0xf7568u;
r[3]=R32(r[1]);
r[1]=r[13]+0x68u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[3]);
r[2]=r[13]+0x40u;
r[14]=0xa937cu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a9384: r[12]=R32(r[13]+0x68u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a93b0;}
r[3]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[3]+0x4u);}
if(Z){r[2]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a971c;}
L_a93b0: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[12]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x64u;
r[3]=R32(r[12]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[3]);
r[2]=r[13]+0x38u;
r[14]=0xa93e0u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a93e8: r[12]=R32(r[13]+0x64u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9414;}
r[3]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[3]+0x4u);}
if(Z){r[2]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9758;}
L_a9414: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[0]=r[4];
r[1]=r[13]+0x60u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x34u,r[3]);
r[2]=r[13]+0x30u;
r[14]=0xa9444u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a944c: r[12]=R32(r[13]+0x60u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9478;}
r[3]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[3]+0x4u);}
if(Z){r[2]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9798;}
L_a9478: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13]+0x28u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x2cu,r[1]);
r[0]=r[4];
r[1]=r[13]+0x5cu;
r[14]=0xa94a8u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a94b0: r[12]=R32(r[13]+0x5cu);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a94dc;}
r[3]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[3]+0x4u);}
if(Z){r[2]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a98d8;}
L_a94dc: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13]+0x20u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x24u,r[1]);
r[0]=r[4];
r[1]=r[13]+0x58u;
r[14]=0xa950cu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a9514: r[12]=R32(r[13]+0x58u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9540;}
r[3]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[3]+0x4u);}
if(Z){r[2]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9898;}
L_a9540: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13]+0x18u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[1]);
r[0]=r[4];
r[1]=r[13]+0x54u;
r[14]=0xa9570u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a9578: r[12]=R32(r[13]+0x54u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a95a4;}
r[2]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[2]+0x4u);}
if(Z){r[3]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9858;}
L_a95a4: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13]+0x10u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x14u,r[1]);
r[0]=r[4];
r[1]=r[13]+0x50u;
r[14]=0xa95d4u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a95dc: r[12]=R32(r[13]+0x50u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a9608;}
r[2]=R32(r[4]+0xc0cu);
r[3]=R32(r[0]);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[2]+0x4u);}
if(Z){r[3]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9818;}
L_a9608: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13]+0x8u;
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xcu,r[1]);
r[0]=r[4];
r[1]=r[13]+0x4cu;
r[14]=0xa9638u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a9640: r[12]=R32(r[13]+0x4cu);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a966c;}
r[2]=R32(r[4]+0xc0cu);
r[3]=R32(r[0]);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[2]+0x4u);}
if(Z){r[3]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a97d8;}
L_a966c: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
r[14]=0xf7568u;
r[2]=r[13];
r[3]=R32(r[14]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[4];
r[1]=r[13]+0x48u;
r[14]=0xa9698u;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a96bc;}
goto L_a9350;
L_a96a4: r[0]=r[4];
r[1]=r[13]+0x48u;
r[2]=r[13];
r[14]=0xa96b4u;f_a932c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9350;}
L_a96bc: r[12]=R32(r[13]+0x48u);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_a96a4;}
r[2]=R32(r[4]+0xc0cu);
r[9]=R32(r[0]);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[2]+0x4u);}
if(Z){r[3]=R32(r[0]+0x4u);}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_a96a4;}
r[9]=R32(r[0]+0x8u);
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a96a4;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[2]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a96a4;}
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[3]);
goto L_a9640;
L_a971c: r[1]=R32(r[0]+0x8u);
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a93b0;}
r[2]=R32(r[0]+0xcu);
r[3]=R32(r[3]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a93b0;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5],r[12]);
if(Z){goto L_a9354;}
r[2]=r[13]+0x40u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_a9354;
L_a9758: r[9]=R32(r[0]+0x8u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9414;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[3]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9414;}
r[2]=r[13]+0x38u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[12]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[3]);
if(!Z){goto L_a9384;}
goto L_a9350;
L_a9798: r[9]=R32(r[0]+0x8u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9478;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[3]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9478;}
r[2]=r[13]+0x30u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x64u,r[12]);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[3]);
if(!Z){goto L_a93e8;}
goto L_a9350;
L_a97d8: r[1]=R32(r[0]+0x8u);
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a966c;}
r[3]=R32(r[0]+0xcu);
r[9]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a966c;}
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[3]);
if(!Z){goto L_a95dc;}
goto L_a9350;
L_a9818: r[3]=R32(r[0]+0x8u);
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9608;}
r[1]=R32(r[0]+0xcu);
r[9]=R32(r[2]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9608;}
r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[12]);
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x1cu,r[3]);
if(!Z){goto L_a9578;}
goto L_a9350;
L_a9858: r[1]=R32(r[0]+0x8u);
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a95a4;}
r[9]=R32(r[0]+0xcu);
r[3]=R32(r[2]+0xcu);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a95a4;}
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[3]);
if(!Z){goto L_a9514;}
goto L_a9350;
L_a9898: r[9]=R32(r[0]+0x8u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9540;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[3]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9540;}
r[2]=r[13]+0x20u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[12]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[3]);
if(!Z){goto L_a94b0;}
goto L_a9350;
L_a98d8: r[9]=R32(r[0]+0x8u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a94dc;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[3]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a94dc;}
r[2]=r[13]+0x28u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x60u,r[12]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x34u,r[3]);
if(!Z){goto L_a944c;}
goto L_a9350;
}
void f_a991c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=0x0u;
L_a9928: r[2]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[2]);
if(Z){goto L_a9a18;}
r[12]=r[12]+0x1u;
r[2]=r[12];
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[12]+0x1u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x2u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x3u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x4u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x5u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x6u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
r[12]=r[2]+0x7u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9a18;}
{uint32_t x=r[2],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x8u;
if(!Z){goto L_a9928;}
L_a9a0c: r[1]=0x0u;
W16(r[0]+0x22u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_a9a18: {uint32_t x=r[12],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_a9a0c;}
r[1]=0x11u-r[12];
r[2]=0x0u;
r[9]=r[0]+r[3];
{uint32_t x=r[12],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]&0x7u;
W16(r[0]+r[3],r[2]);
r[1]=r[12]+0x1u;
r[2]=r[9]+0x2u;
if(Z){goto L_a9a0c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9ad8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9ac4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9ab8;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9aac;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9aa0;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9a94;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){r[2]=r[2]+0x2u;}
r[1]=r[1]+0x1u;
if(!Z){r[3]=0x0u;}
r[12]=0x0u;
if(!Z){W16(r[9]+0x2u,r[3]);}
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_a9a94: r[1]=r[1]+0x1u;
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_a9aa0: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
L_a9aac: r[1]=r[1]+0x1u;
r[12]=0x0u;
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_a9ab8: r[1]=r[1]+0x1u;
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_a9ac4: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
if(Z){goto L_a9a0c;}
L_a9ad8: r[3]=r[2];
r[1]=r[1]+0x8u;
r[12]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[3];W16(ea,r[12]);r[3]=r[3]+0x2u;}
W16(r[2]+0x2u,r[12]);
W16(r[3]+0x2u,r[12]);
W16(r[2]+0x6u,r[12]);
W16(r[2]+0x8u,r[12]);
W16(r[2]+0xau,r[12]);
W16(r[2]+0xcu,r[12]);
W16(r[2]+0xeu,r[12]);
r[2]=r[2]+0x10u;
if(!Z){goto L_a9ad8;}
goto L_a9a0c;
}
void f_a9b14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x2u;
r[12]=0x108ff4u;
r[1]=R16(r[2]+r[0]);
r[3]=R16(r[0]);
W32(r[12],r[3]);
W32(r[12]+(r[2]<<1),r[1]);
r[2]=r[2]+0x2u;
L_a9b30: r[3]=r[2]+0x2u;
r[1]=R16(r[2]+r[0]);
r[9]=R16(r[3]+r[0]);
W32(r[12]+(r[2]<<1),r[1]);
W32(r[12]+(r[3]<<1),r[9]);
r[9]=r[3]+0x2u;
r[1]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[1]);
r[9]=r[2]+0x6u;
r[3]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[3]);
r[3]=r[2]+0x8u;
r[1]=R16(r[3]+r[0]);
W32(r[12]+(r[3]<<1),r[1]);
r[3]=r[2]+0xau;
r[9]=R16(r[3]+r[0]);
W32(r[12]+(r[3]<<1),r[9]);
r[9]=r[2]+0xcu;
r[1]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[1]);
r[9]=r[2]+0xeu;
r[2]=r[2]+0x10u;
r[3]=R16(r[9]+r[0]);
{uint32_t x=r[2],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+(r[9]<<1),r[3]);
if(!Z){goto L_a9b30;}
r[0]=0x108ff4u;
return;
}
void f_a9ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=0x0u;
L_a9bb0: r[2]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[2]);
if(Z){goto L_a9ca0;}
r[12]=r[12]+0x1u;
r[2]=r[12];
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[12]+0x1u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x2u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x3u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x4u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x5u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x6u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
r[12]=r[2]+0x7u;
r[14]=R32(r[1]+(r[12]<<2));
r[3]=(r[12]<<1);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+r[0],r[14]);
if(Z){goto L_a9ca0;}
{uint32_t x=r[2],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x8u;
if(!Z){goto L_a9bb0;}
L_a9c94: r[1]=0x0u;
W16(r[0]+0x22u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_a9ca0: {uint32_t x=r[12],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_a9c94;}
r[1]=0x11u-r[12];
r[2]=0x0u;
r[9]=r[0]+r[3];
{uint32_t x=r[12],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]&0x7u;
W16(r[0]+r[3],r[2]);
r[1]=r[12]+0x1u;
r[2]=r[9]+0x2u;
if(Z){goto L_a9c94;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d60;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d4c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d40;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d34;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d28;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9d1c;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){r[2]=r[2]+0x2u;}
r[1]=r[1]+0x1u;
if(!Z){r[3]=0x0u;}
r[12]=0x0u;
if(!Z){W16(r[9]+0x2u,r[3]);}
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_a9d1c: r[1]=r[1]+0x1u;
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_a9d28: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
L_a9d34: r[1]=r[1]+0x1u;
r[12]=0x0u;
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_a9d40: r[1]=r[1]+0x1u;
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_a9d4c: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
if(Z){goto L_a9c94;}
L_a9d60: r[3]=r[2];
r[1]=r[1]+0x8u;
r[12]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[3];W16(ea,r[12]);r[3]=r[3]+0x2u;}
W16(r[2]+0x2u,r[12]);
W16(r[3]+0x2u,r[12]);
W16(r[2]+0x6u,r[12]);
W16(r[2]+0x8u,r[12]);
W16(r[2]+0xau,r[12]);
W16(r[2]+0xcu,r[12]);
W16(r[2]+0xeu,r[12]);
r[2]=r[2]+0x10u;
if(!Z){goto L_a9d60;}
goto L_a9c94;
}
void f_a9d9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x2u;
r[12]=0x108fa8u;
r[1]=R16(r[2]+r[0]);
r[3]=R16(r[0]);
W32(r[12],r[3]);
W32(r[12]+(r[2]<<1),r[1]);
r[2]=r[2]+0x2u;
L_a9db8: r[3]=r[2]+0x2u;
r[1]=R16(r[2]+r[0]);
r[9]=R16(r[3]+r[0]);
W32(r[12]+(r[2]<<1),r[1]);
W32(r[12]+(r[3]<<1),r[9]);
r[9]=r[3]+0x2u;
r[1]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[1]);
r[9]=r[2]+0x6u;
r[3]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[3]);
r[3]=r[2]+0x8u;
r[1]=R16(r[3]+r[0]);
W32(r[12]+(r[3]<<1),r[1]);
r[3]=r[2]+0xau;
r[9]=R16(r[3]+r[0]);
W32(r[12]+(r[3]<<1),r[9]);
r[9]=r[2]+0xcu;
r[1]=R16(r[9]+r[0]);
W32(r[12]+(r[9]<<1),r[1]);
r[9]=r[2]+0xeu;
r[2]=r[2]+0x10u;
r[3]=R16(r[9]+r[0]);
{uint32_t x=r[2],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+(r[9]<<1),r[3]);
if(!Z){goto L_a9db8;}
r[0]=0x108fa8u;
return;
}
void f_a9e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[5]=r[0];
r[6]=r[1];
r[8]=r[2];
if(Z){goto L_a9fd4;}
r[12]=R16(r[0]);
r[3]=R16(r[1]);
r[9]=r[0]+0x2u;
r[14]=r[1]+0x2u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[0]+0x2u);
r[0]=R16(r[6]+0x2u);
r[2]=r[9]+0x2u;
r[1]=r[14]+0x2u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[9]+0x2u);
r[9]=R16(r[14]+0x2u);
r[0]=r[2]+0x2u;
r[4]=r[1]+0x2u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[2]+0x2u);
r[2]=R16(r[1]+0x2u);
r[14]=r[0]+0x2u;
r[9]=r[4]+0x2u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[0]+0x2u);
r[0]=R16(r[4]+0x2u);
r[1]=r[14]+0x2u;
r[2]=r[9]+0x2u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[14]+0x2u);
r[3]=R16(r[9]+0x2u);
r[0]=r[1]+0x2u;
r[4]=r[2]+0x2u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[1]+0x2u);
r[1]=R16(r[2]+0x2u);
r[14]=r[0]+0x2u;
r[9]=r[4]+0x2u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[0]+0x2u);
r[0]=R16(r[4]+0x2u);
r[2]=r[14]+0x2u;
r[1]=r[9]+0x2u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[14]+0x2u);
r[3]=R16(r[9]+0x2u);
r[0]=r[2]+0x2u;
r[4]=r[1]+0x2u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[2]+0x2u);
r[2]=R16(r[1]+0x2u);
r[14]=r[0]+0x2u;
r[9]=r[4]+0x2u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[0]+0x2u);
r[0]=R16(r[4]+0x2u);
r[2]=r[14]+0x2u;
r[1]=r[9]+0x2u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[14]+0x2u);
r[3]=R16(r[9]+0x2u);
r[0]=r[2]+0x2u;
r[4]=r[1]+0x2u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[2]+0x2u);
r[2]=R16(r[1]+0x2u);
r[14]=r[0]+0x2u;
r[9]=r[4]+0x2u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[0]+0x2u);
r[0]=R16(r[4]+0x2u);
r[2]=r[14]+0x2u;
r[1]=r[9]+0x2u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[12]=R16(r[14]+0x2u);
r[3]=R16(r[9]+0x2u);
r[0]=r[2]+0x2u;
r[4]=r[1]+0x2u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[3]=R16(r[2]+0x2u);
r[9]=R16(r[1]+0x2u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
r[2]=R16(r[0]+0x2u);
r[1]=R16(r[4]+0x2u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
L_a9fd4: {uint32_t x=r[8],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_a9ff8;}
r[12]=(uint32_t)(int16_t)R16(r[5]+0x2cu);
r[0]=(uint32_t)(int16_t)R16(r[6]+0x2cu);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9ff8;}
L_a9fec: r[0]=0x0u;
L_a9ff0: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a9ff8: {uint32_t x=r[8],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_aa054;}
L_aa000: {uint32_t x=r[8],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa018;}
r[2]=R32(r[5]+0x28u);
r[1]=R32(r[6]+0x28u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
L_aa018: {uint32_t x=r[8],y=0x10u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa030;}
r[12]=R8(r[5]+0x2eu);
r[0]=R8(r[6]+0x2eu);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
L_aa030: {uint32_t x=r[8],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_a9ff0;}
r[3]=R8(r[5]+0x2fu);
r[9]=R8(r[6]+0x2fu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_a9ff0;
L_aa054: r[3]=R32(r[5]+0x24u);
r[9]=R32(r[6]+0x24u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a9fec;}
goto L_aa000;
}
void f_aa068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfb724u;
r[0]=0xfb948u;
r[1]=R32(r[2]);
r[0]=R32(r[0]);
r[14]=0xaa084u;h_objc_msgSend(c);
r[1]=0xfb71cu;
r[1]=R32(r[1]);
r[14]=0xaa090u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aa0a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfb724u;
r[0]=0xfb948u;
r[1]=R32(r[2]);
r[0]=R32(r[0]);
r[14]=0xaa0c4u;h_objc_msgSend(c);
r[1]=0xfb720u;
r[1]=R32(r[1]);
r[14]=0xaa0d0u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aa0ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[6]=r[0];
r[8]=r[1];
r[4]=r[2];
if(Z){goto L_aa294;}
r[2]=R16(r[6]);
r[3]=R16(r[8]);
r[0]=r[0]+0x2u;
r[1]=r[1]+0x2u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[6]+0x2u);
r[9]=R16(r[8]+0x2u);
r[12]=r[0]+0x2u;
r[14]=r[1]+0x2u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[0]+0x2u);
r[0]=R16(r[1]+0x2u);
r[9]=r[12]+0x2u;
r[5]=r[14]+0x2u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[12]+0x2u);
r[12]=R16(r[14]+0x2u);
r[1]=r[9]+0x2u;
r[0]=r[5]+0x2u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[9]+0x2u);
r[9]=R16(r[5]+0x2u);
r[12]=r[1]+0x2u;
r[14]=r[0]+0x2u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[1]+0x2u);
r[1]=R16(r[0]+0x2u);
r[5]=r[12]+0x2u;
r[9]=r[14]+0x2u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[12]+0x2u);
r[12]=R16(r[14]+0x2u);
r[1]=r[5]+0x2u;
r[0]=r[9]+0x2u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[5]+0x2u);
r[3]=R16(r[9]+0x2u);
r[12]=r[1]+0x2u;
r[14]=r[0]+0x2u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[1]+0x2u);
r[1]=R16(r[0]+0x2u);
r[5]=r[12]+0x2u;
r[9]=r[14]+0x2u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[12]+0x2u);
r[12]=R16(r[14]+0x2u);
r[1]=r[5]+0x2u;
r[0]=r[9]+0x2u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[5]+0x2u);
r[3]=R16(r[9]+0x2u);
r[12]=r[1]+0x2u;
r[14]=r[0]+0x2u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[1]+0x2u);
r[1]=R16(r[0]+0x2u);
r[5]=r[12]+0x2u;
r[9]=r[14]+0x2u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[12]+0x2u);
r[0]=R16(r[14]+0x2u);
r[10]=r[5]+0x2u;
r[11]=r[9]+0x2u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[5]+0x2u);
r[12]=R16(r[9]+0x2u);
r[1]=r[10]+0x2u;
r[0]=r[11]+0x2u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[2]=R16(r[10]+0x2u);
r[9]=R16(r[11]+0x2u);
r[12]=r[1]+0x2u;
r[14]=r[0]+0x2u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[3]=R16(r[1]+0x2u);
r[1]=R16(r[0]+0x2u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
r[9]=R16(r[12]+0x2u);
r[0]=R16(r[14]+0x2u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
L_aa294: {uint32_t x=r[4],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa2b8;}
r[2]=R32(r[6]+0x24u);
r[12]=R32(r[8]+0x24u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa2b8;}
L_aa2ac: r[0]=0x0u;
L_aa2b0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aa2b8: {uint32_t x=r[4],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_aa328;}
L_aa2c0: {uint32_t x=r[4],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa2d8;}
r[9]=R32(r[6]+0x2cu);
r[0]=R32(r[8]+0x2cu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
L_aa2d8: {uint32_t x=r[4],y=0x10u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa2f0;}
r[2]=R32(r[6]+0x30u);
r[12]=R32(r[8]+0x30u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
L_aa2f0: {uint32_t x=r[4],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_aa33c;}
L_aa2f8: {uint32_t x=r[4],y=0x40u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_aa358;}
L_aa300: {uint32_t x=r[4],y=0x80u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_aa2b0;}
r[0]=r[6]+0x3cu;
r[1]=r[8]+0x3cu;
r[2]=0x4u;
r[14]=0xaa31cu;h_memcmp(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
goto L_aa2b0;
L_aa328: r[3]=R32(r[6]+0x28u);
r[1]=R32(r[8]+0x28u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aa2ac;}
goto L_aa2c0;
L_aa33c: r[0]=r[6]+0x34u;
r[1]=r[8]+0x34u;
r[2]=0x4u;
r[14]=0xaa34cu;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa2f8;}
goto L_aa2ac;
L_aa358: r[0]=r[6]+0x38u;
r[1]=r[8]+0x38u;
r[2]=0x4u;
r[14]=0xaa368u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa300;}
goto L_aa2ac;
}
void f_aa374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
r[3]=0xf6b68u;
r[14]=0xaa440u;
W32(r[13],r[1]);
r[9]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xaa3bcu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x4u);
r[1]=~0x0u;
W32(r[13]+0x14u,r[1]);
W32(r[13]+0xcu,r[12]);
r[14]=0xaa3d0u;f_682b8(c);
r[3]=0x1u;
r[1]=r[0];
r[0]=0x108130u;
r[9]=R32(r[0]+0x6d0u);
r[2]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
W32(r[0]+0x6d0u,r[2]);
W32(r[13]+0x14u,r[3]);
r[0]=R32(r[13]+0x8u);
r[2]=R32(r[13]);
r[14]=0xaa3fcu;f_ec9d4(c);
r[2]=R32(r[13]+0xcu);
r[12]=0x108800u;
r[1]=R32(r[13]+0x8u);
r[14]=0x0u;
r[0]=r[13]+0x10u;
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[14]);
W32(r[2],r[12]);
W32(r[2]+0x4u,r[1]);
r[14]=0xaa428u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aa440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xaa450u;h__Unwind_SjLj_Resume(c);return;
}
void f_aa464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
r[3]=0xf6b6eu;
r[14]=0xaa530u;
W32(r[13],r[1]);
r[9]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xaa4acu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13]+0x14u,r[2]);
W32(r[13]+0xcu,r[12]);
r[14]=0xaa4c0u;f_682b8(c);
r[3]=0x1u;
r[2]=r[0];
r[0]=0x108130u;
r[9]=R32(r[0]+0x6d0u);
r[1]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
W32(r[0]+0x6d0u,r[1]);
W32(r[13]+0x14u,r[3]);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]);
r[14]=0xaa4ecu;f_9f1e4(c);
r[1]=R32(r[13]+0xcu);
r[12]=0x108800u;
r[2]=R32(r[13]+0x8u);
r[14]=0x0u;
r[0]=r[13]+0x10u;
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[14]);
W32(r[1],r[12]);
W32(r[1]+0x4u,r[2]);
r[14]=0xaa518u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aa530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xaa540u;h__Unwind_SjLj_Resume(c);return;
}
void f_aa554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[9]=0xf749cu;
r[14]=0xf6b74u;
r[12]=0xaa62cu;
W32(r[13]+0x4u,r[0]);
r[3]=R32(r[9]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xaa598u;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x18u,r[1]);
r[14]=0xaa5a4u;f_682b8(c);
r[3]=0x1u;
r[1]=r[0];
r[0]=0x108130u;
r[9]=R32(r[0]+0x6d0u);
r[2]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
W32(r[0]+0x6d0u,r[2]);
W32(r[13]+0x18u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0xaa5ccu;f_a8968(c);
r[2]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x4u);
r[9]=0x108800u;
r[3]=R32(r[13]+0x8u);
r[12]=r[2]+0x4000u;
r[0]=0x0u;
W32(r[13]+0x4cu,r[0]);
r[1]=0x2u;
W32(r[13]+0x54u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x50u,r[9]);
W32(r[12]+0x694u,r[1]);
W32(r[14],r[9]);
W32(r[14]+0x4u,r[3]);
r[14]=0xaa614u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aa62c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_aa650;}
r[5]=~0x0u;
r[0]=r[1];
W32(r[13]+0x18u,r[5]);
r[14]=0xaa650u;h__Unwind_SjLj_Resume(c);return;
L_aa650: r[2]=R32(r[13]+0x54u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(Z){goto L_aa694;}
r[1]=R32(r[2]);
r[12]=R32(r[13]+0x50u);
r[0]=0x0u;
r[11]=R32(r[1]+0x4u);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0xcu);
{uint32_t t=r[11];r[14]=0xaa680u;calli(c,t);}
r[6]=R32(r[13]+0x10u);
r[8]=R32(r[13]+0xcu);
r[10]=R32(r[6]);
W32(r[8],r[10]);
W32(r[6],r[8]);
L_aa694: r[2]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[2]);
r[14]=0xaa6a4u;h__Unwind_SjLj_Resume(c);return;
}
void f_aa6b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
r[14]=0xf6b7cu;
r[12]=0xaa774u;
W32(r[13],r[1]);
r[3]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0xaa700u;h__Unwind_SjLj_Register(c);
r[1]=0x108808u;
r[9]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=R32(r[1]+0x798u);
W32(r[13]+0xcu,r[9]);
r[2]=R32(r[0]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[1]+0x798u,r[2]);
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[13]);
r[14]=0xaa730u;f_9f8b8(c);
r[1]=R32(r[13]+0xcu);
r[9]=0x108fa0u;
r[2]=R32(r[13]+0x8u);
r[12]=0x0u;
r[0]=r[13]+0x10u;
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[12]);
W32(r[1],r[9]);
W32(r[1]+0x4u,r[2]);
r[14]=0xaa75cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aa774(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xaa784u;h__Unwind_SjLj_Resume(c);return;
}
void f_aa798(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[14]=0xf6b82u;
r[12]=0xaa84cu;
W32(r[13]+0x2cu,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x34u,r[13]);
r[14]=0xaa7dcu;h__Unwind_SjLj_Register(c);
r[1]=0x108808u;
r[9]=R32(r[13]);
r[3]=0x1u;
r[0]=R32(r[1]+0x798u);
W32(r[13]+0x8u,r[9]);
r[2]=R32(r[0]);
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[13]+0x4u);
W32(r[1]+0x798u,r[2]);
W32(r[13]+0x10u,r[3]);
r[14]=0xaa808u;f_a3270(c);
r[1]=R32(r[13]+0x8u);
r[9]=0x108fa0u;
r[2]=R32(r[13]+0x4u);
r[12]=0x0u;
r[0]=r[13]+0xcu;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[12]);
W32(r[1],r[9]);
W32(r[1]+0x4u,r[2]);
r[14]=0xaa834u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aa84c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xaa85cu;h__Unwind_SjLj_Resume(c);return;
}
void f_aa870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[2],y=0x40000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(Z){goto L_aa884;}
r[0]=r[3]&(r[2]>>1);
return;
L_aa884: {uint32_t x=r[2],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
r[0]=r[3]&(r[2]>>1);
return;
}
void f_aa898(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd28u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa8ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd28u;
r[3]=R32(r[1]);
W32(r[0]+r[3],r[2]);
return;
}
void f_aa8c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfb9f4u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa8d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfb9f8u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa8e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd24u;
r[3]=R32(r[1]);
r[0]=(uint32_t)(int8_t)R8(r[0]+r[3]);
return;
}
void f_aa8fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd24u;
r[3]=R32(r[1]);
W8(r[0]+r[3],r[2]);
return;
}
void f_aa910(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfb9fcu;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd20u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd20u;
r[3]=R32(r[1]);
W32(r[0]+r[3],r[2]);
return;
}
void f_aa94c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd1cu;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_aa960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbd1cu;
r[3]=R32(r[1]);
W32(r[0]+r[3],r[2]);
return;
}
void f_aa974(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[1]=0xfb73cu;
r[2]=r[13];
r[1]=R32(r[1]);
r[14]=0xaa990u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aa9b0;}
r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x20000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){r[0]=0x2u;}
if(Z){goto L_aa9b0;}
L_aa9a8: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_aa9b0: r[0]=0x0u;
goto L_aa9a8;
}
void f_aa9bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[1]=0xfb740u;
r[2]=r[13];
r[1]=R32(r[1]);
r[14]=0xaa9d8u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aaa00;}
r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x20000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){goto L_aaa00;}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x2u;}
if(!Z){r[0]=0x1u;}
L_aa9f8: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_aaa00: r[0]=0x0u;
goto L_aa9f8;
}
void f_aaa0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xfb95cu;
r[9]=0xfb7c8u;
r[4]=0xfb7c4u;
r[0]=R32(r[12]);
r[1]=R32(r[9]);
r[14]=0xaaa2cu;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[14]=0xaaa34u;h_objc_msgSend(c);
r[3]=0xfb774u;
r[1]=R32(r[3]);
r[4]=r[0];
r[0]=0xfb960u;
r[0]=R32(r[0]);
r[14]=0xaaa4cu;h_objc_msgSend(c);
r[2]=0xfb770u;
r[3]=0x0u;
r[1]=R32(r[2]);
r[2]=0xfb54cu;
r[14]=0xaaa60u;h_objc_msgSend(c);
r[1]=0xfb7acu;
r[0]=r[4];
r[1]=R32(r[1]);
r[14]=0xaaa70u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_aaa94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=0x109044u;
r[4]=R32(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aaabc;}
L_aaab0: r[0]=R32(r[5]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aaabc: r[14]=0xfb7c8u;
r[6]=0xfb94cu;
r[8]=R32(r[14]);
r[0]=R32(r[6]);
r[1]=r[8];
r[14]=0xaaad4u;h_objc_msgSend(c);
r[12]=0xfb7c4u;
r[6]=R32(r[12]);
r[1]=r[6];
r[14]=0xaaae4u;h_objc_msgSend(c);
r[9]=0xfb7c0u;
r[2]=r[4];
r[1]=R32(r[9]);
W32(r[5],r[0]);
r[14]=0xaaaf8u;h_objc_msgSend(c);
r[3]=0xfb7bcu;
r[0]=R32(r[5]);
r[2]=r[4];
r[1]=R32(r[3]);
r[14]=0xaab0cu;h_objc_msgSend(c);
r[2]=0xfb7b8u;
r[0]=R32(r[5]);
r[1]=R32(r[2]);
r[2]=r[4];
r[14]=0xaab20u;h_objc_msgSend(c);
r[0]=0xfb950u;
r[1]=r[8];
r[0]=R32(r[0]);
r[14]=0xaab30u;h_objc_msgSend(c);
r[1]=r[6];
r[14]=0xaab38u;h_objc_msgSend(c);
r[1]=0xfb7b4u;
r[1]=R32(r[1]);
r[2]=r[0];
r[0]=R32(r[5]);
r[14]=0xaab4cu;h_objc_msgSend(c);
goto L_aaab0;
}
void f_aab74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[5]=0xfb7b0u;
r[4]=0xfb7a4u;
r[6]=r[0];
r[1]=R32(r[5]);
r[5]=0x109044u;
r[14]=0xaab98u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[0]=R32(r[5]);
r[14]=0xaaba4u;h_objc_msgSend(c);
r[2]=0xfb7acu;
r[4]=R32(r[2]);
r[1]=r[4];
r[14]=0xaabb4u;h_objc_msgSend(c);
r[0]=R32(r[5]);
r[1]=r[4];
r[14]=0xaabc0u;h_objc_msgSend(c);
r[0]=0xfb9d8u;
r[1]=0xfb7a8u;
W32(r[13],r[6]);
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xaabe0u;h_objc_msgSendSuper2(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aac00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0];
r[8]=r[1];
if(!Z){goto L_aac34;}
L_aac20: r[4]=0x0u;
L_aac24: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aac34: r[1]=0xfb7a0u;
r[0]=r[5];
r[1]=R32(r[1]);
r[14]=0xaac44u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aac20;}
r[14]=0xfb7a4u;
r[0]=r[6];
r[4]=0xfb778u;
r[10]=R32(r[14]);
r[1]=r[10];
r[14]=0xaac64u;h_objc_msgSend(c);
r[12]=0xfb794u;
r[2]=r[5];
r[1]=R32(r[12]);
r[14]=0xaac74u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[14]=0xaac7cu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_aac24;}
r[3]=0xf7574u;
r[2]=0xfb79cu;
r[0]=R32(r[3]);
r[1]=R32(r[2]);
r[4]=R32(r[0]);
r[0]=r[5];
r[14]=0xaaca0u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0xaacacu;h_SCNetworkReachabilityCreateWithName(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_aad58;}
L_aacb4: r[9]=0xfb7c8u;
r[0]=0xfb954u;
r[8]=0xfb790u;
r[11]=0xfb788u;
r[1]=R32(r[9]);
r[0]=R32(r[0]);
r[14]=0xaacd0u;h_objc_msgSend(c);
r[3]=0xfb7c4u;
r[1]=R32(r[3]);
r[14]=0xaacdcu;h_objc_msgSend(c);
r[1]=R32(r[8]);
r[14]=0xaace4u;h_objc_msgSend(c);
r[2]=0xfb78cu;
r[1]=R32(r[2]);
r[2]=r[5];
r[8]=r[0];
r[14]=0xaacf8u;h_objc_msgSend(c);
r[2]=r[4];
r[0]=r[8];
r[1]=R32(r[11]);
r[14]=0xaad08u;h_objc_msgSend(c);
r[14]=0xfb958u;
r[12]=0xfb780u;
r[1]=0xfb77cu;
r[0]=R32(r[14]);
r[11]=R32(r[1]);
r[1]=R32(r[12]);
r[14]=0xaad24u;h_objc_msgSend(c);
r[1]=r[11];
r[2]=r[0];
r[0]=r[8];
r[14]=0xaad34u;h_objc_msgSend(c);
r[1]=r[10];
r[0]=r[6];
r[14]=0xaad40u;h_objc_msgSend(c);
r[9]=0xfb784u;
r[2]=r[8];
r[3]=r[5];
r[1]=R32(r[9]);
r[14]=0xaad54u;h_objc_msgSend(c);
goto L_aac24;
L_aad58: r[3]=0xfb760u;
r[0]=0xfb964u;
r[1]=R32(r[3]);
r[0]=R32(r[0]);
r[14]=0xaad6cu;h_objc_msgSend(c);
r[14]=0xfb75cu;
r[2]=0xfb758u;
r[1]=0xfb968u;
r[11]=R32(r[2]);
r[2]=0xf0a10u;
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[1]);
r[1]=R32(r[14]);
r[14]=0xaad90u;h_objc_msgSend(c);
r[12]=0x135u;
r[9]=0xfb55cu;
r[1]=r[11];
r[2]=r[8];
r[3]=r[6];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
W32(r[13],r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xaadccu;h_objc_msgSend(c);
goto L_aacb4;
}
void f_aae30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x24u;
r[8]=r[1];
r[1]=0xfb748u;
r[6]=r[0];
r[4]=R32(r[1]);
r[1]=r[4];
r[14]=0xaae58u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aaedc;}
r[0]=0xfb750u;
r[1]=r[4];
r[5]=R32(r[0]);
r[0]=r[6];
r[14]=0xaae74u;h_objc_msgSend(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[6];
r[14]=0xaae84u;h_objc_msgSend(c);
L_aae84: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aae9c;}
r[1]=r[13]+0x20u;
r[14]=0xaae94u;h_SCNetworkReachabilityGetFlags(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aaeac;}
L_aae9c: r[0]=0x0u;
L_aaea0: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aaeac: r[2]=0xfb798u;
r[0]=r[6];
r[1]=R32(r[2]);
r[2]=R32(r[13]+0x20u);
r[14]=0xaaec0u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_aae9c;}
r[3]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x2u;}
if(!Z){r[0]=0x1u;}
goto L_aaea0;
L_aaedc: r[2]=0xfb744u;
r[0]=r[6];
r[5]=R32(r[2]);
r[1]=r[5];
r[14]=0xaaef0u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_aaf20;}
r[3]=0xfb74cu;
r[1]=r[5];
r[0]=r[6];
r[4]=R32(r[3]);
r[14]=0xaaf0cu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[6];
r[14]=0xaaf1cu;h_objc_msgSend(c);
goto L_aae84;
L_aaf20: r[0]=r[6];
r[1]=r[4];
r[14]=0xaaf2cu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aaf48;}
r[0]=r[6];
r[1]=r[5];
r[14]=0xaaf40u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aae9c;}
L_aaf48: r[5]=0xfb964u;
r[4]=0xfb760u;
r[0]=R32(r[5]);
r[1]=R32(r[4]);
r[14]=0xaaf5cu;h_objc_msgSend(c);
r[14]=0xfb75cu;
r[1]=0xfb968u;
r[2]=0xf0a10u;
r[5]=r[0];
r[0]=0xfb758u;
r[4]=R32(r[0]);
r[0]=R32(r[1]);
r[1]=R32(r[14]);
r[14]=0xaaf80u;h_objc_msgSend(c);
r[12]=0x18bu;
r[9]=0xfb56cu;
r[1]=r[4];
r[2]=r[8];
r[3]=r[6];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[10]);
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x14u,r[10]);
W32(r[13]+0x18u,r[10]);
W32(r[13]+0x1cu,r[10]);
W32(r[13],r[0]);
r[0]=r[5];
r[14]=0xaafbcu;h_objc_msgSend(c);
r[0]=r[10];
goto L_aaea0;
}
void f_aaff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[2]=0xfb764u;
r[4]=r[0];
r[1]=R32(r[2]);
r[14]=0xab014u;h_objc_msgSend(c);
r[14]=0xab018u;h_CFRelease(c);
r[0]=0xfb9dcu;
r[1]=0xfb7a8u;
W32(r[13],r[4]);
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xab038u;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ab04c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=r[0];
if(Z){goto L_ab07c;}
r[1]=0xfb7a0u;
r[0]=r[4];
r[1]=R32(r[1]);
r[14]=0xab074u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ab088;}
L_ab07c: r[0]=0x0u;
L_ab080: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab088: r[3]=0xfb79cu;
r[0]=r[4];
r[1]=R32(r[3]);
r[14]=0xab098u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=0x0u;
r[14]=0xab0a4u;h_SCNetworkReachabilityCreateWithName(c);
r[1]=r[13];
r[5]=r[0];
r[14]=0xab0b0u;h_SCNetworkReachabilityGetFlags(c);
r[4]=r[0];
r[0]=r[5];
r[14]=0xab0bcu;h_CFRelease(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab07c;}
r[2]=0xfb798u;
r[0]=r[6];
r[1]=R32(r[2]);
r[2]=R32(r[13]);
r[14]=0xab0d8u;h_objc_msgSend(c);
r[0]=(uint32_t)(int8_t)r[0];
goto L_ab080;
}
void f_ab0ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x34u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0];
r[8]=r[1];
if(!Z){goto L_ab120;}
L_ab10c: r[4]=0x0u;
L_ab110: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab120: r[1]=0xfb7a0u;
r[0]=r[5];
r[1]=R32(r[1]);
r[14]=0xab130u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab10c;}
r[11]=0xfb754u;
r[0]=r[6];
r[2]=r[5];
r[3]=r[13]+0x24u;
r[1]=R32(r[11]);
r[14]=0xab150u;h_objc_msgSend(c);
r[4]=(uint32_t)(uint8_t)r[0];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab254;}
r[1]=0xfb7a4u;
r[0]=r[6];
r[4]=0xfb778u;
r[11]=R32(r[1]);
r[1]=r[11];
r[14]=0xab174u;h_objc_msgSend(c);
r[14]=0xfb794u;
r[2]=r[5];
r[1]=R32(r[14]);
r[14]=0xab184u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[14]=0xab18cu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_ab110;}
r[0]=0xf7574u;
r[1]=r[13]+0x24u;
r[3]=R32(r[0]);
r[0]=R32(r[3]);
r[14]=0xab1a8u;h_SCNetworkReachabilityCreateWithAddress(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_ab2cc;}
L_ab1b0: r[2]=0xfb7c8u;
r[0]=0xfb954u;
r[8]=0xfb790u;
r[10]=0xfb788u;
r[1]=R32(r[2]);
r[0]=R32(r[0]);
r[14]=0xab1ccu;h_objc_msgSend(c);
r[3]=0xfb7c4u;
r[1]=R32(r[3]);
r[14]=0xab1d8u;h_objc_msgSend(c);
r[1]=R32(r[8]);
r[14]=0xab1e0u;h_objc_msgSend(c);
r[1]=0xfb78cu;
r[2]=r[5];
r[1]=R32(r[1]);
r[8]=r[0];
r[14]=0xab1f4u;h_objc_msgSend(c);
r[2]=r[4];
r[0]=r[8];
r[1]=R32(r[10]);
r[14]=0xab204u;h_objc_msgSend(c);
r[12]=0xfb958u;
r[9]=0xfb780u;
r[14]=0xfb77cu;
r[0]=R32(r[12]);
r[1]=R32(r[9]);
r[10]=R32(r[14]);
r[14]=0xab220u;h_objc_msgSend(c);
r[1]=r[10];
r[2]=r[0];
r[0]=r[8];
r[14]=0xab230u;h_objc_msgSend(c);
r[1]=r[11];
r[0]=r[6];
r[14]=0xab23cu;h_objc_msgSend(c);
r[2]=0xfb784u;
r[3]=r[5];
r[1]=R32(r[2]);
r[2]=r[8];
r[14]=0xab250u;h_objc_msgSend(c);
goto L_ab110;
L_ab254: r[11]=0xfb964u;
r[10]=0xfb760u;
r[0]=R32(r[11]);
r[1]=R32(r[10]);
r[14]=0xab268u;h_objc_msgSend(c);
r[9]=0xfb968u;
r[2]=0xfb75cu;
r[12]=0xfb758u;
r[1]=R32(r[2]);
r[2]=0xf0a10u;
r[10]=R32(r[12]);
r[11]=r[0];
r[0]=R32(r[9]);
r[14]=0xab28cu;h_objc_msgSend(c);
r[3]=0xfb57cu;
r[1]=r[10];
r[2]=r[8];
W32(r[13]+0x8u,r[3]);
r[3]=r[6];
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
W32(r[13],r[0]);
r[0]=0x158u;
W32(r[13]+0x4u,r[0]);
r[0]=r[11];
r[14]=0xab2c8u;h_objc_msgSend(c);
goto L_ab110;
L_ab2cc: r[3]=0xfb760u;
r[0]=0xfb964u;
r[1]=R32(r[3]);
r[0]=R32(r[0]);
r[14]=0xab2e0u;h_objc_msgSend(c);
r[14]=0xfb968u;
r[12]=0xfb75cu;
r[1]=0xfb758u;
r[2]=0xf0a10u;
r[10]=R32(r[1]);
r[1]=R32(r[12]);
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[14]);
r[14]=0xab304u;h_objc_msgSend(c);
r[2]=0xfb58cu;
r[9]=0x167u;
r[1]=r[10];
W32(r[13]+0x8u,r[2]);
r[3]=r[6];
r[2]=r[8];
W32(r[13]+0x4u,r[9]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
W32(r[13],r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xab340u;h_objc_msgSend(c);
goto L_ab1b0;
}
void f_ab3a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[4]=0xfb7a4u;
r[10]=r[2];
r[11]=r[0];
r[6]=R32(r[4]);
r[1]=r[6];
r[14]=0xab3d0u;h_objc_msgSend(c);
r[3]=0xfa578u;
r[2]=0xfb794u;
r[4]=R32(r[3]);
r[1]=R32(r[2]);
r[2]=r[4];
r[14]=0xab3e8u;h_objc_msgSend(c);
r[1]=0xfb778u;
r[1]=R32(r[1]);
r[8]=r[0];
r[14]=0xab3f8u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_ab474;}
L_ab400: r[14]=0xfb958u;
r[12]=0xfb780u;
r[1]=0xfb77cu;
r[0]=R32(r[14]);
r[4]=R32(r[1]);
r[1]=R32(r[12]);
r[14]=0xab41cu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[8];
r[14]=0xab42cu;h_objc_msgSend(c);
r[0]=r[5];
r[1]=r[13]+0x14u;
r[14]=0xab438u;h_SCNetworkReachabilityGetFlags(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab468;}
r[3]=0xfb798u;
r[2]=R32(r[13]+0x14u);
r[0]=r[11];
r[1]=R32(r[3]);
r[14]=0xab454u;h_objc_msgSend(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x14u);}
r[2]=(uint32_t)(uint8_t)r[0];
if(!Z){W32(r[10],r[3]);}
r[0]=(uint32_t)(int8_t)r[2];
L_ab468: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab474: r[9]=0x10u;
W32(r[13]+0x4u,r[5]);
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[5]);
r[1]=r[13]+0x4u;
r[5]=r[9]-0xeu;
W8(r[13]+0x4u,r[9]);
W8(r[13]+0x5u,r[5]);
r[14]=0xab49cu;h_SCNetworkReachabilityCreateWithAddress(c);
r[3]=0xfb7c8u;
r[1]=R32(r[3]);
r[5]=r[0];
r[0]=0xfb954u;
r[0]=R32(r[0]);
r[14]=0xab4b4u;h_objc_msgSend(c);
r[2]=0xfb7c4u;
r[1]=R32(r[2]);
r[14]=0xab4c0u;h_objc_msgSend(c);
r[1]=0xfb790u;
r[1]=R32(r[1]);
r[14]=0xab4ccu;h_objc_msgSend(c);
r[14]=0xfb78cu;
r[2]=r[4];
r[1]=R32(r[14]);
W32(r[13],r[0]);
r[14]=0xab4e0u;h_objc_msgSend(c);
r[12]=0xfb788u;
r[2]=r[5];
r[0]=R32(r[13]);
r[1]=R32(r[12]);
r[14]=0xab4f4u;h_objc_msgSend(c);
r[1]=r[6];
r[0]=r[11];
r[14]=0xab500u;h_objc_msgSend(c);
r[9]=0xfb784u;
r[2]=R32(r[13]);
r[3]=r[4];
r[1]=R32(r[9]);
r[14]=0xab514u;h_objc_msgSend(c);
goto L_ab400;
}
void f_ab554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[5]=0xfb7a4u;
r[11]=r[2];
W32(r[13],r[0]);
r[10]=R32(r[5]);
r[1]=r[10];
r[14]=0xab57cu;h_objc_msgSend(c);
r[3]=0xfa574u;
r[2]=0xfb794u;
r[8]=R32(r[3]);
r[1]=R32(r[2]);
r[2]=r[8];
r[14]=0xab594u;h_objc_msgSend(c);
r[1]=0xfb778u;
r[1]=R32(r[1]);
r[4]=r[0];
r[14]=0xab5a4u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[5]=r[4];}
if(Z){goto L_ab620;}
L_ab5b0: r[12]=0xfb958u;
r[9]=0xfb780u;
r[14]=0xfb77cu;
r[0]=R32(r[12]);
r[1]=R32(r[9]);
r[4]=R32(r[14]);
r[14]=0xab5ccu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[5];
r[14]=0xab5dcu;h_objc_msgSend(c);
r[0]=r[6];
r[1]=r[13]+0x14u;
r[14]=0xab5e8u;h_SCNetworkReachabilityGetFlags(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab614;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xfb798u;
if(!Z){r[2]=R32(r[13]+0x14u);}
if(Z){r[2]=R32(r[13]+0x14u);}
r[0]=R32(r[13]);
r[1]=R32(r[1]);
if(!Z){W32(r[11],r[2]);}
r[14]=0xab610u;h_objc_msgSend(c);
r[0]=(uint32_t)(int8_t)r[0];
L_ab614: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab620: W32(r[13]+0x4u,r[6]);
W32(r[13]+0xcu,r[6]);
W32(r[13]+0x10u,r[6]);
r[6]=0xfea9u;
r[5]=0x10u;
r[3]=r[5]-0xeu;
r[1]=r[13]+0x4u;
W8(r[13]+0x5u,r[3]);
W8(r[13]+0x4u,r[5]);
W32(r[13]+0x8u,r[6]);
r[14]=0xab64cu;h_SCNetworkReachabilityCreateWithAddress(c);
r[2]=0xfb7c8u;
r[4]=0xfb790u;
r[1]=R32(r[2]);
r[6]=r[0];
r[0]=0xfb954u;
r[0]=R32(r[0]);
r[14]=0xab668u;h_objc_msgSend(c);
r[1]=0xfb7c4u;
r[1]=R32(r[1]);
r[14]=0xab674u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[14]=0xab67cu;h_objc_msgSend(c);
r[14]=0xfb78cu;
r[2]=r[8];
r[1]=R32(r[14]);
r[5]=r[0];
r[14]=0xab690u;h_objc_msgSend(c);
r[12]=0xfb788u;
r[2]=r[6];
r[0]=r[5];
r[1]=R32(r[12]);
r[14]=0xab6a4u;h_objc_msgSend(c);
r[1]=r[10];
r[0]=R32(r[13]);
r[14]=0xab6b0u;h_objc_msgSend(c);
r[9]=0xfb784u;
r[2]=r[5];
r[3]=r[8];
r[1]=R32(r[9]);
r[14]=0xab6c4u;h_objc_msgSend(c);
goto L_ab5b0;
}
void f_ab708(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[1]=0xfb764u;
r[8]=r[2];
r[10]=r[0];
r[6]=R32(r[1]);
r[1]=r[6];
r[14]=0xab72cu;h_objc_msgSend(c);
r[14]=0xab730u;h_CFArrayGetCount(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_ab874;}
r[3]=r[11]-0x1u;
r[1]=r[6];
r[0]=r[10];
r[4]=r[3]&0x3u;
r[14]=0xab74cu;h_objc_msgSend(c);
r[1]=0x0u;
r[14]=0xab754u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[1]=0x0u;
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[1]+0x1u;
if(Z){goto L_ab874;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab7ec;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab7c4;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab7a4;}
r[1]=r[6];
r[0]=r[10];
r[14]=0xab790u;h_objc_msgSend(c);
r[1]=r[5];
r[14]=0xab798u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[5]=r[5]+0x1u;
L_ab7a4: r[1]=r[6];
r[0]=r[10];
r[14]=0xab7b0u;h_objc_msgSend(c);
r[1]=r[5];
r[14]=0xab7b8u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[5]=r[5]+0x1u;
L_ab7c4: r[1]=r[6];
r[0]=r[10];
r[14]=0xab7d0u;h_objc_msgSend(c);
r[1]=r[5];
r[14]=0xab7d8u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[5]=r[5]+0x1u;
{uint32_t x=r[11],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab874;}
L_ab7ec: r[1]=r[6];
r[0]=r[10];
r[14]=0xab7f8u;h_objc_msgSend(c);
r[1]=r[5];
r[14]=0xab800u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[1]=r[6];
r[4]=r[5]+0x1u;
r[0]=r[10];
r[14]=0xab818u;h_objc_msgSend(c);
r[1]=r[4];
r[14]=0xab820u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[1]=r[6];
r[4]=r[4]+0x1u;
r[0]=r[10];
r[14]=0xab838u;h_objc_msgSend(c);
r[1]=r[4];
r[14]=0xab840u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[1]=r[6];
r[4]=r[5]+0x3u;
r[0]=r[10];
r[14]=0xab858u;h_objc_msgSend(c);
r[1]=r[4];
r[14]=0xab860u;h_CFArrayGetValueAtIndex(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab880;}
r[5]=r[5]+0x4u;
{uint32_t x=r[11],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ab7ec;}
L_ab874: r[0]=0x0u;
L_ab878: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab880: r[0]=0x1u;
goto L_ab878;
}
void f_ab88c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[3]=0xfb7a4u;
r[1]=R32(r[3]);
r[14]=0xab8a8u;h_objc_msgSend(c);
r[2]=0xfb76cu;
r[1]=R32(r[2]);
r[14]=0xab8b4u;h_objc_msgSend(c);
r[1]=0xfb768u;
r[1]=R32(r[1]);
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[14]=0xab8c4u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_abae8;}
r[12]=0xfb764u;
r[9]=0xfb778u;
r[8]=r[0];
r[10]=R32(r[12]);
r[0]=R32(r[9]);
W32(r[13]+0x8u,r[10]);
W32(r[13]+0xcu,r[0]);
L_ab8e8: r[1]=R32(r[13]+0x8u);
r[0]=r[8];
r[14]=0xab8f4u;h_objc_msgSend(c);
r[10]=r[0];
r[14]=0xab8fcu;h_CFArrayGetCount(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_abac4;}
r[5]=r[0]-0x1u;
r[1]=0x0u;
r[0]=r[10];
r[14]=0xab918u;h_CFArrayGetValueAtIndex(c);
r[11]=0xf7570u;
r[1]=R32(r[13]+0xcu);
r[4]=r[5]&0x3u;
r[5]=r[0];
r[0]=r[8];
r[14]=0xab930u;h_objc_msgSend(c);
r[6]=R32(r[11]);
r[1]=r[5];
r[11]=R32(r[6]);
r[6]=0x1u;
r[2]=r[11];
r[14]=0xab948u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[14]=R32(r[13]+0x10u);
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_abac4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aba04;}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab9c4;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab998;}
r[1]=r[6];
r[0]=r[10];
r[14]=0xab978u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[6]=r[6]+r[6];
r[4]=r[0];
r[0]=r[8];
r[14]=0xab98cu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[11];
r[14]=0xab998u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
L_ab998: r[1]=r[6];
r[0]=r[10];
r[14]=0xab9a4u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[6]=r[6]+0x1u;
r[4]=r[0];
r[0]=r[8];
r[14]=0xab9b8u;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[11];
r[14]=0xab9c4u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
L_ab9c4: r[1]=r[6];
r[0]=r[10];
r[14]=0xab9d0u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[6]=r[6]+0x1u;
r[4]=r[0];
r[0]=r[8];
r[14]=0xab9e4u;h_objc_msgSend(c);
r[3]=0xf7570u;
r[1]=r[4];
r[2]=R32(r[3]);
r[2]=R32(r[2]);
r[14]=0xab9f8u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_abac4;}
L_aba04: r[1]=r[6];
r[0]=r[10];
r[14]=0xaba10u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[11]=r[0];
r[0]=r[8];
r[14]=0xaba20u;h_objc_msgSend(c);
r[12]=0xf7570u;
r[1]=r[11];
r[11]=r[6]+0x1u;
r[9]=R32(r[12]);
r[5]=R32(r[9]);
r[2]=r[5];
r[14]=0xaba3cu;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[1]=r[6]+0x1u;
r[0]=r[10];
r[14]=0xaba48u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[4]=r[0];
r[0]=r[8];
r[14]=0xaba58u;h_objc_msgSend(c);
r[2]=r[5];
r[1]=r[4];
r[14]=0xaba64u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[1]=r[11]+0x1u;
r[0]=r[10];
r[14]=0xaba70u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[4]=r[0];
r[0]=r[8];
r[14]=0xaba80u;h_objc_msgSend(c);
r[2]=r[5];
r[1]=r[4];
r[14]=0xaba8cu;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[1]=r[6]+0x3u;
r[0]=r[10];
r[14]=0xaba98u;h_CFArrayGetValueAtIndex(c);
r[1]=R32(r[13]+0xcu);
r[6]=r[6]+0x4u;
r[4]=r[0];
r[0]=r[8];
r[14]=0xabaacu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[5];
r[14]=0xabab8u;h_SCNetworkReachabilityUnscheduleFromRunLoop(c);
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aba04;}
L_abac4: r[1]=R32(r[13]+0x8u);
r[0]=r[8];
r[14]=0xabad0u;h_objc_msgSend(c);
r[14]=0xabad4u;h_CFArrayRemoveAllValues(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xabadcu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[0];}
if(!Z){goto L_ab8e8;}
L_abae8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_abb0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[3];
if(Z){goto L_abb38;}
r[1]=0xfb7a0u;
r[0]=r[5];
r[1]=R32(r[1]);
r[14]=0xabb30u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_abb40;}
L_abb38: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_abb40: r[2]=0xfb79cu;
r[0]=0x2u;
r[3]=r[0]+0xeu;
W8(r[4]+0x1u,r[0]);
r[1]=R32(r[2]);
r[0]=r[5];
{uint32_t ea=r[4];W8(ea,r[3]);r[4]=r[4]+0x4u;}
r[14]=0xabb60u;h_objc_msgSend(c);
r[1]=r[4];
r[14]=0xabb68u;h_inet_aton(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_abb7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=r[2];
r[2]=0xfb9fcu;
r[12]=0x0u;
r[2]=R32(r[2]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
r[14]=0xabba4u;h_objc_setProperty(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_abbb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=r[2];
r[2]=0xfb9f8u;
r[12]=0x0u;
r[2]=R32(r[2]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
r[14]=0xabbd8u;h_objc_setProperty(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_abbe4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=r[2];
r[2]=0xfb9f4u;
r[12]=0x0u;
r[2]=R32(r[2]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
r[14]=0xabc0cu;h_objc_setProperty(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_abc18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
W32(r[13],r[0]);
r[0]=0xfb9dcu;
r[1]=0xfb7c4u;
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xabc44u;h_objc_msgSendSuper2(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_abc78;}
r[12]=0xf7574u;
r[1]=0x0u;
r[2]=R32(r[12]);
r[0]=R32(r[2]);
r[2]=r[1];
r[14]=0xabc64u;h_CFArrayCreateMutable(c);
r[9]=0xfb738u;
r[1]=R32(r[9]);
r[2]=r[0];
r[0]=r[4];
r[14]=0xabc78u;h_objc_msgSend(c);
L_abc78: r[0]=r[4];
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_abc94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[4]=r[2];
r[0]=0xfb94cu;
r[2]=0xfb724u;
r[0]=R32(r[0]);
r[1]=R32(r[2]);
r[14]=0xabcb8u;h_objc_msgSend(c);
r[1]=0xfb734u;
r[1]=R32(r[1]);
r[14]=0xabcc4u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[4];
r[4]=0xfb730u;
r[1]=R32(r[4]);
r[14]=0xabce4u;h_objc_msgSend(c);
r[3]=0xfb72cu;
r[1]=R32(r[3]);
r[4]=r[0];
r[2]=r[4];
r[0]=r[5];
r[14]=0xabcfcu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=0xfb778u;
r[12]=0xfb728u;
r[0]=r[5];
r[1]=R32(r[9]);
r[6]=R32(r[12]);
r[14]=0xabd1cu;h_objc_msgSend(c);
r[3]=r[4];
r[1]=r[6];
r[2]=r[0];
r[0]=r[5];
r[14]=0xabd30u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=0xfb764u;
r[0]=r[5];
r[1]=R32(r[14]);
r[14]=0xabd48u;h_objc_msgSend(c);
r[1]=r[4];
r[14]=0xabd50u;h_CFArrayAppendValue(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_abd74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x14u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[3];
if(Z){r[4]=r[5];}
if(!Z){goto L_abd9c;}
L_abd90: r[0]=r[4];
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_abd9c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_abd90;}
r[1]=0x0u;
W32(r[13],r[1]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x4u,r[0]);
r[2]=r[13];
r[0]=r[5];
r[1]=0xaaa0cu;
r[14]=0xabdccu;h_SCNetworkReachabilitySetCallback(c);
r[3]=0xf7570u;
r[0]=r[5];
r[1]=r[4];
r[2]=R32(r[3]);
r[2]=R32(r[2]);
r[14]=0xabde4u;h_SCNetworkReachabilityScheduleWithRunLoop(c);
goto L_abd90;
}
void f_abdf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x17cu;
r[3]=0xf7568u;
r[4]=r[0];
W32(r[13],r[1]);
r[0]=r[13]+0x15cu;
r[3]=R32(r[3]);
r[1]=r[13]+0x1cu;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
L_abe1c: {uint32_t t=r[1]-8;W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[1];W32(t+0,r[2]);W32(t+4,r[3]);}
W32(r[1]+0x8u,r[2]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x10u,r[2]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x18u,r[2]);
W32(r[1]+0x1cu,r[3]);
W32(r[1]+0x20u,r[2]);
W32(r[1]+0x24u,r[3]);
W32(r[1]+0x28u,r[2]);
W32(r[1]+0x2cu,r[3]);
W32(r[1]+0x30u,r[2]);
W32(r[1]+0x34u,r[3]);
r[1]=r[1]+0x40u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_abe1c;}
r[3]=0x0u;
r[2]=0x0u;
r[1]=r[13]+0x8u;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[3]);
r[5]=0x0u;
r[2]=0x14cu;
r[0]=R32(r[13]);
W32(r[13]+0x8u,r[5]);
r[14]=0xabe88u;h_memcpy(c);
r[0]=r[4];
r[14]=0xabe90u;f_d6f90(c);
r[1]=0xf120cu;
r[14]=0xabe98u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_abf9c;}
L_abea4: r[1]=0xf1240u;
r[2]=R32(r[13]);
r[14]=0xabeb0u;h_fscanf(c);
r[2]=0x28u;
W32(r[13]+0x174u,r[2]);
r[2]=R32(r[13]);
W32(r[13]+0x178u,r[5]);
r[0]=R32(r[13]+0x4u);
r[8]=R32(r[2]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[8]=r[2];}
if((Z||N!=V)){r[8]=r[13]+0x178u;}
if((Z||N!=V)){r[2]=R32(r[13]);}
r[1]=R32(r[8]);
if((!Z&&N==V)){r[2]=r[8];}
{uint32_t x=r[1],y=0x28u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=0x28u;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
r[1]=0xf1244u;
r[14]=0xabef4u;h_fscanf(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_abf88;}
r[8]=r[2];
r[11]=0x0u;
L_abf0c: r[6]=r[13]+0x154u;
r[2]=r[6]+0x2u;
r[1]=0xf124cu;
r[5]=r[13]+0x154u;
r[0]=R32(r[13]+0x4u);
r[14]=0xabf24u;h_fscanf(c);
r[1]=0x3au;
r[0]=r[5]+0x2u;
r[14]=0xabf30u;h_strchr(c);
r[10]=0x0u;
r[4]=r[13]+0x154u;
r[11]=r[11]+0x1u;
{uint32_t ea=r[0];W8(ea,r[10]);r[0]=r[0]+0x1u;}
r[14]=0xabf44u;h_atoi(c);
r[6]=r[0];
r[0]=r[4]+0x2u;
r[14]=0xabf50u;h_inet_addr(c);
r[12]=R32(r[13]);
r[4]=r[10];
r[9]=R32(r[12]);
{uint32_t x=r[9],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0x0u;
r[5]=r[0];
r[0]=r[6];
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[0]=r[0]|r[10];
r[1]=r[1]|r[5];
W32(r[8]+0xcu,r[0]);
W32(r[8]+0x10u,r[1]);
r[8]=r[8]+0x8u;
if((!Z&&N==V)){goto L_abf0c;}
L_abf88: r[0]=R32(r[13]+0x4u);
r[14]=0xabf90u;h_fclose(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_abf9c: r[0]=0xf1210u;
r[14]=0xabfa4u;f_e9124(c);
r[0]=r[4];
r[14]=0xabfacu;f_d7554(c);
r[1]=0xf120cu;
r[14]=0xabfb4u;h_fopen(c);
W32(r[13]+0x4u,r[0]);
goto L_abea4;
}
void f_abfd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x24u;
r[5]=r[1];
r[14]=0xabfe8u;f_d6f90(c);
r[1]=0xf1250u;
r[14]=0xabff0u;h_fopen(c);
{uint32_t t=r[5]+4;r[3]=R32(t+0);r[4]=R32(t+4);}
r[2]=R32(r[5]);
r[1]=0xf1254u;
W32(r[13],r[4]);
r[6]=r[0];
r[14]=0xac008u;h_fprintf(c);
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ac050;}
r[4]=0x0u;
L_ac018: r[2]=(r[4]<<3);
r[1]=r[2]+0xcu;
r[0]=r[5]+r[1];
r[2]=0x1eu;
r[1]=r[13]+0x6u;
r[14]=0xac030u;f_ae168(c);
r[0]=r[6];
r[1]=0xf1260u;
r[2]=r[13]+0x6u;
r[14]=0xac040u;h_fprintf(c);
r[0]=R32(r[5]);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ac018;}
L_ac050: r[0]=r[6];
r[14]=0xac058u;h_fclose(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ac06c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[14]=0xac07cu;f_aa068(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac0c8;}
r[3]=r[4]+0x1000u;
r[2]=R32(r[3]+0x73cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[3]+0x2c4u);}
if(!Z){r[2]=R32(r[3]+0x2c8u);}
if(!Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_ac0d0;}
r[3]=R32(r[3]+0x740u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac0d0;}
r[1]=0xf7568u;
r[0]=r[4]+0x1740u;
r[5]=r[4]+0x1740u;
r[1]=R32(r[1]);
r[14]=0xac0c0u;f_ae394(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac0d8;}
L_ac0c8: r[0]=0x2u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ac0d0: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ac0d8: r[1]=0x10u;
r[0]=r[5];
r[14]=0xac0e4u;f_ae350(c);
r[0]=r[5];
r[1]=0xf7u;
r[14]=0xac0f0u;f_ae06c(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ac0fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1d0u;
r[1]=r[0]+0x2340u;
r[4]=r[1]+0x10u;
r[2]=0x0u;
r[1]=0x0u;
{uint32_t t=r[4]-4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[4]=r[0]+0x1000u;
r[3]=R32(r[4]+0x740u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac238;}
r[14]=R32(r[4]+0x2c4u);
r[12]=R32(r[4]+0x2c8u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac238;}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[3]=r[12]-r[14];
r[2]=0xeeeeeeefu;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[5]=0x3a17u;
r[10]=r[13]+0xd0u;
r[8]=r[9]*r[2];
W16(r[10]-0xc8u,r[5]);
r[5]=0x0u;
r[1]=0x0u;
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[10]-0xc6u,r[1]);
W32(r[13]+0xcu,r[5]);
W16(r[10]-0xc0u,r[5]);
W16(r[10]-0xbeu,r[5]);
if((Z||N!=V)){goto L_ac238;}
r[6]=0xfcc30u;
r[8]=r[0]+0x1740u;
r[11]=R32(r[6]);
r[6]=r[5];
L_ac190: r[9]=R32(r[4]+0x730u);
r[2]=0x2u;
W16(r[10]-0xc6u,r[2]);
r[12]=r[9]+r[6];
r[14]=R32(r[12]+0xcu);
W32(r[13]+0xcu,r[14]);
r[0]=R16(r[12]+0x10u);
r[12]=R32(r[4]+0x2c4u);
W16(r[10]-0xc0u,r[0]);
r[3]=(uint32_t)(int8_t)R8(r[11]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac1f0;}
r[0]=0xfca60u;
r[1]=0x0u;
r[2]=0x0u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=0x3a17u;
W16(r[0]+0xau,r[3]);
W32(r[0]+0xcu,r[3]);
W16(r[0]+0x10u,r[3]);
W16(r[0]+0x12u,r[3]);
r[3]=r[3]+0x1u;
W16(r[0]+0x8u,r[1]);
W8(r[11],r[3]);
L_ac1f0: r[14]=0xedb6db72u;
r[2]=r[13];
r[3]=0x14u;
r[0]=r[8];
r[1]=r[6]*r[14]+r[12];
r[5]=r[5]+0x1u;
r[1]=r[1]+0x70u;
r[14]=0xac210u;f_ae2e0(c);
r[2]=R32(r[4]+0x2c8u);
r[0]=R32(r[4]+0x2c4u);
r[9]=0xeeeeeeefu;
r[6]=r[6]+0x1cu;
r[3]=r[2]-r[0];
r[14]=(uint32_t)((int32_t)r[3]>>3);
r[12]=r[14]*r[9];
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ac190;}
goto L_ac23c;
L_ac238: r[8]=r[0]+0x1740u;
L_ac23c: r[0]=r[8];
r[14]=0xac244u;f_52a8(c);
r[9]=R32(r[4]+0x2c4u);
r[12]=R32(r[4]+0x730u);
W32(r[4]+0x2c8u,r[9]);
W32(r[4]+0x734u,r[12]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ac274(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[2]=0xf6b88u;
r[14]=0xac344u;
r[0]=R32(r[9]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xac2b8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[12]=0xfa584u;
{uint32_t ea=r[1];W32(ea,r[12]);r[1]=r[1]+0x4u;}
r[12]=R32(r[13]+0x4u);
r[3]=r[1]+0x12c0u;
r[14]=r[12]+0x1000u;
r[9]=r[12]+0x12c0u;
r[0]=r[9]+0x10u;
r[2]=r[0]+0x460u;
W32(r[14]+0x730u,r[0]);
W32(r[14]+0x734u,r[0]);
r[0]=0xf7568u;
W32(r[14]+0x2c4u,r[1]);
W32(r[14]+0x2c8u,r[1]);
r[1]=0x0u;
W32(r[14]+0x2ccu,r[3]);
r[3]=r[1]-0x1u;
W32(r[14]+0x740u,r[3]);
r[3]=R32(r[0]);
W32(r[14]+0x738u,r[2]);
W32(r[14]+0x73cu,r[1]);
r[1]=r[12]+0x1740u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[13]+0x4u);
{uint32_t t=r[1]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=0x1u;
W32(r[13]+0xcu,r[3]);
r[14]=0xac328u;f_ac0fc(c);
r[0]=r[13]+0x8u;
r[14]=0xac330u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
