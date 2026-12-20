#include "funcs.h"
void f_3c400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x48u);
r[14]=0x3c414u;f_3a0d4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3c4e8;}
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3c4a4;}
L_3c428: r[0]=R32(r[4]+0x4cu);
r[14]=0x3c430u;f_3d67c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3c4d0;}
L_3c438: r[2]=R32(r[4]+0x78u);
{uint32_t x=r[2],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_3c444: r[9]=R32(r[4]+0x74u);
r[0]=r[9]+0x88u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x74u,r[0]);
if((N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x8cu);
r[12]=0x80000000u;
W32(r[4]+0x78u,r[12]);
W32(r[4]+0x74u,r[12]);
r[2]=R32(r[0]);
r[1]=r[4];
r[14]=0x3c478u;
calli(c,R32(r[2]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=R32(r[0]);
r[14]=0x3c498u;
calli(c,R32(r[1]+0x0u));
r[3]=0x0u;
W32(r[4]+0x8cu,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_3c4a4: {uint32_t x=r[3],y=0x88u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3c50c;}
W32(r[4]+0x1cu,r[0]);
r[1]=R32(r[4]+0x18u);
r[0]=r[4]+0x18u;
r[14]=0x3c4c0u;
calli(c,R32(r[1]+0x0u));
r[0]=R32(r[4]+0x4cu);
r[14]=0x3c4c8u;f_3d67c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c438;}
L_3c4d0: r[0]=R32(r[4]+0x4cu);
r[14]=0x3c4d8u;f_3dc2c(c);
r[2]=R32(r[4]+0x78u);
{uint32_t x=r[2],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3c444;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_3c4e8: r[0]=r[4];
r[1]=R32(r[4]+0x90u);
r[2]=0x2u;
r[14]=0x3c4f8u;f_3bb64(c);
r[3]=0x800u;
W32(r[4]+0x1cu,r[3]);
r[3]=r[3]-0x88u;
W32(r[4]+0x1cu,r[3]);
goto L_3c428;
L_3c50c: r[3]=r[3]-0x88u;
W32(r[4]+0x1cu,r[3]);
goto L_3c428;
}
void f_3c518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=r[0];
r[0]=R32(r[0]+0x6cu);
r[14]=0x3c530u;f_3a594(c);
W32(r[5]+0x6cu,r[0]);
r[0]=R32(r[5]+0x70u);
r[4]=R32(r[0]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3c580;}
r[0]=0xeed70u;
r[14]=0x3c54cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c6ec;}
L_3c554: r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=r[0]+0x4u;}
if((!Z&&N==V)){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_3c580;}
L_3c56c: r[0]=R32(r[0]+0x140u);
r[4]=r[4]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3c56c;}
L_3c580: r[14]=0x103934u;
r[1]=(uint32_t)(int16_t)R16(r[5]+0x58u);
W32(r[5]+0x70u,r[0]);
r[12]=(uint32_t)(int16_t)R16(r[14]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[5]+0x54u);}
if(!Z){r[0]=R32(r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x3c5a8u;}
if(!Z){calli(c,R32(r[3]+0xcu));}
r[6]=R32(r[5]+0x54u);
r[2]=R32(r[5]+0x70u);
r[3]=R32(r[5]+0x64u);
r[0]=R32(r[6]);
r[1]=R32(r[2]+0x134u);
r[2]=R32(r[5]+0x60u);
r[6]=r[5]+0x28u;
r[4]=R32(r[0]);
r[14]=0x3c5d0u;
calli(c,R32(r[4]+0x8u));
r[1]=r[5];
r[2]=R32(r[5]+0x6cu);
W16(r[5]+0x58u,r[0]);
r[0]=r[5]+0x28u;
r[14]=0x3c5e4u;f_3d58c(c);
r[0]=R32(r[5]+0x30u);
r[14]=0x3c5ecu;f_49380(c);
r[1]=R32(r[5]+0x54u);
r[4]=r[0];
r[0]=R32(r[1]+0x4u);
r[2]=r[4];
r[1]=(uint32_t)(int16_t)R16(r[5]+0x5cu);
r[9]=R32(r[0]);
r[14]=0x3c60cu;
calli(c,R32(r[9]+0x14u));
r[3]=R32(r[5]+0x6cu);
r[0]=R32(r[3]+0x2cu);
r[14]=r[0]-0x9u;
{uint32_t x=r[14],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3c69c;}
L_3c620: r[0]=0xeed48u;
r[14]=0x3c628u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c6c4;}
L_3c630: r[14]=R32(r[5]+0x6cu);
r[3]=R32(r[14]+0x3cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3c6bc;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3c6bc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
if((Z||N!=V)){goto L_3c66c;}
L_3c658: r[1]=R32(r[1]+0x60u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3c658;}
L_3c66c: r[0]=R32(r[5]+0x4cu);
r[14]=0x3c674u;f_3d674(c);
r[3]=~0x0u;
r[0]=r[6];
W32(r[5]+0x90u,r[3]);
r[14]=0x3c684u;f_3ce8c(c);
r[2]=R32(r[5]+0x94u);
r[1]=r[0];
r[0]=r[5];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_3bb64(c); return;
L_3c69c: r[0]=R32(r[5]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x58u);
r[2]=r[4];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[14]=0x3c6b8u;
calli(c,R32(r[3]+0x2cu));
goto L_3c620;
L_3c6bc: r[1]=0x0u;
goto L_3c66c;
L_3c6c4: r[11]=0xf7498u;
r[0]=0xeed48u;
r[8]=R32(r[11]);
r[11]=R32(r[8]);
r[14]=0x3c6d8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3c714;}
L_3c6e0: r[0]=0xeed48u;
r[14]=0x3c6e8u;f_8498(c);
goto L_3c630;
L_3c6ec: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[11]=R32(r[0]);
r[0]=0xeed70u;
r[14]=0x3c700u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3c78c;}
L_3c708: r[0]=0xeed70u;
r[14]=0x3c710u;f_8498(c);
goto L_3c554;
L_3c714: r[0]=r[11];
r[1]=0xeed48u;
r[14]=0x3c720u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_3c6e0;}
r[9]=R32(r[10]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3c770;}
r[4]=r[10]+0x4u;
L_3c738: r[0]=r[4];
r[14]=0x3c740u;f_4a034(c);
r[1]=R32(r[10]);
r[2]=r[1]-0x1u;
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x60u);}
r[8]=r[8]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x60u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[1],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3c738;}
L_3c770: r[12]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xeed48u;
r[0]=R32(r[12]);
r[14]=0x3c788u;f_8368(c);
goto L_3c6e0;
L_3c78c: r[0]=r[11];
r[1]=0xeed70u;
r[14]=0x3c798u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_3c708;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3c7e8;}
r[6]=r[10]+0x4u;
L_3c7b0: r[0]=r[6];
r[14]=0x3c7b8u;f_38d2c(c);
r[2]=R32(r[10]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[6]+0x140u);}
r[8]=r[8]+0x1u;
if((!Z&&N==V)){r[3]=r[6]+r[3];}
if((!Z&&N==V)){W32(r[6]+0x140u,r[3]);}
if((Z||N!=V)){W32(r[6]+0x140u,r[3]);}
if((!Z&&N==V)){r[6]=r[3];}
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3c7b0;}
L_3c7e8: r[6]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xeed70u;
r[0]=R32(r[6]);
r[14]=0x3c800u;f_8368(c);
goto L_3c708;
}
void f_3c818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=R32(r[0]+0x48u);
r[4]=r[0];
W32(r[0]+0x30u,r[1]);
r[0]=r[1];
W32(r[5]+0x44u,r[1]);
r[14]=0x3c838u;f_49380(c);
r[2]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
r[5]=r[0];
r[0]=R32(r[2]+0x4u);
r[2]=r[5];
r[9]=R32(r[0]);
r[14]=0x3c858u;
calli(c,R32(r[9]+0x14u));
r[1]=R32(r[4]+0x6cu);
r[0]=R32(r[1]+0x2cu);
r[3]=r[0]-0x9u;
{uint32_t x=r[3],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[2]=r[5];
r[0]=R32(r[3]);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x2cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_3c88c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[12]=R32(r[0]+0x6cu);
r[4]=r[0];
r[5]=r[1];
W32(r[0]+0x70u,r[2]);
r[1]=r[0]+0x40u;
r[2]=0x1u;
r[0]=r[3];
r[3]=r[12]+0x44u;
r[14]=0x3c8bcu;f_38e38(c);
r[1]=R32(r[4]+0x54u);
r[3]=(uint32_t)(int16_t)r[5];
r[9]=(uint32_t)((int32_t)r[5]>>16);
r[0]=(r[3]<<4);
r[3]=r[0]+0x8u;
r[14]=R32(r[4]+0x70u);
r[0]=R32(r[1]);
r[2]=(r[9]<<4);
r[2]=r[2]+0x8u;
W32(r[4]+0x60u,r[2]);
W32(r[4]+0x64u,r[3]);
r[1]=R32(r[14]+0x134u);
r[5]=R32(r[0]);
r[14]=0x3c8f8u;
calli(c,R32(r[5]+0x8u));
r[12]=R32(r[4]+0x54u);
W16(r[4]+0x58u,r[0]);
r[0]=R32(r[12]+0x10u);
r[9]=R32(r[0]);
r[14]=0x3c910u;
calli(c,R32(r[9]+0xcu));
r[2]=R32(r[4]+0x6cu);
r[1]=R32(r[2]+0x2cu);
r[3]=r[1]-0x9u;
W16(r[4]+0x5au,r[0]);
r[0]=R32(r[4]+0x54u);
r[0]=R32(r[0]+0x4u);
r[5]=R32(r[0]);
r[12]=R32(r[5]+0x4u);
{uint32_t x=r[3],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_3caa4; case 1: goto L_3caa4; case 2: goto L_3caa4; case 3: goto L_3caa4; case 4: goto L_3caa4; case 5: goto L_3c970; case 6: goto L_3c970; case 7: goto L_3ca9c; case 8: goto L_3ca94; case 9: goto L_3c970; case 10: goto L_3c970; case 11: goto L_3c970; case 12: goto L_3ca8c; default: trap(c,0x3c934);}}
goto L_3c970;
L_3c970: r[1]=0x2u;
L_3c974: r[2]=R32(r[4]+0x60u);
r[3]=R32(r[4]+0x64u);
{uint32_t t=r[12];r[14]=0x3c980u;calli(c,t);}
r[3]=R32(r[4]+0x54u);
W16(r[4]+0x5cu,r[0]);
r[0]=R32(r[3]+0x14u);
r[1]=R32(r[0]);
r[14]=0x3c998u;
calli(c,R32(r[1]+0x8u));
r[14]=R32(r[13]+0x20u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[4]+0x5eu,r[0]);
if(Z){goto L_3caac;}
L_3c9a8: r[0]=R32(r[4]+0x30u);
r[14]=0x3c9b0u;f_49380(c);
r[1]=R32(r[4]+0x54u);
r[5]=r[0];
r[0]=R32(r[1]+0x4u);
r[2]=r[5];
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
r[3]=R32(r[0]);
r[14]=0x3c9d0u;
calli(c,R32(r[3]+0x14u));
r[14]=R32(r[4]+0x6cu);
r[12]=R32(r[14]+0x2cu);
r[0]=r[12]-0x9u;
{uint32_t x=r[0],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_3ca00;}
r[2]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[0]=R32(r[2]);
r[2]=r[5];
r[9]=R32(r[0]);
r[14]=0x3ca00u;
calli(c,R32(r[9]+0x2cu));
L_3ca00: r[14]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x64u);
r[12]=R32(r[4]+0x60u);
r[0]=R32(r[14]+0x14u);
r[1]=r[2]-0x2du;
W32(r[13]+0x4u,r[12]);
r[2]=r[13]+0x4u;
r[9]=R32(r[0]);
W32(r[13]+0x8u,r[1]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5eu);
r[14]=0x3ca30u;
calli(c,R32(r[9]+0x10u));
r[0]=~0x0u;
W32(r[4]+0x90u,r[0]);
W32(r[4]+0x94u,r[0]);
r[0]=r[4]+0x28u;
r[14]=0x3ca44u;f_3ce8c(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
r[14]=0x3ca54u;f_3bb64(c);
r[0]=R32(r[13]+0x1cu);
r[14]=0x3ca5cu;f_53078(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x3ca6cu;
calli(c,R32(r[3]+0x48u));
r[12]=R32(r[4]+0x54u);
r[1]=r[4]+0xcu;
r[2]=R32(r[4]+0x60u);
r[3]=R32(r[4]+0x64u);
r[0]=R32(r[12]+0x18u);
r[14]=0x3ca84u;f_555e0(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3ca8c: r[1]=0x8u;
goto L_3c974;
L_3ca94: r[1]=0x7u;
goto L_3c974;
L_3ca9c: r[1]=0x6u;
goto L_3c974;
L_3caa4: r[1]=0x9u;
goto L_3c974;
L_3caac: r[2]=R32(r[4]+0x54u);
r[9]=0x80u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5au);
r[3]=R32(r[4]+0x64u);
r[0]=R32(r[2]+0x10u);
r[2]=R32(r[4]+0x60u);
r[5]=R32(r[0]);
W32(r[13],r[9]);
r[14]=0x3cad4u;
calli(c,R32(r[5]+0x14u));
goto L_3c9a8;
}
void f_3cad8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_3cae0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x58u);
return;
}
void f_3cae8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_3caf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf858cu;
W32(r[0],r[3]);
r[14]=0x3cb04u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3cb0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf858cu;
W32(r[0],r[3]);
return;
}
void f_3cb1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x8u,r[1]);
return;
}
void f_3cb24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x8u);
r[0]=r[1];
r[1]=r[3];
r[14]=0x3cb3cu;f_3b404(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3cb44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
r[14]=0x3cb58u;f_493ac(c);
r[1]=R32(r[4]+0x8u);
r[14]=0x3cb60u;f_4bcc4(c);
r[3]=~0x0u;
r[0]=R32(r[4]+0xcu);
r[1]=0x7fu;
r[2]=0x0u;
W32(r[4]+0x8u,r[3]);
r[14]=0x3cb78u;f_42250(c);
r[0]=R32(r[4]+0xcu);
r[1]=0x82u;
r[2]=0x0u;
r[14]=0x3cb88u;f_42250(c);
r[1]=R32(r[4]+0xcu);
r[2]=0x1u;
r[0]=r[1]+0x100u;
r[1]=0x13u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x78u);
r[14]=0x3cba0u;f_8588(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3cba8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf85b4u;
r[3]=R32(r[4]+0x8u);
W32(r[4],r[0]);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3cbe8;}
r[0]=R32(r[4]+0xcu);
r[14]=0x3cbd0u;f_493ac(c);
r[1]=R32(r[4]+0x8u);
r[14]=0x3cbd8u;f_4a194(c);
r[0]=R32(r[4]+0xcu);
r[1]=0x7fu;
r[2]=0x0u;
r[14]=0x3cbe8u;f_42250(c);
L_3cbe8: r[0]=r[4];
r[14]=0x3cbf0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3cbf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf85b4u;
r[3]=R32(r[4]+0x8u);
W32(r[4],r[0]);
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0xcu);
r[14]=0x3cc20u;f_493ac(c);
r[1]=R32(r[4]+0x8u);
r[14]=0x3cc28u;f_4a194(c);
r[0]=R32(r[4]+0xcu);
r[1]=0x7fu;
r[2]=0x0u;
r[14]=0x3cc38u;f_42250(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3cc40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[1];
r[14]=0x3cc50u;f_3c518(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3cc58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[1];
r[5]=r[0];
r[1]=R32(r[1]);
r[0]=r[4];
r[6]=r[2];
r[10]=r[3];
r[14]=0x3cc88u;
calli(c,R32(r[1]+0x20u));
W32(r[5]+0xcu,r[0]);
r[14]=0x3cc90u;f_493ac(c);
r[1]=r[6];
r[11]=r[0];
r[14]=0x3cc9cu;f_4a1ac(c);
r[3]=R32(r[5]+0xcu);
r[1]=r[6];
W32(r[13]+0x4u,r[4]);
r[2]=r[3]+0x124u;
W32(r[13],r[2]);
r[3]=r[3]+0x120u;
r[2]=r[10];
r[8]=r[0];
r[0]=r[11];
r[14]=0x3ccc4u;f_4a538(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_3cd1c; case 1: goto L_3ccf4; case 2: goto L_3ccf4; case 3: goto L_3ccf4; case 4: goto L_3ccf4; case 5: goto L_3cd14; case 6: goto L_3cd14; case 7: goto L_3cd0c; case 8: goto L_3cd04; default: trap(c,0x3ccc8);}}
goto L_3ccf4;
L_3ccf4: r[0]=0xbu;
L_3ccf8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3cd04: r[0]=0x2u;
goto L_3ccf8;
L_3cd0c: r[0]=0x1u;
goto L_3ccf8;
L_3cd14: r[0]=0x5u;
goto L_3ccf8;
L_3cd1c: r[14]=R32(r[5]+0xcu);
r[1]=R32(r[8]+0x4u);
r[0]=r[14]+0x120u;
r[14]=0x3cd2cu;f_49320(c);
r[12]=R32(r[5]+0xcu);
r[1]=R32(r[8]+0x8u);
r[0]=r[12]+0x124u;
r[14]=0x3cd3cu;f_49320(c);
r[0]=r[11];
r[1]=r[6];
r[2]=r[4];
r[14]=0x3cd4cu;f_4a180(c);
r[9]=R32(r[13]+0x28u);
r[0]=R32(r[8]+0xcu);
W32(r[9]+0x4u,r[0]);
r[0]=0x0u;
W32(r[9],r[0]);
W32(r[5]+0x8u,r[6]);
goto L_3ccf8;
}
void f_3cd68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf85c8u;
W32(r[0],r[3]);
r[14]=0x3cd7cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3cd84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf85c8u;
W32(r[0],r[3]);
return;
}
void f_3cd94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf85a0u;
W32(r[0],r[3]);
r[14]=0x3cda8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3cdb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf85a0u;
W32(r[0],r[3]);
return;
}
void f_3cdc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[2]=R32(r[0]+0x4u);
r[0]=R32(r[3]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
return;
}
void f_3cddc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
r[0]=R32(r[0]+0x14u);
return;
}
void f_3cde8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){return;}
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_3ce10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
r[0]=R32(r[0]);
return;
}
void f_3ce1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x10u);
r[1]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W8(r[0]+0x11u,r[3]);}
if(!Z){W8(r[0]+0x10u,r[1]);}
return;
}
void f_3ce38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[0]+0x4u);}
if((Z||N!=V)){goto L_3ce84;}
r[4]=R32(r[0]);
r[1]=R32(r[0]+0x4u);
r[6]=R32(r[4]);
r[5]=r[1]+0xfu;
r[1]=R32(r[4]+0x30u);
r[0]=r[3]*r[6];
r[14]=0x3ce70u;h___divsi3(c);
r[0]=r[5]-r[0];
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[4]=r[13];}
W32(r[13],r[0]);
r[0]=R32(r[4]);
L_3ce84: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3ce8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3ced8;}
r[3]=R32(r[4]);
r[1]=R32(r[3]+0x30u);
r[14]=0x3ceb0u;f_c5408(c);
r[1]=R32(r[4]);
r[1]=R32(r[1]);
r[5]=r[0];
r[0]=R32(r[4]+0x4u);
r[0]=r[0]+0xeu;
r[14]=0x3cec8u;f_c5408(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3cf14;}
L_3ced0: r[0]=0x3u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3ced8: r[12]=R32(r[4]);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[12]);
if((Z||N!=V)){goto L_3ced0;}
r[3]=0x55555556u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[3]);r[1]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[3]=r[3]-(uint32_t)((int32_t)r[2]>>31);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x2u;}
if((N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3cf14: r[2]=0xaaau;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=~0x2u;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=0x555u;
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=~0x0u;}
if((!Z&&N==V)){r[0]=~0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3cf44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
W32(r[0],r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[3],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
W32(r[4]+0x4u,r[0]);
if(Z){r[1]=R32(r[1]+0x30u);}
if(!Z){W32(r[4]+0xcu,r[3]);}
r[0]=0xeed88u;
r[3]=0x0u;
if(Z){W32(r[4]+0xcu,r[1]);}
W32(r[4]+0x8u,r[2]);
W8(r[4]+0x10u,r[3]);
W8(r[4]+0x11u,r[3]);
r[14]=0x3cf88u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3cf98;}
W32(r[4]+0x14u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3cf98: r[2]=0xf7498u;
r[0]=0xeed88u;
r[1]=R32(r[2]);
r[5]=R32(r[1]);
r[14]=0x3cfacu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3cfc4;}
L_3cfb4: r[0]=0xeed88u;
r[14]=0x3cfbcu;f_8498(c);
W32(r[4]+0x14u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3cfc4: r[0]=r[5];
r[1]=0xeed88u;
r[14]=0x3cfd0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_3cfb4;}
r[9]=0xf74a0u;
r[1]=r[5];
r[3]=0xeed88u;
r[0]=R32(r[9]);
r[14]=0x3cfecu;f_8368(c);
goto L_3cfb4;
}
void f_3cffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=R32(r[1]+0x2cu);
r[10]=r[0];
r[8]=r[1];
r[0]=r[4];
r[14]=0x3d020u;f_4fdec(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x3d02cu;f_4fdf4(c);
r[3]=~r[5];
{uint32_t x=r[3],y=r[0],t;t=x&~y;N=t>>31;Z=!t;r[3]=t;}
r[6]=r[0];
if(!N){goto L_3d060;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[11]=0x0u;}
if((!Z&&N==V)){r[11]=0x1u;}
W32(r[13],r[2]);
{uint32_t x=r[11],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_3d06c;}
L_3d060: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3d06c: r[1]=0x0u;
r[2]=r[1];
r[0]=r[4];
r[14]=0x3d07cu;f_4fdd8(c);
r[0]=r[4];
r[1]=r[8];
r[14]=0x3d088u;f_5143c(c);
r[0]=R32(r[10]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3d060;}
r[9]=R32(r[10]);
r[1]=R32(r[9]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d060;}
r[8]=R32(r[10]+0x8u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d060;}
r[0]=R32(r[4]+0x4cu);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3d060;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3d0f8;}
L_3d0c4: r[9]=R32(r[13]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d060;}
r[0]=R32(r[8]+0x26cu);
r[14]=0x51eb851fu;
r[3]=r[0]*r[6];
r[0]=R32(r[10]+0x8u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[14]);r[2]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[12]=(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[12],y=(uint32_t)((int32_t)r[14]>>5),t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){r[1]=0x1u;}
r[14]=0x3d0f4u;f_4962c(c);
goto L_3d060;
L_3d0f8: r[4]=R32(r[0]+0x26cu);
r[14]=0x3d100u;f_493ac(c);
r[14]=0x51eb851fu;
r[1]=R32(r[0]+0xbcu);
r[2]=r[4]+r[1];
r[0]=r[2]*r[5];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[14]);r[2]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[3]=(uint32_t)((int32_t)r[0]>>31);
{uint32_t x=r[3],y=(uint32_t)((int32_t)r[14]>>5),t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[0]=R32(r[10]+0x8u);
if(!Z){r[1]=r[12];}
if(Z){r[1]=0x1u;}
r[14]=0x3d12cu;f_495e0(c);
goto L_3d0c4;
}
void f_3d134(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d180;}
r[3]=R32(r[4]);
r[1]=R32(r[3]+0x30u);
r[14]=0x3d158u;f_c5408(c);
r[1]=R32(r[4]);
r[1]=R32(r[1]);
r[5]=r[0];
r[0]=R32(r[4]+0x4u);
r[0]=r[0]+0xeu;
r[14]=0x3d170u;f_c5408(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3d180: r[2]=R32(r[4]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3d194(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
r[0]=R32(r[0]+0xcu);
r[10]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
if((Z||N!=V)){goto L_3d2c8;}
r[3]=R32(r[6]);
r[1]=R32(r[3]+0x30u);
r[14]=0x3d1c8u;f_c5408(c);
r[1]=R32(r[6]);
r[1]=R32(r[1]);
r[4]=r[0];
r[0]=R32(r[6]+0x4u);
r[0]=r[0]+0xeu;
r[14]=0x3d1e0u;f_c5408(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3d2c0;}
L_3d1e8: r[12]=R32(r[5]+0x10u);
r[0]=R32(r[6]+0x8u);
r[4]=r[12];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[14]=0x3d1fcu;f_493ac(c);
r[14]=(r[8]<<1);
r[12]=R32(r[6]+0x4u);
r[2]=R32(r[0]+0xc0u);
r[1]=r[2];
r[2]=(uint32_t)((int32_t)r[1]>>31);
r[0]=r[1];
r[8]=r[2];
{uint64_t t=(uint64_t)r[0]*r[4];r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[3]=r[8]*r[4]+r[2];
r[2]=r[0]*r[5]+r[3];
{uint32_t x=r[1],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[9]=r[2]+0x0u+C;
r[8]=(r[5]>>12);
r[4]=r[8]|(r[9]<<20);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[4]);r[8]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
{uint32_t x=r[8],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
r[14]=r[9]+0x0u+C;
r[5]=(r[1]>>12);
r[4]=r[5]|(r[14]<<20);
r[2]=r[4]+0xff0u;
r[3]=r[2]+0xfu;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[6]);
if((N==V)){r[3]=r[4];}
r[5]=(uint32_t)((int32_t)r[14]>>12);
r[9]=r[12]+(uint32_t)((int32_t)r[3]>>12);
W32(r[6]+0x4u,r[9]);
r[0]=R32(r[2]);
r[4]=r[9];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[4]=r[0];}
if((!Z&&N==V)){W32(r[6]+0x4u,r[0]);}
r[0]=R32(r[6]+0xcu);
r[1]=r[4];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d2b4;}
r[1]=R32(r[2]+0x30u);
r[14]=0x3d294u;f_c5408(c);
r[2]=R32(r[6]);
r[1]=R32(r[2]);
r[12]=r[1]*r[0];
r[14]=r[12]+0xff0u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[14]+0xfu;
if((N==V)){r[9]=r[12];}
r[1]=r[4]-(uint32_t)((int32_t)r[9]>>12);
L_3d2b4: r[0]=r[10];
r[2]=R32(r[2]);
r[14]=0x3d2c0u;f_3a490(c);
L_3d2c0: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3d2c8: r[2]=R32(r[6]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3d1e8;}
goto L_3d2c0;
}
void f_3d2d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R8(r[0]+0x10u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[0]+0x11u,r[3]);}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[0]+0x14u);
r[12]=R32(r[0]);
r[1]=0x51eb851fu;
r[9]=R32(r[3]+0xcu);
r[14]=R32(r[12]+0x40u);
r[0]=r[14]*r[9];
r[5]=0x64000u-r[0];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[1]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[0]=R32(r[4]+0x4u);
r[3]=(uint32_t)((int32_t)r[5]>>31);
r[14]=(uint32_t)((int32_t)r[1]>>5)-r[3];
r[9]=r[14]*r[2];
r[5]=r[9]+0x800u;
r[2]=(uint32_t)((int32_t)r[5]>>12);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[2];}
if((N!=V)){r[1]=0x1u;}
r[5]=r[0]-r[1];
r[0]=R32(r[4]+0xcu);
W32(r[4]+0x4u,r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d37c;}
r[1]=R32(r[12]+0x30u);
r[14]=0x3d35cu;f_c5408(c);
r[12]=R32(r[4]);
r[9]=R32(r[12]);
r[2]=r[9]*r[0];
r[0]=r[2]+0xff0u;
r[1]=r[0]+0xfu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[1];}
r[5]=r[5]-(uint32_t)((int32_t)r[2]>>12);
L_3d37c: r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[12]);
r[14]=0x3d38cu;f_3a490(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3d394(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[1];
r[1]=0x0u;
r[4]=r[0];
W32(r[0]+0x4u,r[1]);
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[4]);}
if((Z||N!=V)){goto L_3d3ec;}
r[2]=R32(r[4]);
r[1]=R32(r[2]+0x30u);
r[14]=0x3d3c8u;f_c5408(c);
r[2]=R32(r[4]);
r[12]=R32(r[2]);
r[3]=r[12]*r[0];
r[9]=r[3]+0xff0u;
r[0]=r[9]+0xfu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0];}
r[1]=(uint32_t)((int32_t)r[3]>>12);
r[1]=0x0u-r[1];
L_3d3ec: r[0]=r[5];
r[2]=R32(r[2]);
r[14]=0x3d3f8u;f_3a490(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3d3fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
r[0]=R32(r[0]+0xcu);
r[10]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
if((Z||N!=V)){goto L_3d52c;}
r[3]=R32(r[6]);
r[1]=R32(r[3]+0x30u);
r[14]=0x3d430u;f_c5408(c);
r[1]=R32(r[6]);
r[1]=R32(r[1]);
r[4]=r[0];
r[0]=R32(r[6]+0x4u);
r[0]=r[0]+0xeu;
r[14]=0x3d448u;f_c5408(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3d524;}
r[4]=R32(r[6]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d584;}
r[1]=R32(r[5]+0x10u);
r[0]=R32(r[6]+0x8u);
r[4]=r[1];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[14]=0x3d470u;f_493ac(c);
r[3]=R32(r[0]+0xc0u);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[12]=r[2];
r[14]=r[3];
{uint64_t t=(uint64_t)r[12]*r[4];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[9]=r[14]*r[4]+r[3];
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[12]*r[5]+r[9];
r[1]=(r[2]>>12);
r[0]=r[3]+0x0u+C;
r[14]=r[1]|(r[0]<<20);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[8]*(int32_t)r[14]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[9]=r[3]+0x0u+C;
r[2]=R32(r[6]+0xcu);
r[5]=(r[12]>>12);
r[4]=r[5]|(r[9]<<20);
r[0]=r[2]-r[4];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=(uint32_t)((int32_t)r[9]>>12);
W32(r[6]+0xcu,r[0]);
if((!Z&&N==V)){r[4]=R32(r[6]+0x4u);}
if((Z||N!=V)){goto L_3d544;}
L_3d4d0: r[14]=R32(r[6]);
r[1]=R32(r[14]+0x30u);
r[14]=0x3d4dcu;f_c5408(c);
r[2]=R32(r[6]);
r[12]=R32(r[2]);
r[3]=r[12]*r[0];
r[9]=r[3]+0xff0u;
r[0]=r[9]+0xfu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0];}
r[4]=r[4]-(uint32_t)((int32_t)r[3]>>12);
L_3d4fc: r[0]=r[10];
r[1]=r[4];
r[2]=R32(r[2]);
r[14]=0x3d50cu;f_3a490(c);
r[1]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
L_3d51c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3d524: r[0]=0x0u;
goto L_3d51c;
L_3d52c: r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d524;}
L_3d538: r[2]=R32(r[6]);
r[4]=r[1];
goto L_3d4fc;
L_3d544: r[3]=R32(r[6]+0x8u);
r[4]=0x0u;
W32(r[6]+0xcu,r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d584;}
r[2]=r[3]+0x100u;
r[1]=0xbu;
r[0]=(uint32_t)(int16_t)R16(r[2]+0x78u);
r[2]=0x1u;
r[14]=0x3d56cu;f_8588(c);
r[0]=R32(r[6]+0xcu);
r[4]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[6]);}
if((!Z&&N==V)){goto L_3d4d0;}
goto L_3d4fc;
L_3d584: r[1]=R32(r[6]+0x4u);
goto L_3d538;
}
void f_3d58c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[1];
r[1]=R32(r[0]+0x4u);
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d5c0;}
r[0]=R32(r[0]);
r[5]=R32(r[2]);
r[3]=R32(r[0]);
r[1]=r[1]+r[5];
r[1]=r[1]-r[3];
W32(r[4]+0x4u,r[1]);
L_3d5c0: r[0]=R32(r[4]+0xcu);
W32(r[4],r[2]);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d5fc;}
r[1]=R32(r[2]+0x30u);
r[14]=0x3d5dcu;f_c5408(c);
r[2]=R32(r[4]);
r[1]=R32(r[2]);
r[9]=r[1]*r[0];
r[14]=r[9]+0xff0u;
r[12]=r[14]+0xfu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=r[12];}
r[5]=r[5]-(uint32_t)((int32_t)r[9]>>12);
L_3d5fc: r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[2]);
r[14]=0x3d60cu;f_3a490(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3d610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d660;}
r[3]=R32(r[4]);
r[1]=R32(r[3]+0x30u);
r[14]=0x3d634u;f_c5408(c);
r[1]=R32(r[4]);
r[1]=R32(r[1]);
r[5]=r[0];
r[0]=R32(r[4]+0x4u);
r[0]=r[0]+0xeu;
r[14]=0x3d64cu;f_c5408(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3d66c;}
L_3d654: r[9]=R8(r[4]+0x11u);
r[0]=r[9]^0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3d660: r[2]=R32(r[4]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3d654;}
L_3d66c: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3d674(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x8u,r[1]);
return;
}
void f_3d67c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_3d68c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[0]);}
return;
}
void f_3d69c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x1cu);
r[5]=r[1];
r[14]=0x3d6b4u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d6c4;}
L_3d6bc: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3d6c4: r[0]=R32(r[4]+0x1cu);
r[3]=R32(r[0]);
r[14]=0x3d6d4u;
calli(c,R32(r[3]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d6bc;}
r[1]=R32(r[4]+0x18u);
r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x3d6f0u;
calli(c,R32(r[3]+0x30u));
r[12]=R32(r[4]+0x8u);
r[9]=R32(r[12]+0x4u);
r[1]=r[9]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3d70c;}
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3d70c: r[2]=R32(r[5]);
r[0]=r[5];
r[1]=0x0u;
r[14]=0x3d720u;
calli(c,R32(r[2]+0x40u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3d72c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[5]=0x0u;
r[3]=~0x0u;
W32(r[13],r[5]);
W32(r[13]+0x4u,r[3]);
r[4]=r[0];
W32(r[0]+0x8u,r[1]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x1cu,r[2]);
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[1]);
r[0]=r[2];
r[14]=0x3d768u;f_3a75c(c);
W32(r[4]+0x20u,r[5]);
W32(r[4]+0x18u,r[0]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3d778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[6]=r[3];
r[3]=R32(r[0]+0x8u);
r[4]=r[0];
r[0]=r[1];
r[1]=r[3];
r[10]=r[2];
r[8]=R32(r[13]+0x28u);
r[5]=R32(r[13]+0x2cu);
r[14]=0x3d7acu;f_55aac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((N!=V)){goto L_3d824;}
r[0]=R32(r[6]+0x8u);
r[14]=R32(r[4]+0x8u);
r[12]=R32(r[0]);
W32(r[13],r[5]);
r[5]=0x0u;
W32(r[13]+0x4u,r[5]);
r[9]=R32(r[14]+0xcu);
r[2]=(r[9]<<4);
r[3]=r[2]-r[9];
r[2]=r[10];
r[14]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13]+0x8u,r[14]);
r[3]=r[8];
r[14]=0x3d7f0u;
calli(c,R32(r[12]+0x10u));
r[0]=R32(r[6]+0xcu);
r[2]=R32(r[4]+0x8u);
r[1]=0x1u;
r[3]=r[5];
r[9]=R32(r[0]);
r[2]=R32(r[2]+0x14u);
W32(r[13]+0x28u,r[1]);
r[1]=r[10];
r[12]=R32(r[9]+0x10u);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_3d824: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3d830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6464u;
r[3]=0x3da8cu;
r[2]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x3d874u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d8a8;}
r[3]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[3]+0x20u);
W32(r[13]+0x18u,r[1]);
{uint32_t t=r[12];r[14]=0x3d898u;calli(c,t);}
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0x10u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3d8d8;}
L_3d8a8: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[0]=R32(r[9]+0x1cu);
W32(r[13]+0x18u,r[2]);
r[14]=0x3d8bcu;f_3c3f4(c);
L_3d8bc: r[0]=r[13]+0x14u;
r[14]=0x3d8c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3d8d8: r[1]=R32(r[12]+0x8u);
r[2]=r[12];
r[0]=R32(r[1]+0xcu);
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[12]+0x1cu);
r[12]=R32(r[0]+0x50u);
r[14]=R32(r[12]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3da48;}
r[3]=R32(r[0]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
r[1]=~0x0u;
r[2]=R32(r[3]+0x20u);
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x54u,r[14]);
W32(r[13]+0x18u,r[1]);
{uint32_t t=r[2];r[14]=0x3d920u;calli(c,t);}
r[9]=R32(r[13]+0x4u);
r[1]=r[13]+0x48u;
r[2]=~0x0u;
r[12]=R32(r[9]+0xcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0xcu;}
W32(r[1],r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x1cu);
r[14]=R32(r[0]+0x10u);
r[0]=R32(r[3]+0x50u);
W32(r[1]+0x4u,r[14]);
W32(r[13]+0x18u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
r[14]=0x3d964u;f_c4d84(c);
r[9]=R32(r[13]+0x4u);
r[3]=0xf7b0cu;
r[12]=R32(r[9]+0x8u);
r[1]=r[3]+0x1cu;
r[14]=R32(r[12]+0x8u);
r[9]=R32(r[12]);
r[2]=R32(r[12]+0x48u);
W32(r[13],r[14]);
r[12]=R32(r[13]+0x54u);
r[14]=R32(r[13]+0x50u);
W32(r[13]+0x10u,r[0]);
W32(r[0],r[3]);
W32(r[0]+0x10u,r[12]);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[14]);
r[14]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x48u);
r[3]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x8u);
W32(r[14]+0x20u,r[9]);
r[9]=R32(r[0]);
W32(r[14]+0x1cu,r[2]);
r[12]=0x0u;
r[2]=0x1u;
W32(r[14]+0x18u,r[3]);
W32(r[14]+0x14u,r[0]);
W32(r[14]+0x24u,r[1]);
W32(r[14]+0x2cu,r[12]);
W32(r[14]+0x30u,r[12]);
r[3]=R32(r[9]+0xcu);
W32(r[13]+0x18u,r[2]);
{uint32_t t=r[3];r[14]=0x3d9e4u;calli(c,t);}
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]);
r[1]=0x1u;
r[0]=R32(r[2]+0x14u);
if(!Z){r[14]=0x0u;}
W32(r[2]+0x28u,r[14]);
r[3]=R32(r[0]);
r[9]=R32(r[3]+0x30u);
W32(r[13]+0x18u,r[1]);
r[1]=r[2]+0x2cu;
{uint32_t t=r[9];r[14]=0x3da14u;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0xcu);
r[1]=~0x0u;
r[0]=R32(r[14]+0x1cu);
r[2]=(r[3]<<4);
r[12]=r[2]-r[3];
r[9]=R32(r[0]+0x50u);
r[2]=(uint32_t)((int32_t)r[12]>>12);
W32(r[13]+0x18u,r[1]);
r[0]=r[9]+0x4u;
r[1]=R32(r[13]+0x10u);
r[14]=0x3da44u;f_c4c24(c);
r[2]=R32(r[13]+0x4u);
L_3da48: r[0]=R32(r[2]+0xcu);
r[1]=R32(r[2]+0x1cu);
r[14]=~0x0u;
W32(r[13]+0x18u,r[14]);
r[14]=0x3da5cu;f_4c5d4(c);
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[3]+0xcu);
r[2]=R32(r[3]+0x1cu);
r[0]=R32(r[1]+0x24u);
r[14]=0x3da70u;f_4ef74(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[12]+0x8u);
r[2]=R32(r[1]+0x10u);
W32(r[12]+0x4u,r[2]);
r[9]=R32(r[1]+0x10u);
W32(r[12]+0x20u,r[9]);
goto L_3d8bc;
}
void f_3da8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x10u);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x1cu);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x18u,r[4]);
r[14]=0x3daa8u;h__Unwind_SjLj_Resume(c);return;
}
void f_3dabc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
f_3d830(c); return;
}
void f_3db88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3db88;
L_3dac0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db24;}
r[1]=R32(r[0]);
r[14]=0x3daf0u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db6c;}
L_3dafc: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db24;}
r[9]=R32(r[0]);
r[14]=0x3db14u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[4]+0x4u,r[3]);}
L_3db24: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[5];}
if(!Z){r[3]=R32(r[5]);}
W32(r[13],r[5]);
if(!Z){r[14]=0x3db40u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[12]=R32(r[4]+0x20u);
W32(r[4]+0x14u,r[6]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x4u,r[12]);}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[1]);
if((Z||N!=V)){goto L_3db7c;}
L_3db64: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3db6c: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3dafc;}
goto L_3db64;
L_3db7c: r[0]=r[4];
r[14]=0x3db84u;f_3d830(c);
goto L_3db64;
L_3db88: r[2]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x2u;}
if(Z){r[2]=0x0u;}
goto L_3dac0;
}
void f_3db9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3db9c;
L_3dac0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db24;}
r[1]=R32(r[0]);
r[14]=0x3daf0u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db6c;}
L_3dafc: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3db24;}
r[9]=R32(r[0]);
r[14]=0x3db14u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[4]+0x4u,r[3]);}
L_3db24: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[5];}
if(!Z){r[3]=R32(r[5]);}
W32(r[13],r[5]);
if(!Z){r[14]=0x3db40u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[12]=R32(r[4]+0x20u);
W32(r[4]+0x14u,r[6]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x4u,r[12]);}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[1]);
if((Z||N!=V)){goto L_3db7c;}
L_3db64: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3db6c: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3dafc;}
goto L_3db64;
L_3db7c: r[0]=r[4];
r[14]=0x3db84u;f_3d830(c);
goto L_3db64;
L_3db9c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x1cu);
r[5]=r[1];
r[14]=0x3dbb4u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]+0x1cu);
r[3]=R32(r[0]);
r[14]=0x3dbccu;
calli(c,R32(r[3]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x18u);
r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x3dbe8u;
calli(c,R32(r[3]+0x30u));
r[12]=R32(r[4]+0x8u);
r[9]=R32(r[12]+0x4u);
r[1]=r[9]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=R32(r[5]);
r[0]=r[5];
r[1]=0x0u;
r[14]=0x3dc10u;
calli(c,R32(r[2]+0x40u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[4];
r[1]=r[5];
r[2]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_3dac0;
}
void f_3dc2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dc68;}
{uint32_t x=r[3],y=0x88u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=r[3]-0x88u;}
if((Z||N!=V)){W32(r[0]+0x4u,r[3]);}
if((!Z&&N==V)){W32(r[0]+0x4u,r[3]);}
if((Z||N!=V)){r[3]=R32(r[0]);}
if((Z||N!=V)){r[14]=0x3dc68u;}
if((Z||N!=V)){calli(c,R32(r[3]+0x0u));}
L_3dc68: r[3]=R32(r[4]+0x20u);
r[0]=R32(r[4]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x88u;}
if((!Z&&N==V)){W32(r[4]+0x20u,r[3]);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dcdc;}
r[2]=R32(r[0]);
r[14]=0x3dc90u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dd58;}
L_3dc9c: r[5]=R32(r[4]+0xcu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dce8;}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x3dcb8u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dce4;}
L_3dcc4: r[3]=0x0u;
r[12]=r[3]-0x1u;
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[12]);}
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[1]);
L_3dcdc: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3dce4: r[5]=R32(r[4]+0xcu);
L_3dce8: r[0]=R32(r[4]+0x1cu);
r[14]=0x3dcf0u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3dcc4;}
r[0]=R32(r[4]+0x1cu);
r[2]=R32(r[0]);
r[14]=0x3dd08u;
calli(c,R32(r[2]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dcc4;}
r[1]=R32(r[4]+0x18u);
r[12]=R32(r[5]);
r[0]=r[5];
r[14]=0x3dd24u;
calli(c,R32(r[12]+0x30u));
r[9]=R32(r[4]+0x8u);
r[2]=R32(r[9]+0x4u);
r[1]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3dcc4;}
r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x0u;
r[14]=0x3dd4cu;
calli(c,R32(r[9]+0x40u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dcc4;}
goto L_3dcdc;
L_3dd58: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dcdc;}
r[12]=R32(r[0]);
r[14]=0x3dd70u;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3dcdc;}
goto L_3dc9c;
}
void f_3dd80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[0]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
return;
}
void f_3dd88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x24u,r[1]);
return;
}
void f_3dd90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[1]+0x2cu);
return;
}
void f_3dd98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x10u);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3]+0x4u;}
if(!Z){r[3]=R32(r[3]+0x30u);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_3ddc4;}
return;
L_3ddb8: r[2]=R32(r[0]+0x2cu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_3ddc4: r[0]=R32(r[0]+0x64u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ddb8;}
return;
}
void f_3ddd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x4cu;
r[2]=(uint32_t)(int16_t)r[1];
r[0]=R32(r[0]+0x58u);
r[1]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[1]+r[0];
r[14]=0x3ddf4u;f_4088c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3ddf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=0xeed9cu;
r[14]=0x3de10u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3de74;}
L_3de18: W32(r[4]+0x10u,r[0]);
r[0]=0xeedb4u;
r[14]=0x3de24u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3de9c;}
L_3de2c: W32(r[4]+0x1cu,r[0]);
r[0]=0xeedccu;
r[14]=0x3de38u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3dec4;}
L_3de40: W32(r[4]+0x14u,r[0]);
r[0]=0xeede8u;
r[14]=0x3de4cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3deec;}
L_3de54: W32(r[4]+0x18u,r[0]);
r[0]=0xeedfcu;
r[14]=0x3de60u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3df14;}
L_3de68: W32(r[4]+0x20u,r[0]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3de74: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xeed9cu;
r[14]=0x3de88u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3df3c;}
L_3de90: r[0]=0xeed9cu;
r[14]=0x3de98u;f_8498(c);
goto L_3de18;
L_3de9c: r[10]=0xf7498u;
r[0]=0xeedb4u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x3deb0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3e11c;}
L_3deb8: r[0]=0xeedb4u;
r[14]=0x3dec0u;f_8498(c);
goto L_3de2c;
L_3dec4: r[9]=0xf7498u;
r[0]=0xeedccu;
r[2]=R32(r[9]);
r[10]=R32(r[2]);
r[14]=0x3ded8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3e0a4;}
L_3dee0: r[0]=0xeedccu;
r[14]=0x3dee8u;f_8498(c);
goto L_3de40;
L_3deec: r[10]=0xf7498u;
r[0]=0xeede8u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x3df00u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3e02c;}
L_3df08: r[0]=0xeede8u;
r[14]=0x3df10u;f_8498(c);
goto L_3de54;
L_3df14: r[0]=0xf7498u;
r[14]=R32(r[0]);
r[0]=0xeedfcu;
r[10]=R32(r[14]);
r[14]=0x3df28u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3dfb4;}
L_3df30: r[0]=0xeedfcu;
r[14]=0x3df38u;f_8498(c);
goto L_3de68;
L_3df3c: r[0]=r[10];
r[1]=0xeed9cu;
r[14]=0x3df48u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3de90;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3df98;}
r[5]=r[8]+0x4u;
L_3df60: r[0]=r[5];
r[14]=0x3df68u;f_4a0b4(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x64u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x64u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x64u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3df60;}
L_3df98: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeed9cu;
r[0]=R32(r[12]);
r[14]=0x3dfb0u;f_8368(c);
goto L_3de90;
L_3dfb4: r[0]=r[10];
r[1]=0xeedfcu;
r[14]=0x3dfc0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3df30;}
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3e010;}
r[5]=r[8]+0x4u;
L_3dfd8: r[0]=r[5];
r[14]=0x3dfe0u;f_4a034(c);
r[1]=R32(r[8]);
r[2]=r[1]-0x1u;
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x60u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x60u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3dfd8;}
L_3e010: r[9]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeedfcu;
r[0]=R32(r[9]);
r[14]=0x3e028u;f_8368(c);
goto L_3df30;
L_3e02c: r[0]=r[10];
r[1]=0xeede8u;
r[14]=0x3e038u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3df08;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3e088;}
r[5]=r[8]+0x4u;
L_3e050: r[0]=r[5];
r[14]=0x3e058u;f_4a100(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x20u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x20u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3e050;}
L_3e088: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeede8u;
r[0]=R32(r[12]);
r[14]=0x3e0a0u;f_8368(c);
goto L_3df08;
L_3e0a4: r[0]=r[10];
r[1]=0xeedccu;
r[14]=0x3e0b0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3dee0;}
r[12]=R32(r[8]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3e100;}
r[5]=r[8]+0x4u;
L_3e0c8: r[0]=r[5];
r[14]=0x3e0d0u;f_4a140(c);
r[14]=R32(r[8]);
r[0]=r[14]-0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x2cu);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x2cu,r[3]);}
if((Z||N!=V)){W32(r[5]+0x2cu,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3e0c8;}
L_3e100: r[3]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[0]=R32(r[3]);
r[3]=0xeedccu;
r[14]=0x3e118u;f_8368(c);
goto L_3dee0;
L_3e11c: r[0]=r[10];
r[1]=0xeedb4u;
r[14]=0x3e128u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3deb8;}
r[14]=R32(r[8]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3e178;}
r[5]=r[8]+0x4u;
L_3e140: r[0]=r[5];
r[14]=0x3e148u;f_38d2c(c);
r[0]=R32(r[8]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x140u);}
r[6]=r[6]+0x1u;
if((Z||N!=V)){W32(r[5]+0x140u,r[3]);}
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x140u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3e140;}
L_3e178: r[1]=0xf74a0u;
r[2]=r[8];
r[3]=0xeedb4u;
r[0]=R32(r[1]);
r[1]=r[10];
r[14]=0x3e190u;f_8368(c);
goto L_3deb8;
}
void f_3e1b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x38u);
return;
}
void f_3e1b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[1]+0x9cu);
return;
}
void f_3e1c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[0]=R32(r[0]+0x38u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e1ec;}
goto L_3e20c;
L_3e1e0: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e20c;}
L_3e1ec: r[1]=r[6];
r[2]=r[5];
r[4]=r[0];
r[14]=0x3e1fcu;f_3a9ec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e1e0;}
r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3e20c: r[4]=0x0u;
r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3e218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[1];
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=r[1];
L_3e234: r[1]=r[4];
r[0]=r[5];
r[14]=0x3e240u;f_4c1b8(c);
r[1]=R32(r[4]+0x9cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[1];
if(!Z){goto L_3e234;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3e254(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=(uint32_t)(int16_t)r[1];
r[1]=0xa4u;
r[8]=r[0];
r[0]=R32(r[0]+0x30u);
r[11]=(uint32_t)((int32_t)(int16_t)(r[10]>>0)*(int32_t)(int16_t)(r[1]>>0));
r[1]=R32(r[8]+0x4u);
r[6]=r[11]+r[0];
r[0]=r[11]+r[0];
r[14]=0x3e284u;f_3ab70(c);
r[2]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[8]+0x60u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e2bc;}
r[4]=r[0];
r[5]=(uint32_t)(int16_t)r[2];
L_3e29c: r[0]=r[4];
r[2]=r[5];
r[1]=r[6];
r[14]=0x3e2acu;f_40a64(c);
r[2]=R32(r[4]+0x44u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(!Z){goto L_3e29c;}
L_3e2bc: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3e324;}
r[3]=R32(r[8]+0x2cu);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3e324;}
r[9]=R32(r[8]+0x30u);
r[0]=r[11]+r[9];
r[3]=R32(r[0]+0xa0u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e324;}
r[2]=R32(r[0]+0x9cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0xa0u,r[3]);}
if(!Z){r[3]=R32(r[0]+0xa0u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x9cu,r[2]);}
r[1]=R32(r[8]+0x38u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[0]+0x9cu);}
if(Z){W32(r[8]+0x38u,r[3]);}
W32(r[0]+0xa0u,r[0]);
r[12]=R32(r[8]+0x3cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x9cu,r[0]);}
if(Z){W32(r[8]+0x34u,r[0]);}
W32(r[8]+0x3cu,r[0]);
L_3e324: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3e32c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=0xa4u;
r[6]=(uint32_t)(int16_t)r[1];
r[4]=R32(r[0]+0x30u);
r[5]=(uint32_t)((int32_t)(int16_t)(r[6]>>0)*(int32_t)(int16_t)(r[12]>>0));
r[1]=r[2];
r[0]=r[5]+r[4];
r[2]=r[3];
r[14]=0x3e358u;f_3b278(c);
r[8]=r[5]+r[4];
r[1]=R32(r[5]+r[4]);
r[6]=r[0];
r[0]=r[8];
r[14]=0x3e370u;
calli(c,R32(r[1]+0x20u));
r[4]=r[0];
r[14]=0x3e378u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(!Z){r[0]=0x8u;}
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3e38c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=0xa4u;
r[2]=(uint32_t)(int16_t)r[1];
r[4]=R32(r[0]+0x30u);
r[5]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[5]+r[4];
r[14]=0x3e3b0u;f_3b6a0(c);
r[6]=r[5]+r[4];
r[1]=R32(r[5]+r[4]);
r[8]=r[0];
r[0]=r[6];
r[14]=0x3e3c8u;
calli(c,R32(r[1]+0x20u));
r[4]=r[0];
r[14]=0x3e3d0u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[8];}
if(!Z){r[0]=0x8u;}
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3e3e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xa4u;
r[2]=(uint32_t)(int16_t)r[1];
r[0]=R32(r[0]+0x30u);
r[1]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[1]+r[0];
r[14]=0x3e404u;f_3bb40(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3e408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4cu);
return;
}
void f_3e410(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[0]=R32(r[0]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[0];}
if(Z){r[6]=r[5];}
if(Z){goto L_3e464;}
r[5]=0x0u;
r[4]=r[0];
r[6]=r[5];
L_3e440: r[0]=r[4];
r[14]=0x3e448u;f_3a770(c);
r[1]=r[0]+r[6];
r[0]=R32(r[4]+0x9cu);
r[5]=r[5]^r[1];
r[6]=r[6]+0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(!Z){goto L_3e440;}
L_3e464: r[0]=R32(r[8]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e498;}
r[4]=r[0];
L_3e474: r[0]=r[4];
r[14]=0x3e47cu;f_40d9c(c);
r[2]=R32(r[4]+0x2cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
r[3]=r[6]+r[0];
r[5]=r[5]^r[3];
r[6]=r[6]+0x1u;
if(!Z){goto L_3e474;}
L_3e498: r[9]=R32(r[8]+0x28u);
r[0]=r[5]^r[9];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3e4a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[0]=R32(r[0]+0x38u);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[0];}
if(Z){goto L_3e52c;}
r[4]=r[0];
r[6]=0x0u;
goto L_3e4e0;
L_3e4d0: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e52c;}
r[4]=r[0];
L_3e4e0: r[0]=r[4];
r[14]=0x3e4e8u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e4d0;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x3e500u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e4d0;}
r[0]=R32(r[4]+0x6cu);
r[3]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e534;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e4d0;}
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3e4d0;}
r[6]=0x2u;
L_3e52c: r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3e534: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0x1u;}
goto L_3e4d0;
}
void f_3e540(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x60u);
return;
}
void f_3e548(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[1]+0x44u);
return;
}
void f_3e550(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[0]=R32(r[0]+0x60u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e580;}
goto L_3e5b8;
L_3e574: r[0]=R32(r[4]+0x44u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e5b8;}
L_3e580: r[4]=r[0];
r[14]=0x3e588u;f_40aa0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e574;}
r[0]=r[4];
r[1]=r[13];
W32(r[13],r[6]);
W32(r[13]+0x4u,r[5]);
r[14]=0x3e5a4u;f_4098c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e574;}
L_3e5ac: r[0]=r[4];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3e5b8: r[4]=0x0u;
goto L_3e5ac;
}
void f_3e5c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[0]=R32(r[0]+0x4cu);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e5f0;}
goto L_3e618;
L_3e5e4: r[0]=R32(r[4]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e618;}
L_3e5f0: r[1]=r[13];
r[4]=r[0];
W32(r[13],r[6]);
W32(r[13]+0x4u,r[5]);
r[14]=0x3e604u;f_40d44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e5e4;}
L_3e60c: r[0]=r[4];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3e618: r[4]=0x0u;
goto L_3e60c;
}
void f_3e620(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
W32(r[13],r[2]);
r[4]=r[0];
r[0]=R16(r[13]+0x2u);
r[8]=R16(r[13]);
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3e658;}
r[2]=R32(r[1]+0x2cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3e678;}
L_3e658: r[9]=0x0u;
r[2]=r[9]-0x1u;
W32(r[4],r[9]);
W32(r[4]+0x4u,r[2]);
L_3e668: r[0]=r[4];
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3e678: r[9]=(r[3]<<5);
r[5]=R32(r[1]+0x30u);
r[1]=(r[3]<<3);
r[2]=r[1]+r[9];
r[12]=r[2]+r[3];
r[9]=(r[12]<<2);
r[3]=r[5]+r[9];
r[1]=R32(r[3]+0xa0u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e658;}
r[10]=0xa4u;
r[6]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[10]>>0));
r[0]=r[5]+r[6];
r[3]=R32(r[5]+r[6]);
r[14]=0x3e6b8u;
calli(c,R32(r[3]+0x4u));
r[10]=r[5]+r[6];
r[0]=(uint32_t)(uint16_t)r[0];
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3e658;}
W32(r[4],r[10]);
r[12]=R32(r[5]+r[6]);
r[0]=r[10];
r[14]=0x3e6dcu;
calli(c,R32(r[12]+0x4u));
W32(r[4]+0x4u,r[0]);
goto L_3e668;
}
void f_3e6e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=(uint32_t)(uint16_t)r[2];
r[2]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if((N!=V)){goto L_3e70c;}
r[3]=R32(r[1]+0x54u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3e724;}
L_3e70c: r[12]=0x0u;
r[1]=r[12]-0x1u;
r[0]=r[4];
W32(r[4],r[12]);
W32(r[4]+0x4u,r[1]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_3e724: r[0]=(r[2]<<2);
r[9]=(r[2]<<4);
r[3]=r[0]+r[9];
r[2]=r[3]-r[2];
r[1]=R32(r[1]+0x58u);
r[9]=(r[2]<<2);
r[2]=r[1]+r[9];
r[0]=R32(r[2]+0x48u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e70c;}
r[3]=0x4cu;
r[2]=(uint32_t)((int32_t)(int16_t)(r[12]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[1]+r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[0]);
if(!Z){r[1]=R32(r[1]+r[2]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x3e770u;}
if(!Z){calli(c,R32(r[1]+0x4u));}
W32(r[4]+0x4u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3f0a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x94u);
r[0]=R32(r[13]+0x98u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f0c0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f0cc;}
L_3f0c0: r[11]=~0x0u;
W32(r[13]+0x94u,r[11]);
r[14]=0x3f0ccu;h__Unwind_SjLj_Resume(c);return;
L_3f0cc: r[4]=R32(r[13]+0x60u);
W32(r[13]+0x58u,r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x84u);}
if(!Z){r[0]=R32(r[13]+0x5cu);}
if(!Z){r[4]=r[0]-r[1];}
if(!Z){r[2]=(r[4]<<5);}
if(!Z){r[1]=(r[4]<<3);}
if(!Z){r[2]=r[1]+r[2];}
if(!Z){r[4]=r[2]+r[4];}
if(!Z){r[2]=R32(r[13]+0x64u);}
if(!Z){r[4]=(r[4]<<2);}
if(!Z){r[4]=r[4]+r[2];}
if(!Z){{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[13]+0x78u,r[4]);}
if(Z){goto L_3f184;}
L_3f10c: r[10]=R32(r[13]+0x78u);
r[2]=0xf74e4u;
r[0]=R32(r[10]-0x18u);
r[1]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]+0x8u;
r[3]=r[1]+0x5cu;
r[9]=r[1]+0x6cu;
r[12]=r[1]+0x78u;
r[11]=r[1]+0x84u;
W32(r[10]-0xa4u,r[14]);
W32(r[10]-0xa0u,r[3]);
W32(r[10]-0x9cu,r[9]);
W32(r[10]-0x98u,r[12]);
W32(r[10]-0x8cu,r[11]);
if(Z){goto L_3f16c;}
r[8]=R32(r[0]);
r[6]=0x0u;
r[4]=0x0u;
r[5]=R32(r[8]);
W32(r[13]+0x94u,r[6]);
{uint32_t t=r[5];r[14]=0x3f164u;calli(c,t);}
r[0]=R32(r[13]+0x78u);
W32(r[0]-0x18u,r[4]);
L_3f16c: r[8]=R32(r[13]+0x78u);
r[6]=R32(r[13]+0x64u);
r[5]=r[8]-0xa4u;
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[5]);
if(!Z){goto L_3f10c;}
L_3f184: r[10]=~0x0u;
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x94u,r[10]);
r[14]=0x3f194u;h__Unwind_SjLj_Resume(c);return;
}
void f_3f1cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3f1cc;
L_3e77c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xc4u;
W32(r[13]+0x4cu,r[2]);
r[2]=0xf749cu;
r[9]=0x3f0a8u;
W32(r[13]+0x48u,r[3]);
r[3]=0xf646au;
r[14]=R32(r[2]);
W32(r[13]+0x54u,r[0]);
r[0]=r[13]+0x90u;
W32(r[13]+0x50u,r[1]);
W32(r[13]+0xa8u,r[14]);
W32(r[13]+0xacu,r[3]);
W32(r[13]+0xb4u,r[9]);
W32(r[13]+0xb0u,r[7]);
W32(r[13]+0xb8u,r[13]);
r[14]=0x3e7ccu;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x54u);
r[0]=0x0u;
r[3]=R32(r[13]+0x50u);
r[12]=0xf85e8u;
W32(r[14]+0x4u,r[0]);
W32(r[14]+0x8u,r[0]);
W32(r[14]+0x10u,r[0]);
W32(r[14]+0x14u,r[0]);
W32(r[14]+0x18u,r[0]);
W32(r[14]+0x1cu,r[0]);
W32(r[14]+0x24u,r[0]);
W32(r[14]+0x28u,r[0]);
r[0]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x48u);
W32(r[14],r[12]);
r[9]=(r[0]<<5);
r[12]=(r[0]<<3);
W32(r[14]+0xcu,r[1]);
W32(r[14]+0x2cu,r[2]);
r[1]=r[12]+r[9];
r[14]=R32(r[3]);
r[2]=r[1]+r[0];
r[3]=~0x0u;
r[9]=(r[2]<<2);
r[12]=R32(r[14]);
r[1]=r[9]+0x4u;
W32(r[13]+0x94u,r[3]);
r[2]=0x4u;
r[0]=R32(r[13]+0x50u);
{uint32_t t=r[12];r[14]=0x3e848u;calli(c,t);}
r[2]=R32(r[13]+0x48u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]-0x1u;
r[1]=r[0]+0x4u;
W32(r[0],r[2]);
r[0]=r[0]+0x4u;
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x64u,r[0]);
if(Z){goto L_3eba0;}
r[14]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x48u);
W32(r[13]+0x5cu,r[3]);
r[12]=r[14]-0x1u;
r[2]=r[1]-0x2u;
W32(r[13]+0x84u,r[3]);
r[9]=r[12]&0x3u;
r[3]=0x3u;
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x94u,r[3]);
r[0]=R32(r[13]+0x64u);
r[14]=0x3e8a0u;f_3b0a4(c);
r[14]=R32(r[13]+0x64u);
r[9]=0xf8648u;
r[0]=0xf8664u;
r[12]=0xf85f4u;
r[3]=0xf8658u;
W32(r[14]+0x4u,r[9]);
W32(r[14]+0xcu,r[0]);
r[9]=R32(r[13]+0x48u);
r[0]=R32(r[13]+0x48u);
r[1]=0xf8670u;
r[2]=R32(r[13]+0x14u);
W32(r[14],r[12]);
W32(r[14]+0x8u,r[3]);
r[12]=r[14]+0xa4u;
r[3]=r[9]-0x3u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x18u,r[1]);
W32(r[13]+0x84u,r[2]);
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x80u,r[3]);
if(Z){goto L_3eba0;}
r[3]=R32(r[13]+0x40u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3ea24;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e9c4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3e970;}
r[14]=0x3u;
W32(r[13]+0x94u,r[14]);
r[0]=R32(r[13]+0xcu);
r[14]=0x3e920u;f_3b0a4(c);
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x64u);
r[9]=0xf85f4u;
r[1]=0xf8658u;
r[0]=0xf8648u;
W32(r[3]+0xa4u,r[9]);
r[2]=0xf8664u;
W32(r[12]+0x8u,r[1]);
r[3]=R32(r[13]+0x64u);
r[1]=R32(r[13]+0x48u);
r[9]=R32(r[13]+0x80u);
r[14]=0xf8670u;
W32(r[12]+0x4u,r[0]);
W32(r[12]+0xcu,r[2]);
r[0]=r[3]+0x148u;
r[2]=r[1]-0x4u;
W32(r[12]+0x18u,r[14]);
W32(r[13]+0x84u,r[9]);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x80u,r[2]);
L_3e970: r[12]=0x3u;
W32(r[13]+0x94u,r[12]);
r[0]=R32(r[13]+0xcu);
r[14]=0x3e980u;f_3b0a4(c);
r[9]=R32(r[13]+0xcu);
r[0]=0xf85f4u;
r[14]=0xf8658u;
r[2]=0xf8648u;
W32(r[9],r[0]);
r[0]=R32(r[13]+0x80u);
r[12]=0xf8664u;
r[3]=0xf8670u;
W32(r[9]+0x8u,r[14]);
r[1]=r[9]+0xa4u;
r[14]=r[0]-0x1u;
W32(r[9]+0x4u,r[2]);
W32(r[9]+0xcu,r[12]);
W32(r[9]+0x18u,r[3]);
W32(r[13]+0x84u,r[0]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x80u,r[14]);
L_3e9c4: r[1]=0x3u;
W32(r[13]+0x94u,r[1]);
r[0]=R32(r[13]+0xcu);
r[14]=0x3e9d4u;f_3b0a4(c);
r[0]=R32(r[13]+0xcu);
r[1]=0xf85f4u;
r[14]=R32(r[13]+0xcu);
r[12]=r[1]+0x54u;
W32(r[0]+0x4u,r[12]);
r[12]=R32(r[13]+0x80u);
r[9]=r[1]+0x70u;
W32(r[0]+0xcu,r[9]);
r[9]=r[12]-0x1u;
W32(r[14],r[1]);
r[3]=r[1]+0x64u;
r[2]=r[1]+0x7cu;
r[14]=r[0]+0xa4u;
{uint32_t x=r[9],y=0x2u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x18u,r[2]);
W32(r[13]+0x84u,r[12]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x80u,r[9]);
if(Z){goto L_3eba0;}
L_3ea24: r[0]=0x3u;
W32(r[13]+0x94u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0x3ea34u;f_3b0a4(c);
r[12]=R32(r[13]+0xcu);
r[9]=0xf85f4u;
r[2]=0xf8664u;
r[1]=0xf8648u;
W32(r[12],r[9]);
r[0]=0xf8658u;
r[9]=R32(r[13]+0x80u);
W32(r[12]+0xcu,r[2]);
r[14]=0xf8670u;
r[2]=R32(r[13]+0xcu);
W32(r[12]+0x4u,r[1]);
W32(r[12]+0x8u,r[0]);
r[3]=r[12]+0xa4u;
r[0]=0x3u;
r[1]=r[9]-0x1u;
W32(r[12]+0x18u,r[14]);
W32(r[13]+0x84u,r[9]);
W32(r[13]+0x94u,r[0]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[1]);
r[0]=r[2]+0xa4u;
r[14]=0x3ea8cu;f_3b0a4(c);
r[14]=R32(r[13]+0xcu);
r[2]=0xf85f4u;
r[1]=R32(r[13]+0x3cu);
r[12]=0xf8648u;
W32(r[14]+0xa4u,r[2]);
r[3]=0xf8658u;
r[0]=0xf8670u;
r[14]=R32(r[13]+0x38u);
r[2]=R32(r[13]+0xcu);
r[9]=0xf8664u;
W32(r[1]+0x4u,r[12]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x18u,r[0]);
r[12]=r[14]-0x1u;
r[0]=r[2]+0x148u;
r[3]=0x3u;
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x84u,r[14]);
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x94u,r[3]);
r[14]=0x3eae4u;f_3b0a4(c);
r[9]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0xcu);
r[2]=0xf85f4u;
r[3]=0xf8658u;
r[1]=0xf8670u;
W32(r[14]+0x148u,r[2]);
W32(r[9]+0x8u,r[3]);
r[12]=0xf8648u;
r[0]=0xf8664u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x80u);
W32(r[9]+0x18u,r[1]);
r[2]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0xcu);
W32(r[9]+0x4u,r[12]);
W32(r[9]+0xcu,r[0]);
r[12]=r[14]+0x1ecu;
r[0]=0x3u;
r[9]=r[3]-0x3u;
W32(r[13]+0x94u,r[0]);
W32(r[13]+0x84u,r[2]);
W32(r[13]+0x7cu,r[12]);
W32(r[13]+0x1cu,r[9]);
r[0]=r[1]+0x1ecu;
r[14]=0x3eb48u;f_3b0a4(c);
r[14]=R32(r[13]+0x7cu);
r[12]=R32(r[13]+0xcu);
r[1]=0xf8658u;
r[3]=0xf85f4u;
r[9]=0xf8664u;
W32(r[14]+0x8u,r[1]);
r[1]=R32(r[13]+0x80u);
W32(r[12]+0x1ecu,r[3]);
r[0]=0xf8648u;
r[3]=R32(r[13]+0xcu);
r[2]=0xf8670u;
r[12]=R32(r[13]+0x1cu);
W32(r[14]+0xcu,r[9]);
r[9]=r[1]-0x4u;
W32(r[14]+0x4u,r[0]);
{uint32_t x=r[9],y=0x2u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[0]=r[3]+0x290u;
W32(r[14]+0x18u,r[2]);
W32(r[13]+0x84u,r[12]);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x80u,r[9]);
if(!Z){goto L_3ea24;}
L_3eba0: r[0]=R32(r[13]+0x54u);
r[1]=R32(r[13]+0x64u);
r[14]=R32(r[0]+0x2cu);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x34u,r[1]);
r[12]=(r[14]<<3);
r[2]=(r[14]<<5);
r[3]=r[12]+r[2];
r[9]=r[3]+r[14];
r[2]=R32(r[13]+0x64u);
r[1]=(r[9]<<2);
r[12]=r[1]+r[2];
r[1]=r[12]-0xa4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x3cu,r[1]);
if((C&&!Z)){goto L_3ebec;}
goto L_3ec04;
L_3ebe4: r[0]=R32(r[13]+0x54u);
r[2]=r[3];
L_3ebec: r[3]=r[2]+0xa4u;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[2]);
r[1]=R32(r[0]+0x3cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3ebe4;}
L_3ec04: r[14]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x54u);
W32(r[1]+0xa0u,r[1]);
r[1]=0x0u;
r[3]=R32(r[14]);
r[12]=r[1]+0x200u;
r[0]=~0x0u;
W32(r[2]+0x38u,r[1]);
W32(r[2]+0x40u,r[12]);
r[9]=R32(r[3]);
r[1]=0x6800u;
W32(r[13]+0x94u,r[0]);
r[2]=0x4u;
r[0]=r[14];
{uint32_t t=r[9];r[14]=0x3ec40u;calli(c,t);}
r[3]=r[0];
r[1]=r[0];
r[2]=r[0];
W32(r[13]+0x8cu,r[0]);
W32(r[13]+0x68u,r[0]);
W32(r[13]+0x74u,r[0]);
goto L_3ec68;
L_3ec5c: r[3]=R32(r[13]+0x74u);
r[1]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x74u);
L_3ec68: r[9]=0xf74dcu;
r[14]=~0x0u;
W32(r[1]+0x4u,r[14]);
r[1]=0x0u;
r[12]=R32(r[9]);
r[9]=r[14]+0x3u;
r[0]=r[12]+0x8u;
W32(r[3],r[0]);
r[0]=r[2]+0x8u;
W32(r[13],r[1]);
W32(r[13]+0x94u,r[9]);
r[2]=r[1];
r[3]=r[1];
r[14]=0x3eca0u;f_48f80(c);
r[0]=0xf74dcu;
r[9]=R32(r[13]+0x74u);
r[2]=0xf867cu;
r[14]=R32(r[13]+0x8cu);
r[1]=R32(r[0]);
W32(r[9],r[2]);
r[2]=~0x0u;
r[3]=r[14]+0x6800u;
W32(r[9]+0x38u,r[2]);
r[12]=r[1]+0x8u;
r[2]=0x0u;
r[14]=0x2u;
W32(r[9]+0x34u,r[12]);
W32(r[13]+0x8u,r[3]);
W32(r[13],r[2]);
W32(r[13]+0x94u,r[14]);
r[0]=r[9]+0x3cu;
r[1]=r[2];
r[3]=r[2];
r[14]=0x3ecf0u;f_48f80(c);
r[2]=0xf74dcu;
r[14]=R32(r[13]+0x74u);
r[9]=0xf867cu;
r[1]=~0x0u;
r[3]=R32(r[2]);
W32(r[14]+0x34u,r[9]);
r[9]=R32(r[13]+0x74u);
r[0]=r[3]+0x8u;
r[2]=0x0u;
r[12]=0x2u;
W32(r[14]+0x68u,r[0]);
W32(r[14]+0x6cu,r[1]);
r[0]=r[9]+0x70u;
W32(r[13],r[2]);
W32(r[13]+0x94u,r[12]);
r[1]=r[2];
r[3]=r[2];
r[14]=0x3ed38u;f_48f80(c);
r[9]=0xf74dcu;
r[2]=R32(r[13]+0x74u);
r[12]=0xf867cu;
r[1]=~0x0u;
r[3]=R32(r[9]);
W32(r[2]+0x68u,r[12]);
r[12]=R32(r[13]+0x74u);
r[0]=r[3]+0x8u;
W32(r[2]+0x9cu,r[0]);
W32(r[2]+0xa0u,r[1]);
r[14]=0x2u;
r[2]=0x0u;
W32(r[13],r[2]);
W32(r[13]+0x94u,r[14]);
r[0]=r[12]+0xa4u;
r[1]=r[2];
r[3]=r[2];
r[14]=0x3ed80u;f_48f80(c);
r[1]=R32(r[13]+0x74u);
r[14]=R32(r[13]+0x8u);
r[0]=0xf867cu;
r[2]=r[1]+0xd0u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x9cu,r[0]);
W32(r[13]+0x74u,r[2]);
if(!Z){goto L_3ec5c;}
r[1]=R32(r[13]+0x54u);
r[14]=R32(r[13]+0x68u);
r[12]=R32(r[1]+0x40u);
W32(r[1]+0x44u,r[14]);
W32(r[1]+0x48u,r[14]);
r[3]=(r[12]<<4);
r[9]=r[3]-(r[12]<<2);
r[0]=r[9]+r[12];
r[3]=R32(r[13]+0x54u);
r[1]=(r[0]<<2);
r[2]=r[1]+r[14];
r[1]=r[2]-0x34u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x50u,r[1]);
r[2]=r[14];
if((C&&!Z)){goto L_3ede8;}
goto L_3ee04;
L_3ede4: r[2]=r[3];
L_3ede8: r[14]=R32(r[13]+0x54u);
r[3]=r[2]+0x34u;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[2]);
r[1]=R32(r[14]+0x50u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3ede4;}
L_3ee04: r[9]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x54u);
r[14]=0x0u;
W32(r[1]+0x30u,r[1]);
r[3]=R32(r[9]);
r[1]=r[14]+0x200u;
r[0]=~0x0u;
W32(r[2]+0x54u,r[1]);
W32(r[2]+0x4cu,r[14]);
r[12]=R32(r[3]);
r[1]=0x9800u;
W32(r[13]+0x94u,r[0]);
r[2]=0x4u;
r[0]=r[9];
{uint32_t t=r[12];r[14]=0x3ee40u;calli(c,t);}
W32(r[13]+0x70u,r[0]);
W32(r[13]+0x6cu,r[0]);
W32(r[13]+0x88u,r[0]);
goto L_3ee54;
L_3ee50: r[0]=R32(r[13]+0x88u);
L_3ee54: r[12]=0x1u;
W32(r[13]+0x94u,r[12]);
r[14]=0x3ee60u;f_409e4(c);
r[12]=R32(r[13]+0x88u);
r[3]=0xf868cu;
r[1]=R32(r[13]+0x70u);
r[0]=0xf86a0u;
W32(r[12],r[3]);
r[3]=R32(r[13]+0x88u);
r[14]=r[12]+0x4cu;
r[9]=r[1]+0x9800u;
r[2]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x94u,r[2]);
r[0]=r[3]+0x4cu;
r[14]=0x3ee9cu;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x44u);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0x98u;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0x4cu,r[3]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0x98u;
r[14]=0x3eed0u;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x20u);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0xe4u;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0x98u,r[3]);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0xe4u;
r[14]=0x3ef04u;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x24u);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0x130u;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0xe4u,r[3]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0x130u;
r[14]=0x3ef38u;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x28u);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0x17cu;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0x130u,r[3]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0x17cu;
r[14]=0x3ef6cu;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x2cu);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0x1c8u;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0x17cu,r[3]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0x1c8u;
r[14]=0x3efa0u;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x30u);
r[0]=0xf86a0u;
r[3]=0xf868cu;
r[2]=R32(r[13]+0x88u);
r[1]=r[14]+0x214u;
r[9]=0x1u;
W32(r[12]+0xcu,r[0]);
W32(r[14]+0x1c8u,r[3]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x94u,r[9]);
r[0]=r[2]+0x214u;
r[14]=0x3efd4u;f_409e4(c);
r[14]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x4u);
r[0]=0xf868cu;
r[1]=0xf86a0u;
r[2]=r[14]+0x260u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x214u,r[0]);
W32(r[12]+0xcu,r[1]);
W32(r[13]+0x88u,r[2]);
if(!Z){goto L_3ee50;}
r[2]=R32(r[13]+0x54u);
r[9]=R32(r[13]+0x6cu);
r[12]=R32(r[2]+0x54u);
W32(r[2]+0x58u,r[9]);
W32(r[2]+0x5cu,r[9]);
r[3]=(r[12]<<2);
r[0]=(r[12]<<4);
r[14]=r[3]+r[0];
r[1]=r[14]-r[12];
r[0]=R32(r[13]+0x54u);
r[2]=(r[1]<<2);
r[3]=r[2]+r[9];
r[1]=r[3]-0x4cu;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x64u,r[1]);
r[2]=r[9];
if((C&&!Z)){goto L_3f04c;}
goto L_3f068;
L_3f048: r[2]=r[3];
L_3f04c: r[9]=R32(r[13]+0x54u);
r[3]=r[2]+0x4cu;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[2]);
r[1]=R32(r[9]+0x64u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3f048;}
L_3f068: W32(r[1]+0x48u,r[1]);
r[1]=R32(r[13]+0x54u);
r[0]=0x0u;
r[12]=r[1]+0x68u;
W32(r[1]+0x60u,r[0]);
r[14]=r[1]+0x88u;
r[0]=r[13]+0x90u;
W32(r[1]+0x88u,r[12]);
W32(r[1]+0x8cu,r[12]);
W32(r[1]+0x90u,r[14]);
r[14]=0x3f094u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3f1cc: goto L_3e77c;
}
void f_3f1d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[6]=r[1];
r[10]=r[2];
r[1]=R32(r[0]+0x8u);
r[4]=r[0];
r[11]=r[3];
r[0]=R32(r[0]+0x4u);
r[2]=r[6];
r[3]=r[10];
r[14]=0x3f204u;f_38f68(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f224;}
r[0]=0x10393cu;
r[5]=(uint32_t)(int16_t)R16(r[0]);
L_3f214: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3f224: r[3]=R32(r[4]+0x48u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f300;}
r[2]=R32(r[4]+0x50u);
r[1]=R32(r[4]+0x4cu);
r[0]=0x0u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=R32(r[3]+0x2cu);}
if(Z){W32(r[4]+0x48u,r[2]);}
if(Z){W32(r[4]+0x50u,r[2]);}
if(!Z){W32(r[4]+0x48u,r[2]);}
W32(r[3]+0x30u,r[0]);
W32(r[3]+0x2cu,r[1]);
r[12]=R32(r[4]+0x4cu);
r[2]=0xc4ec4ec5u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x30u,r[3]);}
r[9]=R32(r[4]+0x44u);
W32(r[4]+0x4cu,r[3]);
r[5]=r[3]-r[9];
r[1]=(uint32_t)((int32_t)r[5]>>2);
r[3]=r[1]*r[2];
r[0]=(uint32_t)(int16_t)r[3];
r[3]=0x10393cu;
L_3f288: r[3]=(uint32_t)(int16_t)R16(r[3]);
r[2]=(uint32_t)(uint16_t)r[0];
r[5]=r[0];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f214;}
r[8]=0x34u;
r[9]=R32(r[4]+0x44u);
r[1]=R32(r[13]+0x30u);
r[14]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[8]>>0));
r[12]=R32(r[13]+0x28u);
r[8]=r[14]+r[9];
r[0]=r[14]+r[9];
W32(r[13],r[1]);
r[2]=r[10];
r[1]=r[6];
r[3]=R32(r[13]+0x2cu);
W32(r[13]+0x4u,r[12]);
r[14]=0x3f2d0u;f_40ec4(c);
r[0]=r[8];
r[1]=r[6];
r[3]=R32(r[4]+0x8u);
r[2]=r[11];
r[14]=0x3f2e4u;f_40e74(c);
r[0]=R32(r[4]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[8];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x3f2fcu;}
if(!Z){calli(c,R32(r[3]+0x8u));}
goto L_3f214;
L_3f300: r[3]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[3]);
goto L_3f288;
}
void f_3f314(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[9]=R32(r[1]+0x4u);
r[5]=r[2];
r[6]=r[3];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[0]+0x14u);
if((N!=V)){goto L_3f3e4;}
r[14]=R32(r[12]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f3f0;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=0x0u;}
if((!Z&&N==V)){r[4]=0x1u;}
r[14]=r[12]+0x4u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[14];}
if(Z){goto L_3f37c;}
r[12]=r[9];
r[2]=r[14];
L_3f368: r[2]=R32(r[2]+0x2cu);
r[12]=r[12]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f368;}
L_3f37c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f3f0;}
r[12]=R32(r[1]+0x8u);
r[3]=R32(r[0]+0x1cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f414;}
r[14]=R32(r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f3f0;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if((Z||N!=V)){goto L_3f3c0;}
L_3f3ac: r[3]=R32(r[3]+0x140u);
r[12]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f3ac;}
L_3f3c0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f3f0;}
r[12]=R32(r[13]+0x20u);
r[1]=R32(r[1]+0xcu);
{uint32_t t=r[13];W32(t+0,r[5]);W32(t+4,r[12]);}
W32(r[13]+0x8u,r[6]);
r[14]=0x3f3dcu;f_3f1d0(c);
r[0]=(uint32_t)(int16_t)r[0];
goto L_3f3f8;
L_3f3e4: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f400;}
L_3f3f0: r[0]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[0]);
L_3f3f8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3f400: r[3]=r[12]+0x4u;
L_3f404: r[3]=R32(r[3]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f404;}
goto L_3f3f0;
L_3f414: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f3f0;}
L_3f41c: r[14]=R32(r[14]+0x2cu);
r[9]=r[9]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f41c;}
goto L_3f3f0;
}
void f_3f438(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[14]=R32(r[1]+0x4u);
r[9]=r[0];
r[6]=r[2];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3];
r[0]=R32(r[0]+0x18u);
if((N!=V)){goto L_3f594;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f5a0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=0x0u;}
if((!Z&&N==V)){r[4]=0x1u;}
r[12]=r[0]+0x4u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[12];}
if(Z){goto L_3f4a4;}
r[0]=r[14];
r[2]=r[12];
L_3f490: r[2]=R32(r[2]+0x20u);
r[0]=r[0]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f490;}
L_3f4a4: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f5a0;}
r[0]=R32(r[1]+0x8u);
r[3]=R32(r[9]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f5c4;}
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f5a0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if((Z||N!=V)){goto L_3f4e8;}
L_3f4d4: r[3]=R32(r[3]+0x140u);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f4d4;}
L_3f4e8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f5a0;}
r[0]=R32(r[9]+0x5cu);
r[1]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f5e4;}
r[4]=R32(r[9]+0x64u);
r[14]=0x0u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x0u;}
if(!Z){r[12]=R32(r[0]+0x44u);}
if(Z){W32(r[9]+0x5cu,r[12]);}
if(Z){W32(r[9]+0x64u,r[12]);}
if(!Z){W32(r[9]+0x5cu,r[12]);}
r[12]=R32(r[9]+0x60u);
W32(r[0]+0x48u,r[14]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x44u,r[12]);
if(!Z){W32(r[12]+0x48u,r[0]);}
r[4]=R32(r[9]+0x58u);
W32(r[9]+0x60u,r[0]);
r[12]=0x286bca1bu;
r[0]=r[0]-r[4];
r[14]=(uint32_t)((int32_t)r[0]>>2);
r[4]=r[14]*r[12];
r[14]=0x10393cu;
r[0]=(uint32_t)(int16_t)r[4];
L_3f554: r[4]=r[0];
r[12]=(uint32_t)(uint16_t)r[0];
r[0]=(uint32_t)(int16_t)R16(r[14]);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f58c;}
r[0]=0x4cu;
r[3]=r[3]+0x134u;
r[14]=(uint32_t)((int32_t)(int16_t)(r[12]>>0)*(int32_t)(int16_t)(r[0]>>0));
r[12]=R32(r[9]+0x58u);
W32(r[13],r[5]);
W32(r[13]+0x4u,r[4]);
r[0]=r[14]+r[12];
W32(r[13]+0x8u,r[6]);
r[14]=0x3f58cu;f_40adc(c);
L_3f58c: r[0]=(uint32_t)(int16_t)r[4];
goto L_3f5a8;
L_3f594: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f5b0;}
L_3f5a0: r[0]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[0]);
L_3f5a8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3f5b0: r[3]=r[0]+0x4u;
L_3f5b4: r[3]=R32(r[3]+0x20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f5b4;}
goto L_3f5a0;
L_3f5c4: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f5a0;}
L_3f5cc: r[12]=R32(r[12]+0x20u);
r[14]=r[14]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f5cc;}
goto L_3f5a0;
L_3f5e4: r[14]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[14]);
goto L_3f554;
}
void f_3f5f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[2]+0x28u);
r[10]=r[0];
r[8]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f69c;}
r[2]=R32(r[0]+0x10u);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0x0u;}
if((Z||N!=V)){goto L_3f64c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2]+0x4u;
if((Z||N!=V)){goto L_3f64c;}
L_3f638: r[6]=R32(r[6]+0x64u);
r[3]=r[3]-0x1u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f638;}
L_3f64c: r[0]=R32(r[10]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f668;}
goto L_3f6a4;
L_3f65c: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f6a4;}
L_3f668: r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x3f678u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f65c;}
r[0]=r[4];
r[14]=0x3f688u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f65c;}
r[9]=R32(r[4]+0x6cu);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f65c;}
L_3f69c: r[0]=0x0u;
goto L_3f74c;
L_3f6a4: r[3]=R32(r[6]+0x20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f748;}
r[2]=R32(r[10]+0x10u);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[5]=0x0u;}
if((Z||N!=V)){goto L_3f6e4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2]+0x4u;
if((Z||N!=V)){goto L_3f6e4;}
L_3f6d0: r[5]=R32(r[5]+0x64u);
r[3]=r[3]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f6d0;}
L_3f6e4: {uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f748;}
r[0]=R32(r[10]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f708;}
goto L_3f748;
L_3f6fc: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f748;}
L_3f708: r[2]=R32(r[0]);
r[4]=r[0];
r[14]=0x3f718u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f6fc;}
r[0]=r[4];
r[14]=0x3f728u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f6fc;}
r[12]=R32(r[4]+0x6cu);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f69c;}
r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f708;}
L_3f748: r[0]=R32(r[6]+0x2cu);
L_3f74c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3f754(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x3f774u;
calli(c,R32(r[3]+0x20u));
r[2]=R32(r[5]+0x10u);
r[1]=r[0];
r[0]=R32(r[4]+0x6cu);
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f7cc;}
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f7cc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_3f7b8;}
L_3f7a4: r[2]=R32(r[2]+0x64u);
r[0]=r[0]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f7a4;}
L_3f7b8: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f7cc;}
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_3f5f8(c); return;
L_3f7cc: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3f7d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[1]=(uint32_t)(int16_t)r[1];
r[0]=0xa4u;
r[4]=R32(r[8]+0x30u);
r[5]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[0]>>0));
r[0]=r[5]+r[4];
r[14]=0x3f7fcu;f_3a504(c);
r[6]=r[5]+r[4];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0xbu;}
if(Z){goto L_3f8ac;}
r[2]=R32(r[5]+r[4]);
r[0]=r[6];
r[14]=0x3f81cu;
calli(c,R32(r[2]+0x20u));
r[3]=R32(r[6]+0x6cu);
r[2]=R32(r[8]+0x10u);
r[3]=R32(r[3]+0x20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if((N!=V)){goto L_3f87c;}
r[4]=R32(r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3f87c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_3f860;}
L_3f84c: r[2]=R32(r[2]+0x64u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3f84c;}
L_3f860: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f87c;}
r[0]=r[8];
r[14]=0x3f870u;f_3f5f8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=r[0]+0x64u;}
if(!Z){goto L_3f888;}
L_3f87c: r[0]=r[6];
r[14]=0x3f884u;f_3b320(c);
r[5]=r[0];
L_3f888: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0x3f898u;
calli(c,R32(r[9]+0x20u));
r[4]=r[0];
r[14]=0x3f8a0u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){r[0]=0x8u;}
L_3f8ac: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3f8b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[0]+0x4cu);
r[11]=r[1];
W32(r[13],r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f8fc;}
goto L_3f9a0;
L_3f8e0: r[2]=(uint32_t)(int16_t)r[10];
r[6]=(r[2]<<4);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3f95c;}
L_3f8f0: r[0]=R32(r[5]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3f9a0;}
L_3f8fc: r[3]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[4]=R32(r[11]);
r[2]=R16(r[0]+0xeu);
r[5]=r[0];
r[6]=(r[3]<<4);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R16(r[0]+0xau);
r[10]=R16(r[0]+0xcu);
W32(r[13]+0x8u,r[2]);
if((N!=V)){goto L_3f8e0;}
r[14]=0x3f928u;f_af200(c);
r[0]=r[0]+r[4];
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3f948;}
r[1]=(uint32_t)(int16_t)r[8];
r[4]=R32(r[11]+0x4u);
r[6]=(r[1]<<4);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3fad0;}
L_3f948: r[4]=R32(r[11]);
r[2]=(uint32_t)(int16_t)r[10];
r[6]=(r[2]<<4);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f8f0;}
L_3f95c: r[14]=0x3f960u;f_af200(c);
r[12]=r[0]+r[4];
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3f8f0;}
r[6]=R32(r[13]+0x8u);
r[4]=(uint32_t)(int16_t)r[6];
r[6]=(r[4]<<4);
r[4]=R32(r[11]+0x4u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f8f0;}
r[14]=0x3f988u;f_af208(c);
r[2]=r[0]+r[4];
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3fae0;}
r[0]=R32(r[5]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f8fc;}
L_3f9a0: r[3]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f9cc;}
goto L_3fa78;
L_3f9b4: r[5]=R32(r[13]+0xcu);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3fa3c;}
L_3f9c0: r[0]=R32(r[6]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fa78;}
L_3f9cc: r[2]=(uint32_t)(int16_t)R16(r[0]+0x42u);
r[3]=(uint32_t)(int16_t)R16(r[0]+0x40u);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x44u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x46u);
r[4]=(r[2]<<4);
W32(r[13]+0x18u,r[4]);
r[4]=R32(r[11]);
r[5]=(r[3]<<4);
r[6]=r[0];
r[9]=(r[12]<<4);
r[0]=(r[1]<<4);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[5]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[0]);
if((N!=V)){goto L_3f9b4;}
r[14]=0x3fa10u;f_af200(c);
r[0]=r[0]+r[4];
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3fa2c;}
r[5]=R32(r[13]+0x18u);
r[4]=R32(r[11]+0x4u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3fa84;}
L_3fa2c: r[4]=R32(r[11]);
r[5]=R32(r[13]+0xcu);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3f9c0;}
L_3fa3c: r[14]=0x3fa40u;f_af200(c);
r[9]=r[0]+r[4];
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3f9c0;}
r[5]=R32(r[13]+0x10u);
r[4]=R32(r[11]+0x4u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3f9c0;}
r[14]=0x3fa60u;f_af208(c);
r[12]=r[0]+r[4];
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3fa94;}
r[0]=R32(r[6]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3f9cc;}
L_3fa78: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3fa84: r[14]=0x3fa88u;f_af208(c);
r[1]=r[0]+r[4];
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3fa2c;}
L_3fa94: r[14]=R32(r[13]);
r[0]=0x0u;
r[3]=r[0]-0x1u;
W8(r[13]+0x1cu,r[0]);
W8(r[13]+0x1du,r[0]);
W8(r[13]+0x1eu,r[3]);
W8(r[13]+0x1fu,r[3]);
r[0]=r[14];
r[9]=R32(r[14]);
r[1]=r[13]+0x14u;
r[2]=r[13]+0xcu;
r[3]=r[13]+0x1cu;
r[14]=0x3faccu;
calli(c,R32(r[9]+0x4u));
goto L_3f9c0;
L_3fad0: r[14]=0x3fad4u;f_af208(c);
r[9]=r[0]+r[4];
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3f948;}
L_3fae0: r[0]=r[5];
r[1]=R32(r[13]);
r[14]=0x3faecu;f_40f50(c);
goto L_3f8f0;
}
void f_3faf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[10]=r[0];
r[0]=R32(r[0]+0x38u);
r[5]=r[2];
r[2]=R8(r[13]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[1];
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x1cu,r[2]);
if(Z){goto L_3fbac;}
r[4]=r[0];
r[8]=(r[1]>>16);
r[6]=(uint32_t)(uint16_t)r[1];
goto L_3fb38;
L_3fb34: r[4]=r[0];
L_3fb38: r[0]=r[4];
r[14]=0x3fb40u;f_3a4f0(c);
r[2]=R32(r[5]+0x44u);
r[1]=R32(r[5]+0x48u);
r[9]=r[2]+(r[2]>>31);
r[12]=(uint32_t)((int32_t)r[9]>>1)-r[8];
r[9]=r[1]+(r[1]>>31);
r[3]=r[12]+(r[0]>>16);
r[12]=(uint32_t)(uint16_t)r[3];
r[3]=(uint32_t)((int32_t)r[9]>>1)-r[6];
r[9]=r[3]+r[0];
r[0]=(uint32_t)(uint16_t)r[9];
r[3]=(r[0]>>15);
{uint32_t x=r[3],y=(r[12]>>15),t;t=x|y;int cc=((r[12]>>14)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_3fba0;}
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=(uint32_t)(int16_t)r[0];}
if((!Z&&N==V)){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_3fba0;}
r[12]=R32(r[5]+0x4cu);
r[1]=r[1]*r[3];
r[3]=r[12]+r[2];
r[0]=R8(r[3]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fd00;}
L_3fba0: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3fb34;}
L_3fbac: {uint32_t t=r[10]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=r[11];
r[3]=r[5];
r[14]=0x3fbbcu;f_3ac28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fd00;}
r[3]=R32(r[10]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fd20;}
r[9]=R32(r[10]+0x3cu);
r[4]=R32(r[10]+0x38u);
r[0]=0xc18f9c19u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=R32(r[3]+0x9cu);}
if(Z){W32(r[10]+0x34u,r[2]);}
if(Z){W32(r[10]+0x3cu,r[2]);}
if(!Z){W32(r[10]+0x34u,r[2]);}
r[2]=0x0u;
W32(r[3]+0x9cu,r[4]);
W32(r[3]+0xa0u,r[2]);
r[12]=R32(r[10]+0x38u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0xa0u,r[3]);}
r[1]=R32(r[10]+0x30u);
W32(r[10]+0x38u,r[3]);
r[3]=r[3]-r[1];
r[9]=(uint32_t)((int32_t)r[3]>>2);
r[3]=0x10393cu;
r[4]=r[9]*r[0];
r[0]=(uint32_t)(int16_t)r[4];
L_3fc28: r[4]=r[0];
r[2]=(uint32_t)(uint16_t)r[0];
r[0]=(uint32_t)(int16_t)R16(r[3]);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fd08;}
r[6]=0xa4u;
r[14]=R32(r[10]+0x30u);
r[1]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[6]>>0));
r[2]=R32(r[5]+0x3cu);
r[6]=r[1]+r[14];
r[3]=R32(r[10]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3fd18;}
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3fd18;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if((Z||N!=V)){goto L_3fc88;}
L_3fc74: r[3]=R32(r[3]+0x60u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3fc74;}
L_3fc88: r[2]=R32(r[13]+0x48u);
r[1]=R32(r[10]+0xcu);
r[0]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x4cu);
r[14]=R32(r[13]+0x44u);
r[9]=R32(r[13]+0x54u);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0xcu,r[1]);
r[2]=r[5];
r[1]=r[11];
W32(r[13]+0x14u,r[0]);
r[0]=r[6];
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x10u,r[14]);
W32(r[13]+0x18u,r[9]);
W32(r[13],r[4]);
r[14]=0x3fcccu;f_3afb4(c);
r[14]=0x3fcd0u;f_41c54(c);
r[1]=r[0];
r[0]=R32(r[13]+0x44u);
r[14]=0x3fcdcu;f_49158(c);
r[2]=R32(r[10]+0x8u);
r[3]=R32(r[10]+0x4u);
r[1]=r[11];
W32(r[13],r[2]);
r[2]=R32(r[13]+0x20u);
W32(r[13]+0x4u,r[0]);
r[0]=r[6];
r[14]=0x3fcfcu;f_3c88c(c);
goto L_3fd08;
L_3fd00: r[2]=0x10393cu;
r[4]=(uint32_t)(int16_t)R16(r[2]);
L_3fd08: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3fd18: r[3]=0x0u;
goto L_3fc88;
L_3fd20: r[3]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[3]);
goto L_3fc28;
}
void f_3fd34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[10]=r[0];
r[12]=R32(r[0]+0x10u);
r[0]=R32(r[1]+0x4u);
W32(r[13]+0x18u,r[3]);
r[3]=R8(r[13]+0x40u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[1];
r[11]=r[2];
W32(r[13]+0x14u,r[3]);
if((N!=V)){goto L_3fe30;}
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3fe40;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[12]+0x4u;
if((Z||N!=V)){goto L_3fd9c;}
r[3]=r[0];
L_3fd88: r[5]=R32(r[5]+0x64u);
r[3]=r[3]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3fd88;}
L_3fd9c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fe40;}
r[2]=R32(r[8]+0x8u);
r[3]=R32(r[10]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3fe7c;}
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3fe40;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_3fde0;}
L_3fdcc: r[4]=R32(r[4]+0x140u);
r[2]=r[2]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3fdcc;}
L_3fde0: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fe40;}
r[3]=R32(r[13]+0x3cu);
r[9]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[8]+0x18u);
W32(r[13]+0x4u,r[3]);
r[1]=R32(r[8]+0xcu);
r[0]=r[10];
r[2]=r[5];
r[3]=r[4];
W32(r[13],r[11]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x10u,r[12]);
r[14]=0x3fe20u;f_3faf0(c);
r[0]=(uint32_t)(int16_t)r[0];
L_3fe24: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3fe30: r[2]=R32(r[1]);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3fe4c;}
L_3fe40: r[0]=0x10393cu;
r[0]=(uint32_t)(int16_t)R16(r[0]);
goto L_3fe24;
L_3fe4c: r[9]=R32(r[12]+0x30u);
r[5]=r[12]+0x4u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3fe6c;}
goto L_3fd9c;
L_3fe60: r[3]=R32(r[5]+0x2cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fd9c;}
L_3fe6c: r[5]=R32(r[5]+0x64u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3fe60;}
goto L_3fe40;
L_3fe7c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3fee8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){goto L_3feb4;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[1]=r[12]+0x4u;
if((Z||N!=V)){goto L_3feb4;}
L_3fea0: r[1]=R32(r[1]+0x64u);
r[0]=r[0]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3fea0;}
L_3feb4: {uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=R32(r[1]+0x60u);
if(!Z){goto L_3fed0;}
goto L_3fe40;
L_3fec4: r[4]=R32(r[4]+0x140u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3fe40;}
L_3fed0: r[0]=R32(r[4]+0x13cu);
r[1]=r[6];
r[14]=0x3fedcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3fec4;}
goto L_3fde0;
L_3fee8: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(Z){goto L_3feb4;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_3feb4;}
r[2]=R32(r[12]+0x30u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ff18;}
goto L_3feb4;
L_3ff0c: r[4]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3feb4;}
L_3ff18: r[1]=R32(r[1]+0x64u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ff0c;}
goto L_3feb4;
}
void f_402f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_402f4;
L_3ff2c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x48u;
r[10]=r[0];
r[0]=R32(r[0]+0x88u);
r[5]=R32(r[10]+0x8cu);
r[8]=r[1];
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40080;}
r[3]=R32(r[10]+0x1cu);
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_3ff7c;}
L_3ff64: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3ff70: r[4]=R32(r[4]+0x140u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3ff64;}
L_3ff7c: r[0]=R32(r[4]+0x13cu);
r[1]=r[8];
r[14]=0x3ff88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ff70;}
r[0]=R32(r[10]+0x10u);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){goto L_3ffac;}
goto L_3ff64;
L_3ffa0: r[6]=R32(r[6]+0x64u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3ff64;}
L_3ffac: r[0]=R32(r[6]+0x60u);
r[1]=r[8];
r[14]=0x3ffb8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ffa0;}
r[11]=R32(r[6]+0x3cu);
r[8]=r[0];
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x1u;}
if((N==V)){r[3]=0x8u;}
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4007c;}
L_3ffdc: r[3]=0xf3464u;
r[9]=r[13]+0x18u;
r[5]=r[9];
r[14]=r[3];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[5]=R32(r[9]+(r[8]<<2));
r[14]=0x40004u;f_41c54(c);
r[2]=0x1u;
r[12]=R32(r[13]+0x14u);
r[1]=r[2]-0x1u;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[1]);
r[2]=r[6];
r[1]=r[5];
r[3]=r[4];
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[8]);W32(t+8,r[12]);}
r[0]=r[10];
r[14]=0x40030u;f_3faf0(c);
r[5]=R32(r[10]+0x8cu);
r[9]=R32(r[10]+0x90u);
r[2]=R32(r[10]+0x30u);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[0];
if(Z){goto L_40064;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0xa4u;}
if(!Z){r[0]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[0]>>0));}
if(!Z){r[0]=r[2]+r[0];}
if(!Z){W32(r[5],r[0]);}
r[5]=r[5]+0x4u;
W32(r[10]+0x8cu,r[5]);
L_40064: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x1u;
if((N!=V)){r[3]=0x1u;}
if((N==V)){r[3]=0x8u;}
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3ffdc;}
L_4007c: r[0]=R32(r[10]+0x88u);
L_40080: r[2]=r[5]-r[0];
r[1]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3ff64;}
r[4]=R32(r[0]);
r[5]=0x0u;
r[1]=r[13]+0x40u;
r[0]=r[4];
r[12]=R32(r[4]);
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[14]=0x400b4u;
calli(c,R32(r[12]+0x34u));
r[14]=0xf74e0u;
r[2]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x40u);
r[0]=r[4];
r[6]=r[2]-0x78u;
W32(r[13]+0x3cu,r[6]);
r[6]=R32(r[14]);
r[2]=r[13]+0x38u;
W32(r[13]+0x38u,r[1]);
r[1]=r[6];
r[14]=0x400e0u;f_3bdc0(c);
r[3]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[3]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[14]=0x40104u;
calli(c,R32(r[9]+0x34u));
r[12]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x40u);
r[1]=r[12]-0x50u;
r[2]=r[0]-0x50u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[1]);
r[2]=r[13]+0x38u;
r[0]=r[4];
r[1]=r[6];
r[14]=0x4012cu;f_3bdc0(c);
r[14]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[14]+0x8u);
r[0]=r[4];
r[3]=R32(r[4]);
r[14]=0x40150u;
calli(c,R32(r[3]+0x34u));
r[9]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x44u);
r[1]=r[6];
r[12]=r[9]-0x78u;
W32(r[13]+0x3cu,r[0]);
r[2]=r[13]+0x38u;
r[0]=r[4];
W32(r[13]+0x38u,r[12]);
r[14]=0x40174u;f_3bdc0(c);
r[2]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[2]+0xcu);
r[0]=r[4];
r[3]=R32(r[4]);
r[14]=0x40198u;
calli(c,R32(r[3]+0x34u));
r[14]=R32(r[13]+0x40u);
r[1]=R32(r[13]+0x44u);
r[0]=r[4];
r[9]=r[14]-0x50u;
r[12]=r[1]+0x50u;
r[2]=r[13]+0x38u;
r[1]=r[6];
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[12]);
r[14]=0x401c0u;f_3bdc0(c);
r[0]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[0]+0x10u);
r[0]=r[4];
r[2]=R32(r[4]);
r[14]=0x401e4u;
calli(c,R32(r[2]+0x34u));
r[3]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x40u);
r[2]=r[13]+0x38u;
r[14]=r[3]+0x78u;
W32(r[13]+0x38u,r[1]);
r[0]=r[4];
r[1]=r[6];
W32(r[13]+0x3cu,r[14]);
r[14]=0x40208u;f_3bdc0(c);
r[9]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[9]+0x14u);
r[0]=r[4];
r[12]=R32(r[4]);
r[14]=0x4022cu;
calli(c,R32(r[12]+0x34u));
r[0]=R32(r[13]+0x44u);
r[2]=R32(r[13]+0x40u);
r[1]=r[0]+0x50u;
r[3]=r[2]+0x50u;
W32(r[13]+0x3cu,r[1]);
r[2]=r[13]+0x38u;
r[0]=r[4];
r[1]=r[6];
W32(r[13]+0x38u,r[3]);
r[14]=0x40254u;f_3bdc0(c);
r[14]=R32(r[10]+0x88u);
r[1]=r[13]+0x40u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[14]+0x18u);
r[0]=r[4];
r[9]=R32(r[4]);
r[14]=0x40278u;
calli(c,R32(r[9]+0x34u));
r[12]=R32(r[13]+0x40u);
r[2]=R32(r[13]+0x44u);
r[1]=r[6];
r[0]=r[12]+0x78u;
W32(r[13]+0x38u,r[0]);
W32(r[13]+0x3cu,r[2]);
r[0]=r[4];
r[2]=r[13]+0x38u;
r[14]=0x4029cu;f_3bdc0(c);
r[1]=R32(r[10]+0x88u);
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x44u,r[5]);
r[4]=R32(r[1]+0x1cu);
r[1]=r[13]+0x40u;
r[0]=r[4];
r[3]=R32(r[4]);
r[14]=0x402c0u;
calli(c,R32(r[3]+0x34u));
r[14]=R32(r[13]+0x44u);
r[9]=R32(r[13]+0x40u);
r[1]=r[6];
r[0]=r[14]-0x50u;
r[12]=r[9]+0x50u;
W32(r[13]+0x3cu,r[0]);
r[2]=r[13]+0x38u;
r[0]=r[4];
W32(r[13]+0x38u,r[12]);
r[14]=0x402e8u;f_3bdc0(c);
goto L_3ff64;
L_402f4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[0]=R32(r[0]+0x28u);
r[5]=r[1];
r[8]=r[2];
r[3]=r[0]+0x1u;
r[0]=R32(r[6]+0x4cu);
W32(r[6]+0x28u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40368;}
r[4]=r[0];
L_40328: r[0]=r[4];
r[14]=0x40330u;f_40dbc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[4]+0x2cu);}
if(Z){goto L_404c8;}
r[1]=R32(r[6]+0x44u);
r[2]=0xc4ec4ec5u;
r[14]=r[4]-r[1];
r[12]=(uint32_t)((int32_t)r[14]>>2);
r[9]=r[12]*r[2];
r[3]=(uint32_t)(int16_t)r[9];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_40368;}
r[0]=R32(r[6]+0x40u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_40460;}
L_40368: r[4]=0x0u;
goto L_40388;
L_40370: r[1]=r[4];
r[0]=r[5];
r[14]=0x4037cu;f_4933c(c);
r[1]=0x0u;
r[14]=0x40384u;f_49284(c);
r[4]=r[4]+0x1u;
L_40388: r[0]=r[5];
r[14]=0x40390u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_40370;}
r[0]=R32(r[6]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_403f4;}
L_403a4: r[4]=r[0];
r[14]=0x403acu;f_3c400(c);
r[5]=R32(r[4]);
r[0]=r[4];
r[14]=0x403bcu;
calli(c,R32(r[5]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_403e8;}
r[0]=r[4];
r[14]=0x403ccu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_403e8;}
r[2]=R32(r[4]+0x6cu);
r[12]=R32(r[5]+0x26cu);
r[1]=R32(r[2]+0x18u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_404d4;}
L_403e8: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_403a4;}
L_403f4: r[0]=R32(r[6]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40554;}
r[1]=R32(r[6]+0x28u);
r[12]=0x88888889u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[2]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=r[12]+r[1];
r[12]=(uint32_t)((int32_t)r[1]>>31);
r[3]=(uint32_t)((int32_t)r[9]>>4)-r[12];
r[2]=(r[3]<<5);
r[9]=r[2]-(r[3]<<1);
r[3]=r[1]-r[9];
{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_404e0;}
L_4042c: r[3]=0xb60b60b7u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[3]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[0]=r[3]+r[1];
r[9]=(uint32_t)((int32_t)r[0]>>5)-r[12];
r[12]=(r[9]<<1);
r[3]=r[12]+r[9];
r[2]=(r[3]<<4);
r[0]=r[2]-r[3];
r[12]=r[1]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40560;}
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_40460: r[14]=(r[3]<<4);
r[2]=r[14]-(r[3]<<2);
r[12]=r[2]+r[3];
r[9]=(r[12]<<2);
r[3]=r[1]+r[9];
r[1]=R32(r[3]+0x30u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40368;}
r[9]=R32(r[4]+0x2cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[4]+0x30u);}
if(!Z){W32(r[9]+0x30u,r[2]);}
r[1]=R32(r[4]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x2cu,r[9]);}
r[3]=R32(r[6]+0x4cu);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x2cu);}
if(Z){W32(r[6]+0x4cu,r[3]);}
W32(r[4]+0x30u,r[4]);
r[0]=R32(r[6]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x2cu,r[4]);}
if(Z){W32(r[6]+0x48u,r[4]);}
W32(r[6]+0x50u,r[4]);
r[4]=R32(r[4]+0x2cu);
L_404c8: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40328;}
goto L_40368;
L_404d4: r[0]=r[5];
r[14]=0x404dcu;f_49284(c);
goto L_403e8;
L_404e0: r[1]=R32(r[0]);
r[14]=0x404ecu;
calli(c,R32(r[1]+0x0u));
r[1]=R32(r[6]+0x38u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40520;}
r[4]=r[1];
L_404fc: r[0]=R32(r[6]+0x24u);
r[1]=r[4];
r[3]=R32(r[0]);
r[14]=0x40510u;
calli(c,R32(r[3]+0x4u));
r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(!Z){goto L_404fc;}
L_40520: r[1]=R32(r[6]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40554;}
r[4]=r[1];
L_40530: r[0]=R32(r[6]+0x24u);
r[1]=r[4];
r[9]=R32(r[0]);
r[14]=0x40544u;
calli(c,R32(r[9]+0x8u));
r[2]=R32(r[4]+0x2cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(!Z){goto L_40530;}
L_40554: r[1]=R32(r[6]+0x28u);
r[12]=(uint32_t)((int32_t)r[1]>>31);
goto L_4042c;
L_40560: r[14]=0x40564u;f_8578(c);
r[2]=r[8];
r[1]=R32(r[0]+0x28u);
r[0]=r[6];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_3ff2c;
}
void f_40588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x34u;
W32(r[13]+0xcu,r[3]);
r[3]=0x10393cu;
r[5]=r[2];
r[2]=R8(r[13]+0x58u);
r[1]=(uint32_t)(int16_t)r[1];
r[4]=(uint32_t)(int16_t)R16(r[3]);
r[11]=r[0];
W32(r[13]+0x8u,r[2]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4078c;}
r[12]=0x4cu;
r[0]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
r[1]=R32(r[11]+0x58u);
r[9]=r[0]+r[1];
r[0]=r[0]+r[1];
W32(r[13]+0x10u,r[9]);
r[14]=0x405dcu;f_409d0(c);
r[3]=r[4];
r[1]=r[5];
r[2]=r[0];
r[0]=r[13]+0x18u;
r[14]=0x405f0u;f_4908c(c);
r[3]=R32(r[13]+0x1cu);
r[2]=R32(r[11]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4077c;}
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4078c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2]+0x4u;
if((Z||N!=V)){goto L_4062c;}
L_40618: r[5]=R32(r[5]+0x64u);
r[3]=r[3]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_40618;}
L_4062c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4078c;}
r[0]=R32(r[13]+0x10u);
r[14]=0x4063cu;f_4088c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if(Z){goto L_4078c;}
r[14]=R32(r[13]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40794;}
L_40654: r[0]=R32(r[11]+0x38u);
r[10]=R32(r[13]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_406ec;}
r[4]=r[0];
r[8]=(r[10]>>16);
r[6]=(uint32_t)(uint16_t)r[10];
goto L_40678;
L_40674: r[4]=r[0];
L_40678: r[0]=r[4];
r[14]=0x40680u;f_3a4f0(c);
r[2]=R32(r[5]+0x44u);
r[1]=R32(r[5]+0x48u);
r[9]=r[2]+(r[2]>>31);
r[12]=(uint32_t)((int32_t)r[9]>>1)-r[8];
r[9]=r[1]+(r[1]>>31);
r[3]=r[12]+(r[0]>>16);
r[12]=(uint32_t)(uint16_t)r[3];
r[3]=(uint32_t)((int32_t)r[9]>>1)-r[6];
r[9]=r[3]+r[0];
r[0]=(uint32_t)(uint16_t)r[9];
r[3]=(r[0]>>15);
{uint32_t x=r[3],y=(r[12]>>15),t;t=x|y;int cc=((r[12]>>14)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_406e0;}
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=(uint32_t)(int16_t)r[0];}
if((!Z&&N==V)){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_406e0;}
r[12]=R32(r[5]+0x4cu);
r[1]=r[1]*r[3];
r[3]=r[12]+r[2];
r[0]=R8(r[3]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40858;}
L_406e0: r[0]=R32(r[4]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40674;}
L_406ec: {uint32_t t=r[11]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=r[10];
r[3]=r[5];
r[14]=0x406fcu;f_3ac28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40858;}
r[3]=R32(r[13]+0x54u);
r[14]=R32(r[13]+0x8u);
r[1]=r[13]+0x18u;
W32(r[13],r[3]);
r[2]=R32(r[13]+0x14u);
r[0]=r[11];
r[3]=R32(r[13]+0xcu);
W32(r[13]+0x4u,r[14]);
r[14]=0x40728u;f_3fd34(c);
r[2]=0x10393cu;
r[9]=(uint32_t)(int16_t)R16(r[2]);
r[1]=(uint32_t)(uint16_t)r[0];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4078c;}
r[4]=0xa4u;
r[9]=R32(r[11]+0x30u);
r[12]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[4]>>0));
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=r[12]+r[9];
r[4]=r[12]+r[9];
r[14]=0x40760u;f_40910(c);
r[1]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_407e8;}
L_4076c: r[0]=0x0u;
L_40770: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4077c: r[3]=R32(r[2]);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40824;}
L_4078c: r[0]=0xbu;
goto L_40770;
L_40794: r[0]=r[0]+0x120u;
r[1]=R32(r[5]+0x34u);
r[14]=0x407a0u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_40770;}
r[1]=R32(r[13]+0x14u);
r[0]=r[1]+0x124u;
r[1]=R32(r[5]+0x38u);
r[14]=0x407bcu;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){goto L_40770;}
r[0]=r[11];
r[1]=R32(r[13]+0x14u);
r[2]=r[5];
r[14]=0x407d8u;f_3f5f8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x64u;}
if(!Z){goto L_40770;}
goto L_40654;
L_407e8: r[0]=R32(r[13]+0x14u);
r[1]=R32(r[5]+0x34u);
r[14]=0x407f4u;f_494d4(c);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[5]+0x38u);
r[14]=0x40800u;f_4950c(c);
r[0]=R32(r[11]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4076c;}
r[2]=R32(r[0]);
r[1]=r[4];
r[14]=0x4081cu;
calli(c,R32(r[2]+0xcu));
r[0]=R32(r[13]+0x8u);
goto L_40770;
L_40824: r[9]=R32(r[2]+0x30u);
r[5]=r[2]+0x4u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40844;}
goto L_4062c;
L_40838: r[2]=R32(r[5]+0x2cu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4062c;}
L_40844: r[5]=R32(r[5]+0x64u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40838;}
r[0]=0xbu;
goto L_40770;
L_40858: r[0]=0x9u;
goto L_40770;
}
void f_40864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x14u);
return;
}
void f_4086c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_40874;
L_40874: r[0]=(uint32_t)(int16_t)R16(r[0]+0x10u);
return;
}
void f_40874(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x10u);
return;
}
void f_4087c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_40884;
L_40884: r[0]=(uint32_t)(int16_t)R16(r[0]+0x20u);
return;
}
void f_40884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x20u);
return;
}
void f_4088c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0];
r[0]=R32(r[0]+0x34u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_408b0;}
r[0]=R32(r[2]+0x28u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[2]+0x24u);}
return;
L_408b0: r[0]=R32(r[2]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[2]+0x28u);}
return;
}
void f_408c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=R32(r[0]+0x1cu);
r[4]=r[0];
r[2]=R32(r[4]+0x3cu);
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[4]+0x38u);
r[9]=R32(r[0]);
r[14]=0x408e8u;
calli(c,R32(r[9]+0x0u));
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[2]=r[0];
r[0]=R32(r[4]+0x1cu);
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_40908(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R16(r[0]+0x10u);
return;
}
void f_40910(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[6]=0x10393eu;
r[5]=r[0];
r[0]=r[1];
r[1]=(uint32_t)(int16_t)R16(r[5]+0x40u);
r[3]=(uint32_t)(int16_t)R16(r[6]);
r[4]=r[2];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40954;}
r[0]=R32(r[0]);
r[2]=R32(r[0]);
r[14]=0x4094cu;
calli(c,R32(r[2]+0xcu));
r[6]=R16(r[6]);
W16(r[5]+0x40u,r[6]);
L_40954: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[4];}
W32(r[13],r[4]);
if(!Z){r[3]=R32(r[4]);}
if(!Z){r[14]=0x40970u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x2cu,r[0]);
W32(r[5]+0x30u,r[1]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4098c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=(uint32_t)(int16_t)R16(r[0]+0x12u);
r[14]=(uint32_t)(int16_t)R16(r[0]+0x14u);
r[3]=R32(r[1]);
r[2]=R32(r[1]+0x4u);
r[12]=r[14]|(r[9]<<16);
r[0]=R32(r[0]+0x34u);
r[9]=r[3]-0x8u;
r[2]=r[2]-0x8u;
r[14]=(uint32_t)((int32_t)r[12]>>16);
r[3]=(uint32_t)(int16_t)r[12];
r[1]=r[9]-(r[14]<<4);
r[2]=r[2]-(r[3]<<4);
r[0]=r[0]+0x4u;
r[14]=0x409ccu;f_38d5c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_409d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x12u;
r[14]=0x409e0u;f_49058(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_409e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[6]=0x10393eu;
r[9]=0xf86b0u;
r[4]=0x0u;
r[5]=r[0];
r[1]=R16(r[6]);
r[2]=r[9]+0x14u;
W32(r[0]+0xcu,r[2]);
W16(r[0]+0x10u,r[1]);
W32(r[0]+0x4u,r[4]);
W32(r[0]+0x8u,r[4]);
W32(r[0],r[9]);
r[3]=r[4];
r[0]=r[0]+0x12u;
r[1]=r[4];
r[2]=r[4];
W32(r[13],r[4]);
r[14]=0x40a34u;f_48f80(c);
r[6]=R16(r[6]);
r[3]=~0x0u;
W32(r[5]+0x24u,r[4]);
W32(r[5]+0x28u,r[4]);
W32(r[5]+0x2cu,r[4]);
W32(r[5]+0x30u,r[3]);
W32(r[5]+0x34u,r[4]);
W16(r[5]+0x40u,r[6]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_40a64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x2cu);
r[2]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40a98;}
r[9]=0x0u;
r[1]=r[9]-0x1u;
W32(r[13],r[9]);
W32(r[13]+0x4u,r[1]);
W16(r[0]+0x40u,r[2]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x2cu,r[2]);
W32(r[0]+0x30u,r[3]);
L_40a98: r[13]=r[13]+0x8u;
return;
}
void f_40aa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40ad4;}
r[1]=R32(r[0]);
r[14]=0x40ac4u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x30u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_40ad4: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_40adc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[9]=R16(r[13]+0x2cu);
r[4]=r[0];
W32(r[0]+0x34u,r[2]);
W16(r[0]+0x10u,r[9]);
r[6]=r[3];
r[0]=r[13]+0x8u;
r[3]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[2]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[5]=r[1];
r[8]=R32(r[13]+0x28u);
r[14]=0x40b18u;f_48f98(c);
r[1]=r[13]+0x8u;
r[2]=0x8u;
r[0]=r[4]+0x12u;
r[14]=0x40b28u;h_memcpy(c);
r[1]=0x0u;
r[3]=r[1]-0x1u;
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[3]);}
W32(r[4]+0x28u,r[1]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=(uint32_t)((int32_t)r[5]>>16);
r[9]=(uint32_t)(int16_t)r[5];
r[12]=R32(r[13]+0x30u);
W32(r[4]+0x2cu,r[0]);
W32(r[4]+0x30u,r[1]);
r[0]=R32(r[8]);
r[2]=(r[14]<<4);
r[5]=(r[9]<<4);
r[3]=r[5]+0x8u;
r[2]=r[2]+0x8u;
W32(r[4]+0x3cu,r[3]);
W32(r[4]+0x24u,r[12]);
W32(r[4]+0x38u,r[2]);
r[12]=R32(r[0]);
r[1]=R32(r[6]);
W32(r[4]+0x1cu,r[8]);
r[14]=0x40b84u;
calli(c,R32(r[12]+0x8u));
r[1]=R32(r[4]);
W16(r[4]+0x20u,r[0]);
r[0]=r[4];
r[14]=0x40b98u;
calli(c,R32(r[1]+0x0u));
r[0]=R32(r[4]+0x34u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40c1c;}
r[5]=R32(r[4]+0x28u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[4]+0x24u);}
L_40bb4: r[0]=r[5];
r[14]=0x40bbcu;f_49380(c);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[2]=r[0];
r[0]=R32(r[4]+0x1cu);
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x40bd8u;
calli(c,R32(r[12]+0x2cu));
r[14]=R32(r[4]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x1u;}
r[0]=R32(r[14]);
r[3]=R32(r[0]);
r[14]=0x40bf8u;
calli(c,R32(r[3]+0x18u));
r[2]=R32(r[4]+0x1cu);
r[1]=r[4];
r[3]=R32(r[4]+0x3cu);
r[0]=R32(r[2]+0x18u);
r[2]=R32(r[4]+0x38u);
r[14]=0x40c10u;f_555e0(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_40c1c: r[5]=R32(r[4]+0x24u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[4]+0x28u);}
goto L_40bb4;
}
void f_40c2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
W32(r[0]+0x28u,r[1]);
r[0]=R32(r[0]+0x34u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_40c9c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){r[5]=R32(r[4]+0x24u);}
L_40c54: r[0]=r[5];
r[14]=0x40c5cu;f_49380(c);
r[14]=R32(r[4]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[2]=r[0];
r[0]=R32(r[14]);
r[12]=R32(r[0]);
r[14]=0x40c78u;
calli(c,R32(r[12]+0x2cu));
r[9]=R32(r[4]+0x1cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x1u;}
r[0]=R32(r[9]);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x18u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_40c9c: r[2]=R32(r[4]+0x24u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=r[2];}
if(Z){r[5]=r[1];}
goto L_40c54;
}
void f_40cb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
return;
}
void f_40cb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x24u);
return;
}
void f_40cc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x28u);
r[3]=r[1]-0x1u;
W32(r[0]+0x28u,r[3]);
return;
}
void f_40cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x28u);
r[3]=R32(r[0]+0x18u);
r[1]=r[2]+0x1u;
W32(r[0]+0x28u,r[1]);
r[0]=R32(r[3]+0x8u);
return;
}
void f_40ce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x18u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
return;
}
void f_40cfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x18u);
r[1]=R32(r[2]);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
return;
}
void f_40d18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x18u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
return;
}
void f_40d30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x18u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_40d44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[14]=(uint32_t)(int16_t)R16(r[0]+0xau);
r[3]=R32(r[1]);
r[2]=R32(r[1]+0x4u);
r[12]=r[14]|(r[9]<<16);
r[0]=R32(r[0]+0x18u);
r[9]=r[3]-0x8u;
r[2]=r[2]-0x8u;
r[14]=(uint32_t)((int32_t)r[12]>>16);
r[3]=(uint32_t)(int16_t)r[12];
r[1]=r[9]-(r[14]<<4);
r[2]=r[2]-(r[3]<<4);
r[0]=r[0]+0x10u;
r[14]=0x40d84u;f_38d5c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_40d88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x8u;
r[14]=0x40d98u;f_49058(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_40d9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x8u;
r[14]=0x40db0u;f_49058(c);
r[3]=R32(r[4]+0x4u);
r[0]=r[0]^r[3];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_40dbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40de4;}
r[1]=R32(r[4]+0x18u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40e30;}
L_40de4: r[0]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_40df8;}
L_40df0: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_40df8: r[12]=R32(r[4]+0x18u);
r[1]=R32(r[12]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_40df0;}
r[9]=R32(r[4]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x14u);
r[0]=R32(r[9]);
r[2]=R32(r[0]);
r[14]=0x40e20u;
calli(c,R32(r[2]+0xcu));
r[3]=~0x0u;
r[0]=0x1u;
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_40e30: r[9]=R32(r[4]+0x20u);
r[12]=r[9]+0x1u;
W32(r[4]+0x20u,r[12]);
r[2]=R32(r[1]+0x8u);
r[3]=(r[2]<<5);
r[9]=r[3]-(r[2]<<1);
r[2]=r[9]+0xff0u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0xfu;
if((N!=V)){r[9]=r[2];}
{uint32_t x=r[12],y=(uint32_t)((int32_t)r[9]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_40de4;}
r[14]=0x0u;
W32(r[4]+0x20u,r[14]);
r[1]=R32(r[1]+0x4u);
r[14]=0x40e70u;f_4962c(c);
goto L_40de4;
}
void f_40e74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x10u);
r[14]=(uint32_t)(int16_t)r[1];
r[5]=r[3];
r[3]=(uint32_t)((int32_t)r[1]>>16);
r[0]=R32(r[0]);
r[12]=(r[3]<<4);
r[3]=(r[14]<<4);
r[1]=R32(r[2]+0x134u);
r[9]=R32(r[0]);
r[2]=r[12]+0x8u;
r[3]=r[3]+0x8u;
r[14]=0x40eb4u;
calli(c,R32(r[9]+0x8u));
W16(r[4]+0x14u,r[0]);
r[0]=r[5];
r[14]=0x40ec0u;f_53078(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_40ec4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=r[0];
W32(r[0]+0x18u,r[2]);
r[0]=r[13];
r[5]=r[3];
r[14]=0x40ee4u;f_38ddc(c);
r[1]=r[13];
r[2]=0x8u;
r[0]=r[4]+0x8u;
r[14]=0x40ef4u;h_memcpy(c);
r[1]=R32(r[4]+0x18u);
W32(r[4]+0x4u,r[5]);
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
r[2]=R32(r[1]+0xcu);
r[12]=R32(r[1]+0x4u);
W32(r[4]+0x10u,r[3]);
r[3]=R32(r[1]);
W32(r[4]+0x24u,r[0]);
r[9]=r[12]*r[2];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0x0u;
W32(r[4]+0x1cu,r[9]);
W32(r[4]+0x28u,r[2]);
W32(r[4]+0x20u,r[2]);
if(!Z){W32(r[4]+0x24u,r[2]);}
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_40f3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x18u);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[0]+0x24u,r[1]);}
return;
}
void f_40f50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[2]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[6]=r[1];
r[1]=(uint32_t)(int16_t)R16(r[0]+0xau);
r[5]=r[0];
r[0]=r[1]|(r[2]<<16);
r[3]=(uint32_t)(int16_t)r[0];
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[2]=(r[3]<<4);
r[3]=R32(r[5]+0x28u);
r[1]=(r[12]<<4);
r[9]=r[1]+0x8u;
W32(r[13]+0x8u,r[9]);
r[12]=r[2]+0x8u;
r[9]=r[1]+0xeu;
r[0]=r[2]+0xeu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
W32(r[13],r[9]);
W32(r[13]+0x4u,r[0]);
if((Z||N!=V)){goto L_4100c;}
r[4]=0x0u;
L_40fb0: r[1]=0x0u;
r[14]=r[1]-0x1u;
W8(r[13]+0x10u,r[1]);
W8(r[13]+0x11u,r[1]);
r[9]=R32(r[6]);
r[0]=r[6];
r[2]=r[13];
r[3]=r[13]+0x10u;
W8(r[13]+0x12u,r[14]);
W8(r[13]+0x13u,r[14]);
r[1]=r[13]+0x8u;
r[14]=0x40fe4u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]);
r[3]=R32(r[5]+0x28u);
r[4]=r[4]+0x1u;
r[12]=r[2]+0x8u;
r[0]=r[9]+0x8u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[12]);
W32(r[13],r[0]);
if((!Z&&N==V)){goto L_40fb0;}
L_4100c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_41014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x18u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){return;}
r[9]=R32(r[3]+0x4u);
r[1]=R32(r[0]+0x1cu);
r[0]=R32(r[0]+0x28u);
{uint32_t x=r[1],y=(r[9]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x2u;}
if((N!=V)){r[3]=0x1u;}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_41050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[1]+0x2cu);
r[3]=R32(r[4]+0x18u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_410b0;}
r[2]=r[2]-0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4109c;}
L_4107c: r[9]=R32(r[3]+0x4u);
r[12]=R32(r[4]+0x1cu);
r[0]=R32(r[4]+0x28u);
r[1]=r[12]-r[9];
r[3]=r[0]-0x1u;
W32(r[4]+0x1cu,r[1]);
W32(r[4]+0x28u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_4109c: r[2]=R32(r[3]+0x4u);
r[1]=0x0u;
r[14]=0x410a8u;f_4fdd8(c);
r[3]=R32(r[4]+0x18u);
goto L_4107c;
L_410b0: r[1]=R32(r[3]+0x4u);
r[14]=0x410b8u;f_4fdd8(c);
r[3]=R32(r[4]+0x18u);
goto L_4107c;
}
void f_410c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfc740u;
r[3]=0xfc744u;
W32(r[2],r[0]);
W32(r[3],r[1]);
return;
}
void f_410dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103948u;
r[2]=0x0u;
W32(r[3],r[2]);
return;
}
void f_410f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41130;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[2]=0x103950u;
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[0]&255;r[0]=(sn<32?sv<<sn:0);}
r[9]=R32(r[2]);
r[12]=~r[0];
r[3]=r[0]|r[9];
r[9]=0x10394cu;
W32(r[2],r[3]);
r[1]=R32(r[9]);
r[0]=r[12]&r[1];
W32(r[9],r[0]);
return;
L_41130: r[12]=0x10394cu;
{uint32_t sv=r[1],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=R32(r[12]);
r[3]=r[9]|r[2];
W32(r[12],r[3]);
r[3]=0x103950u;
r[2]=~r[9];
r[1]=R32(r[3]);
r[0]=r[2]&r[1];
W32(r[3],r[0]);
return;
}
void f_41164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103950u;
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[0]&255;r[1]=(sn<32?sv<<sn:0);}
r[3]=R32(r[9]);
{uint32_t sv=r[2],sn=r[0]&255;uint32_t x=r[3],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=r[2];}
if(!Z){return;}
r[12]=0x10394cu;
r[0]=R32(r[12]);
{uint32_t x=r[1],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4119c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x103950u;
r[1]=0x10394cu;
r[0]=R8(r[2]);
r[2]=R8(r[1]);
r[9]=~r[0];
r[3]=r[9]&r[2];
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[1]=r[9]&r[2];
if(!Z){r[0]=0x1u;}
if(!Z){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_411d4;}
L_411cc: r[0]=0x2u;
return;
L_411d4: r[3]=~r[2];
r[12]=r[3]&r[0];
{uint32_t x=r[12],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_411cc;}
return;
}
void f_411f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x103948u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x344u;
r[14]=0x4120cu;f_3f754(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[1];
r[1]=0x103948u;
r[3]=r[0];
r[0]=R32(r[1]);
r[1]=r[3];
r[0]=r[0]+0x344u;
r[14]=0x41238u;f_3f5f8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x103948u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x344u;
r[14]=0x4125cu;f_3e4a8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0x103948u;
r[5]=r[0];
r[0]=R32(r[6]);
r[0]=r[0]+0x344u;
r[14]=0x41280u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_412a4;}
goto L_412cc;
L_4128c: r[1]=R32(r[6]);
r[0]=r[1]+0x344u;
r[1]=r[4];
r[14]=0x4129cu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_412cc;}
L_412a4: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x412b4u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4128c;}
r[0]=r[4];
r[14]=0x412c4u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4128c;}
L_412cc: r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_412d8(CPU*);
void g_412d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103948u;
r[2]=0x0u;
r[3]=R32(r[1]);
W8(r[3]+0x144u,r[0]);
W32(r[3]+0x13cu,r[2]);
W32(r[3]+0x140u,r[2]);
return;
}
void f_412d8(CPU*c){o_412d8(c);}
void f_412f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0x103948u;
r[0]=R32(r[0]);
r[14]=0x41310u;f_36d40(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41318(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0x103948u;
r[4]=r[0];
r[5]=r[1];
r[0]=R32(r[6]);
r[0]=r[0]+0x2bcu;
r[14]=0x41338u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_41358;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_41344: r[2]=R32(r[6]);
r[0]=r[2]+0x2bcu;
r[14]=0x41350u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_413b8;}
L_41358: r[3]=R32(r[1]+0x308u);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_41344;}
r[2]=R32(r[1]+0x2f0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41344;}
r[2]=R32(r[4]+0x44u);
r[0]=R32(r[4]+0x40u);
r[12]=r[2]-r[0];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=R32(r[4]+0x48u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41344;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[1]);}
r[3]=r[2]+0x4u;
r[2]=R32(r[6]);
W32(r[4]+0x44u,r[3]);
r[0]=r[2]+0x2bcu;
r[14]=0x413b0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_41358;}
L_413b8: {uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_413c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[6]=0x103948u;
r[8]=r[1];
r[1]=0x0u;
W32(r[13]+0x4u,r[0]);
W32(r[13],r[2]);
W8(r[0],r[1]);
W8(r[8],r[1]);
r[3]=R32(r[6]);
W8(r[2],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4140c;}
r[14]=0x41400u;f_8578(c);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_41418;}
L_4140c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_41418: r[10]=R32(r[6]);
r[0]=r[10]+0x124u;
r[14]=0x41424u;f_49378(c);
r[10]=0x1u;
r[4]=R32(r[6]);
{uint32_t sv=r[10],sn=r[0]&255;r[2]=(sn<32?sv<<sn:0);}
r[14]=r[2]-0x1u;
W32(r[13]+0x8u,r[0]);
r[0]=(uint32_t)(uint8_t)r[14];
W32(r[13]+0xcu,r[0]);
r[0]=r[4]+0x344u;
r[14]=0x41448u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){r[3]=R32(r[13]+0xcu);}
if(Z){W8(r[8],r[3]);}
if(Z){goto L_41520;}
r[11]=0x0u;
W32(r[13]+0x10u,r[10]);
r[10]=r[11];
goto L_41480;
L_41468: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=r[2]+0x344u;
r[14]=0x41478u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_414f0;}
L_41480: r[0]=r[4];
r[14]=0x41488u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_41468;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x414a4u;
calli(c,R32(r[9]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_41468;}
r[14]=r[1]+0x100u;
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=(uint32_t)(int16_t)R16(r[14]+0x78u);
if(Z){r[10]=r[1];}
{uint32_t sv=r[5],sn=r[12]&255;r[0]=r[11]|(sn<32?sv<<sn:0);}
r[11]=(uint32_t)(uint8_t)r[0];
if(Z){goto L_41468;}
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41468;}
r[0]=r[10];
r[14]=0x414dcu;f_49158(c);
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
W32(r[13]+0x10u,r[1]);
goto L_41468;
L_414f0: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0x10u);}
r[0]=~r[11];
r[9]=r[0]&r[12];
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x1u;}
if(!Z){r[1]=R32(r[13]);}
if(!Z){r[2]=R32(r[13]+0x4u);}
W8(r[8],r[9]);
if(!Z){W8(r[1],r[3]);}
if(!Z){W8(r[2],r[11]);}
L_41520: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_416a8;}
r[5]=R32(r[13]+0x8u);
r[14]=R32(r[6]);
r[1]=r[5]-0x1u;
r[5]=r[1]&0x1u;
r[0]=r[14]+0x124u;
r[1]=0x0u;
r[14]=0x41548u;f_4933c(c);
r[2]=R32(r[6]);
r[3]=R8(r[2]+0x144u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x100u;
r[1]=R16(r[0]+0x78u);
if(Z){goto L_41598;}
r[0]=(uint32_t)(int16_t)r[1];
r[9]=0x3e7u;
r[3]=(r[0]<<2);
r[12]=r[3]+r[2];
r[4]=R32(r[12]+0x13cu);
{uint32_t x=r[9],y=(uint32_t)((int32_t)r[4]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_41598;}
r[9]=R32(r[13]+0x4u);
r[12]=R8(r[9]);
r[4]=r[12]|0x1u;
W8(r[9],r[4]);
r[1]=R8(r[8]);
r[2]=r[1]&~0x1u;
W8(r[8],r[2]);
L_41598: r[3]=R32(r[13]+0x8u);
r[1]=0x0u;
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_416a8;}
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_419b4;}
L_415b4: r[1]=R32(r[6]);
r[0]=r[1]+0x124u;
r[1]=r[4];
r[14]=0x415c4u;f_4933c(c);
r[2]=R32(r[6]);
r[5]=R8(r[2]+0x144u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x100u;
r[1]=R16(r[14]+0x78u);
if(Z){goto L_41624;}
r[3]=(uint32_t)(int16_t)r[1];
r[12]=(r[3]<<2);
r[0]=r[12]+r[2];
r[2]=0x3e7u;
r[9]=R32(r[0]+0x13cu);
{uint32_t x=r[2],y=(uint32_t)((int32_t)r[9]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_41624;}
r[9]=R32(r[13]+0x4u);
r[5]=0x1u;
{uint32_t sv=r[5],sn=r[4]&255;r[3]=(sn<32?sv<<sn:0);}
r[12]=R8(r[9]);
r[2]=(uint32_t)(uint8_t)r[3];
r[1]=~r[2];
r[0]=r[12]|r[2];
W8(r[9],r[0]);
r[14]=R8(r[8]);
r[5]=r[14]&r[1];
W8(r[8],r[5]);
L_41624: r[14]=R32(r[6]);
r[1]=r[4]+0x1u;
r[5]=r[4]+0x1u;
r[0]=r[14]+0x124u;
r[14]=0x41638u;f_4933c(c);
r[2]=R32(r[6]);
r[4]=R8(r[2]+0x144u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x100u;
r[1]=R16(r[0]+0x78u);
if(Z){goto L_41698;}
r[4]=(uint32_t)(int16_t)r[1];
r[1]=0x3e7u;
r[12]=(r[4]<<2);
r[9]=r[12]+r[2];
r[3]=R32(r[9]+0x13cu);
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[3]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_41698;}
r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
{uint32_t sv=r[1],sn=r[5]&255;r[0]=(sn<32?sv<<sn:0);}
r[4]=R8(r[12]);
r[9]=(uint32_t)(uint8_t)r[0];
r[2]=~r[9];
r[3]=r[4]|r[9];
W8(r[12],r[3]);
r[1]=R8(r[8]);
r[0]=r[1]&r[2];
W8(r[8],r[0]);
L_41698: r[2]=R32(r[13]+0x8u);
r[4]=r[5]+0x1u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_415b4;}
L_416a8: r[12]=R32(r[13]+0x4u);
r[1]=0x10394cu;
r[3]=0x103950u;
r[9]=R8(r[12]);
r[0]=R8(r[1]);
r[1]=R8(r[3]);
r[2]=r[9]|r[0];
r[9]=R32(r[13]+0x4u);
r[3]=~r[1];
r[12]=r[2]&r[3];
W8(r[9],r[12]);
r[3]=R8(r[8]);
r[12]=~r[0];
r[2]=r[3]|r[1];
r[1]=R32(r[13]+0x4u);
r[9]=r[2]&r[12];
W8(r[8],r[9]);
r[2]=R8(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4140c;}
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4140c;}
r[3]=R32(r[6]);
r[11]=0x0u;
r[1]=r[11];
r[0]=r[3]+0x124u;
r[5]=R32(r[13]+0x8u);
r[14]=0x4171cu;f_4933c(c);
r[12]=R8(r[8]);
r[9]=R32(r[13]+0x8u);
r[4]=r[5]-0x1u;
r[1]=0x0u;
{uint32_t x=r[12],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[5]=r[4]&0x3u;
r[4]=r[1]+0x1u;
r[10]=r[11];
if(Z){r[11]=r[11]+0x1u;}
if(Z){r[10]=r[0];}
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41990;}
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41854;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_417fc;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_417b0;}
r[1]=R32(r[6]);
r[0]=r[1]+0x124u;
r[1]=r[4];
r[14]=0x41774u;f_4933c(c);
r[2]=0x1u;
r[1]=r[0];
r[0]=R8(r[8]);
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_417ac;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[1];}
if(Z){r[11]=r[2];}
if(Z){goto L_417ac;}
r[0]=r[10];
r[14]=0x417a0u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_417ac: r[4]=r[4]+0x1u;
L_417b0: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=r[2]+0x124u;
r[14]=0x417c0u;f_4933c(c);
r[14]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[14],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[0];
if(!Z){goto L_417f8;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_417f8;}
r[0]=r[10];
r[14]=0x417ecu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_417f8: r[4]=r[4]+0x1u;
L_417fc: r[12]=R32(r[6]);
r[1]=r[4];
r[0]=r[12]+0x124u;
r[14]=0x4180cu;f_4933c(c);
r[9]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[9],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[0];
if(!Z){goto L_41844;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_41844;}
r[0]=r[10];
r[14]=0x41838u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_41844: r[3]=R32(r[13]+0x8u);
r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41990;}
L_41854: r[5]=R32(r[6]);
r[1]=r[4];
r[0]=r[5]+0x124u;
r[14]=0x41864u;f_4933c(c);
r[14]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[14],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[0];
if(!Z){goto L_4189c;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_4189c;}
r[0]=r[10];
r[14]=0x41890u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_4189c: r[0]=R32(r[6]);
r[1]=r[4]+0x1u;
r[5]=r[4]+0x1u;
r[0]=r[0]+0x124u;
r[14]=0x418b0u;f_4933c(c);
r[4]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[5]&255;uint32_t x=r[4],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[0];
if(!Z){goto L_418e8;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_418e8;}
r[0]=r[10];
r[14]=0x418dcu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_418e8: r[1]=R32(r[6]);
r[4]=r[5]+0x1u;
r[0]=r[1]+0x124u;
r[1]=r[5]+0x1u;
r[14]=0x418fcu;f_4933c(c);
r[14]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[14],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[4]=t;}
r[1]=r[0];
if(!Z){goto L_41934;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_41934;}
r[0]=r[10];
r[14]=0x41928u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_41934: r[2]=R32(r[6]);
r[1]=r[5]+0x2u;
r[4]=r[5]+0x2u;
r[0]=r[2]+0x124u;
r[14]=0x41948u;f_4933c(c);
r[9]=R8(r[8]);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;uint32_t x=r[9],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[4]=t;}
r[1]=r[0];
if(!Z){goto L_41980;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){r[11]=r[2];}
if(Z){goto L_41980;}
r[0]=r[10];
r[14]=0x41974u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=0x0u;}
if(!Z){r[11]=r[11]&0x1u;}
L_41980: r[12]=R32(r[13]+0x8u);
r[4]=r[5]+0x3u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_41854;}
L_41990: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4140c;}
r[1]=R8(r[8]);
r[3]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[12]=~r[1];
r[9]=r[3]&r[12];
W8(r[2],r[9]);
goto L_4140c;
L_419b4: r[14]=R32(r[6]);
r[1]=r[4];
r[0]=r[14]+0x124u;
r[14]=0x419c4u;f_4933c(c);
r[2]=r[0]+0x100u;
r[1]=R16(r[2]+0x78u);
r[2]=R32(r[6]);
r[0]=R8(r[2]+0x144u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41a24;}
r[0]=(uint32_t)(int16_t)r[1];
r[1]=0x3e7u;
r[3]=(r[0]<<2);
r[12]=r[3]+r[2];
r[9]=R32(r[12]+0x13cu);
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[9]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_41a24;}
r[0]=R32(r[13]+0x4u);
r[2]=0x1u;
{uint32_t sv=r[2],sn=r[4]&255;r[9]=(sn<32?sv<<sn:0);}
r[1]=R8(r[0]);
r[12]=(uint32_t)(uint8_t)r[9];
r[2]=~r[12];
r[3]=r[1]|r[12];
W8(r[0],r[3]);
r[9]=R8(r[8]);
r[1]=r[9]&r[2];
W8(r[8],r[1]);
L_41a24: r[12]=R32(r[13]+0x8u);
r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_415b4;}
goto L_416a8;
}
void o_41a48(CPU*);
void g_41a48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[2]=r[13]+0x1u;
r[0]=r[13]+0x3u;
r[1]=r[13]+0x2u;
r[14]=0x41a68u;f_413c0(c);
r[2]=R8(r[13]+0x2u);
r[3]=0x1u;
{uint32_t sv=r[3],sn=r[4]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[0]=0x0u;}
if(!Z){r[0]=0x1u;}
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_41a48(CPU*c){o_41a48(c);}
void o_41a84(CPU*);
void g_41a84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[0]=r[13]+0x3u;
r[1]=r[13]+0x2u;
r[2]=r[13]+0x1u;
r[14]=0x41aa0u;f_413c0(c);
r[0]=R8(r[13]+0x3u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41a84(CPU*c){o_41a84(c);}
void f_41ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x103948u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x344u;
r[14]=0x41ad0u;f_3dd98(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41ad8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x103948u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x2bcu;
r[14]=0x41af4u;f_52e40(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41afc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x103948u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x2bcu;
r[14]=0x41b18u;f_52e04(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41b20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[1];
r[1]=0x103948u;
r[3]=r[0];
r[0]=R32(r[1]);
r[1]=r[3];
r[0]=r[0]+0x344u;
r[14]=0x41b44u;f_3e550(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[1];
r[1]=0x103948u;
r[3]=r[0];
r[0]=R32(r[1]);
r[1]=r[3];
r[0]=r[0]+0x344u;
r[14]=0x41b70u;f_3e5c0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41b78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[1];
r[1]=0x103948u;
r[3]=r[0];
r[0]=R32(r[1]);
r[1]=r[3];
r[0]=r[0]+0x344u;
r[14]=0x41b9cu;f_3e1c0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[14]=r[1];
r[1]=0x103948u;
r[12]=r[0];
r[9]=r[2];
r[2]=r[14];
r[0]=R32(r[1]);
W32(r[13],r[3]);
r[1]=r[12];
r[0]=r[0]+0x2bcu;
r[3]=r[9];
r[14]=0x41bdcu;f_52ef0(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41be8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=r[1];
r[1]=0x103948u;
r[12]=r[0];
r[3]=(uint32_t)(uint8_t)r[2];
r[2]=r[14];
r[0]=R32(r[1]);
r[1]=r[12];
r[0]=r[0]+0x2bcu;
r[14]=0x41c14u;f_52fc0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41c1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103948u;
r[0]=R32(r[0]);
r[14]=0x41c30u;f_36ec4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41c38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103948u;
r[0]=R32(r[0]);
r[14]=0x41c4cu;f_36ee0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_41c54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0x103948u;
r[0]=R32(r[3]);
r[4]=r[0]+0x124u;
r[14]=0x41c6cu;f_68304(c);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[4];
r[14]=0x41c78u;f_4933c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_41c80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0x103948u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41cac;}
r[0]=r[0]+0x124u;
r[14]=0x41ca4u;f_4933c(c);
r[14]=0x41ca8u;f_4939c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_41cac: {uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_41cc0;}
r[2]=0x103954u;
r[0]=R32(r[2]+(r[1]<<2));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_41cc0: r[14]=0x41cc4u;f_4939c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_41cd0(CPU*);
void g_41cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[12]=0xf749cu;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x14u,r[2]);
r[1]=0x41fb4u;
r[9]=R32(r[12]);
r[2]=0xf6474u;
W32(r[13]+0x1cu,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x54u,r[13]);
r[14]=0x41d20u;h__Unwind_SjLj_Register(c);
r[0]=0x103948u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[3]);
if(Z){goto L_41d54;}
L_41d34: r[0]=r[13]+0x2cu;
r[14]=0x41d3cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x20u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_41d54: r[3]=R32(r[13]+0xc8u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41d34;}
r[2]=R32(r[13]+0x1cu);
r[12]=0x103950u;
r[9]=0x10394cu;
r[14]=R32(r[13]+0x20u);
r[1]=R32(r[2]+0x4u);
r[0]=~0x0u;
W32(r[9],r[14]);
W32(r[12],r[14]);
r[3]=R32(r[1]);
W32(r[13]+0x24u,r[1]);
r[2]=0x4u;
r[9]=R32(r[3]);
W32(r[13]+0x30u,r[0]);
r[0]=r[1];
r[1]=0x3f0u;
{uint32_t t=r[9];r[14]=0x41da4u;calli(c,t);}
r[2]=R32(r[13]+0xc8u);
r[14]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0xc0u);
r[9]=R32(r[13]+0xc4u);
r[1]=0x1u;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x30u,r[1]);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[9]);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x14u);
W32(r[13]+0x28u,r[0]);
r[14]=0x41de0u;f_381c0(c);
r[1]=0x103948u;
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[0]);
if((Z||N!=V)){goto L_41f80;}
if(k_41df8(c))goto L_41f80;
r[14]=R32(r[13]+0x10u);
r[0]=r[3]-0x1u;
r[3]=r[0]&0x7u;
r[9]=R32(r[13]+0x18u);
r[0]=0x103954u;
r[1]=0x0u;
r[2]=R32(r[14]);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
r[2]=r[1]+0x4u;
if(Z){goto L_41f80;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41f04;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41ee0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41ec8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41eb0;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41e98;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_41e80;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x1u;}
if(!Z){r[3]=R32(r[14]+0x4u);}
r[14]=R32(r[13]+0x10u);
r[12]=r[12]+0x1u;
if(!Z){W32(r[2]+r[0],r[3]);}
if(!Z){r[2]=r[2]+0x4u;}
r[3]=R32(r[2]+r[14]);
W32(r[2]+r[0],r[3]);
r[2]=r[2]+0x4u;
L_41e80: r[0]=R32(r[13]+0x10u);
r[9]=0x103954u;
r[12]=r[12]+0x1u;
r[1]=R32(r[2]+r[0]);
W32(r[2]+r[9],r[1]);
r[2]=r[2]+0x4u;
L_41e98: r[9]=R32(r[13]+0x10u);
r[3]=0x103954u;
r[12]=r[12]+0x1u;
r[14]=R32(r[2]+r[9]);
W32(r[2]+r[3],r[14]);
r[2]=r[2]+0x4u;
L_41eb0: r[3]=R32(r[13]+0x10u);
r[0]=0x103954u;
r[12]=r[12]+0x1u;
r[1]=R32(r[2]+r[3]);
W32(r[2]+r[0],r[1]);
r[2]=r[2]+0x4u;
L_41ec8: r[0]=R32(r[13]+0x10u);
r[14]=0x103954u;
r[12]=r[12]+0x1u;
r[9]=R32(r[2]+r[0]);
W32(r[2]+r[14],r[9]);
r[2]=r[2]+0x4u;
L_41ee0: r[9]=R32(r[13]+0x10u);
r[3]=0x103954u;
r[1]=R32(r[13]+0x18u);
r[12]=r[12]+0x1u;
r[14]=R32(r[2]+r[9]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+r[3],r[14]);
r[2]=r[2]+0x4u;
if(Z){goto L_41f80;}
L_41f04: r[0]=R32(r[13]+0x10u);
r[1]=0x103954u;
r[9]=r[2]+0x4u;
r[12]=r[12]+0x8u;
r[14]=R32(r[2]+r[0]);
W32(r[2]+r[1],r[14]);
r[3]=R32(r[9]+r[0]);
r[14]=r[0];
W32(r[9]+r[1],r[3]);
r[3]=r[9]+0x4u;
r[0]=R32(r[3]+r[0]);
W32(r[3]+r[1],r[0]);
r[3]=r[2]+0xcu;
r[9]=R32(r[3]+r[14]);
W32(r[3]+r[1],r[9]);
r[9]=r[2]+0x10u;
r[0]=R32(r[9]+r[14]);
W32(r[9]+r[1],r[0]);
r[9]=r[2]+0x14u;
r[3]=R32(r[9]+r[14]);
W32(r[9]+r[1],r[3]);
r[3]=r[2]+0x18u;
r[0]=R32(r[3]+r[14]);
W32(r[3]+r[1],r[0]);
r[3]=r[2]+0x1cu;
r[0]=R32(r[13]+0x18u);
r[9]=R32(r[3]+r[14]);
r[2]=r[2]+0x20u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+r[1],r[9]);
if(!Z){goto L_41f04;}
L_41f80: r[1]=~0x0u;
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x30u,r[1]);
r[14]=0x41f90u;f_682c4(c);
r[2]=0x103948u;
r[9]=0xfc744u;
r[12]=0xfc740u;
r[14]=0x1000u;
r[3]=R32(r[2]);
W32(r[9],r[14]);
W32(r[12],r[14]);
W32(r[13]+0x20u,r[3]);
goto L_41d34;
}
void f_41cd0(CPU*c){o_41cd0(c);}
void f_41fb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x41fc4u;h__Unwind_SjLj_Resume(c);return;
}
void f_41fe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103948u;
r[3]=R32(r[9]);
r[2]=R8(r[3]+0x144u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=~0x0u;}
if(!Z){r[12]=R32(r[3]+0x13cu);}
if(!Z){r[12]=(uint32_t)((int32_t)r[12]>>12);}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[12]);
if(!Z){r[3]=R32(r[3]+0x140u);}
if(Z){r[3]=~0x0u;}
if(!Z){r[3]=(uint32_t)((int32_t)r[3]>>12);}
W32(r[1],r[3]);
return;
}
void f_42024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[3]=R32(r[1]+0x14u);
r[0]=R32(r[1]+0x10u);
r[8]=r[1];
r[1]=r[3]-r[0];
r[2]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4223c;}
r[12]=r[0]+0x10u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_421a0;}
r[1]=r[12]-r[3];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]-0x4u;
if(!Z){r[1]=0x0u;}
if(!Z){W32(r[3],r[1]);}
r[3]=r[3]+0x4u;
r[14]=(r[2]>>2);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]&0x7u;
if(Z){goto L_421a0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42134;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4211c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4210c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_420fc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_420ec;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_420dc;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_420cc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_420cc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_420dc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_420ec: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_420fc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4210c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4211c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_421a0;}
L_42134: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[4],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[4]+0x4u,r[2]);}
{uint32_t x=r[3],y=0xcu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[3],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x10u,r[2]);}
{uint32_t x=r[3],y=0x14u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x14u,r[2]);}
{uint32_t x=r[3],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x18u,r[2]);}
{uint32_t x=r[3],y=0x1cu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x1cu,r[2]);}
r[3]=r[3]+0x20u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_42134;}
L_421a0: r[5]=r[0]+0x4u;
W32(r[8]+0x14u,r[3]);
r[3]=0x0u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[3]);
W32(r[5],r[3]);
r[5]=0x103948u;
r[0]=R32(r[5]);
r[0]=r[0]+0x2bcu;
r[14]=0x421c8u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_421ec;}
goto L_42234;
L_421d4: r[12]=R32(r[5]);
r[1]=r[4];
r[0]=r[12]+0x2bcu;
r[14]=0x421e4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_42234;}
L_421ec: r[9]=R32(r[4]+0x308u);
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x2f0u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_421d4;}
r[0]=r[4]+0x2bcu;
r[14]=0x42208u;f_4fe34(c);
r[12]=R32(r[5]);
r[1]=r[4];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[2]=R32(r[8]+0x10u);}
if((!C||Z)){r[3]=R32(r[2]+(r[0]<<2));}
if((!C||Z)){r[3]=r[3]+0x1u;}
if((!C||Z)){W32(r[2]+(r[0]<<2),r[3]);}
r[0]=r[12]+0x2bcu;
r[14]=0x4222cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_421ec;}
L_42234: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4223c: r[4]=r[0]+0x10u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4];}
goto L_421a0;
}
void f_42250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=0x103948u;
r[5]=r[0];
r[8]=r[1];
r[10]=r[2];
r[0]=R32(r[6]);
r[4]=r[0]+0x124u;
r[14]=0x42278u;f_68304(c);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[4];
r[14]=0x42284u;f_4933c(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42294;}
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_42294: r[0]=R32(r[6]);
r[1]=r[8];
r[2]=r[10];
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_422b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x44u;
r[8]=0x103948u;
r[5]=r[0];
r[6]=r[1];
r[4]=R32(r[8]);
r[0]=r[4]+0x2bcu;
r[14]=0x422e0u;f_52e7c(c);
r[4]=r[0];
r[14]=0x422e8u;f_55c3c(c);
r[8]=r[0];
r[14]=0x422f0u;f_55c14(c);
r[2]=0x103948u;
r[9]=r[8]+(r[8]>>31);
r[11]=r[5]+(uint32_t)((int32_t)r[9]>>1);
r[1]=r[0]+(r[0]>>31);
r[10]=r[0];
r[0]=R32(r[2]);
r[3]=r[6]+(uint32_t)((int32_t)r[1]>>1);
W32(r[13]+0x8u,r[3]);
r[5]=r[0]+0x124u;
r[14]=0x42318u;f_68304(c);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[5];
r[14]=0x42324u;f_4933c(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x14u,r[4]);}
if(Z){W32(r[13]+0x10u,r[4]);}
if(Z){W32(r[13]+0x24u,r[4]);}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_42448;}
r[12]=0x0u;
r[6]=r[12];
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x10u,r[12]);
goto L_4236c;
L_42350: r[3]=0x103948u;
r[1]=r[4];
r[2]=R32(r[3]);
r[0]=r[2]+0x2bcu;
r[14]=0x42364u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_4243c;}
L_4236c: r[0]=r[4]+0x34u;
r[1]=r[13]+0x40u;
r[2]=r[13]+0x3cu;
r[14]=0x4237cu;f_4c884(c);
r[0]=R32(r[13]+0x40u);
r[5]=r[4]+0x34u;
r[14]=r[0]-r[11];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_42350;}
r[3]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x8u);
r[2]=r[3]-r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
{uint32_t x=r[10],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_42350;}
r[0]=r[5];
r[1]=r[4];
r[14]=0x423c0u;f_4ca2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42350;}
r[9]=R32(r[4]+0x308u);
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42620;}
r[0]=r[4]+0x2bcu;
r[14]=0x423e0u;f_5018c(c);
r[5]=r[4]+0x2bcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x14u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[13]+0x14u,r[3]);}
if(Z){goto L_42350;}
r[0]=r[5];
r[1]=R32(r[13]+0xcu);
r[14]=0x42404u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_42350;}
r[0]=r[5];
r[14]=0x42414u;f_4fe34(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42350;}
r[0]=r[5];
r[14]=0x42424u;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[6]+0x2u;}
if(!Z){r[3]=R32(r[4]+0x2f0u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=r[6]+0x4u;}
goto L_42350;
L_4243c: r[1]=r[6]+(r[6]>>31);
r[4]=(uint32_t)((int32_t)r[1]>>1);
W32(r[13]+0x24u,r[4]);
L_42448: r[12]=0x103948u;
r[9]=R32(r[12]);
r[0]=r[9]+0x344u;
r[14]=0x42458u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_426f4;}
r[0]=(r[8]<<4);
r[1]=0x66666667u;
r[9]=(r[10]<<4);
r[2]=r[0]-(r[8]<<2);
r[3]=r[9]-(r[10]<<2);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[2]);r[0]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[14]=(uint32_t)((int32_t)r[2]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[3]);r[0]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[3]>>31);
r[12]=(uint32_t)((int32_t)r[5]>>3)-r[14];
r[11]=0x8u-r[11];
r[5]=0x0u;
r[14]=(uint32_t)((int32_t)r[2]>>3)-r[0];
{uint32_t t=r[13];W32(t+0,r[12]);W32(t+4,r[14]);}
W32(r[13]+0x1cu,r[5]);
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x20u,r[5]);
goto L_424c4;
L_424a8: r[9]=0x103948u;
r[1]=R32(r[9]);
r[0]=r[1]+0x344u;
r[1]=r[4];
r[14]=0x424bcu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_425cc;}
L_424c4: r[0]=r[4];
r[14]=0x424ccu;f_3a75c(c);
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(r[9]<<4);
r[3]=r[11]+r[1];
r[5]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[5]=r[5]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_424a8;}
r[3]=R32(r[13]+0x8u);
r[2]=(uint32_t)(int16_t)r[0];
r[14]=0x8u-r[3];
r[6]=(r[2]<<4);
r[12]=r[14]+r[6];
r[6]=r[12]^(uint32_t)((int32_t)r[12]>>31);
r[6]=r[6]-(uint32_t)((int32_t)r[12]>>31);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_424a8;}
r[0]=r[4];
r[14]=0x42514u;f_3a348(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_424a8;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x4252cu;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x18u);}
if(Z){r[0]=r[0]+0x1u;}
if(Z){W32(r[13]+0x18u,r[0]);}
if(Z){goto L_424a8;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x42554u;
calli(c,R32(r[12]+0x20u));
r[1]=R32(r[13]+0xcu);
r[14]=0x4255cu;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x1cu);}
if(Z){r[1]=r[1]+0x1u;}
if(Z){W32(r[13]+0x1cu,r[1]);}
if(Z){goto L_424a8;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x42580u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[13]+0xcu);
r[14]=0x42588u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_424a8;}
r[0]=R32(r[13]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=R32(r[13]+0x4u);}
if((N!=V)){{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N==V)){goto L_424a8;}
r[3]=R32(r[13]+0x20u);
r[0]=r[4];
r[14]=r[3]+0x1u;
W32(r[13]+0x20u,r[14]);
r[14]=0x425b8u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x20u);}
if(Z){r[1]=r[1]+0x2u;}
if(Z){W32(r[13]+0x20u,r[1]);}
goto L_424a8;
L_425cc: r[12]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_42640;}
r[2]=(r[0]<<1);
{uint32_t x=r[2],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=r[13]+0x38u;}
if((!Z&&N==V)){r[0]=r[13]+0x34u;}
r[3]=0xau;
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x38u,r[2]);
r[0]=R32(r[0]);
L_42614: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_42620: r[0]=R32(r[13]+0x10u);
r[14]=R32(r[4]+0x2f0u);
r[12]=r[0]+0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[12]);
if(!Z){r[12]=r[12]+0x2u;}
if(!Z){W32(r[13]+0x10u,r[12]);}
goto L_42350;
L_42640: r[0]=R32(r[13]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=0x1u;}
L_42650: r[9]=r[3]|r[1];
{uint32_t x=r[9],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_426bc;}
r[12]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x24u);
r[3]=R32(r[13]+0x14u);
r[0]=(r[12]<<1);
r[2]=r[0]+r[12];
r[0]=R32(r[13]+0x10u);
r[1]=(r[9]<<1);
r[9]=r[2]+r[1];
r[2]=(r[3]<<1);
r[12]=(r[0]<<1);
r[1]=r[12]+r[0];
r[3]=r[2]+r[1];
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[13]+0x2cu;}
if((Z||N!=V)){r[0]=r[13]+0x30u;}
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x2cu,r[3]);
r[12]=R32(r[0]);
r[1]=0xau;
W32(r[13]+0x28u,r[1]);
{uint32_t x=r[12],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[13]+0x28u;}
r[0]=R32(r[0]);
goto L_42614;
L_426bc: r[1]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_426ec;}
r[12]=R32(r[13]+0x1cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=r[2];}
if((!Z&&N==V)){r[9]=r[2]|0x1u;}
r[0]=(uint32_t)(uint8_t)r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42614;}
L_426ec: r[0]=~0x2u;
goto L_42614;
L_426f4: r[2]=R32(r[13]+0x24u);
r[1]=r[4];
W32(r[13]+0x1cu,r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
r[2]=r[4];
W32(r[13]+0x20u,r[4]);
goto L_42650;
}
void f_42720(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=0x103948u;
r[6]=r[1];
r[5]=r[0];
r[1]=R32(r[3]);
r[4]=r[1]+0x124u;
r[14]=0x42740u;f_68304(c);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[4];
r[14]=0x4274cu;f_4933c(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xfc740u;}
if(!Z){r[3]=0xfc744u;}
if(Z){r[0]=R32(r[3]);}
if(!Z){r[0]=R32(r[3]);}
r[0]=r[6]*r[0];
r[0]=(uint32_t)((int32_t)r[0]>>12);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_42778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=R32(r[0]+0x28u);
r[0]=R32(r[0]+0x24u);
r[6]=r[1];
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=0x4u;
r[14]=0x427a4u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=0xf87d0u;
r[2]=r[6];
W32(r[0],r[1]);
r[0]=r[5];
r[1]=r[4];
r[14]=0x427c4u;f_4cd44(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_427cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[0];
r[0]=R32(r[1]+0x24u);
r[14]=0x427e0u;f_4f848(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_427e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0];
r[3]=r[2];
r[0]=R32(r[1]+0x24u);
r[2]=r[12];
r[14]=0x42800u;f_4f700(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_42804(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[0]=R32(r[0]+0x24u);
r[8]=r[1];
W32(r[13]+0x4u,r[2]);
r[11]=r[3];
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42840;}
L_42834: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_42840: r[1]=0x120u;
r[14]=0x42848u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_42834;}
r[0]=0xf880cu;
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[4]+0x104u;
W32(r[4],r[0]);
r[10]=r[4]+0x4u;
r[0]=~0x0u;
if(!Z){r[3]=R32(r[8]);}
W32(r[4]+0x118u,r[0]);
W32(r[4]+0x10cu,r[1]);
if(!Z){r[0]=r[8];}
W32(r[4]+0x114u,r[5]);
W32(r[4]+0x104u,r[10]);
W32(r[4]+0x108u,r[10]);
W8(r[4]+0x110u,r[5]);
W32(r[13]+0x8u,r[8]);
if(!Z){r[14]=0x42894u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[3]=r[13]+0x8u;
W32(r[3]+0x4u,r[0]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[6]+0x2cu);
W32(r[4]+0x11cu,r[11]);
W32(r[4]+0x114u,r[2]);
W32(r[4]+0x118u,r[3]);
r[14]=0x428b8u;f_4ff50(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_428d8;}
r[0]=R32(r[6]+0x24u);
r[1]=r[6];
r[2]=r[4];
r[3]=0x1u;
r[14]=0x428d4u;f_4f700(c);
goto L_42834;
L_428d8: r[12]=R32(r[8]);
W32(r[13],r[4]);
r[0]=r[8];
r[1]=r[6];
r[2]=R32(r[13]+0x4u);
r[3]=r[10];
r[14]=0x428f8u;
calli(c,R32(r[12]+0x1cu));
goto L_42834;
}
void f_42900(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
r[8]=r[2];
r[10]=r[3];
if(Z){goto L_4293c;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x42934u;
calli(c,R32(r[3]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4295c;}
L_4293c: r[0]=R32(r[5]+0x24u);
r[4]=R32(r[5]+0x28u);
r[1]=R8(r[0]+0x234u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_429f8;}
L_42950: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4295c: r[0]=R32(r[5]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_42950;}
r[1]=0x14u;
r[14]=0x42974u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_42950;}
r[12]=0xf86e4u;
r[3]=0x0u;
r[14]=r[3]-0x1u;
W32(r[6]+0x4u,r[3]);
W32(r[6],r[12]);
W32(r[6]+0x8u,r[14]);
W32(r[13],r[4]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x429a8u;
calli(c,R32(r[9]+0x4u));
W32(r[6]+0xcu,r[8]);
W32(r[6]+0x10u,r[10]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_429e0;}
r[2]=R32(r[0]);
r[14]=0x429d4u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42a24;}
L_429e0: r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[6];
r[3]=0x2u;
r[14]=0x429f4u;f_4f700(c);
goto L_42950;
L_429f8: r[1]=0x4u;
r[14]=0x42a00u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42950;}
r[2]=0xf87d0u;
r[1]=r[5];
W32(r[0],r[2]);
r[0]=r[4];
r[2]=0x1000u;
r[14]=0x42a20u;f_4cd44(c);
goto L_42950;
L_42a24: r[0]=R32(r[6]+0x4u);
r[1]=R32(r[5]+0x2cu);
r[9]=R32(r[0]);
r[14]=0x42a38u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_429e0;}
r[4]=R32(r[5]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[8]=R32(r[6]+0x4u);
r[10]=R32(r[4]+0x1cu);
r[14]=0x42a54u;f_50e20(c);
r[2]=R32(r[8]);
r[1]=r[10];
r[4]=r[0];
r[0]=r[8];
r[14]=0x42a6cu;
calli(c,R32(r[2]+0x18u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_42a90;}
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[6]+0x4u);
r[14]=0x42a8cu;
calli(c,R32(r[12]+0x34u));
goto L_42950;
L_42a90: r[0]=r[5];
r[1]=R32(r[6]+0x4u);
r[2]=R32(r[6]+0xcu);
r[3]=0x8u;
r[14]=0x42aa4u;f_42804(c);
goto L_42950;
}
void f_42ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
r[8]=r[2];
r[10]=r[3];
if(Z){goto L_42aec;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x42ae4u;
calli(c,R32(r[3]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_42b0c;}
L_42aec: r[0]=R32(r[5]+0x24u);
r[4]=R32(r[5]+0x28u);
r[1]=R8(r[0]+0x234u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42ba8;}
L_42b00: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_42b0c: r[0]=R32(r[5]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_42b00;}
r[1]=0x14u;
r[14]=0x42b24u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_42b00;}
r[12]=0xf8724u;
r[3]=0x0u;
r[14]=r[3]-0x1u;
W32(r[6]+0x4u,r[3]);
W32(r[6],r[12]);
W32(r[6]+0x8u,r[14]);
W32(r[13],r[4]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x42b58u;
calli(c,R32(r[9]+0x4u));
W32(r[6]+0xcu,r[8]);
W32(r[6]+0x10u,r[10]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42b90;}
r[2]=R32(r[0]);
r[14]=0x42b84u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42bd4;}
L_42b90: r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[6];
r[3]=0x2u;
r[14]=0x42ba4u;f_4f700(c);
goto L_42b00;
L_42ba8: r[1]=0x4u;
r[14]=0x42bb0u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42b00;}
r[2]=0xf87d0u;
r[1]=r[5];
W32(r[0],r[2]);
r[0]=r[4];
r[2]=0x1000u;
r[14]=0x42bd0u;f_4cd44(c);
goto L_42b00;
L_42bd4: r[0]=R32(r[6]+0x4u);
r[1]=R32(r[5]+0x2cu);
r[9]=R32(r[0]);
r[14]=0x42be8u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42b90;}
r[4]=R32(r[5]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[8]=R32(r[6]+0x4u);
r[10]=R32(r[4]+0x1cu);
r[14]=0x42c04u;f_50e20(c);
r[2]=R32(r[8]);
r[1]=r[10];
r[4]=r[0];
r[0]=r[8];
r[14]=0x42c1cu;
calli(c,R32(r[2]+0x18u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_42c40;}
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[6]+0x4u);
r[14]=0x42c3cu;
calli(c,R32(r[12]+0x34u));
goto L_42b00;
L_42c40: r[0]=r[5];
r[1]=R32(r[6]+0x4u);
r[2]=R32(r[6]+0xcu);
r[3]=0x8u;
r[14]=0x42c54u;f_42804(c);
goto L_42b00;
}
void f_42c60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[2];
r[12]=R16(r[1]+0x2u);
r[2]=R16(r[1]+0x6u);
r[14]=R16(r[1]+0x4u);
r[9]=R16(r[1]);
r[2]=r[14]|(r[2]<<16);
r[1]=r[9]|(r[12]<<16);
r[14]=0x42c88u;f_43a7c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_42c8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[1]=r[1]+0x40u;
r[4]=r[0];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);}
r[5]=r[2];
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13];
r[1]=0x1u;
r[14]=0x42cb8u;f_49020(c);
r[0]=r[4];
{uint32_t t=r[13];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=r[5];
r[14]=0x42cc8u;f_43a7c(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_42cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[0]+0x28u);
r[5]=r[0];
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42cf4;}
r[14]=0x42cf0u;f_43b9c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_42cf4: r[0]=R32(r[0]+0x24u);
r[1]=R8(r[0]+0x234u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=0x4u;
r[14]=0x42d0cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=0xf87d0u;
r[1]=r[5];
W32(r[0],r[2]);
r[0]=r[4];
r[2]=0x1000u;
r[14]=0x42d2cu;f_4cd44(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_42d34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeee0cu;
return;
}
void f_42d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeee24u;
return;
}
void f_42d4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeee30u;
return;
}
void f_42d58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x10u);
return;
}
void f_42d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_42d64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42d94;}
r[1]=R32(r[0]);
r[14]=0x42d88u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42da0;}
L_42d94: r[0]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_42dc8;}
L_42da0: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42dc8;}
r[9]=R32(r[0]);
r[14]=0x42db8u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_42dc8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_42dd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_42dd8;
L_42dd8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf87a0u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x42df4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_42dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf87a0u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x42df4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_42dfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_42e04;
L_42e04: r[1]=0xf87a0u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_42e04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf87a0u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_42e1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x1cu);
r[3]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_42e4c;}
r[1]=R32(r[3]+0x24u);
r[0]=R32(r[0]+0x20u);
r[2]=r[2]*r[2];
r[3]=r[3]+0x8u;
r[14]=0x42e48u;f_41ba4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_42e4c: r[0]=R32(r[0]+0xcu);
r[1]=R32(r[3]+0x14u);
r[2]=R32(r[0]);
r[12]=R32(r[2]+0x28u);
r[2]=R32(r[3]+0x28u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_42e68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x4u);
r[4]=0x0u;
r[5]=r[3];
r[6]=r[2];
r[1]=r[13];
r[2]=R32(r[0]);
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0x42e9cu;
calli(c,R32(r[2]+0x34u));
r[3]=~0x0u;
W8(r[13]+0x8u,r[3]);
W8(r[13]+0xbu,r[3]);
W8(r[13]+0x9u,r[4]);
W8(r[13]+0xau,r[4]);
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=r[6];
r[2]=r[13];
r[3]=r[13]+0x8u;
r[14]=0x42eccu;
calli(c,R32(r[12]+0x0u));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_42ed4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[4]=r[0];
r[5]=r[3];
r[0]=R32(r[0]+0x104u);
r[3]=R32(r[4]+0x108u);
r[1]=r[2];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_42f90;}
r[6]=0x0u;
r[3]=~0x0u;
W8(r[13]+0x11u,r[3]);
W8(r[13]+0x13u,r[3]);
W32(r[13]+0x8u,r[6]);
W32(r[13]+0xcu,r[6]);
W8(r[13]+0x10u,r[6]);
W8(r[13]+0x12u,r[6]);
r[12]=R32(r[0]);
r[14]=(uint32_t)((int32_t)r[12]>>16);
r[3]=(uint32_t)(int16_t)r[12];
r[9]=(r[14]<<4);
r[14]=(r[3]<<4);
r[0]=r[14]+0x8u;
r[2]=r[9]+0x8u;
r[3]=r[13]+0x10u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[5]);
r[0]=r[5];
r[2]=r[13]+0x8u;
r[14]=0x42f58u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x114u);
r[1]=r[13];
W32(r[13],r[6]);
W32(r[13]+0x4u,r[6]);
r[2]=R32(r[0]);
r[14]=0x42f74u;
calli(c,R32(r[2]+0x34u));
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=r[13]+0x8u;
r[2]=r[13];
r[3]=r[13]+0x10u;
r[14]=0x42f90u;
calli(c,R32(r[12]+0x0u));
L_42f90: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_42f98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_42fa0;
L_42fa0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[5]=R32(r[0]+0x28u);
r[3]=R32(r[1]);
r[6]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x42fc8u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x42fd4u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4301c;}
r[0]=r[4]+0xcu;
W32(r[13],r[0]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x42ff4u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[6]+0xcu);
r[1]=R32(r[13]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_43010;}
L_43008: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43010: r[12]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43008;}
L_4301c: r[3]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[6]+0x14u);
r[2]=R32(r[6]+0x28u);
r[14]=0x43034u;
calli(c,R32(r[3]+0x18u));
goto L_43008;
}
void f_42fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[5]=R32(r[0]+0x28u);
r[3]=R32(r[1]);
r[6]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x42fc8u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x42fd4u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4301c;}
r[0]=r[4]+0xcu;
W32(r[13],r[0]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x42ff4u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[6]+0xcu);
r[1]=R32(r[13]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_43010;}
L_43008: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43010: r[12]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43008;}
L_4301c: r[3]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[6]+0x14u);
r[2]=R32(r[6]+0x28u);
r[14]=0x43034u;
calli(c,R32(r[3]+0x18u));
goto L_43008;
}
void f_43038(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x0u;
r[2]=r[0];
r[0]=R32(r[1]+0x24u);
r[14]=0x43050u;f_4f700(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_43054(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x0u;
r[2]=r[0];
r[0]=R32(r[1]+0x24u);
r[14]=0x4306cu;f_4f700(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_43074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x0u;
r[2]=r[0];
r[0]=R32(r[1]+0x24u);
r[14]=0x4308cu;f_4f700(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_43094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[2]);
r[4]=r[1];
r[5]=r[0];
r[1]=R32(r[1]+0x2cu);
r[0]=r[2];
r[14]=0x430b8u;
calli(c,R32(r[3]+0x10u));
r[1]=r[4];
r[2]=r[5];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x2u;}
if(!Z){r[3]=0x0u;}
r[0]=R32(r[4]+0x24u);
r[14]=0x430d4u;f_4f700(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_430d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
r[3]=0xf749cu;
r[12]=0xf647au;
r[9]=0x434e4u;
W32(r[13]+0xcu,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x34u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x5cu,r[13]);
r[14]=0x43124u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[2]=~0x0u;
r[0]=R32(r[1]);
r[3]=R32(r[0]+0x24u);
W32(r[13]+0x38u,r[2]);
r[0]=r[1];
{uint32_t t=r[3];r[14]=0x43140u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_43258;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0x24u);
r[1]=R8(r[0]+0x234u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_4317c;}
L_43160: r[0]=r[13]+0x34u;
r[14]=0x43168u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4317c: r[1]=r[1]+0xcu;
r[14]=0x43184u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43160;}
r[14]=R32(r[13]+0x4u);
r[2]=0xf8764u;
r[3]=~0x0u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[14];}
W32(r[0],r[2]);
W32(r[0]+0x8u,r[3]);
if(!Z){r[3]=R32(r[1]);}
r[9]=R32(r[13]);
if(!Z){r[2]=~0x0u;}
W32(r[13]+0x10u,r[0]);
W32(r[0]+0x4u,r[9]);
if(!Z){r[3]=R32(r[3]+0x4u);}
if(Z){r[0]=r[3];}
if(!Z){r[0]=r[1];}
if(!Z){W32(r[13]+0x38u,r[2]);}
W32(r[13]+0x70u,r[14]);
if(!Z){{uint32_t t=r[3];r[14]=0x431d4u;calli(c,t);}}
r[12]=r[13]+0x70u;
r[9]=R32(r[13]+0x10u);
W32(r[12]+0x4u,r[0]);
r[2]=r[13]+0x70u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[9]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43234;}
r[1]=R32(r[0]);
r[14]=~0x0u;
r[3]=R32(r[1]+0x4u);
W32(r[13]+0x38u,r[14]);
{uint32_t t=r[3];r[14]=0x4320cu;calli(c,t);}
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43234;}
r[0]=R32(r[1]+0x4u);
r[9]=R32(r[0]);
r[14]=0x4322cu;
calli(c,R32(r[9]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_43278;}
L_43234: r[2]=R32(r[13]+0x8u);
r[12]=~0x0u;
r[3]=r[12]+0x1u;
r[1]=r[2];
r[0]=R32(r[2]+0x24u);
r[2]=R32(r[13]+0x10u);
W32(r[13]+0x38u,r[12]);
r[14]=0x43254u;f_4f700(c);
goto L_43160;
L_43258: r[2]=R32(r[13]+0x8u);
r[12]=~0x0u;
r[1]=r[2];
r[0]=R32(r[2]+0x24u);
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x38u,r[12]);
r[14]=0x43274u;f_4f700(c);
goto L_43160;
L_43278: r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x8u);
r[14]=~0x0u;
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[2]+0x2cu);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x10u);
W32(r[13]+0x38u,r[14]);
{uint32_t t=r[3];r[14]=0x4329cu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_432c8;}
r[3]=R32(r[13]+0x8u);
r[14]=~0x0u;
r[2]=R32(r[13]+0x10u);
r[1]=r[3];
r[0]=R32(r[3]+0x24u);
r[3]=0x2u;
W32(r[13]+0x38u,r[14]);
r[14]=0x432c4u;f_4f700(c);
goto L_43160;
L_432c8: r[14]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[3]=R32(r[14]+0x28u);
r[1]=R32(r[9]+0x4u);
r[0]=R32(r[3]+0x1cu);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x2cu,r[0]);
r[0]=R32(r[14]+0x2cu);
W32(r[13]+0x38u,r[2]);
r[14]=0x432f4u;f_50e20(c);
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x2cu);
r[9]=R32(r[12]);
W32(r[13]+0x28u,r[0]);
r[0]=r[12];
r[14]=0x43310u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[13]+0x28u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_43500;}
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[2]+0x2cu);
r[14]=R32(r[0]+0x6cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[2]+0x18u,r[14]);}
if((!Z&&N==V)){goto L_43160;}
r[9]=R32(r[13]+0x10u);
r[1]=~0x0u;
r[3]=R32(r[9]+0x4u);
W32(r[13]+0x14u,r[3]);
r[14]=R32(r[3]);
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x20u,r[2]);
r[14]=0x43358u;f_4fef8(c);
r[12]=R32(r[13]+0x20u);
r[1]=r[0];
r[0]=R32(r[13]+0x14u);
{uint32_t t=r[12];r[14]=0x43368u;calli(c,t);}
r[9]=R32(r[13]+0x8u);
r[1]=r[9];
r[0]=R32(r[9]+0x28u);
r[14]=0x43378u;f_4cce8(c);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[1]+0x30u);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[3]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_434b0;}
r[12]=R32(r[1]);
W32(r[13]+0x68u,r[1]);
r[0]=r[1];
r[14]=0x433a4u;
calli(c,R32(r[12]+0x20u));
r[14]=R32(r[13]+0x8u);
r[3]=R32(r[14]);
W32(r[13]+0x6cu,r[0]);
r[0]=r[14];
r[14]=0x433bcu;
calli(c,R32(r[3]+0x3cu));
r[2]=R32(r[13]+0x8u);
r[1]=~0x0u;
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[2]+0x30u);
W32(r[13]+0x38u,r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
r[14]=0x433dcu;f_c4d84(c);
r[3]=R32(r[13]+0x10u);
r[9]=0xf87a0u;
{uint32_t t=r[3]+4;r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=r[9]+0x1cu;
r[3]=R32(r[13]+0x10u);
W32(r[0]+0x10u,r[14]);
r[1]=R32(r[13]+0x6cu);
W32(r[0]+0x8u,r[12]);
r[12]=R32(r[13]+0x68u);
W32(r[0]+0xcu,r[2]);
r[2]=0x0u;
W32(r[0],r[9]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x14u,r[12]);
r[9]=r[0];
W32(r[0]+0x20u,r[2]);
W32(r[0]+0x24u,r[2]);
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[1]=r[2]+0x1u;
W32(r[9]+0x28u,r[0]);
r[0]=R32(r[3]+0x4u);
r[14]=R32(r[0]);
r[12]=R32(r[14]+0xcu);
W32(r[13]+0x38u,r[1]);
{uint32_t t=r[12];r[14]=0x43444u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){goto L_4346c;}
r[0]=R32(r[13]+0x30u);
r[9]=0x1u;
r[2]=R32(r[0]+0x14u);
r[0]=R32(r[2]+0x2cu);
W32(r[13]+0x38u,r[9]);
r[14]=0x43468u;f_500bc(c);
r[3]=R32(r[0]+0x8u);
L_4346c: r[1]=R32(r[13]+0x30u);
r[14]=0x1u;
r[0]=R32(r[1]+0xcu);
W32(r[1]+0x1cu,r[3]);
r[1]=r[1]+0x20u;
r[9]=R32(r[0]);
r[12]=R32(r[9]+0x30u);
W32(r[13]+0x38u,r[14]);
{uint32_t t=r[12];r[14]=0x43490u;calli(c,t);}
r[12]=R32(r[13]+0x8u);
r[2]=~0x0u;
r[1]=R32(r[13]+0x30u);
r[0]=R32(r[12]+0x30u);
W32(r[13]+0x38u,r[2]);
r[2]=R32(r[13]+0x18u);
r[0]=r[0]+0x4u;
r[14]=0x434b0u;f_c4c24(c);
L_434b0: r[9]=R32(r[13]+0x8u);
r[14]=~0x0u;
r[0]=R32(r[9]+0x2cu);
W32(r[13]+0x38u,r[14]);
r[14]=0x434c4u;f_50fa0(c);
r[1]=R32(r[13]+0x10u);
r[2]=r[0];
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[0]);
r[14]=0x434e0u;
calli(c,R32(r[3]+0x24u));
goto L_43160;
L_43500: r[12]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x10u);
r[3]=0x3u;
r[1]=r[12];
r[0]=R32(r[12]+0x24u);
r[14]=0x43518u;f_4f700(c);
goto L_43160;
}
void f_434e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x30u);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x3cu);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x38u,r[4]);
r[14]=0x43500u;h__Unwind_SjLj_Resume(c);return;
}
void f_43534(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[0]=R32(r[0]+0x4u);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4356c;}
r[1]=R32(r[0]);
r[14]=0x43560u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43598;}
L_4356c: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[2]=r[5];
r[14]=0x4357cu;f_4f848(c);
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[2]=r[5];
r[3]=0x2u;
r[14]=0x43590u;f_4f700(c);
L_43590: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43598: r[0]=R32(r[5]+0x4u);
r[1]=R32(r[4]+0x2cu);
r[2]=R32(r[0]);
r[14]=0x435acu;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4356c;}
r[6]=R32(r[4]+0x28u);
r[0]=R32(r[4]+0x2cu);
r[8]=R32(r[5]+0x4u);
r[10]=R32(r[6]+0x1cu);
r[14]=0x435c8u;f_50e20(c);
r[9]=R32(r[8]);
r[1]=r[10];
r[6]=r[0];
r[0]=r[8];
r[14]=0x435e0u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_43590;}
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[2]=r[5];
r[14]=0x435f8u;f_4f848(c);
r[0]=R32(r[5]);
r[1]=r[4];
r[2]=R32(r[5]+0x4u);
r[3]=R32(r[0]+0x34u);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_43618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=0x1u;
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[6]=r[0];
W8(r[0]+0x110u,r[5]);
if(Z){goto L_43944;}
r[4]=R32(r[0]+0x108u);
r[14]=R32(r[0]+0x104u);
r[8]=r[4];
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43928;}
r[10]=R32(r[1]+0x28u);
r[0]=R32(r[4]-0x4u);
r[3]=r[4]-r[14];
W32(r[10]+0x20u,r[0]);
r[1]=R32(r[6]+0x11cu);
r[11]=(uint32_t)((int32_t)r[3]>>2);
W8(r[10]+0x2cu,r[5]);
r[3]=r[11]-r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_43914;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_43970;}
r[9]=(r[3]<<2);
r[0]=r[1]-0x1u;
r[3]=R32(r[14]+r[9]);
r[12]=r[14]+r[9];
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]&0x7u;
W32(r[14],r[3]);
r[0]=r[5];
r[3]=r[12]+0x4u;
if(Z){goto L_437a8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43738;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43724;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43718;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4370c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43700;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_436f4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[2]=R32(r[12]+0x4u);}
if(!Z){r[0]=r[5]+0x1u;}
if(!Z){W32(r[14]+(r[5]<<2),r[2]);}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[2]=t;}
W32(r[14]+(r[0]<<2),r[2]);
r[0]=r[0]+0x1u;
L_436f4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
W32(r[14]+(r[0]<<2),r[12]);
r[0]=r[0]+0x1u;
L_43700: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
W32(r[14]+(r[0]<<2),r[9]);
r[0]=r[0]+0x1u;
L_4370c: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[2]=t;}
W32(r[14]+(r[0]<<2),r[2]);
r[0]=r[0]+0x1u;
L_43718: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
W32(r[14]+(r[0]<<2),r[12]);
r[0]=r[0]+0x1u;
L_43724: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
W32(r[14]+(r[0]<<2),r[9]);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_437a8;}
L_43738: r[12]=r[3];
{uint32_t ea=r[12];uint32_t t=R32(ea);r[12]=r[12]+0x4u;r[2]=t;}
W32(r[14]+(r[0]<<2),r[2]);
r[9]=R32(r[3]+0x4u);
r[2]=r[0]+0x1u;
W32(r[14]+(r[2]<<2),r[9]);
r[9]=r[2]+0x1u;
r[2]=R32(r[12]+0x4u);
W32(r[14]+(r[9]<<2),r[2]);
r[12]=R32(r[3]+0xcu);
r[2]=r[0]+0x3u;
W32(r[14]+(r[2]<<2),r[12]);
r[9]=R32(r[3]+0x10u);
r[2]=r[0]+0x4u;
W32(r[14]+(r[2]<<2),r[9]);
r[12]=R32(r[3]+0x14u);
r[9]=r[0]+0x5u;
W32(r[14]+(r[9]<<2),r[12]);
r[2]=R32(r[3]+0x18u);
r[9]=r[0]+0x6u;
W32(r[14]+(r[9]<<2),r[2]);
r[12]=R32(r[3]+0x1cu);
r[2]=r[0]+0x7u;
r[0]=r[0]+0x8u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+(r[2]<<2),r[12]);
r[3]=r[3]+0x20u;
if(!Z){goto L_43738;}
L_437a8: {uint32_t x=r[1],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_43914;}
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4395c;}
r[2]=(r[1]<<2);
r[1]=r[14]+r[2];
{uint32_t x=r[8],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4390c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]-r[4];
if(!Z){r[2]=0x0u;}
r[12]=r[14]-0x4u;
if(!Z){W32(r[4],r[2]);}
r[4]=r[4]+0x4u;
r[8]=(r[12]>>2);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[8]&0x7u;
if(Z){goto L_4390c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_438a0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43888;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43878;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43868;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43858;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43848;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_43838;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43838: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43848: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43858: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43868: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43878: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
L_43888: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4390c;}
L_438a0: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4],r[3]);}
{uint32_t x=r[4],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x4u,r[3]);}
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[0]+0x4u,r[3]);}
{uint32_t x=r[4],y=0xcu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0xcu,r[3]);}
{uint32_t x=r[4],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x10u,r[3]);}
{uint32_t x=r[4],y=0x14u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x14u,r[3]);}
{uint32_t x=r[4],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x18u,r[3]);}
{uint32_t x=r[4],y=0x1cu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x1cu,r[3]);}
r[4]=r[4]+0x20u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_438a0;}
L_4390c: r[8]=r[4];
W32(r[6]+0x108u,r[4]);
L_43914: r[0]=R32(r[8]-0x4u);
r[1]=R32(r[10]+0x1cu);
r[14]=0x43920u;f_466e8(c);
r[0]=0x0u;
goto L_4393c;
L_43928: r[0]=R32(r[1]+0x24u);
r[2]=r[6];
r[3]=0x0u;
r[14]=0x43938u;f_4f700(c);
r[0]=r[5];
L_4393c: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_43944: r[0]=R32(r[1]+0x24u);
r[2]=r[6];
r[3]=r[5];
r[14]=0x43954u;f_4f700(c);
r[0]=r[5];
goto L_4393c;
L_4395c: r[9]=(r[1]<<2);
r[1]=r[14]+r[9];
{uint32_t x=r[8],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[1];}
goto L_4390c;
L_43970: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_43914;}
goto L_437a8;
}
