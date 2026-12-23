#include "funcs.h"
void f_b9618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x34u);
r[2]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[0]+0x24u,r[1]);
if(Z){return;}
r[1]=(uint32_t)(int16_t)R16(r[0]+0x30u);
r[0]=0x10b760u;
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[9]=R32(r[12]);
r[0]=r[12];
r[2]=r[2]^0x1u;
r[3]=R32(r[9]+0x20u);
calli(c,r[3]); return;
}
void o_b9658(CPU*);
void g_b9658(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0];
r[0]=R32(r[0]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x10b760u;}
if(!Z){r[1]=(uint32_t)(int16_t)R16(r[1]+0x30u);}
if(!Z){r[3]=(uint32_t)(int16_t)R16(r[3]);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x4cu);
calli(c,r[3]); return;
}
void f_b9658(CPU*c){o_b9658(c);}
void f_b9688(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[14]=r[0];
r[9]=r[1];
r[12]=R8(r[14]+0x26u);
r[0]=r[2];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b96d0;}
r[1]=R32(r[14]+0x54u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[14]+0x58u);}
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_b96d0;}
r[2]=R8(r[14]+0x25u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b96dc;}
L_b96d0: r[0]=0x0u;
L_b96d4: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_b96dc: r[12]=R32(r[13]+0xcu);
r[1]=R32(r[0]);
W32(r[14]+0x54u,r[3]);
W32(r[14]+0x58u,r[12]);
r[2]=R32(r[13]+0xcu);
r[12]=R32(r[1]+0x18u);
r[1]=r[9];
W32(r[13],r[2]);
r[2]=r[14];
{uint32_t t=r[12];r[14]=0xb9704u;calli(c,t);}
r[0]=0x1u;
goto L_b96d4;
}
void f_b970c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x28u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+r[0];
W32(r[0]+0x38u,r[3]);
if((Z||N!=V)){return;}
r[3]=R32(r[0]+0x3cu);
r[1]=r[12]-0x1u;
r[2]=r[1]&0x7u;
r[1]=0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+r[0];
W32(r[0]+0x3cu,r[9]);
r[3]=r[0]+0x4u;
if((Z||N!=V)){return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9810;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b97f4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b97e0;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b97cc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b97b8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b97a4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+r[1];}
if(!Z){r[2]=R32(r[3]+0x3cu);}
r[1]=r[1]+0x1u;
if(!Z){r[2]=r[2]+r[0];}
if(!Z){W32(r[3]+0x3cu,r[2]);}
if(!Z){r[3]=r[3]+0x4u;}
r[9]=R32(r[3]+0x3cu);
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
L_b97a4: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x1u;
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
L_b97b8: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x1u;
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
L_b97cc: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x1u;
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
L_b97e0: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x1u;
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
L_b97f4: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+r[0];
W32(r[3]+0x3cu,r[2]);
r[3]=r[3]+0x4u;
if((Z||N!=V)){return;}
L_b9810: r[9]=R32(r[3]+0x3cu);
r[1]=r[1]+0x8u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x40u);
W32(r[3]+0x3cu,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x44u);
W32(r[3]+0x40u,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x48u);
W32(r[3]+0x44u,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x4cu);
W32(r[3]+0x48u,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x50u);
W32(r[3]+0x4cu,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x54u);
W32(r[3]+0x50u,r[2]);
r[2]=r[9]+r[0];
r[9]=R32(r[3]+0x58u);
W32(r[3]+0x54u,r[2]);
r[2]=r[9]+r[0];
W32(r[3]+0x58u,r[2]);
r[3]=r[3]+0x20u;
if((!Z&&N==V)){goto L_b9810;}
return;
}
void f_b9884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x4u);
r[3]=r[1]+r[0];
W32(r[0]+0x4u,r[3]);
return;
}
void f_b9894(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xfa75cu;
r[4]=r[0];
W32(r[0],r[3]);
r[0]=R32(r[0]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b98d0;}
r[9]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x30u);
r[2]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xb98d0u;}
if(!Z){calli(c,R32(r[3]+0xcu));}
L_b98d0: r[0]=r[4];
r[14]=0xb98d8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_b98e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x34u);
r[3]=0xfa75cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
if(Z){return;}
r[9]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[0]+0x30u);
r[0]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=R32(r[2]);
r[0]=r[2];
r[3]=R32(r[12]+0xcu);
calli(c,r[3]); return;
}
void f_b9924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[5]=r[0]+0x3cu;
r[4]=r[0];
W32(r[13],r[1]);
r[3]=0xf3f68u;
r[0]=r[13]+0x4u;
r[1]=r[5];
r[2]=0x10u;
r[14]=0xb9950u;f_eb548(c);
r[3]=0x0u;
W32(r[4]+0x78u,r[3]);
W32(r[4]+0x38u,r[5]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b9968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[4]=r[0]+0x48u;
r[5]=r[0];
W32(r[13],r[1]);
r[0]=r[13]+0x4u;
r[1]=r[4];
r[2]=0x4u;
r[3]=0xf3f68u;
r[14]=0xb9994u;f_eb548(c);
W32(r[5]+0x3cu,r[4]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b99a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R8(r[0]+0x44u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2];
if(Z){r[3]=R32(r[0]+0x30u);}
if(Z){goto L_b99e8;}
r[0]=R32(r[0]+0x38u);
r[3]=R32(r[4]+0x30u);
r[2]=r[0]+0x1u;
W32(r[4]+0x38u,r[2]);
r[1]=R32(r[3]+0x28u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=0x0u;}
if((N==V)){W32(r[4]+0x38u,r[2]);}
L_b99e8: r[9]=R32(r[3]+0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b9a28;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_b99fc: r[3]=R8(r[4]+0x34u);
r[0]=r[5];
r[1]=r[6];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[4];
if(!Z){r[3]=R32(r[5]);}
if(Z){r[3]=R32(r[5]);}
if(!Z){r[3]=R32(r[3]+0xcu);}
if(Z){r[3]=R32(r[3]+0x8u);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_b9a28: r[14]=0xb9a2cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){r[12]=R32(r[12]);}
if(!Z){r[1]=0xefb14u;}
if(!Z){r[14]=0xb9a44u;}
if(!Z){calli(c,R32(r[12]+0x18u));}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b99fc;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b9a54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=r[0];
r[12]=r[0]+0x4u;
r[9]=r[2];
r[4]=(uint32_t)(uint8_t)r[3];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=R32(r[14]+0x30u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9ad0;}
r[3]=R32(r[14]+0xcu);
r[0]=R32(r[14]+0x4u);
r[2]=R32(r[14]+0x10u);
W32(r[14]+0x28u,r[9]);
r[12]=r[3]-r[0];
r[3]=R32(r[14]+0x8u);
W32(r[14]+0x1cu,r[12]);
W8(r[14]+0x24u,r[4]);
r[0]=r[2]-r[3];
r[3]=0x0u;
W32(r[14]+0x14u,r[3]);
W32(r[14]+0x18u,r[3]);
W32(r[14]+0x20u,r[0]);
r[12]=R32(r[1]+0x8u);
W32(r[14]+0x3cu,r[3]);
W32(r[14]+0x40u,r[3]);
W32(r[14]+0x44u,r[12]);
W32(r[14]+0x48u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_b9ad0: r[2]=R32(r[14]+0xcu);
r[3]=R32(r[14]+0x8u);
W32(r[14]+0x28u,r[9]);
r[0]=r[2]-r[0];
r[2]=R32(r[14]+0x10u);
W32(r[14]+0x1cu,r[0]);
W8(r[14]+0x24u,r[4]);
r[12]=r[2]-r[3];
r[3]=0x0u;
W32(r[14]+0x14u,r[3]);
W32(r[14]+0x18u,r[3]);
W32(r[14]+0x20u,r[12]);
r[2]=R32(r[1]+0x8u);
W32(r[14]+0x3cu,r[3]);
W32(r[14]+0x40u,r[3]);
W32(r[14]+0x44u,r[0]);
W32(r[14]+0x48u,r[2]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_b9b18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x14u;
r[4]=r[0]+0x3cu;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(int16_t)r[2];
r[3]=(uint32_t)(int16_t)r[3];
r[5]=r[0];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[3]);}
r[0]=r[13]+0xcu;
r[1]=r[4];
r[2]=0x10u;
r[3]=0xf3f74u;
r[14]=0xb9b50u;f_eb548(c);
W32(r[5]+0x38u,r[4]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b9b60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[4]=r[0]+0x3cu;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(int16_t)r[2];
r[5]=r[0];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[13]+0x8u;
r[1]=r[4];
r[2]=0x10u;
r[3]=0xf3fb0u;
r[14]=0xb9b94u;f_eb548(c);
W32(r[5]+0x38u,r[4]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b9ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[5]=r[0]+0x3cu;
r[4]=r[0];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[3]=0xf3fd8u;
r[0]=r[13]+0x8u;
r[1]=r[5];
r[2]=0x10u;
r[14]=0xb9bd0u;f_eb548(c);
r[3]=0x0u;
W32(r[4]+0x78u,r[3]);
W32(r[4]+0x38u,r[5]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b9be8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0xcu;
r[12]=R32(r[0]+0x34u);
r[2]=R32(r[0]+0x30u);
W32(r[13],r[1]);
r[9]=R32(r[12]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2];}
if((N==V)){r[3]=r[9];}
r[12]=r[2]-r[3];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[13]+0x4u;}
if((N==V)){r[2]=r[13];}
W32(r[13]+0x4u,r[12]);
r[9]=R32(r[2]);
r[1]=0x0u;
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
r[3]=R32(r[2]);
W32(r[0]+0x40u,r[3]);
r[13]=r[13]+0xcu;
return;
}
void f_b9c40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0xcu);
r[12]=R32(r[0]+0x4u);
r[2]=R32(r[0]+0x10u);
r[9]=r[3]-r[12];
r[3]=R32(r[0]+0x8u);
r[14]=r[9]+(r[9]>>31);
r[12]=r[2]-r[3];
r[9]=(uint32_t)((int32_t)r[14]>>1);
r[14]=r[12]+(r[12]>>31);
r[2]=R32(r[1]+0x4u);
r[12]=(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[1]);
r[3]=r[12]+r[2];
W32(r[0]+0x10u,r[3]);
r[1]=r[9]+r[14];
W32(r[0]+0xcu,r[1]);
r[3]=r[2]-r[12];
r[1]=r[14]-r[9];
{uint32_t t=r[0]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_b9c98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[14]=r[0];
r[0]=r[2];
r[12]=R8(r[14]+0x26u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9d08;}
r[2]=R32(r[14]+0x44u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R8(r[14]+0x25u);}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_b9d08;}
r[9]=R8(r[14]+0x40u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b9d14;}
L_b9cd8: r[12]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x44u,r[3]);
W32(r[14]+0x48u,r[12]);
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_b9d0c;}
r[3]=R32(r[0]);
r[2]=r[14];
r[14]=0xb9d00u;
calli(c,R32(r[3]+0x20u));
r[0]=0x1u;
goto L_b9d0c;
L_b9d08: r[0]=0x0u;
L_b9d0c: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_b9d14: r[2]=R32(r[14]+0x4u);
r[12]=R32(r[14]+0xcu);
c->v.u[0]=R32(0xb9d24u+80u+0);
r[9]=r[3]-r[2];
c->v.u[2]=r[9];
r[9]=r[12]-r[2];
W32(r[13]+0u+0,c->v.u[0]);
c->v.u[13]=r[9];
c->v.s[14]=(int32_t)c->v.u[2];
r[12]=0x0u;
W32(r[13]+0x4u,r[12]);
c->v.s[1]=(int32_t)c->v.u[13];
c->v.s[14]=c->v.s[14]/c->v.s[1];
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+8u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13];}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
c->v.u[15]=R32(r[2]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+4u+0);}
W32(r[14]+48u+0,c->v.u[15]);
goto L_b9cd8;
}
void f_b9d78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0];
r[14]=r[3];
r[0]=R32(r[13]+0x8u);
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=R32(r[9]+0x4cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[9]+0x50u);}
if(Z){{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x1cu);
r[0]=r[2];
r[2]=r[9];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_b9dc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[13]);
W32(r[0]+0x4cu,r[3]);
W32(r[0]+0x50u,r[2]);
W32(r[0]+0x54u,r[3]);
W32(r[0]+0x58u,r[2]);
return;
}
void f_b9dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x0u;
W32(r[0]+0x4u,r[2]);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[2]);
W32(r[0]+0x20u,r[2]);
r[12]=R32(r[1]);
r[3]=0xfa86cu;
W8(r[0]+0x24u,r[2]);
W8(r[0]+0x25u,r[2]);
W8(r[0]+0x26u,r[2]);
W32(r[0]+0x28u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[9]=0x1u;}
r[2]=r[1]+0x20u;
W32(r[0],r[3]);
W32(r[0]+0x2cu,r[1]);
W8(r[0]+0x34u,r[9]);
W32(r[0]+0x38u,r[2]);
r[3]=R32(r[1]+0x8u);
W32(r[0]+0x30u,r[3]);
return;
}
void f_b9e40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x3cu);
r[3]=r[1]+r[0];
W32(r[0]+0x3cu,r[3]);
return;
}
void f_b9e50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0xcu;
r[12]=R32(r[0]+0x34u);
W32(r[13],r[1]);
r[9]=0x0u;
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
if((N!=V)){r[2]=r[13]+0x4u;}
if((N==V)){r[2]=r[13];}
r[1]=R32(r[0]+0x30u);
r[3]=R32(r[2]);
W32(r[13]+0x8u,r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
r[2]=R32(r[2]);
W32(r[0]+0x38u,r[2]);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9ef8;}
r[3]=R32(r[0]+0x3cu);
r[1]=R32(r[0]+0x44u);
c->v.u[9]=r[2];
r[2]=R32(r[0]+0xcu);
r[9]=r[1]-r[3];
r[3]=R32(r[0]+0x4u);
c->v.s[5]=(int32_t)c->v.u[9];
r[3]=r[2]-r[3];
r[2]=r[3]-r[9];
r[3]=r[12]-0x1u;
c->v.u[8]=r[2];
c->v.u[7]=r[3];
c->v.s[6]=(int32_t)c->v.u[8];
c->v.s[4]=(int32_t)c->v.u[7];
c->v.s[4]=c->v.s[6]/c->v.s[4];
c->v.s[4]=(c->v.s[5]*c->v.s[4]);
c->v.u[3]=f2sz(c->v.s[4]);
r[12]=c->v.u[3];
W32(r[0]+60u+0,c->v.u[3]);
r[2]=r[12]+r[9];
W32(r[0]+0x44u,r[2]);
L_b9ef0: r[13]=r[13]+0xcu;
return;
L_b9ef8: r[9]=R32(r[0]+0x10u);
r[1]=R32(r[0]+0x8u);
r[3]=R32(r[0]+0x40u);
c->v.u[2]=r[2];
r[2]=r[9]-r[1];
r[1]=R32(r[0]+0x48u);
c->v.s[13]=(int32_t)c->v.u[2];
r[1]=r[1]-r[3];
r[9]=r[2]-r[1];
r[3]=r[12]-0x1u;
c->v.u[1]=r[9];
c->v.u[12]=r[3];
c->v.s[14]=(int32_t)c->v.u[1];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[0]=c->v.s[14]/c->v.s[0];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[12]=c->v.u[15];
W32(r[0]+64u+0,c->v.u[15]);
r[9]=r[1]+r[12];
W32(r[0]+0x48u,r[9]);
goto L_b9ef0;
}
void f_b9f50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[14]=r[0];
r[0]=r[2];
W32(r[14]+0x44u,r[3]);
r[12]=R8(r[14]+0x40u);
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x48u,r[2]);
if(Z){goto L_b9fd8;}
r[2]=R32(r[14]+0x4u);
r[12]=R32(r[14]+0xcu);
c->v.u[0]=R32(0xb9f8cu+104u+0);
r[3]=r[3]-r[2];
r[9]=r[12]-r[2];
c->v.u[2]=r[3];
c->v.u[13]=r[9];
W32(r[13]+0u+0,c->v.u[0]);
r[3]=0x0u;
c->v.s[14]=(int32_t)c->v.u[2];
c->v.s[1]=(int32_t)c->v.u[13];
W32(r[13]+0x4u,r[3]);
c->v.s[14]=c->v.s[14]/c->v.s[1];
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+8u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13];}
if((Z||N!=V)){r[3]=r[13]+0x8u;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+4u+0);}
W32(r[14]+48u+0,c->v.u[15]);
L_b9fd8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[14];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xb9fecu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_b9ff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
W32(r[13],r[1]);
r[1]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[2]=0xf6c38u;
r[3]=0xba0c4u;
r[0]=R32(r[1]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xba040u;h__Unwind_SjLj_Register(c);
r[1]=0x10b760u;
r[2]=R32(r[13]+0x4u);
r[12]=0xfa75cu;
r[9]=R32(r[13]);
r[0]=R16(r[1]);
r[14]=0x0u;
r[3]=0x1u;
W32(r[2]+0x4u,r[14]);
W32(r[2]+0x8u,r[14]);
W32(r[2]+0xcu,r[14]);
W32(r[2]+0x10u,r[14]);
W32(r[2]+0x14u,r[14]);
W32(r[2]+0x18u,r[14]);
W32(r[2]+0x1cu,r[14]);
W32(r[2]+0x20u,r[14]);
W8(r[2]+0x24u,r[14]);
W8(r[2]+0x25u,r[14]);
W8(r[2]+0x26u,r[14]);
W32(r[2]+0x28u,r[14]);
W32(r[2],r[12]);
W32(r[2]+0x2cu,r[9]);
W16(r[2]+0x30u,r[0]);
W32(r[13]+0xcu,r[3]);
r[14]=0xba0a0u;f_affb8(c);
r[9]=R32(r[13]+0x4u);
W32(r[9]+0x34u,r[0]);
r[0]=r[13]+0x8u;
r[14]=0xba0b0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ba0c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[6]=0xfa938u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0xba0e0u;h__Unwind_SjLj_Resume(c);return;
}
void f_ba0f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
r[12]=R32(r[1]+0x1cu);
r[9]=0xfa7a0u;
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x14u,r[3]);
W32(r[0]+0x18u,r[3]);
W32(r[0]+0x1cu,r[3]);
W32(r[0]+0x20u,r[3]);
W32(r[0]+0x3cu,r[3]);
W32(r[0]+0x40u,r[3]);
W32(r[0]+0x44u,r[3]);
W32(r[0]+0x48u,r[3]);
r[2]=R32(r[1]+0x4u);
W8(r[0]+0x24u,r[3]);
W32(r[0]+0x28u,r[3]);
W16(r[0]+0x2cu,r[12]);
W32(r[0],r[9]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x34u,r[2]);
W32(r[0]+0x38u,r[3]);
W8(r[0]+0x26u,r[3]);
W8(r[0]+0x25u,r[3]);
return;
}
void f_ba164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfa7e4u;
r[12]=R32(r[1]+0x38u);
r[3]=0x0u;
r[2]=~0x0u;
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x14u,r[3]);
W32(r[0]+0x18u,r[3]);
W32(r[0]+0x1cu,r[3]);
W32(r[0]+0x20u,r[3]);
W8(r[0]+0x24u,r[3]);
W8(r[0]+0x25u,r[3]);
W8(r[0]+0x26u,r[3]);
W32(r[0]+0x28u,r[3]);
W16(r[0]+0x2cu,r[12]);
W32(r[0],r[9]);
W32(r[0]+0x30u,r[3]);
W32(r[0]+0x34u,r[1]);
W8(r[0]+0x38u,r[3]);
W32(r[0]+0x3cu,r[2]);
W32(r[0]+0x40u,r[3]);
W32(r[0]+0x44u,r[3]);
W32(r[0]+0x48u,r[3]);
W32(r[0]+0x4cu,r[3]);
W32(r[0]+0x50u,r[3]);
W32(r[0]+0x54u,r[3]);
return;
}
void f_ba1dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfa828u;
r[12]=R32(r[1]+0x10u);
r[9]=0x0u;
r[3]=0x0u;
W32(r[0]+0x4u,r[9]);
W32(r[0]+0x8u,r[9]);
W32(r[0]+0xcu,r[9]);
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[9]);
W32(r[0]+0x18u,r[9]);
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[9]);
W8(r[0]+0x24u,r[9]);
W8(r[0]+0x25u,r[9]);
W8(r[0]+0x26u,r[9]);
W32(r[0]+0x28u,r[9]);
W16(r[0]+0x2cu,r[12]);
W32(r[0],r[2]);
W32(r[0]+0x34u,r[1]);
W8(r[0]+0x38u,r[9]);
W8(r[0]+0x40u,r[9]);
W32(r[0]+0x44u,r[9]);
W32(r[0]+0x48u,r[9]);
W32(r[0]+0x4cu,r[3]);
W32(r[0]+0x50u,r[3]);
W32(r[0]+0x30u,r[3]);
return;
}
void f_ba24c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x1cu;
r[4]=R32(r[0]+0x30u);
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba318;}
r[12]=R32(r[0]+0x3cu);
r[9]=R32(r[0]+0x44u);
r[2]=R32(r[0]+0x4u);
r[14]=R32(r[0]+0xcu);
r[4]=r[9]-r[12];
r[3]=r[14]-r[2];
r[14]=r[3]-r[4];
r[3]=r[12]-r[2];
r[2]=r[3]+r[1];
r[3]=r[9]+r[12];
W32(r[13]+0xcu,r[14]);
r[1]=r[3]+(r[3]>>31);
r[3]=r[2]-(uint32_t)((int32_t)r[1]>>1);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x8u;}
if((N!=V)){r[3]=r[13]+0xcu;}
c->v.u[7]=r[14];
r[9]=R32(r[3]);
r[1]=R32(r[0]+0x34u);
r[2]=r[9]&~(uint32_t)((int32_t)r[9]>>31);
c->v.s[4]=(int32_t)c->v.u[7];
c->v.u[8]=r[2];
c->v.u[9]=r[1];
r[9]=r[1]-0x1u;
r[12]=r[4]+r[2];
c->v.s[6]=(int32_t)c->v.u[8];
c->v.s[5]=(int32_t)c->v.u[9];
W32(r[0]+0x3cu,r[2]);
W32(r[0]+0x44u,r[12]);
W32(r[13],r[9]);
c->v.s[4]=c->v.s[6]/c->v.s[4];
c->v.s[4]=(c->v.s[5]*c->v.s[4]);
c->v.u[3]=f2sz(c->v.s[4]);
r[3]=c->v.u[3];
W32(r[13]+4u+0,c->v.u[3]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x4u;}
if((!Z&&N==V)){r[3]=r[13];}
r[12]=R32(r[3]);
r[2]=r[12]&~(uint32_t)((int32_t)r[12]>>31);
W32(r[0]+0x38u,r[2]);
L_ba310: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ba318: r[12]=R32(r[0]+0x40u);
r[14]=R32(r[0]+0x48u);
r[9]=R32(r[0]+0x8u);
r[4]=R32(r[0]+0x10u);
r[5]=r[14]-r[12];
r[1]=r[4]-r[9];
r[4]=r[1]-r[5];
r[1]=r[12]-r[9];
r[9]=r[14]+r[12];
W32(r[13]+0xcu,r[4]);
r[3]=r[9]+(r[9]>>31);
r[9]=r[1]-(uint32_t)((int32_t)r[3]>>1);
r[1]=r[9]+r[2];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x18u;}
if((N!=V)){r[3]=r[13]+0xcu;}
W32(r[13]+0x18u,r[1]);
r[3]=R32(r[3]);
c->v.u[12]=r[4];
r[9]=r[14]-r[12];
r[1]=r[3]&~(uint32_t)((int32_t)r[3]>>31);
r[3]=R32(r[0]+0x34u);
c->v.u[1]=r[1];
c->v.s[0]=(int32_t)c->v.u[12];
r[2]=r[9]+r[1];
c->v.u[2]=r[3];
c->v.s[14]=(int32_t)c->v.u[1];
r[9]=r[3]-0x1u;
r[5]=R32(r[0]+0x3cu);
c->v.s[13]=(int32_t)c->v.u[2];
W32(r[0]+0x40u,r[1]);
W32(r[0]+0x48u,r[2]);
W32(r[0]+0x3cu,r[5]);
W32(r[13]+0x10u,r[9]);
c->v.s[0]=c->v.s[14]/c->v.s[0];
c->v.s[0]=(c->v.s[13]*c->v.s[0]);
c->v.u[15]=f2sz(c->v.s[0]);
r[12]=c->v.u[15];
W32(r[13]+20u+0,c->v.u[15]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x14u;}
if((!Z&&N==V)){r[3]=r[13]+0x10u;}
r[2]=R32(r[3]);
r[1]=r[2]&~(uint32_t)((int32_t)r[2]>>31);
W32(r[0]+0x38u,r[1]);
goto L_ba310;
}
void f_ba3d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[2];
r[2]=R8(r[0]+0x25u);
r[6]=r[0];
r[5]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[3];
if(Z){r[0]=r[2];}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[13]+0x14u);
r[14]=0xba400u;f_ba24c(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[4];
r[3]=R32(r[4]);
r[1]=r[5];
r[2]=r[6];
r[14]=0xba424u;
calli(c,R32(r[3]+0x14u));
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ba42c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[2];
r[5]=r[1];
r[2]=R32(r[13]+0x14u);
r[1]=r[3];
r[6]=r[0];
r[14]=0xba44cu;f_ba24c(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]);
r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[3]=R32(r[3]+0x14u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_ba470(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[14]=r[1];
r[12]=r[0]+0x4u;
r[9]=r[2];
r[5]=(uint32_t)(uint8_t)r[3];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[4]+0x28u,r[9]);
W8(r[4]+0x24u,r[5]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=R32(r[14]+0xcu);
{uint32_t t=r[14];r[3]=R32(t+0);r[12]=R32(t+4);}
r[2]=R32(r[14]+0x8u);
r[0]=r[1]-r[12];
W32(r[4]+0x20u,r[0]);
r[0]=R32(r[4]+0x34u);
r[2]=r[2]-r[3];
r[3]=0x0u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x1cu,r[2]);
W32(r[4]+0x18u,r[3]);
W32(r[4]+0x14u,r[3]);
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[5]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x30u);
r[9]=(uint32_t)(int16_t)R16(r[5]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba4fc;}
L_ba4e4: r[3]=R32(r[0]);
r[9]=R32(r[4]+0x2cu);
r[3]=R32(r[3]+0x18u);
r[2]=R32(r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_ba4fc: r[2]=R32(r[4]+0x2cu);
r[12]=R32(r[0]);
r[3]=R32(r[14]+0x4u);
r[1]=R32(r[2]+0x4u);
r[2]=R32(r[14]);
r[14]=0xba518u;
calli(c,R32(r[12]+0x8u));
r[1]=(uint32_t)(int16_t)r[0];
W16(r[4]+0x30u,r[0]);
r[0]=(uint32_t)(int16_t)R16(r[5]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]+0x34u);
goto L_ba4e4;
}
void f_ba538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[3]=R8(r[0]+0x26u);
r[9]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(Z){goto L_ba828;}
r[1]=R32(r[9]+0x30u);
r[0]=0x1u;
W8(r[9]+0x25u,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ba828;}
r[12]=R32(r[9]+0x8u);
r[6]=R32(r[13]+0x28u);
r[2]=0x0u;
r[14]=R32(r[9]+0x3cu);
r[3]=r[6]-r[12];
W8(r[9]+0x25u,r[2]);
c->v.u[3]=r[3];
r[3]=R32(r[9]+0x34u);
r[0]=r[14];
c->v.s[14]=(int32_t)c->v.u[3];
r[3]=R32(r[3]);
W32(r[13]+0xcu,r[2]);
c->v.u[2]=r[3];
r[3]=R32(r[9]+0x10u);
c->v.s[1]=(int32_t)c->v.u[2];
r[3]=r[3]-r[12];
r[12]=R32(r[9]+0x40u);
c->v.u[13]=r[3];
c->v.s[0]=(int32_t)c->v.u[13];
c->v.s[14]=(c->v.s[14]*c->v.s[1]);
c->v.s[0]=c->v.s[14]/c->v.s[0];
c->v.u[15]=f2sz(c->v.s[0]);
r[3]=c->v.u[15];
r[3]=r[3]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[3]);
if((N!=V)){r[3]=r[13]+0xcu;}
if((N==V)){r[3]=r[13]+0x10u;}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ba81c;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){r[3]=0x0u;}
if(Z){W8(r[9]+0x38u,r[3]);}
if(Z){goto L_ba64c;}
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=r[3];}
if(Z){r[3]=r[3]+0x2u;}
if(Z){W32(r[9]+0x3cu,r[14]);}
if(Z){W8(r[9]+0x38u,r[3]);}
if(Z){goto L_ba678;}
r[14]=r[1]-0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13];}
if((Z||N!=V)){r[3]=r[13]+0x8u;}
r[12]=0x0u;
W32(r[13]+0x4u,r[12]);
W32(r[13],r[14]);
r[14]=R32(r[3]);
r[2]=0x1u;
W8(r[9]+0x38u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[13]+0x4u);}
W32(r[9]+0x3cu,r[14]);
L_ba64c: {uint32_t x=r[14],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba678;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ba7f8;}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ba7f8;}
r[3]=R32(r[9]+0x50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R8(r[3]+r[14]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_ba7f8;}
L_ba678: r[12]=R8(r[9]+0x38u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ba7fc;}
r[2]=R32(r[9]+0x4cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba7fc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ba7fc;}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ba7fc;}
r[3]=R32(r[9]+0x50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba6b8;}
r[0]=R8(r[3]+r[14]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ba7fc;}
L_ba6b8: r[3]=R8(r[2]+r[14]);
r[6]=r[2]+r[14];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[2]+r[14],r[12]);}
if(!Z){goto L_ba7fc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ba7e4;}
r[0]=0x1u;
r[14]=r[1]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]&0x7u;
r[3]=R8(r[2]);
if(Z){goto L_ba7e4;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba77c;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba768;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba75c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba750;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba744;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ba738;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+r[0];}
if(!Z){r[12]=R8(r[2]+0x1u);}
if(!Z){r[3]=r[3]+r[12];}
r[12]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
r[3]=r[3]+r[12];
L_ba738: r[14]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
r[3]=r[3]+r[14];
L_ba744: r[12]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
r[3]=r[3]+r[12];
L_ba750: r[14]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
r[3]=r[3]+r[14];
L_ba75c: r[12]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
r[3]=r[3]+r[12];
L_ba768: r[14]=R8(r[0]+r[2]);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+r[14];
if(Z){goto L_ba7e4;}
L_ba77c: r[12]=R8(r[0]+r[2]);
r[14]=r[3]+r[12];
r[12]=r[0]+0x1u;
r[3]=R8(r[12]+r[2]);
r[14]=r[14]+r[3];
r[3]=r[12]+0x1u;
r[3]=R8(r[3]+r[2]);
r[12]=r[14]+r[3];
r[14]=r[0]+0x3u;
r[3]=R8(r[14]+r[2]);
r[14]=r[0]+0x4u;
r[12]=r[12]+r[3];
r[3]=R8(r[14]+r[2]);
r[14]=r[0]+0x5u;
r[12]=r[12]+r[3];
r[3]=R8(r[14]+r[2]);
r[14]=r[0]+0x6u;
r[12]=r[12]+r[3];
r[3]=R8(r[14]+r[2]);
r[14]=r[0]+0x7u;
r[0]=r[0]+0x8u;
r[12]=r[12]+r[3];
r[3]=R8(r[14]+r[2]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+r[3];
if(!Z){goto L_ba77c;}
L_ba7e4: r[1]=R32(r[9]+0x54u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x1u;}
if((N!=V)){W8(r[6],r[3]);}
goto L_ba7fc;
L_ba7f8: W32(r[9]+0x3cu,r[0]);
L_ba7fc: r[2]=0x0u;
W8(r[9]+0x38u,r[2]);
r[12]=R32(r[4]);
r[0]=r[4];
r[1]=r[5];
r[2]=r[9];
r[14]=0xba81cu;
calli(c,R32(r[12]+0x10u));
L_ba81c: r[0]=0x1u;
L_ba820: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ba828: r[0]=0x0u;
goto L_ba820;
}
void o_ba830(CPU*);
void g_ba830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[4]=r[0];
r[0]=R32(r[1]+0x18u);
r[5]=r[1];
r[12]=R32(r[0]);
r[14]=0xba854u;
calli(c,R32(r[12]+0x10u));
r[2]=R32(r[4]+0xcu);
r[9]=R32(r[4]+0x8u);
r[1]=R32(r[4]+0x10u);
r[0]=R32(r[4]+0x4u);
c->v.u[1]=r[2];
c->v.u[2]=r[9];
c->v.u[0]=r[1];
c->v.u[11]=r[0];
c->v.s[13]=(int32_t)c->v.u[1];
c->v.s[12]=(int32_t)c->v.u[2];
c->v.s[14]=(int32_t)c->v.u[0];
c->v.s[15]=(int32_t)c->v.u[11];
r[2]=R32(r[4]+0x2cu);
r[3]=R32(r[2]+0x4u);
W32(r[13]+20u+0,c->v.u[12]);
W32(r[13]+24u+0,c->v.u[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+16u+0,c->v.u[15]);
W32(r[13]+28u+0,c->v.u[14]);
if(!Z){goto L_ba8e8;}
r[14]=R8(r[4]+0x34u);
r[9]=R32(r[4]+0x38u);
r[12]=0x3f800000u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[2]+0xcu;}
if(Z){r[3]=r[4]+0x30u;}
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
r[0]=r[2]+0x14u;
r[1]=r[5];
r[2]=r[13]+0x10u;
r[3]=0x0u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[9]);
r[14]=0xba8e0u;f_b91dc(c);
L_ba8e0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ba8e8: r[14]=R32(r[4]+0x38u);
r[1]=r[4]+0x30u;
r[0]=r[2]+0x10u;
r[3]=0x3f800000u;
W32(r[13],r[1]);
W32(r[13]+0x4u,r[0]);
W32(r[13]+0x8u,r[3]);
r[0]=r[2]+0x14u;
r[1]=r[5];
r[2]=r[13]+0x10u;
r[3]=0x1u;
W32(r[13]+0xcu,r[14]);
r[14]=0xba91cu;f_b91dc(c);
goto L_ba8e0;
}
void f_ba830(CPU*c){o_ba830(c);}
void f_ba920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0];
r[3]=0xfa8f4u;
r[0]=R32(r[1]+0x14u);
W32(r[12]+0x30u,r[1]);
r[1]=r[1]+0x4u;
r[9]=0x0u;
W32(r[12]+0x4u,r[9]);
W32(r[12]+0x8u,r[9]);
W32(r[12]+0xcu,r[9]);
W32(r[12]+0x10u,r[9]);
W32(r[12]+0x14u,r[9]);
W32(r[12]+0x18u,r[9]);
W32(r[12]+0x1cu,r[9]);
W32(r[12]+0x20u,r[9]);
W16(r[12]+0x2cu,r[0]);
W32(r[12],r[3]);
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12]+0x38u;
W8(r[12]+0x24u,r[9]);
W8(r[12]+0x25u,r[9]);
W8(r[12]+0x26u,r[9]);
W32(r[12]+0x28u,r[9]);
W32(r[12]+0x34u,r[9]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
W8(r[12]+0x48u,r[9]);
W32(r[12]+0x4cu,r[9]);
W32(r[12]+0x50u,r[9]);
W32(r[12]+0x54u,r[9]);
W32(r[12]+0x58u,r[9]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ba9a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x0u;
r[2]=R32(r[1]+0x34u);
W32(r[0]+0x4u,r[9]);
W32(r[0]+0x8u,r[9]);
W32(r[0]+0xcu,r[9]);
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[9]);
W32(r[0]+0x18u,r[9]);
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[9]);
r[3]=R32(r[1]+0x8u);
W16(r[0]+0x2cu,r[2]);
r[2]=R32(r[1]+0x38u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[12]=0x1u;}
r[3]=0xfa9c0u;
W32(r[0]+0x30u,r[1]);
r[1]=r[2]+0xcu;
W8(r[0]+0x24u,r[9]);
W8(r[0]+0x25u,r[9]);
W8(r[0]+0x26u,r[9]);
W32(r[0]+0x28u,r[9]);
W32(r[0]+0x40u,r[9]);
W8(r[0]+0x44u,r[9]);
W8(r[0]+0x34u,r[12]);
W32(r[0]+0x38u,r[9]);
W32(r[0]+0x3cu,r[1]);
W32(r[0],r[3]);
return;
}
void f_baa1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x14u;
r[14]=0x88888889u;
r[4]=r[0];
r[3]=(uint32_t)((int32_t)r[1]>>31);
r[12]=r[1];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[1]);r[0]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[0]=r[2]+r[1];
r[2]=(uint32_t)((int32_t)r[0]>>5)-r[3];
r[9]=r[2];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[2]);r[0]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[14]=r[5]+r[2];
r[1]=(uint32_t)((int32_t)r[2]>>31);
r[0]=(uint32_t)((int32_t)r[14]>>5)-r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=(r[0]<<6);}
if((!Z&&N==V)){r[3]=r[3]-(r[0]<<2);}
if((!Z&&N==V)){r[9]=r[2]-r[3];}
r[3]=(r[2]<<6);
r[14]=(uint32_t)(int16_t)r[9];
r[5]=r[3]-(r[2]<<2);
r[1]=r[12]-r[5];
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(int16_t)r[1];
if((Z||N!=V)){goto L_baab8;}
W32(r[13],r[3]);
W32(r[13]+0x8u,r[1]);
r[0]=r[13]+0xcu;
r[1]=r[4]+0x3cu;
r[2]=0x10u;
r[3]=0xf3f14u;
r[5]=r[4]+0x3cu;
W32(r[13]+0x4u,r[14]);
r[14]=0xbaaacu;f_eb548(c);
L_baaac: W32(r[4]+0x38u,r[5]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_baab8: W32(r[13]+0x4u,r[1]);
r[0]=r[13]+0xcu;
r[1]=r[4]+0x3cu;
r[2]=0x10u;
r[3]=0xf3f48u;
r[5]=r[4]+0x3cu;
W32(r[13],r[14]);
r[14]=0xbaad8u;f_eb548(c);
goto L_baaac;
}
void f_baae8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[2]=R32(r[1]+0x1cu);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[1]+0x18u);
if(Z){goto L_babb0;}
r[9]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x2cu);
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_babb0;}
r[9]=R32(r[0]);
r[14]=0xbab2cu;
calli(c,R32(r[9]+0x8u));
r[0]=R32(r[5]+0x18u);
r[1]=R32(r[0]);
r[14]=0xbab3cu;
calli(c,R32(r[1]+0x10u));
r[12]=R32(r[4]+0x8u);
r[3]=R32(r[4]+0x40u);
r[1]=R32(r[4]+0x4u);
r[0]=R32(r[4]+0x44u);
r[14]=r[12]+r[3];
r[9]=R32(r[4]+0x48u);
c->v.u[2]=r[14];
r[14]=R32(r[4]+0x3cu);
r[2]=r[1]+r[0];
r[3]=r[12]+r[9];
r[0]=r[1]+r[14];
c->v.u[1]=r[2];
c->v.u[11]=r[0];
c->v.u[0]=r[3];
c->v.s[12]=(int32_t)c->v.u[2];
c->v.s[13]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[11];
c->v.s[14]=(int32_t)c->v.u[0];
r[0]=R32(r[5]+0x18u);
r[2]=R32(r[4]+0x30u);
r[1]=r[13];
W32(r[13]+4u+0,c->v.u[12]);
W32(r[13]+8u+0,c->v.u[13]);
W32(r[13]+0u+0,c->v.u[15]);
W32(r[13]+12u+0,c->v.u[14]);
r[12]=R32(r[0]);
r[2]=r[2]+0xcu;
r[14]=0xbabb0u;
calli(c,R32(r[12]+0x24u));
L_babb0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_babbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x38u;
r[3]=R32(r[0]+0x48u);
r[6]=r[0];
r[10]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baef4;}
r[0]=R32(r[0]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_baef4;}
r[2]=R32(r[1]+0x1cu);
r[0]=R32(r[1]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baef4;}
r[11]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[6]+0x2cu);
r[9]=(uint32_t)(int16_t)R16(r[11]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baef4;}
r[12]=R32(r[0]);
r[14]=0xbac20u;
calli(c,R32(r[12]+0x8u));
r[0]=R32(r[10]+0x18u);
r[8]=R32(r[0]);
r[14]=0xbac30u;
calli(c,R32(r[8]+0x10u));
r[2]=R32(r[6]+0x8u);
r[1]=R32(r[6]+0x10u);
r[5]=R32(r[6]+0xcu);
r[4]=R32(r[6]+0x4u);
c->v.u[3]=r[2];
c->v.u[13]=r[1];
c->v.u[2]=r[5];
c->v.u[10]=r[4];
c->v.s[16]=(int32_t)c->v.u[3];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[0]=(int32_t)c->v.u[2];
c->v.s[1]=(int32_t)c->v.u[10];
r[5]=R32(r[6]+0x34u);
r[0]=r[1]-r[2];
r[8]=R32(r[5]);
W32(r[13]+36u+0,c->v.u[16]);
W32(r[13]+40u+0,c->v.u[0]);
r[1]=r[8];
W32(r[13]+32u+0,c->v.u[1]);
W32(r[13]+44u+0,c->v.u[15]);
r[14]=0xbac84u;h___divsi3(c);
r[3]=R32(r[6]+0x3cu);
r[4]=R32(r[6]+0x40u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.u[14]=r[0];
c->v.s[17]=(int32_t)c->v.u[14];
if((N!=V)){goto L_baf78;}
r[2]=R32(r[6]+0x30u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=r[4]+r[2];}
if((!Z&&N==V)){r[0]=r[4]+r[8];}
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_baf30;}
L_bacb4: c->v.s[9]=c->v.s[17]+c->v.s[16];
W32(r[13]+36u+0,c->v.u[16]);
r[1]=R32(r[6]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+44u+0,c->v.u[9]);
r[0]=R32(r[5]+0x28u);
if(Z){goto L_bacf0;}
r[9]=R32(r[5]+0x20u);
r[3]=R32(r[5]+0x18u);
c->v.u[16]=R32(r[13]+40u+0);
r[12]=r[9]-r[3];
c->v.u[14]=r[12];
c->v.s[12]=(int32_t)c->v.u[14];
c->v.s[11]=c->v.s[16]-c->v.s[12];
W32(r[13]+40u+0,c->v.u[11]);
L_bacf0: c->v.u[15]=R32(0xbacf8u+648u+0);
r[1]=r[4];
W32(r[13]+0x34u,r[0]);
c->v.s[16]=(c->v.s[17]*c->v.s[15]);
goto L_bad64;
L_bad04: r[3]=R32(r[6]+0x48u);
r[0]=R32(r[5]+0x3cu);
r[9]=r[5]+0x34u;
r[14]=r[13]+0x34u;
r[5]=0x3f800000u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x8u,r[5]);
r[2]=R32(r[3]+(r[8]<<2));
r[1]=r[10];
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[2]=r[13]+0x20u;
r[14]=0xbad3cu;f_b91dc(c);
L_bad3c: c->v.u[3]=R32(r[13]+36u+0);
c->v.u[1]=R32(r[13]+44u+0);
r[1]=R32(r[6]+0x40u);
r[2]=R32(r[6]+0x30u);
c->v.s[2]=c->v.s[3]+c->v.s[17];
c->v.s[0]=c->v.s[1]+c->v.s[17];
r[5]=R32(r[6]+0x34u);
r[4]=r[4]+0x1u;
W32(r[13]+36u+0,c->v.u[2]);
W32(r[13]+44u+0,c->v.u[0]);
L_bad64: r[9]=R32(r[5]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[1]+r[2];}
if((!Z&&N==V)){r[3]=r[1]+r[9];}
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x30u;}
if((!Z&&N==V)){r[3]=r[6]+0x30u;}
r[0]=R32(r[3]);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_baef4;}
r[8]=R32(r[6]+0x3cu);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baf18;}
{uint32_t x=r[4],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baf28;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_baf08;}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_baf08;}
r[3]=R32(r[6]+0x50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baf28;}
r[14]=R8(r[4]+r[3]);
r[8]=r[4];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_baf0c;}
L_badd0: r[12]=R32(r[5]+0x28u);
W32(r[13]+0x34u,r[12]);
L_badd8: r[3]=R32(r[6]+0x4cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_baeb4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bae04;}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_bae04;}
r[2]=R8(r[3]+r[8]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baeb4;}
L_bae04: r[2]=R32(r[10]+0x1cu);
r[0]=R32(r[10]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baeb4;}
r[1]=(uint32_t)(int16_t)R16(r[6]+0x2cu);
r[3]=(uint32_t)(int16_t)R16(r[11]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_baeb4;}
r[12]=R32(r[0]);
r[14]=0xbae30u;
calli(c,R32(r[12]+0x8u));
r[2]=R32(r[6]+0x34u);
c->v.u[14]=R32(r[13]+36u+0);
c->v.u[11]=R32(0xbae40u+324u+0);
c->v.u[8]=R32(r[13]+40u+0);
r[1]=R32(r[2]+0x24u);
r[14]=R32(r[2]+0x1cu);
r[0]=R32(r[2]+0x20u);
c->v.s[2]=c->v.s[16]+c->v.s[14];
c->v.u[13]=r[1];
c->v.u[15]=r[14];
c->v.u[9]=r[0];
{uint32_t ea=r[2]+0x18u;uint32_t t=R32(ea);r[2]=ea;r[9]=t;}
c->v.s[3]=(int32_t)c->v.u[13];
c->v.s[1]=(int32_t)c->v.u[15];
c->v.s[7]=(int32_t)c->v.u[9];
c->v.u[6]=r[9];
r[0]=R32(r[10]+0x18u);
W32(r[13]+16u+0,c->v.u[8]);
r[1]=r[13]+0x10u;
c->v.s[4]=(int32_t)c->v.u[6];
r[5]=R32(r[0]);
c->v.s[12]=c->v.s[3]-c->v.s[1];
c->v.s[5]=c->v.s[8]+c->v.s[7];
c->v.s[2]+=(c->v.s[12]*c->v.s[11]);
c->v.s[10]=c->v.s[5]-c->v.s[4];
c->v.s[0]=c->v.s[3]+c->v.s[2];
W32(r[13]+20u+0,c->v.u[2]);
W32(r[13]+24u+0,c->v.u[10]);
c->v.s[13]=c->v.s[0]-c->v.s[1];
W32(r[13]+28u+0,c->v.u[13]);
r[14]=0xbaeb0u;
calli(c,R32(r[5]+0x24u));
r[5]=R32(r[6]+0x34u);
L_baeb4: r[3]=R32(r[5]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bad04;}
r[12]=R32(r[6]+0x48u);
r[0]=R32(r[5]+0x3cu);
r[2]=0x3f800000u;
r[5]=r[13]+0x34u;
W32(r[13]+0x8u,r[2]);
W32(r[13],r[5]);
W32(r[13]+0x4u,r[5]);
r[1]=R32(r[12]+(r[8]<<2));
r[2]=r[13]+0x20u;
W32(r[13]+0xcu,r[1]);
r[1]=r[10];
r[14]=0xbaef0u;f_b91dc(c);
goto L_bad3c;
L_baef4: r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_baf08: r[8]=r[4];
L_baf0c: r[1]=R32(r[5]+0x2cu);
W32(r[13]+0x34u,r[1]);
goto L_badd8;
L_baf18: r[0]=R32(r[5]+0x30u);
r[8]=r[4];
W32(r[13]+0x34u,r[0]);
goto L_badd8;
L_baf28: r[8]=r[4];
goto L_badd0;
L_baf30: r[14]=r[3]-r[4];
r[0]=R32(r[10]+0x18u);
c->v.u[8]=r[14];
r[2]=r[5]+0x8u;
r[1]=r[13]+0x20u;
r[9]=R32(r[0]);
c->v.s[7]=(int32_t)c->v.u[8];
c->v.s[16]+=(c->v.s[7]*c->v.s[17]);
c->v.s[5]=c->v.s[17]+c->v.s[16];
W32(r[13]+36u+0,c->v.u[16]);
W32(r[13]+44u+0,c->v.u[5]);
r[14]=0xbaf64u;
calli(c,R32(r[9]+0x24u));
r[3]=R32(r[6]+0x8u);
r[5]=R32(r[6]+0x34u);
r[4]=R32(r[6]+0x40u);
c->v.u[4]=r[3];
c->v.s[16]=(int32_t)c->v.u[4];
L_baf78: r[2]=R32(r[6]+0x30u);
goto L_bacb4;
}
void f_baf8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[2]=R32(r[1]+0x1cu);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[1]+0x18u);
if(Z){goto L_bb04c;}
r[9]=0x10b760u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x2cu);
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb04c;}
r[9]=R32(r[0]);
r[14]=0xbafd0u;
calli(c,R32(r[9]+0x8u));
{uint32_t t=r[4]+4;r[2]=R32(t+0);r[3]=R32(t+4);r[14]=R32(t+8);}
r[1]=R32(r[4]+0x10u);
c->v.u[3]=r[2];
r[12]=r[14]-r[2];
c->v.u[2]=r[3];
c->v.u[1]=r[12];
c->v.s[13]=(int32_t)c->v.u[3];
c->v.u[14]=R32(r[4]+48u+0);
c->v.u[15]=r[1];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[10]=(int32_t)c->v.u[2];
r[0]=R8(r[4]+0x38u);
c->v.s[11]=(int32_t)c->v.u[15];
c->v.s[12]=(c->v.s[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0u+0,c->v.u[13]);
c->v.s[12]+=(c->v.s[0]*c->v.s[14]);
W32(r[13]+4u+0,c->v.u[10]);
W32(r[13]+12u+0,c->v.u[11]);
W32(r[13]+8u+0,c->v.u[12]);
if(!Z){goto L_bb054;}
L_bb024: r[0]=R32(r[5]+0x18u);
r[1]=R32(r[0]);
r[14]=0xbb034u;
calli(c,R32(r[1]+0x10u));
r[0]=R32(r[5]+0x18u);
r[1]=r[13];
r[2]=R32(r[4]+0x34u);
r[12]=R32(r[0]);
r[14]=0xbb04cu;
calli(c,R32(r[12]+0x24u));
L_bb04c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_bb054: c->v.s[7]=c->v.s[13]+c->v.s[12];
c->v.u[8]=R32(0xbb060u+112u+0);
c->v.u[2]=R32(r[4]+60u+0);
c->v.u[3]=R32(0xbb068u+108u+0);
c->v.u[9]=R32(r[4]+76u+0);
c->v.s[1]=c->v.s[12]-c->v.s[13];
c->v.s[6]=c->v.s[10]+c->v.s[11];
c->v.s[5]=c->v.s[2]-c->v.s[3];
c->v.s[9]=-c->v.s[9]+(c->v.s[7]*c->v.s[8]);
c->v.s[14]=c->v.s[3]-c->v.s[2];
c->v.s[0]=c->v.s[11]-c->v.s[10];
c->v.u[4]=R32(r[4]+80u+0);
c->v.s[4]=-c->v.s[4]+(c->v.s[6]*c->v.s[8]);
c->v.s[7]=(c->v.s[9]*c->v.s[5]);
c->v.s[9]=(c->v.s[14]*c->v.s[1]);
c->v.s[14]=(c->v.s[0]*c->v.s[14]);
c->v.s[6]=(c->v.s[5]*c->v.s[4]);
c->v.s[13]+=(c->v.s[9]*c->v.s[8]);
c->v.s[10]+=(c->v.s[14]*c->v.s[8]);
c->v.s[15]=c->v.s[7]+c->v.s[13];
c->v.u[13]=R32(0xbb0acu+44u+0);
c->v.s[5]=c->v.s[6]+c->v.s[10];
c->v.s[12]+=(c->v.s[9]*c->v.s[13]);
c->v.s[11]+=(c->v.s[14]*c->v.s[13]);
W32(r[13]+0u+0,c->v.u[15]);
W32(r[13]+4u+0,c->v.u[5]);
c->v.s[9]=c->v.s[7]+c->v.s[12];
c->v.s[4]=c->v.s[6]+c->v.s[11];
W32(r[13]+8u+0,c->v.u[9]);
W32(r[13]+12u+0,c->v.u[4]);
goto L_bb024;
}
void o_bb0e0(CPU*);
void g_bb0e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x20u;
r[4]=r[0];
r[12]=R32(r[0]+0x4u);
r[9]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[0]=R32(r[0]+0x10u);
c->v.u[1]=r[12];
c->v.u[0]=r[9];
c->v.u[10]=r[2];
c->v.u[15]=r[0];
c->v.s[13]=(int32_t)c->v.u[1];
c->v.s[11]=(int32_t)c->v.u[0];
c->v.s[14]=(int32_t)c->v.u[10];
c->v.s[12]=(int32_t)c->v.u[15];
r[3]=R8(r[4]+0x25u);
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+16u+0,c->v.u[13]);
W32(r[13]+20u+0,c->v.u[11]);
W32(r[13]+24u+0,c->v.u[14]);
W32(r[13]+28u+0,c->v.u[12]);
if(Z){goto L_bb154;}
r[3]=R32(r[4]+0x30u);
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bb264;}
L_bb154: c->v.u[16]=R32(0xbb15cu+444u+0);
L_bb158: r[2]=R32(r[5]+0x1cu);
r[12]=R32(r[5]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x10b760u;}
if(!Z){r[1]=(uint32_t)(int16_t)R16(r[4]+0x2cu);}
if(!Z){r[3]=(uint32_t)(int16_t)R16(r[3]);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_bb1e4;}
r[0]=r[12];
r[9]=R32(r[12]);
r[14]=0xbb188u;
calli(c,R32(r[9]+0x8u));
r[0]=R32(r[5]+0x18u);
r[2]=R32(r[0]);
r[14]=0xbb198u;
calli(c,R32(r[2]+0x10u));
r[1]=R8(r[4]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bb2f0;}
r[0]=R8(r[4]+0x25u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb2bc;}
r[14]=R32(r[4]+0x38u);
r[12]=R32(r[4]+0x30u);
r[0]=R32(r[5]+0x18u);
r[1]=(r[14]<<2);
r[3]=r[1]+r[12];
r[9]=R32(r[0]);
r[2]=R32(r[3]+0x3cu);
r[1]=r[13]+0x10u;
r[2]=r[2]+0x10u;
r[14]=0xbb1dcu;
calli(c,R32(r[9]+0x24u));
r[12]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x1cu);
L_bb1e4: r[9]=R32(r[4]+0x30u);
r[0]=R8(r[4]+0x34u);
r[1]=r[12];
r[3]=r[13]+0x10u;
r[14]=R32(r[9]);
W32(r[13]+0x8u,r[0]);
r[0]=r[4]+0x40u;
W32(r[13],r[14]);
W32(r[13]+4u+0,c->v.u[16]);
r[14]=0xbb20cu;f_b0bf4(c);
r[2]=R32(r[4]+0x30u);
r[1]=R32(r[2]+0x38u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb254;}
r[12]=R8(r[4]+0x34u);
r[0]=r[1];
r[1]=r[5];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[2]+0x30u;}
if(Z){r[3]=r[2]+0x2cu;}
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[4]+0x3cu);
r[2]=r[13]+0x10u;
W32(r[13]+8u+0,c->v.u[16]);
W32(r[13]+0xcu,r[3]);
r[3]=0x0u;
r[14]=0xbb254u;f_b91dc(c);
L_bb254: r[13]=r[7]-0x10u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_bb264: r[3]=R32(r[3]+0x14u);
c->v.u[6]=R32(0xbb270u+172u+0);
c->v.u[5]=R32(0xbb274u+164u+0);
c->v.s[4]=c->v.s[14]-c->v.s[13];
c->v.u[8]=r[3];
c->v.s[2]=c->v.s[12]-c->v.s[11];
c->v.u[9]=R32(0xbb284u+156u+0);
c->v.s[7]=(int32_t)c->v.u[8];
c->v.s[16]=(c->v.s[7]*c->v.s[6]);
c->v.s[3]=c->v.s[5]-c->v.s[16];
c->v.s[4]=(c->v.s[3]*c->v.s[4]);
c->v.s[2]=(c->v.s[2]*c->v.s[3]);
c->v.s[13]+=(c->v.s[4]*c->v.s[9]);
c->v.s[11]+=(c->v.s[2]*c->v.s[9]);
W32(r[13]+16u+0,c->v.u[13]);
c->v.u[13]=R32(0xbb2a8u+124u+0);
W32(r[13]+20u+0,c->v.u[11]);
c->v.s[14]+=(c->v.s[4]*c->v.s[13]);
c->v.s[12]+=(c->v.s[2]*c->v.s[13]);
W32(r[13]+24u+0,c->v.u[14]);
W32(r[13]+28u+0,c->v.u[12]);
goto L_bb158;
L_bb2bc: r[12]=R32(r[4]+0x38u);
r[2]=R32(r[4]+0x30u);
r[0]=R32(r[5]+0x18u);
r[1]=(r[12]<<2);
r[3]=r[1]+r[2];
r[9]=R32(r[0]);
r[2]=R32(r[3]+0x3cu);
r[1]=r[13]+0x10u;
r[14]=0xbb2e4u;
calli(c,R32(r[9]+0x24u));
r[12]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x1cu);
goto L_bb1e4;
L_bb2f0: r[0]=R32(r[5]+0x18u);
r[14]=R32(r[4]+0x30u);
r[1]=r[13]+0x10u;
r[12]=R32(r[0]);
r[2]=r[14]+0x18u;
r[14]=0xbb30cu;
calli(c,R32(r[12]+0x24u));
r[12]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x1cu);
goto L_bb1e4;
}
void f_bb0e0(CPU*c){o_bb0e0(c);}
void f_bb32c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x1cu;
r[4]=r[0];
r[5]=r[1];
r[2]=R32(r[0]+0x8u);
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[4]+0x4u);
r[0]=R32(r[0]+0x10u);
c->v.u[2]=r[2];
c->v.u[1]=r[1];
c->v.u[11]=r[3];
c->v.u[0]=r[0];
c->v.s[12]=(int32_t)c->v.u[2];
c->v.s[13]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[11];
c->v.s[14]=(int32_t)c->v.u[0];
r[2]=R32(r[5]+0x1cu);
r[1]=R32(r[5]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+16u+0,c->v.u[12]);
W32(r[13]+20u+0,c->v.u[13]);
W32(r[13]+12u+0,c->v.u[15]);
W32(r[13]+24u+0,c->v.u[14]);
if(Z){goto L_bb3e8;}
r[14]=0x10b760u;
r[12]=(uint32_t)(int16_t)R16(r[4]+0x2cu);
r[9]=(uint32_t)(int16_t)R16(r[14]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb3e8;}
r[9]=R32(r[1]);
r[0]=r[1];
r[1]=r[12];
r[14]=0xbb3b8u;
calli(c,R32(r[9]+0x8u));
r[0]=R32(r[5]+0x18u);
r[3]=R32(r[0]);
r[14]=0xbb3c8u;
calli(c,R32(r[3]+0x10u));
r[0]=R32(r[5]+0x18u);
r[1]=r[4]+0x4u;
r[2]=r[4]+0x38u;
r[12]=R32(r[0]);
r[14]=0xbb3e0u;
calli(c,R32(r[12]+0x14u));
r[1]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x1cu);
L_bb3e8: r[3]=R32(r[4]+0x30u);
r[0]=0x0u;
r[14]=0x3f800000u;
r[12]=R32(r[3]);
W32(r[13]+0x8u,r[0]);
r[3]=r[13]+0xcu;
r[0]=r[4]+0x34u;
W32(r[13],r[12]);
W32(r[13]+0x4u,r[14]);
r[14]=0xbb410u;f_b0bf4(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_bb41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bb420(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void o_bb424(CPU*);
void g_bb424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W8(r[0]+0x24u,r[1]);
return;
}
void f_bb424(CPU*c){o_bb424(c);}
void f_bb42c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]+0x14u;
r[12]=r[0];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[12];
return;
}
void f_bb444(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bb44c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bb454(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bb45c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bb464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[1]+4;r[2]=R32(t+0);r[12]=R32(t+4);}
r[14]=R32(r[1]+0x18u);
r[3]=R32(r[1]+0x1cu);
r[9]=r[12]+r[14];
r[14]=r[2]+r[3];
r[3]=R32(r[1]+0x20u);
{uint32_t t=r[0]+4;W32(t+0,r[9]);W32(t+4,r[14]);}
r[12]=r[12]+r[3];
r[3]=R32(r[1]+0x14u);
W32(r[0]+0xcu,r[12]);
r[3]=r[3]+r[2];
W32(r[0],r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb4a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa86cu;
W32(r[0],r[3]);
r[14]=0xbb4b4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb4bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa86cu;
W32(r[0],r[3]);
return;
}
void f_bb4cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb4e0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb4e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb4f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa938u;
W32(r[0],r[3]);
r[14]=0xbb50cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa938u;
W32(r[0],r[3]);
return;
}
void f_bb524(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x0u;
r[3]=r[1]-0x1u;
W32(r[0],r[1]);
{uint32_t t=r[0]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
W32(r[0]+0xcu,r[3]);
return;
}
void f_bb53c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb550u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb558(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb56cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb574(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb584(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb594(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb5a8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb5b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb5c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb5d4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb5dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb5ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb600u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xbb62cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_bb644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x10b768u;
r[3]=0x0u;
W32(r[0],r[1]);
W8(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_bb668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xbb674u;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0xbb680u;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bb68c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x14u;
r[2]=R32(r[0]);
r[14]=r[1]+0x4u;
r[4]=r[0];
r[5]=r[1];
r[9]=R32(r[2]+0x20u);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[13]+0x4u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[4];
r[1]=R32(r[13]+0x10u);
W32(r[13],r[1]);
{uint32_t t=r[12];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
{uint32_t t=r[9];r[14]=0xbb6ccu;calli(c,t);}
r[3]=R32(r[5]+0x2cu);
r[14]=r[4]+0x3cu;
r[0]=r[3]+0x14u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[12]=R32(r[5]+0x2cu);
r[9]=R32(r[12]+0x8u);
W32(r[4]+0x34u,r[9]);
r[2]=R32(r[5]+0x2cu);
r[0]=R32(r[2]+0xcu);
W32(r[4]+0x38u,r[0]);
r[0]=(uint32_t)(int16_t)R16(r[4]+0x3cu);
r[14]=0xbb700u;f_b0224(c);
r[1]=R32(r[0]);
r[14]=0xbb70cu;
calli(c,R32(r[1]+0x8u));
r[3]=R8(r[4]+0x4cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x30u,r[0]);
if(!Z){goto L_bb734;}
r[12]=R32(r[4]+0x10u);
r[9]=R32(r[4]+0x8u);
r[0]=0x1u;
W8(r[4]+0x4cu,r[0]);
r[3]=r[12]-r[9];
W32(r[4]+0x2cu,r[3]);
L_bb734: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_bb73c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[4]=r[0];
r[11]=r[1];
r[14]=0xbb758u;f_af210(c);
r[1]=r[4]+0x4u;
r[14]=0xbb760u;f_d1d70(c);
r[0]=R32(r[11]+0x18u);
r[10]=r[4]+0x1000u;
r[1]=R32(r[0]);
r[14]=0xbb774u;
calli(c,R32(r[1]+0x10u));
r[0]=R32(r[4]+0x34u);
r[2]=R32(r[4]+0x58u);
r[1]=R32(r[4]+0x8u);
W32(r[13]+0x18u,r[0]);
r[3]=R32(r[10]+0x33cu);
r[0]=R32(r[4]+0x2cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb84c;}
r[6]=r[1]+r[0];
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[5]=r[2];}
if((Z||N!=V)){r[8]=r[4]+0x3cu;}
if((Z||N!=V)){goto L_bb7c4;}
goto L_bb84c;
L_bb7b0: r[1]=R32(r[4]+0x10u);
r[6]=r[6]+r[2];
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bb84c;}
r[2]=r[5];
L_bb7c4: r[3]=R8(r[2]+0xcu);
r[0]=R32(r[4]+0x4u);
r[12]=R32(r[4]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x38u);}
if(!Z){W32(r[13]+0x18u,r[3]);}
if(Z){r[9]=R32(r[4]+0x34u);}
if(Z){W32(r[13]+0x18u,r[9]);}
c->v.u[5]=r[0];
c->v.u[1]=r[12];
c->v.u[14]=r[1];
c->v.u[3]=r[6];
c->v.s[4]=(int32_t)c->v.u[5];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[14];
c->v.s[2]=(int32_t)c->v.u[3];
r[2]=R32(r[2]+0x8u);
r[14]=0x3f800000u;
r[0]=r[8];
W32(r[13]+0x4u,r[2]);
r[1]=r[11];
r[2]=r[13]+0x8u;
r[3]=r[13]+0x18u;
W32(r[13]+8u+0,c->v.u[4]);
W32(r[13]+12u+0,c->v.u[2]);
W32(r[13]+16u+0,c->v.u[0]);
W32(r[13]+20u+0,c->v.u[15]);
W32(r[13],r[14]);
r[14]=0xbb838u;f_b9358(c);
r[5]=R32(r[5]);
r[12]=R32(r[10]+0x33cu);
r[2]=R32(r[4]+0x30u);
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bb7b0;}
L_bb84c: r[14]=0xbb850u;f_af210(c);
r[14]=0xbb854u;f_d1d1c(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bb860(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x50u);
r[1]=r[1]+r[3];
r[3]=R32(r[0]+0x54u);
W32(r[0]+0x50u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bb8c8;}
r[9]=r[1]-r[3];
r[1]=R32(r[0]+0x2cu);
W32(r[0]+0x50u,r[9]);
r[3]=r[1]-0x1u;
r[1]=R32(r[0]+0x30u);
W32(r[0]+0x2cu,r[3]);
r[2]=0x0u-r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_bb8c8;}
r[9]=r[3]+r[1];
r[3]=r[0]+0x1000u;
r[12]=R32(r[0]+0x58u);
r[2]=R32(r[3]+0x33cu);
W32(r[0]+0x2cu,r[9]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(!Z){r[12]=R32(r[12]);}
if(!Z){W32(r[0]+0x58u,r[12]);}
if(!Z){r[0]=0x1u;}
return;
L_bb8c8: r[0]=0x1u;
return;
}
void f_bbaec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[12]=r[5]+0x5cu;
r[4]=r[12]+0x1000u;
r[2]=R32(r[4]+0x2e0u);
r[3]=R32(r[2]);
L_bbb04: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbb40;}
r[6]=r[12]+0x1000u;
r[8]=R32(r[3]);
r[11]=R32(r[6]+0x2e4u);
r[2]=R32(r[6]+0x2e0u);
W32(r[3]+0x4u,r[11]);
r[1]=R32(r[11]);
W32(r[3],r[1]);
W32(r[11],r[3]);
r[10]=R32(r[3]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[10]+0x4u,r[3]);}
r[3]=r[8];
goto L_bbb04;
L_bbb40: r[4]=r[12]+0x1000u;
r[2]=0xf75a4u;
r[5]=R32(r[4]+0x2e0u);
W32(r[3],r[3]);
r[12]=R32(r[13]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[5]);
if(!Z){r[4]=R32(r[4]+0x2e4u);}
r[3]=R32(r[2]);
r[9]=~0x0u;
if(!Z){W32(r[5]+0x4u,r[4]);}
if(!Z){r[1]=R32(r[4]);}
r[14]=r[3]+0x8u;
W32(r[12],r[14]);
if(!Z){W32(r[5],r[1]);}
if(!Z){W32(r[4],r[5]);}
if(!Z){r[4]=R32(r[5]);}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[4]+0x4u,r[5]);}
W32(r[13]+0xcu,r[9]);
r[14]=0xbbb94u;h__Unwind_SjLj_Resume(c);return;
}
void f_bbbb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_bbbb0;
L_bb8d0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf6c3eu;
r[1]=0xbbaecu;
W32(r[13]+0x28u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xbb914u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[1]=0x0u;
r[12]=~0x0u;
r[14]=0xfaa04u;
W8(r[0]+0x34u,r[12]);
W8(r[0]+0x35u,r[12]);
W8(r[0]+0x36u,r[12]);
W8(r[0]+0x37u,r[12]);
W8(r[0]+0x38u,r[1]);
W8(r[0]+0x39u,r[1]);
W8(r[0]+0x3au,r[12]);
W8(r[0]+0x3bu,r[12]);
r[2]=R32(r[13]);
r[9]=r[12]+0x80000001u;
W32(r[0]+0x4u,r[1]);
r[3]=r[2]+0x1000u;
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[1]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x1cu,r[1]);
W32(r[0]+0x20u,r[1]);
W8(r[0]+0x24u,r[1]);
W8(r[0]+0x25u,r[1]);
W8(r[0]+0x26u,r[1]);
W32(r[0]+0x28u,r[1]);
W32(r[0],r[14]);
W32(r[0]+0x2cu,r[1]);
W8(r[0]+0x4cu,r[1]);
W32(r[0]+0x54u,r[9]);
W32(r[0]+0x50u,r[9]);
r[0]=r[2]+0x5cu;
W32(r[3]+0x340u,r[0]);
r[3]=r[0];
W32(r[0]+0x4u,r[1]);
W32(r[2]+0x5cu,r[1]);
goto L_bb9c0;
L_bb9ac: r[12]=0x12du;
r[14]=r[3]-0x10u;
W32(r[3]+0x4u,r[14]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb9fc;}
L_bb9c0: r[2]=0x12eu;
r[3]=r[3]+0x10u;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x10u,r[3]);
if(Z){goto L_bb9fc;}
L_bb9d8: r[9]=0x0u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
W32(r[3],r[9]);
if(!Z){goto L_bb9ac;}
r[3]=r[3]+0x10u;
r[1]=r[1]+0x1u;
W32(r[3]-0x10u,r[3]);
goto L_bb9d8;
L_bb9fc: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bba30;}
r[9]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
r[1]=0x0u;
W8(r[3]+0xcu,r[1]);
W32(r[9],r[12]);
r[0]=R32(r[3]);
W32(r[3],r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[9]);}
W32(r[3]+0x4u,r[1]);
L_bba30: r[0]=R32(r[13]);
r[14]=0x11u;
W32(r[3],r[3]);
r[12]=r[0]+0x1000u;
W32(r[3]+0x4u,r[3]);
r[1]=0x0u;
W32(r[12]+0x33cu,r[3]);
r[2]=0x0u;
r[9]=0x4u;
r[3]=r[14]-0x10u;
W16(r[0]+0x3cu,r[9]);
W16(r[0]+0x3eu,r[1]);
W8(r[0]+0x40u,r[1]);
W8(r[0]+0x41u,r[2]);
W8(r[0]+0x42u,r[1]);
W8(r[0]+0x43u,r[1]);
W32(r[0]+0x44u,r[14]);
W32(r[0]+0x48u,r[2]);
W32(r[13]+0xcu,r[3]);
r[0]=0x4u;
r[14]=0xbba84u;f_b0224(c);
r[3]=R32(r[0]);
r[14]=0xbba90u;
calli(c,R32(r[3]+0x8u));
r[2]=R32(r[13]);
W32(r[2]+0x30u,r[0]);
r[14]=0xbba9cu;f_af200(c);
W32(r[13]+0x4u,r[0]);
r[14]=0xbbaa4u;f_af208(c);
{uint32_t t=r[13];r[12]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
r[9]=0x66u;
W32(r[12]+0x10u,r[0]);
W32(r[12]+0x2cu,r[0]);
r[0]=R32(r[13]);
W32(r[12]+0xcu,r[14]);
W32(r[12]+0x8u,r[1]);
W32(r[12]+0x4u,r[1]);
W32(r[0]+0x54u,r[9]);
W32(r[0]+0x50u,r[1]);
r[0]=r[13]+0x8u;
r[14]=0xbbad8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bbbb0: goto L_bb8d0;
}
void f_bbbb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R8(r[0]+0x4u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbc14;}
r[5]=R32(r[0]+0x8u);
r[14]=0xbbbd4u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbbbe0u;
calli(c,R32(r[1]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x10u);}
if(!Z){r[3]=R32(r[4]+0xcu);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[4]+0x4u,r[0]);
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x8u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_bbc14: r[5]=R32(r[0]+0x8u);
r[14]=0xbbc1cu;f_e9158(c);
r[12]=R32(r[0]);
r[14]=0xbbc28u;
calli(c,R32(r[12]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0xcu);}
if(!Z){r[3]=R32(r[4]+0x10u);}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[4]+0x4u,r[9]);
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x4u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_bbc60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x8u);
r[1]=R32(r[0]+0x10u);
r[4]=r[0];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[5]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R8(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbcf4;}
r[9]=r[2]-r[1];
r[0]=r[5]-r[1];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u-r[0];}
c->v.u[1]=r[9];
c->v.u[13]=r[0];
c->v.u[14]=R32(0xbbcbcu+124u+0);
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[15]=c->v.s[0]/c->v.s[15];
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_bbd30;}
L_bbcd0: r[0]=R32(r[4]);
r[1]=r[5]-r[2];
r[3]=R32(r[0]);
r[14]=0xbbce4u;
calli(c,R32(r[3]+0x0u));
W32(r[4]+0x8u,r[5]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_bbbb4(c); return;
L_bbcf4: r[14]=r[2]-r[5];
r[12]=r[5]-r[1];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=0x0u-r[12];}
c->v.u[6]=r[14];
c->v.u[5]=r[12];
c->v.u[2]=R32(0xbbd1cu+28u+0);
c->v.s[4]=(int32_t)c->v.u[6];
c->v.s[3]=(int32_t)c->v.u[5];
c->v.s[3]=c->v.s[4]/c->v.s[3];
vcmp(c,c->v.s[3],c->v.s[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_bbcd0;}
L_bbd30: r[5]=r[1];
goto L_bbcd0;
}
void f_bbd3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0x10u);
r[4]=r[0];
r[3]=r[1]+r[3];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1];
W32(r[0]+0x8u,r[3]);
if((N!=V)){goto L_bbd70;}
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bbdbc;}
L_bbd70: r[0]=R32(r[4]);
r[1]=r[3]-r[2];
r[1]=r[14]-r[1];
r[12]=R32(r[0]);
r[14]=0xbbd88u;
calli(c,R32(r[12]+0x0u));
L_bbd88: r[3]=R32(r[4]+0x8u);
r[12]=R32(r[4]+0xcu);
r[0]=R32(r[4]+0x10u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[4]+0xcu;}
if((N==V)){r[3]=r[4]+0x8u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[4]+0x8u,r[9]);}
if((N!=V)){W32(r[4]+0x8u,r[0]);}
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_bbbb4(c); return;
L_bbdbc: r[0]=R32(r[0]);
r[2]=R32(r[0]);
r[14]=0xbbdccu;
calli(c,R32(r[2]+0x0u));
goto L_bbd88;
}
void f_bbdd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=(uint32_t)(uint8_t)r[1];
r[2]=R32(r[0]+0x8u);
r[1]=R32(r[0]+0x10u);
r[4]=r[0];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbe64;}
r[5]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbe64;}
r[3]=R8(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbebc;}
r[9]=r[2]-r[1];
r[0]=r[5]-r[1];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u-r[0];}
c->v.u[1]=r[9];
c->v.u[13]=r[0];
c->v.u[14]=R32(0xbbe30u+284u+0);
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[15]=c->v.s[0]/c->v.s[15];
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_bbef8;}
L_bbe44: r[0]=R32(r[4]);
r[1]=r[5]-r[2];
r[3]=R32(r[0]);
r[14]=0xbbe58u;
calli(c,R32(r[3]+0x0u));
W32(r[4]+0x8u,r[5]);
r[0]=r[4];
r[14]=0xbbe64u;f_bbbb4(c);
L_bbe64: r[1]=R8(r[4]+0x4u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=0xbbe74u;f_e9158(c);
r[2]=R32(r[0]);
r[14]=0xbbe80u;
calli(c,R32(r[2]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bbf00;}
r[0]=R8(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbf00;}
L_bbe94: r[0]=R32(r[4]);
r[1]=R32(r[4]+0x10u);
r[14]=R32(r[4]+0xcu);
r[3]=R32(r[0]);
W32(r[4]+0x8u,r[1]);
r[1]=0x0u-r[14];
r[3]=R32(r[3]);
{uint32_t t=r[3];r[14]=0xbbeb4u;calli(c,t);}
W8(r[4]+0x4u,r[6]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bbebc: r[14]=r[2]-r[5];
r[12]=r[5]-r[1];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=0x0u-r[12];}
c->v.u[6]=r[14];
c->v.u[5]=r[12];
c->v.u[2]=R32(0xbbee4u+104u+0);
c->v.s[4]=(int32_t)c->v.u[6];
c->v.s[3]=(int32_t)c->v.u[5];
c->v.s[3]=c->v.s[4]/c->v.s[3];
vcmp(c,c->v.s[3],c->v.s[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_bbe44;}
L_bbef8: r[5]=r[1];
goto L_bbe44;
L_bbf00: r[14]=0xbbf04u;f_e9158(c);
r[9]=R32(r[0]);
r[14]=0xbbf10u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbf24;}
r[12]=R8(r[4]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bbe94;}
L_bbf24: r[0]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x10u);
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[4]);
r[1]=0x0u-r[2];
r[9]=R32(r[0]);
r[3]=R32(r[9]);
{uint32_t t=r[3];r[14]=0xbbf44u;calli(c,t);}
W8(r[4]+0x4u,r[6]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bbf50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[2];
W32(r[0],r[1]);
r[14]=0xbbf68u;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0xbbf74u;
calli(c,R32(r[3]+0x4u));
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u-r[5];}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0xcu,r[3]);}
if(Z){r[3]=r[0];}
if(!Z){r[3]=r[2];}
if(Z){W32(r[4]+0x10u,r[0]);}
if(Z){W32(r[4]+0xcu,r[5]);}
if(!Z){W32(r[4]+0x10u,r[2]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bbfb0;}
r[0]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bbfb8;}
L_bbfb0: r[1]=0x0u-r[1];
W32(r[4]+0x8u,r[1]);
L_bbfb8: r[0]=R32(r[4]);
r[2]=R32(r[0]);
r[3]=R32(r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_bbfcc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bbfd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bbfd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bbfd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0]+0x5cu;
r[12]=r[3]+0x1000u;
r[1]=0xfaa04u;
r[2]=R32(r[12]+0x2e0u);
W32(r[0],r[1]);
r[3]=R32(r[2]);
goto L_bc028;
L_bbffc: r[9]=R32(r[12]+0x2e4u);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[12]+0x2e0u);
r[3]=r[14];
L_bc028: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bbffc;}
W32(r[3],r[3]);
r[3]=R32(r[12]+0x2e0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[2]=R32(r[12]+0x2e4u);}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){W32(r[2],r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[14]=0xbc064u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bc06c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfaa04u;
{uint32_t ea=r[0];W32(ea,r[3]);r[0]=r[0]+0x5cu;}
r[0]=r[0]+0x1000u;
r[2]=R32(r[0]+0x2e0u);
r[3]=R32(r[2]);
goto L_bc0b0;
L_bc084: r[9]=R32(r[0]+0x2e4u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x2e0u);
r[3]=r[12];
L_bc0b0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc084;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x2e0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[0]=R32(r[0]+0x2e4u);}
if(!Z){W32(r[3]+0x4u,r[0]);}
if(!Z){r[2]=R32(r[0]);}
if(!Z){W32(r[3],r[2]);}
if(!Z){W32(r[0],r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[3]);}
return;
}
void f_bc0f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0]+0x2000u;
r[8]=r[1];
r[3]=R32(r[5]+0xd70u);
r[6]=r[13];
W32(r[13],r[3]);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc164;}
L_bc120: r[0]=R32(r[4]+0x88u);
r[1]=R8(r[0]+0x24u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc14c;}
r[2]=R32(r[5]+0xd78u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc14c;}
r[12]=R32(r[0]);
r[1]=r[8];
r[14]=0xbc14cu;
calli(c,R32(r[12]+0x24u));
L_bc14c: r[9]=R32(r[5]+0xd70u);
r[4]=R32(r[4]);
W32(r[6],r[9]);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc120;}
L_bc164: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=r[0];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
return;
}
void f_bc180(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x10u,r[1]);
return;
}
void f_bc188(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0]+0x2000u;
r[8]=r[0];
r[2]=R32(r[5]+0xd70u);
r[6]=r[13];
W32(r[13],r[2]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3];
if(Z){goto L_bc21c;}
L_bc1bc: r[0]=R32(r[4]+0x88u);
r[1]=R32(r[0]);
r[14]=0xbc1ccu;
calli(c,R32(r[1]+0x8u));
r[2]=R32(r[5]+0xd70u);
r[4]=R32(r[4]);
W32(r[6],r[2]);
r[3]=R32(r[13]);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc1bc;}
r[3]=R32(r[2]);
r[2]=R32(r[5]+0xd70u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc228;}
L_bc1f4: r[9]=R32(r[5]+0xd74u);
r[4]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[12]=R32(r[9]);
W32(r[3],r[12]);
W32(r[9],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[3]=r[4];
L_bc21c: r[2]=R32(r[5]+0xd70u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc1f4;}
L_bc228: W32(r[2],r[2]);
W32(r[2]+0x4u,r[2]);
r[2]=r[8]+0x2d00u;
r[3]=0x1u;
W8(r[2]+0x7cu,r[3]);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc248(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x14u;
r[14]=0xbc258u;f_d698c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bc25c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R8(r[1]+0xcu);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc288;}
{uint32_t t=r[2];r[0]=R32(t+0);r[2]=R32(t+4);}
W32(r[4],r[0]);
r[0]=r[4];
W32(r[4]+0x4u,r[2]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_bc288: r[1]=r[1]+0x10u;
r[14]=0xbc290u;f_c87a4(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_bc298(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0]+0x2000u;
r[6]=r[1];
r[3]=R32(r[5]+0xd70u);
r[8]=r[13];
W32(r[13],r[3]);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc2fc;}
L_bc2c8: r[2]=R32(r[4]+0x90u);
{uint32_t x=r[6],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(!Z){r[0]=R32(r[4]+0x88u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xbc2e4u;}
if(!Z){calli(c,R32(r[3]+0x14u));}
r[1]=R32(r[5]+0xd70u);
r[4]=R32(r[4]);
W32(r[8],r[1]);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc2c8;}
L_bc2fc: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc308(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0]+0x2000u;
r[6]=r[1];
r[3]=R32(r[5]+0xd70u);
r[8]=r[13];
W32(r[13],r[3]);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc36c;}
L_bc338: r[2]=R32(r[4]+0x90u);
{uint32_t x=r[6],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[1]=0x1u;}
if(!Z){r[0]=R32(r[4]+0x88u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xbc354u;}
if(!Z){calli(c,R32(r[3]+0x14u));}
r[1]=R32(r[5]+0xd70u);
r[4]=R32(r[4]);
W32(r[8],r[1]);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc338;}
L_bc36c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[4]=r[0];
r[5]=r[4]+0x2000u;
r[0]=r[0]+0x14u;
r[6]=r[1];
r[14]=0xbc398u;f_d69b8(c);
r[3]=R32(r[5]+0xd78u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc3d4;}
r[14]=0xbc3a8u;f_af220(c);
r[1]=R32(r[4]+0x4u);
r[9]=R32(r[4]);
W32(r[13]+0x1cu,r[1]);
r[1]=r[13]+0x18u;
W32(r[13]+0x18u,r[9]);
r[14]=0xbc3c0u;f_c8904(c);
r[0]=R32(r[5]+0xd78u);
r[1]=r[6];
r[2]=R32(r[0]);
r[14]=0xbc3d4u;
calli(c,R32(r[2]+0x24u));
L_bc3d4: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc484;}
r[14]=0xbc3e4u;f_af220(c);
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[4]+0xcu);
r[9]=R32(r[4]+0x8u);
W32(r[13]+0x14u,r[2]);
r[12]=r[3]+r[2];
r[2]=r[9]+r[1];
r[14]=r[12]+(r[12]>>31);
r[3]=r[2]+(r[2]>>31);
r[12]=(uint32_t)((int32_t)r[14]>>1);
W32(r[13]+0x10u,r[1]);
r[14]=(uint32_t)((int32_t)r[3]>>1);
r[1]=r[13]+0x10u;
r[2]=r[13]+0x8u;
r[3]=R32(r[4]+0x10u);
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xcu,r[12]);
r[14]=0xbc428u;f_c885c(c);
L_bc428: r[14]=0xbc42cu;f_af220(c);
r[2]=r[4]+0x2d00u;
r[1]=R32(r[4]);
r[3]=R8(r[2]+0x94u);
r[12]=R32(r[4]+0x4u);
r[14]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc45c;}
r[9]=R32(r[5]+0xd8cu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0xd90u);}
if(Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_bc4a0;}
L_bc45c: W32(r[5]+0xd88u,r[14]);
r[14]=r[4]+0x2d80u;
r[9]=0x1u;
W32(r[5]+0xd8cu,r[1]);
r[1]=r[14]+0x18u;
W8(r[2]+0x94u,r[9]);
W32(r[5]+0xd90u,r[12]);
r[14]=0xbc47cu;f_c881c(c);
L_bc47c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bc484: r[14]=0xbc488u;f_af220(c);
{uint32_t t=r[4];r[1]=R32(t+0);r[9]=R32(t+4);}
W32(r[13],r[1]);
r[1]=r[13];
W32(r[13]+0x4u,r[9]);
r[14]=0xbc49cu;f_c8904(c);
goto L_bc428;
L_bc4a0: r[3]=R32(r[5]+0xd88u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc45c;}
goto L_bc47c;
}
void f_bc4b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[5]=r[0]+0x2000u;
W32(r[13],r[2]);
r[3]=R32(r[5]+0xd70u);
r[10]=r[0];
r[11]=r[1];
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc5b8;}
r[4]=R32(r[3]+0x4u);
goto L_bc4f8;
L_bc4e8: {uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[4]+0x4u);
if(Z){goto L_bc5b8;}
r[4]=r[3];
L_bc4f8: r[1]=R32(r[4]+0x88u);
r[0]=R32(r[5]+0xd70u);
r[8]=R8(r[1]+0x24u);
r[3]=R32(r[0]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[3]);
r[6]=r[3];
if(!Z){goto L_bc4e8;}
r[9]=R32(r[1]);
r[0]=r[13]+0x4u;
r[14]=0xbc528u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bc4e8;}
r[12]=R32(r[13]+0xcu);
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_bc4e8;}
r[3]=R32(r[13]+0x8u);
r[2]=R32(r[13]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_bc4e8;}
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_bc4e8;}
r[0]=R32(r[4]+0x88u);
r[2]=R32(r[5]+0xd80u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc5e0;}
r[9]=R32(r[0]);
r[1]=r[10];
r[2]=R32(r[10]+0x54u);
r[14]=0xbc580u;
calli(c,R32(r[9]+0x28u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc4e8;}
r[0]=R32(r[5]+0xd80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc5ac;}
r[12]=R32(r[0]);
r[1]=r[10];
r[2]=R32(r[10]+0x54u);
r[14]=0xbc5a8u;
calli(c,R32(r[12]+0x2cu));
W32(r[5]+0xd80u,r[8]);
L_bc5ac: r[1]=R32(r[4]+0x88u);
W32(r[5]+0xd80u,r[1]);
goto L_bc5e0;
L_bc5b8: r[0]=R32(r[5]+0xd80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc5e0;}
r[9]=R32(r[0]);
r[1]=r[10];
r[2]=R32(r[10]+0x54u);
r[14]=0xbc5d8u;
calli(c,R32(r[9]+0x2cu));
r[3]=0x0u;
W32(r[5]+0xd80u,r[3]);
L_bc5e0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc5ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[10]=r[0];
r[5]=r[10]+0x2000u;
r[8]=r[1];
r[14]=0xbc60cu;f_bc378(c);
r[3]=R32(r[5]+0xd70u);
r[6]=r[13];
W32(r[13],r[3]);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc668;}
L_bc624: r[0]=R32(r[4]+0x88u);
r[1]=R8(r[0]+0x24u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc650;}
r[2]=R32(r[5]+0xd78u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc650;}
r[12]=R32(r[0]);
r[1]=r[8];
r[14]=0xbc650u;
calli(c,R32(r[12]+0x24u));
L_bc650: r[9]=R32(r[5]+0xd70u);
r[4]=R32(r[4]);
W32(r[6],r[9]);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc624;}
L_bc668: r[0]=r[10]+0x14u;
r[14]=0xbc670u;f_d698c(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bc814(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[14]=r[5]+0x58u;
r[4]=r[14]+0x2000u;
r[1]=R32(r[4]+0xd18u);
r[3]=R32(r[1]);
L_bc82c: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc864;}
r[9]=r[14]+0x2000u;
r[6]=R32(r[3]);
r[10]=R32(r[9]+0xd1cu);
W32(r[3]+0x4u,r[10]);
r[11]=R32(r[10]);
W32(r[3],r[11]);
W32(r[10],r[3]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[8]+0x4u,r[3]);}
r[3]=r[6];
goto L_bc82c;
L_bc864: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[14]+0x2000u;}
W32(r[1],r[1]);
if(!Z){r[3]=R32(r[3]+0xd1cu);}
W32(r[1]+0x4u,r[1]);
r[14]=~0x0u;
if(!Z){W32(r[1]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[1],r[2]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){r[3]=R32(r[1]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[1]);}
W32(r[13]+0xcu,r[14]);
r[14]=0xbc8a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_bc8ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_bc8ac;
L_bc67c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf6c44u;
r[12]=0xbc814u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xbc6c0u;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0xcu,r[1]);
r[14]=0xbc6ccu;f_af200(c);
W32(r[13]+0x4u,r[0]);
r[14]=0xbc6d4u;f_af208(c);
r[9]=R32(r[13]);
r[3]=R32(r[13]+0x4u);
r[1]=0x0u;
r[2]=r[9]+0x2000u;
W32(r[9]+0x8u,r[3]);
r[3]=r[9]+0x58u;
W32(r[9],r[1]);
W32(r[9]+0x4u,r[1]);
W32(r[9]+0x10u,r[1]);
W32(r[9]+0x54u,r[1]);
W32(r[2]+0xd74u,r[3]);
W32(r[3]+0x4u,r[1]);
W32(r[9]+0x58u,r[1]);
W32(r[9]+0xcu,r[0]);
goto L_bc720;
L_bc710: r[12]=r[3]-0x94u;
{uint32_t x=r[1],y=0x4du,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[12]);
if(Z){goto L_bc758;}
L_bc720: r[3]=r[3]+0x94u;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x4eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x94u,r[3]);
if(Z){goto L_bc758;}
L_bc734: r[9]=0x0u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
W32(r[3],r[9]);
if(!Z){goto L_bc710;}
r[3]=r[3]+0x94u;
r[1]=r[1]+0x1u;
W32(r[3]-0x94u,r[3]);
goto L_bc734;
L_bc758: r[1]=R32(r[13]);
r[14]=r[1]+0x2000u;
r[3]=R32(r[14]+0xd74u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc790;}
{uint32_t t=r[2];r[3]=R32(t+0);r[12]=R32(t+4);}
r[0]=0x0u;
W32(r[12],r[3]);
r[9]=R32(r[2]);
W32(r[2],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[2]+0x4u,r[0]);
L_bc790: r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[2],r[2]);
r[9]=r[0]+0x2000u;
r[14]=r[0]+0x2d00u;
W32(r[2]+0x4u,r[2]);
W32(r[9]+0xd70u,r[2]);
r[2]=0x1u;
W32(r[9]+0xd78u,r[1]);
W32(r[9]+0xd88u,r[1]);
W32(r[9]+0xd8cu,r[1]);
W32(r[9]+0xd90u,r[1]);
W8(r[14]+0x94u,r[1]);
W32(r[13]+0xcu,r[2]);
r[14]=0xbc7ccu;f_af220(c);
r[2]=R32(r[13]);
r[3]=r[2]+0x2d80u;
r[1]=r[3]+0x18u;
r[14]=0xbc7dcu;f_c881c(c);
r[2]=R32(r[13]);
r[12]=0x1u;
r[0]=r[12]-0x1u;
r[1]=r[2]+0x2000u;
r[3]=r[2]+0x2d00u;
W32(r[1]+0xd80u,r[0]);
r[0]=r[13]+0x8u;
W8(r[3]+0x7cu,r[12]);
r[14]=0xbc800u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bc8ac: goto L_bc67c;
}
void f_bc8b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[2]=r[0]+0x2d00u;
r[5]=r[0];
r[3]=R8(r[2]+0x94u);
r[4]=r[1];
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bc9c4;}
r[8]=R32(r[1]+0x8u);
r[11]=R32(r[1]+0x4u);
L_bc8e4: r[6]=R32(r[4]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc9b0;}
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc9b0;}
L_bc8f8: r[10]=r[5]+0x2000u;
r[0]=R32(r[10]+0xd80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc960;}
r[1]=R32(r[4]);
r[4]=R8(r[0]+0x24u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_bc958;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_bc958;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bca10;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc9ec;}
r[4]=R32(r[0]);
r[2]=R32(r[5]+0x54u);
W32(r[13],r[8]);
r[1]=r[5];
r[3]=r[11];
r[14]=0xbc954u;
calli(c,R32(r[4]+0x30u));
r[0]=(uint32_t)(uint8_t)r[0];
L_bc958: r[3]=R32(r[13]+0x4u);
W8(r[3]+0x7cu,r[0]);
L_bc960: {uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_bc984;}
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc984;}
L_bc974: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bc984: r[0]=R32(r[10]+0xd80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bc974;}
r[12]=R32(r[0]);
r[1]=r[5];
r[2]=R32(r[5]+0x54u);
r[14]=0xbc9a4u;
calli(c,R32(r[12]+0x2cu));
r[0]=0x0u;
W32(r[10]+0xd80u,r[0]);
goto L_bc974;
L_bc9b0: r[0]=r[5];
r[1]=r[11];
r[2]=r[8];
r[14]=0xbc9c0u;f_bc4b0(c);
goto L_bc8f8;
L_bc9c4: r[1]=r[5]+0x2d80u;
r[1]=r[1]+0x18u;
r[2]=r[4]+0x4u;
r[0]=r[13]+0x8u;
r[14]=0xbc9d8u;f_c87a4(c);
r[1]=r[13]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[8]=r[2];
r[11]=r[1];
goto L_bc8e4;
L_bc9ec: r[9]=R32(r[0]);
r[2]=R32(r[5]+0x54u);
W32(r[13],r[8]);
r[1]=r[5];
r[3]=r[11];
r[14]=0xbca08u;
calli(c,R32(r[9]+0x38u));
r[0]=(uint32_t)(uint8_t)r[0];
goto L_bc958;
L_bca10: r[12]=R32(r[0]);
r[2]=R32(r[5]+0x54u);
W32(r[13],r[8]);
r[1]=r[5];
r[3]=r[11];
r[14]=0xbca2cu;
calli(c,R32(r[12]+0x34u));
r[0]=(uint32_t)(uint8_t)r[0];
goto L_bc958;
}
void f_bca34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[3]=0xf749cu;
r[12]=0xf6c4au;
r[9]=0xbcbe8u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0xbca78u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=r[1]+0x2000u;
r[3]=R32(r[0]+0xd70u);
W32(r[13]+0x3cu,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
if(Z){goto L_bcad8;}
L_bca98: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x88u);
r[9]=R32(r[0]);
r[2]=R32(r[9]+0x8u);
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[2];r[14]=0xbcab4u;calli(c,t);}
{uint32_t t=r[13];r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=R32(r[9]);
r[3]=r[2]+0x2000u;
W32(r[13]+0x4u,r[1]);
r[14]=R32(r[3]+0xd70u);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x3cu,r[14]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bca98;}
L_bcad8: r[0]=R32(r[13]);
r[12]=r[0]+0x2000u;
r[2]=R32(r[12]+0xd70u);
r[3]=R32(r[2]);
goto L_bcb20;
L_bcaec: r[0]=R32(r[13]);
r[9]=R32(r[3]);
r[14]=r[0]+0x2000u;
r[12]=R32(r[14]+0xd74u);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[14]+0xd70u);
r[3]=r[9];
L_bcb20: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bcaec;}
r[12]=R32(r[13]);
r[9]=R32(r[13]);
r[2]=0x1u;
r[14]=r[12]+0x2d00u;
W32(r[3],r[3]);
W8(r[14]+0x7cu,r[2]);
r[14]=r[9]+0x58u;
r[3]=r[14]+0x2000u;
r[0]=r[12]+0x2000u;
r[2]=R32(r[3]+0xd18u);
r[1]=R32(r[0]+0xd70u);
r[3]=R32(r[2]);
W32(r[1]+0x4u,r[1]);
goto L_bcb90;
L_bcb60: r[0]=r[14]+0x2000u;
r[12]=R32(r[3]);
r[9]=R32(r[0]+0xd1cu);
W32(r[3]+0x4u,r[9]);
r[2]=R32(r[9]);
W32(r[3],r[2]);
W32(r[9],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[0]+0xd18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[12];
L_bcb90: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bcb60;}
r[0]=r[14]+0x2000u;
W32(r[3],r[3]);
r[3]=R32(r[0]+0xd18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[0]=R32(r[0]+0xd1cu);}
if(!Z){W32(r[3]+0x4u,r[0]);}
if(!Z){r[1]=R32(r[0]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){W32(r[0],r[3]);}
if(!Z){r[0]=R32(r[3]);}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[0]=r[13]+0x8u;
r[14]=0xbcbd4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bcbe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[12]=r[5]+0x58u;
r[4]=r[12]+0x2000u;
r[2]=R32(r[4]+0xd18u);
r[3]=R32(r[2]);
L_bcc00: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcc3c;}
r[6]=r[12]+0x2000u;
r[8]=R32(r[3]);
r[11]=R32(r[6]+0xd1cu);
r[2]=R32(r[6]+0xd18u);
W32(r[3]+0x4u,r[11]);
r[9]=R32(r[11]);
W32(r[3],r[9]);
W32(r[11],r[3]);
r[10]=R32(r[3]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[10]+0x4u,r[3]);}
r[3]=r[8];
goto L_bcc00;
L_bcc3c: r[14]=r[12]+0x2000u;
W32(r[3],r[3]);
r[2]=R32(r[14]+0xd18u);
r[3]=~0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x4u,r[2]);
if(!Z){r[14]=R32(r[14]+0xd1cu);}
if(!Z){W32(r[2]+0x4u,r[14]);}
if(!Z){r[1]=R32(r[14]);}
if(!Z){W32(r[2],r[1]);}
if(!Z){W32(r[14],r[2]);}
if(!Z){r[14]=R32(r[2]);}
if(!Z){{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[14]+0x4u,r[2]);}
W32(r[13]+0xcu,r[3]);
r[14]=0xbcc7cu;h__Unwind_SjLj_Resume(c);return;
}
void f_bcc88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[0];r[1]=R32(t+0);r[9]=R32(t+4);}
r[2]=r[1]+r[0];
r[3]=r[9]+r[0];
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[1]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x28u);
r[14]=0x0u;
r[1]=r[0]-0x1u;
r[9]=r[2]+r[3];
r[2]=R32(r[3]+0x28u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x24u,r[9]);
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
r[12]=r[1]&0x3u;
r[1]=r[14]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
W32(r[3]+0x28u,r[9]);
if((Z||N!=V)){W32(r[3]+0x2cu,r[14]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcdcc;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcd88;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcd4c;}
r[9]=R32(r[3]+0x24u);
r[2]=R32(r[3]+0x28u);
r[12]=r[9]+r[3];
W32(r[3]+0x24u,r[12]);
r[12]=r[0]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
W32(r[3]+0x28u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
L_bcd4c: r[12]=R32(r[3]+0x24u);
r[9]=R32(r[3]+0x28u);
r[2]=r[12]+r[3];
W32(r[3]+0x24u,r[2]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[9]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
W32(r[3]+0x28u,r[12]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
L_bcd88: r[2]=R32(r[3]+0x24u);
r[12]=R32(r[3]+0x28u);
r[9]=r[2]+r[3];
W32(r[3]+0x24u,r[9]);
r[9]=r[0]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+r[3];
W32(r[3]+0x28u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_bcdcc: r[12]=R32(r[3]+0x24u);
r[9]=R32(r[3]+0x28u);
r[2]=r[12]+r[3];
W32(r[3]+0x24u,r[2]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[9]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
W32(r[3]+0x28u,r[12]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[12]=r[1]+0x1u;
r[9]=R32(r[3]+0x24u);
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
r[2]=R32(r[3]+0x28u);
r[1]=r[9]+r[3];
W32(r[3]+0x24u,r[1]);
r[1]=r[0]-0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
W32(r[3]+0x28u,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
r[2]=R32(r[3]+0x24u);
r[1]=r[12]+0x1u;
r[9]=r[2]+r[3];
r[2]=R32(r[3]+0x28u);
W32(r[3]+0x24u,r[9]);
r[9]=r[2]+r[3];
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x28u,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[12]+0x2u;
r[9]=R32(r[3]+0x24u);
r[2]=r[9]+r[3];
r[9]=R32(r[3]+0x28u);
W32(r[3]+0x24u,r[2]);
r[2]=r[9]+r[3];
r[9]=r[0]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x28u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x2cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[12]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x2cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x2cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bcdcc;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bcec8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b774u;
r[3]=R32(r[0]+0xcu);
r[12]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcf2c;}
L_bcedc: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bcef0;}
goto L_bcf14;
L_bceec: r[3]=r[1];
L_bcef0: r[1]=R32(r[3]);
r[2]=R32(r[0]+0x8u);
r[9]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
r[2]=r[9]-0x1u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[2]);
if(!Z){goto L_bceec;}
L_bcf14: r[1]=R32(r[0]+0xcu);
r[3]=0x0u;
W32(r[12],r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x4u;}
if(!Z){goto L_bcedc;}
L_bcf2c: r[12]=0x0u;
W32(r[0],r[12]);
W32(r[0]+0x4u,r[12]);
W32(r[0]+0x8u,r[12]);
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x10u,r[12]);
return;
}
void o_bcf4c(CPU*);
void g_bcf4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[14]=R32(r[2]+0xcu);
r[11]=R32(r[2]+0x4u);
r[4]=r[0];
r[6]=r[1];
r[0]=R32(r[2]+0x8u);
r[1]=R32(r[2]);
r[8]=r[3];
r[3]=R8(r[13]+0x38u);
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x10u,r[14]);
W32(r[13],r[3]);
r[10]=R32(r[6]);
W32(r[13]+0xcu,r[11]);
W32(r[13]+0x8u,r[0]);
r[14]=0xbcf98u;f_af200(c);
r[5]=R32(r[6]+0x4u);
r[12]=r[0]+(r[0]>>31);
r[11]=r[10]+(uint32_t)((int32_t)r[12]>>1);
r[14]=0xbcfa8u;f_af208(c);
r[10]=r[0]+(r[0]>>31);
r[9]=r[5]+(uint32_t)((int32_t)r[10]>>1);
W32(r[13]+0x14u,r[9]);
r[5]=R32(r[6]+0x8u);
r[14]=0xbcfbcu;f_af200(c);
r[3]=r[0]+(r[0]>>31);
r[10]=r[5]+(uint32_t)((int32_t)r[3]>>1);
r[5]=R32(r[6]+0xcu);
r[14]=0xbcfccu;f_af208(c);
r[2]=R32(r[13]);
r[1]=R32(r[13]+0x14u);
W32(r[4],r[11]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4]+4;W32(t+0,r[1]);W32(t+4,r[10]);}
r[0]=r[0]+(r[0]>>31);
r[14]=r[5]+(uint32_t)((int32_t)r[0]>>1);
W32(r[4]+0xcu,r[14]);
if(!Z){goto L_bd098;}
r[0]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x10u);
r[12]=r[0]-r[9];
{uint32_t x=r[8],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=r[1]-r[2];
r[3]=r[12]+(r[12]>>31);
r[9]=r[0]+(r[0]>>31);
r[12]=(uint32_t)((int32_t)r[3]>>1);
r[2]=(uint32_t)((int32_t)r[9]>>1);
if(!Z){r[0]=r[12]-r[2];}
if(!Z){r[3]=r[11]+r[0];}
if(!Z){W32(r[4],r[3]);}
if(!Z){r[3]=r[10]+r[0];}
if(!Z){W32(r[4]+0x8u,r[3]);}
{uint32_t x=r[8],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_bd054;}
r[1]=R32(r[4]);
r[3]=R32(r[4]+0x8u);
r[9]=r[2]-r[12];
r[0]=r[1]+r[9];
r[1]=r[3]+r[9];
W32(r[4],r[0]);
W32(r[4]+0x8u,r[1]);
L_bd054: {uint32_t x=r[8],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_bd074;}
r[0]=R32(r[13]+0x14u);
r[9]=r[2]-r[12];
r[3]=r[14]+r[9];
r[1]=r[0]+r[9];
W32(r[4]+0x4u,r[1]);
W32(r[4]+0xcu,r[3]);
L_bd074: {uint32_t x=r[8],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_bd098;}
r[9]=r[12]-r[2];
r[1]=R32(r[4]+0x4u);
r[12]=R32(r[4]+0xcu);
r[3]=r[1]+r[9];
r[2]=r[12]+r[9];
W32(r[4]+0x4u,r[3]);
W32(r[4]+0xcu,r[2]);
L_bd098: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bcf4c(CPU*c){o_bcf4c(c);}
void f_bd0a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c50u;
r[3]=0xbd2e8u;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbd0f0u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_bd2b0;}
L_bd10c: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbd118u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbd124u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd2d0;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd2dc;}
L_bd14c: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbd16cu;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bd1d4;}
L_bd1bc: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd1bc;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bd294;}
L_bd1d4: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd220;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_bd220: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_bd248;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbd248u;f_ba164(c);
L_bd248: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbd278u;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x4u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_bd294: r[0]=r[13]+0x24u;
r[14]=0xbd29cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bd2b0: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbd2c0u;f_b9e40(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_bd10c;
L_bd2d0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd14c;}
goto L_bd294;
L_bd2dc: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd14c;}
goto L_bd294;
}
void f_bd2e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbd2f8u;h__Unwind_SjLj_Resume(c);return;
}
void f_bd304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[11]=r[0];
r[0]=0xf1494u;
r[5]=r[1];
r[14]=0xbd324u;f_8498(c);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_bd33c;}
goto L_bd3e8;
L_bd330: r[4]=R32(r[4]+0x8u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd3e8;}
L_bd33c: r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0xbd348u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd330;}
r[0]=R32(r[4]);
r[3]=r[11]+0x2000u;
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[8]=t;}
W32(r[3]+0xd84u,r[5]);
if(Z){goto L_bd3e8;}
r[10]=0x10b774u;
L_bd368: r[4]=R32(r[8]);
{uint32_t t=r[10];r[5]=R32(t+0);r[6]=R32(t+4);}
r[0]=r[4];
r[1]=r[6];
r[14]=0xbd37cu;h___umodsi3(c);
r[1]=(r[0]<<2);
r[12]=r[5]+r[1];
r[2]=R32(r[5]+r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd3a0;}
goto L_bd3f4;
L_bd394: r[2]=R32(r[2]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd3f4;}
L_bd3a0: r[9]=R32(r[2]+0x4u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd394;}
r[0]=(r[6]<<2);
r[3]=r[5]+r[0];
L_bd3b4: W32(r[13]+0xcu,r[2]);
W32(r[13]+0x8u,r[12]);
r[12]=R32(r[3]);
W32(r[13],r[4]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[8];}
if(!Z){r[0]=r[11];}
W32(r[13]+0x4u,r[12]);
if(!Z){r[14]=0xbd3dcu;}
if(!Z){calli(c,R32(r[2]+0x8u));}
r[8]=R32(r[8]+0x2cu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd368;}
L_bd3e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bd3f4: r[1]=(r[6]<<2);
r[3]=r[5]+r[1];
r[2]=R32(r[5]+r[1]);
goto L_bd3b4;
}
void f_bd40c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c56u;
r[3]=0xbd64cu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbd454u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_bd614;}
L_bd470: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbd47cu;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbd488u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd634;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd640;}
L_bd4b0: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbd4d0u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bd538;}
L_bd520: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd520;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bd5f8;}
L_bd538: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd584;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_bd584: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_bd5ac;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbd5acu;f_ba1dc(c);
L_bd5ac: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbd5dcu;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x3u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_bd5f8: r[0]=r[13]+0x24u;
r[14]=0xbd600u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bd614: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbd624u;f_b9580(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_bd470;
L_bd634: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd4b0;}
goto L_bd5f8;
L_bd640: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd4b0;}
goto L_bd5f8;
}
void f_bd64c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbd65cu;h__Unwind_SjLj_Resume(c);return;
}
void f_bd668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xbd890u;
r[3]=0xf6c5cu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[14]);
W32(r[13]+0x48u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbd6b0u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[1]=~0x0u;
r[9]=R32(r[14]+0x20u);
r[12]=R32(r[2]+0x24u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=r[9]+0x1u;}
if(Z){W32(r[14]+0x20u,r[9]);}
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x28u,r[1]);
r[14]=0xbd6dcu;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0xbd6e8u;
calli(c,R32(r[3]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd878;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd884;}
L_bd710: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbd730u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[3]=R32(r[1]+0x1cu);
r[2]=R32(r[0]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bd798;}
L_bd780: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd780;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bd85c;}
L_bd798: r[2]=R32(r[13]+0x8u);
r[12]=r[2]+0x2000u;
r[9]=R32(r[12]+0xd74u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd7e8;}
r[1]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[14]=0x0u;
W32(r[1],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[1]);}
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[1]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[1],r[3]);
L_bd7e8: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[14]);
if(Z){goto L_bd810;}
r[0]=0x1u;
W32(r[13]+0x28u,r[0]);
r[1]=R32(r[13]+0xcu);
r[0]=r[14];
r[14]=0xbd810u;f_b9dd8(c);
L_bd810: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0x10u);
r[0]=~0x0u;
r[1]=r[13]+0x58u;
r[3]=R32(r[2]);
r[12]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
W32(r[13]+0x28u,r[0]);
r[0]=r[2];
r[2]=R32(r[13]+0x18u);
{uint32_t t=r[12];r[14]=0xbd840u;calli(c,t);}
r[9]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x1cu);
r[3]=R32(r[13]+0x14u);
r[14]=0x2u;
W32(r[9]+0x88u,r[1]);
W32(r[9]+0x8cu,r[14]);
W32(r[9]+0x90u,r[3]);
L_bd85c: r[0]=r[13]+0x24u;
r[14]=0xbd864u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bd878: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd710;}
goto L_bd85c;
L_bd884: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd710;}
goto L_bd85c;
}
void f_bd890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbd8a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_bd8ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c62u;
r[3]=0xbdaecu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbd8f4u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_bdab4;}
L_bd910: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbd91cu;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbd928u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdad4;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdae0;}
L_bd950: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbd970u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bd9d8;}
L_bd9c0: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd9c0;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bda98;}
L_bd9d8: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda24;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_bda24: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_bda4c;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbda4cu;f_ba9a4(c);
L_bda4c: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbda7cu;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x1u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_bda98: r[0]=r[13]+0x24u;
r[14]=0xbdaa0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bdab4: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbdac4u;f_b970c(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_bd910;
L_bdad4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bd950;}
goto L_bda98;
L_bdae0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bd950;}
goto L_bda98;
}
void f_bdaec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbdafcu;h__Unwind_SjLj_Resume(c);return;
}
void f_bdb08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c68u;
r[3]=0xbdd48u;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbdb50u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_bdd10;}
L_bdb6c: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbdb78u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbdb84u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdd30;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdd3c;}
L_bdbac: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbdbccu;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bdc34;}
L_bdc1c: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bdc1c;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bdcf4;}
L_bdc34: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdc80;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_bdc80: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_bdca8;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbdca8u;f_ba920(c);
L_bdca8: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbdcd8u;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x0u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_bdcf4: r[0]=r[13]+0x24u;
r[14]=0xbdcfcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bdd10: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbdd20u;f_b94bc(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_bdb6c;
L_bdd30: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bdbac;}
goto L_bdcf4;
L_bdd3c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdbac;}
goto L_bdcf4;
}
void f_bdd48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbdd58u;h__Unwind_SjLj_Resume(c);return;
}
void f_bdd64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c6eu;
r[3]=0xbdfa4u;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbddacu;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_bdf6c;}
L_bddc8: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbddd4u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbdde0u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdf8c;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdf98;}
L_bde08: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbde28u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_bde90;}
L_bde78: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bde78;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bdf50;}
L_bde90: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdedc;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_bdedc: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_bdf04;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbdf04u;f_c3a74(c);
L_bdf04: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbdf34u;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x6u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_bdf50: r[0]=r[13]+0x24u;
r[14]=0xbdf58u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bdf6c: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbdf7cu;f_b970c(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_bddc8;
L_bdf8c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bde08;}
goto L_bdf50;
L_bdf98: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bde08;}
goto L_bdf50;
}
void f_bdfa4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbdfb4u;h__Unwind_SjLj_Resume(c);return;
}
void f_bdfc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c74u;
r[3]=0xbe200u;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbe008u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_be1c8;}
L_be024: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbe030u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbe03cu;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be1e8;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be1f4;}
L_be064: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbe084u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_be0ec;}
L_be0d4: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be0d4;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be1ac;}
L_be0ec: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be138;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_be138: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_be160;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbe160u;f_b9ff8(c);
L_be160: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbe190u;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x7u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_be1ac: r[0]=r[13]+0x24u;
r[14]=0xbe1b4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_be1c8: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbe1d8u;f_b9884(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_be024;
L_be1e8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be064;}
goto L_be1ac;
L_be1f4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be064;}
goto L_be1ac;
}
void f_be200(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbe210u;h__Unwind_SjLj_Resume(c);return;
}
void f_be21c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6c7au;
r[3]=0xbe45cu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xbe264u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x20u);
r[2]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_be424;}
L_be280: r[9]=~0x0u;
W32(r[13]+0x28u,r[9]);
r[14]=0xbe28cu;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xbe298u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0x8u);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((!C||Z)){r[0]=0x1u;}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be444;}
{uint32_t x=r[3],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be450;}
L_be2c0: r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
W32(r[13],r[0]);
r[1]=r[9]+0xcu;
W32(r[13]+0x28u,r[2]);
r[0]=r[13]+0x58u;
r[2]=R32(r[13]+0x8u);
r[14]=0xbe2e0u;f_bcf4c(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=0x1u;
r[14]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x18u,r[14]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x14u,r[2]);
r[1]=r[14]+0x2000u;
r[12]=r[14]+0x2d00u;
r[0]=R32(r[1]+0xd70u);
W8(r[12]+0x7cu,r[9]);
r[1]=r[0];
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_be348;}
L_be330: r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be330;}
{uint32_t x=r[2],y=0x4bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be408;}
L_be348: r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x2000u;
r[14]=R32(r[12]+0xd74u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be394;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[1]=0x0u;
W32(r[14],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[12]+0xd70u);
W32(r[2],r[3]);
L_be394: r[12]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_be3bc;}
r[0]=r[3];
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x10u);
r[14]=0xbe3bcu;f_ba0f8(c);
L_be3bc: r[2]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=r[13]+0x58u;
r[0]=R32(r[2]);
r[12]=R32(r[0]+0x10u);
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
{uint32_t t=r[12];r[14]=0xbe3ecu;calli(c,t);}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x14u);
r[9]=0x5u;
W32(r[0]+0x88u,r[14]);
W32(r[0]+0x8cu,r[9]);
W32(r[0]+0x90u,r[1]);
L_be408: r[0]=r[13]+0x24u;
r[14]=0xbe410u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_be424: r[3]=r[3]-0x1u;
r[0]=r[2];
W32(r[13]+0x28u,r[3]);
r[14]=0xbe434u;f_b9614(c);
r[12]=R32(r[13]+0x4u);
r[14]=0x1u;
W32(r[12]+0x20u,r[14]);
goto L_be280;
L_be444: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be2c0;}
goto L_be408;
L_be450: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be2c0;}
goto L_be408;
}
void f_be45c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0xbe46cu;h__Unwind_SjLj_Resume(c);return;
}
void f_be478(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=0xf3ff0u;
r[5]=0x33u;
r[4]=r[0];
r[12]=r[5];
L_be494: r[2]=(uint32_t)((int32_t)r[12]>>1);
r[6]=(r[2]<<2);
r[0]=r[1]+r[6];
r[3]=R32(r[1]+r[6]);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=r[12]-r[2];}
if((C&&!Z)){r[12]=r[2];}
if((!C||Z)){r[12]=r[3]-0x1u;}
if((!C||Z)){r[1]=r[0]+0x4u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be494;}
r[8]=R32(r[1]);
r[12]=R32(r[4]);
r[0]=r[4];
r[1]=r[8]+0x1u;
r[2]=0x4u;
r[8]=(r[1]<<2);
r[1]=(r[1]<<2);
r[14]=0xbe4e4u;
calli(c,R32(r[12]+0x0u));
r[9]=R32(r[4]);
r[1]=0x258u;
r[2]=0x4u;
r[6]=r[0];
r[0]=r[4];
r[4]=0x10b774u;
r[14]=0xbe504u;
calli(c,R32(r[9]+0x0u));
r[12]=R32(r[4]+0xcu);
r[14]=R32(r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be55c;}
L_be514: r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be528;}
goto L_be544;
L_be524: r[3]=r[1];
L_be528: r[1]=R32(r[3]);
r[2]=R32(r[4]+0x8u);
r[12]=r[12]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
W32(r[4]+0x8u,r[3]);
if(!Z){goto L_be524;}
L_be544: r[3]=0x0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14],r[3]);
if(!Z){r[14]=r[14]+0x4u;}
if(!Z){goto L_be514;}
W32(r[4]+0xcu,r[12]);
L_be55c: W32(r[4]+0x8u,r[0]);
r[2]=r[0]+0x24cu;
r[0]=r[0]+0xcu;
r[3]=0x32u;
W32(r[4]+0x10u,r[3]);
W32(r[0]-0xcu,r[0]);
L_be574: r[14]=r[0]+0xcu;
r[9]=r[0]+0x18u;
W32(r[14]-0xcu,r[14]);
r[3]=r[0]+0x24u;
W32(r[9]-0xcu,r[9]);
r[1]=r[0]+0x30u;
r[12]=r[0]+0x3cu;
r[14]=r[0]+0x48u;
r[9]=r[0]+0x54u;
r[0]=r[0]+0x60u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0xcu,r[3]);
W32(r[1]-0xcu,r[1]);
W32(r[12]-0xcu,r[12]);
W32(r[14]-0xcu,r[14]);
W32(r[9]-0xcu,r[9]);
W32(r[0]-0xcu,r[0]);
if(!Z){goto L_be574;}
r[12]=0xf3ff0u;
r[14]=(r[8]>>2);
r[0]=0x0u;
r[1]=r[14]-0x1u;
W32(r[2],r[0]);
goto L_be5d8;
L_be5d4: r[5]=r[2];
L_be5d8: r[2]=(uint32_t)((int32_t)r[5]>>1);
r[14]=(r[2]<<2);
r[9]=r[12]+r[14];
r[3]=R32(r[12]+r[14]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[3]=r[5]-r[2];}
if(C){r[2]=r[3]-0x1u;}
if(C){r[12]=r[9]+0x4u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be5d4;}
r[1]=R32(r[12]-0x4u);
W32(r[4],r[6]);
W32(r[4]+0x4u,r[1]);
r[5]=(r[1]<<2);
r[0]=r[6]+r[5];
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be6e4;}
r[12]=r[0]-r[6];
r[3]=r[6];
r[5]=r[12]-0x4u;
r[1]=0x0u;
r[14]=(r[5]>>2);
{uint32_t ea=r[3];W32(ea,r[1]);r[3]=r[3]+0x4u;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]&0x7u;
if(Z){goto L_be6e4;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be6b0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be6a0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be698;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be690;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be688;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be680;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){W32(r[6]+0x4u,r[1]);}
{uint32_t ea=r[3];W32(ea,r[1]);r[3]=r[3]+0x4u;}
L_be680: r[1]=0x0u;
{uint32_t ea=r[3];W32(ea,r[1]);r[3]=r[3]+0x4u;}
L_be688: r[2]=0x0u;
{uint32_t ea=r[3];W32(ea,r[2]);r[3]=r[3]+0x4u;}
L_be690: r[9]=0x0u;
{uint32_t ea=r[3];W32(ea,r[9]);r[3]=r[3]+0x4u;}
L_be698: r[14]=0x0u;
{uint32_t ea=r[3];W32(ea,r[14]);r[3]=r[3]+0x4u;}
L_be6a0: r[5]=0x0u;
{uint32_t ea=r[3];W32(ea,r[5]);r[3]=r[3]+0x4u;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be6e4;}
L_be6b0: r[1]=r[3];
r[12]=0x0u;
{uint32_t ea=r[1];W32(ea,r[12]);r[1]=r[1]+0x4u;}
W32(r[3]+0x4u,r[12]);
W32(r[1]+0x4u,r[12]);
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x10u,r[12]);
W32(r[3]+0x14u,r[12]);
W32(r[3]+0x18u,r[12]);
W32(r[3]+0x1cu,r[12]);
r[3]=r[3]+0x20u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be6b0;}
L_be6e4: r[12]=0xfcc44u;
W32(r[0],r[12]);
r[3]=R32(r[6]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be708;}
goto L_be904;
L_be6fc: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be904;}
L_be708: r[2]=R32(r[3]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be6fc;}
L_be714: r[5]=R32(r[4]+0x4u);
r[0]=0x1u;
r[1]=r[5];
r[14]=0xbe724u;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be748;}
goto L_be988;
L_be73c: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be988;}
L_be748: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be73c;}
L_be754: r[0]=0x2u;
r[1]=r[5];
r[14]=0xbe760u;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be784;}
goto L_be944;
L_be778: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be944;}
L_be784: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be778;}
L_be790: r[0]=0x3u;
r[1]=r[5];
r[14]=0xbe79cu;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be7c0;}
goto L_bea98;
L_be7b4: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bea98;}
L_be7c0: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be7b4;}
L_be7cc: r[0]=0x4u;
r[1]=r[5];
r[14]=0xbe7d8u;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be7fc;}
goto L_bea54;
L_be7f0: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bea54;}
L_be7fc: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be7f0;}
L_be808: r[0]=0x5u;
r[1]=r[5];
r[14]=0xbe814u;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be838;}
goto L_bea10;
L_be82c: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bea10;}
L_be838: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be82c;}
L_be844: r[0]=0x7u;
r[1]=r[5];
r[14]=0xbe850u;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[3]=R32(r[6]+r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be874;}
goto L_be9cc;
L_be868: r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be9cc;}
L_be874: r[0]=R32(r[3]+0x4u);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be868;}
L_be880: r[0]=0x6u;
r[1]=r[5];
r[14]=0xbe88cu;h___umodsi3(c);
r[2]=(r[0]<<2);
r[12]=r[6]+r[2];
r[0]=R32(r[6]+r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be8b0;}
goto L_be8c4;
L_be8a4: r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be8c4;}
L_be8b0: r[9]=R32(r[0]+0x4u);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be8a4;}
L_be8bc: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_be8c4: r[1]=R32(r[4]+0x8u);
r[0]=0x10b774u;
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[1]);
if(!Z){r[2]=0xbdd64u;}
W32(r[0]+0x8u,r[9]);
if(!Z){W32(r[1]+0x8u,r[2]);}
if(!Z){r[2]=0x6u;}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[2]=R32(r[12]);
r[3]=R32(r[0]+0xcu);
W32(r[1],r[2]);
W32(r[12],r[1]);
r[12]=r[3]+0x1u;
W32(r[0]+0xcu,r[12]);
goto L_be8bc;
L_be904: r[14]=R32(r[4]+0x8u);
r[0]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbdb08u;}
W32(r[0]+0x8u,r[1]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[0]+0xcu);
r[5]=R32(r[6]);
r[9]=r[3]+0x1u;
W32(r[14],r[5]);
W32(r[0]+0xcu,r[9]);
W32(r[6],r[14]);
goto L_be714;
L_be944: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbd668u;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x2u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be790;
L_be988: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbd8acu;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x1u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be754;
L_be9cc: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbdfc0u;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x7u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be880;
L_bea10: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbe21cu;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x5u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be844;
L_bea54: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbd0a8u;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x4u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be808;
L_bea98: r[14]=R32(r[4]+0x8u);
r[9]=0x10b774u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[14]);
if(!Z){r[2]=0xbd40cu;}
W32(r[9]+0x8u,r[1]);
r[5]=R32(r[12]);
if(!Z){W32(r[14]+0x8u,r[2]);}
if(!Z){r[2]=0x3u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[3]=R32(r[9]+0xcu);
W32(r[14],r[5]);
r[5]=R32(r[9]+0x4u);
W32(r[12],r[14]);
r[12]=r[3]+0x1u;
W32(r[9]+0xcu,r[12]);
goto L_be7cc;
}
void f_beb08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10b790u;
r[2]=0x1u;
W8(r[3],r[2]);
return;
}
void f_beb1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10b790u;
r[2]=0x0u;
W8(r[3],r[2]);
return;
}
void f_beb30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b78cu;
r[14]=0xfab20u;
r[1]=R32(r[4]);
r[2]=R32(r[14]+(r[0]<<2));
r[0]=r[1];
r[12]=R32(r[1]);
r[1]=0x0u;
r[14]=0xbeb5cu;
calli(c,R32(r[12]+0x1cu));
r[0]=0xfcc58u;
r[2]=0x2u;
r[9]=0x10b794u;
r[1]=0x0u;
W32(r[0],r[2]);
r[0]=R32(r[4]);
W32(r[9],r[1]);
r[2]=r[1];
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_beb9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_bebe4; case 1: goto L_bebec; case 2: goto L_bebf4; case 3: goto L_bebfc; case 4: goto L_bec04; case 5: goto L_bec0c; case 6: goto L_bec14; case 7: goto L_bec1c; case 8: goto L_bec24; case 9: goto L_bec2c; case 10: goto L_bec34; case 11: goto L_bec3c; case 12: goto L_bec44; default: trap(c,0xbeba0);}}
goto L_bebdc;
L_bebdc: r[0]=0xf14dcu;
return;
L_bebe4: r[0]=0xf14e8u;
return;
L_bebec: r[0]=0xf14f8u;
return;
L_bebf4: r[0]=0xf1504u;
return;
L_bebfc: r[0]=0xf1514u;
return;
L_bec04: r[0]=0xf1520u;
return;
L_bec0c: r[0]=0xf152cu;
return;
L_bec14: r[0]=0xf153cu;
return;
L_bec1c: r[0]=0xf1550u;
return;
L_bec24: r[0]=0xf1560u;
return;
L_bec2c: r[0]=0xf1570u;
return;
L_bec34: r[0]=0xf1588u;
return;
L_bec3c: r[0]=0xf15a0u;
return;
L_bec44: r[0]=0xf14c4u;
return;
}
void f_bec84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b78cu;
r[0]=R32(r[0]);
return;
}
void f_bec94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xf74a4u;
r[1]=0xff434u;
r[0]=R32(r[0]);
r[14]=0xbecacu;f_af3d8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_becb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0];
r[0]=0x10b78cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
calli(c,r[3]); return;
}
void f_becd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0];
r[0]=0x10b78cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x3cu);
calli(c,r[3]); return;
}
void f_becf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10b790u;
r[2]=R8(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x10b794u;
r[9]=R32(r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]-0x1u;}
if((!Z&&N==V)){W32(r[1],r[9]);}
if((!Z&&N==V)){return;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bed2c;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x1u;}
if((!Z&&N==V)){r[2]=0x2u;}
L_bed2c: r[0]=0xfcc58u;
r[12]=R32(r[0]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x32u;}
if(Z){W32(r[1],r[3]);}
if(Z){return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if(Z){r[1]=0x1u;}
if(Z){goto L_bed78;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bed74;}
r[0]=0x10b78cu;
r[0]=R32(r[0]);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x28u);
r[1]=0x7000u;
calli(c,r[3]); return;
L_bed74: r[1]=0x0u;
L_bed78: r[3]=0x10b78cu;
r[0]=R32(r[3]);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x20u);
r[2]=0x7000u;
calli(c,r[3]); return;
}
void f_beda0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=0x10b78cu;
r[6]=r[0];
r[5]=0xfab20u;
r[0]=R32(r[4]);
r[2]=R32(r[5]+(r[1]<<2));
r[1]=0x0u;
r[12]=R32(r[0]);
r[14]=0xbedccu;
calli(c,R32(r[12]+0x1cu));
r[0]=R32(r[4]);
r[1]=0x1u;
r[2]=R32(r[5]+(r[6]<<2));
r[9]=R32(r[0]);
r[14]=0xbede4u;
calli(c,R32(r[9]+0x1cu));
r[1]=0x10b794u;
r[3]=0xfcc58u;
r[0]=0x0u;
r[2]=r[0]+0x1u;
W32(r[1],r[0]);
W32(r[3],r[2]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bee10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf6c80u;
r[14]=0xbef8cu;
W32(r[13]+0x2cu,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[13]);
r[14]=0xbee54u;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
W32(r[13]+0x10u,r[12]);
r[14]=0xbee60u;f_659c(c);
r[1]=0xbefdcu;
r[14]=0xbee68u;f_68ec(c);
r[9]=R32(r[13]);
r[0]=r[13]+0x48u;
r[2]=0x2u;
r[1]=R32(r[9]+0x4u);
r[14]=0xbee7cu;f_e853c(c);
r[1]=R32(r[13]+0x48u);
r[3]=0x10b78cu;
r[0]=0x0u;
W32(r[13]+0x8u,r[1]);
r[2]=R32(r[13]+0x8u);
W32(r[13]+0x48u,r[0]);
r[0]=R32(r[3]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x40u,r[2]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_beed0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_beec4;}
r[12]=R32(r[0]);
r[9]=0x1u;
r[1]=R32(r[12]);
W32(r[13]+0x10u,r[9]);
{uint32_t t=r[1];r[14]=0xbeec4u;calli(c,t);}
L_beec4: r[14]=0x10b78cu;
r[2]=R32(r[13]+0x8u);
W32(r[14],r[2]);
L_beed0: r[0]=R32(r[13]+0x48u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_beef0;}
r[9]=R32(r[0]);
r[3]=~0x0u;
r[1]=R32(r[9]);
W32(r[13]+0x10u,r[3]);
{uint32_t t=r[1];r[14]=0xbeef0u;calli(c,t);}
L_beef0: r[0]=R32(r[13]);
r[14]=R32(r[0]);
r[12]=R32(r[14]+0x58u);
r[0]=R32(r[14]+0x54u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bef44;}
{uint32_t t=r[3];r[2]=R32(t+0);r[14]=R32(t+4);}
r[9]=0x0u;
r[1]=0xff440u;
W32(r[14],r[2]);
r[12]=R32(r[3]);
W32(r[3]+0x8u,r[1]);
W32(r[3],r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[14]);}
W32(r[3]+0x4u,r[9]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[0]+0x4u,r[3]);
L_bef44: r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[14]=0xbef50u;f_276ac(c);
r[1]=0x10b78cu;
r[3]=R32(r[1]);
r[9]=R32(r[3]);
r[1]=R32(r[0]+0x4u);
r[2]=R32(r[0]);
r[0]=r[3];
r[14]=0xbef70u;
calli(c,R32(r[9]+0x30u));
r[0]=r[13]+0xcu;
r[14]=0xbef78u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bef8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x48u);
r[5]=R32(r[13]+0x14u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x10u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xbefb4u;calli(c,t);}}
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x10u,r[4]);
r[14]=0xbefc0u;h__Unwind_SjLj_Resume(c);return;
}
void f_befdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
r[0]=0xbf100u;
r[1]=0xf6c86u;
W32(r[13]+0x24u,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xbf01cu;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
W32(r[13]+0x8u,r[3]);
r[14]=0xbf028u;f_659c(c);
r[1]=0xbefdcu;
r[14]=0xbf030u;f_c4f6c(c);
r[2]=0x10b78cu;
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf058;}
r[3]=R32(r[0]);
r[14]=0xbf04cu;
calli(c,R32(r[3]+0x0u));
r[14]=0x10b78cu;
r[2]=0x0u;
W32(r[14],r[2]);
L_bf058: r[12]=0xfcc48u;
r[9]=0x10b78cu;
r[0]=0x0u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xfcc48u;
if(!Z){r[2]=0xfcc48u;}
if(!Z){r[3]=0xfaa60u;}
W32(r[13]+0x40u,r[0]);
W32(r[13]+0x4cu,r[0]);
r[0]=R32(r[9]);
if(!Z){W32(r[2],r[3]);}
W32(r[13]+0x3cu,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x38u,r[1]);
if(Z){goto L_bf0c4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf0b8;}
r[3]=R32(r[0]);
r[14]=0x1u;
r[2]=R32(r[3]);
W32(r[13]+0x8u,r[14]);
{uint32_t t=r[2];r[14]=0xbf0b8u;calli(c,t);}
L_bf0b8: r[1]=0x10b78cu;
r[9]=0xfcc48u;
W32(r[1],r[9]);
L_bf0c4: r[0]=R32(r[13]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf0e4;}
r[14]=R32(r[0]);
r[2]=~0x0u;
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[2]);
{uint32_t t=r[12];r[14]=0xbf0e4u;calli(c,t);}
L_bf0e4: r[0]=r[13]+0x4u;
r[14]=0xbf0ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bf100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x4cu);
r[5]=R32(r[13]+0xcu);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x8u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xbf128u;calli(c,t);}}
r[0]=R32(r[13]);
W32(r[13]+0x8u,r[4]);
r[14]=0xbf134u;h__Unwind_SjLj_Resume(c);return;
}
void f_bf150(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b78cu;
r[1]=0x0u;
r[2]=0xf15b8u;
r[0]=R32(r[4]);
r[12]=R32(r[0]);
r[14]=0xbf174u;
calli(c,R32(r[12]+0x1cu));
r[0]=0xfcc58u;
r[2]=0x2u;
r[9]=0x10b794u;
r[1]=0x0u;
W32(r[0],r[2]);
r[0]=R32(r[4]);
W32(r[9],r[1]);
r[2]=r[1];
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_bf1b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bf1d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf1f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf14acu;
return;
}
void f_bf204(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_bf20c;
L_bf20c: r[0]=0x10b78cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x40u);
calli(c,r[3]); return;
}
void f_bf20c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b78cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x40u);
calli(c,r[3]); return;
}
void f_bf224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfaab0u;
W32(r[0],r[3]);
r[14]=0xbf238u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bf240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfaab0u;
W32(r[0],r[3]);
return;
}
void f_bf250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfaab0u;
W32(r[0],r[3]);
return;
}
void f_bf260(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xfab00u;
r[4]=r[0];
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
r[14]=0xbf280u;f_af464(c);
r[0]=r[4];
r[14]=0xbf288u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_bf290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfab00u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
r[14]=0xbf2acu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bf2b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b78cu;
r[1]=0x88u;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x44u);
calli(c,r[3]); return;
}
void f_bf2d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfaab0u;
W32(r[0],r[3]);
r[14]=0xbf2e4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bf2ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[9]=0x0u;
r[1]=r[9]-0x1u;
W32(r[0]+0xcu,r[9]);
W32(r[0]+0x8u,r[9]);
W32(r[13],r[9]);
W32(r[13]+0x4u,r[1]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
r[0]=R32(r[0]+0x4u);
r[3]=R32(r[0]);
r[14]=0xbf32cu;
calli(c,R32(r[3]+0xcu));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bf334(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10b79cu;}
if(!Z){W32(r[0]+0x4u,r[1]);}
if(Z){W32(r[0]+0x4u,r[3]);}
return;
}
void f_bf34c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfab5cu;
r[1]=0x10b79cu;
r[2]=0x0u;
r[3]=~0x0u;
W32(r[0],r[9]);
{uint32_t t=r[0]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x14u,r[3]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
return;
}
void f_bf384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x18u);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf3c0;}
r[1]=R32(r[0]);
r[14]=0xbf3b4u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf3fc;}
L_bf3c0: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=R32(r[4]+0x14u);}
if((!Z&&N==V)){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_bf3f4;}
r[0]=R32(r[4]+0x4u);
r[1]=r[1]-r[5];
r[2]=r[2]-r[6];
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x14u);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_bf3f4: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bf3fc: r[2]=R32(r[4]+0x18u);
r[0]=r[13];
r[1]=R32(r[2]+0x28u);
r[14]=0xbf40cu;f_4c980(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0x10u,r[2]);
W32(r[4]+0x14u,r[3]);
goto L_bf3c0;
}
void f_bf41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[0]=R32(r[0]+0x4u);
r[8]=r[3];
r[10]=r[1];
r[4]=r[2];
r[3]=R32(r[0]);
r[14]=0xbf44cu;
calli(c,R32(r[3]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf4ec;}
r[0]=R32(r[4]+0x2cu);
r[1]=R8(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf4d0;}
L_bf464: r[9]=R32(r[4]);
W32(r[5]+0x8u,r[8]);
W32(r[13]+0x8u,r[4]);
r[0]=r[4];
r[14]=0xbf47cu;
calli(c,R32(r[9]+0x20u));
W32(r[13]+0xcu,r[0]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[13];
W32(r[5]+0x18u,r[2]);
W32(r[5]+0x1cu,r[3]);
r[2]=R32(r[5]+0x18u);
r[1]=R32(r[2]+0x28u);
r[14]=0xbf4a0u;f_4c980(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x10u,r[0]);
W32(r[5]+0x14u,r[1]);
r[0]=R32(r[5]+0x4u);
r[1]=r[10];
r[2]=R32(r[0]);
r[14]=0xbf4c0u;
calli(c,R32(r[2]+0x0u));
r[0]=0x1u;
L_bf4c4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bf4d0: r[6]=R32(r[0]+0x4cu);
r[14]=0xbf4d8u;f_41c54(c);
r[1]=r[0];
r[0]=r[6];
r[14]=0xbf4e4u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf464;}
L_bf4ec: r[0]=0x0u;
goto L_bf4c4;
}
void f_bf4f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0xcu);
r[4]=r[0];
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[3]+0x1u;}
if((Z||N!=V)){W32(r[0]+0xcu,r[3]);}
if((Z||N!=V)){goto L_bf544;}
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bf560;}
r[0]=r[3]-0x1u;
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[0]);
r[14]=0xbf53cu;
calli(c,R32(r[1]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf54c;}
L_bf544: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_bf54c: r[0]=R32(r[4]+0x4u);
r[2]=R32(r[0]);
r[14]=0xbf55cu;
calli(c,R32(r[2]+0x10u));
goto L_bf544;
L_bf560: r[0]=R32(r[0]+0x4u);
r[9]=R32(r[0]);
r[14]=0xbf570u;
calli(c,R32(r[9]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf544;}
r[3]=0x0u;
r[14]=r[3]-0x1u;
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[14]);}
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0xcu,r[3]);
W32(r[4]+0x8u,r[3]);
W32(r[4]+0x18u,r[0]);
W32(r[4]+0x1cu,r[1]);
r[0]=R32(r[4]+0x4u);
r[12]=R32(r[0]);
r[14]=0xbf5a8u;
calli(c,R32(r[12]+0xcu));
goto L_bf544;
}
void f_bf5ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[5]=0x0u;
r[6]=~0x0u;
W32(r[0]+0xcu,r[5]);
W32(r[0]+0x8u,r[5]);
{uint32_t t=r[13];W32(t+0,r[5]);W32(t+4,r[6]);}
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[4]=r[0];
r[8]=r[1];
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
r[0]=R32(r[0]+0x4u);
r[1]=R32(r[0]);
r[14]=0xbf5f4u;
calli(c,R32(r[1]+0xcu));
r[0]=0xa0u;
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[6]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[4]+0x4u);
r[1]=r[8];
W32(r[4]+0x18u,r[2]);
W32(r[4]+0x1cu,r[3]);
r[3]=R32(r[0]);
r[14]=0xbf628u;
calli(c,R32(r[3]+0x4u));
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bf634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf638(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf63c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_bf644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_bf64c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void o_bf650(CPU*);
void g_bf650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0xdcu,r[1]);
W32(r[0]+0xe0u,r[2]);
return;
}
void f_bf650(CPU*c){o_bf650(c);}
void f_bf65c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x1u;
W8(r[0]+0x5u,r[3]);
r[2]=0x100u;
r[0]=r[0]+0xf0u;
r[14]=0xbf678u;h_wcsncpy(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_bf67c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=0x0u;
r[5]=r[0];
W8(r[0]+0x5u,r[4]);
r[2]=0x100u;
r[4]=r[0]+0xf0u;
r[0]=r[0]+0xf0u;
r[14]=0xbf6a4u;h_wcsncpy(c);
r[1]=R32(r[5]+0xe8u);
r[2]=r[4];
r[0]=r[13];
r[3]=R32(r[1]);
r[14]=0xbf6bcu;
calli(c,R32(r[3]+0xcu));
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[5]+0xd4u,r[2]);
W32(r[5]+0xd8u,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_bf6d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=0x2u;
r[0]=R32(r[0]+0x8u);
r[14]=0xbf6e8u;f_bc308(c);
r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x1u;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xbf700u;}
if(!Z){calli(c,R32(r[3]+0x0u));}
r[3]=0x0u;
W8(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void o_bf70c(CPU*);
void g_bf70c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x28u;
r[3]=R8(r[0]+0x4u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf73c;}
r[0]=R8(r[0]+0x5u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf748;}
L_bf73c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bf748: r[0]=r[4]+0x10u;
r[6]=R32(r[4]+0xdcu);
r[8]=R32(r[4]+0xe0u);
r[14]=0xbf758u;f_c83ec(c);
r[2]=R32(r[4]+0xd4u);
r[10]=r[4]+0x10u;
r[9]=r[2]+(r[2]>>31);
r[1]=r[6]-(uint32_t)((int32_t)r[9]>>1);
r[9]=R32(r[4]+0xd8u);
r[3]=r[1]+r[2];
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x18u,r[1]);
r[2]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xe4u);
r[12]=r[8]-r[0];
r[14]=r[12]-r[9];
r[0]=r[14]+r[9];
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[5]+0x18u);
W32(r[13]+0x1cu,r[14]);
r[12]=R32(r[0]);
r[14]=0xbf7a4u;
calli(c,R32(r[12]+0x8u));
r[0]=r[10];
r[1]=R32(r[5]+0x18u);
r[2]=r[13]+0x18u;
r[14]=0xbf7b4u;f_c84ac(c);
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);r[14]=R32(t+8);}
r[9]=R32(r[13]+0x24u);
c->v.u[5]=r[2];
c->v.u[3]=r[3];
c->v.u[1]=r[14];
c->v.u[14]=r[9];
r[0]=R32(r[4]+0xe8u);
c->v.s[4]=(int32_t)c->v.u[5];
c->v.s[2]=(int32_t)c->v.u[3];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[15]=(int32_t)c->v.u[14];
r[1]=R32(r[0]);
r[2]=0x0u;
r[3]=R32(r[4]+0xecu);
r[12]=R32(r[1]);
r[1]=0x11u;
W32(r[13],r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+8u+0,c->v.u[4]);
W32(r[13]+12u+0,c->v.u[2]);
W32(r[13]+16u+0,c->v.u[0]);
W32(r[13]+20u+0,c->v.u[15]);
r[1]=r[13]+0x8u;
r[2]=r[4]+0xf0u;
{uint32_t t=r[12];r[14]=0xbf81cu;calli(c,t);}
goto L_bf73c;
}
void f_bf70c(CPU*c){o_bf70c(c);}
void f_bf820(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[1]=0xf17c4u;
r[0]=R32(r[0]+0x8u);
r[14]=0xbf83cu;f_bd304(c);
r[10]=R32(r[8]+0x8u);
r[3]=r[10]+0x2000u;
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf864;}
goto L_bf888;
L_bf858: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf888;}
L_bf864: r[5]=R32(r[4]+0x88u);
r[0]=0xf04fcu;
r[1]=R32(r[5]+0x28u);
r[14]=0xbf874u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf858;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf88c;}
L_bf888: r[5]=0x0u;
L_bf88c: r[1]=r[10]+0x2000u;
r[2]=R16(r[5]+0x2cu);
r[6]=R32(r[1]+0xd70u);
W16(r[8]+0xe4u,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf8b8;}
goto L_bf8dc;
L_bf8ac: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf8dc;}
L_bf8b8: r[5]=R32(r[4]+0x88u);
r[0]=0xf17acu;
r[1]=R32(r[5]+0x28u);
r[14]=0xbf8c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bf8ac;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bf8e0;}
L_bf8dc: r[5]=0x0u;
L_bf8e0: r[0]=r[5];
r[14]=0xbf8e8u;f_b9574(c);
r[14]=0xbf8ecu;f_b0224(c);
r[12]=R8(r[8]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xe8u,r[0]);
r[3]=R32(r[5]+0x30u);
W32(r[8]+0xecu,r[3]);
if(!Z){goto L_bf90c;}
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bf90c: r[0]=R32(r[8]);
r[3]=R32(r[0]+0x10u);
r[0]=r[8];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
