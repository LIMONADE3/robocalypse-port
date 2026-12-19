#include "funcs.h"
void f_4397c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=r[2];
r[2]=r[2]-0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if((!C||Z)){goto L_43a50;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_439c4;}
r[1]=R32(r[0]);
r[14]=0x439b8u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_439e0;}
L_439c4: r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[4];
r[3]=0x2u;
r[14]=0x439d8u;f_4f700(c);
L_439d8: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_439e0: r[0]=R32(r[4]+0x4u);
r[1]=R32(r[5]+0x2cu);
r[9]=R32(r[0]);
r[14]=0x439f4u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_439c4;}
r[6]=R32(r[5]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[8]=R32(r[4]+0x4u);
r[10]=R32(r[6]+0x1cu);
r[14]=0x43a10u;f_50e20(c);
r[12]=R32(r[8]);
r[1]=r[10];
r[6]=r[0];
r[0]=r[8];
r[14]=0x43a28u;
calli(c,R32(r[12]+0x18u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_43a60;}
r[0]=R32(r[4]);
r[1]=r[5];
r[2]=R32(r[4]+0x4u);
r[3]=R32(r[0]+0x34u);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_43a50: r[0]=R32(r[1]+0x24u);
r[2]=r[4];
r[14]=0x43a5cu;f_4f700(c);
goto L_439d8;
L_43a60: r[0]=r[5];
r[1]=R32(r[4]+0x4u);
r[2]=R32(r[4]+0xcu);
r[3]=0x8u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_42804(c); return;
}
void f_43a7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[10]=r[13]+0x4u;
r[5]=r[0];
{uint32_t t=r[10];W32(t+0,r[1]);W32(t+4,r[2]);}
r[10]=r[3];
r[3]=r[3]+0x1000u;
r[2]=0x38e38e39u;
r[12]=R32(r[3]+0x210u);
r[9]=R32(r[3]+0x20cu);
r[1]=r[12]-r[9];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43ae0;}
r[0]=R32(r[5]+0x24u);
r[4]=R32(r[5]+0x28u);
r[2]=R8(r[0]+0x234u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43b48;}
L_43ad4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43ae0: r[0]=R32(r[5]+0x24u);
r[8]=R8(r[0]+0x234u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43ad4;}
r[1]=0x114u;
r[14]=0x43af8u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_43ad4;}
r[1]=0xf7ec4u;
r[6]=r[4];
r[0]=r[4]+0x104u;
W32(r[4]+0x10cu,r[0]);
r[0]=R32(r[5]+0x2cu);
{uint32_t ea=r[6];W32(ea,r[1]);r[6]=r[6]+0x4u;}
W8(r[4]+0x110u,r[8]);
W32(r[4]+0x104u,r[6]);
W32(r[4]+0x108u,r[6]);
r[14]=0x43b28u;f_4ff50(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43b74;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[4];
r[3]=0x1u;
r[14]=0x43b44u;f_4f700(c);
goto L_43ad4;
L_43b48: r[1]=0x4u;
r[14]=0x43b50u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43ad4;}
r[14]=0xf87d0u;
r[1]=r[5];
r[2]=0x1000u;
W32(r[0],r[14]);
r[0]=r[4];
r[14]=0x43b70u;f_4cd44(c);
goto L_43ad4;
L_43b74: r[0]=r[10];
r[1]=r[5];
r[2]=r[13]+0x4u;
r[3]=r[6];
W32(r[13],r[4]);
r[14]=0x43b8cu;f_45610(c);
goto L_43ad4;
}
void f_43b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=r[2]+0x1000u;
r[11]=r[1];
r[12]=R32(r[3]+0x210u);
r[9]=R32(r[3]+0x20cu);
r[10]=r[2];
r[2]=0x38e38e39u;
r[1]=r[12]-r[9];
r[5]=r[0];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43bfc;}
r[0]=R32(r[5]+0x24u);
r[4]=R32(r[5]+0x28u);
r[2]=R8(r[0]+0x234u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43c64;}
L_43bf0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43bfc: r[0]=R32(r[5]+0x24u);
r[8]=R8(r[0]+0x234u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43bf0;}
r[1]=0x114u;
r[14]=0x43c14u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_43bf0;}
r[1]=0xf7ec4u;
r[6]=r[4];
r[0]=r[4]+0x104u;
W32(r[4]+0x10cu,r[0]);
r[0]=R32(r[5]+0x2cu);
{uint32_t ea=r[6];W32(ea,r[1]);r[6]=r[6]+0x4u;}
W8(r[4]+0x110u,r[8]);
W32(r[4]+0x104u,r[6]);
W32(r[4]+0x108u,r[6]);
r[14]=0x43c44u;f_4ff50(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43c90;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[4];
r[3]=0x1u;
r[14]=0x43c60u;f_4f700(c);
goto L_43bf0;
L_43c64: r[1]=0x4u;
r[14]=0x43c6cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43bf0;}
r[14]=0xf87d0u;
r[1]=r[5];
r[2]=0x1000u;
W32(r[0],r[14]);
r[0]=r[4];
r[14]=0x43c8cu;f_4cd44(c);
goto L_43bf0;
L_43c90: r[0]=r[10];
r[1]=r[5];
r[2]=r[11];
r[3]=r[6];
W32(r[13],r[4]);
r[14]=0x43ca8u;f_45638(c);
goto L_43bf0;
}
void f_43cb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6480u;
r[3]=0x44010u;
r[2]=R32(r[9]);
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13],r[1]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x50u,r[13]);
r[14]=0x43d00u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43d34;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]+0x4u);
W32(r[13]+0x2cu,r[14]);
{uint32_t t=r[1];r[14]=0x43d24u;calli(c,t);}
r[1]=R32(r[13]+0x4u);
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43d70;}
L_43d34: r[12]=R32(r[13]);
r[9]=~0x0u;
r[2]=R32(r[13]+0x4u);
r[1]=r[12];
r[0]=R32(r[12]+0x24u);
r[3]=r[9]+0x1u;
W32(r[13]+0x2cu,r[9]);
r[14]=0x43d54u;f_4f700(c);
L_43d54: r[0]=r[13]+0x28u;
r[14]=0x43d5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43d70: r[0]=R32(r[1]+0x4u);
r[2]=R32(r[0]);
r[14]=0x43d80u;
calli(c,R32(r[2]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43d34;}
r[1]=R32(r[13]+0x4u);
r[14]=R32(r[13]);
r[2]=~0x0u;
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[14]+0x2cu);
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x10u);
W32(r[13]+0x2cu,r[2]);
{uint32_t t=r[12];r[14]=0x43dacu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43fd0;}
r[14]=R32(r[13]);
r[2]=R32(r[13]+0x4u);
r[12]=~0x0u;
r[1]=R32(r[14]+0x28u);
r[3]=R32(r[2]+0x4u);
r[0]=R32(r[1]+0x1cu);
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[14]+0x2cu);
W32(r[13]+0x2cu,r[12]);
r[14]=0x43de0u;f_50e20(c);
r[9]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[9]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9];
r[14]=0x43dfcu;
calli(c,R32(r[2]+0x18u));
r[3]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_43ff4;}
r[12]=R32(r[13]);
r[0]=R32(r[12]+0x2cu);
r[14]=R32(r[0]+0x6cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[12]+0x18u,r[14]);}
if((!Z&&N==V)){goto L_43d54;}
r[2]=R32(r[13]+0x4u);
r[1]=~0x0u;
r[3]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[3]);
r[14]=R32(r[3]);
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x14u,r[12]);
r[14]=0x43e44u;f_4fef8(c);
r[9]=R32(r[13]+0x14u);
r[1]=r[0];
r[0]=R32(r[13]+0x8u);
{uint32_t t=r[9];r[14]=0x43e54u;calli(c,t);}
r[2]=R32(r[13]);
r[1]=r[2];
r[0]=R32(r[2]+0x28u);
r[14]=0x43e64u;f_4cce8(c);
r[1]=R32(r[13]);
r[3]=R32(r[1]+0x30u);
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[3]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43f9c;}
r[2]=R32(r[1]);
W32(r[13]+0x5cu,r[1]);
r[0]=r[1];
r[14]=0x43e90u;
calli(c,R32(r[2]+0x20u));
r[14]=R32(r[13]);
r[3]=R32(r[14]);
W32(r[13]+0x60u,r[0]);
r[0]=r[14];
r[14]=0x43ea8u;
calli(c,R32(r[3]+0x3cu));
r[12]=R32(r[13]);
r[1]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[12]+0x30u);
W32(r[13]+0x2cu,r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
r[14]=0x43ec8u;f_c4d84(c);
r[3]=R32(r[13]+0x4u);
r[9]=0xf87a0u;
{uint32_t t=r[3]+4;r[12]=R32(t+0);r[14]=R32(t+4);}
r[2]=r[9]+0x1cu;
r[3]=R32(r[13]+0x4u);
W32(r[0]+0x10u,r[14]);
r[1]=R32(r[13]+0x60u);
W32(r[0]+0x8u,r[2]);
r[2]=R32(r[13]+0x5cu);
W32(r[0]+0xcu,r[12]);
r[12]=0x0u;
W32(r[0],r[9]);
W32(r[0]+0x18u,r[1]);
r[9]=r[0];
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x20u,r[12]);
W32(r[0]+0x24u,r[12]);
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[13]+0x10u);
r[1]=r[12]+0x1u;
W32(r[9]+0x28u,r[0]);
r[0]=R32(r[3]+0x4u);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0xcu);
W32(r[13]+0x2cu,r[1]);
{uint32_t t=r[9];r[14]=0x43f30u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){goto L_43f58;}
r[0]=R32(r[13]+0x24u);
r[9]=0x1u;
r[12]=R32(r[0]+0x14u);
r[0]=R32(r[12]+0x2cu);
W32(r[13]+0x2cu,r[9]);
r[14]=0x43f54u;f_500bc(c);
r[3]=R32(r[0]+0x8u);
L_43f58: r[1]=R32(r[13]+0x24u);
r[14]=0x1u;
r[0]=R32(r[1]+0xcu);
W32(r[1]+0x1cu,r[3]);
r[1]=r[1]+0x20u;
r[9]=R32(r[0]);
r[2]=R32(r[9]+0x30u);
W32(r[13]+0x2cu,r[14]);
{uint32_t t=r[2];r[14]=0x43f7cu;calli(c,t);}
r[2]=R32(r[13]);
r[0]=~0x0u;
r[1]=R32(r[13]+0x24u);
r[12]=R32(r[2]+0x30u);
W32(r[13]+0x2cu,r[0]);
r[2]=R32(r[13]+0xcu);
r[0]=r[12]+0x4u;
r[14]=0x43f9cu;f_c4c24(c);
L_43f9c: r[9]=R32(r[13]);
r[14]=~0x0u;
r[0]=R32(r[9]+0x2cu);
W32(r[13]+0x2cu,r[14]);
r[14]=0x43fb0u;f_50fa0(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[0];
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[13]);
r[3]=R32(r[0]);
r[14]=0x43fccu;
calli(c,R32(r[3]+0x24u));
goto L_43d54;
L_43fd0: r[14]=R32(r[13]);
r[1]=~0x0u;
r[2]=R32(r[13]+0x4u);
r[3]=0x2u;
r[0]=R32(r[14]+0x24u);
W32(r[13]+0x2cu,r[1]);
r[1]=r[14];
r[14]=0x43ff0u;f_4f700(c);
goto L_43d54;
L_43ff4: r[9]=R32(r[13]);
r[2]=R32(r[13]+0x4u);
r[3]=0x3u;
r[1]=r[9];
r[0]=R32(r[9]+0x24u);
r[14]=0x4400cu;f_4f700(c);
goto L_43d54;
}
void f_44010(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x24u);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x30u);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x2cu,r[4]);
r[14]=0x4402cu;h__Unwind_SjLj_Resume(c);return;
}
void f_44040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[6]=r[0];
r[0]=R32(r[0]+0x24u);
r[10]=r[1];
r[8]=r[2];
r[11]=r[3];
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4407c;}
L_44070: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4407c: r[1]=0x1cu;
r[14]=0x44084u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_44070;}
r[1]=0xf8848u;
r[9]=~0x0u;
r[0]=R32(r[6]+0x2cu);
{uint32_t t=r[4];W32(t+0,r[1]);W32(t+4,r[5]);W32(t+8,r[9]);}
r[14]=0x440a0u;f_4fe34(c);
r[1]=r[8];
r[2]=r[4]+0x18u;
r[0]=r[10];
W32(r[4]+0xcu,r[8]);
r[14]=0x440b4u;f_45c44(c);
r[0]=~0x0u;
W32(r[13]+0x4u,r[0]);
W32(r[13],r[5]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0x10u,r[11]);
W32(r[4]+0x14u,r[5]);
r[0]=r[4];
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[1]=r[6];
r[3]=R32(r[4]);
r[2]=R32(r[4]+0xcu);
r[14]=0x440e8u;
calli(c,R32(r[3]+0x34u));
goto L_44070;
}
void f_440f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[3];
r[14]=0x44108u;f_42cd0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4410c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x14cu);
r[1]=R32(r[0]+0x150u);
r[12]=R32(r[0]+0x154u);
r[2]=r[9]+r[0];
W32(r[0]+0x14cu,r[2]);
r[2]=R32(r[0]+0x158u);
r[3]=r[1]+r[0];
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x150u,r[3]);
W32(r[0]+0x154u,r[9]);
r[3]=R32(r[0]+0x15cu);
r[9]=R32(r[0]+0x160u);
W32(r[0]+0x158u,r[1]);
r[1]=R32(r[0]+0x164u);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x15cu,r[12]);
W32(r[0]+0x160u,r[2]);
W32(r[0]+0x164u,r[3]);
return;
}
void f_44164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0x3u;
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_441b4; case 1: goto L_441a4; case 2: goto L_44194; case 3: goto L_44184; default: trap(c,0x4416c);}}
goto L_44190;
L_44184: r[9]=R32(r[0]+0x14u);
r[2]=r[9]+0x1u;
W32(r[0]+0x14u,r[2]);
L_44190: return;
L_44194: r[3]=R32(r[0]+0xcu);
r[1]=r[3]+0x1u;
W32(r[0]+0xcu,r[1]);
return;
L_441a4: r[12]=R32(r[0]+0x10u);
r[9]=r[12]+0x1u;
W32(r[0]+0x10u,r[9]);
return;
L_441b4: r[2]=R32(r[0]+0x8u);
r[3]=r[2]+0x1u;
W32(r[0]+0x8u,r[3]);
return;
}
void f_441c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0x3u;
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_44214; case 1: goto L_44204; case 2: goto L_441f4; case 3: goto L_441e4; default: trap(c,0x441cc);}}
goto L_441f0;
L_441e4: r[9]=R32(r[0]+0x14u);
r[2]=r[9]-0x1u;
W32(r[0]+0x14u,r[2]);
L_441f0: return;
L_441f4: r[3]=R32(r[0]+0xcu);
r[1]=r[3]-0x1u;
W32(r[0]+0xcu,r[1]);
return;
L_44204: r[12]=R32(r[0]+0x10u);
r[9]=r[12]-0x1u;
W32(r[0]+0x10u,r[9]);
return;
L_44214: r[2]=R32(r[0]+0x8u);
r[3]=r[2]-0x1u;
W32(r[0]+0x8u,r[3]);
return;
}
void f_44224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);r[12]=R32(t+8);}
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[9]=R32(r[1]+0xcu);
r[2]=R32(r[1]+0x10u);
r[3]=R32(r[1]+0x14u);
W32(r[0]+0x8u,r[12]);
W32(r[0]+0xcu,r[9]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[3]);
return;
}
void f_4424c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x18u,r[1]);
return;
}
void f_44254(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=0xeee3cu;
r[14]=0x4426cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_442c0;}
L_44274: r[3]=R32(r[0]);
r[1]=R32(r[4]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_44290;}
L_44284: r[0]=0x0u;
L_44288: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_44290: r[3]=r[0]+0x4u;
r[0]=R32(r[0]+0x13cu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_442b0;}
goto L_442e8;
L_442a4: r[2]=R32(r[3]+0x138u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_442e8;}
L_442b0: r[3]=R32(r[3]+0x168u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_442a4;}
goto L_44284;
L_442c0: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xeee3cu;
r[14]=0x442d4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_44344;}
L_442dc: r[0]=0xeee3cu;
r[14]=0x442e4u;f_8498(c);
goto L_44274;
L_442e8: r[0]=R32(r[4]+0x8u);
r[4]=(r[0]<<2);
r[5]=r[4]+r[3];
r[0]=0xeee4cu;
r[4]=R32(r[5]+0x124u);
r[14]=0x44300u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){r[0]=r[5];}
if(Z){goto L_443bc;}
L_4430c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_44284;}
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_44284;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_44288;}
L_4432c: r[0]=R32(r[0]+0x60u);
r[4]=r[4]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_4432c;}
goto L_44288;
L_44344: r[0]=r[10];
r[1]=0xeee3cu;
r[14]=0x44350u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_442dc;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_443a0;}
r[5]=r[8]+0x4u;
L_44368: r[0]=r[5];
r[14]=0x44370u;f_4410c(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[5]+0x168u);}
r[6]=r[6]+0x1u;
if((N!=V)){r[3]=r[5]+r[3];}
if((N!=V)){W32(r[5]+0x168u,r[3]);}
if((N==V)){W32(r[5]+0x168u,r[3]);}
if((N!=V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_44368;}
L_443a0: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeee3cu;
r[0]=R32(r[12]);
r[14]=0x443b8u;f_8368(c);
goto L_442dc;
L_443bc: r[10]=0xf7498u;
r[0]=0xeee4cu;
r[14]=R32(r[10]);
r[10]=R32(r[14]);
r[14]=0x443d0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_443e4;}
L_443d8: r[0]=0xeee4cu;
r[14]=0x443e0u;f_8498(c);
goto L_4430c;
L_443e4: r[0]=r[10];
r[1]=0xeee4cu;
r[14]=0x443f0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_443d8;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_44440;}
r[6]=r[8]+0x4u;
L_44408: r[0]=r[6];
r[14]=0x44410u;f_4a034(c);
r[9]=R32(r[8]);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[6]+0x60u);}
r[5]=r[5]+0x1u;
if((!Z&&N==V)){r[3]=r[6]+r[3];}
if((!Z&&N==V)){W32(r[6]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[6]+0x60u,r[3]);}
if((!Z&&N==V)){r[6]=r[3];}
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_44408;}
L_44440: r[3]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[0]=R32(r[3]);
r[3]=0xeee4cu;
r[14]=0x44458u;f_8368(c);
goto L_443d8;
}
void f_4446c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[5]=r[1];
r[14]=0x44484u;f_44254(c);
r[9]=R32(r[4]+0x10u);
r[12]=R32(r[4]+0x14u);
{uint32_t t=r[4]+4;r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
W32(r[13]+0x8u,r[5]);
r[6]=r[0];
r[0]=R32(r[5]+0x2cu);
r[14]=0x444a4u;f_5132c(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_444b8;}
r[0]=r[5];
r[1]=r[6];
r[14]=0x444b8u;f_4bfe0(c);
L_444b8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_444c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[1]-0x3u;
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_44544; case 1: goto L_44534; case 2: goto L_44524; case 3: goto L_444e8; default: trap(c,0x444c8);}}
goto L_444e0;
L_444e0: r[0]=0x0u;
return;
L_444e8: r[2]=R32(r[0]+0x20u);
r[12]=R32(r[0]+0x14u);
r[3]=R8(r[2]+0x13fu);
L_444f4: {uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_444e0;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(Z){r[0]=R32(r[0]+0x8u);}
if(Z){r[0]=r[0]+0x1u;}
if(Z){r[0]=(r[0]<<2);}
if(Z){r[0]=r[0]+r[2];}
if(Z){r[0]=R32(r[0]+0x124u);}
if(Z){r[0]=(r[0]>>31);}
if(Z){r[0]=r[0]^0x1u;}
return;
L_44524: r[2]=R32(r[0]+0x20u);
r[12]=R32(r[0]+0xcu);
r[3]=R8(r[2]+0x13du);
goto L_444f4;
L_44534: r[2]=R32(r[0]+0x20u);
r[12]=R32(r[0]+0x10u);
r[3]=R8(r[2]+0x13eu);
goto L_444f4;
L_44544: r[2]=R32(r[0]+0x20u);
r[12]=R32(r[0]+0x8u);
r[3]=R8(r[2]+0x13cu);
goto L_444f4;
}
void f_44554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=0xeee3cu;
r[14]=0x4456cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_445bc;}
L_44574: r[2]=R32(r[0]);
r[1]=R32(r[4]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_445b0;}
r[2]=r[0]+0x4u;
r[0]=R32(r[0]+0x13cu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_445a4;}
goto L_445b0;
L_44598: r[3]=R32(r[2]+0x138u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_445b0;}
L_445a4: r[2]=R32(r[2]+0x168u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_44598;}
L_445b0: W32(r[4]+0x20u,r[2]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_445bc: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xeee3cu;
r[14]=0x445d0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_445e4;}
L_445d8: r[0]=0xeee3cu;
r[14]=0x445e0u;f_8498(c);
goto L_44574;
L_445e4: r[0]=r[10];
r[1]=0xeee3cu;
r[14]=0x445f0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_445d8;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_44640;}
r[5]=r[8]+0x4u;
L_44608: r[0]=r[5];
r[14]=0x44610u;f_4410c(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x168u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x168u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x168u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_44608;}
L_44640: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeee3cu;
r[0]=R32(r[12]);
r[14]=0x44658u;f_8368(c);
goto L_445d8;
}
void f_44668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[5]=r[0];
r[0]=0xeee3cu;
r[8]=r[1];
r[14]=0x44688u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44734;}
L_44690: r[6]=R32(r[0]);
r[2]=R32(r[5]+0x18u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=r[6];}
if(Z){goto L_446d0;}
r[12]=R32(r[0]+0x13cu);
r[4]=r[0]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_446c4;}
goto L_446d0;
L_446b8: r[14]=R32(r[4]+0x138u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_446d0;}
L_446c4: r[4]=R32(r[4]+0x168u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_446b8;}
L_446d0: r[0]=r[5];
r[14]=0x446d8u;f_44254(c);
r[6]=0x0u;
r[1]=r[0];
r[0]=r[13]+0xcu;
r[14]=0x446e8u;f_49fe0(c);
r[0]=r[8];
r[1]=r[4];
r[2]=r[13]+0xcu;
r[3]=r[6];
W32(r[13],r[6]);
r[14]=0x44700u;f_50dd8(c);
r[0]=R32(r[5]+0x14u);
r[9]=R32(r[5]+0x10u);
r[1]=R32(r[5]+0x4u);
W32(r[13]+0x4u,r[0]);
r[2]=R32(r[5]+0x8u);
r[3]=R32(r[5]+0xcu);
r[0]=r[8];
W32(r[13],r[9]);
W32(r[13]+0x8u,r[6]);
r[14]=0x44728u;f_5132c(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_44734: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[11]=R32(r[0]);
r[0]=0xeee3cu;
r[14]=0x44748u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_4475c;}
L_44750: r[0]=0xeee3cu;
r[14]=0x44758u;f_8498(c);
goto L_44690;
L_4475c: r[0]=r[11];
r[1]=0xeee3cu;
r[14]=0x44768u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_44750;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_447b8;}
r[4]=r[10]+0x4u;
L_44780: r[0]=r[4];
r[14]=0x44788u;f_4410c(c);
r[2]=R32(r[10]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x168u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x168u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x168u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_44780;}
L_447b8: r[4]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xeee3cu;
r[0]=R32(r[4]);
r[14]=0x447d0u;f_8368(c);
goto L_44750;
}
void f_447e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=R32(r[0]+0x194u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=0x0u;}
if((!Z&&N==V)){r[8]=r[0]+0x190u;}
if((!Z&&N==V)){r[6]=R32(r[0]+0x198u);}
if((Z||N!=V)){goto L_449a8;}
L_44804: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((Z||N!=V)){goto L_4499c;}
r[9]=R32(r[8]+0x8u);
r[3]=r[5]*r[1];
r[14]=R32(r[8]);
r[12]=0x0u;
r[0]=r[9]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+(r[3]<<2),r[12]);
r[2]=r[0]&0x7u;
r[1]=r[12]+0x1u;
r[3]=r[9];
if((Z||N!=V)){goto L_4499c;}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44908;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_448ec;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_448d8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_448c4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_448b0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4489c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44888;}
r[0]=r[5]*r[9];
r[1]=r[1]+0x1u;
r[3]=(r[0]<<2);
r[2]=r[3]+0x4u;
r[3]=r[9];
W32(r[2]+r[14],r[12]);
L_44888: r[3]=r[5]*r[3]+r[1];
r[1]=r[1]+0x1u;
r[2]=(r[3]<<2);
r[3]=r[9];
W32(r[2]+r[14],r[12]);
L_4489c: r[12]=r[5]*r[3]+r[1];
r[1]=r[1]+0x1u;
r[3]=r[9];
r[0]=0x0u;
W32(r[14]+(r[12]<<2),r[0]);
L_448b0: r[3]=r[5]*r[3]+r[1];
r[2]=0x0u;
r[1]=r[1]+0x1u;
W32(r[14]+(r[3]<<2),r[2]);
r[3]=r[9];
L_448c4: r[12]=r[5]*r[3]+r[1];
r[1]=r[1]+0x1u;
r[3]=r[9];
r[0]=0x0u;
W32(r[14]+(r[12]<<2),r[0]);
L_448d8: r[3]=r[5]*r[3]+r[1];
r[2]=0x0u;
r[1]=r[1]+0x1u;
W32(r[14]+(r[3]<<2),r[2]);
r[3]=r[9];
L_448ec: r[12]=r[5]*r[3]+r[1];
r[1]=r[1]+0x1u;
r[0]=0x0u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+(r[12]<<2),r[0]);
r[3]=r[9];
if((Z||N!=V)){goto L_4499c;}
L_44908: r[2]=r[5]*r[3]+r[1];
r[3]=r[5]*r[9];
r[0]=r[1]+0x1u;
r[4]=0x0u;
W32(r[14]+(r[2]<<2),r[4]);
r[12]=(r[0]<<2);
r[2]=(r[3]<<2);
r[3]=r[12]+r[2];
W32(r[3]+r[14],r[4]);
r[3]=r[0]+0x1u;
r[0]=r[1]+0x3u;
r[12]=(r[3]<<2);
r[3]=r[12]+r[2];
r[12]=(r[0]<<2);
r[0]=r[1]+0x4u;
W32(r[3]+r[14],r[4]);
r[3]=r[12]+r[2];
r[12]=(r[0]<<2);
r[0]=r[1]+0x5u;
W32(r[3]+r[14],r[4]);
r[3]=r[12]+r[2];
r[12]=(r[0]<<2);
r[0]=r[1]+0x6u;
W32(r[3]+r[14],r[4]);
r[3]=r[12]+r[2];
r[12]=(r[0]<<2);
r[0]=r[1]+0x7u;
W32(r[3]+r[14],r[4]);
r[3]=r[12]+r[2];
r[12]=(r[0]<<2);
W32(r[3]+r[14],r[4]);
r[1]=r[1]+0x8u;
r[3]=r[12]+r[2];
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+r[14],r[4]);
r[3]=r[9];
if((!Z&&N==V)){goto L_44908;}
L_4499c: r[5]=r[5]+0x1u;
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_44804;}
L_449a8: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_449b0(CPU*);
void g_449b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[3]=r[1]-0x1u;
r[0]=r[2]-0x1u;
r[12]=(uint32_t)(int16_t)r[3];
r[14]=(uint32_t)(int16_t)r[0];
r[1]=(uint32_t)((int32_t)r[12]>>3);
r[2]=(uint32_t)((int32_t)r[14]>>3);
r[3]=0xf74e8u;
r[12]=r[1]+0x1u;
r[14]=r[2]+0x1u;
W32(r[4]+0x194u,r[12]);
r[9]=r[12]*r[14];
r[0]=R32(r[3]);
r[2]=(r[14]<<3);
W32(r[4]+0x19cu,r[9]);
r[9]=(r[12]<<3);
r[0]=R32(r[0]);
r[1]=r[9]*r[2];
W32(r[4]+0x198u,r[14]);
W32(r[4]+0x190u,r[4]);
r[3]=R32(r[0]);
r[1]=(r[1]<<3);
r[2]=0x4u;
r[14]=0x44a1cu;
calli(c,R32(r[3]+0x0u));
W32(r[4]+0x1a0u,r[0]);
W32(r[4]+0x1a4u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_449b0(CPU*c){o_449b0(c);}
void f_44a2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[14]=R32(r[0]+0x198u);
r[12]=(uint32_t)((int32_t)r[1]>>19);
r[4]=r[2];
r[5]=r[3];
r[9]=r[14]*r[12];
r[14]=R32(r[0]+0x190u);
r[3]=(r[1]>>16);
r[12]=(r[9]<<2);
r[9]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(uint16_t)r[1];
r[14]=r[12]+r[14];
r[1]=(uint32_t)((int32_t)r[9]>>3);
r[12]=R32(r[14]+(r[1]<<2));
r[9]=(r[1]<<2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44a98;}
L_44a74: r[1]=r[3]&0x7u;
r[9]=r[2]&0x7u;
r[0]=(r[1]<<3);
r[3]=r[0]+r[9];
r[2]=(r[3]<<3);
r[0]=r[2]+r[12];
W32(r[2]+r[12],r[4]);
W32(r[0]+0x4u,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_44a98: r[12]=R32(r[0]+0x1a4u);
r[1]=0xffffu;
W32(r[14]+r[9],r[12]);
W32(r[12]+0x4u,r[1]);
W32(r[12]+0xcu,r[1]);
W32(r[12]+0x14u,r[1]);
W32(r[12]+0x1cu,r[1]);
W32(r[12]+0x24u,r[1]);
W32(r[12]+0x2cu,r[1]);
W32(r[12]+0x34u,r[1]);
W32(r[12]+0x3cu,r[1]);
W32(r[12]+0x44u,r[1]);
W32(r[12]+0x4cu,r[1]);
W32(r[12]+0x54u,r[1]);
W32(r[12]+0x5cu,r[1]);
W32(r[12]+0x64u,r[1]);
W32(r[12]+0x6cu,r[1]);
W32(r[12]+0x74u,r[1]);
W32(r[12]+0x7cu,r[1]);
W32(r[12]+0x84u,r[1]);
W32(r[12]+0x8cu,r[1]);
W32(r[12]+0x94u,r[1]);
W32(r[12]+0x9cu,r[1]);
W32(r[12]+0xa4u,r[1]);
W32(r[12]+0xacu,r[1]);
W32(r[12]+0xb4u,r[1]);
W32(r[12]+0xbcu,r[1]);
W32(r[12]+0xc4u,r[1]);
W32(r[12]+0xccu,r[1]);
W32(r[12]+0xd4u,r[1]);
W32(r[12]+0xdcu,r[1]);
W32(r[12]+0xe4u,r[1]);
W32(r[12]+0xecu,r[1]);
W32(r[12]+0xf4u,r[1]);
W32(r[12]+0xfcu,r[1]);
r[9]=R32(r[0]+0x1a4u);
W32(r[12]+0x104u,r[1]);
W32(r[12]+0x10cu,r[1]);
W32(r[12]+0x114u,r[1]);
W32(r[12]+0x11cu,r[1]);
W32(r[12]+0x124u,r[1]);
W32(r[12]+0x12cu,r[1]);
W32(r[12]+0x134u,r[1]);
W32(r[12]+0x13cu,r[1]);
W32(r[12]+0x144u,r[1]);
W32(r[12]+0x14cu,r[1]);
W32(r[12]+0x154u,r[1]);
W32(r[12]+0x15cu,r[1]);
W32(r[12]+0x164u,r[1]);
W32(r[12]+0x16cu,r[1]);
W32(r[12]+0x174u,r[1]);
W32(r[12]+0x17cu,r[1]);
W32(r[12]+0x184u,r[1]);
W32(r[12]+0x18cu,r[1]);
W32(r[12]+0x194u,r[1]);
W32(r[12]+0x19cu,r[1]);
W32(r[12]+0x1a4u,r[1]);
W32(r[12]+0x1acu,r[1]);
W32(r[12]+0x1b4u,r[1]);
W32(r[12]+0x1bcu,r[1]);
W32(r[12]+0x1c4u,r[1]);
W32(r[12]+0x1ccu,r[1]);
W32(r[12]+0x1d4u,r[1]);
W32(r[12]+0x1dcu,r[1]);
W32(r[12]+0x1e4u,r[1]);
W32(r[12]+0x1ecu,r[1]);
W32(r[12]+0x1f4u,r[1]);
W32(r[12]+0x1fcu,r[1]);
r[1]=r[9]+0x200u;
W32(r[0]+0x1a4u,r[1]);
goto L_44a74;
}
void f_44bb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x198u);
r[9]=(uint32_t)((int32_t)r[1]>>19);
r[12]=(r[1]>>16);
r[14]=(uint32_t)(uint16_t)r[1];
r[3]=r[2]*r[9];
r[9]=R32(r[0]+0x190u);
r[2]=(uint32_t)(int16_t)r[1];
r[3]=(r[3]<<2);
r[1]=(uint32_t)((int32_t)r[2]>>3);
r[3]=r[3]+r[9];
r[2]=(r[1]<<2);
r[1]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44c18;}
L_44bf8: r[0]=r[12]&0x7u;
r[9]=r[14]&0x7u;
r[2]=(r[0]<<3);
r[3]=r[2]+r[9];
r[0]=(r[3]<<3);
r[12]=r[0]+r[1];
r[0]=R32(r[12]+0x4u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_44c18: r[1]=R32(r[0]+0x1a4u);
W32(r[3]+r[2],r[1]);
r[2]=0xffffu;
W32(r[1]+0x4u,r[2]);
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x1cu,r[2]);
W32(r[1]+0x24u,r[2]);
W32(r[1]+0x2cu,r[2]);
W32(r[1]+0x34u,r[2]);
W32(r[1]+0x3cu,r[2]);
W32(r[1]+0x44u,r[2]);
W32(r[1]+0x4cu,r[2]);
W32(r[1]+0x54u,r[2]);
W32(r[1]+0x5cu,r[2]);
W32(r[1]+0x64u,r[2]);
W32(r[1]+0x6cu,r[2]);
W32(r[1]+0x74u,r[2]);
W32(r[1]+0x7cu,r[2]);
W32(r[1]+0x84u,r[2]);
W32(r[1]+0x8cu,r[2]);
W32(r[1]+0x94u,r[2]);
W32(r[1]+0x9cu,r[2]);
W32(r[1]+0xa4u,r[2]);
W32(r[1]+0xacu,r[2]);
W32(r[1]+0xb4u,r[2]);
W32(r[1]+0xbcu,r[2]);
W32(r[1]+0xc4u,r[2]);
W32(r[1]+0xccu,r[2]);
W32(r[1]+0xd4u,r[2]);
W32(r[1]+0xdcu,r[2]);
W32(r[1]+0xe4u,r[2]);
W32(r[1]+0xecu,r[2]);
W32(r[1]+0xf4u,r[2]);
W32(r[1]+0xfcu,r[2]);
r[9]=R32(r[0]+0x1a4u);
W32(r[1]+0x104u,r[2]);
W32(r[1]+0x10cu,r[2]);
r[3]=r[9]+0x200u;
W32(r[1]+0x114u,r[2]);
W32(r[1]+0x11cu,r[2]);
W32(r[1]+0x124u,r[2]);
W32(r[1]+0x12cu,r[2]);
W32(r[1]+0x134u,r[2]);
W32(r[1]+0x13cu,r[2]);
W32(r[1]+0x144u,r[2]);
W32(r[1]+0x14cu,r[2]);
W32(r[1]+0x154u,r[2]);
W32(r[1]+0x15cu,r[2]);
W32(r[1]+0x164u,r[2]);
W32(r[1]+0x16cu,r[2]);
W32(r[1]+0x174u,r[2]);
W32(r[1]+0x17cu,r[2]);
W32(r[1]+0x184u,r[2]);
W32(r[1]+0x18cu,r[2]);
W32(r[1]+0x194u,r[2]);
W32(r[1]+0x19cu,r[2]);
W32(r[1]+0x1a4u,r[2]);
W32(r[1]+0x1acu,r[2]);
W32(r[1]+0x1b4u,r[2]);
W32(r[1]+0x1bcu,r[2]);
W32(r[1]+0x1c4u,r[2]);
W32(r[1]+0x1ccu,r[2]);
W32(r[1]+0x1d4u,r[2]);
W32(r[1]+0x1dcu,r[2]);
W32(r[1]+0x1e4u,r[2]);
W32(r[1]+0x1ecu,r[2]);
W32(r[1]+0x1f4u,r[2]);
W32(r[1]+0x1fcu,r[2]);
W32(r[0]+0x1a4u,r[3]);
goto L_44bf8;
}
void f_44d38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[9]=R32(r[3]+0x100u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
W32(r[3]+0x104u,r[9]);
if(Z){goto L_44f18;}
r[5]=R32(r[3]+0x108u);
r[8]=R32(r[2]+0x190u);
goto L_44d80;
L_44d64: r[12]=r[0]&0x7u;
r[14]=(r[12]<<3);
r[12]=r[4]&0x7u;
r[0]=r[14]+r[12];
r[1]=R32(r[1]+(r[0]<<3));
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44f18;}
L_44d80: r[14]=R32(r[3]+0x104u);
r[12]=r[5];
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_44da0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]+0x4u;
if(!Z){W32(r[14],r[1]);}
W32(r[3]+0x104u,r[12]);
L_44da0: r[14]=R32(r[2]+0x198u);
r[4]=r[12]-r[9];
r[12]=(uint32_t)((int32_t)r[1]>>19);
r[0]=(uint32_t)((int32_t)r[4]>>2);
r[12]=r[14]*r[12];
r[14]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[0],y=0x3fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=(r[12]<<2);
r[0]=(r[1]>>16);
r[4]=(uint32_t)(uint16_t)r[1];
r[12]=r[12]+r[8];
r[1]=(uint32_t)((int32_t)r[14]>>3);
if((!Z&&N==V)){W32(r[3]+0x104u,r[9]);}
r[14]=(r[1]<<2);
r[1]=R32(r[12]+(r[1]<<2));
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_44d64;}
r[1]=R32(r[2]+0x1a4u);
W32(r[12]+r[14],r[1]);
r[12]=0xffffu;
W32(r[1]+0x4u,r[12]);
W32(r[1]+0xcu,r[12]);
W32(r[1]+0x14u,r[12]);
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x24u,r[12]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x34u,r[12]);
W32(r[1]+0x3cu,r[12]);
W32(r[1]+0x44u,r[12]);
W32(r[1]+0x4cu,r[12]);
W32(r[1]+0x54u,r[12]);
W32(r[1]+0x5cu,r[12]);
W32(r[1]+0x64u,r[12]);
W32(r[1]+0x6cu,r[12]);
W32(r[1]+0x74u,r[12]);
W32(r[1]+0x7cu,r[12]);
W32(r[1]+0x84u,r[12]);
W32(r[1]+0x8cu,r[12]);
W32(r[1]+0x94u,r[12]);
W32(r[1]+0x9cu,r[12]);
W32(r[1]+0xa4u,r[12]);
W32(r[1]+0xacu,r[12]);
W32(r[1]+0xb4u,r[12]);
W32(r[1]+0xbcu,r[12]);
W32(r[1]+0xc4u,r[12]);
W32(r[1]+0xccu,r[12]);
W32(r[1]+0xd4u,r[12]);
W32(r[1]+0xdcu,r[12]);
W32(r[1]+0xe4u,r[12]);
W32(r[1]+0xecu,r[12]);
W32(r[1]+0xf4u,r[12]);
W32(r[1]+0xfcu,r[12]);
r[14]=R32(r[2]+0x1a4u);
W32(r[1]+0x104u,r[12]);
W32(r[1]+0x10cu,r[12]);
W32(r[1]+0x114u,r[12]);
W32(r[1]+0x11cu,r[12]);
W32(r[1]+0x124u,r[12]);
W32(r[1]+0x12cu,r[12]);
W32(r[1]+0x134u,r[12]);
W32(r[1]+0x13cu,r[12]);
W32(r[1]+0x144u,r[12]);
W32(r[1]+0x14cu,r[12]);
W32(r[1]+0x154u,r[12]);
W32(r[1]+0x15cu,r[12]);
W32(r[1]+0x164u,r[12]);
W32(r[1]+0x16cu,r[12]);
W32(r[1]+0x174u,r[12]);
W32(r[1]+0x17cu,r[12]);
W32(r[1]+0x184u,r[12]);
W32(r[1]+0x18cu,r[12]);
W32(r[1]+0x194u,r[12]);
W32(r[1]+0x19cu,r[12]);
W32(r[1]+0x1a4u,r[12]);
W32(r[1]+0x1acu,r[12]);
W32(r[1]+0x1b4u,r[12]);
W32(r[1]+0x1bcu,r[12]);
W32(r[1]+0x1c4u,r[12]);
W32(r[1]+0x1ccu,r[12]);
W32(r[1]+0x1d4u,r[12]);
W32(r[1]+0x1dcu,r[12]);
W32(r[1]+0x1e4u,r[12]);
W32(r[1]+0x1ecu,r[12]);
W32(r[1]+0x1f4u,r[12]);
W32(r[1]+0x1fcu,r[12]);
r[12]=r[14]+0x200u;
W32(r[2]+0x1a4u,r[12]);
r[12]=r[0]&0x7u;
r[14]=(r[12]<<3);
r[12]=r[4]&0x7u;
r[0]=r[14]+r[12];
r[1]=R32(r[1]+(r[0]<<3));
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_44d80;}
L_44f18: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_44f24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[9]=(uint32_t)(int16_t)R16(r[13]+0x10u);
r[12]=R32(r[13]+0x14u);
r[0]=r[0]+0x1000u;
r[1]=(uint32_t)(int16_t)r[1];
r[0]=R32(r[0]+0x218u);
r[2]=(uint32_t)(int16_t)r[2];
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0x44f54u;f_46948(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_44f5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[0]+0x1000u;
r[0]=R32(r[2]+0x218u);
r[14]=0x44f70u;f_46344(c);
r[3]=(r[0]<<4);
r[1]=r[3]-(r[0]<<2);
r[0]=r[1]-0x1u;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_44f84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[0]+0x1000u;
r[0]=R32(r[2]+0x218u);
r[14]=0x44f98u;f_46338(c);
r[1]=(r[0]<<4);
r[0]=r[1]-0x1u;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_44fa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1000u;
r[1]=(uint32_t)(int16_t)r[1];
r[0]=R32(r[0]+0x218u);
r[14]=0x44fc0u;f_46308(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_44fc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1000u;
r[1]=(uint32_t)(int16_t)r[1];
r[0]=R32(r[0]+0x218u);
r[14]=0x44fdcu;f_462e0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_44fe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=r[0]+0x900u;
r[2]=r[9]+0xcu;
W32(r[0]+0x900u,r[0]);
W32(r[0]+0x904u,r[0]);
W32(r[0]+0x908u,r[9]);
r[3]=r[2]+0x900u;
r[0]=r[0]+0x1000u;
W32(r[0]+0x20cu,r[2]);
W32(r[0]+0x210u,r[2]);
W32(r[0]+0x214u,r[3]);
W32(r[0]+0x218u,r[1]);
return;
}
void f_45014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=r[0]+0x1000u;
r[3]=R32(r[12]+0x218u);
r[12]=R32(r[3]+0x4u);
r[3]=(uint32_t)(int16_t)r[1];
r[9]=R32(r[12]+0x4u);
r[2]=(r[9]<<4);
r[0]=r[2]-(r[9]<<2);
r[2]=(uint32_t)((int32_t)r[1]>>20);
r[9]=r[2]*r[0]+r[3];
r[0]=R32(r[12]+0x8u);
r[12]=(r[1]>>16);
r[1]=r[12]&0xfu;
r[3]=0x1u;
r[2]=R32(r[0]+(r[9]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
return;
}
void f_4505c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[5]=R32(r[0]+0x900u);
r[10]=R32(r[0]+0x904u);
r[11]=r[0];
r[8]=r[1];
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[5]);
if(Z){r[6]=r[0]+0x1000u;}
if(Z){goto L_452f0;}
r[2]=r[10]-r[5];
r[1]=r[2]-0x24u;
r[6]=r[0]+0x1000u;
r[0]=(r[1]>>2);
{uint32_t x=r[0],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x4u,r[3]);
if(Z){goto L_451a0;}
r[4]=R32(r[6]+0x210u);
r[2]=R32(r[6]+0x214u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_450f0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_450e8;}
r[14]=r[5];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[3]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[3]);
L_450e8: r[1]=r[4]+0x24u;
W32(r[6]+0x210u,r[1]);
L_450f0: r[3]=R32(r[13]+0x4u);
r[5]=r[5]+0x24u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_451a0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45154;}
r[4]=R32(r[6]+0x210u);
r[0]=R32(r[6]+0x214u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45150;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45148;}
r[14]=r[5];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[1]);
L_45148: r[2]=r[4]+0x24u;
W32(r[6]+0x210u,r[2]);
L_45150: r[5]=r[5]+0x24u;
L_45154: r[4]=R32(r[6]+0x210u);
r[3]=R32(r[6]+0x214u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4519c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45194;}
r[14]=r[5];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[2]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[2]);
L_45194: r[0]=r[4]+0x24u;
W32(r[6]+0x210u,r[0]);
L_4519c: r[5]=r[5]+0x24u;
L_451a0: r[4]=R32(r[6]+0x210u);
r[9]=R32(r[6]+0x214u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_451e8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_451e0;}
r[14]=r[5];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[3]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[3]);
L_451e0: r[0]=r[4]+0x24u;
W32(r[6]+0x210u,r[0]);
L_451e8: r[0]=r[5]+0x24u;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[10];
if(Z){goto L_452e4;}
r[4]=R32(r[6]+0x210u);
r[3]=R32(r[6]+0x214u);
r[9]=r[0];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4524c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4523c;}
r[14]=r[0];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[1]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[1]);
L_4523c: r[3]=R32(r[6]+0x214u);
r[5]=r[4]+0x24u;
r[4]=r[5];
W32(r[6]+0x210u,r[5]);
L_4524c: {uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+0x24u;
if(Z){goto L_45298;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45288;}
r[14]=r[0];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[0]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[0]);
L_45288: r[3]=r[4]+0x24u;
W32(r[6]+0x210u,r[3]);
r[4]=r[3];
r[3]=R32(r[6]+0x214u);
L_45298: {uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+0x48u;
if(Z){goto L_452dc;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_452d4;}
r[14]=r[0];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[1]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[1]);
L_452d4: r[2]=r[4]+0x24u;
W32(r[6]+0x210u,r[2]);
L_452dc: r[5]=r[9]+0x6cu;
goto L_451a0;
L_452e4: r[1]=R32(r[13]+0xcu);
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=r[1];}
L_452f0: W32(r[11]+0x904u,r[5]);
L_452f4: r[5]=R32(r[6]+0x210u);
r[0]=R32(r[6]+0x20cu);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_453b4;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_453b4;}
r[4]=r[5]-0x24u;
W32(r[6]+0x210u,r[4]);
r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_452f4;}
r[12]=R32(r[0]);
r[14]=0x4532cu;
calli(c,R32(r[12]+0x20u));
r[2]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_452f4;}
r[0]=R32(r[4]+0x14u);
r[3]=R32(r[0]);
r[14]=0x45348u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_452f4;}
r[0]=R32(r[4]+0x14u);
r[14]=R8(r[4]+0x4u);
r[9]=R32(r[0]+0x28u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[9]+0x1cu);
if(!Z){goto L_453c0;}
r[2]=R32(r[4]+0x1cu);
r[0]=R32(r[6]+0x218u);
r[3]=R32(r[4]+0x20u);
r[14]=0x45378u;f_474f8(c);
r[2]=r[0];
L_4537c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_453e0;}
r[3]=R32(r[4]+0x20u);
r[0]=R32(r[4]);
r[2]=0x1u;
r[14]=R32(r[3]+0x104u);
r[12]=R32(r[3]+0x100u);
r[5]=R32(r[0]);
r[1]=r[14]-r[12];
r[8]=r[8]-(uint32_t)((int32_t)r[1]>>2);
r[1]=R32(r[4]+0x14u);
r[14]=0x453b0u;
calli(c,R32(r[5]+0x8u));
goto L_452f4;
L_453b4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_453c0: r[2]=R32(r[4]+0x20u);
r[0]=R32(r[6]+0x218u);
r[3]=R32(r[4]+0x10u);
W32(r[13],r[2]);
r[2]=r[5]-0x1eu;
r[14]=0x453d8u;f_4753c(c);
r[2]=r[0];
goto L_4537c;
L_453e0: r[0]=R32(r[4]);
r[1]=R32(r[4]+0x14u);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x8u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_45400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0]+0x1000u;
r[6]=r[0];
r[12]=R32(r[4]+0x20cu);
r[0]=R32(r[4]+0x210u);
r[5]=r[1];
L_45420: {uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_45440;}
L_45428: r[3]=R32(r[12]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45474;}
r[12]=r[12]+0x24u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_45428;}
L_45440: r[12]=R32(r[6]+0x900u);
r[0]=R32(r[6]+0x904u);
r[4]=r[12];
L_4544c: {uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4546c;}
L_45454: r[3]=R32(r[12]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_454b8;}
r[12]=r[12]+0x24u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_45454;}
L_4546c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_45474: r[2]=r[0]-0x24u;
r[9]=r[2];
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[8];r[8]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[14];
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
r[0]=R32(r[9]+0x10u);
r[1]=R32(r[4]+0x210u);
W32(r[14]+0x10u,r[0]);
r[0]=R32(r[4]+0x20cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[1]-0x24u;}
if(!Z){W32(r[4]+0x210u,r[0]);}
goto L_45420;
L_454b8: r[14]=r[0]-0x24u;
r[9]=r[14];
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[8];r[8]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[8]=r[14];
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[8]+=16;}
r[1]=R32(r[6]+0x904u);
r[0]=R32(r[9]+0x10u);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x10u,r[0]);
r[0]=r[4];
if(!Z){r[0]=r[1]-0x24u;}
if(!Z){W32(r[6]+0x904u,r[0]);}
goto L_4544c;
}
void f_454fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x28u;
r[5]=r[0];
r[8]=r[3];
r[14]=R32(r[5]+0x900u);
r[3]=R32(r[5]+0x904u);
r[6]=r[2];
r[2]=0x38e38e39u;
r[12]=r[3]-r[14];
r[4]=r[1];
r[9]=(uint32_t)((int32_t)r[12]>>2);
r[0]=R32(r[13]+0x48u);
r[3]=r[9]*r[2];
{uint32_t x=r[3],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_455f8;}
r[1]=0x0u;
r[3]=r[1];
r[2]=r[1];
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0xau;
W32(r[13],r[1]);
r[14]=0x4555cu;f_48f80(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[4];}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[4]);}
W32(r[13]+0x18u,r[4]);
if(!Z){r[14]=0x45578u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[4]=R32(r[5]+0x904u);
r[1]=R32(r[13]+0x44u);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[5]+0x908u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_455d0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_455c8;}
r[3]=r[13]+0x4u;
r[14]=r[3];
r[12]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=r[12];
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[2]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[2]);
L_455c8: r[9]=r[4]+0x24u;
W32(r[5]+0x904u,r[9]);
L_455d0: r[0]=r[4]+0x6u;
r[1]=r[6];
r[2]=0x8u;
r[14]=0x455e0u;h_memcpy(c);
r[0]=0x1u;
W8(r[4]+0x4u,r[0]);
W32(r[4]+0x10u,r[8]);
L_455ec: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_455f8: r[9]=R32(r[0]);
r[2]=0x0u;
r[14]=0x45608u;
calli(c,R32(r[9]+0x8u));
goto L_455ec;
}
void f_45610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
W32(r[13],r[3]);
r[3]=R32(r[13]+0x10u);
W32(r[13]+0x4u,r[3]);
r[3]=0x0u;
r[14]=0x45630u;f_454fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_45638(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[4]=r[0]+0x1000u;
r[6]=r[0];
r[8]=r[1];
r[0]=R32(r[4]+0x218u);
r[1]=r[2];
r[5]=r[2];
r[11]=r[3];
r[10]=R32(r[13]+0x48u);
r[14]=0x4566cu;f_4663c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_456f4;}
r[14]=R32(r[6]+0x904u);
r[12]=R32(r[6]+0x900u);
r[2]=0x38e38e39u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_456d0;}
r[12]=R32(r[4]+0x218u);
r[2]=(uint32_t)((int32_t)r[5]>>20);
r[3]=(uint32_t)(int16_t)r[5];
r[14]=R32(r[12]+0x4u);
r[12]=(r[5]>>16);
r[0]=R32(r[14]+0x4u);
r[9]=(r[0]<<4);
r[1]=r[9]-(r[0]<<2);
r[0]=R32(r[14]+0x8u);
r[9]=r[2]*r[1]+r[3];
r[2]=r[12]&0xfu;
r[1]=0x1u;
r[3]=R32(r[0]+(r[9]<<2));
{uint32_t sv=r[1],sn=r[2]&255;uint32_t x=r[3],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_4570c;}
L_456d0: r[3]=R32(r[10]);
r[0]=r[10];
r[1]=r[8];
r[2]=0x0u;
r[14]=0x456e8u;
calli(c,R32(r[3]+0x8u));
L_456e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_456f4: r[3]=R32(r[10]);
r[0]=r[10];
r[1]=r[8];
r[14]=0x45708u;
calli(c,R32(r[3]+0x8u));
goto L_456e8;
L_4570c: r[0]=r[13]+0xau;
r[2]=r[1];
r[3]=r[1];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[10]);}
r[14]=0x45720u;f_48f80(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[8]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_45740;}
r[1]=R32(r[8]);
r[0]=r[8];
r[14]=0x45740u;
calli(c,R32(r[1]+0x20u));
L_45740: r[9]=R32(r[6]+0x904u);
r[2]=R32(r[6]+0x908u);
W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x24u,r[11]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45794;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4578c;}
r[3]=r[13]+0x4u;
r[14]=r[3];
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[12];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[0]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[0]);
L_4578c: r[1]=r[9]+0x24u;
W32(r[6]+0x904u,r[1]);
L_45794: r[2]=0x0u;
W32(r[9]+0x1cu,r[5]);
W8(r[9]+0x4u,r[2]);
goto L_456e8;
}
void f_457a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x28u);
r[0]=R32(r[3]+0x1cu);
r[14]=0x457bcu;f_466e8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_457c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[4]=(uint32_t)(int16_t)r[0];
W32(r[13]+0x8u,r[4]);
r[12]=(uint32_t)(int16_t)r[1];
r[8]=r[2];
r[9]=R32(r[13]+0x8u);
r[2]=r[4]-r[2];
r[11]=r[12]-r[8];
r[14]=r[2]&~(uint32_t)((int32_t)r[2]>>31);
r[10]=r[11]&~(uint32_t)((int32_t)r[11]>>31);
r[0]=r[3];
r[6]=r[3];
r[5]=r[8]+r[9];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x10u,r[14]);
W32(r[13]+0x14u,r[10]);
r[14]=0x45810u;f_44f84(c);
r[3]=R32(r[13]+0x4u);
r[4]=r[3]+r[8];
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[6];
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[1];}
if((N==V)){r[11]=r[5];}
r[14]=0x45830u;f_44f5c(c);
r[2]=0x0u;
W32(r[13]+0xcu,r[2]);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[10]=r[0];}
if((N==V)){r[10]=r[4];}
goto L_45918;
L_4584c: r[1]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x10u);
r[8]=r[1]+0x1u;
r[1]=r[11];
W32(r[13],r[8]);
r[14]=0x45864u;f_c4544(c);
r[1]=r[10];
r[4]=r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0x45874u;f_c4544(c);
r[8]=(uint32_t)(int16_t)r[4];
r[1]=r[8];
r[5]=r[0];
r[0]=r[6];
r[14]=0x45888u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4598c;}
L_45890: r[1]=r[11];
r[0]=R32(r[13]+0x10u);
r[14]=0x4589cu;f_c4544(c);
r[1]=r[10];
r[4]=r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0x458acu;f_c4544(c);
r[8]=(uint32_t)(int16_t)r[4];
r[1]=r[8];
r[5]=r[0];
r[0]=r[6];
r[14]=0x458c0u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_459c4;}
L_458c8: r[1]=r[11];
r[0]=R32(r[13]+0x10u);
r[14]=0x458d4u;f_c4544(c);
r[1]=r[10];
r[4]=r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0x458e4u;f_c4544(c);
r[8]=(uint32_t)(int16_t)r[4];
r[1]=r[8];
r[5]=r[0];
r[0]=r[6];
r[14]=0x458f8u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_459fc;}
L_45900: r[0]=R32(r[13]);
r[14]=R32(r[13]);
r[2]=r[0]+0x3u;
{uint32_t x=r[14],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(Z){goto L_45a48;}
L_45918: r[1]=r[11];
r[0]=R32(r[13]+0x10u);
r[14]=0x45924u;f_c4544(c);
r[1]=r[10];
r[4]=r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0x45934u;f_c4544(c);
r[8]=(uint32_t)(int16_t)r[4];
r[1]=r[8];
r[5]=r[0];
r[0]=r[6];
r[14]=0x45948u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4584c;}
r[4]=(uint32_t)(int16_t)r[5];
r[0]=r[6];
r[1]=r[4];
r[14]=0x45960u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4584c;}
r[0]=R32(r[13]+0x38u);
r[1]=r[4]|(r[8]<<16);
W32(r[0],r[1]);
r[0]=r[6];
r[14]=0x4597cu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4584c;}
L_45984: r[0]=0x1u;
goto L_45acc;
L_4598c: r[4]=(uint32_t)(int16_t)r[5];
r[0]=r[6];
r[1]=r[4];
r[14]=0x4599cu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45890;}
r[3]=R32(r[13]+0x38u);
r[1]=r[4]|(r[8]<<16);
r[0]=r[6];
W32(r[3],r[1]);
r[14]=0x459b8u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45890;}
goto L_45984;
L_459c4: r[4]=(uint32_t)(int16_t)r[5];
r[0]=r[6];
r[1]=r[4];
r[14]=0x459d4u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_458c8;}
r[9]=R32(r[13]+0x38u);
r[1]=r[4]|(r[8]<<16);
r[0]=r[6];
W32(r[9],r[1]);
r[14]=0x459f0u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_458c8;}
goto L_45984;
L_459fc: r[4]=(uint32_t)(int16_t)r[5];
r[0]=r[6];
r[1]=r[4];
r[14]=0x45a0cu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45900;}
r[12]=R32(r[13]+0x38u);
r[1]=r[4]|(r[8]<<16);
r[0]=r[6];
W32(r[12],r[1]);
r[14]=0x45a28u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45984;}
r[0]=R32(r[13]);
r[14]=R32(r[13]);
r[2]=r[0]+0x3u;
{uint32_t x=r[14],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(!Z){goto L_45918;}
L_45a48: r[0]=r[6];
r[1]=R32(r[13]+0x8u);
r[14]=0x45a54u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45ad8;}
L_45a5c: r[5]=R32(r[13]+0x8u);
r[0]=r[6];
r[4]=(uint32_t)(uint16_t)r[5];
r[14]=r[4]-0x1u;
r[5]=(uint32_t)(int16_t)r[14];
r[1]=r[5];
r[14]=0x45a78u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45b18;}
L_45a80: r[2]=r[4]+0x1u;
r[0]=r[6];
r[4]=(uint32_t)(int16_t)r[2];
r[1]=r[4];
r[14]=0x45a94u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45b58;}
L_45a9c: {uint32_t t=r[13]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=r[6];
r[14]=0x45aacu;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45b98;}
L_45ab4: r[0]=r[6];
r[1]=R32(r[13]+0x8u);
r[14]=0x45ac0u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45bd4;}
L_45ac8: r[0]=0x0u;
L_45acc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_45ad8: r[0]=r[6];
r[1]=R32(r[13]+0x4u);
r[14]=0x45ae4u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a5c;}
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[6];
r[4]=r[1]|(r[3]<<16);
r[1]=r[4];
r[14]=0x45b00u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a5c;}
r[9]=R32(r[13]+0x38u);
r[0]=0x1u;
W32(r[9],r[4]);
goto L_45acc;
L_45b18: r[0]=r[6];
r[1]=R32(r[13]+0x4u);
r[14]=0x45b24u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a80;}
r[12]=R32(r[13]+0x4u);
r[0]=r[6];
r[8]=r[12]|(r[5]<<16);
r[1]=r[8];
r[14]=0x45b40u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a80;}
L_45b48: r[1]=R32(r[13]+0x38u);
r[0]=0x1u;
W32(r[1],r[8]);
goto L_45acc;
L_45b58: r[0]=r[6];
r[1]=R32(r[13]+0x4u);
r[14]=0x45b64u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a9c;}
r[14]=R32(r[13]+0x4u);
r[0]=r[6];
r[5]=r[14]|(r[4]<<16);
r[1]=r[5];
r[14]=0x45b80u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45a9c;}
L_45b88: r[12]=R32(r[13]+0x38u);
r[0]=0x1u;
W32(r[12],r[5]);
goto L_45acc;
L_45b98: r[2]=r[5]-0x1u;
r[0]=r[6];
r[4]=(uint32_t)(int16_t)r[2];
r[1]=r[4];
r[14]=0x45bacu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45ab4;}
r[0]=R32(r[13]+0x8u);
r[8]=r[4]|(r[0]<<16);
r[1]=r[8];
r[0]=r[6];
r[14]=0x45bc8u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45ab4;}
goto L_45b48;
L_45bd4: r[3]=r[5]+0x1u;
r[0]=r[6];
r[4]=(uint32_t)(int16_t)r[3];
r[1]=r[4];
r[14]=0x45be8u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45ac8;}
r[9]=R32(r[13]+0x8u);
r[0]=r[6];
r[5]=r[4]|(r[9]<<16);
r[1]=r[5];
r[14]=0x45c04u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45b88;}
goto L_45ac8;
}
void f_45c10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=r[1];
r[14]=r[2];
r[1]=(uint32_t)(int16_t)r[0];
W32(r[13],r[3]);
r[2]=r[12];
r[3]=r[14];
r[0]=(uint32_t)((int32_t)r[0]>>16);
r[14]=0x45c3cu;f_457c0(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_45c44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
r[6]=(uint32_t)((int32_t)r[0]>>16);
r[4]=r[1];
r[5]=(r[0]>>16);
r[8]=(uint32_t)(uint16_t)r[0];
r[10]=(uint32_t)(int16_t)r[0];
r[0]=r[1];
r[1]=r[6];
W32(r[13]+0x4u,r[2]);
r[14]=0x45c78u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45c94;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x45c8cu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46070;}
L_45c94: r[12]=r[5]-0x1u;
r[11]=(uint32_t)(uint16_t)r[5];
W32(r[13]+0x8u,r[11]);
r[11]=(uint32_t)(int16_t)r[12];
r[0]=r[4];
r[1]=r[11];
r[14]=0x45cb0u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45e48;}
L_45cb8: r[14]=R32(r[13]+0x8u);
r[0]=r[14]+0x1u;
r[2]=(uint32_t)(int16_t)r[0];
r[1]=r[2];
r[0]=r[4];
W32(r[13]+0xcu,r[2]);
r[14]=0x45cd4u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45e84;}
L_45cdc: r[3]=r[8]-0x1u;
r[5]=(uint32_t)(uint16_t)r[8];
r[0]=r[4];
r[1]=r[6];
W32(r[13]+0x10u,r[5]);
r[5]=(uint32_t)(int16_t)r[3];
r[14]=0x45cf8u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45eb8;}
L_45d00: r[8]=R32(r[13]+0x10u);
r[0]=r[4];
r[1]=r[8]+0x1u;
r[8]=(uint32_t)(int16_t)r[1];
r[1]=r[6];
r[14]=0x45d18u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45ef4;}
L_45d20: r[0]=r[4];
r[1]=r[11];
r[14]=0x45d2cu;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45f38;}
L_45d34: r[0]=r[4];
r[1]=R32(r[13]+0xcu);
r[14]=0x45d40u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45f7c;}
L_45d48: r[0]=r[4];
r[1]=r[11];
r[14]=0x45d54u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45fc4;}
L_45d5c: r[0]=r[4];
r[1]=R32(r[13]+0xcu);
r[14]=0x45d68u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_45ff4;}
L_45d70: r[12]=R32(r[13]+0x8u);
r[0]=r[4];
r[9]=r[12]-0x2u;
r[5]=(uint32_t)(int16_t)r[9];
r[1]=r[5];
r[14]=0x45d88u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45da4;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x45d9cu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46098;}
L_45da4: r[2]=R32(r[13]+0x8u);
r[0]=r[2]+0x2u;
r[5]=(uint32_t)(int16_t)r[0];
r[1]=r[5];
r[0]=r[4];
r[14]=0x45dbcu;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45dd8;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x45dd0u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_460b4;}
L_45dd8: r[0]=r[4];
r[1]=r[6];
r[14]=0x45de4u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45e0c;}
r[5]=R32(r[13]+0x10u);
r[0]=r[4];
r[14]=r[5]-0x2u;
r[5]=(uint32_t)(int16_t)r[14];
r[1]=r[5];
r[14]=0x45e04u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_460d0;}
L_45e0c: r[0]=r[4];
r[1]=r[6];
r[14]=0x45e18u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46028;}
L_45e20: r[14]=R32(r[13]+0x4u);
r[0]=r[6];
r[1]=r[10];
r[2]=0x4u;
r[3]=r[4];
W32(r[13],r[14]);
r[14]=0x45e3cu;f_457c0(c);
L_45e3c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_45e48: r[0]=r[4];
r[1]=r[10];
r[14]=0x45e54u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45cb8;}
r[5]=r[10]|(r[11]<<16);
r[0]=r[4];
r[1]=r[5];
r[14]=0x45e6cu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45cb8;}
L_45e74: r[0]=R32(r[13]+0x4u);
W32(r[0],r[5]);
r[0]=0x1u;
goto L_45e3c;
L_45e84: r[0]=r[4];
r[1]=r[10];
r[14]=0x45e90u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45cdc;}
r[0]=R32(r[13]+0xcu);
r[5]=r[10]|(r[0]<<16);
r[1]=r[5];
r[0]=r[4];
r[14]=0x45eacu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45cdc;}
goto L_45e74;
L_45eb8: r[0]=r[4];
r[1]=r[5];
r[14]=0x45ec4u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d00;}
r[8]=r[5]|(r[6]<<16);
r[0]=r[4];
r[1]=r[8];
r[14]=0x45edcu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d00;}
L_45ee4: r[2]=R32(r[13]+0x4u);
r[0]=0x1u;
W32(r[2],r[8]);
goto L_45e3c;
L_45ef4: r[0]=r[4];
r[1]=r[8];
r[14]=0x45f00u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d20;}
r[3]=r[8]|(r[6]<<16);
r[0]=r[4];
r[1]=r[3];
W32(r[13]+0x14u,r[3]);
r[14]=0x45f1cu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d20;}
r[1]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x14u);
r[0]=0x1u;
W32(r[1],r[9]);
goto L_45e3c;
L_45f38: r[0]=r[4];
r[1]=r[5];
r[14]=0x45f44u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d34;}
r[12]=r[5]|(r[11]<<16);
r[0]=r[4];
r[1]=r[12];
W32(r[13]+0x18u,r[12]);
r[14]=0x45f60u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d34;}
r[0]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x18u);
W32(r[0],r[2]);
r[0]=0x1u;
goto L_45e3c;
L_45f7c: r[0]=r[4];
r[1]=r[5];
r[14]=0x45f88u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d48;}
r[3]=R32(r[13]+0xcu);
r[0]=r[4];
r[14]=r[5]|(r[3]<<16);
r[1]=r[14];
W32(r[13]+0x1cu,r[14]);
r[14]=0x45fa8u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d48;}
r[1]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x1cu);
r[0]=0x1u;
W32(r[1],r[9]);
goto L_45e3c;
L_45fc4: r[0]=r[4];
r[1]=r[8];
r[14]=0x45fd0u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d5c;}
r[5]=r[8]|(r[11]<<16);
r[0]=r[4];
r[1]=r[5];
r[14]=0x45fe8u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d5c;}
goto L_45e74;
L_45ff4: r[0]=r[4];
r[1]=r[8];
r[14]=0x46000u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d70;}
r[12]=R32(r[13]+0xcu);
r[0]=r[4];
r[5]=r[8]|(r[12]<<16);
r[1]=r[5];
r[14]=0x4601cu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45d70;}
goto L_45e74;
L_46028: r[1]=R32(r[13]+0x10u);
r[0]=r[4];
r[3]=r[1]+0x2u;
r[5]=(uint32_t)(int16_t)r[3];
r[1]=r[5];
r[14]=0x46040u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45e20;}
r[8]=r[5]|(r[6]<<16);
r[0]=r[4];
r[1]=r[8];
r[14]=0x46058u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45e20;}
L_46060: r[9]=R32(r[13]+0x4u);
r[0]=0x1u;
W32(r[9],r[8]);
goto L_45e3c;
L_46070: r[11]=r[10]|(r[6]<<16);
r[0]=r[4];
r[1]=r[11];
r[14]=0x46080u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45c94;}
r[2]=R32(r[13]+0x4u);
r[0]=0x1u;
W32(r[2],r[11]);
goto L_45e3c;
L_46098: r[8]=r[10]|(r[5]<<16);
r[0]=r[4];
r[1]=r[8];
r[14]=0x460a8u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45da4;}
goto L_45ee4;
L_460b4: r[8]=r[10]|(r[5]<<16);
r[0]=r[4];
r[1]=r[8];
r[14]=0x460c4u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45dd8;}
goto L_46060;
L_460d0: r[8]=r[5]|(r[6]<<16);
r[0]=r[4];
r[1]=r[8];
r[14]=0x460e0u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_45e0c;}
goto L_46060;
}
void f_460ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[5]=r[1];
r[6]=r[0];
r[10]=r[2];
r[0]=r[1];
r[1]=r[2];
r[2]=r[13]+0x18u;
r[14]=0x46118u;f_45c44(c);
r[4]=(uint32_t)(uint16_t)r[6];
W32(r[13]+0xcu,r[4]);
r[8]=(r[6]>>16);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=R32(r[13]+0x18u);}
r[0]=(r[5]>>16);
r[2]=(uint32_t)((int32_t)r[5]>>16);
W32(r[13]+0x10u,r[0]);
r[3]=(uint32_t)(uint16_t)r[5];
r[0]=r[10];
r[1]=(uint32_t)((int32_t)r[5]>>16);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x14u,r[3]);
r[14]=0x46150u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x14u);}
if(Z){r[11]=(uint32_t)(int16_t)r[2];}
if(!Z){goto L_46290;}
L_46160: r[12]=R32(r[13]+0xcu);
r[4]=(uint32_t)(int16_t)r[8];
r[6]=(uint32_t)(int16_t)r[12];
L_4616c: r[2]=R32(r[13]+0x8u);
r[3]=r[2]-0xcu;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[8]+0xcu;}
if((!Z&&N==V)){r[1]=(uint32_t)(uint16_t)r[1];}
if((!Z&&N==V)){goto L_4619c;}
r[0]=r[2]+0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[8]-0xcu;}
if((N==V)){r[3]=R32(r[13]+0x10u);}
if((N!=V)){r[1]=(uint32_t)(uint16_t)r[1];}
if((N==V)){r[1]=(uint32_t)(uint16_t)r[3];}
L_4619c: r[2]=r[11]-0xcu;
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=R32(r[13]+0xcu);}
if((!Z&&N==V)){r[0]=r[2]+0xcu;}
if((!Z&&N==V)){r[0]=(uint32_t)(uint16_t)r[0];}
if((!Z&&N==V)){goto L_461d0;}
r[4]=r[11]+0xcu;
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=R32(r[13]+0xcu);}
if((N==V)){r[3]=R32(r[13]+0x14u);}
if((N!=V)){r[0]=r[2]-0xcu;}
if((N==V)){r[0]=(uint32_t)(uint16_t)r[3];}
if((N!=V)){r[0]=(uint32_t)(uint16_t)r[0];}
L_461d0: r[6]=R32(r[13]+0x8u);
r[4]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=(uint32_t)(int16_t)r[0];}
if(Z){goto L_4621c;}
L_461e4: r[1]=r[13]+0x18u;
W32(r[13],r[1]);
r[0]=r[4];
r[1]=r[6];
r[2]=0x4u;
r[3]=r[10];
r[14]=0x46200u;f_457c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46268;}
L_46208: r[5]=R32(r[13]+0x18u);
L_4620c: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4621c: r[6]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_461e4;}
r[0]=r[10];
r[1]=r[4];
r[14]=0x46234u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_461e4;}
r[0]=r[10];
r[1]=r[11];
r[14]=0x46248u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_461e4;}
r[0]=r[10];
r[1]=r[11]|(r[4]<<16);
r[14]=0x4625cu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_461e4;}
goto L_4620c;
L_46268: r[9]=r[13]+0x18u;
r[0]=r[4];
r[1]=r[6];
r[2]=0x8u;
r[3]=r[10];
W32(r[13],r[9]);
r[14]=0x46284u;f_457c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46208;}
goto L_4620c;
L_46290: r[1]=R32(r[13]+0x14u);
r[0]=r[10];
r[11]=(uint32_t)(int16_t)r[1];
r[1]=r[11];
r[14]=0x462a4u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46160;}
r[12]=R32(r[13]+0xcu);
r[4]=(uint32_t)(int16_t)r[8];
r[14]=r[13]+0x18u;
r[0]=r[10];
r[1]=r[4];
r[2]=(uint32_t)(int16_t)r[12];
r[3]=R32(r[13]+0x8u);
r[6]=(uint32_t)(int16_t)r[12];
{uint32_t t=r[13];W32(t+0,r[11]);W32(t+4,r[14]);}
r[14]=0x462d4u;f_44f24(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46208;}
goto L_4616c;
}
void f_462e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N!=V)){return;}
r[2]=R32(r[0]+0x4u);
r[0]=R32(r[2]);
{uint32_t x=r[1],y=(r[0]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
return;
}
void f_46308(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N!=V)){return;}
r[9]=R32(r[0]+0x4u);
r[2]=R32(r[9]+0x4u);
r[3]=(r[2]<<4);
r[0]=r[3]-(r[2]<<2);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
return;
}
void f_46338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
r[0]=R32(r[0]);
return;
}
void f_46344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x4u);
r[0]=R32(r[3]+0x4u);
return;
}
void f_46350(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x8u);
r[3]=(uint32_t)(int16_t)r[1];
r[2]=(r[9]<<4);
r[12]=r[2]-(r[9]<<2);
r[2]=(uint32_t)((int32_t)r[1]>>20);
r[9]=r[2]*r[12]+r[3];
r[12]=R32(r[0]+0xcu);
r[0]=(r[1]>>16);
r[1]=r[0]&0xfu;
r[3]=0x1u;
r[2]=R32(r[12]+(r[9]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[0]=0x0u;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4638c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[9]=(r[1]>>16);
r[4]=r[2];
r[2]=(uint32_t)(uint16_t)r[2];
r[3]=r[9]-r[2];
r[8]=r[0];
r[12]=(uint32_t)(int16_t)r[3];
r[0]=(uint32_t)(int16_t)r[9]+r[4];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[1];
r[14]=(uint32_t)(uint16_t)r[3];
W32(r[13]+0x4u,r[0]);
if((!Z&&N==V)){goto L_46630;}
r[11]=r[1]-r[2];
r[2]=(uint32_t)(int16_t)r[1]+r[4];
r[5]=(uint32_t)(int16_t)r[11];
r[0]=(uint32_t)(uint16_t)r[11];
W32(r[13]+0x14u,r[5]);
r[1]=0x0u;
r[5]=(uint32_t)(uint16_t)r[14];
r[14]=r[14]+0x1u;
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x10u,r[1]);
W32(r[13],r[14]);
L_463fc: r[11]=(uint32_t)(int16_t)r[5];
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_465fc;}
r[10]=R32(r[8]+0x4u);
r[9]=R32(r[10]);
{uint32_t x=r[12],y=(r[9]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_465fc;}
r[3]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_465fc;}
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x8u);
r[14]=R32(r[13]+0xcu);
r[6]=r[1]+0x1u;
r[9]=(uint32_t)(uint16_t)r[1];
r[12]=(uint32_t)(int16_t)r[6];
r[2]=r[0]-r[12];
r[3]=r[2]+0x1u;
{uint32_t x=r[14],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
r[2]=r[3]&0x1u;
if(!Z){goto L_46498;}
r[12]=R32(r[10]+0x4u);
r[0]=R32(r[13]+0x14u);
r[3]=(r[12]<<4);
r[14]=r[3]-(r[12]<<2);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_46498;}
r[14]=R32(r[8]+0x8u);
r[3]=(uint32_t)((int32_t)r[11]>>4);
r[4]=R32(r[8]+0xcu);
r[12]=(r[14]<<4);
r[1]=r[12]-(r[14]<<2);
r[14]=r[3]*r[1]+r[0];
r[0]=r[5]&0xfu;
r[3]=0x1u;
r[12]=R32(r[4]+(r[14]<<2));
{uint32_t sv=r[3],sn=r[0]&255;r[1]=r[12]|(sn<32?sv<<sn:0);}
W32(r[4]+(r[14]<<2),r[1]);
L_46498: r[0]=R32(r[13]+0x8u);
r[14]=r[9]+0x1u;
r[3]=(uint32_t)(int16_t)r[6];
r[12]=0x0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[14];
r[9]=r[3]+0x0u;
r[14]=r[12]+0x1u;
if((!Z&&N==V)){goto L_465fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46534;}
{uint32_t x=r[1],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){goto L_4650c;}
r[3]=R32(r[10]+0x4u);
r[0]=(r[3]<<4);
r[2]=r[0]-(r[3]<<2);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4650c;}
r[4]=R32(r[8]+0x8u);
r[3]=(uint32_t)((int32_t)r[11]>>4);
r[0]=r[5]&0xfu;
r[12]=(r[4]<<4);
r[2]=r[12]-(r[4]<<2);
r[4]=r[3]*r[2]+r[9];
r[9]=R32(r[8]+0xcu);
r[3]=0x1u;
r[12]=R32(r[9]+(r[4]<<2));
{uint32_t sv=r[3],sn=r[0]&255;r[2]=r[12]|(sn<32?sv<<sn:0);}
W32(r[9]+(r[4]<<2),r[2]);
L_4650c: r[9]=r[1]+0x1u;
r[12]=(uint32_t)(int16_t)r[6];
r[2]=R32(r[13]+0x8u);
r[1]=(uint32_t)(uint16_t)r[9];
r[3]=r[12]-0x1u;
r[9]=r[14]+r[12];
r[14]=r[14]+0x1u;
r[0]=r[3]+r[14];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_465fc;}
L_46534: {uint32_t x=r[1],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){goto L_4657c;}
r[0]=R32(r[10]+0x4u);
r[2]=(r[0]<<4);
r[4]=r[2]-(r[0]<<2);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4657c;}
r[2]=R32(r[8]+0x8u);
r[3]=(uint32_t)((int32_t)r[11]>>4);
r[12]=r[5]&0xfu;
r[0]=(r[2]<<4);
r[4]=r[0]-(r[2]<<2);
r[0]=0x1u;
r[2]=r[3]*r[4]+r[9];
r[4]=R32(r[8]+0xcu);
r[9]=R32(r[4]+(r[2]<<2));
{uint32_t sv=r[0],sn=r[12]&255;r[3]=r[9]|(sn<32?sv<<sn:0);}
W32(r[4]+(r[2]<<2),r[3]);
L_4657c: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
r[0]=(uint32_t)(uint16_t)r[3];
r[9]=(uint32_t)(int16_t)r[6]+r[14];
r[2]=r[14]+0x1u;
r[4]=r[14]+0x1u;
if(!Z){goto L_465d8;}
r[12]=R32(r[10]+0x4u);
r[14]=(r[12]<<4);
r[1]=r[14]-(r[12]<<2);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_465d8;}
r[14]=R32(r[8]+0x8u);
r[3]=(uint32_t)((int32_t)r[11]>>4);
r[12]=(r[14]<<4);
r[1]=r[12]-(r[14]<<2);
r[12]=r[5]&0xfu;
r[9]=r[3]*r[1]+r[9];
r[1]=R32(r[8]+0xcu);
r[3]=0x1u;
r[14]=R32(r[1]+(r[9]<<2));
{uint32_t sv=r[3],sn=r[12]&255;r[3]=r[14]|(sn<32?sv<<sn:0);}
W32(r[1]+(r[9]<<2),r[3]);
L_465d8: r[9]=r[0]+0x1u;
r[0]=R32(r[13]+0x8u);
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[12]+r[2];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[9];
r[14]=r[2]+0x1u;
r[9]=r[4]+r[12];
if((N==V)){goto L_46534;}
L_465fc: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[1]=r[5]+0x1u;
r[9]=(uint32_t)(int16_t)r[12];
r[5]=(uint32_t)(uint16_t)r[1];
r[1]=R32(r[13]+0x4u);
r[2]=r[0]+0x1u;
r[3]=r[9]-0x1u;
r[12]=r[0]+r[9];
r[9]=r[3]+r[2];
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if((Z||N!=V)){goto L_463fc;}
L_46630: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4663c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>16),t;t=y;int cc=((r[1]>>15)&1);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(N){goto L_4667c;}
r[0]=R32(r[0]+0x4u);
r[3]=R32(r[0]);
{uint32_t x=r[2],y=(r[3]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4667c;}
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4667c;}
r[2]=R32(r[0]+0x4u);
r[9]=(r[2]<<4);
r[0]=r[9]-(r[2]<<2);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
return;
L_4667c: r[0]=0x0u;
return;
}
void f_46684(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[5]=r[1];
r[0]=r[1];
r[1]=r[2];
r[14]=0x466a4u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){W32(r[4]+0x4u,r[3]);}
if(Z){goto L_466e0;}
r[1]=r[13]+0x4u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[3]);r[1]=ea;}
r[14]=0x466bcu;f_4a000(c);
r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[3]);
if(Z){goto L_466e0;}
r[2]=R32(r[3]);
r[0]=r[4]+0x8u;
r[1]=r[5];
r[3]=R32(r[3]+0x4u);
r[14]=0x466e0u;f_49eac(c);
L_466e0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_466e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x8u;
r[2]=(uint32_t)(int16_t)r[0];
r[9]=(uint32_t)((int32_t)r[1]>>16);
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)((int32_t)r[0]>>16)-r[9];
r[0]=r[2]-r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u-r[0];}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=r[13]+0x4u;}
if((N!=V)){r[2]=r[13];}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[3]);}
r[0]=R32(r[2]);
r[13]=r[13]+0x8u;
return;
}
void f_4672c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x30u;
{uint32_t t=r[1];r[9]=R32(t+0);r[10]=R32(t+4);}
W32(r[13]+0xcu,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+0xfu;
if((N!=V)){r[9]=r[0];}
W32(r[13]+0x8u,r[2]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[10]+0xfu;
if((N!=V)){r[10]=r[2];}
r[0]=(uint32_t)((int32_t)r[9]>>4);
r[3]=r[0]+0x10u;
r[9]=(uint32_t)((int32_t)r[10]>>4);
r[10]=r[0]-0x1u;
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46858;}
r[11]=r[9]-0x1u;
W32(r[13]+0x14u,r[11]);
r[11]=(r[0]<<4);
r[8]=r[9]+0xcu;
r[1]=r[0]+0x11u;
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x4u,r[1]);
L_46794: r[8]=(uint32_t)(int16_t)r[10];
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_46844;}
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[2]+0x4u);
r[12]=R32(r[3]);
{uint32_t x=r[8],y=(r[12]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_46844;}
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46844;}
r[4]=r[11]-0x10u;
W32(r[13]+0x18u,r[4]);
r[6]=(r[9]<<4);
r[4]=r[9];
L_467d4: r[5]=r[4]-0x1u;
r[2]=(uint32_t)(int16_t)r[5];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4682c;}
r[1]=R32(r[13]+0xcu);
r[12]=R32(r[1]+0x4u);
r[0]=R32(r[12]+0x4u);
r[3]=(r[0]<<4);
r[1]=r[3]-(r[0]<<2);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4682c;}
r[5]=r[2]|(r[8]<<16);
r[0]=(uint32_t)((int32_t)r[5]>>20);
r[2]=(uint32_t)(int16_t)r[5];
r[0]=r[1]*r[0]+r[2];
r[2]=R32(r[12]+0x8u);
r[3]=(r[5]>>16);
r[5]=r[3]&0xfu;
r[12]=R32(r[2]+(r[0]<<2));
r[0]=0x1u;
{uint32_t sv=r[0],sn=r[5]&255;uint32_t x=r[12],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_46864;}
L_4682c: r[5]=r[4];
L_46830: r[12]=R32(r[13]+0x10u);
r[4]=r[4]+0x1u;
r[6]=r[6]+0x10u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_467d4;}
L_46844: r[1]=R32(r[13]+0x4u);
r[10]=r[10]+0x1u;
r[11]=r[11]+0x10u;
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46794;}
L_46858: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_46864: r[0]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x18u);
r[14]=~0x0u;
r[1]=0x0u;
r[3]=R32(r[0]);
r[5]=r[6]-0x10u;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x28u,r[5]);
r[12]=R32(r[3]+0x4u);
W32(r[13],r[9]);
W8(r[13]+0x2du,r[1]);
W8(r[13]+0x2eu,r[1]);
W32(r[13]+0x1cu,r[11]);
W32(r[13]+0x20u,r[6]);
W8(r[13]+0x2cu,r[14]);
W8(r[13]+0x2fu,r[14]);
r[0]=R32(r[13]+0x8u);
r[1]=r[13]+0x24u;
r[2]=r[13]+0x1cu;
r[3]=r[13]+0x2cu;
{uint32_t t=r[12];r[14]=0x468b8u;calli(c,t);}
r[9]=R32(r[13]);
r[5]=r[4];
goto L_46830;
}
void o_468c4(CPU*);
void g_468c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)(int16_t)r[2];
r[3]=(uint32_t)(uint8_t)r[3];
if((N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x4u);
r[12]=R32(r[0]);
{uint32_t x=r[1],y=(r[12]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=R32(r[0]+0x4u);
r[12]=(r[14]<<4);
r[9]=r[12]-(r[14]<<2);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=r[1]&0xfu;
r[1]=(uint32_t)((int32_t)r[1]>>4);
r[0]=R32(r[0]+0x8u);
r[1]=r[9]*r[1]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x1u;
if(Z){r[3]=R32(r[0]+(r[1]<<2));}
{uint32_t sv=r[14],sn=r[12]&255;r[12]=(sn<32?sv<<sn:0);}
if(!Z){r[2]=R32(r[0]+(r[1]<<2));}
if(!Z){r[3]=~r[12];}
if(Z){r[3]=r[3]|r[12];}
if(!Z){r[3]=r[2]&r[3];}
if(Z){W32(r[0]+(r[1]<<2),r[3]);}
if(!Z){W32(r[0]+(r[1]<<2),r[3]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_468c4(CPU*c){o_468c4(c);}
void o_46948(CPU*);
void g_46948(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2a8u;
W32(r[13]+0xcu,r[0]);
r[14]=R32(r[13]+0xcu);
r[0]=(uint32_t)(int16_t)r[1];
W32(r[13]+0x8u,r[0]);
r[12]=(uint32_t)(int16_t)r[2];
r[4]=R32(r[14]+0x4u);
W32(r[13]+0x4u,r[12]);
r[14]=R32(r[13]+0x4u);
r[2]=r[13]+0x200u;
r[8]=R32(r[4]+0x4u);
r[5]=(uint32_t)(int16_t)r[3];
r[12]=(uint32_t)(int16_t)R16(r[2]+0xc8u);
r[10]=(r[8]<<4);
r[1]=r[10]-(r[8]<<2);
r[10]=R32(r[4]+0xcu);
r[4]=R32(r[13]+0x8u);
r[2]=r[1]*r[5];
r[0]=R32(r[10]+0x8u);
r[9]=r[1]*r[4]+r[14];
r[3]=r[0]+r[12];
r[8]=R8(r[9]+r[0]);
r[5]=R8(r[3]+r[2]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46ad8;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[4]=0x0u;}
if(Z){r[4]=0x1u;}
if(Z){goto L_46ad8;}
r[3]=r[13]+0x2a4u;
r[1]=r[3]+0x3u;
r[6]=r[13]+0x234u;
r[0]=r[13]+0x2a0u;
r[2]=r[13]+0x280u;
r[9]=r[13]+0x24u;
r[12]=r[13]+0x260u;
W32(r[13]+0x228u,r[1]);
W32(r[13]+0x22cu,r[0]);
W32(r[13]+0x254u,r[6]);
W32(r[13]+0x258u,r[6]);
W32(r[13]+0x288u,r[2]);
r[1]=r[4];
r[2]=0x100u;
r[6]=r[13]+0x254u;
r[0]=r[13]+0x24u;
W32(r[13]+0x224u,r[9]);
W32(r[13]+0x280u,r[12]);
W32(r[13]+0x284u,r[12]);
W8(r[13]+0x2a7u,r[5]);
W32(r[13]+0x2a0u,r[10]);
W8(r[13]+0x230u,r[8]);
W32(r[13]+0x25cu,r[6]);
W32(r[13]+0x28cu,r[4]);
r[14]=0x46a30u;h_memset(c);
r[1]=0xffu;
r[0]=r[13]+0x124u;
r[2]=0x100u;
r[14]=0x46a40u;h_memset(c);
r[3]=R8(r[13]+0x230u);
r[9]=R32(r[13]+0x224u);
r[14]=r[9]+r[3];
W8(r[9]+r[3],r[3]);
W8(r[14]+0x100u,r[4]);
r[3]=R32(r[13]+0x258u);
r[1]=R32(r[13]+0x25cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46a7c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R8(r[13]+0x230u);}
if(!Z){W8(r[3],r[2]);}
if(!Z){r[3]=R32(r[13]+0x258u);}
r[14]=r[3]+0x1u;
W32(r[13]+0x258u,r[14]);
L_46a7c: r[9]=r[13]+0x258u;
r[0]=0x0u;
r[2]=0x20u;
W32(r[13]+0x28cu,r[0]);
W32(r[13]+0x298u,r[2]);
L_46a90: r[12]=r[0];
r[14]=r[0];
L_46a98: r[2]=(r[0]<<4);
r[1]=r[2]-(r[0]<<2);
r[2]=r[1]-r[0];
r[1]=R32(r[9]+(r[2]<<2));
r[3]=R32(r[6]+(r[2]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_46ae8;}
r[1]=r[0]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=r[12]-0x1u;}
W32(r[13]+0x28cu,r[1]);
if((C&&!Z)){W32(r[13]+0x28cu,r[3]);}
r[0]=R32(r[13]+0x28cu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[0];
if(!Z){goto L_46a98;}
L_46ad8: r[0]=0x0u;
L_46adc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_46ae8: r[14]=R8(r[1]-0x1u);
W8(r[13]+0x290u,r[14]);
r[12]=R32(r[9]+(r[2]<<2));
r[1]=R32(r[6]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12]-0x1u;}
if(!Z){W32(r[9]+(r[2]<<2),r[3]);}
r[3]=R32(r[13]+0x228u);
r[12]=R8(r[13]+0x290u);
r[14]=R8(r[3]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46ed8;}
r[14]=R32(r[13]+0x224u);
r[3]=R32(r[13]+0x298u);
r[2]=r[12]+r[14];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R8(r[2]+0x100u);
W32(r[13]+0x294u,r[1]);
if(!Z){goto L_46e04;}
L_46b34: r[3]=R32(r[13]+0x22cu);
r[4]=R32(r[3]);
r[3]=(r[12]<<4);
r[11]=R32(r[4]+0x4u);
r[2]=r[11]-0x10u;
r[11]=r[2]+r[3];
r[4]=R8(r[2]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46a90;}
r[2]=r[14]+r[4];
r[1]=r[1]+0x1u;
r[0]=R8(r[2]+0x100u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46bd4;}
W8(r[2]+0x100u,r[1]);
W8(r[14]+r[4],r[12]);
r[12]=R32(r[13]+0x28cu);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[12]-0x1u;}
r[12]=(r[2]<<4);
r[14]=(r[2]<<2);
r[0]=r[12]-(r[2]<<2);
r[1]=r[0]-r[2];
r[0]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[3]=r[0]-r[3];
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46bd4;}
r[3]=r[13]+0x25cu;
r[3]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46bd4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0],r[4]);}
r[0]=r[12]-r[14];
r[1]=r[0]-r[2];
r[12]=R32(r[9]+(r[1]<<2));
r[14]=r[12]+0x1u;
W32(r[9]+(r[1]<<2),r[14]);
L_46bd4: r[12]=R8(r[11]+0x2u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46e10;}
r[2]=R32(r[13]+0x294u);
r[1]=R32(r[13]+0x224u);
r[0]=r[2]+0x1u;
r[2]=r[1]+r[12];
r[3]=R8(r[2]+0x100u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46c3c;}
r[14]=R8(r[13]+0x290u);
W8(r[2]+0x100u,r[0]);
W8(r[1]+r[12],r[14]);
r[4]=R32(r[13]+0x28cu);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[4]-0x1u;}
r[14]=(r[2]<<4);
r[4]=(r[2]<<2);
r[0]=r[14]-(r[2]<<2);
r[1]=r[0]-r[2];
r[0]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[3]=r[0]-r[3];
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46e18;}
L_46c3c: r[12]=R8(r[11]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46e10;}
r[2]=R32(r[13]+0x294u);
r[1]=R32(r[13]+0x224u);
r[0]=r[2]+0x1u;
r[2]=r[1]+r[12];
r[3]=R8(r[2]+0x100u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46ca4;}
r[14]=R8(r[13]+0x290u);
W8(r[2]+0x100u,r[0]);
W8(r[1]+r[12],r[14]);
r[4]=R32(r[13]+0x28cu);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[4]-0x1u;}
r[14]=(r[2]<<4);
r[4]=(r[2]<<2);
r[0]=r[14]-(r[2]<<2);
r[1]=r[0]-r[2];
r[0]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[3]=r[0]-r[3];
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46e48;}
L_46ca4: r[12]=R8(r[11]+0x6u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46e10;}
r[2]=R32(r[13]+0x294u);
r[1]=R32(r[13]+0x224u);
r[0]=r[2]+0x1u;
r[2]=r[1]+r[12];
r[3]=R8(r[2]+0x100u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46d0c;}
r[14]=R8(r[13]+0x290u);
W8(r[2]+0x100u,r[0]);
W8(r[1]+r[12],r[14]);
r[4]=R32(r[13]+0x28cu);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[4]-0x1u;}
r[14]=(r[2]<<4);
r[4]=(r[2]<<2);
r[0]=r[14]-(r[2]<<2);
r[1]=r[0]-r[2];
r[0]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[3]=r[0]-r[3];
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46e78;}
L_46d0c: r[12]=R8(r[11]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46e10;}
r[2]=R32(r[13]+0x294u);
r[1]=R32(r[13]+0x224u);
r[0]=r[2]+0x1u;
r[2]=r[1]+r[12];
r[3]=R8(r[2]+0x100u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46d74;}
r[14]=R8(r[13]+0x290u);
W8(r[2]+0x100u,r[0]);
W8(r[1]+r[12],r[14]);
r[4]=R32(r[13]+0x28cu);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[4]-0x1u;}
r[14]=(r[2]<<4);
r[4]=(r[2]<<2);
r[0]=r[14]-(r[2]<<2);
r[1]=r[0]-r[2];
r[0]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[3]=r[0]-r[3];
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46ea8;}
L_46d74: r[12]=R8(r[11]+0xau);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46e10;}
r[2]=R32(r[13]+0x294u);
r[1]=R32(r[13]+0x224u);
r[0]=r[2]+0x1u;
r[2]=r[1]+r[12];
r[3]=R8(r[2]+0x100u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_46e10;}
r[3]=R8(r[13]+0x290u);
W8(r[2]+0x100u,r[0]);
W8(r[1]+r[12],r[3]);
r[0]=R32(r[13]+0x28cu);
r[14]=r[0]+0x1u;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[0]-0x1u;}
r[1]=(r[14]<<4);
r[2]=r[1]-(r[14]<<2);
r[1]=r[2]-r[14];
r[2]=R32(r[9]+(r[1]<<2));
r[3]=R32(r[6]+(r[1]<<2));
r[14]=r[2]-r[3];
{uint32_t x=r[14],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46a90;}
r[3]=r[13]+0x25cu;
r[14]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46a90;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[2],r[12]);}
if(!Z){r[2]=R32(r[9]+(r[1]<<2));}
if(!Z){r[0]=R32(r[13]+0x28cu);}
r[12]=r[2]+0x1u;
W32(r[9]+(r[1]<<2),r[12]);
goto L_46a90;
L_46e04: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_46b34;}
goto L_46ad8;
L_46e10: r[0]=R32(r[13]+0x28cu);
goto L_46a90;
L_46e18: r[3]=r[13]+0x25cu;
r[3]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46c3c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0],r[12]);}
r[0]=r[14]-r[4];
r[1]=r[0]-r[2];
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[14]+0x1u;
W32(r[9]+(r[1]<<2),r[12]);
goto L_46c3c;
L_46e48: r[3]=r[13]+0x25cu;
r[3]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46ca4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0],r[12]);}
r[0]=r[14]-r[4];
r[1]=r[0]-r[2];
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[14]+0x1u;
W32(r[9]+(r[1]<<2),r[12]);
goto L_46ca4;
L_46e78: r[3]=r[13]+0x25cu;
r[3]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46d0c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0],r[12]);}
r[0]=r[14]-r[4];
r[1]=r[0]-r[2];
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[14]+0x1u;
W32(r[9]+(r[1]<<2),r[12]);
goto L_46d0c;
L_46ea8: r[3]=r[13]+0x25cu;
r[3]=R32(r[3]+(r[1]<<2));
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_46d74;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0],r[12]);}
r[0]=r[14]-r[4];
r[1]=r[0]-r[2];
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[14]+0x1u;
W32(r[9]+(r[1]<<2),r[12]);
goto L_46d74;
L_46ed8: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x29cu,r[12]);
if(!Z){r[3]=R32(r[10]+0x4u);}
if(!Z){r[10]=r[5];}
if(!Z){r[12]=r[3]-0x10u;}
if(!Z){goto L_46f0c;}
goto L_474e0;
L_46ef4: r[6]=r[13]+0x2a8u;
r[9]=r[6]+r[10];
r[6]=R8(r[9]-0x284u);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_474d8;}
r[10]=r[6];
L_46f0c: r[0]=(r[10]<<4);
r[14]=r[0]+r[12];
r[2]=R32(r[13]+0x8u);
r[1]=(uint32_t)(int16_t)R16(r[14]+0xcu);
r[0]=R16(r[14]+0xeu);
r[9]=r[1]-r[2];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[9],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46ef4;}
r[4]=R32(r[13]+0x4u);
r[2]=(uint32_t)(int16_t)r[0];
r[3]=r[2]-r[4];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_46ef4;}
L_46f50: r[3]=r[2]|(r[1]<<16);
r[14]=(uint32_t)(int16_t)r[2];
r[2]=(r[3]>>16);
r[0]=r[2]&0xfu;
r[1]=0x1u;
r[2]=(uint32_t)((int32_t)r[3]>>20);
{uint32_t sv=r[1],sn=r[0]&255;r[12]=(sn<32?sv<<sn:0);}
L_46f6c: r[0]=R32(r[13]+0x2ccu);
W32(r[0],r[3]);
r[3]=R32(r[13]+0xcu);
r[0]=R32(r[3]+0x4u);
r[1]=R32(r[0]+0x4u);
r[9]=(r[1]<<4);
r[3]=r[9]-(r[1]<<2);
W32(r[13]+0x10u,r[3]);
r[9]=r[3]*r[2]+r[14];
r[2]=R32(r[0]+0x8u);
r[1]=R32(r[2]+(r[9]<<2));
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_472d8;}
r[9]=R32(r[0]+0xcu);
r[3]=(r[10]<<4);
r[12]=R32(r[9]+0x4u);
r[2]=r[12]-0x10u;
r[4]=r[2]+r[3];
r[1]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[2]=R16(r[4]+0xeu);
r[12]=r[1]+0x5u;
r[4]=r[1]-0x5u;
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[4]);
W32(r[13]+0x14u,r[12]);
if((N!=V)){goto L_46ad8;}
r[11]=R32(r[13]+0x10u);
r[1]=(uint32_t)(int16_t)r[2];
r[14]=r[1]-0x5u;
r[5]=r[1]+0x5u;
W32(r[13]+0x18u,r[5]);
r[5]=r[4]*r[11]+r[14];
W32(r[13],r[1]);
W32(r[13]+0x20u,r[14]);
L_46ff4: r[4]=R32(r[13]+0x1cu);
r[11]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47274;}
r[3]=R32(r[0]);
{uint32_t x=r[11],y=(r[3]<<4),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47274;}
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47274;}
r[14]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]);
r[6]=r[5];
r[2]=(uint32_t)(int16_t)r[14];
r[4]=r[1]-r[3];
r[12]=r[4]+0x5u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[12]&0x3u;
if((N!=V)){goto L_4706c;}
r[1]=R32(r[0]+0x4u);
r[3]=(r[1]<<4);
r[12]=r[3]-(r[1]<<2);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4706c;}
r[3]=R32(r[9]+0x8u);
r[12]=R8(r[5]+r[3]);
{uint32_t x=r[10],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47490;}
L_4706c: r[2]=R32(r[13]);
r[1]=R32(r[13]+0x18u);
r[12]=0x0u;
r[3]=r[2]-0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[14]+0x1u;
r[6]=r[6]+0x1u;
r[14]=r[12]+0x1u;
if((!Z&&N==V)){goto L_47274;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47174;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47120;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_470e4;}
r[2]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_470d8;}
r[1]=R32(r[0]+0x4u);
r[12]=(r[1]<<4);
r[3]=r[12]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_470d8;}
r[12]=R32(r[9]+0x8u);
r[3]=R8(r[6]+r[12]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47448;}
L_470d8: r[8]=r[8]+0x1u;
r[14]=r[14]+0x1u;
r[6]=r[6]+0x1u;
L_470e4: r[2]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47114;}
r[1]=R32(r[0]+0x4u);
r[12]=(r[1]<<4);
r[3]=r[12]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47114;}
r[12]=R32(r[9]+0x8u);
r[3]=R8(r[6]+r[12]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_473b8;}
L_47114: r[8]=r[8]+0x1u;
r[14]=r[14]+0x1u;
r[6]=r[6]+0x1u;
L_47120: r[2]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47150;}
r[1]=R32(r[0]+0x4u);
r[12]=(r[1]<<4);
r[3]=r[12]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47150;}
r[12]=R32(r[9]+0x8u);
r[3]=R8(r[6]+r[12]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47400;}
L_47150: r[1]=R32(r[13]);
r[14]=r[14]+0x1u;
r[8]=r[8]+0x1u;
r[4]=r[1]-0x5u;
r[3]=r[4]+r[14];
r[4]=R32(r[13]+0x18u);
r[6]=r[6]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47274;}
L_47174: r[2]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_471a4;}
r[1]=R32(r[0]+0x4u);
r[3]=(r[1]<<4);
r[12]=r[3]-(r[1]<<2);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_471a4;}
r[3]=R32(r[9]+0x8u);
r[12]=R8(r[6]+r[3]);
{uint32_t x=r[10],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47298;}
L_471a4: r[4]=r[8]+0x1u;
r[14]=r[14]+0x1u;
r[2]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[6]+0x1u;
if((N!=V)){goto L_471e0;}
r[1]=R32(r[0]+0x4u);
r[12]=(r[1]<<4);
r[3]=r[12]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_471e0;}
r[12]=R32(r[9]+0x8u);
r[3]=R8(r[6]+r[12]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_472e0;}
L_471e0: r[3]=r[4]+0x1u;
r[12]=r[6]+0x1u;
r[2]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47218;}
r[1]=R32(r[0]+0x4u);
r[3]=(r[1]<<4);
r[3]=r[3]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47218;}
r[1]=R32(r[9]+0x8u);
r[3]=R8(r[12]+r[1]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47328;}
L_47218: r[3]=r[4]+0x2u;
r[12]=r[6]+0x2u;
r[2]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_47250;}
r[1]=R32(r[0]+0x4u);
r[3]=(r[1]<<4);
r[3]=r[3]-(r[1]<<2);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47250;}
r[1]=R32(r[9]+0x8u);
r[3]=R8(r[12]+r[1]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47370;}
L_47250: r[1]=R32(r[13]);
r[8]=r[4]+0x3u;
r[14]=r[14]+0x3u;
r[4]=r[1]-0x5u;
r[3]=r[4]+r[14];
r[4]=R32(r[13]+0x18u);
r[6]=r[6]+0x3u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_47174;}
L_47274: r[4]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x1cu);
r[5]=r[5]+r[4];
r[4]=R32(r[13]+0x14u);
r[1]=r[3]+0x1u;
W32(r[13]+0x1cu,r[1]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_46ff4;}
goto L_46ad8;
L_47298: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[2]=R32(r[12]+(r[2]<<2));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_471a4;}
L_472d8: r[0]=0x1u;
goto L_46adc;
L_472e0: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[3]=0x1u;
r[2]=R32(r[12]+(r[2]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_471e0;}
r[0]=0x1u;
goto L_46adc;
L_47328: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[2]=R32(r[12]+(r[2]<<2));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_47218;}
r[0]=0x1u;
goto L_46adc;
L_47370: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[2]=R32(r[12]+(r[2]<<2));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_47250;}
r[0]=0x1u;
goto L_46adc;
L_473b8: r[4]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[4],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[3]=0x1u;
r[2]=R32(r[12]+(r[2]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_47114;}
r[0]=0x1u;
goto L_46adc;
L_47400: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[3]=0x1u;
r[2]=R32(r[12]+(r[2]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_47150;}
r[0]=0x1u;
goto L_46adc;
L_47448: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[3]=0x1u;
r[2]=R32(r[12]+(r[2]<<2));
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_470d8;}
r[0]=0x1u;
goto L_46adc;
L_47490: r[12]=R32(r[13]+0x2ccu);
r[3]=r[2]|(r[11]<<16);
W32(r[12],r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=(r[1]<<4);
r[12]=r[2]-(r[1]<<2);
r[1]=(uint32_t)((int32_t)r[3]>>20);
r[2]=(uint32_t)(int16_t)r[3];
r[2]=r[1]*r[12]+r[2];
r[12]=R32(r[0]+0x8u);
r[3]=(r[3]>>16);
r[1]=r[3]&0xfu;
r[2]=R32(r[12]+(r[2]<<2));
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[1]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_4706c;}
r[0]=0x1u;
goto L_46adc;
L_474d8: r[2]=(uint32_t)(int16_t)r[0];
goto L_46f50;
L_474e0: r[10]=0x0u;
r[3]=r[10];
r[14]=r[10];
r[12]=0x1u;
r[2]=r[10];
goto L_46f6c;
}
void f_46948(CPU*c){o_46948(c);}
void f_474f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[12]=r[13]+0xcu;
r[9]=r[1];
{uint32_t ea=r[12]-0x4u;W32(ea,r[2]);r[12]=ea;}
r[2]=R32(r[0]+0x4u);
{uint32_t t=r[2];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[13]+0x4u,r[3]);
r[3]=r[9];
r[1]=(r[1]<<4);
r[14]=(r[2]<<4);
W32(r[13],r[12]);
r[2]=r[14]-(r[2]<<2);
r[14]=0x47534u;f_4759c(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4753c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[5]=r[0];
r[6]=r[1];
r[0]=r[13]+0x8u;
r[1]=r[2];
r[2]=0x8u;
r[4]=r[3];
r[14]=0x47564u;h_memcpy(c);
r[9]=R32(r[5]+0x4u);
r[3]=R32(r[13]+0x28u);
r[0]=r[13]+0x8u;
W32(r[13]+0x10u,r[4]);
{uint32_t t=r[9];r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[3]);}
r[12]=(r[2]<<4);
r[0]=r[5];
r[1]=(r[1]<<4);
r[2]=r[12]-(r[2]<<2);
r[3]=r[6];
r[14]=0x47594u;f_48264(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4759c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xac0u;
r[13]=r[13]-0x8u;
W32(r[13]+0xcu,r[3]);
r[3]=0xf749cu;
W32(r[13]+0x18u,r[0]);
r[14]=0x48248u;
W32(r[13]+0x10u,r[2]);
r[0]=R32(r[3]);
r[2]=0xf6486u;
W32(r[13]+0xbcu,r[14]);
W32(r[13]+0xb0u,r[0]);
r[0]=r[13]+0x98u;
W32(r[13]+0x14u,r[1]);
W32(r[13]+0xb4u,r[2]);
W32(r[13]+0xb8u,r[7]);
W32(r[13]+0xc0u,r[13]);
r[14]=0x475f0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x14u);
r[12]=~0x0u;
r[0]=r[13]+0x920u;
W32(r[13]+0x9cu,r[12]);
r[14]=0x47608u;f_449b0(c);
r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xb28u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[9];}
if(Z){r[2]=r[9];}
W32(r[13]+0xd8u,r[0]);
r[9]=r[13]+0x2e8u;
W32(r[13]+0xd0u,r[3]);
W32(r[13]+0x4e8u,r[9]);
W32(r[13]+0x4ecu,r[9]);
if(!Z){r[2]=r[1]+0x4u;}
W32(r[13]+0xd4u,r[2]);
r[2]=r[13]+0xd8u;
r[0]=r[2]-0xcu;
r[14]=r[0]+0x10u;
r[1]=r[13]+0x920u;
r[12]=r[0]+0x210u;
W32(r[13]+0xccu,r[1]);
W32(r[13]+0x2dcu,r[14]);
r[1]=r[13]+0x4e0u;
W32(r[13]+0x2e0u,r[14]);
r[14]=r[0]+0x420u;
r[3]=r[1]+0x8u;
r[0]=0x0u;
W32(r[13]+0x2e4u,r[12]);
r[12]=r[14]+0x8u;
r[2]=r[13]+0x700u;
W32(r[13]+0x4f0u,r[3]);
r[9]=r[12]+0x200u;
r[3]=r[0]+0x1u;
r[1]=r[13]+0x900u;
W32(r[13]+0x90cu,r[0]);
W32(r[13]+0x6f4u,r[12]);
W32(r[13]+0x6f8u,r[12]);
W32(r[13]+0x6fcu,r[9]);
W32(r[13]+0x900u,r[2]);
W32(r[13]+0x904u,r[2]);
W32(r[13]+0x908u,r[1]);
W32(r[13]+0x9cu,r[3]);
r[0]=r[13]+0x920u;
r[14]=0x476b0u;f_447e0(c);
r[1]=R32(r[13]+0xd8u);
r[0]=R32(r[13]+0xccu);
r[3]=0x0u;
r[2]=r[1];
r[14]=0x476c4u;f_44a2c(c);
r[3]=R32(r[13]+0x2e0u);
r[1]=R32(r[13]+0x2e4u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_476ec;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0x2e0u);
if(!Z){r[2]=R32(r[13]+0xd8u);}
r[9]=r[12]+0x4u;
if(!Z){W32(r[3],r[2]);}
W32(r[13]+0x2e0u,r[9]);
L_476ec: r[14]=0x0u;
r[12]=r[14];
r[2]=0x80u;
W32(r[13]+0x90cu,r[14]);
W32(r[13]+0x918u,r[2]);
L_47700: r[9]=r[13]+0x2e8u;
r[3]=r[13]+0x2e8u;
r[2]=r[12];
r[1]=r[9]-0x8u;
r[0]=r[3]-0xcu;
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
L_47718: r[1]=(r[2]<<2);
r[14]=(r[2]<<7);
r[0]=r[1]+r[14];
r[9]=r[0]-r[2];
{uint32_t t=r[13];r[0]=R32(t+0);r[14]=R32(t+4);}
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[14]+(r[9]<<2));
W32(r[13]+0x8u,r[3]);
r[3]=R32(r[0]+(r[9]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_47798;}
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=r[2]-0x3u;}
W32(r[13]+0x90cu,r[14]);
if((C&&!Z)){W32(r[13]+0x90cu,r[3]);}
r[2]=R32(r[13]+0x90cu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_47718;}
L_47764: r[0]=0x0u;
W32(r[13]+0x1cu,r[0]);
L_4776c: r[2]=0x1u;
W32(r[13]+0x9cu,r[2]);
r[14]=0x47778u;f_aeddc(c);
r[0]=r[13]+0x98u;
r[14]=0x47780u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x1cu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_47798: r[12]=R32(r[13]+0x90cu);
r[2]=R32(r[1]-0x4u);
r[9]=(r[12]<<7);
r[1]=(r[12]<<2);
r[3]=r[1]+r[9];
r[9]=r[3]-r[12];
W32(r[13]+0x910u,r[2]);
r[1]=R32(r[14]+(r[9]<<2));
r[12]=R32(r[0]+(r[9]<<2));
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[14];}
if(!Z){r[2]=r[1]-0x4u;}
if(!Z){W32(r[12]+(r[9]<<2),r[2]);}
r[2]=R32(r[13]+0xd0u);
r[1]=R32(r[13]+0x910u);
r[12]=R32(r[2]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4820c;}
r[14]=0x1u;
W32(r[13]+0x9cu,r[14]);
r[0]=R32(r[13]+0xccu);
r[14]=0x477f0u;f_44bb8(c);
r[3]=R32(r[13]+0x918u);
W32(r[13]+0x914u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47808;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47764;}
L_47808: r[9]=R32(r[13]+0x910u);
r[1]=R32(r[13]+0xd4u);
r[12]=(r[9]>>16);
W32(r[13]+0x2cu,r[12]);
r[12]=R32(r[1]);
W32(r[13]+0x7cu,r[1]);
r[14]=(uint32_t)(uint16_t)r[9];
W32(r[13]+0x28u,r[14]);
r[1]=R32(r[12]+0x4u);
r[3]=R32(r[12]);
r[2]=(r[1]<<4);
W32(r[13]+0x38u,r[3]);
r[1]=r[2]-(r[1]<<2);
r[3]=(uint32_t)((int32_t)r[9]>>16);
r[2]=(uint32_t)(int16_t)r[9];
r[9]=r[1]-0x1u;
W32(r[13]+0x34u,r[3]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x20u,r[3]);
if(Z){goto L_47898;}
r[2]=R32(r[13]+0x34u);
r[3]=r[14]+0x1u;
r[14]=(uint32_t)(int16_t)r[3];
r[9]=(uint32_t)((int32_t)r[2]>>4);
r[3]=R32(r[12]+0x8u);
r[1]=r[1]*r[9]+r[14];
r[12]=R32(r[13]+0x2cu);
r[9]=R32(r[3]+(r[1]<<2));
r[2]=r[12]&0xfu;
r[1]=0x1u;
{uint32_t sv=r[1],sn=r[2]&255;uint32_t x=r[9],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_47d10;}
L_47898: r[14]=R32(r[13]+0x28u);
r[0]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[1]);
if(Z){goto L_478fc;}
r[9]=R32(r[13]+0x7cu);
r[0]=r[14]-0x1u;
r[12]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[9]);
r[2]=R32(r[0]+0x4u);
r[14]=(r[2]<<4);
r[9]=r[14]-(r[2]<<2);
r[14]=R32(r[13]+0x2cu);
r[2]=r[14]&0xfu;
r[1]=(uint32_t)(int16_t)r[14];
r[3]=(uint32_t)((int32_t)r[1]>>4);
r[1]=r[3]*r[9]+r[12];
r[3]=R32(r[0]+0x8u);
r[0]=0x1u;
r[9]=R32(r[3]+(r[1]<<2));
{uint32_t sv=r[0],sn=r[2]&255;uint32_t x=r[9],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_47c58;}
L_478fc: r[14]=R32(r[13]+0x2cu);
r[2]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_479fc;}
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_47ad0;}
r[1]=R32(r[13]+0x7cu);
r[9]=r[14]-0x1u;
r[3]=r[9]&0xfu;
r[0]=(uint32_t)(int16_t)r[9];
W32(r[13]+0x8cu,r[0]);
r[0]=R32(r[1]);
r[12]=0x1u;
r[14]=R32(r[13]+0x8cu);
{uint32_t sv=r[12],sn=r[3]&255;r[9]=(sn<32?sv<<sn:0);}
r[12]=R32(r[0]+0x4u);
r[2]=(uint32_t)((int32_t)r[14]>>4);
W32(r[13]+0x90u,r[2]);
W32(r[13]+0x4cu,r[9]);
r[3]=(r[12]<<4);
r[9]=R32(r[13]+0x90u);
r[14]=r[3]-(r[12]<<2);
r[1]=R32(r[0]+0x8u);
r[3]=r[14]*r[9];
L_47960: r[0]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x4cu);
r[14]=r[3]+r[0];
r[2]=R32(r[1]+(r[14]<<2));
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_47dc8;}
L_47978: r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_479fc;}
r[1]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x7cu);
r[2]=R32(r[13]+0x90u);
r[0]=r[1]+0x1u;
r[1]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[9]);
r[14]=R32(r[0]+0x4u);
r[12]=(r[14]<<4);
r[3]=r[12]-(r[14]<<2);
r[14]=R32(r[0]+0x8u);
r[9]=r[2]*r[3]+r[1];
r[12]=R32(r[13]+0x4cu);
r[0]=R32(r[14]+(r[9]<<2));
{uint32_t x=r[12],y=r[0],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_479fc;}
r[0]=R32(r[13]+0x8cu);
r[14]=R32(r[13]+0x914u);
r[3]=R32(r[13]+0x8cu);
r[2]=0x1u;
r[9]=r[1]|(r[0]<<16);
r[12]=r[14]+0x3u;
W32(r[13]+0x60u,r[9]);
W32(r[13]+0x64u,r[12]);
W32(r[13]+0x9cu,r[2]);
r[0]=R32(r[13]+0xccu);
r[1]=r[1]|(r[3]<<16);
r[14]=0x479f0u;f_44bb8(c);
r[3]=R32(r[13]+0x64u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4801c;}
L_479fc: r[12]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x34u);
r[3]=(r[12]<<4);
r[1]=r[3]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47ac8;}
r[14]=R32(r[13]+0x24u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_47b94;}
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[13]+0x2cu);
r[0]=r[9]+0x1u;
r[9]=R32(r[1]);
r[12]=(uint32_t)(int16_t)r[0];
r[3]=r[0]&0xfu;
r[0]=0x1u;
r[14]=(uint32_t)((int32_t)r[12]>>4);
{uint32_t sv=r[0],sn=r[3]&255;r[2]=(sn<32?sv<<sn:0);}
r[3]=R32(r[9]+0x4u);
W32(r[13]+0x94u,r[14]);
W32(r[13]+0x68u,r[2]);
r[2]=R32(r[13]+0x94u);
r[0]=(r[3]<<4);
r[1]=R32(r[9]+0x8u);
r[9]=r[0]-(r[3]<<2);
W32(r[13]+0x88u,r[12]);
r[3]=r[9]*r[2];
L_47a68: r[0]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x68u);
r[14]=r[3]+r[0];
r[2]=R32(r[1]+(r[14]<<2));
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_47e8c;}
L_47a80: r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47ac8;}
r[12]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x7cu);
r[14]=R32(r[13]+0x94u);
r[1]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[2]);
r[9]=R32(r[1]+0x4u);
r[0]=(r[9]<<4);
r[3]=r[0]-(r[9]<<2);
r[9]=R32(r[1]+0x8u);
r[2]=r[14]*r[3]+r[12];
r[0]=R32(r[13]+0x68u);
r[14]=R32(r[9]+(r[2]<<2));
{uint32_t x=r[0],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_47f50;}
L_47ac8: r[12]=R32(r[13]+0x90cu);
goto L_47700;
L_47ad0: r[14]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x7cu);
r[12]=R32(r[13]+0x28u);
r[2]=r[14]-0x1u;
r[3]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x8cu,r[3]);
r[3]=R32(r[1]);
r[9]=r[12]-0x1u;
r[14]=R32(r[13]+0x8cu);
r[12]=(uint32_t)(int16_t)r[9];
r[1]=R32(r[3]+0x8u);
r[3]=R32(r[3]+0x4u);
r[9]=r[2]&0xfu;
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[9]&255;r[0]=(sn<32?sv<<sn:0);}
r[2]=(r[3]<<4);
W32(r[13]+0x4cu,r[0]);
r[3]=r[2]-(r[3]<<2);
r[0]=(uint32_t)((int32_t)r[14]>>4);
W32(r[13]+0x90u,r[0]);
r[3]=r[3]*r[0];
r[14]=r[3]+r[12];
r[2]=R32(r[1]+(r[14]<<2));
r[14]=0x1u;
{uint32_t sv=r[14],sn=r[9]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_47960;}
r[3]=R32(r[13]+0x8cu);
r[1]=R32(r[13]+0x914u);
r[2]=R32(r[13]+0x8cu);
W32(r[13]+0x9cu,r[14]);
r[0]=r[1]+0x3u;
r[9]=r[12]|(r[3]<<16);
W32(r[13]+0x54u,r[0]);
W32(r[13]+0x50u,r[9]);
r[0]=R32(r[13]+0xccu);
r[1]=r[12]|(r[2]<<16);
r[14]=0x47b64u;f_44bb8(c);
r[3]=R32(r[13]+0x54u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_480a4;}
L_47b70: r[1]=R32(r[13]+0x7cu);
r[12]=R32(r[13]+0x90u);
r[3]=R32(r[1]);
r[14]=R32(r[3]+0x4u);
r[1]=R32(r[3]+0x8u);
r[9]=(r[14]<<4);
r[0]=r[9]-(r[14]<<2);
r[3]=r[0]*r[12];
goto L_47960;
L_47b94: r[14]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x7cu);
r[12]=R32(r[13]+0x28u);
r[9]=r[14]+0x1u;
r[2]=0x1u;
r[3]=(uint32_t)(int16_t)r[9];
W32(r[13]+0x88u,r[3]);
r[3]=R32(r[1]);
r[0]=r[12]-0x1u;
r[14]=R32(r[13]+0x88u);
r[12]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[3]+0x8u);
r[3]=R32(r[3]+0x4u);
r[0]=r[9]&0xfu;
{uint32_t sv=r[2],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=(r[3]<<4);
W32(r[13]+0x68u,r[9]);
r[3]=r[2]-(r[3]<<2);
r[9]=(uint32_t)((int32_t)r[14]>>4);
W32(r[13]+0x94u,r[9]);
r[3]=r[3]*r[9];
r[14]=r[3]+r[12];
r[2]=R32(r[1]+(r[14]<<2));
r[14]=0x1u;
{uint32_t sv=r[14],sn=r[0]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_47a68;}
r[3]=R32(r[13]+0x88u);
r[1]=R32(r[13]+0x914u);
r[2]=R32(r[13]+0x88u);
W32(r[13]+0x9cu,r[14]);
r[0]=r[12]|(r[3]<<16);
r[9]=r[1]+0x3u;
W32(r[13]+0x6cu,r[0]);
W32(r[13]+0x70u,r[9]);
r[0]=R32(r[13]+0xccu);
r[1]=r[12]|(r[2]<<16);
r[14]=0x47c28u;f_44bb8(c);
r[3]=R32(r[13]+0x70u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_48128;}
L_47c34: r[1]=R32(r[13]+0x7cu);
r[12]=R32(r[13]+0x94u);
r[3]=R32(r[1]);
r[14]=R32(r[3]+0x4u);
r[1]=R32(r[3]+0x8u);
r[9]=(r[14]<<4);
r[0]=r[9]-(r[14]<<2);
r[3]=r[0]*r[12];
goto L_47a68;
L_47c58: r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x914u);
W32(r[13]+0x9cu,r[0]);
r[0]=R32(r[13]+0xccu);
r[1]=r[12]|(r[1]<<16);
r[12]=r[3]+0x2u;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[12]);
r[14]=0x47c7cu;f_44bb8(c);
r[3]=R32(r[13]+0x48u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_478fc;}
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x44u);
r[2]=R32(r[13]+0x910u);
r[14]=0x47c98u;f_44a2c(c);
r[3]=R32(r[13]+0x90cu);
r[14]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[9]=r[3]+0x2u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[12]=(r[9]<<7);
r[2]=r[1]+r[12];
r[2]=r[2]-r[9];
r[3]=r[14]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[12]=R32(r[3]+(r[2]<<2));
r[9]=r[1]-r[12];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_478fc;}
r[12]=r[13]+0x2e8u;
r[9]=r[12]-0x4u;
r[14]=R32(r[9]+(r[2]<<2));
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_478fc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[0]+(r[2]<<2));
if(!Z){r[12]=R32(r[13]+0x44u);}
if(!Z){W32(r[1],r[12]);}
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_478fc;
L_47d10: r[9]=R32(r[13]+0x34u);
r[0]=r[0]+0x2u;
W32(r[13]+0x40u,r[0]);
W32(r[13]+0x9cu,r[1]);
r[12]=r[14]|(r[9]<<16);
W32(r[13]+0x3cu,r[12]);
r[0]=R32(r[13]+0xccu);
r[1]=r[12];
r[14]=0x47d34u;f_44bb8(c);
r[12]=R32(r[13]+0x40u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47898;}
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x910u);
r[3]=r[12];
r[14]=0x47d54u;f_44a2c(c);
r[12]=R32(r[13]+0x90cu);
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[13]);
r[14]=r[12]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[12]-0x2u;}
r[1]=(r[14]<<2);
r[3]=(r[14]<<7);
r[2]=r[1]+r[3];
r[1]=r[2]-r[14];
r[2]=R32(r[9]+(r[1]<<2));
r[12]=R32(r[0]+(r[1]<<2));
r[3]=r[2]-r[12];
r[14]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47898;}
r[14]=r[13]+0x2e8u;
r[9]=r[14]-0x4u;
r[0]=R32(r[9]+(r[1]<<2));
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47898;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x3cu);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[13]+0x4u);
r[12]=R32(r[2]+(r[1]<<2));
r[3]=r[12]+0x4u;
W32(r[2]+(r[1]<<2),r[3]);
goto L_47898;
L_47dc8: r[2]=R32(r[13]+0x8cu);
r[1]=R32(r[13]+0x914u);
r[9]=r[0]|(r[2]<<16);
r[3]=r[1]+0x2u;
r[0]=0x1u;
W32(r[13]+0x9cu,r[0]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x5cu,r[3]);
r[0]=R32(r[13]+0xccu);
r[1]=r[9];
r[14]=0x47df4u;f_44bb8(c);
r[14]=R32(r[13]+0x5cu);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47978;}
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0x910u);
r[3]=r[14];
r[14]=0x47e14u;f_44a2c(c);
r[3]=R32(r[13]+0x90cu);
r[12]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[14]=r[3]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[9]=(r[14]<<7);
r[2]=r[1]+r[9];
r[2]=r[2]-r[14];
r[3]=r[12]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[9]=R32(r[3]+(r[2]<<2));
r[14]=r[1]-r[9];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47978;}
r[9]=r[13]+0x2e8u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47978;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x58u);}
if(!Z){W32(r[1],r[3]);}
r[3]=R32(r[0]+(r[2]<<2));
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_47978;
L_47e8c: r[2]=R32(r[13]+0x88u);
r[1]=R32(r[13]+0x914u);
r[9]=r[0]|(r[2]<<16);
r[3]=r[1]+0x2u;
r[0]=0x1u;
W32(r[13]+0x9cu,r[0]);
W32(r[13]+0x74u,r[9]);
W32(r[13]+0x78u,r[3]);
r[0]=R32(r[13]+0xccu);
r[1]=r[9];
r[14]=0x47eb8u;f_44bb8(c);
r[14]=R32(r[13]+0x78u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47a80;}
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x910u);
r[3]=r[14];
r[14]=0x47ed8u;f_44a2c(c);
r[3]=R32(r[13]+0x90cu);
r[12]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[14]=r[3]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[9]=(r[14]<<7);
r[2]=r[1]+r[9];
r[2]=r[2]-r[14];
r[3]=r[12]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[9]=R32(r[3]+(r[2]<<2));
r[14]=r[1]-r[9];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47a80;}
r[9]=r[13]+0x2e8u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47a80;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x74u);}
if(!Z){W32(r[1],r[3]);}
r[3]=R32(r[0]+(r[2]<<2));
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_47a80;
L_47f50: r[9]=R32(r[13]+0x88u);
r[0]=R32(r[13]+0x914u);
r[3]=0x1u;
W32(r[13]+0x9cu,r[3]);
r[14]=r[0]+0x3u;
r[1]=r[12]|(r[9]<<16);
W32(r[13]+0x80u,r[1]);
W32(r[13]+0x84u,r[14]);
r[0]=R32(r[13]+0xccu);
r[14]=0x47f78u;f_44bb8(c);
r[12]=R32(r[13]+0x84u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_47ac8;}
r[2]=0x1u;
W32(r[13]+0x9cu,r[2]);
r[3]=r[12];
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x80u);
r[2]=R32(r[13]+0x910u);
r[14]=0x47fa0u;f_44a2c(c);
r[12]=R32(r[13]+0x90cu);
r[9]=r[13]+0x2e8u;
r[14]=r[13]+0x2e8u;
r[2]=r[12]+0x3u;
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[12]-0x1u;}
r[14]=r[14]-0x8u;
r[0]=(r[2]<<2);
r[3]=(r[2]<<7);
r[1]=r[0]+r[3];
r[0]=r[1]-r[2];
r[3]=r[9]-0xcu;
r[1]=R32(r[14]+(r[0]<<2));
r[2]=R32(r[3]+(r[0]<<2));
r[9]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_47700;}
r[3]=r[13]+0x2e8u;
r[2]=r[3]-0x4u;
r[9]=R32(r[2]+(r[0]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47700;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[13]+0x80u);}
if(!Z){W32(r[1],r[2]);}
r[1]=R32(r[14]+(r[0]<<2));
r[12]=r[1]+0x4u;
W32(r[14]+(r[0]<<2),r[12]);
r[12]=R32(r[13]+0x90cu);
goto L_47700;
L_4801c: r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x60u);
r[2]=R32(r[13]+0x910u);
r[14]=0x4802cu;f_44a2c(c);
r[9]=R32(r[13]+0x90cu);
r[3]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[12]=r[9]+0x3u;
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[12]=r[9]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[12]<<2);
r[14]=(r[12]<<7);
r[2]=r[1]+r[14];
r[1]=r[2]-r[12];
r[9]=r[3]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[2]-r[14];
r[3]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_479fc;}
r[14]=r[13]+0x2e8u;
r[12]=r[14]-0x4u;
r[3]=R32(r[12]+(r[1]<<2));
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_479fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+(r[1]<<2));
if(!Z){r[12]=R32(r[13]+0x60u);}
if(!Z){W32(r[2],r[12]);}
r[2]=r[9]+0x4u;
W32(r[0]+(r[1]<<2),r[2]);
goto L_479fc;
L_480a4: r[12]=0x1u;
W32(r[13]+0x9cu,r[12]);
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x910u);
r[14]=0x480bcu;f_44a2c(c);
r[12]=R32(r[13]+0x90cu);
r[14]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[9]=r[12]+0x3u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[12]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[3]=(r[9]<<7);
r[2]=r[1]+r[3];
r[1]=r[2]-r[9];
r[12]=r[14]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[3]=R32(r[12]+(r[1]<<2));
r[9]=r[2]-r[3];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_481ac;}
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[13]+0x90u);
r[0]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=(r[3]<<4);
r[14]=r[2]-(r[3]<<2);
r[3]=r[14]*r[9];
goto L_47960;
L_48128: r[12]=0x1u;
W32(r[13]+0x9cu,r[12]);
r[0]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x6cu);
r[2]=R32(r[13]+0x910u);
r[14]=0x48140u;f_44a2c(c);
r[12]=R32(r[13]+0x90cu);
r[14]=r[13]+0x2e8u;
r[0]=r[13]+0x2e8u;
r[9]=r[12]+0x3u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[12]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[3]=(r[9]<<7);
r[2]=r[1]+r[3];
r[1]=r[2]-r[9];
r[12]=r[14]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[3]=R32(r[12]+(r[1]<<2));
r[9]=r[2]-r[3];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_481dc;}
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[13]+0x94u);
r[0]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=(r[3]<<4);
r[14]=r[2]-(r[3]<<2);
r[3]=r[14]*r[9];
goto L_47a68;
L_481ac: r[9]=r[13]+0x2e8u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47b70;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x50u);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[0]+(r[1]<<2));
r[3]=r[2]+0x4u;
W32(r[0]+(r[1]<<2),r[3]);
goto L_47b70;
L_481dc: r[9]=r[13]+0x2e8u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_47c34;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x6cu);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[0]+(r[1]<<2));
r[3]=r[2]+0x4u;
W32(r[0]+(r[1]<<2),r[3]);
goto L_47c34;
L_4820c: r[0]=R32(r[13]+0xb2cu);
W32(r[13]+0x91cu,r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){W32(r[13]+0x1cu,r[0]);}
if(Z){goto L_4776c;}
r[14]=0x1u;
W32(r[13]+0x9cu,r[14]);
r[0]=R32(r[13]+0xcu);
r[2]=r[13]+0x920u;
r[3]=R32(r[13]+0xb2cu);
r[14]=0x4823cu;f_44d38(c);
r[9]=0x1u;
W32(r[13]+0x1cu,r[9]);
goto L_4776c;
}
void f_48248(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xa0u);
W32(r[13]+0x9cu,r[4]);
r[14]=0x48258u;h__Unwind_SjLj_Resume(c);return;
}
void f_48264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xac0u;
r[13]=r[13]-0x4u;
r[14]=0xf749cu;
r[9]=0xf648cu;
W32(r[13]+0x4u,r[2]);
r[2]=0x48f64u;
r[12]=R32(r[14]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x94u;
W32(r[13]+0xacu,r[12]);
W32(r[13]+0xb0u,r[9]);
W32(r[13]+0x8u,r[1]);
W32(r[13],r[3]);
W32(r[13]+0xb8u,r[2]);
W32(r[13]+0xb4u,r[7]);
W32(r[13]+0xbcu,r[13]);
r[14]=0x482b8u;h__Unwind_SjLj_Register(c);
r[3]=r[13]+0x910u;
r[1]=~0x0u;
r[2]=R32(r[13]+0x4u);
r[0]=r[3]+0xcu;
W32(r[13]+0x98u,r[1]);
r[1]=R32(r[13]+0x8u);
r[14]=0x482d4u;f_449b0(c);
r[0]=R32(r[13]+0xcu);
r[14]=r[13]+0x910u;
r[9]=R32(r[13]+0xb24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[0];}
if(Z){r[2]=r[0];}
r[12]=r[14]+0xcu;
W32(r[13]+0xc8u,r[12]);
r[12]=r[13]+0x4e0u;
r[14]=r[13]+0x2e4u;
W32(r[13]+0xccu,r[9]);
r[9]=r[12]+0x4u;
W32(r[13]+0x4e4u,r[14]);
W32(r[13]+0x4e8u,r[14]);
W32(r[13]+0x4ecu,r[9]);
r[14]=r[13]+0x6f0u;
r[9]=r[13]+0x8f0u;
r[12]=r[14]+0xcu;
W32(r[13]+0x8fcu,r[12]);
W32(r[13]+0x900u,r[12]);
if(!Z){r[2]=r[1]+0x4u;}
W32(r[13]+0xd0u,r[2]);
r[2]=R32(r[13]);
r[1]=r[13]+0xd4u;
W32(r[13]+0xd4u,r[2]);
r[2]=r[1]-0xcu;
r[3]=r[2]+0x10u;
r[1]=r[2]+0x420u;
r[0]=r[2]+0x210u;
W32(r[13]+0x2d8u,r[3]);
W32(r[13]+0x2dcu,r[3]);
r[3]=r[1]+0x8u;
W32(r[13]+0x2e0u,r[0]);
r[1]=0x0u;
r[0]=r[3]+0x200u;
W32(r[13]+0x6f0u,r[3]);
W32(r[13]+0x6f4u,r[3]);
W32(r[13]+0x6f8u,r[0]);
r[2]=r[9]+0xcu;
r[3]=r[1]+0x1u;
r[0]=r[13]+0x910u;
W32(r[13]+0x904u,r[2]);
W32(r[13]+0x908u,r[1]);
W32(r[13]+0x98u,r[3]);
r[0]=r[0]+0xcu;
r[14]=0x4838cu;f_447e0(c);
r[1]=R32(r[13]+0xd4u);
r[0]=R32(r[13]+0xc8u);
r[3]=0x0u;
r[2]=r[1];
r[14]=0x483a0u;f_44a2c(c);
r[3]=R32(r[13]+0x2dcu);
r[0]=R32(r[13]+0x2e0u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_483c8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[13]+0x2dcu);
if(!Z){r[2]=R32(r[13]+0xd4u);}
if(!Z){W32(r[3],r[2]);}
r[3]=r[1]+0x4u;
W32(r[13]+0x2dcu,r[3]);
L_483c8: r[2]=0x0u;
r[14]=r[2];
r[9]=0x80u;
W32(r[13]+0x908u,r[2]);
W32(r[13]+0x914u,r[9]);
L_483dc: r[12]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[2]=r[14];
r[12]=r[12]-0x8u;
r[0]=r[0]-0xcu;
L_483f0: r[1]=(r[2]<<2);
r[3]=(r[2]<<7);
r[9]=r[1]+r[3];
r[3]=r[9]-r[2];
r[1]=R32(r[12]+(r[3]<<2));
r[9]=R32(r[0]+(r[3]<<2));
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_48464;}
r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x908u,r[3]);
if((C&&!Z)){r[3]=r[2]-0x3u;}
if((C&&!Z)){W32(r[13]+0x908u,r[3]);}
r[2]=R32(r[13]+0x908u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_483f0;}
L_48430: r[1]=0x0u;
W32(r[13]+0x10u,r[1]);
L_48438: r[12]=0x1u;
W32(r[13]+0x98u,r[12]);
r[14]=0x48444u;f_aeddc(c);
r[0]=r[13]+0x94u;
r[14]=0x4844cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_48464: r[2]=R32(r[13]+0x908u);
r[14]=R32(r[1]-0x4u);
r[9]=(r[2]<<7);
r[1]=(r[2]<<2);
r[3]=r[1]+r[9];
r[9]=r[3]-r[2];
W32(r[13]+0x90cu,r[14]);
r[1]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[0]+(r[9]<<2));
r[0]=0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[1]-0x4u;}
if(!Z){W32(r[12]+(r[9]<<2),r[2]);}
r[14]=R32(r[13]+0x90cu);
r[2]=R32(r[13]+0xccu);
W32(r[13]+0x98u,r[0]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x18u,r[2]);
r[0]=r[2];
r[1]=r[14];
r[14]=0x484b8u;f_48fdc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_484e8;}
r[12]=R32(r[13]+0x18u);
r[0]=R32(r[12]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48f20;}
r[3]=R32(r[0]);
r[1]=R32(r[13]+0x14u);
r[14]=0x484e0u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48f20;}
L_484e8: r[2]=0x1u;
W32(r[13]+0x98u,r[2]);
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x90cu);
r[14]=0x484fcu;f_44bb8(c);
r[3]=R32(r[13]+0x914u);
W32(r[13]+0x910u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48514;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_48430;}
L_48514: r[2]=R32(r[13]+0x90cu);
r[9]=R32(r[13]+0xd0u);
r[12]=(uint32_t)(uint16_t)r[2];
W32(r[13]+0x24u,r[12]);
r[12]=R32(r[9]);
r[1]=(r[2]>>16);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x78u,r[9]);
r[1]=R32(r[12]+0x4u);
r[3]=R32(r[12]);
r[9]=(uint32_t)((int32_t)r[2]>>16);
W32(r[13]+0x30u,r[9]);
r[14]=(r[1]<<4);
W32(r[13]+0x34u,r[3]);
r[1]=r[14]-(r[1]<<2);
r[3]=(uint32_t)(int16_t)r[2];
r[14]=r[1]-0x1u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=0x0u;}
if((!Z&&N==V)){r[9]=0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x1cu,r[9]);
if(Z){goto L_485a8;}
r[14]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x30u);
r[9]=r[14]+0x1u;
r[3]=(uint32_t)((int32_t)r[2]>>4);
r[14]=(uint32_t)(int16_t)r[9];
r[1]=r[1]*r[3]+r[14];
r[9]=R32(r[12]+0x8u);
r[12]=R32(r[13]+0x28u);
r[3]=R32(r[9]+(r[1]<<2));
r[2]=r[12]&0xfu;
r[1]=0x1u;
{uint32_t sv=r[1],sn=r[2]&255;uint32_t x=r[3],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_48a20;}
L_485a8: r[0]=R32(r[13]+0x24u);
r[9]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
if(Z){goto L_4860c;}
r[14]=R32(r[13]+0x78u);
r[3]=r[0]-0x1u;
r[12]=(uint32_t)(int16_t)r[3];
r[0]=R32(r[14]);
r[2]=R32(r[0]+0x4u);
r[9]=(r[2]<<4);
r[14]=r[9]-(r[2]<<2);
r[9]=R32(r[13]+0x28u);
r[2]=r[9]&0xfu;
r[1]=(uint32_t)(int16_t)r[9];
r[3]=(uint32_t)((int32_t)r[1]>>4);
r[1]=r[3]*r[14]+r[12];
r[3]=R32(r[0]+0x8u);
r[0]=0x1u;
r[14]=R32(r[3]+(r[1]<<2));
{uint32_t sv=r[0],sn=r[2]&255;uint32_t x=r[14],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_48968;}
L_4860c: r[14]=R32(r[13]+0x28u);
r[2]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4870c;}
r[0]=R32(r[13]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_487e0;}
r[1]=R32(r[13]+0x78u);
r[9]=r[14]-0x1u;
r[3]=r[9]&0xfu;
r[0]=(uint32_t)(int16_t)r[9];
W32(r[13]+0x88u,r[0]);
r[0]=R32(r[1]);
r[12]=0x1u;
r[9]=R32(r[13]+0x88u);
{uint32_t sv=r[12],sn=r[3]&255;r[14]=(sn<32?sv<<sn:0);}
r[3]=R32(r[0]+0x4u);
r[2]=(uint32_t)((int32_t)r[9]>>4);
W32(r[13]+0x90u,r[2]);
W32(r[13]+0x48u,r[14]);
r[12]=(r[3]<<4);
r[14]=R32(r[13]+0x90u);
r[9]=r[12]-(r[3]<<2);
r[1]=R32(r[0]+0x8u);
r[3]=r[9]*r[14];
L_48670: r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x48u);
r[14]=r[3]+r[0];
r[2]=R32(r[1]+(r[14]<<2));
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_48adc;}
L_48688: r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4870c;}
r[1]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x78u);
r[2]=R32(r[13]+0x90u);
r[0]=r[1]+0x1u;
r[1]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[9]);
r[14]=R32(r[0]+0x4u);
r[12]=(r[14]<<4);
r[3]=r[12]-(r[14]<<2);
r[14]=R32(r[0]+0x8u);
r[9]=r[2]*r[3]+r[1];
r[12]=R32(r[13]+0x48u);
r[0]=R32(r[14]+(r[9]<<2));
{uint32_t x=r[12],y=r[0],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_4870c;}
r[0]=R32(r[13]+0x88u);
r[14]=R32(r[13]+0x910u);
r[3]=R32(r[13]+0x88u);
r[2]=0x1u;
r[9]=r[1]|(r[0]<<16);
r[12]=r[14]+0x3u;
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0x60u,r[12]);
W32(r[13]+0x98u,r[2]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[1]|(r[3]<<16);
r[14]=0x48700u;f_44bb8(c);
r[3]=R32(r[13]+0x60u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_48d30;}
L_4870c: r[12]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x30u);
r[3]=(r[12]<<4);
r[1]=r[3]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_487d8;}
r[14]=R32(r[13]+0x20u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_488a4;}
r[1]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x28u);
r[0]=r[9]+0x1u;
r[9]=R32(r[1]);
r[12]=(uint32_t)(int16_t)r[0];
r[3]=r[0]&0xfu;
r[0]=0x1u;
r[14]=(uint32_t)((int32_t)r[12]>>4);
{uint32_t sv=r[0],sn=r[3]&255;r[2]=(sn<32?sv<<sn:0);}
r[3]=R32(r[9]+0x4u);
W32(r[13]+0x8cu,r[14]);
W32(r[13]+0x64u,r[2]);
r[2]=R32(r[13]+0x8cu);
r[0]=(r[3]<<4);
r[1]=R32(r[9]+0x8u);
r[9]=r[0]-(r[3]<<2);
W32(r[13]+0x84u,r[12]);
r[3]=r[9]*r[2];
L_48778: r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x64u);
r[14]=r[3]+r[0];
r[2]=R32(r[1]+(r[14]<<2));
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_48ba0;}
L_48790: r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_487d8;}
r[12]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x78u);
r[14]=R32(r[13]+0x8cu);
r[1]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[2]);
r[9]=R32(r[1]+0x4u);
r[0]=(r[9]<<4);
r[3]=r[0]-(r[9]<<2);
r[9]=R32(r[1]+0x8u);
r[2]=r[14]*r[3]+r[12];
r[0]=R32(r[13]+0x64u);
r[14]=R32(r[9]+(r[2]<<2));
{uint32_t x=r[0],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_48c64;}
L_487d8: r[14]=R32(r[13]+0x908u);
goto L_483dc;
L_487e0: r[14]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x24u);
r[2]=r[14]-0x1u;
r[3]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x88u,r[3]);
r[3]=R32(r[1]);
r[9]=r[12]-0x1u;
r[14]=R32(r[13]+0x88u);
r[12]=(uint32_t)(int16_t)r[9];
r[1]=R32(r[3]+0x8u);
r[3]=R32(r[3]+0x4u);
r[9]=r[2]&0xfu;
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[9]&255;r[0]=(sn<32?sv<<sn:0);}
r[2]=(r[3]<<4);
W32(r[13]+0x48u,r[0]);
r[3]=r[2]-(r[3]<<2);
r[0]=(uint32_t)((int32_t)r[14]>>4);
W32(r[13]+0x90u,r[0]);
r[3]=r[3]*r[0];
r[14]=r[3]+r[12];
r[2]=R32(r[1]+(r[14]<<2));
r[14]=0x1u;
{uint32_t sv=r[14],sn=r[9]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_48670;}
r[3]=R32(r[13]+0x88u);
r[1]=R32(r[13]+0x910u);
r[2]=R32(r[13]+0x88u);
W32(r[13]+0x98u,r[14]);
r[0]=r[1]+0x3u;
r[9]=r[12]|(r[3]<<16);
W32(r[13]+0x50u,r[0]);
W32(r[13]+0x4cu,r[9]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[12]|(r[2]<<16);
r[14]=0x48874u;f_44bb8(c);
r[3]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_48db8;}
L_48880: r[1]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x90u);
r[3]=R32(r[1]);
r[14]=R32(r[3]+0x4u);
r[1]=R32(r[3]+0x8u);
r[9]=(r[14]<<4);
r[0]=r[9]-(r[14]<<2);
r[3]=r[0]*r[12];
goto L_48670;
L_488a4: r[14]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x24u);
r[9]=r[14]+0x1u;
r[2]=0x1u;
r[3]=(uint32_t)(int16_t)r[9];
W32(r[13]+0x84u,r[3]);
r[3]=R32(r[1]);
r[0]=r[12]-0x1u;
r[14]=R32(r[13]+0x84u);
r[12]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[3]+0x8u);
r[3]=R32(r[3]+0x4u);
r[0]=r[9]&0xfu;
{uint32_t sv=r[2],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=(r[3]<<4);
W32(r[13]+0x64u,r[9]);
r[3]=r[2]-(r[3]<<2);
r[9]=(uint32_t)((int32_t)r[14]>>4);
W32(r[13]+0x8cu,r[9]);
r[3]=r[3]*r[9];
r[14]=r[3]+r[12];
r[2]=R32(r[1]+(r[14]<<2));
r[14]=0x1u;
{uint32_t sv=r[14],sn=r[0]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_48778;}
r[3]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x910u);
r[2]=R32(r[13]+0x84u);
W32(r[13]+0x98u,r[14]);
r[0]=r[12]|(r[3]<<16);
r[9]=r[1]+0x3u;
W32(r[13]+0x68u,r[0]);
W32(r[13]+0x6cu,r[9]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[12]|(r[2]<<16);
r[14]=0x48938u;f_44bb8(c);
r[3]=R32(r[13]+0x6cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_48e3c;}
L_48944: r[1]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x8cu);
r[3]=R32(r[1]);
r[14]=R32(r[3]+0x4u);
r[1]=R32(r[3]+0x8u);
r[9]=(r[14]<<4);
r[0]=r[9]-(r[14]<<2);
r[3]=r[0]*r[12];
goto L_48778;
L_48968: r[1]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x910u);
W32(r[13]+0x98u,r[0]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[12]|(r[1]<<16);
r[12]=r[2]+0x2u;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x44u,r[12]);
r[14]=0x4898cu;f_44bb8(c);
r[3]=R32(r[13]+0x44u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4860c;}
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x40u);
r[2]=R32(r[13]+0x90cu);
r[14]=0x489a8u;f_44a2c(c);
r[12]=R32(r[13]+0x908u);
r[9]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[14]=r[12]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[12]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[3]=(r[14]<<7);
r[2]=r[1]+r[3];
r[2]=r[2]-r[14];
r[12]=r[9]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[3]=R32(r[12]+(r[2]<<2));
r[14]=r[1]-r[3];
r[9]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4860c;}
r[3]=r[13]+0x2e4u;
r[14]=r[3]-0x4u;
r[9]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4860c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[13]+0x40u);}
if(!Z){W32(r[1],r[12]);}
r[12]=R32(r[0]+(r[2]<<2));
r[1]=r[12]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_4860c;
L_48a20: r[3]=R32(r[13]+0x30u);
r[0]=r[0]+0x2u;
W32(r[13]+0x3cu,r[0]);
W32(r[13]+0x98u,r[1]);
r[12]=r[14]|(r[3]<<16);
W32(r[13]+0x38u,r[12]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[12];
r[14]=0x48a44u;f_44bb8(c);
r[12]=R32(r[13]+0x3cu);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_485a8;}
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x38u);
r[2]=R32(r[13]+0x90cu);
r[3]=r[12];
r[14]=0x48a64u;f_44a2c(c);
r[3]=R32(r[13]+0x908u);
r[9]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[14]=r[3]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[12]=(r[14]<<7);
r[2]=r[1]+r[12];
r[2]=r[2]-r[14];
r[3]=r[9]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[12]=R32(r[3]+(r[2]<<2));
r[14]=r[1]-r[12];
r[9]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_485a8;}
r[12]=r[13]+0x2e4u;
r[14]=r[12]-0x4u;
r[9]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_485a8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[0]+(r[2]<<2));
if(!Z){r[14]=R32(r[13]+0x38u);}
if(!Z){W32(r[1],r[14]);}
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_485a8;
L_48adc: r[2]=R32(r[13]+0x88u);
r[1]=R32(r[13]+0x910u);
r[9]=r[0]|(r[2]<<16);
r[3]=r[1]+0x2u;
r[0]=0x1u;
W32(r[13]+0x98u,r[0]);
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x58u,r[3]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[9];
r[14]=0x48b08u;f_44bb8(c);
r[14]=R32(r[13]+0x58u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_48688;}
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[13]+0x90cu);
r[3]=r[14];
r[14]=0x48b28u;f_44a2c(c);
r[3]=R32(r[13]+0x908u);
r[12]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[14]=r[3]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[9]=(r[14]<<7);
r[2]=r[1]+r[9];
r[2]=r[2]-r[14];
r[3]=r[12]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[9]=R32(r[3]+(r[2]<<2));
r[14]=r[1]-r[9];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_48688;}
r[9]=r[13]+0x2e4u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48688;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x54u);}
if(!Z){W32(r[1],r[3]);}
r[3]=R32(r[0]+(r[2]<<2));
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_48688;
L_48ba0: r[2]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x910u);
r[9]=r[0]|(r[2]<<16);
r[3]=r[1]+0x2u;
r[0]=0x1u;
W32(r[13]+0x98u,r[0]);
W32(r[13]+0x70u,r[9]);
W32(r[13]+0x74u,r[3]);
r[0]=R32(r[13]+0xc8u);
r[1]=r[9];
r[14]=0x48bccu;f_44bb8(c);
r[14]=R32(r[13]+0x74u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_48790;}
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x70u);
r[2]=R32(r[13]+0x90cu);
r[3]=r[14];
r[14]=0x48becu;f_44a2c(c);
r[3]=R32(r[13]+0x908u);
r[12]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[14]=r[3]+0x2u;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[3]-0x2u;}
r[0]=r[0]-0x8u;
r[1]=(r[14]<<2);
r[9]=(r[14]<<7);
r[2]=r[1]+r[9];
r[2]=r[2]-r[14];
r[3]=r[12]-0xcu;
r[1]=R32(r[0]+(r[2]<<2));
r[9]=R32(r[3]+(r[2]<<2));
r[14]=r[1]-r[9];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_48790;}
r[9]=r[13]+0x2e4u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48790;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x70u);}
if(!Z){W32(r[1],r[3]);}
r[3]=R32(r[0]+(r[2]<<2));
r[1]=r[3]+0x4u;
W32(r[0]+(r[2]<<2),r[1]);
goto L_48790;
L_48c64: r[9]=R32(r[13]+0x84u);
r[0]=R32(r[13]+0x910u);
r[3]=0x1u;
W32(r[13]+0x98u,r[3]);
r[14]=r[0]+0x3u;
r[1]=r[12]|(r[9]<<16);
W32(r[13]+0x7cu,r[1]);
W32(r[13]+0x80u,r[14]);
r[0]=R32(r[13]+0xc8u);
r[14]=0x48c8cu;f_44bb8(c);
r[12]=R32(r[13]+0x80u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_487d8;}
r[2]=0x1u;
W32(r[13]+0x98u,r[2]);
r[3]=r[12];
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x7cu);
r[2]=R32(r[13]+0x90cu);
r[14]=0x48cb4u;f_44a2c(c);
r[14]=R32(r[13]+0x908u);
r[3]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[9]=r[14]+0x3u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[14]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[12]=(r[9]<<7);
r[2]=r[1]+r[12];
r[1]=r[2]-r[9];
r[12]=r[3]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[9]=R32(r[12]+(r[1]<<2));
r[3]=r[2]-r[9];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_483dc;}
r[12]=r[13]+0x2e4u;
r[9]=r[12]-0x4u;
r[3]=R32(r[9]+(r[1]<<2));
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_483dc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x7cu);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[0]+(r[1]<<2));
r[14]=r[2]+0x4u;
W32(r[0]+(r[1]<<2),r[14]);
r[14]=R32(r[13]+0x908u);
goto L_483dc;
L_48d30: r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x5cu);
r[2]=R32(r[13]+0x90cu);
r[14]=0x48d40u;f_44a2c(c);
r[9]=R32(r[13]+0x908u);
r[3]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[12]=r[9]+0x3u;
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[12]=r[9]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[12]<<2);
r[14]=(r[12]<<7);
r[2]=r[1]+r[14];
r[1]=r[2]-r[12];
r[9]=r[3]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[14]=R32(r[9]+(r[1]<<2));
r[12]=r[2]-r[14];
r[3]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4870c;}
r[14]=r[13]+0x2e4u;
r[12]=r[14]-0x4u;
r[3]=R32(r[12]+(r[1]<<2));
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4870c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+(r[1]<<2));
if(!Z){r[12]=R32(r[13]+0x5cu);}
if(!Z){W32(r[2],r[12]);}
r[2]=r[9]+0x4u;
W32(r[0]+(r[1]<<2),r[2]);
goto L_4870c;
L_48db8: r[12]=0x1u;
W32(r[13]+0x98u,r[12]);
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x90cu);
r[14]=0x48dd0u;f_44a2c(c);
r[12]=R32(r[13]+0x908u);
r[14]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[9]=r[12]+0x3u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[12]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[3]=(r[9]<<7);
r[2]=r[1]+r[3];
r[1]=r[2]-r[9];
r[12]=r[14]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[3]=R32(r[12]+(r[1]<<2));
r[9]=r[2]-r[3];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_48ec0;}
r[1]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x90u);
r[0]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=(r[3]<<4);
r[14]=r[2]-(r[3]<<2);
r[3]=r[14]*r[9];
goto L_48670;
L_48e3c: r[12]=0x1u;
W32(r[13]+0x98u,r[12]);
r[0]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x90cu);
r[14]=0x48e54u;f_44a2c(c);
r[12]=R32(r[13]+0x908u);
r[14]=r[13]+0x2e4u;
r[0]=r[13]+0x2e4u;
r[9]=r[12]+0x3u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[9]=r[12]-0x1u;}
r[0]=r[0]-0x8u;
r[1]=(r[9]<<2);
r[3]=(r[9]<<7);
r[2]=r[1]+r[3];
r[1]=r[2]-r[9];
r[12]=r[14]-0xcu;
r[2]=R32(r[0]+(r[1]<<2));
r[3]=R32(r[12]+(r[1]<<2));
r[9]=r[2]-r[3];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_48ef0;}
r[1]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x8cu);
r[0]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=(r[3]<<4);
r[14]=r[2]-(r[3]<<2);
r[3]=r[14]*r[9];
goto L_48778;
L_48ec0: r[9]=r[13]+0x2e4u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48880;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x4cu);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[0]+(r[1]<<2));
r[3]=r[2]+0x4u;
W32(r[0]+(r[1]<<2),r[3]);
goto L_48880;
L_48ef0: r[9]=r[13]+0x2e4u;
r[14]=r[9]-0x4u;
r[12]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_48944;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x68u);}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[0]+(r[1]<<2));
r[3]=r[2]+0x4u;
W32(r[0]+(r[1]<<2),r[3]);
goto L_48944;
L_48f20: r[0]=R32(r[13]+0xb28u);
r[1]=R32(r[13]+0x90cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
W32(r[13]+0x918u,r[1]);
if(Z){W32(r[13]+0x10u,r[3]);}
if(Z){goto L_48438;}
r[0]=0x1u;
r[3]=r[13]+0x910u;
W32(r[13]+0x98u,r[0]);
r[2]=r[3]+0xcu;
r[0]=R32(r[13]);
r[3]=R32(r[13]+0xb28u);
r[14]=0x48f58u;f_44d38(c);
r[9]=0x1u;
W32(r[13]+0x10u,r[9]);
goto L_48438;
}
void f_48f64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x9cu);
W32(r[13]+0x98u,r[4]);
r[14]=0x48f74u;h__Unwind_SjLj_Resume(c);return;
}
void f_48f80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(uint32_t)(int16_t)R16(r[13]);
W16(r[0],r[1]);
W16(r[0]+0x2u,r[2]);
W16(r[0]+0x4u,r[3]);
W16(r[0]+0x6u,r[12]);
return;
}
void f_48f98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=(uint32_t)(int16_t)r[2];
r[3]=(uint32_t)(int16_t)r[3];
r[9]=(r[1]>>16);
r[1]=(uint32_t)(uint16_t)r[1];
r[14]=r[2]+(r[2]>>31);
r[12]=r[3]+(r[3]>>31);
r[14]=r[9]-(uint32_t)((int32_t)r[14]>>1);
r[9]=r[1]-(uint32_t)((int32_t)r[12]>>1);
r[2]=(uint32_t)(uint16_t)r[14]+r[2];
r[1]=(uint32_t)(uint16_t)r[9]+r[3];
W16(r[0],r[14]);
W16(r[0]+0x2u,r[9]);
W16(r[0]+0x4u,r[2]);
W16(r[0]+0x6u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_48fdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(uint32_t)(int16_t)R16(r[0]);
r[2]=(uint32_t)((int32_t)r[1]>>16);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=(uint32_t)(int16_t)r[1];}
if((N==V)){r[3]=(uint32_t)(int16_t)R16(r[0]+0x2u);}
if((N==V)){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N!=V)){goto L_49018;}
r[9]=(uint32_t)(int16_t)R16(r[0]+0x4u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_49018;}
r[0]=(uint32_t)(int16_t)R16(r[0]+0x6u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
return;
L_49018: r[0]=0x0u;
return;
}
void f_49020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R16(r[0]);
r[9]=R16(r[0]+0x2u);
r[2]=(uint32_t)(uint16_t)r[1];
r[12]=r[3]-r[2];
r[3]=r[9]-r[2];
W16(r[0],r[12]);
W16(r[0]+0x2u,r[3]);
r[12]=R16(r[0]+0x4u);
r[3]=R16(r[0]+0x6u);
r[9]=r[2]+r[12];
r[1]=r[2]+r[3];
W16(r[0]+0x4u,r[9]);
W16(r[0]+0x6u,r[1]);
return;
}
void f_49058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)R16(r[0]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0x6u);
r[1]=r[12]+r[9];
r[12]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[2]=r[1]+(r[1]>>31);
r[9]=r[3]+r[12];
r[1]=(uint32_t)((int32_t)r[2]>>1);
r[2]=r[9]+(r[9]>>31);
r[0]=(uint32_t)((int32_t)r[2]>>1);
r[3]=(uint32_t)(int16_t)r[0];
r[0]=r[3]|(r[1]<<16);
return;
}
void f_4908c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0],r[1]);
r[1]=0x0u;
W16(r[0]+0x10u,r[3]);
r[3]=r[1]-0x1u;
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_490b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103976u;
W32(r[0]+0xcu,r[2]);
W32(r[0],r[1]);
r[1]=0x0u;
r[2]=R16(r[9]);
W32(r[0]+0x14u,r[3]);
r[3]=r[1]-0x1u;
W16(r[0]+0x10u,r[2]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_490e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=(uint32_t)(int16_t)R16(r[13]+0x8u);
r[12]=~0x0u;
W32(r[0]+0xcu,r[3]);
r[3]=0x0u;
W32(r[0],r[12]);
{uint32_t t=r[0]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
W16(r[0]+0x10u,r[14]);
W32(r[0]+0x14u,r[3]);
W32(r[0]+0x18u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_49118(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=R32(r[0]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=0x103976u;
r[3]=(uint32_t)(int16_t)R16(r[3]+0x10u);
r[2]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[1];
r[1]=r[3];
r[14]=0x49150u;f_4933c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_49158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[0]=0x2u;}
if(Z){return;}
r[3]=R32(r[0]+0x174u);
r[0]=R32(r[1]+0x174u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4917c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+r[1];
r[0]=R8(r[1]+0x114u);
return;
}
void o_49188(CPU*);
void g_49188(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R8(r[0]+0x115u);
r[2]=R8(r[0]+0x114u);
r[3]=R8(r[0]+0x116u);
r[12]=R8(r[0]+0x117u);
r[9]=R8(r[0]+0x118u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[1]=R8(r[0]+0x119u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[3]=R8(r[0]+0x11au);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[12]=R8(r[0]+0x11bu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[9]=R8(r[0]+0x11cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[1]=R8(r[0]+0x11du);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[3]=R8(r[0]+0x11eu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[0]=R32(r[0]+0x270u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
return;
}
void f_49188(CPU*c){o_49188(c);}
void f_49218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+r[1];
W8(r[1]+0x114u,r[2]);
return;
}
void f_49224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<2);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x17cu);
return;
}
void f_49234(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=(r[1]<<2);}
if(!Z){r[1]=r[1]+r[0];}
if(!Z){r[3]=R32(r[1]+0x17cu);}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[1]+0x17cu,r[3]);}
r[1]=R32(r[0]+0x18cu);
r[3]=r[1]+0x1u;
W32(r[0]+0x18cu,r[3]);
return;
}
void f_4925c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<2);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x190u);
return;
}
void f_4926c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<2);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x190u);
r[3]=r[0]+0x1u;
W32(r[1]+0x190u,r[3]);
return;
}
void f_49284(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x26cu,r[1]);
return;
}
void f_4928c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W16(r[0]+0x2u,r[1]);
return;
}
void f_49294(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W16(r[0]+0x6u,r[1]);
return;
}
void f_4929c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[0]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_492b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R16(r[0]);
r[3]=r[1]+0x1u;
W16(r[0],r[3]);
return;
}
void f_492c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R16(r[0]);
r[3]=r[1]-0x1u;
W16(r[0],r[3]);
return;
}
void f_492d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W16(r[0],r[1]);
return;
}
void f_492dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W16(r[0]+0x8u,r[1]);
return;
}
void f_492e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){return;}
r[2]=R32(r[0]);
r[3]=0x270fu;
r[1]=r[1]+r[2];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[1]);
if((!Z&&N==V)){W32(r[0],r[3]);}
return;
}
void f_4930c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
return;
}
void f_49320(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[3]-r[1];}
if((Z||N!=V)){W32(r[0],r[1]);}
return;
}
void f_49334(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
return;
}
void f_4933c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_49350;}
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_49358;}
L_49350: r[0]=R32(r[0]+0x4u);
return;
L_49358: r[3]=(r[1]<<5);
r[12]=(r[1]<<7);
r[9]=r[3]+r[12];
r[2]=r[9]-r[1];
r[0]=R32(r[0]+0x4u);
r[1]=(r[2]<<2);
r[0]=r[1]+r[0];
return;
}
void f_49378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
return;
}
void o_49380(CPU*);
void g_49380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x2u;}
if(!Z){r[3]=R32(r[0]+0x278u);}
if(!Z){r[0]=0xf3484u;}
if(!Z){r[0]=R32(r[0]+(r[3]<<2));}
return;
}
void f_49380(CPU*c){o_49380(c);}
void f_4939c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(!Z){r[0]=R32(r[0]+0x278u);}
return;
}
void f_493ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x1a4u;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[4]=0x10397cu;
r[3]=(uint32_t)(int8_t)R8(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x103984u;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x103984u;
r[14]=0x493dcu;f_4a650(c);
r[0]=0x1u;
W8(r[4],r[0]);
r[0]=0x103984u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_493f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
r[6]=r[1];
if((N!=V)){goto L_4941c;}
r[3]=R32(r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_49434;}
L_4941c: r[0]=0x0u;
r[1]=r[0]-0x1u;
W32(r[5],r[0]);
r[0]=r[5];
W32(r[5]+0x4u,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_49434: r[0]=r[4];
r[14]=0x4943cu;f_41164(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4941c;}
r[3]=(r[4]<<7);
r[2]=(r[4]<<5);
r[12]=r[2]+r[3];
r[1]=R32(r[6]+0x4u);
r[9]=r[12]-r[4];
r[0]=(r[9]<<2);
{uint32_t x=r[0],y=r[1],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[3]=r[2]+0x100u;}
if(Z){r[3]=~0x0u;}
if(!Z){r[3]=(uint32_t)(int16_t)R16(r[3]+0x78u);}
r[0]=r[5];
{uint32_t t=r[5];W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_49478(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x16cu);
r[2]=R32(r[0]+0x168u);
r[4]=r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_494b0;}
r[2]=R32(r[3]-0x8u);
r[1]=R32(r[3]-0x4u);
r[12]=r[3]-0x8u;
W32(r[4],r[2]);
W32(r[4]+0x4u,r[1]);
W32(r[0]+0x16cu,r[12]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_494b0: r[14]=0x494b4u;f_af200(c);
r[5]=r[0];
r[14]=0x494bcu;f_af208(c);
r[1]=r[5]+(r[5]>>31);
r[9]=r[0]+(r[0]>>31);
r[0]=(uint32_t)((int32_t)r[1]>>1);
r[3]=(uint32_t)((int32_t)r[9]>>1);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[3]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_494d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[1];
r[1]=r[0]+0x100u;
r[5]=r[0];
r[2]=r[4];
r[0]=(uint32_t)(int16_t)R16(r[1]+0x78u);
r[1]=0xdu;
r[14]=0x494f8u;f_8588(c);
r[3]=R32(r[5]+0x120u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[3]-r[4];}
if((Z||N!=V)){W32(r[5]+0x120u,r[1]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4950c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[1];
r[1]=r[0]+0x100u;
r[5]=r[0];
r[2]=r[4];
r[0]=(uint32_t)(int16_t)R16(r[1]+0x78u);
r[1]=0xfu;
r[14]=0x49530u;f_8588(c);
r[3]=R32(r[5]+0x124u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[3]-r[4];}
if((Z||N!=V)){W32(r[5]+0x124u,r[1]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_49544(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x8u;
r[3]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x6u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[2]=(r[3]<<1);
L_49558: if(k_49558(c))goto L_49558;
r[9]=r[2]+r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x4u;}
if((!Z&&N==V)){r[2]=r[13];}
r[3]=(uint32_t)(int16_t)R16(r[0]);
W32(r[13],r[9]);
W32(r[13]+0x4u,r[1]);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
r[13]=r[13]+0x8u;
return;
}
void f_4958c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=(uint32_t)(int16_t)R16(r[0]);
r[14]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[9]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[12]=r[3]-r[14];
r[3]=(uint32_t)(int16_t)R16(r[0]+0x6u);
W32(r[1],r[12]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[1]=(r[9]<<1);
L_495b8: if(k_495b8(c))goto L_495b8;
r[9]=r[1]+r[3];
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[13]+0x4u;}
if((!Z&&N==V)){r[1]=r[13];}
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[0]=R32(r[1]);
r[3]=r[0]-r[14];
W32(r[2],r[3]);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_495e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=r[0]+0x100u;
r[4]=r[1];
r[5]=r[0];
r[1]=0xcu;
r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);
r[2]=r[4];
r[14]=0x49604u;f_8588(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=R32(r[5]+0x120u);
r[0]=0x270fu;
r[1]=r[4]+r[2];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x120u,r[1]);
if((!Z&&N==V)){W32(r[5]+0x120u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4962c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=r[0]+0x100u;
r[4]=r[1];
r[5]=r[0];
r[1]=0xeu;
r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);
r[2]=r[4];
r[14]=0x49650u;f_8588(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=R32(r[5]+0x124u);
r[0]=0x270fu;
r[1]=r[4]+r[2];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x124u,r[1]);
if((!Z&&N==V)){W32(r[5]+0x124u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_49678(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R16(r[0]+0x4u);
r[12]=r[1];
r[1]=R32(r[0]+0x1a0u);
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[9]=r[3]+0x1u;
r[3]=r[1]+0x1u;
W16(r[0]+0x4u,r[9]);
W32(r[0]+0x1a0u,r[3]);
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=0x77u;
r[2]=r[12];
r[14]=0x496b0u;f_42250(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_496b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R16(r[0]+0x4u);
r[2]=r[1];
r[1]=R32(r[0]+0x1a0u);
r[9]=r[12]-0x1u;
W16(r[0]+0x4u,r[9]);
r[3]=r[1]-0x1u;
r[1]=0x78u;
W32(r[0]+0x1a0u,r[3]);
r[14]=0x496e0u;f_42250(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_496e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=R32(r[0]+0x10cu);
r[4]=R32(r[0]+0x108u);
r[2]=0x38e38e39u;
r[5]=r[0];
r[3]=r[9]-r[4];
r[3]=(uint32_t)((int32_t)r[3]>>2);
r[0]=r[3]*r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_498c4;}
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[2]=r[4]+0x24u;
r[4]=r[0]-0x1u;
{uint32_t x=r[4],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[14]=0x0u;
if(Z){goto L_49808;}
r[4]=r[2];
r[14]=r[14]+0x1u;
r[12]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49808;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_497f0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_497d8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_497c0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_497a8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49790;}
r[4]=r[2];
r[14]=r[14]+0x1u;
r[3]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_49790: r[4]=r[2];
r[14]=r[14]+0x1u;
r[12]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_497a8: r[4]=r[2];
r[14]=r[14]+0x1u;
r[3]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_497c0: r[4]=r[2];
r[14]=r[14]+0x1u;
r[12]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_497d8: r[4]=r[2];
r[14]=r[14]+0x1u;
r[3]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_497f0: r[4]=r[2];
r[14]=r[14]+0x1u;
r[3]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
L_49808: r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498c4;}
r[4]=r[2];
r[3]=r[2]+0x24u;
r[12]=R32(r[4]+0x18u);
r[2]=r[2]+0x24u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0x24u;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0x48u;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0x6cu;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0x90u;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0xb4u;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0xd8u;
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_498bc;}
r[4]=r[2];
r[2]=r[3]+0xfcu;
r[3]=R32(r[4]+0x18u);
r[14]=r[14]+0x7u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_49808;}
L_498bc: r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_498c4: r[4]=R32(r[5]+0x110u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49910;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49904;}
r[14]=0x1u;
r[0]=r[14]-0x1u;
W32(r[9]+0x20u,r[3]);
W8(r[9]+0x1cu,r[14]);
W32(r[9]+0x18u,r[0]);
W32(r[9]+0x14u,r[0]);
W32(r[9]+0x10u,r[0]);
W32(r[9]+0xcu,r[0]);
W32(r[9]+0x8u,r[0]);
W32(r[9]+0x4u,r[0]);
W32(r[9],r[0]);
L_49904: r[4]=r[9];
r[9]=r[9]+0x24u;
W32(r[5]+0x10cu,r[9]);
L_49910: r[0]=r[4];
r[14]=0x49918u;f_4424c(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_49924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=R32(r[0]+0x16cu);
r[3]=R32(r[0]+0x168u);
r[8]=r[1];
r[2]=r[12]-r[3];
r[2]=(uint32_t)((int32_t)r[2]>>3);
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4997c;}
r[3]=R32(r[0]+0x170u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49974;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[1]);}
if(!Z){r[1]=R32(r[1]+0x4u);}
if(!Z){W32(r[12],r[3]);}
if(!Z){W32(r[12]+0x4u,r[1]);}
r[1]=r[12]+0x8u;
W32(r[0]+0x16cu,r[1]);
L_49974: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4997c: r[4]=r[2]-0x2u;
r[6]=r[2]-0x1u;
r[5]=0x0u;
r[0]=r[4]&0x3u;
r[2]=R32(r[3]+0xcu);
r[4]=R32(r[3]+0x8u);
r[9]=r[5]+0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=(r[9]<<3);
r[12]=r[3]+0x8u;
W32(r[3]+0x4u,r[2]);
W32(r[5]+r[3],r[4]);
if(Z){goto L_49aac;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49a30;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49a04;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_499e0;}
r[9]=r[9]+0x1u;
r[5]=R32(r[3]+0x10u);
r[1]=R32(r[3]+0x14u);
r[14]=(r[9]<<3);
W32(r[3]+0x8u,r[5]);
W32(r[12]+0x4u,r[1]);
L_499e0: r[9]=r[9]+0x1u;
r[0]=r[14];
r[12]=r[14]+r[3];
r[14]=(r[9]<<3);
r[5]=r[14]+r[3];
r[4]=R32(r[14]+r[3]);
r[2]=R32(r[5]+0x4u);
W32(r[0]+r[3],r[4]);
W32(r[12]+0x4u,r[2]);
L_49a04: r[9]=r[9]+0x1u;
r[1]=r[14];
r[4]=r[14]+r[3];
r[14]=(r[9]<<3);
r[12]=r[14]+r[3];
r[5]=R32(r[14]+r[3]);
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+r[3],r[5]);
W32(r[4]+0x4u,r[0]);
if(Z){goto L_49aac;}
L_49a30: r[0]=r[9]+0x1u;
r[1]=r[14]+r[3];
r[12]=(r[0]<<3);
r[4]=r[12]+r[3];
r[5]=R32(r[12]+r[3]);
r[2]=R32(r[4]+0x4u);
W32(r[14]+r[3],r[5]);
r[14]=r[0]+0x1u;
W32(r[1]+0x4u,r[2]);
r[0]=(r[14]<<3);
r[14]=r[0]+r[3];
r[1]=R32(r[0]+r[3]);
r[2]=R32(r[14]+0x4u);
W32(r[12]+r[3],r[1]);
W32(r[4]+0x4u,r[2]);
r[2]=r[9]+0x3u;
r[9]=r[9]+0x4u;
r[2]=(r[2]<<3);
r[1]=r[2]+r[3];
r[4]=R32(r[2]+r[3]);
r[12]=R32(r[1]+0x4u);
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+r[3],r[4]);
W32(r[14]+0x4u,r[12]);
r[14]=(r[9]<<3);
r[12]=r[14]+r[3];
r[4]=R32(r[14]+r[3]);
r[0]=R32(r[12]+0x4u);
W32(r[2]+r[3],r[4]);
W32(r[1]+0x4u,r[0]);
if(!Z){goto L_49a30;}
L_49aac: {uint32_t t=r[8];r[0]=R32(t+0);r[9]=R32(t+4);}
W32(r[14]+r[3],r[0]);
W32(r[12]+0x4u,r[9]);
goto L_49974;
}
void f_49abc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
W32(r[13]+0x14u,r[0]);
r[0]=0xf749cu;
r[9]=0x49e10u;
W32(r[13]+0x8u,r[3]);
r[3]=0xf6492u;
r[14]=R32(r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x49b0cu;h__Unwind_SjLj_Register(c);
r[2]=0xf7498u;
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[2]);
W32(r[1],r[12]);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[0]);
r[9]=(r[14]<<5);
r[3]=(r[14]<<7);
r[1]=r[9]+r[3];
r[2]=R32(r[0]);
r[14]=r[1]-r[12];
r[3]=~0x0u;
r[9]=(r[14]<<2);
r[12]=R32(r[2]);
r[1]=r[9]+0x4u;
W32(r[13]+0x28u,r[3]);
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0x49b5cu;calli(c,t);}
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]-0x1u;
W32(r[0],r[1]);
r[0]=r[0]+0x4u;
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_49d14;}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x20u,r[0]);
if(Z){goto L_49c94;}
r[12]=0x3e7u;
r[14]=r[0];
r[0]=0x0u;
r[9]=0x0u;
W16(r[14],r[0]);
W16(r[14]+0x2u,r[0]);
W16(r[14]+0x4u,r[0]);
W16(r[14]+0x6u,r[12]);
W16(r[14]+0x8u,r[0]);
r[1]=r[14]+0xcu;
r[2]=r[14]+0x128u;
r[0]=0x1u;
r[3]=r[14]+0x108u;
r[12]=r[14]+0x168u;
W32(r[14]+0x108u,r[1]);
W32(r[14]+0x10cu,r[1]);
W32(r[14]+0x110u,r[3]);
W32(r[14]+0x120u,r[9]);
W32(r[14]+0x124u,r[9]);
W32(r[14]+0x168u,r[2]);
W32(r[14]+0x16cu,r[2]);
W32(r[14]+0x170u,r[12]);
W32(r[13]+0x28u,r[0]);
r[0]=r[14]+0x1a4u;
r[14]=0x49becu;f_4a650(c);
r[3]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x20u);
r[9]=r[3]-0x1u;
r[14]=r[2]+0x27cu;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x20u,r[14]);
goto L_49c94;
L_49c08: r[2]=R32(r[13]+0x20u);
r[14]=0x3e7u;
r[0]=0x0u;
r[12]=r[2]+0x27cu;
W32(r[13]+0x4u,r[12]);
W16(r[12],r[0]);
W16(r[12]+0x2u,r[0]);
W16(r[12]+0x4u,r[0]);
W16(r[12]+0x6u,r[14]);
W16(r[12]+0x8u,r[0]);
r[0]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x20u);
r[9]=0x0u;
r[1]=r[12]+0x288u;
W32(r[0]+0x108u,r[1]);
W32(r[0]+0x10cu,r[1]);
r[2]=r[12]+0x3a4u;
r[3]=r[12]+0x384u;
r[14]=r[12]+0x3e4u;
r[1]=0x1u;
W32(r[0]+0x110u,r[3]);
W32(r[0]+0x120u,r[9]);
W32(r[0]+0x124u,r[9]);
W32(r[0]+0x168u,r[2]);
W32(r[0]+0x16cu,r[2]);
W32(r[0]+0x170u,r[14]);
W32(r[13]+0x28u,r[1]);
r[0]=r[12]+0x420u;
r[14]=0x49c7cu;f_4a650(c);
r[12]=R32(r[13]);
r[3]=R32(r[13]+0x4u);
r[1]=r[12]-0x1u;
r[9]=r[3]+0x27cu;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x20u,r[9]);
L_49c94: r[1]=R32(r[13]+0x20u);
r[2]=0x0u;
r[12]=0x3e7u;
r[14]=0x0u;
W16(r[1],r[2]);
W16(r[1]+0x2u,r[2]);
W16(r[1]+0x4u,r[2]);
r[1]=R32(r[13]+0x20u);
r[0]=r[1]+0xcu;
W16(r[1]+0x6u,r[12]);
W16(r[1]+0x8u,r[2]);
r[9]=r[1]+0x128u;
r[3]=r[1]+0x108u;
r[12]=r[1]+0x168u;
r[2]=0x1u;
W32(r[1]+0x108u,r[0]);
W32(r[1]+0x10cu,r[0]);
W32(r[1]+0x110u,r[3]);
W32(r[1]+0x120u,r[14]);
W32(r[1]+0x124u,r[14]);
W32(r[1]+0x168u,r[9]);
W32(r[1]+0x16cu,r[9]);
W32(r[1]+0x170u,r[12]);
r[0]=r[1]+0x1a4u;
W32(r[13]+0x28u,r[2]);
r[14]=0x49cfcu;f_4a650(c);
r[3]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x18u);
r[14]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[14]);
if(!Z){goto L_49c08;}
L_49d14: r[2]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x4u,r[12]);
if((Z||N!=V)){goto L_49df4;}
r[12]=0x0u;
r[14]=r[12];
r[0]=r[12];
L_49d38: r[1]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[1]+0x4u);
r[1]=R32(r[0]+r[9]);
r[9]=R32(r[0]+r[2]);
r[3]=r[14]+r[3];
r[2]=r[3]+0x100u;
W32(r[3]+0x174u,r[1]);
r[1]=R32(r[3]+0x108u);
W16(r[2]+0x78u,r[12]);
r[2]=0x0u;
W32(r[3]+0x10cu,r[1]);
r[1]=0x63u;
W32(r[3]+0x268u,r[1]);
r[1]=r[1]-0x60u;
W32(r[3]+0x17cu,r[2]);
W32(r[3]+0x180u,r[2]);
W32(r[3]+0x184u,r[2]);
W32(r[3]+0x188u,r[2]);
W32(r[3]+0x18cu,r[2]);
W32(r[3]+0x190u,r[2]);
W32(r[3]+0x194u,r[2]);
W32(r[3]+0x198u,r[2]);
W32(r[3]+0x19cu,r[2]);
W32(r[3]+0x1a0u,r[2]);
W8(r[3]+0x114u,r[2]);
W8(r[3]+0x115u,r[2]);
W8(r[3]+0x116u,r[2]);
W8(r[3]+0x117u,r[2]);
W8(r[3]+0x118u,r[2]);
W8(r[3]+0x119u,r[2]);
W8(r[3]+0x11au,r[2]);
W8(r[3]+0x11bu,r[2]);
W8(r[3]+0x11cu,r[2]);
W8(r[3]+0x11du,r[2]);
W8(r[3]+0x11eu,r[2]);
W32(r[3]+0x26cu,r[2]);
W32(r[3]+0x270u,r[1]);
r[1]=R32(r[13]+0x10u);
r[12]=r[12]+0x1u;
W32(r[3]+0x274u,r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x278u,r[9]);
r[14]=r[14]+0x27cu;
r[0]=r[0]+0x4u;
if(!Z){goto L_49d38;}
L_49df4: r[0]=r[13]+0x24u;
r[14]=0x49dfcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_49e10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0x49e20u;h__Unwind_SjLj_Resume(c);return;
}
void f_49e34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R32(r[1]);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_49ea0;}
r[8]=0x0u;
r[6]=r[8];
L_49e5c: r[1]=R32(r[5]+0x4u);
r[3]=R32(r[4]);
r[8]=r[8]+0x1u;
r[1]=r[6]+r[1];
r[6]=r[6]+0x27cu;
r[0]=R32(r[1]+0x120u);
r[14]=R32(r[1]+0x124u);
r[1]=r[1]+0x1a4u;
r[12]=r[0]^r[3];
r[0]=r[4];
r[9]=r[14]^((r[12]>>16)|(r[12]<<16));
r[2]=((r[9]>>16)|(r[9]<<16));
W32(r[4],r[2]);
r[14]=0x49e94u;f_4a22c(c);
r[0]=R32(r[5]);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_49e5c;}
L_49ea0: r[0]=r[4];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_49eac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=(r[2]<<4);
W32(r[4],r[3]);
r[2]=r[0]-(r[2]<<2);
r[0]=r[1];
r[5]=r[3]*r[2];
r[3]=R32(r[1]);
r[2]=0x4u;
r[1]=(r[5]<<2);
r[14]=0x49ee0u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[0]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=0x0u;
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[5]-0x1u;
r[2]=r[9]&0x7u;
W32(r[0]+(r[1]<<2),r[1]);
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f90;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f7c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f70;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f64;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f58;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_49f4c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+(r[3]<<2),r[1]);}
if(!Z){r[3]=r[3]+0x1u;}
W32(r[0]+(r[3]<<2),r[1]);
r[3]=r[3]+0x1u;
L_49f4c: r[1]=0x0u;
W32(r[0]+(r[3]<<2),r[1]);
r[3]=r[3]+0x1u;
L_49f58: r[12]=0x0u;
W32(r[0]+(r[3]<<2),r[12]);
r[3]=r[3]+0x1u;
L_49f64: r[2]=0x0u;
W32(r[0]+(r[3]<<2),r[2]);
r[3]=r[3]+0x1u;
L_49f70: r[9]=0x0u;
W32(r[0]+(r[3]<<2),r[9]);
r[3]=r[3]+0x1u;
L_49f7c: r[1]=0x0u;
W32(r[0]+(r[3]<<2),r[1]);
r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_49f90: r[12]=r[3]+0x1u;
r[9]=0x0u;
W32(r[0]+(r[3]<<2),r[9]);
r[1]=r[12]+0x1u;
W32(r[0]+(r[12]<<2),r[9]);
r[2]=r[3]+0x3u;
r[12]=r[3]+0x4u;
W32(r[0]+(r[1]<<2),r[9]);
W32(r[0]+(r[2]<<2),r[9]);
r[1]=r[3]+0x5u;
W32(r[0]+(r[12]<<2),r[9]);
r[2]=r[3]+0x6u;
r[12]=r[3]+0x7u;
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+(r[1]<<2),r[9]);
W32(r[0]+(r[2]<<2),r[9]);
W32(r[0]+(r[12]<<2),r[9]);
if(!Z){goto L_49f90;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_49fe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0],r[1]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x8u,r[1]);
return;
}
void f_49ff0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0],r[1]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x8u,r[1]);
return;
}
void f_4a000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x8u);
r[12]=R32(r[0]+0xcu);
W32(r[1],r[0]);
r[3]=r[2]+r[0];
W32(r[0]+0x8u,r[3]);
r[3]=r[0]+r[12];
W32(r[0]+0xcu,r[3]);
r[9]=R32(r[3]+0x4u);
r[0]=R32(r[3]+0x8u);
r[1]=r[9]+r[3];
r[2]=r[0]+r[3];
{uint32_t t=r[3]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
return;
}
void f_4a034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x5cu);
r[2]=R32(r[0]+0x4cu);
r[3]=R32(r[0]+0x50u);
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x5cu,r[9]);
W32(r[0]+0x4cu,r[1]);
r[9]=R32(r[0]+0x54u);
r[1]=R32(r[0]+0x58u);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x50u,r[12]);
W32(r[0]+0x54u,r[2]);
W32(r[0]+0x58u,r[3]);
return;
}
void f_4a074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x70u);
r[2]=R32(r[0]+0x74u);
r[3]=R32(r[0]+0x78u);
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x70u,r[9]);
W32(r[0]+0x74u,r[1]);
r[9]=R32(r[0]+0x7cu);
r[1]=R32(r[0]+0x80u);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x78u,r[12]);
W32(r[0]+0x7cu,r[2]);
W32(r[0]+0x80u,r[3]);
return;
}
void f_4a0b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x50u);
r[12]=R32(r[0]+0x54u);
r[2]=R32(r[0]+0x58u);
r[3]=r[1]+r[0];
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x50u,r[3]);
W32(r[0]+0x54u,r[9]);
r[3]=R32(r[0]+0x5cu);
r[9]=R32(r[0]+0x60u);
W32(r[0]+0x58u,r[1]);
r[1]=R32(r[0]+0x4cu);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x5cu,r[12]);
W32(r[0]+0x60u,r[2]);
W32(r[0]+0x4cu,r[3]);
return;
}
void f_4a100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x10u);
r[2]=R32(r[0]+0x14u);
r[3]=R32(r[0]+0x18u);
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[1]);
r[9]=R32(r[0]+0x1cu);
r[1]=R32(r[0]+0xcu);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x18u,r[12]);
W32(r[0]+0x1cu,r[2]);
W32(r[0]+0xcu,r[3]);
return;
}
void f_4a140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x1cu);
r[2]=R32(r[0]+0x20u);
r[3]=R32(r[0]+0x24u);
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[1]);
r[9]=R32(r[0]+0x28u);
r[1]=R32(r[0]+0x18u);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x24u,r[12]);
W32(r[0]+0x28u,r[2]);
W32(r[0]+0x18u,r[3]);
return;
}
void f_4a180(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<4);
r[9]=r[3]-(r[1]<<2);
r[1]=r[9]+r[0];
W32(r[1]+0x8u,r[2]);
return;
}
void f_4a194(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=(r[1]<<4);
r[3]=0x0u;
r[2]=r[9]-(r[1]<<2);
r[1]=r[2]+r[0];
W32(r[1]+0x8u,r[3]);
return;
}
void f_4a1ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<4);
r[1]=r[3]-(r[1]<<2);
r[0]=R32(r[1]+r[0]);
r[0]=r[0]+0x18u;
return;
}
void f_4a1c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<4);
r[2]=r[3]-(r[1]<<2);
r[1]=r[2]+r[0];
r[0]=R8(r[1]+0x4u);
return;
}
void f_4a1d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=(r[1]<<4);
r[2]=r[3]-(r[1]<<2);
r[1]=R32(r[2]+r[0]);
r[0]=R32(r[1]+0x8u);
r[0]=r[0]-0xfu;
return;
}
void f_4a1ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=(r[1]<<4);
r[1]=r[9]-(r[1]<<2);
r[2]=r[1]+r[0];
r[3]=R8(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[1]+r[0]);
r[0]=R32(r[0]+0x8u);
r[14]=0x4a21cu;f_de3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4a22c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=R32(r[1]+0x78u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a490;}
r[2]=R32(r[0]);
r[3]=R8(r[1]+0x4u);
r[14]=r[9]-0x1u;
r[12]=r[14]&0x7u;
r[14]=r[3]^r[2];
r[3]=r[1]+0xcu;
r[2]=((r[14]>>31)|(r[14]<<1));
r[14]=0x1u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if((!C||Z)){goto L_4a3ac;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a354;}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a334;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a31c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a304;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a2ec;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a2d4;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a2bc;}
r[3]=R8(r[3]+0x4u);
r[14]=r[14]+r[14];
r[12]=r[3]^r[2];
r[3]=r[1]+0x18u;
r[2]=((r[12]>>31)|(r[12]<<1));
W32(r[0],r[2]);
L_4a2bc: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
r[3]=r[3]+0xcu;
r[2]=r[12]^r[2];
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4a2d4: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
r[3]=r[3]+0xcu;
r[2]=r[12]^r[2];
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4a2ec: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
r[3]=r[3]+0xcu;
r[2]=r[12]^r[2];
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4a304: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
r[3]=r[3]+0xcu;
r[2]=r[12]^r[2];
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4a31c: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
r[3]=r[3]+0xcu;
r[2]=r[12]^r[2];
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4a334: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x1u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]^r[2];
r[3]=r[3]+0xcu;
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
if((!C||Z)){goto L_4a3ac;}
L_4a354: r[12]=R8(r[3]+0x4u);
r[14]=r[14]+0x8u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]^r[2];
r[2]=R8(r[3]+0x10u);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x1cu);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x28u);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x34u);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x40u);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x4cu);
r[12]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=R8(r[3]+0x58u);
r[3]=r[3]+0x60u;
r[2]=r[2]^((r[12]>>31)|(r[12]<<1));
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
if((C&&!Z)){goto L_4a354;}
L_4a3ac: r[12]=R32(r[1]+0x7cu);
r[3]=r[12]^r[2];
r[12]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[12]);
r[9]=R32(r[1]+0x80u);
r[3]=r[12]^r[9];
r[9]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[9]);
r[2]=R32(r[1]+0x84u);
r[12]=r[9]^r[2];
r[3]=((r[12]>>16)|(r[12]<<16));
W32(r[0],r[3]);
r[2]=R32(r[1]+0x8cu);
r[9]=r[3]^r[2];
r[3]=((r[9]>>16)|(r[9]<<16));
W32(r[0],r[3]);
r[12]=R32(r[1]+0x90u);
r[9]=r[3]^r[12];
r[12]=((r[9]>>16)|(r[9]<<16));
W32(r[0],r[12]);
r[2]=R32(r[1]+0x94u);
r[3]=r[12]^r[2];
r[12]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[12]);
r[9]=R32(r[1]+0x9cu);
r[3]=r[12]^r[9];
r[9]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[9]);
r[2]=R32(r[1]+0xa0u);
r[12]=r[9]^r[2];
r[3]=((r[12]>>16)|(r[12]<<16));
W32(r[0],r[3]);
r[2]=R32(r[1]+0xa4u);
r[9]=r[3]^r[2];
r[3]=((r[9]>>16)|(r[9]<<16));
W32(r[0],r[3]);
r[12]=R32(r[1]+0xacu);
r[9]=r[3]^r[12];
r[12]=((r[9]>>16)|(r[9]<<16));
W32(r[0],r[12]);
r[2]=R32(r[1]+0xb0u);
r[3]=r[12]^r[2];
r[12]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[12]);
r[9]=R32(r[1]+0xb4u);
r[3]=r[12]^r[9];
r[9]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[9]);
r[2]=R32(r[1]+0xbcu);
r[12]=r[9]^r[2];
r[3]=((r[12]>>16)|(r[12]<<16));
W32(r[0],r[3]);
r[9]=R32(r[1]+0xc0u);
r[2]=r[3]^r[9];
r[1]=((r[2]>>16)|(r[2]<<16));
W32(r[0],r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_4a490: r[2]=R32(r[0]);
goto L_4a3ac;
}
void f_4a498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=(r[1]<<4);
r[9]=(r[1]<<2);
r[1]=r[12]-(r[1]<<2);
r[1]=r[1]+r[0];
r[1]=R32(r[1]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a4c8;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x5u;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_4a4c8: r[1]=r[12]-r[9];
r[14]=R32(r[1]+r[0]);
r[3]=R32(r[14]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x2u;}
if((N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4a508;}
r[2]=(r[3]<<4);
r[1]=r[2]-(r[3]<<2);
r[3]=r[1]+r[0];
r[2]=R8(r[3]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_4a508: r[3]=r[12]-r[9];
r[9]=r[3]+r[0];
r[0]=R8(r[9]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[14]+0x8u);
r[14]=0x4a528u;f_de3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4a538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[6]=(r[1]<<4);
r[5]=r[0];
W32(r[13],r[2]);
r[2]=r[6]-(r[1]<<2);
r[10]=(r[1]<<2);
r[1]=r[2]+r[5];
r[0]=r[3];
r[2]=R32(r[1]+0x8u);
r[11]=R32(r[13]+0x28u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a580;}
{uint32_t x=r[2],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x6u;}
if(Z){goto L_4a5d0;}
L_4a580: r[4]=r[6]-r[10];
r[8]=r[4]+r[5];
r[3]=R32(r[4]+r[5]);
r[1]=R32(r[3]+0x1cu);
r[14]=0x4a594u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x7u;}
if(Z){goto L_4a5d0;}
r[9]=R32(r[4]+r[5]);
r[0]=R32(r[13]+0x24u);
r[1]=R32(r[9]+0x20u);
r[14]=0x4a5b0u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x8u;}
if(Z){goto L_4a5d0;}
r[0]=R32(r[8]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x5u;}
if(Z){goto L_4a5dc;}
L_4a5d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4a5dc: r[3]=r[6]-r[10];
r[2]=R32(r[13]);
r[12]=R32(r[3]+r[5]);
r[1]=R32(r[12]+0x4u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x2u;}
if((N!=V)){goto L_4a5d0;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4a620;}
r[2]=(r[3]<<4);
r[1]=r[2]-(r[3]<<2);
r[0]=r[1]+r[5];
r[9]=R8(r[0]+0x4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(Z){goto L_4a5d0;}
L_4a620: r[0]=r[6]-r[10];
r[9]=r[0]+r[5];
r[3]=R8(r[9]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(!Z){goto L_4a5d0;}
r[0]=R32(r[12]+0x8u);
r[14]=0x4a640u;f_de3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
goto L_4a5d0;
}
void f_4a650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[1]=r[4]+0x9cu;
r[2]=r[4]+0xacu;
r[0]=0x0u;
W32(r[4]+0x80u,r[0]);
W32(r[4]+0x84u,r[0]);
W32(r[4]+0x88u,r[0]);
W32(r[4]+0x90u,r[0]);
W32(r[4]+0x94u,r[0]);
W32(r[1]+0x4u,r[0]);
W32(r[1]+0x8u,r[0]);
W32(r[4]+0x98u,r[0]);
W32(r[2]+0x4u,r[0]);
W32(r[1]+0xcu,r[0]);
W32(r[2]+0x8u,r[0]);
W32(r[2]+0xcu,r[0]);
r[3]=r[0]+0x1000u;
W32(r[4]+0x7cu,r[0]);
W32(r[4]+0x8cu,r[0]);
W32(r[4]+0x9cu,r[0]);
W32(r[4]+0xacu,r[0]);
W32(r[4]+0xbcu,r[0]);
r[0]=0xeee5cu;
W32(r[4]+0xc0u,r[3]);
r[14]=0x4a6bcu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a708;}
L_4a6c4: r[0]=r[0]+0x4u;
r[1]=0x0u;
W32(r[4]+0x78u,r[1]);
L_4a6d0: r[3]=(r[1]<<4);
r[9]=0x0u;
r[12]=r[3]-(r[1]<<2);
r[2]=r[12]+r[4];
W32(r[12]+r[4],r[0]);
r[0]=R32(r[0]+0x40u);
r[3]=r[1]+0x1u;
W8(r[2]+0x4u,r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x8u,r[9]);
r[1]=r[1]+0x1u;
W32(r[4]+0x78u,r[3]);
if(!Z){goto L_4a6d0;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4a708: r[5]=0xf7498u;
r[0]=0xeee5cu;
r[9]=R32(r[5]);
r[5]=R32(r[9]);
r[14]=0x4a71cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a730;}
L_4a724: r[0]=0xeee5cu;
r[14]=0x4a72cu;f_8498(c);
goto L_4a6c4;
L_4a730: r[0]=r[5];
r[1]=0xeee5cu;
r[14]=0x4a73cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_4a724;}
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4a86c;}
r[1]=R32(r[2]+0x34u);
r[3]=r[2]+0x4u;
r[14]=0x0u;
r[1]=r[1]+r[3];
W32(r[3]+0x30u,r[1]);
r[1]=R32(r[3]+0x34u);
r[0]=r[12]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+r[3];
W32(r[3]+0x34u,r[1]);
r[1]=R32(r[3]+0x38u);
r[9]=r[0]&0x1u;
r[0]=r[14]+0x1u;
r[1]=r[1]+r[3];
W32(r[3]+0x38u,r[1]);
r[1]=R32(r[3]+0x3cu);
if((N==V)){W32(r[3]+0x40u,r[14]);}
r[1]=r[1]+r[3];
W32(r[3]+0x3cu,r[1]);
if((N!=V)){r[1]=R32(r[3]+0x40u);}
if((N!=V)){r[1]=r[3]+r[1];}
if((N!=V)){W32(r[3]+0x40u,r[1]);}
if((N!=V)){r[3]=r[1];}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4a86c;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4a810;}
L_4a7bc: r[9]=R32(r[3]+0x30u);
r[14]=R32(r[3]+0x34u);
r[1]=r[9]+r[3];
W32(r[3]+0x30u,r[1]);
r[1]=R32(r[3]+0x38u);
r[9]=r[14]+r[3];
W32(r[3]+0x34u,r[9]);
r[14]=r[1]+r[3];
r[9]=R32(r[3]+0x3cu);
W32(r[3]+0x38u,r[14]);
r[14]=r[12]-0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[9]+r[3];
W32(r[3]+0x3cu,r[1]);
if((N!=V)){r[1]=R32(r[3]+0x40u);}
r[0]=r[0]+0x1u;
if((N==V)){r[1]=0x0u;}
if((N!=V)){r[1]=r[3]+r[1];}
if((N!=V)){W32(r[3]+0x40u,r[1]);}
if((N!=V)){r[3]=r[1];}
if((N==V)){W32(r[3]+0x40u,r[1]);}
L_4a810: r[1]=R32(r[3]+0x30u);
r[9]=R32(r[3]+0x34u);
r[14]=r[1]+r[3];
W32(r[3]+0x30u,r[14]);
r[14]=R32(r[3]+0x38u);
r[1]=r[9]+r[3];
W32(r[3]+0x34u,r[1]);
r[9]=r[14]+r[3];
r[1]=R32(r[3]+0x3cu);
W32(r[3]+0x38u,r[9]);
r[9]=r[12]-0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]+r[3];
if((N!=V)){r[1]=R32(r[3]+0x40u);}
if((N==V)){r[1]=0x0u;}
r[0]=r[0]+0x1u;
if((N!=V)){r[1]=r[3]+r[1];}
if((N!=V)){W32(r[3]+0x40u,r[1]);}
W32(r[3]+0x3cu,r[14]);
if((N==V)){W32(r[3]+0x40u,r[1]);}
if((N!=V)){r[3]=r[1];}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4a7bc;}
L_4a86c: r[12]=0xf74a0u;
r[1]=r[5];
r[3]=0xeee5cu;
r[0]=R32(r[12]);
r[14]=0x4a880u;f_8368(c);
goto L_4a724;
}
void f_4a890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[5]=(r[1]<<4);
r[8]=(r[1]<<2);
r[2]=r[5]-(r[1]<<2);
r[1]=r[2]+r[0];
r[4]=r[0];
r[3]=R8(r[1]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4ab60;}
r[2]=R32(r[2]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4aaf0;}
r[6]=(r[3]<<4);
r[11]=(r[3]<<2);
r[1]=r[6]-(r[3]<<2);
r[12]=r[1]+r[0];
r[9]=R8(r[12]+0x4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4aaf0;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4abbc;}
r[10]=(r[3]<<2);
W32(r[13]+0x4u,r[10]);
r[10]=(r[3]<<4);
r[1]=r[10]-(r[3]<<2);
r[9]=r[1]+r[0];
r[3]=R8(r[9]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4abbc;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4ad08;}
r[1]=(r[3]<<4);
W32(r[13],r[1]);
r[1]=r[1]-(r[3]<<2);
r[9]=(r[3]<<2);
r[3]=r[1]+r[0];
W32(r[13]+0xcu,r[9]);
r[12]=R8(r[3]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4ad08;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4b184;}
r[1]=(r[3]<<4);
W32(r[13]+0x8u,r[1]);
r[1]=r[1]-(r[3]<<2);
r[9]=(r[3]<<2);
r[3]=r[1]+r[0];
W32(r[13]+0x14u,r[9]);
r[12]=R8(r[3]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4b184;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4b0fc;}
r[1]=(r[3]<<4);
W32(r[13]+0x10u,r[1]);
r[1]=r[1]-(r[3]<<2);
r[9]=(r[3]<<2);
r[3]=r[1]+r[0];
W32(r[13]+0x1cu,r[9]);
r[12]=R8(r[3]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4b0fc;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4b074;}
r[1]=(r[3]<<4);
W32(r[13]+0x18u,r[1]);
r[1]=r[1]-(r[3]<<2);
r[9]=(r[3]<<2);
r[3]=r[1]+r[0];
W32(r[13]+0x24u,r[9]);
r[12]=R8(r[3]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4b074;}
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4afec;}
r[1]=(r[3]<<4);
W32(r[13]+0x20u,r[1]);
r[1]=r[1]-(r[3]<<2);
r[9]=(r[3]<<2);
r[3]=r[1]+r[0];
W32(r[13]+0x2cu,r[9]);
r[12]=R8(r[3]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4afec;}
r[3]=R32(r[1]+r[0]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4af64;}
r[1]=(r[2]<<4);
r[12]=(r[2]<<2);
r[9]=r[1]-(r[2]<<2);
W32(r[13]+0x30u,r[12]);
r[12]=r[9]+r[0];
W32(r[13]+0x28u,r[1]);
r[2]=R8(r[12]+0x4u);
W32(r[13]+0x34u,r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4af64;}
r[2]=R32(r[13]+0x34u);
r[3]=R32(r[2]+r[0]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4aa78;}
r[14]=0x4aa70u;f_4a890(c);
r[0]=R32(r[13]+0x34u);
r[3]=R32(r[0]+r[4]);
L_4aa78: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_4b5d8; case 1: goto L_4b5b4; case 2: goto L_4b5a4; case 3: goto L_4b598; case 4: goto L_4b634; case 5: goto L_4b604; case 6: goto L_4af08; default: trap(c,0x4aa80);}}
goto L_4af34;
L_4aaa4: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b6c8;}
r[3]=(r[1]<<4);
r[0]=r[3]+r[4];
r[9]=R32(r[0]+0x7cu);
W32(r[0]+0x88u,r[2]);
r[12]=r[9]+0x1u;
W32(r[0]+0x7cu,r[12]);
L_4aad0: r[9]=r[6]-r[11];
r[0]=r[9]+r[4];
r[12]=0x1u;
r[1]=r[5]-r[8];
r[2]=r[12]-0x1u;
W32(r[0]+0x8u,r[2]);
r[2]=R32(r[1]+r[4]);
W8(r[0]+0x4u,r[12]);
L_4aaf0: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_4abe8; case 1: goto L_4ac14; case 2: goto L_4ac38; case 3: goto L_4aca4; case 4: goto L_4ac48; case 5: goto L_4ac74; case 6: goto L_4ab1c; default: trap(c,0x4aaf8);}}
goto L_4ab48;
L_4ab1c: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4ad34;}
r[3]=(r[1]<<4);
r[12]=r[3]+r[4];
r[9]=R32(r[12]+0x7cu);
W32(r[12]+0x88u,r[2]);
r[1]=r[9]+0x1u;
W32(r[12]+0x7cu,r[1]);
L_4ab48: r[1]=r[5]-r[8];
r[2]=r[1]+r[4];
r[12]=0x1u;
r[0]=r[12]-0x1u;
W8(r[2]+0x4u,r[12]);
W32(r[2]+0x8u,r[0]);
L_4ab60: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4ab6c: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b774;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[4];
r[12]=R32(r[9]+0x7cu);
W32(r[9]+0x88u,r[2]);
r[0]=r[12]+0x1u;
W32(r[9]+0x7cu,r[0]);
L_4ab98: r[12]=R32(r[13]+0x4u);
r[0]=0x1u;
r[1]=r[6]-r[11];
r[3]=r[10]-r[12];
r[9]=r[3]+r[4];
r[2]=r[0]-0x1u;
W32(r[9]+0x8u,r[2]);
r[2]=R32(r[1]+r[4]);
W8(r[9]+0x4u,r[0]);
L_4abbc: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_4ae04; case 1: goto L_4ade0; case 2: goto L_4ae30; case 3: goto L_4add4; case 4: goto L_4ad78; case 5: goto L_4ada4; case 6: goto L_4aaa4; default: trap(c,0x4abc4);}}
goto L_4aad0;
L_4abe8: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b694;}
r[0]=(r[1]<<4);
r[12]=r[0]+r[4];
r[3]=R32(r[12]+0x80u);
r[9]=r[2]+r[3];
W32(r[12]+0x80u,r[9]);
goto L_4ab48;
L_4ac14: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4ad44;}
r[12]=(r[3]<<4);
r[1]=r[12]+r[4];
r[2]=R32(r[1]+0x7cu);
r[0]=r[2]+0x1u;
W32(r[1]+0x7cu,r[0]);
goto L_4ab48;
L_4ac38: r[3]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[3]>>12);
W32(r[4]+0xbcu,r[2]);
goto L_4ab48;
L_4ac48: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b660;}
r[9]=(r[1]<<4);
r[0]=r[9]+r[4];
r[1]=R32(r[0]+0x84u);
r[12]=r[2]+r[1];
W32(r[0]+0x84u,r[12]);
goto L_4ab48;
L_4ac74: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[1]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[12]=(uint32_t)((int32_t)r[9]>>12);
if(Z){W32(r[4]+0x88u,r[12]);}
if(Z){W32(r[4]+0x98u,r[12]);}
if(Z){W32(r[4]+0xa8u,r[12]);}
if(Z){W32(r[4]+0xb8u,r[12]);}
if(!Z){W32(r[2]+0x88u,r[12]);}
goto L_4ab48;
L_4aca4: r[0]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[0]);
goto L_4ab48;
L_4acb0: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b820;}
r[9]=(r[1]<<4);
r[3]=r[9]+r[4];
r[12]=R32(r[3]+0x7cu);
W32(r[3]+0x88u,r[2]);
r[1]=r[12]+0x1u;
W32(r[3]+0x7cu,r[1]);
L_4acdc: r[2]=R32(r[13]);
r[0]=R32(r[13]+0xcu);
r[12]=0x1u;
r[1]=r[12]-0x1u;
r[9]=r[2]-r[0];
r[2]=R32(r[13]+0x4u);
r[3]=r[9]+r[4];
r[0]=r[10]-r[2];
W8(r[3]+0x4u,r[12]);
r[2]=R32(r[0]+r[4]);
W32(r[3]+0x8u,r[1]);
L_4ad08: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_4aedc; case 1: goto L_4aeb8; case 2: goto L_4aea8; case 3: goto L_4ae9c; case 4: goto L_4ae70; case 5: goto L_4ae40; case 6: goto L_4ab6c; default: trap(c,0x4ad10);}}
goto L_4ab98;
L_4ad34: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4ad44: r[0]=R32(r[4]+0x7cu);
r[3]=R32(r[4]+0x8cu);
r[1]=R32(r[4]+0x9cu);
r[2]=r[0]+0x1u;
r[0]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[9]=r[3]+0x1u;
r[12]=r[1]+0x1u;
r[2]=r[0]+0x1u;
W32(r[4]+0x8cu,r[9]);
W32(r[4]+0x9cu,r[12]);
W32(r[4]+0xacu,r[2]);
goto L_4ab48;
L_4ad78: r[1]=R32(r[2]+0xcu);
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[0]>>12);
if(Z){goto L_4b70c;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[4];
r[12]=R32(r[9]+0x84u);
r[0]=r[2]+r[12];
W32(r[9]+0x84u,r[0]);
goto L_4aad0;
L_4ada4: r[12]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[12],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[12]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[0]=(uint32_t)((int32_t)r[3]>>12);
if(Z){W32(r[4]+0x88u,r[0]);}
if(Z){W32(r[4]+0x98u,r[0]);}
if(Z){W32(r[4]+0xa8u,r[0]);}
if(Z){W32(r[4]+0xb8u,r[0]);}
if(!Z){W32(r[2]+0x88u,r[0]);}
goto L_4aad0;
L_4add4: r[9]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[9]);
goto L_4aad0;
L_4ade0: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4b6d8;}
r[3]=(r[3]<<4);
r[9]=r[3]+r[4];
r[0]=R32(r[9]+0x7cu);
r[2]=r[0]+0x1u;
W32(r[9]+0x7cu,r[2]);
goto L_4aad0;
L_4ae04: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b740;}
r[9]=(r[1]<<4);
r[12]=r[9]+r[4];
r[1]=R32(r[12]+0x80u);
r[3]=r[2]+r[1];
W32(r[12]+0x80u,r[3]);
goto L_4aad0;
L_4ae30: r[1]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[1]>>12);
W32(r[4]+0xbcu,r[2]);
goto L_4aad0;
L_4ae40: r[0]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[0],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[0]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[9]=(uint32_t)((int32_t)r[3]>>12);
if(Z){W32(r[4]+0x88u,r[9]);}
if(Z){W32(r[4]+0x98u,r[9]);}
if(Z){W32(r[4]+0xa8u,r[9]);}
if(Z){W32(r[4]+0xb8u,r[9]);}
if(!Z){W32(r[2]+0x88u,r[9]);}
goto L_4ab98;
L_4ae70: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b7ec;}
r[3]=(r[1]<<4);
r[12]=r[3]+r[4];
r[0]=R32(r[12]+0x84u);
r[9]=r[2]+r[0];
W32(r[12]+0x84u,r[9]);
goto L_4ab98;
L_4ae9c: r[12]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[12]);
goto L_4ab98;
L_4aea8: r[1]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[1]>>12);
W32(r[4]+0xbcu,r[2]);
goto L_4ab98;
L_4aeb8: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4b784;}
r[0]=(r[3]<<4);
r[1]=r[0]+r[4];
r[9]=R32(r[1]+0x7cu);
r[12]=r[9]+0x1u;
W32(r[1]+0x7cu,r[12]);
goto L_4ab98;
L_4aedc: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4b7b8;}
r[12]=(r[1]<<4);
r[0]=r[12]+r[4];
r[1]=R32(r[0]+0x80u);
r[3]=r[2]+r[1];
W32(r[0]+0x80u,r[3]);
goto L_4ab98;
L_4af08: r[1]=R32(r[3]+0xcu);
r[3]=R32(r[3]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4bc80;}
r[3]=(r[1]<<4);
r[1]=r[3]+r[4];
r[12]=R32(r[1]+0x7cu);
W32(r[1]+0x88u,r[2]);
r[2]=r[12]+0x1u;
W32(r[1]+0x7cu,r[2]);
L_4af34: r[1]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x30u);
r[0]=0x1u;
r[2]=r[0]-0x1u;
r[3]=r[1]-r[9];
r[1]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x2cu);
r[12]=r[3]+r[4];
W8(r[12]+0x4u,r[0]);
r[0]=r[1]-r[9];
W32(r[12]+0x8u,r[2]);
r[3]=R32(r[0]+r[4]);
L_4af64: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_4b4d0; case 1: goto L_4b568; case 2: goto L_4b558; case 3: goto L_4b58c; case 4: goto L_4b4fc; case 5: goto L_4b528; case 6: goto L_4af90; default: trap(c,0x4af6c);}}
goto L_4afbc;
L_4af90: r[1]=R32(r[3]+0xcu);
r[3]=R32(r[3]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4bb6c;}
r[3]=(r[1]<<4);
r[1]=r[3]+r[4];
W32(r[1]+0x88u,r[2]);
r[2]=R32(r[1]+0x7cu);
r[9]=r[2]+0x1u;
W32(r[1]+0x7cu,r[9]);
L_4afbc: r[1]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x2cu);
r[0]=0x1u;
r[2]=r[0]-0x1u;
r[3]=r[1]-r[12];
r[1]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x24u);
r[9]=r[3]+r[4];
W8(r[9]+0x4u,r[0]);
r[0]=r[1]-r[12];
W32(r[9]+0x8u,r[2]);
r[2]=R32(r[0]+r[4]);
L_4afec: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_4b4a4; case 1: goto L_4b480; case 2: goto L_4b470; case 3: goto L_4b464; case 4: goto L_4b438; case 5: goto L_4b408; case 6: goto L_4b018; default: trap(c,0x4aff4);}}
goto L_4b044;
L_4b018: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4ba8c;}
r[9]=(r[1]<<4);
r[1]=r[9]+r[4];
W32(r[1]+0x88u,r[2]);
r[2]=R32(r[1]+0x7cu);
r[12]=r[2]+0x1u;
W32(r[1]+0x7cu,r[12]);
L_4b044: r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x24u);
r[9]=0x1u;
r[2]=r[9]-0x1u;
r[0]=r[1]-r[3];
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x1cu);
r[12]=r[0]+r[4];
r[0]=r[1]-r[3];
W32(r[12]+0x8u,r[2]);
r[2]=R32(r[0]+r[4]);
W8(r[12]+0x4u,r[9]);
L_4b074: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_4b364; case 1: goto L_4b340; case 2: goto L_4b3f8; case 3: goto L_4b3c0; case 4: goto L_4b3cc; case 5: goto L_4b390; case 6: goto L_4b0a0; default: trap(c,0x4b07c);}}
goto L_4b0cc;
L_4b0a0: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b978;}
r[3]=(r[1]<<4);
r[0]=r[3]+r[4];
r[9]=R32(r[0]+0x7cu);
W32(r[0]+0x88u,r[2]);
r[1]=r[9]+0x1u;
W32(r[0]+0x7cu,r[1]);
L_4b0cc: r[12]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x1cu);
r[0]=0x1u;
r[9]=r[0]-0x1u;
r[3]=r[12]-r[2];
r[2]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x8u);
r[1]=r[3]+r[4];
W8(r[1]+0x4u,r[0]);
r[0]=r[12]-r[2];
W32(r[1]+0x8u,r[9]);
r[2]=R32(r[0]+r[4]);
L_4b0fc: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_4b314; case 1: goto L_4b2f0; case 2: goto L_4b2e0; case 3: goto L_4b2d4; case 4: goto L_4b278; case 5: goto L_4b2a4; case 6: goto L_4b128; default: trap(c,0x4b104);}}
goto L_4b154;
L_4b128: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4b8cc;}
r[3]=(r[1]<<4);
r[0]=r[3]+r[4];
r[9]=R32(r[0]+0x7cu);
W32(r[0]+0x88u,r[2]);
r[12]=r[9]+0x1u;
W32(r[0]+0x7cu,r[12]);
L_4b154: r[2]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x14u);
r[0]=0x1u;
r[9]=r[0]-0x1u;
r[3]=r[2]-r[1];
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]);
r[12]=r[3]+r[4];
W8(r[12]+0x4u,r[0]);
r[0]=r[1]-r[2];
W32(r[12]+0x8u,r[9]);
r[2]=R32(r[0]+r[4]);
L_4b184: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_4b24c; case 1: goto L_4b228; case 2: goto L_4b218; case 3: goto L_4b20c; case 4: goto L_4b1e0; case 5: goto L_4b1b0; case 6: goto L_4acb0; default: trap(c,0x4b18c);}}
goto L_4acdc;
L_4b1b0: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[1]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[3]=(uint32_t)((int32_t)r[12]>>12);
if(Z){W32(r[4]+0x88u,r[3]);}
if(Z){W32(r[4]+0x98u,r[3]);}
if(Z){W32(r[4]+0xa8u,r[3]);}
if(Z){W32(r[4]+0xb8u,r[3]);}
if(!Z){W32(r[2]+0x88u,r[3]);}
goto L_4acdc;
L_4b1e0: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4b864;}
r[12]=(r[1]<<4);
r[0]=r[12]+r[4];
r[1]=R32(r[0]+0x84u);
r[3]=r[2]+r[1];
W32(r[0]+0x84u,r[3]);
goto L_4acdc;
L_4b20c: r[0]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[0]);
goto L_4acdc;
L_4b218: r[9]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[9]>>12);
W32(r[4]+0xbcu,r[2]);
goto L_4acdc;
L_4b228: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4b830;}
r[1]=(r[3]<<4);
r[9]=r[1]+r[4];
r[3]=R32(r[9]+0x7cu);
r[0]=r[3]+0x1u;
W32(r[9]+0x7cu,r[0]);
goto L_4acdc;
L_4b24c: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b898;}
r[0]=(r[1]<<4);
r[1]=r[0]+r[4];
r[9]=R32(r[1]+0x80u);
r[12]=r[2]+r[9];
W32(r[1]+0x80u,r[12]);
goto L_4acdc;
L_4b278: r[1]=R32(r[2]+0xcu);
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[0]>>12);
if(Z){goto L_4b910;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[4];
r[12]=R32(r[9]+0x84u);
r[0]=r[2]+r[12];
W32(r[9]+0x84u,r[0]);
goto L_4b154;
L_4b2a4: r[12]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[12],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[12]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[0]=(uint32_t)((int32_t)r[3]>>12);
if(Z){W32(r[4]+0x88u,r[0]);}
if(Z){W32(r[4]+0x98u,r[0]);}
if(Z){W32(r[4]+0xa8u,r[0]);}
if(Z){W32(r[4]+0xb8u,r[0]);}
if(!Z){W32(r[2]+0x88u,r[0]);}
goto L_4b154;
L_4b2d4: r[9]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[9]);
goto L_4b154;
L_4b2e0: r[1]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[1]>>12);
W32(r[4]+0xbcu,r[2]);
goto L_4b154;
L_4b2f0: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4b8dc;}
r[2]=(r[3]<<4);
r[9]=r[2]+r[4];
r[3]=R32(r[9]+0x7cu);
r[0]=r[3]+0x1u;
W32(r[9]+0x7cu,r[0]);
goto L_4b154;
L_4b314: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b944;}
r[9]=(r[1]<<4);
r[12]=r[9]+r[4];
r[1]=R32(r[12]+0x80u);
r[3]=r[2]+r[1];
W32(r[12]+0x80u,r[3]);
goto L_4b154;
L_4b340: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4b988;}
r[3]=(r[3]<<4);
r[2]=r[3]+r[4];
r[0]=R32(r[2]+0x7cu);
r[9]=r[0]+0x1u;
W32(r[2]+0x7cu,r[9]);
goto L_4b0cc;
L_4b364: r[0]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[0],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b9f0;}
r[9]=(r[0]<<4);
r[12]=r[9]+r[4];
r[2]=R32(r[12]+0x80u);
r[3]=r[1]+r[2];
W32(r[12]+0x80u,r[3]);
goto L_4b0cc;
L_4b390: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[1]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[0]=(uint32_t)((int32_t)r[3]>>12);
if(Z){W32(r[4]+0x88u,r[0]);}
if(Z){W32(r[4]+0x98u,r[0]);}
if(Z){W32(r[4]+0xa8u,r[0]);}
if(Z){W32(r[4]+0xb8u,r[0]);}
if(!Z){W32(r[2]+0x88u,r[0]);}
goto L_4b0cc;
L_4b3c0: r[12]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[12]);
goto L_4b0cc;
L_4b3cc: r[0]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[0],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4b9bc;}
r[3]=(r[0]<<4);
r[9]=r[3]+r[4];
r[0]=R32(r[9]+0x84u);
r[12]=r[1]+r[0];
W32(r[9]+0x84u,r[12]);
goto L_4b0cc;
L_4b3f8: r[9]=R32(r[2]+0x14u);
r[1]=(uint32_t)((int32_t)r[9]>>12);
W32(r[4]+0xbcu,r[1]);
goto L_4b0cc;
L_4b408: r[0]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[0],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[0]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[9]=(uint32_t)((int32_t)r[3]>>12);
if(Z){W32(r[4]+0x88u,r[9]);}
if(Z){W32(r[4]+0x98u,r[9]);}
if(Z){W32(r[4]+0xa8u,r[9]);}
if(Z){W32(r[4]+0xb8u,r[9]);}
if(!Z){W32(r[2]+0x88u,r[9]);}
goto L_4b044;
L_4b438: r[1]=R32(r[2]+0xcu);
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4ba58;}
r[3]=(r[1]<<4);
r[1]=r[3]+r[4];
r[9]=R32(r[1]+0x84u);
r[2]=r[0]+r[9];
W32(r[1]+0x84u,r[2]);
goto L_4b044;
L_4b464: r[1]=R32(r[2]+0x14u);
W32(r[4]+0xc0u,r[1]);
goto L_4b044;
L_4b470: r[12]=R32(r[2]+0x14u);
r[0]=(uint32_t)((int32_t)r[12]>>12);
W32(r[4]+0xbcu,r[0]);
goto L_4b044;
L_4b480: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4ba24;}
r[0]=(r[3]<<4);
r[1]=r[0]+r[4];
r[2]=R32(r[1]+0x7cu);
r[9]=r[2]+0x1u;
W32(r[1]+0x7cu,r[9]);
goto L_4b044;
L_4b4a4: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4bad0;}
r[3]=(r[1]<<4);
r[1]=r[3]+r[4];
r[9]=R32(r[1]+0x80u);
r[2]=r[0]+r[9];
W32(r[1]+0x80u,r[2]);
goto L_4b044;
L_4b4d0: r[2]=R32(r[3]+0xcu);
r[3]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4bb04;}
r[3]=(r[2]<<4);
r[2]=r[3]+r[4];
r[12]=R32(r[2]+0x80u);
r[0]=r[1]+r[12];
W32(r[2]+0x80u,r[0]);
goto L_4afbc;
L_4b4fc: r[2]=R32(r[3]+0xcu);
r[9]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4bb38;}
r[12]=(r[2]<<4);
r[9]=r[12]+r[4];
r[0]=R32(r[9]+0x84u);
r[2]=r[1]+r[0];
W32(r[9]+0x84u,r[2]);
goto L_4afbc;
L_4b528: r[2]=R32(r[3]+0xcu);
r[12]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[2]<<4);}
if(!Z){r[2]=r[2]+r[4];}
r[0]=(uint32_t)((int32_t)r[12]>>12);
if(Z){W32(r[4]+0x88u,r[0]);}
if(Z){W32(r[4]+0x98u,r[0]);}
if(Z){W32(r[4]+0xa8u,r[0]);}
if(Z){W32(r[4]+0xb8u,r[0]);}
if(!Z){W32(r[2]+0x88u,r[0]);}
goto L_4afbc;
L_4b558: r[3]=R32(r[3]+0x14u);
r[1]=(uint32_t)((int32_t)r[3]>>12);
W32(r[4]+0xbcu,r[1]);
goto L_4afbc;
L_4b568: r[3]=R32(r[3]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4bbb0;}
r[0]=(r[3]<<4);
r[1]=r[0]+r[4];
r[2]=R32(r[1]+0x7cu);
r[12]=r[2]+0x1u;
W32(r[1]+0x7cu,r[12]);
goto L_4afbc;
L_4b58c: r[9]=R32(r[3]+0x14u);
W32(r[4]+0xc0u,r[9]);
goto L_4afbc;
L_4b598: r[2]=R32(r[3]+0x14u);
W32(r[4]+0xc0u,r[2]);
goto L_4af34;
L_4b5a4: r[3]=R32(r[3]+0x14u);
r[1]=(uint32_t)((int32_t)r[3]>>12);
W32(r[4]+0xbcu,r[1]);
goto L_4af34;
L_4b5b4: r[3]=R32(r[3]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4bc18;}
r[1]=(r[3]<<4);
r[2]=r[1]+r[4];
r[3]=R32(r[2]+0x7cu);
r[9]=r[3]+0x1u;
W32(r[2]+0x7cu,r[9]);
goto L_4af34;
L_4b5d8: r[2]=R32(r[3]+0xcu);
r[12]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[12]>>12);
if(Z){goto L_4bc4c;}
r[9]=(r[2]<<4);
r[12]=r[9]+r[4];
r[2]=R32(r[12]+0x80u);
r[0]=r[1]+r[2];
W32(r[12]+0x80u,r[0]);
goto L_4af34;
L_4b604: r[12]=R32(r[3]+0xcu);
r[9]=R32(r[3]+0x14u);
{uint32_t x=r[12],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=(r[12]<<4);}
if(!Z){r[12]=r[12]+r[4];}
r[0]=(uint32_t)((int32_t)r[9]>>12);
if(Z){W32(r[4]+0x88u,r[0]);}
if(Z){W32(r[4]+0x98u,r[0]);}
if(Z){W32(r[4]+0xa8u,r[0]);}
if(Z){W32(r[4]+0xb8u,r[0]);}
if(!Z){W32(r[12]+0x88u,r[0]);}
goto L_4af34;
L_4b634: r[2]=R32(r[3]+0xcu);
r[3]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4bbe4;}
r[9]=(r[2]<<4);
r[2]=r[9]+r[4];
r[0]=R32(r[2]+0x84u);
r[12]=r[1]+r[0];
W32(r[2]+0x84u,r[12]);
goto L_4af34;
L_4b660: r[3]=R32(r[4]+0x84u);
r[1]=R32(r[4]+0x94u);
r[0]=R32(r[4]+0xa4u);
r[9]=r[3]+r[2];
W32(r[4]+0x84u,r[9]);
r[9]=R32(r[4]+0xb4u);
r[12]=r[1]+r[2];
r[3]=r[0]+r[2];
r[1]=r[9]+r[2];
W32(r[4]+0x94u,r[12]);
W32(r[4]+0xa4u,r[3]);
W32(r[4]+0xb4u,r[1]);
goto L_4ab48;
L_4b694: r[0]=R32(r[4]+0x80u);
r[3]=R32(r[4]+0x90u);
r[12]=R32(r[4]+0xa0u);
r[1]=r[0]+r[2];
W32(r[4]+0x80u,r[1]);
r[1]=R32(r[4]+0xb0u);
r[9]=r[3]+r[2];
r[0]=r[12]+r[2];
r[3]=r[1]+r[2];
W32(r[4]+0x90u,r[9]);
W32(r[4]+0xa0u,r[0]);
W32(r[4]+0xb0u,r[3]);
goto L_4ab48;
L_4b6c8: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4b6d8: r[1]=R32(r[4]+0x7cu);
r[9]=R32(r[4]+0x8cu);
r[12]=R32(r[4]+0x9cu);
r[2]=r[1]+0x1u;
r[1]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[3]=r[9]+0x1u;
r[0]=r[12]+0x1u;
r[2]=r[1]+0x1u;
W32(r[4]+0x8cu,r[3]);
W32(r[4]+0x9cu,r[0]);
W32(r[4]+0xacu,r[2]);
goto L_4aad0;
L_4b70c: r[1]=R32(r[4]+0x84u);
r[12]=R32(r[4]+0x94u);
r[9]=R32(r[4]+0xa4u);
r[3]=r[1]+r[2];
W32(r[4]+0x84u,r[3]);
r[3]=R32(r[4]+0xb4u);
r[0]=r[12]+r[2];
r[1]=r[9]+r[2];
r[12]=r[3]+r[2];
W32(r[4]+0x94u,r[0]);
W32(r[4]+0xa4u,r[1]);
W32(r[4]+0xb4u,r[12]);
goto L_4aad0;
L_4b740: r[0]=R32(r[4]+0x80u);
r[1]=R32(r[4]+0x90u);
r[3]=R32(r[4]+0xa0u);
r[9]=r[0]+r[2];
W32(r[4]+0x80u,r[9]);
r[9]=R32(r[4]+0xb0u);
r[12]=r[1]+r[2];
r[0]=r[3]+r[2];
r[1]=r[9]+r[2];
W32(r[4]+0x90u,r[12]);
W32(r[4]+0xa0u,r[0]);
W32(r[4]+0xb0u,r[1]);
goto L_4aad0;
L_4b774: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4b784: r[1]=R32(r[4]+0x7cu);
r[12]=R32(r[4]+0x8cu);
r[0]=R32(r[4]+0x9cu);
r[2]=r[1]+0x1u;
r[1]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[3]=r[12]+0x1u;
r[9]=r[0]+0x1u;
r[2]=r[1]+0x1u;
W32(r[4]+0x8cu,r[3]);
W32(r[4]+0x9cu,r[9]);
W32(r[4]+0xacu,r[2]);
goto L_4ab98;
L_4b7b8: r[9]=R32(r[4]+0x80u);
r[1]=R32(r[4]+0x90u);
r[0]=R32(r[4]+0xa0u);
r[12]=r[9]+r[2];
W32(r[4]+0x80u,r[12]);
r[12]=R32(r[4]+0xb0u);
r[3]=r[1]+r[2];
r[9]=r[0]+r[2];
r[1]=r[12]+r[2];
W32(r[4]+0x90u,r[3]);
W32(r[4]+0xa0u,r[9]);
W32(r[4]+0xb0u,r[1]);
goto L_4ab98;
L_4b7ec: r[1]=R32(r[4]+0x84u);
r[0]=R32(r[4]+0x94u);
r[12]=R32(r[4]+0xa4u);
r[3]=r[1]+r[2];
W32(r[4]+0x84u,r[3]);
r[3]=R32(r[4]+0xb4u);
r[9]=r[0]+r[2];
r[1]=r[12]+r[2];
r[0]=r[3]+r[2];
W32(r[4]+0x94u,r[9]);
W32(r[4]+0xa4u,r[1]);
W32(r[4]+0xb4u,r[0]);
goto L_4ab98;
L_4b820: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4b830: r[0]=R32(r[4]+0x7cu);
r[9]=R32(r[4]+0x8cu);
r[1]=R32(r[4]+0x9cu);
r[2]=r[0]+0x1u;
r[0]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[12]=r[9]+0x1u;
r[3]=r[1]+0x1u;
r[2]=r[0]+0x1u;
W32(r[4]+0x8cu,r[12]);
W32(r[4]+0x9cu,r[3]);
W32(r[4]+0xacu,r[2]);
goto L_4acdc;
L_4b864: r[9]=R32(r[4]+0x84u);
r[1]=R32(r[4]+0x94u);
r[0]=R32(r[4]+0xa4u);
r[12]=r[9]+r[2];
W32(r[4]+0x84u,r[12]);
r[12]=R32(r[4]+0xb4u);
r[3]=r[1]+r[2];
r[9]=r[0]+r[2];
r[1]=r[12]+r[2];
W32(r[4]+0x94u,r[3]);
W32(r[4]+0xa4u,r[9]);
W32(r[4]+0xb4u,r[1]);
goto L_4acdc;
L_4b898: r[3]=R32(r[4]+0x80u);
r[9]=R32(r[4]+0x90u);
r[1]=R32(r[4]+0xa0u);
r[0]=r[3]+r[2];
W32(r[4]+0x80u,r[0]);
r[0]=R32(r[4]+0xb0u);
r[12]=r[9]+r[2];
r[3]=r[1]+r[2];
r[9]=r[0]+r[2];
W32(r[4]+0x90u,r[12]);
W32(r[4]+0xa0u,r[3]);
W32(r[4]+0xb0u,r[9]);
goto L_4acdc;
L_4b8cc: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4b8dc: r[1]=R32(r[4]+0x7cu);
r[9]=R32(r[4]+0x8cu);
r[12]=R32(r[4]+0x9cu);
r[2]=r[1]+0x1u;
r[1]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[3]=r[9]+0x1u;
r[0]=r[12]+0x1u;
r[2]=r[1]+0x1u;
W32(r[4]+0x8cu,r[3]);
W32(r[4]+0x9cu,r[0]);
W32(r[4]+0xacu,r[2]);
goto L_4b154;
L_4b910: r[1]=R32(r[4]+0x84u);
r[12]=R32(r[4]+0x94u);
r[9]=R32(r[4]+0xa4u);
r[3]=r[1]+r[2];
W32(r[4]+0x84u,r[3]);
r[3]=R32(r[4]+0xb4u);
r[0]=r[12]+r[2];
r[1]=r[9]+r[2];
r[12]=r[3]+r[2];
W32(r[4]+0x94u,r[0]);
W32(r[4]+0xa4u,r[1]);
W32(r[4]+0xb4u,r[12]);
goto L_4b154;
L_4b944: r[0]=R32(r[4]+0x80u);
r[1]=R32(r[4]+0x90u);
r[3]=R32(r[4]+0xa0u);
r[9]=r[0]+r[2];
W32(r[4]+0x80u,r[9]);
r[9]=R32(r[4]+0xb0u);
r[12]=r[1]+r[2];
r[0]=r[3]+r[2];
r[1]=r[9]+r[2];
W32(r[4]+0x90u,r[12]);
W32(r[4]+0xa0u,r[0]);
W32(r[4]+0xb0u,r[1]);
goto L_4b154;
L_4b978: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
L_4b988: r[12]=R32(r[4]+0x7cu);
r[9]=R32(r[4]+0x8cu);
r[1]=R32(r[4]+0x9cu);
r[2]=r[12]+0x1u;
r[12]=R32(r[4]+0xacu);
W32(r[4]+0x7cu,r[2]);
r[3]=r[9]+0x1u;
r[0]=r[1]+0x1u;
r[2]=r[12]+0x1u;
W32(r[4]+0x8cu,r[3]);
W32(r[4]+0x9cu,r[0]);
W32(r[4]+0xacu,r[2]);
goto L_4b0cc;
L_4b9bc: r[2]=R32(r[4]+0x84u);
r[0]=R32(r[4]+0x94u);
r[9]=R32(r[4]+0xa4u);
r[3]=r[2]+r[1];
W32(r[4]+0x84u,r[3]);
r[3]=R32(r[4]+0xb4u);
r[12]=r[0]+r[1];
r[2]=r[9]+r[1];
r[0]=r[3]+r[1];
W32(r[4]+0x94u,r[12]);
W32(r[4]+0xa4u,r[2]);
W32(r[4]+0xb4u,r[0]);
goto L_4b0cc;
L_4b9f0: r[0]=R32(r[4]+0x80u);
r[2]=R32(r[4]+0x90u);
r[3]=R32(r[4]+0xa0u);
r[9]=r[0]+r[1];
W32(r[4]+0x80u,r[9]);
r[9]=R32(r[4]+0xb0u);
r[12]=r[2]+r[1];
r[0]=r[3]+r[1];
r[2]=r[9]+r[1];
W32(r[4]+0x90u,r[12]);
W32(r[4]+0xa0u,r[0]);
W32(r[4]+0xb0u,r[2]);
goto L_4b0cc;
L_4ba24: r[0]=R32(r[4]+0x7cu);
r[1]=0x1u;
r[2]=r[0]+0x1u;
W32(r[4]+0x7cu,r[2]);
r[2]=r[4]+0x10u;
L_4ba38: r[12]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x1u;
W32(r[2]+0x7cu,r[3]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4ba38;}
goto L_4b044;
L_4ba58: r[9]=R32(r[4]+0x84u);
r[1]=r[1]-0x63u;
r[2]=r[9]+r[0];
W32(r[4]+0x84u,r[2]);
r[2]=r[4]+0x10u;
L_4ba6c: r[12]=R32(r[2]+0x84u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+r[0];
W32(r[2]+0x84u,r[3]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4ba6c;}
goto L_4b044;
L_4ba8c: r[9]=R32(r[4]+0x7cu);
W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
r[2]=r[9]+0x1u;
W32(r[4]+0x7cu,r[2]);
r[1]=r[1]-0x63u;
r[2]=r[4]+0x10u;
L_4bab0: r[3]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[3]+0x1u;
W32(r[2]+0x7cu,r[0]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bab0;}
goto L_4b044;
L_4bad0: r[9]=R32(r[4]+0x80u);
r[2]=r[4]+0x10u;
r[1]=r[1]-0x63u;
r[12]=r[9]+r[0];
W32(r[4]+0x80u,r[12]);
L_4bae4: r[12]=R32(r[2]+0x80u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+r[0];
W32(r[2]+0x80u,r[3]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bae4;}
goto L_4b044;
L_4bb04: r[12]=R32(r[4]+0x80u);
r[2]=r[4]+0x10u;
r[0]=0x1u;
r[9]=r[12]+r[1];
W32(r[4]+0x80u,r[9]);
L_4bb18: r[9]=R32(r[2]+0x80u);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9]+r[1];
W32(r[2]+0x80u,r[3]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bb18;}
goto L_4afbc;
L_4bb38: r[0]=R32(r[4]+0x84u);
r[2]=r[0]+r[1];
W32(r[4]+0x84u,r[2]);
r[0]=0x1u;
r[2]=r[4]+0x10u;
L_4bb4c: r[3]=R32(r[2]+0x84u);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]+r[1];
W32(r[2]+0x84u,r[12]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bb4c;}
goto L_4afbc;
L_4bb6c: W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
r[2]=R32(r[4]+0x7cu);
r[1]=r[1]-0x63u;
r[9]=r[2]+0x1u;
r[2]=r[4]+0x10u;
W32(r[4]+0x7cu,r[9]);
L_4bb90: r[12]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[12]+0x1u;
W32(r[2]+0x7cu,r[0]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bb90;}
goto L_4afbc;
L_4bbb0: r[0]=R32(r[4]+0x7cu);
r[1]=0x1u;
r[2]=r[0]+0x1u;
W32(r[4]+0x7cu,r[2]);
r[2]=r[4]+0x10u;
L_4bbc4: r[9]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9]+0x1u;
W32(r[2]+0x7cu,r[3]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bbc4;}
goto L_4afbc;
L_4bbe4: r[0]=R32(r[4]+0x84u);
r[2]=r[4]+0x10u;
r[12]=r[0]+r[1];
r[0]=0x1u;
W32(r[4]+0x84u,r[12]);
L_4bbf8: r[3]=R32(r[2]+0x84u);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+r[1];
W32(r[2]+0x84u,r[9]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bbf8;}
goto L_4af34;
L_4bc18: r[1]=R32(r[4]+0x7cu);
r[2]=r[4]+0x10u;
r[3]=r[1]+0x1u;
r[1]=0x1u;
W32(r[4]+0x7cu,r[3]);
L_4bc2c: r[0]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[0]+0x1u;
W32(r[2]+0x7cu,r[12]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bc2c;}
goto L_4af34;
L_4bc4c: r[2]=R32(r[4]+0x80u);
r[0]=r[2]+r[1];
W32(r[4]+0x80u,r[0]);
r[2]=r[4]+0x10u;
r[0]=0x1u;
L_4bc60: r[3]=R32(r[2]+0x80u);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+r[1];
W32(r[2]+0x80u,r[9]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bc60;}
goto L_4af34;
L_4bc80: r[12]=R32(r[4]+0x7cu);
W32(r[4]+0x88u,r[2]);
W32(r[4]+0x98u,r[2]);
W32(r[4]+0xa8u,r[2]);
W32(r[4]+0xb8u,r[2]);
r[2]=r[12]+0x1u;
W32(r[4]+0x7cu,r[2]);
r[1]=r[1]-0x63u;
r[2]=r[4]+0x10u;
L_4bca4: r[9]=R32(r[2]+0x7cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+0x1u;
W32(r[2]+0x7cu,r[0]);
r[2]=r[2]+0x10u;
if(!Z){goto L_4bca4;}
goto L_4af34;
}
void f_4bcc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=(r[1]<<4);
r[14]=(r[1]<<2);
r[1]=r[12]-(r[1]<<2);
r[2]=R32(r[1]+r[0]);
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_4bd50; case 1: goto L_4bd7c; case 2: goto L_4bda0; case 3: goto L_4be0c; case 4: goto L_4bdb0; case 5: goto L_4bddc; case 6: goto L_4bd08; default: trap(c,0x4bce4);}}
goto L_4bd34;
L_4bd08: r[1]=R32(r[2]+0xcu);
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_4be18;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[0];
r[1]=R32(r[9]+0x7cu);
W32(r[9]+0x88u,r[2]);
r[2]=r[1]+0x1u;
W32(r[9]+0x7cu,r[2]);
L_4bd34: r[2]=r[12]-r[14];
r[9]=0x1u;
r[0]=r[2]+r[0];
r[12]=r[9]-0x1u;
W8(r[0]+0x4u,r[9]);
W32(r[0]+0x8u,r[12]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_4bd50: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4be90;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[0];
r[1]=R32(r[9]+0x80u);
r[3]=r[2]+r[1];
W32(r[9]+0x80u,r[3]);
goto L_4bd34;
L_4bd7c: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4be28;}
r[1]=(r[3]<<4);
r[2]=r[1]+r[0];
r[3]=R32(r[2]+0x7cu);
r[9]=r[3]+0x1u;
W32(r[2]+0x7cu,r[9]);
goto L_4bd34;
L_4bda0: r[9]=R32(r[2]+0x14u);
r[2]=(uint32_t)((int32_t)r[9]>>12);
W32(r[0]+0xbcu,r[2]);
goto L_4bd34;
L_4bdb0: r[1]=R32(r[2]+0xcu);
r[9]=R32(r[2]+0x14u);
{uint32_t x=r[1],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)((int32_t)r[9]>>12);
if(Z){goto L_4be5c;}
r[3]=(r[1]<<4);
r[9]=r[3]+r[0];
r[3]=R32(r[9]+0x84u);
r[1]=r[2]+r[3];
W32(r[9]+0x84u,r[1]);
goto L_4bd34;
L_4bddc: r[9]=R32(r[2]+0xcu);
r[1]=R32(r[2]+0x14u);
{uint32_t x=r[9],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=(r[9]<<4);}
if(!Z){r[2]=r[2]+r[0];}
r[3]=(uint32_t)((int32_t)r[1]>>12);
if(Z){W32(r[0]+0x88u,r[3]);}
if(Z){W32(r[0]+0x98u,r[3]);}
if(Z){W32(r[0]+0xa8u,r[3]);}
if(Z){W32(r[0]+0xb8u,r[3]);}
if(!Z){W32(r[2]+0x88u,r[3]);}
goto L_4bd34;
L_4be0c: r[1]=R32(r[2]+0x14u);
W32(r[0]+0xc0u,r[1]);
goto L_4bd34;
L_4be18: W32(r[0]+0x88u,r[2]);
W32(r[0]+0x98u,r[2]);
W32(r[0]+0xa8u,r[2]);
W32(r[0]+0xb8u,r[2]);
L_4be28: r[3]=R32(r[0]+0x7cu);
r[9]=R32(r[0]+0x8cu);
r[1]=r[3]+0x1u;
r[2]=r[9]+0x1u;
r[3]=R32(r[0]+0x9cu);
r[9]=R32(r[0]+0xacu);
W32(r[0]+0x7cu,r[1]);
W32(r[0]+0x8cu,r[2]);
r[1]=r[3]+0x1u;
r[2]=r[9]+0x1u;
W32(r[0]+0x9cu,r[1]);
W32(r[0]+0xacu,r[2]);
goto L_4bd34;
L_4be5c: r[3]=R32(r[0]+0x84u);
r[9]=R32(r[0]+0x94u);
r[1]=r[3]+r[2];
r[3]=r[9]+r[2];
W32(r[0]+0x84u,r[1]);
W32(r[0]+0x94u,r[3]);
r[1]=R32(r[0]+0xa4u);
r[3]=R32(r[0]+0xb4u);
r[9]=r[1]+r[2];
r[1]=r[3]+r[2];
W32(r[0]+0xa4u,r[9]);
W32(r[0]+0xb4u,r[1]);
goto L_4bd34;
L_4be90: r[1]=R32(r[0]+0x80u);
r[9]=R32(r[0]+0x90u);
r[3]=r[1]+r[2];
r[1]=r[9]+r[2];
W32(r[0]+0x80u,r[3]);
W32(r[0]+0x90u,r[1]);
r[3]=R32(r[0]+0xa0u);
r[1]=R32(r[0]+0xb0u);
r[9]=r[3]+r[2];
r[3]=r[1]+r[2];
W32(r[0]+0xa0u,r[9]);
W32(r[0]+0xb0u,r[3]);
goto L_4bd34;
}
void f_4bec4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R16(r[13]+0x4u);
r[12]=R32(r[13]+0x8u);
W32(r[0]+0x2cu,r[3]);
r[3]=R32(r[13]);
W16(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[12]);
W32(r[0]+0x24u,r[2]);
W32(r[0]+0x28u,r[1]);
W32(r[0]+0x30u,r[3]);
return;
}
void f_4beec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_4bef4;
L_4bef4: r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4bef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4bf04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4bf0c;
L_4bf0c: r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
calli(c,r[3]); return;
}
void f_4bf0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
calli(c,r[3]); return;
}
void f_4bf18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
f_4bf20(c); return;
}
void f_4bf20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x20u);
return;
}
void f_4bf28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x2cu);
r[0]=R32(r[3]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4bf3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4bf44;
L_4bf44: r[3]=R32(r[0]+0x28u);
r[0]=(uint32_t)(int16_t)R16(r[3]+0x4u);
return;
}
void f_4bf44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x28u);
r[0]=(uint32_t)(int16_t)R16(r[3]+0x4u);
return;
}
void f_4bf50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=R16(r[1]+0x1cu);
r[14]=0x4bf70u;
calli(c,R32(r[3]+0x20u));
W16(r[4]+0x2u,r[5]);
W16(r[4],r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4bf80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4bf88;
L_4bf88: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0];
r[0]=(uint32_t)(uint8_t)r[1];
r[2]=R32(r[12]+0x2cu);
r[3]=R8(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[2];
r[1]=r[12];
r[14]=0x4bfc0u;f_52534(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4bf88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0];
r[0]=(uint32_t)(uint8_t)r[1];
r[2]=R32(r[12]+0x2cu);
r[3]=R8(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[2];
r[1]=r[12];
r[14]=0x4bfc0u;f_52534(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4bfc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=R32(r[0]+0x28u);
r[14]=0x4bfdcu;f_4d3c8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4bfe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x2cu);
r[0]=r[0]+0x40u;
r[14]=0x4bff4u;f_49ff0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4bff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c000;
L_4c000: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x2cu);
r[14]=0x4c010u;f_50800(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x2cu);
r[14]=0x4c010u;f_50800(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c01c;
L_4c01c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[14]=R32(r[1]+0x28u);
r[3]=0x0u;
r[12]=r[0]+0x10u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[3]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[14];
r[2]=r[12];
r[3]=r[13]+0x8u;
r[14]=0x4c050u;f_4e2bc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c01c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[14]=R32(r[1]+0x28u);
r[3]=0x0u;
r[12]=r[0]+0x10u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[3]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=r[14];
r[2]=r[12];
r[3]=r[13]+0x8u;
r[14]=0x4c050u;f_4e2bc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x14u;
goto L_4c060;
L_4c060: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x28u);
r[1]=r[0];
r[0]=R32(r[0]+0x24u);
r[2]=R32(r[3]+0x18u);
r[14]=0x4c07cu;f_4edf4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x28u);
r[1]=r[0];
r[0]=R32(r[0]+0x24u);
r[2]=R32(r[3]+0x18u);
r[14]=0x4c07cu;f_4edf4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c080(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c088;
L_4c088: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x2cu);
r[14]=0x4c098u;f_4fd04(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x2cu);
r[14]=0x4c098u;f_4fd04(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c09c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c0a4;
L_4c0a4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x28u);
r[2]=r[1]+0x4u;
r[14]=0x4c0b8u;f_4c884(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c0a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x28u);
r[2]=r[1]+0x4u;
r[14]=0x4c0b8u;f_4c884(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c0bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_4c0c4;
L_4c0c4: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=R32(r[0]+0x28u);
r[2]=r[1]+0x4u;
r[4]=r[1];
r[14]=0x4c0dcu;f_4c884(c);
r[0]=R32(r[4]+0x4u);
r[3]=r[0]-0xau;
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4c0c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=R32(r[0]+0x28u);
r[2]=r[1]+0x4u;
r[4]=r[1];
r[14]=0x4c0dcu;f_4c884(c);
r[0]=R32(r[4]+0x4u);
r[3]=r[0]-0xau;
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4c0ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=r[4];
r[0]=R32(r[0]+0x24u);
r[14]=0x4c104u;f_4fa94(c);
r[0]=R32(r[4]+0x28u);
r[14]=0x4c10cu;f_4c818(c);
r[0]=R32(r[4]+0x4u);
r[3]=0x0u;
r[1]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x20u,r[1]);
if(!Z){r[2]=R32(r[4]+0x8u);}
if(!Z){W32(r[0]+0x4u,r[2]);}
r[2]=R32(r[4]+0x8u);
W32(r[4]+0x8u,r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[0]);}
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4c140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=R32(r[0]+0x28u);
r[0]=R32(r[0]+0x2cu);
r[6]=r[1];
r[14]=0x4c15cu;f_505b4(c);
r[3]=r[4];
r[2]=r[6];
r[1]=r[0];
r[0]=r[5];
r[14]=0x4c170u;f_4d5a8(c);
r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
r[2]=0x88u;
r[14]=0x4c180u;f_515e4(c);
r[3]=R32(r[4]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[3],y=0x88u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x88u;}
if((!Z&&N==V)){W32(r[4]+0x18u,r[3]);}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]+0x14u);
r[0]=0x0u;
W32(r[4]+0x18u,r[0]);
r[0]=r[4]+0x14u;
r[3]=R32(r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_4c1b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[0]+0x2cu);
r[3]=R32(r[1]);
r[6]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x4c1dcu;
calli(c,R32(r[3]+0x20u));
r[1]=r[0];
r[0]=r[5];
r[14]=0x4c1e8u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=R32(r[6]+0x28u);
r[2]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[5]+0x1cu);
r[14]=0x4c208u;
calli(c,R32(r[2]+0x18u));
r[5]=r[0];
r[0]=R32(r[6]+0x2cu);
r[14]=0x4c214u;f_5102c(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]);
r[5]=R32(r[0]+0x14u);
r[0]=R32(r[6]+0x2cu);
r[14]=0x4c22cu;f_4fef8(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[5];r[14]=0x4c238u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[6]+0x24u);
r[1]=r[6];
r[2]=r[4];
r[14]=0x4c250u;f_4ef04(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c254(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c25c;
L_4c25c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=r[1];
r[1]=R32(r[0]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[6]=r[2];
r[8]=r[3];
r[4]=R32(r[1]+0x1cu);
r[14]=0x4c288u;f_50e20(c);
r[1]=r[4];
r[2]=(uint32_t)(int16_t)r[0];
r[3]=r[2];
r[0]=r[13]+0x4u;
r[14]=0x4c29cu;f_48f98(c);
r[3]=R32(r[13]+0x24u);
r[0]=r[6];
r[1]=r[5];
W32(r[13],r[3]);
r[2]=r[13]+0x4u;
r[3]=r[8];
r[14]=0x4c2b8u;f_45610(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c25c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=r[1];
r[1]=R32(r[0]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[6]=r[2];
r[8]=r[3];
r[4]=R32(r[1]+0x1cu);
r[14]=0x4c288u;f_50e20(c);
r[1]=r[4];
r[2]=(uint32_t)(int16_t)r[0];
r[3]=r[2];
r[0]=r[13]+0x4u;
r[14]=0x4c29cu;f_48f98(c);
r[3]=R32(r[13]+0x24u);
r[0]=r[6];
r[1]=r[5];
W32(r[13],r[3]);
r[2]=r[13]+0x4u;
r[3]=r[8];
r[14]=0x4c2b8u;f_45610(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c2c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c2cc;
L_4c2cc: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x28u);
r[0]=r[1];
r[1]=R32(r[3]+0x1cu);
r[14]=0x4c2e4u;f_466e8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c2cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x28u);
r[0]=r[1];
r[1]=R32(r[3]+0x1cu);
r[14]=0x4c2e4u;f_466e8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c2e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c2f0;
L_4c2f0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[9]=R32(r[0]+0x2cu);
r[6]=r[1];
r[8]=r[2];
r[2]=R32(r[0]+0x28u);
r[1]=R32(r[9]+0x34u);
r[4]=r[0];
r[0]=R32(r[9]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6du;}
if(!Z){r[1]=0x6eu;}
r[2]=R32(r[2]+0x1cu);
r[5]=r[3];
r[14]=0x4c334u;f_42250(c);
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
W32(r[13]+0x4u,r[3]);
r[2]=r[6];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x4c354u;f_51d6c(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c2f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[9]=R32(r[0]+0x2cu);
r[6]=r[1];
r[8]=r[2];
r[2]=R32(r[0]+0x28u);
r[1]=R32(r[9]+0x34u);
r[4]=r[0];
r[0]=R32(r[9]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6du;}
if(!Z){r[1]=0x6eu;}
r[2]=R32(r[2]+0x1cu);
r[5]=r[3];
r[14]=0x4c334u;f_42250(c);
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
W32(r[13]+0x4u,r[3]);
r[2]=r[6];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x4c354u;f_51d6c(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c360(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c368;
L_4c368: r[3]=R32(r[0]+0x2cu);
r[0]=R32(r[3]+0x4cu);
return;
}
void f_4c368(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x2cu);
r[0]=R32(r[3]+0x4cu);
return;
}
void f_4c374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[14]=R32(r[0]+0x2cu);
r[12]=r[0];
r[2]=r[1];
r[0]=R32(r[0]+0x28u);
r[9]=R32(r[14]+0x34u);
r[3]=R32(r[14]+0x4cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
W32(r[13],r[1]);
r[1]=r[12];
r[14]=0x4c3acu;f_4dcc0(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c3b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x2cu);
r[14]=0x4c3ccu;f_510e0(c);
r[9]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[1]=R32(r[9]+0x34u);
r[2]=R32(r[9]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
W32(r[13],r[3]);
r[1]=r[4];
r[3]=0x1u;
r[14]=0x4c3f4u;f_4dae8(c);
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x4c400u;f_4faf4(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4c408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x2cu);
r[5]=r[1];
r[3]=R32(r[0]+0x4cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4c438;}
L_4c42c: r[0]=0x0u;
L_4c430: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4c438: r[1]=R32(r[4]+0x28u);
r[2]=R32(r[5]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[1]=R32(r[2]+0x1cu);
r[14]=0x4c44cu;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4c42c;}
r[9]=R32(r[5]);
r[0]=r[5];
r[6]=R32(r[4]+0x2cu);
r[14]=0x4c468u;
calli(c,R32(r[9]+0x3cu));
r[1]=r[0];
r[0]=r[6];
r[14]=0x4c474u;f_4fe94(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4c42c;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x4c48cu;
calli(c,R32(r[2]+0x3cu));
r[5]=r[0];
r[0]=R32(r[4]+0x2cu);
r[14]=0x4c498u;f_4fe34(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x4c4a4u;f_49234(c);
r[3]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[1]=r[4];
r[14]=R32(r[3]+0x34u);
r[2]=R32(r[3]+0x4cu);
r[3]=0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[12]=0x1u;}
W32(r[13],r[12]);
r[14]=0x4c4ccu;f_4dae8(c);
r[0]=0x1u;
goto L_4c430;
}
void f_4c4d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x2cu);
r[0]=R32(r[3]+0xc8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
return;
}
void f_4c4ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=(uint32_t)(int16_t)R16(r[1]+0x1cu);
r[2]=R32(r[0]);
r[4]=r[1];
r[1]=R32(r[1]+0x28u);
r[9]=r[12]^r[2];
r[3]=((r[9]>>16)|(r[9]<<16));
W32(r[0],r[3]);
r[14]=0x4c514u;f_4cd24(c);
r[1]=R32(r[4]+0x24u);
r[14]=0x4c51cu;f_4f074(c);
r[1]=R32(r[4]+0x2cu);
r[14]=0x4c524u;f_5114c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4c528(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c530;
L_4c530: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
r[8]=r[2];
r[14]=0x4c554u;
calli(c,R32(r[6]+0x24u));
r[3]=R32(r[4]+0x2cu);
r[2]=R32(r[4]+0x28u);
r[1]=R32(r[3]+0x34u);
r[2]=R32(r[2]+0x1cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6du;}
if(!Z){r[1]=0x6eu;}
r[6]=r[0];
r[0]=R32(r[3]+0x4cu);
r[14]=0x4c57cu;f_42250(c);
r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
r[2]=r[5];
r[3]=r[8];
r[14]=0x4c590u;f_522d8(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4c5b4;}
L_4c598: r[3]=0x0u;
L_4c59c: r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=r[4]+0x10u;
r[14]=0x4c5acu;f_4d12c(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4c5b4: r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x4c5c4u;
calli(c,R32(r[9]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(!Z){goto L_4c598;}
goto L_4c59c;
}
void f_4c530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
r[8]=r[2];
r[14]=0x4c554u;
calli(c,R32(r[6]+0x24u));
r[3]=R32(r[4]+0x2cu);
r[2]=R32(r[4]+0x28u);
r[1]=R32(r[3]+0x34u);
r[2]=R32(r[2]+0x1cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6du;}
if(!Z){r[1]=0x6eu;}
r[6]=r[0];
r[0]=R32(r[3]+0x4cu);
r[14]=0x4c57cu;f_42250(c);
r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
r[2]=r[5];
r[3]=r[8];
r[14]=0x4c590u;f_522d8(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4c5b4;}
L_4c598: r[3]=0x0u;
L_4c59c: r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=r[4]+0x10u;
r[14]=0x4c5acu;f_4d12c(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4c5b4: r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x4c5c4u;
calli(c,R32(r[9]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(!Z){goto L_4c598;}
goto L_4c59c;
}
void f_4c5d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[2]=0x0u;
r[3]=r[0]+0x10u;
W32(r[13],r[2]);
W32(r[13]+0x4u,r[2]);
r[0]=r[1];
r[2]=r[13];
r[1]=r[3];
r[14]=0x4c600u;f_3bdc0(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4c608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xf8894u;
r[3]=0x0u;
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x18u,r[3]);
r[12]=r[9]+0x50u;
r[2]=r[9]+0x90u;
r[1]=r[9]+0xa0u;
r[3]=~0x0u;
W32(r[0],r[9]);
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x20u,r[3]);
return;
}
void f_4c648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_4c650;
L_4c650: r[0]=0x0u;
return;
}
void f_4c650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_4c658(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);r[9]=R32(t+8);}
r[1]=r[2]+r[0];
W32(r[0]+0x10u,r[1]);
r[1]=R32(r[0]+0x1cu);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x14u,r[12]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
return;
}
void f_4c688(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=r[1];
r[1]=R32(r[0]+0x30u);
r[3]=r[2];
r[2]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0xeu);
r[0]=r[2];
r[12]=R32(r[2]);
r[2]=r[14];
r[12]=R32(r[12]+0x14u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_4c6bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[1];
r[1]=R32(r[0]+0x30u);
r[3]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0xeu);
r[0]=r[3];
r[12]=R32(r[3]);
r[12]=R32(r[12]+0x20u);
calli(c,r[12]); return;
}
void f_4c6dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[5]=r[2];
W32(r[0]+0x18u,r[1]);
r[2]=R32(r[2]);
r[1]=r[1]-0x5u;
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=(uint32_t)(uint8_t)r[3];
if((C&&!Z)){r[3]=0x0u;}
if((C&&!Z)){W32(r[0]+0x34u,r[3]);}
{uint32_t x=r[2],y=0x3e8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[11]=R32(r[13]+0x2cu);
r[6]=R32(r[0]+0x30u);
r[1]=R16(r[0]+0x4u);
if((!C||Z)){goto L_4c7e4;}
L_4c724: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4c788;}
r[12]=R32(r[4]+0x28u);
r[0]=R32(r[5]+0x10u);
r[14]=R32(r[4]+0x30u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+r[12];
r[9]=R32(r[4]+0x24u);
r[0]=R32(r[14]+0x8u);
W32(r[13]+0x8u,r[3]);
if(!Z){r[3]=R32(r[5]+0xcu);}
if(Z){r[3]=R32(r[5]+0xcu);}
r[2]=0x0u;
if(!Z){r[3]=r[9]-r[3];}
if(Z){r[3]=r[3]+r[9];}
W32(r[13]+0x4u,r[9]);
r[12]=R32(r[0]);
if(!Z){W32(r[13]+0x4u,r[3]);}
if(Z){W32(r[13]+0x4u,r[3]);}
W32(r[13],r[2]);
r[3]=r[11];
r[2]=r[13]+0x4u;
r[14]=0x4c788u;
calli(c,R32(r[12]+0xcu));
L_4c788: r[2]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4c7d8;}
r[0]=R32(r[4]+0x30u);
r[14]=(r[11]<<4);
r[12]=r[14]-r[11];
r[9]=R32(r[4]+0x28u);
r[1]=R32(r[4]+0x24u);
r[0]=R32(r[0]+0xcu);
r[3]=(uint32_t)((int32_t)r[12]>>12);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[9]);}
r[1]=0x1u;
r[9]=(r[3]<<3);
r[14]=(r[3]<<7);
r[4]=R32(r[0]);
r[3]=r[9]+r[14];
W32(r[13],r[1]);
r[1]=r[13]+0x4u;
r[14]=0x4c7d8u;
calli(c,R32(r[4]+0x10u));
L_4c7d8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4c7e4: r[0]=R32(r[6]);
r[10]=(uint32_t)(int16_t)r[1];
r[1]=r[10];
r[9]=R32(r[0]);
r[14]=0x4c7fcu;
calli(c,R32(r[9]+0x18u));
r[0]=R32(r[6]);
r[1]=r[10];
r[2]=r[8];
r[3]=R32(r[0]);
r[14]=0x4c814u;
calli(c,R32(r[3]+0x14u));
goto L_4c724;
}
void f_4c818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=R32(r[0]+0x30u);
r[4]=r[0];
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[0]=R32(r[12]+0x4u);
r[9]=R32(r[0]);
r[14]=0x4c83cu;
calli(c,R32(r[9]+0x1cu));
r[1]=R32(r[4]+0x30u);
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xeu);
r[2]=R32(r[0]);
r[14]=0x4c854u;
calli(c,R32(r[2]+0xcu));
r[0]=0x103a54u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0xau);
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x30u);
r[0]=R32(r[0]+0x10u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x10u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_4c884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x24u);
W32(r[1],r[9]);
r[3]=R32(r[0]+0x28u);
W32(r[2],r[3]);
return;
}
void f_4c898(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[1]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[3]=R32(r[9]);
r[0]=r[3];
r[2]=R32(r[3]);
r[12]=R32(r[2]+0x28u);
if(Z){r[2]=0xffu;}
if(!Z){r[2]=0x7fu;}
calli(c,r[12]); return;
}
void f_4c8c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x24u);
r[3]=r[9]-r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((!Z&&N==V)){return;}
r[12]=R32(r[0]+0x28u);
r[1]=r[12]-r[2];
r[0]=r[1]+0x5u;
{uint32_t x=r[0],y=0x39u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
return;
}
