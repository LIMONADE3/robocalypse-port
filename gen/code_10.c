#include "funcs.h"
void f_5c2cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
f_5c1cc(c); return;
}
void f_5c2d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[3]=R32(r[1]);
r[8]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c404;}
r[14]=0x5c2f8u;f_5b920(c);
r[14]=0x5c2fcu;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c354;}
r[0]=r[8];
r[14]=0x5c30cu;f_5b920(c);
r[14]=0x5c310u;f_3a69c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5c404;}
r[14]=0x5c31cu;f_41c54(c);
r[1]=R32(r[6]+0x34u);
r[5]=r[0];
r[0]=r[0]+0x120u;
r[14]=0x5c32cu;f_4930c(c);
r[1]=R32(r[6]+0x38u);
r[10]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5c33cu;f_4930c(c);
r[5]=r[0];
r[0]=r[8];
r[14]=0x5c348u;f_5b920(c);
r[14]=0x5c34cu;f_411f0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c620;}
L_5c354: r[5]=0x0u;
L_5c358: r[0]=r[8];
r[14]=0x5c360u;f_5b920(c);
r[1]=R32(r[0]+0x78u);
{uint32_t x=r[1],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c410;}
r[0]=R32(r[4]+0x4u);
r[1]=0x0u;
r[12]=R32(r[0]);
r[14]=0x5c380u;
calli(c,R32(r[12]+0x14u));
r[0]=r[8];
r[14]=0x5c388u;f_5b920(c);
r[4]=R32(r[4]+0x4u);
r[9]=R32(r[0]+0x74u);
r[2]=r[0];
r[1]=(r[9]<<2);
r[0]=(r[9]<<4);
r[14]=r[1]+r[0];
r[1]=R32(r[2]+0x78u);
r[3]=(r[14]<<2);
r[0]=r[14]+r[3];
r[14]=0x5c3b0u;h___divsi3(c);
c->v.u[1]=R32(0x5c3b8u+636u+0);
c->v.u[14]=R32(0x5c3bcu+636u+0);
r[12]=0x0u;
W32(r[13]+0u+0,c->v.u[14]);
c->v.u[2]=r[0];
r[0]=0x1u;
W8(r[8]+0x38u,r[0]);
c->v.s[0]=(int32_t)c->v.u[2];
c->v.s[0]=c->v.s[0]/c->v.s[1];
vcmp(c,c->v.s[0],c->v.s[14]);
W32(r[13]+8u+0,c->v.u[0]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13];}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
c->v.u[15]=R32(r[2]+0u+0);
W32(r[13]+0x4u,r[12]);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x4u;}
r[9]=R32(r[2]);
W32(r[4]+0x30u,r[9]);
L_5c404: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5c410: r[0]=R32(r[4]+0x4u);
r[1]=0x1u;
r[3]=R32(r[0]);
r[14]=0x5c424u;
calli(c,R32(r[3]+0x14u));
r[0]=r[8];
r[14]=0x5c42cu;f_5b920(c);
r[14]=0x5c430u;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[5]^0x1u;}
if(!Z){r[1]=R32(r[4]);}
if(Z){r[0]=R32(r[4]);}
if(Z){r[1]=0x1u;}
if(!Z){W8(r[1]+0x34u,r[0]);}
if(Z){r[3]=R32(r[0]);}
if(Z){r[14]=0x5c454u;}
if(Z){calli(c,R32(r[3]+0x14u));}
r[2]=R8(r[8]+0x38u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c404;}
r[4]=0x0u;
r[0]=r[8];
W8(r[8]+0x38u,r[4]);
r[14]=0x5c470u;f_55e24(c);
r[14]=R32(r[0]);
r[4]=r[0];
r[0]=r[8];
r[5]=R32(r[14]+0x20u);
r[14]=0x5c484u;f_5b920(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[5];r[14]=0x5c490u;calli(c,t);}
r[0]=r[8];
r[14]=0x5c498u;f_5b920(c);
r[14]=0x5c49cu;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c404;}
r[6]=R32(r[8]+0x30u);
r[5]=r[6]+0x2000u;
r[6]=R32(r[5]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c4cc;}
goto L_5c62c;
L_5c4c0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c62c;}
L_5c4cc: r[5]=R32(r[4]+0x88u);
r[0]=0xef304u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5c4dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c4c0;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_5c62c;}
L_5c4f4: r[9]=R32(r[0]);
r[1]=0x1u;
r[14]=0x5c504u;
calli(c,R32(r[9]+0x14u));
r[0]=R32(r[8]+0x30u);
r[8]=r[0]+0x2000u;
r[5]=R32(r[8]+0xd70u);
r[6]=R32(r[5]);
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c530;}
goto L_5c59c;
L_5c524: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c59c;}
L_5c530: r[12]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[12]+0x28u);
r[14]=0x5c540u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c524;}
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c564;}
goto L_5c588;
L_5c558: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c588;}
L_5c564: r[6]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[6]+0x28u);
r[14]=0x5c574u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c558;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c58c;}
L_5c588: r[6]=0x0u;
L_5c58c: r[5]=R32(r[8]+0xd70u);
r[3]=0x1u;
W8(r[6]+0x34u,r[3]);
r[6]=R32(r[5]);
L_5c59c: {uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c5b8;}
goto L_5c404;
L_5c5ac: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c404;}
L_5c5b8: r[14]=R32(r[4]+0x88u);
r[0]=0xef318u;
r[1]=R32(r[14]+0x28u);
r[14]=0x5c5c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c5ac;}
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c5ec;}
goto L_5c610;
L_5c5e0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c610;}
L_5c5ec: r[6]=R32(r[4]+0x88u);
r[0]=0xef318u;
r[1]=R32(r[6]+0x28u);
r[14]=0x5c5fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c5e0;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c614;}
L_5c610: r[6]=0x0u;
L_5c614: r[0]=0x1u;
W8(r[6]+0x34u,r[0]);
goto L_5c404;
L_5c620: {uint32_t x=r[5],y=r[10],t;t=x&y;N=t>>31;Z=!t;r[5]=t;}
if(!Z){r[5]=0x1u;}
goto L_5c358;
L_5c62c: r[0]=0x0u;
goto L_5c4f4;
}
void f_5c648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=R32(r[0]+0x30u);
r[8]=r[0];
r[11]=r[1];
r[3]=r[10]+0x2000u;
W32(r[13],r[2]);
r[5]=R32(r[3]+0xd70u);
W32(r[8]+0x34u,r[1]);
r[6]=R32(r[5]);
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c694;}
goto L_5c704;
L_5c688: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c704;}
L_5c694: r[2]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[2]+0x28u);
r[14]=0x5c6a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c688;}
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c6c8;}
goto L_5c6ec;
L_5c6bc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c6ec;}
L_5c6c8: r[6]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[6]+0x28u);
r[14]=0x5c6d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c6bc;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c6f0;}
L_5c6ec: r[6]=0x0u;
L_5c6f0: r[1]=r[10]+0x2000u;
r[4]=0x0u;
r[5]=R32(r[1]+0xd70u);
W8(r[6]+0x34u,r[4]);
r[6]=R32(r[5]);
L_5c704: {uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c720;}
goto L_5c784;
L_5c714: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c784;}
L_5c720: r[9]=R32(r[4]+0x88u);
r[0]=0xef318u;
r[1]=R32(r[9]+0x28u);
r[14]=0x5c730u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c714;}
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_5c754;}
goto L_5c778;
L_5c748: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c778;}
L_5c754: r[6]=R32(r[4]+0x88u);
r[0]=0xef318u;
r[1]=R32(r[6]+0x28u);
r[14]=0x5c764u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c748;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c77c;}
L_5c778: r[6]=0x0u;
L_5c77c: r[14]=0x0u;
W8(r[6]+0x34u,r[14]);
L_5c784: r[3]=R32(r[8]+0x34u);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c7c0;}
r[0]=r[8];
r[14]=0x5c798u;f_55e24(c);
r[1]=r[11];
r[9]=R32(r[0]);
r[14]=0x5c7a8u;
calli(c,R32(r[9]+0x0u));
L_5c7a8: r[0]=r[8];
r[1]=R32(r[13]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_5be4c(c); return;
L_5c7c0: r[0]=r[8];
r[14]=0x5c7c8u;f_55e24(c);
r[2]=R32(r[0]);
r[4]=r[0];
r[0]=r[8];
r[5]=R32(r[2]+0x34u);
r[14]=0x5c7dcu;f_5b920(c);
r[14]=0x5c7e0u;f_3a69c(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[5];r[14]=0x5c7ecu;calli(c,t);}
goto L_5c7a8;
}
void f_5c7f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[8]=r[3];
r[3]=R32(r[0]+0x30u);
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x4u,r[1]);
r[11]=r[3]+0x2000u;
W32(r[13],r[2]);
r[6]=R32(r[11]+0xd70u);
r[10]=R32(r[13]+0x2cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c844;}
goto L_5c868;
L_5c838: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c868;}
L_5c844: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x5c854u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c838;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c86c;}
L_5c868: r[5]=0x0u;
L_5c86c: r[6]=R32(r[11]+0xd70u);
r[2]=R32(r[13]);
r[4]=R32(r[6]);
W32(r[2],r[5]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c894;}
goto L_5c8b8;
L_5c888: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c8b8;}
L_5c894: r[5]=R32(r[4]+0x88u);
r[0]=r[10];
r[1]=R32(r[5]+0x28u);
r[14]=0x5c8a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c888;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c8bc;}
L_5c8b8: r[5]=0x0u;
L_5c8bc: r[12]=R32(r[13]+0x8u);
r[14]=R32(r[13]);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[12]+0x34u);
W32(r[14]+0x4u,r[5]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c930;}
L_5c8d8: r[0]=R32(r[13]+0x4u);
r[14]=0x5c8e0u;f_d9f4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c8f4;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5c8f4: r[14]=R32(r[13]);
r[1]=0x1u;
r[0]=R32(r[14]);
r[12]=R32(r[0]);
r[14]=0x5c90cu;
calli(c,R32(r[12]+0x14u));
r[9]=R32(r[13]);
r[0]=R32(r[9]+0x4u);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x1u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5c930: r[1]=r[2];
r[2]=R32(r[13]+0x8u);
r[0]=r[2];
r[3]=R32(r[2]);
r[2]=R32(r[13]);
r[14]=0x5c94cu;
calli(c,R32(r[3]+0x30u));
goto L_5c8d8;
}
void f_5c950(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[0]+0x30u);
r[8]=r[3];
W32(r[13]+0x8u,r[0]);
r[3]=r[1]+0x2000u;
W32(r[13],r[2]);
r[6]=R32(r[3]+0xd70u);
r[11]=R32(r[13]+0x2cu);
r[10]=R32(r[6]);
{uint32_t x=r[6],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
if(!Z){goto L_5c9a0;}
goto L_5c9c4;
L_5c994: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c9c4;}
L_5c9a0: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x5c9b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c994;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c9c8;}
L_5c9c4: r[5]=0x0u;
L_5c9c8: r[2]=R32(r[13]);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
W32(r[2],r[5]);
if(!Z){goto L_5c9ec;}
goto L_5ca10;
L_5c9e0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ca10;}
L_5c9ec: r[5]=R32(r[4]+0x88u);
r[0]=r[11];
r[1]=R32(r[5]+0x28u);
r[14]=0x5c9fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c9e0;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ca14;}
L_5ca10: r[5]=0x0u;
L_5ca14: r[12]=R32(r[13]+0x8u);
r[14]=R32(r[13]);
r[1]=R32(r[12]+0x34u);
W32(r[14]+0x4u,r[5]);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[12];}
if(Z){r[3]=R32(r[12]);}
if(Z){r[2]=R32(r[13]);}
if(Z){r[14]=0x5ca3cu;}
if(Z){calli(c,R32(r[3]+0x30u));}
r[0]=R32(r[13]+0x4u);
r[14]=0x5ca44u;f_de3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ca58;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ca58: r[9]=R32(r[13]);
r[1]=0x1u;
r[0]=R32(r[9]);
r[2]=R32(r[0]);
r[14]=0x5ca70u;
calli(c,R32(r[2]+0x14u));
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x4u);
r[1]=0x1u;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x14u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5ca94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_5ca98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf8c28u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x5cab0u;f_55eec(c);
r[0]=r[4];
r[14]=0x5cab8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5cac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8c28u;
W32(r[0],r[3]);
r[14]=0x5cad4u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5cadc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[1]=0xef334u;
r[4]=r[0];
r[0]=R32(r[0]+0x30u);
r[14]=0x5caf8u;f_bd304(c);
r[3]=0xef328u;
r[0]=r[4];
r[1]=0x1u;
W32(r[13],r[3]);
r[2]=r[4]+0x3cu;
r[3]=0xef320u;
r[14]=0x5cb14u;f_5c7f8(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5cb28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=r[0]+0x3cu;
r[2]=0x1u;
r[14]=0x5cb40u;f_5bcac(c);
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4];
r[14]=0x5cb54u;f_5be14(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5cc28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf7500u;
r[0]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x10u);
r[6]=0x0u;
r[10]=R32(r[11]);
W32(r[13],r[0]);
r[0]=r[5];
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x5cc58u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5cc64u;h__Unwind_SjLj_Resume(c);return;
}
void f_5cc78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5cc78;
L_5cb58: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf651au;
r[12]=0x5cc28u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5cba8u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x5cbc4u;f_5c1cc(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf8c68u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[2]+0x3cu,r[0]);
W32(r[2]+0x40u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x5cbecu;f_5b920(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cc00;}
r[14]=0x5cbf8u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cc1c;}
L_5cc00: r[0]=r[13]+0x14u;
r[14]=0x5cc08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5cc1c: r[0]=R32(r[13]+0x10u);
r[14]=0x5cc24u;f_5c074(c);
goto L_5cc00;
L_5cc78: goto L_5cb58;
}
void f_5cc7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[6]=r[1];
r[0]=0xef320u;
r[1]=R32(r[2]+0x28u);
r[5]=r[2];
r[14]=0x5cc9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ccc0;}
r[3]=R32(r[4]);
r[0]=r[4];
r[1]=0x1u;
r[2]=r[4]+0x3cu;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5ccc0: r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
r[14]=0x5ccd0u;f_55e4c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5ccd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x28u;
r[6]=r[2];
r[10]=r[1];
r[5]=r[0];
r[14]=0x5ccf8u;f_5b920(c);
r[4]=R32(r[6]+0x28u);
r[1]=r[4];
r[8]=r[0];
r[0]=0xef310u;
r[14]=0x5cd0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5cd70;}
r[4]=R32(r[5]+0x34u);
{uint32_t x=r[4],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cd64;}
r[14]=0x5cd24u;f_68c88(c);
r[1]=r[8];
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x24u;
r[14]=0x5cd34u;f_3a54c(c);
r[2]=R16(r[13]+0x26u);
r[1]=R16(r[13]+0x24u);
r[3]=~0x0u;
W16(r[13]+0x18u,r[2]);
W16(r[13]+0x16u,r[1]);
r[0]=0x7u;
r[1]=r[13]+0x10u;
r[2]=0x10u;
W32(r[13]+0x10u,r[3]);
W16(r[13]+0x14u,r[5]);
W32(r[13]+0x1cu,r[4]);
r[14]=0x5cd64u;f_684f0(c);
L_5cd64: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5cd70: r[0]=0xef318u;
r[1]=r[4];
r[14]=0x5cd7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5cdd8;}
r[4]=R32(r[5]+0x34u);
{uint32_t x=r[4],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cd64;}
r[14]=0x5cd94u;f_68c88(c);
r[1]=r[8];
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x20u;
r[14]=0x5cda4u;f_3a54c(c);
r[0]=R16(r[13]+0x20u);
r[9]=R16(r[13]+0x22u);
r[12]=~0x0u;
W16(r[13]+0x6u,r[0]);
r[1]=r[13];
r[0]=0x8u;
r[2]=0x10u;
W32(r[13],r[12]);
W16(r[13]+0x4u,r[5]);
W16(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[4]);
r[14]=0x5cdd4u;f_684f0(c);
goto L_5cd64;
L_5cdd8: r[0]=0xef320u;
r[1]=r[4];
r[14]=0x5cde4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ce08;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x1u;
r[2]=r[5]+0x3cu;
r[14]=0x5ce04u;
calli(c,R32(r[3]+0x30u));
goto L_5cd64;
L_5ce08: r[0]=r[5];
r[1]=r[10];
r[2]=r[6];
r[14]=0x5ce18u;f_55e34(c);
goto L_5cd64;
}
void f_5ce28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf7500u;
r[9]=0xf8c68u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5ce50u;f_55eec(c);
r[0]=r[4];
r[14]=0x5ce58u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5ce64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf7500u;
r[9]=0xf8c68u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5ce88u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5ce94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0x1u;
r[4]=r[0];
r[2]=r[0]+0x3cu;
r[14]=0x5ceacu;f_5bb54(c);
r[0]=r[4];
r[1]=0x6u;
r[2]=r[4]+0x64u;
r[14]=0x5cebcu;f_5bb54(c);
r[0]=r[4];
r[1]=0x3u;
r[2]=r[4]+0x54u;
r[14]=0x5ceccu;f_5bb54(c);
r[0]=r[4];
r[1]=0x2u;
r[2]=r[4]+0x44u;
r[14]=0x5cedcu;f_5bb54(c);
r[0]=r[4];
r[1]=0x4u;
r[2]=r[4]+0x5cu;
r[14]=0x5ceecu;f_5bb54(c);
r[0]=r[4];
r[1]=0x5u;
r[2]=r[4]+0x4cu;
r[14]=0x5cefcu;f_5bb54(c);
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cf14;}
r[0]=0x12u;
r[14]=0x5cf10u;f_dbe8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_5cf14: r[0]=r[4];
r[14]=0x5cf1cu;f_5be14(c);
r[0]=0x12u;
r[14]=0x5cf24u;f_dbe8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5d018(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf7500u;
r[0]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x10u);
r[6]=0x0u;
r[10]=R32(r[11]);
W32(r[13],r[0]);
r[0]=r[5];
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x5d048u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5d054u;h__Unwind_SjLj_Resume(c);return;
}
void f_5d068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5d068;
L_5cf28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf6520u;
r[12]=0x5d018u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5cf78u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x5cf94u;f_5c1cc(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf8ca8u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[2]+0x3cu,r[0]);
W32(r[2]+0x40u,r[0]);
W32(r[2]+0x44u,r[0]);
W32(r[2]+0x48u,r[0]);
W32(r[2]+0x4cu,r[0]);
W32(r[2]+0x50u,r[0]);
W32(r[2]+0x54u,r[0]);
W32(r[2]+0x58u,r[0]);
W32(r[2]+0x5cu,r[0]);
W32(r[2]+0x60u,r[0]);
W32(r[2]+0x64u,r[0]);
W32(r[2]+0x68u,r[0]);
W32(r[2]+0x6cu,r[0]);
W32(r[2]+0x70u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x5cfecu;f_5b920(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5cffc;}
r[0]=R32(r[13]+0x10u);
r[14]=0x5cffcu;f_5c074(c);
L_5cffc: r[0]=r[13]+0x14u;
r[14]=0x5d004u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5d068: goto L_5cf28;
}
void f_5d06c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[8]=r[0];
r[0]=R32(r[0]+0x30u);
r[10]=r[1];
r[11]=r[2];
r[3]=r[0]+0x2000u;
W32(r[8]+0x34u,r[1]);
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d0b0;}
goto L_5d0d4;
L_5d0a4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d0d4;}
L_5d0b0: r[5]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5d0c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d0a4;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d0d8;}
L_5d0d4: r[5]=0x0u;
L_5d0d8: r[12]=0x0u;
r[0]=r[8];
W8(r[5]+0x34u,r[12]);
r[14]=0x5d0e8u;f_55e24(c);
r[1]=r[10];
r[9]=R32(r[0]);
r[14]=0x5d0f8u;
calli(c,R32(r[9]+0xcu));
r[0]=r[8];
r[1]=r[11];
r[14]=0x5d104u;f_5be4c(c);
r[2]=r[10]-0x1u;
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[2]){case 0: goto L_5d13c; case 1: goto L_5d148; case 2: goto L_5d154; case 3: goto L_5d160; case 4: goto L_5d16c; case 5: goto L_5d12c; default: trap(c,0x5d10c);}}
goto L_5d134;
L_5d12c: r[0]=0xeu;
r[14]=0x5d134u;f_dbe8(c);
L_5d134: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5d13c: r[0]=0xcu;
r[14]=0x5d144u;f_dbe8(c);
goto L_5d134;
L_5d148: r[0]=0xdu;
r[14]=0x5d150u;f_dbe8(c);
goto L_5d134;
L_5d154: r[0]=0xbu;
r[14]=0x5d15cu;f_dbe8(c);
goto L_5d134;
L_5d160: r[0]=0x10u;
r[14]=0x5d168u;f_dbe8(c);
goto L_5d134;
L_5d16c: r[0]=0xfu;
r[14]=0x5d174u;f_dbe8(c);
goto L_5d134;
}
void f_5d17c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[8]=r[1];
r[0]=0xef344u;
r[1]=r[4];
r[6]=r[2];
r[14]=0x5d1a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d1cc;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x1u;
r[2]=r[5]+0x3cu;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d1cc: r[0]=0xef350u;
r[1]=r[4];
r[14]=0x5d1d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d200;}
r[0]=R32(r[5]);
r[1]=0x5u;
r[2]=r[5]+0x4cu;
r[3]=R32(r[0]+0x30u);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d200: r[0]=0xef358u;
r[1]=r[4];
r[14]=0x5d20cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d248;}
r[0]=0xef360u;
r[1]=r[4];
r[14]=0x5d220u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d268;}
r[2]=R32(r[5]);
r[0]=r[5];
r[1]=0x3u;
r[3]=R32(r[2]+0x30u);
r[2]=r[5]+0x54u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d248: r[1]=R32(r[5]);
r[0]=r[5];
r[2]=r[5]+0x64u;
r[3]=R32(r[1]+0x30u);
r[1]=0x6u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d268: r[0]=0xef368u;
r[1]=r[4];
r[14]=0x5d274u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d2b0;}
r[0]=0xeef88u;
r[1]=r[4];
r[14]=0x5d288u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d2d0;}
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=0x2u;
r[2]=r[5]+0x44u;
r[3]=R32(r[12]+0x30u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d2b0: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x4u;
r[2]=r[5]+0x5cu;
r[3]=R32(r[9]+0x30u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d2d0: r[0]=0xef370u;
r[1]=r[4];
r[14]=0x5d2dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d304;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x7u;
r[2]=r[5]+0x6cu;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5d304: r[0]=r[5];
r[1]=r[8];
r[2]=r[6];
r[14]=0x5d314u;f_55e4c(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5d338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x18u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[8]=r[1];
r[0]=0xef310u;
r[1]=r[4];
r[6]=r[2];
r[14]=0x5d364u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d3bc;}
r[3]=R32(r[5]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d3b0;}
r[0]=r[5];
r[14]=0x5d380u;f_5b920(c);
r[1]=R32(r[0]);
r[6]=r[0];
r[14]=0x5d390u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d3b0;}
r[5]=R32(r[5]+0x34u);
r[1]=r[5];
r[14]=0x5d3a4u;f_496e4(c);
r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5d400;}
L_5d3b0: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5d3bc: r[0]=0xef344u;
r[1]=r[4];
r[14]=0x5d3c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d44c;}
r[0]=0xef350u;
r[1]=r[4];
r[14]=0x5d3dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d468;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x5u;
r[2]=r[5]+0x4cu;
r[14]=0x5d3fcu;
calli(c,R32(r[3]+0x30u));
goto L_5d3b0;
L_5d400: r[14]=0x5d404u;f_68c88(c);
r[1]=r[6];
r[8]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x14u;
r[14]=0x5d414u;f_3a54c(c);
r[2]=R16(r[13]+0x16u);
r[0]=R16(r[13]+0x14u);
r[9]=~0x0u;
W16(r[13]+0x8u,r[2]);
W16(r[13]+0x6u,r[0]);
r[1]=r[13];
r[0]=0x9u;
r[2]=0x14u;
W32(r[13],r[9]);
W16(r[13]+0x4u,r[8]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[4]);
r[14]=0x5d448u;f_684f0(c);
goto L_5d3b0;
L_5d44c: r[12]=R32(r[5]);
r[0]=r[5];
r[1]=0x1u;
r[2]=r[5]+0x3cu;
r[14]=0x5d464u;
calli(c,R32(r[12]+0x30u));
goto L_5d3b0;
L_5d468: r[0]=0xef358u;
r[1]=r[4];
r[14]=0x5d474u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d4ac;}
r[0]=0xef360u;
r[1]=r[4];
r[14]=0x5d488u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d4c8;}
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=0x3u;
r[2]=r[5]+0x54u;
r[14]=0x5d4a8u;
calli(c,R32(r[12]+0x30u));
goto L_5d3b0;
L_5d4ac: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x6u;
r[2]=r[5]+0x64u;
r[14]=0x5d4c4u;
calli(c,R32(r[9]+0x30u));
goto L_5d3b0;
L_5d4c8: r[0]=0xef368u;
r[1]=r[4];
r[14]=0x5d4d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d4f8;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x4u;
r[2]=r[5]+0x5cu;
r[14]=0x5d4f4u;
calli(c,R32(r[3]+0x30u));
goto L_5d3b0;
L_5d4f8: r[0]=0xeef88u;
r[1]=r[4];
r[14]=0x5d504u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d528;}
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x2u;
r[2]=r[5]+0x44u;
r[14]=0x5d524u;
calli(c,R32(r[9]+0x30u));
goto L_5d3b0;
L_5d528: r[0]=0xef370u;
r[1]=r[4];
r[14]=0x5d534u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d558;}
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=0x7u;
r[2]=r[5]+0x6cu;
r[14]=0x5d554u;
calli(c,R32(r[12]+0x30u));
goto L_5d3b0;
L_5d558: r[0]=r[5];
r[1]=r[8];
r[2]=r[6];
r[14]=0x5d568u;f_55e34(c);
goto L_5d3b0;
}
void f_5d58c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[1]=0xef3b8u;
r[4]=r[0];
r[0]=R32(r[0]+0x30u);
r[14]=0x5d5a8u;f_bd304(c);
r[14]=0xef374u;
r[0]=r[4];
r[2]=r[4]+0x3cu;
r[1]=0x1u;
r[3]=0xef344u;
W32(r[13],r[14]);
r[14]=0x5d5c4u;f_5bf1c(c);
r[12]=0xef380u;
r[0]=r[4];
r[2]=r[4]+0x64u;
r[1]=0x6u;
r[3]=0xef358u;
W32(r[13],r[12]);
r[14]=0x5d5e0u;f_5bf1c(c);
r[9]=0xef38cu;
r[6]=0xef398u;
r[0]=r[4];
r[2]=r[4]+0x54u;
r[1]=0x3u;
r[3]=0xef360u;
W32(r[13],r[9]);
r[14]=0x5d600u;f_5bf1c(c);
r[0]=r[4];
r[2]=r[4]+0x44u;
r[1]=0x2u;
r[3]=0xeef88u;
W32(r[13],r[6]);
r[14]=0x5d618u;f_5bf1c(c);
r[2]=0xef3a4u;
r[0]=r[4];
r[1]=0x4u;
W32(r[13],r[2]);
r[3]=0xef368u;
r[2]=r[4]+0x5cu;
r[14]=0x5d634u;f_5bf1c(c);
r[3]=0xef3b0u;
r[0]=r[4];
r[1]=0x5u;
W32(r[13],r[3]);
r[2]=r[4]+0x4cu;
r[3]=0xef350u;
r[14]=0x5d650u;f_5bf1c(c);
r[1]=R32(r[4]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d678;}
goto L_5d6a0;
L_5d66c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d6a0;}
L_5d678: r[5]=R32(r[4]+0x88u);
r[0]=0xef370u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5d688u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d66c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5d6a4;}
L_5d6a0: r[0]=0x0u;
L_5d6a4: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x1u;
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5d6f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf7500u;
r[9]=0xf8ca8u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5d71cu;f_55eec(c);
r[0]=r[4];
r[14]=0x5d724u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5d730(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf7500u;
r[9]=0xf8ca8u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5d754u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5d760(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=R32(r[0]+0x28u);
r[0]=0xef3c8u;
r[1]=r[4];
r[14]=0x5d778u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x5u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xef3ccu;
r[1]=r[4];
r[14]=0x5d790u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xef3d0u;
r[1]=r[4];
r[14]=0x5d7a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x7u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xef3d8u;
r[1]=r[4];
r[14]=0x5d7c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x6u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xef3e0u;
r[1]=r[4];
r[14]=0x5d7d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x8u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[4];
r[0]=0xef3ecu;
r[14]=0x5d7f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5d818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[8]=R32(r[0]+0x30u);
r[10]=r[0];
W32(r[13],r[1]);
r[3]=r[8]+0x2000u;
r[11]=r[2];
r[6]=R32(r[3]+0xd70u);
W32(r[0]+0x58u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d860;}
goto L_5d884;
L_5d854: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d884;}
L_5d860: r[5]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5d870u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d854;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d888;}
L_5d884: r[5]=0x0u;
L_5d888: r[1]=r[8]+0x2000u;
r[2]=0x0u;
W8(r[5]+0x34u,r[2]);
r[5]=R32(r[1]+0xd70u);
r[4]=R32(r[5]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d8b4;}
goto L_5d948;
L_5d8a8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d948;}
L_5d8b4: r[6]=R32(r[4]+0x88u);
r[0]=0xef304u;
r[1]=R32(r[6]+0x28u);
r[14]=0x5d8c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d8a8;}
r[4]=R32(r[4]+0x8cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d948;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5d948;}
r[9]=R32(r[11]+0x10u);
r[2]=R32(r[11]+0x8u);
r[0]=R32(r[11]+0xcu);
r[3]=R32(r[11]+0x4u);
r[1]=r[9]+r[2];
r[14]=r[0]+r[3];
r[0]=r[1]+(r[1]>>31);
r[12]=r[14]+(r[14]>>31);
r[3]=(uint32_t)((int32_t)r[0]>>1);
r[14]=(uint32_t)((int32_t)r[12]>>1);
r[0]=r[6];
r[1]=r[13]+0x4u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x4u,r[14]);
r[14]=0x5d91cu;f_b9c40(c);
r[1]=r[4];
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0x5d930u;
calli(c,R32(r[12]+0x14u));
r[0]=r[10];
r[14]=0x5d938u;f_55e24(c);
r[1]=R32(r[13]);
r[9]=R32(r[0]);
r[14]=0x5d948u;
calli(c,R32(r[9]+0x18u));
L_5d948: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5d95c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=r[2];
r[6]=r[1];
r[4]=r[2];
r[14]=0x5d978u;f_5d760(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_5d990;}
r[0]=r[5];
r[2]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_5d818(c); return;
L_5d990: r[0]=r[5];
r[1]=r[6];
r[2]=r[4];
r[14]=0x5d9a0u;f_55e4c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5d9a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[5]=r[0];
r[6]=r[1];
r[0]=0xef310u;
r[1]=R32(r[2]+0x28u);
r[4]=r[2];
r[14]=0x5d9c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5da30;}
r[4]=R32(r[5]+0x58u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5d9e4;}
L_5d9dc: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5d9e4: r[14]=0x5d9e8u;f_68c88(c);
r[6]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[5]+0x34u);
r[14]=0x5d9f4u;f_40908(c);
r[1]=~0x0u;
W32(r[13],r[1]);
r[2]=0xcu;
r[1]=r[13];
W16(r[13]+0x4u,r[6]);
W32(r[13]+0x8u,r[4]);
W16(r[13]+0x6u,r[0]);
r[0]=0x5u;
r[14]=0x5da18u;f_684f0(c);
r[0]=r[5];
r[14]=0x5da20u;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x5da2cu;
calli(c,R32(r[3]+0x10u));
goto L_5d9dc;
L_5da30: r[0]=r[4];
r[14]=0x5da38u;f_5d760(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_5da50;}
r[0]=r[5];
r[2]=r[4];
r[14]=0x5da4cu;f_5d818(c);
goto L_5d9dc;
L_5da50: r[0]=r[5];
r[1]=r[6];
r[2]=r[4];
r[14]=0x5da60u;f_55e34(c);
goto L_5d9dc;
}
void f_5da68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[2]=r[2]+0x2000u;
W32(r[13],r[0]);
r[6]=R32(r[2]+0xd70u);
r[10]=r[1];
r[8]=r[3];
r[11]=R8(r[13]+0x24u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5daac;}
goto L_5dad0;
L_5daa0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5dad0;}
L_5daac: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x5dabcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5daa0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5dad4;}
L_5dad0: r[5]=0x0u;
L_5dad4: r[0]=r[10];
r[14]=0x5dadcu;f_de18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5db0c;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5db0c;}
r[2]=R32(r[13]);
r[0]=R32(r[2]+0x58u);
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5db30;}
L_5dafc: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5db0c: r[0]=r[5];
r[9]=R32(r[5]);
r[1]=0x1u;
r[14]=0x5db20u;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[13]);
r[0]=R32(r[2]+0x58u);
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5dafc;}
L_5db30: r[0]=r[2];
r[1]=r[10];
r[2]=r[5];
r[14]=0x5db40u;f_5d818(c);
goto L_5dafc;
}
void f_5db44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[1]=R32(r[0]+0x34u);
r[4]=r[0];
r[5]=R32(r[1]+0x34u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5dc9c;}
r[1]=R32(r[5]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x0u;}
if(Z){r[6]=0x1u;}
r[14]=0x5db78u;f_55e24(c);
r[1]=r[5];
r[2]=R32(r[0]);
r[14]=0x5db88u;
calli(c,R32(r[2]+0x38u));
r[0]=R32(r[4]+0x30u);
r[1]=0xef3f4u;
r[14]=0x5db94u;f_bd304(c);
r[14]=R8(r[4]+0x3cu);
r[2]=R32(r[4]+0x30u);
r[1]=0x4u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=r[6]^0x1u;}
r[0]=r[4];
W32(r[13],r[3]);
r[3]=0xef3ecu;
r[14]=0x5dbbcu;f_5da68(c);
r[12]=R8(r[4]+0x3cu);
r[2]=R32(r[4]+0x30u);
r[1]=0x2u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=r[6];}
if(!Z){r[9]=0x0u;}
r[3]=0xef3ccu;
W32(r[13],r[9]);
W32(r[4]+0x40u,r[0]);
r[0]=r[4];
r[14]=0x5dbe8u;f_5da68(c);
r[2]=R32(r[4]+0x30u);
r[1]=0x5u;
W32(r[4]+0x44u,r[0]);
r[0]=R8(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[6];}
if(!Z){r[3]=0x0u;}
W32(r[13],r[3]);
r[0]=r[4];
r[3]=0xef3c8u;
r[14]=0x5dc14u;f_5da68(c);
r[1]=R8(r[4]+0x3cu);
r[2]=R32(r[4]+0x30u);
r[3]=0xef3d0u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=r[6];}
if(!Z){r[14]=0x0u;}
r[1]=0x7u;
W32(r[13],r[14]);
W32(r[4]+0x48u,r[0]);
r[0]=r[4];
r[14]=0x5dc40u;f_5da68(c);
r[12]=R8(r[4]+0x3cu);
r[2]=R32(r[4]+0x30u);
r[1]=0x8u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=r[6];}
if(!Z){r[9]=0x0u;}
r[3]=0xef3e0u;
W32(r[13],r[9]);
W32(r[4]+0x4cu,r[0]);
r[0]=r[4];
r[14]=0x5dc6cu;f_5da68(c);
r[2]=R32(r[4]+0x30u);
r[1]=0x6u;
W32(r[4]+0x50u,r[0]);
r[0]=R8(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[6];}
if(!Z){r[3]=0x0u;}
W32(r[13],r[3]);
r[0]=r[4];
r[3]=0xef3d8u;
r[14]=0x5dc98u;f_5da68(c);
W32(r[4]+0x54u,r[0]);
L_5dc9c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5ddf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x18u,r[5]);
r[4]=~0x0u;
r[14]=0x5de10u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5de1cu;h__Unwind_SjLj_Resume(c);return;
}
void f_5de2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5de2c;
L_5dcc0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0xf6526u;
W32(r[13]+0xcu,r[1]);
r[9]=R32(r[12]);
r[1]=0x5ddf4u;
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5dd10u;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
W32(r[13]+0x18u,r[2]);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[14]=0x5dd2cu;f_55f54(c);
r[12]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[3]=0xf8ce8u;
r[0]=~0x0u;
r[14]=0x0u;
W32(r[12],r[3]);
r[9]=R32(r[2]);
r[1]=r[0]+0x2u;
W32(r[12]+0x38u,r[0]);
W32(r[12]+0x34u,r[14]);
W32(r[12]+0x58u,r[14]);
r[3]=R32(r[9]+0xcu);
W32(r[13]+0x18u,r[1]);
r[0]=r[2];
{uint32_t t=r[3];r[14]=0x5dd68u;calli(c,t);}
r[3]=R32(r[0]+0x18u);
r[14]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x38u,r[2]);
W32(r[14]+0x34u,r[3]);
if(Z){goto L_5dda4;}
r[1]=R32(r[3]);
r[0]=r[3];
r[14]=0x5dd94u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[2]+0x38u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ddc0;}
L_5dda4: r[0]=r[13]+0x14u;
r[14]=0x5ddacu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ddc0: r[0]=0x0u;
W8(r[2]+0x3cu,r[0]);
r[0]=0x1u;
r[14]=0x5ddd0u;f_db80(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x1u;}
if(!Z){r[1]=R32(r[13]+0x10u);}
r[9]=0x1u;
r[0]=R32(r[13]+0x10u);
if(!Z){W8(r[1]+0x3cu,r[2]);}
W32(r[13]+0x18u,r[9]);
r[14]=0x5ddf0u;f_5db44(c);
goto L_5dda4;
L_5de2c: goto L_5dcc0;
}
void f_5de30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[3]=R8(r[0]+0x3cu);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5de5c;}
r[0]=0x1u;
r[14]=0x5de54u;f_db80(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e0c8;}
L_5de5c: r[14]=0x5de60u;f_41c54(c);
r[3]=R32(r[4]+0x34u);
r[3]=R32(r[3]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){goto L_5dedc;}
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5dee4;}
r[0]=0x4u;
r[10]=R32(r[4]+0x40u);
r[14]=0x5de8cu;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5ded4;}
r[1]=R32(r[4]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5dea0u;f_4930c(c);
r[1]=R32(r[4]+0x38u);
r[8]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5deb0u;f_4930c(c);
r[1]=r[4];
r[6]=r[0];
r[0]=r[5];
r[14]=0x5dec0u;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){goto L_5e0bc;}
L_5decc: r[14]=r[0]^0x1u;
W8(r[10]+0x34u,r[14]);
L_5ded4: r[0]=0x9u;
r[14]=0x5dedcu;f_dbe8(c);
L_5dedc: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5dee4: r[0]=0x5u;
r[11]=R32(r[4]+0x48u);
r[14]=0x5def0u;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5df40;}
r[1]=R32(r[6]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5df04u;f_4930c(c);
r[1]=R32(r[6]+0x38u);
r[10]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5df14u;f_4930c(c);
r[1]=r[6];
r[8]=r[0];
r[0]=r[5];
r[14]=0x5df24u;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_5df38;}
{uint32_t x=r[8],y=r[10],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
L_5df38: r[2]=r[0]^0x1u;
W8(r[11]+0x34u,r[2]);
L_5df40: r[0]=0x2u;
r[11]=R32(r[4]+0x44u);
r[14]=0x5df4cu;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5df9c;}
r[1]=R32(r[6]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5df60u;f_4930c(c);
r[1]=R32(r[6]+0x38u);
r[10]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5df70u;f_4930c(c);
r[1]=r[6];
r[8]=r[0];
r[0]=r[5];
r[14]=0x5df80u;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_5df94;}
{uint32_t x=r[8],y=r[10],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
L_5df94: r[6]=r[0]^0x1u;
W8(r[11]+0x34u,r[6]);
L_5df9c: r[0]=0x8u;
r[11]=R32(r[4]+0x50u);
r[14]=0x5dfa8u;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5dff8;}
r[1]=R32(r[6]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5dfbcu;f_4930c(c);
r[1]=R32(r[6]+0x38u);
r[10]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5dfccu;f_4930c(c);
r[1]=r[6];
r[8]=r[0];
r[0]=r[5];
r[14]=0x5dfdcu;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_5dff0;}
{uint32_t x=r[8],y=r[10],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
L_5dff0: r[9]=r[0]^0x1u;
W8(r[11]+0x34u,r[9]);
L_5dff8: r[0]=0x6u;
r[11]=R32(r[4]+0x54u);
r[14]=0x5e004u;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5e054;}
r[1]=R32(r[6]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5e018u;f_4930c(c);
r[1]=R32(r[6]+0x38u);
r[10]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5e028u;f_4930c(c);
r[1]=r[6];
r[8]=r[0];
r[0]=r[5];
r[14]=0x5e038u;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_5e04c;}
{uint32_t x=r[8],y=r[10],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
L_5e04c: r[10]=r[0]^0x1u;
W8(r[11]+0x34u,r[10]);
L_5e054: r[0]=0x7u;
r[10]=R32(r[4]+0x4cu);
r[14]=0x5e060u;f_41ab4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5e0b0;}
r[1]=R32(r[4]+0x34u);
r[0]=r[5]+0x120u;
r[14]=0x5e074u;f_4930c(c);
r[1]=R32(r[4]+0x38u);
r[8]=r[0];
r[0]=r[5]+0x124u;
r[14]=0x5e084u;f_4930c(c);
r[1]=r[4];
r[6]=r[0];
r[0]=r[5];
r[14]=0x5e094u;f_41214(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_5e0a8;}
{uint32_t x=r[6],y=r[8],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
L_5e0a8: r[12]=r[0]^0x1u;
W8(r[10]+0x34u,r[12]);
L_5e0b0: r[0]=0x3u;
r[14]=0x5e0b8u;f_dbe8(c);
goto L_5dedc;
L_5e0bc: {uint32_t x=r[6],y=r[8],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
goto L_5decc;
L_5e0c8: r[0]=r[4];
r[14]=0x5e0d0u;f_55e2c(c);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x1cu);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5e0e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf8ce8u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x5e0fcu;f_55eec(c);
r[0]=r[4];
r[14]=0x5e104u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5e10c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8ce8u;
W32(r[0],r[3]);
r[14]=0x5e120u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5e128(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[1]=0xef454u;
r[4]=r[0];
r[0]=R32(r[0]+0x30u);
r[14]=0x5e144u;f_bd304(c);
r[2]=0xef40cu;
r[0]=r[4];
r[1]=0x0u;
W32(r[13],r[2]);
r[3]=0xef404u;
r[2]=r[4]+0x3cu;
r[14]=0x5e160u;f_5c7f8(c);
r[1]=0xef420u;
r[0]=r[4];
r[2]=r[4]+0x44u;
W32(r[13],r[1]);
r[3]=0xef418u;
r[1]=0x2u;
r[14]=0x5e17cu;f_5c7f8(c);
r[0]=0xef434u;
r[2]=r[4]+0x4cu;
r[1]=0x3u;
W32(r[13],r[0]);
r[3]=0xef42cu;
r[0]=r[4];
r[14]=0x5e198u;f_5c7f8(c);
r[3]=0xef448u;
r[0]=r[4];
r[1]=0x1u;
W32(r[13],r[3]);
r[2]=r[4]+0x54u;
r[3]=0xef440u;
r[14]=0x5e1b4u;f_5c950(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5e1e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0x0u;
r[4]=r[0];
r[1]=r[0]+0x3cu;
r[14]=0x5e1f8u;f_5bcac(c);
r[0]=r[4];
r[1]=r[4]+0x44u;
r[2]=0x2u;
r[14]=0x5e208u;f_5bcac(c);
r[2]=0x3u;
r[0]=r[4];
r[1]=r[4]+0x4cu;
r[14]=0x5e218u;f_5bcac(c);
r[1]=r[4]+0x54u;
r[0]=r[4];
r[14]=0x5e224u;f_5c2d0(c);
r[0]=r[4];
r[14]=0x5e22cu;f_5b920(c);
r[14]=0x5e230u;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e258;}
r[0]=0x11u;
r[14]=0x5e240u;f_dbe8(c);
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_5e24c: r[0]=r[4];
r[14]=0x5e254u;f_5be14(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_5e258: r[0]=0x13u;
r[14]=0x5e260u;f_dbe8(c);
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
goto L_5e24c;
}
void f_5e348(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf7500u;
r[0]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x10u);
r[6]=0x0u;
r[10]=R32(r[11]);
W32(r[13],r[0]);
r[0]=r[5];
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x5e378u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5e384u;h__Unwind_SjLj_Resume(c);return;
}
void f_5e398(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5e398;
L_5e270: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf652cu;
r[12]=0x5e348u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5e2c0u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x5e2dcu;f_5c1cc(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf8d20u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[2]+0x3cu,r[0]);
W32(r[2]+0x40u,r[0]);
W32(r[2]+0x44u,r[0]);
W32(r[2]+0x48u,r[0]);
W32(r[2]+0x4cu,r[0]);
W32(r[2]+0x50u,r[0]);
W32(r[2]+0x54u,r[0]);
W32(r[2]+0x58u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x5e31cu;f_5b920(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e32c;}
r[0]=R32(r[13]+0x10u);
r[14]=0x5e32cu;f_5c074(c);
L_5e32c: r[0]=r[13]+0x14u;
r[14]=0x5e334u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5e398: goto L_5e270;
}
void f_5e39c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[8]=r[1];
r[0]=0xef404u;
r[1]=r[4];
r[6]=r[2];
r[14]=0x5e3c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_5e3e8;}
r[3]=R32(r[5]);
r[0]=r[5];
r[2]=r[5]+0x3cu;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5e3e8: r[0]=0xef418u;
r[1]=r[4];
r[14]=0x5e3f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e41c;}
r[0]=R32(r[5]);
r[1]=0x2u;
r[2]=r[5]+0x44u;
r[3]=R32(r[0]+0x30u);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5e41c: r[0]=0xef42cu;
r[1]=r[4];
r[14]=0x5e428u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e46c;}
r[0]=0xef440u;
r[1]=r[4];
r[14]=0x5e43cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e48c;}
r[0]=r[5];
r[9]=R32(r[5]);
r[1]=0x64u;
r[2]=r[5]+0x54u;
r[14]=0x5e45cu;
calli(c,R32(r[9]+0x30u));
r[0]=0xau;
r[14]=0x5e464u;f_dbe8(c);
L_5e464: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5e46c: r[1]=R32(r[5]);
r[0]=r[5];
r[2]=r[5]+0x4cu;
r[3]=R32(r[1]+0x30u);
r[1]=0x3u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5e48c: r[0]=r[5];
r[1]=r[8];
r[2]=r[6];
r[14]=0x5e49cu;f_55e4c(c);
goto L_5e464;
}
void f_5e4b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x48u;
r[8]=r[2];
r[10]=r[1];
r[5]=r[0];
r[14]=0x5e4d0u;f_5b920(c);
r[4]=R32(r[8]+0x28u);
r[1]=r[4];
r[6]=r[0];
r[0]=0xef310u;
r[14]=0x5e4e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e554;}
r[4]=R32(r[5]+0x34u);
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5e50c;}
{uint32_t x=r[4],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e608;}
L_5e500: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5e50c: r[14]=0x5e510u;f_68c88(c);
r[1]=r[6];
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x44u;
r[14]=0x5e520u;f_3a54c(c);
r[2]=R16(r[13]+0x46u);
r[1]=R16(r[13]+0x44u);
r[3]=~0x0u;
W16(r[13]+0x18u,r[2]);
W16(r[13]+0x16u,r[1]);
r[0]=0x7u;
r[1]=r[13]+0x10u;
r[2]=0x10u;
W32(r[13]+0x10u,r[3]);
W16(r[13]+0x14u,r[5]);
W32(r[13]+0x1cu,r[4]);
r[14]=0x5e550u;f_684f0(c);
goto L_5e500;
L_5e554: r[0]=0xef318u;
r[1]=r[4];
r[14]=0x5e560u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e64c;}
r[4]=R32(r[5]+0x34u);
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5e5c0;}
{uint32_t x=r[4],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e500;}
r[14]=0x5e580u;f_68c88(c);
r[1]=r[6];
r[4]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x38u;
r[14]=0x5e590u;f_3a54c(c);
r[0]=R16(r[13]+0x38u);
r[9]=R16(r[13]+0x3au);
r[3]=~0x0u;
W16(r[13]+0x26u,r[0]);
r[1]=r[13]+0x20u;
r[0]=0x10u;
r[2]=0xcu;
W32(r[13]+0x20u,r[3]);
W16(r[13]+0x24u,r[4]);
W16(r[13]+0x28u,r[9]);
r[14]=0x5e5bcu;f_684f0(c);
goto L_5e500;
L_5e5c0: r[14]=0x5e5c4u;f_68c88(c);
r[1]=r[6];
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x3cu;
r[14]=0x5e5d4u;f_3a54c(c);
r[1]=R16(r[13]+0x3eu);
r[14]=R16(r[13]+0x3cu);
r[2]=~0x0u;
W32(r[13],r[2]);
W16(r[13]+0x8u,r[1]);
r[0]=0x8u;
r[1]=r[13];
r[2]=0x10u;
W16(r[13]+0x4u,r[5]);
W16(r[13]+0x6u,r[14]);
W32(r[13]+0xcu,r[4]);
r[14]=0x5e604u;f_684f0(c);
goto L_5e500;
L_5e608: r[14]=0x5e60cu;f_68c88(c);
r[1]=r[6];
r[4]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x40u;
r[14]=0x5e61cu;f_3a54c(c);
r[0]=R16(r[13]+0x40u);
r[9]=R16(r[13]+0x42u);
r[12]=~0x0u;
W16(r[13]+0x32u,r[0]);
r[1]=r[13]+0x2cu;
r[0]=0xfu;
r[2]=0xcu;
W32(r[13]+0x2cu,r[12]);
W16(r[13]+0x30u,r[4]);
W16(r[13]+0x34u,r[9]);
r[14]=0x5e648u;f_684f0(c);
goto L_5e500;
L_5e64c: r[1]=r[4];
r[0]=0xef404u;
r[14]=0x5e658u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_5e690;}
r[0]=0xef418u;
r[1]=r[4];
r[14]=0x5e66cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e6a8;}
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x2u;
r[2]=r[5]+0x44u;
r[14]=0x5e68cu;
calli(c,R32(r[9]+0x30u));
goto L_5e500;
L_5e690: r[12]=R32(r[5]);
r[0]=r[5];
r[2]=r[5]+0x3cu;
r[14]=0x5e6a4u;
calli(c,R32(r[12]+0x30u));
goto L_5e500;
L_5e6a8: r[0]=0xef42cu;
r[1]=r[4];
r[14]=0x5e6b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e6d8;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=0x3u;
r[2]=r[5]+0x4cu;
r[14]=0x5e6d4u;
calli(c,R32(r[3]+0x30u));
goto L_5e500;
L_5e6d8: r[0]=0xef440u;
r[1]=r[4];
r[14]=0x5e6e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e710;}
r[0]=r[5];
r[12]=R32(r[5]);
r[1]=0x64u;
r[2]=r[5]+0x54u;
r[14]=0x5e704u;
calli(c,R32(r[12]+0x30u));
r[0]=0xau;
r[14]=0x5e70cu;f_dbe8(c);
goto L_5e500;
L_5e710: r[0]=r[5];
r[1]=r[10];
r[2]=r[8];
r[14]=0x5e720u;f_55e34(c);
goto L_5e500;
}
void f_5e73c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf7500u;
r[9]=0xf8d20u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5e764u;f_55eec(c);
r[0]=r[4];
r[14]=0x5e76cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5e778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf7500u;
r[9]=0xf8d20u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5e79cu;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5e868(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf7500u;
r[0]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x10u);
r[6]=0x0u;
r[10]=R32(r[11]);
W32(r[13],r[0]);
r[0]=r[5];
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x5e898u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5e8a4u;h__Unwind_SjLj_Resume(c);return;
}
void f_5e8b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5e8b8;
L_5e7a8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf6532u;
r[12]=0x5e868u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5e7f8u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x5e814u;f_5c1cc(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf8d60u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[2]+0x3cu,r[0]);
W32(r[2]+0x40u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x5e83cu;f_5b920(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e84c;}
r[0]=R32(r[13]+0x10u);
r[14]=0x5e84cu;f_5c074(c);
L_5e84c: r[0]=r[13]+0x14u;
r[14]=0x5e854u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5e8b8: goto L_5e7a8;
}
void f_5e8bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=r[0]+0x3cu;
r[8]=r[0];
r[14]=0x5e8d4u;f_5c2d0(c);
r[0]=r[8];
r[14]=0x5e8dcu;f_5b920(c);
r[14]=0x5e8e0u;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e914;}
r[0]=R32(r[8]+0x30u);
r[3]=r[0]+0x2000u;
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e934;}
L_5e900: r[0]=0x0u;
L_5e904: r[2]=R32(r[0]);
r[1]=0x1u;
r[14]=0x5e914u;
calli(c,R32(r[2]+0x14u));
L_5e914: r[9]=R32(r[8]+0x34u);
{uint32_t x=r[9],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e960;}
L_5e920: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5e928: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5e900;}
L_5e934: r[5]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5e944u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e928;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_5e900;}
goto L_5e904;
L_5e960: r[0]=r[8];
r[14]=0x5e968u;f_5be14(c);
goto L_5e920;
}
void f_5e970(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[6]=r[1];
r[0]=0xef440u;
r[1]=R32(r[2]+0x28u);
r[5]=r[2];
r[14]=0x5e990u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5e9b4;}
r[3]=R32(r[4]);
r[0]=r[4];
r[1]=0x64u;
r[2]=r[4]+0x3cu;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5e9b4: r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
r[14]=0x5e9c4u;f_55e4c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5e9cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[6]=r[2];
r[10]=r[1];
r[5]=r[0];
r[14]=0x5e9ecu;f_5b920(c);
r[4]=R32(r[6]+0x28u);
r[1]=r[4];
r[8]=r[0];
r[0]=0xef310u;
r[14]=0x5ea00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ea20;}
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[0],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ea64;}
L_5ea14: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ea20: r[0]=0xef440u;
r[1]=r[4];
r[14]=0x5ea2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ea50;}
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x64u;
r[2]=r[5]+0x3cu;
r[14]=0x5ea4cu;
calli(c,R32(r[9]+0x30u));
goto L_5ea14;
L_5ea50: r[0]=r[5];
r[1]=r[10];
r[2]=r[6];
r[14]=0x5ea60u;f_55e34(c);
goto L_5ea14;
L_5ea64: r[14]=0x5ea68u;f_68c88(c);
r[1]=r[8];
r[4]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0xcu;
r[14]=0x5ea78u;f_3a54c(c);
r[2]=R16(r[13]+0xeu);
r[1]=R16(r[13]+0xcu);
r[3]=~0x0u;
W16(r[13]+0x8u,r[2]);
W16(r[13]+0x6u,r[1]);
r[0]=0xfu;
r[1]=r[13];
r[2]=0xcu;
W32(r[13],r[3]);
W16(r[13]+0x4u,r[4]);
r[14]=0x5eaa4u;f_684f0(c);
goto L_5ea14;
}
void f_5eab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[1]=0xef464u;
r[4]=r[0];
r[0]=R32(r[0]+0x30u);
r[14]=0x5eaccu;f_bd304(c);
r[3]=0xef448u;
r[1]=0x3u;
r[2]=r[4]+0x3cu;
W32(r[13],r[3]);
r[0]=r[4];
r[3]=0xef440u;
r[14]=0x5eae8u;f_5c950(c);
r[0]=r[4];
r[14]=0x5eaf0u;f_5b920(c);
r[14]=0x5eaf4u;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5eb68;}
r[1]=R32(r[4]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5eb24;}
goto L_5eb4c;
L_5eb18: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eb4c;}
L_5eb24: r[5]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5eb34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5eb18;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5eb50;}
L_5eb4c: r[0]=0x0u;
L_5eb50: r[9]=R32(r[0]);
r[1]=0x1u;
r[3]=R32(r[9]+0x14u);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5eb68: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5eb80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf7500u;
r[9]=0xf8d60u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5eba8u;f_55eec(c);
r[0]=r[4];
r[14]=0x5ebb0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5ebbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf7500u;
r[9]=0xf8d60u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5ebe0u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5ecfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf7500u;
r[5]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x1cu);
r[6]=0x0u;
r[10]=R32(r[11]);
r[0]=r[5];
W32(r[13],r[9]);
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x5ed2cu;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5ed38u;h__Unwind_SjLj_Resume(c);return;
}
void f_5ed4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5ed4c;
L_5ebec: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf6538u;
r[12]=0x5ecfcu;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5ec3cu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x5ec58u;f_5c1cc(c);
r[9]=R32(r[13]+0x10u);
r[1]=0xf8da0u;
r[0]=~0x0u;
r[3]=r[9]+0x48u;
W32(r[9],r[1]);
r[1]=R32(r[13]+0xcu);
W32(r[9]+0x3cu,r[0]);
W32(r[9]+0x60u,r[3]);
W32(r[9]+0x64u,r[3]);
r[0]=R32(r[1]);
r[2]=r[9]+0x60u;
r[14]=r[9]+0x6cu;
r[12]=r[9]+0x78u;
r[3]=0x1u;
W32(r[9]+0x68u,r[2]);
W32(r[9]+0x78u,r[14]);
r[2]=R32(r[0]+0xcu);
W32(r[9]+0x7cu,r[14]);
W32(r[9]+0x80u,r[12]);
W32(r[13]+0x18u,r[3]);
r[0]=R32(r[13]+0xcu);
{uint32_t t=r[2];r[14]=0x5ecb0u;calli(c,t);}
r[1]=R32(r[0]+0x8u);
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x44u,r[1]);
if(Z){goto L_5ece0;}
r[14]=0x5ecc8u;f_41c54(c);
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x40u,r[0]);
if(Z){goto L_5ece0;}
r[0]=r[3];
r[14]=0x5ece0u;f_5c074(c);
L_5ece0: r[0]=r[13]+0x14u;
r[14]=0x5ece8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ed4c: goto L_5ebec;
}
void f_5ed50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[0]=R32(r[0]+0x30u);
r[10]=r[1];
r[3]=r[0]+0x2000u;
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ed8c;}
goto L_5edb0;
L_5ed80: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5edb0;}
L_5ed8c: r[5]=R32(r[4]+0x88u);
r[0]=0xef310u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ed9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ed80;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5edb4;}
L_5edb0: r[5]=0x0u;
L_5edb4: r[9]=R32(r[8]+0x60u);
r[12]=(r[10]<<3);
r[14]=0x0u;
r[1]=r[12]+r[9];
r[0]=r[8];
W8(r[5]+0x34u,r[14]);
r[14]=0x5edd0u;f_5be4c(c);
r[0]=R32(r[8]+0x40u);
r[14]=0x5edd8u;f_493ac(c);
r[4]=R32(r[8]+0x78u);
r[1]=R32(r[4]+(r[10]<<2));
r[14]=0x5ede4u;f_4a1ac(c);
r[4]=r[0];
r[0]=r[8];
r[14]=0x5edf0u;f_55e24(c);
r[1]=r[4];
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x30u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5ee0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x60u);
r[1]=R32(r[0]+0x64u);
r[3]=r[1]-r[12];
r[9]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(Z){goto L_5ef78;}
r[14]=r[9]-0x1u;
{uint32_t x=r[14],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[1]=0x0u;
if(Z){goto L_5eeec;}
r[1]=r[1]+0x1u;
r[14]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eeec;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eedc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eecc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eebc;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5eeac;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ee9c;}
r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5ee9c: r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5eeac: r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5eebc: r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5eecc: r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5eedc: r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
L_5eeec: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1];
if(Z){goto L_5ef84;}
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[1]+0x1u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x2u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x3u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x4u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x5u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x6u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ef78;}
r[1]=r[14]+0x7u;
r[3]=R32(r[12]+(r[1]<<3));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5eeec;}
L_5ef78: W32(r[0]+0x3cu,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_5ed50(c); return;
L_5ef84: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5ef88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[5]=r[0];
r[4]=r[2];
r[2]=R32(r[0]+0x60u);
r[0]=R32(r[0]+0x64u);
r[6]=r[1];
r[3]=r[0]-r[2];
r[12]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5f114;}
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(Z){goto L_5f104;}
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[1]=0x0u;
if(Z){goto L_5f078;}
r[1]=r[1]+0x1u;
r[0]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f078;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f068;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f058;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f048;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f038;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f028;}
r[1]=r[1]+0x1u;
r[9]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f028: r[1]=r[1]+0x1u;
r[3]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f038: r[1]=r[1]+0x1u;
r[14]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f048: r[1]=r[1]+0x1u;
r[0]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f058: r[1]=r[1]+0x1u;
r[9]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f068: r[1]=r[1]+0x1u;
r[3]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
L_5f078: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1];
if(Z){goto L_5f114;}
r[9]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[1]+0x1u;
r[14]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x2u;
r[9]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x3u;
r[3]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x4u;
r[14]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x5u;
r[9]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x6u;
r[3]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f104;}
r[1]=r[0]+0x7u;
r[0]=R32(r[2]+(r[1]<<3));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f078;}
L_5f104: W32(r[5]+0x3cu,r[1]);
r[0]=r[5];
r[14]=0x5f110u;f_5ed50(c);
goto L_5f180;
L_5f114: r[0]=0xef310u;
r[1]=R32(r[4]+0x28u);
r[14]=0x5f120u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f188;}
r[2]=R32(r[5]+0x3cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5f180;}
r[0]=r[13]+0x10u;
r[1]=R32(r[5]+0x44u);
r[14]=0x5f140u;f_3a54c(c);
r[2]=R32(r[5]+0x3cu);
r[14]=R32(r[5]+0x78u);
r[0]=R32(r[5]+0x84u);
r[1]=R16(r[13]+0x10u);
r[9]=R16(r[13]+0x12u);
r[12]=R32(r[14]+(r[2]<<2));
r[3]=~0x0u;
W16(r[13]+0x4u,r[1]);
W32(r[13]+0xcu,r[0]);
r[1]=r[13];
r[0]=0x13u;
r[2]=0x10u;
W32(r[13],r[3]);
W16(r[13]+0x6u,r[9]);
W32(r[13]+0x8u,r[12]);
r[14]=0x5f180u;f_684f0(c);
L_5f180: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5f188: r[0]=r[5];
r[1]=r[6];
r[2]=r[4];
r[14]=0x5f198u;f_55e34(c);
goto L_5f180;
}
void f_5f1a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x19cu;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf653eu;
r[3]=0x5f72cu;
r[1]=R32(r[9]);
W32(r[13]+0x6cu,r[0]);
r[0]=r[13]+0x50u;
W32(r[13]+0x68u,r[1]);
W32(r[13]+0x74u,r[3]);
W32(r[13]+0x70u,r[7]);
W32(r[13]+0x78u,r[13]);
r[14]=0x5f1e4u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]);
r[12]=~0x0u;
r[0]=R32(r[14]+0x40u);
W32(r[13]+0x54u,r[12]);
r[14]=0x5f1f8u;f_41240(c);
r[2]=R32(r[13]);
W32(r[2]+0x84u,r[0]);
r[0]=R32(r[2]+0x40u);
r[14]=0x5f208u;f_493ac(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]+0x60u);
r[1]=R32(r[9]+0x64u);
W32(r[13]+0x8u,r[0]);
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5f2a8;}
r[12]=0x0u;
W32(r[13]+0xcu,r[12]);
L_5f230: r[0]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0xcu);
r[9]=~0x0u;
r[1]=0x1u;
r[3]=(r[0]<<3);
r[0]=R32(r[2]+(r[14]<<3));
W32(r[13]+0x20u,r[3]);
r[12]=R32(r[0]);
r[2]=R32(r[12]+0x14u);
W32(r[13]+0x54u,r[9]);
{uint32_t t=r[2];r[14]=0x5f25cu;calli(c,t);}
r[1]=R32(r[13]);
r[0]=R32(r[13]+0x20u);
r[3]=R32(r[1]+0x60u);
r[1]=0x1u;
r[14]=r[3]+r[0];
r[0]=R32(r[14]+0x4u);
r[12]=R32(r[0]);
r[14]=0x5f280u;
calli(c,R32(r[12]+0x14u));
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[13]);
r[2]=r[9]+0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=R32(r[1]+0x64u);
r[2]=R32(r[1]+0x60u);
r[14]=R32(r[13]+0xcu);
r[3]=r[0]-r[2];
{uint32_t x=r[14],y=(uint32_t)((int32_t)r[3]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5f230;}
L_5f2a8: r[9]=R32(r[13]);
W32(r[9]+0x64u,r[2]);
r[2]=R32(r[13]+0x8u);
r[12]=R32(r[9]+0x78u);
r[1]=R32(r[2]+0x78u);
W32(r[9]+0x7cu,r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f628;}
r[1]=0x0u;
W32(r[13]+0x10u,r[1]);
goto L_5f2f4;
L_5f2d4: r[9]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x10u);
r[2]=R32(r[9]+0x78u);
r[1]=r[12]+0x1u;
r[0]=r[12]+0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if((!C||Z)){goto L_5f628;}
L_5f2f4: r[3]=R32(r[13]);
r[14]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[2]=R32(r[3]+0x84u);
r[3]=R32(r[3]+0x44u);
W32(r[13]+0x54u,r[14]);
r[14]=0x5f310u;f_4a498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(!Z){goto L_5f2d4;}
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x8u);
r[14]=0x5f328u;f_4a1ac(c);
r[9]=R32(r[13]);
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[9]+0x44u);
r[14]=0x5f338u;f_3a4f8(c);
r[2]=R32(r[13]+0x14u);
r[1]=R32(r[2]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f2d4;}
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x8u);
r[14]=0x5f354u;f_4a1d4(c);
r[9]=R32(r[13]+0x4u);
r[1]=0x8u;
{uint32_t x=r[1],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x190u,r[9]);
if((Z||N!=V)){r[3]=r[13]+0x110u;}
W32(r[13]+0x194u,r[9]);
W32(r[13]+0x198u,r[9]);
if((Z||N!=V)){W32(r[13]+0x194u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x190u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x190u;}
r[1]=R32(r[13]+0x190u);
if((Z||N!=V)){W32(r[13]+0x198u,r[3]);}
r[3]=0x55u;
r[14]=r[3]+0x1bu;
r[9]=r[1];
r[12]=r[14]-0x9u;
r[2]=r[12]+0xbu;
{uint32_t ea=r[9];W8(ea,r[3]);r[9]=r[9]+0x1u;}
r[3]=r[2]-0x11u;
W8(r[1]+0x1u,r[14]);
r[14]=r[3]+0x3u;
W8(r[9]+0x1u,r[12]);
r[12]=r[14]+0x1u;
W8(r[9]+0x2u,r[2]);
W8(r[9]+0x4u,r[14]);
W8(r[9]+0x3u,r[3]);
W8(r[9]+0x5u,r[12]);
r[3]=R32(r[13]+0x4u);
r[2]=r[1]+0x7u;
W32(r[13]+0x194u,r[2]);
W8(r[1]+0x7u,r[3]);
r[1]=R32(r[13]+0x194u);
r[12]=R32(r[13]+0x198u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_5f6e8;}
L_5f3e4: r[12]=R32(r[13]);
r[14]=R32(r[13]+0x190u);
r[2]=R32(r[12]+0x30u);
W32(r[13]+0x2cu,r[14]);
r[0]=r[2]+0x2000u;
r[9]=R32(r[0]+0xd70u);
W32(r[13]+0x24u,r[9]);
r[1]=R32(r[9]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[1]);
if(!Z){goto L_5f42c;}
goto L_5f464;
L_5f414: r[14]=R32(r[13]+0x44u);
r[12]=R32(r[13]+0x24u);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[2]);
if(Z){goto L_5f464;}
L_5f42c: r[1]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x2cu);
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x5f444u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f414;}
r[0]=R32(r[13]+0x44u);
r[9]=R32(r[0]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x28u);}
if(Z){W32(r[13]+0x18u,r[1]);}
if(Z){goto L_5f470;}
L_5f464: r[3]=0x0u;
r[1]=r[3];
W32(r[13]+0x18u,r[3]);
L_5f470: r[12]=R32(r[1]);
r[0]=0x1u;
r[9]=R32(r[12]+0x14u);
W32(r[13]+0x54u,r[0]);
r[0]=r[1];
r[1]=0x0u;
{uint32_t t=r[9];r[14]=0x5f48cu;calli(c,t);}
r[2]=R32(r[13]);
r[14]=R32(r[13]);
r[2]=R32(r[2]+0x64u);
r[1]=R32(r[14]+0x68u);
W32(r[13]+0x1cu,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f4d0;}
r[12]=R32(r[13]);
r[9]=R32(r[13]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
r[0]=R32(r[12]+0x64u);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[0]+0x8u;
W32(r[13]+0x1cu,r[0]);
W32(r[9]+0x64u,r[3]);
L_5f4d0: r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x18u);
r[9]=0x4u;
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[0]);
r[0]=0x0u;
W32(r[13]+0x104u,r[0]);
if((Z||N!=V)){r[3]=r[13]+0x84u;}
if((Z||N!=V)){W32(r[13]+0x104u,r[3]);}
r[9]=R32(r[13]+0x104u);
r[1]=0x42u;
W32(r[13]+0x108u,r[0]);
r[2]=r[1]+0x1fu;
if((Z||N!=V)){W32(r[13]+0x108u,r[3]);}
r[12]=r[9];
if((Z||N!=V)){r[3]=r[13]+0x104u;}
W32(r[13]+0x10cu,r[0]);
r[14]=r[2]+0x11u;
if((Z||N!=V)){W32(r[13]+0x10cu,r[3]);}
r[3]=r[9]+0x3u;
{uint32_t ea=r[12];W8(ea,r[1]);r[12]=r[12]+0x1u;}
W8(r[9]+0x1u,r[2]);
W8(r[12]+0x1u,r[14]);
W32(r[13]+0x108u,r[3]);
W8(r[9]+0x3u,r[0]);
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x10cu);
r[12]=R32(r[1]+0x10u);
r[1]=R32(r[13]+0x108u);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_5f70c;}
L_5f550: r[14]=R32(r[13]);
r[1]=R32(r[13]+0x104u);
r[12]=R32(r[14]+0x30u);
W32(r[13]+0x38u,r[1]);
r[0]=r[12]+0x2000u;
r[3]=R32(r[0]+0xd70u);
W32(r[13]+0x30u,r[3]);
r[9]=R32(r[3]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[9]);
if(!Z){goto L_5f598;}
goto L_5f5cc;
L_5f580: r[1]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x30u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[14]);
if(Z){goto L_5f5cc;}
L_5f598: r[9]=R32(r[13]+0x48u);
r[0]=R32(r[13]+0x38u);
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x34u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x5f5b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f580;}
r[0]=R32(r[13]+0x48u);
r[3]=R32(r[0]+0x8cu);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x34u);}
if(Z){goto L_5f5d0;}
L_5f5cc: r[3]=0x0u;
L_5f5d0: r[9]=R32(r[13]);
r[0]=R32(r[13]+0x1cu);
r[2]=R32(r[9]+0x80u);
W32(r[0]+0x4u,r[3]);
r[3]=R32(r[9]+0x7cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f2d4;}
r[12]=R32(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0x8u);
if(!Z){r[2]=R32(r[13]+0x10u);}
r[14]=R32(r[12]+0x7cu);
if(!Z){W32(r[3],r[2]);}
r[3]=r[14]+0x4u;
W32(r[12]+0x7cu,r[3]);
r[12]=R32(r[13]+0x10u);
r[2]=R32(r[9]+0x78u);
r[1]=r[12]+0x1u;
r[0]=r[12]+0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if((C&&!Z)){goto L_5f2f4;}
L_5f628: r[9]=R32(r[13]);
r[2]=R32(r[9]+0x30u);
r[14]=r[2]+0x2000u;
r[3]=R32(r[14]+0xd70u);
W32(r[13]+0x3cu,r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[1]);
if(!Z){goto L_5f668;}
goto L_5f69c;
L_5f650: r[9]=R32(r[13]+0x4cu);
r[14]=R32(r[13]+0x3cu);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[2]);
if(Z){goto L_5f69c;}
L_5f668: r[0]=R32(r[13]+0x4cu);
r[12]=R32(r[0]+0x88u);
r[0]=0xef310u;
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x5f680u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f650;}
r[3]=R32(r[13]+0x4cu);
r[1]=R32(r[3]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(Z){goto L_5f6a0;}
L_5f69c: r[0]=0x0u;
L_5f6a0: r[9]=R32(r[13]);
r[14]=R32(r[0]);
r[3]=~0x0u;
r[12]=R32(r[9]+0x60u);
r[1]=R32(r[9]+0x64u);
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x54u,r[3]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
{uint32_t t=r[2];r[14]=0x5f6ccu;calli(c,t);}
r[0]=r[13]+0x50u;
r[14]=0x5f6d4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5f6e8: r[3]=R32(r[13]+0x4u);
r[14]=r[0]+0x30u;
W8(r[1]+0x1u,r[3]);
r[12]=R32(r[13]+0x194u);
W8(r[12],r[14]);
r[2]=R32(r[13]+0x194u);
r[0]=r[2]+0x1u;
W32(r[13]+0x194u,r[0]);
goto L_5f3e4;
L_5f70c: W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x108u);
r[2]=r[12]+0x30u;
W8(r[1],r[2]);
r[14]=R32(r[13]+0x108u);
r[12]=r[14]+0x1u;
W32(r[13]+0x108u,r[12]);
goto L_5f550;
}
void f_5f72c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x54u,r[4]);
r[14]=0x5f73cu;h__Unwind_SjLj_Resume(c);return;
}
void f_5f750(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x40u);
r[14]=0x5f76cu;f_41240(c);
r[3]=R32(r[4]+0x84u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f780;}
r[0]=r[4];
r[14]=0x5f780u;f_5f1a0(c);
L_5f780: r[0]=R32(r[4]+0x40u);
r[14]=0x5f788u;f_493ac(c);
r[2]=R32(r[4]+0x64u);
r[9]=R32(r[4]+0x60u);
r[1]=r[2]-r[9];
r[8]=r[0];
r[0]=(uint32_t)((int32_t)r[1]>>3);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5f828;}
r[5]=0x0u;
goto L_5f7ec;
L_5f7ac: r[3]=R32(r[4]+0x78u);
r[2]=R32(r[4]+0x84u);
r[14]=R32(r[4]+0x60u);
r[12]=(r[5]<<3);
r[3]=R32(r[3]+r[6]);
r[0]=r[4];
W32(r[13],r[2]);
r[1]=r[8];
r[2]=r[12]+r[14];
r[14]=0x5f7d4u;f_5b9e0(c);
r[9]=R32(r[4]+0x64u);
r[1]=R32(r[4]+0x60u);
r[5]=r[5]+0x1u;
r[0]=r[9]-r[1];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[0]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_5f828;}
L_5f7ec: r[12]=R32(r[4]+0x78u);
r[0]=r[8];
r[6]=(r[5]<<2);
r[1]=R32(r[12]+(r[5]<<2));
r[14]=0x5f800u;f_4a1c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f7ac;}
r[0]=r[4];
r[14]=0x5f810u;f_55e2c(c);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5f828: r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5f840;}
L_5f834: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5f840: r[0]=r[4];
r[14]=0x5f848u;f_5be14(c);
goto L_5f834;
}
void f_5f84c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xef478u;
r[4]=r[0];
r[0]=R32(r[0]+0x30u);
r[14]=0x5f864u;f_bd304(c);
r[0]=r[4];
r[14]=0x5f86cu;f_5f1a0(c);
r[1]=R32(r[4]+0x3cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_5ed50(c); return;
}
void f_5f888(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf7500u;
r[9]=0xf8da0u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5f8b0u;f_55eec(c);
r[0]=r[4];
r[14]=0x5f8b8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5f8c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf7500u;
r[9]=0xf8da0u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x5f8ecu;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5f8fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[4]=(uint32_t)(uint8_t)r[1];
r[14]=0x5f910u;f_c9940(c);
r[0]=r[5];
r[1]=r[4];
r[14]=0x5f91cu;f_c9a20(c);
r[0]=r[5];
r[14]=0x5f924u;f_c98fc(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_5f928(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[5]=(uint32_t)(uint8_t)r[2];
r[4]=r[1];
r[14]=0x5f940u;f_c9940(c);
r[0]=r[6];
r[1]=r[4];
r[2]=0x3000u;
r[3]=r[5];
r[14]=0x5f954u;f_c9d5c(c);
r[0]=r[6];
r[14]=0x5f95cu;f_c98fc(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5f960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd0u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0x5fce4u;
W32(r[13]+0x8u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf6544u;
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x5f9b0u;h__Unwind_SjLj_Register(c);
r[3]=0x0u;
W32(r[13]+0xc4u,r[3]);
W32(r[13]+0xc8u,r[3]);
W32(r[13]+0xccu,r[3]);
r[0]=R32(r[13]+0x4u);
r[14]=0x5f9c8u;h_strlen(c);
r[2]=R32(r[13]+0x4u);
r[14]=r[2]+r[0];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_5fb30;}
r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if((Z||N!=V)){r[3]=r[13]+0x44u;}
if((Z||N!=V)){W32(r[13]+0xc4u,r[3]);}
if((Z||N!=V)){W32(r[13]+0xc8u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0xc4u;}
if((Z||N!=V)){W32(r[13]+0xccu,r[3]);}
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xc4u);
if(Z){goto L_5fb10;}
r[0]=R32(r[13]+0x4u);
r[2]=r[9];
r[1]=~r[0];
r[3]=r[1]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[0];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
if(Z){goto L_5fb04;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5faac;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5fa9c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5fa94;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5fa8c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5fa84;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5fa7c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[0]=R32(r[13]+0x4u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[0]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_5fa7c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_5fa84: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_5fa8c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_5fa94: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_5fa9c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
if(Z){goto L_5fb04;}
L_5faac: r[0]=r[3];
r[1]=r[2];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[12]);
r[12]=R8(r[0]+0x1u);
W8(r[1]+0x1u,r[12]);
r[0]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[0]);
r[12]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[12]);
r[1]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[1]);
r[0]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[0]);
r[12]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[12]);
r[2]=r[2]+0x8u;
if(!Z){goto L_5faac;}
L_5fb04: r[0]=R32(r[13]+0x4u);
r[1]=r[14]-r[0];
r[9]=r[9]+r[1];
L_5fb10: r[0]=0x0u;
W32(r[13]+0xc8u,r[9]);
W8(r[9],r[0]);
r[1]=R32(r[13]+0xc8u);
r[14]=R32(r[13]+0xccu);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_5fc98;}
L_5fb30: r[1]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5fb98;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0xc8u);
r[2]=0x69u;
W8(r[12],r[2]);
r[9]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[3]=r[9]+0x1u;
r[14]=r[3]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[3]);
if((!C||Z)){goto L_5fbc4;}
W8(r[3]+0x1u,r[0]);
r[14]=R32(r[13]+0xc8u);
r[1]=0x6eu;
W8(r[14],r[1]);
r[3]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[0]=r[3]+0x1u;
r[1]=r[0];
W32(r[13]+0xc8u,r[0]);
L_5fb98: r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5fc00;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[0]=R32(r[13]+0xc8u);
r[3]=0x69u;
W8(r[0],r[3]);
r[2]=R32(r[13]+0xc8u);
r[12]=r[2]+0x1u;
W32(r[13]+0xc8u,r[12]);
L_5fbc4: r[1]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5fc00;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[0]=R32(r[13]+0xc8u);
r[2]=0x6du;
W8(r[0],r[2]);
r[1]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[13]+0xc8u,r[12]);
L_5fc00: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5fc34;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[13]+0xc8u);
r[0]=0x61u;
W8(r[1],r[0]);
r[12]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[9]=r[12]+0x1u;
r[1]=r[9];
W32(r[13]+0xc8u,r[9]);
L_5fc34: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_5fc60;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0xc8u);
r[1]=0x70u;
W8(r[12],r[1]);
r[9]=R32(r[13]+0xc8u);
r[14]=r[9]+0x1u;
W32(r[13]+0xc8u,r[14]);
L_5fc60: r[2]=0x1u;
W32(r[13]+0x14u,r[2]);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0xc4u);
r[3]=R32(r[13]);
r[14]=0x5fc7cu;f_c996c(c);
r[0]=r[13]+0x10u;
r[14]=0x5fc84u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5fc98: W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0xc8u);
r[14]=0x2fu;
W8(r[1],r[14]);
r[3]=R32(r[13]+0xc8u);
r[12]=R32(r[13]+0xccu);
r[3]=r[3]+0x1u;
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[3]);
if(C){goto L_5fb30;}
W8(r[3]+0x1u,r[0]);
r[12]=R32(r[13]+0xc8u);
r[2]=0x6du;
W8(r[12],r[2]);
r[9]=R32(r[13]+0xc8u);
r[0]=r[9]+0x1u;
W32(r[13]+0xc8u,r[0]);
goto L_5fb30;
}
void f_5fce4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0x5fcf4u;h__Unwind_SjLj_Resume(c);return;
}
void f_5fd00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[1]=R32(r[0]+0x1dcu);
r[2]=R32(r[0]+0x1d8u);
r[3]=0x0u;
W32(r[13]+0xcu,r[1]);
r[1]=r[13];
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x8u,r[2]);
r[14]=0x5fd30u;f_c9b30(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5fd38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x5fd50u;
calli(c,R32(r[12]+0x8u));
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5fd58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[0]=R32(r[0]);
r[12]=R32(r[13]+0x10u);
r[14]=0x0u;
r[9]=R32(r[0]);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
r[14]=0x5fd84u;
calli(c,R32(r[9]+0x30u));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5fd8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x103b44u;
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)R16(r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0xcu);
calli(c,r[3]); return;
}
void f_5fdb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103b44u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(uint8_t)r[2];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x20u);
calli(c,r[3]); return;
}
void f_5fde0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[0]=R32(r[0]);
r[1]=0x80000000u;
r[3]=r[1]-0x1u;
W32(r[13],r[1]);
r[9]=R32(r[0]);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
W32(r[13]+0xcu,r[3]);
r[2]=R32(r[9]+0x48u);
r[1]=r[13];
{uint32_t t=r[2];r[14]=0x5fe14u;calli(c,t);}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5fe1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
r[1]=0x88u;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x44u);
calli(c,r[3]); return;
}
void f_5fe30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103b44u;
r[1]=(uint32_t)(int16_t)r[1];
r[12]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[12]=R32(r[12]+0x1cu);
calli(c,r[12]); return;
}
void f_5fe58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103b44u;
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x2cu);
calli(c,r[3]); return;
}
void f_5ffb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x24u);
r[5]=R32(r[13]+0x28u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[5]);
if(Z){goto L_5ffe8;}
r[0]=R32(r[13]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ffe8;}
r[10]=R32(r[0]);
r[8]=0x0u;
r[6]=R32(r[10]);
W32(r[13]+0x24u,r[8]);
{uint32_t t=r[6];r[14]=0x5ffe8u;calli(c,t);}
L_5ffe8: r[4]=R32(r[13]+0x18u);
r[11]=~0x0u;
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x24u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x6000cu;calli(c,t);}}
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x24u,r[11]);
r[14]=0x60018u;h__Unwind_SjLj_Resume(c);return;
}
void f_60030(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_60030;
L_5fe80: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
W32(r[13]+0x10u,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x18u,r[0]);
r[3]=0xf654au;
r[14]=0x5ffb4u;
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x48u,r[13]);
r[14]=0x5feccu;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x18u);
r[1]=0xef4b4u;
r[2]=R32(r[13]+0x10u);
r[0]=0x0u;
r[3]=r[0]+0x2u;
r[12]=0x0u;
W32(r[9],r[12]);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x24u,r[3]);
r[0]=r[13]+0x5cu;
r[1]=R32(r[13]+0x14u);
r[2]=0xef488u;
r[3]=0xef49cu;
r[14]=0x5ff08u;f_c5630(c);
r[12]=R32(r[13]+0x5cu);
r[9]=R32(r[13]+0x18u);
r[14]=0x0u;
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x5cu,r[14]);
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x54u,r[12]);
r[1]=R32(r[13]+0x1cu);
r[0]=R32(r[9]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ff5c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ff50;}
r[1]=R32(r[0]);
r[3]=0x1u;
r[2]=R32(r[1]);
W32(r[13]+0x24u,r[3]);
{uint32_t t=r[2];r[14]=0x5ff50u;calli(c,t);}
L_5ff50: r[0]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x1cu);
W32(r[0],r[9]);
L_5ff5c: r[0]=R32(r[13]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ff7c;}
r[2]=R32(r[0]);
r[14]=0x2u;
r[12]=R32(r[2]);
W32(r[13]+0x24u,r[14]);
{uint32_t t=r[12];r[14]=0x5ff7cu;calli(c,t);}
L_5ff7c: r[12]=R32(r[13]+0x18u);
r[3]=0x2u;
r[0]=R32(r[12]);
r[9]=R32(r[0]);
r[1]=R32(r[9]+0x58u);
W32(r[13]+0x24u,r[3]);
{uint32_t t=r[1];r[14]=0x5ff98u;calli(c,t);}
r[0]=r[13]+0x20u;
r[14]=0x5ffa0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_60030: goto L_5fe80;
}
void f_60034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60078;}
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_600a8; case 1: goto L_600b0; case 2: goto L_600b8; case 3: goto L_600c0; case 4: goto L_600c8; case 5: goto L_600d0; case 6: goto L_60084; case 7: goto L_600e0; case 8: goto L_60084; case 9: goto L_600a0; default: trap(c,0x60048);}}
goto L_600d8;
L_60078: r[0]=0x103b44u;
r[0]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_60084: r[1]=0xef580u;
L_60088: r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x60098u;
calli(c,R32(r[12]+0x8u));
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_600a0: r[1]=0xef5c0u;
goto L_60088;
L_600a8: r[1]=0xef4c0u;
goto L_60088;
L_600b0: r[1]=0xef4dcu;
goto L_60088;
L_600b8: r[1]=0xef4f8u;
goto L_60088;
L_600c0: r[1]=0xef518u;
goto L_60088;
L_600c8: r[1]=0xef53cu;
goto L_60088;
L_600d0: r[1]=0xef564u;
goto L_60088;
L_600d8: r[1]=0x0u;
goto L_60088;
L_600e0: r[1]=0xef59cu;
goto L_60088;
}
void f_60110(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_60184; case 1: goto L_6018c; case 2: goto L_60194; case 3: goto L_6019c; case 4: goto L_601a4; case 5: goto L_601ac; case 6: goto L_60150; case 7: goto L_601bc; case 8: goto L_60150; case 9: goto L_6017c; default: trap(c,0x60120);}}
goto L_601b4;
L_60150: r[1]=0xef580u;
L_60154: r[0]=R32(r[0]);
r[12]=R32(r[13]+0x10u);
r[14]=0x0u;
r[9]=R32(r[0]);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
r[14]=0x60174u;
calli(c,R32(r[9]+0x30u));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6017c: r[1]=0xef5c0u;
goto L_60154;
L_60184: r[1]=0xef4c0u;
goto L_60154;
L_6018c: r[1]=0xef4dcu;
goto L_60154;
L_60194: r[1]=0xef4f8u;
goto L_60154;
L_6019c: r[1]=0xef518u;
goto L_60154;
L_601a4: r[1]=0xef53cu;
goto L_60154;
L_601ac: r[1]=0xef564u;
goto L_60154;
L_601b4: r[1]=0x0u;
goto L_60154;
L_601bc: r[1]=0xef59cu;
goto L_60154;
}
void f_601e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8000u;
r[12]=R32(r[0]+0x744u);
r[3]=R32(r[12]);
goto L_60228;
L_60200: r[9]=R32(r[0]+0x748u);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[14];
L_60228: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_60200;}
W32(r[12],r[12]);
W32(r[12]+0x4u,r[12]);
r[12]=R32(r[0]+0x770u);
r[0]=R32(r[0]+0x774u);
r[3]=R32(r[12]);
goto L_6026c;
L_60248: r[1]=R32(r[0]);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[0]);
W32(r[3],r[1]);
W32(r[0],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[9];
L_6026c: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_60248;}
W32(r[12],r[12]);
r[0]=R32(r[0]);
W32(r[12]+0x4u,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t t=r[0];r[3]=R32(t+0);r[9]=R32(t+4);}
r[2]=0x0u;
W32(r[9],r[3]);
r[1]=R32(r[0]);
W32(r[0],r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[9]);}
W32(r[0]+0x4u,r[2]);
r[3]=R32(r[12]+0x4u);
r[9]=r[2]+0x1u;
W8(r[0]+0x8u,r[9]);
W32(r[0]+0x4u,r[3]);
W32(r[3],r[0]);
W32(r[12]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_602c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0]+0x8000u;
r[3]=(uint32_t)(uint8_t)r[3];
r[0]=R32(r[12]+0x748u);
r[9]=R32(r[12]+0x744u);
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t t=r[0];r[12]=R32(t+0);r[14]=R32(t+4);}
W8(r[0]+0x10u,r[3]);
W32(r[0]+0xcu,r[2]);
W32(r[14],r[12]);
r[12]=R32(r[0]);
W32(r[0]+0x8u,r[1]);
W32(r[0],r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[14]);}
r[12]=0x0u;
W32(r[0]+0x4u,r[12]);
r[3]=R32(r[9]+0x4u);
W32(r[0]+0x4u,r[3]);
W32(r[3],r[0]);
W32(r[9]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60328(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60330;
L_60330: r[0]=r[0]+0x8000u;
r[9]=R32(r[0]+0x780u);
r[12]=r[9]*r[1];
r[9]=R32(r[0]+0x784u);
r[3]=r[12]+0x800u;
r[12]=(uint32_t)((int32_t)r[3]>>12);
r[1]=r[9]*r[2];
r[2]=R32(r[0]+0x790u);
r[9]=R32(r[0]+0x788u);
r[3]=r[1]+0x800u;
W32(r[0]+0x788u,r[12]);
r[1]=(uint32_t)((int32_t)r[3]>>12);
r[3]=r[2]-r[9];
r[9]=r[3]+r[12];
r[2]=R32(r[0]+0x794u);
r[3]=R32(r[0]+0x78cu);
W32(r[0]+0x790u,r[9]);
W32(r[0]+0x78cu,r[1]);
r[9]=r[2]-r[3];
r[3]=r[9]+r[1];
W32(r[0]+0x794u,r[3]);
return;
}
void f_60330(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x8000u;
r[9]=R32(r[0]+0x780u);
r[12]=r[9]*r[1];
r[9]=R32(r[0]+0x784u);
r[3]=r[12]+0x800u;
r[12]=(uint32_t)((int32_t)r[3]>>12);
r[1]=r[9]*r[2];
r[2]=R32(r[0]+0x790u);
r[9]=R32(r[0]+0x788u);
r[3]=r[1]+0x800u;
W32(r[0]+0x788u,r[12]);
r[1]=(uint32_t)((int32_t)r[3]>>12);
r[3]=r[2]-r[9];
r[9]=r[3]+r[12];
r[2]=R32(r[0]+0x794u);
r[3]=R32(r[0]+0x78cu);
W32(r[0]+0x790u,r[9]);
W32(r[0]+0x78cu,r[1]);
r[9]=r[2]-r[3];
r[3]=r[9]+r[1];
W32(r[0]+0x794u,r[3]);
return;
}
void o_60388(CPU*);
void g_60388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x3cu;
r[3]=0x0u;
r[8]=r[0];
W8(r[13]+0x10u,r[3]);
r[5]=r[8]+0x8000u;
r[14]=0x603acu;f_af210(c);
r[1]=r[13];
r[14]=0x603b4u;f_d1d34(c);
r[14]=0x603b8u;f_af210(c);
r[14]=0x603bcu;f_d1d1c(c);
r[3]=R32(r[5]+0x770u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[8]+0x8700u;}
if(Z){r[6]=r[6]+0x98u;}
if(!Z){goto L_60620;}
L_603d4: r[2]=R32(r[5]+0x744u);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_604bc;}
r[3]=r[1];
r[10]=r[13]+0x38u;
r[4]=r[1];
W32(r[13]+0x38u,r[2]);
goto L_603fc;
L_603f8: r[3]=r[4];
L_603fc: r[0]=R32(r[3]+0x8u);
r[2]=R32(r[5]+0x778u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[5]+0x77cu);
r[3]=r[0]*r[2];
r[12]=r[3]+0x800u;
r[3]=r[9]*r[1];
r[14]=(uint32_t)((int32_t)r[12]>>12);
r[12]=r[3]+0x800u;
r[3]=r[0]*r[2]+r[2];
r[0]=r[9]*r[1]+r[1];
W32(r[13]+0x24u,r[14]);
r[14]=(uint32_t)((int32_t)r[12]>>12);
r[12]=r[3]+0x800u;
r[3]=r[0]+0x800u;
W32(r[13]+0x28u,r[14]);
r[2]=(uint32_t)((int32_t)r[3]>>12);
r[14]=(uint32_t)((int32_t)r[12]>>12);
W32(r[13]+0x30u,r[2]);
r[0]=r[6];
r[2]=R8(r[4]+0x10u);
r[1]=r[13]+0x24u;
W32(r[13]+0x2cu,r[14]);
r[14]=0x6045cu;f_5f928(c);
r[2]=R32(r[5]+0x744u);
r[4]=R32(r[4]);
W32(r[10],r[2]);
r[12]=R32(r[13]+0x38u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_603f8;}
r[3]=R32(r[2]);
goto L_604a8;
L_6047c: r[9]=R32(r[5]+0x748u);
r[4]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[2]=R32(r[9]);
W32(r[3],r[2]);
W32(r[9],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[5]+0x744u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[4];
L_604a8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6047c;}
r[0]=R32(r[5]+0x744u);
W32(r[3],r[3]);
W32(r[0]+0x4u,r[0]);
L_604bc: r[14]=0x604c0u;f_af210(c);
r[1]=r[13];
r[14]=0x604c8u;f_d1cd4(c);
r[0]=r[6];
r[14]=0x604d0u;f_5fd00(c);
r[12]=r[8]+0x8900u;
r[0]=r[12]+0x78u;
r[14]=0x604dcu;f_5fde0(c);
r[2]=r[5]+0x780u;
r[0]=r[2]+0x8u;
r[4]=r[13]+0x14u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[8]+0x8900u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[4]=r[5]+0x7cu;
r[0]=r[4];
r[14]=0x60500u;f_cf6ec(c);
r[14]=0xc8u;
r[5]=~0x0u;
r[0]=r[4];
r[1]=r[13]+0x14u;
r[2]=r[13]+0x34u;
r[3]=r[14]-0xc7u;
W8(r[13]+0x37u,r[14]);
W8(r[13]+0x34u,r[5]);
W8(r[13]+0x35u,r[5]);
W8(r[13]+0x36u,r[5]);
r[14]=0x6052cu;f_cf808(c);
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x18u);
r[9]=r[1]+r[5];
r[0]=r[14]+0x1u;
W32(r[13]+0x14u,r[9]);
r[1]=r[2]+0x1u;
r[9]=0x7fu;
r[12]=r[3]+r[5];
W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x20u,r[1]);
r[0]=r[4];
r[1]=r[13]+0x14u;
r[2]=r[13]+0x34u;
r[3]=r[9]-0x7eu;
W32(r[13]+0x18u,r[12]);
W8(r[13]+0x37u,r[9]);
W8(r[13]+0x34u,r[5]);
W8(r[13]+0x35u,r[5]);
W8(r[13]+0x36u,r[5]);
r[14]=0x60584u;f_cf808(c);
r[3]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1cu);
r[12]=r[3]+r[5];
r[0]=r[14]+r[5];
W32(r[13]+0x14u,r[12]);
r[3]=r[1]+0x1u;
r[12]=0x32u;
r[9]=r[2]+0x1u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x20u,r[3]);
r[0]=r[4];
r[1]=r[13]+0x14u;
r[2]=r[13]+0x34u;
r[3]=r[12]-0x31u;
W32(r[13]+0x1cu,r[9]);
W8(r[13]+0x37u,r[12]);
W8(r[13]+0x34u,r[5]);
W8(r[13]+0x35u,r[5]);
W8(r[13]+0x36u,r[5]);
r[14]=0x605dcu;f_cf808(c);
r[14]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x20u);
r[0]=r[14]+r[5];
W32(r[13]+0x14u,r[0]);
r[9]=r[2]+r[5];
r[3]=r[1]+0x1u;
r[14]=r[12]+0x1u;
r[0]=r[4];
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x20u,r[14]);
r[14]=0x60614u;f_cf6d4(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_60620: r[4]=R32(r[3]+0x4u);
r[6]=r[8]+0x8700u;
r[6]=r[6]+0x98u;
r[0]=r[6];
r[1]=R8(r[4]+0x8u);
r[14]=0x60638u;f_5f8fc(c);
r[12]=R32(r[5]+0x770u);
r[3]=R32(r[12]);
goto L_6066c;
L_60644: r[9]=R32(r[5]+0x774u);
r[0]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[14]=R32(r[9]);
W32(r[3],r[14]);
W32(r[9],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[0];
L_6066c: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_60644;}
W32(r[3],r[3]);
W32(r[3]+0x4u,r[3]);
goto L_603d4;
}
void f_60388(CPU*c){o_60388(c);}
void f_609f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x54u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_60a90;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60c88;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60ce0;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60c5c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60b24;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60b78;}
r[12]=R32(r[13]+0x24u);
r[4]=0x0u;
W32(r[13]+0x50u,r[4]);
r[14]=r[12]+0x8700u;
r[0]=r[14]+0x9cu;
r[14]=0x60a44u;f_d517c(c);
L_60a44: r[0]=R32(r[13]+0x24u);
r[9]=R32(r[13]);
r[11]=r[0]+0x8700u;
r[1]=r[11]+0x4cu;
r[14]=R32(r[1]+0x24u);
r[3]=R32(r[14]);
L_60a5c: {uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60aac;}
r[4]=R32(r[1]+0x28u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[4]);
r[5]=R32(r[4]);
W32(r[3],r[5]);
W32(r[4],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[12];
goto L_60a5c;
L_60a90: r[5]=R32(r[13]+0x24u);
r[6]=0x0u;
W32(r[13]+0x50u,r[6]);
r[4]=r[5]+0x8700u;
r[0]=r[4]+0x9cu;
r[14]=0x60aa8u;f_d517c(c);
goto L_60a44;
L_60aac: r[14]=R32(r[1]+0x28u);
W32(r[3],r[3]);
W32(r[13]+0x30u,r[9]);
W32(r[3]+0x4u,r[14]);
r[6]=R32(r[14]);
W32(r[3],r[6]);
W32(r[14],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=R32(r[13]+0x24u);
r[9]=r[3]+0x1cu;
r[1]=r[9]+0x8000u;
r[2]=R32(r[1]+0x728u);
r[3]=R32(r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60bd4;}
r[0]=R32(r[1]+0x72cu);
r[14]=r[0];
L_60af8: r[10]=R32(r[0]);
r[12]=R32(r[3]);
{uint32_t t=r[3];W32(t+0,r[10]);W32(t+4,r[14]);}
W32(r[0],r[3]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[8]+0x4u,r[3]);}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60bd4;}
r[3]=r[12];
goto L_60af8;
L_60b24: r[10]=R32(r[13]+0x24u);
r[11]=R32(r[13]);
r[5]=0x5u;
r[8]=r[10]+0x8000u;
W32(r[13]+0x28u,r[11]);
r[0]=R32(r[8]+0x978u);
r[6]=R32(r[0]);
r[4]=R32(r[6]+0x50u);
W32(r[13]+0x50u,r[5]);
{uint32_t t=r[4];r[14]=0x60b4cu;calli(c,t);}
r[4]=R32(r[13]+0x24u);
r[12]=r[4]+0x8000u;
r[0]=R32(r[12]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x50u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x60b70u;calli(c,t);}}
r[14]=R32(r[13]+0x28u);
W32(r[13],r[14]);
L_60b78: r[6]=R32(r[13]+0x24u);
r[10]=R32(r[13]);
r[8]=0x3u;
r[5]=r[6]+0x8900u;
W32(r[13]+0x2cu,r[10]);
W32(r[13]+0x50u,r[8]);
r[0]=r[5]+0x20u;
r[14]=0x60b98u;f_d517c(c);
r[11]=R32(r[13]+0x24u);
r[10]=r[11]+0x8900u;
r[8]=r[10]+0x20u;
W32(r[13]+0x38u,r[8]);
L_60ba8: r[2]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x34u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60c20;}
r[2]=r[2]-0x50u;
r[3]=0x4u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x50u,r[3]);
r[0]=r[2];
r[14]=0x60bd0u;f_d517c(c);
goto L_60ba8;
L_60bd4: r[3]=r[9]+0x8000u;
W32(r[2],r[2]);
r[4]=R32(r[3]+0x72cu);
r[11]=R32(r[13]+0x24u);
r[0]=0x0u;
W32(r[2]+0x4u,r[4]);
r[5]=R32(r[4]);
W32(r[2],r[5]);
W32(r[4],r[2]);
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[2]);}
W32(r[13]+0x50u,r[0]);
r[0]=r[11]+0x10u;
r[14]=0x60c10u;f_af464(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x50u,r[9]);
r[14]=0x60c20u;h__Unwind_SjLj_Resume(c);return;
L_60c20: r[3]=R32(r[13]+0x24u);
r[9]=0x1u;
W32(r[13]+0x50u,r[9]);
r[2]=r[3]+0x8700u;
r[0]=r[2]+0x98u;
r[14]=0x60c38u;f_c9828(c);
r[8]=R32(r[13]+0x24u);
r[10]=0x0u;
W32(r[13]+0x50u,r[10]);
r[6]=r[8]+0x8700u;
r[0]=r[6]+0x9cu;
r[14]=0x60c50u;f_d517c(c);
r[5]=R32(r[13]+0x2cu);
W32(r[13],r[5]);
goto L_60a44;
L_60c5c: r[3]=R32(r[13]+0x24u);
r[0]=r[3]+0x8000u;
r[0]=R32(r[0]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60b78;}
r[9]=R32(r[0]);
r[1]=0x0u;
r[2]=R32(r[9]);
W32(r[13]+0x50u,r[1]);
{uint32_t t=r[2];r[14]=0x60c84u;calli(c,t);}
goto L_60b78;
L_60c88: r[2]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]);
r[3]=r[2]+0x8900u;
r[11]=r[3]+0x20u;
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x3cu,r[11]);
if(Z){goto L_60cd8;}
L_60cac: r[5]=R32(r[13]+0x3cu);
r[4]=0x0u;
W32(r[13]+0x50u,r[4]);
r[12]=r[5]-0x50u;
r[0]=r[12];
W32(r[13]+0x3cu,r[12]);
r[14]=0x60cc8u;f_d517c(c);
r[14]=R32(r[13]+0x3cu);
r[9]=R32(r[13]+0x34u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_60cac;}
L_60cd8: r[6]=R32(r[13]+0x44u);
W32(r[13],r[6]);
L_60ce0: r[1]=R32(r[13]+0x24u);
r[12]=R32(r[13]);
r[14]=0x2u;
r[9]=r[1]+0x8700u;
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x50u,r[14]);
r[0]=r[9]+0x98u;
r[14]=0x60d00u;f_c9828(c);
r[11]=R32(r[13]+0x24u);
r[0]=0x0u;
W32(r[13]+0x50u,r[0]);
r[10]=r[11]+0x8700u;
r[0]=r[10]+0x9cu;
r[14]=0x60d18u;f_d517c(c);
r[8]=R32(r[13]+0x40u);
W32(r[13],r[8]);
goto L_60a44;
}
void f_60d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_60d40;
L_60680: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x80u;
W32(r[13]+0x24u,r[0]);
r[0]=0xf749cu;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x1cu,r[2]);
r[1]=0x609f0u;
r[2]=0xf656cu;
W32(r[13]+0x18u,r[3]);
r[3]=R32(r[0]);
r[0]=r[13]+0x4cu;
W32(r[13]+0x68u,r[2]);
W32(r[13]+0x64u,r[3]);
W32(r[13]+0x70u,r[1]);
W32(r[13]+0x6cu,r[7]);
W32(r[13]+0x74u,r[13]);
r[14]=0x606d0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x24u);
r[12]=0xf8de0u;
r[1]=0x0u;
r[2]=r[0];
r[3]=r[2]+0x8000u;
r[14]=r[12]+0x58u;
r[9]=r[12]+0x88u;
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x8u,r[1]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[14]);
W32(r[0]+0x10u,r[9]);
r[0]=r[0]+0x1cu;
W32(r[3]+0x748u,r[0]);
r[3]=r[0];
W32(r[0]+0x4u,r[1]);
W32(r[2]+0x1cu,r[1]);
goto L_6072c;
L_60718: r[12]=0x6c1u;
r[14]=r[3]-0x14u;
W32(r[3]+0x4u,r[14]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60768;}
L_6072c: r[2]=0x6c2u;
r[3]=r[3]+0x14u;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x14u,r[3]);
if(Z){goto L_60768;}
L_60744: r[9]=0x0u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
W32(r[3],r[9]);
if(!Z){goto L_60718;}
r[3]=r[3]+0x14u;
r[1]=r[1]+0x1u;
W32(r[3]-0x14u,r[3]);
goto L_60744;
L_60768: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_60790;}
{uint32_t t=r[3];r[0]=R32(t+0);r[9]=R32(t+4);}
r[1]=0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[9]);}
W32(r[9],r[0]);
W32(r[3]+0x4u,r[1]);
W32(r[3],r[1]);
L_60790: r[0]=R32(r[13]+0x24u);
r[12]=0x874cu;
W32(r[3]+0x4u,r[3]);
r[14]=r[0]+0x8000u;
W32(r[3],r[3]);
W32(r[14]+0x744u,r[3]);
r[3]=r[0]+r[12];
W32(r[14]+0x774u,r[3]);
r[9]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x24u);
r[2]=r[3]+0xcu;
r[0]=0x0u;
r[1]=r[3]+0x18u;
W32(r[3]+0x4u,r[0]);
W32(r[9]+r[12],r[2]);
W32(r[2]+0x4u,r[3]);
W32(r[3]+0xcu,r[1]);
W32(r[3]+0x18u,r[0]);
r[3]=R32(r[14]+r[12]);
W32(r[1]+0x4u,r[2]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[0];}
if(Z){goto L_6080c;}
r[2]=R32(r[3]);
r[1]=R32(r[3]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[1]);}
W32(r[1],r[2]);
W32(r[3]+0x4u,r[0]);
W32(r[3],r[0]);
r[0]=r[3];
L_6080c: r[14]=R32(r[13]+0x24u);
W32(r[3],r[0]);
W32(r[3]+0x4u,r[0]);
r[0]=r[14]+0x8000u;
r[9]=R32(r[13]+0x24u);
W32(r[0]+0x770u,r[3]);
r[3]=R32(r[13]+0x24u);
r[12]=0x0u;
r[1]=r[9]+0x8800u;
W32(r[0]+0x788u,r[12]);
W32(r[0]+0x78cu,r[12]);
W32(r[0]+0x790u,r[12]);
W32(r[0]+0x794u,r[12]);
W32(r[0]+0x798u,r[12]);
W32(r[0]+0x79cu,r[12]);
r[2]=r[1]+0x80u;
W32(r[0]+0x880u,r[12]);
W32(r[0]+0x8d0u,r[12]);
W32(r[0]+0x920u,r[12]);
W32(r[0]+0x970u,r[12]);
W32(r[0]+0x974u,r[12]);
r[14]=0x7u;
r[9]=r[3]+0x8900u;
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x50u,r[14]);
r[0]=r[9]+0x78u;
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0xe8u);
r[14]=0x60884u;f_60030(c);
r[3]=R32(r[13]+0xe0u);
r[9]=R32(r[13]+0x18u);
r[14]=R32(r[3]);
r[1]=R32(r[9]);
r[0]=(r[14]<<12);
r[14]=0x6089cu;h___divsi3(c);
r[2]=R32(r[13]+0xe0u);
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x18u);
W32(r[1]+0x780u,r[0]);
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[2]+0x4u);
r[1]=R32(r[12]+0x4u);
r[0]=(r[0]<<12);
r[14]=0x608c0u;h___divsi3(c);
r[3]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x14u);
r[12]=0x6u;
r[9]=(r[14]<<5);
W32(r[2]+0x778u,r[9]);
W32(r[3]+0x784u,r[0]);
r[3]=R32(r[13]+0x24u);
r[1]=(r[0]<<5);
W32(r[2]+0x77cu,r[1]);
r[0]=r[3]+0x8700u;
W32(r[13]+0x50u,r[12]);
r[0]=r[0]+0x98u;
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1cu);
r[3]=R32(r[13]+0xe0u);
r[14]=0x60904u;f_5f960(c);
r[2]=R32(r[13]+0x14u);
r[12]=R32(r[2]+0x774u);
r[0]=R32(r[2]+0x770u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6094c;}
r[14]=R32(r[3]);
r[12]=R32(r[3]+0x4u);
r[9]=0x0u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[12]);}
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[0]+0x4u);
W32(r[12],r[14]);
W8(r[3]+0x8u,r[9]);
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);}
W32(r[1],r[3]);
W32(r[0]+0x4u,r[3]);
L_6094c: r[2]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0xe4u);
r[1]=R32(r[13]+0xe0u);
r[9]=R32(r[2]);
r[3]=R32(r[0]+0x4u);
W32(r[13]+0x48u,r[9]);
r[14]=r[9]+(r[9]>>31);
r[9]=R32(r[1]+0x4u);
r[12]=(uint32_t)((int32_t)r[14]>>1);
W32(r[13]+0xcu,r[12]);
r[14]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[14]+0x4u);
r[0]=r[9]*r[3]+r[2];
r[14]=0x60988u;h___divsi3(c);
r[9]=R32(r[13]+0xe4u);
r[1]=R32(r[13]+0xe0u);
r[12]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[14]=R32(r[1]);
r[1]=R32(r[13]+0x48u);
W32(r[13]+0x8u,r[0]);
r[0]=r[12]+0x8000u;
W32(r[13]+0x4u,r[0]);
r[0]=r[14]*r[3]+r[2];
r[14]=0x609b8u;h___divsi3(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[12]=R32(r[2]+0x788u);
r[14]=R32(r[2]+0x78cu);
r[1]=r[9]+r[14];
W32(r[2]+0x794u,r[1]);
r[0]=r[0]+r[12];
W32(r[2]+0x790u,r[0]);
r[0]=r[13]+0x4cu;
r[14]=0x609dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_60d40: goto L_60680;
}
void f_60d44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_60d48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_60d4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_60d50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_60d54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60d5c;
L_60d5c: r[0]=r[0]+0x8000u;
r[9]=R32(r[0]+0x780u);
W32(r[1],r[9]);
r[3]=R32(r[0]+0x784u);
W32(r[2],r[3]);
return;
}
void f_60d5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x8000u;
r[9]=R32(r[0]+0x780u);
W32(r[1],r[9]);
r[3]=R32(r[0]+0x784u);
W32(r[2],r[3]);
return;
}
void f_60d74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_60d7c;
L_60d7c: r[0]=0xef5e0u;
return;
}
void f_60d7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xef5e0u;
return;
}
void f_60d88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_60d90;
L_60d90: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[14]=0x60da4u;f_5fe1c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60d90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[14]=0x60da4u;f_5fe1c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60da8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60db0;
L_60db0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=0x60dc8u;f_5fd8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60db0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=0x60dc8u;f_5fd8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60dcc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60dd4;
L_60dd4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(uint8_t)r[2];
r[14]=0x60df0u;f_5fdb4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60dd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(uint8_t)r[2];
r[14]=0x60df0u;f_5fdb4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60df4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60dfc;
L_60dfc: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=0x60e14u;f_5fe58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60dfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8900u;
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=0x60e14u;f_5fe58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60e18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60e20;
L_60e20: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60e58u;f_60034(c);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60e58u;f_60034(c);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60e68;
L_60e68: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60ea4u;f_5fe30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60e68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60ea4u;f_5fe30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60eb0;
L_60eb0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[9]=R32(r[12]+0x780u);
r[14]=R32(r[12]+0x784u);
r[12]=R32(r[13]+0xcu);
r[0]=r[0]+0x78u;
r[2]=r[9]*r[2];
r[9]=r[14]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13],r[12]);
r[14]=0x60ef4u;f_5fd58(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60eb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[9]=R32(r[12]+0x780u);
r[14]=R32(r[12]+0x784u);
r[12]=R32(r[13]+0xcu);
r[0]=r[0]+0x78u;
r[2]=r[9]*r[2];
r[9]=r[14]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13],r[12]);
r[14]=0x60ef4u;f_5fd58(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60efc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60f04;
L_60f04: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60f3cu;f_5fd38(c);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60f04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[14]=R32(r[9]+0x780u);
r[12]=R32(r[9]+0x784u);
r[0]=r[0]+0x78u;
r[2]=r[14]*r[2];
r[9]=r[12]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
r[14]=0x60f3cu;f_5fd38(c);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60f44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_60f4c;
L_60f4c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[9]=R32(r[12]+0x780u);
r[14]=R32(r[12]+0x784u);
r[12]=R32(r[13]+0xcu);
r[0]=r[0]+0x78u;
r[2]=r[9]*r[2];
r[9]=r[14]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13],r[12]);
r[14]=0x60f90u;f_60110(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60f4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=r[0]+0x8000u;
r[0]=r[0]+0x8900u;
r[9]=R32(r[12]+0x780u);
r[14]=R32(r[12]+0x784u);
r[12]=R32(r[13]+0xcu);
r[0]=r[0]+0x78u;
r[2]=r[9]*r[2];
r[9]=r[14]*r[3];
r[2]=r[2]+0x800u;
r[3]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13],r[12]);
r[14]=0x60f90u;f_60110(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_60f98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_60fa0;
L_60fa0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[1]=0xf6552u;
r[3]=0x61374u;
W32(r[13]+0x64u,r[7]);
r[9]=R32(r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x60fe4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xf8de0u;
r[3]=0x9u;
r[9]=r[0]+0x8000u;
r[2]=r[14]+0x58u;
r[12]=r[14]+0x88u;
W32(r[0],r[14]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[12]);
r[0]=R32(r[9]+0x978u);
r[1]=R32(r[0]);
r[2]=R32(r[1]+0x50u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x6101cu;calli(c,t);}
r[14]=R32(r[13]+0x10u);
r[12]=r[14]+0x8000u;
r[0]=R32(r[12]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61044;}
r[1]=R32(r[0]);
r[3]=0xau;
r[2]=R32(r[1]);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x61044u;calli(c,t);}
L_61044: r[0]=R32(r[13]+0x10u);
r[12]=0x3u;
W32(r[13]+0x48u,r[12]);
r[9]=r[0]+0x8900u;
r[0]=r[9]+0x20u;
r[14]=0x6105cu;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[12]=r[1]+0x8800u;
r[9]=r[12]+0x80u;
r[14]=r[9]+0xa0u;
r[2]=r[14]-0x50u;
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61088u;f_d517c(c);
r[2]=0x2u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61224;}
{uint32_t x=r[2],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61148;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6112c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61110;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_610f4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_610d8;}
r[0]=R32(r[13]+0x2cu);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[3]=r[0]-0x50u;
W32(r[13]+0x2cu,r[3]);
r[0]=r[3];
r[14]=0x610d8u;f_d517c(c);
L_610d8: r[12]=R32(r[13]+0x2cu);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[14]=r[12]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x610f4u;f_d517c(c);
L_610f4: r[2]=R32(r[13]+0x2cu);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[1]=r[2]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=r[1];
r[14]=0x61110u;f_d517c(c);
L_61110: r[9]=R32(r[13]+0x2cu);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[14]=r[9]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x6112cu;f_d517c(c);
L_6112c: r[3]=R32(r[13]+0x2cu);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[1]=r[3]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x61148u;f_d517c(c);
L_61148: r[0]=R32(r[13]+0x2cu);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[2]=r[0]-0x50u;
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61164u;f_d517c(c);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61234;}
L_61174: r[14]=r[1]-0x50u;
r[12]=0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x48u,r[12]);
r[0]=r[1]-0x50u;
r[14]=0x6118cu;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[0]=r[9]-0x50u;
r[14]=0x611a0u;f_d517c(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[0]=r[1]-0xa0u;
r[14]=0x611b4u;f_d517c(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[0]=r[2]-0xf0u;
r[14]=0x611c8u;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[0]=r[9]-0x140u;
r[14]=0x611dcu;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x4u;
W32(r[13]+0x48u,r[1]);
r[0]=r[12]-0x190u;
r[14]=0x611f0u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[0]=r[3]-0x1e0u;
r[14]=0x61204u;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[9]=0x4u;
r[0]=r[12]-0x230u;
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x48u,r[9]);
r[0]=r[14]-0x230u;
r[14]=0x61224u;f_d517c(c);
L_61224: r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61174;}
L_61234: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[13]+0x48u,r[2]);
r[12]=r[14]+0x8700u;
r[0]=r[12]+0x98u;
r[14]=0x6124cu;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[9]=0xbu;
W32(r[13]+0x48u,r[9]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61264u;f_d517c(c);
r[9]=R32(r[13]+0x10u);
r[3]=r[9]+0x8700u;
r[0]=r[3]+0x4cu;
r[2]=R32(r[0]+0x24u);
r[3]=R32(r[2]);
goto L_612a8;
L_6127c: r[14]=R32(r[0]+0x28u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x24u);
r[3]=r[12];
L_612a8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6127c;}
r[9]=R32(r[0]+0x28u);
{uint32_t t=r[3];W32(t+0,r[3]);W32(t+4,r[9]);}
r[12]=R32(r[9]);
W32(r[3],r[12]);
r[12]=R32(r[13]+0x10u);
W32(r[9],r[3]);
r[0]=R32(r[3]);
r[14]=r[12]+0x1cu;
r[1]=r[14]+0x8000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[0]=R32(r[1]+0x728u);
r[2]=R32(r[0]);
goto L_61314;
L_612e8: r[3]=r[14]+0x8000u;
r[9]=R32(r[2]);
r[12]=R32(r[3]+0x72cu);
W32(r[2]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[2],r[1]);
W32(r[12],r[2]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[2]=r[9];
L_61314: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_612e8;}
r[3]=r[14]+0x8000u;
W32(r[0],r[0]);
r[12]=R32(r[3]+0x72cu);
r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[0]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[0],r[1]);
W32(r[12],r[0]);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
r[0]=r[2]+0x10u;
W32(r[13]+0x48u,r[14]);
r[14]=0x61358u;f_af464(c);
r[0]=r[13]+0x44u;
r[14]=0x61360u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_60fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[1]=0xf6552u;
r[3]=0x61374u;
W32(r[13]+0x64u,r[7]);
r[9]=R32(r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x60fe4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xf8de0u;
r[3]=0x9u;
r[9]=r[0]+0x8000u;
r[2]=r[14]+0x58u;
r[12]=r[14]+0x88u;
W32(r[0],r[14]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[12]);
r[0]=R32(r[9]+0x978u);
r[1]=R32(r[0]);
r[2]=R32(r[1]+0x50u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x6101cu;calli(c,t);}
r[14]=R32(r[13]+0x10u);
r[12]=r[14]+0x8000u;
r[0]=R32(r[12]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61044;}
r[1]=R32(r[0]);
r[3]=0xau;
r[2]=R32(r[1]);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x61044u;calli(c,t);}
L_61044: r[0]=R32(r[13]+0x10u);
r[12]=0x3u;
W32(r[13]+0x48u,r[12]);
r[9]=r[0]+0x8900u;
r[0]=r[9]+0x20u;
r[14]=0x6105cu;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[12]=r[1]+0x8800u;
r[9]=r[12]+0x80u;
r[14]=r[9]+0xa0u;
r[2]=r[14]-0x50u;
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61088u;f_d517c(c);
r[2]=0x2u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61224;}
{uint32_t x=r[2],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61148;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6112c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61110;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_610f4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_610d8;}
r[0]=R32(r[13]+0x2cu);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[3]=r[0]-0x50u;
W32(r[13]+0x2cu,r[3]);
r[0]=r[3];
r[14]=0x610d8u;f_d517c(c);
L_610d8: r[12]=R32(r[13]+0x2cu);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[14]=r[12]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x610f4u;f_d517c(c);
L_610f4: r[2]=R32(r[13]+0x2cu);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[1]=r[2]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=r[1];
r[14]=0x61110u;f_d517c(c);
L_61110: r[9]=R32(r[13]+0x2cu);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[14]=r[9]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x6112cu;f_d517c(c);
L_6112c: r[3]=R32(r[13]+0x2cu);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[1]=r[3]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x61148u;f_d517c(c);
L_61148: r[0]=R32(r[13]+0x2cu);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[2]=r[0]-0x50u;
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61164u;f_d517c(c);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61234;}
L_61174: r[14]=r[1]-0x50u;
r[12]=0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x48u,r[12]);
r[0]=r[1]-0x50u;
r[14]=0x6118cu;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[0]=r[9]-0x50u;
r[14]=0x611a0u;f_d517c(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[0]=r[1]-0xa0u;
r[14]=0x611b4u;f_d517c(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[0]=r[2]-0xf0u;
r[14]=0x611c8u;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[0]=r[9]-0x140u;
r[14]=0x611dcu;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x4u;
W32(r[13]+0x48u,r[1]);
r[0]=r[12]-0x190u;
r[14]=0x611f0u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[0]=r[3]-0x1e0u;
r[14]=0x61204u;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[9]=0x4u;
r[0]=r[12]-0x230u;
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x48u,r[9]);
r[0]=r[14]-0x230u;
r[14]=0x61224u;f_d517c(c);
L_61224: r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61174;}
L_61234: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[13]+0x48u,r[2]);
r[12]=r[14]+0x8700u;
r[0]=r[12]+0x98u;
r[14]=0x6124cu;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[9]=0xbu;
W32(r[13]+0x48u,r[9]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61264u;f_d517c(c);
r[9]=R32(r[13]+0x10u);
r[3]=r[9]+0x8700u;
r[0]=r[3]+0x4cu;
r[2]=R32(r[0]+0x24u);
r[3]=R32(r[2]);
goto L_612a8;
L_6127c: r[14]=R32(r[0]+0x28u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x24u);
r[3]=r[12];
L_612a8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6127c;}
r[9]=R32(r[0]+0x28u);
{uint32_t t=r[3];W32(t+0,r[3]);W32(t+4,r[9]);}
r[12]=R32(r[9]);
W32(r[3],r[12]);
r[12]=R32(r[13]+0x10u);
W32(r[9],r[3]);
r[0]=R32(r[3]);
r[14]=r[12]+0x1cu;
r[1]=r[14]+0x8000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[0]=R32(r[1]+0x728u);
r[2]=R32(r[0]);
goto L_61314;
L_612e8: r[3]=r[14]+0x8000u;
r[9]=R32(r[2]);
r[12]=R32(r[3]+0x72cu);
W32(r[2]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[2],r[1]);
W32(r[12],r[2]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[2]=r[9];
L_61314: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_612e8;}
r[3]=r[14]+0x8000u;
W32(r[0],r[0]);
r[12]=R32(r[3]+0x72cu);
r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[0]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[0],r[1]);
W32(r[12],r[0]);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
r[0]=r[2]+0x10u;
W32(r[13]+0x48u,r[14]);
r[14]=0x61358u;f_af464(c);
r[0]=r[13]+0x44u;
r[14]=0x61360u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_61374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x48u);
r[4]=R32(r[13]+0x4cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_61658;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61438;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6148c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_613d0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6170c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61674;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_616c8;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_614d0;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_614f8;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_613e8;}
L_613d0: r[6]=R32(r[13]+0x10u);
r[8]=0x0u;
W32(r[13]+0x48u,r[8]);
r[5]=r[6]+0x8700u;
r[0]=r[5]+0x9cu;
r[14]=0x613e8u;f_d517c(c);
L_613e8: r[11]=R32(r[13]+0x10u);
r[14]=R32(r[13]);
r[10]=r[11]+0x8700u;
r[1]=r[10]+0x4cu;
r[2]=R32(r[1]+0x24u);
r[3]=R32(r[2]);
L_61400: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6155c;}
r[2]=R32(r[1]+0x28u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[4]=R32(r[2]);
W32(r[3],r[4]);
W32(r[2],r[3]);
r[0]=R32(r[3]);
r[2]=R32(r[1]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[3]=r[12];
goto L_61400;
L_61438: r[8]=R32(r[13]+0x10u);
r[10]=R32(r[13]);
r[6]=r[8]+0x8800u;
r[5]=r[6]+0x80u;
r[4]=r[5]+0xa0u;
W32(r[13]+0x38u,r[10]);
W32(r[13]+0x3cu,r[5]);
W32(r[13]+0x30u,r[4]);
L_61458: r[11]=R32(r[13]+0x30u);
r[1]=0x0u;
W32(r[13]+0x48u,r[1]);
r[3]=r[11]-0x50u;
W32(r[13]+0x30u,r[3]);
r[0]=R32(r[13]+0x30u);
r[14]=0x61474u;f_d517c(c);
r[2]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x3cu);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61458;}
r[9]=R32(r[13]+0x38u);
W32(r[13],r[9]);
L_6148c: r[5]=R32(r[13]+0x10u);
r[8]=R32(r[13]);
r[6]=0x2u;
r[4]=r[5]+0x8700u;
W32(r[13]+0x34u,r[8]);
W32(r[13]+0x48u,r[6]);
r[0]=r[4]+0x98u;
r[14]=0x614acu;f_c9828(c);
r[9]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[13]+0x48u,r[0]);
r[11]=r[9]+0x8700u;
r[0]=r[11]+0x9cu;
r[14]=0x614c4u;f_d517c(c);
r[3]=R32(r[13]+0x34u);
W32(r[13],r[3]);
goto L_613e8;
L_614d0: r[5]=R32(r[13]+0x10u);
r[4]=r[5]+0x8000u;
r[0]=R32(r[4]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_614f8;}
r[10]=R32(r[0]);
r[8]=0x0u;
r[6]=R32(r[10]);
W32(r[13]+0x48u,r[8]);
{uint32_t t=r[6];r[14]=0x614f8u;calli(c,t);}
L_614f8: r[9]=R32(r[13]+0x10u);
r[4]=R32(r[13]);
r[0]=0x7u;
r[11]=r[9]+0x8900u;
W32(r[13]+0x48u,r[0]);
W32(r[13]+0x18u,r[4]);
r[0]=r[11]+0x20u;
r[14]=0x61518u;f_d517c(c);
r[6]=R32(r[13]+0x10u);
r[5]=r[6]+0x8800u;
r[0]=r[5]+0x80u;
r[4]=r[0]+0xa0u;
W32(r[13]+0x1cu,r[4]);
W32(r[13]+0xcu,r[0]);
L_61530: r[3]=R32(r[13]+0x1cu);
r[8]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_615d0;}
r[12]=r[3]-0x50u;
W32(r[13]+0x1cu,r[12]);
r[10]=0x8u;
W32(r[13]+0x48u,r[10]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x61558u;f_d517c(c);
goto L_61530;
L_6155c: r[8]=R32(r[1]+0x28u);
r[5]=R32(r[13]+0x10u);
W32(r[3],r[3]);
W32(r[13]+0x14u,r[14]);
r[1]=R32(r[8]);
r[12]=r[5]+0x1cu;
r[14]=r[12]+0x8000u;
W32(r[3],r[1]);
W32(r[8],r[3]);
r[1]=R32(r[14]+0x728u);
r[6]=R32(r[3]);
W32(r[3]+0x4u,r[8]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x4u,r[3]);}
r[3]=R32(r[1]);
L_61598: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6160c;}
r[6]=r[12]+0x8000u;
r[10]=R32(r[3]);
r[4]=R32(r[6]+0x72cu);
W32(r[3]+0x4u,r[4]);
r[5]=R32(r[4]);
W32(r[3],r[5]);
W32(r[4],r[3]);
r[11]=R32(r[3]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[11]+0x4u,r[3]);}
r[3]=r[10];
goto L_61598;
L_615d0: r[12]=R32(r[13]+0x10u);
r[14]=0x5u;
W32(r[13]+0x48u,r[14]);
r[10]=r[12]+0x8700u;
r[0]=r[10]+0x98u;
r[14]=0x615e8u;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[11]=0x0u;
W32(r[13]+0x48u,r[11]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61600u;f_d517c(c);
r[2]=R32(r[13]+0x18u);
W32(r[13],r[2]);
goto L_613e8;
L_6160c: r[10]=r[12]+0x8000u;
W32(r[1],r[1]);
r[0]=R32(r[10]+0x72cu);
r[3]=R32(r[13]+0x10u);
r[2]=0x0u;
W32(r[1]+0x4u,r[0]);
r[9]=R32(r[0]);
r[8]=~0x0u;
W32(r[1],r[9]);
W32(r[0],r[1]);
r[14]=R32(r[1]);
r[0]=r[3]+0x10u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[1]);}
W32(r[13]+0x48u,r[2]);
r[14]=0x6164cu;f_af464(c);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x48u,r[8]);
r[14]=0x61658u;h__Unwind_SjLj_Resume(c);return;
L_61658: r[2]=R32(r[13]+0x10u);
r[1]=0x0u;
W32(r[13]+0x48u,r[1]);
r[10]=r[2]+0x8700u;
r[0]=r[10]+0x9cu;
r[14]=0x61670u;f_d517c(c);
goto L_613e8;
L_61674: r[10]=R32(r[13]+0x10u);
r[12]=R32(r[13]);
r[8]=r[10]+0x8800u;
r[6]=r[8]+0x80u;
r[5]=r[6]+0xa0u;
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x40u,r[6]);
W32(r[13]+0x20u,r[5]);
L_61694: r[11]=R32(r[13]+0x20u);
r[3]=0x0u;
W32(r[13]+0x48u,r[3]);
r[1]=r[11]-0x50u;
W32(r[13]+0x20u,r[1]);
r[0]=R32(r[13]+0x20u);
r[14]=0x616b0u;f_d517c(c);
r[2]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x40u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61694;}
r[9]=R32(r[13]+0x28u);
W32(r[13],r[9]);
L_616c8: r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]);
r[3]=0x6u;
r[14]=r[2]+0x8700u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x48u,r[3]);
r[0]=r[14]+0x98u;
r[14]=0x616e8u;f_c9828(c);
r[6]=R32(r[13]+0x10u);
r[8]=0x0u;
W32(r[13]+0x48u,r[8]);
r[5]=r[6]+0x8700u;
r[0]=r[5]+0x9cu;
r[14]=0x61700u;f_d517c(c);
r[4]=R32(r[13]+0x24u);
W32(r[13],r[4]);
goto L_613e8;
L_6170c: r[9]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[13]+0x48u,r[0]);
r[11]=r[9]+0x8700u;
r[0]=r[11]+0x9cu;
r[14]=0x61724u;f_d517c(c);
goto L_613e8;
}
void f_6173c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_61744;
L_61744: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[1]=0xf657eu;
r[3]=0x61b34u;
W32(r[13]+0x64u,r[7]);
r[9]=R32(r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x61788u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xf8de0u;
r[3]=0x9u;
r[9]=r[0]+0x8000u;
r[2]=r[14]+0x58u;
r[12]=r[14]+0x88u;
W32(r[0],r[14]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[12]);
r[0]=R32(r[9]+0x978u);
r[1]=R32(r[0]);
r[2]=R32(r[1]+0x50u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x617c0u;calli(c,t);}
r[14]=R32(r[13]+0x10u);
r[12]=r[14]+0x8000u;
r[0]=R32(r[12]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_617e8;}
r[1]=R32(r[0]);
r[3]=0xau;
r[2]=R32(r[1]);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x617e8u;calli(c,t);}
L_617e8: r[0]=R32(r[13]+0x10u);
r[12]=0x3u;
W32(r[13]+0x48u,r[12]);
r[9]=r[0]+0x8900u;
r[0]=r[9]+0x20u;
r[14]=0x61800u;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[3]=r[1]+0x8800u;
r[12]=r[3]+0x80u;
r[14]=r[12]+0xa0u;
r[2]=r[14]-0x50u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x6182cu;f_d517c(c);
r[2]=0x2u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_619c8;}
{uint32_t x=r[2],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618ec;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618d0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618b4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61898;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6187c;}
r[0]=R32(r[13]+0x2cu);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[9]=r[0]-0x50u;
W32(r[13]+0x2cu,r[9]);
r[0]=r[9];
r[14]=0x6187cu;f_d517c(c);
L_6187c: r[3]=R32(r[13]+0x2cu);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[14]=r[3]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x61898u;f_d517c(c);
L_61898: r[2]=R32(r[13]+0x2cu);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[1]=r[2]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=r[1];
r[14]=0x618b4u;f_d517c(c);
L_618b4: r[12]=R32(r[13]+0x2cu);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[14]=r[12]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x618d0u;f_d517c(c);
L_618d0: r[9]=R32(r[13]+0x2cu);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[1]=r[9]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x618ecu;f_d517c(c);
L_618ec: r[0]=R32(r[13]+0x2cu);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[2]=r[0]-0x50u;
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61908u;f_d517c(c);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_619d8;}
L_61918: r[14]=r[1]-0x50u;
r[12]=0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x48u,r[12]);
r[0]=r[1]-0x50u;
r[14]=0x61930u;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[0]=r[12]-0x50u;
r[14]=0x61944u;f_d517c(c);
r[1]=R32(r[13]+0x4u);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[0]=r[1]-0xa0u;
r[14]=0x61958u;f_d517c(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[0]=r[2]-0xf0u;
r[14]=0x6196cu;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[0]=r[12]-0x140u;
r[14]=0x61980u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[1]=0x4u;
W32(r[13]+0x48u,r[1]);
r[0]=r[3]-0x190u;
r[14]=0x61994u;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[0]=r[9]-0x1e0u;
r[14]=0x619a8u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[12]=0x4u;
r[0]=r[3]-0x230u;
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x48u,r[12]);
r[0]=r[14]-0x230u;
r[14]=0x619c8u;f_d517c(c);
L_619c8: r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61918;}
L_619d8: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[13]+0x48u,r[2]);
r[12]=r[14]+0x8700u;
r[0]=r[12]+0x98u;
r[14]=0x619f0u;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[9]=0xbu;
W32(r[13]+0x48u,r[9]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61a08u;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[3]=r[1]+0x8700u;
r[0]=r[3]+0x4cu;
r[2]=R32(r[0]+0x24u);
r[3]=R32(r[2]);
goto L_61a4c;
L_61a20: r[2]=R32(r[0]+0x28u);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[14]=R32(r[2]);
W32(r[3],r[14]);
W32(r[2],r[3]);
r[12]=R32(r[3]);
r[2]=R32(r[0]+0x24u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[3]=r[9];
L_61a4c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61a20;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_61a88;}
r[9]=R32(r[0]+0x28u);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_61a88: r[3]=R32(r[13]+0x10u);
r[14]=r[3]+0x1cu;
r[1]=r[14]+0x8000u;
r[0]=R32(r[1]+0x728u);
r[2]=R32(r[0]);
goto L_61acc;
L_61aa0: r[9]=r[14]+0x8000u;
r[12]=R32(r[2]);
r[3]=R32(r[9]+0x72cu);
W32(r[2]+0x4u,r[3]);
r[1]=R32(r[3]);
W32(r[2],r[1]);
W32(r[3],r[2]);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[2]);}
r[2]=r[12];
L_61acc: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61aa0;}
r[9]=r[14]+0x8000u;
W32(r[0],r[0]);
r[3]=R32(r[9]+0x72cu);
r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[0]+0x4u,r[3]);
r[1]=R32(r[3]);
W32(r[0],r[1]);
W32(r[3],r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[0]);}
r[0]=r[2]+0x10u;
W32(r[13]+0x48u,r[14]);
r[14]=0x61b10u;f_af464(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x61b18u;h__ZdlPv(c);
r[0]=r[13]+0x44u;
r[14]=0x61b20u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_61744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[1]=0xf657eu;
r[3]=0x61b34u;
W32(r[13]+0x64u,r[7]);
r[9]=R32(r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x61788u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xf8de0u;
r[3]=0x9u;
r[9]=r[0]+0x8000u;
r[2]=r[14]+0x58u;
r[12]=r[14]+0x88u;
W32(r[0],r[14]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[12]);
r[0]=R32(r[9]+0x978u);
r[1]=R32(r[0]);
r[2]=R32(r[1]+0x50u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x617c0u;calli(c,t);}
r[14]=R32(r[13]+0x10u);
r[12]=r[14]+0x8000u;
r[0]=R32(r[12]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_617e8;}
r[1]=R32(r[0]);
r[3]=0xau;
r[2]=R32(r[1]);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[2];r[14]=0x617e8u;calli(c,t);}
L_617e8: r[0]=R32(r[13]+0x10u);
r[12]=0x3u;
W32(r[13]+0x48u,r[12]);
r[9]=r[0]+0x8900u;
r[0]=r[9]+0x20u;
r[14]=0x61800u;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[3]=r[1]+0x8800u;
r[12]=r[3]+0x80u;
r[14]=r[12]+0xa0u;
r[2]=r[14]-0x50u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x6182cu;f_d517c(c);
r[2]=0x2u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_619c8;}
{uint32_t x=r[2],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618ec;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618d0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_618b4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61898;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6187c;}
r[0]=R32(r[13]+0x2cu);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[9]=r[0]-0x50u;
W32(r[13]+0x2cu,r[9]);
r[0]=r[9];
r[14]=0x6187cu;f_d517c(c);
L_6187c: r[3]=R32(r[13]+0x2cu);
r[12]=0x4u;
W32(r[13]+0x48u,r[12]);
r[14]=r[3]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x61898u;f_d517c(c);
L_61898: r[2]=R32(r[13]+0x2cu);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[1]=r[2]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=r[1];
r[14]=0x618b4u;f_d517c(c);
L_618b4: r[12]=R32(r[13]+0x2cu);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[14]=r[12]-0x50u;
W32(r[13]+0x2cu,r[14]);
r[0]=r[14];
r[14]=0x618d0u;f_d517c(c);
L_618d0: r[9]=R32(r[13]+0x2cu);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[1]=r[9]-0x50u;
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x618ecu;f_d517c(c);
L_618ec: r[0]=R32(r[13]+0x2cu);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[2]=r[0]-0x50u;
W32(r[13]+0x2cu,r[2]);
r[0]=r[2];
r[14]=0x61908u;f_d517c(c);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_619d8;}
L_61918: r[14]=r[1]-0x50u;
r[12]=0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x48u,r[12]);
r[0]=r[1]-0x50u;
r[14]=0x61930u;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[3]=0x4u;
W32(r[13]+0x48u,r[3]);
r[0]=r[12]-0x50u;
r[14]=0x61944u;f_d517c(c);
r[1]=R32(r[13]+0x4u);
r[9]=0x4u;
W32(r[13]+0x48u,r[9]);
r[0]=r[1]-0xa0u;
r[14]=0x61958u;f_d517c(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x4u;
W32(r[13]+0x48u,r[14]);
r[0]=r[2]-0xf0u;
r[14]=0x6196cu;f_d517c(c);
r[12]=R32(r[13]+0x4u);
r[0]=0x4u;
W32(r[13]+0x48u,r[0]);
r[0]=r[12]-0x140u;
r[14]=0x61980u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[1]=0x4u;
W32(r[13]+0x48u,r[1]);
r[0]=r[3]-0x190u;
r[14]=0x61994u;f_d517c(c);
r[9]=R32(r[13]+0x4u);
r[2]=0x4u;
W32(r[13]+0x48u,r[2]);
r[0]=r[9]-0x1e0u;
r[14]=0x619a8u;f_d517c(c);
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[12]=0x4u;
r[0]=r[3]-0x230u;
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x48u,r[12]);
r[0]=r[14]-0x230u;
r[14]=0x619c8u;f_d517c(c);
L_619c8: r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61918;}
L_619d8: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[13]+0x48u,r[2]);
r[12]=r[14]+0x8700u;
r[0]=r[12]+0x98u;
r[14]=0x619f0u;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[9]=0xbu;
W32(r[13]+0x48u,r[9]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61a08u;f_d517c(c);
r[1]=R32(r[13]+0x10u);
r[3]=r[1]+0x8700u;
r[0]=r[3]+0x4cu;
r[2]=R32(r[0]+0x24u);
r[3]=R32(r[2]);
goto L_61a4c;
L_61a20: r[2]=R32(r[0]+0x28u);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[14]=R32(r[2]);
W32(r[3],r[14]);
W32(r[2],r[3]);
r[12]=R32(r[3]);
r[2]=R32(r[0]+0x24u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[3]=r[9];
L_61a4c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61a20;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_61a88;}
r[9]=R32(r[0]+0x28u);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_61a88: r[3]=R32(r[13]+0x10u);
r[14]=r[3]+0x1cu;
r[1]=r[14]+0x8000u;
r[0]=R32(r[1]+0x728u);
r[2]=R32(r[0]);
goto L_61acc;
L_61aa0: r[9]=r[14]+0x8000u;
r[12]=R32(r[2]);
r[3]=R32(r[9]+0x72cu);
W32(r[2]+0x4u,r[3]);
r[1]=R32(r[3]);
W32(r[2],r[1]);
W32(r[3],r[2]);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[2]);}
r[2]=r[12];
L_61acc: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61aa0;}
r[9]=r[14]+0x8000u;
W32(r[0],r[0]);
r[3]=R32(r[9]+0x72cu);
r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[0]+0x4u,r[3]);
r[1]=R32(r[3]);
W32(r[0],r[1]);
W32(r[3],r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[0]);}
r[0]=r[2]+0x10u;
W32(r[13]+0x48u,r[14]);
r[14]=0x61b10u;f_af464(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x61b18u;h__ZdlPv(c);
r[0]=r[13]+0x44u;
r[14]=0x61b20u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_61b34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x48u);
r[4]=R32(r[13]+0x4cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_61e24;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61bf8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61c4c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61b90;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61ed8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61e40;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61e94;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61c90;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61cb8;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61ba8;}
L_61b90: r[6]=R32(r[13]+0x10u);
r[8]=0x0u;
W32(r[13]+0x48u,r[8]);
r[5]=r[6]+0x8700u;
r[0]=r[5]+0x9cu;
r[14]=0x61ba8u;f_d517c(c);
L_61ba8: r[11]=R32(r[13]+0x10u);
r[14]=R32(r[13]);
r[10]=r[11]+0x8700u;
r[1]=r[10]+0x4cu;
r[2]=R32(r[1]+0x24u);
r[3]=R32(r[2]);
L_61bc0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61d1c;}
r[2]=R32(r[1]+0x28u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[4]=R32(r[2]);
W32(r[3],r[4]);
W32(r[2],r[3]);
r[0]=R32(r[3]);
r[2]=R32(r[1]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[3]=r[12];
goto L_61bc0;
L_61bf8: r[8]=R32(r[13]+0x10u);
r[10]=R32(r[13]);
r[6]=r[8]+0x8800u;
r[5]=r[6]+0x80u;
r[4]=r[5]+0xa0u;
W32(r[13]+0x38u,r[10]);
W32(r[13]+0x3cu,r[5]);
W32(r[13]+0x30u,r[4]);
L_61c18: r[11]=R32(r[13]+0x30u);
r[1]=0x0u;
W32(r[13]+0x48u,r[1]);
r[3]=r[11]-0x50u;
W32(r[13]+0x30u,r[3]);
r[0]=R32(r[13]+0x30u);
r[14]=0x61c34u;f_d517c(c);
r[2]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x3cu);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61c18;}
r[9]=R32(r[13]+0x38u);
W32(r[13],r[9]);
L_61c4c: r[5]=R32(r[13]+0x10u);
r[8]=R32(r[13]);
r[6]=0x2u;
r[4]=r[5]+0x8700u;
W32(r[13]+0x34u,r[8]);
W32(r[13]+0x48u,r[6]);
r[0]=r[4]+0x98u;
r[14]=0x61c6cu;f_c9828(c);
r[9]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[13]+0x48u,r[0]);
r[11]=r[9]+0x8700u;
r[0]=r[11]+0x9cu;
r[14]=0x61c84u;f_d517c(c);
r[3]=R32(r[13]+0x34u);
W32(r[13],r[3]);
goto L_61ba8;
L_61c90: r[5]=R32(r[13]+0x10u);
r[4]=r[5]+0x8000u;
r[0]=R32(r[4]+0x978u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61cb8;}
r[10]=R32(r[0]);
r[8]=0x0u;
r[6]=R32(r[10]);
W32(r[13]+0x48u,r[8]);
{uint32_t t=r[6];r[14]=0x61cb8u;calli(c,t);}
L_61cb8: r[9]=R32(r[13]+0x10u);
r[4]=R32(r[13]);
r[0]=0x7u;
r[11]=r[9]+0x8900u;
W32(r[13]+0x48u,r[0]);
W32(r[13]+0x14u,r[4]);
r[0]=r[11]+0x20u;
r[14]=0x61cd8u;f_d517c(c);
r[6]=R32(r[13]+0x10u);
r[5]=r[6]+0x8800u;
r[0]=r[5]+0x80u;
r[4]=r[0]+0xa0u;
W32(r[13]+0x1cu,r[4]);
W32(r[13]+0xcu,r[0]);
L_61cf0: r[3]=R32(r[13]+0x1cu);
r[8]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61d9c;}
r[12]=r[3]-0x50u;
W32(r[13]+0x1cu,r[12]);
r[10]=0x8u;
W32(r[13]+0x48u,r[10]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x61d18u;f_d517c(c);
goto L_61cf0;
L_61d1c: r[6]=R32(r[1]+0x24u);
r[5]=R32(r[13]+0x10u);
W32(r[3],r[3]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[5]+0x1cu;
if(!Z){r[2]=R32(r[1]+0x28u);}
W32(r[13]+0x18u,r[14]);
r[14]=r[12]+0x8000u;
W32(r[6]+0x4u,r[6]);
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[6]+0x4u,r[2]);}
if(!Z){W32(r[6],r[1]);}
r[1]=R32(r[14]+0x728u);
if(!Z){W32(r[2],r[6]);}
if(!Z){r[2]=R32(r[6]);}
r[3]=R32(r[1]);
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[6]);}
L_61d64: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_61dd8;}
r[5]=r[12]+0x8000u;
r[8]=R32(r[3]);
r[11]=R32(r[5]+0x72cu);
W32(r[3]+0x4u,r[11]);
r[4]=R32(r[11]);
W32(r[3],r[4]);
W32(r[11],r[3]);
r[10]=R32(r[3]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[10]+0x4u,r[3]);}
r[3]=r[8];
goto L_61d64;
L_61d9c: r[12]=R32(r[13]+0x10u);
r[14]=0x5u;
W32(r[13]+0x48u,r[14]);
r[10]=r[12]+0x8700u;
r[0]=r[10]+0x98u;
r[14]=0x61db4u;f_c9828(c);
r[3]=R32(r[13]+0x10u);
r[11]=0x0u;
W32(r[13]+0x48u,r[11]);
r[1]=r[3]+0x8700u;
r[0]=r[1]+0x9cu;
r[14]=0x61dccu;f_d517c(c);
r[2]=R32(r[13]+0x14u);
W32(r[13],r[2]);
goto L_61ba8;
L_61dd8: r[9]=r[12]+0x8000u;
W32(r[1],r[1]);
r[14]=R32(r[9]+0x72cu);
r[3]=R32(r[13]+0x10u);
r[12]=0x0u;
W32(r[1]+0x4u,r[14]);
r[0]=R32(r[14]);
r[6]=~0x0u;
W32(r[1],r[0]);
W32(r[14],r[1]);
r[2]=R32(r[1]);
r[0]=r[3]+0x10u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[1]);}
W32(r[13]+0x48u,r[12]);
r[14]=0x61e18u;f_af464(c);
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x48u,r[6]);
r[14]=0x61e24u;h__Unwind_SjLj_Resume(c);return;
L_61e24: r[2]=R32(r[13]+0x10u);
r[1]=0x0u;
W32(r[13]+0x48u,r[1]);
r[10]=r[2]+0x8700u;
r[0]=r[10]+0x9cu;
r[14]=0x61e3cu;f_d517c(c);
goto L_61ba8;
L_61e40: r[10]=R32(r[13]+0x10u);
r[12]=R32(r[13]);
r[8]=r[10]+0x8800u;
r[6]=r[8]+0x80u;
r[5]=r[6]+0xa0u;
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x40u,r[6]);
W32(r[13]+0x20u,r[5]);
L_61e60: r[11]=R32(r[13]+0x20u);
r[3]=0x0u;
W32(r[13]+0x48u,r[3]);
r[1]=r[11]-0x50u;
W32(r[13]+0x20u,r[1]);
r[0]=R32(r[13]+0x20u);
r[14]=0x61e7cu;f_d517c(c);
r[2]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x40u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_61e60;}
r[9]=R32(r[13]+0x28u);
W32(r[13],r[9]);
L_61e94: r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]);
r[3]=0x6u;
r[14]=r[2]+0x8700u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x48u,r[3]);
r[0]=r[14]+0x98u;
r[14]=0x61eb4u;f_c9828(c);
r[6]=R32(r[13]+0x10u);
r[8]=0x0u;
W32(r[13]+0x48u,r[8]);
r[5]=r[6]+0x8700u;
r[0]=r[5]+0x9cu;
r[14]=0x61eccu;f_d517c(c);
r[4]=R32(r[13]+0x24u);
W32(r[13],r[4]);
goto L_61ba8;
L_61ed8: r[9]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[13]+0x48u,r[0]);
r[11]=r[9]+0x8700u;
r[0]=r[11]+0x9cu;
r[14]=0x61ef0u;f_d517c(c);
goto L_61ba8;
}
void f_61f08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103b60u;
r[0]=R32(r[0]);
return;
}
void f_61f18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103b5cu;
r[0]=R32(r[0]);
return;
}
void f_61f28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103b58u;
r[0]=R32(r[1]);
r[0]=R32(r[0]);
return;
}
void f_61f3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103b54u;
r[0]=R32(r[0]);
return;
}
void f_61f4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103b50u;
r[2]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N==V)){goto L_61f64;}
L_61f5c: r[0]=0x0u;
return;
L_61f64: r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_61f5c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((Z||N!=V)){return;}
L_61f7c: r[0]=R32(r[0]+0x18u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){return;}
r[0]=R32(r[0]+0x18u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_61f7c;}
return;
}
void f_61fac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x103b54u;
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[0]);
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x61fc8u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x61fd4u;f_63878(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x61fe0u;f_b0258(c);
r[1]=0x126u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x49cu);}
if((Z||N!=V)){r[0]=R32(r[0]);}
r[14]=0x61ffcu;f_e861c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6200c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x62018u;f_659c(c);
r[1]=0x6200cu;
r[14]=0x62020u;f_c4f6c(c);
r[3]=0x103b60u;
r[2]=0x0u;
r[0]=0x103b64u;
W32(r[3],r[2]);
r[14]=0x62034u;f_8220(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_62044(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[3]=0xf749cu;
r[12]=0xf6598u;
r[9]=0x623e0u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x34u;
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x5cu,r[13]);
r[14]=0x62088u;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x38u,r[1]);
r[14]=0x62094u;f_659c(c);
r[1]=0x6200cu;
r[14]=0x6209cu;f_68ec(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
r[3]=R32(r[0]+0x58u);
r[1]=R32(r[0]+0x54u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_620f0;}
{uint32_t t=r[3];r[0]=R32(t+0);r[14]=R32(t+4);}
r[9]=0x0u;
r[2]=0x103b4cu;
W32(r[14],r[0]);
r[12]=R32(r[3]);
W32(r[3]+0x8u,r[2]);
W32(r[3],r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[14]);}
W32(r[3]+0x4u,r[9]);
r[0]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
W32(r[1]+0x4u,r[3]);
L_620f0: r[2]=R32(r[13]);
r[1]=~0x0u;
r[0]=0xef614u;
r[3]=R32(r[2]+0x4u);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x8u,r[3]);
r[14]=0x6210cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(!Z){W32(r[13]+0x10u,r[0]);}
if(!Z){r[2]=r[0];}
if(Z){goto L_621f0;}
L_62120: r[0]=R32(r[13]);
r[1]=0x103b5cu;
r[12]=~0x0u;
r[14]=R32(r[0]+0x4u);
r[0]=0xef628u;
W32(r[1],r[2]);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x38u,r[12]);
r[14]=0x62144u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_622b4;}
L_6214c: r[2]=0x103b58u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2],r[0]);
if(Z){goto L_621d4;}
r[14]=R32(r[13]);
r[9]=~0x0u;
r[0]=0xef638u;
r[12]=R32(r[14]+0x4u);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x20u,r[12]);
r[14]=0x62178u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
if(!Z){W32(r[13]+0x28u,r[0]);}
if(!Z){r[2]=r[0];}
if(Z){goto L_622f8;}
L_6218c: r[12]=R32(r[13]);
r[14]=0x103b50u;
r[1]=0x210u;
r[0]=R32(r[12]+0x4u);
W32(r[14],r[2]);
r[2]=~0x0u;
r[3]=R32(r[0]);
r[9]=R32(r[3]);
W32(r[13]+0x38u,r[2]);
r[2]=0x4u;
{uint32_t t=r[9];r[14]=0x621b8u;calli(c,t);}
r[1]=0x1u;
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x4u,r[0]);
r[14]=0x621c8u;f_f8e8(c);
r[0]=0x103b60u;
r[1]=R32(r[13]+0x4u);
W32(r[0],r[1]);
L_621d4: r[0]=r[13]+0x34u;
r[14]=0x621dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_621f0: r[9]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=0xef614u;
W32(r[13]+0x38u,r[9]);
r[14]=0x62204u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_623d4;}
r[12]=R32(r[0]);
W32(r[13]+0x10u,r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_62290;}
r[14]=R32(r[13]+0xcu);
r[0]=r[0]+0x4u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x14u,r[14]);
L_6222c: r[2]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x38u,r[2]);
r[14]=0x6223cu;f_65fe0(c);
r[3]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x14u);
r[1]=R32(r[3]);
r[9]=r[12]+0x1u;
W32(r[13]+0x14u,r[9]);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x18u);}
if((Z||N!=V)){r[2]=R32(r[13]+0x18u);}
r[1]=R32(r[13]+0x14u);
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
r[2]=R32(r[13]+0x10u);
if((!Z&&N==V)){W32(r[13]+0x18u,r[3]);}
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_6222c;}
L_62290: r[9]=~0x0u;
r[2]=R32(r[13]+0x10u);
r[0]=0x103b64u;
r[1]=R32(r[13]+0x8u);
r[3]=0xef614u;
W32(r[13]+0x38u,r[9]);
r[14]=0x622acu;f_8368(c);
r[2]=R32(r[13]+0x10u);
goto L_62120;
L_622b4: r[3]=~0x0u;
r[0]=R32(r[13]+0x1cu);
r[1]=0xef628u;
W32(r[13]+0x38u,r[3]);
r[14]=0x622c8u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_623bc;}
r[1]=r[13]+0x6cu;
{uint32_t ea=r[1]-0x4u;W32(ea,r[3]);r[1]=ea;}
r[14]=0x622dcu;f_67630(c);
r[0]=0x103b64u;
r[1]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x68u);
r[3]=0xef628u;
r[14]=0x622f0u;f_8368(c);
r[0]=R32(r[13]+0x68u);
goto L_6214c;
L_622f8: r[0]=~0x0u;
W32(r[13]+0x38u,r[0]);
r[1]=0xef638u;
r[0]=R32(r[13]+0x20u);
r[14]=0x6230cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_623c8;}
r[1]=R32(r[0]);
W32(r[13]+0x28u,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_62398;}
r[3]=R32(r[13]+0x24u);
r[2]=r[0]+0x4u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[3]);
L_62334: r[14]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x38u,r[14]);
r[14]=0x62344u;f_83048(c);
r[12]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x2cu);
r[14]=R32(r[13]+0x28u);
r[9]=R32(r[12]);
r[0]=r[1]+0x1u;
W32(r[13]+0x2cu,r[0]);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[14]);
if((!Z&&N==V)){r[2]=R32(r[13]+0x30u);}
if((Z||N!=V)){r[2]=R32(r[13]+0x30u);}
r[9]=R32(r[13]+0x2cu);
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x30u,r[3]);}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_62334;}
L_62398: r[0]=~0x0u;
W32(r[13]+0x38u,r[0]);
r[2]=R32(r[13]+0x28u);
r[0]=0x103b64u;
r[1]=R32(r[13]+0x20u);
r[3]=0xef638u;
r[14]=0x623b4u;f_8368(c);
r[2]=R32(r[13]+0x28u);
goto L_6218c;
L_623bc: r[2]=0x103b58u;
W32(r[2],r[3]);
goto L_621d4;
L_623c8: r[3]=0x103b50u;
W32(r[3],r[0]);
goto L_621d4;
L_623d4: r[9]=0x103b5cu;
W32(r[9],r[0]);
goto L_621d4;
}
void f_623e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x38u,r[4]);
r[14]=0x623f0u;h__Unwind_SjLj_Resume(c);return;
}
void f_62424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
r[0]=0xf659eu;
r[1]=0x624e4u;
W32(r[13]+0x24u,r[7]);
r[9]=R32(r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x62464u;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[3]=0x1e0u;
r[14]=r[3]-0x108u;
r[1]=0xfc818u;
r[9]=R32(r[12]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[14]);
r[3]=0x1u;
r[0]=R32(r[9]+0x34u);
r[1]=R32(r[1]);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[9]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[2]=0x0u;
r[3]=r[13]+0x38u;
r[14]=0x624acu;f_8cedc(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[12]);
W32(r[13]+0x8u,r[14]);
r[14]=0x624c8u;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x624d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_624e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x624f4u;h__Unwind_SjLj_Resume(c);return;
}
void f_6250c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x204u;
r[9]=0xf749cu;
r[1]=0xf65a4u;
r[3]=0x630a8u;
W32(r[13]+0xcu,r[0]);
r[2]=R32(r[9]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x62550u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_63098;}
r[14]=0x103b50u;
r[3]=R32(r[14]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_63098;}
r[2]=r[3]+0x4u;
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_62594;}
L_62580: r[2]=R32(r[2]+0x18u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_62580;}
L_62594: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63098;}
r[2]=R32(r[2]+0x8u);
r[0]=0x0u;
W32(r[13]+0x1f0u,r[0]);
W32(r[13]+0x1f4u,r[0]);
W32(r[13]+0x1f8u,r[0]);
W32(r[13]+0x14u,r[2]);
r[0]=r[2];
r[14]=0x625bcu;h_strlen(c);
r[1]=R32(r[13]+0x14u);
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_62710;}
r[9]=r[3]+0x1u;
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x170u;}
if((Z||N!=V)){W32(r[13]+0x1f0u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x1f4u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x1f0u;}
if((Z||N!=V)){W32(r[13]+0x1f8u,r[3]);}
r[3]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x1f0u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62704;}
r[12]=R32(r[13]+0x14u);
r[3]=r[12];
r[1]=~r[12];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
r[2]=r[1]+r[14];
r[1]=r[2]&0x7u;
r[2]=r[9];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_626f8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_626a0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62690;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62688;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62680;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62678;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62670;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[0]=R32(r[13]+0x14u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[0]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_62670: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_62678: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_62680: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_62688: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_62690: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
if(Z){goto L_626f8;}
L_626a0: r[0]=r[3];
r[1]=r[2];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[12]);
r[0]=R8(r[0]+0x1u);
W8(r[1]+0x1u,r[0]);
r[12]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[12]);
r[0]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[0]);
r[1]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[1]);
r[12]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[12]);
r[0]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[0]);
r[2]=r[2]+0x8u;
if(!Z){goto L_626a0;}
L_626f8: r[1]=R32(r[13]+0x14u);
r[12]=r[14]-r[1];
r[9]=r[9]+r[12];
L_62704: r[14]=0x0u;
W32(r[13]+0x1f4u,r[9]);
W8(r[9],r[14]);
L_62710: r[0]=0xf8e84u;
r[12]=R32(r[0]);
W32(r[13],r[12]);
r[0]=r[12];
r[14]=0x62724u;h_strlen(c);
r[3]=R32(r[13]+0x1f0u);
r[9]=R32(r[13]+0x1f4u);
r[12]=0x0u;
W32(r[13]+0x8u,r[3]);
r[2]=r[9]-r[3];
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x1cu,r[2]);
r[14]=r[0]+0x1u;
r[1]=r[14]+r[2];
{uint32_t x=r[1],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0xe4u;}
if((Z||N!=V)){W32(r[13]+0x168u,r[3]);}
r[9]=R32(r[13]+0x168u);
if((Z||N!=V)){W32(r[13]+0x164u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x164u;}
if((Z||N!=V)){W32(r[13]+0x16cu,r[3]);}
W8(r[9],r[12]);
r[3]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62988;}
r[9]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x18u);
r[12]=~r[9];
r[9]=R32(r[13]+0x16cu);
r[14]=r[12]+r[3];
r[12]=r[14]&0x3u;
r[14]=R8(r[1]);
r[1]=R32(r[13]+0x168u);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_627c4;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[3]=R32(r[13]+0x168u);
W8(r[3],r[14]);
r[1]=R32(r[13]+0x168u);
r[2]=r[1]+0x1u;
W32(r[13]+0x168u,r[2]);
L_627c4: r[2]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x18u);
r[1]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62988;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_628a4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62860;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62828;}
r[12]=R32(r[13]+0x168u);
r[14]=R8(r[2]+0x1u);
r[2]=R32(r[13]+0x16cu);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62824;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[9]=R32(r[13]+0x168u);
r[12]=r[9]+0x1u;
W32(r[13]+0x168u,r[12]);
L_62824: r[1]=r[1]+0x1u;
L_62828: r[12]=R32(r[13]+0x168u);
r[9]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_6285c;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[3]=R32(r[13]+0x168u);
W8(r[3],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_6285c: r[1]=r[1]+0x1u;
L_62860: r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62894;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[13]+0x168u);
W8(r[9],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62894: r[3]=R32(r[13]+0x18u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62988;}
L_628a4: r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_628e0;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[3]=R32(r[13]+0x168u);
W8(r[3],r[14]);
r[2]=R32(r[13]+0x168u);
r[14]=r[2]+0x1u;
r[2]=R32(r[13]+0x16cu);
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_628e0: r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+0x1u;
r[14]=R8(r[1]+0x1u);
if(C){goto L_62918;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_62918: r[14]=R8(r[9]+0x1u);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_6294c;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_6294c: r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R8(r[1]+0x3u);
if(C){goto L_62978;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62978: r[9]=R32(r[13]+0x18u);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_628a4;}
L_62988: r[1]=R32(r[13]);
r[0]=r[1]+r[0];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62b94;}
r[1]=R32(r[13]);
r[2]=R32(r[13]+0x16cu);
r[12]=~r[1];
r[14]=r[12]+r[0];
r[12]=r[14]&0x3u;
r[14]=R8(r[1]);
r[1]=R32(r[13]+0x168u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_629dc;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[3]=R32(r[13]+0x168u);
W8(r[3],r[14]);
r[2]=R32(r[13]+0x168u);
r[9]=r[2]+0x1u;
W32(r[13]+0x168u,r[9]);
L_629dc: r[3]=R32(r[13]);
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62b94;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62ab4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62a74;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62a3c;}
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=R8(r[3]+0x1u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62a38;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[13]+0x168u);
W8(r[9],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62a38: r[1]=r[1]+0x1u;
L_62a3c: r[12]=R32(r[13]+0x168u);
r[9]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62a70;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62a70: r[1]=r[1]+0x1u;
L_62a74: r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62aa8;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[13]+0x168u);
W8(r[9],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62aa8: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62b94;}
L_62ab4: r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62af0;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_62af0: r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+0x1u;
r[14]=R8(r[1]+0x1u);
if(C){goto L_62b28;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_62b28: r[14]=R8(r[9]+0x1u);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62b5c;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0x168u,r[14]);
L_62b5c: r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R8(r[1]+0x3u);
if(C){goto L_62b88;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x168u);
W8(r[2],r[14]);
r[12]=R32(r[13]+0x168u);
r[14]=r[12]+0x1u;
W32(r[13]+0x168u,r[14]);
L_62b88: r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_62ab4;}
L_62b94: r[0]=0xf8e88u;
r[14]=R32(r[13]+0x164u);
r[3]=R32(r[0]);
W32(r[13]+0x10u,r[14]);
W32(r[13]+0x4u,r[3]);
r[0]=r[3];
r[14]=0x62bb0u;h_strlen(c);
r[2]=R32(r[13]+0x1cu);
r[12]=0x0u;
r[1]=r[0]+0x1u;
r[9]=r[1]+r[2];
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x58u;}
if((Z||N!=V)){W32(r[13]+0xdcu,r[3]);}
r[14]=R32(r[13]+0xdcu);
if((Z||N!=V)){W32(r[13]+0xd8u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0xd8u;}
if((Z||N!=V)){W32(r[13]+0xe0u,r[3]);}
W8(r[14],r[12]);
r[3]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62e00;}
r[9]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x18u);
r[12]=~r[9];
r[9]=R32(r[13]+0xe0u);
r[14]=r[12]+r[3];
r[12]=r[14]&0x3u;
r[14]=R8(r[1]);
r[1]=R32(r[13]+0xdcu);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62c3c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[3]=R32(r[13]+0xdcu);
W8(r[3],r[14]);
r[1]=R32(r[13]+0xdcu);
r[2]=r[1]+0x1u;
W32(r[13]+0xdcu,r[2]);
L_62c3c: r[2]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x18u);
r[1]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62e00;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62d1c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62cd8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62ca0;}
r[12]=R32(r[13]+0xdcu);
r[14]=R8(r[2]+0x1u);
r[2]=R32(r[13]+0xe0u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62c9c;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[9]=R32(r[13]+0xdcu);
r[12]=r[9]+0x1u;
W32(r[13]+0xdcu,r[12]);
L_62c9c: r[1]=r[1]+0x1u;
L_62ca0: r[12]=R32(r[13]+0xdcu);
r[9]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62cd4;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[3]=R32(r[13]+0xdcu);
W8(r[3],r[14]);
r[12]=R32(r[13]+0xdcu);
r[14]=r[12]+0x1u;
W32(r[13]+0xdcu,r[14]);
L_62cd4: r[1]=r[1]+0x1u;
L_62cd8: r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62d0c;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[13]+0xdcu);
W8(r[9],r[14]);
r[12]=R32(r[13]+0xdcu);
r[14]=r[12]+0x1u;
W32(r[13]+0xdcu,r[14]);
L_62d0c: r[3]=R32(r[13]+0x18u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62e00;}
L_62d1c: r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62d58;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[3]=R32(r[13]+0xdcu);
W8(r[3],r[14]);
r[12]=R32(r[13]+0xdcu);
r[2]=r[12]+0x1u;
W32(r[13]+0xdcu,r[2]);
r[12]=r[2];
r[2]=R32(r[13]+0xe0u);
L_62d58: r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+0x1u;
r[14]=R8(r[1]+0x1u);
if(C){goto L_62d90;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0xdcu,r[14]);
L_62d90: r[14]=R8(r[9]+0x1u);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62dc4;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0xdcu,r[14]);
L_62dc4: r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R8(r[1]+0x3u);
if(C){goto L_62df0;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[14]=r[12]+0x1u;
W32(r[13]+0xdcu,r[14]);
L_62df0: r[9]=R32(r[13]+0x18u);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_62d1c;}
L_62e00: r[1]=R32(r[13]+0x4u);
r[0]=r[1]+r[0];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6300c;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0xe0u);
r[12]=~r[1];
r[14]=R8(r[1]);
r[1]=R32(r[13]+0xdcu);
r[3]=r[12]+r[0];
r[12]=r[3]&0x3u;
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62e54;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[9]=R32(r[13]+0xdcu);
W8(r[9],r[14]);
r[2]=R32(r[13]+0xdcu);
r[14]=r[2]+0x1u;
W32(r[13]+0xdcu,r[14]);
L_62e54: r[3]=R32(r[13]+0x4u);
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6300c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62f2c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62eec;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_62eb4;}
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=R8(r[3]+0x1u);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62eb0;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[3]=R32(r[13]+0xdcu);
W8(r[3],r[14]);
r[14]=R32(r[13]+0xdcu);
r[12]=r[14]+0x1u;
W32(r[13]+0xdcu,r[12]);
L_62eb0: r[1]=r[1]+0x1u;
L_62eb4: r[12]=R32(r[13]+0xdcu);
r[9]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62ee8;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[14]=R32(r[13]+0xdcu);
r[12]=r[14]+0x1u;
W32(r[13]+0xdcu,r[12]);
L_62ee8: r[1]=r[1]+0x1u;
L_62eec: r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62f20;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[13]+0xdcu);
W8(r[9],r[14]);
r[14]=R32(r[13]+0xdcu);
r[12]=r[14]+0x1u;
W32(r[13]+0xdcu,r[12]);
L_62f20: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6300c;}
L_62f2c: r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=R8(r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62f68;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[12]=R32(r[13]+0xdcu);
W8(r[12],r[14]);
r[2]=R32(r[13]+0xdcu);
r[14]=r[2]+0x1u;
r[2]=R32(r[13]+0xe0u);
r[12]=r[14];
W32(r[13]+0xdcu,r[14]);
L_62f68: r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+0x1u;
r[14]=R8(r[1]+0x1u);
if(C){goto L_62fa0;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0xdcu,r[14]);
L_62fa0: r[14]=R8(r[9]+0x1u);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_62fd4;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=r[12]+0x1u;
r[12]=r[14];
W32(r[13]+0xdcu,r[14]);
L_62fd4: r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R8(r[1]+0x3u);
if(C){goto L_63000;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0xdcu);
W8(r[2],r[14]);
r[12]=R32(r[13]+0xdcu);
r[14]=r[12]+0x1u;
W32(r[13]+0xdcu,r[14]);
L_63000: r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_62f2c;}
L_6300c: r[2]=0xf7504u;
r[9]=0x1aau;
r[0]=0x1u;
r[1]=R32(r[2]);
r[12]=r[9]-0x6au;
W32(r[13]+0x1fcu,r[9]);
W32(r[13]+0x200u,r[12]);
r[3]=R32(r[1]+0x34u);
r[2]=R32(r[13]+0xd8u);
r[14]=R32(r[3]);
W32(r[13]+0x20u,r[3]);
r[3]=r[13]+0x1fcu;
W32(r[1]+0x34u,r[14]);
W32(r[13]+0x28u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x20u);
r[14]=0x63050u;f_8cedc(c);
r[0]=0xf7504u;
r[3]=0x2u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[0]);
r[2]=0x0u;
r[14]=0x6306cu;f_b0eb8(c);
r[1]=0x3u;
W32(r[13]+0x28u,r[1]);
r[0]=R32(r[13]+0xcu);
r[14]=0x6307cu;f_2771c(c);
L_6307c: r[0]=r[13]+0x24u;
r[14]=0x63084u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_63098: r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x630a4u;f_83088(c);
goto L_6307c;
}
void f_630a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0x630b8u;h__Unwind_SjLj_Resume(c);return;
}
void f_630d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x103b54u;
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63148;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_630f8: r[14]=0x630fcu;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63120;}
r[14]=0x63108u;f_41a84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63120;}
r[3]=0x0u;
W32(r[4],r[3]);
r[14]=0x6311cu;f_55cac(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_63120: r[14]=0x63124u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x63130u;f_9b114(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0x0u;
W32(r[4],r[3]);
r[14]=0x63144u;f_55cac(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_63148: r[14]=0x6314cu;f_9b114(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x63158u;f_63e60(c);
goto L_630f8;
}
void f_63160(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103b6au;
r[0]=R8(r[3]);
return;
}
void f_63170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf65aeu;
r[1]=0x6327cu;
r[0]=r[13]+0x8u;
r[12]=R32(r[14]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x631b0u;h__Unwind_SjLj_Register(c);
r[3]=0xf7504u;
r[9]=0xf8e94u;
r[12]=0x0u;
r[0]=R32(r[3]);
r[1]=r[9]+0x3cu;
r[3]=0x1u;
r[14]=R32(r[0]+0x34u);
r[2]=R32(r[14]);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[14]);
W32(r[0]+0x34u,r[2]);
r[0]=R32(r[13]);
W32(r[0]+0x10u,r[12]);
W8(r[0]+0x14u,r[12]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0xcu,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x631fcu;f_bc8ac(c);
r[12]=0xf7530u;
r[0]=R32(r[13]);
r[14]=0xef6b4u;
r[1]=r[0]+0x2000u;
r[2]=R32(r[12]);
r[0]=R32(r[13]);
W32(r[1]+0xdf4u,r[14]);
r[9]=r[2]+0x8u;
r[3]=r[2]+0x48u;
W32(r[0],r[9]);
W32(r[0]+0xcu,r[3]);
r[14]=r[0]+0x2dc0u;
r[0]=0xf7504u;
r[12]=r[14]+0x3cu;
r[2]=0x0u;
r[9]=r[12]+0x8u;
W32(r[1]+0xdf8u,r[2]);
W32(r[1]+0xe04u,r[12]);
W32(r[1]+0xe08u,r[12]);
W32(r[1]+0xe0cu,r[9]);
r[3]=~0x0u;
r[1]=R32(r[13]);
r[0]=R32(r[0]);
W32(r[13]+0xcu,r[3]);
r[14]=0x63260u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x63268u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6327c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x632a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_632c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[0]=0xf65b4u;
r[3]=0x63378u;
W32(r[13]+0x24u,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x63304u;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x8u,r[14]);
r[0]=R32(r[12]);
r[14]=0x63318u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x63340u;f_9ab80(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x8u,r[12]);
r[14]=0x6335cu;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x63364u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_63378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x63388u;h__Unwind_SjLj_Resume(c);return;
}
void f_6339c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[0]=0xf65bau;
r[3]=0x63450u;
W32(r[13]+0x24u,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x633dcu;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x8u,r[14]);
r[0]=R32(r[12]);
r[14]=0x633f0u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x63418u;f_774d4(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x8u,r[12]);
r[14]=0x63434u;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x6343cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_63450(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x63460u;h__Unwind_SjLj_Resume(c);return;
}
void f_63474(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
r[1]=(uint32_t)(uint8_t)r[0];
r[3]=0xf65c0u;
r[14]=0x63524u;
r[0]=R32(r[9]);
W32(r[13],r[1]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[13]);
r[14]=0x634bcu;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[3]=R32(r[13]);
r[0]=0x1u;
r[1]=R32(r[12]);
r[9]=R32(r[1]+0x34u);
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[9]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0xcu,r[0]);
r[1]=r[3]^0x1u;
r[0]=R32(r[13]+0x4u);
r[14]=0x634ecu;f_82148(c);
r[2]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[12]);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x63508u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x63510u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_63524(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x63534u;h__Unwind_SjLj_Resume(c);return;
}
void f_63548(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[0]=0xf749cu;
r[14]=0xf65c6u;
r[12]=0x635e8u;
W32(r[13]+0x24u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x63588u;h__Unwind_SjLj_Register(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x635b0u;f_71998(c);
r[1]=0xf7504u;
r[2]=~0x0u;
W32(r[13]+0x8u,r[2]);
r[2]=0x0u;
r[0]=R32(r[1]);
r[1]=R32(r[13]);
r[14]=0x635ccu;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x635d4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_635e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x635f8u;h__Unwind_SjLj_Resume(c);return;
}
void f_6360c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[0]=0xf65ccu;
r[3]=0x636c0u;
W32(r[13]+0x24u,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x6364cu;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x8u,r[14]);
r[0]=R32(r[12]);
r[14]=0x63660u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x63688u;f_70230(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x8u,r[12]);
r[14]=0x636a4u;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x636acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_636c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x636d0u;h__Unwind_SjLj_Resume(c);return;
}
void f_636e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[1]=(uint32_t)(uint8_t)r[0];
r[0]=0xf749cu;
r[14]=0xf65d2u;
r[12]=0x63790u;
W32(r[13],r[1]);
r[3]=R32(r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[13]);
r[14]=0x6372cu;h__Unwind_SjLj_Register(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[13]+0x4u);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0xcu,r[3]);
r[1]=R32(r[13]);
r[14]=0x63758u;f_7e90c(c);
r[2]=0xf7504u;
r[9]=~0x0u;
r[1]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[9]);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x63774u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x6377cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_63790(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x637a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_637b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[0]=0xf749cu;
r[14]=0xf65d8u;
r[12]=0x63854u;
W32(r[13]+0x24u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x637f4u;h__Unwind_SjLj_Register(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x6381cu;f_7c20c(c);
r[1]=0xf7504u;
r[2]=~0x0u;
W32(r[13]+0x8u,r[2]);
r[2]=0x0u;
r[0]=R32(r[1]);
r[1]=R32(r[13]);
r[14]=0x63838u;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x63840u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_63854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x63864u;h__Unwind_SjLj_Resume(c);return;
}
void f_63878(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63884u;f_61f08(c);
r[0]=R32(r[0]+0x4u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6388c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63898u;f_61f08(c);
r[0]=R32(r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_638a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x638acu;f_61f08(c);
r[14]=0x638b0u;f_f258(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_638b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x638c4u;f_61f08(c);
r[1]=r[4];
r[14]=0x638ccu;f_f250(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_638d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x638e0u;f_61f08(c);
r[1]=r[4];
r[14]=0x638e8u;f_f238(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_63cd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[5]);
r[14]=0x63ce8u;h__Unwind_SjLj_Resume(c);return;
}
void f_63d20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x63d30u;f_61f08(c);
r[1]=r[4];
r[14]=0x63d38u;f_faa8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_63d3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x63d4cu;f_61f08(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x63d58u;f_61f08(c);
r[1]=r[4];
r[14]=0x63d60u;f_faa8(c);
r[14]=0x63d64u;f_6f9e4(c);
r[14]=0x63d68u;f_831d0(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_63d6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63d78u;f_831b8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63d7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63d88u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x128u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0xfc73cu;}
if((N==V)){r[0]=R32(r[0]+0x4a0u);}
if((N!=V)){r[0]=R32(r[0]);}
r[14]=0x63da0u;f_eac30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63da8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63db4u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x12cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0xfc73cu;}
if((N==V)){r[0]=R32(r[0]+0x4b0u);}
if((N!=V)){r[0]=R32(r[0]);}
r[14]=0x63dccu;f_eac30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63dd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63de0u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x12cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b4u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
r[14]=0x63df8u;f_eac30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63e00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63e0cu;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x128u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4a4u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
r[14]=0x63e24u;f_eac30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x63e38u;f_b0258(c);
r[3]=0x126u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x49cu);}
if((Z||N!=V)){r[0]=R32(r[0]);}
r[14]=0x63e54u;f_eac30(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_63e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[0]=0x7u;
r[14]=0x63e70u;f_61fac(c);
r[14]=0x63e74u;f_9b114(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=0x103b6au;}
if(Z){goto L_63eb0;}
L_63e80: r[14]=0x63e84u;f_9b114(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63f04;}
L_63e8c: r[2]=R8(r[5]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63ea0;}
L_63e98: r[14]=0x63e9cu;f_6f9e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_63ea0: r[14]=0x63ea4u;f_68cc8(c);
r[14]=0x63ea8u;f_6fb80(c);
r[14]=0x63eacu;f_6f9e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_63eb0: r[5]=0x103b6au;
r[0]=R8(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x103b6cu;}
if(!Z){r[0]=R32(r[0]);}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=R32(r[0]);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){W32(r[0],r[2]);}
r[0]=0x1u;
r[14]=0x63edcu;f_55cd0(c);
r[3]=R8(r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_63e80;}
r[14]=0x63eecu;f_61f08(c);
r[4]=r[0];
r[14]=0x63ef4u;f_41c54(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x63f00u;f_106d4(c);
goto L_63e80;
L_63f04: r[0]=r[0]-0x2u;
r[14]=0x63f0cu;f_55cd0(c);
r[1]=R8(r[5]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_63e98;}
r[14]=0x63f1cu;f_61f08(c);
r[14]=0x63f20u;f_f240(c);
goto L_63e8c;
}
void f_63f2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x63f38u;f_61f18(c);
r[4]=r[0];
r[14]=0x63f40u;f_61f08(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_63fc0;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_63fc0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_63f78;}
L_63f64: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_63f64;}
L_63f78: r[4]=R32(r[0]+0xcu);
r[14]=0x63f80u;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_63fd8;}
L_63f8c: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_63fd8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_63fb8;}
L_63fa4: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_63fa4;}
L_63fb8: r[0]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_63fc0: r[0]=0x0u;
r[4]=R32(r[0]+0xcu);
r[14]=0x63fccu;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_63f8c;}
L_63fd8: r[0]=0x0u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_63fe4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x63ff0u;f_61f18(c);
r[4]=r[0];
r[14]=0x63ff8u;f_61f08(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64078;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64078;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_64030;}
L_6401c: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_6401c;}
L_64030: r[4]=R32(r[0]+0xcu);
r[14]=0x64038u;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64090;}
L_64044: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64090;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_64070;}
L_6405c: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_6405c;}
L_64070: r[0]=R32(r[0]+0x14u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_64078: r[0]=0x0u;
r[4]=R32(r[0]+0xcu);
r[14]=0x64084u;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_64044;}
L_64090: r[0]=0x0u;
r[0]=R32(r[0]+0x14u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_6409c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x640a8u;f_61f18(c);
r[4]=r[0];
r[14]=0x640b0u;f_61f08(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64138;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64138;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_640e8;}
L_640d4: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_640d4;}
L_640e8: r[4]=R32(r[0]+0xcu);
r[14]=0x640f0u;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64150;}
L_640fc: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64150;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_64128;}
L_64114: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_64114;}
L_64128: r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_64138: r[0]=0x0u;
r[4]=R32(r[0]+0xcu);
r[14]=0x64144u;f_61f08(c);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_640fc;}
L_64150: r[0]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_64164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[14]=(uint32_t)(uint8_t)r[0];
r[0]=0xf65e4u;
r[3]=0x64294u;
r[9]=R32(r[12]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13],r[14]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x641acu;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x10u,r[1]);
r[14]=0x641b8u;f_c4778(c);
r[1]=0x3u;
r[14]=0x641c0u;f_c496c(c);
r[2]=R32(r[13]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64238;}
r[12]=0xf7504u;
r[0]=R32(r[12]);
r[14]=0x641d8u;f_b10a4(c);
r[9]=0xf7504u;
r[2]=0x2u;
r[1]=R32(r[9]);
r[3]=R32(r[1]+0x34u);
r[0]=R32(r[3]);
W32(r[13]+0x4u,r[3]);
W32(r[1]+0x34u,r[0]);
W32(r[13]+0x10u,r[2]);
r[0]=R32(r[13]+0x4u);
r[14]=0x64200u;f_70230(c);
r[14]=0xf7504u;
r[2]=~0x0u;
W32(r[13]+0x10u,r[2]);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[14]);
r[2]=0x0u;
r[14]=0x6421cu;f_b0eb8(c);
L_6421c: r[0]=r[13]+0xcu;
r[14]=0x64224u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_64238: r[14]=0xf7504u;
r[2]=~0x0u;
W32(r[13]+0x10u,r[2]);
r[0]=R32(r[14]);
r[14]=0x6424cu;f_b10a4(c);
r[12]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[12]);
r[0]=R32(r[1]+0x34u);
r[9]=R32(r[0]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[1]+0x34u,r[9]);
W32(r[13]+0x10u,r[3]);
r[14]=0x64274u;f_6d4b0(c);
r[3]=0xf7504u;
r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[3]);
r[2]=0x0u;
r[14]=0x64290u;f_b0eb8(c);
goto L_6421c;
}
void f_64294(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x642a4u;h__Unwind_SjLj_Resume(c);return;
}
void f_642b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[9]=0xf749cu;
r[0]=0x644dcu;
r[1]=0xf65ecu;
W32(r[13]+0x4cu,r[7]);
r[2]=R32(r[9]);
W32(r[13]+0x50u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x54u,r[13]);
r[14]=0x642f4u;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
W32(r[13]+0x30u,r[3]);
r[14]=0x64300u;f_61f18(c);
W32(r[13]+0x20u,r[0]);
r[14]=0x64308u;f_61f08(c);
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_644b0;}
r[1]=R32(r[13]+0x20u);
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_644b0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x4u;
if((Z||N!=V)){goto L_64344;}
L_64330: r[3]=R32(r[3]+0x10u);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_64330;}
L_64344: r[3]=R32(r[3]+0xcu);
r[14]=~0x0u;
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x24u,r[3]);
r[14]=0x64358u;f_61f08(c);
r[2]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_644d4;}
L_64364: r[1]=R32(r[13]+0x24u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_644d4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x4u;
if((Z||N!=V)){goto L_64394;}
L_64380: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_64380;}
L_64394: r[9]=0x103b6au;
r[2]=R32(r[3]+0x10u);
r[12]=0x0u;
r[1]=~0x0u;
W8(r[9],r[12]);
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x30u,r[1]);
r[14]=0x643b4u;f_c4778(c);
r[3]=0xf7514u;
r[2]=0x3u;
r[3]=R32(r[3]);
r[1]=r[0];
r[0]=0xef65cu;
W32(r[13],r[0]);
r[0]=r[13]+0x60u;
r[14]=0x643d4u;f_c4970(c);
r[14]=0x643d8u;f_61f08(c);
r[2]=R32(r[13]+0x1cu);
r[14]=0xf34fcu;
r[12]=0xf34f8u;
r[9]=0x0u;
r[3]=0xf350cu;
W32(r[13]+0x4u,r[2]);
r[2]=r[9]+0x4u;
W32(r[13],r[14]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[9]);
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x18u,r[9]);
r[1]=r[0];
r[0]=r[13]+0x60u;
r[14]=0x64418u;f_9b484(c);
r[14]=0x6441cu;f_c4778(c);
r[3]=0xf751cu;
r[2]=0x4u;
r[3]=R32(r[3]);
r[1]=r[0];
r[0]=0xef668u;
W32(r[13],r[0]);
r[0]=r[13]+0x60u;
r[14]=0x6443cu;f_c4970(c);
r[14]=0xf7504u;
r[1]=0x1u;
r[12]=R32(r[14]);
r[9]=R32(r[12]+0x34u);
r[2]=R32(r[9]);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[13]+0x28u);
W32(r[12]+0x34u,r[2]);
W32(r[13]+0x30u,r[1]);
r[14]=0x64464u;f_9705c(c);
r[14]=0xf7504u;
r[3]=~0x0u;
r[2]=0x0u;
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[14]);
W32(r[13]+0x30u,r[3]);
r[14]=0x64480u;f_b0eb0(c);
r[1]=r[0];
r[0]=r[13]+0x60u;
r[14]=0x6448cu;f_55d28(c);
r[0]=0x6u;
r[14]=0x64494u;f_61fac(c);
r[0]=r[13]+0x2cu;
r[14]=0x6449cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_644b0: r[3]=0x0u;
r[14]=~0x0u;
r[3]=R32(r[3]+0xcu);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x24u,r[3]);
r[14]=0x644c8u;f_61f08(c);
r[2]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_64364;}
L_644d4: r[3]=0x0u;
goto L_64394;
}
void f_644dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x644ecu;h__Unwind_SjLj_Resume(c);return;
}
void f_648ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x50u);
W32(r[13]+0x4cu,r[4]);
r[14]=0x648fcu;h__Unwind_SjLj_Resume(c);return;
}
void f_64934(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
r[0]=0xf65f8u;
r[3]=0x64a30u;
W32(r[13]+0x2cu,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x34u,r[13]);
r[14]=0x64974u;h__Unwind_SjLj_Register(c);
r[14]=~0x0u;
W32(r[13]+0x10u,r[14]);
r[14]=0x64980u;f_6fb80(c);
r[12]=0xf7504u;
r[0]=R32(r[12]);
r[14]=0x6498cu;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x10u,r[3]);
r[14]=0x649b4u;f_8e9d0(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x8u);
r[2]=0x0u;
r[0]=R32(r[12]);
W32(r[13]+0x10u,r[14]);
r[14]=0x649d0u;f_b0eb8(c);
r[9]=r[0]+0x2000u;
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[9]+0xe50u);
W32(r[13],r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64a00;}
r[1]=R32(r[0]);
r[14]=0x649f4u;
calli(c,R32(r[1]+0x0u));
r[0]=R32(r[13]);
r[3]=0x0u;
W32(r[0]+0xe50u,r[3]);
L_64a00: {uint32_t t=r[13];r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=0xf8fa0u;
r[9]=r[14]+0x2e00u;
r[0]=r[13]+0xcu;
W32(r[9],r[12]);
W32(r[2]+0xe50u,r[9]);
r[14]=0x64a1cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_64a30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x64a40u;h__Unwind_SjLj_Resume(c);return;
}
void f_64a58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf65feu;
r[1]=0x64b94u;
r[0]=r[13]+0xcu;
r[9]=R32(r[12]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x64a98u;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
W32(r[13]+0x10u,r[3]);
r[14]=0x64aa4u;f_61f08(c);
r[0]=R32(r[0]+0x4u);
W32(r[13],r[0]);
r[14]=0x64ab0u;f_61f18(c);
W32(r[13]+0x4u,r[0]);
r[14]=0x64ab8u;f_61f08(c);
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64b8c;}
r[1]=R32(r[13]+0x4u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64b8c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x4u;
if((Z||N!=V)){goto L_64af4;}
L_64ae0: r[3]=R32(r[3]+0x10u);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_64ae0;}
L_64af4: r[3]=R32(r[3]+0xcu);
r[1]=R32(r[13]);
r[0]=R32(r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_64b7c;}
r[1]=0xf7504u;
r[3]=~0x0u;
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[1]);
r[14]=0x64b1cu;f_b10a4(c);
r[0]=0xf7504u;
r[2]=0x1u;
r[12]=R32(r[0]);
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
r[0]=R32(r[13]+0x8u);
W32(r[12]+0x34u,r[14]);
W32(r[13]+0x10u,r[2]);
r[14]=0x64b44u;f_6c358(c);
r[2]=0xf7504u;
r[9]=~0x0u;
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[9]);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x64b60u;f_b0eb8(c);
L_64b60: r[0]=r[13]+0xcu;
r[14]=0x64b68u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_64b7c: r[12]=~0x0u;
W32(r[13]+0x10u,r[12]);
r[14]=0x64b88u;f_83140(c);
goto L_64b60;
L_64b8c: r[3]=0x0u;
goto L_64af4;
}
void f_64b94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x64ba4u;h__Unwind_SjLj_Resume(c);return;
}
void f_64bb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
r[0]=0xf6604u;
r[3]=0x64cacu;
W32(r[13]+0x2cu,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x34u,r[13]);
r[14]=0x64bf4u;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x10u,r[14]);
r[0]=R32(r[12]);
r[14]=0x64c08u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x10u,r[3]);
r[14]=0x64c30u;f_8e9d0(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x8u);
r[2]=0x0u;
r[0]=R32(r[12]);
W32(r[13]+0x10u,r[14]);
r[14]=0x64c4cu;f_b0eb8(c);
r[9]=r[0]+0x2000u;
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[9]+0xe50u);
W32(r[13],r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64c7c;}
r[1]=R32(r[0]);
r[14]=0x64c70u;
calli(c,R32(r[1]+0x0u));
r[0]=R32(r[13]);
r[3]=0x0u;
W32(r[0]+0xe50u,r[3]);
L_64c7c: {uint32_t t=r[13];r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=0xf8fa0u;
r[9]=r[14]+0x2e00u;
r[0]=r[13]+0xcu;
W32(r[9],r[12]);
W32(r[2]+0xe50u,r[9]);
r[14]=0x64c98u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_64cac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x64cbcu;h__Unwind_SjLj_Resume(c);return;
}
void f_64cd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[2]=(uint32_t)(uint8_t)r[1];
r[1]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[3]=0xf660au;
r[14]=0x64e14u;
r[0]=R32(r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x64d20u;h__Unwind_SjLj_Register(c);
r[9]=0xf7504u;
r[4]=0xf7504u;
r[12]=~0x0u;
W32(r[13]+0x18u,r[12]);
r[0]=R32(r[9]);
r[14]=0x64d38u;f_b10a4(c);
r[1]=R32(r[4]);
r[3]=0x1u;
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[13]+0x10u);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x18u,r[3]);
r[14]=0x64d5cu;f_8e9d0(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x18u,r[12]);
r[14]=0x64d78u;f_b0eb8(c);
r[4]=r[0]+0x2000u;
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[4]+0xe50u);
W32(r[13],r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64da8;}
r[1]=R32(r[0]);
r[14]=0x64d9cu;
calli(c,R32(r[1]+0x0u));
r[14]=R32(r[13]);
r[3]=0x0u;
W32(r[14]+0xe50u,r[3]);
L_64da8: r[1]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x8u);
r[3]=0xf8fb4u;
r[12]=r[1]+0x2e00u;
r[4]=r[1]+0x2e00u;
{uint32_t ea=r[12];W32(ea,r[3]);r[12]=r[12]+0x4u;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[13];r[0]=R32(t+0);r[2]=R32(t+4);}
W32(r[0]+0xe50u,r[4]);
r[0]=r[13]+0x14u;
W8(r[4]+0x44u,r[2]);
r[14]=0x64e00u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_64e14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[5]);
r[14]=0x64e24u;h__Unwind_SjLj_Resume(c);return;
}
void f_64e3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[9]=(uint32_t)(uint8_t)r[2];
r[2]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6610u;
r[3]=0x650e0u;
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[2]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x64e8cu;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x20u,r[14]);
r[0]=R32(r[12]);
r[14]=0x64ea0u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[13]+0x10u);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x20u,r[3]);
r[14]=0x64ec8u;f_8e9d0(c);
r[14]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[0]=R32(r[14]);
W32(r[13]+0x20u,r[3]);
r[14]=0x64ee4u;f_b0eb8(c);
r[12]=r[0]+0x2000u;
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[12]+0xe50u);
W32(r[13],r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64f14;}
r[2]=R32(r[0]);
r[14]=0x64f08u;
calli(c,R32(r[2]+0x0u));
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0xe50u,r[1]);
L_64f14: r[0]=R32(r[13]+0x14u);
r[3]=0xf8fc8u;
r[14]=0x0u;
r[12]=r[0]+0x2e00u;
W32(r[13]+0x18u,r[12]);
W32(r[12],r[3]);
W32(r[12]+0x24u,r[14]);
W32(r[12]+0x28u,r[14]);
W32(r[12]+0x2cu,r[14]);
r[0]=R32(r[13]+0xcu);
r[14]=0x64f40u;h_strlen(c);
r[9]=R32(r[13]+0xcu);
r[0]=r[0]+r[9];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_6508c;}
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=0x1du,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_650c4;}
L_64f5c: r[3]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x24u);
if(Z){goto L_6507c;}
r[3]=R32(r[13]+0xcu);
r[14]=~r[3];
r[3]=R32(r[13]+0xcu);
r[2]=r[14]+r[0];
r[1]=r[2]&0x7u;
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
if(Z){goto L_65070;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65018;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65008;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65000;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64ff8;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64ff0;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64fe8;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[12]=R32(r[13]+0xcu);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_64fe8: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_64ff0: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[14]=t;}
{uint32_t ea=r[2];W8(ea,r[14]);r[2]=r[2]+0x1u;}
L_64ff8: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_65000: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_65008: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[14]=t;}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[14]);r[2]=r[2]+0x1u;}
if(Z){goto L_65070;}
L_65018: r[12]=r[3];
r[1]=r[2];
{uint32_t ea=r[12];uint32_t t=R8(ea);r[12]=r[12]+0x1u;r[14]=t;}
{uint32_t ea=r[1];W8(ea,r[14]);r[1]=r[1]+0x1u;}
r[14]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[14]);
r[14]=R8(r[12]+0x1u);
W8(r[1]+0x1u,r[14]);
r[12]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[12]);
r[1]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[1]);
r[14]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[14]);
r[12]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[12]);
r[1]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[1]);
r[2]=r[2]+0x8u;
if(!Z){goto L_65018;}
L_65070: r[1]=R32(r[13]+0xcu);
r[0]=r[0]-r[1];
r[9]=r[9]+r[0];
L_6507c: r[12]=R32(r[13]+0x18u);
r[2]=0x0u;
W32(r[12]+0x28u,r[9]);
W8(r[9],r[2]);
L_6508c: r[14]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x14u);
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[9]=r[3]+0x2000u;
W8(r[14]+0x34u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[14]+0x30u,r[1]);
W32(r[9]+0xe50u,r[14]);
r[14]=0x650b0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_650c4: r[2]=R32(r[13]+0x18u);
r[12]=r[2]+0x4u;
r[9]=r[2]+0x22u;
W32(r[2]+0x24u,r[12]);
W32(r[2]+0x28u,r[12]);
W32(r[2]+0x2cu,r[9]);
goto L_64f5c;
}
void f_650e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0x650f0u;h__Unwind_SjLj_Resume(c);return;
}
void f_65108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[14]=0xf749cu;
r[9]=0xf6616u;
r[2]=0x65204u;
r[0]=r[13]+0x4u;
r[12]=R32(r[14]);
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x65148u;h__Unwind_SjLj_Register(c);
r[1]=0xf74b4u;
r[0]=R32(r[1]);
r[3]=R8(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_651a0;}
r[3]=~0x0u;
W32(r[13]+0x8u,r[3]);
r[14]=0x65168u;f_61f08(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65184;}
r[14]=0x65174u;f_61f08(c);
r[1]=0x1u;
r[14]=0x6517cu;f_faa8(c);
r[14]=0x65180u;f_6f9e4(c);
r[14]=0x65184u;f_831d0(c);
L_65184: r[0]=r[13]+0x4u;
r[14]=0x6518cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_651a0: r[3]=~0x0u;
W32(r[13]+0x8u,r[3]);
r[14]=0x651acu;f_6f9a4(c);
r[14]=0x651b0u;f_6fbe8(c);
r[14]=0xf7504u;
r[0]=R32(r[14]);
r[14]=0x651bcu;f_b10a4(c);
r[12]=0xf7504u;
r[0]=0x1u;
r[1]=R32(r[12]);
r[9]=R32(r[1]+0x34u);
r[2]=R32(r[9]);
W32(r[13],r[9]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]);
r[14]=0x651e4u;f_70230(c);
r[0]=0xf7504u;
r[9]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[0]);
W32(r[13]+0x8u,r[9]);
r[14]=0x65200u;f_b0eb8(c);
goto L_65184;
}
