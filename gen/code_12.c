#include "funcs.h"
void f_6acb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x44u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6acf0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ad08;}
r[14]=R32(r[13]+0x30u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[14]+0xcu,r[2]);
W32(r[14],r[3]);
L_6ace4: r[6]=~0x0u;
W32(r[13]+0x40u,r[6]);
r[14]=0x6acf0u;h__Unwind_SjLj_Resume(c);return;
L_6acf0: r[4]=R32(r[13]+0x2cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_6ace4;
L_6ad08: r[12]=R32(r[13]+0x24u);
r[9]=0xf8e94u;
r[11]=0x1u;
W32(r[13]+0x28u,r[0]);
r[1]=r[9]+0x3cu;
W32(r[12],r[9]);
W32(r[12]+0xcu,r[1]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x40u,r[11]);
r[0]=r[12]+0x1cu;
r[14]=0x6ad34u;f_bca34(c);
r[0]=R32(r[13]+0x30u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x28u);
goto L_6ace4;
}
void f_6ad9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[3]=r[0]+0x2000u;
r[8]=r[0];
r[5]=R32(r[3]+0xd8cu);
r[10]=r[1];
r[6]=R32(r[5]);
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_6addc;}
goto L_6ae74;
L_6add0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ae74;}
L_6addc: r[2]=R32(r[4]+0x88u);
r[0]=0xef7b4u;
r[1]=R32(r[2]+0x28u);
r[14]=0x6adecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6add0;}
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_6ae10;}
goto L_6ae34;
L_6ae04: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ae34;}
L_6ae10: r[6]=R32(r[4]+0x88u);
r[0]=0xef7b4u;
r[1]=R32(r[6]+0x28u);
r[14]=0x6ae20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ae04;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ae38;}
L_6ae34: r[6]=0x0u;
L_6ae38: r[0]=r[8]+0x2d00u;
r[3]=R32(r[6]+0x30u);
r[12]=R8(r[0]+0xfcu);
r[2]=0x0u;
{uint32_t t=r[13]+4;W32(t+0,r[2]);W32(t+4,r[12]);}
r[14]=R32(r[3]+0x28u);
r[9]=r[14]-0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13];}
if((Z||N!=V)){r[3]=r[13]+0x8u;}
W32(r[13],r[9]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=R32(r[13]+0x4u);}
W32(r[6]+0x38u,r[1]);
L_6ae74: r[0]=r[8]+0x1cu;
r[1]=r[10];
r[14]=0x6ae80u;f_bc5ec(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6ae90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x98u;
r[8]=r[0];
r[5]=r[8]+0x2000u;
r[4]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x6aeb4u;f_bc188(c);
r[0]=r[4];
r[1]=R32(r[5]+0xdf4u);
W32(r[13]+0x10u,r[5]);
r[14]=0x6aec4u;f_bd304(c);
r[2]=R32(r[13]+0x10u);
r[0]=r[8]+0xcu;
W32(r[8]+0x70u,r[0]);
r[3]=R32(r[2]+0xe4cu);
W32(r[2]+0xe50u,r[3]);
r[14]=0x6aedcu;f_638a0(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b880;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b7f0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6af84;}
r[1]=R32(r[13]+0x10u);
r[6]=R32(r[1]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6af18;}
goto L_6af3c;
L_6af0c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6af3c;}
L_6af18: r[5]=R32(r[4]+0x88u);
r[0]=0xef7c4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6af28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6af0c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6af40;}
L_6af3c: r[5]=0x0u;
L_6af40: r[2]=R32(r[5]+0x30u);
r[0]=0x1u;
r[3]=r[0]-0x1u;
W32(r[13]+0x94u,r[3]);
W32(r[13]+0x7cu,r[0]);
r[14]=R32(r[2]+0x28u);
r[11]=R32(r[13]+0x94u);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x90u;}
if((N==V)){r[3]=r[13]+0x7cu;}
W32(r[13]+0x90u,r[12]);
r[9]=R32(r[3]);
{uint32_t x=r[11],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[11]);}
if((N!=V)){W32(r[5]+0x38u,r[9]);}
goto L_6b018;
L_6af84: r[0]=0x1u;
r[14]=0x6af8cu;f_638b4(c);
r[5]=R32(r[13]+0x10u);
r[6]=R32(r[5]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6afb0;}
goto L_6afd4;
L_6afa4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6afd4;}
L_6afb0: r[5]=R32(r[4]+0x88u);
r[0]=0xef7dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x6afc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6afa4;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6afd8;}
L_6afd4: r[5]=0x0u;
L_6afd8: r[6]=R32(r[5]+0x30u);
r[11]=0x1u;
r[9]=r[11]-0x1u;
W32(r[13]+0x78u,r[9]);
W32(r[13]+0x7cu,r[11]);
r[4]=R32(r[6]+0x28u);
r[1]=r[4]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x74u;}
if((N==V)){r[3]=r[13]+0x7cu;}
W32(r[13]+0x74u,r[1]);
r[0]=R32(r[3]);
r[3]=R32(r[13]+0x78u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[3]);}
if((N!=V)){W32(r[5]+0x38u,r[0]);}
L_6b018: r[12]=R32(r[13]+0x10u);
r[6]=R32(r[12]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b03c;}
goto L_6b060;
L_6b030: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b060;}
L_6b03c: r[5]=R32(r[4]+0x88u);
r[0]=0xef7f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b04cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b030;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b064;}
L_6b060: r[5]=0x0u;
L_6b064: r[14]=0x6b068u;f_63fe4(c);
W32(r[5]+0x38u,r[0]);
r[5]=R32(r[13]+0x10u);
r[6]=R32(r[5]+0xd8cu);
r[11]=R32(r[6]);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b094;}
goto L_6b554;
L_6b088: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b554;}
L_6b094: r[2]=R32(r[4]+0x88u);
r[0]=0xef804u;
r[1]=R32(r[2]+0x28u);
r[14]=0x6b0a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b088;}
r[14]=0x6b0b0u;f_63878(c);
r[10]=r[8]+0x2e00u;
r[1]=r[10];
r[2]=0xfu;
r[3]=0xf35a4u;
r[4]=r[0]+0x1u;
r[0]=r[13]+0x20u;
W32(r[13],r[4]);
r[14]=0x6b0d0u;f_eb548(c);
r[14]=0x6b0d4u;f_b0258(c);
r[3]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x11cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[4]=R32(r[0]+0x474u);}
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[3]);
if((Z||N!=V)){r[4]=R32(r[0]);}
W32(r[13]+0x70u,r[3]);
r[0]=r[4];
r[14]=0x6b100u;h_wcslen(c);
r[0]=(r[0]<<2);
r[14]=r[4]+r[0];
r[1]=r[14]-r[4];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_6b238;}
r[6]=r[3]+0x1u;
{uint32_t x=r[6],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x28u;}
if((Z||N!=V)){W32(r[13]+0x68u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x6cu,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x68u;}
if((Z||N!=V)){W32(r[13]+0x70u,r[3]);}
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x68u);
if(Z){goto L_6b22c;}
r[0]=r[1]-0x4u;
r[3]=(r[0]>>2);
r[0]=r[3]&0x7u;
r[3]=r[4];
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
if(Z){goto L_6b22c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1d4;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1c4;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1bc;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1b4;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1ac;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b1a4;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[0]=R32(r[4]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[5]=t;}
{uint32_t ea=r[2];W32(ea,r[5]);r[2]=r[2]+0x4u;}
L_6b1a4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_6b1ac: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_6b1b4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[11]=t;}
{uint32_t ea=r[2];W32(ea,r[11]);r[2]=r[2]+0x4u;}
L_6b1bc: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[6]=t;}
{uint32_t ea=r[2];W32(ea,r[6]);r[2]=r[2]+0x4u;}
L_6b1c4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[4]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[4]);r[2]=r[2]+0x4u;}
if(Z){goto L_6b22c;}
L_6b1d4: r[4]=r[3];
r[11]=r[2];
{uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
{uint32_t ea=r[11];W32(ea,r[0]);r[11]=r[11]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[6]=R32(r[4]+0x4u);
W32(r[11]+0x4u,r[6]);
r[9]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[9]);
r[1]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[1]);
r[5]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[5]);
r[0]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[0]);
r[12]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[12]);
r[2]=r[2]+0x20u;
if(!Z){goto L_6b1d4;}
L_6b22c: r[9]=0x0u;
W32(r[13]+0x6cu,r[2]);
W32(r[2],r[9]);
L_6b238: r[0]=r[10];
r[14]=0x6b240u;h_wcslen(c);
r[12]=(r[0]<<2);
r[11]=r[12]+0x2e00u;
r[0]=r[8]+r[11];
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b4e0;}
r[6]=R32(r[13]+0x6cu);
r[2]=r[0]-r[10];
r[12]=R32(r[13]+0x70u);
r[1]=r[2]-0x4u;
r[5]=R32(r[10]);
r[11]=r[6]+0x4u;
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[1]>>2);
r[2]=r[4]&0x7u;
r[3]=r[10]+0x4u;
if(!C){r[4]=0x0u;}
if(!C){W32(r[6]+0x4u,r[4]);}
if(!C){W32(r[6],r[5]);}
if(!C){W32(r[13]+0x6cu,r[11]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b4e0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b3d0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b3a4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b380;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b35c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b338;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b314;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b2f0;}
r[11]=R32(r[13]+0x6cu);
r[6]=R32(r[10]+0x4u);
r[3]=r[3]+0x4u;
r[9]=r[11]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[11]+0x4u,r[14]);}
if(!C){W32(r[11],r[6]);}
if(!C){W32(r[13]+0x6cu,r[9]);}
L_6b2f0: r[1]=R32(r[13]+0x6cu);
r[4]=R32(r[3]);
r[3]=r[3]+0x4u;
r[5]=r[1]+0x4u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[1]+0x4u,r[14]);}
if(!C){W32(r[1],r[4]);}
if(!C){W32(r[13]+0x6cu,r[5]);}
L_6b314: r[2]=R32(r[13]+0x6cu);
r[11]=R32(r[3]);
r[3]=r[3]+0x4u;
r[9]=r[2]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[11]);}
if(!C){W32(r[13]+0x6cu,r[9]);}
L_6b338: r[5]=R32(r[13]+0x6cu);
r[1]=R32(r[3]);
r[3]=r[3]+0x4u;
r[6]=r[5]+0x4u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[5]+0x4u,r[14]);}
if(!C){W32(r[5],r[1]);}
if(!C){W32(r[13]+0x6cu,r[6]);}
L_6b35c: r[2]=R32(r[13]+0x6cu);
r[4]=R32(r[3]);
r[3]=r[3]+0x4u;
r[9]=r[2]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[4]);}
if(!C){W32(r[13]+0x6cu,r[9]);}
L_6b380: r[6]=R32(r[13]+0x6cu);
r[5]=R32(r[3]);
r[3]=r[3]+0x4u;
r[11]=r[6]+0x4u;
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[6]+0x4u,r[14]);}
if(!C){W32(r[6],r[5]);}
if(!C){W32(r[13]+0x6cu,r[11]);}
L_6b3a4: r[9]=R32(r[13]+0x6cu);
r[2]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[9]+0x4u,r[14]);}
if(!C){W32(r[9],r[2]);}
if(!C){W32(r[13]+0x6cu,r[1]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b4e0;}
L_6b3d0: r[2]=R32(r[13]+0x6cu);
r[4]=R32(r[3]);
r[1]=r[2]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_6b3f4;}
r[14]=0x0u;
{uint32_t t=r[2];W32(t+0,r[4]);W32(t+4,r[14]);}
r[2]=r[1];
W32(r[13]+0x6cu,r[1]);
L_6b3f4: r[4]=R32(r[3]+0x4u);
r[6]=r[2]+0x4u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
r[11]=r[3]+0x4u;
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[4]);}
if(!C){r[2]=r[6];}
r[9]=R32(r[11]+0x4u);
r[1]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[6]);}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[9]);}
if(!C){r[2]=r[1];}
r[5]=R32(r[3]+0xcu);
r[6]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[1]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[5]);}
if(!C){r[2]=r[6];}
r[4]=R32(r[3]+0x10u);
r[11]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[6]);}
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[4]);}
if(!C){r[2]=r[11];}
r[9]=R32(r[3]+0x14u);
r[1]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[11]);}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[9]);}
if(!C){r[2]=r[1];}
r[5]=R32(r[3]+0x18u);
r[6]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[1]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[5]);}
if(!C){r[2]=r[6];}
r[4]=R32(r[3]+0x1cu);
r[11]=r[2]+0x4u;
if(!C){W32(r[13]+0x6cu,r[6]);}
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
r[3]=r[3]+0x20u;
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[4]);}
if(!C){W32(r[13]+0x6cu,r[11]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b3d0;}
L_6b4e0: r[2]=0x10u;
r[0]=r[10];
r[1]=R32(r[13]+0x68u);
r[14]=0x6b4f0u;h_wcsncpy(c);
r[5]=R32(r[13]+0x10u);
r[2]=0x0u;
r[6]=R32(r[5]+0xd8cu);
W32(r[5]+0xe3cu,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b51c;}
goto L_6b540;
L_6b510: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b540;}
L_6b51c: r[5]=R32(r[4]+0x88u);
r[0]=0xef804u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b52cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b510;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b544;}
L_6b540: r[5]=0x0u;
L_6b544: r[3]=R32(r[13]+0x10u);
W32(r[5]+0x38u,r[10]);
r[6]=R32(r[3]+0xd8cu);
r[11]=R32(r[6]);
L_6b554: {uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b570;}
goto L_6b594;
L_6b564: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
L_6b570: r[8]=R32(r[4]+0x88u);
r[0]=0xef7c4u;
r[1]=R32(r[8]+0x28u);
r[14]=0x6b580u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b564;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bc30;}
L_6b594: {uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b5b0;}
goto L_6b5d4;
L_6b5a4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
L_6b5b0: r[8]=R32(r[4]+0x88u);
r[0]=0xef7dcu;
r[1]=R32(r[8]+0x28u);
r[14]=0x6b5c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b5a4;}
r[5]=R32(r[4]+0x8cu);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6baa4;}
L_6b5d4: {uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b5f0;}
goto L_6b614;
L_6b5e4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
L_6b5f0: r[8]=R32(r[4]+0x88u);
r[0]=0xef7ecu;
r[1]=R32(r[8]+0x28u);
r[14]=0x6b600u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b5e4;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b918;}
L_6b614: {uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b630;}
goto L_6b6a4;
L_6b624: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b6a4;}
L_6b630: r[9]=R32(r[4]+0x88u);
r[0]=0xef7b4u;
r[1]=R32(r[9]+0x28u);
r[14]=0x6b640u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b624;}
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b664;}
goto L_6b688;
L_6b658: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b688;}
L_6b664: r[5]=R32(r[4]+0x88u);
r[0]=0xef7b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b674u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b658;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b68c;}
L_6b688: r[5]=0x0u;
L_6b68c: r[14]=0x6b690u;f_6409c(c);
r[4]=R32(r[13]+0x10u);
r[6]=R32(r[4]+0xd8cu);
r[11]=R32(r[6]);
r[14]=r[0]^0x1u;
W8(r[5]+0x34u,r[14]);
L_6b6a4: {uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[11];
if(!Z){goto L_6b6c0;}
goto L_6b910;
L_6b6b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b910;}
L_6b6c0: r[5]=R32(r[4]+0x88u);
r[0]=0xef1a4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b6d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b6b4;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b910;}
L_6b6e4: r[14]=0x6b6e8u;f_63f2c(c);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[5];
r[14]=0x6b6f4u;f_b94d8(c);
r[3]=R32(r[13]+0x10u);
r[5]=R32(r[3]+0xd8cu);
r[4]=R32(r[5]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b718;}
goto L_6b7e4;
L_6b70c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b7e4;}
L_6b718: r[9]=R32(r[4]+0x88u);
r[0]=0xef810u;
r[1]=R32(r[9]+0x28u);
r[14]=0x6b728u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b70c;}
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[1]+0xdf8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6b7e4;}
r[0]=0xef824u;
r[14]=0x6b748u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bdcc;}
L_6b750: r[3]=R32(r[13]+0x10u);
r[8]=r[0];
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b778;}
goto L_6b79c;
L_6b76c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b79c;}
L_6b778: r[5]=R32(r[4]+0x88u);
r[0]=0xef810u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b788u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b76c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b7a0;}
L_6b79c: r[5]=0x0u;
L_6b7a0: r[0]=R32(r[13]+0x10u);
r[3]=R32(r[0]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6bdbc;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6bdbc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[8]+0x4u;
if((Z||N!=V)){goto L_6b7dc;}
L_6b7c8: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_6b7c8;}
L_6b7dc: r[12]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[12]);
L_6b7e4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6b7f0: r[3]=R32(r[13]+0x10u);
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b814;}
goto L_6b838;
L_6b808: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b838;}
L_6b814: r[5]=R32(r[4]+0x88u);
r[0]=0xef7ecu;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b824u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b808;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b83c;}
L_6b838: r[5]=0x0u;
L_6b83c: r[11]=R32(r[5]+0x30u);
r[14]=0x1u;
r[12]=r[14]-0x1u;
W32(r[13]+0x84u,r[12]);
W32(r[13]+0x7cu,r[14]);
r[9]=R32(r[11]+0x28u);
r[4]=R32(r[13]+0x84u);
r[6]=r[9]-0x1u;
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x80u;}
if((N==V)){r[3]=r[13]+0x7cu;}
W32(r[13]+0x80u,r[6]);
r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[4]);}
if((N!=V)){W32(r[5]+0x38u,r[1]);}
goto L_6b018;
L_6b880: r[5]=R32(r[13]+0x10u);
r[6]=R32(r[5]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b8a4;}
goto L_6b8c8;
L_6b898: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b8c8;}
L_6b8a4: r[5]=R32(r[4]+0x88u);
r[0]=0xef7dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x6b8b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b898;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b8cc;}
L_6b8c8: r[5]=0x0u;
L_6b8cc: r[12]=R32(r[5]+0x30u);
r[2]=0x1u;
r[14]=r[2]-0x1u;
W32(r[13]+0x8cu,r[14]);
W32(r[13]+0x7cu,r[2]);
r[11]=R32(r[12]+0x28u);
r[6]=R32(r[13]+0x8cu);
r[9]=r[11]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x88u;}
if((N==V)){r[3]=r[13]+0x7cu;}
W32(r[13]+0x88u,r[9]);
r[4]=R32(r[3]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[6]);}
if((N!=V)){W32(r[5]+0x38u,r[4]);}
goto L_6b018;
L_6b910: r[5]=0x0u;
goto L_6b6e4;
L_6b918: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[2]=R32(r[13]+0x10u);
r[5]=R32(r[2]+0xe50u);
r[10]=R32(r[2]+0xe4cu);
W32(r[13]+0x1cu,r[5]);
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ba6c;}
r[2]=R32(r[13]+0x1cu);
r[1]=R32(r[10]);
r[4]=R32(r[8]+0x28u);
r[14]=r[2]-r[10];
r[5]=r[14]-0x4u;
r[12]=(r[5]>>2);
r[0]=r[12]&0x3u;
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x6b964u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[3]=R32(r[13]+0x1cu);
r[5]=r[10]+0x4u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ba6c;}
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b9f8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b9d0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b9b4;}
r[9]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x6b9a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[5]=r[5]+0x4u;
L_6b9b4: r[1]=R32(r[5]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x6b9c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[5]=r[5]+0x4u;
L_6b9d0: r[12]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x6b9e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[0]=R32(r[13]+0x1cu);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ba6c;}
L_6b9f8: r[3]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x6ba08u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[14]=R32(r[5]+0x4u);
r[1]=r[4];
r[10]=r[5]+0x4u;
r[0]=R32(r[14]+0x28u);
r[14]=0x6ba24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[2]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x6ba3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x6ba54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[9]=R32(r[13]+0x1cu);
r[5]=r[5]+0x10u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6b9f8;}
L_6ba6c: r[9]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x1cu);
r[3]=R32(r[9]+0xe54u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b614;}
r[11]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[0]=R32(r[11]+0xe50u);
r[6]=r[0]+0x4u;
W32(r[11]+0xe50u,r[6]);
r[6]=R32(r[11]+0xd8cu);
r[11]=R32(r[6]);
goto L_6b614;
L_6baa4: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0xe50u);
r[10]=R32(r[0]+0xe4cu);
W32(r[13]+0x18u,r[2]);
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bbf8;}
r[2]=R32(r[13]+0x18u);
r[5]=R32(r[10]);
r[4]=R32(r[8]+0x28u);
r[14]=r[2]-r[10];
r[0]=r[14]-0x4u;
r[12]=(r[0]>>2);
r[1]=r[12]&0x3u;
W32(r[13]+0x8u,r[1]);
r[0]=R32(r[5]+0x28u);
r[1]=r[4];
r[14]=0x6baf0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[3]=R32(r[13]+0x18u);
r[5]=r[10]+0x4u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bbf8;}
r[2]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bb84;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bb5c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bb40;}
r[9]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x6bb34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[5]=r[5]+0x4u;
L_6bb40: r[1]=R32(r[5]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x6bb50u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[5]=r[5]+0x4u;
L_6bb5c: r[12]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x6bb6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[0]=R32(r[13]+0x18u);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bbf8;}
L_6bb84: r[3]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x6bb94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[14]=R32(r[5]+0x4u);
r[1]=r[4];
r[10]=r[5]+0x4u;
r[0]=R32(r[14]+0x28u);
r[14]=0x6bbb0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[2]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x6bbc8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x6bbe0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[9]=R32(r[13]+0x18u);
r[5]=r[5]+0x10u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6bb84;}
L_6bbf8: r[2]=R32(r[13]+0x10u);
r[4]=R32(r[2]+0xe54u);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b5d4;}
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[6]=R32(r[1]+0xd8cu);
r[9]=R32(r[1]+0xe50u);
r[11]=R32(r[6]);
r[4]=r[9]+0x4u;
W32(r[1]+0xe50u,r[4]);
goto L_6b5d4;
L_6bc30: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[9]=R32(r[13]+0x10u);
r[4]=R32(r[9]+0xe50u);
r[10]=R32(r[9]+0xe4cu);
W32(r[13]+0x14u,r[4]);
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bd84;}
r[2]=R32(r[13]+0x14u);
r[5]=R32(r[10]);
r[4]=R32(r[8]+0x28u);
r[14]=r[2]-r[10];
r[0]=r[14]-0x4u;
r[12]=(r[0]>>2);
r[1]=r[12]&0x3u;
W32(r[13]+0x4u,r[1]);
r[0]=R32(r[5]+0x28u);
r[1]=r[4];
r[14]=0x6bc7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[3]=R32(r[13]+0x14u);
r[5]=r[10]+0x4u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bd84;}
r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bd10;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bce8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bccc;}
r[9]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x6bcc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[5]=r[5]+0x4u;
L_6bccc: r[1]=R32(r[5]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x6bcdcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[5]=r[5]+0x4u;
L_6bce8: r[12]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x6bcf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[0]=R32(r[13]+0x14u);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6bd84;}
L_6bd10: r[12]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x6bd20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[14]=R32(r[5]+0x4u);
r[1]=r[4];
r[10]=r[5]+0x4u;
r[0]=R32(r[14]+0x28u);
r[14]=0x6bd3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[2]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x6bd54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x6bd6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[9]=R32(r[13]+0x14u);
r[5]=r[5]+0x10u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6bd10;}
L_6bd84: r[14]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x14u);
r[5]=R32(r[14]+0xe54u);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6b594;}
r[11]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[14]=R32(r[11]+0xe50u);
r[6]=r[14]+0x4u;
W32(r[11]+0xe50u,r[6]);
r[6]=R32(r[11]+0xd8cu);
r[11]=R32(r[6]);
goto L_6b594;
L_6bdbc: r[0]=0x0u;
r[12]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[12]);
goto L_6b7e4;
L_6bdcc: r[8]=0xf7498u;
r[0]=0xef824u;
r[5]=R32(r[8]);
r[8]=R32(r[5]);
r[14]=0x6bde0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_6bdf4;}
L_6bde8: r[0]=0xef824u;
r[14]=0x6bdf0u;f_8498(c);
goto L_6b750;
L_6bdf4: r[0]=r[8];
r[1]=0xef824u;
r[14]=0x6be00u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_6bde8;}
r[12]=R32(r[6]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6be50;}
r[4]=r[6]+0x4u;
L_6be18: r[0]=r[4];
r[14]=0x6be20u;f_8d238(c);
r[14]=R32(r[6]);
r[2]=r[14]-0x1u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x8u);}
r[5]=r[5]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x8u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x8u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_6be18;}
L_6be50: r[4]=0xf74a0u;
r[1]=r[8];
r[2]=r[6];
r[3]=0xef824u;
r[0]=R32(r[4]);
r[14]=0x6be68u;f_8368(c);
goto L_6bde8;
}
void f_6c290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0x40u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c2c8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c2d4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x30u);
L_6c2b0: r[1]=0xf8f64u;
r[11]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[1]);
W32(r[13]+0x3cu,r[11]);
r[14]=0x6c2c8u;h__Unwind_SjLj_Resume(c);return;
L_6c2c8: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x18u);
goto L_6c2b0;
L_6c2d4: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x1u;
W32(r[13]+0xcu,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x30u,r[8]);
W32(r[13]+0x3cu,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x6c300u;f_bca34(c);
r[14]=R32(r[13]+0x30u);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=~0x0u;
W32(r[14]+0xcu,r[12]);
W32(r[14],r[3]);
W32(r[13]+0x3cu,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0x6c324u;h__Unwind_SjLj_Resume(c);return;
}
void f_6c358(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6c358;
L_6bea0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[3]=0xf749cu;
r[12]=0xf6690u;
r[9]=0x6c290u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x38u;
W32(r[13]+0x54u,r[12]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x60u,r[13]);
r[14]=0x6bee4u;h__Unwind_SjLj_Register(c);
r[2]=0xf74b4u;
r[3]=0xef834u;
r[14]=0xef848u;
r[12]=0x0u;
r[0]=R32(r[2]);
r[2]=0xf8e94u;
r[1]=R8(r[0]);
r[0]=r[2]+0x3cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[13]);
if(!Z){r[14]=r[3];}
r[3]=0x2u;
W32(r[13]+0x14u,r[14]);
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[2]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x3cu,r[3]);
r[0]=r[1]+0x1cu;
r[14]=0x6bf38u;f_bc8ac(c);
r[0]=R32(r[13]);
r[14]=0xf91a8u;
r[1]=R32(r[13]);
r[3]=R32(r[13]+0x14u);
W32(r[0],r[14]);
r[2]=r[1]+0x2000u;
r[12]=r[14]+0x40u;
r[14]=R32(r[13]);
W32(r[2]+0xdf4u,r[3]);
r[3]=r[0]+0x2d00u;
W32(r[0]+0xcu,r[12]);
r[9]=~0x0u;
r[12]=r[14]+0x2e40u;
r[0]=0x80000000u;
r[1]=0x0u;
W32(r[2]+0xdf8u,r[9]);
W8(r[3]+0xfcu,r[1]);
r[9]=r[12]+0xcu;
r[1]=r[0]+0x80000003u;
W32(r[2]+0xe4cu,r[12]);
W32(r[2]+0xe50u,r[12]);
W32(r[2]+0xe54u,r[9]);
W32(r[2]+0xe5cu,r[0]);
W32(r[2]+0xe58u,r[0]);
W32(r[13]+0x3cu,r[1]);
r[14]=0x6bfa0u;f_bec84(c);
r[12]=R32(r[0]);
r[9]=0x3u;
r[2]=R32(r[12]+0xcu);
W32(r[13]+0x3cu,r[9]);
{uint32_t t=r[2];r[14]=0x6bfb4u;calli(c,t);}
r[0]=0xef824u;
r[14]=0x6bfbcu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c184;}
L_6bfc4: r[14]=0x3u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x3cu,r[14]);
r[14]=0x6bfd4u;f_63878(c);
r[3]=R32(r[13]+0x10u);
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c064;}
r[2]=R32(r[13]+0x10u);
r[0]=0x0u;
r[1]=r[0];
r[2]=r[2]+0x4u;
W32(r[13]+0x8u,r[2]);
L_6bffc: r[9]=R32(r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=r[0]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[1]+0x1u;}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_6c05c;}
L_6c018: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0x8u);}
if((Z||N!=V)){goto L_6bffc;}
r[2]=R32(r[13]+0x8u);
r[3]=r[0];
L_6c02c: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_6c02c;}
r[9]=R32(r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=r[0]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[1]+0x1u;}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6c018;}
L_6c05c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6c090;}
L_6c064: r[9]=R32(r[13]);
r[2]=~0x0u;
r[12]=r[9]+0x2000u;
W32(r[12]+0xdf8u,r[2]);
L_6c074: r[0]=r[13]+0x38u;
r[14]=0x6c07cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6c090: r[12]=0x3u;
W32(r[13]+0x3cu,r[12]);
r[0]=0x0u;
r[1]=r[1]-0x1u;
r[14]=0x6c0a4u;f_c4490(c);
r[1]=R32(r[13]+0x10u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=0x0u;}
if((!Z&&N==V)){r[12]=~0x0u;}
if((Z||N!=V)){goto L_6c12c;}
L_6c0bc: r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x4u);
r[3]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=r[12]+0x1u;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c120;}
L_6c0d8: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_6c12c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c0bc;}
r[2]=R32(r[13]+0x8u);
r[3]=r[1];
L_6c0f4: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_6c0f4;}
r[3]=R32(r[2]);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=r[12]+0x1u;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6c0d8;}
L_6c120: r[14]=R32(r[13]);
r[0]=r[14]+0x2000u;
W32(r[0]+0xdf8u,r[1]);
L_6c12c: r[12]=R32(r[13]);
r[2]=r[12]+0x2000u;
r[3]=R32(r[2]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6c064;}
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c064;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c174;}
L_6c158: r[14]=R32(r[13]+0x8u);
r[3]=r[3]-0x1u;
r[0]=R32(r[14]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x8u,r[0]);
if((!Z&&N==V)){goto L_6c158;}
L_6c174: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6c074;}
goto L_6c064;
L_6c184: r[1]=0xf7498u;
r[0]=0x3u;
r[3]=R32(r[1]);
r[14]=R32(r[3]);
W32(r[13]+0x3cu,r[0]);
r[0]=0xef824u;
W32(r[13]+0x1cu,r[14]);
r[14]=0x6c1a4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(Z){goto L_6c1c4;}
L_6c1b0: r[0]=0x3u;
W32(r[13]+0x3cu,r[0]);
r[0]=0xef824u;
r[14]=0x6c1c0u;f_8498(c);
goto L_6bfc4;
L_6c1c4: r[0]=R32(r[13]+0x1cu);
r[1]=0xef824u;
r[14]=0x6c1d0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c1b0;}
r[2]=R32(r[0]);
W32(r[13]+0x24u,r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[13]+0x34u,r[0]);}
if((Z||N!=V)){goto L_6c26c;}
r[14]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x20u);
r[0]=r[14]+0x4u;
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x28u,r[9]);
L_6c208: r[3]=0x3u;
W32(r[13]+0x3cu,r[3]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x6c218u;f_8d238(c);
r[1]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x24u);
r[2]=R32(r[1]);
r[12]=r[0]+0x1u;
W32(r[13]+0x28u,r[12]);
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x2cu);}
if((Z||N!=V)){r[2]=R32(r[13]+0x2cu);}
if((!Z&&N==V)){r[3]=R32(r[1]+0x8u);}
if((Z||N!=V)){W32(r[2]+0x8u,r[3]);}
r[2]=R32(r[9]);
if((!Z&&N==V)){r[3]=r[1]+r[3];}
if((!Z&&N==V)){W32(r[1]+0x8u,r[3]);}
r[1]=R32(r[13]+0x28u);
if((!Z&&N==V)){W32(r[13]+0x2cu,r[3]);}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_6c208;}
L_6c26c: r[9]=0xf74a0u;
r[12]=0x3u;
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[13]+0x1cu);
r[0]=R32(r[9]);
r[2]=R32(r[13]+0x34u);
r[3]=0xef824u;
r[14]=0x6c28cu;f_8368(c);
goto L_6c1b0;
L_6c358: goto L_6bea0;
}
void f_6c35c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6c364;
L_6c364: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6684u;
r[9]=0x6c408u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x6c3a8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x6c3d0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x6c3ecu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x6c3f4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c364(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6684u;
r[9]=0x6c408u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x6c3a8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x6c3d0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x6c3ecu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x6c3f4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x6c42cu;h__Unwind_SjLj_Resume(c);return;
}
void f_6c448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6c450;
L_6c450: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf668au;
r[9]=0x6c4ecu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x6c494u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x6c4bcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x6c4d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c450(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf668au;
r[9]=0x6c4ecu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x6c494u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x6c4bcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x6c4d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c4ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x6c510u;h__Unwind_SjLj_Resume(c);return;
}
void f_6c52c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=r[0]+0x2dc0u;
r[5]=r[1];
r[0]=r[0]+0x38u;
r[14]=0x6c548u;f_bc5ec(c);
r[0]=r[4]+0x1cu;
r[1]=r[5];
r[14]=0x6c554u;f_bc5ec(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_6c558(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=r[0]+0x1cu;
r[5]=r[1];
r[14]=0x6c570u;f_bc180(c);
r[0]=r[4]+0x2dc0u;
r[0]=r[0]+0x38u;
r[1]=r[5];
r[14]=0x6c580u;f_bc180(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_6c584(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=r[0]+0x1cu;
r[4]=r[1];
r[14]=0x6c59cu;f_bc8b0(c);
r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){goto L_6c5dc;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_6c5c0;}
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6c5c0: r[14]=0x6c5c4u;f_e9158(c);
r[1]=0x0u;
r[2]=R32(r[0]);
r[14]=0x6c5d4u;
calli(c,R32(r[2]+0xcu));
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6c5dc: r[14]=0x6c5e0u;f_e9158(c);
r[1]=r[5]+0x5b00u;
r[1]=r[1]+0xdcu;
r[3]=R32(r[0]);
r[14]=0x6c5f4u;
calli(c,R32(r[3]+0xcu));
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c5fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[3]=0x2u;
r[4]=r[0];
r[1]=0x0u;
r[0]=0x1u;
W32(r[13]+0x1cu,r[3]);
r[14]=0x6c620u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6c648;}
L_6c628: r[0]=0x3u;
r[1]=0x0u;
r[14]=0x6c634u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6c6d8;}
L_6c63c: r[0]=R32(r[13]+0x1cu);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_6c648: r[0]=0x1u;
r[1]=r[0];
r[14]=0x6c654u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c628;}
r[1]=r[4];
r[0]=0x0u;
r[14]=0x6c668u;f_85c0(c);
r[1]=r[4];
r[5]=r[0];
r[0]=0x1u;
r[14]=0x6c678u;f_85c0(c);
r[12]=0x1u;
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
if((Z||N!=V)){r[3]=r[13]+0x14u;}
r[9]=R32(r[3]);
r[2]=(r[9]<<1);
r[1]=r[2]+r[9];
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x3u;}
if((!Z&&N==V)){W32(r[13]+0x10u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[3]);}
if((!Z&&N==V)){goto L_6c628;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
r[14]=0x1u;
W32(r[13]+0xcu,r[14]);
r[0]=R32(r[3]);
{uint32_t x=r[5],y=(r[0]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x1u;}
if((Z||N!=V)){W32(r[13]+0x4u,r[3]);}
goto L_6c628;
L_6c6d8: r[0]=0x3u;
r[1]=0x1u;
r[14]=0x6c6e4u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c63c;}
r[1]=r[4];
r[0]=0x0u;
r[14]=0x6c6f8u;f_85c0(c);
r[1]=r[4];
r[5]=r[0];
r[0]=0x3u;
r[14]=0x6c708u;f_85c0(c);
r[9]=0x1u;
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x14u;}
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
r[1]=R32(r[3]);
r[9]=(r[1]<<1);
r[3]=r[9]+r[1];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c758;}
r[2]=R32(r[13]+0x1cu);
r[12]=0x3u;
W32(r[13]+0x10u,r[12]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[13]+0x1cu;}
L_6c74c: r[0]=R32(r[3]);
W32(r[13]+0x1cu,r[0]);
goto L_6c63c;
L_6c758: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
r[1]=0x1u;
W32(r[13]+0xcu,r[1]);
r[3]=R32(r[3]);
{uint32_t x=r[5],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c794;}
r[0]=R32(r[13]+0x1cu);
r[9]=0x2u;
W32(r[13]+0x8u,r[9]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x8u;}
if((!Z&&N==V)){r[3]=r[13]+0x1cu;}
goto L_6c74c;
L_6c794: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x4u;}
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
r[12]=0x1u;
W32(r[13]+0x4u,r[12]);
r[2]=R32(r[3]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6c63c;}
r[3]=R32(r[13]+0x1cu);
r[1]=0x1u;
W32(r[13],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13];}
if((!Z&&N==V)){r[3]=r[13]+0x1cu;}
goto L_6c74c;
}
void f_6c7d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[0]=0x10u;
r[14]=0x6c7e8u;f_6c5fc(c);
W32(r[13],r[0]);
r[0]=0x4u;
r[14]=0x6c7f4u;f_6c5fc(c);
W32(r[13]+0x4u,r[0]);
r[0]=0x6u;
r[14]=0x6c800u;f_6c5fc(c);
W32(r[13]+0x8u,r[0]);
r[0]=0x9u;
r[14]=0x6c80cu;f_6c5fc(c);
W32(r[13]+0xcu,r[0]);
r[0]=0xbu;
r[14]=0x6c818u;f_6c5fc(c);
r[11]=r[0];
r[0]=0x11u;
r[14]=0x6c824u;f_6c5fc(c);
r[10]=r[0];
r[0]=0xcu;
r[14]=0x6c830u;f_6c5fc(c);
r[8]=r[0];
r[0]=0xeu;
r[14]=0x6c83cu;f_6c5fc(c);
r[6]=r[0];
r[0]=0x13u;
r[14]=0x6c848u;f_6c5fc(c);
r[1]=0x17u;
r[5]=r[0];
r[0]=0x0u;
r[14]=0x6c858u;f_85c0(c);
r[1]=0x16u;
r[4]=r[0];
r[0]=0x0u;
r[14]=0x6c868u;f_85c0(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[13]);
r[12]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0xcu);
r[3]=r[2]+r[9];
r[2]=r[3]+r[12];
r[9]=r[2]+r[1];
r[12]=r[9]+r[11];
r[3]=r[12]+r[10];
r[2]=r[3]+r[8];
r[1]=r[2]+r[6];
r[2]=0x66666667u;
r[12]=(r[4]<<3);
r[3]=r[12]-r[4];
r[9]=r[1]+r[5];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[2]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[9];}
if(Z){r[1]=r[9]+0x1u;}
r[9]=(uint32_t)((int32_t)r[3]>>31);
r[3]=(uint32_t)((int32_t)r[2]>>2)-r[9];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[1];}
if((N==V)){r[0]=r[1]+0x1u;}
{uint32_t x=r[0],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x3u;}
if((!Z&&N==V)){goto L_6c8ec;}
{uint32_t x=r[0],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x2u;}
if((!Z&&N==V)){goto L_6c8ec;}
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
L_6c8ec: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6c8fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
r[14]=0x6c910u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c944;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c93c;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x6c92cu;f_9b114(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c94c;}
r[14]=0x6c938u;f_64a58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6c93c: r[14]=0x6c940u;f_632c4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6c944: r[14]=0x6c948u;f_6360c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6c94c: r[14]=0x6c950u;f_83310(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6c954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf669au;
r[3]=0x6cc34u;
r[2]=R32(r[9]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13],r[1]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x38u,r[13]);
r[14]=0x6c99cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6c9c4;}
L_6c9a8: r[0]=r[13]+0x10u;
r[14]=0x6c9b0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6c9c4: r[14]=R32(r[13]+0x4u);
r[3]=r[14]+0x5000u;
r[12]=R32(r[3]+0xbd0u);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xbd0u,r[1]);
if((!Z&&N==V)){goto L_6cc0c;}
r[0]=R32(r[3]+0xbd4u);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[12]=0x5u-r[1];
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_6caf8;}
r[9]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
r[0]=r[9]+0x5000u;
r[12]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6caf8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cad8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cab8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ca98;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ca78;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ca60;}
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6ca60: r[12]=R32(r[0]+0xbd4u);
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6ca78: r[2]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
r[9]=r[2]+0x5000u;
r[3]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[3],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6ca98: r[3]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
r[14]=r[3]+0x5000u;
r[12]=R32(r[14]+0xbd4u);
W32(r[14]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6cab8: r[12]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[2]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[2],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6cad8: r[2]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
r[9]=r[2]+0x5000u;
r[3]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[3],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
L_6caf8: r[14]=R32(r[13]+0x4u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14]+0x5000u;
r[12]=r[1];
W32(r[3]+0xbd0u,r[1]);
if(Z){goto L_6cc0c;}
r[9]=R32(r[3]+0xbd4u);
{uint32_t sv=r[9],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[0]=R32(r[13]+0x4u);
r[1]=r[12]+0x1u;
r[2]=r[0]+0x5000u;
r[0]=R32(r[2]+0xbd4u);
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x2u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x3u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x4u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x5u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x6u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cbbc;}
r[1]=r[12]+0x7u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[12]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[12],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6caf8;}
L_6cbbc: r[12]=0xf7504u;
r[14]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=R32(r[12]);
W32(r[13]+0xcu,r[14]);
r[9]=R32(r[0]+0x34u);
r[2]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
W32(r[0]+0x34u,r[2]);
W32(r[13]+0x14u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0x6cbecu;f_8d9c4(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x8u);
r[14]=0x6cc08u;f_b0eb8(c);
goto L_6c9a8;
L_6cc0c: r[9]=R32(r[13]+0x4u);
r[12]=0x0u;
r[2]=r[12]+0x1u;
r[14]=r[9]+0x5000u;
W8(r[9]+0x14u,r[2]);
r[0]=R32(r[14]+0xbd8u);
W32(r[14]+0xbd0u,r[12]);
W32(r[14]+0xbd4u,r[12]);
W32(r[9]+0x10u,r[0]);
goto L_6c9a8;
}
void f_6cc34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0x6cc44u;h__Unwind_SjLj_Resume(c);return;
}
void f_6cc54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6cc5c;
L_6cc5c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf66a0u;
r[3]=0x6d234u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x6cca4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xef854u;
r[1]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[1]);
r[14]=0x6ccb8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ccd4;}
r[0]=0xef864u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ccccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cf70;}
L_6ccd4: r[0]=R32(r[13]+0xcu);
r[1]=0x1u;
r[14]=r[1]-0x2u;
r[3]=r[0]+0x5000u;
W32(r[13]+0x4u,r[3]);
W32(r[3]+0xbd8u,r[1]);
W32(r[13]+0x28u,r[14]);
r[14]=0x6ccf4u;f_27690(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[12]+0xbd0u);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0xbd4u,r[0]);
if((!Z&&N==V)){goto L_6cf48;}
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[12]=0x5u-r[1];
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_6ce1c;}
r[3]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[3]+0x5000u;
r[12]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ce1c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cdfc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cddc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cdbc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cd9c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cd84;}
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cd84: r[12]=R32(r[0]+0xbd4u);
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cd9c: r[14]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[3]=r[14]+0x5000u;
r[9]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[9],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cdbc: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[9]=r[2]+0x5000u;
r[12]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cddc: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[14]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[14],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cdfc: r[14]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[3]=r[14]+0x5000u;
r[2]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[2],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6ce1c: r[0]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x5000u;
r[12]=r[1];
W32(r[3]+0xbd0u,r[1]);
if(Z){goto L_6cf48;}
r[14]=R32(r[3]+0xbd4u);
{uint32_t sv=r[14],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[0]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
r[2]=r[0]+0x5000u;
r[0]=R32(r[2]+0xbd4u);
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x2u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x3u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x4u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x5u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x6u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x7u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[12]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[12],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6ce1c;}
L_6cee0: r[12]=0xf7504u;
r[0]=R32(r[13]+0xcu);
r[3]=0x2u;
r[14]=R32(r[12]);
W32(r[13]+0x1cu,r[0]);
r[9]=R32(r[14]+0x34u);
r[2]=R32(r[9]);
W32(r[13]+0x14u,r[9]);
r[0]=R32(r[13]+0x14u);
W32(r[14]+0x34u,r[2]);
W32(r[13]+0x28u,r[3]);
r[14]=0x6cf10u;f_8d9c4(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x6cf2cu;f_b0eb8(c);
L_6cf2c: r[0]=r[13]+0x24u;
r[14]=0x6cf34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6cf48: r[9]=R32(r[13]+0xcu);
r[12]=0x0u;
r[14]=r[12]+0x1u;
r[2]=r[9]+0x5000u;
W8(r[9]+0x14u,r[14]);
r[3]=R32(r[2]+0xbd8u);
W32(r[2]+0xbd0u,r[12]);
W32(r[2]+0xbd4u,r[12]);
W32(r[9]+0x10u,r[3]);
goto L_6cf2c;
L_6cf70: r[0]=0xef798u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6cf7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cfb0;}
r[2]=0xf74b4u;
r[14]=R32(r[2]);
r[9]=R8(r[14]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cfd4;}
r[12]=R32(r[13]+0xcu);
r[1]=0x1u;
r[0]=r[1]+0x5u;
W8(r[12]+0x14u,r[1]);
W32(r[12]+0x10u,r[0]);
goto L_6cf2c;
L_6cfb0: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6cfbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cf2c;}
r[1]=~0x0u;
W32(r[13]+0x28u,r[1]);
r[14]=0x6cfd0u;f_63e2c(c);
goto L_6cf2c;
L_6cfd4: r[0]=R32(r[13]+0xcu);
r[14]=0x5u;
r[9]=r[14]-0x6u;
r[12]=r[0]+0x5000u;
W32(r[13],r[12]);
r[2]=R32(r[13]);
W32(r[2]+0xbd8u,r[14]);
W32(r[13]+0x28u,r[9]);
r[14]=0x6cff8u;f_27690(c);
r[3]=R32(r[13]);
r[1]=R32(r[3]+0xbd0u);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xbd4u,r[0]);
if((!Z&&N==V)){goto L_6cf48;}
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[12]=0x5u-r[1];
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_6d120;}
r[1]=r[1]+0x1u;
r[3]=R32(r[13]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[3]+0xbd0u,r[1]);
if(!Z){goto L_6d1e4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d120;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d100;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0e0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0c0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0a0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d084;}
r[1]=r[1]+0x1u;
r[14]=R32(r[13]);
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+0xbd0u,r[1]);
if(!Z){goto L_6d1e4;}
L_6d084: r[3]=R32(r[13]);
r[1]=r[1]+0x1u;
r[12]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0a0: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[14]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[14],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0c0: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[14]=r[2]+0x5000u;
r[3]=R32(r[14]+0xbd4u);
W32(r[14]+0xbd0u,r[1]);
{uint32_t sv=r[3],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0e0: r[3]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[9]=r[3]+0x5000u;
r[12]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d100: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[2]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[2],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d120: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x5000u;
r[12]=r[1];
W32(r[3]+0xbd0u,r[1]);
if(Z){goto L_6cf48;}
r[14]=R32(r[3]+0xbd4u);
{uint32_t sv=r[14],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[3]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
r[2]=r[3]+0x5000u;
r[0]=R32(r[2]+0xbd4u);
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x2u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x3u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x4u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x5u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x6u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x7u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6d120;}
L_6d1e4: r[12]=0xf7504u;
r[2]=R32(r[13]+0xcu);
r[0]=0x1u;
r[9]=R32(r[12]);
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[9]+0x34u);
r[14]=R32(r[3]);
W32(r[13]+0x18u,r[3]);
W32(r[9]+0x34u,r[14]);
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0x6d214u;f_8d9c4(c);
r[1]=0xf7504u;
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[2]=R32(r[13]+0x20u);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x18u);
r[14]=0x6d230u;f_b0eb8(c);
goto L_6cf2c;
}
void f_6cc5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf66a0u;
r[3]=0x6d234u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x6cca4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xef854u;
r[1]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[1]);
r[14]=0x6ccb8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ccd4;}
r[0]=0xef864u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ccccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cf70;}
L_6ccd4: r[0]=R32(r[13]+0xcu);
r[1]=0x1u;
r[14]=r[1]-0x2u;
r[3]=r[0]+0x5000u;
W32(r[13]+0x4u,r[3]);
W32(r[3]+0xbd8u,r[1]);
W32(r[13]+0x28u,r[14]);
r[14]=0x6ccf4u;f_27690(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[12]+0xbd0u);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0xbd4u,r[0]);
if((!Z&&N==V)){goto L_6cf48;}
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[12]=0x5u-r[1];
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_6ce1c;}
r[3]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[3]+0x5000u;
r[12]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ce1c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cdfc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cddc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cdbc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cd9c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cd84;}
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cd84: r[12]=R32(r[0]+0xbd4u);
r[1]=r[1]+0x1u;
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cd9c: r[14]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[3]=r[14]+0x5000u;
r[9]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[9],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cdbc: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[9]=r[2]+0x5000u;
r[12]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cddc: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[14]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[14],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6cdfc: r[14]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[3]=r[14]+0x5000u;
r[2]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[2],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
L_6ce1c: r[0]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x5000u;
r[12]=r[1];
W32(r[3]+0xbd0u,r[1]);
if(Z){goto L_6cf48;}
r[14]=R32(r[3]+0xbd4u);
{uint32_t sv=r[14],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[0]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
r[2]=r[0]+0x5000u;
r[0]=R32(r[2]+0xbd4u);
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x2u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x3u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x4u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x5u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x6u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6cee0;}
r[1]=r[12]+0x7u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[12]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[12],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6ce1c;}
L_6cee0: r[12]=0xf7504u;
r[0]=R32(r[13]+0xcu);
r[3]=0x2u;
r[14]=R32(r[12]);
W32(r[13]+0x1cu,r[0]);
r[9]=R32(r[14]+0x34u);
r[2]=R32(r[9]);
W32(r[13]+0x14u,r[9]);
r[0]=R32(r[13]+0x14u);
W32(r[14]+0x34u,r[2]);
W32(r[13]+0x28u,r[3]);
r[14]=0x6cf10u;f_8d9c4(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x6cf2cu;f_b0eb8(c);
L_6cf2c: r[0]=r[13]+0x24u;
r[14]=0x6cf34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6cf48: r[9]=R32(r[13]+0xcu);
r[12]=0x0u;
r[14]=r[12]+0x1u;
r[2]=r[9]+0x5000u;
W8(r[9]+0x14u,r[14]);
r[3]=R32(r[2]+0xbd8u);
W32(r[2]+0xbd0u,r[12]);
W32(r[2]+0xbd4u,r[12]);
W32(r[9]+0x10u,r[3]);
goto L_6cf2c;
L_6cf70: r[0]=0xef798u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6cf7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cfb0;}
r[2]=0xf74b4u;
r[14]=R32(r[2]);
r[9]=R8(r[14]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6cfd4;}
r[12]=R32(r[13]+0xcu);
r[1]=0x1u;
r[0]=r[1]+0x5u;
W8(r[12]+0x14u,r[1]);
W32(r[12]+0x10u,r[0]);
goto L_6cf2c;
L_6cfb0: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6cfbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6cf2c;}
r[1]=~0x0u;
W32(r[13]+0x28u,r[1]);
r[14]=0x6cfd0u;f_63e2c(c);
goto L_6cf2c;
L_6cfd4: r[0]=R32(r[13]+0xcu);
r[14]=0x5u;
r[9]=r[14]-0x6u;
r[12]=r[0]+0x5000u;
W32(r[13],r[12]);
r[2]=R32(r[13]);
W32(r[2]+0xbd8u,r[14]);
W32(r[13]+0x28u,r[9]);
r[14]=0x6cff8u;f_27690(c);
r[3]=R32(r[13]);
r[1]=R32(r[3]+0xbd0u);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xbd4u,r[0]);
if((!Z&&N==V)){goto L_6cf48;}
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[12]=0x5u-r[1];
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_6d120;}
r[1]=r[1]+0x1u;
r[3]=R32(r[13]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[3]+0xbd0u,r[1]);
if(!Z){goto L_6d1e4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d120;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d100;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0e0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0c0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d0a0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d084;}
r[1]=r[1]+0x1u;
r[14]=R32(r[13]);
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+0xbd0u,r[1]);
if(!Z){goto L_6d1e4;}
L_6d084: r[3]=R32(r[13]);
r[1]=r[1]+0x1u;
r[12]=R32(r[3]+0xbd4u);
W32(r[3]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0a0: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[14]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[14],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0c0: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[14]=r[2]+0x5000u;
r[3]=R32(r[14]+0xbd4u);
W32(r[14]+0xbd0u,r[1]);
{uint32_t sv=r[3],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d0e0: r[3]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[9]=r[3]+0x5000u;
r[12]=R32(r[9]+0xbd4u);
W32(r[9]+0xbd0u,r[1]);
{uint32_t sv=r[12],sn=r[1]&255;r[0]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d100: r[12]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
r[0]=r[12]+0x5000u;
r[2]=R32(r[0]+0xbd4u);
W32(r[0]+0xbd0u,r[1]);
{uint32_t sv=r[2],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
L_6d120: r[2]=R32(r[13]+0xcu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x5000u;
r[12]=r[1];
W32(r[3]+0xbd0u,r[1]);
if(Z){goto L_6cf48;}
r[14]=R32(r[3]+0xbd4u);
{uint32_t sv=r[14],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[3]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
r[2]=r[3]+0x5000u;
r[0]=R32(r[2]+0xbd4u);
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x2u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x3u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x4u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[3]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x5u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[14]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x6u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[9]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_6d1e4;}
r[1]=r[12]+0x7u;
W32(r[2]+0xbd0u,r[1]);
{uint32_t sv=r[0],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6d120;}
L_6d1e4: r[12]=0xf7504u;
r[2]=R32(r[13]+0xcu);
r[0]=0x1u;
r[9]=R32(r[12]);
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[9]+0x34u);
r[14]=R32(r[3]);
W32(r[13]+0x18u,r[3]);
W32(r[9]+0x34u,r[14]);
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0x6d214u;f_8d9c4(c);
r[1]=0xf7504u;
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[2]=R32(r[13]+0x20u);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x18u);
r[14]=0x6d230u;f_b0eb8(c);
goto L_6cf2c;
}
void f_6d234(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0x6d244u;h__Unwind_SjLj_Resume(c);return;
}
void f_6d3d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_6d418;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d424;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d434;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x18u);
L_6d3fc: r[9]=0xf8f64u;
r[1]=~0x0u;
r[0]=R32(r[13]);
W32(r[2]+0xcu,r[3]);
W32(r[2],r[9]);
W32(r[13]+0x20u,r[1]);
r[14]=0x6d418u;h__Unwind_SjLj_Resume(c);return;
L_6d418: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x14u);
goto L_6d3fc;
L_6d424: r[4]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[4]);
r[14]=0x6d434u;f_bca34(c);
L_6d434: r[5]=R32(r[13]+0x4u);
r[10]=0xf8e94u;
{uint32_t t=r[13];r[3]=R32(t+0);r[11]=R32(t+4);}
r[8]=r[10]+0x3cu;
r[6]=0x1u;
W32(r[5],r[10]);
W32(r[5]+0xcu,r[8]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x18u,r[11]);
W32(r[13]+0x20u,r[6]);
r[0]=r[5]+0x1cu;
r[14]=0x6d464u;f_bca34(c);
r[14]=R32(r[13]+0x18u);
r[4]=0xf8f38u;
r[2]=0xf8f64u;
r[12]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[14]+0xcu,r[4]);
W32(r[14],r[2]);
W32(r[13]+0x20u,r[12]);
r[14]=0x6d488u;h__Unwind_SjLj_Resume(c);return;
}
void f_6d4b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6d4b0;
L_6d268: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[14]=0xf749cu;
r[9]=0xf66a8u;
r[1]=0x6d3d0u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x6d2acu;h__Unwind_SjLj_Register(c);
r[0]=0xf74b4u;
r[1]=0xf8e94u;
r[14]=0xef9d8u;
r[12]=0xef9f8u;
r[3]=R32(r[0]);
r[9]=0x0u;
r[0]=r[1]+0x3cu;
r[2]=R8(r[3]);
r[3]=0x2u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if(!Z){r[12]=r[14];}
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x14u,r[2]);
W32(r[2]+0xcu,r[0]);
W32(r[2]+0x10u,r[9]);
W8(r[2]+0x14u,r[9]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x20u,r[3]);
r[14]=0x6d300u;f_bc8ac(c);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x10u);
r[12]=0xf9214u;
r[14]=r[3]+0x2000u;
r[0]=r[1]+0x2dc0u;
r[3]=r[0]+0x38u;
W32(r[14]+0xdf4u,r[2]);
r[9]=r[12]+0x40u;
W32(r[13]+0x8u,r[3]);
r[2]=0x4u;
W32(r[1],r[12]);
W32(r[1]+0xcu,r[9]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[2]);
r[14]=0x6d340u;f_bc8ac(c);
r[2]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[14]=0x0u;
r[12]=r[2]+0x5000u;
r[9]=0x3u;
r[0]=r[1]+0x5b00u;
W32(r[12]+0xbd0u,r[14]);
W32(r[12]+0xbd4u,r[14]);
W32(r[12]+0xbd8u,r[14]);
r[0]=r[0]+0xdcu;
W32(r[13]+0x20u,r[9]);
r[14]=0x6d370u;f_c42b0(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x0u;
r[3]=r[1]+0x5000u;
W32(r[3]+0xc48u,r[0]);
W32(r[3]+0xc4cu,r[0]);
W32(r[3]+0xc50u,r[0]);
W32(r[3]+0xc54u,r[0]);
W32(r[3]+0xc58u,r[0]);
W32(r[3]+0xc5cu,r[0]);
W32(r[3]+0xc60u,r[0]);
W32(r[3]+0xc64u,r[0]);
W32(r[3]+0xc68u,r[0]);
W32(r[3]+0xc6cu,r[0]);
W32(r[3]+0xc70u,r[0]);
W32(r[3]+0xc74u,r[0]);
W32(r[3]+0xc78u,r[0]);
W32(r[3]+0xc7cu,r[0]);
r[0]=r[13]+0x1cu;
r[14]=0x6d3bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6d4b0: goto L_6d268;
}
void f_6d4b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0]+0x5000u;
r[14]=R32(r[1]);
r[9]=R32(r[8]+0xc78u);
r[12]=R32(r[1]+0x4u);
r[1]=R32(r[8]+0xc7cu);
r[6]=r[9]+r[14];
r[3]=R32(r[8]+0xc70u);
r[9]=R32(r[8]+0xc74u);
r[2]=r[1]+r[12];
W32(r[8]+0xc7cu,r[2]);
r[1]=r[0]+0x5c00u;
r[2]=r[0]+0x2dc0u;
r[10]=r[3]+r[14];
r[1]=r[1]+0x70u;
W32(r[8]+0xc78u,r[6]);
r[4]=r[0];
r[6]=r[9]+r[12];
r[0]=r[2]+0x38u;
W32(r[8]+0xc70u,r[10]);
W32(r[8]+0xc74u,r[6]);
r[14]=0x6d514u;f_bc170(c);
r[14]=0x6d518u;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0x6d524u;
calli(c,R32(r[3]+0x4u));
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_6d630;}
r[10]=r[4]+0x2000u;
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d604;}
L_6d544: r[0]=0x0u;
L_6d548: r[6]=R32(r[8]+0xc58u);
r[3]=R32(r[8]+0xc68u);
r[12]=R32(r[0]);
r[2]=r[6]-0x1u;
r[14]=r[3]-0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[12]+0x14u);
r[1]=R32(r[8]+0xc6cu);
r[12]=R32(r[8]+0xc5cu);
if(!Z){r[1]=0x0u;}
if(Z){goto L_6d77c;}
L_6d574: {uint32_t t=r[4];r[14]=0x6d578u;calli(c,t);}
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d598;}
goto L_6d738;
L_6d58c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d738;}
L_6d598: r[5]=R32(r[4]+0x88u);
r[0]=0xef888u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6d5a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d58c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(!Z){goto L_6d738;}
r[12]=R32(r[2]);
r[3]=R32(r[8]+0xc50u);
r[9]=R32(r[8]+0xc60u);
r[1]=R32(r[8]+0xc64u);
r[14]=R32(r[12]+0x14u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[8]+0xc54u);
if(Z){goto L_6d75c;}
L_6d5e0: r[1]=0x0u;
L_6d5e4: r[0]=r[2];
r[12]=r[14];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_6d5f8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d544;}
L_6d604: r[5]=R32(r[4]+0x88u);
r[0]=0xef874u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6d614u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d5f8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_6d548;}
goto L_6d544;
L_6d630: r[10]=r[4]+0x2000u;
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d704;}
L_6d644: r[0]=0x0u;
L_6d648: r[1]=R32(r[0]);
r[2]=R32(r[8]+0xc50u);
r[6]=R32(r[8]+0xc60u);
r[12]=R32(r[8]+0xc54u);
r[4]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[8]+0xc64u);
if(!Z){r[1]=0x0u;}
if(Z){goto L_6d76c;}
L_6d66c: {uint32_t t=r[4];r[14]=0x6d670u;calli(c,t);}
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d690;}
goto L_6d730;
L_6d684: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d730;}
L_6d690: r[5]=R32(r[4]+0x88u);
r[0]=0xef888u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6d6a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d684;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(!Z){goto L_6d730;}
L_6d6b8: r[9]=R32(r[8]+0xc58u);
r[0]=R32(r[8]+0xc68u);
r[12]=R32(r[2]);
r[3]=r[9]-0x1u;
r[9]=r[0]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]+0x14u);
r[1]=R32(r[8]+0xc6cu);
r[12]=R32(r[8]+0xc5cu);
if(!Z){goto L_6d5e0;}
r[3]=r[12]-0x1u;
r[1]=r[1]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_6d5e4;
L_6d6f8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d644;}
L_6d704: r[5]=R32(r[4]+0x88u);
r[0]=0xef874u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6d714u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d6f8;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_6d648;}
goto L_6d644;
L_6d730: r[2]=0x0u;
goto L_6d6b8;
L_6d738: r[2]=0x0u;
r[3]=R32(r[8]+0xc50u);
r[12]=R32(r[2]);
r[9]=R32(r[8]+0xc60u);
r[1]=R32(r[8]+0xc64u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]+0x14u);
r[12]=R32(r[8]+0xc54u);
if(!Z){goto L_6d5e0;}
L_6d75c: {uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_6d5e4;
L_6d76c: {uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_6d66c;
L_6d77c: r[9]=r[12]-0x1u;
r[1]=r[1]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_6d574;
}
void f_6d79c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
c->v.u[0]=r[1];
c->v.u[14]=R32(0x6d7b4u+428u+0);
r[3]=0x0u;
r[5]=r[0];
c->v.s[15]=(int32_t)c->v.u[0];
r[0]=r[0]+0x5b00u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[0]+0xdcu;
r[3]=r[13]+0x18u;
c->v.s[15]=(c->v.s[15]*c->v.s[14]);
c->v.d[6]=c->v.s[15];
r[1]=c->v.u[12];r[2]=c->v.u[13];
r[14]=0x6d7e0u;f_c3f5c(c);
r[14]=R32(r[13]+0x18u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[13]+0x1cu);}
if(!Z){goto L_6d7fc;}
r[9]=R32(r[13]+0x1cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d8ec;}
L_6d7fc: r[4]=r[5]+0x5000u;
r[0]=r[4]+0xc50u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[1];
r[3]=R32(r[4]+0xc5cu);
r[1]=R32(r[4]+0xc58u);
r[12]=R32(r[13]);
r[2]=r[1]-r[14];
r[1]=r[3]-r[9];
r[3]=R32(r[4]+0xc50u);
W32(r[4]+0xc5cu,r[1]);
W32(r[4]+0xc58u,r[2]);
r[1]=r[3]-r[14];
r[14]=R32(r[4]+0xc54u);
W32(r[4]+0xc50u,r[1]);
r[3]=r[14]-r[9];
r[14]=R32(r[4]+0xc60u);
W32(r[4]+0xc54u,r[3]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[14]+r[2];}
if((N!=V)){r[2]=r[2]-r[1];}
if((N!=V)){W32(r[4]+0xc58u,r[2]);}
if((N!=V)){W32(r[4]+0xc50u,r[14]);}
if((N==V)){goto L_6d90c;}
r[1]=R32(r[4]+0xc54u);
r[3]=R32(r[4]+0xc64u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6d8f4;}
L_6d870: r[14]=R32(r[4]+0xc5cu);
r[3]=R32(r[4]+0xc6cu);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[14]=r[14]-r[1];}
if((!Z&&N==V)){r[14]=r[3]-r[14];}
if((!Z&&N==V)){W32(r[4]+0xc54u,r[14]);}
if((!Z&&N==V)){W32(r[4]+0xc5cu,r[3]);}
L_6d88c: r[3]=R32(r[4]+0xc54u);
r[2]=R32(r[4]+0xc50u);
r[1]=r[13]+0x10u;
r[9]=r[0]-r[3];
r[0]=r[12]-r[2];
W32(r[13]+0x10u,r[0]);
r[0]=r[5];
W32(r[13]+0x14u,r[9]);
r[14]=0x6d8b0u;f_6d4b4(c);
r[14]=0x6d8b4u;f_e9158(c);
r[12]=R32(r[0]);
r[14]=0x6d8c0u;
calli(c,R32(r[12]+0x4u));
r[1]=r[0]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_6d93c;}
r[2]=R32(r[4]+0xc68u);
r[3]=R32(r[4]+0xc58u);
r[1]=R32(r[4]+0xc6cu);
r[0]=R32(r[4]+0xc5cu);
r[12]=r[2]-r[3];
W32(r[4]+0xc48u,r[12]);
r[9]=r[1]-r[0];
W32(r[4]+0xc4cu,r[9]);
L_6d8ec: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_6d8f4: r[2]=R32(r[4]+0xc5cu);
W32(r[4]+0xc54u,r[3]);
r[9]=r[3]+r[2];
r[14]=r[9]-r[1];
W32(r[4]+0xc5cu,r[14]);
goto L_6d88c;
L_6d90c: r[2]=R32(r[4]+0xc58u);
r[9]=R32(r[4]+0xc68u);
r[3]=R32(r[4]+0xc64u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[2]-r[1];}
r[1]=R32(r[4]+0xc54u);
if((!Z&&N==V)){r[2]=r[9]-r[2];}
if((!Z&&N==V)){W32(r[4]+0xc50u,r[2]);}
if((!Z&&N==V)){W32(r[4]+0xc58u,r[9]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_6d870;}
goto L_6d8f4;
L_6d93c: r[2]=R32(r[4]+0xc50u);
r[3]=R32(r[4]+0xc60u);
r[1]=R32(r[4]+0xc54u);
r[0]=R32(r[4]+0xc64u);
r[12]=r[2]-r[3];
W32(r[4]+0xc48u,r[12]);
r[9]=r[1]-r[0];
W32(r[4]+0xc4cu,r[9]);
goto L_6d8ec;
}
void f_6d964(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x64u;
r[8]=r[0]+0x5000u;
W32(r[13],r[0]);
r[2]=R32(r[8]+0xc48u);
r[1]=R32(r[8]+0xc4cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0]+0x5c00u;}
if((N==V)){r[2]=R32(r[13]);}
if((N!=V)){r[3]=r[3]+0x4cu;}
if((N==V)){r[3]=r[2]+0x5c00u;}
if((N==V)){r[3]=r[3]+0x48u;}
r[11]=R32(r[3]);
r[3]=R32(r[13]);
r[10]=r[3]+0x2000u;
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d9c8;}
goto L_6d9ec;
L_6d9bc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d9ec;}
L_6d9c8: r[5]=R32(r[4]+0x88u);
r[0]=0xef8a0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6d9d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6d9bc;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6d9f0;}
L_6d9ec: r[5]=0x0u;
L_6d9f0: r[6]=R32(r[10]+0xd8cu);
r[4]=r[5]+0x4u;
r[14]=r[13]+0x14u;
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[8]+0xc60u;
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){goto L_6da28;}
goto L_6da4c;
L_6da1c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6da4c;}
L_6da28: r[5]=R32(r[4]+0x88u);
r[0]=0xef8acu;
r[1]=R32(r[5]+0x28u);
r[14]=0x6da38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6da1c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6da50;}
L_6da4c: r[5]=0x0u;
L_6da50: r[0]=r[5]+0x4u;
r[4]=r[13]+0x4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[8]+0xc50u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[14]=0x6da6cu;f_af200(c);
r[5]=0x0u;
r[4]=r[0];
r[14]=0x6da78u;f_af208(c);
r[14]=R32(r[8]+0xc54u);
r[9]=R32(r[8]+0xc64u);
r[1]=R32(r[8]+0xc50u);
r[12]=R32(r[8]+0xc60u);
r[2]=r[14]-r[9];
W32(r[8]+0xc70u,r[5]);
W32(r[8]+0xc74u,r[5]);
W32(r[8]+0xc78u,r[4]);
W32(r[8]+0xc7cu,r[0]);
r[0]=r[1]-r[12];
W32(r[13]+0x60u,r[2]);
W32(r[13]+0x5cu,r[0]);
r[14]=0x6daacu;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0x6dab8u;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6dd9c;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6dc90;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6dbc8;}
r[12]=R32(r[13]+0x5cu);
r[9]=R32(r[13]+0x60u);
r[1]=r[13]+0x54u;
r[0]=0x0u-r[12];
W32(r[13]+0x58u,r[0]);
r[0]=R32(r[13]);
W32(r[13]+0x54u,r[9]);
r[14]=0x6daf0u;f_6d4b4(c);
r[2]=R32(r[8]+0xc6cu);
r[14]=R32(r[8]+0xc64u);
r[1]=R32(r[8]+0xc68u);
r[3]=R32(r[8]+0xc60u);
r[0]=r[2]-r[14];
r[9]=R32(r[8]+0xc5cu);
r[12]=r[1]-r[3];
r[2]=R32(r[8]+0xc58u);
r[1]=R32(r[8]+0xc50u);
r[14]=R32(r[8]+0xc54u);
W32(r[8]+0xc6cu,r[12]);
r[3]=r[2]-r[1];
r[12]=r[9]-r[14];
{uint32_t x=r[11],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xc5cu,r[3]);
r[3]=r[11]+r[12];
W32(r[8]+0xc58u,r[3]);
if((N!=V)){r[3]=r[3]-r[11];}
W32(r[8]+0xc50u,r[11]);
W32(r[8]+0xc60u,r[5]);
W32(r[8]+0xc64u,r[5]);
W32(r[8]+0xc68u,r[0]);
W32(r[8]+0xc54u,r[5]);
if((N!=V)){W32(r[8]+0xc58u,r[3]);}
if((N!=V)){W32(r[8]+0xc50u,r[5]);}
if((N!=V)){goto L_6db6c;}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-r[11];}
if((!Z&&N==V)){r[3]=r[0]-r[3];}
if((!Z&&N==V)){W32(r[8]+0xc50u,r[3]);}
if((!Z&&N==V)){W32(r[8]+0xc58u,r[0]);}
L_6db6c: r[1]=R32(r[8]+0xc54u);
r[3]=R32(r[8]+0xc64u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6ded8;}
r[9]=R32(r[8]+0xc5cu);
r[3]=R32(r[8]+0xc6cu);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]-r[1];}
if((!Z&&N==V)){r[9]=r[3]-r[9];}
if((!Z&&N==V)){W32(r[8]+0xc54u,r[9]);}
if((!Z&&N==V)){W32(r[8]+0xc5cu,r[3]);}
L_6db98: r[0]=R32(r[8]+0xc54u);
r[3]=R32(r[8]+0xc64u);
r[2]=R32(r[8]+0xc60u);
r[14]=R32(r[8]+0xc50u);
r[1]=r[3]-r[0];
W32(r[13]+0x50u,r[1]);
r[12]=r[2]-r[14];
r[0]=R32(r[13]);
r[1]=r[13]+0x4cu;
W32(r[13]+0x4cu,r[12]);
r[14]=0x6dbc4u;f_6d4b4(c);
goto L_6de9c;
L_6dbc8: r[0]=R32(r[13]);
r[1]=r[13]+0x5cu;
r[14]=0x6dbd4u;f_6d4b4(c);
r[2]=R32(r[8]+0xc68u);
r[1]=R32(r[8]+0xc60u);
r[3]=R32(r[8]+0xc50u);
r[9]=R32(r[8]+0xc6cu);
r[14]=r[2]-r[1];
r[0]=R32(r[8]+0xc64u);
r[2]=R32(r[8]+0xc58u);
r[1]=R32(r[8]+0xc5cu);
r[12]=r[9]-r[0];
r[2]=r[2]-r[3];
r[9]=R32(r[8]+0xc54u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[14]-r[2];}
r[0]=r[1]-r[9];
W32(r[8]+0xc64u,r[5]);
W32(r[8]+0xc50u,r[5]);
W32(r[8]+0xc54u,r[11]);
if((!Z&&N==V)){W32(r[8]+0xc50u,r[3]);}
r[1]=R32(r[8]+0xc54u);
r[3]=R32(r[8]+0xc64u);
W32(r[8]+0xc6cu,r[12]);
W32(r[8]+0xc58u,r[2]);
r[12]=r[11]+r[0];
if((!Z&&N==V)){W32(r[8]+0xc58u,r[14]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xc60u,r[5]);
W32(r[8]+0xc68u,r[14]);
W32(r[8]+0xc5cu,r[12]);
if((N!=V)){goto L_6def0;}
r[9]=R32(r[8]+0xc5cu);
r[3]=R32(r[8]+0xc6cu);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]-r[1];}
if((!Z&&N==V)){r[9]=r[3]-r[9];}
if((!Z&&N==V)){W32(r[8]+0xc54u,r[9]);}
if((!Z&&N==V)){W32(r[8]+0xc5cu,r[3]);}
L_6dc64: r[0]=R32(r[8]+0xc64u);
r[3]=R32(r[8]+0xc54u);
r[1]=R32(r[8]+0xc60u);
r[12]=R32(r[8]+0xc50u);
r[2]=r[0]-r[3];
r[0]=R32(r[13]);
r[14]=r[1]-r[12];
r[1]=r[13]+0x24u;
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x28u,r[2]);
goto L_6dd74;
L_6dc90: r[14]=R32(r[13]+0x5cu);
r[2]=R32(r[13]+0x60u);
r[0]=R32(r[13]);
r[1]=0x0u-r[14];
r[9]=0x0u-r[2];
W32(r[13]+0x34u,r[1]);
r[1]=r[13]+0x34u;
W32(r[13]+0x38u,r[9]);
r[14]=0x6dcb4u;f_6d4b4(c);
r[0]=R32(r[8]+0xc68u);
r[3]=R32(r[8]+0xc60u);
r[12]=R32(r[8]+0xc64u);
r[2]=R32(r[8]+0xc6cu);
r[9]=r[0]-r[3];
r[0]=R32(r[8]+0xc5cu);
r[3]=R32(r[8]+0xc54u);
r[14]=R32(r[8]+0xc50u);
r[1]=R32(r[8]+0xc58u);
r[2]=r[2]-r[12];
r[12]=r[0]-r[3];
r[1]=r[1]-r[14];
r[0]=r[2]-r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]-r[11];
W32(r[8]+0xc54u,r[3]);
if((!Z&&N==V)){r[3]=r[9]-r[1];}
W32(r[8]+0xc58u,r[1]);
W32(r[8]+0xc64u,r[5]);
W32(r[8]+0xc50u,r[5]);
r[1]=R32(r[8]+0xc54u);
if((!Z&&N==V)){W32(r[8]+0xc50u,r[3]);}
r[3]=R32(r[8]+0xc64u);
r[14]=r[2]-r[11];
if((!Z&&N==V)){W32(r[8]+0xc58u,r[9]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xc60u,r[5]);
W32(r[8]+0xc68u,r[9]);
W32(r[8]+0xc6cu,r[2]);
W32(r[8]+0xc5cu,r[14]);
if((N!=V)){goto L_6dec0;}
r[14]=R32(r[8]+0xc5cu);
r[3]=R32(r[8]+0xc6cu);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[14]=r[14]-r[1];}
if((!Z&&N==V)){r[14]=r[3]-r[14];}
if((!Z&&N==V)){W32(r[8]+0xc54u,r[14]);}
if((!Z&&N==V)){W32(r[8]+0xc5cu,r[3]);}
L_6dd4c: r[1]=R32(r[8]+0xc68u);
r[0]=R32(r[8]+0xc58u);
r[9]=R32(r[8]+0xc6cu);
r[3]=R32(r[8]+0xc5cu);
r[12]=r[1]-r[0];
r[0]=R32(r[13]);
r[1]=r[13]+0x2cu;
r[2]=r[9]-r[3];
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[2]);
L_6dd74: r[14]=0x6dd78u;f_6d4b4(c);
r[2]=R32(r[8]+0xc50u);
r[3]=R32(r[8]+0xc60u);
r[1]=R32(r[8]+0xc54u);
r[0]=R32(r[8]+0xc64u);
r[9]=r[2]-r[3];
W32(r[8]+0xc48u,r[9]);
r[12]=r[1]-r[0];
W32(r[8]+0xc4cu,r[12]);
goto L_6de9c;
L_6dd9c: r[3]=R32(r[13]+0x60u);
r[0]=R32(r[13]+0x5cu);
r[1]=0x0u-r[3];
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[0]);
r[1]=r[13]+0x44u;
r[0]=R32(r[13]);
r[14]=0x6ddbcu;f_6d4b4(c);
r[12]=R32(r[8]+0xc6cu);
r[14]=R32(r[8]+0xc64u);
r[2]=R32(r[8]+0xc68u);
r[9]=R32(r[8]+0xc60u);
r[3]=R32(r[8]+0xc54u);
r[1]=R32(r[8]+0xc5cu);
r[0]=r[12]-r[14];
r[14]=r[2]-r[9];
r[12]=R32(r[8]+0xc58u);
r[9]=R32(r[8]+0xc50u);
r[1]=r[1]-r[3];
r[2]=r[0]-r[11];
r[3]=r[12]-r[9];
r[9]=r[0]-r[1];
r[12]=r[14]-r[3];
r[3]=r[9]-r[11];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xc50u,r[3]);
if((N!=V)){r[3]=r[2]-r[3];}
W32(r[8]+0xc58u,r[2]);
W32(r[8]+0xc60u,r[5]);
W32(r[8]+0xc64u,r[5]);
W32(r[8]+0xc68u,r[0]);
W32(r[8]+0xc6cu,r[14]);
W32(r[8]+0xc5cu,r[14]);
W32(r[8]+0xc54u,r[12]);
if((N!=V)){W32(r[8]+0xc58u,r[3]);}
if((N!=V)){W32(r[8]+0xc50u,r[5]);}
if((N!=V)){goto L_6de44;}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2]-r[3];}
if((!Z&&N==V)){r[3]=r[0]-r[3];}
if((!Z&&N==V)){W32(r[8]+0xc50u,r[3]);}
if((!Z&&N==V)){W32(r[8]+0xc58u,r[0]);}
L_6de44: r[1]=R32(r[8]+0xc54u);
r[3]=R32(r[8]+0xc64u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6dea8;}
r[0]=R32(r[8]+0xc5cu);
r[12]=R32(r[8]+0xc6cu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[0]-r[1];}
if((!Z&&N==V)){r[0]=r[12]-r[0];}
if((!Z&&N==V)){W32(r[8]+0xc54u,r[0]);}
if((!Z&&N==V)){W32(r[8]+0xc5cu,r[12]);}
L_6de70: r[12]=R32(r[8]+0xc6cu);
r[14]=R32(r[8]+0xc5cu);
r[2]=R32(r[8]+0xc68u);
r[9]=R32(r[8]+0xc58u);
r[1]=r[12]-r[14];
W32(r[13]+0x40u,r[1]);
r[3]=r[2]-r[9];
r[0]=R32(r[13]);
r[1]=r[13]+0x3cu;
W32(r[13]+0x3cu,r[3]);
r[14]=0x6de9cu;f_6d4b4(c);
L_6de9c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6dea8: r[14]=R32(r[8]+0xc5cu);
W32(r[8]+0xc54u,r[3]);
r[9]=r[3]+r[14];
r[2]=r[9]-r[1];
W32(r[8]+0xc5cu,r[2]);
goto L_6de70;
L_6dec0: r[9]=R32(r[8]+0xc5cu);
W32(r[8]+0xc54u,r[3]);
r[0]=r[3]+r[9];
r[12]=r[0]-r[1];
W32(r[8]+0xc5cu,r[12]);
goto L_6dd4c;
L_6ded8: r[0]=R32(r[8]+0xc5cu);
W32(r[8]+0xc54u,r[3]);
r[2]=r[3]+r[0];
r[14]=r[2]-r[1];
W32(r[8]+0xc5cu,r[14]);
goto L_6db98;
L_6def0: r[0]=R32(r[8]+0xc5cu);
W32(r[8]+0xc54u,r[3]);
r[12]=r[3]+r[0];
r[14]=r[12]-r[1];
W32(r[8]+0xc5cu,r[14]);
goto L_6dc64;
}
void f_6df10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x29cu;
r[3]=0xf749cu;
r[9]=0x6f514u;
r[12]=0xf66b4u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x1ccu;
W32(r[13]+0x1f0u,r[9]);
W32(r[13]+0x1e4u,r[14]);
W32(r[13]+0x1e8u,r[12]);
W32(r[13]+0x1ecu,r[7]);
W32(r[13]+0x1f4u,r[13]);
r[14]=0x6df54u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[0]=~0x0u;
W32(r[13]+0x1d0u,r[0]);
r[2]=r[1]+0x1cu;
r[0]=r[3]+0x1cu;
W32(r[13]+0x4cu,r[2]);
r[14]=0x6df74u;f_bc188(c);
r[14]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4cu);
r[12]=r[14]+0x2000u;
W32(r[13],r[12]);
r[1]=R32(r[12]+0xdf4u);
r[14]=0x6df8cu;f_bd304(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[0]=r[2]+0x2dc0u;
r[3]=r[0]+0x38u;
r[1]=r[9]+0xcu;
r[0]=r[3];
W32(r[2]+0x70u,r[1]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x50u,r[1]);
r[14]=0x6dfb4u;f_bc188(c);
r[1]=0xef9c0u;
r[0]=R32(r[13]+0x8u);
r[14]=0x6dfc0u;f_bd304(c);
r[12]=R32(r[13]);
r[14]=R32(r[13]+0x50u);
r[0]=R32(r[13]+0x4u);
W32(r[12]+0xe4cu,r[14]);
r[14]=0x6dfd4u;f_6d964(c);
r[14]=0x6dfd8u;f_68304(c);
r[1]=R32(r[13]+0x4u);
r[9]=(uint32_t)(uint16_t)r[0];
r[0]=r[1]+0x5000u;
W32(r[13]+0x38u,r[9]);
r[3]=R32(r[0]+0xb68u);
W32(r[13]+0x54u,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x138u,r[2]);
if(!Z){goto L_6e01c;}
goto L_6e050;
L_6e004: r[3]=R32(r[13]+0x138u);
r[12]=R32(r[13]+0x54u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x138u,r[14]);
if(Z){goto L_6e050;}
L_6e01c: r[0]=R32(r[13]+0x138u);
r[2]=R32(r[0]+0x88u);
r[0]=0xef8b8u;
W32(r[13]+0x58u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6e034u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e004;}
r[1]=R32(r[13]+0x138u);
r[9]=R32(r[1]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x58u);}
if(Z){goto L_6e054;}
L_6e050: r[3]=0x0u;
L_6e054: r[1]=R32(r[13]+0x4u);
r[12]=R32(r[3]+0x30u);
r[9]=r[1]+0x5000u;
W32(r[13]+0x28cu,r[12]);
r[0]=R32(r[9]+0xb68u);
W32(r[13]+0x5cu,r[0]);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x13cu,r[2]);
if(!Z){goto L_6e098;}
goto L_6e0cc;
L_6e080: r[12]=R32(r[13]+0x13cu);
r[1]=R32(r[13]+0x5cu);
r[9]=R32(r[12]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x13cu,r[9]);
if(Z){goto L_6e0cc;}
L_6e098: r[3]=R32(r[13]+0x13cu);
r[0]=0xef8c0u;
r[14]=R32(r[3]+0x88u);
W32(r[13]+0x60u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6e0b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e080;}
r[2]=R32(r[13]+0x13cu);
r[0]=R32(r[2]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x60u);}
if(Z){goto L_6e0d0;}
L_6e0cc: r[3]=0x0u;
L_6e0d0: r[2]=R32(r[13]+0x4u);
r[9]=R32(r[3]+0x30u);
r[0]=r[2]+0x5000u;
W32(r[13]+0x290u,r[9]);
r[3]=R32(r[0]+0xb68u);
W32(r[13]+0x64u,r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x140u,r[14]);
if(!Z){goto L_6e114;}
goto L_6e148;
L_6e0fc: r[9]=R32(r[13]+0x140u);
r[0]=R32(r[13]+0x64u);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x140u,r[2]);
if(Z){goto L_6e148;}
L_6e114: r[1]=R32(r[13]+0x140u);
r[0]=0xef8c8u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x68u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6e12cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e0fc;}
r[3]=R32(r[13]+0x140u);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x68u);}
if(Z){goto L_6e14c;}
L_6e148: r[3]=0x0u;
L_6e14c: r[0]=R32(r[3]+0x30u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x294u,r[0]);
r[14]=r[3]+0x5000u;
r[12]=R32(r[14]+0xb68u);
W32(r[13]+0x6cu,r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x144u,r[1]);
if(!Z){goto L_6e190;}
goto L_6e1c4;
L_6e178: r[0]=R32(r[13]+0x144u);
r[14]=R32(r[13]+0x6cu);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x144u,r[3]);
if(Z){goto L_6e1c4;}
L_6e190: r[9]=R32(r[13]+0x144u);
r[0]=0xef8d0u;
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x70u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6e1a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e178;}
r[1]=R32(r[13]+0x144u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x70u);}
if(Z){goto L_6e1c8;}
L_6e1c4: r[3]=0x0u;
L_6e1c8: r[12]=R32(r[3]+0x30u);
r[9]=~0x0u;
r[0]=R32(r[13]+0x4cu);
r[1]=0x1u;
W32(r[13]+0x298u,r[12]);
W32(r[13]+0x1d0u,r[9]);
r[14]=0x6e1e4u;f_bc308(c);
r[0]=R32(r[13]+0x8u);
r[1]=0xfu;
r[14]=0x6e1f0u;f_bc308(c);
r[2]=0x0u;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[2]);
L_6e1fc: r[1]=~0x0u;
W32(r[13]+0x1d0u,r[1]);
r[0]=R32(r[13]+0x40u);
r[1]=0x0u;
r[14]=0x6e210u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e434;}
L_6e218: r[12]=R32(r[13]+0x40u);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[1]);
if(!Z){goto L_6e1fc;}
r[14]=~0x0u;
W32(r[13]+0x1d0u,r[14]);
r[14]=0x6e238u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6e554;}
r[3]=R32(r[13]+0x4u);
r[0]=r[3]+0x2000u;
r[9]=R32(r[0]+0xd8cu);
W32(r[13]+0xa8u,r[9]);
r[2]=R32(r[9]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x160u,r[2]);
if(!Z){goto L_6e3fc;}
L_6e260: r[2]=0x0u;
L_6e264: r[9]=0x1u;
W8(r[2]+0x34u,r[9]);
r[2]=R32(r[13]+0x4u);
r[14]=r[2]+0x2000u;
r[12]=R32(r[14]+0xd8cu);
W32(r[13]+0xb0u,r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x164u,r[1]);
if(!Z){goto L_6e2a8;}
goto L_6e2dc;
L_6e290: r[9]=R32(r[13]+0x164u);
r[14]=R32(r[13]+0xb0u);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x164u,r[2]);
if(Z){goto L_6e2dc;}
L_6e2a8: r[0]=R32(r[13]+0x164u);
r[3]=R32(r[0]+0x88u);
r[0]=0xef8ecu;
W32(r[13]+0xb4u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x6e2c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e290;}
r[1]=R32(r[13]+0x164u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xb4u);}
if(Z){goto L_6e2e0;}
L_6e2dc: r[2]=0x0u;
L_6e2e0: r[1]=R32(r[13]+0x4u);
r[14]=0x1u;
W8(r[2]+0x34u,r[14]);
r[12]=r[1]+0x2000u;
r[3]=R32(r[12]+0xd8cu);
W32(r[13]+0xb8u,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x168u,r[0]);
if(!Z){goto L_6e324;}
goto L_6e358;
L_6e30c: r[14]=R32(r[13]+0x168u);
r[12]=R32(r[13]+0xb8u);
r[1]=R32(r[14]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x168u,r[1]);
if(Z){goto L_6e358;}
L_6e324: r[9]=R32(r[13]+0x168u);
r[0]=0xef8fcu;
r[2]=R32(r[9]+0x88u);
W32(r[13]+0xbcu,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6e33cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e30c;}
r[0]=R32(r[13]+0x168u);
r[3]=R32(r[0]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xbcu);}
if(Z){goto L_6e35c;}
L_6e358: r[2]=0x0u;
L_6e35c: r[0]=R32(r[13]+0x4u);
r[12]=0x1u;
W8(r[2]+0x34u,r[12]);
r[3]=r[0]+0x2000u;
r[9]=R32(r[3]+0xd8cu);
W32(r[13]+0xc0u,r[9]);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x16cu,r[2]);
if(!Z){goto L_6e3a0;}
goto L_6e3d4;
L_6e388: r[12]=R32(r[13]+0x16cu);
r[3]=R32(r[13]+0xc0u);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x16cu,r[0]);
if(Z){goto L_6e3d4;}
L_6e3a0: r[1]=R32(r[13]+0x16cu);
r[0]=0xef910u;
r[14]=R32(r[1]+0x88u);
W32(r[13]+0xc4u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6e3b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e388;}
r[2]=R32(r[13]+0x16cu);
r[9]=R32(r[2]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xc4u);}
if(Z){goto L_6e3d8;}
L_6e3d4: r[2]=0x0u;
L_6e3d8: r[14]=0x1u;
W8(r[2]+0x34u,r[14]);
goto L_6e674;
L_6e3e4: r[3]=R32(r[13]+0x160u);
r[9]=R32(r[13]+0xa8u);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x160u,r[0]);
if(Z){goto L_6e260;}
L_6e3fc: r[1]=R32(r[13]+0x160u);
r[0]=0xef8d8u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0xacu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6e414u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e3e4;}
r[2]=R32(r[13]+0x160u);
r[14]=R32(r[2]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xacu);}
if(!Z){goto L_6e260;}
goto L_6e264;
L_6e434: r[0]=R32(r[13]+0x40u);
r[1]=0x1u;
r[14]=0x6e440u;f_85c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6e218;}
r[2]=R32(r[13]+0x44u);
r[14]=0x0u;
r[1]=r[14];
r[0]=r[2]+0x31u;
r[3]=r[0]&0xffu;
W32(r[13]+0x1c4u,r[3]);
W32(r[13]+0x48u,r[14]);
L_6e464: r[12]=0xfc828u;
r[14]=(r[1]<<5);
r[1]=r[14]+r[12];
r[0]=r[14]+r[12];
W32(r[13]+0xcu,r[1]);
r[14]=0x6e47cu;h_strlen(c);
r[9]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x1c4u);
r[14]=r[3]+0x5000u;
r[0]=r[9]+r[0];
W8(r[0]-0x1u,r[2]);
r[1]=R32(r[14]+0xb68u);
W32(r[13]+0x74u,r[1]);
r[12]=R32(r[1]);
r[9]=R32(r[13]+0x74u);
W32(r[13]+0x148u,r[12]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e4cc;}
goto L_6e504;
L_6e4b4: r[1]=R32(r[13]+0x148u);
r[14]=R32(r[13]+0x74u);
r[12]=R32(r[1]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x148u,r[12]);
if(Z){goto L_6e504;}
L_6e4cc: r[0]=R32(r[13]+0x148u);
r[3]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x78u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x6e4e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e4b4;}
r[9]=R32(r[13]+0x148u);
r[2]=R32(r[9]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x78u);}
if(Z){W32(r[13]+0x10u,r[2]);}
if(Z){goto L_6e50c;}
L_6e504: r[3]=0x0u;
W32(r[13]+0x10u,r[3]);
L_6e50c: r[2]=R32(r[13]+0x48u);
r[0]=r[2]-0x1u;
{uint32_t x=r[0],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_6f01c; case 1: goto L_6f014; case 2: goto L_6f00c; case 3: goto L_6f004; case 4: goto L_6effc; case 5: goto L_6eff4; case 6: goto L_6efec; case 7: goto L_6efe4; case 8: goto L_6efdc; case 9: goto L_6efd4; case 10: goto L_6efcc; case 11: goto L_6efc4; case 12: goto L_6ec60; default: trap(c,0x6e518);}}
goto L_6f024;
L_6e554: r[3]=R32(r[13]+0x4u);
r[2]=r[3]+0x2000u;
r[1]=R32(r[2]+0xd8cu);
W32(r[13]+0xc8u,r[1]);
r[9]=R32(r[1]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x170u,r[9]);
if(!Z){goto L_6ec24;}
L_6e574: r[12]=0x0u;
W32(r[13]+0x1cu,r[12]);
L_6e57c: r[14]=R32(r[13]+0x38u);
r[3]=R32(r[13]+0x38u);
r[12]=~0x0u;
r[1]=0x16u;
r[0]=(uint32_t)(int16_t)r[14];
W32(r[13]+0x1c8u,r[0]);
r[0]=(uint32_t)(int16_t)r[3];
W32(r[13]+0x1d0u,r[12]);
r[14]=0x6e5a0u;f_85c0(c);
r[1]=0x17u;
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[13]+0x1c8u);
r[14]=0x6e5b0u;f_85c0(c);
r[1]=R32(r[13]+0x20u);
r[2]=r[0];
r[0]=R32(r[13]+0x1cu);
r[14]=0x6e5c0u;f_b9ba4(c);
r[2]=R32(r[13]+0x4u);
r[9]=r[2]+0x2000u;
r[1]=R32(r[9]+0xd8cu);
W32(r[13]+0xd0u,r[1]);
r[0]=R32(r[1]);
r[14]=R32(r[13]+0xd0u);
W32(r[13]+0x174u,r[0]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e600;}
goto L_6e638;
L_6e5e8: r[14]=R32(r[13]+0x174u);
r[12]=R32(r[13]+0xd0u);
r[0]=R32(r[14]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x174u,r[0]);
if(Z){goto L_6e638;}
L_6e600: r[1]=R32(r[13]+0x174u);
r[0]=0xef910u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0xd4u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6e618u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e5e8;}
r[3]=R32(r[13]+0x174u);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xd4u);}
if(Z){W32(r[13]+0x24u,r[2]);}
if(Z){goto L_6e640;}
L_6e638: r[9]=0x0u;
W32(r[13]+0x24u,r[9]);
L_6e640: r[1]=~0x0u;
W32(r[13]+0x1d0u,r[1]);
r[0]=R32(r[13]+0x1c8u);
r[1]=0x14u;
r[14]=0x6e654u;f_85c0(c);
r[1]=0x15u;
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x1c8u);
r[14]=0x6e664u;f_85c0(c);
r[1]=R32(r[13]+0x28u);
r[2]=r[0];
r[0]=R32(r[13]+0x24u);
r[14]=0x6e674u;f_b9ba4(c);
L_6e674: r[0]=R32(r[13]+0x4u);
r[12]=r[0]+0x2000u;
r[3]=R32(r[12]+0xd8cu);
W32(r[13]+0xd8u,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x178u,r[2]);
if(!Z){goto L_6e6b0;}
goto L_6e6e8;
L_6e698: r[0]=R32(r[13]+0x178u);
r[12]=R32(r[13]+0xd8u);
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x178u,r[2]);
if(Z){goto L_6e6e8;}
L_6e6b0: r[9]=R32(r[13]+0x178u);
r[0]=0xef91cu;
r[14]=R32(r[9]+0x88u);
W32(r[13]+0xdcu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6e6c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e698;}
r[1]=R32(r[13]+0x178u);
r[3]=R32(r[1]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xdcu);}
if(Z){W32(r[13]+0x2cu,r[2]);}
if(Z){goto L_6e6f0;}
L_6e6e8: r[14]=0x0u;
W32(r[13]+0x2cu,r[14]);
L_6e6f0: r[2]=R32(r[13]+0x38u);
r[0]=~0x0u;
W32(r[13]+0x1d0u,r[0]);
r[1]=0x3u;
r[0]=(uint32_t)(int16_t)r[2];
r[14]=0x6e708u;f_85c0(c);
r[3]=0x10624dd3u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[0]);r[2]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[9]=(uint32_t)((int32_t)r[0]>>31);
r[1]=(uint32_t)((int32_t)r[14]>>6)-r[9];
r[0]=R32(r[13]+0x2cu);
r[14]=0x6e720u;f_baa1c(c);
r[14]=0x6e724u;f_9b114(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[1]+0x2000u;
r[3]=R32(r[2]+0xd8cu);
W32(r[13]+0xe0u,r[3]);
r[9]=R32(r[3]);
W32(r[13]+0x17cu,r[9]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[12]);
if(!Z){goto L_6e770;}
goto L_6e7a4;
L_6e758: r[0]=R32(r[13]+0x17cu);
r[3]=R32(r[13]+0xe0u);
r[2]=R32(r[0]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x17cu,r[2]);
if(Z){goto L_6e7a4;}
L_6e770: r[1]=R32(r[13]+0x17cu);
r[0]=0xef928u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0xe4u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6e788u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e758;}
r[9]=R32(r[13]+0x17cu);
r[14]=R32(r[9]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xe4u);}
if(Z){goto L_6e7a8;}
L_6e7a4: r[0]=0x0u;
L_6e7a8: r[14]=R32(r[0]);
r[1]=R32(r[13]+0x3cu);
r[3]=~0x0u;
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x1d0u,r[3]);
{uint32_t t=r[12];r[14]=0x6e7c4u;calli(c,t);}
r[2]=R32(r[13]+0x4u);
r[9]=r[2]+0x2000u;
r[14]=R32(r[9]+0xd8cu);
W32(r[13]+0xe8u,r[14]);
r[12]=R32(r[14]);
r[1]=R32(r[13]+0xe8u);
W32(r[13]+0x180u,r[12]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e804;}
goto L_6e838;
L_6e7ec: r[14]=R32(r[13]+0x180u);
r[3]=R32(r[13]+0xe8u);
r[12]=R32(r[14]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x180u,r[12]);
if(Z){goto L_6e838;}
L_6e804: r[0]=R32(r[13]+0x180u);
r[9]=R32(r[0]+0x88u);
r[0]=0xef930u;
W32(r[13]+0xecu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6e81cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e7ec;}
r[1]=R32(r[13]+0x180u);
r[2]=R32(r[1]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xecu);}
if(Z){goto L_6e83c;}
L_6e838: r[0]=0x0u;
L_6e83c: r[14]=R32(r[0]);
r[9]=R32(r[13]+0x3cu);
r[3]=~0x0u;
r[1]=r[9]^0x1u;
W32(r[13]+0x34u,r[1]);
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[3]);
{uint32_t t=r[12];r[14]=0x6e85cu;calli(c,t);}
r[1]=R32(r[13]+0x4u);
r[2]=r[1]+0x2000u;
r[9]=R32(r[2]+0xd8cu);
W32(r[13]+0x1bcu,r[9]);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf0u,r[0]);
W32(r[13]+0x184u,r[0]);
if(!Z){goto L_6e89c;}
goto L_6e950;
L_6e884: r[3]=R32(r[13]+0x184u);
r[12]=R32(r[13]+0x1bcu);
r[1]=R32(r[3]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x184u,r[1]);
if(Z){goto L_6e950;}
L_6e89c: r[0]=R32(r[13]+0x184u);
r[2]=R32(r[0]+0x88u);
r[0]=0xef854u;
r[1]=R32(r[2]+0x28u);
r[14]=0x6e8b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e884;}
r[14]=R32(r[13]+0xf0u);
r[9]=R32(r[13]+0x1bcu);
W32(r[13]+0x188u,r[14]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e8e8;}
goto L_6e91c;
L_6e8d0: r[9]=R32(r[13]+0x188u);
r[3]=R32(r[13]+0x1bcu);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x188u,r[14]);
if(Z){goto L_6e91c;}
L_6e8e8: r[0]=R32(r[13]+0x188u);
r[2]=R32(r[0]+0x88u);
r[0]=0xef854u;
W32(r[13]+0xf4u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6e900u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e8d0;}
r[1]=R32(r[13]+0x188u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xf4u);}
if(Z){goto L_6e920;}
L_6e91c: r[0]=0x0u;
L_6e920: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=R32(r[13]+0x30u);
r[9]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[3]);
{uint32_t t=r[9];r[14]=0x6e938u;calli(c,t);}
r[1]=R32(r[13]+0x4u);
r[12]=r[1]+0x2000u;
r[0]=R32(r[12]+0xd8cu);
W32(r[13]+0x1bcu,r[0]);
r[2]=R32(r[0]);
W32(r[13]+0xf0u,r[2]);
L_6e950: r[0]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0x1bcu);
W32(r[13]+0x18cu,r[0]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e980;}
goto L_6ea1c;
L_6e968: r[14]=R32(r[13]+0x18cu);
r[9]=R32(r[13]+0x1bcu);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18cu,r[3]);
if(Z){goto L_6ea1c;}
L_6e980: r[1]=R32(r[13]+0x18cu);
r[0]=0xef864u;
r[12]=R32(r[1]+0x88u);
r[1]=R32(r[12]+0x28u);
r[14]=0x6e994u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e968;}
r[2]=R32(r[13]+0xf0u);
r[0]=R32(r[13]+0x1bcu);
W32(r[13]+0x190u,r[2]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e9cc;}
goto L_6ea00;
L_6e9b4: r[2]=R32(r[13]+0x190u);
r[14]=R32(r[13]+0x1bcu);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x190u,r[0]);
if(Z){goto L_6ea00;}
L_6e9cc: r[1]=R32(r[13]+0x190u);
r[0]=0xef864u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0xf8u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6e9e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6e9b4;}
r[3]=R32(r[13]+0x190u);
r[9]=R32(r[3]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xf8u);}
if(Z){goto L_6ea04;}
L_6ea00: r[0]=0x0u;
L_6ea04: r[9]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[9]+0x14u);
W32(r[13]+0x1d0u,r[1]);
r[1]=R32(r[13]+0x34u);
{uint32_t t=r[12];r[14]=0x6ea1cu;calli(c,t);}
L_6ea1c: r[3]=~0x0u;
W32(r[13]+0x1d0u,r[3]);
r[14]=0x6ea28u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f02c;}
r[12]=R32(r[13]+0x4u);
r[2]=r[12]+0x2000u;
r[14]=R32(r[2]+0xd8cu);
W32(r[13]+0x1c0u,r[14]);
r[0]=R32(r[14]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xfcu,r[0]);
W32(r[13]+0x194u,r[0]);
if(!Z){goto L_6ea70;}
goto L_6eb24;
L_6ea58: r[0]=R32(r[13]+0x194u);
r[3]=R32(r[13]+0x1c0u);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x194u,r[14]);
if(Z){goto L_6eb24;}
L_6ea70: r[1]=R32(r[13]+0x194u);
r[0]=0xef854u;
r[9]=R32(r[1]+0x88u);
r[1]=R32(r[9]+0x28u);
r[14]=0x6ea84u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ea58;}
r[12]=R32(r[13]+0xfcu);
r[2]=R32(r[13]+0x1c0u);
W32(r[13]+0x198u,r[12]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eabc;}
goto L_6eaf0;
L_6eaa4: r[12]=R32(r[13]+0x198u);
r[0]=R32(r[13]+0x1c0u);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x198u,r[2]);
if(Z){goto L_6eaf0;}
L_6eabc: r[1]=R32(r[13]+0x198u);
r[0]=0xef854u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x100u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6ead4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eaa4;}
r[14]=R32(r[13]+0x198u);
r[3]=R32(r[14]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x100u);}
if(Z){goto L_6eaf4;}
L_6eaf0: r[0]=0x0u;
L_6eaf4: r[9]=R32(r[0]);
r[12]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[9]+0x14u);
W32(r[13]+0x1d0u,r[12]);
{uint32_t t=r[2];r[14]=0x6eb0cu;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[3]=r[14]+0x2000u;
r[1]=R32(r[3]+0xd8cu);
W32(r[13]+0x1c0u,r[1]);
r[9]=R32(r[1]);
W32(r[13]+0xfcu,r[9]);
L_6eb24: r[1]=R32(r[13]+0xfcu);
r[0]=R32(r[13]+0x1c0u);
W32(r[13]+0x19cu,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eb54;}
goto L_6ebf0;
L_6eb3c: r[9]=R32(r[13]+0x19cu);
r[2]=R32(r[13]+0x1c0u);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x19cu,r[12]);
if(Z){goto L_6ebf0;}
L_6eb54: r[14]=R32(r[13]+0x19cu);
r[0]=0xef864u;
r[3]=R32(r[14]+0x88u);
r[1]=R32(r[3]+0x28u);
r[14]=0x6eb68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eb3c;}
r[1]=R32(r[13]+0xfcu);
r[0]=R32(r[13]+0x1c0u);
W32(r[13]+0x1a0u,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eba0;}
goto L_6ebd4;
L_6eb88: r[1]=R32(r[13]+0x1a0u);
r[9]=R32(r[13]+0x1c0u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a0u,r[0]);
if(Z){goto L_6ebd4;}
L_6eba0: r[14]=R32(r[13]+0x1a0u);
r[0]=0xef864u;
r[3]=R32(r[14]+0x88u);
W32(r[13]+0x104u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x6ebb8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eb88;}
r[2]=R32(r[13]+0x1a0u);
r[12]=R32(r[2]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x104u);}
if(Z){goto L_6ebd8;}
L_6ebd4: r[0]=0x0u;
L_6ebd8: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[3]);
{uint32_t t=r[12];r[14]=0x6ebf0u;calli(c,t);}
L_6ebf0: r[0]=r[13]+0x1ccu;
r[14]=0x6ebf8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6ec0c: r[3]=R32(r[13]+0x170u);
r[2]=R32(r[13]+0xc8u);
r[9]=R32(r[3]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x170u,r[9]);
if(Z){goto L_6e574;}
L_6ec24: r[0]=R32(r[13]+0x170u);
r[12]=R32(r[0]+0x88u);
r[0]=0xef8ecu;
W32(r[13]+0xccu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6ec3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ec0c;}
r[1]=R32(r[13]+0x170u);
r[14]=R32(r[1]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xccu);}
if(Z){W32(r[13]+0x1cu,r[2]);}
if(!Z){goto L_6e574;}
goto L_6e57c;
L_6ec60: r[1]=0x13u;
L_6ec64: r[0]=~0x0u;
W32(r[13]+0x1d0u,r[0]);
r[0]=R32(r[13]+0x40u);
r[14]=0x6ec74u;f_85c0(c);
r[1]=r[0];
r[0]=R32(r[13]+0x10u);
r[14]=0x6ec80u;f_b9924(c);
r[3]=R32(r[13]+0x4u);
r[1]=r[3]+0x5000u;
r[14]=R32(r[1]+0xb68u);
W32(r[13]+0x7cu,r[14]);
r[9]=R32(r[14]);
r[12]=R32(r[13]+0x7cu);
W32(r[13]+0x14cu,r[9]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ecc0;}
goto L_6ecf8;
L_6eca8: r[0]=R32(r[13]+0x14cu);
r[1]=R32(r[13]+0x7cu);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14cu,r[3]);
if(Z){goto L_6ecf8;}
L_6ecc0: r[9]=R32(r[13]+0x14cu);
r[0]=R32(r[13]+0xcu);
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x80u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6ecd8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6eca8;}
r[14]=R32(r[13]+0x14cu);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x80u);}
if(Z){W32(r[13]+0x14u,r[2]);}
if(Z){goto L_6ed00;}
L_6ecf8: r[2]=0x0u;
W32(r[13]+0x14u,r[2]);
L_6ed00: r[0]=~0x0u;
W32(r[13]+0x1d0u,r[0]);
r[0]=R32(r[13]+0x40u);
r[14]=0x6ed10u;f_41c80(c);
r[12]=0xf35d0u;
r[3]=r[13]+0x28cu;
r[9]=R32(r[12]+(r[0]<<2));
r[0]=R32(r[13]+0x14u);
r[2]=(r[9]<<2);
r[1]=r[3]+r[2];
r[14]=0x6ed2cu;f_b9568(c);
r[1]=R32(r[13]+0x4u);
r[14]=r[1]+0x5000u;
r[9]=R32(r[14]+0xb68u);
W32(r[13]+0x84u,r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x150u,r[12]);
if(!Z){goto L_6ed68;}
goto L_6ed9c;
L_6ed50: r[0]=R32(r[13]+0x150u);
r[12]=R32(r[13]+0x84u);
r[9]=R32(r[0]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x150u,r[9]);
if(Z){goto L_6ed9c;}
L_6ed68: r[1]=R32(r[13]+0x150u);
r[0]=R32(r[13]+0xcu);
r[14]=R32(r[1]+0x88u);
W32(r[13]+0x88u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6ed80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ed50;}
r[3]=R32(r[13]+0x150u);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x88u);}
if(Z){goto L_6eda0;}
L_6ed9c: r[0]=0x0u;
L_6eda0: r[3]=R32(r[0]);
r[1]=~0x0u;
r[2]=R32(r[3]+0x14u);
W32(r[13]+0x1d0u,r[1]);
r[1]=0x0u;
{uint32_t t=r[2];r[14]=0x6edb8u;calli(c,t);}
r[14]=R32(r[13]+0x48u);
r[1]=r[14]+0x1u;
{uint32_t x=r[1],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[1]);
if(!Z){goto L_6e464;}
r[0]=R32(r[13]+0x38u);
r[12]=R32(r[13]+0x40u);
r[9]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f174;}
L_6ede0: r[0]=0xfc9e8u;
r[14]=0x6ede8u;h_strlen(c);
r[14]=0xfc9e8u;
r[2]=R32(r[13]+0x1c4u);
r[12]=r[0]+r[14];
r[0]=0xfc9f0u;
W8(r[12]-0x1u,r[2]);
r[14]=0x6ee00u;h_strlen(c);
r[1]=r[0]-0x1u;
r[0]=~0x0u;
W32(r[13]+0x1d0u,r[0]);
r[0]=R32(r[13]+0x40u);
W32(r[13]+0x18u,r[1]);
r[14]=0x6ee18u;f_41c80(c);
r[3]=0xf35d0u;
r[1]=R32(r[13]+0x4u);
r[12]=0xfc9f0u;
r[2]=R32(r[13]+0x18u);
r[9]=R32(r[3]+(r[0]<<2));
r[3]=r[1]+0x2000u;
r[14]=r[9]+0x31u;
W8(r[12]+r[2],r[14]);
r[0]=R32(r[3]+0xd8cu);
W32(r[13]+0x98u,r[0]);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x158u,r[9]);
if(!Z){goto L_6ee6c;}
goto L_6eea0;
L_6ee54: r[14]=R32(r[13]+0x158u);
r[12]=R32(r[13]+0x98u);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x158u,r[2]);
if(Z){goto L_6eea0;}
L_6ee6c: r[3]=R32(r[13]+0x158u);
r[0]=0xfc9e8u;
r[9]=R32(r[3]+0x88u);
W32(r[13]+0x9cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6ee84u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ee54;}
r[1]=R32(r[13]+0x158u);
r[0]=R32(r[1]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x9cu);}
if(Z){goto L_6eea4;}
L_6eea0: r[0]=0x0u;
L_6eea4: r[14]=R32(r[0]);
r[2]=~0x0u;
r[1]=0x0u;
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[2]);
{uint32_t t=r[12];r[14]=0x6eebcu;calli(c,t);}
r[1]=R32(r[13]+0x4u);
r[3]=r[1]+0x2000u;
r[9]=R32(r[3]+0xd8cu);
W32(r[13]+0xa0u,r[9]);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x15cu,r[0]);
if(!Z){goto L_6ef68;}
goto L_6ef9c;
L_6ef50: r[2]=R32(r[13]+0x15cu);
r[14]=R32(r[13]+0xa0u);
r[12]=R32(r[2]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x15cu,r[12]);
if(Z){goto L_6ef9c;}
L_6ef68: r[0]=R32(r[13]+0x15cu);
r[9]=R32(r[0]+0x88u);
r[0]=0xfc9e8u;
W32(r[13]+0xa4u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6ef80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ef50;}
r[1]=R32(r[13]+0x15cu);
r[3]=R32(r[1]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xa4u);}
if(Z){goto L_6efa0;}
L_6ef9c: r[0]=0x0u;
L_6efa0: r[3]=~0x0u;
r[0]=r[0]+0x34u;
r[1]=0xfc9f0u;
W32(r[13]+0x1d0u,r[3]);
r[14]=0x6efb4u;f_b0d28(c);
r[0]=R32(r[13]+0x44u);
r[9]=r[0]+0x1u;
W32(r[13]+0x44u,r[9]);
goto L_6e218;
L_6efc4: r[1]=0xbu;
goto L_6ec64;
L_6efcc: r[1]=0x11u;
goto L_6ec64;
L_6efd4: r[1]=0xfu;
goto L_6ec64;
L_6efdc: r[1]=0xeu;
goto L_6ec64;
L_6efe4: r[1]=0xdu;
goto L_6ec64;
L_6efec: r[1]=0xcu;
goto L_6ec64;
L_6eff4: r[1]=0x9u;
goto L_6ec64;
L_6effc: r[1]=0x7u;
goto L_6ec64;
L_6f004: r[1]=0x6u;
goto L_6ec64;
L_6f00c: r[1]=0x5u;
goto L_6ec64;
L_6f014: r[1]=0x4u;
goto L_6ec64;
L_6f01c: r[1]=0x12u;
goto L_6ec64;
L_6f024: r[1]=0x10u;
goto L_6ec64;
L_6f02c: r[2]=R32(r[13]+0x3cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ebf0;}
r[9]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x1d0u,r[9]);
r[14]=0x6f048u;f_6c7d0(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f2c8;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f400;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ebf0;}
r[1]=R32(r[13]+0x4u);
r[14]=r[1]+0x2000u;
r[3]=R32(r[14]+0xd8cu);
W32(r[13]+0x128u,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b4u,r[0]);
if(!Z){goto L_6f09c;}
goto L_6f50c;
L_6f084: r[1]=R32(r[13]+0x1b4u);
r[0]=R32(r[13]+0x128u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b4u,r[14]);
if(Z){goto L_6f50c;}
L_6f09c: r[2]=R32(r[13]+0x1b4u);
r[0]=0xef990u;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x12cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x6f0b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f084;}
r[3]=R32(r[13]+0x1b4u);
r[12]=R32(r[3]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x12cu);}
if(!Z){goto L_6f50c;}
L_6f0d0: r[1]=R32(r[0]);
r[14]=~0x0u;
r[9]=R32(r[1]+0x14u);
W32(r[13]+0x1d0u,r[14]);
r[1]=0x0u;
{uint32_t t=r[9];r[14]=0x6f0e8u;calli(c,t);}
r[3]=R32(r[13]+0x4u);
r[12]=r[3]+0x2000u;
r[9]=R32(r[12]+0xd8cu);
W32(r[13]+0x130u,r[9]);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b8u,r[2]);
if(!Z){goto L_6f124;}
goto L_6f3c0;
L_6f10c: r[1]=R32(r[13]+0x1b8u);
r[9]=R32(r[13]+0x130u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b8u,r[14]);
if(Z){goto L_6f3c0;}
L_6f124: r[0]=R32(r[13]+0x1b8u);
r[2]=R32(r[0]+0x88u);
r[0]=0xef9a8u;
W32(r[13]+0x134u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6f13cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f10c;}
r[3]=R32(r[13]+0x1b8u);
r[12]=R32(r[3]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x134u);}
if(!Z){goto L_6f3c0;}
L_6f158: r[3]=R32(r[0]);
r[12]=~0x0u;
r[1]=0x0u;
r[2]=R32(r[3]+0x14u);
W32(r[13]+0x1d0u,r[12]);
{uint32_t t=r[2];r[14]=0x6f170u;calli(c,t);}
goto L_6ebf0;
L_6f174: r[1]=0xdu;
{uint32_t x=r[1],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0x0u;
W32(r[13]+0x280u,r[9]);
if((Z||N!=V)){r[3]=r[13]+0x200u;}
if((Z||N!=V)){W32(r[13]+0x280u,r[3]);}
r[1]=R32(r[13]+0x280u);
W32(r[13]+0x284u,r[9]);
if((Z||N!=V)){W32(r[13]+0x284u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x280u;}
W32(r[13]+0x288u,r[9]);
if((Z||N!=V)){W32(r[13]+0x288u,r[3]);}
r[3]=r[1];
r[0]=0x48u;
r[14]=0x49u;
r[2]=0x4cu;
{uint32_t ea=r[3];W8(ea,r[0]);r[3]=r[3]+0x1u;}
W8(r[1]+0x1u,r[14]);
W8(r[3]+0x3u,r[2]);
r[2]=r[2]+0x8u;
W8(r[3]+0x4u,r[14]);
r[14]=r[2]-0xfu;
W8(r[3]+0x2u,r[0]);
W8(r[3]+0x6u,r[0]);
r[12]=0x47u;
r[0]=r[14]+0xdu;
W8(r[3]+0x1u,r[12]);
W8(r[3]+0x5u,r[12]);
r[12]=r[0]+0xdu;
W8(r[3]+0x7u,r[2]);
W8(r[3]+0x8u,r[14]);
W8(r[3]+0x9u,r[0]);
W8(r[3]+0xau,r[12]);
r[3]=r[1]+0xcu;
W32(r[13]+0x284u,r[3]);
W8(r[1]+0xcu,r[9]);
r[1]=R32(r[13]+0x284u);
r[14]=R32(r[13]+0x288u);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_6f234;}
W8(r[1]+0x1u,r[9]);
r[2]=R32(r[13]+0x284u);
r[0]=R32(r[13]+0x1c4u);
W8(r[2],r[0]);
r[3]=R32(r[13]+0x284u);
r[9]=r[3]+0x1u;
W32(r[13]+0x284u,r[9]);
L_6f234: r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x280u);
r[9]=r[1]+0x5000u;
W32(r[13]+0x94u,r[3]);
r[14]=R32(r[9]+0xb68u);
W32(r[13]+0x8cu,r[14]);
r[12]=R32(r[14]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x154u,r[12]);
if(!Z){goto L_6f278;}
goto L_6f3e0;
L_6f260: r[3]=R32(r[13]+0x154u);
r[9]=R32(r[13]+0x8cu);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x154u,r[1]);
if(Z){goto L_6f3e0;}
L_6f278: r[0]=R32(r[13]+0x154u);
r[2]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x94u);
W32(r[13]+0x90u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x6f290u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f260;}
r[14]=R32(r[13]+0x154u);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x90u);}
if(!Z){goto L_6f3e0;}
r[14]=R32(r[0]);
r[12]=0x1u;
r[1]=0x0u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[12]);
{uint32_t t=r[2];r[14]=0x6f2c4u;calli(c,t);}
goto L_6ede0;
L_6f2c8: r[0]=R32(r[13]+0x4u);
r[9]=r[0]+0x2000u;
r[14]=R32(r[9]+0xd8cu);
W32(r[13]+0x118u,r[14]);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1acu,r[2]);
if(!Z){goto L_6f304;}
goto L_6f504;
L_6f2ec: r[0]=R32(r[13]+0x1acu);
r[9]=R32(r[13]+0x118u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1acu,r[2]);
if(Z){goto L_6f504;}
L_6f304: r[1]=R32(r[13]+0x1acu);
r[0]=0xef960u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x11cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x6f31cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f2ec;}
r[14]=R32(r[13]+0x1acu);
r[3]=R32(r[14]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x11cu);}
if(!Z){goto L_6f504;}
L_6f338: r[12]=R32(r[0]);
r[2]=~0x0u;
r[1]=0x0u;
r[9]=R32(r[12]+0x14u);
W32(r[13]+0x1d0u,r[2]);
{uint32_t t=r[9];r[14]=0x6f350u;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[3]=r[14]+0x2000u;
r[12]=R32(r[3]+0xd8cu);
W32(r[13]+0x120u,r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b0u,r[1]);
if(!Z){goto L_6f38c;}
goto L_6f3c0;
L_6f374: r[12]=R32(r[13]+0x1b0u);
r[9]=R32(r[13]+0x120u);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b0u,r[2]);
if(Z){goto L_6f3c0;}
L_6f38c: r[0]=R32(r[13]+0x1b0u);
r[3]=R32(r[0]+0x88u);
r[0]=0xef978u;
W32(r[13]+0x124u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x6f3a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f374;}
r[1]=R32(r[13]+0x1b0u);
r[14]=R32(r[1]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x124u);}
if(Z){goto L_6f158;}
L_6f3c0: r[0]=0x0u;
r[12]=~0x0u;
r[3]=R32(r[0]);
r[1]=0x0u;
r[2]=R32(r[3]+0x14u);
W32(r[13]+0x1d0u,r[12]);
{uint32_t t=r[2];r[14]=0x6f3dcu;calli(c,t);}
goto L_6ebf0;
L_6f3e0: r[0]=0x0u;
r[12]=0x1u;
r[14]=R32(r[0]);
r[1]=0x0u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x1d0u,r[12]);
{uint32_t t=r[2];r[14]=0x6f3fcu;calli(c,t);}
goto L_6ede0;
L_6f400: r[3]=R32(r[13]+0x4u);
r[12]=r[3]+0x2000u;
r[0]=R32(r[12]+0xd8cu);
W32(r[13]+0x108u,r[0]);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a4u,r[1]);
if(!Z){goto L_6f43c;}
goto L_6f4fc;
L_6f424: r[3]=R32(r[13]+0x1a4u);
r[1]=R32(r[13]+0x108u);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a4u,r[12]);
if(Z){goto L_6f4fc;}
L_6f43c: r[2]=R32(r[13]+0x1a4u);
r[0]=0xef938u;
r[14]=R32(r[2]+0x88u);
W32(r[13]+0x10cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6f454u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f424;}
r[0]=R32(r[13]+0x1a4u);
r[9]=R32(r[0]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10cu);}
if(!Z){goto L_6f4fc;}
L_6f470: r[3]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x1d0u,r[1]);
r[1]=0x0u;
{uint32_t t=r[12];r[14]=0x6f488u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[9]=r[0]+0x2000u;
r[14]=R32(r[9]+0xd8cu);
W32(r[13]+0x110u,r[14]);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a8u,r[2]);
if(!Z){goto L_6f4c4;}
goto L_6f3c0;
L_6f4ac: r[3]=R32(r[13]+0x1a8u);
r[12]=R32(r[13]+0x110u);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a8u,r[1]);
if(Z){goto L_6f3c0;}
L_6f4c4: r[2]=R32(r[13]+0x1a8u);
r[0]=0xef94cu;
r[14]=R32(r[2]+0x88u);
W32(r[13]+0x114u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x6f4dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6f4ac;}
r[0]=R32(r[13]+0x1a8u);
r[9]=R32(r[0]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x114u);}
if(Z){goto L_6f158;}
goto L_6f3c0;
L_6f4fc: r[0]=0x0u;
goto L_6f470;
L_6f504: r[0]=0x0u;
goto L_6f338;
L_6f50c: r[0]=0x0u;
goto L_6f0d0;
}
void f_6f514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x1d4u);
W32(r[13]+0x1d0u,r[4]);
r[14]=0x6f524u;h__Unwind_SjLj_Resume(c);return;
}
void f_6f524(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6f52c;
L_6f52c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf66bau;
r[3]=0x6f648u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x6f570u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x8u);
r[2]=0xf9214u;
r[1]=0xf74f8u;
r[9]=r[12]+0x5000u;
W32(r[13]+0x4u,r[9]);
r[14]=r[2]+0x40u;
W32(r[12],r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[1]);
W32(r[12]+0xcu,r[14]);
r[3]=r[0]+0x8u;
r[0]=R32(r[2]+0xc44u);
W32(r[2]+0xbdcu,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f5cc;}
r[2]=R32(r[0]);
r[14]=0x3u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x6f5c0u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[0]+0xc44u,r[3]);
L_6f5cc: r[9]=R32(r[13]+0x8u);
r[12]=0x4u;
W32(r[13]+0x1cu,r[12]);
r[1]=r[9]+0x2dc0u;
r[0]=r[1]+0x38u;
r[14]=0x6f5e4u;f_bca34(c);
r[1]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]+0x8u);
r[9]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x1cu,r[9]);
r[0]=r[1]+0x1cu;
r[14]=0x6f610u;f_bca34(c);
r[0]=R32(r[13]+0x14u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0x6f62cu;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0x6f634u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6f52c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf66bau;
r[3]=0x6f648u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x6f570u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x8u);
r[2]=0xf9214u;
r[1]=0xf74f8u;
r[9]=r[12]+0x5000u;
W32(r[13]+0x4u,r[9]);
r[14]=r[2]+0x40u;
W32(r[12],r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[1]);
W32(r[12]+0xcu,r[14]);
r[3]=r[0]+0x8u;
r[0]=R32(r[2]+0xc44u);
W32(r[2]+0xbdcu,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f5cc;}
r[2]=R32(r[0]);
r[14]=0x3u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x6f5c0u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[0]+0xc44u,r[3]);
L_6f5cc: r[9]=R32(r[13]+0x8u);
r[12]=0x4u;
W32(r[13]+0x1cu,r[12]);
r[1]=r[9]+0x2dc0u;
r[0]=r[1]+0x38u;
r[14]=0x6f5e4u;f_bca34(c);
r[1]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]+0x8u);
r[9]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x1cu,r[9]);
r[0]=r[1]+0x1cu;
r[14]=0x6f610u;f_bca34(c);
r[0]=R32(r[13]+0x14u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0x6f62cu;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0x6f634u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6f648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[6]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[6]);
if(Z){goto L_6f690;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f69c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f6b4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x14u);
L_6f674: r[10]=0xf8f64u;
r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[2]+0xcu,r[3]);
W32(r[2],r[10]);
W32(r[13]+0x1cu,r[8]);
r[14]=0x6f690u;h__Unwind_SjLj_Resume(c);return;
L_6f690: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
goto L_6f674;
L_6f69c: r[5]=R32(r[13]+0x8u);
r[6]=0x0u;
W32(r[13]+0x1cu,r[6]);
r[4]=r[5]+0x2dc0u;
r[0]=r[4]+0x38u;
r[14]=0x6f6b4u;f_bca34(c);
L_6f6b4: r[8]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]);
r[10]=0x2u;
r[11]=r[14]+0x3cu;
W32(r[8],r[14]);
W32(r[8]+0xcu,r[11]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x1cu,r[10]);
r[0]=r[8]+0x1cu;
r[14]=0x6f6e4u;f_bca34(c);
r[4]=R32(r[13]+0x10u);
r[5]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=~0x0u;
W32(r[4]+0xcu,r[5]);
W32(r[4],r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0x6f708u;h__Unwind_SjLj_Resume(c);return;
}
void f_6f72c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6f734;
L_6f734: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf66c6u;
r[3]=0x6f848u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x6f778u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x8u);
r[2]=0xf9214u;
r[1]=0xf74f8u;
r[9]=r[12]+0x5000u;
W32(r[13]+0x4u,r[9]);
r[14]=r[2]+0x40u;
W32(r[12],r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[1]);
W32(r[12]+0xcu,r[14]);
r[3]=r[0]+0x8u;
r[0]=R32(r[2]+0xc44u);
W32(r[2]+0xbdcu,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f7d4;}
r[2]=R32(r[0]);
r[14]=0x3u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x6f7c8u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[0]+0xc44u,r[3]);
L_6f7d4: r[9]=R32(r[13]+0x8u);
r[12]=0x4u;
W32(r[13]+0x1cu,r[12]);
r[1]=r[9]+0x2dc0u;
r[0]=r[1]+0x38u;
r[14]=0x6f7ecu;f_bca34(c);
r[1]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]+0x8u);
r[9]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x1cu,r[9]);
r[0]=r[1]+0x1cu;
r[14]=0x6f818u;f_bca34(c);
r[0]=R32(r[13]+0x14u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x18u;
r[14]=0x6f834u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6f734(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf66c6u;
r[3]=0x6f848u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x6f778u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x8u);
r[2]=0xf9214u;
r[1]=0xf74f8u;
r[9]=r[12]+0x5000u;
W32(r[13]+0x4u,r[9]);
r[14]=r[2]+0x40u;
W32(r[12],r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[1]);
W32(r[12]+0xcu,r[14]);
r[3]=r[0]+0x8u;
r[0]=R32(r[2]+0xc44u);
W32(r[2]+0xbdcu,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f7d4;}
r[2]=R32(r[0]);
r[14]=0x3u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x6f7c8u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[0]+0xc44u,r[3]);
L_6f7d4: r[9]=R32(r[13]+0x8u);
r[12]=0x4u;
W32(r[13]+0x1cu,r[12]);
r[1]=r[9]+0x2dc0u;
r[0]=r[1]+0x38u;
r[14]=0x6f7ecu;f_bca34(c);
r[1]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]+0x8u);
r[9]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x1cu,r[9]);
r[0]=r[1]+0x1cu;
r[14]=0x6f818u;f_bca34(c);
r[0]=R32(r[13]+0x14u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x18u;
r[14]=0x6f834u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6f848(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[6]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[6]);
if(Z){goto L_6f890;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f89c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6f8b4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x14u);
L_6f874: r[10]=0xf8f64u;
r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[2]+0xcu,r[3]);
W32(r[2],r[10]);
W32(r[13]+0x1cu,r[8]);
r[14]=0x6f890u;h__Unwind_SjLj_Resume(c);return;
L_6f890: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
goto L_6f874;
L_6f89c: r[5]=R32(r[13]+0x8u);
r[6]=0x0u;
W32(r[13]+0x1cu,r[6]);
r[4]=r[5]+0x2dc0u;
r[0]=r[4]+0x38u;
r[14]=0x6f8b4u;f_bca34(c);
L_6f8b4: r[8]=R32(r[13]+0x8u);
r[14]=0xf8e94u;
r[2]=R32(r[13]);
r[10]=0x2u;
r[11]=r[14]+0x3cu;
W32(r[8],r[14]);
W32(r[8]+0xcu,r[11]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x1cu,r[10]);
r[0]=r[8]+0x1cu;
r[14]=0x6f8e4u;f_bca34(c);
r[4]=R32(r[13]+0x10u);
r[5]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=~0x0u;
W32(r[4]+0xcu,r[5]);
W32(r[4],r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0x6f908u;h__Unwind_SjLj_Resume(c);return;
}
void f_6f92c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x104004u;
return;
}
void f_6f938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x104060u;
W32(r[3],r[0]);
return;
}
void f_6f948(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x104060u;
r[0]=R32(r[0]);
return;
}
void f_6f958(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x104060u;
r[0]=0xfca18u;
r[1]=R32(r[2]);
r[3]=r[1]+0x30u;
W8(r[0]+0x8u,r[3]);
return;
}
void f_6f978(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x104060u;
r[0]=0xfca18u;
r[1]=R32(r[2]);
r[3]=r[1]+0x30u;
W8(r[0]+0x8u,r[3]);
r[14]=0x6f998u;f_d750c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6f9a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x104004u;
r[14]=0x6f9b4u;f_28ae0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6f9bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=0x104060u;
r[4]=R32(r[0]);
r[14]=0x6f9d0u;f_61f08(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x6f9dcu;f_29420(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_6f9e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=0x104060u;
r[4]=R32(r[0]);
r[14]=0x6f9f8u;f_61f08(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x6fa04u;f_2851c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_6fa0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x104004u;
r[1]=R32(r[2]+0x50u);
r[0]=R32(r[2]+0x54u);
r[3]=r[0]-r[1];
r[12]=(uint32_t)((int32_t)r[3]>>4);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6fb74;}
r[9]=R32(r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_6fae4;}
r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fae4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fad4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fac4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fab4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6faa4;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fa94;}
r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6fa94: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6faa4: r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6fab4: r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6fac4: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6fad4: r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
L_6fae4: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb74;}
r[0]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[0]=r[2]+0x1u;
r[3]=R32(r[1]+(r[0]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[3]=r[2]+0x2u;
r[9]=R32(r[1]+(r[3]<<4));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[9]=r[2]+0x3u;
r[0]=R32(r[1]+(r[9]<<4));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[0]=r[2]+0x4u;
r[3]=R32(r[1]+(r[0]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[3]=r[2]+0x5u;
r[9]=R32(r[1]+(r[3]<<4));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[9]=r[2]+0x6u;
r[0]=R32(r[1]+(r[9]<<4));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fb6c;}
r[2]=r[2]+0x7u;
r[3]=R32(r[1]+(r[2]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fae4;}
L_6fb6c: r[0]=0x0u;
return;
L_6fb74: r[0]=0x1u;
return;
}
void f_6fb80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x104060u;
r[4]=0xfca18u;
r[0]=R32(r[5]);
r[3]=r[0]+0x30u;
r[0]=r[4];
W8(r[4]+0x8u,r[3]);
r[14]=0x6fba4u;f_d750c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[12]=R32(r[5]);
r[0]=r[4];
r[9]=r[12]+0x30u;
W8(r[4]+0x8u,r[9]);
r[14]=0x6fbc0u;f_d74b0(c);
r[2]=R32(r[5]);
r[0]=0xefa14u;
r[1]=r[2]+0x30u;
W8(r[4]+0x8u,r[1]);
r[1]=r[4];
r[14]=0x6fbd8u;f_e9124(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_6fbe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x2cu;
r[0]=r[13];
r[14]=0x6fc00u;h_mktime(c);
r[6]=0x104004u;
r[2]=R32(r[6]+0x50u);
r[1]=R32(r[6]+0x54u);
r[8]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>4);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6fc74;}
r[10]=~0x0u;
r[5]=0x0u;
L_6fc28: r[4]=(r[5]<<4);
r[1]=r[4]+r[2];
r[9]=R32(r[4]+r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fc80;}
L_6fc3c: r[2]=R32(r[6]+0x50u);
L_6fc40: r[3]=R32(r[6]+0x54u);
r[5]=r[5]+0x1u;
r[12]=r[3]-r[2];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[12]>>4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6fc28;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6fc74;}
r[2]=0x104060u;
W32(r[2],r[10]);
r[14]=0x6fc68u;f_61f08(c);
r[1]=r[0];
r[0]=r[10];
r[14]=0x6fc74u;f_29420(c);
L_6fc74: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6fc80: r[0]=R32(r[1]+0xcu);
r[1]=r[8];
r[14]=0x6fc8cu;h_difftime(c);
c->v.u[14]=r[0];c->v.u[15]=r[1];
vcmp(c,c->v.d[7],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){goto L_6fc3c;}
r[2]=R32(r[6]+0x50u);
r[10]=r[4]+r[2];
r[8]=R32(r[10]+0xcu);
r[10]=r[5];
goto L_6fc40;
}
void f_6fcb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x104060u;
r[4]=0xfca18u;
r[0]=R32(r[5]);
r[3]=r[0]+0x30u;
r[0]=r[4];
W8(r[4]+0x8u,r[3]);
r[14]=0x6fcdcu;f_d750c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fd1c;}
r[0]=R32(r[5]);
r[14]=0x6fcecu;f_28424(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_6fcf4: r[9]=0x104004u;
r[2]=R32(r[5]);
r[1]=0x1u;
r[3]=R32(r[9]+0x50u);
r[0]=(r[2]<<4);
r[2]=r[0]+r[3];
W32(r[0]+r[3],r[1]);
W32(r[2]+0x4u,r[12]);
W32(r[2]+0x8u,r[12]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_6fd1c: r[12]=R32(r[5]);
r[0]=r[4];
r[9]=r[12]+0x30u;
W8(r[4]+0x8u,r[9]);
r[14]=0x6fd30u;f_d74b0(c);
r[2]=R32(r[5]);
r[0]=0xefa14u;
r[1]=r[2]+0x30u;
W8(r[4]+0x8u,r[1]);
r[1]=r[4];
r[14]=0x6fd48u;f_e9124(c);
r[0]=R32(r[5]);
r[14]=0x6fd50u;f_28424(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_6fcf4;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_6fd6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
r[14]=0x6fd80u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fd98;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fda4;}
r[14]=0x6fd94u;f_6339c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6fd98: r[0]=0x0u;
r[14]=0x6fda0u;f_63d3c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6fda4: r[14]=0x6fda8u;f_63e2c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6fdac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){W32(r[0]+0x10u,r[1]);}
return;
}
void f_6fdc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[4]+0x2000u;
r[6]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x6fddcu;f_bc188(c);
r[0]=r[6];
r[1]=R32(r[5]+0xdf4u);
r[14]=0x6fde8u;f_bd304(c);
r[6]=R32(r[5]+0xd8cu);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fe10;}
goto L_6fe30;
L_6fe04: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6fe30;}
L_6fe10: r[5]=R32(r[4]+0x88u);
r[0]=0xefa30u;
r[1]=R32(r[5]+0x28u);
r[14]=0x6fe20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fe04;}
r[0]=r[5];
goto L_6fe34;
L_6fe30: r[0]=0x0u;
L_6fe34: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_6fe4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6fe54;
L_6fe54: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[3]=0x70140u;
W32(r[13],r[2]);
r[2]=0xf66d2u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x6fe9cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xef7a4u;
r[14]=0x6feb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff00;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x6fec8u;f_6fa0c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ff5c;}
r[0]=R32(r[13]+0x4u);
r[3]=0x1u;
r[1]=r[3]+0x2u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[1]);
L_6fee4: r[0]=r[13]+0x24u;
r[14]=0x6feecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6ff00: r[0]=0xefa40u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff24;}
r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0x6ff20u;f_63548(c);
goto L_6fee4;
L_6ff24: r[0]=0xefa50u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ff6c;}
r[0]=0xefa5cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff7c;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x6ff58u;f_65724(c);
goto L_6fee4;
L_6ff5c: r[2]=~0x0u;
W32(r[13]+0x28u,r[2]);
r[14]=0x6ff68u;f_65228(c);
goto L_6fee4;
L_6ff6c: r[12]=~0x0u;
W32(r[13]+0x28u,r[12]);
r[14]=0x6ff78u;f_632c4(c);
goto L_6fee4;
L_6ff7c: r[0]=0xefa30u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ffa4;}
r[1]=R32(r[13]+0x4u);
r[3]=0x1u;
W8(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[0]);
goto L_6fee4;
L_6ffa4: r[0]=0xefa6cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ffb0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ffc8;}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x6ffc4u;f_63170(c);
goto L_6fee4;
L_6ffc8: r[0]=0xefa78u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ffd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fff4;}
r[2]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x28u,r[2]);
r[14]=0x6ffecu;f_63d20(c);
r[14]=0x6fff0u;f_64a58(c);
goto L_6fee4;
L_6fff4: r[0]=0xef70cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x70000u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70020;}
r[9]=~0x0u;
r[0]=r[0]+0x2u;
W32(r[13]+0x28u,r[9]);
r[14]=0x70018u;f_63d20(c);
r[14]=0x7001cu;f_64a58(c);
goto L_6fee4;
L_70020: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x7002cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fee4;}
r[2]=~0x0u;
W32(r[13]+0x28u,r[2]);
r[14]=0x70040u;f_b0258(c);
r[9]=0x12du;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
W32(r[13]+0x28u,r[0]);
r[14]=0x7006cu;f_b0258(c);
r[1]=0x12eu;
r[14]=0xf7504u;
r[12]=R32(r[14]);
r[14]=0x2u;
r[9]=R32(r[12]+0x34u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4bcu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf8e94u;
r[2]=R32(r[9]);
W32(r[9]+0x10u,r[0]);
r[1]=r[3]+0x3cu;
W8(r[9]+0x14u,r[0]);
W32(r[12]+0x34u,r[2]);
W32(r[9],r[3]);
W32(r[9]+0xcu,r[1]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x28u,r[14]);
r[0]=r[9]+0x1cu;
r[14]=0x700d4u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x14u);
r[14]=0xefa88u;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[1]=r[3]+0x2000u;
r[3]=0x6u;
W32(r[1]+0xdf4u,r[14]);
r[2]=r[12]+0x8u;
r[14]=r[3]-0x3u;
r[9]=r[12]+0x48u;
W32(r[1]+0xdfcu,r[3]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[14]);
r[2]=R32(r[13]+0xcu);
r[3]=r[14]-0x3u;
r[14]=0x70120u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x7013cu;f_b0eb8(c);
goto L_6fee4;
}
void f_6fe54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[3]=0x70140u;
W32(r[13],r[2]);
r[2]=0xf66d2u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x6fe9cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xef7a4u;
r[14]=0x6feb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff00;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x6fec8u;f_6fa0c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ff5c;}
r[0]=R32(r[13]+0x4u);
r[3]=0x1u;
r[1]=r[3]+0x2u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[1]);
L_6fee4: r[0]=r[13]+0x24u;
r[14]=0x6feecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6ff00: r[0]=0xefa40u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff24;}
r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0x6ff20u;f_63548(c);
goto L_6fee4;
L_6ff24: r[0]=0xefa50u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ff6c;}
r[0]=0xefa5cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ff7c;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x6ff58u;f_65724(c);
goto L_6fee4;
L_6ff5c: r[2]=~0x0u;
W32(r[13]+0x28u,r[2]);
r[14]=0x6ff68u;f_65228(c);
goto L_6fee4;
L_6ff6c: r[12]=~0x0u;
W32(r[13]+0x28u,r[12]);
r[14]=0x6ff78u;f_632c4(c);
goto L_6fee4;
L_6ff7c: r[0]=0xefa30u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ff88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ffa4;}
r[1]=R32(r[13]+0x4u);
r[3]=0x1u;
W8(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[0]);
goto L_6fee4;
L_6ffa4: r[0]=0xefa6cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ffb0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ffc8;}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x6ffc4u;f_63170(c);
goto L_6fee4;
L_6ffc8: r[0]=0xefa78u;
r[1]=R32(r[13]+0x10u);
r[14]=0x6ffd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fff4;}
r[2]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x28u,r[2]);
r[14]=0x6ffecu;f_63d20(c);
r[14]=0x6fff0u;f_64a58(c);
goto L_6fee4;
L_6fff4: r[0]=0xef70cu;
r[1]=R32(r[13]+0x10u);
r[14]=0x70000u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70020;}
r[9]=~0x0u;
r[0]=r[0]+0x2u;
W32(r[13]+0x28u,r[9]);
r[14]=0x70018u;f_63d20(c);
r[14]=0x7001cu;f_64a58(c);
goto L_6fee4;
L_70020: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x7002cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6fee4;}
r[2]=~0x0u;
W32(r[13]+0x28u,r[2]);
r[14]=0x70040u;f_b0258(c);
r[9]=0x12du;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
W32(r[13]+0x28u,r[0]);
r[14]=0x7006cu;f_b0258(c);
r[1]=0x12eu;
r[14]=0xf7504u;
r[12]=R32(r[14]);
r[14]=0x2u;
r[9]=R32(r[12]+0x34u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4bcu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf8e94u;
r[2]=R32(r[9]);
W32(r[9]+0x10u,r[0]);
r[1]=r[3]+0x3cu;
W8(r[9]+0x14u,r[0]);
W32(r[12]+0x34u,r[2]);
W32(r[9],r[3]);
W32(r[9]+0xcu,r[1]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x28u,r[14]);
r[0]=r[9]+0x1cu;
r[14]=0x700d4u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x14u);
r[14]=0xefa88u;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[1]=r[3]+0x2000u;
r[3]=0x6u;
W32(r[1]+0xdf4u,r[14]);
r[2]=r[12]+0x8u;
r[14]=r[3]-0x3u;
r[9]=r[12]+0x48u;
W32(r[1]+0xdfcu,r[3]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[14]);
r[2]=R32(r[13]+0xcu);
r[3]=r[14]-0x3u;
r[14]=0x70120u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x7013cu;f_b0eb8(c);
goto L_6fee4;
}
void f_70140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70178;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70190;}
r[2]=R32(r[13]+0x20u);
r[3]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[14]);
L_7016c: r[6]=~0x0u;
W32(r[13]+0x28u,r[6]);
r[14]=0x70178u;h__Unwind_SjLj_Resume(c);return;
L_70178: r[4]=R32(r[13]+0x1cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_7016c;
L_70190: r[10]=R32(r[13]+0x14u);
r[9]=0xf8e94u;
r[12]=R32(r[13]+0x14u);
r[11]=0x1u;
r[1]=r[9]+0x3cu;
W32(r[13]+0x18u,r[0]);
W32(r[10],r[9]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x701c0u;f_bca34(c);
r[0]=R32(r[13]+0x20u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x18u);
goto L_7016c;
}
void f_70230(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[9]=0xf66e8u;
r[1]=0x70320u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x70274u;h__Unwind_SjLj_Register(c);
r[0]=0xf74b4u;
r[1]=0xf8e94u;
r[14]=0xefa94u;
r[12]=0xefaa4u;
r[3]=R32(r[0]);
r[9]=0x0u;
r[0]=r[1]+0x3cu;
r[2]=R8(r[3]);
r[3]=0x2u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]);
if(!Z){r[12]=r[14];}
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[2]);
W32(r[2]+0xcu,r[0]);
W32(r[2]+0x10u,r[9]);
W8(r[2]+0x14u,r[9]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x18u,r[3]);
r[14]=0x702c8u;f_bc8ac(c);
r[14]=R32(r[13]);
r[1]=0xf9280u;
r[0]=R32(r[13]);
r[12]=R32(r[13]+0x8u);
r[9]=r[14]+0x2000u;
r[3]=r[1]+0x40u;
r[2]=0x3u;
W32(r[9]+0xdf4u,r[12]);
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x18u,r[2]);
r[14]=0x702f8u;f_6f9a4(c);
r[2]=0x3u;
W32(r[13]+0x18u,r[2]);
r[14]=0x70304u;f_bf150(c);
r[0]=r[13]+0x14u;
r[14]=0x7030cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_70320(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70358;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70364;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
L_70340: W32(r[2]+0xcu,r[3]);
r[3]=0xf8f64u;
r[11]=~0x0u;
W32(r[2],r[3]);
W32(r[13]+0x18u,r[11]);
r[14]=0x70358u;h__Unwind_SjLj_Resume(c);return;
L_70358: r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
goto L_70340;
L_70364: r[4]=R32(r[13]);
r[8]=0xf8e94u;
r[10]=R32(r[13]);
r[5]=0x1u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x4u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x18u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x70394u;f_bca34(c);
r[1]=R32(r[13]+0x10u);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=~0x0u;
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x4u);
r[14]=0x703b8u;h__Unwind_SjLj_Resume(c);return;
}
void f_703e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_703e8;
L_703e8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66dcu;
r[9]=0x7048cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7042cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70454u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x70470u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x70478u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_703e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66dcu;
r[9]=0x7048cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7042cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70454u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x70470u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x70478u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7048c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x704b0u;h__Unwind_SjLj_Resume(c);return;
}
void f_704cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_704d4;
L_704d4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66e2u;
r[9]=0x70570u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x70518u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70540u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7055cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_704d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66e2u;
r[9]=0x70570u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x70518u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70540u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7055cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_70570(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x70594u;h__Unwind_SjLj_Resume(c);return;
}
void f_705b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
r[14]=0x705c4u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x705d0u;f_64a58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_705d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_705fc;}
r[14]=0x705ecu;f_6fb80(c);
r[3]=0x1u;
W8(r[4]+0x14u,r[3]);
W32(r[4]+0x10u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_705fc: r[14]=0x70600u;f_64bb4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_70604(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7060c;
L_7060c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[3]=0x70850u;
W32(r[13],r[2]);
r[2]=0xf66f2u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x70654u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xefab0u;
r[14]=0x7066cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_706b4;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x70680u;f_6f978(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70710;}
r[2]=R32(r[13]+0x4u);
r[1]=0x1u;
W8(r[2]+0x14u,r[1]);
W32(r[2]+0x10u,r[1]);
L_70698: r[0]=r[13]+0x24u;
r[14]=0x706a0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_706b4: r[0]=0xefac0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x706c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_706d8;}
r[3]=~0x0u;
W32(r[13]+0x28u,r[3]);
r[14]=0x706d4u;f_63474(c);
goto L_70698;
L_706d8: r[0]=0xefad0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x706e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70818;}
r[0]=0xefadcu;
r[1]=R32(r[13]+0x10u);
r[14]=0x706f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7082c;}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x7070cu;f_654ac(c);
goto L_70698;
L_70710: r[14]=0x70714u;f_b0258(c);
r[14]=0x131u;
r[12]=~0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4c8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
W32(r[13]+0x28u,r[12]);
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[14]=0x70740u;f_b0258(c);
r[9]=0x132u;
r[14]=0x0u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4ccu);}
r[2]=r[9]+0x3cu;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf7504u;
r[1]=R32(r[3]);
r[3]=0x2u;
r[12]=R32(r[1]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[12]+0x10u,r[14]);
W32(r[1]+0x34u,r[0]);
r[0]=R32(r[13]+0x14u);
W8(r[12]+0x14u,r[14]);
W32(r[13]+0x1cu,r[12]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[2]);
W32(r[13]+0x28u,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x707acu;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x14u);
r[3]=0xefaecu;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[12]=r[9]+0x2000u;
r[9]=0x7u;
r[1]=r[2]+0x8u;
W32(r[12]+0xdf4u,r[3]);
r[14]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[14]);
W32(r[12]+0xdfcu,r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0xcu);
r[3]=r[3]-0x3u;
r[14]=0x707f8u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[12]);
W32(r[13]+0x28u,r[14]);
r[14]=0x70814u;f_b0eb8(c);
goto L_70698;
L_70818: r[9]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x28u,r[9]);
r[14]=0x70828u;f_63474(c);
goto L_70698;
L_7082c: r[0]=0xef718u;
r[1]=R32(r[13]+0x10u);
r[14]=0x70838u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[2]=R32(r[13]+0x4u);}
if(Z){W8(r[2]+0x14u,r[3]);}
if(Z){W32(r[2]+0x10u,r[0]);}
goto L_70698;
}
void f_7060c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[3]=0x70850u;
W32(r[13],r[2]);
r[2]=0xf66f2u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x70654u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xefab0u;
r[14]=0x7066cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_706b4;}
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x70680u;f_6f978(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70710;}
r[2]=R32(r[13]+0x4u);
r[1]=0x1u;
W8(r[2]+0x14u,r[1]);
W32(r[2]+0x10u,r[1]);
L_70698: r[0]=r[13]+0x24u;
r[14]=0x706a0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_706b4: r[0]=0xefac0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x706c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_706d8;}
r[3]=~0x0u;
W32(r[13]+0x28u,r[3]);
r[14]=0x706d4u;f_63474(c);
goto L_70698;
L_706d8: r[0]=0xefad0u;
r[1]=R32(r[13]+0x10u);
r[14]=0x706e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70818;}
r[0]=0xefadcu;
r[1]=R32(r[13]+0x10u);
r[14]=0x706f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7082c;}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x7070cu;f_654ac(c);
goto L_70698;
L_70710: r[14]=0x70714u;f_b0258(c);
r[14]=0x131u;
r[12]=~0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4c8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
W32(r[13]+0x28u,r[12]);
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[14]=0x70740u;f_b0258(c);
r[9]=0x132u;
r[14]=0x0u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4ccu);}
r[2]=r[9]+0x3cu;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf7504u;
r[1]=R32(r[3]);
r[3]=0x2u;
r[12]=R32(r[1]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[12]+0x10u,r[14]);
W32(r[1]+0x34u,r[0]);
r[0]=R32(r[13]+0x14u);
W8(r[12]+0x14u,r[14]);
W32(r[13]+0x1cu,r[12]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[2]);
W32(r[13]+0x28u,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x707acu;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x14u);
r[3]=0xefaecu;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[12]=r[9]+0x2000u;
r[9]=0x7u;
r[1]=r[2]+0x8u;
W32(r[12]+0xdf4u,r[3]);
r[14]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[14]);
W32(r[12]+0xdfcu,r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0xcu);
r[3]=r[3]-0x3u;
r[14]=0x707f8u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[12]);
W32(r[13]+0x28u,r[14]);
r[14]=0x70814u;f_b0eb8(c);
goto L_70698;
L_70818: r[9]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x28u,r[9]);
r[14]=0x70828u;f_63474(c);
goto L_70698;
L_7082c: r[0]=0xef718u;
r[1]=R32(r[13]+0x10u);
r[14]=0x70838u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[2]=R32(r[13]+0x4u);}
if(Z){W8(r[2]+0x14u,r[3]);}
if(Z){W32(r[2]+0x10u,r[0]);}
goto L_70698;
}
void f_70850(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70888;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_708a0;}
r[1]=R32(r[13]+0x20u);
r[9]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[9]);
W32(r[1],r[3]);
L_7087c: r[6]=~0x0u;
W32(r[13]+0x28u,r[6]);
r[14]=0x70888u;h__Unwind_SjLj_Resume(c);return;
L_70888: r[4]=R32(r[13]+0x1cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_7087c;
L_708a0: r[10]=R32(r[13]+0x14u);
r[14]=0xf8e94u;
r[2]=R32(r[13]+0x14u);
r[11]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[13]+0x18u,r[0]);
W32(r[10],r[14]);
W32(r[10]+0xcu,r[12]);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x28u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x708d0u;f_bca34(c);
r[0]=R32(r[13]+0x20u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x18u);
goto L_7087c;
}
void f_70930(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_70938;
L_70938: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66fcu;
r[9]=0x709dcu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7097cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x709a4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x709c0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x709c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_70938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf66fcu;
r[9]=0x709dcu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7097cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x709a4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x709c0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x709c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_709dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x70a00u;h__Unwind_SjLj_Resume(c);return;
}
void f_70a1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_70a24;
L_70a24: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6702u;
r[9]=0x70ac0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x70a68u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70a90u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x70aacu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_70a24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6702u;
r[9]=0x70ac0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x70a68u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x70a90u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x70aacu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_70ac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x70ae4u;h__Unwind_SjLj_Resume(c);return;
}
void f_70b00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x2000u;
r[3]=R32(r[0]+0xe00u);
{uint32_t x=r[3],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[9]=R32(r[0]+0xdfcu);
r[1]=r[1]+r[9];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x80000000u;}
W32(r[0]+0xdfcu,r[1]);
if((N==V)){W32(r[0]+0xe00u,r[3]);}
if((N==V)){W32(r[0]+0xdfcu,r[3]);}
return;
}
void f_70b30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x70b48u;f_284bc(c);
r[14]=0x70b4cu;f_27fec(c);
r[14]=0x70b50u;f_276f0(c);
r[14]=0x70b54u;f_6f9a4(c);
r[0]=0x0u;
r[14]=0x70b5cu;f_6f938(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[3]=R32(r[3]+0xcu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_70b70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[14]=0x70b80u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[4]);
r[14]=0x70b94u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=r[5]+0x2d00u;
r[0]=R8(r[1]+0xf8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=R32(r[4]);
r[0]=r[4];
r[1]=0x0u;
r[3]=R32(r[2]+0x2cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_70bc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_70bcc;
L_70bcc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[2];
r[10]=r[0];
r[14]=0x70be4u;f_276ac(c);
r[8]=r[0];
r[14]=0x70becu;f_bec84(c);
r[4]=R32(r[6]+0x28u);
r[1]=r[4];
r[5]=r[0];
r[0]=0xefaf8u;
r[14]=0x70c00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70cd0;}
r[0]=R32(r[6]+0x34u);
r[1]=R32(r[6]+0x38u);
r[3]=r[0]-0x1u;
c->v.u[0]=r[1];
c->v.u[13]=r[3];
c->v.s[14]=(int32_t)c->v.u[0];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[13]=c->v.s[14]/c->v.s[15];
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){c->v.u[14]=R32(0x70c38u+356u+0);}
if((Z||N!=V)){c->v.u[14]=R32(0x70c3cu+352u+0);}
if((!Z&&N==V)){c->v.u[15]=R32(0x70c40u+352u+0);}
if((Z||N!=V)){c->v.u[15]=R32(0x70c44u+348u+0);}
if((!Z&&N==V)){c->v.s[14]+=(c->v.s[13]*c->v.s[15]);}
if((Z||N!=V)){c->v.s[14]=-c->v.s[14]+(c->v.s[13]*c->v.s[15]);}
if((!Z&&N==V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((Z||N!=V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((!Z&&N==V)){r[3]=c->v.u[14];}
if((Z||N!=V)){r[3]=c->v.u[14];}
W32(r[8],r[3]);
L_70c5c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca0;}
L_70c64: r[2]=R32(r[8]);
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[8]+0x4u);
r[14]=0x70c7cu;
calli(c,R32(r[3]+0x30u));
r[0]=0xefaf8u;
r[1]=R32(r[6]+0x28u);
r[14]=0x70c88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_70ca0;}
r[0]=r[10]+0x2000u;
r[1]=R32(r[0]+0xe00u);
{uint32_t x=r[1],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca8;}
L_70ca0: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_70ca8: r[9]=0x333u;
W32(r[0]+0xdfcu,r[2]);
r[1]=0xefb14u;
W32(r[0]+0xe00u,r[9]);
r[0]=R32(r[5]);
r[3]=R32(r[0]+0x18u);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_70cd0: r[0]=0xefb04u;
r[1]=r[4];
r[14]=0x70cdcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70c5c;}
r[3]=R32(r[6]+0x34u);
r[0]=R32(r[6]+0x38u);
r[9]=r[10]+0x2d00u;
r[12]=r[3]-0x1u;
r[2]=R8(r[9]+0xf8u);
c->v.u[4]=r[0];
c->v.u[3]=r[12];
c->v.s[2]=(int32_t)c->v.u[4];
c->v.s[1]=(int32_t)c->v.u[3];
c->v.s[13]=c->v.s[2]/c->v.s[1];
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){c->v.u[14]=R32(0x70d1cu+128u+0);}
if((Z||N!=V)){c->v.u[14]=R32(0x70d20u+124u+0);}
if((!Z&&N==V)){c->v.u[15]=R32(0x70d24u+124u+0);}
if((Z||N!=V)){c->v.u[15]=R32(0x70d28u+120u+0);}
if((!Z&&N==V)){c->v.s[14]+=(c->v.s[13]*c->v.s[15]);}
if((Z||N!=V)){c->v.s[14]=-c->v.s[14]+(c->v.s[13]*c->v.s[15]);}
if((!Z&&N==V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((Z||N!=V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((!Z&&N==V)){r[3]=c->v.u[14];}
if((Z||N!=V)){r[3]=c->v.u[14];}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x4u,r[3]);
if(Z){goto L_70c5c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca0;}
r[4]=R32(r[5]);
r[0]=r[5];
r[14]=0x70d60u;
calli(c,R32(r[4]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_70c5c;}
r[0]=r[5];
r[12]=R32(r[5]);
r[1]=0x1u;
r[2]=0xefb8cu;
r[14]=0x70d80u;
calli(c,R32(r[12]+0x1cu));
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x1u;
r[2]=r[4];
r[14]=0x70d98u;
calli(c,R32(r[9]+0x20u));
goto L_70c64;
}
void f_70bcc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[2];
r[10]=r[0];
r[14]=0x70be4u;f_276ac(c);
r[8]=r[0];
r[14]=0x70becu;f_bec84(c);
r[4]=R32(r[6]+0x28u);
r[1]=r[4];
r[5]=r[0];
r[0]=0xefaf8u;
r[14]=0x70c00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70cd0;}
r[0]=R32(r[6]+0x34u);
r[1]=R32(r[6]+0x38u);
r[3]=r[0]-0x1u;
c->v.u[0]=r[1];
c->v.u[13]=r[3];
c->v.s[14]=(int32_t)c->v.u[0];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[13]=c->v.s[14]/c->v.s[15];
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){c->v.u[14]=R32(0x70c38u+356u+0);}
if((Z||N!=V)){c->v.u[14]=R32(0x70c3cu+352u+0);}
if((!Z&&N==V)){c->v.u[15]=R32(0x70c40u+352u+0);}
if((Z||N!=V)){c->v.u[15]=R32(0x70c44u+348u+0);}
if((!Z&&N==V)){c->v.s[14]+=(c->v.s[13]*c->v.s[15]);}
if((Z||N!=V)){c->v.s[14]=-c->v.s[14]+(c->v.s[13]*c->v.s[15]);}
if((!Z&&N==V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((Z||N!=V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((!Z&&N==V)){r[3]=c->v.u[14];}
if((Z||N!=V)){r[3]=c->v.u[14];}
W32(r[8],r[3]);
L_70c5c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca0;}
L_70c64: r[2]=R32(r[8]);
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[8]+0x4u);
r[14]=0x70c7cu;
calli(c,R32(r[3]+0x30u));
r[0]=0xefaf8u;
r[1]=R32(r[6]+0x28u);
r[14]=0x70c88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_70ca0;}
r[0]=r[10]+0x2000u;
r[1]=R32(r[0]+0xe00u);
{uint32_t x=r[1],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca8;}
L_70ca0: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_70ca8: r[9]=0x333u;
W32(r[0]+0xdfcu,r[2]);
r[1]=0xefb14u;
W32(r[0]+0xe00u,r[9]);
r[0]=R32(r[5]);
r[3]=R32(r[0]+0x18u);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_70cd0: r[0]=0xefb04u;
r[1]=r[4];
r[14]=0x70cdcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70c5c;}
r[3]=R32(r[6]+0x34u);
r[0]=R32(r[6]+0x38u);
r[9]=r[10]+0x2d00u;
r[12]=r[3]-0x1u;
r[2]=R8(r[9]+0xf8u);
c->v.u[4]=r[0];
c->v.u[3]=r[12];
c->v.s[2]=(int32_t)c->v.u[4];
c->v.s[1]=(int32_t)c->v.u[3];
c->v.s[13]=c->v.s[2]/c->v.s[1];
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){c->v.u[14]=R32(0x70d1cu+128u+0);}
if((Z||N!=V)){c->v.u[14]=R32(0x70d20u+124u+0);}
if((!Z&&N==V)){c->v.u[15]=R32(0x70d24u+124u+0);}
if((Z||N!=V)){c->v.u[15]=R32(0x70d28u+120u+0);}
if((!Z&&N==V)){c->v.s[14]+=(c->v.s[13]*c->v.s[15]);}
if((Z||N!=V)){c->v.s[14]=-c->v.s[14]+(c->v.s[13]*c->v.s[15]);}
if((!Z&&N==V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((Z||N!=V)){c->v.u[14]=f2sz(c->v.s[14]);}
if((!Z&&N==V)){r[3]=c->v.u[14];}
if((Z||N!=V)){r[3]=c->v.u[14];}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x4u,r[3]);
if(Z){goto L_70c5c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_70ca0;}
r[4]=R32(r[5]);
r[0]=r[5];
r[14]=0x70d60u;
calli(c,R32(r[4]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_70c5c;}
r[0]=r[5];
r[12]=R32(r[5]);
r[1]=0x1u;
r[2]=0xefb8cu;
r[14]=0x70d80u;
calli(c,R32(r[12]+0x1cu));
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x1u;
r[2]=r[4];
r[14]=0x70d98u;
calli(c,R32(r[9]+0x20u));
goto L_70c64;
}
void f_70db8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_70dc0;
L_70dc0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x90u;
r[12]=0xf749cu;
r[3]=0x711dcu;
W32(r[13]+0x4u,r[2]);
r[2]=0xf6708u;
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x5cu;
W32(r[13]+0x74u,r[9]);
W32(r[13]+0x78u,r[2]);
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x7cu,r[7]);
W32(r[13]+0x84u,r[13]);
r[14]=0x70e08u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x24u,r[0]);
r[1]=R32(r[13]+0x24u);
r[0]=0xefb20u;
r[14]=0x70e20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f48;}
r[12]=~0x0u;
W32(r[13]+0x60u,r[12]);
r[14]=0x70e34u;f_b0258(c);
r[2]=~0x0u;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x36u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xdcu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
W32(r[13]+0x60u,r[2]);
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[14]=0x70e5cu;f_b0258(c);
r[1]=0xf7504u;
r[2]=0xf8e94u;
r[12]=0x0u;
r[14]=R32(r[1]);
r[1]=0x2u;
r[9]=R32(r[14]+0x34u);
W32(r[9]+0x10u,r[12]);
W8(r[9]+0x14u,r[12]);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[0]=R32(r[9]);
W32(r[13]+0x28u,r[9]);
r[3]=r[2]+0x3cu;
W32(r[14]+0x34u,r[0]);
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x30u,r[9]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x60u,r[1]);
r[0]=r[0]+0x1cu;
r[14]=0x70ec4u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x28u);
r[14]=0xefbb8u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x28u);
r[1]=r[3]+0x2000u;
r[3]=0x7u;
W32(r[1]+0xdf4u,r[14]);
r[12]=r[2]+0x8u;
r[9]=r[2]+0x48u;
r[14]=r[3]-0x4u;
W32(r[1]+0xdfcu,r[3]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x60u,r[14]);
r[2]=R32(r[13]+0x10u);
r[3]=r[14]-0x3u;
r[14]=0x70f10u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x8u);
W32(r[13]+0x60u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x28u);
r[14]=0x70f2cu;f_b0eb8(c);
L_70f2c: r[0]=r[13]+0x5cu;
r[14]=0x70f34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_70f48: r[0]=0xefb30u;
r[1]=R32(r[13]+0x24u);
r[14]=0x70f54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70fe8;}
r[1]=~0x0u;
W32(r[13]+0x60u,r[1]);
r[14]=0x70f68u;f_276ac(c);
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[13]+0x8u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0xd8cu);
W32(r[13]+0x38u,r[14]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0x38u);
W32(r[13]+0x50u,r[2]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70fac;}
goto L_71188;
L_70f94: r[3]=R32(r[13]+0x50u);
r[12]=R32(r[13]+0x38u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[14]);
if(Z){goto L_71188;}
L_70fac: r[2]=R32(r[13]+0x50u);
r[0]=0xefb30u;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x3cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x70fc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f94;}
r[3]=R32(r[13]+0x3cu);
L_70fd0: r[9]=R32(r[3]+0x38u);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
W8(r[0]+0x8u,r[1]);
goto L_70f2c;
L_70fe8: r[0]=0xefb40u;
r[1]=R32(r[13]+0x24u);
r[14]=0x70ff4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_710e4;}
r[0]=0xefb50u;
r[1]=R32(r[13]+0x24u);
r[14]=0x71008u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71198;}
r[12]=~0x0u;
W32(r[13]+0x60u,r[12]);
r[14]=0x7101cu;f_276ac(c);
W32(r[13]+0x1cu,r[0]);
r[14]=0x71024u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0x71030u;
calli(c,R32(r[1]+0x4u));
r[9]=R32(r[13]+0x1cu);
W32(r[9]+0xcu,r[0]);
r[14]=0x7103cu;f_276ac(c);
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[13]+0x8u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0xd8cu);
W32(r[13]+0x48u,r[14]);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[2]);
if(!Z){goto L_7107c;}
goto L_711d4;
L_71064: r[9]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x48u);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[0]);
if(Z){goto L_711d4;}
L_7107c: r[2]=R32(r[13]+0x58u);
r[0]=0xefb50u;
r[14]=R32(r[2]+0x88u);
W32(r[13]+0x4cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x71094u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71064;}
r[3]=R32(r[13]+0x4cu);
L_710a0: r[3]=R32(r[3]+0x38u);
r[14]=R32(r[13]+0x20u);
r[12]=~0x0u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
W8(r[14]+0xau,r[2]);
W32(r[13]+0x60u,r[12]);
r[14]=0x710c4u;f_276ac(c);
r[1]=R8(r[0]+0xau);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f2c;}
r[14]=0x710d4u;f_e9158(c);
r[9]=R32(r[0]);
r[14]=0x710e0u;
calli(c,R32(r[9]+0x8u));
goto L_70f2c;
L_710e4: r[0]=~0x0u;
W32(r[13]+0x60u,r[0]);
r[14]=0x710f0u;f_276ac(c);
r[3]=R32(r[13]+0x8u);
r[14]=r[3]+0x2000u;
r[12]=R32(r[14]+0xd8cu);
W32(r[13]+0x40u,r[12]);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x18u,r[0]);
if(!Z){goto L_71130;}
goto L_71190;
L_71118: r[14]=R32(r[13]+0x54u);
r[12]=R32(r[13]+0x40u);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[2]);
if(Z){goto L_71190;}
L_71130: r[1]=R32(r[13]+0x54u);
r[0]=0xefb40u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x44u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x71148u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71118;}
r[3]=R32(r[13]+0x44u);
L_71154: r[12]=R32(r[3]+0x38u);
r[9]=R32(r[13]+0x18u);
r[0]=~0x0u;
{uint32_t x=r[12],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
W8(r[9]+0x9u,r[1]);
W32(r[13]+0x60u,r[0]);
r[14]=0x71174u;f_276ac(c);
r[3]=R8(r[0]+0x9u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f2c;}
r[14]=0x71184u;f_ead48(c);
goto L_70f2c;
L_71188: r[3]=0x0u;
goto L_70fd0;
L_71190: r[3]=0x0u;
goto L_71154;
L_71198: r[0]=0xef718u;
r[1]=R32(r[13]+0x24u);
r[14]=0x711a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){goto L_70f2c;}
r[14]=~0x0u;
W32(r[13]+0x60u,r[14]);
r[14]=0x711bcu;f_276f0(c);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]);
r[12]=0x1u;
W8(r[0]+0x14u,r[12]);
W32(r[0]+0x10u,r[1]);
goto L_70f2c;
L_711d4: r[3]=0x0u;
goto L_710a0;
}
void f_70dc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x90u;
r[12]=0xf749cu;
r[3]=0x711dcu;
W32(r[13]+0x4u,r[2]);
r[2]=0xf6708u;
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x5cu;
W32(r[13]+0x74u,r[9]);
W32(r[13]+0x78u,r[2]);
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x7cu,r[7]);
W32(r[13]+0x84u,r[13]);
r[14]=0x70e08u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x24u,r[0]);
r[1]=R32(r[13]+0x24u);
r[0]=0xefb20u;
r[14]=0x70e20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f48;}
r[12]=~0x0u;
W32(r[13]+0x60u,r[12]);
r[14]=0x70e34u;f_b0258(c);
r[2]=~0x0u;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x36u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xdcu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
W32(r[13]+0x60u,r[2]);
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[14]=0x70e5cu;f_b0258(c);
r[1]=0xf7504u;
r[2]=0xf8e94u;
r[12]=0x0u;
r[14]=R32(r[1]);
r[1]=0x2u;
r[9]=R32(r[14]+0x34u);
W32(r[9]+0x10u,r[12]);
W8(r[9]+0x14u,r[12]);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[0]=R32(r[9]);
W32(r[13]+0x28u,r[9]);
r[3]=r[2]+0x3cu;
W32(r[14]+0x34u,r[0]);
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x30u,r[9]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x60u,r[1]);
r[0]=r[0]+0x1cu;
r[14]=0x70ec4u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x28u);
r[14]=0xefbb8u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x28u);
r[1]=r[3]+0x2000u;
r[3]=0x7u;
W32(r[1]+0xdf4u,r[14]);
r[12]=r[2]+0x8u;
r[9]=r[2]+0x48u;
r[14]=r[3]-0x4u;
W32(r[1]+0xdfcu,r[3]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x60u,r[14]);
r[2]=R32(r[13]+0x10u);
r[3]=r[14]-0x3u;
r[14]=0x70f10u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x8u);
W32(r[13]+0x60u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x28u);
r[14]=0x70f2cu;f_b0eb8(c);
L_70f2c: r[0]=r[13]+0x5cu;
r[14]=0x70f34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_70f48: r[0]=0xefb30u;
r[1]=R32(r[13]+0x24u);
r[14]=0x70f54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70fe8;}
r[1]=~0x0u;
W32(r[13]+0x60u,r[1]);
r[14]=0x70f68u;f_276ac(c);
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[13]+0x8u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0xd8cu);
W32(r[13]+0x38u,r[14]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0x38u);
W32(r[13]+0x50u,r[2]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70fac;}
goto L_71188;
L_70f94: r[3]=R32(r[13]+0x50u);
r[12]=R32(r[13]+0x38u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[14]);
if(Z){goto L_71188;}
L_70fac: r[2]=R32(r[13]+0x50u);
r[0]=0xefb30u;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x3cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x70fc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f94;}
r[3]=R32(r[13]+0x3cu);
L_70fd0: r[9]=R32(r[3]+0x38u);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
W8(r[0]+0x8u,r[1]);
goto L_70f2c;
L_70fe8: r[0]=0xefb40u;
r[1]=R32(r[13]+0x24u);
r[14]=0x70ff4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_710e4;}
r[0]=0xefb50u;
r[1]=R32(r[13]+0x24u);
r[14]=0x71008u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71198;}
r[12]=~0x0u;
W32(r[13]+0x60u,r[12]);
r[14]=0x7101cu;f_276ac(c);
W32(r[13]+0x1cu,r[0]);
r[14]=0x71024u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0x71030u;
calli(c,R32(r[1]+0x4u));
r[9]=R32(r[13]+0x1cu);
W32(r[9]+0xcu,r[0]);
r[14]=0x7103cu;f_276ac(c);
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[13]+0x8u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0xd8cu);
W32(r[13]+0x48u,r[14]);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[2]);
if(!Z){goto L_7107c;}
goto L_711d4;
L_71064: r[9]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x48u);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[0]);
if(Z){goto L_711d4;}
L_7107c: r[2]=R32(r[13]+0x58u);
r[0]=0xefb50u;
r[14]=R32(r[2]+0x88u);
W32(r[13]+0x4cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x71094u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71064;}
r[3]=R32(r[13]+0x4cu);
L_710a0: r[3]=R32(r[3]+0x38u);
r[14]=R32(r[13]+0x20u);
r[12]=~0x0u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
W8(r[14]+0xau,r[2]);
W32(r[13]+0x60u,r[12]);
r[14]=0x710c4u;f_276ac(c);
r[1]=R8(r[0]+0xau);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f2c;}
r[14]=0x710d4u;f_e9158(c);
r[9]=R32(r[0]);
r[14]=0x710e0u;
calli(c,R32(r[9]+0x8u));
goto L_70f2c;
L_710e4: r[0]=~0x0u;
W32(r[13]+0x60u,r[0]);
r[14]=0x710f0u;f_276ac(c);
r[3]=R32(r[13]+0x8u);
r[14]=r[3]+0x2000u;
r[12]=R32(r[14]+0xd8cu);
W32(r[13]+0x40u,r[12]);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x18u,r[0]);
if(!Z){goto L_71130;}
goto L_71190;
L_71118: r[14]=R32(r[13]+0x54u);
r[12]=R32(r[13]+0x40u);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[2]);
if(Z){goto L_71190;}
L_71130: r[1]=R32(r[13]+0x54u);
r[0]=0xefb40u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x44u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x71148u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71118;}
r[3]=R32(r[13]+0x44u);
L_71154: r[12]=R32(r[3]+0x38u);
r[9]=R32(r[13]+0x18u);
r[0]=~0x0u;
{uint32_t x=r[12],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
W8(r[9]+0x9u,r[1]);
W32(r[13]+0x60u,r[0]);
r[14]=0x71174u;f_276ac(c);
r[3]=R8(r[0]+0x9u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_70f2c;}
r[14]=0x71184u;f_ead48(c);
goto L_70f2c;
L_71188: r[3]=0x0u;
goto L_70fd0;
L_71190: r[3]=0x0u;
goto L_71154;
L_71198: r[0]=0xef718u;
r[1]=R32(r[13]+0x24u);
r[14]=0x711a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){goto L_70f2c;}
r[14]=~0x0u;
W32(r[13]+0x60u,r[14]);
r[14]=0x711bcu;f_276f0(c);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]);
r[12]=0x1u;
W8(r[0]+0x14u,r[12]);
W32(r[0]+0x10u,r[1]);
goto L_70f2c;
L_711d4: r[3]=0x0u;
goto L_710a0;
}
void f_711dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x60u);
r[0]=R32(r[13]+0x64u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71214;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7122c;}
r[12]=R32(r[13]+0x34u);
r[3]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[12]+0xcu,r[3]);
W32(r[12],r[14]);
L_71208: r[6]=~0x0u;
W32(r[13]+0x60u,r[6]);
r[14]=0x71214u;h__Unwind_SjLj_Resume(c);return;
L_71214: r[4]=R32(r[13]+0x30u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_71208;
L_7122c: r[10]=R32(r[13]+0x28u);
r[9]=0xf8e94u;
r[2]=R32(r[13]+0x28u);
r[11]=0x1u;
r[1]=r[9]+0x3cu;
W32(r[13]+0x2cu,r[0]);
W32(r[10],r[9]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x60u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x7125cu;f_bca34(c);
r[0]=R32(r[13]+0x34u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x2cu);
goto L_71208;
}
void f_712b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x1cu;
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x712d8u;f_bc188(c);
r[0]=r[5];
r[1]=R32(r[8]+0xdf4u);
r[14]=0x712e4u;f_bd304(c);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[14]=0x712f0u;f_276ac(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(!Z){goto L_71314;}
goto L_717ac;
L_71308: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_717ac;}
L_71314: r[5]=R32(r[4]+0x88u);
r[0]=0xefb30u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71324u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71308;}
L_7132c: r[6]=R32(r[8]+0xd8cu);
r[0]=0x1u;
W8(r[5]+0x44u,r[0]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71354;}
goto L_717a4;
L_71348: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_717a4;}
L_71354: r[5]=R32(r[4]+0x88u);
r[0]=0xefb40u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71364u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71348;}
L_7136c: r[6]=R32(r[8]+0xd8cu);
r[1]=0x1u;
W8(r[5]+0x44u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71394;}
goto L_7179c;
L_71388: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7179c;}
L_71394: r[5]=R32(r[4]+0x88u);
r[0]=0xefb50u;
r[1]=R32(r[5]+0x28u);
r[14]=0x713a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71388;}
L_713ac: r[2]=0x1u;
W8(r[5]+0x44u,r[2]);
r[14]=0x713b8u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[6]=R32(r[6]);}
if(!Z){r[1]=R32(r[10]+0x4u);}
if(!Z){r[2]=R32(r[10]);}
if(!Z){r[14]=0x713d0u;}
if(!Z){calli(c,R32(r[6]+0x30u));}
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_713f0;}
goto L_71414;
L_713e4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71414;}
L_713f0: r[5]=R32(r[4]+0x88u);
r[0]=0xefb64u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71400u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_713e4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71418;}
L_71414: r[5]=0x0u;
L_71418: r[6]=R32(r[8]+0xd8cu);
r[12]=0x1u;
W8(r[5]+0x48u,r[12]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71440;}
goto L_71468;
L_71434: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71468;}
L_71440: r[5]=R32(r[4]+0x88u);
r[0]=0xefaf8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71450u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71434;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7146c;}
L_71468: r[0]=0x0u;
L_7146c: r[1]=R32(r[0]+0x34u);
r[5]=R32(r[10]);
c->v.u[15]=R32(0x7147cu+824u+0);
r[3]=r[1]-0x1u;
c->v.u[0]=R32(0x71484u+820u+0);
r[4]=r[5]*r[3];
c->v.u[1]=r[4];
c->v.s[13]=(int32_t)c->v.u[1];
c->v.s[0]+=(c->v.s[13]*c->v.s[15]);
c->v.u[14]=f2sz(c->v.s[0]);
r[1]=c->v.u[14];
r[14]=0x7149cu;f_b9e50(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_714bc;}
goto L_714e0;
L_714b0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_714e0;}
L_714bc: r[5]=R32(r[4]+0x88u);
r[0]=0xefb70u;
r[1]=R32(r[5]+0x28u);
r[14]=0x714ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_714b0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_714e4;}
L_714e0: r[5]=0x0u;
L_714e4: r[6]=0x1u;
W8(r[5]+0x48u,r[6]);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7150c;}
goto L_71534;
L_71500: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71534;}
L_7150c: r[5]=R32(r[4]+0x88u);
r[0]=0xefb04u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7151cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71500;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_71538;}
L_71534: r[0]=0x0u;
L_71538: r[4]=R32(r[0]+0x34u);
r[14]=R32(r[10]+0x4u);
c->v.u[4]=R32(0x71548u+620u+0);
r[12]=r[4]-0x1u;
c->v.u[3]=R32(0x71550u+616u+0);
r[9]=r[14]*r[12];
c->v.u[6]=r[9];
c->v.s[5]=(int32_t)c->v.u[6];
c->v.s[3]+=(c->v.s[5]*c->v.s[4]);
c->v.u[2]=f2sz(c->v.s[3]);
r[1]=c->v.u[2];
r[14]=0x71568u;f_b9e50(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71588;}
goto L_71794;
L_7157c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71794;}
L_71588: r[5]=R32(r[4]+0x88u);
r[0]=0xefb40u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71598u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7157c;}
L_715a0: r[14]=R8(r[10]+0x9u);
r[9]=R32(r[5]+0x30u);
r[12]=0x0u;
r[0]=r[14]^0x1u;
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[9]+0x28u);
r[6]=r[2]-0x1u;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[6]);
r[6]=R32(r[8]+0xd8cu);
if((N!=V)){r[3]=r[13]+0x14u;}
if((N==V)){r[3]=r[13]+0x8u;}
r[4]=R32(r[6]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[3]);}
if((N!=V)){W32(r[5]+0x38u,r[1]);}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71604;}
goto L_7178c;
L_715f8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7178c;}
L_71604: r[5]=R32(r[4]+0x88u);
r[0]=0xefb30u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71614u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_715f8;}
L_7161c: r[12]=R8(r[10]+0x8u);
r[2]=R32(r[5]+0x30u);
r[9]=0x0u;
r[0]=r[12]^0x1u;
W32(r[13]+0x10u,r[9]);
W32(r[13]+0x8u,r[0]);
r[6]=R32(r[2]+0x28u);
r[1]=R32(r[13]+0x10u);
r[3]=r[6]-0x1u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[3]);
if((N!=V)){r[3]=r[13]+0xcu;}
if((N==V)){r[3]=r[13]+0x8u;}
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[3]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[1]);}
if((N!=V)){W32(r[5]+0x38u,r[4]);}
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71680;}
goto L_71784;
L_71674: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71784;}
L_71680: r[5]=R32(r[4]+0x88u);
r[0]=0xefb50u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71690u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71674;}
L_71698: r[6]=R32(r[5]+0x30u);
r[1]=R8(r[10]+0xau);
r[2]=0x0u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[1]);
r[3]=R32(r[6]+0x28u);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[13]+0x4u);
r[0]=r[3]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13];}
if((N==V)){r[3]=r[13]+0x8u;}
W32(r[13],r[0]);
r[14]=R32(r[3]);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[4]);}
if((N!=V)){W32(r[5]+0x38u,r[14]);}
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_716f8;}
goto L_7177c;
L_716ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7177c;}
L_716f8: r[5]=R32(r[4]+0x88u);
r[0]=0xefb40u;
r[1]=R32(r[5]+0x28u);
r[14]=0x71708u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_716ec;}
L_71710: r[14]=0x71714u;f_eabd8(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0]^0x1u;
W8(r[5]+0x34u,r[9]);
if(!Z){goto L_7173c;}
goto L_71760;
L_71730: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71760;}
L_7173c: r[5]=R32(r[4]+0x88u);
r[0]=0xefb80u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7174cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71730;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71764;}
L_71760: r[5]=0x0u;
L_71764: r[14]=0x71768u;f_eabd8(c);
r[1]=r[0]^0x1u;
W8(r[5]+0x34u,r[1]);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7177c: r[5]=0x0u;
goto L_71710;
L_71784: r[5]=0x0u;
goto L_71698;
L_7178c: r[5]=0x0u;
goto L_7161c;
L_71794: r[5]=0x0u;
goto L_715a0;
L_7179c: r[5]=0x0u;
goto L_713ac;
L_717a4: r[5]=0x0u;
goto L_7136c;
L_717ac: r[5]=0x0u;
goto L_7132c;
}
void f_718e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71918;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_71924;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_71900: r[14]=0xf8f64u;
r[11]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[14]);
W32(r[13]+0x14u,r[11]);
r[14]=0x71918u;h__Unwind_SjLj_Resume(c);return;
L_71918: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_71900;
L_71924: r[4]=R32(r[13]);
r[8]=0xf8e94u;
r[10]=R32(r[13]);
r[5]=0x1u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x4u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0xcu,r[10]);
W32(r[13]+0x14u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x71954u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
r[2]=~0x0u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x14u,r[2]);
r[14]=0x71978u;h__Unwind_SjLj_Resume(c);return;
}
void f_71998(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_71998;
L_717dc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf671eu;
r[14]=0x718e0u;
W32(r[13]+0x30u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x71820u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x2u;
r[0]=r[1]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[1]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x14u,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x71854u;f_bc8ac(c);
r[14]=R32(r[13]);
r[3]=0xf9358u;
r[0]=0xefbc4u;
r[9]=r[14]+0x2000u;
r[12]=0x80000000u;
r[2]=r[3]+0x44u;
r[1]=0x3u;
W32(r[9]+0xdf4u,r[0]);
W32(r[14],r[3]);
W32(r[14]+0xcu,r[2]);
W32(r[9]+0xe00u,r[12]);
W32(r[9]+0xdfcu,r[12]);
W32(r[13]+0x14u,r[1]);
r[14]=0x7188cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_718b4;}
r[12]=R32(r[3]);
r[9]=0x3u;
r[1]=R32(r[12]+0x24u);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[1];r[14]=0x718a8u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x1u;}
if(Z){goto L_718b8;}
L_718b4: r[2]=0x0u;
L_718b8: r[12]=R32(r[13]);
r[0]=r[13]+0x10u;
r[9]=r[12]+0x2d00u;
W8(r[9]+0xf8u,r[2]);
r[14]=0x718ccu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_71998: goto L_717dc;
}
void f_7199c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_719a4;
L_719a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6712u;
r[9]=0x71a48u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x719e8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x71a10u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x71a2cu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x71a34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_719a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6712u;
r[9]=0x71a48u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x719e8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x71a10u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x71a2cu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x71a34u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_71a48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x71a6cu;h__Unwind_SjLj_Resume(c);return;
}
void f_71a88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_71a90;
L_71a90: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6718u;
r[9]=0x71b2cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x71ad4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x71afcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x71b18u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_71a90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6718u;
r[9]=0x71b2cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x71ad4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x71afcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x71b18u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_71b2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x71b50u;h__Unwind_SjLj_Resume(c);return;
}
void o_71b6c(CPU*);
void g_71b6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x28u);
calli(c,r[3]); return;
}
void f_71b6c(CPU*c){o_71b6c(c);}
void f_71b84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R8(r[0]+0x9u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71ba4;}
r[9]=R8(r[0]+0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_71bac;}
L_71ba4: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_71bac: r[12]=R32(r[0]);
r[14]=0x71bb8u;
calli(c,R32(r[12]+0x2cu));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71bbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x9u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x24u);
calli(c,r[3]); return;
}
void f_71bd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x24u;
r[14]=0x71be4u;f_bc8b0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71be8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x24u;
r[14]=0x71bf8u;f_bc5ec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71bfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_71c04;
L_71c04: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
W32(r[0]+0x20u,r[1]);
r[0]=r[0]+0x24u;
r[14]=0x71c18u;f_bc180(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71c04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
W32(r[0]+0x20u,r[1]);
r[0]=r[0]+0x24u;
r[14]=0x71c18u;f_bc180(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_71c1c(CPU*);
void g_71c1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[1];r[2]=R32(t+0);r[12]=R32(t+4);}
r[14]=R32(r[0]+0x18u);
r[1]=R32(r[0]+0x1cu);
r[9]=r[14]+r[2];
r[3]=r[1]+r[12];
r[14]=R32(r[0]+0x10u);
r[1]=R32(r[0]+0x14u);
W32(r[0]+0x18u,r[9]);
W32(r[0]+0x1cu,r[3]);
r[9]=r[14]+r[2];
r[3]=r[1]+r[12];
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[3]);
r[1]=r[0]+0x10u;
r[0]=r[0]+0x24u;
r[14]=0x71c64u;f_bc170(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71c1c(CPU*c){o_71c1c(c);}
void f_71c68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0]+0x10u;
r[14]=r[0];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[14]+0x24u;
r[1]=r[12];
r[14]=0x71c8cu;f_bc170(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71c90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
r[3]=0xf6728u;
W32(r[13],r[1]);
r[14]=0x71d54u;
r[1]=R32(r[2]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[13]);
r[14]=0x71cd8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[12]=0xf93c8u;
r[2]=R32(r[13]);
r[3]=0x1u;
r[9]=r[12]+0x48u;
r[0]=0x0u;
W32(r[1],r[12]);
W32(r[1]+0x4u,r[9]);
W8(r[1]+0x8u,r[3]);
W8(r[1]+0x9u,r[0]);
W32(r[1]+0xcu,r[2]);
W32(r[13]+0x10u,r[3]);
r[14]=0x71d0cu;f_af200(c);
W32(r[13]+0x8u,r[0]);
r[14]=0x71d14u;f_af208(c);
{uint32_t t=r[13]+4;r[9]=R32(t+0);r[14]=R32(t+4);}
r[12]=0x0u;
W32(r[9]+0x1cu,r[0]);
W32(r[9]+0x10u,r[12]);
W32(r[9]+0x14u,r[12]);
W32(r[9]+0x18u,r[14]);
W32(r[9]+0x20u,r[12]);
r[0]=r[9]+0x24u;
r[14]=0x71d38u;f_bc8ac(c);
r[0]=r[13]+0xcu;
r[14]=0x71d40u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_71d54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[6]=0xf89c8u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x71d70u;h__Unwind_SjLj_Resume(c);return;
}
void f_71d84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_71d88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_71d8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xf93c8u;
r[4]=r[0];
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x71dacu;f_bca34(c);
r[0]=r[4];
r[14]=0x71db4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_71dbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf93c8u;
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x71dd8u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_71de0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_71e20; case 1: goto L_71e28; case 2: goto L_71e30; case 3: goto L_71e38; case 4: goto L_71e40; case 5: goto L_71e48; case 6: goto L_71e50; case 7: goto L_71e28; case 8: goto L_71e28; case 9: goto L_71e50; default: trap(c,0x71de8);}}
goto L_71e18;
L_71e18: r[0]=0xefbd8u;
return;
L_71e20: r[0]=0xefbe0u;
return;
L_71e28: r[0]=0xefbfcu;
return;
L_71e30: r[0]=0xefc18u;
return;
L_71e38: r[0]=0xefbf0u;
return;
L_71e40: r[0]=0xefc0cu;
return;
L_71e48: r[0]=0xefc24u;
return;
L_71e50: r[0]=0xefbd0u;
return;
}
void f_71e78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[1];
r[5]=r[0];
r[14]=0x71e8cu;f_71bd4(c);
r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){goto L_71ecc;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_71eb0;}
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_71eb0: r[14]=0x71eb4u;f_e9158(c);
r[1]=0x0u;
r[12]=R32(r[0]);
r[14]=0x71ec4u;
calli(c,R32(r[12]+0xcu));
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_71ecc: r[14]=0x71ed0u;f_e9158(c);
r[1]=r[5]+0x3000u;
r[2]=r[0];
r[9]=R32(r[0]);
r[0]=R32(r[1]+0x32cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[0]+0x4u;}
r[3]=R32(r[9]+0xcu);
r[0]=r[2];
if(Z){r[1]=r[4];}
{uint32_t t=r[3];r[14]=0x71ef8u;calli(c,t);}
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_71f00(CPU*);
void g_71f00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x30u;
r[4]=r[0];
r[10]=r[1];
r[14]=0x71f1cu;f_af210(c);
r[1]=r[4]+0x10u;
r[14]=0x71f24u;f_d1d70(c);
r[0]=r[13]+0x10u;
r[14]=0x71f2cu;f_55b5c(c);
r[5]=R32(r[13]+0x10u);
r[6]=R32(r[13]+0x14u);
r[14]=0x71f38u;f_c07e8(c);
r[9]=R32(r[0]);
r[1]=R32(r[0]+0x4u);
r[8]=r[5]+r[9];
r[5]=r[6]+r[1];
r[14]=0x71f4cu;f_af220(c);
r[2]=R32(r[4]+0x14u);
r[1]=R32(r[4]+0x10u);
r[12]=R32(r[4]+0x1cu);
r[14]=r[2]-r[5];
W32(r[13]+0x2cu,r[14]);
r[14]=R32(r[4]+0x18u);
r[9]=r[2]+r[12];
r[3]=r[1]-r[8];
r[12]=r[1]+r[14];
W32(r[13]+0x28u,r[3]);
r[2]=r[12]+(r[12]>>31);
r[3]=r[9]+(r[9]>>31);
r[1]=(uint32_t)((int32_t)r[2]>>1);
r[9]=(uint32_t)((int32_t)r[3]>>1);
W32(r[13]+0x20u,r[1]);
r[2]=r[13]+0x20u;
r[1]=r[13]+0x28u;
r[3]=R32(r[4]+0x20u);
W32(r[13]+0x24u,r[9]);
r[14]=0x71f9cu;f_c885c(c);
r[3]=r[4]+0x10u;
{uint32_t t=r[3];r[3]=R32(t+0);r[12]=R32(t+4);r[14]=R32(t+8);}
r[2]=R32(r[4]+0x1cu);
r[9]=r[5]-r[12];
r[0]=r[8]-r[3];
r[1]=r[0]+r[14];
r[3]=r[9]+r[2];
r[0]=r[13];
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[5]);
W32(r[13],r[8]);
r[14]=0x71fd0u;f_9b2b8(c);
r[14]=0x71fd4u;f_c0890(c);
r[0]=r[4]+0x24u;
r[1]=r[10];
r[14]=0x71fe0u;f_bc378(c);
r[0]=r[4]+0x2e00u;
r[5]=r[4]+0x24u;
r[1]=r[10];
r[0]=r[0]+0x3cu;
r[14]=0x71ff4u;f_bf70c(c);
r[0]=r[5];
r[1]=r[10];
r[14]=0x72000u;f_bc0f0(c);
r[1]=r[10];
r[0]=r[5];
r[14]=0x7200cu;f_bc248(c);
r[14]=0x72010u;f_af220(c);
r[14]=0x72014u;f_c8844(c);
r[14]=0x72018u;f_af210(c);
r[14]=0x7201cu;f_d1d1c(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_71f00(CPU*c){o_71f00(c);}
void f_72028(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xefc30u;
r[14]=0x72040u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4]+0x3000u;
r[0]=R32(r[0]+0x32cu);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x4u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_72178(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf74fcu;
r[5]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x14u);
r[9]=0xf94bcu;
r[10]=R32(r[3]);
r[1]=r[5]+0x2000u;
r[0]=r[5]+0x24u;
r[11]=r[10]+0x8u;
r[8]=r[10]+0x50u;
r[6]=0x0u;
W32(r[1]+0xdfcu,r[9]);
W32(r[13],r[14]);
W32(r[5],r[11]);
W32(r[5]+0x4u,r[8]);
r[4]=~0x0u;
W32(r[13]+0x10u,r[6]);
r[14]=0x721bcu;f_bca34(c);
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[4]);
r[14]=0x721c8u;h__Unwind_SjLj_Resume(c);return;
}
void f_721e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_721e0;
L_72064: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf672eu;
r[14]=0x72178u;
r[12]=R32(r[2]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x720acu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=0x3u;
W32(r[13]+0x10u,r[9]);
r[14]=0x720c0u;f_71c90(c);
r[9]=R32(r[13]+0x8u);
r[3]=0xf941cu;
r[14]=r[9]+0x2000u;
r[1]=r[3]+0x4cu;
W32(r[9]+0x4u,r[1]);
r[1]=r[9]+0x2e00u;
r[2]=r[3]+0x58u;
W32(r[9],r[3]);
r[3]=r[1]+0x18u;
W32(r[14]+0xdfcu,r[2]);
W32(r[14]+0xe30u,r[3]);
r[2]=r[3]+0x18u;
W32(r[14]+0xe34u,r[3]);
r[3]=R32(r[13]+0x8u);
r[12]=r[9]+0x2e00u;
r[0]=r[12]+0xcu;
W32(r[14]+0xe0cu,r[12]);
W32(r[14]+0xe10u,r[12]);
W32(r[14]+0xe14u,r[0]);
W32(r[14]+0xe38u,r[2]);
r[12]=0x1u;
r[0]=r[9]+0x2e00u;
r[2]=r[3]+0x2dc0u;
W32(r[13]+0x10u,r[12]);
r[0]=r[0]+0x3cu;
r[1]=r[9]+0x24u;
r[2]=r[2]+0x3cu;
r[14]=0x72130u;f_bf930(c);
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x4u);
r[12]=r[1]+0x3300u;
r[3]=0x1u;
r[9]=r[1]+0x3000u;
r[2]=r[3]-0x1u;
W32(r[0]+0x78u,r[0]);
r[0]=r[13]+0xcu;
W32(r[9]+0x32cu,r[14]);
W8(r[12]+0x30u,r[3]);
W8(r[12]+0x31u,r[2]);
r[14]=0x72164u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_721e0: goto L_72064;
}
void f_721e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd8u;
r[12]=0xf749cu;
r[3]=0x724fcu;
W32(r[13],r[2]);
r[2]=0xf6734u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x30u;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0x54u,r[3]);
W32(r[13]+0x50u,r[7]);
W32(r[13]+0x58u,r[13]);
r[14]=0x7222cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x14u,r[0]);
r[1]=R32(r[13]+0x14u);
r[0]=0xef0c0u;
r[14]=0x72244u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72288;}
r[0]=R32(r[13]+0x4u);
r[14]=~0x0u;
r[2]=r[0]+0x3000u;
r[0]=R32(r[2]+0x32cu);
r[3]=R32(r[0]);
r[1]=R32(r[3]+0x10u);
W32(r[13]+0x34u,r[14]);
{uint32_t t=r[1];r[14]=0x7226cu;calli(c,t);}
L_7226c: r[0]=r[13]+0x30u;
r[14]=0x72274u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_72288: r[0]=0xef0c8u;
r[1]=R32(r[13]+0x14u);
r[14]=0x72294u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_723bc;}
r[1]=R32(r[13]+0x4u);
r[0]=~0x0u;
r[12]=r[1]+0x3000u;
r[9]=R32(r[12]+0x32cu);
W32(r[13]+0x34u,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[9]-0x28u;}
W32(r[13]+0x28u,r[9]);
r[14]=0x722c0u;f_b0258(c);
r[3]=0x116u;
r[14]=~0x0u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x45cu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
W32(r[13]+0x34u,r[14]);
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[14]=0x722ecu;f_b0258(c);
r[12]=0xf7504u;
r[14]=0xf8e94u;
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x118u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[14]+0x3cu;
if((N==V)){r[0]=R32(r[0]+0x460u);}
if((N!=V)){r[3]=0xfc73cu;}
if((N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=R32(r[12]);
if((N!=V)){r[3]=R32(r[3]);}
r[12]=0x2u;
if((N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[0]+0x34u);
r[9]=R32(r[3]);
W32(r[3]+0x10u,r[2]);
W8(r[3]+0x14u,r[2]);
W32(r[0]+0x34u,r[9]);
W32(r[3],r[14]);
W32(r[3]+0xcu,r[1]);
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x34u,r[12]);
r[0]=r[3]+0x1cu;
r[14]=0x72350u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x18u);
r[14]=0xefcc0u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x18u);
r[9]=r[3]+0x2000u;
r[3]=0x7u;
r[1]=r[2]+0x8u;
W32(r[9]+0xdf4u,r[14]);
r[12]=r[2]+0x48u;
r[14]=r[3]-0x4u;
W32(r[0],r[1]);
W32(r[9]+0xdfcu,r[3]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x34u,r[14]);
r[2]=R32(r[13]+0xcu);
r[3]=r[14]-0x3u;
r[14]=0x7239cu;f_8231c(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[9]);
W32(r[13]+0x34u,r[12]);
r[14]=0x723b8u;f_b0eb8(c);
goto L_7226c;
L_723bc: r[14]=r[13]+0x64u;
r[1]=r[13]+0xa4u;
r[2]=0x4u;
W32(r[13]+0xa4u,r[14]);
W32(r[13]+0xa8u,r[14]);
W32(r[13]+0xacu,r[1]);
W32(r[13]+0x34u,r[2]);
r[14]=0x723dcu;f_41c54(c);
r[1]=r[0];
r[0]=r[13]+0x64u;
r[14]=0x723e8u;f_41318(c);
r[2]=R32(r[13]+0x4u);
r[12]=r[2]+0x2000u;
r[2]=R32(r[12]+0xe0cu);
r[9]=R32(r[12]+0xe10u);
r[0]=r[9]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7226c;}
r[1]=0x0u;
r[0]=r[1];
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x2cu,r[1]);
goto L_72454;
L_7241c: r[2]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x10u);
r[12]=r[2]+0x2000u;
r[0]=r[14]+0x4u;
r[2]=R32(r[12]+0xe0cu);
r[3]=R32(r[12]+0xe10u);
r[9]=r[1]+0x1u;
W32(r[13]+0x10u,r[9]);
r[14]=r[3]-r[2];
W32(r[13]+0x2cu,r[0]);
{uint32_t x=r[9],y=(uint32_t)((int32_t)r[14]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_7226c;}
r[0]=R32(r[13]+0x2cu);
L_72454: r[3]=R32(r[0]+r[2]);
r[14]=R32(r[13]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7241c;}
r[12]=R32(r[13]+0xa8u);
r[2]=R32(r[13]+0xa4u);
r[0]=R32(r[13]+0x10u);
r[9]=r[12]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_7241c;}
r[1]=0x4u;
W32(r[13]+0x34u,r[1]);
r[0]=r[13]+0xb0u;
r[14]=0x7248cu;f_57f04(c);
r[14]=R32(r[13]+0xa4u);
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[3]+r[14]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[0]);
if(Z){r[0]=r[0]-0x1u;}
if(Z){goto L_724bc;}
r[2]=R32(r[0]);
r[12]=0x4u;
r[9]=R32(r[2]+0x20u);
W32(r[13]+0x34u,r[12]);
{uint32_t t=r[9];r[14]=0x724bcu;calli(c,t);}
L_724bc: r[12]=r[13]+0xd0u;
r[1]=0x4u;
W32(r[12]+0x4u,r[0]);
r[2]=r[13]+0xd0u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xb0u,r[2]);
W32(r[13]+0xb4u,r[3]);
r[3]=r[0]+0x3000u;
r[0]=R32(r[3]+0x32cu);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0x18u);
W32(r[13]+0x34u,r[1]);
r[1]=r[13]+0xb0u;
{uint32_t t=r[9];r[14]=0x724f8u;calli(c,t);}
goto L_7241c;
}
void f_724fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72584;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7253c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72530;}
r[1]=R32(r[13]+0x24u);
r[3]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[1]+0xcu,r[3]);
W32(r[1],r[14]);
L_72530: r[6]=~0x0u;
W32(r[13]+0x34u,r[6]);
r[14]=0x7253cu;h__Unwind_SjLj_Resume(c);return;
L_7253c: r[12]=R32(r[13]+0x18u);
r[2]=0xf8e94u;
r[11]=0x1u;
W32(r[13]+0x1cu,r[0]);
r[9]=r[2]+0x3cu;
W32(r[12],r[2]);
W32(r[12]+0xcu,r[9]);
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x34u,r[11]);
r[0]=r[12]+0x1cu;
r[14]=0x72568u;f_bca34(c);
r[0]=R32(r[13]+0x24u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x1cu);
goto L_72530;
L_72584: r[4]=R32(r[13]+0x20u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_72530;
}
void f_725d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x28u;
r[1]=0x20u;
r[4]=r[0];
r[0]=r[0]+0x24u;
r[14]=0x725f0u;f_bc308(c);
r[0]=r[4]+0x3300u;
r[3]=R8(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7260c;}
L_72600: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7260c: r[14]=0x72610u;f_41c54(c);
r[1]=0x0u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x18u,r[1]);
r[1]=r[13]+0x20u;
r[5]=r[0];
r[0]=r[13]+0x24u;
r[14]=0x72634u;f_dba0(c);
r[0]=r[13]+0x1cu;
r[1]=r[13]+0x18u;
r[14]=0x72640u;f_41fe8(c);
r[10]=R32(r[13]+0x24u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_72774;}
r[8]=r[4]+0x2000u;
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72670;}
goto L_72698;
L_72664: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72698;}
L_72670: r[5]=R32(r[4]+0x88u);
r[0]=0xefc38u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72680u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72664;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7269c;}
L_72698: r[0]=0x0u;
L_7269c: r[1]=r[10];
r[14]=0x726a4u;f_baa1c(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_726c4;}
goto L_726ec;
L_726b8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_726ec;}
L_726c4: r[5]=R32(r[4]+0x88u);
r[0]=0xefc38u;
r[1]=R32(r[5]+0x28u);
r[14]=0x726d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_726b8;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_726f0;}
L_726ec: r[0]=0x0u;
L_726f0: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x72700u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72720;}
goto L_7275c;
L_72714: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7275c;}
L_72720: r[5]=R32(r[4]+0x88u);
r[0]=0xefc40u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72730u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72714;}
L_72738: r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_7275c;}
r[9]=R32(r[0]);
r[1]=0x0u;
r[14]=0x72758u;
calli(c,R32(r[9]+0x14u));
goto L_72600;
L_7275c: r[0]=0x0u;
r[1]=0x0u;
r[9]=R32(r[0]);
r[14]=0x72770u;
calli(c,R32(r[9]+0x14u));
goto L_72600;
L_72774: r[10]=R32(r[13]+0x20u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_72870;}
r[8]=r[4]+0x2000u;
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_727a4;}
goto L_727cc;
L_72798: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_727cc;}
L_727a4: r[5]=R32(r[4]+0x88u);
r[0]=0xefc38u;
r[1]=R32(r[5]+0x28u);
r[14]=0x727b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72798;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_727d0;}
L_727cc: r[0]=0x0u;
L_727d0: r[1]=r[10];
r[14]=0x727d8u;f_b9924(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_727f8;}
goto L_72820;
L_727ec: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72820;}
L_727f8: r[5]=R32(r[4]+0x88u);
r[0]=0xefc38u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72808u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_727ec;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_72824;}
L_72820: r[0]=0x0u;
L_72824: r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x72834u;
calli(c,R32(r[3]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72854;}
goto L_7275c;
L_72848: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7275c;}
L_72854: r[5]=R32(r[4]+0x88u);
r[0]=0xefc50u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72864u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72848;}
goto L_72738;
L_72870: r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x18u);}
if((Z||N!=V)){r[1]=R32(r[13]+0x18u);}
if((Z||N!=V)){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_72600;}
r[10]=r[5]+0x100u;
r[8]=(uint32_t)(int16_t)R16(r[10]+0x78u);
{uint32_t x=r[8],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!C){r[10]=0x0u;}
r[8]=r[4]+0x2000u;
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[8]+0xd94u);
if(Z){r[3]=r[2];}
if(!Z){r[3]=r[1];}
if(Z){W32(r[13]+0x14u,r[1]);}
r[4]=R32(r[6]);
if(!Z){W32(r[13]+0x14u,r[2]);}
W32(r[13]+0x10u,r[3]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_728d4;}
goto L_728fc;
L_728c8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_728fc;}
L_728d4: r[5]=R32(r[4]+0x88u);
r[0]=0xefc60u;
r[1]=R32(r[5]+0x28u);
r[14]=0x728e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_728c8;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_72900;}
L_728fc: r[0]=0x0u;
L_72900: r[1]=0x3e7u;
r[6]=R32(r[13]+0x14u);
r[4]=0x0u;
W32(r[13]+0xcu,r[4]);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13]+0x8u;}
if((Z||N!=V)){r[3]=r[13]+0x14u;}
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[2];}
r[14]=0x72934u;f_b9924(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72954;}
goto L_7297c;
L_72948: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7297c;}
L_72954: r[5]=R32(r[4]+0x88u);
r[0]=0xefc60u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72964u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72948;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_72980;}
L_7297c: r[0]=0x0u;
L_72980: r[9]=R32(r[0]);
r[1]=0x0u;
r[14]=0x72990u;
calli(c,R32(r[9]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_729b0;}
goto L_729d8;
L_729a4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_729d8;}
L_729b0: r[5]=R32(r[4]+0x88u);
r[0]=0xefc6cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x729c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_729a4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_729dc;}
L_729d8: r[0]=0x0u;
L_729dc: r[14]=0x3e7u;
r[2]=R32(r[13]+0x10u);
r[1]=0x0u;
W32(r[13]+0x4u,r[1]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13];}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
W32(r[13],r[14]);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[3]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3];}
r[14]=0x72a10u;f_b9924(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72a30;}
goto L_72a58;
L_72a24: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72a58;}
L_72a30: r[5]=R32(r[4]+0x88u);
r[0]=0xefc6cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x72a40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72a24;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_72a5c;}
L_72a58: r[0]=0x0u;
L_72a5c: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x72a6cu;
calli(c,R32(r[4]+0x14u));
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_72ab0;}
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72a94;}
goto L_7275c;
L_72a88: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7275c;}
L_72a94: r[5]=R32(r[4]+0x88u);
r[0]=0xefc78u;
r[1]=R32(r[5]+0x28u);
r[14]=0x72aa4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72a88;}
goto L_72738;
L_72ab0: r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72ad0;}
goto L_7275c;
L_72ac4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7275c;}
L_72ad0: r[5]=R32(r[4]+0x88u);
r[0]=0xefc8cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x72ae0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72ac4;}
goto L_72738;
}
void f_72b0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x158u;
r[3]=0xf749cu;
r[12]=0xf6740u;
r[9]=0x73284u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x9cu;
W32(r[13]+0xb8u,r[12]);
W32(r[13]+0xb4u,r[14]);
W32(r[13]+0xbcu,r[7]);
W32(r[13]+0xc0u,r[9]);
W32(r[13]+0xc4u,r[13]);
r[14]=0x72b50u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[13]+0xd0u;
r[0]=r[13]+0x110u;
r[3]=r[1]+0x3300u;
W32(r[13]+0x110u,r[2]);
r[3]=R8(r[3]+0x31u);
W32(r[13]+0x114u,r[2]);
W32(r[13]+0x118u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73268;}
L_72b78: r[2]=R32(r[13]+0x4u);
r[14]=r[2]+0x2000u;
r[2]=R32(r[14]+0xe0cu);
r[12]=R32(r[14]+0xe10u);
r[9]=r[12]-r[2];
r[0]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7324c;}
r[3]=0x0u;
r[1]=r[3];
W32(r[13]+0x8u,r[3]);
L_72ba4: r[0]=R32(r[2]+(r[1]<<2));
r[1]=R32(r[0]);
r[9]=R32(r[1]+0x14u);
r[1]=0x1u;
W32(r[13]+0xa0u,r[1]);
{uint32_t t=r[9];r[14]=0x72bbcu;calli(c,t);}
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[14]=r[2]+0x2000u;
r[3]=r[9]+0x1u;
r[2]=R32(r[14]+0xe0cu);
r[12]=R32(r[14]+0xe10u);
W32(r[13]+0x8u,r[3]);
r[1]=R32(r[13]+0x8u);
r[0]=r[12]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_72ba4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7324c;}
r[0]=0x0u;
r[1]=r[0];
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x90u,r[0]);
W32(r[13]+0x94u,r[0]);
L_72c04: r[2]=R32(r[13]+0x4u);
r[0]=0xf9478u;
r[3]=r[2]+0x2000u;
r[14]=R32(r[3]+0xd94u);
r[9]=R32(r[1]+r[0]);
W32(r[13]+0x34u,r[14]);
r[12]=R32(r[14]);
r[1]=R32(r[13]+0x34u);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x38u,r[12]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[12]);
if(!Z){goto L_72c54;}
goto L_72c8c;
L_72c3c: r[0]=R32(r[13]+0x78u);
r[2]=R32(r[13]+0x34u);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[9]);
if(Z){goto L_72c8c;}
L_72c54: r[1]=R32(r[13]+0x78u);
r[0]=R32(r[13]+0x40u);
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x72c6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72c3c;}
r[3]=R32(r[13]+0x78u);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x3cu);}
if(Z){W32(r[13]+0x10u,r[2]);}
if(Z){goto L_72c94;}
L_72c8c: r[12]=0x0u;
W32(r[13]+0x10u,r[12]);
L_72c94: r[2]=0xf9490u;
r[9]=R32(r[13]+0x90u);
r[14]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[9]+r[2]);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x48u,r[3]);
if(!Z){goto L_72cd4;}
goto L_72d0c;
L_72cbc: r[9]=R32(r[13]+0x7cu);
r[3]=R32(r[13]+0x34u);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[2]);
if(Z){goto L_72d0c;}
L_72cd4: r[0]=R32(r[13]+0x7cu);
r[12]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x48u);
W32(r[13]+0x44u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x72cecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72cbc;}
r[14]=R32(r[13]+0x7cu);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x44u);}
if(Z){W32(r[13]+0x14u,r[3]);}
if(Z){goto L_72d14;}
L_72d0c: r[12]=0x0u;
W32(r[13]+0x14u,r[12]);
L_72d14: r[9]=R32(r[13]+0x90u);
r[2]=0xf9478u;
r[1]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x34u);
r[3]=r[9]+r[2];
W32(r[13]+0x98u,r[9]);
r[14]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[1]);
W32(r[13]+0x50u,r[14]);
if(!Z){goto L_72d5c;}
goto L_72d94;
L_72d44: r[9]=R32(r[13]+0x80u);
r[3]=R32(r[13]+0x34u);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[2]);
if(Z){goto L_72d94;}
L_72d5c: r[0]=R32(r[13]+0x80u);
r[12]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x50u);
W32(r[13]+0x4cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x72d74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72d44;}
r[14]=R32(r[13]+0x80u);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x4cu);}
if(Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_72d9c;}
L_72d94: r[12]=0x0u;
W32(r[13]+0x18u,r[12]);
L_72d9c: r[2]=0xf9490u;
r[9]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x34u);
r[3]=r[9]+r[2];
W32(r[13]+0x84u,r[0]);
r[14]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[14]);
if(!Z){goto L_72de0;}
goto L_72e18;
L_72dc8: r[9]=R32(r[13]+0x84u);
r[2]=R32(r[13]+0x34u);
r[3]=R32(r[9]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[3]);
if(Z){goto L_72e18;}
L_72de0: r[0]=R32(r[13]+0x84u);
r[12]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x54u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x72df8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72dc8;}
r[14]=R32(r[13]+0x84u);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x54u);}
if(Z){W32(r[13]+0x1cu,r[3]);}
if(Z){goto L_72e20;}
L_72e18: r[12]=0x0u;
W32(r[13]+0x1cu,r[12]);
L_72e20: r[1]=R32(r[13]+0x110u);
r[14]=R32(r[13]+0x114u);
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x30u,r[1]);
r[0]=r[14]-r[1];
{uint32_t x=r[2],y=(uint32_t)((int32_t)r[0]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_731a0;}
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x94u);
r[12]=0xf94a8u;
r[3]=r[1]+0x2000u;
r[2]=R32(r[13]+0x34u);
r[14]=R32(r[3]+0xe0cu);
r[3]=R32(r[13]+0x38u);
r[9]=R32(r[0]+r[12]);
W32(r[13]+0x60u,r[14]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[0]);
W32(r[13]+0x68u,r[9]);
W32(r[13]+0x88u,r[3]);
if(!Z){goto L_72e90;}
goto L_72ec4;
L_72e78: r[1]=R32(r[13]+0x88u);
r[14]=R32(r[13]+0x34u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x88u,r[3]);
if(Z){goto L_72ec4;}
L_72e90: r[9]=R32(r[13]+0x88u);
r[0]=R32(r[13]+0x68u);
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x64u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x72ea8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72e78;}
r[0]=R32(r[13]+0x88u);
r[12]=R32(r[0]+0x8cu);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x64u);}
if(Z){goto L_72ec8;}
L_72ec4: r[3]=0x0u;
L_72ec8: r[0]=R32(r[13]+0x94u);
r[12]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x60u);
r[14]=R32(r[13]+0x5cu);
r[2]=0x1u;
r[9]=R32(r[12]+r[0]);
W32(r[1]+r[14],r[3]);
W32(r[13]+0x20u,r[9]);
r[0]=R32(r[9]+0x2cu);
W32(r[13]+0xa0u,r[2]);
r[14]=0x72ef4u;f_4fe7c(c);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_73218; case 1: goto L_7320c; case 2: goto L_73230; case 3: goto L_73224; case 4: goto L_73200; case 5: goto L_731f4; case 6: goto L_731e8; case 7: goto L_7320c; case 8: goto L_7320c; case 9: goto L_731e8; default: trap(c,0x72efc);}}
goto L_72f2c;
L_72f2c: r[9]=0xefbd8u;
W32(r[13]+0x74u,r[9]);
L_72f34: r[14]=R32(r[13]+0x4u);
r[0]=r[14]+0x2000u;
r[9]=R32(r[0]+0xd94u);
W32(r[13]+0x6cu,r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8cu,r[12]);
if(!Z){goto L_72f70;}
goto L_72fa0;
L_72f58: r[3]=R32(r[13]+0x8cu);
r[14]=R32(r[13]+0x6cu);
r[0]=R32(r[3]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8cu,r[0]);
if(Z){goto L_72fa0;}
L_72f70: r[1]=R32(r[13]+0x8cu);
r[0]=R32(r[13]+0x74u);
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x70u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x72f88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_72f58;}
r[9]=R32(r[13]+0x8cu);
r[2]=R32(r[9]+0x8cu);
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7323c;}
L_72fa0: r[2]=0x0u;
r[1]=r[2];
W32(r[13]+0x24u,r[2]);
L_72fac: r[0]=R32(r[13]+0x4u);
r[14]=R32(r[1]);
r[12]=R32(r[13]+0x5cu);
r[1]=r[0]+0x2000u;
r[3]=R32(r[1]+0xe0cu);
r[9]=R32(r[14]+0x20u);
r[2]=R32(r[3]+r[12]);
r[12]=r[13]+0x11cu;
r[14]=r[2]+0x4u;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=0x1u;
r[0]=R32(r[13]+0x128u);
W32(r[13]+0xa0u,r[1]);
W32(r[13],r[0]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[12];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
{uint32_t t=r[9];r[14]=0x72ff4u;calli(c,t);}
r[2]=R32(r[13]+0x24u);
r[1]=0x0u;
r[0]=r[2];
r[9]=R32(r[2]);
r[14]=0x7300cu;
calli(c,R32(r[9]+0x14u));
r[12]=R32(r[13]+0x20u);
r[0]=R32(r[12]+0x2cu);
r[14]=0x73018u;f_4fd58(c);
r[3]=R32(r[13]+0x20u);
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[3]+0x2cu);
r[14]=0x73028u;f_4fd60(c);
c->v.u[13]=r[0];
c->v.u[5]=R32(r[13]+40u+0);
c->v.u[2]=R32(0x73038u+604u+0);
r[12]=0x0u;
c->v.s[4]=(int32_t)c->v.u[13];
c->v.s[3]=(int32_t)c->v.u[5];
W32(r[13]+332u+0,c->v.u[2]);
W32(r[13]+0x150u,r[12]);
c->v.u[0]=R32(0x73050u+580u+0);
r[2]=0x0u;
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x20u);
r[1]=0x1u;
c->v.s[3]=c->v.s[3]/c->v.s[4];
vcmp(c,c->v.s[3],c->v.s[2]);
W32(r[13]+340u+0,c->v.u[3]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x14cu;}
if((Z||N!=V)){r[3]=r[13]+0x154u;}
c->v.u[1]=R32(r[3]+0u+0);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=r[13]+0x150u;}
c->v.u[14]=R32(r[3]+0u+0);
W32(r[13]+312u+0,c->v.u[0]);
W32(r[13]+0x13cu,r[2]);
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+308u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x138u;}
if((Z||N!=V)){r[3]=r[13]+0x134u;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=r[13]+0x13cu;}
r[9]=R32(r[3]);
W32(r[0]+0x30u,r[9]);
r[0]=R32(r[14]+0x2cu);
W32(r[13]+0xa0u,r[1]);
r[14]=0x730c8u;f_4ff14(c);
r[3]=R32(r[13]+0x20u);
W32(r[13]+0x2cu,r[0]);
r[0]=R32(r[3]+0x2cu);
r[14]=0x730d8u;f_4ffc4(c);
c->v.u[15]=r[0];
c->v.u[0]=R32(r[13]+44u+0);
c->v.u[10]=R32(0x730e8u+428u+0);
r[2]=0x0u;
c->v.s[12]=(int32_t)c->v.u[15];
c->v.s[11]=(int32_t)c->v.u[0];
W32(r[13]+320u+0,c->v.u[10]);
W32(r[13]+0x144u,r[2]);
c->v.u[7]=R32(0x73100u+404u+0);
r[1]=0x0u;
r[0]=R32(r[13]+0x14u);
r[14]=0x1u;
r[2]=R32(r[13]+0x1cu);
c->v.s[11]=c->v.s[11]/c->v.s[12];
vcmp(c,c->v.s[11],c->v.s[10]);
W32(r[13]+328u+0,c->v.u[11]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x140u;}
if((Z||N!=V)){r[3]=r[13]+0x148u;}
c->v.u[9]=R32(r[3]+0u+0);
vcmp(c,c->v.s[9],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=r[13]+0x144u;}
c->v.u[8]=R32(r[3]+0u+0);
W32(r[13]+300u+0,c->v.u[7]);
W32(r[13]+0x130u,r[1]);
r[1]=R32(r[13]+0x18u);
vcmp(c,c->v.s[8],c->v.s[7]);
W32(r[13]+308u+0,c->v.u[8]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x12cu;}
if((Z||N!=V)){r[3]=r[13]+0x134u;}
c->v.u[6]=R32(r[3]+0u+0);
vcmp(c,c->v.s[6],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=r[13]+0x130u;}
r[9]=R32(r[3]);
r[3]=R32(r[13]+0x10u);
W32(r[1]+0x30u,r[9]);
W32(r[13],r[0]);
W32(r[13]+0xa0u,r[14]);
r[0]=R32(r[13]+0x24u);
r[14]=0x73184u;f_c39a4(c);
r[9]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x5cu);
r[2]=R32(r[13]+0xcu);
r[0]=r[9]+0x2000u;
r[14]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0xe0cu);
W32(r[3]+r[12],r[14]);
L_731a0: r[0]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x94u);
r[14]=r[0]+0x2000u;
r[2]=r[2]+0x1u;
r[12]=r[3]+0x8u;
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[14]+0xe0cu);
r[2]=R32(r[14]+0xe10u);
r[9]=r[1]+0x4u;
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x90u,r[12]);
r[12]=r[2]-r[3];
W32(r[13]+0x94u,r[9]);
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[12]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_7324c;}
r[1]=R32(r[13]+0x90u);
goto L_72c04;
L_731e8: r[2]=0xefbd0u;
W32(r[13]+0x74u,r[2]);
goto L_72f34;
L_731f4: r[2]=0xefc24u;
W32(r[13]+0x74u,r[2]);
goto L_72f34;
L_73200: r[1]=0xefc0cu;
W32(r[13]+0x74u,r[1]);
goto L_72f34;
L_7320c: r[14]=0xefbfcu;
W32(r[13]+0x74u,r[14]);
goto L_72f34;
L_73218: r[12]=0xefbe0u;
W32(r[13]+0x74u,r[12]);
goto L_72f34;
L_73224: r[0]=0xefbf0u;
W32(r[13]+0x74u,r[0]);
goto L_72f34;
L_73230: r[3]=0xefc18u;
W32(r[13]+0x74u,r[3]);
goto L_72f34;
L_7323c: r[12]=R32(r[13]+0x70u);
r[1]=r[12];
W32(r[13]+0x24u,r[12]);
goto L_72fac;
L_7324c: r[0]=r[13]+0x9cu;
r[14]=0x73254u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_73268: r[1]=r[3]+0x1u;
W32(r[13]+0xa0u,r[1]);
r[14]=0x73274u;f_41c54(c);
r[1]=r[0];
r[0]=r[13]+0xd0u;
r[14]=0x73280u;f_41318(c);
goto L_72b78;
}
void f_73284(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xa4u);
W32(r[13]+0xa0u,r[4]);
r[14]=0x73294u;h__Unwind_SjLj_Resume(c);return;
}
void f_732d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[1]=r[0]+0x3000u;
r[4]=r[0];
r[0]=R32(r[1]+0x32cu);
r[3]=R32(r[0]);
r[14]=0x732f0u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73368;}
r[0]=r[4]+0x24u;
r[1]=0x4020u;
r[14]=0x73304u;f_bc308(c);
r[0]=r[4]+0x2000u;
r[6]=R32(r[0]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7333c;}
L_73318: r[0]=0x0u;
L_7331c: r[9]=R32(r[0]);
r[1]=0x0u;
r[3]=R32(r[9]+0x14u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_73330: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73318;}
L_7333c: r[5]=R32(r[4]+0x88u);
r[0]=0xefca0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7334cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73330;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7331c;}
goto L_73318;
L_73368: r[0]=r[4];
r[14]=0x73370u;f_72b0c(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_725d0(c); return;
}
void f_73384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_735fc;}
r[2]=r[0]+0x2000u;
r[12]=R32(r[2]+0xe30u);
r[1]=R32(r[2]+0xe34u);
r[0]=r[1]-r[12];
r[0]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_735f0;}
r[14]=r[0]-0x1u;
r[1]=r[14]&0x3u;
r[14]=R32(r[12]);
r[9]=0x0u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x10u,r[9]);
r[3]=R32(r[14]+0x30u);
r[2]=R32(r[3]+0x28u);
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0x18u);}
W32(r[14]+0x38u,r[2]);
r[2]=r[9]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_735f0;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_734e8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_734a0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73460;}
r[1]=R32(r[12]+(r[2]<<2));
r[9]=0x0u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x10u,r[9]);
r[3]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[3]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0x18u);}
W32(r[1]+0x38u,r[9]);
L_73460: r[1]=R32(r[12]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[3]=R32(r[9]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x18u);}
W32(r[1]+0x38u,r[3]);
L_734a0: r[1]=R32(r[12]+(r[2]<<2));
r[9]=0x0u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x10u,r[9]);
r[3]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[3]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0x18u);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[9]);
if(Z){goto L_735f0;}
L_734e8: r[1]=R32(r[12]+(r[2]<<2));
r[9]=0x0u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x10u,r[9]);
r[3]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[3]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
if((N!=V)){r[3]=r[13]+0x14u;}
if((N==V)){r[3]=r[13]+0x10u;}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x18u);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[12]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[3]=R32(r[9]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[3]);
r[9]=r[2]+0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x18u);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[12]+(r[9]<<2));
r[3]=0x0u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[3]=R32(r[9]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[3]);
r[9]=r[2]+0x2u;
r[2]=r[2]+0x3u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x18u);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[12]+(r[9]<<2));
r[3]=0x0u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[3]=R32(r[9]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x14u;}
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x18u);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[3]);
if(!Z){goto L_734e8;}
L_735f0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_735fc: r[4]=r[1]-0x1u;
{uint32_t x=r[4],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[4]){case 0: goto L_737b8; case 1: goto L_737c0; case 2: goto L_737c8; case 3: goto L_737d0; case 4: goto L_737d8; case 5: goto L_737e0; case 6: goto L_737e8; case 7: goto L_737c0; case 8: goto L_737c0; case 9: goto L_737e8; default: trap(c,0x73604);}}
goto L_73634;
L_73634: r[8]=0xefbd8u;
L_73638: r[10]=r[0]+0x2000u;
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7365c;}
goto L_73684;
L_73650: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73684;}
L_7365c: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x7366cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73650;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){goto L_73688;}
L_73684: r[11]=0x0u;
L_73688: r[5]=R32(r[10]+0xe30u);
r[10]=R32(r[10]+0xe34u);
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_735f0;}
r[2]=r[10]-r[5];
r[14]=R32(r[5]);
r[8]=r[2]-0x4u;
r[6]=R32(r[11]+0x28u);
r[0]=(r[8]>>2);
r[8]=r[0]&0x3u;
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x736bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[4]=r[5]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_735f0;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73744;}
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73720;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73704;}
r[1]=R32(r[5]+0x4u);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x736f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[4]=r[4]+0x4u;
L_73704: r[12]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x73714u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[4]=r[4]+0x4u;
L_73720: r[9]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x73730u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[4]=r[4]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_735f0;}
L_73744: r[12]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x73754u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[3]=R32(r[4]+0x4u);
r[1]=r[6];
r[8]=r[4]+0x4u;
r[0]=R32(r[3]+0x28u);
r[14]=0x73770u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[14]=R32(r[8]+0x4u);
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x73788u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[2]=R32(r[4]+0xcu);
r[1]=r[6];
r[0]=R32(r[2]+0x28u);
r[14]=0x737a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_737f0;}
r[4]=r[4]+0x10u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73744;}
goto L_735f0;
L_737b8: r[8]=0xefbe0u;
goto L_73638;
L_737c0: r[8]=0xefbfcu;
goto L_73638;
L_737c8: r[8]=0xefc18u;
goto L_73638;
L_737d0: r[8]=0xefbf0u;
goto L_73638;
L_737d8: r[8]=0xefc0cu;
goto L_73638;
L_737e0: r[8]=0xefc24u;
goto L_73638;
L_737e8: r[8]=0xefbd0u;
goto L_73638;
L_737f0: r[0]=r[10]-r[5];
r[0]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_73a38;}
r[12]=r[0]-0x1u;
r[1]=r[12]&0x3u;
r[12]=R32(r[5]);
r[2]=0x0u;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[2]);
r[3]=R32(r[12]+0x30u);
r[9]=R32(r[3]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[2]=r[2]+0x1u;
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x38u,r[9]);
if(Z){goto L_73a38;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73930;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_738e8;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_738a8;}
r[1]=R32(r[5]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[12]=R32(r[9]+0x28u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[9]);
L_738a8: r[1]=R32(r[5]+(r[2]<<2));
r[9]=0x0u;
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[9]);
r[12]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[3]=R32(r[12]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[9]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[12]);
L_738e8: r[1]=R32(r[5]+(r[2]<<2));
r[12]=0x0u;
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[3]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[3]+0x28u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[3]);
if(Z){goto L_73a38;}
L_73930: r[1]=R32(r[5]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[12]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[12]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N!=V)){r[3]=r[13]+0x8u;}
if((N==V)){r[3]=r[13]+0x10u;}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[5]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[12]=R32(r[9]+0x28u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[12]=r[2]+0x1u;
r[9]=R32(r[3]);
r[3]=0x0u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[9]);
r[1]=R32(r[5]+(r[12]<<2));
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[12]=R32(r[9]+0x28u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[12]=r[2]+0x2u;
r[9]=R32(r[3]);
r[3]=0x0u;
r[2]=r[2]+0x3u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[9]);
r[1]=R32(r[5]+(r[12]<<2));
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[12]=R32(r[9]+0x28u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[9]);
if(!Z){goto L_73930;}
L_73a38: r[3]=R32(r[11]+0x30u);
r[1]=0x1u;
W32(r[13]+0x10u,r[1]);
r[0]=0x0u;
r[12]=R32(r[3]+0x28u);
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if((Z||N!=V)){r[2]=r[13];}
if((!Z&&N==V)){r[2]=r[13]+0x10u;}
r[9]=R32(r[2]);
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x4u;}
r[1]=R32(r[2]);
W32(r[11]+0x38u,r[1]);
goto L_735f0;
}
void f_73a9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x2f4u;
r[9]=0xf749cu;
W32(r[13]+0x58u,r[0]);
r[3]=0xf6746u;
r[1]=0x75b2cu;
r[0]=R32(r[9]);
W32(r[13]+0x21cu,r[3]);
W32(r[13]+0x224u,r[1]);
W32(r[13]+0x218u,r[0]);
r[0]=r[13]+0x200u;
W32(r[13]+0x220u,r[7]);
W32(r[13]+0x228u,r[13]);
r[14]=0x73ae0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x58u);
r[1]=0x0u;
r[14]=r[13]+0x2b4u;
r[9]=r[2]+0x2000u;
W8(r[13]+0x234u,r[1]);
W32(r[13]+0x2bcu,r[14]);
r[0]=R32(r[9]+0xe34u);
r[14]=R32(r[9]+0xe30u);
r[12]=r[13]+0x234u;
W32(r[13]+0x2b4u,r[12]);
r[3]=r[0]-r[14];
W32(r[13]+0x2b8u,r[12]);
r[9]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_73f0c;}
r[3]=R32(r[14]);
r[2]=R32(r[3]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_73bf4;}
r[1]=r[1]+0x1u;
r[12]=R32(r[14]+(r[1]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73bf4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73be0;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73bcc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73bb8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73ba4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73b90;}
r[1]=r[1]+0x1u;
r[0]=R32(r[14]+(r[1]<<2));
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73b90: r[1]=r[1]+0x1u;
r[12]=R32(r[14]+(r[1]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73ba4: r[1]=r[1]+0x1u;
r[0]=R32(r[14]+(r[1]<<2));
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73bb8: r[1]=r[1]+0x1u;
r[12]=R32(r[14]+(r[1]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73bcc: r[1]=r[1]+0x1u;
r[0]=R32(r[14]+(r[1]<<2));
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73be0: r[1]=r[1]+0x1u;
r[12]=R32(r[14]+(r[1]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
L_73bf4: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73f0c;}
r[0]=R32(r[14]+(r[3]<<2));
r[12]=R32(r[0]+0x38u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[3]=r[3]+0x1u;
r[0]=R32(r[14]+(r[3]<<2));
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[0]=r[1]+0x3u;
r[2]=R32(r[14]+(r[0]<<2));
r[12]=R32(r[2]+0x38u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[2]=r[1]+0x4u;
r[12]=R32(r[14]+(r[2]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[12]=r[1]+0x5u;
r[3]=R32(r[14]+(r[12]<<2));
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[3]=r[1]+0x6u;
r[0]=R32(r[14]+(r[3]<<2));
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[0]=r[1]+0x7u;
r[2]=R32(r[14]+(r[0]<<2));
r[12]=R32(r[2]+0x38u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73c9c;}
r[1]=r[1]+0x8u;
r[12]=R32(r[14]+(r[1]<<2));
r[3]=R32(r[12]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73bf4;}
L_73c9c: r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[2]=r[14]+0x4u;
r[12]=0x0u;
if(Z){goto L_73d5c;}
r[3]=R32(r[14]+0x4u);
r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73d5c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73d48;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73d34;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73d20;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73d0c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_75b0c;}
L_73cf8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
L_73d0c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[1]=R32(r[3]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
L_73d20: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
L_73d34: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[1]=R32(r[3]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
L_73d48: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
L_73d5c: r[4]=r[12]+0x1u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75b24;}
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[1]=r[2];
r[2]=R32(r[3]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]);
r[12]=R32(r[3]+0x38u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0x4u);
r[2]=R32(r[3]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0x8u);
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0xcu);
r[12]=R32(r[3]+0x38u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0x10u);
r[2]=R32(r[3]+0x38u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0x14u);
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73df4;}
r[3]=R32(r[1]+0x18u);
r[2]=r[1]+0x1cu;
r[12]=r[4]+0x7u;
r[1]=R32(r[3]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73d5c;}
L_73df4: r[1]=R32(r[3]+0x28u);
W32(r[13]+0x78u,r[1]);
r[0]=r[1];
r[14]=0x73e04u;h_strlen(c);
r[1]=R32(r[13]+0x78u);
r[14]=R32(r[13]+0x2b8u);
r[0]=r[1]+r[0];
r[9]=r[0]-r[1];
W32(r[13]+0x7cu,r[0]);
W32(r[13]+0x80u,r[9]);
r[0]=R32(r[13]+0x2b4u);
r[3]=R32(r[13]+0x80u);
r[2]=r[14]-r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_73ed4;}
r[1]=R32(r[13]+0x78u);
r[14]=0x73e38u;h_memcpy(c);
r[1]=R32(r[13]+0x2b4u);
r[2]=R32(r[13]+0x2b8u);
r[9]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x7cu);
r[0]=r[2]-r[1];
r[1]=r[9]+r[0];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73f0c;}
r[14]=~r[1];
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_74d60;}
r[3]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x2bcu);
r[12]=R8(r[3]+r[0]);
r[0]=r[2]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_75acc;}
L_73e80: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x1u;
r[2]=R32(r[13]+0x2b8u);
if(Z){goto L_74d60;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73eb4;}
r[14]=R32(r[13]+0x2bcu);
r[3]=r[2]+0x1u;
r[12]=R8(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_75aac;}
L_73eac: r[2]=R32(r[13]+0x2b8u);
r[1]=r[1]+0x1u;
L_73eb4: r[14]=R32(r[13]+0x2bcu);
r[3]=r[2]+0x1u;
r[12]=R8(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_75aec;}
L_73ec8: r[2]=R32(r[13]+0x2b8u);
r[1]=r[1]+0x1u;
goto L_74d60;
L_73ed4: r[2]=r[3];
r[14]=0x73edcu;h_memcpy(c);
r[0]=R32(r[13]+0x2b4u);
r[12]=R32(r[13]+0x80u);
r[3]=R32(r[13]+0x2b8u);
r[1]=r[12]+r[0];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_73f0c;}
r[14]=R8(r[3]);
W8(r[12]+r[0],r[14]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[3]-r[1];
r[3]=r[2]-r[12];
W32(r[13]+0x2b8u,r[3]);
L_73f0c: r[2]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x58u);
r[9]=0x1u;
r[12]=r[2]+0x24u;
W32(r[13]+0x5cu,r[12]);
W32(r[13]+0x204u,r[9]);
r[0]=r[1]+0x24u;
r[14]=0x73f2cu;f_bc188(c);
r[14]=R32(r[13]+0x58u);
r[3]=r[14]+0x2e00u;
r[0]=r[3]+0x3cu;
r[14]=0x73f3cu;f_bf820(c);
r[0]=R32(r[13]+0x5cu);
r[1]=0xefd44u;
r[14]=0x73f48u;f_bd304(c);
r[2]=R32(r[13]+0x58u);
r[12]=r[2]+0x2000u;
r[9]=R32(r[12]+0xd94u);
W32(r[13]+0x84u,r[9]);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x84u);
W32(r[13]+0x17cu,r[0]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73f88;}
goto L_74cb4;
L_73f70: r[9]=R32(r[13]+0x17cu);
r[0]=R32(r[13]+0x84u);
r[1]=R32(r[9]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x17cu,r[1]);
if(Z){goto L_74cb4;}
L_73f88: r[14]=R32(r[13]+0x17cu);
r[0]=0xef0c8u;
r[3]=R32(r[14]+0x88u);
W32(r[13]+0x88u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x73fa0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73f70;}
r[0]=R32(r[13]+0x88u);
L_73fac: r[2]=R32(r[0]);
r[1]=0x1u;
r[12]=R32(r[2]+0x14u);
W32(r[13]+0x204u,r[1]);
{uint32_t t=r[12];r[14]=0x73fc0u;calli(c,t);}
r[1]=R32(r[13]+0x58u);
r[0]=r[1]+0x2000u;
r[3]=R32(r[0]+0xd94u);
W32(r[13]+0x8cu,r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x90u,r[14]);
W32(r[13]+0x180u,r[14]);
if(!Z){goto L_74000;}
goto L_74c94;
L_73fe8: r[1]=R32(r[13]+0x180u);
r[0]=R32(r[13]+0x8cu);
r[14]=R32(r[1]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x180u,r[14]);
if(Z){goto L_74c94;}
L_74000: r[12]=R32(r[13]+0x180u);
r[0]=0xefca8u;
r[9]=R32(r[12]+0x88u);
W32(r[13]+0x94u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x74018u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73fe8;}
r[3]=R32(r[13]+0x180u);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x94u);}
if(!Z){goto L_74c94;}
L_74034: r[12]=r[0]+0x4u;
r[14]=r[13]+0x2d0u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13]+0x2c0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=R32(r[13]+0x2d8u);
r[0]=r[1]-r[0];
W32(r[13]+0x178u,r[0]);
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=R32(r[13]+0x90u);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[9]=R32(r[13]+0x8cu);
r[14]=R32(r[13]+0x2ccu);
r[2]=R32(r[13]+0x2c4u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x184u,r[12]);
r[3]=r[14]-r[2];
W32(r[13]+0x174u,r[3]);
if(!Z){goto L_7409c;}
goto L_740d0;
L_74084: r[3]=R32(r[13]+0x184u);
r[14]=R32(r[13]+0x8cu);
r[1]=R32(r[3]);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x184u,r[1]);
if(Z){goto L_740d0;}
L_7409c: r[9]=R32(r[13]+0x184u);
r[0]=0xefbe0u;
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x98u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x740b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74084;}
r[0]=R32(r[13]+0x184u);
r[12]=R32(r[0]+0x8cu);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x98u);}
if(Z){goto L_740d4;}
L_740d0: r[3]=0x0u;
L_740d4: r[12]=R32(r[13]+0x58u);
r[14]=R32(r[13]+0x174u);
r[1]=R32(r[13]+0x178u);
r[0]=r[12]+0x2000u;
W32(r[3]+0x70u,r[14]);
r[9]=R32(r[0]+0xd94u);
W32(r[3]+0x6cu,r[1]);
W32(r[13]+0x9cu,r[9]);
r[2]=R32(r[9]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x188u,r[2]);
if(!Z){goto L_74120;}
goto L_74154;
L_74108: r[14]=R32(r[13]+0x188u);
r[12]=R32(r[13]+0x9cu);
r[1]=R32(r[14]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x188u,r[1]);
if(Z){goto L_74154;}
L_74120: r[2]=R32(r[13]+0x188u);
r[0]=0xefbf0u;
r[3]=R32(r[2]+0x88u);
W32(r[13]+0xa0u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x74138u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74108;}
r[0]=R32(r[13]+0x188u);
r[9]=R32(r[0]+0x8cu);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xa0u);}
if(Z){goto L_74158;}
L_74154: r[3]=0x0u;
L_74158: r[0]=R32(r[13]+0x174u);
r[9]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x58u);
W32(r[3]+0x70u,r[0]);
W32(r[3]+0x6cu,r[9]);
r[3]=r[2]+0x2000u;
r[3]=R32(r[3]+0xd94u);
W32(r[13]+0xa4u,r[3]);
goto L_741a0;
L_7417c: r[3]=R32(r[13]+0x18cu);
r[0]=0xefbfcu;
r[14]=R32(r[3]+0x88u);
W32(r[13]+0xa8u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x74194u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74c9c;}
r[3]=R32(r[13]+0x18cu);
L_741a0: r[1]=R32(r[3]);
r[12]=R32(r[13]+0xa4u);
W32(r[13]+0x18cu,r[1]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7417c;}
L_741b4: r[3]=0x0u;
L_741b8: r[12]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0x174u);
r[9]=R32(r[13]+0x178u);
r[14]=r[12]+0x2000u;
W32(r[3]+0x70u,r[2]);
r[0]=R32(r[14]+0xd94u);
W32(r[3]+0x6cu,r[9]);
W32(r[13]+0xacu,r[0]);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x190u,r[1]);
if(!Z){goto L_74204;}
goto L_74238;
L_741ec: r[2]=R32(r[13]+0x190u);
r[12]=R32(r[13]+0xacu);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x190u,r[9]);
if(Z){goto L_74238;}
L_74204: r[0]=R32(r[13]+0x190u);
r[3]=R32(r[0]+0x88u);
r[0]=0xefc0cu;
W32(r[13]+0xb0u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x7421cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_741ec;}
r[14]=R32(r[13]+0x190u);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xb0u);}
if(Z){goto L_7423c;}
L_74238: r[3]=0x0u;
L_7423c: r[12]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0x174u);
r[9]=R32(r[13]+0x178u);
r[14]=r[12]+0x2000u;
W32(r[3]+0x70u,r[2]);
r[1]=R32(r[14]+0xd94u);
W32(r[3]+0x6cu,r[9]);
W32(r[13]+0xb4u,r[1]);
r[3]=R32(r[1]);
r[0]=R32(r[13]+0xb4u);
W32(r[13]+0x194u,r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7428c;}
goto L_742c0;
L_74274: r[2]=R32(r[13]+0x194u);
r[12]=R32(r[13]+0xb4u);
r[9]=R32(r[2]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x194u,r[9]);
if(Z){goto L_742c0;}
L_7428c: r[0]=R32(r[13]+0x194u);
r[3]=R32(r[0]+0x88u);
r[0]=0xefc18u;
W32(r[13]+0xb8u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x742a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74274;}
r[14]=R32(r[13]+0x194u);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xb8u);}
if(Z){goto L_742c4;}
L_742c0: r[3]=0x0u;
L_742c4: r[14]=R32(r[13]+0x58u);
r[12]=R32(r[13]+0x174u);
r[9]=R32(r[13]+0x178u);
r[1]=r[14]+0x2000u;
W32(r[3]+0x70u,r[12]);
W32(r[3]+0x6cu,r[9]);
r[3]=R32(r[1]+0xd94u);
W32(r[13]+0xbcu,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x198u,r[0]);
if(!Z){goto L_74310;}
goto L_74344;
L_742f8: r[12]=R32(r[13]+0x198u);
r[14]=R32(r[13]+0xbcu);
r[9]=R32(r[12]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x198u,r[9]);
if(Z){goto L_74344;}
L_74310: r[3]=R32(r[13]+0x198u);
r[0]=0xefc24u;
r[2]=R32(r[3]+0x88u);
W32(r[13]+0xc0u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x74328u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_742f8;}
r[1]=R32(r[13]+0x198u);
r[0]=R32(r[1]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xc0u);}
if(Z){goto L_74348;}
L_74344: r[3]=0x0u;
L_74348: r[2]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x178u);
r[9]=R32(r[13]+0x174u);
r[14]=r[2]+0x2000u;
W32(r[3]+0x6cu,r[1]);
r[2]=R32(r[14]+0xe10u);
r[1]=R32(r[14]+0xe0cu);
W32(r[3]+0x70u,r[9]);
r[0]=r[2]-r[1];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_743ac;}
r[12]=r[1]+0xcu;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_743ac;}
L_74384: r[1]=R32(r[13]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
r[14]=r[1]+0x2000u;
if(!Z){W32(r[2],r[3]);}
r[0]=R32(r[14]+0xe0cu);
r[2]=r[2]+0x4u;
r[3]=r[0]+0xcu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74384;}
L_743ac: r[14]=R32(r[13]+0x58u);
r[0]=r[14]+0x2000u;
r[3]=R32(r[0]+0xe0cu);
r[12]=r[3]+0xcu;
r[9]=r[12]-r[3];
W32(r[0]+0xe10u,r[12]);
r[2]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[3]);
if((Z||N!=V)){goto L_747ac;}
r[1]=0x0u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x1f8u,r[1]);
L_743e0: r[3]=R32(r[13]+0x58u);
r[14]=0xf94a8u;
r[1]=R32(r[13]+0x1f8u);
r[12]=r[3]+0x2000u;
r[9]=R32(r[12]+0xd94u);
r[0]=R32(r[1]+r[14]);
W32(r[13]+0xc4u,r[9]);
r[2]=R32(r[9]);
W32(r[13]+0xccu,r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x19cu,r[2]);
if(!Z){goto L_7442c;}
goto L_74460;
L_74414: r[1]=R32(r[13]+0x19cu);
r[0]=R32(r[13]+0xc4u);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x19cu,r[14]);
if(Z){goto L_74460;}
L_7442c: r[2]=R32(r[13]+0x19cu);
r[0]=R32(r[13]+0xccu);
r[9]=R32(r[2]+0x88u);
W32(r[13]+0xc8u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x74444u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74414;}
r[12]=R32(r[13]+0x19cu);
r[3]=R32(r[12]+0x8cu);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xc8u);}
if(Z){goto L_74464;}
L_74460: r[3]=0x0u;
L_74464: r[12]=R32(r[13]+0x1f8u);
r[0]=R32(r[13]+0xd0u);
r[9]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x1f8u);
W32(r[12]+r[0],r[3]);
r[3]=R32(r[13]+0x60u);
r[0]=r[9]+0x2000u;
r[14]=r[1]+0x4u;
r[2]=r[3]+0x1u;
r[12]=R32(r[0]+0xe0cu);
r[3]=R32(r[0]+0xe10u);
W32(r[13]+0x60u,r[2]);
r[9]=R32(r[13]+0x60u);
r[2]=r[3]-r[12];
W32(r[13]+0xd0u,r[12]);
r[3]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1f8u,r[14]);
if((!Z&&N==V)){goto L_743e0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_747ac;}
r[14]=0x0u;
W32(r[13]+0x64u,r[14]);
W32(r[13]+0x1f0u,r[14]);
L_744c4: r[3]=R32(r[13]+0x58u);
r[12]=0xf9478u;
r[14]=R32(r[13]+0x1f0u);
r[2]=r[3]+0x2000u;
r[9]=R32(r[2]+0xd94u);
r[0]=R32(r[14]+r[12]);
W32(r[13]+0xd4u,r[9]);
r[1]=R32(r[9]);
W32(r[13]+0xe0u,r[0]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[1]);
W32(r[13]+0x1a0u,r[1]);
if(!Z){goto L_74514;}
goto L_7454c;
L_744fc: r[14]=R32(r[13]+0x1a0u);
r[0]=R32(r[13]+0xd4u);
r[12]=R32(r[14]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a0u,r[12]);
if(Z){goto L_7454c;}
L_74514: r[1]=R32(r[13]+0x1a0u);
r[0]=R32(r[13]+0xe0u);
r[9]=R32(r[1]+0x88u);
W32(r[13]+0xdcu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x7452cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_744fc;}
r[3]=R32(r[13]+0x1a0u);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0xdcu);}
if(Z){W32(r[13]+0x68u,r[1]);}
if(Z){goto L_74554;}
L_7454c: r[9]=0x0u;
W32(r[13]+0x68u,r[9]);
L_74554: r[0]=0xf9490u;
r[12]=R32(r[13]+0x1f0u);
r[2]=R32(r[13]+0xd8u);
r[1]=R32(r[13]+0xd4u);
r[3]=R32(r[12]+r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a4u,r[2]);
W32(r[13]+0xe8u,r[3]);
if(!Z){goto L_74594;}
goto L_745cc;
L_7457c: r[12]=R32(r[13]+0x1a4u);
r[0]=R32(r[13]+0xd4u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a4u,r[3]);
if(Z){goto L_745cc;}
L_74594: r[9]=R32(r[13]+0x1a4u);
r[0]=R32(r[13]+0xe8u);
r[14]=R32(r[9]+0x88u);
W32(r[13]+0xe4u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x745acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7457c;}
r[1]=R32(r[13]+0x1a4u);
r[2]=R32(r[1]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xe4u);}
if(Z){W32(r[13]+0x6cu,r[2]);}
if(Z){goto L_745d4;}
L_745cc: r[14]=0x0u;
W32(r[13]+0x6cu,r[14]);
L_745d4: r[12]=R32(r[13]+0x1f0u);
r[3]=0xf9478u;
r[9]=R32(r[13]+0xd8u);
r[2]=R32(r[13]+0xd4u);
r[0]=r[12]+r[3];
W32(r[13]+0x1f4u,r[12]);
r[1]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a8u,r[9]);
W32(r[13]+0xf0u,r[1]);
if(!Z){goto L_7461c;}
goto L_74654;
L_74604: r[12]=R32(r[13]+0x1a8u);
r[0]=R32(r[13]+0xd4u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a8u,r[3]);
if(Z){goto L_74654;}
L_7461c: r[9]=R32(r[13]+0x1a8u);
r[0]=R32(r[13]+0xf0u);
r[14]=R32(r[9]+0x88u);
W32(r[13]+0xecu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x74634u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74604;}
r[2]=R32(r[13]+0x1a8u);
r[1]=R32(r[2]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xecu);}
if(Z){W32(r[13]+0x70u,r[3]);}
if(Z){goto L_7465c;}
L_74654: r[14]=0x0u;
W32(r[13]+0x70u,r[14]);
L_7465c: r[3]=0xf9490u;
r[12]=R32(r[13]+0x1f4u);
r[1]=R32(r[13]+0xd8u);
r[9]=R32(r[13]+0xd4u);
r[0]=r[12]+r[3];
W32(r[13]+0x1acu,r[1]);
r[2]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[2]);
if(!Z){goto L_746a0;}
goto L_746d8;
L_74688: r[12]=R32(r[13]+0x1acu);
r[3]=R32(r[13]+0xd4u);
r[0]=R32(r[12]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1acu,r[0]);
if(Z){goto L_746d8;}
L_746a0: r[9]=R32(r[13]+0x1acu);
r[0]=R32(r[13]+0xf8u);
r[14]=R32(r[9]+0x88u);
W32(r[13]+0xf4u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x746b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74688;}
r[2]=R32(r[13]+0x1acu);
r[1]=R32(r[2]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0xf4u);}
if(Z){W32(r[13]+0x74u,r[1]);}
if(Z){goto L_746e0;}
L_746d8: r[14]=0x0u;
W32(r[13]+0x74u,r[14]);
L_746e0: r[1]=R32(r[13]+0x68u);
r[2]=0x1u;
r[0]=R32(r[1]);
r[9]=R32(r[0]+0x14u);
W32(r[13]+0x204u,r[2]);
r[0]=r[1];
r[1]=r[2];
{uint32_t t=r[9];r[14]=0x74700u;calli(c,t);}
r[12]=R32(r[13]+0x6cu);
r[1]=0x1u;
r[0]=r[12];
r[3]=R32(r[12]);
r[14]=0x74718u;
calli(c,R32(r[3]+0x14u));
r[14]=R32(r[13]+0x70u);
r[1]=0x1u;
r[0]=r[14];
r[9]=R32(r[14]);
r[14]=0x74730u;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[13]+0x74u);
r[1]=0x1u;
r[0]=r[2];
r[3]=R32(r[2]);
r[14]=0x74748u;
calli(c,R32(r[3]+0x14u));
r[14]=R32(r[13]+0x58u);
r[12]=R32(r[13]+0x64u);
r[1]=R32(r[13]+0x6cu);
r[0]=r[14]+0x2000u;
W32(r[13]+0x54u,r[0]);
r[9]=R32(r[0]+0xe0cu);
r[2]=R32(r[13]+0x74u);
r[3]=R32(r[13]+0x68u);
r[0]=R32(r[9]+(r[12]<<2));
W32(r[13],r[1]);
r[1]=R32(r[13]+0x70u);
r[14]=0x74778u;f_c39a4(c);
r[12]=R32(r[13]+0x54u);
r[3]=R32(r[13]+0x64u);
r[14]=R32(r[13]+0x1f0u);
r[2]=r[3]+0x1u;
r[9]=R32(r[12]+0xe10u);
r[1]=R32(r[12]+0xe0cu);
W32(r[13]+0x64u,r[2]);
r[2]=R32(r[13]+0x64u);
r[3]=r[9]-r[1];
r[0]=r[14]+0x8u;
{uint32_t x=r[2],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1f0u,r[0]);
if((N!=V)){goto L_744c4;}
L_747ac: r[1]=0x1u;
W32(r[13]+0x204u,r[1]);
r[0]=R32(r[13]+0x58u);
r[14]=0x747bcu;f_72b0c(c);
r[2]=R32(r[13]+0x58u);
r[0]=r[2]+0x2000u;
r[12]=R32(r[0]+0xd94u);
r[14]=R32(r[0]+0xe30u);
W32(r[13]+0x1d0u,r[12]);
r[9]=R32(r[12]);
W32(r[13]+0xfcu,r[14]);
W32(r[0]+0xe34u,r[14]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x100u,r[9]);
W32(r[13]+0x1b0u,r[9]);
if(!Z){goto L_74808;}
goto L_74838;
L_747f0: r[3]=R32(r[13]+0x1b0u);
r[14]=R32(r[13]+0x1d0u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b0u,r[2]);
if(Z){goto L_74838;}
L_74808: r[1]=R32(r[13]+0x1b0u);
r[0]=0xefbe0u;
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x104u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x74820u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_747f0;}
r[12]=R32(r[13]+0x1b0u);
r[9]=R32(r[12]+0x8cu);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74e90;}
L_74838: r[3]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x1d0u);
W32(r[13]+0x1b4u,r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74868;}
goto L_74898;
L_74850: r[9]=R32(r[13]+0x1b4u);
r[3]=R32(r[13]+0x1d0u);
r[2]=R32(r[9]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b4u,r[2]);
if(Z){goto L_74898;}
L_74868: r[1]=R32(r[13]+0x1b4u);
r[0]=0xefbf0u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x110u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x74880u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74850;}
r[12]=R32(r[13]+0x1b4u);
r[0]=R32(r[12]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75094;}
L_74898: r[3]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x1d0u);
W32(r[13]+0x1b8u,r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_748c8;}
goto L_748f8;
L_748b0: r[12]=R32(r[13]+0x1b8u);
r[3]=R32(r[13]+0x1d0u);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1b8u,r[2]);
if(Z){goto L_748f8;}
L_748c8: r[1]=R32(r[13]+0x1b8u);
r[0]=0xefbfcu;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x120u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x748e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_748b0;}
r[14]=R32(r[13]+0x1b8u);
r[0]=R32(r[14]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7529c;}
L_748f8: r[2]=R32(r[13]+0x100u);
r[3]=R32(r[13]+0x1d0u);
W32(r[13]+0x1bcu,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74928;}
goto L_74958;
L_74910: r[14]=R32(r[13]+0x1bcu);
r[3]=R32(r[13]+0x1d0u);
r[2]=R32(r[14]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1bcu,r[2]);
if(Z){goto L_74958;}
L_74928: r[1]=R32(r[13]+0x1bcu);
r[0]=0xefc0cu;
r[14]=R32(r[1]+0x88u);
W32(r[13]+0x130u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x74940u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74910;}
r[9]=R32(r[13]+0x1bcu);
r[0]=R32(r[9]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_754a4;}
L_74958: r[3]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x1d0u);
W32(r[13]+0x1c0u,r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74988;}
goto L_749b8;
L_74970: r[9]=R32(r[13]+0x1c0u);
r[3]=R32(r[13]+0x1d0u);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1c0u,r[2]);
if(Z){goto L_749b8;}
L_74988: r[1]=R32(r[13]+0x1c0u);
r[0]=0xefc18u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x140u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x749a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74970;}
r[12]=R32(r[13]+0x1c0u);
r[0]=R32(r[12]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_756ac;}
L_749b8: r[2]=R32(r[13]+0x100u);
r[3]=R32(r[13]+0x1d0u);
W32(r[13]+0x1c4u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_749e8;}
goto L_74a18;
L_749d0: r[12]=R32(r[13]+0x1c4u);
r[3]=R32(r[13]+0x1d0u);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1c4u,r[2]);
if(Z){goto L_74a18;}
L_749e8: r[1]=R32(r[13]+0x1c4u);
r[0]=0xefc24u;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x150u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x74a00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_749d0;}
r[14]=R32(r[13]+0x1c4u);
r[0]=R32(r[14]+0x8cu);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_758b4;}
L_74a18: r[3]=R32(r[13]+0x2b4u);
r[9]=R32(r[13]+0x2b8u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74c68;}
r[12]=R32(r[13]+0x58u);
W32(r[13]+0x168u,r[3]);
r[3]=r[12]+0x2000u;
r[9]=R32(r[3]+0xd94u);
W32(r[13]+0x160u,r[9]);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1c8u,r[2]);
if(!Z){goto L_74aa4;}
goto L_74adc;
L_74a8c: r[9]=R32(r[13]+0x1c8u);
r[0]=R32(r[13]+0x160u);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1c8u,r[14]);
if(Z){goto L_74adc;}
L_74aa4: r[2]=R32(r[13]+0x1c8u);
r[0]=R32(r[13]+0x168u);
r[3]=R32(r[2]+0x88u);
W32(r[13]+0x164u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x74abcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74a8c;}
r[1]=R32(r[13]+0x1c8u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x164u);}
if(Z){W32(r[13]+0x1e8u,r[2]);}
if(Z){goto L_74ae4;}
L_74adc: r[3]=0x0u;
W32(r[13]+0x1e8u,r[3]);
L_74ae4: r[0]=R32(r[13]+0x58u);
r[1]=r[0]+0x2000u;
r[2]=R32(r[1]+0xe30u);
r[12]=R32(r[1]+0xe34u);
W32(r[13]+0x1fcu,r[2]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x170u,r[12]);
if(Z){goto L_74c68;}
r[0]=R32(r[13]+0x1e8u);
r[12]=R32(r[13]+0x170u);
r[14]=R32(r[0]+0x28u);
r[0]=R32(r[13]+0x1fcu);
W32(r[13]+0x1ecu,r[14]);
r[3]=r[12]-r[0];
r[2]=r[3]-0x4u;
r[14]=R32(r[0]);
r[9]=(r[2]>>2);
r[1]=r[9]&0x3u;
W32(r[13]+0x50u,r[1]);
r[0]=R32(r[14]+0x28u);
r[1]=R32(r[13]+0x1ecu);
r[14]=0x74b3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[2]=R32(r[13]+0x1fcu);
r[9]=R32(r[13]+0x170u);
r[1]=r[2]+0x4u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x16cu,r[1]);
if(Z){goto L_74c68;}
r[12]=R32(r[13]+0x50u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74bd4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74ba0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74da4;}
L_74b78: r[9]=R32(r[13]+0x16cu);
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1ecu);
r[14]=0x74b8cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[3]=R32(r[13]+0x16cu);
r[2]=r[3]+0x4u;
W32(r[13]+0x16cu,r[2]);
L_74ba0: r[14]=R32(r[13]+0x16cu);
r[1]=R32(r[13]+0x1ecu);
r[12]=R32(r[14]);
r[0]=R32(r[12]+0x28u);
r[14]=0x74bb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[9]=R32(r[13]+0x16cu);
r[1]=R32(r[13]+0x170u);
r[0]=r[9]+0x4u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x16cu,r[0]);
if(Z){goto L_74c68;}
L_74bd4: r[9]=R32(r[13]+0x16cu);
r[1]=R32(r[13]+0x1ecu);
r[14]=R32(r[9]);
r[0]=R32(r[14]+0x28u);
r[14]=0x74be8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[2]=R32(r[13]+0x16cu);
r[14]=R32(r[13]+0x16cu);
r[1]=R32(r[13]+0x1ecu);
r[3]=R32(r[2]+0x4u);
r[12]=r[14]+0x4u;
W32(r[13]+0x4cu,r[12]);
r[0]=R32(r[3]+0x28u);
r[14]=0x74c10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[0]=R32(r[13]+0x4cu);
r[1]=R32(r[0]+0x4u);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1ecu);
r[14]=0x74c2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[3]=R32(r[13]+0x16cu);
r[1]=R32(r[13]+0x1ecu);
r[9]=R32(r[3]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x74c48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74dcc;}
r[14]=R32(r[13]+0x16cu);
r[12]=R32(r[13]+0x170u);
r[2]=r[14]+0x10u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x16cu,r[2]);
if(!Z){goto L_74bd4;}
L_74c68: r[14]=0x1u;
W32(r[13]+0x204u,r[14]);
r[0]=R32(r[13]+0x58u);
r[14]=0x74c78u;f_725d0(c);
r[0]=r[13]+0x200u;
r[14]=0x74c80u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_74c94: r[0]=0x0u;
goto L_74034;
L_74c9c: r[2]=R32(r[13]+0x18cu);
r[9]=R32(r[2]+0x8cu);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0xa8u);}
if(!Z){goto L_741b4;}
goto L_741b8;
L_74cb4: r[0]=0x0u;
goto L_73fac;
L_74cbc: r[0]=R32(r[13]+0x2b8u);
r[2]=R32(r[13]+0x2bcu);
r[12]=R8(r[1]+0x1u);
r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_74cf8;}
r[3]=0x0u;
W8(r[0]+0x1u,r[3]);
r[9]=R32(r[13]+0x2b8u);
W8(r[9],r[12]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[2]+0x1u;
r[2]=R32(r[13]+0x2bcu);
r[0]=r[12];
W32(r[13]+0x2b8u,r[12]);
L_74cf8: r[12]=R8(r[14]+0x1u);
r[14]=r[0]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_74d2c;}
r[9]=0x0u;
W8(r[0]+0x1u,r[9]);
r[2]=R32(r[13]+0x2b8u);
W8(r[2],r[12]);
r[0]=R32(r[13]+0x2b8u);
r[2]=R32(r[13]+0x2bcu);
r[12]=r[0]+0x1u;
r[0]=r[12];
W32(r[13]+0x2b8u,r[12]);
L_74d2c: r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[1]+0x3u);
if(C){goto L_74d58;}
r[2]=0x0u;
W8(r[0]+0x1u,r[2]);
r[0]=R32(r[13]+0x2b8u);
W8(r[0],r[12]);
r[12]=R32(r[13]+0x2b8u);
r[14]=r[12]+0x1u;
W32(r[13]+0x2b8u,r[14]);
L_74d58: r[2]=R32(r[13]+0x2b8u);
r[1]=r[1]+0x4u;
L_74d60: r[0]=R32(r[13]+0x2bcu);
r[9]=r[2]+0x1u;
r[12]=R8(r[1]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_74d90;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[3]=R32(r[13]+0x2b8u);
W8(r[3],r[12]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[2]+0x1u;
W32(r[13]+0x2b8u,r[12]);
L_74d90: r[0]=R32(r[13]+0x7cu);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_74cbc;}
goto L_73f0c;
L_74da4: r[12]=R32(r[13]+0x1fcu);
r[1]=R32(r[13]+0x1ecu);
r[3]=R32(r[12]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x74db8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[13]+0x16cu);}
if(!Z){r[14]=r[0]+0x4u;}
if(!Z){W32(r[13]+0x16cu,r[14]);}
if(!Z){goto L_74b78;}
L_74dcc: r[2]=R32(r[13]+0x1fcu);
r[12]=R32(r[13]+0x170u);
r[1]=r[12]-r[2];
r[3]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_74e44;}
L_74de4: r[1]=R32(r[2]+(r[0]<<2));
r[12]=0x0u;
W32(r[13]+0x2ecu,r[12]);
W32(r[13]+0x2f0u,r[12]);
r[2]=R32(r[1]+0x30u);
r[14]=R32(r[13]+0x2ecu);
r[0]=r[0]+0x1u;
r[3]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x58u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x2e8u;}
if((N==V)){r[3]=r[13]+0x2f0u;}
W32(r[13]+0x2e8u,r[9]);
r[12]=R32(r[3]);
r[3]=r[2]+0x2000u;
r[2]=R32(r[3]+0xe30u);
r[9]=R32(r[3]+0xe34u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[1]+0x38u,r[14]);}
if((N!=V)){W32(r[1]+0x38u,r[12]);}
r[14]=r[9]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[14]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_74de4;}
L_74e44: r[2]=R32(r[13]+0x1e8u);
r[1]=0x1u;
r[0]=r[1]-0x1u;
W32(r[13]+0x2e4u,r[0]);
r[12]=R32(r[2]+0x30u);
W32(r[13]+0x2f0u,r[1]);
r[0]=R32(r[13]+0x1e8u);
r[14]=R32(r[13]+0x2e4u);
r[3]=R32(r[12]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x2e0u;}
if((N==V)){r[3]=r[13]+0x2f0u;}
W32(r[13]+0x2e0u,r[9]);
r[1]=R32(r[3]);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[14]);}
if((N!=V)){W32(r[0]+0x38u,r[1]);}
goto L_74c68;
L_74e90: r[0]=R32(r[13]+0x104u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[0]=R32(r[13]+0x58u);
r[9]=R32(r[13]+0xfcu);
r[14]=R32(r[13]+0x104u);
r[12]=r[0]+0x2000u;
r[1]=R32(r[12]+0xe30u);
W32(r[13]+0x108u,r[14]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if(Z){goto L_7504c;}
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xfcu);
r[12]=R32(r[13]+0x108u);
r[3]=r[1]-r[0];
r[2]=r[3]-0x4u;
r[3]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[14]=(r[2]>>2);
r[1]=r[14]&0x3u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x1ccu,r[9]);
r[0]=R32(r[3]+0x28u);
r[1]=r[9];
r[14]=0x74ef8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[14]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xfcu);
r[9]=r[14]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10cu,r[9]);
if(Z){goto L_7504c;}
r[1]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74fb8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74f84;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74f5c;}
r[2]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x1ccu);
r[3]=R32(r[2]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x74f48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[12]=R32(r[13]+0x10cu);
r[1]=r[12]+0x4u;
W32(r[13]+0x10cu,r[1]);
L_74f5c: r[0]=R32(r[13]+0x10cu);
r[1]=R32(r[13]+0x1ccu);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x74f70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[3]=R32(r[13]+0x10cu);
r[14]=r[3]+0x4u;
W32(r[13]+0x10cu,r[14]);
L_74f84: r[2]=R32(r[13]+0x10cu);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1ccu);
r[14]=0x74f98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[0]=R32(r[13]+0x10cu);
r[12]=R32(r[13]+0xfcu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10cu,r[9]);
if(Z){goto L_7504c;}
L_74fb8: r[3]=R32(r[13]+0x10cu);
r[1]=R32(r[13]+0x1ccu);
r[2]=R32(r[3]);
r[0]=R32(r[2]+0x28u);
r[14]=0x74fccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[3]=R32(r[13]+0x10cu);
r[2]=R32(r[13]+0x10cu);
r[14]=R32(r[3]+0x4u);
r[1]=r[2]+0x4u;
W32(r[13]+0x1cu,r[1]);
r[1]=R32(r[13]+0x1ccu);
r[0]=R32(r[14]+0x28u);
r[14]=0x74ff4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x1ccu);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75010u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[0]=R32(r[13]+0x10cu);
r[1]=R32(r[13]+0x1ccu);
r[14]=R32(r[0]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x7502cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[2]=R32(r[13]+0x10cu);
r[3]=R32(r[13]+0xfcu);
r[1]=r[2]+0x10u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10cu,r[1]);
if(!Z){goto L_74fb8;}
L_7504c: r[12]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0xfcu);
r[2]=r[12]+0x2000u;
r[9]=R32(r[2]+0xe38u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74838;}
r[14]=R32(r[13]+0xfcu);
r[9]=R32(r[2]+0xd94u);
r[0]=R32(r[2]+0xe34u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1d0u,r[9]);
if(!Z){r[3]=R32(r[13]+0x108u);}
r[1]=R32(r[9]);
r[12]=r[0]+0x4u;
if(!Z){W32(r[14],r[3]);}
W32(r[2]+0xe34u,r[12]);
W32(r[13]+0x100u,r[1]);
goto L_74838;
L_75094: r[14]=R32(r[13]+0x110u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[14]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0x110u);
r[12]=r[14]+0x2000u;
W32(r[13]+0x114u,r[2]);
r[1]=R32(r[12]+0xe30u);
r[0]=R32(r[12]+0xe34u);
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x11cu,r[0]);
if(Z){goto L_75254;}
r[0]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0x11cu);
r[12]=R32(r[13]+0x114u);
r[3]=r[14]-r[0];
r[2]=r[3]-0x4u;
r[3]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[1]=(r[2]>>2);
r[14]=r[1]&0x3u;
W32(r[13]+0x1d4u,r[9]);
W32(r[13]+0x28u,r[14]);
r[0]=R32(r[3]+0x28u);
r[1]=r[9];
r[14]=0x75100u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x11cu);
r[9]=r[1]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x118u,r[9]);
if(Z){goto L_75254;}
r[1]=R32(r[13]+0x28u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_751c0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7518c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75164;}
r[2]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x1d4u);
r[3]=R32(r[2]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x75150u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[12]=R32(r[13]+0x118u);
r[14]=r[12]+0x4u;
W32(r[13]+0x118u,r[14]);
L_75164: r[0]=R32(r[13]+0x118u);
r[1]=R32(r[13]+0x1d4u);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x75178u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[3]=R32(r[13]+0x118u);
r[1]=r[3]+0x4u;
W32(r[13]+0x118u,r[1]);
L_7518c: r[2]=R32(r[13]+0x118u);
r[1]=R32(r[13]+0x1d4u);
r[14]=R32(r[2]);
r[0]=R32(r[14]+0x28u);
r[14]=0x751a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[0]=R32(r[13]+0x118u);
r[12]=R32(r[13]+0x11cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x118u,r[9]);
if(Z){goto L_75254;}
L_751c0: r[9]=R32(r[13]+0x118u);
r[1]=R32(r[13]+0x1d4u);
r[3]=R32(r[9]);
r[0]=R32(r[3]+0x28u);
r[14]=0x751d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[3]=R32(r[13]+0x118u);
r[2]=R32(r[13]+0x118u);
r[1]=R32(r[3]+0x4u);
r[14]=r[2]+0x4u;
W32(r[13]+0x24u,r[14]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1d4u);
r[14]=0x751fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x1d4u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75218u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[0]=R32(r[13]+0x118u);
r[1]=R32(r[13]+0x1d4u);
r[3]=R32(r[0]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x75234u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[2]=R32(r[13]+0x118u);
r[14]=R32(r[13]+0x11cu);
r[1]=r[2]+0x10u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x118u,r[1]);
if(!Z){goto L_751c0;}
L_75254: r[14]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x11cu);
r[2]=r[14]+0x2000u;
r[0]=R32(r[2]+0xe38u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74898;}
r[9]=R32(r[13]+0x11cu);
r[0]=R32(r[2]+0xd94u);
r[14]=R32(r[2]+0xe34u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1d0u,r[0]);
if(!Z){r[3]=R32(r[13]+0x114u);}
r[1]=R32(r[0]);
r[12]=r[14]+0x4u;
if(!Z){W32(r[9],r[3]);}
W32(r[2]+0xe34u,r[12]);
W32(r[13]+0x100u,r[1]);
goto L_74898;
L_7529c: r[9]=R32(r[13]+0x120u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[9]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x120u);
r[14]=r[9]+0x2000u;
W32(r[13]+0x124u,r[3]);
r[1]=R32(r[14]+0xe30u);
r[0]=R32(r[14]+0xe34u);
W32(r[13]+0xcu,r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x12cu,r[0]);
if(Z){goto L_7545c;}
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x12cu);
r[12]=R32(r[13]+0x124u);
r[14]=r[1]-r[0];
r[2]=r[14]-0x4u;
r[14]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[3]=(r[2]>>2);
r[1]=r[3]&0x3u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x1d8u,r[9]);
r[0]=R32(r[14]+0x28u);
r[1]=r[9];
r[14]=0x75308u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[3]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x12cu);
r[9]=r[3]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x128u,r[9]);
if(Z){goto L_7545c;}
r[1]=R32(r[13]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_753c8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75394;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7536c;}
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x1d8u);
r[14]=R32(r[2]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x75358u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[12]=R32(r[13]+0x128u);
r[1]=r[12]+0x4u;
W32(r[13]+0x128u,r[1]);
L_7536c: r[0]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x1d8u);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x75380u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[14]=R32(r[13]+0x128u);
r[3]=r[14]+0x4u;
W32(r[13]+0x128u,r[3]);
L_75394: r[2]=R32(r[13]+0x128u);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1d8u);
r[14]=0x753a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[0]=R32(r[13]+0x128u);
r[12]=R32(r[13]+0x12cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x128u,r[9]);
if(Z){goto L_7545c;}
L_753c8: r[12]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x1d8u);
r[2]=R32(r[12]);
r[0]=R32(r[2]+0x28u);
r[14]=0x753dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[14]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x128u);
r[3]=R32(r[14]+0x4u);
r[1]=r[2]+0x4u;
W32(r[13]+0x2cu,r[1]);
r[1]=R32(r[13]+0x1d8u);
r[0]=R32(r[3]+0x28u);
r[14]=0x75404u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[12]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x1d8u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75420u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[0]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x1d8u);
r[3]=R32(r[0]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x7543cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[2]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x12cu);
r[14]=r[2]+0x10u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x128u,r[14]);
if(!Z){goto L_753c8;}
L_7545c: r[12]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x12cu);
r[2]=r[12]+0x2000u;
r[9]=R32(r[2]+0xe38u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_748f8;}
r[12]=R32(r[13]+0x12cu);
r[0]=R32(r[2]+0xd94u);
r[9]=R32(r[2]+0xe34u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1d0u,r[0]);
if(!Z){r[3]=R32(r[13]+0x124u);}
r[1]=R32(r[0]);
r[14]=r[9]+0x4u;
if(!Z){W32(r[12],r[3]);}
W32(r[2]+0xe34u,r[14]);
W32(r[13]+0x100u,r[1]);
goto L_748f8;
L_754a4: r[12]=R32(r[13]+0x130u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[12]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0x130u);
r[9]=r[12]+0x2000u;
W32(r[13]+0x134u,r[2]);
r[1]=R32(r[9]+0xe30u);
r[0]=R32(r[9]+0xe34u);
W32(r[13]+0x10u,r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x13cu,r[0]);
if(Z){goto L_75664;}
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x13cu);
r[12]=R32(r[13]+0x134u);
r[3]=r[1]-r[0];
r[2]=r[3]-0x4u;
r[3]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[14]=(r[2]>>2);
r[1]=r[14]&0x3u;
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x1dcu,r[9]);
r[0]=R32(r[3]+0x28u);
r[1]=r[9];
r[14]=0x75510u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[14]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x13cu);
r[9]=r[14]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x138u,r[9]);
if(Z){goto L_75664;}
r[1]=R32(r[13]+0x38u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_755d0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7559c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75574;}
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x1dcu);
r[3]=R32(r[2]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x75560u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[12]=R32(r[13]+0x138u);
r[1]=r[12]+0x4u;
W32(r[13]+0x138u,r[1]);
L_75574: r[0]=R32(r[13]+0x138u);
r[1]=R32(r[13]+0x1dcu);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x75588u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[3]=R32(r[13]+0x138u);
r[14]=r[3]+0x4u;
W32(r[13]+0x138u,r[14]);
L_7559c: r[2]=R32(r[13]+0x138u);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1dcu);
r[14]=0x755b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[0]=R32(r[13]+0x138u);
r[12]=R32(r[13]+0x13cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x138u,r[9]);
if(Z){goto L_75664;}
L_755d0: r[14]=R32(r[13]+0x138u);
r[1]=R32(r[13]+0x1dcu);
r[3]=R32(r[14]);
r[0]=R32(r[3]+0x28u);
r[14]=0x755e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[3]=R32(r[13]+0x138u);
r[2]=R32(r[13]+0x138u);
r[14]=R32(r[3]+0x4u);
r[1]=r[2]+0x4u;
W32(r[13]+0x34u,r[1]);
r[1]=R32(r[13]+0x1dcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x7560cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[12]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x1dcu);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75628u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[0]=R32(r[13]+0x138u);
r[1]=R32(r[13]+0x1dcu);
r[14]=R32(r[0]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x75644u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[2]=R32(r[13]+0x138u);
r[3]=R32(r[13]+0x13cu);
r[1]=r[2]+0x10u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x138u,r[1]);
if(!Z){goto L_755d0;}
L_75664: r[14]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x13cu);
r[2]=r[14]+0x2000u;
r[0]=R32(r[2]+0xe38u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74958;}
r[14]=R32(r[13]+0x13cu);
r[0]=R32(r[2]+0xd94u);
r[12]=R32(r[2]+0xe34u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1d0u,r[0]);
if(!Z){r[3]=R32(r[13]+0x134u);}
r[1]=R32(r[0]);
r[9]=r[12]+0x4u;
if(!Z){W32(r[14],r[3]);}
W32(r[2]+0xe34u,r[9]);
W32(r[13]+0x100u,r[1]);
goto L_74958;
L_756ac: r[14]=R32(r[13]+0x140u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[14]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x140u);
r[12]=r[14]+0x2000u;
W32(r[13]+0x144u,r[3]);
r[1]=R32(r[12]+0xe30u);
r[0]=R32(r[12]+0xe34u);
W32(r[13]+0x14u,r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14cu,r[0]);
if(Z){goto L_7586c;}
r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x14cu);
r[12]=R32(r[13]+0x144u);
r[14]=r[2]-r[0];
r[1]=r[14]-0x4u;
r[14]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[3]=(r[1]>>2);
r[2]=r[3]&0x3u;
W32(r[13]+0x1e0u,r[9]);
W32(r[13]+0x40u,r[2]);
r[0]=R32(r[14]+0x28u);
r[1]=r[9];
r[14]=0x75718u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x14cu);
r[9]=r[3]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x148u,r[9]);
if(Z){goto L_7586c;}
r[1]=R32(r[13]+0x40u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_757d8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_757a4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7577c;}
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[14]+0x4u);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1e0u);
r[14]=0x75768u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[12]=R32(r[13]+0x148u);
r[2]=r[12]+0x4u;
W32(r[13]+0x148u,r[2]);
L_7577c: r[0]=R32(r[13]+0x148u);
r[1]=R32(r[13]+0x1e0u);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x75790u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[1]=R32(r[13]+0x148u);
r[3]=r[1]+0x4u;
W32(r[13]+0x148u,r[3]);
L_757a4: r[2]=R32(r[13]+0x148u);
r[1]=R32(r[13]+0x1e0u);
r[14]=R32(r[2]);
r[0]=R32(r[14]+0x28u);
r[14]=0x757b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[0]=R32(r[13]+0x148u);
r[12]=R32(r[13]+0x14cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x148u,r[9]);
if(Z){goto L_7586c;}
L_757d8: r[9]=R32(r[13]+0x148u);
r[1]=R32(r[13]+0x1e0u);
r[2]=R32(r[9]);
r[0]=R32(r[2]+0x28u);
r[14]=0x757ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[1]=R32(r[13]+0x148u);
r[2]=R32(r[13]+0x148u);
r[3]=R32(r[1]+0x4u);
r[14]=r[2]+0x4u;
W32(r[13]+0x3cu,r[14]);
r[1]=R32(r[13]+0x1e0u);
r[0]=R32(r[3]+0x28u);
r[14]=0x75814u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[12]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x1e0u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75830u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[0]=R32(r[13]+0x148u);
r[1]=R32(r[13]+0x1e0u);
r[3]=R32(r[0]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x7584cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[2]=R32(r[13]+0x148u);
r[14]=R32(r[13]+0x14cu);
r[1]=r[2]+0x10u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x148u,r[1]);
if(!Z){goto L_757d8;}
L_7586c: r[12]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x14cu);
r[2]=r[12]+0x2000u;
r[9]=R32(r[2]+0xe38u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_749b8;}
r[9]=R32(r[13]+0x14cu);
r[0]=R32(r[2]+0xd94u);
r[14]=R32(r[2]+0xe34u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1d0u,r[0]);
if(!Z){r[3]=R32(r[13]+0x144u);}
r[1]=R32(r[0]);
r[12]=r[14]+0x4u;
if(!Z){W32(r[9],r[3]);}
W32(r[2]+0xe34u,r[12]);
W32(r[13]+0x100u,r[1]);
goto L_749b8;
L_758b4: r[9]=R32(r[13]+0x150u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[9]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x150u);
r[14]=r[9]+0x2000u;
W32(r[13]+0x154u,r[3]);
r[1]=R32(r[14]+0xe30u);
r[0]=R32(r[14]+0xe34u);
W32(r[13]+0x18u,r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x15cu,r[0]);
if(Z){goto L_75a74;}
r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x15cu);
r[12]=R32(r[13]+0x154u);
r[3]=r[1]-r[0];
r[14]=r[3]-0x4u;
r[1]=R32(r[0]);
r[9]=R32(r[12]+0x28u);
r[2]=(r[14]>>2);
r[3]=r[2]&0x3u;
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x1e4u,r[9]);
W32(r[13]+0x48u,r[3]);
r[1]=r[9];
r[14]=0x75920u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[2]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x15cu);
r[9]=r[2]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x158u,r[9]);
if(Z){goto L_75a74;}
r[1]=R32(r[13]+0x48u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_759e0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_759ac;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75984;}
r[3]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1e4u);
r[14]=R32(r[3]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x75970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[12]=R32(r[13]+0x158u);
r[1]=r[12]+0x4u;
W32(r[13]+0x158u,r[1]);
L_75984: r[0]=R32(r[13]+0x158u);
r[1]=R32(r[13]+0x1e4u);
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x28u);
r[14]=0x75998u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[14]=R32(r[13]+0x158u);
r[2]=r[14]+0x4u;
W32(r[13]+0x158u,r[2]);
L_759ac: r[1]=R32(r[13]+0x158u);
r[3]=R32(r[1]);
r[1]=R32(r[13]+0x1e4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x759c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[0]=R32(r[13]+0x158u);
r[12]=R32(r[13]+0x15cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x158u,r[9]);
if(Z){goto L_75a74;}
L_759e0: r[12]=R32(r[13]+0x158u);
r[1]=R32(r[13]+0x1e4u);
r[2]=R32(r[12]);
r[0]=R32(r[2]+0x28u);
r[14]=0x759f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[2]=R32(r[13]+0x158u);
r[1]=R32(r[13]+0x158u);
r[14]=R32(r[2]+0x4u);
r[3]=r[1]+0x4u;
W32(r[13]+0x44u,r[3]);
r[1]=R32(r[13]+0x1e4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x75a1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[12]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x1e4u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x75a38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[0]=R32(r[13]+0x158u);
r[1]=R32(r[13]+0x1e4u);
r[14]=R32(r[0]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x75a54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[1]=R32(r[13]+0x158u);
r[3]=R32(r[13]+0x15cu);
r[2]=r[1]+0x10u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x158u,r[2]);
if(!Z){goto L_759e0;}
L_75a74: r[14]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x15cu);
r[2]=r[14]+0x2000u;
r[0]=R32(r[2]+0xe38u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_74a18;}
r[14]=R32(r[13]+0x15cu);
r[0]=R32(r[2]+0xe34u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
if(!Z){r[3]=R32(r[13]+0x154u);}
W32(r[2]+0xe34u,r[1]);
if(!Z){W32(r[14],r[3]);}
goto L_74a18;
L_75aac: r[0]=0x0u;
W8(r[2]+0x1u,r[0]);
r[9]=R32(r[13]+0x2b8u);
W8(r[9],r[12]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[2]+0x1u;
W32(r[13]+0x2b8u,r[12]);
goto L_73eac;
L_75acc: r[0]=0x0u;
W8(r[2]+0x1u,r[0]);
r[9]=R32(r[13]+0x2b8u);
W8(r[9],r[12]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[2]+0x1u;
W32(r[13]+0x2b8u,r[12]);
goto L_73e80;
L_75aec: r[0]=0x0u;
W8(r[2]+0x1u,r[0]);
r[9]=R32(r[13]+0x2b8u);
W8(r[9],r[12]);
r[2]=R32(r[13]+0x2b8u);
r[12]=r[2]+0x1u;
W32(r[13]+0x2b8u,r[12]);
goto L_73ec8;
L_75b0c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[12]=r[12]+0x1u;
r[1]=R32(r[3]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_73cf8;}
goto L_73df4;
L_75b24: r[3]=R32(r[14]-0x4u);
goto L_73df4;
}
void f_75b2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x208u);
W32(r[13]+0x204u,r[4]);
r[14]=0x75b3cu;h__Unwind_SjLj_Resume(c);return;
}
void f_75b3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_75b40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_75b4c;
L_75b4c: r[0]=r[0]+0x3300u;
W8(r[0]+0x30u,r[1]);
return;
}
void f_75b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x3300u;
W8(r[0]+0x30u,r[1]);
return;
}
void f_75b58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xf941cu;
r[2]=0xf753cu;
W32(r[0],r[9]);
r[12]=r[9]+0x4cu;
r[1]=r[9]+0x58u;
r[9]=0xf74fcu;
r[3]=R32(r[2]);
W32(r[0]+0x4u,r[12]);
r[12]=r[0]+0x2000u;
r[2]=R32(r[9]);
W32(r[12]+0xdfcu,r[1]);
r[14]=r[3]+0x8u;
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
W32(r[12]+0xe3cu,r[14]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x75ba8u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_75bbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xf941cu;
r[2]=0xf753cu;
r[4]=r[0];
W32(r[0],r[9]);
r[12]=r[9]+0x4cu;
r[1]=r[9]+0x58u;
r[9]=0xf74fcu;
r[3]=R32(r[2]);
W32(r[0]+0x4u,r[12]);
r[12]=r[0]+0x2000u;
r[2]=R32(r[9]);
W32(r[12]+0xdfcu,r[1]);
r[14]=r[3]+0x8u;
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
W32(r[12]+0xe3cu,r[14]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x75c10u;f_bca34(c);
r[0]=r[4];
r[14]=0x75c18u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_75c2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x75c44u;f_af220(c);
r[2]=r[4]+0x2000u;
r[12]=R32(r[2]+0xe00u);
r[1]=R32(r[2]+0xe04u);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[1]);
r[14]=R32(r[2]+0xe0cu);
r[9]=r[1]+r[14];
r[14]=R32(r[2]+0xe08u);
r[3]=r[9]+(r[9]>>31);
r[9]=r[12]+r[14];
r[1]=(uint32_t)((int32_t)r[3]>>1);
r[2]=r[9]+(r[9]>>31);
W32(r[13]+0x4u,r[1]);
r[3]=(uint32_t)((int32_t)r[2]>>1);
r[1]=r[13]+0x8u;
r[2]=r[13];
W32(r[13],r[3]);
r[3]=R32(r[4]+0x20u);
r[14]=0x75c90u;f_c885c(c);
r[0]=r[4]+0x2e00u;
r[14]=0x75c98u;f_9b224(c);
r[1]=r[5];
r[0]=r[4];
r[14]=0x75ca4u;f_71be8(c);
r[14]=0x75ca8u;f_af220(c);
r[14]=0x75cacu;f_c8844(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void o_75cb4(CPU*);
void g_75cb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[1];
r[5]=r[0];
r[14]=0x75cc8u;f_71c1c(c);
r[0]=r[5]+0x2000u;
{uint32_t t=r[4];r[2]=R32(t+0);r[9]=R32(t+4);}
r[3]=R32(r[0]+0xe08u);
r[12]=R32(r[0]+0xe0cu);
r[1]=r[3]+r[2];
r[3]=r[12]+r[9];
W32(r[0]+0xe08u,r[1]);
W32(r[0]+0xe0cu,r[3]);
r[1]=R32(r[0]+0xe00u);
r[3]=R32(r[0]+0xe04u);
r[12]=r[1]+r[2];
r[1]=r[3]+r[9];
W32(r[0]+0xe00u,r[12]);
W32(r[0]+0xe04u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_75cb4(CPU*c){o_75cb4(c);}
void f_75d04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[10]=r[0];
r[8]=r[10]+0x2000u;
r[14]=0x75d20u;f_71c68(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_75d40;}
goto L_75d64;
L_75d34: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75d64;}
L_75d40: r[5]=R32(r[4]+0x88u);
r[0]=0xefd50u;
r[1]=R32(r[5]+0x28u);
r[14]=0x75d50u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_75d34;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_75d68;}
L_75d64: r[5]=0x0u;
L_75d68: r[12]=r[5]+0x4u;
r[9]=r[10]+0x2e00u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[2]=R32(r[10]+0x10u);
r[3]=R32(r[8]+0xe08u);
r[9]=R32(r[10]+0x14u);
r[1]=R32(r[8]+0xe00u);
r[0]=r[3]+r[2];
r[3]=R32(r[8]+0xe0cu);
r[12]=R32(r[8]+0xe04u);
W32(r[8]+0xe08u,r[0]);
r[0]=r[3]+r[9];
W32(r[8]+0xe0cu,r[0]);
r[3]=r[1]+r[2];
r[0]=r[12]+r[9];
W32(r[8]+0xe14u,r[12]);
W32(r[8]+0xe10u,r[1]);
W32(r[8]+0xe00u,r[3]);
W32(r[8]+0xe04u,r[0]);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_75fc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[14]=0xf74fcu;
r[5]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x30u);
r[6]=0x0u;
r[10]=R32(r[14]);
r[0]=r[5]+0x24u;
W32(r[13],r[1]);
r[11]=r[10]+0x8u;
r[8]=r[10]+0x50u;
W32(r[5],r[11]);
W32(r[5]+0x4u,r[8]);
r[4]=~0x0u;
W32(r[13]+0x2cu,r[6]);
r[14]=0x75ff8u;f_bca34(c);
r[0]=R32(r[13]);
W32(r[13]+0x2cu,r[4]);
r[14]=0x76004u;h__Unwind_SjLj_Resume(c);return;
}
void f_76024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_76024;
L_75dd0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf674cu;
r[3]=0x75fc0u;
r[2]=R32(r[9]);
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0x75e18u;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[13]+0xcu);
r[1]=0x0u;
r[14]=0x75e2cu;f_71c90(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf94c8u;
r[9]=R32(r[13]+0x8u);
r[2]=r[1]+0x2000u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
r[12]=r[14]+0x48u;
W32(r[1],r[14]);
W32(r[1]+0x4u,r[12]);
W32(r[2]+0xe00u,r[0]);
W32(r[2]+0xe04u,r[0]);
W32(r[2]+0xe08u,r[0]);
W32(r[2]+0xe0cu,r[0]);
W32(r[2]+0xe10u,r[0]);
W32(r[2]+0xe14u,r[0]);
W32(r[2]+0xdfcu,r[9]);
r[0]=r[1]+0x24u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x2cu,r[3]);
r[1]=0xefd58u;
r[14]=0x75e80u;f_bd304(c);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0xcu);
r[14]=R32(r[1]+0xd94u);
W32(r[3]+0x78u,r[3]);
W32(r[13]+0x10u,r[14]);
r[12]=R32(r[14]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[12]);
if(!Z){goto L_75ec0;}
goto L_75ef4;
L_75ea8: r[3]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x10u);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[1]);
if(Z){goto L_75ef4;}
L_75ec0: r[0]=R32(r[13]+0x20u);
r[2]=R32(r[0]+0x88u);
r[0]=0xef1a4u;
W32(r[13]+0x14u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x75ed8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_75ea8;}
r[12]=R32(r[13]+0x20u);
r[9]=R32(r[12]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x14u);}
if(Z){goto L_75ef8;}
L_75ef4: r[2]=0x0u;
L_75ef8: r[12]=R32(r[13]+0xcu);
r[9]=r[12]+0x2000u;
r[0]=R32(r[9]+0xd94u);
W32(r[9]+0xd9cu,r[2]);
W32(r[13]+0x18u,r[0]);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[2]);
if(!Z){goto L_75f38;}
goto L_75f6c;
L_75f20: r[12]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x18u);
r[2]=R32(r[12]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[2]);
if(Z){goto L_75f6c;}
L_75f38: r[1]=R32(r[13]+0x24u);
r[0]=0xefd50u;
r[14]=R32(r[1]+0x88u);
W32(r[13]+0x1cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x75f50u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_75f20;}
r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x1cu);}
if(Z){goto L_75f70;}
L_75f6c: r[0]=0x0u;
L_75f70: r[9]=r[0]+0x4u;
r[14]=r[13]+0x5cu;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[2]=R32(r[13]+0xcu);
r[9]=r[2]+0x2000u;
r[12]=r[2]+0x2e00u;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=R32(r[9]+0xe00u);
r[3]=R32(r[9]+0xe04u);
W32(r[9]+0xe10u,r[0]);
r[0]=r[13]+0x28u;
W32(r[9]+0xe14u,r[3]);
r[14]=0x75facu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_76024: goto L_75dd0;
}
void f_76028(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xefd50u;
r[5]=r[3];
r[14]=0x7604cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_760c4;}
r[14]=0x76058u;f_9b214(c);
r[4]=r[4]+0x2000u;
r[1]=r[13]+0x4u;
r[2]=r[13];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[6]=R32(r[0]);
r[14]=0x76078u;
calli(c,R32(r[6]+0x24u));
r[9]=R32(r[4]+0xe10u);
r[1]=R32(r[13]+0x4u);
r[6]=R32(r[4]+0xdfcu);
r[2]=r[5]-r[9];
r[0]=(r[2]<<12);
r[14]=0x76090u;h___divsi3(c);
r[1]=R32(r[4]+0xe14u);
r[3]=R32(r[13]+0x20u);
r[8]=R32(r[6]);
r[5]=r[0];
r[0]=r[3]-r[1];
r[1]=R32(r[13]);
r[0]=(r[0]<<12);
r[14]=0x760b0u;h___divsi3(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[6];
r[14]=0x760c4u;
calli(c,R32(r[8]+0x0u));
L_760c4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_760d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
W32(r[13]+0x24u,r[3]);
r[4]=r[0];
r[0]=r[13]+0x24u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[10]=r[1];
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xefd50u;
r[14]=0x7610cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76180;}
r[14]=0x76118u;f_9b214(c);
r[4]=r[4]+0x2000u;
r[1]=r[13]+0x4u;
r[2]=r[13];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[6]=R32(r[0]);
r[14]=0x76138u;
calli(c,R32(r[6]+0x24u));
r[3]=R32(r[4]+0xe10u);
r[1]=R32(r[13]+0x4u);
r[6]=R32(r[4]+0xdfcu);
r[2]=r[5]-r[3];
r[0]=(r[2]<<12);
r[14]=0x76150u;h___divsi3(c);
r[1]=R32(r[4]+0xe14u);
r[8]=R32(r[6]);
r[5]=r[0];
r[0]=r[10]-r[1];
r[1]=R32(r[13]);
r[0]=(r[0]<<12);
r[14]=0x7616cu;h___divsi3(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[6];
r[14]=0x76180u;
calli(c,R32(r[8]+0x0u));
L_76180: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
r[13]=r[13]+0x4u;
return;
}
void f_76198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xf74fcu;
r[14]=0xf94c8u;
r[4]=r[0];
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x761d0u;f_bca34(c);
r[0]=r[4];
r[14]=0x761d8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_761e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xf74fcu;
r[14]=0xf94c8u;
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x76218u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_76224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x104072u;
r[3]=R16(r[1]);
W16(r[0],r[3]);
return;
}
void f_76238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x104072u;
r[2]=(uint32_t)(int16_t)R16(r[0]);
r[4]=r[0];
r[3]=(uint32_t)(int16_t)R16(r[5]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0x7625cu;f_9ae4c(c);
r[1]=(uint32_t)(int16_t)R16(r[4]);
r[9]=R32(r[0]);
r[14]=0x7626cu;
calli(c,R32(r[9]+0x40u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0x76278u;f_9ae4c(c);
r[1]=(uint32_t)(int16_t)R16(r[4]);
r[12]=R32(r[0]);
r[14]=0x76288u;
calli(c,R32(r[12]+0xcu));
r[5]=R16(r[5]);
W16(r[4],r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_76298(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]);
r[0]=0x104072u;
r[12]=0xefd78u;
r[9]=0xefd60u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(int16_t)R16(r[0]);
if(!Z){r[6]=r[12];}
if(Z){r[6]=r[9];}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_762e4;}
r[14]=0x762d4u;f_9ae4c(c);
r[1]=(uint32_t)(int16_t)R16(r[4]);
r[3]=R32(r[0]);
r[14]=0x762e4u;
calli(c,R32(r[3]+0xcu));
L_762e4: r[14]=0x762e8u;f_9ae4c(c);
r[1]=r[6];
{uint32_t t=r[5];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=R32(r[0]);
r[14]=0x762fcu;
calli(c,R32(r[9]+0x8u));
W16(r[4],r[0]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_76310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_76318;
L_76318: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xef6f8u;
r[8]=r[2];
r[14]=0x76338u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_763d4;}
r[0]=r[4]+0x2000u;
r[6]=R32(r[0]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76364;}
goto L_76388;
L_76358: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76388;}
L_76364: r[5]=R32(r[4]+0x88u);
r[0]=0xefd90u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76374u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76358;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7638c;}
L_76388: r[5]=0x0u;
L_7638c: r[0]=r[5];
r[4]=R32(r[5]+0x30u);
r[14]=0x76398u;f_b9584(c);
r[1]=R32(r[8]+0x38u);
r[2]=R32(r[8]+0x34u);
c->v.u[1]=r[1];
c->v.u[12]=r[2];
c->v.s[14]=(int32_t)c->v.u[1];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[0]=c->v.s[14]/c->v.s[0];
r[9]=r[4]-r[0];
r[0]=r[5];
c->v.u[2]=r[9];
c->v.s[13]=(int32_t)c->v.u[2];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[1]=c->v.u[15];
r[14]=0x763d4u;f_b9be8(c);
L_763d4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_76318(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xef6f8u;
r[8]=r[2];
r[14]=0x76338u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_763d4;}
r[0]=r[4]+0x2000u;
r[6]=R32(r[0]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76364;}
goto L_76388;
L_76358: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76388;}
L_76364: r[5]=R32(r[4]+0x88u);
r[0]=0xefd90u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76374u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76358;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7638c;}
L_76388: r[5]=0x0u;
L_7638c: r[0]=r[5];
r[4]=R32(r[5]+0x30u);
r[14]=0x76398u;f_b9584(c);
r[1]=R32(r[8]+0x38u);
r[2]=R32(r[8]+0x34u);
c->v.u[1]=r[1];
c->v.u[12]=r[2];
c->v.s[14]=(int32_t)c->v.u[1];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[0]=c->v.s[14]/c->v.s[0];
r[9]=r[4]-r[0];
r[0]=r[5];
c->v.u[2]=r[9];
c->v.s[13]=(int32_t)c->v.u[2];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[1]=c->v.u[15];
r[14]=0x763d4u;f_b9be8(c);
L_763d4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_763e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[2]=0xf6752u;
r[1]=0x766a8u;
W32(r[13],r[0]);
r[4]=R32(r[9]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x44u,r[4]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x76428u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[14]=0x76434u;f_d6f78(c);
r[3]=0x2u;
W32(r[13]+0x30u,r[3]);
r[2]=r[13]+0x67u;
r[1]=r[0];
r[0]=r[13]+0x60u;
r[14]=0x7644cu;h__ZNSsC1EPKcRKSaIcE(c);
r[12]=0x1u;
W32(r[13]+0x30u,r[12]);
r[0]=r[13]+0x60u;
r[1]=0xefd9cu;
r[2]=0xbu;
r[14]=0x76464u;h__ZNSs6appendEPKcm(c);
r[0]=R32(r[13]+0x60u);
r[1]=0xefda8u;
r[14]=0x76470u;h_fopen(c);
r[1]=0x0u;
r[2]=0x2u;
W32(r[13]+0x8u,r[0]);
r[14]=0x76480u;h_fseek(c);
r[0]=R32(r[13]+0x8u);
r[14]=0x76488u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0x7649cu;h_fseek(c);
r[0]=0xf7498u;
r[1]=0x1u;
r[2]=0x4u;
r[14]=R32(r[0]);
r[0]=R32(r[14]);
r[3]=R32(r[0]);
r[14]=0x764bcu;
calli(c,R32(r[3]+0x0u));
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x1cu,r[0]);
W8(r[0],r[1]);
r[2]=R32(r[13]+0xcu);
r[1]=0x1u;
r[3]=R32(r[13]+0x8u);
r[14]=0x764d8u;h_fread(c);
r[4]=R32(r[13]+0x1cu);
r[2]=0x0u;
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x20u,r[2]);
L_764ec: r[0]=R32(r[13]+0x10u);
r[1]=0x9u;
r[14]=0x764f8u;h_strchr(c);
r[2]=0x0u;
r[1]=0xdu;
{uint32_t ea=r[0];W8(ea,r[2]);r[0]=r[0]+0x1u;}
W32(r[13]+0x28u,r[0]);
r[14]=0x7650cu;h_strchr(c);
r[1]=0x0u;
r[14]=r[0];
{uint32_t ea=r[14];W8(ea,r[1]);r[14]=r[14]+0x1u;}
W8(r[0]+0x1u,r[1]);
r[3]=R32(r[13]+0x14u);
r[4]=R32(r[13]);
r[0]=r[14]+0x1u;
W32(r[13]+0x24u,r[0]);
r[12]=(r[3]<<6);
r[2]=r[12]+0x3000u;
r[9]=r[4]+r[2];
r[4]=R32(r[13]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x4u,r[9]);
r[0]=r[4]+r[2];
r[2]=0x10u;
r[14]=0x76550u;h_mbstowcs(c);
r[14]=R32(r[13]+0x14u);
r[2]=0x2ffcu;
r[0]=0x0u;
r[12]=r[14]+0x1u;
W32(r[13]+0x14u,r[12]);
r[1]=(r[12]<<6);
r[3]=r[4]+r[1];
r[9]=(r[12]<<2);
W32(r[3]+r[2],r[0]);
r[0]=R32(r[13]+0x20u);
r[3]=R32(r[13]);
r[14]=r[4]+r[9];
r[4]=R32(r[13]+0x4u);
r[12]=r[0]+r[3];
r[1]=r[2]+0x400u;
r[9]=r[12]+0x2dc0u;
W32(r[14]+r[1],r[4]);
r[0]=r[9]+0x3fu;
r[1]=R32(r[13]+0x28u);
r[2]=0x1fu;
r[14]=0x765a4u;h_strncpy(c);
r[4]=R32(r[13]+0x20u);
r[2]=R32(r[13]);
r[0]=0x2e1eu;
r[14]=0x0u;
r[1]=r[2]+r[4];
W8(r[1]+r[0],r[14]);
r[1]=R32(r[13]+0x24u);
r[3]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0xcu);
r[12]=r[1]-r[3];
r[4]=r[9]-r[12];
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[4]);
if((C&&!Z)){goto L_76630;}
L_765dc: r[1]=R32(r[13]);
r[14]=R32(r[13]+0x14u);
r[3]=0x1u;
r[0]=r[1]+0x3000u;
W32(r[0]+0x440u,r[14]);
W32(r[13]+0x30u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0x765fcu;h_fclose(c);
r[9]=0xf7540u;
r[3]=R32(r[13]+0x60u);
r[2]=R32(r[9]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7664c;}
L_76614: r[0]=r[13]+0x2cu;
r[14]=0x7661cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_76630: r[12]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[1]);
r[9]=r[12]+0x20u;
W32(r[13]+0x20u,r[9]);
if(!Z){goto L_764ec;}
goto L_765dc;
L_7664c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_76654: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_76664: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76690;}
L_76670: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_76654;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_76614;}
r[1]=r[13]+0x65u;
r[14]=0x7668cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_76614;
L_76690: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76664;}
r[14]=0x0u;
barrier();
goto L_76670;
}
void f_766a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x34u);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_766e4;}
r[10]=0xf7540u;
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x18u,r[0]);
r[8]=R32(r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_766f0;}
L_766d4: r[5]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x30u,r[5]);
r[14]=0x766e4u;h__Unwind_SjLj_Resume(c);return;
L_766e4: r[5]=~0x0u;
W32(r[13]+0x30u,r[5]);
r[14]=0x766f0u;h__Unwind_SjLj_Resume(c);return;
L_766f0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_766f8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_76708: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76734;}
L_76714: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_766f8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_766d4;}
r[1]=r[13]+0x66u;
r[14]=0x76730u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_766d4;
L_76734: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76708;}
r[14]=0x0u;
barrier();
goto L_76714;
}
void f_76770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_7677c;
L_7677c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[8]=r[2];
r[2]=r[0]+0x2000u;
r[10]=r[0];
r[6]=R32(r[2]+0xd8cu);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_767c0;}
goto L_767e8;
L_767b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_767e8;}
L_767c0: r[5]=R32(r[4]+0x88u);
r[0]=0xefdacu;
r[1]=R32(r[5]+0x28u);
r[14]=0x767d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_767b4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_767ec;}
L_767e8: r[0]=0x0u;
L_767ec: r[11]=r[10]+0x15000u;
r[2]=r[8];
r[1]=0x0u;
r[14]=0x767fcu;f_b9ba4(c);
r[2]=R32(r[11]+0xa44u);
r[1]=R32(r[13]+0x4u);
r[14]=(r[2]<<8);
r[12]=r[14]-(r[2]<<6);
r[9]=r[12]+0x3440u;
r[8]=r[9]+0x4u;
r[0]=r[10]+r[8];
r[2]=0x2fu;
r[14]=0x76820u;h_mbstowcs(c);
r[12]=R32(r[11]+0xa44u);
r[0]=0x0u;
r[5]=r[12]+0x1u;
r[9]=(r[12]<<8);
r[6]=(r[5]<<8);
r[8]=r[9]-(r[12]<<6);
r[1]=r[6]-(r[5]<<6);
r[4]=r[1]+r[10];
r[3]=r[4]+0x3000u;
r[6]=r[8]+0x3440u;
W32(r[3]+0x440u,r[0]);
r[0]=R32(r[13]);
r[5]=r[6]+0x4u;
r[2]=(r[12]<<2);
r[14]=r[2]+r[10];
r[6]=R32(r[0]+0xd8cu);
r[4]=r[14]+0x15000u;
r[1]=r[10]+r[5];
W32(r[4]+0x444u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76888;}
goto L_768ac;
L_7687c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_768ac;}
L_76888: r[5]=R32(r[4]+0x88u);
r[0]=0xefdbcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76898u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7687c;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_768b0;}
L_768ac: r[5]=0x0u;
L_768b0: r[4]=R32(r[11]+0xa44u);
r[0]=R32(r[13]);
r[9]=(r[4]<<2);
r[8]=r[9]+r[10];
r[6]=r[8]+0x15000u;
r[8]=r[4]+0x1u;
r[1]=R32(r[6]+0x444u);
r[6]=R32(r[0]+0xd8cu);
W32(r[11]+0xa44u,r[8]);
W32(r[5]+0x38u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_768f4;}
goto L_7691c;
L_768e8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7691c;}
L_768f4: r[5]=R32(r[4]+0x88u);
r[0]=0xefdccu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76904u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_768e8;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_76920;}
L_7691c: r[0]=0x0u;
L_76920: r[1]=r[8];
r[14]=0x76928u;f_b9924(c);
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_76950;}
goto L_76978;
L_76944: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76978;}
L_76950: r[5]=R32(r[4]+0x88u);
r[0]=0xef6f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76960u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76944;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x8u,r[5]);}
if(Z){goto L_76980;}
L_76978: r[2]=0x0u;
W32(r[13]+0x8u,r[2]);
L_76980: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_7699c;}
goto L_769c4;
L_76990: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_769c4;}
L_7699c: r[5]=R32(r[4]+0x88u);
r[0]=0xefd90u;
r[1]=R32(r[5]+0x28u);
r[14]=0x769acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76990;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_769c8;}
L_769c4: r[6]=0x0u;
L_769c8: r[2]=R32(r[11]+0xa44u);
r[0]=r[10]+0x15400u;
r[3]=r[0]+0x44u;
r[0]=r[6];
W32(r[6]+0x30u,r[2]);
W32(r[6]+0x48u,r[3]);
r[4]=R32(r[11]+0xa44u);
r[14]=0x769e8u;f_b9584(c);
r[12]=R32(r[13]+0x8u);
r[5]=R32(r[12]+0x38u);
r[9]=R32(r[12]+0x34u);
c->v.u[1]=r[5];
c->v.u[12]=r[9];
c->v.s[14]=(int32_t)c->v.u[1];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[0]=c->v.s[14]/c->v.s[0];
r[14]=r[4]-r[0];
r[0]=r[6];
c->v.u[2]=r[14];
r[6]=r[11]+0xa40u;
r[4]=r[6]+0x8u;
c->v.s[13]=(int32_t)c->v.u[2];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[1]=c->v.u[15];
r[14]=0x76a30u;f_b9be8(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[4],r[1]);
r[6]=R32(r[0]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76a5c;}
goto L_76a80;
L_76a50: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76a80;}
L_76a5c: r[5]=R32(r[4]+0x88u);
r[0]=0xefdd8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76a6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76a50;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76a84;}
L_76a80: r[5]=0x0u;
L_76a84: r[9]=0x0u;
W32(r[5]+0x30u,r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7677c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[8]=r[2];
r[2]=r[0]+0x2000u;
r[10]=r[0];
r[6]=R32(r[2]+0xd8cu);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_767c0;}
goto L_767e8;
L_767b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_767e8;}
L_767c0: r[5]=R32(r[4]+0x88u);
r[0]=0xefdacu;
r[1]=R32(r[5]+0x28u);
r[14]=0x767d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_767b4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_767ec;}
L_767e8: r[0]=0x0u;
L_767ec: r[11]=r[10]+0x15000u;
r[2]=r[8];
r[1]=0x0u;
r[14]=0x767fcu;f_b9ba4(c);
r[2]=R32(r[11]+0xa44u);
r[1]=R32(r[13]+0x4u);
r[14]=(r[2]<<8);
r[12]=r[14]-(r[2]<<6);
r[9]=r[12]+0x3440u;
r[8]=r[9]+0x4u;
r[0]=r[10]+r[8];
r[2]=0x2fu;
r[14]=0x76820u;h_mbstowcs(c);
r[12]=R32(r[11]+0xa44u);
r[0]=0x0u;
r[5]=r[12]+0x1u;
r[9]=(r[12]<<8);
r[6]=(r[5]<<8);
r[8]=r[9]-(r[12]<<6);
r[1]=r[6]-(r[5]<<6);
r[4]=r[1]+r[10];
r[3]=r[4]+0x3000u;
r[6]=r[8]+0x3440u;
W32(r[3]+0x440u,r[0]);
r[0]=R32(r[13]);
r[5]=r[6]+0x4u;
r[2]=(r[12]<<2);
r[14]=r[2]+r[10];
r[6]=R32(r[0]+0xd8cu);
r[4]=r[14]+0x15000u;
r[1]=r[10]+r[5];
W32(r[4]+0x444u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76888;}
goto L_768ac;
L_7687c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_768ac;}
L_76888: r[5]=R32(r[4]+0x88u);
r[0]=0xefdbcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76898u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7687c;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_768b0;}
L_768ac: r[5]=0x0u;
L_768b0: r[4]=R32(r[11]+0xa44u);
r[0]=R32(r[13]);
r[9]=(r[4]<<2);
r[8]=r[9]+r[10];
r[6]=r[8]+0x15000u;
r[8]=r[4]+0x1u;
r[1]=R32(r[6]+0x444u);
r[6]=R32(r[0]+0xd8cu);
W32(r[11]+0xa44u,r[8]);
W32(r[5]+0x38u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_768f4;}
goto L_7691c;
L_768e8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7691c;}
L_768f4: r[5]=R32(r[4]+0x88u);
r[0]=0xefdccu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76904u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_768e8;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_76920;}
L_7691c: r[0]=0x0u;
L_76920: r[1]=r[8];
r[14]=0x76928u;f_b9924(c);
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_76950;}
goto L_76978;
L_76944: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76978;}
L_76950: r[5]=R32(r[4]+0x88u);
r[0]=0xef6f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76960u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76944;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x8u,r[5]);}
if(Z){goto L_76980;}
L_76978: r[2]=0x0u;
W32(r[13]+0x8u,r[2]);
L_76980: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_7699c;}
goto L_769c4;
L_76990: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_769c4;}
L_7699c: r[5]=R32(r[4]+0x88u);
r[0]=0xefd90u;
r[1]=R32(r[5]+0x28u);
r[14]=0x769acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76990;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_769c8;}
L_769c4: r[6]=0x0u;
L_769c8: r[2]=R32(r[11]+0xa44u);
r[0]=r[10]+0x15400u;
r[3]=r[0]+0x44u;
r[0]=r[6];
W32(r[6]+0x30u,r[2]);
W32(r[6]+0x48u,r[3]);
r[4]=R32(r[11]+0xa44u);
r[14]=0x769e8u;f_b9584(c);
r[12]=R32(r[13]+0x8u);
r[5]=R32(r[12]+0x38u);
r[9]=R32(r[12]+0x34u);
c->v.u[1]=r[5];
c->v.u[12]=r[9];
c->v.s[14]=(int32_t)c->v.u[1];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[0]=c->v.s[14]/c->v.s[0];
r[14]=r[4]-r[0];
r[0]=r[6];
c->v.u[2]=r[14];
r[6]=r[11]+0xa40u;
r[4]=r[6]+0x8u;
c->v.s[13]=(int32_t)c->v.u[2];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[1]=c->v.u[15];
r[14]=0x76a30u;f_b9be8(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[4],r[1]);
r[6]=R32(r[0]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76a5c;}
goto L_76a80;
L_76a50: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76a80;}
L_76a5c: r[5]=R32(r[4]+0x88u);
r[0]=0xefdd8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76a6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76a50;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76a84;}
L_76a80: r[5]=0x0u;
L_76a84: r[9]=0x0u;
W32(r[5]+0x30u,r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_76ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_76ab8;
L_76ab8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xefde4u;
r[6]=r[2];
r[14]=0x76adcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76af0;}
L_76ae4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_76af0: r[11]=r[5]+0x2d00u;
r[8]=r[5]+0x1cu;
W8(r[11]+0xfcu,r[0]);
r[1]=0x1u;
r[0]=r[5]+0x1cu;
r[10]=r[5]+0x15000u;
r[14]=0x76b0cu;f_bc308(c);
r[0]=r[8];
r[1]=0x2u;
r[14]=0x76b18u;f_bc298(c);
r[8]=R32(r[10]+0xa4cu);
r[9]=R32(r[6]+0x3cu);
r[12]=R32(r[8]);
r[3]=(r[9]<<5);
r[1]=r[5]+r[3];
r[4]=r[1]+0x2dc0u;
r[10]=R32(r[12]+0x8u);
r[14]=0x76b38u;f_d6e9c(c);
r[4]=r[4]+0x3fu;
r[6]=r[0];
r[14]=0x76b44u;f_d6f78(c);
r[1]=r[4];
r[3]=r[0];
r[0]=r[5]+0x2dc0u;
r[2]=r[0]+0x38u;
W32(r[13],r[2]);
r[0]=r[8];
r[2]=r[6];
{uint32_t t=r[10];r[14]=0x76b64u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ae4;}
r[2]=r[5]+0x2000u;
r[6]=0x1u;
W8(r[11]+0xfdu,r[6]);
r[6]=R32(r[2]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76b98;}
goto L_76bc0;
L_76b8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76bc0;}
L_76b98: r[5]=R32(r[4]+0x88u);
r[0]=0xefdf4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76ba8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76b8c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_76bc4;}
L_76bc0: r[0]=0x0u;
L_76bc4: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x0u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_76ab8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xefde4u;
r[6]=r[2];
r[14]=0x76adcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76af0;}
L_76ae4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_76af0: r[11]=r[5]+0x2d00u;
r[8]=r[5]+0x1cu;
W8(r[11]+0xfcu,r[0]);
r[1]=0x1u;
r[0]=r[5]+0x1cu;
r[10]=r[5]+0x15000u;
r[14]=0x76b0cu;f_bc308(c);
r[0]=r[8];
r[1]=0x2u;
r[14]=0x76b18u;f_bc298(c);
r[8]=R32(r[10]+0xa4cu);
r[9]=R32(r[6]+0x3cu);
r[12]=R32(r[8]);
r[3]=(r[9]<<5);
r[1]=r[5]+r[3];
r[4]=r[1]+0x2dc0u;
r[10]=R32(r[12]+0x8u);
r[14]=0x76b38u;f_d6e9c(c);
r[4]=r[4]+0x3fu;
r[6]=r[0];
r[14]=0x76b44u;f_d6f78(c);
r[1]=r[4];
r[3]=r[0];
r[0]=r[5]+0x2dc0u;
r[2]=r[0]+0x38u;
W32(r[13],r[2]);
r[0]=r[8];
r[2]=r[6];
{uint32_t t=r[10];r[14]=0x76b64u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ae4;}
r[2]=r[5]+0x2000u;
r[6]=0x1u;
W8(r[11]+0xfdu,r[6]);
r[6]=R32(r[2]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76b98;}
goto L_76bc0;
L_76b8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76bc0;}
L_76b98: r[5]=R32(r[4]+0x88u);
r[0]=0xefdf4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76ba8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76b8c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_76bc4;}
L_76bc0: r[0]=0x0u;
L_76bc4: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x0u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_76be8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[8]=r[0];
r[10]=r[8]+0x2000u;
r[4]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x76c0cu;f_bc188(c);
r[0]=r[4];
r[1]=R32(r[10]+0xdf4u);
r[14]=0x76c18u;f_bd304(c);
r[2]=r[8]+0x2d00u;
r[0]=r[8]+0xcu;
r[3]=R8(r[2]+0xfcu);
W32(r[8]+0x70u,r[0]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76cd0;}
r[0]=r[4];
r[1]=0x4u;
r[14]=0x76c40u;f_bc308(c);
r[0]=r[4];
r[1]=0x2u;
r[14]=0x76c4cu;f_bc308(c);
r[0]=r[4];
r[1]=0x1u;
r[14]=0x76c58u;f_bc298(c);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ca4;}
L_76c68: r[2]=0x0u;
L_76c6c: r[14]=r[8]+0x3000u;
r[12]=r[8]+0x3400u;
r[9]=R32(r[14]+0x440u);
r[0]=r[2];
r[1]=0x0u;
W32(r[2]+0x48u,r[12]);
W32(r[2]+0x30u,r[9]);
r[14]=0x76c8cu;f_b95a0(c);
L_76c8c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_76c98: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76c68;}
L_76ca4: r[5]=R32(r[4]+0x88u);
r[0]=0xefde4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76cb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76c98;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(!Z){goto L_76c68;}
goto L_76c6c;
L_76cd0: r[0]=r[4];
r[1]=0x1u;
r[14]=0x76cdcu;f_bc308(c);
r[0]=r[4];
r[4]=r[8]+0x15000u;
r[1]=0x2u;
r[14]=0x76cecu;f_bc298(c);
r[11]=R32(r[4]+0xa44u);
W32(r[13],r[4]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76db8;}
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76d1c;}
goto L_76d40;
L_76d10: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76d40;}
L_76d1c: r[5]=R32(r[4]+0x88u);
r[0]=0xefdbcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76d2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76d10;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76d44;}
L_76d40: r[5]=0x0u;
L_76d44: r[6]=R32(r[10]+0xd8cu);
r[1]=(r[11]<<2);
r[0]=r[1]+r[8];
r[2]=r[0]+0x15000u;
r[4]=R32(r[6]);
r[3]=R32(r[2]+0x440u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x38u,r[3]);
if(!Z){goto L_76d78;}
goto L_76d9c;
L_76d6c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76d9c;}
L_76d78: r[5]=R32(r[4]+0x88u);
r[0]=0xefd90u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76d88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76d6c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76da0;}
L_76d9c: r[5]=0x0u;
L_76da0: r[4]=R32(r[13]);
r[14]=r[8]+0x15400u;
r[8]=r[14]+0x44u;
W32(r[5]+0x48u,r[8]);
r[12]=R32(r[4]+0xa44u);
W32(r[5]+0x30u,r[12]);
L_76db8: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ef0;}
L_76dc8: r[0]=0x0u;
L_76dcc: r[5]=R32(r[13]);
r[1]=R32(r[5]+0xa44u);
r[14]=0x76dd8u;f_b9924(c);
r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_76dfc;}
goto L_76e20;
L_76df0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76e20;}
L_76dfc: r[5]=R32(r[4]+0x88u);
r[0]=0xefdd8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76e0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76df0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76e24;}
L_76e20: r[5]=0x0u;
L_76e24: r[12]=R32(r[13]);
c->v.u[0]=R32(0x76e30u+292u+0);
r[2]=0x0u;
r[9]=r[12]+0xa40u;
r[1]=r[9]+0x8u;
c->v.u[14]=R32(r[1]+0u+0);
W32(r[13]+8u+0,c->v.u[0]);
W32(r[13]+0xcu,r[2]);
r[2]=R32(r[13]+0x4u);
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+16u+0,c->v.u[14]);
r[0]=R8(r[2]+0xfdu);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x8u;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+12u+0);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+48u+0,c->v.u[15]);
if(Z){goto L_76c8c;}
r[14]=R8(r[2]+0xfeu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76f1c;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_76ea4;}
goto L_76ecc;
L_76e98: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76ecc;}
L_76ea4: r[5]=R32(r[4]+0x88u);
r[0]=0xefdf4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76eb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76e98;}
L_76ebc: r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_76ed0;}
L_76ecc: r[0]=0x0u;
L_76ed0: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x76ee0u;
calli(c,R32(r[2]+0x14u));
goto L_76c8c;
L_76ee4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76dc8;}
L_76ef0: r[5]=R32(r[4]+0x88u);
r[0]=0xefdccu;
r[1]=R32(r[5]+0x28u);
r[14]=0x76f00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ee4;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_76dc8;}
goto L_76dcc;
L_76f1c: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_76f38;}
goto L_76ecc;
L_76f2c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_76ecc;}
L_76f38: r[5]=R32(r[4]+0x88u);
r[0]=0xefe00u;
r[1]=R32(r[5]+0x28u);
r[14]=0x76f48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76f2c;}
goto L_76ebc;
}
void f_76f74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0]+0x2d00u;
r[5]=r[0];
r[3]=R8(r[4]+0xfcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R8(r[4]+0xfdu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=r[5]+0x15000u;
r[0]=R32(r[2]+0xa4cu);
r[1]=R32(r[0]);
r[14]=0x76fb0u;
calli(c,R32(r[1]+0x10u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77030;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=r[5]+0x2000u;
r[6]=0x1u;
W8(r[4]+0xfdu,r[6]);
W8(r[4]+0xfeu,r[6]);
r[6]=R32(r[9]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76ff0;}
goto L_77018;
L_76fe4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77018;}
L_76ff0: r[5]=R32(r[4]+0x88u);
r[0]=0xefdf4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77000u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_76fe4;}
L_77008: r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7701c;}
L_77018: r[0]=0x0u;
L_7701c: r[3]=R32(r[0]);
r[1]=0x0u;
r[3]=R32(r[3]+0x14u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_77030: W8(r[4]+0xfdu,r[0]);
r[4]=r[5]+0x2000u;
r[6]=R32(r[4]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77058;}
goto L_77018;
L_7704c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77018;}
L_77058: r[5]=R32(r[4]+0x88u);
r[0]=0xefe00u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77068u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7704c;}
goto L_77008;
}
void f_7707c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_77088;
L_77088: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x1cu;
W32(r[13]+0x8u,r[2]);
W32(r[13],r[0]);
r[2]=0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[13]);
W32(r[13]+0x18u,r[2]);
if((C&&!Z)){r[2]=r[13]+0x4u;}
r[11]=r[3]+0x2000u;
if((!C||Z)){r[2]=r[13]+0x18u;}
r[6]=R32(r[11]+0xd8cu);
r[8]=R32(r[2]);
r[10]=R32(r[13]+0x8u);
r[4]=R32(r[6]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[8]=r[10];}
W32(r[13]+0x4u,r[8]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_770f8;}
goto L_77120;
L_770ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77120;}
L_770f8: r[5]=R32(r[4]+0x88u);
r[0]=0xefdacu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77108u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_770ec;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77124;}
L_77120: r[0]=0x0u;
L_77124: r[1]=r[10];
r[2]=r[8];
r[14]=0x77130u;f_b9ba4(c);
{uint32_t t=r[13];r[5]=R32(t+0);r[6]=R32(t+4);r[9]=R32(t+8);}
c->v.u[13]=r[6];
c->v.u[0]=r[9];
r[6]=R32(r[11]+0xd8cu);
r[4]=r[5]+0x15800u;
c->v.s[15]=c->v.u[13];
c->v.s[14]=c->v.u[0];
r[1]=r[4]+0x248u;
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.s[16]=c->v.s[14]/c->v.s[15];
W32(r[1]+0u+0,c->v.u[16]);
if(!Z){goto L_77174;}
goto L_77198;
L_77168: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77198;}
L_77174: r[5]=R32(r[4]+0x88u);
r[0]=0xefdd8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77184u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77168;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7719c;}
L_77198: r[5]=0x0u;
L_7719c: c->v.u[2]=R32(0x771a4u+72u+0);
W32(r[13]+20u+0,c->v.u[16]);
r[0]=0x0u;
vcmp(c,c->v.s[16],c->v.s[2]);
W32(r[13]+12u+0,c->v.u[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13]+0xcu;}
if((Z||N!=V)){r[2]=r[13]+0x14u;}
c->v.u[1]=R32(r[2]+0u+0);
W32(r[13]+0x10u,r[0]);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x10u;}
r[3]=R32(r[2]);
W32(r[5]+0x30u,r[3]);
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x1cu;
W32(r[13]+0x8u,r[2]);
W32(r[13],r[0]);
r[2]=0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[13]);
W32(r[13]+0x18u,r[2]);
if((C&&!Z)){r[2]=r[13]+0x4u;}
r[11]=r[3]+0x2000u;
if((!C||Z)){r[2]=r[13]+0x18u;}
r[6]=R32(r[11]+0xd8cu);
r[8]=R32(r[2]);
r[10]=R32(r[13]+0x8u);
r[4]=R32(r[6]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[8]=r[10];}
W32(r[13]+0x4u,r[8]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_770f8;}
goto L_77120;
L_770ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77120;}
L_770f8: r[5]=R32(r[4]+0x88u);
r[0]=0xefdacu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77108u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_770ec;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77124;}
L_77120: r[0]=0x0u;
L_77124: r[1]=r[10];
r[2]=r[8];
r[14]=0x77130u;f_b9ba4(c);
{uint32_t t=r[13];r[5]=R32(t+0);r[6]=R32(t+4);r[9]=R32(t+8);}
c->v.u[13]=r[6];
c->v.u[0]=r[9];
r[6]=R32(r[11]+0xd8cu);
r[4]=r[5]+0x15800u;
c->v.s[15]=c->v.u[13];
c->v.s[14]=c->v.u[0];
r[1]=r[4]+0x248u;
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.s[16]=c->v.s[14]/c->v.s[15];
W32(r[1]+0u+0,c->v.u[16]);
if(!Z){goto L_77174;}
goto L_77198;
L_77168: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77198;}
L_77174: r[5]=R32(r[4]+0x88u);
r[0]=0xefdd8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77184u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77168;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7719c;}
L_77198: r[5]=0x0u;
L_7719c: c->v.u[2]=R32(0x771a4u+72u+0);
W32(r[13]+20u+0,c->v.u[16]);
r[0]=0x0u;
vcmp(c,c->v.s[16],c->v.s[2]);
W32(r[13]+12u+0,c->v.u[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13]+0xcu;}
if((Z||N!=V)){r[2]=r[13]+0x14u;}
c->v.u[1]=R32(r[2]+0u+0);
W32(r[13]+0x10u,r[0]);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x10u;}
r[3]=R32(r[2]);
W32(r[5]+0x30u,r[3]);
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_773a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_773e4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77408;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77428;}
r[2]=R32(r[13]+0x18u);
r[5]=0xf8f38u;
r[3]=0xf8f64u;
r[14]=~0x0u;
W32(r[2]+0xcu,r[5]);
W32(r[2],r[3]);
W32(r[13]+0x20u,r[14]);
r[14]=0x773e4u;h__Unwind_SjLj_Resume(c);return;
L_773e4: r[5]=R32(r[13]+0x14u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
r[0]=R32(r[13]);
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x20u,r[4]);
r[14]=0x77408u;h__Unwind_SjLj_Resume(c);return;
L_77408: r[0]=R32(r[13]+0x58u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77428;}
r[4]=R32(r[0]);
r[11]=0x0u;
r[10]=R32(r[4]);
W32(r[13]+0x20u,r[11]);
{uint32_t t=r[10];r[14]=0x77428u;calli(c,t);}
L_77428: r[12]=R32(r[13]+0x8u);
r[11]=0xf95acu;
r[8]=0x1u;
r[4]=r[12]+0x15000u;
r[0]=R32(r[4]+0xa4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x20u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x77454u;calli(c,t);}}
r[6]=R32(r[13]+0x8u);
r[0]=0xf8e94u;
r[9]=R32(r[13]);
r[10]=r[6]+0x2000u;
r[1]=r[0]+0x3cu;
W32(r[10]+0xdf8u,r[11]);
W32(r[13]+0xcu,r[9]);
W32(r[6],r[0]);
W32(r[6]+0xcu,r[1]);
W32(r[13]+0x18u,r[6]);
W32(r[13]+0x20u,r[8]);
r[0]=r[6]+0x1cu;
r[14]=0x77488u;f_bca34(c);
r[8]=R32(r[13]+0x18u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
r[6]=~0x0u;
W32(r[8]+0xcu,r[0]);
r[0]=R32(r[13]+0xcu);
W32(r[8],r[1]);
W32(r[13]+0x20u,r[6]);
r[14]=0x774acu;h__Unwind_SjLj_Resume(c);return;
}
void f_774d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_774d4;
L_771f8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[1]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6764u;
r[2]=0x773a0u;
r[3]=R32(r[1]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[13]);
r[14]=0x7723cu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x8u);
r[9]=0xf8e94u;
r[14]=0x0u;
r[3]=0x2u;
r[1]=r[9]+0x3cu;
W32(r[0]+0x10u,r[14]);
W8(r[0]+0x14u,r[14]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x20u,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x77270u;f_bc8ac(c);
r[2]=R32(r[13]+0x8u);
r[0]=0xefe0cu;
r[14]=0xf951cu;
r[9]=r[2]+0x2000u;
r[2]=0x0u;
W32(r[9]+0xdf4u,r[0]);
r[0]=R32(r[13]+0x8u);
r[3]=r[14]+0x4cu;
r[12]=r[14]+0x78u;
W32(r[9]+0xdf8u,r[12]);
W32(r[0],r[14]);
r[14]=r[0]+0x3000u;
W32(r[0]+0xcu,r[3]);
r[3]=r[0]+0x2d00u;
r[0]=0x0u;
W32(r[14]+0x440u,r[0]);
r[14]=0xf7498u;
r[12]=R32(r[13]+0x8u);
W8(r[3]+0xfdu,r[2]);
W8(r[3]+0xfeu,r[2]);
r[2]=r[12]+0x15000u;
r[12]=R32(r[14]);
r[1]=0x1u;
r[9]=r[2]+0xa40u;
W8(r[3]+0xfcu,r[1]);
r[3]=r[9]+0x8u;
r[1]=0x0u;
r[9]=0x4u;
W32(r[2]+0xa44u,r[0]);
W32(r[3],r[1]);
W32(r[2]+0xa4cu,r[0]);
r[1]=R32(r[12]);
r[0]=r[13]+0x58u;
W32(r[13]+0x20u,r[9]);
r[14]=0x772fcu;f_df864(c);
r[12]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x58u);
r[14]=0x0u;
r[9]=r[12]+0x15000u;
W32(r[13]+0x58u,r[14]);
W32(r[13]+0x54u,r[1]);
W32(r[13]+0x50u,r[1]);
r[0]=R32(r[9]+0xa4cu);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x4u,r[9]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77354;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77348;}
r[1]=R32(r[0]);
r[3]=0x3u;
r[2]=R32(r[1]);
W32(r[13]+0x20u,r[3]);
{uint32_t t=r[2];r[14]=0x77348u;calli(c,t);}
L_77348: r[0]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x10u);
W32(r[0]+0xa4cu,r[9]);
L_77354: r[0]=R32(r[13]+0x58u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77374;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x20u,r[14]);
{uint32_t t=r[12];r[14]=0x77374u;calli(c,t);}
L_77374: r[3]=0x4u;
W32(r[13]+0x20u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0x77384u;f_763e4(c);
r[0]=r[13]+0x1cu;
r[14]=0x7738cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_774d4: goto L_771f8;
}
void f_774d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_774dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_774e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf95acu;
W32(r[0],r[3]);
r[14]=0x774f4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_774fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf95acu;
W32(r[0],r[3]);
return;
}
void f_7750c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_77520;
L_77520: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf675au;
r[14]=0x77600u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x77564u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_775a8;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x775a8u;calli(c,t);}
L_775a8: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x775d0u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=r[13]+0x10u;
r[14]=0x775ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_77520;
L_77520: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf675au;
r[14]=0x77600u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x77564u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_775a8;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x775a8u;calli(c,t);}
L_775a8: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x775d0u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=r[13]+0x10u;
r[14]=0x775ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf675au;
r[14]=0x77600u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x77564u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_775a8;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x775a8u;calli(c,t);}
L_775a8: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x775d0u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=r[13]+0x10u;
r[14]=0x775ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77600(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77638;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77644;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_77620: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x77638u;h__Unwind_SjLj_Resume(c);return;
L_77638: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_77620;
L_77644: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x77670u;f_bca34(c);
r[14]=R32(r[13]+0x8u);
r[0]=0xf8f64u;
r[1]=0xf8f38u;
r[11]=~0x0u;
W32(r[14],r[0]);
r[0]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x77694u;h__Unwind_SjLj_Resume(c);return;
}
void f_776b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_776c8;
L_776c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6770u;
r[14]=0x777b0u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7770cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_77750;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x77750u;calli(c,t);}
L_77750: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x77778u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=R32(r[13]);
r[14]=0x77794u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x7779cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_776c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_776c8;
L_776c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6770u;
r[14]=0x777b0u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7770cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_77750;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x77750u;calli(c,t);}
L_77750: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x77778u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=R32(r[13]);
r[14]=0x77794u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x7779cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_776c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6770u;
r[14]=0x777b0u;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7770cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf951cu;
r[0]=r[1]+0x15000u;
r[2]=r[1]+0x2000u;
r[0]=R32(r[0]+0xa4cu);
r[12]=r[9]+0x4cu;
r[3]=r[9]+0x78u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_77750;}
r[12]=R32(r[0]);
r[3]=0x3u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[3]);
{uint32_t t=r[9];r[14]=0x77750u;calli(c,t);}
L_77750: r[12]=R32(r[13]);
r[14]=0xf8e94u;
r[2]=0x1u;
W32(r[13]+0xcu,r[12]);
r[3]=r[14]+0x3cu;
W32(r[12],r[14]);
W32(r[12]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x14u,r[2]);
r[14]=0x77778u;f_bca34(c);
r[0]=R32(r[13]+0xcu);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[0]+0xcu,r[9]);
W32(r[0],r[1]);
r[0]=R32(r[13]);
r[14]=0x77794u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x7779cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_777b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_777e8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_777f4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_777d0: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x777e8u;h__Unwind_SjLj_Resume(c);return;
L_777e8: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_777d0;
L_777f4: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x77820u;f_bca34(c);
r[14]=R32(r[13]+0x8u);
r[0]=0xf8f64u;
r[1]=0xf8f38u;
r[11]=~0x0u;
W32(r[14],r[0]);
r[0]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x77844u;h__Unwind_SjLj_Resume(c);return;
}
void f_77864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7786c;
L_7786c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xefe20u;
r[1]=r[4];
r[14]=0x77888u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77898;}
r[14]=0x77894u;f_637b4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_77898: r[0]=0xefe2cu;
r[1]=r[4];
r[14]=0x778a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_778b4;}
r[14]=0x778b0u;f_636e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778b4: r[0]=0xefadcu;
r[1]=r[4];
r[14]=0x778c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_778e4;}
r[0]=0xefe3cu;
r[1]=r[4];
r[14]=0x778d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_778ec;}
r[14]=0x778e0u;f_655e8(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778e4: r[14]=0x778e8u;f_654ac(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778ec: r[0]=0xef718u;
r[1]=r[4];
r[14]=0x778f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xefad0u;
r[1]=r[4];
r[14]=0x77918u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0x77924u;f_65854(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_7786c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xefe20u;
r[1]=r[4];
r[14]=0x77888u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77898;}
r[14]=0x77894u;f_637b4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_77898: r[0]=0xefe2cu;
r[1]=r[4];
r[14]=0x778a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_778b4;}
r[14]=0x778b0u;f_636e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778b4: r[0]=0xefadcu;
r[1]=r[4];
r[14]=0x778c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_778e4;}
r[0]=0xefe3cu;
r[1]=r[4];
r[14]=0x778d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_778ec;}
r[14]=0x778e0u;f_655e8(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778e4: r[14]=0x778e8u;f_654ac(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_778ec: r[0]=0xef718u;
r[1]=r[4];
r[14]=0x778f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xefad0u;
r[1]=r[4];
r[14]=0x77918u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0x77924u;f_65854(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_77940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[4]+0x2000u;
r[6]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x7795cu;f_bc188(c);
r[0]=r[6];
r[1]=R32(r[5]+0xdf4u);
r[14]=0x77968u;f_bd304(c);
r[6]=R32(r[5]+0xd8cu);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[5]=R32(r[6]);
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[5];
if(!Z){goto L_77994;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_77988: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_77994: r[2]=R32(r[4]+0x88u);
r[0]=0xefad0u;
r[1]=R32(r[2]+0x28u);
r[14]=0x779a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77988;}
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[5];
if(!Z){goto L_779c8;}
goto L_779f8;
L_779bc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_779f8;}
L_779c8: r[5]=R32(r[4]+0x88u);
r[0]=0xefad0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x779d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_779bc;}
r[0]=r[5];
L_779e4: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_779f8: r[0]=0x0u;
goto L_779e4;
}
void f_77a04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_77a0c;
L_77a0c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf677au;
r[9]=0x77aa8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x77a50u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x77a78u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x77a94u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77a0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf677au;
r[9]=0x77aa8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x77a50u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x77a78u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x77a94u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77aa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x77accu;h__Unwind_SjLj_Resume(c);return;
}
void f_77ae8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_77af0;
L_77af0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6780u;
r[9]=0x77b94u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x77b34u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x77b5cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x77b78u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x77b80u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77af0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6780u;
r[9]=0x77b94u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x77b34u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x77b5cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x77b78u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x77b80u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_77b94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x77bb8u;h__Unwind_SjLj_Resume(c);return;
}
void f_77bd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=r[0]+0x2000u;
r[0]=R32(r[10]+0xefcu);
r[14]=0x77bf0u;f_7b098(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_77f74;}
r[0]=0x5u;
r[14]=0x77c00u;f_7b060(c);
r[1]=0x5u;
W32(r[13],r[0]);
r[0]=r[11];
r[14]=0x77c10u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77f80;}
L_77c18: r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
L_77c20: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77c3c;}
goto L_77c64;
L_77c30: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77c64;}
L_77c3c: r[5]=R32(r[4]+0x88u);
r[0]=0xefe58u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77c4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77c30;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77c68;}
L_77c64: r[0]=0x0u;
L_77c68: r[4]=R32(r[13]);
r[1]=r[4]&~(uint32_t)((int32_t)r[4]>>31);
r[14]=0x77c74u;f_b9924(c);
r[0]=0x4u;
r[14]=0x77c7cu;f_7b060(c);
r[1]=0x4u;
W32(r[13]+0x4u,r[0]);
r[0]=r[11];
r[14]=0x77c8cu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78010;}
r[6]=R32(r[13]+0x4u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_78010;}
r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77cc4;}
goto L_78074;
L_77cb8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78074;}
L_77cc4: r[5]=R32(r[4]+0x88u);
r[0]=0xefe6cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77cd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77cb8;}
L_77cdc: r[9]=0x0u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[9]);
r[4]=r[8];
if(!Z){goto L_77d00;}
goto L_7806c;
L_77cf4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7806c;}
L_77d00: r[5]=R32(r[4]+0x88u);
r[0]=0xefe78u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77d10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77cf4;}
L_77d18: r[12]=0x0u;
W8(r[5]+0x34u,r[12]);
L_77d20: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77d3c;}
goto L_77d64;
L_77d30: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77d64;}
L_77d3c: r[5]=R32(r[4]+0x88u);
r[0]=0xefe78u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77d4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77d30;}
r[8]=R32(r[4]+0x8cu);
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77d68;}
L_77d64: r[0]=0x0u;
L_77d68: r[14]=R32(r[13]+0x4u);
r[1]=r[14]&~(uint32_t)((int32_t)r[14]>>31);
r[14]=0x77d74u;f_b9924(c);
r[0]=0x6u;
r[14]=0x77d7cu;f_7b060(c);
r[1]=0x6u;
W32(r[13]+0x8u,r[0]);
r[0]=r[11];
r[14]=0x77d8cu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78028;}
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_78028;}
r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77dc4;}
goto L_78064;
L_77db8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78064;}
L_77dc4: r[5]=R32(r[4]+0x88u);
r[0]=0xefe8cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77dd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77db8;}
L_77ddc: r[0]=0x0u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[0]);
r[4]=r[8];
if(!Z){goto L_77e00;}
goto L_7805c;
L_77df4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7805c;}
L_77e00: r[5]=R32(r[4]+0x88u);
r[0]=0xefe9cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77e10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77df4;}
L_77e18: r[1]=0x0u;
W8(r[5]+0x34u,r[1]);
L_77e20: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77e3c;}
goto L_77e64;
L_77e30: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77e64;}
L_77e3c: r[5]=R32(r[4]+0x88u);
r[0]=0xefe9cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77e4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77e30;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77e68;}
L_77e64: r[0]=0x0u;
L_77e68: r[4]=R32(r[13]+0x8u);
r[1]=r[4]&~(uint32_t)((int32_t)r[4]>>31);
r[14]=0x77e74u;f_b9924(c);
r[0]=0x3u;
r[14]=0x77e7cu;f_7b060(c);
r[1]=0x3u;
W32(r[13]+0xcu,r[0]);
r[0]=r[11];
r[14]=0x77e8cu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7801c;}
r[6]=R32(r[13]+0xcu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7801c;}
r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77ec4;}
goto L_78054;
L_77eb8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78054;}
L_77ec4: r[5]=R32(r[4]+0x88u);
r[0]=0xefeb0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77ed4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77eb8;}
L_77edc: r[9]=0x0u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[9]);
r[4]=r[8];
if(!Z){goto L_77f00;}
goto L_7804c;
L_77ef4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7804c;}
L_77f00: r[5]=R32(r[4]+0x88u);
r[0]=0xefec0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77f10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77ef4;}
L_77f18: r[12]=0x0u;
W8(r[5]+0x34u,r[12]);
L_77f20: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77f3c;}
goto L_77f64;
L_77f30: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_77f64;}
L_77f3c: r[5]=R32(r[4]+0x88u);
r[0]=0xefec0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77f4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77f30;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_77f68;}
L_77f64: r[0]=0x0u;
L_77f68: r[3]=R32(r[13]+0xcu);
r[1]=r[3]&~(uint32_t)((int32_t)r[3]>>31);
r[14]=0x77f74u;f_b9924(c);
L_77f74: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_77f80: r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_77c18;}
r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_77fb0;}
goto L_78034;
L_77fa4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78034;}
L_77fb0: r[5]=R32(r[4]+0x88u);
r[0]=0xefe4cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x77fc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77fa4;}
L_77fc8: r[0]=0x0u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[0]);
r[4]=r[8];
if(!Z){goto L_77fec;}
goto L_7803c;
L_77fe0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7803c;}
L_77fec: r[5]=R32(r[4]+0x88u);
r[0]=0xefe58u;
r[1]=R32(r[5]+0x28u);
r[14]=0x77ffcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_77fe0;}
r[1]=0x0u;
W8(r[5]+0x34u,r[1]);
goto L_77c20;
L_78010: r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
goto L_77d20;
L_7801c: r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
goto L_77f20;
L_78028: r[6]=R32(r[10]+0xd8cu);
r[8]=R32(r[6]);
goto L_77e20;
L_78034: r[5]=0x0u;
goto L_77fc8;
L_7803c: r[5]=0x0u;
r[1]=0x0u;
W8(r[5]+0x34u,r[1]);
goto L_77c20;
L_7804c: r[5]=0x0u;
goto L_77f18;
L_78054: r[5]=0x0u;
goto L_77edc;
L_7805c: r[5]=0x0u;
goto L_77e18;
L_78064: r[5]=0x0u;
goto L_77ddc;
L_7806c: r[5]=0x0u;
goto L_77d18;
L_78074: r[5]=0x0u;
goto L_77cdc;
}
void f_7809c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[10]=(uint32_t)(uint8_t)r[2];
r[11]=r[0];
if(Z){goto L_78438;}
r[8]=r[1]+0x2000u;
r[6]=R32(r[8]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_780e0;}
goto L_78108;
L_780d4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78108;}
L_780e0: r[5]=R32(r[4]+0x88u);
r[0]=0xefed8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x780f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_780d4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7810c;}
L_78108: r[0]=0x0u;
L_7810c: r[2]=R32(r[0]);
r[1]=r[10];
r[14]=0x7811cu;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7813c;}
goto L_78164;
L_78130: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78164;}
L_7813c: r[5]=R32(r[4]+0x88u);
r[0]=0xefee4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7814cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78130;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_78168;}
L_78164: r[0]=0x0u;
L_78168: r[4]=R32(r[0]);
r[1]=r[10];
r[14]=0x78178u;
calli(c,R32(r[4]+0x14u));
r[5]=R32(r[8]+0xd70u);
r[6]=R32(r[5]);
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_7819c;}
goto L_78264;
L_78190: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78264;}
L_7819c: r[9]=R32(r[4]+0x88u);
r[0]=0xefef0u;
r[1]=R32(r[9]+0x28u);
r[14]=0x781acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78190;}
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_781d0;}
goto L_781f8;
L_781c4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_781f8;}
L_781d0: r[6]=R32(r[4]+0x88u);
r[0]=0xefef0u;
r[1]=R32(r[6]+0x28u);
r[14]=0x781e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_781c4;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(Z){goto L_781fc;}
L_781f8: r[0]=0x0u;
L_781fc: r[5]=R32(r[0]);
r[1]=r[10]^0x1u;
r[14]=0x7820cu;
calli(c,R32(r[5]+0x14u));
r[6]=R32(r[8]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7822c;}
goto L_78250;
L_78220: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78250;}
L_7822c: r[5]=R32(r[4]+0x88u);
r[0]=0xefef0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7823cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78220;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78254;}
L_78250: r[5]=0x0u;
L_78254: r[12]=R32(r[11]+0x50u);
W32(r[5]+0x38u,r[12]);
r[5]=R32(r[8]+0xd70u);
r[6]=R32(r[5]);
L_78264: {uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_78280;}
goto L_78348;
L_78274: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78348;}
L_78280: r[14]=R32(r[4]+0x88u);
r[0]=0xeff08u;
r[1]=R32(r[14]+0x28u);
r[14]=0x78290u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78274;}
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_782b4;}
goto L_782dc;
L_782a8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_782dc;}
L_782b4: r[6]=R32(r[4]+0x88u);
r[0]=0xeff08u;
r[1]=R32(r[6]+0x28u);
r[14]=0x782c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_782a8;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(Z){goto L_782e0;}
L_782dc: r[0]=0x0u;
L_782e0: r[2]=R32(r[0]);
r[1]=r[10]^0x1u;
r[14]=0x782f0u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78310;}
goto L_78334;
L_78304: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78334;}
L_78310: r[5]=R32(r[4]+0x88u);
r[0]=0xeff08u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78320u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78304;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78338;}
L_78334: r[5]=0x0u;
L_78338: r[4]=R32(r[11]+0x58u);
W32(r[5]+0x38u,r[4]);
r[5]=R32(r[8]+0xd70u);
r[6]=R32(r[5]);
L_78348: {uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6];
if(!Z){goto L_78364;}
goto L_78388;
L_78358: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78388;}
L_78364: r[6]=R32(r[4]+0x88u);
r[0]=0xefed8u;
r[1]=R32(r[6]+0x28u);
r[14]=0x78374u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78358;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7838c;}
L_78388: r[6]=0x0u;
L_7838c: r[1]=R32(r[11]+0x50u);
W32(r[6]+0x38u,r[1]);
r[6]=R32(r[8]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_783b4;}
goto L_783d8;
L_783a8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_783d8;}
L_783b4: r[5]=R32(r[4]+0x88u);
r[0]=0xefee4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x783c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_783a8;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_783dc;}
L_783d8: r[5]=0x0u;
L_783dc: r[6]=R32(r[8]+0xd70u);
r[12]=R32(r[11]+0x58u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[12]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78404;}
goto L_78428;
L_783f8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78428;}
L_78404: r[5]=R32(r[4]+0x88u);
r[0]=0xeff20u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78414u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_783f8;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7842c;}
L_78428: r[5]=0x0u;
L_7842c: r[0]=r[5]+0x34u;
r[1]=R32(r[11]+0x4cu);
r[14]=0x78438u;f_b0d28(c);
L_78438: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_78454(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x228u;
r[11]=r[0];
r[10]=r[1];
r[0]=r[1];
r[1]=0x3u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
r[14]=0x78484u;f_bc308(c);
r[0]=r[11];
r[14]=0x7848cu;f_7b098(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_78df0;}
r[1]=0x1u;
r[0]=r[10];
r[14]=0x784a0u;f_bc298(c);
r[0]=r[4];
r[14]=0x784a8u;f_44554(c);
r[0]=r[11];
r[14]=0x784b0u;f_7b07c(c);
r[8]=r[0];
r[0]=r[4];
r[14]=0x784bcu;f_44254(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_78df0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78df0;}
r[3]=r[10]+0x2000u;
W32(r[13],r[3]);
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_784f8;}
goto L_7851c;
L_784ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7851c;}
L_784f8: r[5]=R32(r[4]+0x88u);
r[0]=0xeff2cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x78508u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_784ec;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78520;}
L_7851c: r[5]=0x0u;
L_78520: r[0]=r[8];
r[14]=0x78528u;f_4fdb0(c);
r[1]=r[0]+0x1u;
r[0]=r[5];
r[14]=0x78534u;f_b9924(c);
r[1]=R32(r[13]);
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78558;}
goto L_7857c;
L_7854c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7857c;}
L_78558: r[5]=R32(r[4]+0x88u);
r[0]=0xeff38u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78568u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7854c;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78580;}
L_7857c: r[5]=0x0u;
L_78580: r[0]=r[8];
r[14]=0x78588u;f_4fd60(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x78594u;f_b9924(c);
r[4]=R32(r[13]);
r[6]=R32(r[4]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_785b8;}
goto L_785dc;
L_785ac: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_785dc;}
L_785b8: r[5]=R32(r[4]+0x88u);
r[0]=0xeff40u;
r[1]=R32(r[5]+0x28u);
r[14]=0x785c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_785ac;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_785e0;}
L_785dc: r[5]=0x0u;
L_785e0: r[0]=r[8];
r[14]=0x785e8u;f_4ffc4(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x785f4u;f_b9924(c);
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78618;}
goto L_7863c;
L_7860c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7863c;}
L_78618: r[5]=R32(r[4]+0x88u);
r[0]=0xeff48u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78628u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7860c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78640;}
L_7863c: r[5]=0x0u;
L_78640: r[0]=r[8];
r[14]=0x78648u;f_50ea8(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x78654u;f_b9924(c);
r[12]=R32(r[13]);
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78678;}
goto L_7869c;
L_7866c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7869c;}
L_78678: r[5]=R32(r[4]+0x88u);
r[0]=0xeff54u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78688u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7866c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_786a0;}
L_7869c: r[5]=0x0u;
L_786a0: r[0]=r[8];
r[14]=0x786a8u;f_50040(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x786b4u;f_b9924(c);
r[0]=r[8];
r[14]=0x786bcu;f_4fdb8(c);
r[6]=r[0];
r[0]=r[8];
r[14]=0x786c8u;f_50788(c);
r[5]=r[0];
r[0]=r[8];
r[14]=0x786d4u;f_50710(c);
r[4]=r[0];
r[0]=r[8];
r[14]=0x786e0u;f_50788(c);
r[3]=R32(r[13]);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){r[6]=r[6]-r[5];}
if(Z){r[8]=0x1u;}
if(!Z){c->v.u[16]=r[6];}
r[6]=R32(r[3]+0xd70u);
if(Z){c->v.u[16]=r[8];}
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78718;}
goto L_7873c;
L_7870c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7873c;}
L_78718: r[5]=R32(r[4]+0x88u);
r[0]=0xeff60u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78728u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7870c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78740;}
L_7873c: r[5]=0x0u;
L_78740: c->v.u[13]=r[8];
c->v.s[14]=(int32_t)c->v.u[16];
c->v.u[0]=R32(0x78750u+148u+0);
r[2]=0x0u;
c->v.s[1]=(int32_t)c->v.u[13];
W32(r[13]+0x220u,r[2]);
W32(r[13]+540u+0,c->v.u[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[10];
r[2]=0x0u;
c->v.s[14]=c->v.s[14]/c->v.s[1];
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+548u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x21cu;}
if((Z||N!=V)){r[3]=r[13]+0x224u;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+544u+0);}
W32(r[5]+48u+0,c->v.u[15]);
r[14]=0x78798u;f_7809c(c);
r[1]=0x2u;
r[0]=r[10];
r[14]=0x787a4u;f_bc308(c);
r[1]=r[11]-0x1u;
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_79208; case 1: goto L_79148; case 2: goto L_79188; case 3: goto L_787cc; case 4: goto L_79248; case 5: goto L_791c8; default: trap(c,0x787ac);}}
goto L_78868;
L_787cc: r[0]=R32(r[13]);
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7882c;}
goto L_78854;
L_78820: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_7882c: r[5]=R32(r[4]+0x88u);
r[0]=0xeffb0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7883cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78820;}
L_78844: r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_78858;}
L_78854: r[0]=0x0u;
L_78858: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x78868u;
calli(c,R32(r[2]+0x14u));
L_78868: r[0]=r[11];
r[14]=0x78870u;f_7b07c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78df0;}
r[14]=0x7887cu;f_4fe74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_78df0;}
r[4]=r[13]+0x10u;
r[3]=r[13]+0x210u;
r[5]=r[13]+0x14u;
W32(r[13]+0x214u,r[5]);
W32(r[13]+0x210u,r[4]);
W32(r[13]+0x218u,r[3]);
r[4]=R32(r[6]+0x15cu);
r[14]=0x0u;
r[12]=r[14]+0x3cu;
r[0]=r[4];
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x10u,r[12]);
r[14]=0x788b8u;h_wcslen(c);
r[9]=(r[0]<<2);
r[5]=r[4]+r[9];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78a44;}
r[3]=R32(r[13]+0x214u);
r[2]=r[5]-r[4];
r[12]=R32(r[13]+0x218u);
r[9]=r[2]-0x4u;
r[1]=r[3]+0x4u;
r[14]=R32(r[4]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[9]>>2);
r[2]=r[0]&0x7u;
if(!C){r[0]=0x0u;}
if(!C){W32(r[3]+0x4u,r[0]);}
if(!C){W32(r[3],r[14]);}
r[3]=r[4]+0x4u;
if(!C){W32(r[13]+0x214u,r[1]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78a44;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78e04;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78a18;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_789f4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_789d0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_789ac;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78988;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78964;}
r[1]=R32(r[13]+0x214u);
r[0]=R32(r[4]+0x4u);
r[3]=r[3]+0x4u;
r[4]=r[1]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[1]+0x4u,r[14]);}
if(!C){W32(r[1],r[0]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_78964: r[2]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[9]=r[2]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[13]+0x214u,r[9]);}
L_78988: r[1]=R32(r[13]+0x214u);
r[9]=R32(r[3]);
r[3]=r[3]+0x4u;
r[4]=r[1]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[1]+0x4u,r[0]);}
if(!C){W32(r[1],r[9]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_789ac: r[2]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_789d0: r[9]=R32(r[13]+0x214u);
r[4]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[9]+0x4u,r[0]);}
if(!C){W32(r[9],r[4]);}
if(!C){W32(r[13]+0x214u,r[1]);}
L_789f4: r[2]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[2]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[13]+0x214u,r[1]);}
L_78a18: r[4]=R32(r[13]+0x214u);
r[1]=R32(r[3]);
r[3]=r[3]+0x4u;
r[9]=r[4]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[4]+0x4u,r[0]);}
if(!C){W32(r[4],r[1]);}
if(!C){W32(r[13]+0x214u,r[9]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78e04;}
L_78a44: r[5]=0xf3674u;
r[0]=r[5];
r[14]=0x78a50u;h_wcslen(c);
r[1]=(r[0]<<2);
r[0]=r[1]+r[5];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78be0;}
r[5]=0xf3674u;
r[3]=R32(r[13]+0x214u);
r[12]=R32(r[13]+0x218u);
r[14]=r[0]-r[5];
r[1]=r[3]+0x4u;
r[9]=R32(r[5]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]-0x4u;
if(!C){W32(r[13]+0x214u,r[1]);}
if(!C){r[14]=0x0u;}
r[1]=r[5]+0x4u;
r[4]=(r[2]>>2);
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[4]&0x7u;
if(Z){goto L_78be0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78f1c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78bb4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78b90;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78b6c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78b48;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78b24;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78b00;}
r[3]=R32(r[13]+0x214u);
r[9]=R32(r[5]+0x4u);
r[1]=r[1]+0x4u;
r[5]=r[3]+0x4u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x214u,r[5]);}
L_78b00: r[5]=R32(r[13]+0x214u);
r[4]=R32(r[1]);
r[1]=r[1]+0x4u;
r[2]=r[5]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[5]+0x4u,r[14]);}
if(!C){W32(r[5],r[4]);}
if(!C){W32(r[13]+0x214u,r[2]);}
L_78b24: r[3]=R32(r[13]+0x214u);
r[2]=R32(r[1]);
r[1]=r[1]+0x4u;
r[9]=r[3]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[2]);}
if(!C){W32(r[13]+0x214u,r[9]);}
L_78b48: r[9]=R32(r[13]+0x214u);
r[4]=R32(r[1]);
r[1]=r[1]+0x4u;
r[5]=r[9]+0x4u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[9]+0x4u,r[14]);}
if(!C){W32(r[9],r[4]);}
if(!C){W32(r[13]+0x214u,r[5]);}
L_78b6c: r[3]=R32(r[13]+0x214u);
r[5]=R32(r[1]);
r[1]=r[1]+0x4u;
r[2]=r[3]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[5]);}
if(!C){W32(r[13]+0x214u,r[2]);}
L_78b90: r[2]=R32(r[13]+0x214u);
r[4]=R32(r[1]);
r[1]=r[1]+0x4u;
r[9]=r[2]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[4]);}
if(!C){W32(r[13]+0x214u,r[9]);}
L_78bb4: r[3]=R32(r[13]+0x214u);
r[9]=R32(r[1]);
r[1]=r[1]+0x4u;
r[5]=r[3]+0x4u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x214u,r[5]);}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78f1c;}
L_78be0: r[4]=R32(r[6]+0x158u);
r[0]=r[4];
r[14]=0x78becu;h_wcslen(c);
r[6]=(r[0]<<2);
r[5]=r[4]+r[6];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78d78;}
r[3]=R32(r[13]+0x214u);
r[12]=R32(r[13]+0x218u);
r[9]=r[5]-r[4];
r[1]=r[9]-0x4u;
r[6]=r[3]+0x4u;
r[14]=R32(r[4]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[1]>>2);
r[2]=r[0]&0x7u;
if(!C){r[0]=0x0u;}
if(!C){W32(r[3]+0x4u,r[0]);}
if(!C){W32(r[3],r[14]);}
r[3]=r[4]+0x4u;
if(!C){W32(r[13]+0x214u,r[6]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78d78;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79030;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78d4c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78d28;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78d04;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78ce0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78cbc;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78c98;}
r[2]=R32(r[13]+0x214u);
r[6]=R32(r[4]+0x4u);
r[3]=r[3]+0x4u;
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[2]+0x4u,r[14]);}
if(!C){W32(r[2],r[6]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_78c98: r[9]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[9]+0x4u,r[0]);}
if(!C){W32(r[9],r[14]);}
if(!C){W32(r[13]+0x214u,r[1]);}
L_78cbc: r[2]=R32(r[13]+0x214u);
r[6]=R32(r[3]);
r[3]=r[3]+0x4u;
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[6]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_78ce0: r[9]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[9]+0x4u,r[0]);}
if(!C){W32(r[9],r[14]);}
if(!C){W32(r[13]+0x214u,r[1]);}
L_78d04: r[2]=R32(r[13]+0x214u);
r[6]=R32(r[3]);
r[3]=r[3]+0x4u;
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[6]);}
if(!C){W32(r[13]+0x214u,r[4]);}
L_78d28: r[9]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[3]=r[3]+0x4u;
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[9]+0x4u,r[0]);}
if(!C){W32(r[9],r[14]);}
if(!C){W32(r[13]+0x214u,r[1]);}
L_78d4c: r[2]=R32(r[13]+0x214u);
r[6]=R32(r[3]);
r[3]=r[3]+0x4u;
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[6]);}
if(!C){W32(r[13]+0x214u,r[4]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79030;}
L_78d78: r[1]=R32(r[13]+0x210u);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x8u);
r[14]=0x78d88u;h_wcsncpy(c);
r[2]=R32(r[13]);
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[5]=R32(t+4);}
r[3]=0x0u;
r[6]=R32(r[2]+0xd70u);
r[0]=(r[1]<<2);
r[12]=r[0]+r[5];
r[4]=R32(r[6]);
W32(r[12]-0x4u,r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78dc0;}
goto L_78de4;
L_78db4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78de4;}
L_78dc0: r[5]=R32(r[4]+0x88u);
r[0]=0xeffc0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x78dd0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78db4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78de8;}
L_78de4: r[5]=0x0u;
L_78de8: r[2]=R32(r[13]+0x8u);
W32(r[5]+0x38u,r[2]);
L_78df0: r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_78e04: r[2]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[1]=r[2]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_78e2c;}
r[0]=0x0u;
W32(r[2]+0x4u,r[0]);
W32(r[2],r[14]);
r[2]=r[1];
W32(r[13]+0x214u,r[1]);
L_78e2c: r[14]=R32(r[3]+0x4u);
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
r[9]=r[3]+0x4u;
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[4];}
r[1]=R32(r[9]+0x4u);
if(!C){W32(r[13]+0x214u,r[4]);}
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[1]);}
if(!C){r[2]=r[4];}
r[14]=R32(r[3]+0xcu);
r[9]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[4]);}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[9];}
r[1]=R32(r[3]+0x10u);
r[4]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[9]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[1]);}
if(!C){r[2]=r[4];}
r[14]=R32(r[3]+0x14u);
r[9]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[4]);}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[9];}
r[1]=R32(r[3]+0x18u);
r[4]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[9]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[1]);}
if(!C){r[2]=r[4];}
r[14]=R32(r[3]+0x1cu);
r[9]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[4]);}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
r[3]=r[3]+0x20u;
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[13]+0x214u,r[9]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78e04;}
goto L_78a44;
L_78f1c: r[3]=R32(r[13]+0x214u);
r[4]=R32(r[1]);
r[2]=r[3]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_78f40;}
r[9]=0x0u;
{uint32_t t=r[3];W32(t+0,r[4]);W32(t+4,r[9]);}
r[3]=r[2];
W32(r[13]+0x214u,r[2]);
L_78f40: r[4]=R32(r[1]+0x4u);
r[2]=r[3]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
r[5]=r[1]+0x4u;
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[4]);}
if(!C){r[3]=r[2];}
r[9]=R32(r[5]+0x4u);
r[5]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[2]);}
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
if(!C){r[3]=r[5];}
r[4]=R32(r[1]+0xcu);
r[2]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[5]);}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[4]);}
if(!C){r[3]=r[2];}
r[9]=R32(r[1]+0x10u);
r[5]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[2]);}
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
if(!C){r[3]=r[5];}
r[4]=R32(r[1]+0x14u);
r[2]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[5]);}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[4]);}
if(!C){r[3]=r[2];}
r[9]=R32(r[1]+0x18u);
r[5]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[2]);}
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[9]);}
if(!C){r[3]=r[5];}
r[4]=R32(r[1]+0x1cu);
r[2]=r[3]+0x4u;
if(!C){W32(r[13]+0x214u,r[5]);}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=0x0u;}
r[1]=r[1]+0x20u;
if(!C){W32(r[3]+0x4u,r[14]);}
if(!C){W32(r[3],r[4]);}
if(!C){W32(r[13]+0x214u,r[2]);}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_78f1c;}
goto L_78be0;
L_79030: r[2]=R32(r[13]+0x214u);
r[14]=R32(r[3]);
r[1]=r[2]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_79058;}
r[4]=0x0u;
W32(r[2]+0x4u,r[4]);
W32(r[2],r[14]);
r[2]=r[1];
W32(r[13]+0x214u,r[1]);
L_79058: r[14]=R32(r[3]+0x4u);
r[6]=r[2]+0x4u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
r[4]=r[3]+0x4u;
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[6];}
r[9]=R32(r[4]+0x4u);
r[1]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[6]);}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[9]);}
if(!C){r[2]=r[1];}
r[14]=R32(r[3]+0xcu);
r[6]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[1]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[6];}
r[4]=R32(r[3]+0x10u);
r[9]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[6]);}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[4]);}
if(!C){r[2]=r[9];}
r[1]=R32(r[3]+0x14u);
r[6]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[9]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[1]);}
if(!C){r[2]=r[6];}
r[14]=R32(r[3]+0x18u);
r[4]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[6]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[14]);}
if(!C){r[2]=r[4];}
r[9]=R32(r[3]+0x1cu);
r[1]=r[2]+0x4u;
if(!C){W32(r[13]+0x214u,r[4]);}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
r[3]=r[3]+0x20u;
if(!C){W32(r[2]+0x4u,r[0]);}
if(!C){W32(r[2],r[9]);}
if(!C){W32(r[13]+0x214u,r[1]);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79030;}
goto L_78d78;
L_79148: r[9]=R32(r[13]);
r[6]=R32(r[9]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7916c;}
goto L_78854;
L_79160: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_7916c: r[5]=R32(r[4]+0x88u);
r[0]=0xeff6cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7917cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79160;}
goto L_78844;
L_79188: r[14]=R32(r[13]);
r[6]=R32(r[14]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_791ac;}
goto L_78854;
L_791a0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_791ac: r[5]=R32(r[4]+0x88u);
r[0]=0xeff8cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x791bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_791a0;}
goto L_78844;
L_791c8: r[4]=R32(r[13]);
r[6]=R32(r[4]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_791ec;}
goto L_78854;
L_791e0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_791ec: r[5]=R32(r[4]+0x88u);
r[0]=0xeffa4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x791fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_791e0;}
goto L_78844;
L_79208: r[12]=R32(r[13]);
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7922c;}
goto L_78854;
L_79220: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_7922c: r[5]=R32(r[4]+0x88u);
r[0]=0xeff7cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7923cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79220;}
goto L_78844;
L_79248: r[3]=R32(r[13]);
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7926c;}
goto L_78854;
L_79260: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_78854;}
L_7926c: r[5]=R32(r[4]+0x88u);
r[0]=0xeff98u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7927cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79260;}
goto L_78844;
}
void f_79288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x54u;
W32(r[13]+0x4u,r[1]);
r[1]=r[0]+0x1cu;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xcu,r[1]);
r[0]=r[0]+0x1cu;
r[1]=0x10u;
r[14]=0x792b4u;f_bc308(c);
r[2]=R32(r[13]+0x8u);
r[11]=r[2]+0x2000u;
r[0]=R32(r[11]+0xefcu);
r[14]=0x792c4u;f_7b098(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_796dc;}
r[6]=R32(r[11]+0xd8cu);
r[8]=R32(r[6]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[8];
if(!Z){goto L_792f4;}
goto L_7931c;
L_792e8: r[5]=R32(r[5]);
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7931c;}
L_792f4: r[4]=R32(r[5]+0x88u);
r[0]=0xeffccu;
r[1]=R32(r[4]+0x28u);
r[14]=0x79304u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_792e8;}
r[3]=R32(r[5]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x20u,r[4]);}
if(Z){goto L_79324;}
L_7931c: r[0]=0x0u;
W32(r[13]+0x20u,r[0]);
L_79324: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_79340;}
goto L_79368;
L_79334: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79368;}
L_79340: r[5]=R32(r[4]+0x88u);
r[0]=0xeffdcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x79350u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79334;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x24u,r[5]);}
if(Z){goto L_79370;}
L_79368: r[10]=0x0u;
W32(r[13]+0x24u,r[10]);
L_79370: r[12]=0x0u;
r[10]=r[12];
W32(r[11]+0xef8u,r[12]);
L_7937c: {uint32_t x=r[10],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[10]){case 0: goto L_79764; case 1: goto L_7975c; case 2: goto L_7976c; case 3: goto L_79718; default: trap(c,0x79380);}}
goto L_796e8;
L_79398: r[14]=0x7939cu;f_b0258(c);
r[9]=R32(r[13]+0x20u);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x8u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[9]+0x38u,r[0]);
r[14]=0x793bcu;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xcu);}
if((!Z&&N==V)){goto L_793d4;}
L_793cc: r[0]=0xfc73cu;
r[0]=R32(r[0]);
L_793d4: r[12]=R32(r[13]+0x24u);
W32(r[12]+0x38u,r[0]);
L_793dc: r[0]=R32(r[13]+0x1cu);
r[1]=R32(r[11]+0xef8u);
r[14]=0x793e8u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796dc;}
L_793f0: r[0]=R32(r[13]+0x1cu);
r[14]=0x793f8u;f_44554(c);
r[0]=R32(r[11]+0xefcu);
r[14]=0x79400u;f_7b07c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_796dc;}
r[14]=0x7940cu;f_4fd60(c);
r[4]=r[0];
r[0]=r[10];
r[14]=0x79418u;f_4ffc4(c);
W32(r[13]+0x10u,r[0]);
r[0]=r[10];
r[14]=0x79424u;f_50ea8(c);
W32(r[13]+0x14u,r[0]);
r[0]=r[10];
r[14]=0x79430u;f_50040(c);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[11]+0xef8u);
r[14]=0x7943cu;f_7b060(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x28u,r[2]);}
if((Z||N!=V)){goto L_7946c;}
r[1]=R32(r[11]+0xef8u);
r[0]=R32(r[13]+0x1cu);
r[14]=0x79458u;f_44164(c);
r[0]=R32(r[11]+0xefcu);
r[14]=0x79460u;f_7b07c(c);
r[1]=0x1u;
W32(r[13]+0x28u,r[1]);
r[10]=r[0];
L_7946c: r[0]=R32(r[13]+0x1cu);
r[14]=0x79474u;f_44254(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(Z){goto L_796dc;}
r[0]=R32(r[13]+0xcu);
r[1]=0x10u;
r[14]=0x7948cu;f_bc298(c);
r[0]=r[10];
r[14]=0x79494u;f_4fd60(c);
r[0]=r[0]-r[4];
r[4]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[4]+0x2dc0u;
r[8]=r[8]+0x38u;
if((Z||N!=V)){goto L_79c94;}
W32(r[13],r[0]);
r[1]=r[8];
r[0]=r[13]+0x38u;
r[2]=0x8u;
r[3]=0xf3664u;
r[14]=0x794c4u;f_eb548(c);
L_794c4: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_794e4;}
goto L_79508;
L_794d8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79508;}
L_794e4: r[5]=R32(r[4]+0x88u);
r[0]=0xeffecu;
r[1]=R32(r[5]+0x28u);
r[14]=0x794f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_794d8;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7950c;}
L_79508: r[5]=0x0u;
L_7950c: r[0]=r[10];
W32(r[5]+0x38u,r[8]);
r[14]=0x79518u;f_4ffc4(c);
r[14]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x8u);
r[5]=r[2]+0x2e00u;
r[8]=r[5]+0x18u;
r[0]=r[0]-r[14];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_79cdc;}
W32(r[13],r[0]);
r[1]=r[8];
r[0]=r[13]+0x38u;
r[2]=0x8u;
r[3]=0xf3664u;
r[14]=0x7954cu;f_eb548(c);
L_7954c: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7956c;}
goto L_79590;
L_79560: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79590;}
L_7956c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0000u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7957cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79560;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79594;}
L_79590: r[5]=0x0u;
L_79594: r[0]=r[10];
W32(r[5]+0x38u,r[8]);
r[14]=0x795a0u;f_50ea8(c);
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x8u);
r[9]=r[12]+0x2e40u;
r[8]=r[9]+0x18u;
r[0]=r[0]-r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_79cc4;}
W32(r[13],r[0]);
r[1]=r[8];
r[0]=r[13]+0x38u;
r[2]=0x8u;
r[3]=0xf3664u;
r[14]=0x795d4u;f_eb548(c);
L_795d4: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_795f4;}
goto L_79618;
L_795e8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79618;}
L_795f4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0014u;
r[1]=R32(r[5]+0x28u);
r[14]=0x79604u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_795e8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7961c;}
L_79618: r[5]=0x0u;
L_7961c: r[0]=r[10];
W32(r[5]+0x38u,r[8]);
r[14]=0x79628u;f_50040(c);
r[6]=R32(r[13]+0x18u);
r[4]=R32(r[13]+0x8u);
r[8]=r[4]+0x2e00u;
r[8]=r[8]+0x38u;
r[0]=r[0]-r[6];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_79cac;}
W32(r[13],r[0]);
r[1]=r[8];
r[0]=r[13]+0x38u;
r[2]=0x8u;
r[3]=0xf3664u;
r[14]=0x7965cu;f_eb548(c);
L_7965c: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7967c;}
goto L_796a0;
L_79670: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796a0;}
L_7967c: r[5]=R32(r[4]+0x88u);
r[0]=0xf002cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7968cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79670;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796a4;}
L_796a0: r[5]=0x0u;
L_796a4: r[2]=R32(r[13]+0x28u);
W32(r[5]+0x38u,r[8]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79c84;}
r[14]=R32(r[11]+0xef8u);
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79cf4;}
r[0]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0xcu);
r[2]=0x0u;
r[14]=0x796d0u;f_7809c(c);
L_796d0: r[0]=R32(r[13]+0x1cu);
r[1]=R32(r[11]+0xef8u);
r[14]=0x796dcu;f_441c4(c);
L_796dc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_796e8: r[1]=0x0u;
L_796ec: r[0]=R32(r[13]+0x1cu);
r[14]=0x796f4u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7972c;}
L_796fc: {uint32_t x=r[10],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[10]){case 0: goto L_79774; case 1: goto L_798f0; case 2: goto L_798e8; case 3: goto L_798e0; default: trap(c,0x79700);}}
goto L_798d8;
L_79718: r[1]=0x3u;
r[0]=R32(r[13]+0x1cu);
r[14]=0x79724u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796fc;}
L_7972c: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[11]+0xef8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_797bc;}
{uint32_t x=r[10],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[10]){case 0: goto L_799e8; case 1: goto L_79b70; case 2: goto L_79b80; case 3: goto L_79b90; default: trap(c,0x79744);}}
goto L_79ba0;
L_7975c: r[1]=0x4u;
goto L_796ec;
L_79764: r[1]=0x5u;
goto L_796ec;
L_7976c: r[1]=0x6u;
goto L_796ec;
L_79774: r[8]=0xefe4cu;
L_79778: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79798;}
goto L_798f8;
L_7978c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_798f8;}
L_79798: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x797a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7978c;}
r[2]=r[5];
L_797b4: r[14]=0x1u;
W8(r[2]+0x34u,r[14]);
L_797bc: r[10]=r[10]+0x1u;
{uint32_t x=r[10],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7937c;}
L_797c8: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[3];}
if(!Z){W32(r[11]+0xef8u,r[1]);}
if(!Z){goto L_798b4;}
r[9]=R32(r[11]+0xef8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[9]);
if(!Z){goto L_798b4;}
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7980c;}
goto L_79834;
L_79800: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79834;}
L_7980c: r[5]=R32(r[4]+0x88u);
r[0]=0xeffdcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7981cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79800;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_79838;}
L_79834: r[0]=0x0u;
L_79838: r[5]=R32(r[0]);
r[1]=0x0u;
r[14]=0x79848u;
calli(c,R32(r[5]+0x14u));
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79868;}
goto L_7988c;
L_7985c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7988c;}
L_79868: r[5]=R32(r[4]+0x88u);
r[0]=0xeffdcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x79878u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7985c;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79890;}
L_7988c: r[5]=0x0u;
L_79890: r[14]=0x79894u;f_b0258(c);
r[1]=0x115u;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x458u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[5]+0x38u,r[0]);
goto L_796dc;
L_798b4: r[0]=R32(r[13]+0x4u);
r[14]=r[0]-0x3u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[14]){case 0: goto L_79900; case 1: goto L_79938; case 2: goto L_79398; case 3: goto L_79990; default: trap(c,0x798c0);}}
goto L_793dc;
L_798d8: r[8]=0x0u;
goto L_79778;
L_798e0: r[8]=0xefeb0u;
goto L_79778;
L_798e8: r[8]=0xefe8cu;
goto L_79778;
L_798f0: r[8]=0xefe6cu;
goto L_79778;
L_798f8: r[2]=0x0u;
goto L_797b4;
L_79900: r[14]=0x79904u;f_b0258(c);
r[3]=R32(r[13]+0x20u);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x20u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[3]+0x38u,r[0]);
r[14]=0x79924u;f_b0258(c);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x24u);}
if((!Z&&N==V)){goto L_793d4;}
goto L_793cc;
L_79938: r[14]=0x7993cu;f_b0258(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x10u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[14]+0x38u,r[0]);
r[14]=0x7995cu;f_b0258(c);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x14u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[1]+0x38u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[1]=R32(r[11]+0xef8u);
r[14]=0x79984u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796dc;}
goto L_793f0;
L_79990: r[14]=0x79994u;f_b0258(c);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x18u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[1]+0x38u,r[0]);
r[14]=0x799b4u;f_b0258(c);
r[9]=R32(r[13]+0x24u);
r[1]=R32(r[11]+0xef8u);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x1cu);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[9]+0x38u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x799dcu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_796dc;}
goto L_793f0;
L_799e8: r[5]=0x5u;
W32(r[11]+0xef8u,r[5]);
r[5]=0xefe4cu;
L_799f4: r[8]=R32(r[11]+0xd8cu);
r[4]=R32(r[8]);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79a14;}
goto L_79bb0;
L_79a08: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bb0;}
L_79a14: r[6]=R32(r[4]+0x88u);
r[0]=r[5];
r[1]=R32(r[6]+0x28u);
r[14]=0x79a24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79a08;}
W32(r[13]+0x30u,r[6]);
L_79a30: r[1]=R32(r[11]+0xf10u);
r[6]=R32(r[11]+0xf14u);
W32(r[13]+0x34u,r[1]);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_797bc;}
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x30u);
r[5]=r[6]-r[1];
r[2]=R32(r[1]);
r[14]=r[5]-0x4u;
r[4]=R32(r[3]+0x28u);
r[0]=(r[14]>>2);
r[5]=r[0]&0x3u;
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x79a70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[2]=R32(r[13]+0x34u);
r[8]=r[2]+0x4u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_797bc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79afc;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79ad8;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79abc;}
r[9]=R32(r[2]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x79ab0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[8]=r[8]+0x4u;
L_79abc: r[12]=R32(r[8]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x79accu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[8]=r[8]+0x4u;
L_79ad8: r[2]=R32(r[8]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x79ae8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[8]=r[8]+0x4u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_797bc;}
L_79afc: r[3]=R32(r[8]);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x79b0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[1]=R32(r[8]+0x4u);
r[5]=r[8]+0x4u;
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x79b28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[14]=R32(r[5]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x79b40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[3]=R32(r[8]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x79b58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79bbc;}
r[8]=r[8]+0x10u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_79afc;}
goto L_797bc;
L_79b70: r[5]=0xefe6cu;
r[3]=0x4u;
W32(r[11]+0xef8u,r[3]);
goto L_799f4;
L_79b80: r[5]=0xefe8cu;
r[12]=0x6u;
W32(r[11]+0xef8u,r[12]);
goto L_799f4;
L_79b90: r[5]=0xefeb0u;
r[9]=0x3u;
W32(r[11]+0xef8u,r[9]);
goto L_799f4;
L_79ba0: r[4]=0x0u;
r[5]=r[4];
W32(r[11]+0xef8u,r[4]);
goto L_799f4;
L_79bb0: r[6]=0x0u;
W32(r[13]+0x30u,r[6]);
goto L_79a30;
L_79bbc: r[2]=R32(r[13]+0x34u);
r[9]=r[6]-r[2];
r[0]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_79c2c;}
r[0]=0x0u;
L_79bd4: r[1]=R32(r[2]+(r[0]<<2));
r[2]=0x0u;
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0x50u,r[2]);
r[14]=R32(r[1]+0x30u);
r[0]=r[0]+0x1u;
r[12]=R32(r[14]+0x28u);
r[14]=R32(r[11]+0xf14u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x48u;}
if((N==V)){r[3]=r[13]+0x50u;}
W32(r[13]+0x48u,r[9]);
r[2]=R32(r[3]);
r[3]=R32(r[13]+0x4cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[1]+0x38u,r[3]);}
if((N!=V)){W32(r[1]+0x38u,r[2]);}
r[2]=R32(r[11]+0xf10u);
r[12]=r[14]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[12]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_79bd4;}
L_79c2c: r[2]=R32(r[13]+0x30u);
r[1]=0x1u;
r[0]=r[1]-0x1u;
W32(r[13]+0x44u,r[0]);
r[14]=R32(r[2]+0x30u);
W32(r[13]+0x50u,r[1]);
r[0]=R32(r[13]+0x30u);
r[10]=r[10]+0x1u;
r[12]=R32(r[14]+0x28u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x40u;}
if((N==V)){r[3]=r[13]+0x50u;}
W32(r[13]+0x40u,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x44u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[1]);}
{uint32_t x=r[10],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7937c;}
goto L_797c8;
L_79c84: r[0]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0xcu);
r[14]=0x79c90u;f_7809c(c);
goto L_796dc;
L_79c94: r[0]=r[13]+0x38u;
r[1]=r[8];
r[2]=0x8u;
r[3]=0xf3660u;
r[14]=0x79ca8u;f_eb548(c);
goto L_794c4;
L_79cac: r[0]=r[13]+0x38u;
r[1]=r[8];
r[2]=0x8u;
r[3]=0xf3660u;
r[14]=0x79cc0u;f_eb548(c);
goto L_7965c;
L_79cc4: r[0]=r[13]+0x38u;
r[1]=r[8];
r[2]=0x8u;
r[3]=0xf3660u;
r[14]=0x79cd8u;f_eb548(c);
goto L_795d4;
L_79cdc: r[0]=r[13]+0x38u;
r[1]=r[8];
r[2]=0x8u;
r[3]=0xf3660u;
r[14]=0x79cf0u;f_eb548(c);
goto L_7954c;
L_79cf4: r[0]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0xcu);
r[2]=0x1u;
r[14]=0x79d04u;f_7809c(c);
goto L_796d0;
}
void f_79d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=r[0]+0x2000u;
r[0]=R32(r[4]+0xefcu);
r[14]=0x79d60u;f_7b098(c);
r[1]=R32(r[4]+0xef8u);
r[6]=r[0];
r[14]=0x79d6cu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0xef8u);
r[14]=0x79d7cu;f_7b060(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[4]+0xef8u);
r[0]=r[6];
r[14]=0x79d90u;f_44164(c);
r[0]=R32(r[4]+0xef8u);
r[14]=0x79d98u;f_7b044(c);
r[0]=r[5];
r[14]=0x79da0u;f_77bd4(c);
r[2]=r[5]+0x2e40u;
r[2]=r[2]+0x38u;
r[3]=0x1fu;
r[1]=r[5]+0x1cu;
r[0]=R32(r[4]+0xefcu);
r[14]=0x79db8u;f_78454(c);
r[0]=r[5];
r[14]=0x79dc0u;f_77bd4(c);
r[1]=R32(r[4]+0xef8u);
r[0]=r[6];
r[14]=0x79dccu;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0xef8u,r[0]);}
r[0]=r[5];
r[1]=R32(r[4]+0xef8u);
r[14]=0x79de0u;f_79288(c);
r[14]=0x79de4u;f_6f9e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_79de8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_79df0;
L_79df0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x88u;
r[12]=0xf749cu;
r[1]=0x7a344u;
W32(r[13]+0x10u,r[2]);
r[2]=0xf6792u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x40u;
W32(r[13]+0x64u,r[1]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x60u,r[7]);
W32(r[13]+0x68u,r[13]);
r[14]=0x79e38u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x14u);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xf10u);
r[3]=R32(r[3]+0xf14u);
W32(r[13]+0x20u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[3]);
if(Z){goto L_7a1a4;}
r[12]=r[1];
r[1]=R32(r[13]+0x10u);
r[14]=r[3]-r[12];
r[0]=r[14]-0x4u;
r[2]=R32(r[12]);
r[1]=R32(r[1]+0x28u);
r[9]=(r[0]>>2);
r[3]=r[9]&0x3u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[2]+0x28u);
r[14]=0x79e88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[9]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x38u);
r[12]=r[9]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[12]);
if(Z){goto L_79fdc;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79f48;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79f14;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79eec;}
r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x34u);
r[14]=R32(r[0]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x79ed8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[1]=R32(r[13]+0x3cu);
r[2]=r[1]+0x4u;
W32(r[13]+0x3cu,r[2]);
L_79eec: r[3]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[12]=R32(r[3]);
r[0]=R32(r[12]+0x28u);
r[14]=0x79f00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[14]=R32(r[13]+0x3cu);
r[9]=r[14]+0x4u;
W32(r[13]+0x3cu,r[9]);
L_79f14: r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[2]=R32(r[0]);
r[0]=R32(r[2]+0x28u);
r[14]=0x79f28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[3]=R32(r[13]+0x3cu);
r[12]=R32(r[13]+0x38u);
r[1]=r[3]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[1]);
if(Z){goto L_79fdc;}
L_79f48: r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x34u);
r[14]=0x79f5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[14]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[9]=R32(r[14]+0x4u);
r[2]=r[0]+0x4u;
W32(r[13],r[2]);
r[0]=R32(r[9]+0x28u);
r[14]=0x79f84u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[1]=R32(r[13]);
r[12]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x34u);
r[0]=R32(r[12]+0x28u);
r[14]=0x79fa0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[9]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x79fbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[0]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x38u);
r[14]=r[0]+0x10u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[14]);
if(!Z){goto L_79f48;}
L_79fdc: r[0]=0xefe4cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x79fe8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a020;}
r[12]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x5u;
W32(r[13]+0x44u,r[12]);
r[14]=0x7a004u;f_79288(c);
L_7a004: r[0]=r[13]+0x40u;
r[14]=0x7a00cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7a020: r[0]=0xefe6cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a02cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a04c;}
r[3]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x4u;
W32(r[13]+0x44u,r[3]);
r[14]=0x7a048u;f_79288(c);
goto L_7a004;
L_7a04c: r[0]=0xefe8cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a058u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a150;}
r[0]=0xefeb0u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a06cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a168;}
r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x3u;
W32(r[13]+0x44u,r[9]);
r[14]=0x7a088u;f_79288(c);
goto L_7a004;
L_7a08c: r[2]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x38u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7a100;}
L_7a0a4: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x80u,r[14]);
W32(r[13]+0x84u,r[14]);
r[9]=R32(r[12]+0x30u);
r[2]=R32(r[13]+0x14u);
r[0]=r[0]+0x1u;
r[1]=R32(r[9]+0x28u);
r[9]=r[2]+0x2000u;
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[3]);
if((N!=V)){r[3]=r[13]+0x7cu;}
if((N==V)){r[3]=r[13]+0x84u;}
r[2]=R32(r[9]+0xf10u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xf14u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]-r[2];
if((Z||N!=V)){r[14]=R32(r[13]+0x80u);}
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x38u,r[14]);
if((N!=V)){goto L_7a0a4;}
L_7a100: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
r[0]=r[2]-0x1u;
W32(r[13]+0x78u,r[0]);
r[9]=R32(r[14]+0x30u);
W32(r[13]+0x84u,r[2]);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[9]+0x28u);
r[0]=R32(r[2]+0x28u);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x74u;}
if((!Z&&N==V)){r[3]=r[13]+0x84u;}
W32(r[13]+0x34u,r[0]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=R32(r[13]+0x78u);}
W32(r[2]+0x38u,r[12]);
goto L_79fdc;
L_7a150: r[1]=~0x0u;
W32(r[13]+0x44u,r[1]);
r[0]=R32(r[13]+0x14u);
r[1]=0x6u;
r[14]=0x7a164u;f_79288(c);
goto L_7a004;
L_7a168: r[0]=0xf0044u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a174u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a1b4;}
r[0]=0xf0054u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a188u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a1ec;}
r[1]=R32(r[13]+0x14u);
r[3]=0x1u;
W8(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[0]);
goto L_7a004;
L_7a1a4: r[3]=R32(r[13]+0x10u);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x34u,r[14]);
goto L_79fdc;
L_7a1b4: r[0]=R32(r[13]+0x14u);
r[2]=~0x0u;
r[12]=r[0]+0x2000u;
W32(r[13]+0xcu,r[12]);
r[0]=R32(r[12]+0xef8u);
W32(r[13]+0x44u,r[2]);
r[14]=0x7a1d0u;f_7b028(c);
r[0]=R32(r[13]+0x14u);
r[14]=0x7a1d8u;f_77bd4(c);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[14]+0xef8u);
r[14]=0x7a1e8u;f_79288(c);
goto L_7a004;
L_7a1ec: r[0]=0xf0060u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a1f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a004;}
r[12]=R32(r[13]+0x14u);
r[14]=~0x0u;
r[2]=r[12]+0x2000u;
W32(r[13]+0x8u,r[2]);
r[0]=R32(r[2]+0xefcu);
W32(r[13]+0x44u,r[14]);
r[14]=0x7a21cu;f_7b098(c);
r[9]=R32(r[13]+0x8u);
r[1]=R32(r[9]+0xef8u);
r[14]=0x7a228u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a004;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0xef8u);
r[14]=0x7a23cu;f_7b060(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a004;}
r[14]=0x7a248u;f_b0258(c);
r[2]=~0x0u;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x34u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd4u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x18u,r[0]);}
W32(r[13]+0x44u,r[2]);
if((Z||N!=V)){W32(r[13]+0x18u,r[3]);}
r[14]=0x7a270u;f_b0258(c);
r[9]=0xf7504u;
r[2]=0xf8e94u;
r[1]=0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[2]+0x3cu;
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
r[0]=R32(r[9]);
if((Z||N!=V)){r[3]=R32(r[3]);}
r[9]=0x2u;
r[12]=R32(r[0]+0x34u);
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=R32(r[12]);
W32(r[13]+0x24u,r[12]);
W32(r[12]+0x10u,r[1]);
W32(r[0]+0x34u,r[3]);
r[0]=R32(r[13]+0x24u);
W8(r[12]+0x14u,r[1]);
W32(r[13]+0x2cu,r[12]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[14]);
W32(r[13]+0x44u,r[9]);
r[0]=r[0]+0x1cu;
r[14]=0x7a2d8u;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x24u);
r[3]=0xf0070u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x24u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x18u);
W32(r[13]+0x44u,r[3]);
r[2]=R32(r[13]+0x1cu);
r[3]=r[3]-0x3u;
r[14]=0x7a324u;f_8231c(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=R32(r[13]+0x14u);
W32(r[13]+0x44u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x7a340u;f_b0eb8(c);
goto L_7a004;
}
void f_79df0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x88u;
r[12]=0xf749cu;
r[1]=0x7a344u;
W32(r[13]+0x10u,r[2]);
r[2]=0xf6792u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x40u;
W32(r[13]+0x64u,r[1]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x60u,r[7]);
W32(r[13]+0x68u,r[13]);
r[14]=0x79e38u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x14u);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xf10u);
r[3]=R32(r[3]+0xf14u);
W32(r[13]+0x20u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[3]);
if(Z){goto L_7a1a4;}
r[12]=r[1];
r[1]=R32(r[13]+0x10u);
r[14]=r[3]-r[12];
r[0]=r[14]-0x4u;
r[2]=R32(r[12]);
r[1]=R32(r[1]+0x28u);
r[9]=(r[0]>>2);
r[3]=r[9]&0x3u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[2]+0x28u);
r[14]=0x79e88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[9]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x38u);
r[12]=r[9]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[12]);
if(Z){goto L_79fdc;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79f48;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79f14;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_79eec;}
r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x34u);
r[14]=R32(r[0]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x79ed8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[1]=R32(r[13]+0x3cu);
r[2]=r[1]+0x4u;
W32(r[13]+0x3cu,r[2]);
L_79eec: r[3]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[12]=R32(r[3]);
r[0]=R32(r[12]+0x28u);
r[14]=0x79f00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[14]=R32(r[13]+0x3cu);
r[9]=r[14]+0x4u;
W32(r[13]+0x3cu,r[9]);
L_79f14: r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[2]=R32(r[0]);
r[0]=R32(r[2]+0x28u);
r[14]=0x79f28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[3]=R32(r[13]+0x3cu);
r[12]=R32(r[13]+0x38u);
r[1]=r[3]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[1]);
if(Z){goto L_79fdc;}
L_79f48: r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x34u);
r[14]=0x79f5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[14]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[9]=R32(r[14]+0x4u);
r[2]=r[0]+0x4u;
W32(r[13],r[2]);
r[0]=R32(r[9]+0x28u);
r[14]=0x79f84u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[1]=R32(r[13]);
r[12]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x34u);
r[0]=R32(r[12]+0x28u);
r[14]=0x79fa0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[9]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x79fbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a08c;}
r[0]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x38u);
r[14]=r[0]+0x10u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[14]);
if(!Z){goto L_79f48;}
L_79fdc: r[0]=0xefe4cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x79fe8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a020;}
r[12]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x5u;
W32(r[13]+0x44u,r[12]);
r[14]=0x7a004u;f_79288(c);
L_7a004: r[0]=r[13]+0x40u;
r[14]=0x7a00cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7a020: r[0]=0xefe6cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a02cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a04c;}
r[3]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x4u;
W32(r[13]+0x44u,r[3]);
r[14]=0x7a048u;f_79288(c);
goto L_7a004;
L_7a04c: r[0]=0xefe8cu;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a058u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a150;}
r[0]=0xefeb0u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a06cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a168;}
r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[1]=0x3u;
W32(r[13]+0x44u,r[9]);
r[14]=0x7a088u;f_79288(c);
goto L_7a004;
L_7a08c: r[2]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x38u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7a100;}
L_7a0a4: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x80u,r[14]);
W32(r[13]+0x84u,r[14]);
r[9]=R32(r[12]+0x30u);
r[2]=R32(r[13]+0x14u);
r[0]=r[0]+0x1u;
r[1]=R32(r[9]+0x28u);
r[9]=r[2]+0x2000u;
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[3]);
if((N!=V)){r[3]=r[13]+0x7cu;}
if((N==V)){r[3]=r[13]+0x84u;}
r[2]=R32(r[9]+0xf10u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xf14u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]-r[2];
if((Z||N!=V)){r[14]=R32(r[13]+0x80u);}
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x38u,r[14]);
if((N!=V)){goto L_7a0a4;}
L_7a100: r[14]=R32(r[13]+0x10u);
r[2]=0x1u;
r[0]=r[2]-0x1u;
W32(r[13]+0x78u,r[0]);
r[9]=R32(r[14]+0x30u);
W32(r[13]+0x84u,r[2]);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[9]+0x28u);
r[0]=R32(r[2]+0x28u);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x74u;}
if((!Z&&N==V)){r[3]=r[13]+0x84u;}
W32(r[13]+0x34u,r[0]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=R32(r[13]+0x78u);}
W32(r[2]+0x38u,r[12]);
goto L_79fdc;
L_7a150: r[1]=~0x0u;
W32(r[13]+0x44u,r[1]);
r[0]=R32(r[13]+0x14u);
r[1]=0x6u;
r[14]=0x7a164u;f_79288(c);
goto L_7a004;
L_7a168: r[0]=0xf0044u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a174u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a1b4;}
r[0]=0xf0054u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a188u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a1ec;}
r[1]=R32(r[13]+0x14u);
r[3]=0x1u;
W8(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[0]);
goto L_7a004;
L_7a1a4: r[3]=R32(r[13]+0x10u);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x34u,r[14]);
goto L_79fdc;
L_7a1b4: r[0]=R32(r[13]+0x14u);
r[2]=~0x0u;
r[12]=r[0]+0x2000u;
W32(r[13]+0xcu,r[12]);
r[0]=R32(r[12]+0xef8u);
W32(r[13]+0x44u,r[2]);
r[14]=0x7a1d0u;f_7b028(c);
r[0]=R32(r[13]+0x14u);
r[14]=0x7a1d8u;f_77bd4(c);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[14]+0xef8u);
r[14]=0x7a1e8u;f_79288(c);
goto L_7a004;
L_7a1ec: r[0]=0xf0060u;
r[1]=R32(r[13]+0x34u);
r[14]=0x7a1f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a004;}
r[12]=R32(r[13]+0x14u);
r[14]=~0x0u;
r[2]=r[12]+0x2000u;
W32(r[13]+0x8u,r[2]);
r[0]=R32(r[2]+0xefcu);
W32(r[13]+0x44u,r[14]);
r[14]=0x7a21cu;f_7b098(c);
r[9]=R32(r[13]+0x8u);
r[1]=R32(r[9]+0xef8u);
r[14]=0x7a228u;f_444c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a004;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0xef8u);
r[14]=0x7a23cu;f_7b060(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a004;}
r[14]=0x7a248u;f_b0258(c);
r[2]=~0x0u;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x34u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd4u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x18u,r[0]);}
W32(r[13]+0x44u,r[2]);
if((Z||N!=V)){W32(r[13]+0x18u,r[3]);}
r[14]=0x7a270u;f_b0258(c);
r[9]=0xf7504u;
r[2]=0xf8e94u;
r[1]=0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[2]+0x3cu;
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
r[0]=R32(r[9]);
if((Z||N!=V)){r[3]=R32(r[3]);}
r[9]=0x2u;
r[12]=R32(r[0]+0x34u);
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=R32(r[12]);
W32(r[13]+0x24u,r[12]);
W32(r[12]+0x10u,r[1]);
W32(r[0]+0x34u,r[3]);
r[0]=R32(r[13]+0x24u);
W8(r[12]+0x14u,r[1]);
W32(r[13]+0x2cu,r[12]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[14]);
W32(r[13]+0x44u,r[9]);
r[0]=r[0]+0x1cu;
r[14]=0x7a2d8u;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x24u);
r[3]=0xf0070u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x24u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x18u);
W32(r[13]+0x44u,r[3]);
r[2]=R32(r[13]+0x1cu);
r[3]=r[3]-0x3u;
r[14]=0x7a324u;f_8231c(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=R32(r[13]+0x14u);
W32(r[13]+0x44u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x7a340u;f_b0eb8(c);
goto L_7a004;
}
void f_7a344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x48u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a37c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a394;}
r[12]=R32(r[13]+0x30u);
r[9]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[12]+0xcu,r[9]);
W32(r[12],r[3]);
L_7a370: r[6]=~0x0u;
W32(r[13]+0x44u,r[6]);
r[14]=0x7a37cu;h__Unwind_SjLj_Resume(c);return;
L_7a37c: r[4]=R32(r[13]+0x2cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_7a370;
L_7a394: r[14]=R32(r[13]+0x24u);
r[2]=0xf8e94u;
r[11]=0x1u;
W32(r[13]+0x28u,r[0]);
r[1]=r[2]+0x3cu;
W32(r[14],r[2]);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x44u,r[11]);
r[0]=r[14]+0x1cu;
r[14]=0x7a3c0u;f_bca34(c);
r[0]=R32(r[13]+0x30u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x28u);
goto L_7a370;
}
void f_7a420(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
W32(r[13]+0xcu,r[0]);
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x7a440u;f_bc188(c);
r[1]=R32(r[13]+0xcu);
r[0]=r[8];
r[10]=r[1]+0x2000u;
r[1]=R32(r[10]+0xdf4u);
r[14]=0x7a454u;f_bd304(c);
r[6]=R32(r[10]+0xd8cu);
r[2]=R32(r[13]+0xcu);
r[4]=R32(r[6]);
r[3]=r[2]+0xcu;
W32(r[2]+0x70u,r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a480;}
goto L_7a4a0;
L_7a474: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a4a0;}
L_7a480: r[5]=R32(r[4]+0x88u);
r[0]=0xf0044u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7a490u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a474;}
r[0]=r[5];
goto L_7a4a4;
L_7a4a0: r[0]=0x0u;
L_7a4a4: r[12]=R32(r[0]);
r[1]=0x1u;
r[14]=0x7a4b4u;
calli(c,R32(r[12]+0x14u));
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[10]+0xefcu);
r[1]=r[8];
r[5]=r[9]+0x2e40u;
r[2]=r[5]+0x38u;
r[3]=0x1fu;
r[14]=0x7a4d0u;f_78454(c);
r[0]=R32(r[13]+0xcu);
r[14]=0x7a4d8u;f_77bd4(c);
r[5]=R32(r[10]+0xd8cu);
r[4]=R32(r[10]+0xf10u);
r[0]=R32(r[5]);
W32(r[13]+0x10u,r[4]);
W32(r[10]+0xf14u,r[4]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
r[4]=r[0];
if(!Z){goto L_7a50c;}
goto L_7a6a0;
L_7a500: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
L_7a50c: r[8]=R32(r[4]+0x88u);
r[0]=0xefeb0u;
r[1]=R32(r[8]+0x28u);
r[14]=0x7a51cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a500;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[11]=R32(r[10]+0xf10u);
r[14]=R32(r[13]+0x10u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a670;}
r[3]=R32(r[13]+0x10u);
r[2]=R32(r[11]);
r[4]=R32(r[8]+0x28u);
r[9]=r[3]-r[11];
r[12]=r[9]-0x4u;
r[0]=(r[12]>>2);
r[1]=r[0]&0x3u;
W32(r[13],r[1]);
r[0]=R32(r[2]+0x28u);
r[1]=r[4];
r[14]=0x7a568u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[14]=R32(r[13]+0x10u);
r[6]=r[11]+0x4u;
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a670;}
r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a5fc;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a5d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a5b8;}
r[2]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x7a5acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[6]=r[6]+0x4u;
L_7a5b8: r[1]=R32(r[6]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x7a5c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[6]=r[6]+0x4u;
L_7a5d4: r[12]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x7a5e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[0]=R32(r[13]+0x10u);
r[6]=r[6]+0x4u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a670;}
L_7a5fc: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x7a60cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[9]=R32(r[6]+0x4u);
r[1]=r[4];
r[11]=r[6]+0x4u;
r[0]=R32(r[9]+0x28u);
r[14]=0x7a628u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[3]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x7a640u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[14]=R32(r[6]+0xcu);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x7a658u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[2]=R32(r[13]+0x10u);
r[6]=r[6]+0x10u;
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a5fc;}
L_7a670: r[4]=R32(r[10]+0xf18u);
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a6a0;}
r[5]=R32(r[10]+0xd8cu);
r[0]=R32(r[10]+0xf14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[3]=R32(r[5]);
r[1]=r[0]+0x4u;
W32(r[10]+0xf14u,r[1]);
W32(r[13]+0x14u,r[3]);
L_7a6a0: r[4]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a6bc;}
goto L_7a854;
L_7a6b0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
L_7a6bc: r[8]=R32(r[4]+0x88u);
r[0]=0xefe8cu;
r[1]=R32(r[8]+0x28u);
r[14]=0x7a6ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a6b0;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[9]=R32(r[10]+0xf14u);
r[11]=R32(r[10]+0xf10u);
W32(r[13]+0x18u,r[9]);
{uint32_t x=r[9],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a824;}
r[9]=R32(r[13]+0x18u);
r[14]=R32(r[11]);
r[4]=R32(r[8]+0x28u);
r[12]=r[9]-r[11];
r[1]=r[12]-0x4u;
r[0]=(r[1]>>2);
r[2]=r[0]&0x3u;
W32(r[13]+0x4u,r[2]);
r[0]=R32(r[14]+0x28u);
r[1]=r[4];
r[14]=0x7a71cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[3]=R32(r[13]+0x18u);
r[6]=r[11]+0x4u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a824;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a7b0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a788;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a76c;}
r[14]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x7a760u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[6]=r[6]+0x4u;
L_7a76c: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x7a77cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[6]=r[6]+0x4u;
L_7a788: r[1]=R32(r[6]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x7a798u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[0]=R32(r[13]+0x18u);
r[6]=r[6]+0x4u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a824;}
L_7a7b0: r[12]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x7a7c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[12]=R32(r[6]+0x4u);
r[1]=r[4];
r[11]=r[6]+0x4u;
r[0]=R32(r[12]+0x28u);
r[14]=0x7a7dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[9]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x7a7f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[3]=R32(r[6]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x7a80cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[14]=R32(r[13]+0x18u);
r[6]=r[6]+0x10u;
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a7b0;}
L_7a824: r[14]=R32(r[10]+0xf18u);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a854;}
r[2]=R32(r[10]+0xf14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1],r[8]);}
r[5]=r[2]+0x4u;
W32(r[10]+0xf14u,r[5]);
r[5]=R32(r[10]+0xd8cu);
r[14]=R32(r[5]);
W32(r[13]+0x14u,r[14]);
L_7a854: r[4]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a870;}
goto L_7aa08;
L_7a864: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
L_7a870: r[8]=R32(r[4]+0x88u);
r[0]=0xefe6cu;
r[1]=R32(r[8]+0x28u);
r[14]=0x7a880u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a864;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[3]=R32(r[10]+0xf14u);
r[11]=R32(r[10]+0xf10u);
W32(r[13]+0x1cu,r[3]);
{uint32_t x=r[3],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a9d8;}
r[12]=R32(r[13]+0x1cu);
r[3]=R32(r[11]);
r[4]=R32(r[8]+0x28u);
r[1]=r[12]-r[11];
r[2]=r[1]-0x4u;
r[1]=r[4];
r[0]=(r[2]>>2);
r[14]=r[0]&0x3u;
W32(r[13]+0x8u,r[14]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7a8d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[9]=R32(r[13]+0x1cu);
r[6]=r[11]+0x4u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a9d8;}
r[1]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a964;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a93c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a920;}
r[3]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x7a914u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[6]=r[6]+0x4u;
L_7a920: r[14]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x7a930u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[6]=r[6]+0x4u;
L_7a93c: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x7a94cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[0]=R32(r[13]+0x1cu);
r[6]=r[6]+0x4u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7a9d8;}
L_7a964: r[1]=R32(r[6]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x7a974u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[1]=R32(r[6]+0x4u);
r[11]=r[6]+0x4u;
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x7a990u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[12]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x7a9a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[9]=R32(r[6]+0xcu);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x7a9c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[3]=R32(r[13]+0x1cu);
r[6]=r[6]+0x10u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7a964;}
L_7a9d8: r[1]=R32(r[10]+0xf18u);
r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aa08;}
r[5]=R32(r[10]+0xd8cu);
r[9]=R32(r[10]+0xf14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[0]=R32(r[5]);
r[4]=r[9]+0x4u;
W32(r[10]+0xf14u,r[4]);
W32(r[13]+0x14u,r[0]);
L_7aa08: r[4]=R32(r[13]+0x14u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7aa24;}
goto L_7aba8;
L_7aa18: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
L_7aa24: r[6]=R32(r[4]+0x88u);
r[0]=0xefe4cu;
r[1]=R32(r[6]+0x28u);
r[14]=0x7aa34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7aa18;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[14]=R32(r[10]+0xf14u);
r[8]=R32(r[10]+0xf10u);
W32(r[13]+0x20u,r[14]);
{uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ab84;}
r[1]=R32(r[13]+0x20u);
r[14]=R32(r[8]);
r[5]=R32(r[6]+0x28u);
r[2]=r[1]-r[8];
r[11]=r[2]-0x4u;
r[1]=r[5];
r[0]=(r[11]>>2);
r[11]=r[0]&0x3u;
r[0]=R32(r[14]+0x28u);
r[14]=0x7aa80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[12]=R32(r[13]+0x20u);
r[4]=r[8]+0x4u;
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ab84;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ab10;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aae8;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aacc;}
r[9]=R32(r[8]+0x4u);
r[1]=r[5];
r[0]=R32(r[9]+0x28u);
r[14]=0x7aac0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[4]=r[4]+0x4u;
L_7aacc: r[3]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[3]+0x28u);
r[14]=0x7aadcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[4]=r[4]+0x4u;
L_7aae8: r[14]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[14]+0x28u);
r[14]=0x7aaf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[0]=R32(r[13]+0x20u);
r[4]=r[4]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ab84;}
L_7ab10: r[2]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[2]+0x28u);
r[14]=0x7ab20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[2]=R32(r[4]+0x4u);
r[1]=r[5];
r[8]=r[4]+0x4u;
r[0]=R32(r[2]+0x28u);
r[14]=0x7ab3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[1]=R32(r[8]+0x4u);
r[0]=R32(r[1]+0x28u);
r[1]=r[5];
r[14]=0x7ab54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[12]=R32(r[4]+0xcu);
r[1]=r[5];
r[0]=R32(r[12]+0x28u);
r[14]=0x7ab6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
r[9]=R32(r[13]+0x20u);
r[4]=r[4]+0x10u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ab10;}
L_7ab84: r[2]=R32(r[10]+0xf18u);
r[1]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7aba8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1],r[6]);}
r[1]=R32(r[10]+0xf14u);
r[3]=r[1]+0x4u;
W32(r[10]+0xf14u,r[3]);
L_7aba8: r[0]=R32(r[13]+0xcu);
r[1]=R32(r[10]+0xef8u);
r[14]=0x7abb4u;f_79288(c);
r[3]=R32(r[10]+0xef8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ac98;}
r[6]=r[3]-0x3u;
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[6]){case 0: goto L_7aca4; case 1: goto L_7ae18; case 2: goto L_7ae20; case 3: goto L_7ae28; default: trap(c,0x7abc8);}}
goto L_7ae30;
L_7abe0: r[12]=r[11]-r[5];
r[2]=r[5];
r[0]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ac50;}
r[0]=0x0u;
L_7abf8: r[9]=R32(r[2]+(r[0]<<2));
r[12]=0x0u;
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[12]);
r[2]=R32(r[9]+0x30u);
r[12]=R32(r[13]+0x34u);
r[0]=r[0]+0x1u;
r[1]=R32(r[2]+0x28u);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if((N!=V)){r[3]=r[13]+0x30u;}
if((N==V)){r[3]=r[13]+0x38u;}
r[1]=R32(r[10]+0xf14u);
r[2]=R32(r[3]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[9]+0x38u,r[12]);}
if((N!=V)){W32(r[9]+0x38u,r[2]);}
r[2]=R32(r[10]+0xf10u);
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7abf8;}
L_7ac50: r[0]=R32(r[13]+0x24u);
r[3]=0x1u;
r[9]=r[3]-0x1u;
W32(r[13]+0x38u,r[3]);
r[12]=R32(r[0]+0x30u);
W32(r[13]+0x2cu,r[9]);
r[0]=R32(r[13]+0x24u);
r[2]=R32(r[12]+0x28u);
r[1]=r[2]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x28u;}
if((N==V)){r[3]=r[13]+0x38u;}
W32(r[13]+0x28u,r[1]);
r[9]=R32(r[3]);
r[3]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[9]);}
L_7ac98: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7aca4: r[8]=0xefeb0u;
L_7aca8: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7acc8;}
goto L_7ae38;
L_7acbc: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ae38;}
L_7acc8: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x7acd8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7acbc;}
W32(r[13]+0x24u,r[5]);
L_7ace4: r[5]=R32(r[10]+0xf10u);
r[11]=R32(r[10]+0xf14u);
{uint32_t x=r[11],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ac98;}
r[3]=R32(r[13]+0x24u);
r[9]=r[11]-r[5];
r[12]=R32(r[5]);
r[8]=r[9]-0x4u;
r[6]=R32(r[3]+0x28u);
r[0]=(r[8]>>2);
r[8]=r[0]&0x3u;
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x7ad1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[4]=r[5]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ac98;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ada4;}
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ad80;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ad64;}
r[14]=R32(r[5]+0x4u);
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x7ad58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[4]=r[4]+0x4u;
L_7ad64: r[1]=R32(r[4]);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x7ad74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[4]=r[4]+0x4u;
L_7ad80: r[2]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[2]+0x28u);
r[14]=0x7ad90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[4]=r[4]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ac98;}
L_7ada4: r[9]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x7adb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[12]=R32(r[4]+0x4u);
r[1]=r[6];
r[8]=r[4]+0x4u;
r[0]=R32(r[12]+0x28u);
r[14]=0x7add0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[9]=R32(r[8]+0x4u);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x7ade8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[3]=R32(r[4]+0xcu);
r[1]=r[6];
r[0]=R32(r[3]+0x28u);
r[14]=0x7ae00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7abe0;}
r[4]=r[4]+0x10u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ada4;}
goto L_7ac98;
L_7ae18: r[8]=0xefe6cu;
goto L_7aca8;
L_7ae20: r[8]=0xefe4cu;
goto L_7aca8;
L_7ae28: r[8]=0xefe8cu;
goto L_7aca8;
L_7ae30: r[8]=0x0u;
goto L_7aca8;
L_7ae38: r[11]=0x0u;
W32(r[13]+0x24u,r[11]);
goto L_7ace4;
}
void f_7ae58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7ae60;
L_7ae60: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6786u;
r[9]=0x7af04u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7aea4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7aeccu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7aee8u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7aef0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7ae60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6786u;
r[9]=0x7af04u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7aea4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7aeccu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7aee8u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7aef0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7af04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7af28u;h__Unwind_SjLj_Resume(c);return;
}
void f_7af44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7af4c;
L_7af4c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf678cu;
r[9]=0x7afe8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7af90u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7afb8u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7afd4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
