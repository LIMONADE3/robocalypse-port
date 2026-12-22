#include "funcs.h"
void f_35268(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]+0x18u);
r[10]=0xf7b3cu;
r[0]=R32(r[13]+0x24u);
r[6]=~0x0u;
W32(r[8]+0x8u,r[10]);
W32(r[13]+0x20u,r[6]);
r[14]=0x35284u;h__Unwind_SjLj_Resume(c);return;
}
void f_352b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_352bc;
L_352bc: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x44u);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35350;}
r[0]=r[0]+0x4u;
r[14]=0x352e0u;f_c4d84(c);
r[3]=0xf83ccu;
r[2]=R32(r[4]+0x28u);
r[9]=R32(r[4]+0x20u);
r[12]=R32(r[4]+0x24u);
r[14]=r[3]+0x1cu;
r[1]=r[0];
r[0]=R32(r[4]+0x18u);
W32(r[1]+0x14u,r[2]);
r[2]=R32(r[4]+0x40u);
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[4]+0x2cu);
W32(r[1],r[3]);
W32(r[1]+0x8u,r[14]);
W32(r[1]+0x18u,r[0]);
r[0]=R32(r[4]+0x44u);
W32(r[1]+0x10u,r[12]);
W32(r[1]+0xcu,r[9]);
r[3]=r[4]+0x30u;
{uint32_t t=r[3];r[3]=R32(t+0);r[12]=R32(t+4);r[14]=R32(t+8);}
r[9]=R32(r[4]+0x3cu);
W32(r[1]+0x2cu,r[2]);
r[0]=r[0]+0x4u;
r[2]=0x0u;
W32(r[1]+0x1cu,r[3]);
W32(r[1]+0x24u,r[14]);
W32(r[1]+0x20u,r[12]);
W32(r[1]+0x28u,r[9]);
r[14]=0x35350u;f_c4c24(c);
L_35350: r[12]=R16(r[4]+0x10u);
r[1]=R32(r[4]+0xcu);
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=(r[3]<<5);
r[14]=R32(r[1]+0x8u);
r[2]=r[0]-(r[3]<<3);
r[9]=r[2]-r[3];
r[3]=(r[9]<<2);
r[9]=r[14]+r[3];
r[0]=R32(r[9]+0x58u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[9]=0x5cu;
r[0]=(uint32_t)((int32_t)(int16_t)(r[12]>>0)*(int32_t)(int16_t)(r[9]>>0));
r[12]=r[14]+r[0];
r[3]=R32(r[12]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[12]+0x58u);}
if(!Z){W32(r[3]+0x58u,r[2]);}
r[2]=R32(r[12]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x54u,r[3]);}
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[12]+0x54u);}
if(Z){W32(r[1]+0x10u,r[3]);}
W32(r[12]+0x58u,r[12]);
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x54u,r[12]);}
if(Z){W32(r[1]+0xcu,r[12]);}
W32(r[1]+0x14u,r[12]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_352bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x44u);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35350;}
r[0]=r[0]+0x4u;
r[14]=0x352e0u;f_c4d84(c);
r[3]=0xf83ccu;
r[2]=R32(r[4]+0x28u);
r[9]=R32(r[4]+0x20u);
r[12]=R32(r[4]+0x24u);
r[14]=r[3]+0x1cu;
r[1]=r[0];
r[0]=R32(r[4]+0x18u);
W32(r[1]+0x14u,r[2]);
r[2]=R32(r[4]+0x40u);
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[4]+0x2cu);
W32(r[1],r[3]);
W32(r[1]+0x8u,r[14]);
W32(r[1]+0x18u,r[0]);
r[0]=R32(r[4]+0x44u);
W32(r[1]+0x10u,r[12]);
W32(r[1]+0xcu,r[9]);
r[3]=r[4]+0x30u;
{uint32_t t=r[3];r[3]=R32(t+0);r[12]=R32(t+4);r[14]=R32(t+8);}
r[9]=R32(r[4]+0x3cu);
W32(r[1]+0x2cu,r[2]);
r[0]=r[0]+0x4u;
r[2]=0x0u;
W32(r[1]+0x1cu,r[3]);
W32(r[1]+0x24u,r[14]);
W32(r[1]+0x20u,r[12]);
W32(r[1]+0x28u,r[9]);
r[14]=0x35350u;f_c4c24(c);
L_35350: r[12]=R16(r[4]+0x10u);
r[1]=R32(r[4]+0xcu);
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=(r[3]<<5);
r[14]=R32(r[1]+0x8u);
r[2]=r[0]-(r[3]<<3);
r[9]=r[2]-r[3];
r[3]=(r[9]<<2);
r[9]=r[14]+r[3];
r[0]=R32(r[9]+0x58u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[9]=0x5cu;
r[0]=(uint32_t)((int32_t)(int16_t)(r[12]>>0)*(int32_t)(int16_t)(r[9]>>0));
r[12]=r[14]+r[0];
r[3]=R32(r[12]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[12]+0x58u);}
if(!Z){W32(r[3]+0x58u,r[2]);}
r[2]=R32(r[12]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x54u,r[3]);}
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[12]+0x54u);}
if(Z){W32(r[1]+0x10u,r[3]);}
W32(r[12]+0x58u,r[12]);
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x54u,r[12]);}
if(Z){W32(r[1]+0xcu,r[12]);}
W32(r[1]+0x14u,r[12]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_353ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
f_353f4(c); return;
}
void f_353f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=R32(r[0]+0x20u);
r[6]=r[0];
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35510;}
r[2]=R32(r[5]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_35440;}
r[8]=R32(r[0]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x2cu);
r[0]=R32(r[8]);
r[5]=R32(r[0]);
r[14]=0x3543cu;
calli(c,R32(r[5]+0x18u));
r[5]=R32(r[6]+0x20u);
L_35440: r[8]=R32(r[5]+0x8u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_354c4;}
r[4]=R32(r[6]+0x24u);
r[12]=R32(r[4]+0x20u);
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_3546c;}
goto L_35480;
L_35460: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35480;}
L_3546c: r[0]=R32(r[4]);
r[1]=r[8];
r[14]=0x35478u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_35460;}
L_35480: r[9]=R32(r[6]+0x14u);
r[1]=R32(r[5]+0x14u);
r[3]=R32(r[5]+0x10u);
r[2]=R32(r[6]+0x18u);
r[0]=R32(r[9]+0x8u);
r[12]=R32(r[6]+0x1cu);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0x8u);
r[14]=r[1]+r[12];
r[1]=r[3]+r[2];
r[3]=0x0u;
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[14]);}
W32(r[13],r[3]);
r[1]=r[4];
r[2]=r[13]+0x4u;
{uint32_t t=r[9];r[14]=0x354c0u;calli(c,t);}
r[5]=R32(r[6]+0x20u);
L_354c4: r[2]=R32(r[5]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_354f8;}
r[12]=R32(r[6]+0x14u);
r[3]=0x1u;
r[1]=r[6]+0x18u;
r[0]=R32(r[12]+0xcu);
r[5]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[3]-0x1u;
r[14]=0x354f4u;
calli(c,R32(r[5]+0x14u));
r[5]=R32(r[6]+0x20u);
L_354f8: {uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x18u;r[0]=t;}
W32(r[6]+0x8u,r[0]);
W32(r[6]+0x20u,r[5]);
L_35504: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_35510: r[0]=R32(r[0]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x2cu);
r[0]=R32(r[0]);
r[2]=R32(r[0]);
r[14]=0x35528u;
calli(c,R32(r[2]+0xcu));
r[1]=R16(r[6]+0x10u);
r[12]=R32(r[6]+0xcu);
r[3]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_35504;}
r[9]=R32(r[12]+0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_35504;}
r[0]=(r[3]<<5);
r[14]=R32(r[12]+0x8u);
r[2]=r[0]-(r[3]<<3);
r[9]=r[2]-r[3];
r[0]=(r[9]<<2);
r[3]=r[14]+r[0];
r[2]=R32(r[3]+0x58u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35504;}
r[9]=0x5cu;
r[0]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[9]>>0));
r[1]=r[14]+r[0];
r[3]=R32(r[1]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0x58u);}
if(!Z){W32(r[3]+0x58u,r[2]);}
r[2]=R32(r[1]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x54u,r[3]);}
r[9]=R32(r[12]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x54u);}
if(Z){W32(r[12]+0x10u,r[3]);}
W32(r[1]+0x58u,r[1]);
r[3]=R32(r[12]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x54u,r[1]);}
if(Z){W32(r[12]+0xcu,r[1]);}
W32(r[12]+0x14u,r[1]);
goto L_35504;
}
void f_35790(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_35790;
L_355c0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=0x0u;
W32(r[4]+0x8u,r[0]);
r[14]=0xf8368u;
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[1]);
W32(r[4]+0x14u,r[2]);
r[1]=R16(r[1]+0x4u);
r[2]=R32(r[3]);
r[3]=R32(r[13]+0x24u);
r[12]=r[14]+0x10u;
W32(r[4]+0x1cu,r[0]);
r[0]=0xeec7cu;
W32(r[4],r[14]);
W32(r[4]+0x4u,r[12]);
W16(r[4]+0x10u,r[1]);
W32(r[4]+0xcu,r[9]);
W32(r[4]+0x18u,r[2]);
W32(r[4]+0x20u,r[3]);
r[14]=0x35620u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_356a0;}
L_35628: W32(r[4]+0x24u,r[0]);
r[0]=0xeec68u;
r[14]=0x35634u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35678;}
L_3563c: W32(r[4]+0x28u,r[0]);
r[0]=R32(r[4]+0x14u);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[4]+0x18u);
r[3]=R32(r[4]+0x1cu);
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[14]=0x35660u;
calli(c,R32(r[9]+0x8u));
W16(r[4]+0x2cu,r[0]);
r[0]=r[4];
r[14]=0x3566cu;f_353f4(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_35678: r[10]=0xf7498u;
r[0]=0xeec68u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x3568cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_356c8;}
L_35694: r[0]=0xeec68u;
r[14]=0x3569cu;f_8498(c);
goto L_3563c;
L_356a0: r[5]=0xf7498u;
r[0]=0xeec7cu;
r[2]=R32(r[5]);
r[5]=R32(r[2]);
r[14]=0x356b4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35740;}
L_356bc: r[0]=0xeec7cu;
r[14]=0x356c4u;f_8498(c);
goto L_35628;
L_356c8: r[0]=r[10];
r[1]=0xeec68u;
r[14]=0x356d4u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_35694;}
r[9]=R32(r[8]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_35724;}
r[5]=r[8]+0x4u;
L_356ec: r[0]=r[5];
r[14]=0x356f4u;f_e84f4(c);
r[1]=R32(r[8]);
r[12]=r[1]-0x1u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[5]+0xcu);}
r[6]=r[6]+0x1u;
if((N!=V)){r[3]=r[5]+r[3];}
if((N!=V)){W32(r[5]+0xcu,r[3]);}
if((N==V)){W32(r[5]+0xcu,r[3]);}
if((N!=V)){r[5]=r[3];}
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_356ec;}
L_35724: r[14]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeec68u;
r[0]=R32(r[14]);
r[14]=0x3573cu;f_8368(c);
goto L_35694;
L_35740: r[0]=r[5];
r[1]=0xeec7cu;
r[14]=0x3574cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_356bc;}
r[1]=r[13]+0x4u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[3]);r[1]=ea;}
r[14]=0x35760u;f_cccc0(c);
r[3]=0xf74a0u;
r[1]=r[5];
r[2]=R32(r[13]);
r[0]=R32(r[3]);
r[3]=0xeec7cu;
r[14]=0x35778u;f_8368(c);
goto L_356bc;
L_35790: goto L_355c0;
}
void f_35794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_3579c;
L_3579c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[12]=0xf749cu;
r[9]=0xf641au;
r[2]=0x35af4u;
W32(r[13]+0x4u,r[0]);
r[1]=R32(r[12]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x357e0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[0]+0x30u);
r[9]=R32(r[1]+0x34u);
r[12]=r[3]+0x24u;
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x8u);
r[1]=R32(r[9]+0x40u);
r[14]=~0x0u;
r[9]=0x0u;
r[2]=R32(r[0]);
W32(r[13]+0x8u,r[12]);
W32(r[13],r[9]);
r[12]=R32(r[2]+0xcu);
r[2]=r[3]+0x24u;
W32(r[13]+0x14u,r[14]);
r[3]=r[9];
{uint32_t t=r[12];r[14]=0x3582cu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[3]=0x1u;
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[0]+0x30u);
r[9]=R32(r[14]+0x34u);
r[0]=R32(r[2]+0xcu);
r[2]=R32(r[9]+0x14u);
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[3]-0x1u;
r[14]=0x35860u;
calli(c,R32(r[12]+0x10u));
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35890;}
r[2]=R32(r[0]);
r[14]=0x3587cu;
calli(c,R32(r[2]+0x4u));
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[12]+0x20u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if(Z){goto L_35a04;}
L_35890: r[14]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x2cu);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35928;}
r[1]=~0x0u;
r[0]=r[0]+0x4u;
W32(r[13]+0x14u,r[1]);
r[14]=0x358b4u;f_c4d84(c);
r[12]=R32(r[13]+0x4u);
r[9]=0xf83ccu;
r[3]=R32(r[12]+0x34u);
r[2]=r[9]+0x1cu;
r[14]=R32(r[3]+0x4u);
r[1]=r[0];
r[0]=R32(r[12]+0x3cu);
W32(r[1],r[9]);
W32(r[1]+0x8u,r[2]);
r[9]=R32(r[12]+0x18u);
r[2]=R32(r[12]+0x14u);
r[12]=0x1u;
W32(r[1]+0x14u,r[12]);
r[12]=R32(r[13]+0x4u);
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x18u,r[0]);
r[2]=0x186a0u;
r[0]=R32(r[12]+0x2cu);
W32(r[1]+0x10u,r[9]);
W32(r[1]+0x1cu,r[14]);
r[9]=R32(r[12]+0x24u);
r[3]=R32(r[12]+0x28u);
r[0]=r[0]+0x4u;
W32(r[1]+0x28u,r[2]);
W32(r[1]+0x2cu,r[2]);
r[2]=0x0u;
W32(r[1]+0x24u,r[3]);
W32(r[1]+0x20u,r[9]);
r[14]=0x35928u;f_c4c24(c);
L_35928: r[3]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[0]=R32(r[3]+0x30u);
r[1]=(uint32_t)(int16_t)R16(r[3]+0x38u);
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[12]=R32(r[9]+0xcu);
W32(r[13]+0x14u,r[2]);
{uint32_t t=r[12];r[14]=0x3594cu;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[0]=R16(r[14]+0x10u);
r[1]=R32(r[14]+0xcu);
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_359e8;}
r[14]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_359e8;}
r[2]=(r[3]<<5);
r[12]=R32(r[1]+0x8u);
r[9]=r[2]-(r[3]<<3);
r[14]=r[9]-r[3];
r[3]=(r[14]<<2);
r[9]=r[12]+r[3];
r[2]=R32(r[9]+0x58u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_359e8;}
r[3]=0x5cu;
r[2]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[3]=r[12]+r[2];
r[9]=R32(r[3]+0x54u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[3]+0x58u);}
if(!Z){W32(r[9]+0x58u,r[0]);}
r[14]=R32(r[3]+0x58u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[3]+0x54u);}
if(!Z){W32(r[14]+0x54u,r[0]);}
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){W32(r[1]+0x10u,r[2]);}
W32(r[3]+0x58u,r[3]);
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x54u,r[3]);}
if(Z){W32(r[1]+0xcu,r[3]);}
W32(r[1]+0x14u,r[3]);
L_359e8: r[0]=r[13]+0x10u;
r[14]=0x359f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_35a04: r[0]=R32(r[12]+0x2cu);
r[14]=R32(r[0]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35928;}
r[1]=R32(r[12]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=~0x0u;
if(!Z){r[0]=r[0]+0x4u;}
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x14u,r[9]);
r[14]=0x35a34u;f_c4d84(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xf7b0cu;
r[3]=R32(r[14]+0x18u);
r[1]=R32(r[14]+0x14u);
r[2]=r[12]+0x1cu;
r[9]=R32(r[14]+0x3cu);
r[14]=0x186a0u;
W32(r[13]+0xcu,r[0]);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x8u,r[2]);
r[2]=R32(r[13]+0xcu);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[1]);
r[12]=R32(r[13]+0x48u);
r[0]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0xcu);
W32(r[2]+0x18u,r[12]);
W32(r[2]+0x14u,r[0]);
r[2]=0x1u;
r[12]=R32(r[13]+0xcu);
W32(r[1]+0x1cu,r[2]);
r[1]=R32(r[0]);
r[3]=0x0u;
W32(r[12]+0x24u,r[9]);
W32(r[12]+0x20u,r[14]);
W32(r[12]+0x2cu,r[3]);
W32(r[12]+0x30u,r[3]);
r[9]=R32(r[1]+0xcu);
W32(r[13]+0x14u,r[2]);
{uint32_t t=r[9];r[14]=0x35aacu;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[2]=0x0u;
r[14]=r[0];
W32(r[0]+0x28u,r[2]);
r[0]=R32(r[0]+0x14u);
r[1]=r[14]+0x2cu;
r[3]=R32(r[0]);
r[14]=0x35ad0u;
calli(c,R32(r[3]+0x30u));
r[1]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[2]=0x0u;
r[12]=R32(r[1]+0x2cu);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[9]);
r[0]=r[12]+0x4u;
r[14]=0x35af0u;f_c4c24(c);
goto L_35928;
}
void f_3579c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[12]=0xf749cu;
r[9]=0xf641au;
r[2]=0x35af4u;
W32(r[13]+0x4u,r[0]);
r[1]=R32(r[12]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x357e0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[0]+0x30u);
r[9]=R32(r[1]+0x34u);
r[12]=r[3]+0x24u;
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x8u);
r[1]=R32(r[9]+0x40u);
r[14]=~0x0u;
r[9]=0x0u;
r[2]=R32(r[0]);
W32(r[13]+0x8u,r[12]);
W32(r[13],r[9]);
r[12]=R32(r[2]+0xcu);
r[2]=r[3]+0x24u;
W32(r[13]+0x14u,r[14]);
r[3]=r[9];
{uint32_t t=r[12];r[14]=0x3582cu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[3]=0x1u;
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[0]+0x30u);
r[9]=R32(r[14]+0x34u);
r[0]=R32(r[2]+0xcu);
r[2]=R32(r[9]+0x14u);
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[3]-0x1u;
r[14]=0x35860u;
calli(c,R32(r[12]+0x10u));
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35890;}
r[2]=R32(r[0]);
r[14]=0x3587cu;
calli(c,R32(r[2]+0x4u));
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[12]+0x20u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if(Z){goto L_35a04;}
L_35890: r[14]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x2cu);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35928;}
r[1]=~0x0u;
r[0]=r[0]+0x4u;
W32(r[13]+0x14u,r[1]);
r[14]=0x358b4u;f_c4d84(c);
r[12]=R32(r[13]+0x4u);
r[9]=0xf83ccu;
r[3]=R32(r[12]+0x34u);
r[2]=r[9]+0x1cu;
r[14]=R32(r[3]+0x4u);
r[1]=r[0];
r[0]=R32(r[12]+0x3cu);
W32(r[1],r[9]);
W32(r[1]+0x8u,r[2]);
r[9]=R32(r[12]+0x18u);
r[2]=R32(r[12]+0x14u);
r[12]=0x1u;
W32(r[1]+0x14u,r[12]);
r[12]=R32(r[13]+0x4u);
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x18u,r[0]);
r[2]=0x186a0u;
r[0]=R32(r[12]+0x2cu);
W32(r[1]+0x10u,r[9]);
W32(r[1]+0x1cu,r[14]);
r[9]=R32(r[12]+0x24u);
r[3]=R32(r[12]+0x28u);
r[0]=r[0]+0x4u;
W32(r[1]+0x28u,r[2]);
W32(r[1]+0x2cu,r[2]);
r[2]=0x0u;
W32(r[1]+0x24u,r[3]);
W32(r[1]+0x20u,r[9]);
r[14]=0x35928u;f_c4c24(c);
L_35928: r[3]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[0]=R32(r[3]+0x30u);
r[1]=(uint32_t)(int16_t)R16(r[3]+0x38u);
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[12]=R32(r[9]+0xcu);
W32(r[13]+0x14u,r[2]);
{uint32_t t=r[12];r[14]=0x3594cu;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[0]=R16(r[14]+0x10u);
r[1]=R32(r[14]+0xcu);
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_359e8;}
r[14]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_359e8;}
r[2]=(r[3]<<5);
r[12]=R32(r[1]+0x8u);
r[9]=r[2]-(r[3]<<3);
r[14]=r[9]-r[3];
r[3]=(r[14]<<2);
r[9]=r[12]+r[3];
r[2]=R32(r[9]+0x58u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_359e8;}
r[3]=0x5cu;
r[2]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[3]=r[12]+r[2];
r[9]=R32(r[3]+0x54u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[3]+0x58u);}
if(!Z){W32(r[9]+0x58u,r[0]);}
r[14]=R32(r[3]+0x58u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[3]+0x54u);}
if(!Z){W32(r[14]+0x54u,r[0]);}
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){W32(r[1]+0x10u,r[2]);}
W32(r[3]+0x58u,r[3]);
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x54u,r[3]);}
if(Z){W32(r[1]+0xcu,r[3]);}
W32(r[1]+0x14u,r[3]);
L_359e8: r[0]=r[13]+0x10u;
r[14]=0x359f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_35a04: r[0]=R32(r[12]+0x2cu);
r[14]=R32(r[0]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35928;}
r[1]=R32(r[12]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=~0x0u;
if(!Z){r[0]=r[0]+0x4u;}
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x14u,r[9]);
r[14]=0x35a34u;f_c4d84(c);
r[14]=R32(r[13]+0x4u);
r[12]=0xf7b0cu;
r[3]=R32(r[14]+0x18u);
r[1]=R32(r[14]+0x14u);
r[2]=r[12]+0x1cu;
r[9]=R32(r[14]+0x3cu);
r[14]=0x186a0u;
W32(r[13]+0xcu,r[0]);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x8u,r[2]);
r[2]=R32(r[13]+0xcu);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[1]);
r[12]=R32(r[13]+0x48u);
r[0]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0xcu);
W32(r[2]+0x18u,r[12]);
W32(r[2]+0x14u,r[0]);
r[2]=0x1u;
r[12]=R32(r[13]+0xcu);
W32(r[1]+0x1cu,r[2]);
r[1]=R32(r[0]);
r[3]=0x0u;
W32(r[12]+0x24u,r[9]);
W32(r[12]+0x20u,r[14]);
W32(r[12]+0x2cu,r[3]);
W32(r[12]+0x30u,r[3]);
r[9]=R32(r[1]+0xcu);
W32(r[13]+0x14u,r[2]);
{uint32_t t=r[9];r[14]=0x35aacu;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[2]=0x0u;
r[14]=r[0];
W32(r[0]+0x28u,r[2]);
r[0]=R32(r[0]+0x14u);
r[1]=r[14]+0x2cu;
r[3]=R32(r[0]);
r[14]=0x35ad0u;
calli(c,R32(r[3]+0x30u));
r[1]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[2]=0x0u;
r[12]=R32(r[1]+0x2cu);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[9]);
r[0]=r[12]+0x4u;
r[14]=0x35af0u;f_c4c24(c);
goto L_35928;
}
void f_35af4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0xcu);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x18u);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0x35b10u;h__Unwind_SjLj_Resume(c);return;
}
void f_35b2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R16(r[0]+0x14u);
r[12]=R32(r[0]+0x10u);
r[3]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){return;}
r[2]=R32(r[12]+0x4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
r[2]=(r[3]<<5);
r[0]=R32(r[12]+0x8u);
r[9]=r[2]-(r[3]<<3);
r[3]=r[9]-r[3];
r[2]=(r[3]<<2);
r[3]=r[0]+r[2];
r[9]=R32(r[3]+0x58u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[9]=0x5cu;
r[3]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[9]>>0));
r[3]=r[0]+r[3];
r[2]=R32(r[3]+0x54u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[3]+0x58u);}
if(!Z){W32(r[2]+0x58u,r[1]);}
r[9]=R32(r[3]+0x58u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x54u,r[2]);}
r[1]=R32(r[12]+0x10u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){W32(r[12]+0x10u,r[2]);}
W32(r[3]+0x58u,r[3]);
r[0]=R32(r[12]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x54u,r[3]);}
if(Z){W32(r[12]+0xcu,r[3]);}
W32(r[12]+0x14u,r[3]);
return;
}
void f_35bc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xf834cu;
r[12]=0x0u;
W32(r[0]+0x8u,r[12]);
W32(r[0],r[9]);
r[12]=r[9]+0x10u;
r[9]=R32(r[1]);
r[1]=R16(r[1]+0x4u);
W32(r[0]+0x4u,r[12]);
W32(r[0]+0xcu,r[9]);
r[9]=0xf83ccu;
r[12]=R32(r[3]+0x4u);
W16(r[0]+0x10u,r[1]);
r[1]=r[9]+0x1cu;
W32(r[0]+0x18u,r[12]);
W32(r[0]+0x14u,r[9]);
r[12]=R32(r[3]+0x10u);
r[9]=R32(r[3]+0xcu);
W32(r[0]+0x1cu,r[1]);
r[1]=R32(r[3]+0x14u);
W32(r[0]+0x24u,r[12]);
W32(r[0]+0x20u,r[9]);
r[12]=R32(r[3]+0x18u);
r[9]=R32(r[3]+0x1cu);
W32(r[0]+0x28u,r[1]);
r[1]=R32(r[3]+0x24u);
W32(r[0]+0x30u,r[9]);
W32(r[0]+0x2cu,r[12]);
r[9]=R32(r[3]+0x28u);
r[12]=R32(r[3]+0x20u);
W32(r[0]+0x38u,r[1]);
r[1]=R32(r[3]+0x2cu);
W32(r[0]+0x34u,r[12]);
W32(r[0]+0x3cu,r[9]);
W32(r[0]+0x40u,r[1]);
r[3]=R32(r[13]);
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_35c64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[9]=(r[2]<<5);
r[4]=r[2];
W32(r[5]+0x4u,r[2]);
r[2]=r[9]-(r[2]<<3);
r[0]=r[2]-r[4];
r[12]=R32(r[1]);
r[3]=(r[0]<<2);
r[2]=0x4u;
r[0]=r[1];
r[1]=r[3]+0x4u;
r[14]=0x35ca4u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
W32(r[0],r[4]);
if(Z){goto L_35dc8;}
r[9]=0x0u;
r[14]=r[9]+0x1u;
r[1]=r[4]-0x1u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[1]&0x7u;
W32(r[0]+0x54u,r[9]);
r[1]=r[0]+0x5cu;
if(Z){goto L_35dc8;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d78;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d60;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d50;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d40;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d30;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35d20;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x54u,r[9]);}
if(!Z){r[1]=r[0]+0xb8u;}
if(!Z){r[14]=r[14]+0x1u;}
W32(r[1]+0x54u,r[9]);
r[14]=r[14]+0x1u;
r[1]=r[1]+0x5cu;
L_35d20: r[0]=0x0u;
W32(r[1]+0x54u,r[0]);
r[14]=r[14]+0x1u;
r[1]=r[1]+0x5cu;
L_35d30: r[9]=0x0u;
W32(r[1]+0x54u,r[9]);
r[14]=r[14]+0x1u;
r[1]=r[1]+0x5cu;
L_35d40: r[12]=0x0u;
W32(r[1]+0x54u,r[12]);
r[14]=r[14]+0x1u;
r[1]=r[1]+0x5cu;
L_35d50: r[2]=0x0u;
W32(r[1]+0x54u,r[2]);
r[14]=r[14]+0x1u;
r[1]=r[1]+0x5cu;
L_35d60: r[14]=r[14]+0x1u;
r[0]=0x0u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x54u,r[0]);
r[1]=r[1]+0x5cu;
if(Z){goto L_35dc8;}
L_35d78: r[9]=r[1]+0x5cu;
r[12]=0x0u;
W32(r[1]+0x54u,r[12]);
r[0]=r[1]+0xb8u;
W32(r[9]+0x54u,r[12]);
r[2]=r[1]+0x114u;
r[9]=r[1]+0x170u;
W32(r[0]+0x54u,r[12]);
r[14]=r[14]+0x8u;
W32(r[2]+0x54u,r[12]);
r[0]=r[1]+0x1ccu;
W32(r[9]+0x54u,r[12]);
r[2]=r[1]+0x228u;
r[9]=r[1]+0x284u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x54u,r[12]);
r[1]=r[1]+0x2e0u;
W32(r[2]+0x54u,r[12]);
W32(r[9]+0x54u,r[12]);
if(!Z){goto L_35d78;}
L_35dc8: r[2]=R32(r[5]+0x4u);
W32(r[5]+0x8u,r[3]);
W32(r[5]+0xcu,r[3]);
r[9]=(r[2]<<5);
r[0]=r[9]-(r[2]<<3);
r[12]=r[0]-r[2];
r[2]=r[3];
r[14]=(r[12]<<2);
r[1]=r[14]+r[3];
r[1]=r[1]-0x5cu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x14u,r[1]);
if((C&&!Z)){goto L_35e04;}
goto L_35e1c;
L_35e00: r[2]=r[3];
L_35e04: r[3]=r[2]+0x5cu;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[2]);
r[1]=R32(r[5]+0x14u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_35e00;}
L_35e1c: r[3]=0x0u;
r[0]=0xeecbcu;
W32(r[1]+0x58u,r[1]);
W32(r[5]+0x10u,r[3]);
r[14]=0x35e30u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35e44;}
L_35e38: W32(r[5],r[0]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_35e44: r[10]=0xf7498u;
r[0]=0xeecbcu;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x35e58u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_35e6c;}
L_35e60: r[0]=0xeecbcu;
r[14]=0x35e68u;f_8498(c);
goto L_35e38;
L_35e6c: r[0]=r[10];
r[1]=0xeecbcu;
r[14]=0x35e78u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_35e60;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_35ec8;}
r[4]=r[8]+0x4u;
L_35e90: r[0]=r[4];
r[14]=0x35e98u;f_4a034(c);
r[14]=R32(r[8]);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x60u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x60u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_35e90;}
L_35ec8: r[2]=0xf74a0u;
r[1]=r[10];
r[3]=0xeecbcu;
r[0]=R32(r[2]);
r[2]=r[8];
r[14]=0x35ee0u;f_8368(c);
goto L_35e60;
}
void f_35ef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xf8384u;
r[4]=r[0];
r[14]=0x0u;
W32(r[4],r[12]);
r[12]=r[12]+0x10u;
W32(r[4]+0x4u,r[12]);
r[12]=R32(r[1]);
r[1]=R16(r[1]+0x4u);
W32(r[4]+0x8u,r[14]);
W32(r[4]+0xcu,r[12]);
r[12]=R32(r[2]);
W32(r[4]+0x1cu,r[14]);
r[9]=R32(r[13]+0xcu);
W32(r[4]+0x14u,r[12]);
r[14]=R32(r[2]);
r[0]=R32(r[13]+0x10u);
W16(r[4]+0x10u,r[1]);
r[1]=R32(r[2]+0x4u);
r[12]=~0x0u;
W32(r[4]+0x30u,r[0]);
W32(r[4]+0x18u,r[1]);
r[1]=R32(r[14]+0x30u);
W32(r[4]+0x3cu,r[3]);
r[14]=(uint32_t)(int16_t)r[9];
r[3]=(uint32_t)((int32_t)r[9]>>16);
r[0]=R32(r[0]);
W32(r[4]+0x20u,r[12]);
r[12]=R32(r[13]+0x14u);
W32(r[4]+0x2cu,r[1]);
r[2]=(r[3]<<4);
r[1]=(r[14]<<4);
r[3]=r[1]+0x8u;
r[2]=r[2]+0x8u;
W32(r[4]+0x34u,r[12]);
W32(r[4]+0x28u,r[3]);
W32(r[4]+0x24u,r[2]);
r[12]=R32(r[0]);
r[1]=0xeec90u;
r[14]=0x35f9cu;
calli(c,R32(r[12]+0x8u));
r[3]=0x1000u;
W32(r[4]+0x8u,r[3]);
W16(r[4]+0x38u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_35fb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[9]=0xf83a0u;
r[4]=r[0];
r[14]=0x0u;
r[12]=r[9]+0x14u;
W32(r[0]+0x4u,r[12]);
r[12]=R16(r[1]+0x4u);
W32(r[4]+0x18u,r[14]);
r[5]=R32(r[13]+0x18u);
W16(r[4]+0x14u,r[12]);
r[12]=R32(r[2]);
W32(r[0]+0x8u,r[14]);
W32(r[0],r[9]);
r[0]=r[9]+0x20u;
r[9]=R32(r[1]);
r[1]=R32(r[12]+0x30u);
W32(r[4]+0x28u,r[14]);
W32(r[4]+0x10u,r[9]);
r[9]=~0x0u;
W32(r[4]+0x1cu,r[9]);
W32(r[4]+0x24u,r[9]);
W32(r[4]+0x2cu,r[14]);
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x30u,r[1]);
r[0]=R32(r[2]+0x4u);
r[1]=R32(r[13]+0x20u);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[9]);
r[2]=R32(r[13]+0x1cu);
W32(r[4]+0x1cu,r[0]);
W32(r[4]+0x38u,r[1]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[9]=(uint32_t)(int16_t)r[5];
W32(r[4]+0x4cu,r[3]);
r[3]=(uint32_t)((int32_t)r[5]>>16);
r[5]=0xf82fcu;
W32(r[4]+0x20u,r[14]);
W32(r[4]+0x34u,r[2]);
W32(r[4]+0x40u,r[14]);
r[2]=(r[9]<<4);
W32(r[4]+0x44u,r[14]);
W32(r[4]+0x48u,r[14]);
r[14]=(r[3]<<4);
W32(r[4]+0x20u,r[0]);
W32(r[4]+0x24u,r[1]);
W32(r[4]+0x18u,r[12]);
r[0]=r[2]+0x8u;
r[12]=r[14]+0x8u;
W32(r[4]+0x28u,r[12]);
W32(r[4]+0x2cu,r[0]);
r[0]=R32(r[5]+0x4u);
r[1]=0x1u;
W32(r[4]+0x3cu,r[1]);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){{uint32_t sv=r[0],sn=r[1]&255;r[1]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}}
if(!Z){r[2]=R32(r[5]);}
if(!Z){r[0]=r[4]+r[1];}
if(!Z){r[1]=R32(r[4]+r[1]);}
if(Z){r[1]=R32(r[5]);}
if(Z){r[0]=r[4]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[1]=R32(r[1]+r[2]);}
{uint32_t t=r[1];r[14]=0x360b4u;calli(c,t);}
r[3]=R32(r[5]+0x8u);
W32(r[4]+0x8u,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_360cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0x0u;
r[4]=r[0];
W32(r[0]+0x8u,r[12]);
r[0]=0xf8384u;
r[14]=R32(r[13]+0xcu);
W32(r[4]+0x3cu,r[3]);
r[9]=r[0]+0x10u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[9]);}
r[0]=R16(r[1]+0x4u);
r[9]=R32(r[1]);
r[1]=R32(r[2]+0x4u);
W16(r[4]+0x10u,r[0]);
W32(r[4]+0xcu,r[9]);
r[0]=R32(r[2]);
W32(r[4]+0x18u,r[1]);
r[9]=R32(r[14]+0x4u);
W32(r[4]+0x14u,r[0]);
r[1]=R32(r[13]+0x10u);
W32(r[4]+0x20u,r[9]);
r[9]=R32(r[2]);
r[0]=R32(r[14]);
r[2]=R32(r[13]+0x14u);
W32(r[4]+0x30u,r[1]);
r[14]=R32(r[9]+0x30u);
W32(r[4]+0x1cu,r[0]);
W32(r[4]+0x34u,r[2]);
r[0]=R32(r[9]+0x28u);
r[1]=r[4]+0x24u;
r[2]=r[4]+0x28u;
W32(r[4]+0x24u,r[12]);
W32(r[4]+0x28u,r[12]);
W32(r[4]+0x2cu,r[14]);
r[14]=0x36158u;f_4c884(c);
r[0]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x28u);
r[1]=0xeec90u;
r[2]=R32(r[4]+0x24u);
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x36178u;
calli(c,R32(r[12]+0x8u));
r[3]=0x1000u;
W32(r[4]+0x8u,r[3]);
W16(r[4]+0x38u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_36190(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=0xf83a0u;
r[4]=r[0];
r[12]=0x0u;
r[6]=r[5]+0x14u;
W32(r[0]+0x8u,r[12]);
r[9]=R32(r[13]+0x18u);
{uint32_t t=r[0];W32(t+0,r[5]);W32(t+4,r[6]);}
r[0]=r[5]+0x20u;
W32(r[4]+0x18u,r[12]);
r[8]=R32(r[1]);
r[14]=R16(r[1]+0x4u);
r[6]=~0x0u;
r[1]=R32(r[2]);
W32(r[4]+0xcu,r[0]);
r[0]=R32(r[13]+0x1cu);
W32(r[4]+0x1cu,r[6]);
W32(r[4]+0x24u,r[6]);
W32(r[4]+0x28u,r[12]);
W32(r[4]+0x2cu,r[12]);
r[2]=R32(r[2]+0x4u);
W32(r[4]+0x20u,r[12]);
W32(r[4]+0x34u,r[0]);
r[0]=R32(r[9]);
r[5]=R32(r[1]+0x30u);
W32(r[4]+0x1cu,r[2]);
W32(r[4]+0x3cu,r[12]);
W32(r[4]+0x40u,r[12]);
W32(r[4]+0x44u,r[12]);
W32(r[4]+0x48u,r[12]);
W16(r[4]+0x14u,r[14]);
W32(r[4]+0x10u,r[8]);
r[14]=R32(r[13]+0x20u);
r[8]=R32(r[9]+0x4u);
W32(r[4]+0x4cu,r[3]);
W32(r[4]+0x38u,r[14]);
W32(r[4]+0x30u,r[5]);
W32(r[4]+0x18u,r[1]);
W32(r[4]+0x24u,r[8]);
r[1]=r[4]+0x28u;
W32(r[4]+0x20u,r[0]);
r[6]=R32(r[0]);
r[14]=0x36248u;
calli(c,R32(r[6]+0x30u));
r[12]=R32(r[4]+0x3cu);
r[5]=r[12]+0x1u;
r[6]=(r[12]<<4);
W32(r[4]+0x3cu,r[5]);
r[5]=0xf82fcu;
r[2]=r[6]-(r[12]<<2);
r[8]=(r[12]<<2);
r[9]=r[2]+r[5];
r[0]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)((int32_t)r[0]>>1);}
if(Z){r[3]=R32(r[2]+r[5]);}
if(Z){r[0]=r[4]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[0]=r[4]+r[3];}
if(!Z){r[1]=R32(r[4]+r[3]);}
if(!Z){r[3]=R32(r[2]+r[5]);}
if(!Z){r[3]=R32(r[1]+r[3]);}
{uint32_t t=r[3];r[14]=0x36290u;calli(c,t);}
r[1]=r[6]-r[8];
r[0]=r[1]+r[5];
r[3]=R32(r[0]+0x8u);
W32(r[4]+0x8u,r[3]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_362b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_362b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_362c0;
L_362c0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf83ccu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x362dcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_362c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf83ccu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x362dcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_362e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_362ec;
L_362ec: r[1]=0xf83ccu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_362ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf83ccu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_36304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_3630c;
L_3630c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=R32(r[0]+0x18u);
r[3]=R32(r[1]);
r[4]=r[0];
r[0]=r[1];
r[6]=r[1];
r[8]=r[2];
r[14]=0x3633cu;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x36348u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3637c;}
r[0]=R32(r[6]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x18u);
r[12]=R32(r[0]+0x1cu);
if(Z){r[0]=R32(r[4]+0x28u);}
if(!Z){r[0]=R32(r[4]+0x2cu);}
r[3]=R32(r[4]+0x14u);
W32(r[13],r[0]);
r[0]=r[6];
{uint32_t t=r[12];r[14]=0x3637cu;calli(c,t);}
L_3637c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3630c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=R32(r[0]+0x18u);
r[3]=R32(r[1]);
r[4]=r[0];
r[0]=r[1];
r[6]=r[1];
r[8]=r[2];
r[14]=0x3633cu;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x36348u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3637c;}
r[0]=R32(r[6]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x18u);
r[12]=R32(r[0]+0x1cu);
if(Z){r[0]=R32(r[4]+0x28u);}
if(!Z){r[0]=R32(r[4]+0x2cu);}
r[3]=R32(r[4]+0x14u);
W32(r[13],r[0]);
r[0]=r[6];
{uint32_t t=r[12];r[14]=0x3637cu;calli(c,t);}
L_3637c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_36388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_363d8;}
r[1]=R32(r[0]);
r[14]=0x363b0u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_363d8;}
r[9]=0x0u;
r[0]=r[9]-0x1u;
W32(r[13],r[9]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0xcu,r[2]);
W32(r[4]+0x10u,r[3]);
L_363d8: r[12]=R32(r[4]+0x1cu);
r[0]=R32(r[4]+0x20u);
r[1]=R32(r[4]+0x24u);
r[3]=r[4]+0x8u;
r[2]=r[12]*r[12];
r[14]=0x363f0u;f_41ba4(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_363f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeecccu;
return;
}
void f_36404(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0xcu);
r[3]=r[1]+0x1u;
W32(r[0]+0xcu,r[3]);
return;
}
void f_36414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103924u;
r[2]=0x0u;
W32(r[3],r[2]);
return;
}
void f_36428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103924u;
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[3]+0x14u;}
if(!Z){{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
return;
}
void f_36448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
r[8]=r[2];
r[6]=r[3];
if(Z){goto L_364b4;}
r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_364b4;}
r[0]=0x0u;
r[2]=R32(r[4]);
r[1]=r[13];
W32(r[13],r[0]);
W32(r[13]+0x4u,r[0]);
r[0]=r[4];
r[14]=0x36498u;
calli(c,R32(r[2]+0x14u));
r[14]=0x3649cu;f_c0740(c);
{uint32_t t=r[13];r[1]=R32(t+0);r[2]=R32(t+4);}
r[9]=R32(r[0]);
r[14]=0x364acu;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_364c0;}
L_364b4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_364c0: r[9]=R32(r[13]+0x24u);
r[0]=R32(r[5]+0x10u);
r[2]=r[4];
r[3]=(r[9]<<5);
r[12]=R32(r[0]);
r[10]=r[3]-(r[9]<<1);
r[1]=r[10]+0xff0u;
r[14]=r[1]+0xfu;
r[1]=r[6];
r[3]=(uint32_t)((int32_t)r[14]>>12);
r[10]=(uint32_t)((int32_t)r[14]>>12);
r[14]=0x364f4u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_364b4;}
{uint32_t x=r[8],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[5]+0xcu);}
if((Z||N!=V)){r[3]=R32(r[5]+0x88u);}
if((Z||N!=V)){r[0]=r[10]+r[0];}
if((Z||N!=V)){W32(r[3]+(r[8]<<2),r[0]);}
goto L_364b4;
}
void f_36514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf8414u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x3652cu;f_af464(c);
r[0]=r[4];
r[14]=0x36534u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_36540(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6420u;
r[3]=0x3688cu;
r[12]=R32(r[9]);
W32(r[13]+0x48u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x36588u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0xcu);
r[14]=~0x0u;
r[0]=R32(r[2]+0x4u);
r[2]=0x4u;
r[1]=R32(r[0]);
r[9]=R32(r[1]);
r[1]=0x94u;
W32(r[13]+0x30u,r[14]);
{uint32_t t=r[9];r[14]=0x365acu;calli(c,t);}
r[12]=0xf8414u;
r[3]=0x0u;
r[1]=0x17u;
r[9]=r[0];
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x10u,r[0]);
W32(r[0],r[12]);
r[0]=R32(r[13]+0x8u);
r[2]=r[9]+0x88u;
W32(r[9]+0x14u,r[3]);
W32(r[9]+0x18u,r[3]);
W32(r[9]+0x1cu,r[3]);
W32(r[9]+0x20u,r[3]);
r[3]=r[9]+0x2cu;
W32(r[9]+0x10u,r[0]);
W32(r[9]+0x88u,r[3]);
W32(r[9]+0x8cu,r[2]);
W32(r[9]+0x90u,r[2]);
goto L_3667c;
L_365f8: {uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[14]+0x4u,r[2]);}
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
{uint32_t x=r[3],y=0x20u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x20u,r[2]);}
{uint32_t x=r[3],y=0x24u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x24u,r[2]);}
{uint32_t x=r[3],y=0x28u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x28u,r[2]);}
r[2]=R32(r[13]);
r[3]=r[14]+0x28u;
r[1]=r[2]-0xau;
L_3667c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[14]=t;}
W32(r[13],r[14]);
if(!Z){goto L_365f8;}
r[1]=0x1u;
W32(r[13]+0x30u,r[1]);
r[0]=0xeecdcu;
r[14]=0x366a4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3674c;}
L_366ac: r[3]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[3]+0x24u,r[0]);
W32(r[13]+0x30u,r[2]);
r[0]=0xeecf0u;
r[14]=0x366c4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36710;}
L_366cc: r[12]=R32(r[13]+0x10u);
r[9]=0x103924u;
r[3]=0xf74a4u;
r[1]=r[12];
W32(r[12]+0x28u,r[0]);
r[0]=~0x0u;
W32(r[9],r[12]);
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[3]);
r[14]=0x366f4u;f_af3d8(c);
r[0]=r[13]+0x2cu;
r[14]=0x366fcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_36710: r[14]=0xf7498u;
r[0]=0x1u;
r[9]=R32(r[14]);
r[12]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=0xeecf0u;
W32(r[13]+0x24u,r[12]);
r[14]=0x36730u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36788;}
L_36738: r[2]=0x1u;
W32(r[13]+0x30u,r[2]);
r[0]=0xeecf0u;
r[14]=0x36748u;f_8498(c);
goto L_366cc;
L_3674c: r[12]=0xf7498u;
r[2]=0x1u;
r[0]=R32(r[12]);
r[3]=R32(r[0]);
W32(r[13]+0x30u,r[2]);
r[0]=0xeecdcu;
W32(r[13]+0x14u,r[3]);
r[14]=0x3676cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_367c4;}
L_36774: r[1]=0x1u;
W32(r[13]+0x30u,r[1]);
r[0]=0xeecdcu;
r[14]=0x36784u;f_8498(c);
goto L_366ac;
L_36788: r[0]=R32(r[13]+0x24u);
r[1]=0xeecf0u;
r[14]=0x36794u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_36738;}
r[1]=r[13]+0x64u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[3]);r[1]=ea;}
r[14]=0x367a8u;f_b1874(c);
r[1]=0xf74a0u;
r[2]=R32(r[13]+0x60u);
r[3]=0xeecf0u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x367c0u;f_8368(c);
goto L_36738;
L_367c4: r[0]=R32(r[13]+0x14u);
r[1]=0xeecdcu;
r[14]=0x367d0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36774;}
r[9]=R32(r[0]);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_36868;}
r[14]=R32(r[13]);
r[1]=r[0]+0x4u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x1cu,r[14]);
L_367fc: r[2]=0x1u;
W32(r[13]+0x30u,r[2]);
r[0]=R32(r[13]+0x20u);
r[14]=0x3680cu;f_36b64(c);
r[3]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x18u);
r[0]=R32(r[3]);
r[9]=r[14]+0x1u;
W32(r[13]+0x1cu,r[9]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x20u);}
if((Z||N!=V)){r[2]=R32(r[13]+0x20u);}
r[0]=R32(r[13]+0x1cu);
if((!Z&&N==V)){r[3]=R32(r[1]+0x14u);}
if((Z||N!=V)){W32(r[2]+0x14u,r[3]);}
if((!Z&&N==V)){r[3]=r[1]+r[3];}
if((!Z&&N==V)){W32(r[1]+0x14u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x20u,r[3]);}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_367fc;}
r[12]=R32(r[13]+0x28u);
W32(r[13]+0x18u,r[12]);
L_36868: r[9]=0xf74a0u;
r[14]=0x1u;
W32(r[13]+0x30u,r[14]);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[9]);
r[2]=R32(r[13]+0x18u);
r[3]=0xeecdcu;
r[14]=0x36888u;f_8368(c);
goto L_36774;
}
void f_3688c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13]+0x4u,r[6]);
W32(r[13]+0x30u,r[5]);
r[4]=~0x0u;
r[14]=0x368a8u;f_af464(c);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x30u,r[4]);
r[14]=0x368b4u;h__Unwind_SjLj_Resume(c);return;
}
void f_368dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8414u;
W32(r[0],r[3]);
r[14]=0x368f0u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_368fc(CPU*);
void g_368fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=r[0];
r[0]=0x103924u;
r[5]=r[1];
r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a70;}
r[1]=r[13]+0x8u;
r[2]=r[13]+0x4u;
r[0]=R32(r[6]+0x28u);
r[14]=0x36930u;f_4c884(c);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[4]+0x14u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36a70;}
r[9]=R32(r[4]+0x1cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_36a70;}
r[2]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36a70;}
r[12]=R32(r[4]+0x20u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_36a70;}
{uint32_t x=r[5],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_36988;}
r[9]=R32(r[4]+0x88u);
r[1]=R32(r[4]+0xcu);
r[3]=R32(r[9]+(r[5]<<2));
r[0]=r[3]+0x78u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_36a70;}
L_36988: r[0]=r[6];
r[14]=0x36990u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a78;}
r[0]=R32(r[6]+0x2cu);
r[14]=0x369a0u;f_4fe7c(c);
r[1]=r[0];
r[0]=0x4u;
L_369a8: r[3]=R32(r[4]+0x24u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a70;}
r[2]=r[3]+0x4u;
goto L_369cc;
L_369c0: r[2]=R32(r[2]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a70;}
L_369cc: r[12]=R32(r[2]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x4u);}
if(Z){{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_369c0;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_369c0;}
r[12]=R32(r[2]+0x10u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a70;}
r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36a88;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_36a88;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[12]+0x4u;
if((Z||N!=V)){goto L_36a34;}
r[3]=r[0];
L_36a20: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_36a20;}
L_36a34: r[0]=r[0]+0x1u;
W32(r[2]+0xcu,r[0]);
r[9]=R32(r[12]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N==V)){W32(r[2]+0xcu,r[3]);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36a70;}
r[14]=R32(r[1]);
r[3]=R32(r[1]+0x4u);
r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
W32(r[13],r[14]);
r[14]=0x36a70u;f_36448(c);
L_36a70: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_36a78: r[0]=R32(r[6]+0x2cu);
r[14]=0x36a80u;f_4fe34(c);
r[1]=0x0u;
goto L_369a8;
L_36a88: r[1]=0x0u;
goto L_36a34;
}
void f_368fc(CPU*c){o_368fc(c);}
void f_36a94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=r[0];
r[0]=0x103924u;
r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36b1c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[4]+0x28u);
if((N!=V)){goto L_36b24;}
r[2]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[1]+0x1u;}
if((N!=V)){r[5]=R32(r[3]+(r[0]<<2));}
if((N==V)){goto L_36b24;}
L_36ad4: r[1]=r[13]+0x8u;
r[2]=r[13]+0x4u;
r[0]=R32(r[6]+0x28u);
r[14]=0x36ae4u;f_4c884(c);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[4]+0x14u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36b1c;}
r[9]=R32(r[4]+0x1cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_36b1c;}
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36b1c;}
r[0]=R32(r[4]+0x20u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_36b30;}
L_36b1c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_36b24: r[1]=0xfc73cu;
r[5]=R32(r[1]);
goto L_36ad4;
L_36b30: r[0]=r[5];
r[14]=0x36b38u;h_wcslen(c);
r[1]=r[6];
r[3]=r[5];
r[2]=(r[0]<<10);
r[14]=r[2]+0x1000u;
r[0]=r[4];
r[2]=0x17u;
W32(r[13],r[14]);
r[14]=0x36b58u;f_36448(c);
goto L_36b1c;
}
void f_36b64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x10u);
r[2]=r[0]+r[3];
r[12]=R32(r[0]+r[3]);
W32(r[0]+0x10u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]+0x8u);
r[9]=0x0u;
r[1]=r[12]-0x1u;
r[3]=r[2]+0x4u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
r[14]=r[1]&0x3u;
r[1]=r[9]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x8u,r[9]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36c74;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36c3c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_36c0c;}
r[0]=R32(r[3]+0x4u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
L_36c0c: r[0]=R32(r[3]+0x4u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
L_36c3c: r[0]=R32(r[3]+0x4u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_36c74: r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x4u);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[2]=0x0u;}
r[0]=r[9]+r[3];
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
W32(r[3]+0x4u,r[0]);
if((!Z&&N==V)){r[3]=r[2];}
r[9]=r[1]+0x1u;
r[0]=R32(r[3]+0x4u);
r[1]=r[12]-0x1u;
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x1u;
r[0]=R32(r[3]+0x4u);
r[2]=r[0]+r[3];
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x2u;
r[2]=R32(r[3]+0x4u);
r[0]=r[2]+r[3];
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[3]+0x8u);}
r[1]=r[9]+0x3u;
W32(r[3]+0x4u,r[0]);
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x8u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_36c74;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x2b4u);
r[9]=r[0];
r[14]=r[1];
r[12]=R32(r[2]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12];
if(Z){r[3]=0x0u;}
if(Z){W32(r[1],r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_36d6c: r[3]=R32(r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_36d6c;}
r[0]=r[12]+0x8u;
r[3]=R32(r[12]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x2b8u);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
r[1]=R32(r[0]);
W32(r[12]+0x4u,r[0]);
W32(r[12],r[1]);
W32(r[0],r[12]);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[12]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36db8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_36dc0;
L_36dc0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x2b8u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t t=r[3];r[12]=R32(t+0);r[14]=R32(t+4);}
r[0]=R32(r[0]+0x2b4u);
W32(r[3]+0x10u,r[2]);
W32(r[14],r[12]);
r[9]=R32(r[3]);
r[12]=0x0u;
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[12]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x8u,r[1]);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[0]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36dc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x2b8u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t t=r[3];r[12]=R32(t+0);r[14]=R32(t+4);}
r[0]=R32(r[0]+0x2b4u);
W32(r[3]+0x10u,r[2]);
W32(r[14],r[12]);
r[9]=R32(r[3]);
r[12]=0x0u;
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[14]);}
W32(r[3]+0x4u,r[12]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x8u,r[1]);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[0]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36e1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=(uint32_t)(uint8_t)r[2];
r[2]=R16(r[1]);
r[11]=r[0];
r[0]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[8]=r[1];
r[6]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_36eb8;}
r[3]=(uint32_t)(int16_t)R16(r[8]+0x6u);
r[1]=0x0u;
r[2]=r[2]+0x1u;
W32(r[13]+0x4u,r[1]);
W32(r[13],r[2]);
L_36e60: r[1]=R16(r[8]+0x2u);
r[2]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_36ea0;}
r[4]=0x0u;
r[5]=r[1]+0x1u;
L_36e78: r[3]=r[10];
r[0]=R32(r[11]+0x130u);
r[1]=r[6];
r[14]=0x36e88u;f_468c4(c);
r[3]=(uint32_t)(int16_t)R16(r[8]+0x6u);
r[2]=(uint32_t)(int16_t)r[5]+r[4];
r[4]=r[4]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_36e78;}
r[0]=(uint32_t)(int16_t)R16(r[8]+0x4u);
L_36ea0: {uint32_t t=r[13];r[2]=R32(t+0);r[12]=R32(t+4);}
r[9]=r[12]+0x1u;
r[6]=(uint32_t)(int16_t)r[2]+r[12];
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[9]);
if((!Z&&N==V)){goto L_36e60;}
L_36eb8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_36ec4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x130u);
r[14]=0x36ed4u;f_46344(c);
r[3]=(r[0]<<4);
r[0]=r[3]-(r[0]<<2);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36ee0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x130u);
r[14]=0x36ef0u;f_46338(c);
r[0]=(r[0]<<4);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36ef8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=(uint32_t)(int16_t)r[1];
r[4]=r[0];
r[0]=r[0]+0x344u;
r[14]=0x36f10u;f_3e32c(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=R32(r[4]);
r[0]=r[4];
r[2]=0x0u;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_36f34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=(uint32_t)(int16_t)r[1];
r[4]=r[0];
r[0]=r[0]+0x344u;
r[14]=0x36f4cu;f_3e38c(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=R32(r[4]);
r[0]=r[4];
r[2]=0x0u;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_36f70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=(uint32_t)(int16_t)r[1];
r[4]=r[0];
r[0]=r[0]+0x344u;
r[14]=0x36f88u;f_3f7d4(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=R32(r[4]);
r[0]=r[4];
r[2]=0x0u;
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_36fac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x344u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=0x36fc0u;f_3e3e4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_36fc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[14]=R32(r[0]+0x12cu);
r[12]=R32(r[0]+0x138u);
r[6]=(uint32_t)(int16_t)r[1];
r[1]=(uint32_t)(uint8_t)r[3];
r[5]=r[0];
r[3]=r[14];
r[4]=r[0]+0x344u;
W32(r[13]+0x4u,r[1]);
r[0]=r[0]+0x344u;
r[1]=r[6];
W32(r[13],r[12]);
r[14]=0x37004u;f_40588(c);
r[1]=r[6];
r[8]=r[0];
r[0]=r[4];
r[14]=0x37014u;f_3ddd4(c);
r[4]=r[0];
r[14]=0x3701cu;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){r[3]=R32(r[5]);}
if(Z){r[1]=r[8];}
if(Z){r[2]=0x0u;}
if(Z){r[14]=0x37038u;}
if(Z){calli(c,R32(r[3]+0x30u));}
r[0]=R32(r[5]+0x138u);
r[3]=r[0]+0x1u;
W32(r[5]+0x138u,r[3]);
r[0]=r[8];
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_37054(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_3705c;
L_3705c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[0]+0x10u;
r[0]=r[0]+0x10u;
r[14]=0x37084u;f_c4d84(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=0xf84bcu;
W16(r[1]+0x8u,r[6]);
W32(r[1]+0xcu,r[4]);
W32(r[1],r[0]);
r[0]=r[5];
r[14]=0x370a4u;f_c4c24(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3705c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[0]+0x10u;
r[0]=r[0]+0x10u;
r[14]=0x37084u;f_c4d84(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=0xf84bcu;
W16(r[1]+0x8u,r[6]);
W32(r[1]+0xcu,r[4]);
W32(r[1],r[0]);
r[0]=r[5];
r[14]=0x370a4u;f_c4c24(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_370ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[1];
r[4]=r[0];
r[1]=r[0]+0x124u;
r[0]=r[5];
r[14]=0x370c8u;f_49118(c);
r[1]=r[5];
r[3]=R32(r[4]+0x12cu);
r[2]=r[0];
r[0]=r[4]+0x344u;
r[14]=0x370dcu;f_3f438(c);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_370e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[5]=r[1];
r[4]=r[0];
r[1]=r[0]+0x124u;
r[0]=r[5];
r[14]=0x37104u;f_49118(c);
r[3]=R32(r[4]+0x12cu);
r[1]=r[5];
r[2]=r[0];
r[0]=R32(r[4]+0x138u);
W32(r[13],r[0]);
r[0]=r[4]+0x344u;
r[14]=0x37120u;f_3f314(c);
r[1]=0x10392cu;
r[3]=(uint32_t)(int16_t)R16(r[1]);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x138u);}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[4]+0x138u,r[3]);}
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_37148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_37150;
L_37150: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[14]=0x37168u;f_4fe34(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_37194;}
L_37174: r[0]=r[5]+0x2bcu;
r[1]=r[4];
r[2]=0x1u;
r[14]=0x37184u;f_53100(c);
r[0]=r[5]+0x344u;
r[1]=r[4];
r[14]=0x37190u;f_3e218(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_37194: r[3]=R32(r[4]+0x2cu);
r[2]=R32(r[3]+0x34u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_37174;}
r[3]=R32(r[3]+0xc8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_37174;}
r[0]=r[5]+0x2bcu;
r[1]=r[4];
r[14]=0x371bcu;f_53100(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_37150(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[14]=0x37168u;f_4fe34(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_37194;}
L_37174: r[0]=r[5]+0x2bcu;
r[1]=r[4];
r[2]=0x1u;
r[14]=0x37184u;f_53100(c);
r[0]=r[5]+0x344u;
r[1]=r[4];
r[14]=0x37190u;f_3e218(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_37194: r[3]=R32(r[4]+0x2cu);
r[2]=R32(r[3]+0x34u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_37174;}
r[3]=R32(r[3]+0xc8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_37174;}
r[0]=r[5]+0x2bcu;
r[1]=r[4];
r[14]=0x371bcu;f_53100(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_371c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_371c8;
L_371c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x37384u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6426u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x37214u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_37260;}
goto L_37278;
L_3724c: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_37278;}
L_37260: r[12]=R32(r[13]+0x24u);
r[1]=0xeed18u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x37270u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3724c;}
L_37278: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37368;}
r[9]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=0x0u;
r[0]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x58u,r[9]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
W32(r[3]+0x54u,r[0]);
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x3735cu;f_35fb4(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_37368: r[0]=r[13]+0x2cu;
r[14]=0x37370u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_371c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x37384u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6426u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x37214u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_37260;}
goto L_37278;
L_3724c: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_37278;}
L_37260: r[12]=R32(r[13]+0x24u);
r[1]=0xeed18u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x37270u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3724c;}
L_37278: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37368;}
r[9]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=0x0u;
r[0]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x58u,r[9]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
W32(r[3]+0x54u,r[0]);
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x3735cu;f_35fb4(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_37368: r[0]=r[13]+0x2cu;
r[14]=0x37370u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_37384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x37394u;h__Unwind_SjLj_Resume(c);return;
}
void f_373ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xccu;
r[12]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0x37854u;
W32(r[13]+0x4u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf642cu;
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13],r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x373f8u;h__Unwind_SjLj_Register(c);
r[3]=0x0u;
W32(r[13]+0xc0u,r[3]);
W32(r[13]+0xc4u,r[3]);
W32(r[13]+0xc8u,r[3]);
r[0]=R32(r[13]);
r[14]=0x37410u;h_strlen(c);
r[2]=R32(r[13]);
r[14]=r[2]+r[0];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_37594;}
r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]);
if((Z||N!=V)){r[3]=r[13]+0x40u;}
if((Z||N!=V)){W32(r[13]+0xc0u,r[3]);}
if((Z||N!=V)){W32(r[13]+0xc4u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0xc0u;}
if((Z||N!=V)){W32(r[13]+0xc8u,r[3]);}
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xc0u);
if(Z){goto L_37558;}
r[12]=R32(r[13]);
r[2]=r[9];
r[1]=~r[12];
r[3]=r[1]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[12];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_3754c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374f4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374e4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374dc;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374d4;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374cc;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_374c4;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[0]=R32(r[13]);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[0]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_374c4: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_374cc: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_374d4: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_374dc: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_374e4: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
if(Z){goto L_3754c;}
L_374f4: r[0]=r[3];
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
if(!Z){goto L_374f4;}
L_3754c: r[0]=R32(r[13]);
r[1]=r[14]-r[0];
r[9]=r[9]+r[1];
L_37558: r[0]=0x0u;
W32(r[13]+0xc4u,r[9]);
W8(r[9],r[0]);
r[1]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_375d0;}
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0xc4u);
r[2]=0x2fu;
W8(r[3],r[2]);
r[12]=R32(r[13]+0xc4u);
r[9]=r[12]+0x1u;
W32(r[13]+0xc4u,r[9]);
L_37594: r[1]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_37604;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[9]=R32(r[13]+0xc4u);
r[12]=0x70u;
W8(r[9],r[12]);
r[1]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[14]=r[1]+0x1u;
r[1]=r[14];
W32(r[13]+0xc4u,r[14]);
L_375d0: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_37638;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0xc4u);
r[9]=0x61u;
W8(r[1],r[9]);
r[14]=R32(r[13]+0xc4u);
r[2]=r[14]+0x1u;
W32(r[13]+0xc4u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xc8u);
L_37604: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_3766c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[14]=R32(r[13]+0xc4u);
r[1]=0x74u;
W8(r[14],r[1]);
r[2]=R32(r[13]+0xc4u);
r[0]=r[2]+0x1u;
r[2]=R32(r[13]+0xc8u);
r[1]=r[0];
W32(r[13]+0xc4u,r[0]);
L_37638: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_3766c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[14]=R32(r[13]+0xc4u);
r[2]=0x68u;
W8(r[14],r[2]);
r[0]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[3]=r[0]+0x1u;
r[1]=r[3];
W32(r[13]+0xc4u,r[3]);
L_3766c: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_376a0;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[0]=R32(r[13]+0xc4u);
r[14]=0x66u;
W8(r[0],r[14]);
r[1]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[3]=r[1]+0x1u;
r[1]=r[3];
W32(r[13]+0xc4u,r[3]);
L_376a0: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_376d4;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[1]=R32(r[13]+0xc4u);
r[0]=0x6du;
W8(r[1],r[0]);
r[3]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[12]=r[3]+0x1u;
r[1]=r[12];
W32(r[13]+0xc4u,r[12]);
L_376d4: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_37708;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0xc4u);
r[1]=0x61u;
W8(r[3],r[1]);
r[12]=R32(r[13]+0xc4u);
r[2]=r[12]+0x1u;
W32(r[13]+0xc4u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xc8u);
L_37708: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_3773c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0xc4u);
r[3]=0x70u;
W8(r[12],r[3]);
r[2]=R32(r[13]+0xc4u);
r[9]=r[2]+0x1u;
r[2]=R32(r[13]+0xc8u);
r[1]=r[9];
W32(r[13]+0xc4u,r[9]);
L_3773c: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_37770;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[12]=R32(r[13]+0xc4u);
r[2]=0x2eu;
W8(r[12],r[2]);
r[1]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[9]=r[1]+0x1u;
r[1]=r[9];
W32(r[13]+0xc4u,r[9]);
L_37770: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_377a4;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[13]+0xc4u);
r[12]=0x62u;
W8(r[1],r[12]);
r[9]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[14]=r[9]+0x1u;
r[1]=r[14];
W32(r[13]+0xc4u,r[14]);
L_377a4: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_377d8;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[9]=R32(r[13]+0xc4u);
r[1]=0x69u;
W8(r[9],r[1]);
r[14]=R32(r[13]+0xc4u);
r[2]=R32(r[13]+0xc8u);
r[0]=r[14]+0x1u;
r[1]=r[0];
W32(r[13]+0xc4u,r[0]);
L_377d8: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_37804;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[14]=R32(r[13]+0xc4u);
r[9]=0x6eu;
W8(r[14],r[9]);
r[0]=R32(r[13]+0xc4u);
r[2]=r[0]+0x1u;
W32(r[13]+0xc4u,r[2]);
L_37804: r[3]=R32(r[13]+0x8u);
r[1]=0x1u;
r[2]=R32(r[13]+0xc0u);
r[0]=R32(r[3]+0x130u);
W32(r[13]+0x10u,r[1]);
r[1]=R32(r[13]+0x4u);
r[14]=0x37820u;f_46684(c);
r[2]=R32(r[13]+0x8u);
r[0]=r[2]+0x2bcu;
r[14]=0x3782cu;f_54024(c);
r[14]=R32(r[13]+0x8u);
r[0]=r[14]+0x344u;
r[14]=0x37838u;f_3ddf8(c);
r[0]=r[13]+0xcu;
r[14]=0x37840u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_37854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x37864u;h__Unwind_SjLj_Resume(c);return;
}
void f_37870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[14]=0xfbfbfbfbu;
r[4]=r[0];
r[0]=r[0]+0x2bcu;
W32(r[13],r[14]);
r[14]=0x37890u;f_52e98(c);
r[12]=R32(r[13]);
r[9]=r[0]^r[12];
r[0]=r[4]+0x344u;
r[2]=((r[9]>>16)|(r[9]<<16));
W32(r[13],r[2]);
r[14]=0x378a8u;f_3e410(c);
r[1]=R32(r[13]);
r[0]=r[0]^r[1];
r[1]=r[4]+0x124u;
r[3]=((r[0]>>16)|(r[0]<<16));
r[0]=r[13]+0x4u;
{uint32_t ea=r[0]-0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0x378c4u;f_49e34(c);
r[0]=R32(r[13]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_378d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[5]=r[1];
r[4]=r[0];
r[1]=r[0]+0x124u;
r[0]=r[5];
r[14]=0x378f8u;f_49118(c);
r[1]=R32(r[4]+0x138u);
r[2]=0x1u;
r[3]=R32(r[4]+0x12cu);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=r[5];
r[6]=r[0];
r[2]=r[6];
r[0]=r[4]+0x344u;
r[14]=0x3791cu;f_3fd34(c);
r[8]=(uint32_t)(int16_t)r[0];
r[0]=0x10392cu;
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37974;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37968;}
r[0]=R32(r[5]+0xcu);
r[1]=(uint32_t)((int32_t)r[0]>>16);
r[14]=(uint32_t)(int16_t)r[0];
r[2]=(r[1]<<4);
r[12]=(r[14]<<4);
r[3]=r[2]+0x8u;
r[9]=r[12]+0x8u;
r[0]=r[6];
r[1]=r[13]+0x8u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[9]);
r[14]=0x37968u;f_49924(c);
L_37968: r[12]=R32(r[4]+0x138u);
r[9]=r[12]+0x1u;
W32(r[4]+0x138u,r[9]);
L_37974: r[0]=r[8];
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_37988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_37990;
L_37990: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[0]+0x10u;
r[0]=r[0]+0x10u;
r[14]=0x379b8u;f_c4d84(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=0xf84acu;
W16(r[1]+0x8u,r[6]);
W32(r[1]+0xcu,r[4]);
W32(r[1],r[0]);
r[0]=r[5];
r[14]=0x379d8u;f_c4c24(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_37990(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[0]+0x10u;
r[0]=r[0]+0x10u;
r[14]=0x379b8u;f_c4d84(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=0xf84acu;
W16(r[1]+0x8u,r[6]);
W32(r[1]+0xcu,r[4]);
W32(r[1],r[0]);
r[0]=r[5];
r[14]=0x379d8u;f_c4c24(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_379e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x2b8u);
r[1]=(uint32_t)(uint8_t)r[1];
r[12]=R32(r[12]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=R32(r[12]+0x4u);
r[14]=R32(r[12]);
r[0]=R32(r[0]+0x2b4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9],r[14]);
r[14]=R32(r[12]);
if(Z){r[1]=0x6u;}
if(!Z){r[1]=0x7u;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[9]);}
r[14]=0x0u;
W32(r[12]+0x4u,r[14]);
W32(r[12]+0x10u,r[3]);
r[3]=R32(r[0]+0x4u);
W32(r[12],r[0]);
W32(r[12]+0xcu,r[2]);
W32(r[12]+0x4u,r[3]);
W32(r[12]+0x8u,r[1]);
W32(r[3],r[12]);
W32(r[0]+0x4u,r[12]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_37a50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0xcu;
goto L_37a58;
L_37a58: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[6]=r[1];
r[8]=r[0];
r[1]=r[1]+0x124u;
r[0]=r[2];
r[4]=r[2];
r[14]=0x37a80u;f_49118(c);
r[3]=R32(r[6]+0x138u);
r[1]=r[6]+0x2bcu;
r[2]=r[6]+0xcu;
W32(r[13]+0x4u,r[3]);
r[3]=r[4];
W32(r[13],r[0]);
r[0]=r[13]+0x8u;
r[14]=0x37aa0u;f_53bc8(c);
r[4]=r[13]+0x8u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[10]=r[5];
if(Z){goto L_37acc;}
r[1]=R32(r[3]);
r[0]=r[4];
r[14]=0x37ac4u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37aec;}
L_37acc: r[2]=0x0u;
r[0]=r[2]-0x1u;
W32(r[8],r[2]);
W32(r[8]+0x4u,r[0]);
L_37adc: r[0]=r[8];
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_37aec: r[12]=R32(r[6]+0x138u);
W32(r[8],r[4]);
r[9]=r[12]+0x1u;
W32(r[6]+0x138u,r[9]);
W32(r[8]+0x4u,r[5]);
goto L_37adc;
}
void f_37a58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[6]=r[1];
r[8]=r[0];
r[1]=r[1]+0x124u;
r[0]=r[2];
r[4]=r[2];
r[14]=0x37a80u;f_49118(c);
r[3]=R32(r[6]+0x138u);
r[1]=r[6]+0x2bcu;
r[2]=r[6]+0xcu;
W32(r[13]+0x4u,r[3]);
r[3]=r[4];
W32(r[13],r[0]);
r[0]=r[13]+0x8u;
r[14]=0x37aa0u;f_53bc8(c);
r[4]=r[13]+0x8u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[10]=r[5];
if(Z){goto L_37acc;}
r[1]=R32(r[3]);
r[0]=r[4];
r[14]=0x37ac4u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37aec;}
L_37acc: r[2]=0x0u;
r[0]=r[2]-0x1u;
W32(r[8],r[2]);
W32(r[8]+0x4u,r[0]);
L_37adc: r[0]=r[8];
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_37aec: r[12]=R32(r[6]+0x138u);
W32(r[8],r[4]);
r[9]=r[12]+0x1u;
W32(r[6]+0x138u,r[9]);
W32(r[8]+0x4u,r[5]);
goto L_37adc;
}
void f_37b04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0xcu;
goto L_37b0c;
L_37b0c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[10]=r[1];
r[11]=r[0];
r[1]=r[1]+0x124u;
r[0]=r[2];
r[6]=r[2];
r[14]=0x37b34u;f_49118(c);
r[3]=R32(r[10]+0x138u);
r[2]=r[10]+0xcu;
r[1]=r[10]+0x2bcu;
W32(r[13]+0x4u,r[3]);
r[3]=r[6];
W32(r[13]+0x8u,r[0]);
W32(r[13],r[0]);
r[0]=r[13]+0x14u;
r[14]=0x37b58u;f_54568(c);
r[4]=r[13]+0x14u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[8]=r[5];
W32(r[13]+0x10u,r[2]);
if(Z){goto L_37b8c;}
r[1]=R32(r[2]);
r[0]=r[4];
r[14]=0x37b80u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_37bac;}
L_37b8c: r[2]=0x0u;
r[0]=r[2]-0x1u;
W32(r[11],r[2]);
W32(r[11]+0x4u,r[0]);
L_37b9c: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_37bac: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37c08;}
r[9]=R32(r[6]+0xcu);
r[2]=(uint32_t)(int16_t)r[9];
r[1]=(uint32_t)((int32_t)r[9]>>16);
r[0]=(r[2]<<4);
r[14]=(r[1]<<4);
r[1]=r[0]+0x8u;
r[12]=r[14]+0x8u;
r[0]=r[3];
W32(r[13]+0x20u,r[1]);
r[1]=r[13]+0x1cu;
W32(r[13]+0x1cu,r[12]);
r[14]=0x37be8u;f_49924(c);
r[14]=R32(r[13]+0x10u);
r[0]=r[4];
r[12]=R32(r[14]);
r[14]=0x37bfcu;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37c28;}
L_37c08: r[9]=R32(r[10]+0x138u);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x10u);
r[2]=r[9]+0x1u;
W32(r[10]+0x138u,r[2]);
W32(r[11],r[3]);
W32(r[11]+0x4u,r[0]);
goto L_37b9c;
L_37c28: r[4]=R32(r[13]+0x10u);
r[0]=R32(r[4]+0x2cu);
r[14]=0x37c34u;f_4fe7c(c);
r[4]=r[0];
r[1]=r[4];
r[0]=R32(r[13]+0x8u);
r[14]=0x37c44u;f_4917c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_37c08;}
r[0]=R32(r[13]+0x8u);
r[1]=r[4];
r[2]=0x1u;
r[14]=0x37c5cu;f_49218(c);
goto L_37c08;
}
void f_37b0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[10]=r[1];
r[11]=r[0];
r[1]=r[1]+0x124u;
r[0]=r[2];
r[6]=r[2];
r[14]=0x37b34u;f_49118(c);
r[3]=R32(r[10]+0x138u);
r[2]=r[10]+0xcu;
r[1]=r[10]+0x2bcu;
W32(r[13]+0x4u,r[3]);
r[3]=r[6];
W32(r[13]+0x8u,r[0]);
W32(r[13],r[0]);
r[0]=r[13]+0x14u;
r[14]=0x37b58u;f_54568(c);
r[4]=r[13]+0x14u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[8]=r[5];
W32(r[13]+0x10u,r[2]);
if(Z){goto L_37b8c;}
r[1]=R32(r[2]);
r[0]=r[4];
r[14]=0x37b80u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_37bac;}
L_37b8c: r[2]=0x0u;
r[0]=r[2]-0x1u;
W32(r[11],r[2]);
W32(r[11]+0x4u,r[0]);
L_37b9c: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_37bac: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37c08;}
r[9]=R32(r[6]+0xcu);
r[2]=(uint32_t)(int16_t)r[9];
r[1]=(uint32_t)((int32_t)r[9]>>16);
r[0]=(r[2]<<4);
r[14]=(r[1]<<4);
r[1]=r[0]+0x8u;
r[12]=r[14]+0x8u;
r[0]=r[3];
W32(r[13]+0x20u,r[1]);
r[1]=r[13]+0x1cu;
W32(r[13]+0x1cu,r[12]);
r[14]=0x37be8u;f_49924(c);
r[14]=R32(r[13]+0x10u);
r[0]=r[4];
r[12]=R32(r[14]);
r[14]=0x37bfcu;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37c28;}
L_37c08: r[9]=R32(r[10]+0x138u);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x10u);
r[2]=r[9]+0x1u;
W32(r[10]+0x138u,r[2]);
W32(r[11],r[3]);
W32(r[11]+0x4u,r[0]);
goto L_37b9c;
L_37c28: r[4]=R32(r[13]+0x10u);
r[0]=R32(r[4]+0x2cu);
r[14]=0x37c34u;f_4fe7c(c);
r[4]=r[0];
r[1]=r[4];
r[0]=R32(r[13]+0x8u);
r[14]=0x37c44u;f_4917c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_37c08;}
r[0]=R32(r[13]+0x8u);
r[1]=r[4];
r[2]=0x1u;
r[14]=0x37c5cu;f_49218(c);
goto L_37c08;
}
void f_380a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x30u);
r[4]=R32(r[13]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[4]);
if(Z){goto L_380d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_380e8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_380fc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38174;}
L_380d4: r[10]=0xf74bcu;
r[5]=R32(r[13]+0x18u);
r[8]=R32(r[10]);
r[6]=r[8]+0x8u;
W32(r[5]+0x344u,r[6]);
L_380e8: r[1]=0xf74c8u;
r[11]=R32(r[13]+0x18u);
r[9]=R32(r[1]);
r[4]=r[9]+0x8u;
W32(r[11]+0x2bcu,r[4]);
L_380fc: r[12]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x8u);
r[14]=r[12]+0x14cu;
r[2]=R32(r[12]+0x2b4u);
r[3]=R32(r[2]);
L_38110: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38144;}
r[6]=R32(r[14]+0x16cu);
r[5]=R32(r[3]);
W32(r[3]+0x4u,r[6]);
r[8]=R32(r[6]);
W32(r[3],r[8]);
W32(r[6],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[3]=r[5];
goto L_38110;
L_38144: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2],r[2]);
if(!Z){r[3]=R32(r[14]+0x16cu);}
W32(r[2]+0x4u,r[2]);
W32(r[13]+0x8u,r[9]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[1]=R32(r[3]);}
if(!Z){W32(r[2],r[1]);}
if(!Z){W32(r[3],r[2]);}
if(!Z){r[3]=R32(r[2]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[2]);}
L_38174: r[14]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x30u,r[14]);
r[14]=0x38184u;f_af464(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x30u,r[2]);
r[14]=0x38194u;h__Unwind_SjLj_Resume(c);return;
}
void f_381c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_381c0;
L_37c60: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
W32(r[13]+0xcu,r[3]);
r[3]=0xf749cu;
W32(r[13]+0x14u,r[1]);
r[14]=0xf6432u;
r[12]=0x380a8u;
r[1]=R32(r[3]);
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x54u,r[13]);
r[14]=0x37cb0u;h__Unwind_SjLj_Register(c);
r[9]=0xf74c0u;
r[1]=R32(r[13]+0x18u);
r[3]=0x5u;
r[2]=R32(r[9]);
r[0]=r[2]+0x8u;
W32(r[1],r[0]);
r[0]=r[1]+0x10u;
W32(r[13]+0x30u,r[3]);
r[1]=R32(r[13]+0x14u);
r[14]=0x37cd8u;f_c4c70(c);
r[2]=R32(r[13]+0x18u);
r[0]=0xf84ccu;
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0xc0u);
W32(r[2]+0xcu,r[0]);
r[0]=r[2]+0x124u;
r[2]=R32(r[13]+0xcu);
r[14]=0x37cf8u;f_49abc(c);
r[14]=R32(r[13]+0x18u);
r[2]=0xf842cu;
r[12]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0xccu);
r[3]=r[2]+0x48u;
W32(r[14]+0xcu,r[3]);
r[3]=r[12]+0x14cu;
W32(r[14]+0x12cu,r[1]);
r[1]=0x0u;
W32(r[14],r[2]);
W32(r[12]+0x138u,r[1]);
W8(r[12]+0x144u,r[1]);
W32(r[12]+0x148u,r[1]);
W32(r[12]+0x2b8u,r[3]);
W32(r[3]+0x4u,r[1]);
W32(r[12]+0x14cu,r[1]);
goto L_37d4c;
L_37d3c: r[9]=r[3]-0x14u;
{uint32_t x=r[1],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
if(Z){goto L_37d84;}
L_37d4c: r[3]=r[3]+0x14u;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x14u,r[3]);
if(Z){goto L_37d84;}
L_37d60: r[0]=0x0u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
W32(r[3],r[0]);
if(!Z){goto L_37d3c;}
r[3]=r[3]+0x14u;
r[1]=r[1]+0x1u;
W32(r[3]-0x14u,r[3]);
goto L_37d60;
L_37d84: r[14]=R32(r[13]+0x18u);
r[12]=R32(r[14]+0x2b8u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37dc0;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[1]=0x0u;
W32(r[3]+0x8u,r[1]);
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[1]);
L_37dc0: r[12]=R32(r[13]+0x18u);
W32(r[3],r[3]);
W32(r[3]+0x4u,r[3]);
r[14]=r[12]+0x2bcu;
W32(r[12]+0x2b4u,r[3]);
r[3]=0x4u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x30u,r[3]);
r[0]=r[12]+0x2bcu;
r[1]=R32(r[13]+0xc4u);
r[14]=0x37decu;f_532d4(c);
r[12]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x18u);
r[2]=0x3u;
r[0]=r[12]+0x344u;
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x30u,r[2]);
r[0]=r[9]+0x344u;
r[1]=R32(r[13]+0x14u);
r[2]=r[9]+0xcu;
r[3]=R32(r[13]+0xc8u);
r[14]=0x37e18u;f_3f1cc(c);
r[3]=R32(r[13]+0x18u);
r[14]=0x2u;
W32(r[13]+0x30u,r[14]);
r[0]=r[3]+0x3d8u;
r[1]=R32(r[13]+0x14u);
r[2]=0xau;
r[14]=0x37e34u;f_35c64(c);
r[1]=R32(r[13]+0x14u);
r[2]=0x4u;
r[0]=r[1];
r[9]=R32(r[1]);
r[1]=0x10u;
r[14]=0x37e50u;
calli(c,R32(r[9]+0x0u));
r[1]=0xf74c4u;
r[3]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x14u);
r[9]=R32(r[1]);
W32(r[3]+0x130u,r[0]);
r[1]=0x121cu;
r[14]=r[9]+0x8u;
W32(r[0],r[14]);
r[0]=r[2];
r[12]=R32(r[2]);
r[2]=0x4u;
r[14]=0x37e84u;
calli(c,R32(r[12]+0x0u));
r[2]=R32(r[13]+0x18u);
r[12]=0x1u;
W32(r[13]+0x24u,r[0]);
r[1]=R32(r[2]+0x130u);
W32(r[13]+0x30u,r[12]);
r[14]=0x37e9cu;f_44fe0(c);
r[14]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x24u);
r[0]=0x2u;
r[1]=R32(r[13]+0x24u);
W32(r[14]+0x134u,r[3]);
r[2]=R32(r[13]+0xccu);
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x37ec0u;f_52df0(c);
r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1cu);
r[1]=R32(r[9]+0x130u);
r[14]=0x37ed4u;f_3dd80(c);
r[1]=0xf74a4u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x18u);
r[14]=0x37ee4u;f_af3d8(c);
r[0]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x10u);
r[12]=0x0u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x13cu,r[12]);
W32(r[0]+0x140u,r[12]);
W32(r[0]+0x144u,r[12]);
W32(r[0]+0x148u,r[12]);
if((Z||N!=V)){goto L_3808c;}
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[9]=0x0u;
r[0]=r[2]-0x1u;
r[12]=r[0]&0x3u;
r[3]=r[9]+0x2u;
r[2]=R32(r[1]+(r[9]<<2));
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x30u,r[3]);
r[0]=0x0u;
r[1]=r[3];
r[14]=0x37f38u;f_85ec(c);
r[14]=R32(r[13]+0x10u);
r[3]=0x0u;
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[1]);
if(Z){goto L_3808c;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37ff0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37fbc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_37f8c;}
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x28u);
r[2]=R32(r[9]+(r[1]<<2));
r[1]=r[1]+0x1u;
W32(r[13]+0x30u,r[1]);
r[14]=0x37f84u;f_85ec(c);
r[1]=0x2u;
W32(r[13]+0x28u,r[1]);
L_37f8c: r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x28u);
r[12]=0x2u;
r[1]=r[12];
r[2]=R32(r[0]+(r[3]<<2));
W32(r[13]+0x30u,r[12]);
r[0]=(uint32_t)(int16_t)r[14];
r[14]=0x37fb0u;f_85ec(c);
r[9]=R32(r[13]+0x28u);
r[2]=r[9]+0x1u;
W32(r[13]+0x28u,r[2]);
L_37fbc: r[12]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0xcu);
r[0]=(uint32_t)(int16_t)r[12];
r[2]=R32(r[1]+(r[12]<<2));
r[1]=0x2u;
W32(r[13]+0x30u,r[1]);
r[14]=0x37fd8u;f_85ec(c);
r[3]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x10u);
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_3808c;}
L_37ff0: r[14]=R32(r[13]+0x28u);
r[3]=R32(r[13]+0xcu);
r[1]=0x2u;
r[0]=(uint32_t)(int16_t)r[14];
r[2]=R32(r[3]+(r[14]<<2));
W32(r[13]+0x30u,r[1]);
r[14]=0x3800cu;f_85ec(c);
r[2]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0xcu);
r[1]=r[2]+0x1u;
W32(r[13],r[1]);
r[9]=R32(r[13]);
r[2]=R32(r[12]+(r[1]<<2));
r[1]=0x2u;
W32(r[13]+0x30u,r[1]);
r[0]=(uint32_t)(int16_t)r[9];
r[14]=0x38034u;f_85ec(c);
r[3]=R32(r[13]);
r[0]=R32(r[13]+0xcu);
r[1]=0x2u;
r[14]=r[3]+0x1u;
r[2]=R32(r[0]+(r[14]<<2));
W32(r[13]+0x30u,r[1]);
r[0]=(uint32_t)(int16_t)r[14];
r[14]=0x38054u;f_85ec(c);
r[1]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0xcu);
r[9]=r[1]+0x3u;
r[1]=0x2u;
r[2]=R32(r[12]+(r[9]<<2));
r[0]=(uint32_t)(int16_t)r[9];
W32(r[13]+0x30u,r[1]);
r[14]=0x38074u;f_85ec(c);
r[0]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x10u);
r[2]=r[0]+0x4u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[2]);
if(!Z){goto L_37ff0;}
L_3808c: r[0]=r[13]+0x2cu;
r[14]=0x38094u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_381c0: goto L_37c60;
}
void o_381c4(CPU*);
void g_381c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[0]+0x124u;
r[1]=r[5];
r[0]=r[0]+0x2bcu;
r[14]=0x381e0u;f_547a0(c);
r[2]=R32(r[4]+0x12cu);
r[1]=r[5];
r[0]=r[4]+0x344u;
r[14]=0x381f0u;f_402f4(c);
r[0]=r[4]+0x3d8u;
r[14]=0x381f8u;f_34d18(c);
r[0]=r[4]+0x10u;
r[14]=0x38200u;f_c4e04(c);
r[1]=0x20u;
r[0]=R32(r[4]+0x134u);
r[14]=0x3820cu;f_4505c(c);
r[14]=0x38210u;f_41c54(c);
r[1]=0x3u;
r[2]=0x21u;
r[0]=r[0]+0x100u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x78u);
r[14]=0x38224u;f_8588(c);
r[3]=R8(r[4]+0x144u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=0x0u;
r[0]=r[5];
r[6]=R32(r[4]+0x148u);
r[14]=0x38240u;f_4933c(c);
r[1]=R32(r[4]+0x13cu);
r[2]=R32(r[0]+0x1a0u);
r[9]=r[2]*r[6];
r[0]=(r[9]<<2);
r[14]=r[1]+r[0];
r[1]=0x1u;
r[0]=r[5];
W32(r[4]+0x13cu,r[14]);
r[14]=0x38264u;f_4933c(c);
r[2]=R32(r[4]+0x140u);
r[3]=R32(r[0]+0x1a0u);
r[12]=r[3]*r[6];
r[9]=(r[12]<<2);
r[1]=r[2]+r[9];
W32(r[4]+0x140u,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_381c4(CPU*c){o_381c4(c);}
void f_38280(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_38288;
L_38288: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13]+0x4u,r[2]);
r[2]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6440u;
r[3]=0x383d4u;
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[2]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x382d4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[1]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_383b8;}
r[9]=R32(r[1]+0x3ecu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[14]=R32(r[13]+0xcu);}
if(Z){W32(r[1]+0x3e4u,r[2]);}
if(Z){W32(r[1]+0x3ecu,r[2]);}
if(Z){r[1]=R32(r[13]+0xcu);}
if(!Z){r[1]=r[14];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=0x0u;
r[12]=R32(r[1]+0x3e8u);
r[1]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x3e4u,r[2]);}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x58u,r[9]);
W32(r[3]+0x54u,r[12]);
if(!Z){W32(r[12]+0x58u,r[3]);}
r[12]=R32(r[1]+0x3e0u);
r[14]=0xe9bd37a7u;
W32(r[1]+0x3e8u,r[3]);
r[0]=r[3]-r[12];
r[2]=(uint32_t)((int32_t)r[0]>>2);
r[1]=r[2]*r[14];
r[14]=R32(r[13]+0xcu);
W16(r[13]+0x50u,r[1]);
r[0]=(uint32_t)(uint16_t)r[1];
r[3]=r[14]+0x3d8u;
W32(r[13]+0x4cu,r[3]);
r[3]=0x5cu;
r[2]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[3]=R32(r[13]+0x4u);
r[1]=r[2]+r[12];
W32(r[13]+0x10u,r[1]);
r[0]=R32(r[1]+0x50u);
r[12]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x10u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){r[14]=R32(r[13]+0xcu);}
if(!Z){W32(r[1]+0x50u,r[9]);}
r[9]=R32(r[13]+0x10u);
if(!Z){W32(r[0],r[2]);}
r[1]=r[13]+0x4cu;
W32(r[13],r[3]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x1cu,r[12]);
r[0]=r[9];
r[2]=r[14]+0xcu;
r[3]=R32(r[13]+0x8u);
r[14]=0x383acu;f_35bc4(c);
r[3]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
W32(r[3]+0x50u,r[14]);
L_383b8: r[0]=r[13]+0x18u;
r[14]=0x383c0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13]+0x4u,r[2]);
r[2]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6440u;
r[3]=0x383d4u;
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[2]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x382d4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[1]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_383b8;}
r[9]=R32(r[1]+0x3ecu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[14]=R32(r[13]+0xcu);}
if(Z){W32(r[1]+0x3e4u,r[2]);}
if(Z){W32(r[1]+0x3ecu,r[2]);}
if(Z){r[1]=R32(r[13]+0xcu);}
if(!Z){r[1]=r[14];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=0x0u;
r[12]=R32(r[1]+0x3e8u);
r[1]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x3e4u,r[2]);}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x58u,r[9]);
W32(r[3]+0x54u,r[12]);
if(!Z){W32(r[12]+0x58u,r[3]);}
r[12]=R32(r[1]+0x3e0u);
r[14]=0xe9bd37a7u;
W32(r[1]+0x3e8u,r[3]);
r[0]=r[3]-r[12];
r[2]=(uint32_t)((int32_t)r[0]>>2);
r[1]=r[2]*r[14];
r[14]=R32(r[13]+0xcu);
W16(r[13]+0x50u,r[1]);
r[0]=(uint32_t)(uint16_t)r[1];
r[3]=r[14]+0x3d8u;
W32(r[13]+0x4cu,r[3]);
r[3]=0x5cu;
r[2]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[3]=R32(r[13]+0x4u);
r[1]=r[2]+r[12];
W32(r[13]+0x10u,r[1]);
r[0]=R32(r[1]+0x50u);
r[12]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x10u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){r[14]=R32(r[13]+0xcu);}
if(!Z){W32(r[1]+0x50u,r[9]);}
r[9]=R32(r[13]+0x10u);
if(!Z){W32(r[0],r[2]);}
r[1]=r[13]+0x4cu;
W32(r[13],r[3]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x1cu,r[12]);
r[0]=r[9];
r[2]=r[14]+0xcu;
r[3]=R32(r[13]+0x8u);
r[14]=0x383acu;f_35bc4(c);
r[3]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
W32(r[3]+0x50u,r[14]);
L_383b8: r[0]=r[13]+0x18u;
r[14]=0x383c0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_383d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0x383e4u;h__Unwind_SjLj_Resume(c);return;
}
void f_383f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_38400;
L_38400: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
W32(r[13]+0xcu,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[0]=0xf6446u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x8u,r[3]);
r[1]=R32(r[2]);
r[3]=0x3855cu;
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0x38450u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38540;}
r[14]=R32(r[1]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[14]=R32(r[13]+0x14u);}
if(Z){W32(r[1]+0x3e4u,r[2]);}
if(Z){W32(r[1]+0x3ecu,r[2]);}
if(Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[1]=r[14];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[1]+0x3e8u);
if(!Z){W32(r[14]+0x3e4u,r[2]);}
r[14]=0xe9bd37a7u;
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[1]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=R32(r[13]+0x14u);
r[2]=r[3]-r[0];
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[3]=r[12]+0x3d8u;
r[2]=r[1]*r[14];
r[14]=0x5cu;
W16(r[13]+0x58u,r[2]);
r[1]=(uint32_t)(uint16_t)r[2];
W32(r[13]+0x54u,r[3]);
r[12]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[14]>>0));
r[3]=R32(r[13]+0x14u);
r[2]=r[12]+r[0];
W32(r[13]+0x18u,r[2]);
r[1]=R32(r[2]+0x50u);
r[0]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0x8u);
if(!Z){r[2]=0xf83fcu;}
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x18u);
if(!Z){W32(r[1],r[2]);}
if(!Z){r[1]=R32(r[13]+0x18u);}
r[2]=R32(r[3]+0x12cu);
r[3]=R32(r[13]+0x10u);
if(!Z){W32(r[1]+0x50u,r[9]);}
r[9]=0x1u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x24u,r[9]);
r[1]=r[13]+0x54u;
r[14]=0x38534u;f_35790(c);
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x1cu);
W32(r[1]+0x50u,r[3]);
L_38540: r[0]=r[13]+0x20u;
r[14]=0x38548u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
W32(r[13]+0xcu,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[0]=0xf6446u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x8u,r[3]);
r[1]=R32(r[2]);
r[3]=0x3855cu;
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0x38450u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38540;}
r[14]=R32(r[1]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[14]=R32(r[13]+0x14u);}
if(Z){W32(r[1]+0x3e4u,r[2]);}
if(Z){W32(r[1]+0x3ecu,r[2]);}
if(Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[1]=r[14];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[1]+0x3e8u);
if(!Z){W32(r[14]+0x3e4u,r[2]);}
r[14]=0xe9bd37a7u;
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[1]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=R32(r[13]+0x14u);
r[2]=r[3]-r[0];
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[3]=r[12]+0x3d8u;
r[2]=r[1]*r[14];
r[14]=0x5cu;
W16(r[13]+0x58u,r[2]);
r[1]=(uint32_t)(uint16_t)r[2];
W32(r[13]+0x54u,r[3]);
r[12]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[14]>>0));
r[3]=R32(r[13]+0x14u);
r[2]=r[12]+r[0];
W32(r[13]+0x18u,r[2]);
r[1]=R32(r[2]+0x50u);
r[0]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0x8u);
if(!Z){r[2]=0xf83fcu;}
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x18u);
if(!Z){W32(r[1],r[2]);}
if(!Z){r[1]=R32(r[13]+0x18u);}
r[2]=R32(r[3]+0x12cu);
r[3]=R32(r[13]+0x10u);
if(!Z){W32(r[1]+0x50u,r[9]);}
r[9]=0x1u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x24u,r[9]);
r[1]=r[13]+0x54u;
r[14]=0x38534u;f_35790(c);
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x1cu);
W32(r[1]+0x50u,r[3]);
L_38540: r[0]=r[13]+0x20u;
r[14]=0x38548u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3855c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x24u,r[4]);
r[14]=0x3856cu;h__Unwind_SjLj_Resume(c);return;
}
void f_38580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_38588;
L_38588: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38748u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf644cu;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x385d4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38620;}
goto L_38638;
L_3860c: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38638;}
L_38620: r[12]=R32(r[13]+0x24u);
r[1]=0xeed10u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38630u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3860c;}
L_38638: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3872c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38720u;f_360cc(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_3872c: r[0]=r[13]+0x2cu;
r[14]=0x38734u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38748u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf644cu;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x385d4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38620;}
goto L_38638;
L_3860c: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38638;}
L_38620: r[12]=R32(r[13]+0x24u);
r[1]=0xeed10u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38630u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3860c;}
L_38638: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3872c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38720u;f_360cc(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_3872c: r[0]=r[13]+0x2cu;
r[14]=0x38734u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38748(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x38758u;h__Unwind_SjLj_Resume(c);return;
}
void f_38770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_38778;
L_38778: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38938u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6452u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x387c4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38810;}
goto L_38828;
L_387fc: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38828;}
L_38810: r[12]=R32(r[13]+0x24u);
r[1]=0xeed10u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38820u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_387fc;}
L_38828: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3891c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38910u;f_35ef4(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_3891c: r[0]=r[13]+0x2cu;
r[14]=0x38924u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38938u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6452u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x387c4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38810;}
goto L_38828;
L_387fc: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38828;}
L_38810: r[12]=R32(r[13]+0x24u);
r[1]=0xeed10u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38820u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_387fc;}
L_38828: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3891c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38910u;f_35ef4(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_3891c: r[0]=r[13]+0x2cu;
r[14]=0x38924u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x38948u;h__Unwind_SjLj_Resume(c);return;
}
void f_38960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_38968;
L_38968: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38b28u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6458u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x389b4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38a00;}
goto L_38a18;
L_389ec: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38a18;}
L_38a00: r[12]=R32(r[13]+0x24u);
r[1]=0xeed18u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38a10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_389ec;}
L_38a18: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38b0c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38b00u;f_36190(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_38b0c: r[0]=r[13]+0x2cu;
r[14]=0x38b14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
r[14]=0x38b28u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[2]);
r[1]=R32(r[9]);
r[2]=0xf6458u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x389b4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[0]=R32(r[14]+0x3d8u);
r[2]=R32(r[1]+0x12cu);
r[12]=R32(r[3]+0x2cu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[12]+0x4cu);
W32(r[13]+0x18u,r[9]);
if(!Z){goto L_38a00;}
goto L_38a18;
L_389ec: r[0]=R32(r[13]+0x24u);
r[3]=R32(r[0]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_38a18;}
L_38a00: r[12]=R32(r[13]+0x24u);
r[1]=0xeed18u;
r[0]=R32(r[12]+0x5cu);
r[14]=0x38a10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_389ec;}
L_38a18: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x3e4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_38b0c;}
r[1]=R32(r[14]+0x3ecu);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){W32(r[14]+0x3e4u,r[2]);}
if(Z){W32(r[14]+0x3ecu,r[2]);}
if(Z){r[14]=R32(r[13]+0x14u);}
if(!Z){r[14]=r[1];}
if(!Z){r[2]=R32(r[3]+0x54u);}
r[9]=R32(r[14]+0x3e8u);
if(!Z){W32(r[1]+0x3e4u,r[2]);}
W32(r[3]+0x54u,r[9]);
r[9]=0x0u;
W32(r[3]+0x58u,r[9]);
r[0]=R32(r[14]+0x3e8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x58u,r[3]);}
r[0]=R32(r[12]+0x3e0u);
W32(r[12]+0x3e8u,r[3]);
r[12]=0xe9bd37a7u;
r[2]=r[3]-r[0];
if(!Z){r[14]=R32(r[13]+0x14u);}
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[2]=r[1]*r[12];
r[12]=0x5cu;
r[3]=r[14]+0x3d8u;
r[1]=(uint32_t)(uint16_t)r[2];
W16(r[13]+0x64u,r[2]);
r[14]=(uint32_t)((int32_t)(int16_t)(r[1]>>0)*(int32_t)(int16_t)(r[12]>>0));
W32(r[13]+0x60u,r[3]);
r[2]=r[14]+r[0];
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[2]+0x50u);
r[12]=R32(r[13]+0xcu);
r[14]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]+0x20u);}
if(!Z){r[2]=0xf83fcu;}
if(!Z){W32(r[1]+0x50u,r[9]);}
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
r[0]=r[2];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x30u,r[14]);
r[1]=r[13]+0x60u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x18u);
r[14]=0x38b00u;f_36190(c);
r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x28u);
W32(r[14]+0x50u,r[3]);
L_38b0c: r[0]=r[13]+0x2cu;
r[14]=0x38b14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38b28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x38b38u;h__Unwind_SjLj_Resume(c);return;
}
void f_38b50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeed00u;
return;
}
void f_38b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_38b64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_38b6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[0]=r[3]+0x344u;
r[14]=0x38b84u;f_3e254(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_38b88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x8u);
r[0]=r[3]+0x2bcu;
r[14]=0x38ba0u;f_53dbc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_38ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xf74bcu;
r[3]=0xf842cu;
r[1]=0xf74c8u;
r[4]=r[0];
r[9]=R32(r[12]);
r[14]=r[3]+0x48u;
W32(r[0],r[3]);
r[2]=r[9]+0x8u;
W32(r[0]+0xcu,r[14]);
W32(r[0]+0x344u,r[2]);
r[0]=R32(r[1]);
r[14]=r[4]+0x14cu;
r[3]=r[0]+0x8u;
r[0]=R32(r[4]+0x2b4u);
W32(r[4]+0x2bcu,r[3]);
r[3]=R32(r[0]);
goto L_38c18;
L_38bf0: r[2]=R32(r[14]+0x16cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_38c18: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_38bf0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[14]+0x16cu);}
W32(r[0]+0x4u,r[0]);
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=r[4];
r[14]=0x38c54u;f_af464(c);
r[0]=r[4];
r[14]=0x38c5cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_38c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xf74bcu;
r[2]=0xf74c8u;
r[1]=0xf842cu;
r[12]=R32(r[14]);
r[3]=r[1]+0x48u;
W32(r[0],r[1]);
r[9]=r[12]+0x8u;
r[1]=R32(r[2]);
r[12]=R32(r[0]+0x2b4u);
W32(r[0]+0xcu,r[3]);
r[3]=r[1]+0x8u;
W32(r[0]+0x2bcu,r[3]);
r[3]=R32(r[12]);
W32(r[0]+0x344u,r[9]);
r[9]=r[0]+0x14cu;
goto L_38ce0;
L_38cb8: r[2]=R32(r[9]+0x16cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[14];
L_38ce0: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_38cb8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[12]);
if(!Z){r[3]=R32(r[9]+0x16cu);}
W32(r[12]+0x4u,r[12]);
if(!Z){W32(r[12]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[12],r[2]);}
if(!Z){W32(r[3],r[12]);}
if(!Z){r[3]=R32(r[12]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[12]);}
r[14]=0x38d18u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_38d2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0]+0x130u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);r[9]=R32(t+8);}
r[1]=r[2]+r[0];
W32(r[0]+0x130u,r[1]);
r[1]=R32(r[0]+0x13cu);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0x134u,r[12]);
W32(r[0]+0x138u,r[2]);
W32(r[0]+0x13cu,r[3]);
return;
}
void f_38d5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[14]=r[0];
if((N!=V)){r[0]=r[1]+0xfu;}
if((N==V)){r[0]=r[3];}
r[12]=r[2];
r[1]=(uint32_t)((int32_t)r[0]>>4);
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_38dd4;}
r[2]=R32(r[14]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_38dd4;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[12]+0xfu;
if((N==V)){r[0]=r[12];}
r[9]=(uint32_t)((int32_t)r[0]>>4);
r[0]=(uint32_t)(int16_t)r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_38dd4;}
r[3]=R32(r[14]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_38dd4;}
r[1]=r[3]*r[1];
r[3]=R32(r[14]+0x8u);
r[2]=r[3]+r[0];
r[12]=R8(r[2]+r[1]);
r[0]=r[12]^0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_38dd4: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_38ddc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=(uint32_t)(int16_t)R16(r[2]+0x14u);
r[2]=(uint32_t)(int16_t)R16(r[2]+0x10u);
r[4]=r[0];
r[14]=0x38df4u;f_48f98(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_38dfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=R32(r[2]+0x10u);
r[3]=R32(r[2]+0xcu);
r[4]=r[0];
r[9]=r[14]+0x1u;
r[12]=r[3]+(r[1]>>16);
r[3]=r[9]+r[1];
r[1]=(uint32_t)(int16_t)r[3];
r[1]=r[1]|(r[12]<<16);
r[3]=(uint32_t)(int16_t)R16(r[2]+0x48u);
r[2]=(uint32_t)(int16_t)R16(r[2]+0x44u);
r[14]=0x38e30u;f_48f98(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_38e38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
W32(r[13]+0x4u,r[0]);
r[10]=r[3];
r[0]=(uint32_t)(uint8_t)r[2];
r[3]=R16(r[1]);
r[2]=r[0]^0x1u;
W32(r[13]+0x8u,r[2]);
r[2]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[4]=r[1];
r[1]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if((Z||N!=V)){goto L_38f5c;}
r[14]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[9]=(uint32_t)(uint16_t)r[3];
r[3]=0x0u;
W32(r[13]+0x10u,r[9]);
W32(r[13]+0xcu,r[3]);
L_38e8c: r[12]=R16(r[4]+0x2u);
r[11]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[14],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_38f34;}
r[6]=R32(r[13]+0xcu);
r[5]=R32(r[13]);
r[0]=(uint32_t)(uint16_t)r[12];
r[8]=r[6]+r[5];
r[6]=r[12];
r[5]=0x0u;
goto L_38ed4;
L_38eb8: r[0]=r[6]+0x1u;
r[5]=r[5]+0x1u;
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=(uint32_t)(uint16_t)r[0];
if((Z||N!=V)){goto L_38f30;}
L_38ed0: r[0]=R16(r[4]+0x2u);
L_38ed4: r[9]=(uint32_t)(int16_t)R16(r[4]);
r[1]=R32(r[10]+0x4u);
r[12]=(uint32_t)(int16_t)r[0];
r[3]=r[8]-r[9];
r[2]=r[5]+r[11];
r[9]=r[1]*r[3];
r[3]=R32(r[10]+0x8u);
r[1]=r[9]-r[12];
r[0]=r[3]+r[2];
r[12]=R8(r[0]+r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_38eb8;}
r[0]=R32(r[13]+0x4u);
r[1]=r[8];
r[3]=R32(r[13]+0x8u);
r[14]=0x38f14u;f_468c4(c);
r[0]=r[6]+0x1u;
r[14]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=(uint32_t)(int16_t)r[0];
r[6]=(uint32_t)(uint16_t)r[0];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
if((!Z&&N==V)){goto L_38ed0;}
L_38f30: r[2]=(uint32_t)(int16_t)R16(r[4]+0x4u);
L_38f34: r[12]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0xcu);
r[3]=r[12]+0x1u;
r[1]=r[9]+0x1u;
r[12]=(uint32_t)(int16_t)r[3];
r[0]=(uint32_t)(uint16_t)r[3];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
W32(r[13]+0xcu,r[1]);
if((!Z&&N==V)){goto L_38e8c;}
L_38f5c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_38f68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[4]=r[1];
r[0]=r[13];
r[1]=r[2];
r[2]=(uint32_t)(int16_t)R16(r[3]+0x10u);
r[3]=(uint32_t)(int16_t)R16(r[3]+0x14u);
r[14]=0x38f8cu;f_48f98(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_38fac;}
r[0]=r[4];
r[1]=r[13];
r[14]=0x38fa4u;f_530b0(c);
r[0]=r[0]^0x1u;
r[0]=(uint32_t)(uint8_t)r[0];
L_38fac: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_38fb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[14]=R32(r[3]+0x10u);
r[4]=r[1];
r[1]=R32(r[3]+0xcu);
r[9]=r[14]+0x1u;
r[0]=r[9]+r[2];
r[12]=r[1]+(r[2]>>16);
r[1]=(uint32_t)(int16_t)r[0];
r[2]=(uint32_t)(int16_t)R16(r[3]+0x44u);
r[0]=r[13];
r[1]=r[1]|(r[12]<<16);
r[3]=(uint32_t)(int16_t)R16(r[3]+0x48u);
r[14]=0x38ff0u;f_48f98(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_39010;}
r[0]=r[4];
r[1]=r[13];
r[14]=0x39008u;f_530b0(c);
r[2]=r[0]^0x1u;
r[0]=(uint32_t)(uint8_t)r[2];
L_39010: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_39018(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x5cu,r[1]);
return;
}
void f_39020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x3cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3903c;}
L_39034: r[0]=~0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_3903c: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39034;}
r[2]=R32(r[0]+0x4cu);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39080;}
r[1]=r[2]+0x4u;
r[2]=R32(r[2]+0x13cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39074;}
goto L_39088;
L_39068: r[9]=R32(r[1]+0x138u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39088;}
L_39074: r[1]=R32(r[1]+0x168u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39068;}
L_39080: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_39088: r[9]=R32(r[1]+0x118u);
r[3]=R32(r[0]+0x58u);
r[1]=(r[9]<<5);
r[12]=(r[3]<<2);
r[14]=(r[3]<<4);
r[0]=r[12]+r[14];
r[12]=r[1]-(r[9]<<2);
r[2]=r[12]+0xff0u;
r[3]=r[2]+0xfu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[3];}
r[14]=(r[0]<<2);
r[0]=r[0]+r[14];
r[1]=(uint32_t)((int32_t)r[12]>>12);
r[14]=0x390c4u;h___divsi3(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_390c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x3cu;
r[8]=R32(r[0]+0x34u);
r[6]=R32(r[0]+0x30u);
r[3]=r[8]-r[6];
r[3]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_39318;}
r[4]=(r[3]<<3);
r[1]=r[13]+0x30u;
r[2]=r[13]+r[4];
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[1]);
r[12]=r[13];
W32(r[13]+0x30u,r[13]);
W32(r[13]+0x34u,r[2]);
r[1]=r[6];
if(Z){goto L_39318;}
r[2]=r[6]+0x8u;
r[14]=r[8]-r[2];
r[9]=(r[14]>>3);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_392fc;}
r[4]=R32(r[6]);
r[3]=R32(r[6]+0x4u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2];
W32(r[13]+0x4u,r[3]);
W32(r[13],r[4]);
r[12]=r[13]+0x8u;
r[2]=r[2]+0x8u;
if(Z){goto L_392fc;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39210;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_391f0;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_391d0;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_391b0;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39190;}
{uint32_t t=r[1];r[9]=R32(t+0);r[12]=R32(t+4);}
r[1]=r[2];
W32(r[13]+0xcu,r[12]);
r[2]=r[2]+0x8u;
r[12]=r[13]+0x10u;
W32(r[13]+0x8u,r[9]);
L_39190: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
r[1]=r[2];
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[2]=r[2]+0x8u;
r[12]=r[12]+0x8u;
L_391b0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
r[1]=r[2];
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[2]=r[2]+0x8u;
r[12]=r[12]+0x8u;
L_391d0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
r[1]=r[2];
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[2]=r[2]+0x8u;
r[12]=r[12]+0x8u;
L_391f0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
r[1]=r[2];
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[2]=r[2]+0x8u;
r[12]=r[12]+0x8u;
L_39210: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
r[1]=r[2];
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
r[12]=r[12]+0x8u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x8u;
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39318;}
L_3924c: {uint32_t x=r[12],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[2]+0x8u;
if(!Z){r[4]=R32(r[2]);}
if(!Z){r[14]=R32(r[2]+0x4u);}
r[5]=r[1]+0x8u;
if(!Z){W32(r[12]+0x8u,r[4]);}
if(!Z){W32(r[3]+0x4u,r[14]);}
{uint32_t x=r[3],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[4]=R32(r[2]+0x8u);}
if(!Z){r[14]=R32(r[1]+0x4u);}
if(!Z){W32(r[3]+0x8u,r[4]);}
if(!Z){W32(r[9]+0x4u,r[14]);}
{uint32_t x=r[12],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[9]=r[2]+0x18u;
if(!Z){r[3]=R32(r[5]+0x4u);}
if(!Z){r[1]=R32(r[1]+0x8u);}
r[4]=r[2]+0x20u;
if(!Z){W32(r[14]+0x4u,r[3]);}
if(!Z){W32(r[12]+0x18u,r[1]);}
{uint32_t x=r[12],y=0x20u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[14]=R32(r[2]+0x18u);}
if(!Z){r[3]=R32(r[9]+0x4u);}
r[9]=r[2]+0x28u;
if(!Z){W32(r[12]+0x20u,r[14]);}
if(!Z){W32(r[1]+0x4u,r[3]);}
{uint32_t x=r[12],y=0x28u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[14]=R32(r[2]+0x20u);}
if(!Z){r[3]=R32(r[4]+0x4u);}
r[4]=r[2]+0x30u;
if(!Z){W32(r[12]+0x28u,r[14]);}
if(!Z){W32(r[1]+0x4u,r[3]);}
{uint32_t x=r[12],y=0x30u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[3]=R32(r[9]+0x4u);}
if(!Z){r[14]=R32(r[2]+0x28u);}
if(!Z){W32(r[1]+0x4u,r[3]);}
if(!Z){W32(r[12]+0x30u,r[14]);}
{uint32_t x=r[12],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[1]=r[2]+0x38u;
if(!Z){r[9]=R32(r[2]+0x30u);}
if(!Z){r[3]=R32(r[4]+0x4u);}
r[2]=r[2]+0x40u;
if(!Z){W32(r[12]+0x38u,r[9]);}
r[12]=r[12]+0x40u;
if(!Z){W32(r[14]+0x4u,r[3]);}
L_392fc: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[3]=R32(r[1]+0x4u);}
if(!Z){W32(r[12],r[14]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3924c;}
L_39318: r[12]=R32(r[13]+0x30u);
r[4]=R32(r[13]+0x34u);
W32(r[0]+0x34u,r[6]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39510;}
r[9]=r[4]-r[12];
r[14]=R32(r[12]+0x4u);
r[2]=r[9]-0x8u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(r[2]>>3);
r[1]=r[3]&0x3u;
if((Z||N!=V)){goto L_3936c;}
r[3]=R32(r[0]+0x34u);
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3936c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[12]);}
if(!Z){{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[14]);}}
r[3]=r[3]+0x8u;
W32(r[0]+0x34u,r[3]);
L_3936c: r[2]=r[12]+0x8u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39510;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39434;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_393f8;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_393c4;}
r[14]=R32(r[2]+0x4u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_393c0;}
r[3]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_393c0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[12]+0x8u);}
if(!Z){{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[14]);}}
r[12]=r[3]+0x8u;
W32(r[0]+0x34u,r[12]);
L_393c0: r[2]=r[2]+0x8u;
L_393c4: r[12]=R32(r[2]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_393f4;}
r[3]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_393f4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[2]);}
if(!Z){{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}}
r[3]=r[3]+0x8u;
W32(r[0]+0x34u,r[3]);
L_393f4: r[2]=r[2]+0x8u;
L_393f8: r[12]=R32(r[2]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_39428;}
r[3]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39428;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[2]);}
if(!Z){{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}}
r[12]=r[3]+0x8u;
W32(r[0]+0x34u,r[12]);
L_39428: r[2]=r[2]+0x8u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39510;}
L_39434: r[12]=R32(r[2]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_39468;}
r[3]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39468;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[12]);}
if(!Z){r[1]=R32(r[2]);}
r[12]=r[3]+0x8u;
W32(r[0]+0x34u,r[12]);
if(!Z){W32(r[3],r[1]);}
L_39468: r[12]=R32(r[2]+0xcu);
r[14]=r[2]+0x8u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3949c;}
r[3]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3949c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[2]+0x8u);}
if(!Z){{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}}
r[2]=r[3]+0x8u;
W32(r[0]+0x34u,r[2]);
L_3949c: r[1]=R32(r[14]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_394d0;}
r[3]=R32(r[0]+0x34u);
r[12]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_394d0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[14]+0x8u);}
if(!Z){W32(r[3]+0x4u,r[1]);}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x8u;
W32(r[0]+0x34u,r[3]);
L_394d0: r[1]=R32(r[14]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_39504;}
r[3]=R32(r[0]+0x34u);
r[9]=R32(r[0]+0x38u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39504;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[14]+0x10u);}
if(!Z){W32(r[3]+0x4u,r[1]);}
if(!Z){W32(r[3],r[12]);}
r[1]=r[3]+0x8u;
W32(r[0]+0x34u,r[1]);
L_39504: r[2]=r[14]+0x18u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39434;}
L_39510: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3951c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x24u;
r[4]=r[0];
r[1]=R32(r[0]+0x58u);
r[2]=R32(r[4]+0x4cu);
r[0]=r[1]+0x1u;
W32(r[4]+0x58u,r[0]);
r[3]=R32(r[2]);
r[1]=R32(r[4]+0x3cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39578;}
r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x13cu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3956c;}
goto L_39584;
L_39560: r[9]=R32(r[3]+0x138u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39584;}
L_3956c: r[3]=R32(r[3]+0x168u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39560;}
L_39578: r[0]=0x0u;
L_3957c: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_39584: r[3]=R32(r[3]+0x118u);
r[2]=(r[3]<<5);
r[9]=r[2]-(r[3]<<2);
r[12]=r[9]+0xff0u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+0xfu;
if((N!=V)){r[9]=r[2];}
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[9]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_39578;}
r[0]=r[13]+0x8u;
r[2]=R32(r[4]+0x54u);
r[3]=R32(r[4]+0x44u);
r[14]=0x395b8u;f_490b4(c);
r[1]=R32(r[4]+0x50u);
r[0]=R32(r[4]+0x5cu);
r[2]=r[13]+0x8u;
W32(r[13]+0x20u,r[0]);
r[3]=R32(r[1]);
r[0]=r[13];
r[14]=0x395d8u;
calli(c,R32(r[3]+0x8u));
r[0]=R32(r[4]+0x44u);
r[12]=0x0u;
W32(r[4]+0x3cu,r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x58u,r[12]);
if(Z){goto L_39608;}
r[14]=r[0]+0x100u;
r[1]=0x8u;
r[0]=(uint32_t)(int16_t)R16(r[14]+0x78u);
r[2]=0x1u;
r[14]=0x39604u;f_8588(c);
r[0]=R32(r[4]+0x44u);
L_39608: r[1]=0x70u;
r[2]=R32(r[4]+0x54u);
r[14]=0x39614u;f_42250(c);
r[0]=0x1u;
goto L_3957c;
}
void f_3961c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[5]=(uint32_t)(uint8_t)r[1];
r[0]=r[0]+0x120u;
r[1]=r[2];
r[6]=r[2];
r[8]=r[3];
r[14]=0x39644u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_39684;}
r[0]=r[4]+0x124u;
r[1]=r[8];
r[14]=0x3965cu;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){goto L_39684;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39694;}
r[0]=r[4];
r[14]=0x39678u;f_49544(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x3u;}
if(!Z){goto L_3968c;}
L_39684: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3968c: r[0]=r[4];
r[14]=0x39694u;f_492b4(c);
L_39694: r[0]=r[4];
r[1]=r[6];
r[14]=0x396a0u;f_494d4(c);
r[0]=r[4];
r[1]=r[8];
r[14]=0x396acu;f_4950c(c);
r[0]=0x0u;
goto L_39684;
}
void f_396b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=r[2];
r[2]=R32(r[0]+0x3cu);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(uint8_t)r[3];
if(Z){goto L_39704;}
r[0]=R32(r[0]+0x44u);
r[1]=0x5u;
r[2]=0x0u;
r[14]=0x396f0u;f_42250(c);
r[5]=0x5u;
L_396f4: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_39704: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39748;}
r[2]=R32(r[0]+0x4cu);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39748;}
r[0]=R32(r[2]+0x13cu);
r[3]=r[2]+0x4u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3973c;}
goto L_3977c;
L_39730: r[1]=R32(r[3]+0x138u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3977c;}
L_3973c: r[3]=R32(r[3]+0x168u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39730;}
L_39748: r[11]=0x0u;
r[10]=r[11];
L_39750: r[0]=R32(r[4]+0x44u);
r[1]=r[6];
r[14]=0x3975cu;f_4917c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_39794;}
r[0]=R32(r[4]+0x44u);
r[1]=0xau;
r[2]=0x0u;
r[14]=0x39774u;f_42250(c);
r[5]=0xau;
goto L_396f4;
L_3977c: r[10]=(r[8]<<5);
r[9]=r[10]-(r[8]<<2);
r[5]=r[9]+r[3];
r[10]=R32(r[5]+0x14u);
r[11]=R32(r[5]+0x18u);
goto L_39750;
L_39794: r[0]=R32(r[4]+0x44u);
r[14]=0x3979cu;f_49188(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_397c0;}
r[2]=r[5];
r[0]=R32(r[4]+0x44u);
r[1]=0x4u;
r[14]=0x397b8u;f_42250(c);
r[5]=0x4u;
goto L_396f4;
L_397c0: r[0]=R32(r[4]+0x44u);
r[1]=0x1u;
r[2]=r[10];
r[3]=r[11];
r[14]=0x397d4u;f_3961c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_397f0;}
r[0]=R32(r[4]+0x44u);
r[1]=r[5];
r[2]=R32(r[13]);
r[14]=0x397ecu;f_42250(c);
goto L_396f4;
L_397f0: r[0]=R32(r[4]+0x44u);
r[1]=r[6];
r[2]=0x1u;
W32(r[4]+0x3cu,r[6]);
W32(r[4]+0x40u,r[8]);
r[14]=0x39808u;f_49218(c);
r[0]=R32(r[4]+0x44u);
r[1]=r[5];
r[2]=r[5];
r[14]=0x39818u;f_42250(c);
goto L_396f4;
}
void f_3981c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[9]=R32(r[0]+0x30u);
r[4]=r[0];
W32(r[0]+0x34u,r[9]);
r[0]=0x0u;
W32(r[4]+0x58u,r[0]);
r[0]=0xeed24u;
W32(r[4]+0x44u,r[1]);
W32(r[4]+0x50u,r[2]);
W32(r[4]+0x54u,r[3]);
r[14]=0x39850u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_398ac;}
L_39858: W32(r[4]+0x48u,r[0]);
r[0]=0xeed38u;
r[14]=0x39864u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39884;}
L_3986c: r[12]=0x0u;
W32(r[4]+0x4cu,r[0]);
W32(r[4]+0x3cu,r[12]);
W32(r[4]+0x5cu,r[12]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_39884: r[10]=0xf7498u;
r[0]=0xeed38u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x39898u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_398d4;}
L_398a0: r[0]=0xeed38u;
r[14]=0x398a8u;f_8498(c);
goto L_3986c;
L_398ac: r[3]=0xf7498u;
r[0]=0xeed24u;
r[1]=R32(r[3]);
r[10]=R32(r[1]);
r[14]=0x398c0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3994c;}
L_398c8: r[0]=0xeed24u;
r[14]=0x398d0u;f_8498(c);
goto L_39858;
L_398d4: r[0]=r[10];
r[1]=0xeed38u;
r[14]=0x398e0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_398a0;}
r[9]=R32(r[8]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_39930;}
r[5]=r[8]+0x4u;
L_398f8: r[0]=r[5];
r[14]=0x39900u;f_4410c(c);
r[1]=R32(r[8]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x168u);}
r[6]=r[6]+0x1u;
if((Z||N!=V)){W32(r[5]+0x168u,r[3]);}
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x168u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_398f8;}
L_39930: r[2]=0xf74a0u;
r[1]=r[10];
r[3]=0xeed38u;
r[0]=R32(r[2]);
r[2]=r[8];
r[14]=0x39948u;f_8368(c);
goto L_398a0;
L_3994c: r[0]=r[10];
r[1]=0xeed24u;
r[14]=0x39958u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_398c8;}
r[2]=R32(r[8]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_399a8;}
r[5]=r[8]+0x4u;
L_39970: r[0]=r[5];
r[14]=0x39978u;f_4a074(c);
r[12]=R32(r[8]);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x84u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x84u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x84u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_39970;}
L_399a8: r[0]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeed24u;
r[0]=R32(r[0]);
r[14]=0x399c0u;f_8368(c);
goto L_398c8;
}
void f_399d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x30u);
r[3]=R32(r[0]+0x34u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_399f4;}
L_399ec: r[0]=~0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_399f4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_399ec;}
r[2]=R32(r[0]+0x48u);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_399ec;}
r[1]=r[2]+0x4u;
r[2]=R32(r[2]+0x70u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39a38;}
L_39a20: r[1]=R32(r[1]+0x84u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_399ec;}
r[9]=R32(r[1]+0x6cu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39a20;}
L_39a38: r[9]=R32(r[1]+0x54u);
r[3]=R32(r[0]+0x58u);
r[1]=(r[9]<<5);
r[12]=(r[3]<<2);
r[14]=(r[3]<<4);
r[0]=r[12]+r[14];
r[12]=r[1]-(r[9]<<2);
r[2]=r[12]+0xff0u;
r[3]=r[2]+0xfu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[3];}
r[14]=(r[0]<<2);
r[0]=r[0]+r[14];
r[1]=(uint32_t)((int32_t)r[12]>>12);
r[14]=0x39a74u;h___divsi3(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_39a78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x30u);
r[3]=R32(r[0]+0x34u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(!Z){return;}
r[0]=R32(r[0]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_39a9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[5]=r[0];
r[4]=r[1];
r[0]=r[3];
if(!Z){goto L_39acc;}
r[2]=R32(r[5]+0x48u);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39ca4;}
L_39acc: r[8]=0x0u;
r[6]=r[8];
L_39ad4: r[1]=r[4];
r[14]=0x39adcu;f_3a518(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!Z){goto L_39c88;}
r[1]=r[10];
r[0]=R32(r[5]+0x44u);
r[2]=r[6];
r[3]=r[8];
r[14]=0x39af8u;f_3961c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!Z){goto L_39c88;}
r[12]=R32(r[5]+0x30u);
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39cd4;}
r[3]=R32(r[12]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39d30;}
r[1]=r[0]-r[12];
r[14]=r[1]-0x8u;
r[3]=r[12];
r[9]=(r[14]>>3);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_39bd4;}
r[3]=r[12]+0x8u;
r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39bd4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39bc4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39bb4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39ba4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39b94;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39b84;}
r[3]=r[3]+0x8u;
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39b84: r[3]=r[3]+0x8u;
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39b94: r[3]=r[3]+0x8u;
r[14]=R32(r[3]);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39ba4: r[3]=r[3]+0x8u;
r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39bb4: r[3]=r[3]+0x8u;
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39bc4: r[3]=r[3]+0x8u;
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
L_39bd4: r[3]=r[3]+0x8u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(Z){goto L_39cd4;}
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[14]=R32(r[2]+0x8u);
r[3]=r[2]+0x8u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[1]=R32(r[2]+0x10u);
r[3]=r[2]+0x10u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[9]=R32(r[2]+0x18u);
r[3]=r[2]+0x18u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[14]=R32(r[2]+0x20u);
r[3]=r[2]+0x20u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[1]=R32(r[2]+0x28u);
r[3]=r[2]+0x28u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[9]=R32(r[2]+0x30u);
r[3]=r[2]+0x30u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c60;}
r[3]=r[2]+0x38u;
r[2]=R32(r[2]+0x38u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39bd4;}
L_39c60: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x4u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(Z){goto L_39cd4;}
L_39c74: r[1]=0x0u;
r[0]=R32(r[5]+0x44u);
r[2]=r[1];
r[14]=0x39c84u;f_42250(c);
goto L_39c98;
L_39c88: r[0]=R32(r[5]+0x44u);
r[1]=r[10];
r[2]=0x0u;
r[14]=0x39c98u;f_42250(c);
L_39c98: r[0]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_39ca4: r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x70u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39cc4;}
goto L_39cfc;
L_39cb8: r[6]=R32(r[3]+0x6cu);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39cfc;}
L_39cc4: r[3]=R32(r[3]+0x84u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39cb8;}
goto L_39acc;
L_39cd4: r[2]=r[0]-r[12];
r[12]=(uint32_t)((int32_t)r[2]>>3);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39d08;}
r[0]=R32(r[5]+0x44u);
r[1]=0x5u;
r[2]=0x0u;
r[14]=0x39cf4u;f_42250(c);
r[10]=0x5u;
goto L_39c98;
L_39cfc: r[6]=R32(r[3]+0x4cu);
r[8]=R32(r[3]+0x50u);
goto L_39ad4;
L_39d08: r[3]=R32(r[5]+0x38u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39c74;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[14]=r[0]+0x8u;
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){W32(r[0],r[4]);}
W32(r[5]+0x34u,r[14]);
goto L_39c74;
L_39d30: r[3]=r[12];
goto L_39c60;
}
void f_39d38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x30u);
r[12]=R32(r[0]+0x34u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39ea0;}
r[2]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[0]=r[12]-r[3];
r[2]=r[0]-0x8u;
r[9]=(r[2]>>3);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_39e08;}
r[3]=r[3]+0x8u;
r[9]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e08;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39df8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39de8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39dd8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39dc8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39db8;}
r[3]=r[3]+0x8u;
r[2]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39db8: r[3]=r[3]+0x8u;
r[0]=R32(r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39dc8: r[3]=r[3]+0x8u;
r[9]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39dd8: r[3]=r[3]+0x8u;
r[2]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39de8: r[3]=r[3]+0x8u;
r[0]=R32(r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39df8: r[3]=r[3]+0x8u;
r[9]=R32(r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
L_39e08: r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(Z){goto L_39ea0;}
r[0]=R32(r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[0]=R32(r[2]+0x8u);
r[3]=r[2]+0x8u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[9]=R32(r[2]+0x10u);
r[3]=r[2]+0x10u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[0]=R32(r[2]+0x18u);
r[3]=r[2]+0x18u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[9]=R32(r[2]+0x20u);
r[3]=r[2]+0x20u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[0]=R32(r[2]+0x28u);
r[3]=r[2]+0x28u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[9]=R32(r[2]+0x30u);
r[3]=r[2]+0x30u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39e94;}
r[3]=r[2]+0x38u;
r[2]=R32(r[2]+0x38u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39e08;}
L_39e94: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[3]+0x4u);}
if(!Z){return;}
L_39ea0: r[0]=0x0u;
return;
}
void f_39ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[4]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[6]=r[0];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a0a4;}
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[12]=r[1]-r[4];
r[9]=r[12]-0x8u;
r[0]=(r[9]>>3);
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_39f88;}
r[4]=r[4]+0x8u;
r[2]=R32(r[4]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f88;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f78;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f68;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f58;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f48;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_39f38;}
r[4]=r[4]+0x8u;
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f38: r[4]=r[4]+0x8u;
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f48: r[4]=r[4]+0x8u;
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f58: r[4]=r[4]+0x8u;
r[12]=R32(r[4]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f68: r[4]=r[4]+0x8u;
r[2]=R32(r[4]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f78: r[4]=r[4]+0x8u;
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
L_39f88: r[4]=r[4]+0x8u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_3a0a4;}
r[2]=R32(r[4]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[0]=R32(r[3]+0x8u);
r[4]=r[3]+0x8u;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[9]=R32(r[3]+0x10u);
r[4]=r[3]+0x10u;
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[12]=R32(r[3]+0x18u);
r[4]=r[3]+0x18u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[2]=R32(r[3]+0x20u);
r[4]=r[3]+0x20u;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[0]=R32(r[3]+0x28u);
r[4]=r[3]+0x28u;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[9]=R32(r[3]+0x30u);
r[4]=r[3]+0x30u;
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a014;}
r[4]=r[3]+0x38u;
r[3]=R32(r[3]+0x38u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_39f88;}
L_3a014: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a0a4;}
r[14]=R32(r[4]+0x4u);
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[1]);
if((Z||N!=V)){goto L_3a0b8;}
L_3a030: r[3]=R32(r[6]+0x48u);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a06c;}
r[2]=R32(r[3]+0x70u);
r[1]=r[3]+0x4u;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a060;}
goto L_3a0ac;
L_3a054: r[0]=R32(r[1]+0x6cu);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a0ac;}
L_3a060: r[1]=R32(r[1]+0x84u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a054;}
L_3a06c: r[4]=0x0u;
r[3]=r[4];
L_3a074: r[12]=R32(r[6]+0x44u);
r[1]=r[3];
r[0]=r[12]+0x120u;
r[14]=0x3a084u;f_492e4(c);
r[9]=R32(r[6]+0x44u);
r[1]=r[4];
r[0]=r[9]+0x124u;
r[14]=0x3a094u;f_492e4(c);
r[0]=R32(r[6]+0x44u);
r[14]=0x3a09cu;f_492c4(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3a0a4: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3a0ac: r[3]=R32(r[1]+0x4cu);
r[4]=R32(r[1]+0x50u);
goto L_3a074;
L_3a0b8: r[0]=r[6];
r[14]=0x3a0c0u;f_390c8(c);
r[3]=R32(r[6]+0x30u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[6]+0x58u,r[3]);}
goto L_3a030;
}
void f_3a0d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x24u;
r[3]=R32(r[0]+0x3cu);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a154;}
r[5]=R32(r[0]+0x30u);
r[9]=R32(r[0]+0x34u);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]+0x58u);}
if(!Z){r[2]=R32(r[4]+0x48u);}
if(!Z){r[1]=R32(r[5]);}
if(!Z){r[0]=r[3]+0x1u;}
if(!Z){W32(r[4]+0x58u,r[0]);}
if(!Z){r[3]=R32(r[2]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_3a148;}
r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x70u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a13c;}
goto L_3a15c;
L_3a130: r[12]=R32(r[3]+0x6cu);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a15c;}
L_3a13c: r[3]=R32(r[3]+0x84u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a130;}
L_3a148: r[0]=0x0u;
L_3a14c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_3a154: r[14]=0x3a158u;f_3951c(c);
goto L_3a14c;
L_3a15c: r[12]=R32(r[3]+0x54u);
r[9]=(r[12]<<5);
r[3]=r[9]-(r[12]<<2);
r[2]=r[3]+0xff0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0xfu;
if((N!=V)){r[3]=r[9];}
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3a148;}
r[0]=r[13]+0x8u;
r[2]=R32(r[4]+0x54u);
r[3]=R32(r[4]+0x44u);
r[14]=0x3a190u;f_490b4(c);
r[1]=R32(r[4]+0x50u);
r[14]=R32(r[4]+0x5cu);
r[0]=r[13];
r[2]=r[13]+0x8u;
r[3]=R32(r[1]);
W32(r[13]+0x20u,r[14]);
r[14]=0x3a1b0u;
calli(c,R32(r[3]+0x4u));
r[0]=R32(r[4]+0x44u);
r[1]=R32(r[5]);
r[14]=0x3a1bcu;f_4926c(c);
r[1]=R32(r[5]+0x4u);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[0]);
if((Z||N!=V)){goto L_3a208;}
L_3a1d0: r[2]=R32(r[4]+0x44u);
r[12]=0x0u;
r[1]=0x11u;
r[9]=r[2]+0x100u;
r[2]=0x1u;
r[0]=(uint32_t)(int16_t)R16(r[9]+0x78u);
W32(r[4]+0x58u,r[12]);
r[14]=0x3a1f0u;f_8588(c);
r[0]=R32(r[4]+0x44u);
r[1]=0x71u;
r[2]=R32(r[4]+0x54u);
r[14]=0x3a200u;f_42250(c);
r[0]=0x1u;
goto L_3a14c;
L_3a208: r[0]=r[4];
r[14]=0x3a210u;f_390c8(c);
goto L_3a1d0;
}
void f_3a214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[0]+0x30u);
r[2]=R32(r[0]+0x34u);
r[6]=r[0];
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2f8;}
L_3a230: r[3]=R32(r[5]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3a25c;}
r[4]=0x0u;
L_3a240: r[0]=R32(r[6]+0x44u);
r[14]=0x3a248u;f_492c4(c);
r[0]=R32(r[5]+0x4u);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3a240;}
r[2]=R32(r[6]+0x34u);
L_3a25c: r[5]=r[5]+0x8u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a230;}
r[1]=r[5];
r[5]=R32(r[6]+0x30u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2f8;}
r[3]=r[1]-r[5];
r[12]=r[3]-0x8u;
r[3]=r[5]+0x8u;
r[9]=(r[12]>>3);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_3a2f8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2ec;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2e0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2dc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2d8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2d4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2d0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x8u;}
r[3]=r[3]+0x8u;
L_3a2d0: r[3]=r[3]+0x8u;
L_3a2d4: r[3]=r[3]+0x8u;
L_3a2d8: r[3]=r[3]+0x8u;
L_3a2dc: r[3]=r[3]+0x8u;
L_3a2e0: r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a2f8;}
L_3a2ec: r[3]=r[3]+0x40u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a2ec;}
L_3a2f8: r[1]=R32(r[6]+0x3cu);
W32(r[6]+0x34u,r[5]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a31c;}
r[0]=R32(r[6]+0x44u);
r[2]=0x0u;
r[14]=0x3a314u;f_49218(c);
r[1]=0x0u;
W32(r[6]+0x3cu,r[1]);
L_3a31c: r[2]=0x0u;
W32(r[6]+0x58u,r[2]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3a328(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x24u);
return;
}
void f_3a330(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_3a338;
L_3a338: r[0]=R32(r[0]+0x24u);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_3a338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_3a348(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=R32(r[0]+0x54u);
r[4]=r[0];
r[2]=R32(r[4]+0x64u);
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[4]+0x60u);
r[3]=R32(r[0]);
r[14]=0x3a370u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a380;}
L_3a378: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_3a380: r[12]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x60u);
r[0]=R32(r[12]+0x10u);
r[1]=r[2]+0xcu;
r[2]=R32(r[4]+0x64u);
r[9]=R32(r[0]);
r[14]=0x3a3a0u;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a378;}
r[1]=R32(r[4]+0x54u);
r[14]=R32(r[4]+0x64u);
r[0]=R32(r[1]+0x10u);
r[2]=r[14]+0xcu;
r[1]=R32(r[4]+0x60u);
r[3]=R32(r[0]);
r[14]=0x3a3c8u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a378;}
r[12]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x60u);
r[0]=R32(r[12]+0x10u);
r[1]=r[2]-0xcu;
r[2]=R32(r[4]+0x64u);
r[9]=R32(r[0]);
r[14]=0x3a3f0u;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a378;}
r[1]=R32(r[4]+0x54u);
r[14]=R32(r[4]+0x64u);
r[0]=R32(r[1]+0x10u);
r[2]=r[14]-0xcu;
r[1]=R32(r[4]+0x60u);
r[3]=R32(r[0]);
r[14]=0x3a418u;
calli(c,R32(r[3]+0x0u));
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3a41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_3a424;
L_3a424: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[14]=0x3a434u;f_3a348(c);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[5]=r[0];
r[0]=R32(r[4]+0x54u);
r[2]=r[5];
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x3a454u;
calli(c,R32(r[12]+0x20u));
r[2]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
r[0]=R32(r[2]+0x4u);
r[2]=r[5];
r[9]=R32(r[0]);
r[14]=0x3a470u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[4]+0x54u);
r[2]=r[5];
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5eu);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_3a424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[14]=0x3a434u;f_3a348(c);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[5]=r[0];
r[0]=R32(r[4]+0x54u);
r[2]=r[5];
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x3a454u;
calli(c,R32(r[12]+0x20u));
r[2]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
r[0]=R32(r[2]+0x4u);
r[2]=r[5];
r[9]=R32(r[0]);
r[14]=0x3a470u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[4]+0x54u);
r[2]=r[5];
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5eu);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_3a490(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=r[1];
r[1]=R32(r[0]+0x54u);
r[3]=r[2];
r[2]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x5eu);
r[0]=r[2];
r[12]=R32(r[2]);
r[2]=r[14];
r[12]=R32(r[12]+0x14u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_3a4c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[1];
r[1]=R32(r[0]+0x54u);
r[3]=R32(r[1]);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x58u);
r[0]=r[3];
r[12]=R32(r[3]);
r[12]=R32(r[12]+0x18u);
calli(c,r[12]); return;
}
void f_3a4e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x44u);
calli(c,r[3]); return;
}
void f_3a4f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x68u);
return;
}
void f_3a4f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x6cu);
r[0]=R32(r[3]+0x2cu);
return;
}
void f_3a504(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x6cu);
r[1]=R32(r[3]+0x20u);
r[0]=~r[1];
r[0]=(r[0]>>31);
return;
}
void f_3a518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a528;}
L_3a520: r[0]=0x0u;
return;
L_3a528: r[1]=R32(r[0]+0x6cu);
r[0]=R32(r[1]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x67u;}
if((Z||N!=V)){return;}
goto L_3a520;
}
void f_3a540(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x44u);
calli(c,r[3]); return;
}
void f_3a54c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=R16(r[1]+0x20u);
r[14]=0x3a56cu;
calli(c,R32(r[3]+0x4u));
W16(r[4]+0x2u,r[5]);
W16(r[4],r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3a57c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a58cu;f_3ce8c(c);
r[0]=(r[0]>>31);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a594(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3a5e8;}
r[0]=0xeed58u;
r[14]=0x3a5b4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3a5f0;}
L_3a5bc: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=r[0]+0x4u;}
if((!Z&&N==V)){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_3a5e8;}
L_3a5d4: r[0]=R32(r[0]+0x64u);
r[4]=r[4]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3a5d4;}
L_3a5e8: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3a5f0: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xeed58u;
r[14]=0x3a604u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_3a618;}
L_3a60c: r[0]=0xeed58u;
r[14]=0x3a614u;f_8498(c);
goto L_3a5bc;
L_3a618: r[0]=r[10];
r[1]=0xeed58u;
r[14]=0x3a624u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_3a60c;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3a674;}
r[5]=r[8]+0x4u;
L_3a63c: r[0]=r[5];
r[14]=0x3a644u;f_4a0b4(c);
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
if((!Z&&N==V)){goto L_3a63c;}
L_3a674: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeed58u;
r[0]=R32(r[12]);
r[14]=0x3a68cu;f_8368(c);
goto L_3a60c;
}
void f_3a69c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x6cu);
f_3a594(c); return;
}
void f_3a6a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x48u);
r[14]=0x3a6b4u;f_39018(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a6b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[1]=(uint32_t)(uint8_t)r[1];
r[14]=0x3a6ccu;f_3ce1c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a6d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4cu);
r[14]=0x3a6e0u;f_3d68c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a6e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a6f4u;f_3ce10(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a6f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a708u;f_3ce38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a70c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x48u);
r[14]=0x3a71cu;f_39a78(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a720(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x48u);
r[14]=0x3a730u;f_39d38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a734(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x48u);
r[14]=0x3a744u;f_39020(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a748(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x48u);
r[14]=0x3a758u;f_399d4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a75c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x40u;
r[14]=0x3a76cu;f_49058(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=r[0]+0x40u;
r[14]=0x3a784u;f_49058(c);
r[4]=R32(r[5]+0x2cu);
r[6]=r[0];
r[0]=r[5]+0x28u;
r[14]=0x3a794u;f_3ce8c(c);
r[2]=0x7b4fu;
r[3]=r[6]^r[4];
r[0]=r[0]*r[2];
r[0]=r[3]^r[0];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3a7ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a7bcu;f_3cffc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a7c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a7d0u;f_3cde8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a7d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a7e4u;f_3d134(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a7e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x4cu);
r[14]=0x3a7fcu;f_3d67c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[4]+0x4cu);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3a808(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a818u;f_3d610(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a81c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x28u;
r[14]=0x3a82cu;f_3cdc0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3a830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=0x0u;
r[6]=r[0];
r[2]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13]+0x4u,r[5]);
W32(r[13]+0x8u,r[5]);
r[14]=0x3a860u;
calli(c,R32(r[2]+0x44u));
r[0]=R32(r[6]+0x54u);
r[4]=R32(r[0]+0xcu);
r[0]=r[6]+0x28u;
r[3]=R32(r[4]);
r[8]=R32(r[3]+0x10u);
r[14]=0x3a878u;f_3cddc(c);
W32(r[13],r[5]);
r[1]=r[13]+0x4u;
r[3]=r[5];
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[8];r[14]=0x3a890u;calli(c,t);}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3a89c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x30u);
return;
}
void f_3a8a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_3a8ac;
L_3a8ac: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[11]=r[3];
r[3]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
r[8]=r[2];
r[14]=0x3a8d4u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a8e8;}
L_3a8dc: r[0]=0x0u;
L_3a8e0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3a8e8: r[0]=r[4]+0x28u;
r[14]=0x3a8f0u;f_3ce8c(c);
r[12]=R32(r[4]+0x6cu);
r[3]=0x55555556u;
r[10]=r[4]+0x28u;
r[9]=R32(r[12]+0x24u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[3]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[2]=(r[9]<<1);
r[1]=r[2]+r[9];
r[6]=r[3]-(uint32_t)((int32_t)r[5]>>31);
r[0]=r[0]+r[1];
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a8dc;}
r[0]=r[4]+0x40u;
r[14]=0x3a924u;f_49058(c);
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(uint32_t)(int16_t)r[0];
r[2]=(r[12]<<4);
r[0]=(r[1]<<4);
r[14]=r[0]+0x8u;
r[9]=r[2]+0x8u;
r[0]=r[10];
{uint32_t t=r[8];W32(t+0,r[9]);W32(t+4,r[14]);}
r[14]=0x3a948u;f_3ce8c(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3a8dc;}
r[1]=(r[6]<<1);
r[9]=r[1]+r[6];
r[12]=r[5]-r[9];
r[3]=(r[0]<<2);
r[2]=(r[0]<<5);
r[9]=R32(r[4]+0x70u);
r[1]=(r[12]<<3);
r[12]=r[3]+r[2];
r[0]=r[1]+r[12];
r[12]=r[0]+r[9];
r[2]=R32(r[8]);
r[1]=R32(r[12]+0x14u);
r[9]=R32(r[8]+0x4u);
r[3]=r[2]+r[1];
r[1]=R32(r[12]+0x18u);
W32(r[8],r[3]);
r[3]=0x0u;
r[0]=r[9]+r[1];
W32(r[8]+0x4u,r[0]);
r[0]=0x1u;
W32(r[11],r[3]);
goto L_3a8e0;
}
void f_3a8ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[11]=r[3];
r[3]=R32(r[0]);
r[4]=r[0];
r[5]=r[1];
r[8]=r[2];
r[14]=0x3a8d4u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a8e8;}
L_3a8dc: r[0]=0x0u;
L_3a8e0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3a8e8: r[0]=r[4]+0x28u;
r[14]=0x3a8f0u;f_3ce8c(c);
r[12]=R32(r[4]+0x6cu);
r[3]=0x55555556u;
r[10]=r[4]+0x28u;
r[9]=R32(r[12]+0x24u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[3]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[2]=(r[9]<<1);
r[1]=r[2]+r[9];
r[6]=r[3]-(uint32_t)((int32_t)r[5]>>31);
r[0]=r[0]+r[1];
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3a8dc;}
r[0]=r[4]+0x40u;
r[14]=0x3a924u;f_49058(c);
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(uint32_t)(int16_t)r[0];
r[2]=(r[12]<<4);
r[0]=(r[1]<<4);
r[14]=r[0]+0x8u;
r[9]=r[2]+0x8u;
r[0]=r[10];
{uint32_t t=r[8];W32(t+0,r[9]);W32(t+4,r[14]);}
r[14]=0x3a948u;f_3ce8c(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3a8dc;}
r[1]=(r[6]<<1);
r[9]=r[1]+r[6];
r[12]=r[5]-r[9];
r[3]=(r[0]<<2);
r[2]=(r[0]<<5);
r[9]=R32(r[4]+0x70u);
r[1]=(r[12]<<3);
r[12]=r[3]+r[2];
r[0]=r[1]+r[12];
r[12]=r[0]+r[9];
r[2]=R32(r[8]);
r[1]=R32(r[12]+0x14u);
r[9]=R32(r[8]+0x4u);
r[3]=r[2]+r[1];
r[1]=R32(r[12]+0x18u);
W32(r[8],r[3]);
r[3]=0x0u;
r[0]=r[9]+r[1];
W32(r[8]+0x4u,r[0]);
r[0]=0x1u;
W32(r[11],r[3]);
goto L_3a8e0;
}
void f_3a9ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_3a9b4;
L_3a9b4: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=r[0]+0x40u;
r[4]=r[1];
r[14]=0x3a9c8u;f_49058(c);
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[2]=(uint32_t)(int16_t)r[0];
r[9]=(r[12]<<4);
r[1]=(r[2]<<4);
r[3]=r[9]+0x8u;
r[0]=r[1]+0x8u;
W32(r[4],r[3]);
W32(r[4]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3a9b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=r[0]+0x40u;
r[4]=r[1];
r[14]=0x3a9c8u;f_49058(c);
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[2]=(uint32_t)(int16_t)r[0];
r[9]=(r[12]<<4);
r[1]=(r[2]<<4);
r[3]=r[9]+0x8u;
r[0]=r[1]+0x8u;
W32(r[4],r[3]);
W32(r[4]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_3a9ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=(uint32_t)(int16_t)R16(r[0]+0x40u);
r[14]=(uint32_t)(int16_t)R16(r[0]+0x42u);
r[0]=R32(r[0]+0x6cu);
r[12]=r[1]-0x8u;
r[9]=r[14]|(r[3]<<16);
r[2]=r[2]-0x8u;
r[1]=(uint32_t)((int32_t)r[9]>>16);
r[3]=(uint32_t)(int16_t)r[9];
r[1]=r[12]-(r[1]<<4);
r[2]=r[2]-(r[3]<<4);
r[0]=r[0]+0x44u;
r[14]=0x3aa24u;f_38d5c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_3aa28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x2cu);
return;
}
void f_3aa30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[0]=r[0]+0x40u;
r[4]=r[1];
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[5]=r[2];
r[2]=r[13]+0x4u;
r[6]=r[3];
{uint32_t t=r[2];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[4]+0x2cu);
r[14]=0x3aa60u;f_50e20(c);
r[1]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x4u;
r[14]=0x3aa6cu;f_49020(c);
r[3]=R32(r[13]+0x20u);
r[0]=r[5];
r[1]=r[4];
W32(r[13],r[3]);
r[2]=r[13]+0x4u;
r[3]=r[6];
r[14]=0x3aa88u;f_45610(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3aa90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x14u;
r[3]=0x0u;
W32(r[13]+0x10u,r[3]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0x40u);
r[2]=(uint32_t)(uint16_t)r[1];
r[1]=(uint32_t)((int32_t)r[1]>>16);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3ab08;}
r[9]=r[3]-r[1];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[13]+0xcu;}
W32(r[13]+0xcu,r[9]);
r[1]=R32(r[3]);
W32(r[13]+0x10u,r[1]);
L_3aacc: r[3]=(uint32_t)(int16_t)R16(r[0]+0x42u);
r[1]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_3ab40;}
L_3aadc: r[2]=r[3]-r[1];
r[3]=R32(r[13]+0x10u);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[13]+0x4u;}
r[0]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
L_3aafc: r[0]=R32(r[13]+0x10u);
r[13]=r[13]+0x14u;
return;
L_3ab08: r[3]=(uint32_t)(int16_t)R16(r[0]+0x44u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3aacc;}
r[1]=r[1]-r[3];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[1]);
r[12]=R32(r[3]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0x42u);
r[1]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x10u,r[12]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3aadc;}
L_3ab40: r[0]=(uint32_t)(int16_t)R16(r[0]+0x46u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_3aafc;}
r[12]=r[1]-r[0];
r[1]=R32(r[13]+0x10u);
W32(r[13],r[12]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[13];}
r[9]=R32(r[3]);
W32(r[13]+0x10u,r[9]);
goto L_3aafc;
}
void f_3ab70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[3]=R32(r[4]+0x6cu);
r[1]=R32(r[3]+0x2cu);
r[2]=r[1]-0x9u;
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3ac14;}
L_3ab94: r[12]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
r[0]=R32(r[12]+0x4u);
r[9]=R32(r[0]);
r[14]=0x3abacu;
calli(c,R32(r[9]+0x1cu));
r[1]=R32(r[4]+0x54u);
r[0]=R32(r[1]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5au);
r[3]=R32(r[0]);
r[14]=0x3abc4u;
calli(c,R32(r[3]+0x10u));
r[14]=R32(r[4]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x5eu);
r[0]=R32(r[14]+0x14u);
r[2]=R32(r[0]);
r[14]=0x3abdcu;
calli(c,R32(r[2]+0xcu));
r[12]=R32(r[4]+0x10u);
r[0]=0x0u;
r[3]=r[0]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x24u,r[3]);
if(!Z){r[2]=R32(r[4]+0x14u);}
if(!Z){W32(r[12]+0x4u,r[2]);}
r[9]=R32(r[4]+0x14u);
W32(r[4]+0x14u,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9],r[12]);}
W32(r[4]+0x10u,r[0]);
r[0]=(uint32_t)(int16_t)R16(r[4]+0x58u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_3ac14: r[1]=r[4]+0x40u;
r[2]=0x0u;
r[3]=r[3]+0x44u;
r[14]=0x3ac24u;f_38e38(c);
goto L_3ab94;
}
void f_3ac28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=(r[2]>>16);
r[6]=r[2];
r[2]=R32(r[3]+0x4u);
W32(r[13],r[1]);
r[10]=r[0];
r[1]=r[8]+r[2];
r[4]=r[3];
r[1]=(uint32_t)(int16_t)r[1];
r[5]=R32(r[3]+0x8u);
r[14]=0x3ac60u;f_462e0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3ac78;}
L_3ac68: r[0]=0x0u;
L_3ac6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3ac78: r[11]=(uint32_t)(uint16_t)r[6];
r[3]=r[11]+r[5];
r[0]=r[10];
r[1]=(uint32_t)(int16_t)r[3];
r[14]=0x3ac8cu;f_46308(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3ac68;}
r[0]=R32(r[4]+0x2cu);
{uint32_t t=r[4]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_3acec;}
r[9]=r[11]+r[2];
r[12]=r[8]+r[1];
r[1]=(uint32_t)(int16_t)r[9];
r[9]=r[1]|(r[12]<<16);
r[12]=R32(r[10]+0x4u);
r[1]=(r[9]>>16);
r[2]=R32(r[12]+0x4u);
r[3]=(r[2]<<4);
r[0]=r[3]-(r[2]<<2);
r[2]=(uint32_t)((int32_t)r[9]>>20);
r[3]=(uint32_t)(int16_t)r[9];
r[2]=r[2]*r[0]+r[3];
r[0]=R32(r[12]+0x8u);
r[3]=0x1u;
r[12]=r[1]&0xfu;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t sv=r[3],sn=r[12]&255;uint32_t x=r[9],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_3ac68;}
L_3acec: r[0]=r[10];
r[1]=R32(r[13]);
r[2]=r[6];
r[3]=r[4];
r[14]=0x3ad00u;f_38fb4(c);
goto L_3ac6c;
}
void f_3ad04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[6]=0x0u;
W32(r[13]+0x8u,r[2]);
r[4]=R32(r[1]);
W32(r[13]+0x10u,r[0]);
W32(r[13]+0xcu,r[1]);
r[0]=r[1];
W32(r[13]+0x24u,r[6]);
r[1]=r[13]+0x24u;
W32(r[13]+0x28u,r[6]);
r[14]=0x3ad40u;
calli(c,R32(r[4]+0x14u));
r[12]=R32(r[13]+0x10u);
r[0]=r[12]+0x40u;
r[14]=0x3ad4cu;f_49058(c);
r[2]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[6]);
W32(r[13]+0x20u,r[6]);
r[4]=R32(r[13]+0x24u);
r[9]=(uint32_t)(int16_t)r[0];
r[10]=(uint32_t)((int32_t)r[0]>>16);
r[8]=(r[9]<<4);
r[5]=r[8]+0x8u;
W32(r[13]+0x18u,r[5]);
r[5]=R32(r[2]+0x6cu);
r[11]=(r[10]<<4);
r[10]=r[11]+0x8u;
r[0]=r[5]+0x44u;
r[1]=R32(r[5]+0x44u);
r[3]=R32(r[5]+0x48u);
W32(r[13]+0x14u,r[0]);
r[0]=r[6];
r[11]=(r[1]<<3);
r[1]=(r[1]<<3);
r[8]=(r[3]<<3);
r[14]=0x3ada0u;f_c4544(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u-r[0];}
if((!Z&&N==V)){goto L_3adb0;}
if((N==V)){r[0]=r[0]-(uint32_t)((int32_t)r[11]>>1);}
L_3adb0: W32(r[13]+0x1cu,r[0]);
r[1]=r[8];
r[0]=0x0u;
r[4]=R32(r[13]+0x28u);
r[14]=0x3adc4u;f_c4544(c);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if((!Z&&N==V)){r[2]=0x0u-r[0];}
if((!Z&&N==V)){goto L_3addc;}
if((N==V)){r[2]=r[2]-(uint32_t)((int32_t)r[8]>>1);}
L_3addc: r[3]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x14u);
r[1]=r[11]+r[3];
r[2]=r[2]+r[8];
r[14]=0x3adf4u;f_38d5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3af54;}
r[2]=R32(r[5]+0x44u);
r[9]=R32(r[5]+0x48u);
r[4]=R32(r[13]+0x24u);
r[1]=(r[2]<<3);
r[8]=(r[2]<<3);
r[6]=(r[9]<<3);
r[14]=0x3ae18u;f_c4544(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u-r[0];}
if((Z||N!=V)){goto L_3af94;}
L_3ae24: W32(r[13]+0x1cu,r[0]);
r[1]=r[6];
r[0]=0x0u;
r[4]=R32(r[13]+0x28u);
r[14]=0x3ae38u;f_c4544(c);
r[2]=r[0];
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u-r[2];}
if((Z||N!=V)){goto L_3af8c;}
L_3ae4c: r[12]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x14u);
r[1]=r[8]+r[12];
r[2]=r[2]+r[6];
r[14]=0x3ae64u;f_38d5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3af54;}
r[14]=R32(r[5]+0x44u);
r[1]=R32(r[5]+0x48u);
r[4]=R32(r[13]+0x24u);
r[8]=(r[14]<<3);
r[6]=(r[1]<<3);
r[1]=(r[14]<<3);
r[14]=0x3ae88u;f_c4544(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u-r[0];}
if((Z||N!=V)){goto L_3afa4;}
L_3ae94: W32(r[13]+0x1cu,r[0]);
r[1]=r[6];
r[0]=0x0u;
r[4]=R32(r[13]+0x28u);
r[14]=0x3aea8u;f_c4544(c);
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if((!Z&&N==V)){r[2]=0x0u-r[0];}
if((Z||N!=V)){goto L_3af9c;}
L_3aebc: r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x14u);
r[1]=r[8]+r[9];
r[2]=r[2]+r[6];
r[14]=0x3aed4u;f_38d5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3af54;}
r[2]=R32(r[5]+0x44u);
r[12]=R32(r[5]+0x48u);
r[4]=R32(r[13]+0x24u);
r[1]=(r[2]<<3);
r[6]=(r[2]<<3);
r[5]=(r[12]<<3);
r[14]=0x3aef8u;f_c4544(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u-r[0];}
if((!Z&&N==V)){goto L_3af08;}
if((N==V)){r[0]=r[0]-(uint32_t)((int32_t)r[6]>>1);}
L_3af08: W32(r[13]+0x1cu,r[0]);
r[1]=r[5];
r[0]=0x0u;
r[4]=R32(r[13]+0x28u);
r[14]=0x3af1cu;f_c4544(c);
r[2]=r[0];
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u-r[2];}
if((Z||N!=V)){goto L_3afac;}
L_3af30: r[14]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x14u);
r[1]=r[6]+r[14];
r[2]=r[2]+r[5];
r[14]=0x3af48u;f_38d5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x1cu,r[0]);}
if(Z){W32(r[13]+0x20u,r[0]);}
L_3af54: r[9]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x10u);
r[1]=0x0u;
r[0]=R32(r[9]+0x28u);
W32(r[13],r[2]);
W32(r[13]+0x4u,r[1]);
r[2]=r[3]+0x4u;
r[1]=r[9];
r[3]=r[13]+0x1cu;
r[14]=0x3af80u;f_4e2bc(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3af8c: if((N==V)){r[2]=r[2]-(uint32_t)((int32_t)r[6]>>1);}
goto L_3ae4c;
L_3af94: if((N==V)){r[0]=r[0]-(uint32_t)((int32_t)r[8]>>1);}
goto L_3ae24;
L_3af9c: if((N==V)){r[2]=r[2]-(uint32_t)((int32_t)r[6]>>1);}
goto L_3aebc;
L_3afa4: if((N==V)){r[0]=r[0]-(uint32_t)((int32_t)r[8]>>1);}
goto L_3ae94;
L_3afac: if((N==V)){r[2]=r[2]-(uint32_t)((int32_t)r[5]>>1);}
goto L_3af30;
}
void f_3afb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[0];
W32(r[0]+0x6cu,r[2]);
r[0]=r[13];
r[8]=r[1];
r[10]=r[3];
r[11]=R32(r[13]+0x38u);
r[5]=(uint32_t)(int16_t)R16(r[13]+0x28u);
r[6]=R8(r[13]+0x3cu);
r[14]=0x3afe8u;f_38dfc(c);
r[1]=r[13];
r[2]=0x8u;
r[0]=r[4]+0x40u;
r[14]=0x3aff8u;h_memcpy(c);
r[1]=R32(r[13]+0x2cu);
r[9]=R32(r[13]+0x34u);
r[0]=r[4]+0x28u;
W32(r[4]+0x24u,r[1]);
r[2]=r[11];
r[1]=R32(r[4]+0x6cu);
r[3]=r[6];
W32(r[4]+0x50u,r[9]);
W16(r[4]+0x20u,r[5]);
r[14]=0x3b020u;f_3cf44(c);
r[14]=R32(r[4]+0x6cu);
r[0]=R32(r[13]+0x30u);
{uint32_t t=r[14]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
W32(r[4]+0x54u,r[0]);
r[2]=r[8]+r[12];
r[9]=r[3]+(r[8]>>16);
r[1]=(uint32_t)(int16_t)r[2];
r[3]=r[1]|(r[9]<<16);
r[0]=R32(r[4]+0x48u);
r[1]=r[11];
r[2]=R32(r[4]+0x50u);
W32(r[4]+0x68u,r[3]);
r[14]=0x3b054u;f_3981c(c);
r[0]=R32(r[4]+0x4cu);
r[1]=r[10];
r[2]=r[4];
r[14]=0x3b064u;f_3d72c(c);
r[0]=R32(r[13]+0x40u);
r[3]=0x80000000u;
W32(r[4]+0x78u,r[3]);
W32(r[4]+0x98u,r[0]);
r[0]=R32(r[4]+0x8cu);
W32(r[4]+0x74u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b098;}
r[12]=R32(r[0]);
r[14]=0x3b090u;
calli(c,R32(r[12]+0x0u));
r[2]=0x0u;
W32(r[4]+0x8cu,r[2]);
L_3b098: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3b0a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[14]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[9]=0xf645eu;
r[1]=0x3b214u;
r[0]=R32(r[14]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x3b0e8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xf8504u;
r[3]=0x0u;
r[2]=r[0]+0x54u;
W32(r[1]+0x4u,r[2]);
r[2]=R32(r[13]+0x4u);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x1cu,r[3]);
r[12]=r[0]+0x64u;
r[14]=r[0]+0x70u;
r[9]=r[0]+0x7cu;
r[3]=~0x0u;
W32(r[1],r[0]);
W32(r[1]+0x8u,r[12]);
W32(r[1]+0xcu,r[14]);
W32(r[1]+0x18u,r[9]);
W32(r[1]+0x24u,r[3]);
r[1]=0x0u;
r[0]=r[2]+0x40u;
W32(r[13]+0x10u,r[3]);
r[2]=r[1];
r[3]=r[1];
W32(r[13],r[1]);
r[14]=0x3b14cu;f_48f80(c);
r[0]=0xf7498u;
r[14]=R32(r[13]+0x4u);
r[12]=0x80000000u;
r[2]=0x0u;
r[9]=R32(r[0]);
r[3]=0x1u;
W32(r[14]+0x78u,r[12]);
W32(r[14]+0x74u,r[12]);
r[0]=R32(r[9]);
W32(r[14]+0x8cu,r[2]);
r[2]=r[2]+0x4u;
r[1]=R32(r[0]);
r[12]=R32(r[1]);
W32(r[13]+0x10u,r[3]);
r[1]=0x60u;
{uint32_t t=r[12];r[14]=0x3b18cu;calli(c,t);}
r[3]=0xf7498u;
r[1]=R32(r[13]+0x4u);
r[9]=r[0]+0x30u;
W32(r[0]+0x30u,r[0]);
r[2]=R32(r[3]);
W32(r[1]+0x48u,r[0]);
W32(r[0]+0x34u,r[0]);
W32(r[0]+0x38u,r[9]);
r[0]=R32(r[2]);
r[1]=0x24u;
r[2]=0x4u;
r[12]=R32(r[0]);
r[14]=0x3b1c4u;
calli(c,R32(r[12]+0x0u));
r[14]=0xf74d8u;
r[12]=0xf8408u;
r[1]=0x0u;
r[2]=~0x0u;
W32(r[0],r[12]);
r[9]=R32(r[14]);
r[12]=R32(r[13]+0x4u);
W32(r[0]+0x4u,r[1]);
r[3]=r[9]+0x8u;
W32(r[0],r[3]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[2]);
W32(r[12]+0x4cu,r[0]);
r[0]=r[13]+0xcu;
r[14]=0x3b200u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3b214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x4u);
r[5]=R32(r[13]+0x14u);
r[0]=R32(r[4]+0x8cu);
W32(r[13]+0x8u,r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b24c;}
r[14]=R32(r[0]);
r[11]=0x0u;
r[8]=0x0u;
r[10]=R32(r[14]);
W32(r[13]+0x10u,r[11]);
{uint32_t t=r[10];r[14]=0x3b244u;calli(c,t);}
r[6]=R32(r[13]+0x4u);
W32(r[6]+0x8cu,r[8]);
L_3b24c: r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0x3b25cu;h__Unwind_SjLj_Resume(c);return;
}
void f_3b278(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x78u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){r[0]=0x5u;}
if(!Z){goto L_3b310;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b2c0;}
r[1]=R32(r[0]);
r[14]=0x3b2b8u;
calli(c,R32(r[1]+0x0u));
r[0]=0x0u;
W32(r[4]+0x8cu,r[0]);
L_3b2c0: r[1]=0xf74d0u;
r[9]=0xf858cu;
r[2]=0x1u;
r[12]=~0x0u;
r[3]=R32(r[1]);
W32(r[4]+0x80u,r[2]);
r[2]=r[4]+0x74u;
W32(r[4]+0x7cu,r[9]);
r[14]=r[3]+0x8u;
r[0]=r[4]+0x7cu;
r[9]=r[12]+0x1u;
W32(r[13],r[2]);
r[1]=r[4];
r[2]=r[5];
r[3]=r[6];
W32(r[4]+0x7cu,r[14]);
W32(r[4]+0x84u,r[12]);
W32(r[4]+0x88u,r[9]);
W32(r[4]+0x8cu,r[0]);
r[14]=0x3b310u;f_3cc58(c);
L_3b310: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3b320(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x78u);
r[4]=r[0];
{uint32_t x=r[3],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0xbu;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x6cu);
r[14]=0x3b344u;f_3a594(c);
r[6]=R32(r[4]+0x30u);
r[1]=R32(r[0]+0x34u);
r[5]=r[0];
r[0]=r[6]+0x120u;
r[14]=0x3b358u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[6]+0x124u;
r[1]=R32(r[5]+0x38u);
r[14]=0x3b370u;f_4930c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[5]+0x34u);
r[0]=R32(r[4]+0x30u);
r[14]=0x3b388u;f_494d4(c);
r[0]=R32(r[4]+0x30u);
r[1]=R32(r[5]+0x38u);
r[14]=0x3b394u;f_4950c(c);
r[0]=R32(r[5]+0x30u);
r[5]=0x0u;
W32(r[4]+0x74u,r[5]);
W32(r[4]+0x78u,r[0]);
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b3c0;}
r[1]=R32(r[0]);
r[14]=0x3b3bcu;
calli(c,R32(r[1]+0x0u));
W32(r[4]+0x8cu,r[5]);
L_3b3c0: r[3]=0xf74d4u;
r[0]=0xf858cu;
r[2]=r[4]+0x7cu;
W32(r[4]+0x8cu,r[2]);
r[12]=R32(r[3]);
W32(r[4]+0x7cu,r[0]);
r[0]=r[5];
r[9]=r[12]+0x8u;
W32(r[2]+0x4u,r[5]);
W32(r[4]+0x7cu,r[9]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3b3f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x78u);
{uint32_t x=r[3],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
f_3b320(c); return;
}
void f_3b404(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[4]=r[0];
if(Z){goto L_3b66c;}
r[6]=0x0u;
r[3]=0x1000u;
W32(r[0]+0x78u,r[3]);
W32(r[0]+0x74u,r[6]);
r[0]=R32(r[0]+0x8cu);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b44c;}
r[1]=R32(r[0]);
r[14]=0x3b448u;
calli(c,R32(r[1]+0x0u));
W32(r[4]+0x8cu,r[6]);
L_3b44c: r[14]=0xf74ccu;
r[3]=0xf858cu;
r[12]=0x2u;
r[1]=r[10];
r[2]=R32(r[14]);
r[0]=r[4]+0x7cu;
W32(r[4]+0x7cu,r[3]);
r[11]=r[2]+0x8u;
W32(r[4]+0x80u,r[12]);
W32(r[4]+0x7cu,r[11]);
W32(r[4]+0x8cu,r[0]);
r[14]=0x3b47cu;f_3cb1c(c);
r[14]=0x3b480u;f_c0770(c);
r[11]=R32(r[0]+0x70u);
r[14]=0x3b488u;f_c0770(c);
r[8]=R32(r[4]);
r[1]=r[13]+0x20u;
r[9]=R32(r[0]+0x6cu);
r[0]=r[4];
W32(r[13]+0x20u,r[6]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x24u,r[6]);
W32(r[13]+0x18u,r[6]);
W32(r[13]+0x1cu,r[6]);
r[14]=0x3b4b4u;
calli(c,R32(r[8]+0x44u));
r[5]=R32(r[10]);
r[0]=r[10];
r[1]=r[13]+0x18u;
r[14]=0x3b4c8u;
calli(c,R32(r[5]+0x44u));
r[1]=R32(r[4]+0x70u);
r[0]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x18u);
r[2]=R32(r[1]+0x14u);
r[5]=R32(r[1]+0x18u);
r[1]=R32(r[13]+0x1cu);
r[3]=r[0]+r[2];
W32(r[13]+0x20u,r[3]);
r[3]=R32(r[4]+0x54u);
r[0]=r[1]+r[5];
W32(r[13]+0x1cu,r[0]);
r[14]=r[12]+r[5];
r[0]=R32(r[3]+0x8u);
r[8]=r[9]+r[2];
r[1]=r[11];
W32(r[13]+0x14u,r[5]);
r[12]=R32(r[0]);
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x18u,r[8]);
r[2]=r[13]+0x20u;
r[3]=r[6];
W32(r[13],r[6]);
r[14]=0x3b530u;
calli(c,R32(r[12]+0xcu));
r[14]=R32(r[4]+0x54u);
r[1]=r[11];
r[2]=r[13]+0x18u;
r[3]=r[6];
r[0]=R32(r[14]+0x8u);
r[11]=r[13]+0x10u;
r[9]=R32(r[0]);
W32(r[13],r[6]);
r[14]=0x3b558u;
calli(c,R32(r[9]+0xcu));
r[8]=R32(r[4]+0x54u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[5]+0x3u;
if((N==V)){r[2]=r[5];}
r[0]=R32(r[8]+0x8u);
r[5]=(uint32_t)((int32_t)r[2]>>2);
r[1]=R32(r[13]+0xcu);
r[2]=r[13]+0x20u;
r[12]=R32(r[0]);
W32(r[13],r[11]);
r[11]=0x1eu;
r[3]=r[10]+0x4u;
{uint32_t t=r[13]+4;W32(t+0,r[6]);W32(t+4,r[11]);}
r[14]=0x3b594u;
calli(c,R32(r[12]+0x10u));
r[14]=R32(r[13]+0x14u);
r[9]=R32(r[4]+0x54u);
r[1]=R32(r[13]+0x24u);
r[0]=r[14]-r[5];
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[9]+0x8u);
r[8]=r[10]+0x4u;
r[3]=r[1]-r[5];
r[2]=r[13]+0x10u;
r[12]=R32(r[0]);
W32(r[13]+0x24u,r[3]);
W32(r[13],r[2]);
r[1]=R32(r[13]+0xcu);
r[2]=r[13]+0x20u;
r[3]=r[8];
{uint32_t t=r[13]+4;W32(t+0,r[6]);W32(t+4,r[11]);}
r[14]=0x3b5dcu;
calli(c,R32(r[12]+0x10u));
r[14]=R32(r[13]+0x14u);
r[9]=R32(r[4]+0x54u);
r[1]=R32(r[13]+0x24u);
r[0]=r[14]-r[5];
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[9]+0x8u);
r[3]=r[1]-r[5];
r[2]=r[13]+0x10u;
W32(r[13]+0x24u,r[3]);
r[12]=R32(r[0]);
r[1]=R32(r[13]+0xcu);
W32(r[13],r[2]);
r[3]=r[8];
r[2]=r[13]+0x20u;
{uint32_t t=r[13]+4;W32(t+0,r[6]);W32(t+4,r[11]);}
r[14]=0x3b620u;
calli(c,R32(r[12]+0x10u));
r[0]=R32(r[4]+0x54u);
r[1]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x14u);
r[2]=r[13]+0x10u;
r[0]=R32(r[0]+0x8u);
r[3]=r[1]-r[5];
r[9]=r[14]-r[5];
W32(r[13]+0x24u,r[3]);
r[12]=R32(r[0]);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[6]);W32(t+8,r[11]);}
r[1]=R32(r[13]+0xcu);
r[2]=r[13]+0x20u;
r[3]=r[8];
r[14]=0x3b660u;
calli(c,R32(r[12]+0x10u));
L_3b660: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3b66c: r[0]=0x80000000u;
W32(r[4]+0x78u,r[0]);
W32(r[4]+0x74u,r[0]);
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b660;}
r[1]=R32(r[0]);
r[14]=0x3b690u;
calli(c,R32(r[1]+0x0u));
W32(r[4]+0x8cu,r[10]);
goto L_3b660;
}
void f_3b6a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x78u);
r[4]=r[0];
{uint32_t x=r[3],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b6c8;}
r[1]=R32(r[0]+0x8cu);
r[0]=R32(r[1]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b6d0;}
L_3b6c8: r[0]=0xbu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3b6d0: r[0]=R32(r[4]+0x6cu);
r[14]=0x3b6d8u;f_3a594(c);
r[12]=0x80000000u;
r[5]=R32(r[4]+0x30u);
W32(r[4]+0x78u,r[12]);
W32(r[4]+0x74u,r[12]);
r[6]=r[0];
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3b70c;}
r[9]=R32(r[0]);
r[14]=0x3b704u;
calli(c,R32(r[9]+0x0u));
r[2]=0x0u;
W32(r[4]+0x8cu,r[2]);
L_3b70c: r[0]=r[5]+0x120u;
r[1]=R32(r[6]+0x34u);
r[14]=0x3b718u;f_492e4(c);
r[0]=r[5]+0x124u;
r[1]=R32(r[6]+0x38u);
r[14]=0x3b724u;f_492e4(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3b72c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0x48u);
r[14]=0x3b748u;f_3a214(c);
r[0]=r[5]+0x40u;
r[14]=0x3b750u;f_49058(c);
r[2]=R32(r[5]+0x54u);
r[1]=R32(r[5]+0x70u);
r[10]=r[5]+0x40u;
r[4]=R32(r[1]+0x130u);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x58u);
r[8]=(uint32_t)((int32_t)r[0]>>16);
r[6]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[2]);
r[14]=(r[8]<<4);
r[9]=(r[6]<<4);
r[2]=R32(r[4]+0x90u);
r[12]=R32(r[0]);
r[8]=r[14]+0x8u;
r[6]=r[9]+0x8u;
r[14]=0x3b790u;
calli(c,R32(r[12]+0x18u));
r[0]=R32(r[5]+0x54u);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x58u);
r[2]=0x0u;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[14]=0x3b7acu;
calli(c,R32(r[3]+0x24u));
r[4]=R32(r[5]+0x70u);
r[1]=R32(r[4]+0x88u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b7f8;}
r[12]=R32(r[4]+0x98u);
r[3]=R32(r[5]+0x54u);
r[14]=R32(r[4]+0x94u);
r[0]=r[6]+r[12];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[2]=0x0u;
r[9]=r[8]+r[14];
W32(r[13]+0x4u,r[9]);
r[12]=R32(r[0]);
r[3]=R32(r[4]+0x90u);
W32(r[13],r[2]);
r[2]=r[13]+0x4u;
r[14]=0x3b7f8u;
calli(c,R32(r[12]+0xcu));
L_3b7f8: r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b840;}
r[12]=R32(r[4]+0x98u);
r[1]=R32(r[5]+0x54u);
r[14]=R32(r[4]+0x94u);
r[0]=r[6]+r[12];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[1]+0xcu);
r[3]=r[8]+r[14];
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[4]+0x90u);
r[4]=0x1u;
r[9]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13],r[4]);
r[14]=0x3b840u;
calli(c,R32(r[9]+0x10u));
L_3b840: r[4]=R32(r[5]+0x70u);
r[1]=R32(r[4]+0x9cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b88c;}
r[9]=R32(r[4]+0xacu);
r[3]=R32(r[5]+0x54u);
r[12]=R32(r[4]+0xa8u);
r[0]=r[6]+r[9];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[2]=0x0u;
r[14]=r[8]+r[12];
W32(r[13]+0x4u,r[14]);
r[9]=R32(r[0]);
r[3]=R32(r[4]+0xa4u);
W32(r[13],r[2]);
r[2]=r[13]+0x4u;
r[14]=0x3b88cu;
calli(c,R32(r[9]+0xcu));
L_3b88c: r[2]=R32(r[4]+0xa0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b8d4;}
r[9]=R32(r[4]+0xacu);
r[1]=R32(r[5]+0x54u);
r[14]=R32(r[4]+0xa8u);
r[0]=r[6]+r[9];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[1]+0xcu);
r[3]=r[8]+r[14];
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[4]+0xa4u);
r[4]=0x1u;
r[12]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13],r[4]);
r[14]=0x3b8d4u;
calli(c,R32(r[12]+0x10u));
L_3b8d4: r[4]=R32(r[5]+0x70u);
r[1]=R32(r[4]+0xb0u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b920;}
r[12]=R32(r[4]+0xc0u);
r[3]=R32(r[5]+0x54u);
r[9]=R32(r[4]+0xbcu);
r[0]=r[6]+r[12];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[2]=0x0u;
r[14]=r[8]+r[9];
W32(r[13]+0x4u,r[14]);
r[12]=R32(r[0]);
r[3]=R32(r[4]+0xb8u);
W32(r[13],r[2]);
r[2]=r[13]+0x4u;
r[14]=0x3b920u;
calli(c,R32(r[12]+0xcu));
L_3b920: r[2]=R32(r[4]+0xb4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b968;}
r[12]=R32(r[4]+0xc0u);
r[1]=R32(r[5]+0x54u);
r[14]=R32(r[4]+0xbcu);
r[0]=r[6]+r[12];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[1]+0xcu);
r[3]=r[8]+r[14];
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[4]+0xb8u);
r[4]=0x1u;
r[9]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13],r[4]);
r[14]=0x3b968u;
calli(c,R32(r[9]+0x10u));
L_3b968: r[4]=R32(r[5]+0x70u);
r[1]=R32(r[4]+0xc4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b9b4;}
r[9]=R32(r[4]+0xd4u);
r[3]=R32(r[5]+0x54u);
r[12]=R32(r[4]+0xd0u);
r[0]=r[6]+r[9];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[2]=0x0u;
r[14]=r[8]+r[12];
W32(r[13]+0x4u,r[14]);
r[9]=R32(r[0]);
r[3]=R32(r[4]+0xccu);
W32(r[13],r[2]);
r[2]=r[13]+0x4u;
r[14]=0x3b9b4u;
calli(c,R32(r[9]+0xcu));
L_3b9b4: r[2]=R32(r[4]+0xc8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3b9fc;}
r[9]=R32(r[4]+0xd4u);
r[1]=R32(r[5]+0x54u);
r[14]=R32(r[4]+0xd0u);
r[0]=r[6]+r[9];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[1]+0xcu);
r[3]=r[8]+r[14];
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[4]+0xccu);
r[4]=0x1u;
r[12]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13],r[4]);
r[14]=0x3b9fcu;
calli(c,R32(r[12]+0x10u));
L_3b9fc: r[4]=R32(r[5]+0x70u);
r[1]=R32(r[4]+0xd8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3ba48;}
r[12]=R32(r[4]+0xe8u);
r[3]=R32(r[5]+0x54u);
r[9]=R32(r[4]+0xe4u);
r[0]=r[6]+r[12];
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[2]=0x0u;
r[14]=r[8]+r[9];
W32(r[13]+0x4u,r[14]);
r[12]=R32(r[0]);
r[3]=R32(r[4]+0xe0u);
W32(r[13],r[2]);
r[2]=r[13]+0x4u;
r[14]=0x3ba48u;
calli(c,R32(r[12]+0xcu));
L_3ba48: r[2]=R32(r[4]+0xdcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3ba90;}
r[14]=R32(r[4]+0xe4u);
r[1]=R32(r[5]+0x54u);
r[12]=R32(r[4]+0xe8u);
r[0]=r[8]+r[14];
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[1]+0xcu);
r[3]=r[6]+r[12];
W32(r[13]+0x8u,r[3]);
r[3]=R32(r[4]+0xe0u);
r[4]=0x1u;
r[9]=R32(r[0]);
r[1]=r[13]+0x4u;
W32(r[13],r[4]);
r[14]=0x3ba90u;
calli(c,R32(r[9]+0x10u));
L_3ba90: r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x3baa0u;
calli(c,R32(r[2]+0x20u));
r[4]=r[0];
r[14]=0x3baa8u;f_41c54(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x3bab4u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3bafc;}
L_3babc: r[0]=R32(r[5]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3badc;}
r[1]=R32(r[0]);
r[14]=0x3bad4u;
calli(c,R32(r[1]+0x0u));
r[9]=0x0u;
W32(r[5]+0x8cu,r[9]);
L_3badc: r[0]=R32(r[5]+0x50u);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x20u);
r[3]=R32(r[0]);
r[14]=0x3baf0u;
calli(c,R32(r[3]+0x2cu));
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3bafc: r[0]=0x0u;
W32(r[13]+0x4u,r[0]);
W32(r[13]+0x8u,r[0]);
r[0]=r[10];
r[14]=0x3bb10u;f_49058(c);
r[2]=(uint32_t)((int32_t)r[0]>>16);
r[3]=(uint32_t)(int16_t)r[0];
r[12]=(r[2]<<4);
r[1]=(r[3]<<4);
r[9]=r[1]+0x8u;
r[14]=r[12]+0x8u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x8u,r[9]);
r[14]=0x3bb34u;f_41c54(c);
r[1]=r[13]+0x4u;
r[14]=0x3bb3cu;f_49924(c);
goto L_3babc;
}
void f_3bb40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=r[4];
r[0]=r[0]+0x28u;
r[14]=0x3bb58u;f_3d394(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_3b72c(c); return;
}
void f_3bb64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R32(r[0]+0x90u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[2];
if(Z){goto L_3bcd8;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_3bc78;}
r[1]=R32(r[0]+0x70u);
r[6]=(r[5]<<5);
r[2]=(r[5]<<2);
r[0]=r[2]+r[6];
r[6]=r[0]+r[1];
r[1]=R32(r[6]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3bbe4;}
r[12]=R32(r[4]+0x6cu);
r[9]=R32(r[4]+0x54u);
r[2]=R32(r[12]+0x24u);
r[0]=R32(r[9]+0x8u);
r[14]=(r[2]<<1);
r[3]=r[14]+r[2];
r[14]=r[5]+r[3];
r[9]=R32(r[0]);
r[12]=(r[14]<<1);
r[2]=r[4]+0x8u;
r[3]=r[12]+r[14];
r[14]=0x3bbe4u;
calli(c,R32(r[9]+0x14u));
L_3bbe4: r[1]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3bc28;}
r[2]=R32(r[4]+0x6cu);
r[12]=R32(r[4]+0x54u);
r[3]=R32(r[2]+0x24u);
r[0]=R32(r[12]+0x8u);
r[14]=(r[3]<<1);
r[9]=r[14]+r[3];
r[2]=r[5]+r[9];
r[12]=R32(r[0]);
r[14]=(r[2]<<1);
r[3]=r[14]+r[2];
r[3]=r[3]+0x1u;
r[2]=r[4]+0x8u;
r[14]=0x3bc28u;
calli(c,R32(r[12]+0x14u));
L_3bc28: r[1]=R32(r[6]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3bc6c;}
r[2]=R32(r[4]+0x6cu);
r[9]=R32(r[4]+0x54u);
r[3]=R32(r[2]+0x24u);
r[0]=R32(r[9]+0x8u);
r[14]=(r[3]<<1);
r[12]=r[14]+r[3];
r[2]=r[5]+r[12];
r[9]=R32(r[0]);
r[14]=(r[2]<<1);
r[3]=r[14]+r[2];
r[3]=r[3]+0x2u;
r[2]=r[4]+0x8u;
r[14]=0x3bc6cu;
calli(c,R32(r[9]+0x14u));
L_3bc6c: r[1]=R32(r[4]+0x90u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3bcd8;}
L_3bc78: r[3]=r[5]+0x3u;
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_3bcf4; case 1: goto L_3bd1c; case 2: goto L_3bd44; case 3: goto L_3bd6c; case 4: goto L_3bd94; case 5: goto L_3bca0; default: trap(c,0x3bc80);}}
goto L_3bcc8;
L_3bca0: r[0]=R32(r[4]+0x54u);
r[3]=R32(r[4]+0x70u);
r[9]=r[8]+0x18u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[0]=R32(r[0]);
r[14]=R32(r[3]+0x130u);
r[12]=R32(r[0]);
r[2]=R32(r[14]+(r[9]<<2));
r[14]=0x3bcc8u;
calli(c,R32(r[12]+0x18u));
L_3bcc8: W32(r[4]+0x90u,r[5]);
W32(r[4]+0x94u,r[8]);
L_3bcd0: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3bcd8: r[0]=R32(r[4]+0x94u);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3bc78;}
r[12]=r[8]-0x4u;
{uint32_t x=r[12],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_3bc78;}
goto L_3bcd0;
L_3bcf4: r[1]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x70u);
r[0]=R32(r[1]);
r[14]=R32(r[2]+0x130u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[9]=R32(r[0]);
r[2]=R32(r[14]+0x94u);
r[14]=0x3bd18u;
calli(c,R32(r[9]+0x18u));
goto L_3bcc8;
L_3bd1c: r[0]=R32(r[4]+0x54u);
r[9]=R32(r[4]+0x70u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[0]=R32(r[0]);
r[3]=R32(r[9]+0x130u);
r[12]=R32(r[0]);
r[2]=R32(r[3]+0x98u);
r[14]=0x3bd40u;
calli(c,R32(r[12]+0x18u));
goto L_3bcc8;
L_3bd44: r[1]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x70u);
r[0]=R32(r[1]);
r[14]=R32(r[2]+0x130u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[12]=R32(r[0]);
r[2]=R32(r[14]+0x9cu);
r[14]=0x3bd68u;
calli(c,R32(r[12]+0x18u));
goto L_3bcc8;
L_3bd6c: r[0]=R32(r[4]+0x54u);
r[12]=R32(r[4]+0x70u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[0]=R32(r[0]);
r[3]=R32(r[12]+0x130u);
r[9]=R32(r[0]);
r[2]=R32(r[3]+(r[8]<<2));
r[14]=0x3bd90u;
calli(c,R32(r[9]+0x18u));
goto L_3bcc8;
L_3bd94: r[1]=R32(r[4]+0x54u);
r[2]=R32(r[4]+0x70u);
r[14]=r[8]+0xcu;
r[0]=R32(r[1]);
r[3]=R32(r[2]+0x130u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x58u);
r[9]=R32(r[0]);
r[2]=R32(r[3]+(r[14]<<2));
r[14]=0x3bdbcu;
calli(c,R32(r[9]+0x18u));
goto L_3bcc8;
}
void f_3bdc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x20u;
r[6]=r[1];
r[1]=0x0u;
r[8]=r[2];
W32(r[13]+0x18u,r[1]);
r[2]=R32(r[0]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x14u,r[1]);
r[1]=r[13]+0x18u;
r[4]=r[0];
r[14]=0x3be00u;
calli(c,R32(r[2]+0x44u));
r[3]=R32(r[6]);
r[0]=r[6];
r[1]=r[13]+0x10u;
r[14]=0x3be14u;
calli(c,R32(r[3]+0x0u));
r[10]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x1cu);
r[12]=R32(r[8]);
r[9]=R32(r[8]+0x4u);
r[5]=R32(r[13]+0x18u);
r[2]=r[12]+r[14];
r[1]=r[9]+r[10];
r[3]=r[0]-0x10u;
W32(r[13]+0x10u,r[2]);
r[0]=r[1]-r[3];
r[2]=r[2]-r[5];
{uint32_t x=r[0],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[5]=0x1u;}
W32(r[13]+0x14u,r[1]);
if(Z){r[10]=r[5];}
if(Z){r[2]=0x5u;}
if(Z){goto L_3be84;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[5]=0x5u;}
if(Z){goto L_3bee0;}
L_3be7c: r[10]=r[5];
r[2]=r[5]+0x4u;
L_3be84: r[0]=r[4];
r[1]=R32(r[4]+0x90u);
r[14]=0x3be90u;f_3bb64(c);
r[14]=R32(r[4]+0x70u);
r[9]=(r[10]<<3);
r[12]=R32(r[13]+0x1cu);
r[3]=r[9]+r[14];
r[2]=R32(r[13]+0x18u);
r[1]=R32(r[3]+0xf0u);
r[14]=R32(r[3]+0xecu);
r[0]=R32(r[4]+0x4cu);
r[9]=r[1]+r[12];
r[3]=R32(r[4]+0x54u);
r[12]=r[14]+r[2];
r[1]=r[5];
r[2]=r[13]+0x8u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[9]);
{uint32_t t=r[13];W32(t+0,r[6]);W32(t+4,r[8]);}
r[14]=0x3bed4u;f_3d778(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3bee0: {uint32_t x=r[3],y=(r[2]>>31),t;t=x&y;int cc=((r[2]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[14]=(r[2]>>31);
if(!Z){r[5]=r[1];}
if(!Z){goto L_3be7c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=0x1u;}
{uint32_t x=r[2],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[1],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[5]=0x2u;}
if(!Z){goto L_3be7c;}
r[2]=(r[0]>>31);
{uint32_t x=r[3],y=(r[0]>>31),t;t=x&y;int cc=((r[0]>>30)&1);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[5]=0x1u;}
if(!Z){goto L_3be7c;}
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[5]=0x7u;}
if(!Z){goto L_3be7c;}
{uint32_t x=r[14],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[5]=0x4u;}
if(!Z){goto L_3be7c;}
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[5]=0x3u;}
if(!Z){r[5]=0x6u;}
goto L_3be7c;
}
void f_3bf48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x48u);
r[5]=r[1];
r[14]=0x3bf60u;f_39a78(c);
r[1]=r[5];
r[6]=r[0];
r[0]=R32(r[4]+0x48u);
r[14]=0x3bf70u;f_39ea8(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_3bf84;}
L_3bf7c: r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3bf84: r[0]=R32(r[4]+0x48u);
r[14]=0x3bf8cu;f_39a78(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_3bf7c;}
r[0]=r[4];
r[1]=R32(r[4]+0x90u);
r[14]=0x3bfa0u;f_3bb64(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3bfa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=R32(r[0]+0x48u);
r[5]=r[1];
r[6]=r[2];
r[8]=(uint32_t)(uint8_t)r[3];
r[14]=0x3bfccu;f_39a78(c);
r[1]=r[5];
r[2]=r[6];
r[3]=r[8];
r[10]=r[0];
r[0]=R32(r[4]+0x48u);
r[14]=0x3bfe4u;f_396b4(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){goto L_3bffc;}
L_3bff0: r[0]=r[5];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3bffc: r[0]=R32(r[4]+0x48u);
r[14]=0x3c004u;f_39a78(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3bff0;}
r[0]=r[4];
r[1]=R32(r[4]+0x90u);
r[2]=0x1u;
r[14]=0x3c01cu;f_3bb64(c);
goto L_3bff0;
}
void f_3c020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=R32(r[0]+0x48u);
r[5]=r[1];
r[6]=(uint32_t)(uint8_t)r[2];
r[14]=0x3c040u;f_39a78(c);
r[1]=r[5];
r[2]=r[6];
r[3]=r[4];
r[8]=r[0];
r[0]=R32(r[4]+0x48u);
r[14]=0x3c058u;f_39a9c(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){goto L_3c070;}
L_3c064: r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3c070: r[0]=R32(r[4]+0x48u);
r[14]=0x3c078u;f_39a78(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c064;}
r[0]=r[4];
r[1]=R32(r[4]+0x90u);
r[2]=0x1u;
r[14]=0x3c090u;f_3bb64(c);
goto L_3c064;
}
void f_3c094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0]+0x28u;
r[4]=r[0];
r[0]=r[0]+0x28u;
r[6]=r[1];
r[8]=r[2];
r[14]=0x3c0b8u;f_3ce8c(c);
r[1]=r[4];
r[2]=r[6];
r[3]=r[8];
r[10]=r[0];
r[0]=r[5];
r[14]=0x3c0d0u;f_3d3fc(c);
r[6]=r[0];
r[0]=r[5];
r[14]=0x3c0dcu;f_3ce8c(c);
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){goto L_3c128;}
r[0]=r[4];
r[2]=R32(r[4]+0x94u);
r[14]=0x3c0f4u;f_3bb64(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c128;}
r[0]=R32(r[4]+0x6cu);
r[3]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c130;}
L_3c10c: r[0]=r[4]+0x40u;
r[5]=R32(r[4]+0x30u);
r[14]=0x3c118u;f_49058(c);
r[1]=0x72u;
r[2]=r[0];
r[0]=r[5];
r[14]=0x3c128u;f_42250(c);
L_3c128: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3c130: r[5]=R32(r[4]+0x30u);
r[14]=0x3c138u;f_41c54(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x54u);}
if(Z){r[0]=R32(r[3]+0x10u);}
if(Z){r[3]=R32(r[0]);}
if(Z){r[14]=0x3c150u;}
if(Z){calli(c,R32(r[3]+0x20u));}
goto L_3c10c;
}
void f_3c154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0]+0x28u;
r[10]=r[0];
r[0]=r[0]+0x28u;
r[5]=r[1];
r[6]=r[2];
r[14]=0x3c178u;f_3ce8c(c);
r[1]=r[10];
r[2]=r[5];
r[3]=r[6];
r[8]=r[0];
r[0]=r[4];
r[14]=0x3c190u;f_3d194(c);
r[0]=r[4];
r[14]=0x3c198u;f_3ce8c(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){goto L_3c1b8;}
r[0]=r[10];
r[2]=R32(r[10]+0x94u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_3bb64(c); return;
L_3c1b8: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3c1c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x18u;
goto L_3c1c8;
L_3c1c8: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x28u;
r[14]=0x3c1dcu;f_3d134(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x48u);
r[14]=0x3c1ecu;f_39a78(c);
r[1]=R32(r[4]+0x90u);
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_3bb64(c); return;
}
void f_3c1c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x28u;
r[14]=0x3c1dcu;f_3d134(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x48u);
r[14]=0x3c1ecu;f_39a78(c);
r[1]=R32(r[4]+0x90u);
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_3bb64(c); return;
}
void f_3c200(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[8]=R32(r[0]+0x30u);
r[11]=r[0]+0x40u;
r[0]=r[0]+0x40u;
r[6]=r[1];
W32(r[13]+0x4u,r[2]);
r[14]=0x3c22cu;f_49058(c);
r[1]=0x6fu;
r[4]=r[5]+0x28u;
r[2]=r[0];
r[0]=r[8];
r[14]=0x3c240u;f_42250(c);
r[0]=r[5]+0x28u;
r[14]=0x3c248u;f_3ce8c(c);
r[1]=r[5];
r[2]=r[6];
r[8]=r[0];
r[0]=r[4];
r[14]=0x3c25cu;f_3d2d8(c);
r[0]=r[4];
r[14]=0x3c264u;f_3ce8c(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_3c300;}
r[0]=r[5];
r[1]=r[4];
r[2]=R32(r[5]+0x94u);
r[14]=0x3c280u;f_3bb64(c);
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c300;}
r[6]=R32(r[5]+0x70u);
r[3]=R32(r[6]+0x74u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3c300;}
r[10]=0x0u;
r[0]=r[11];
W32(r[13]+0x8u,r[10]);
W32(r[13]+0xcu,r[10]);
r[14]=0x3c2acu;f_49058(c);
r[14]=R32(r[6]+0x80u);
r[3]=R32(r[6]+0x84u);
r[2]=r[14]+0x8u;
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[14]=(uint32_t)(int16_t)r[0];
r[1]=(r[9]<<4);
r[12]=r[2]+r[1];
r[1]=R32(r[5]+0x54u);
r[9]=r[3]+0x8u;
r[0]=(r[14]<<4);
r[2]=r[9]+r[0];
r[0]=R32(r[1]+0x8u);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[2]);
r[2]=r[13]+0x8u;
r[12]=R32(r[0]);
r[1]=R32(r[6]+0x74u);
r[3]=R32(r[6]+0x7cu);
W32(r[13],r[10]);
r[14]=0x3c300u;
calli(c,R32(r[12]+0xcu));
L_3c300: {uint32_t x=r[8],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_3c370;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c33c;}
r[12]=r[3]+0x100u;
r[1]=0x9u;
r[0]=(uint32_t)(int16_t)R16(r[12]+0x78u);
r[2]=0x1u;
r[14]=0x3c33cu;f_8588(c);
L_3c33c: r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x3c34cu;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3c368;}
r[1]=r[0]+0x100u;
r[2]=0x1u;
r[0]=(uint32_t)(int16_t)R16(r[1]+0x78u);
r[1]=0xau;
r[14]=0x3c368u;f_8588(c);
L_3c368: r[0]=r[5];
r[14]=0x3c370u;f_3b72c(c);
L_3c370: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3c380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[13]);
f_3c200(c); return;
}
void f_3c388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[1]+0x2cu);
r[5]=r[1];
r[6]=r[2];
r[14]=0x3c3a4u;f_50ea8(c);
r[1]=r[0];
r[0]=r[6];
r[14]=0x3c3b0u;f_42720(c);
r[2]=r[6];
r[1]=r[0];
r[0]=r[4];
r[14]=0x3c3c0u;f_3c200(c);
r[1]=r[5];
r[2]=r[4]+0x4u;
r[3]=r[0];
r[0]=R32(r[5]+0x28u);
r[14]=0x3c3d4u;f_4d12c(c);
r[0]=R32(r[4]+0x4cu);
r[14]=0x3c3dcu;f_3d67c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x4cu);
r[1]=r[5];
r[14]=0x3c3f0u;f_3db9c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_3c3f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x0u;
r[1]=R32(r[0]+0x90u);
f_3bb64(c); return;
}
