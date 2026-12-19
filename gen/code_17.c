#include "funcs.h"
void f_ac344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]+0x4u);
r[11]=R32(r[13]+0x10u);
r[10]=0x0u;
r[0]=r[8]+0x1740u;
W32(r[13],r[11]);
W32(r[13]+0xcu,r[10]);
r[14]=0xac360u;f_52a8(c);
r[5]=R32(r[13]+0x4u);
r[6]=0xfa5a0u;
r[4]=~0x0u;
r[0]=R32(r[13]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0xac37cu;h__Unwind_SjLj_Resume(c);return;
}
void f_ac394(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x94u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if((Z||N!=V)){goto L_ac65c;}
r[11]=r[0]+0x1000u;
r[0]=R32(r[11]+0x730u);
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x0u;}
if(!Z){r[6]=r[8];}
if(!Z){goto L_ac5c4;}
r[9]=r[10]-0x1u;
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[12]=0x0u;
r[2]=0x1cu;
if(Z){goto L_ac4d0;}
r[8]=r[2];
r[9]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[3]=R32(r[9]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac4d0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac4b4;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac498;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac47c;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac460;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac444;}
r[8]=r[2];
r[3]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[1]=R32(r[3]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac444: r[8]=r[2];
r[1]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[9]=R32(r[1]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac460: r[8]=r[2];
r[9]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[3]=R32(r[9]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac47c: r[8]=r[2];
r[3]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[1]=R32(r[3]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac498: r[8]=r[2];
r[1]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[9]=R32(r[1]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac4b4: r[8]=r[2];
r[9]=r[0]+r[8];
r[12]=r[12]+0x1u;
r[3]=R32(r[9]+0x8u);
r[2]=r[2]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
L_ac4d0: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[12];
if(Z){goto L_ac65c;}
r[8]=r[2];
r[14]=r[0]+r[8];
r[2]=r[2]+0x1cu;
r[9]=R32(r[14]+0x8u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[9]=r[0]+r[2];
r[12]=r[1]+0x1u;
r[3]=R32(r[9]+0x8u);
r[8]=r[2];
r[14]=r[2]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[8]=r[14];
r[9]=r[0]+r[8];
r[12]=r[1]+0x2u;
r[3]=R32(r[9]+0x8u);
r[14]=r[2]+0x38u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[8]=r[14];
r[9]=r[0]+r[8];
r[12]=r[1]+0x3u;
r[3]=R32(r[9]+0x8u);
r[14]=r[2]+0x54u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[8]=r[14];
r[9]=r[0]+r[8];
r[12]=r[1]+0x4u;
r[3]=R32(r[9]+0x8u);
r[14]=r[2]+0x70u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[8]=r[14];
r[9]=r[0]+r[8];
r[12]=r[1]+0x5u;
r[3]=R32(r[9]+0x8u);
r[14]=r[2]+0x8cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[8]=r[14];
r[9]=r[0]+r[8];
r[12]=r[1]+0x6u;
r[3]=R32(r[9]+0x8u);
r[14]=r[2]+0xa8u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac5bc;}
r[3]=r[0]+r[14];
r[12]=r[1]+0x7u;
r[1]=R32(r[3]+0x8u);
r[8]=r[14];
r[2]=r[2]+0xc4u;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac4d0;}
L_ac5bc: r[0]=(r[12]<<7);
r[6]=r[0]-(r[12]<<3);
L_ac5c4: r[4]=R32(r[11]+0x2c4u);
r[14]=(r[10]<<7);
r[2]=0x78u;
r[3]=r[14]-(r[10]<<3);
r[5]=r[4]+r[3];
r[1]=r[4]+r[3];
r[0]=r[13];
r[14]=0xac5e4u;h_memcpy(c);
r[1]=r[4]+r[6];
r[0]=r[5];
r[2]=0x78u;
r[14]=0xac5f4u;h_memcpy(c);
r[4]=R32(r[11]+0x2c4u);
r[1]=r[13];
r[2]=0x78u;
r[0]=r[4]+r[6];
r[14]=0xac608u;h_memcpy(c);
r[9]=R32(r[11]+0x730u);
r[2]=(r[10]<<5);
r[5]=r[13]+0x78u;
r[1]=r[2]-(r[10]<<2);
r[14]=r[9]+r[1];
r[4]=r[14];
r[6]=r[5];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9]+r[8];
r[9]=r[12];
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ac65c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ac668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x90u;
r[5]=r[0]+0x1000u;
r[8]=r[0];
r[6]=R32(r[5]+0x2c8u);
r[12]=R32(r[5]+0x2c4u);
r[2]=0xeeeeeeefu;
r[10]=r[1];
r[0]=r[6]-r[12];
r[3]=(uint32_t)((int32_t)r[0]>>3);
r[0]=r[3]*r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ac86c;}
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[9]=R32(r[12]+0x70u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca2c;}
L_ac6b4: r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
r[9]=0x0u;
if(Z){goto L_ac7a4;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca3c;}
L_ac6dc: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac7a4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac78c;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac774;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac75c;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac73c;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac724;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca48;}
L_ac724: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca68;}
L_ac73c: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac75c;}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
L_ac75c: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca74;}
L_ac774: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca94;}
L_ac78c: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac858;}
L_ac7a4: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac86c;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[14]=r[12]+0x78u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac978;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac994;}
L_ac7dc: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac9b0;}
L_ac7f0: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x168u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac9cc;}
L_ac804: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac9e8;}
L_ac818: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x258u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca04;}
L_ac82c: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aca20;}
L_ac840: r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x7u;
r[12]=r[14]+0x348u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac7a4;}
L_ac858: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac7a4;}
L_ac860: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ac86c: {uint32_t x=r[0],y=0x27u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ac860;}
{uint32_t t=r[10];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=R32(r[5]+0x2ccu);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[2]);
W32(r[13]+0x74u,r[3]);
if(Z){goto L_ac8c8;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac8bc;}
r[4]=0x0u;
r[0]=r[6];
r[1]=r[13];
r[2]=0x78u;
W32(r[13],r[4]);
W32(r[13]+0x5cu,r[4]);
W32(r[13]+0x58u,r[4]);
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x50u,r[4]);
r[14]=0xac8bcu;h_memcpy(c);
L_ac8bc: r[14]=R32(r[5]+0x2c8u);
r[12]=r[14]+0x78u;
W32(r[5]+0x2c8u,r[12]);
L_ac8c8: r[1]=0x555u;
r[0]=0x1u;
r[14]=0xac8d4u;f_c4490(c);
r[1]=0x989680u;
r[4]=r[0];
r[0]=0x186a0u;
r[14]=0xac8e4u;f_c4490(c);
r[3]=R32(r[5]+0x734u);
r[1]=r[0];
r[0]=R32(r[5]+0x738u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac954;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac94c;}
r[0]=0xeaaf8e53u;
r[12]=0x0u;
W32(r[3]+0x18u,r[4]);
W32(r[3]+0x10u,r[12]);
{uint64_t t=(uint64_t)r[1]*r[0];r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
W32(r[3]+0x14u,r[12]);
r[14]=(r[0]>>10);
r[1]=(r[14]<<2);
r[2]=(r[14]<<5);
r[9]=r[1]+r[2];
r[1]=(r[9]<<5);
r[2]=r[1]-r[9];
r[1]=r[2]+r[14];
W32(r[3]+0xcu,r[1]);
r[2]=0x0u;
r[1]=0x0u;
r[9]=0x1u;
{uint32_t t=r[3];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[3]+0x8u,r[9]);
L_ac94c: r[3]=r[3]+0x1cu;
W32(r[5]+0x734u,r[3]);
L_ac954: r[12]=R32(r[8]);
r[0]=r[8];
r[14]=0xac964u;
calli(c,R32(r[12]+0x8u));
r[0]=r[10];
r[1]=r[13]+0x7au;
r[2]=0x16u;
r[14]=0xac974u;f_ae168(c);
goto L_ac860;
L_ac978: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac7dc;}
L_ac994: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac7f0;}
L_ac9b0: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x168u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac804;}
L_ac9cc: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac818;}
L_ac9e8: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x258u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac82c;}
L_aca04: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[14]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac840;}
L_aca20: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac840;}
goto L_ac860;
L_aca2c: r[3]=R32(r[12]+0x74u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac6b4;}
goto L_ac860;
L_aca3c: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac6dc;}
goto L_ac860;
L_aca48: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac73c;}
L_aca68: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac73c;}
goto L_ac860;
L_aca74: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac860;}
r[3]=r[12]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[9]=r[9]+0x1u;
r[12]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac78c;}
L_aca94: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac78c;}
goto L_ac860;
}
void f_acab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x1a8u;
r[12]=0xf749cu;
r[14]=0xf6b9eu;
r[9]=0xacc8cu;
W32(r[13]+0xcu,r[0]);
r[3]=R32(r[12]);
r[0]=r[13]+0x18u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xacb00u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x8u);
r[0]=~0x0u;
r[1]=R32(r[2]);
r[12]=R32(r[1]);
W32(r[13]+0x1cu,r[0]);
r[1]=0x2354u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xacb24u;calli(c,t);}
r[3]=0x2u;
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x14u,r[0]);
r[14]=0xacb34u;f_ac274(c);
r[9]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x4u);
r[0]=r[9]+0x1000u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1a4u,r[9]);
W32(r[0]+0x73cu,r[2]);
if(Z){goto L_acc6c;}
r[12]=R32(r[13]+0x14u);
r[0]=0x1u;
r[9]=R32(r[12]);
r[1]=R32(r[9]+0x8u);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x14u);
{uint32_t t=r[1];r[14]=0xacb6cu;calli(c,t);}
L_acb6c: r[3]=0xf7568u;
r[14]=R32(r[3]);
r[3]=r[13]+0x60u;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
L_acb7c: {uint32_t t=r[3]-8;W32(t+0,r[0]);W32(t+4,r[1]);}
r[2]=r[13]+0x1a0u;
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acb7c;}
r[0]=0x0u;
r[2]=0x0u;
r[3]=0x0u;
r[1]=r[0]+0x1u;
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[3]);
r[0]=0xf1264u;
r[1]=r[13]+0x4cu;
r[14]=0xacbbcu;f_abdf0(c);
r[3]=R32(r[13]+0x1a4u);
r[1]=r[13]+0x50u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[9]=R32(r[13]+0x4cu);
r[14]=r[3]+0x2340u;
r[12]=r[14]+0x10u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12]-4;W32(t+0,r[1]);W32(t+4,r[2]);}
if((Z||N!=V)){goto L_acc2c;}
r[2]=0x0u;
r[3]=r[2];
W32(r[13]+0x10u,r[2]);
goto L_acbf4;
L_acbf0: r[3]=R32(r[13]+0x10u);
L_acbf4: r[1]=(r[3]<<3);
r[0]=0x1u;
r[9]=r[1]+0xcu;
r[12]=r[13]+0x4cu;
W32(r[13]+0x1cu,r[0]);
r[1]=r[12]+r[9];
r[0]=R32(r[13]+0x1a4u);
r[14]=0xacc14u;f_ac668(c);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x4cu);
r[14]=r[2]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[14]);
if((!Z&&N==V)){goto L_acbf0;}
L_acc2c: r[9]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x1a4u);
r[0]=0x0u;
W32(r[13]+0x1a0u,r[0]);
W32(r[13]+0x1a4u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x19cu,r[12]);
W32(r[13]+0x198u,r[12]);
W32(r[9],r[12]);
r[14]=0xacc54u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_acc6c: r[2]=R32(r[13]+0x14u);
r[14]=0x1u;
r[0]=R32(r[13]+0x14u);
r[3]=R32(r[2]);
r[12]=R32(r[3]+0xcu);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0xacc88u;calli(c,t);}
goto L_acb6c;
}
void f_acc8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x20u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_accbc;}
r[0]=R32(r[13]+0x1a4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xaccbcu;calli(c,t);}}
L_accbc: r[6]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[6]);
r[14]=0xaccccu;h__Unwind_SjLj_Resume(c);return;
}
void f_acce4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x204u;
r[11]=r[0]+0x1000u;
W32(r[13]+0xcu,r[0]);
r[3]=R32(r[11]+0x73cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad2ac;}
r[0]=R32(r[11]+0x2c4u);
r[3]=R32(r[11]+0x2c8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[11]+0x740u);}
if(!Z){{uint32_t x=r[2],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_ad2ac;}
r[2]=0xeeeeeeefu;
r[5]=r[3]-r[0];
r[4]=(uint32_t)((int32_t)r[5]>>3);
r[0]=r[4]*r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0xcu);}
if((Z||N!=V)){r[2]=r[2]+0x1740u;}
if((Z||N!=V)){W32(r[13],r[2]);}
if((Z||N!=V)){goto L_acda0;}
r[12]=0x0u;
r[0]=r[12];
L_acd4c: r[14]=R32(r[11]+0x730u);
r[4]=R32(r[11]+0x2c8u);
r[3]=R32(r[11]+0x2c4u);
r[5]=r[0]+r[14];
r[12]=r[12]+0x1u;
r[10]=R32(r[5]+0x14u);
r[14]=r[4]-r[3];
r[6]=R32(r[5]+0x18u);
r[9]=r[10]+r[1];
r[10]=0xeeeeeeefu;
W32(r[5]+0x14u,r[9]);
r[9]=(uint32_t)((int32_t)r[14]>>3);
r[2]=r[6]+r[1];
r[6]=r[9]*r[10];
W32(r[5]+0x18u,r[2]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x1cu;
if((!Z&&N==V)){goto L_acd4c;}
r[12]=R32(r[13]+0xcu);
r[1]=r[12]+0x1740u;
W32(r[13],r[1]);
L_acda0: r[4]=0xf7568u;
r[5]=0x0u;
r[2]=r[13]+0x1f8u;
W32(r[13]+0x200u,r[5]);
r[3]=R32(r[4]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x1f8u,r[0]);
W32(r[13]+0x1fcu,r[1]);
r[0]=R32(r[13]);
r[1]=r[13]+0x200u;
r[14]=0xacdccu;f_ae560(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_ad434;}
r[0]=R32(r[11]+0x2c4u);
r[10]=R32(r[11]+0x2c8u);
r[2]=0xeeeeeeefu;
r[6]=r[10]-r[0];
r[9]=(uint32_t)((int32_t)r[6]>>3);
r[6]=r[9]*r[2];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ad2b8;}
r[1]=r[13]+0x1f8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=R32(r[0]+0x70u);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad38c;}
L_ace0c: r[3]=r[6]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[5]=0x0u;
if(Z){goto L_acef4;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad39c;}
L_ace34: {uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acef4;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acedc;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acec4;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aceac;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ace94;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ace7c;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad3a8;}
L_ace7c: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad3c8;}
L_ace94: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad3e8;}
L_aceac: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad408;}
L_acec4: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad428;}
L_acedc: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfc4;}
L_acef4: r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[5];
if(Z){goto L_ad2b8;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=r[0]+0x78u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad2c0;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x1u;
r[0]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad2e0;}
L_acf34: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x2u;
r[0]=r[12]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad300;}
L_acf4c: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x3u;
r[0]=r[12]+0x168u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad320;}
L_acf64: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x4u;
r[0]=r[12]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad340;}
L_acf7c: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x5u;
r[0]=r[12]+0x258u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad360;}
L_acf94: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x6u;
r[0]=r[12]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad380;}
L_acfac: r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x7u;
r[0]=r[12]+0x348u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acef4;}
L_acfc4: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acef4;}
L_acfcc: r[1]=0xfcc30u;
r[12]=R32(r[13]+0x200u);
r[14]=R32(r[1]);
r[3]=(uint32_t)(int8_t)R8(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad014;}
r[4]=0xfca60u;
r[2]=0x0u;
r[1]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t t=r[4];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=0x3a17u;
W16(r[4]+0xau,r[3]);
W32(r[4]+0xcu,r[3]);
W16(r[4]+0x8u,r[2]);
W16(r[4]+0x10u,r[3]);
W16(r[4]+0x12u,r[3]);
W8(r[14],r[0]);
L_ad014: r[6]=R32(r[13]+0x10u);
r[0]=R16(r[6]+0xau);
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){r[3]=0x14u;}
if(!Z){r[3]=0x160u;}
{uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;r[10]=t;}
if(!Z){r[10]=0x70u;}
r[9]=r[10]+r[3];
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acda0;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_acda0;}
r[8]=(r[5]<<5);
r[1]=R32(r[11]+0x730u);
r[4]=r[8]-(r[5]<<2);
r[12]=R32(r[6]+0xcu);
r[8]=r[4]+r[1];
r[10]=R32(r[11]+0x2c4u);
r[2]=R32(r[8]+0xcu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acda0;}
r[9]=r[2]+0x11u;
{uint32_t t=r[6];r[2]=R32(t+0);r[3]=R32(t+4);}
r[4]=0x0u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xcu,r[9]);
{uint32_t t=r[8];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0x1000u;
W32(r[8]+0x14u,r[4]);
W32(r[8]+0x18u,r[2]);
if(Z){goto L_ad0a4;}
r[14]=R32(r[8]+0x8u);
r[12]=r[6];
r[6]=r[6]+0x14u;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_adc60;}
L_ad0a4: r[12]=0x0u;
W32(r[13]+0x18u,r[12]);
L_ad0ac: {uint32_t x=r[0],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_ad0d4;}
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=R32(r[8]+0x8u);
if(!Z){r[3]=R32(r[13]+0x10u);}
if(Z){r[6]=R32(r[13]+0x10u);}
if(!Z){r[4]=r[3]+0x160u;}
if(Z){r[4]=r[6]+0x14u;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_adcf4;}
L_ad0d4: r[4]=R32(r[13]+0x18u);
r[1]=r[4];
L_ad0dc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_add78;}
L_ad0e4: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acda0;}
r[1]=R32(r[11]+0x2c4u);
r[10]=R32(r[11]+0x2c8u);
r[5]=0xeeeeeeefu;
r[6]=r[10]-r[1];
r[9]=(uint32_t)((int32_t)r[6]>>3);
r[14]=r[9]*r[5];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_ad298;}
r[12]=R32(r[11]+0x730u);
r[10]=r[14]-0x1u;
r[2]=0x0u;
r[0]=r[10]&0x7u;
r[9]=R32(r[12]+0x8u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x1cu;
if(Z){goto L_ad298;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad208;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad1ec;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad1d8;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad1c4;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad1b0;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad19c;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad188;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[0];
r[3]=r[12]+0x38u;
L_ad188: r[12]=R32(r[3]+0x8u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
r[3]=r[3]+0x1cu;
L_ad19c: r[4]=R32(r[3]+0x8u);
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
r[3]=r[3]+0x1cu;
L_ad1b0: r[0]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
r[3]=r[3]+0x1cu;
L_ad1c4: r[6]=R32(r[3]+0x8u);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
r[3]=r[3]+0x1cu;
L_ad1d8: r[5]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
r[3]=r[3]+0x1cu;
L_ad1ec: r[9]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x1cu;
if(Z){goto L_ad298;}
L_ad208: r[12]=R32(r[3]+0x8u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[10]=R32(r[3]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[2];
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[12]=R32(r[3]+0x40u);
r[2]=r[2]+0x1u;
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[4]=R32(r[3]+0x5cu);
r[2]=r[0]+0x2u;
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[6]=R32(r[3]+0x78u);
r[2]=r[0]+0x3u;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[5]=R32(r[3]+0x94u);
r[2]=r[0]+0x4u;
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[9]=R32(r[3]+0xb0u);
r[2]=r[0]+0x5u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[10]=R32(r[3]+0xccu);
r[2]=r[0]+0x6u;
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad298;}
r[2]=r[0]+0x7u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0xe0u;
if(!Z){goto L_ad208;}
L_ad298: r[0]=R32(r[11]+0x73cu);
r[10]=R32(r[0]);
r[14]=0xad2a8u;
calli(c,R32(r[10]+0x8u));
goto L_acda0;
L_ad2ac: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ad2b8: r[5]=~0x0u;
goto L_acfcc;
L_ad2c0: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x1u;
r[0]=r[12]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acf34;}
L_ad2e0: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x2u;
r[0]=r[12]+0xf0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acf4c;}
L_ad300: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x3u;
r[0]=r[12]+0x168u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acf64;}
L_ad320: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x4u;
r[0]=r[12]+0x1e0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acf7c;}
L_ad340: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x5u;
r[0]=r[12]+0x258u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acf94;}
L_ad360: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[14]+0x6u;
r[0]=r[12]+0x2d0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acfac;}
L_ad380: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acfac;}
goto L_acfcc;
L_ad38c: r[12]=R32(r[0]+0x74u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ace0c;}
goto L_acfcc;
L_ad39c: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ace34;}
goto L_acfcc;
L_ad3a8: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ace94;}
L_ad3c8: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aceac;}
L_ad3e8: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acec4;}
L_ad408: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_acfcc;}
r[3]=r[0]+0xe8u;
{uint32_t t=r[3];r[3]=R32(t+0);r[4]=R32(t+4);}
r[5]=r[5]+0x1u;
r[0]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acedc;}
L_ad428: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_acedc;}
goto L_acfcc;
L_ad434: W32(r[13]+0x1cu,r[0]);
r[10]=R32(r[11]+0x2c8u);
r[1]=R32(r[11]+0x2c4u);
r[4]=R32(r[13]+0x1cu);
W32(r[13]+0x14u,r[0]);
r[0]=r[10]-r[1];
L_ad44c: r[5]=0xeeeeeeefu;
r[9]=(uint32_t)((int32_t)r[0]>>3);
r[12]=r[9]*r[5];
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ad8e8;}
L_ad460: r[6]=(r[4]<<5);
r[5]=R32(r[11]+0x730u);
r[9]=r[6]-(r[4]<<2);
W32(r[13]+0x20u,r[9]);
r[4]=R32(r[13]+0x20u);
r[2]=r[4]+r[5];
r[3]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0xf000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_adc4c;}
r[12]=R32(r[2]+0x8u);
r[8]=R32(r[13]+0x1cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[8]<<7);
if(Z){r[6]=R32(r[13]+0x14u);}
r[14]=r[0]-(r[8]<<3);
r[8]=r[1]+r[14];
if(Z){r[6]=r[6]+0x1u;}
if(Z){W32(r[13]+0x14u,r[6]);}
r[6]=r[8]+0x78u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad658;}
r[14]=r[10]-r[6];
r[0]=r[14]-0x78u;
r[2]=0xeeeeeefu;
r[1]=(r[0]>>3);
r[0]=r[8];
r[4]=r[1]*r[2];
r[1]=r[6];
r[5]=r[4]&0x7u;
r[2]=0x78u;
r[4]=r[8]+0xf0u;
r[14]=0xad4e0u;h_memcpy(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad658;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad5b4;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad598;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad584;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad570;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad55c;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad548;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad534;}
r[1]=r[4];
r[0]=r[6];
r[2]=0x78u;
r[14]=0xad530u;h_memcpy(c);
r[4]=r[8]+0x168u;
L_ad534: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[14]=0xad544u;h_memcpy(c);
r[4]=r[4]+0x78u;
L_ad548: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[14]=0xad558u;h_memcpy(c);
r[4]=r[4]+0x78u;
L_ad55c: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[14]=0xad56cu;h_memcpy(c);
r[4]=r[4]+0x78u;
L_ad570: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[14]=0xad580u;h_memcpy(c);
r[4]=r[4]+0x78u;
L_ad584: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[14]=0xad594u;h_memcpy(c);
r[4]=r[4]+0x78u;
L_ad598: r[0]=r[4]-0x78u;
r[1]=r[4];
r[2]=0x78u;
r[4]=r[4]+0x78u;
r[14]=0xad5acu;h_memcpy(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad658;}
L_ad5b4: r[1]=r[4];
r[0]=r[4]-0x78u;
r[2]=0x78u;
r[14]=0xad5c4u;h_memcpy(c);
r[5]=r[4]+0x78u;
r[1]=r[4]+0x78u;
r[0]=r[4];
r[2]=0x78u;
r[14]=0xad5d8u;h_memcpy(c);
r[8]=r[4]+0xf0u;
r[1]=r[4]+0xf0u;
r[0]=r[5];
r[2]=0x78u;
r[14]=0xad5ecu;h_memcpy(c);
r[6]=r[4]+0x168u;
r[1]=r[4]+0x168u;
r[0]=r[8];
r[2]=0x78u;
r[14]=0xad600u;h_memcpy(c);
r[5]=r[4]+0x1e0u;
r[1]=r[4]+0x1e0u;
r[0]=r[6];
r[2]=0x78u;
r[14]=0xad614u;h_memcpy(c);
r[6]=r[4]+0x258u;
r[1]=r[4]+0x258u;
r[2]=0x78u;
r[0]=r[5];
r[14]=0xad628u;h_memcpy(c);
r[8]=r[4]+0x2d0u;
r[1]=r[4]+0x2d0u;
r[2]=0x78u;
r[0]=r[6];
r[14]=0xad63cu;h_memcpy(c);
r[1]=r[4]+0x348u;
r[0]=r[8];
r[2]=0x78u;
r[4]=r[4]+0x3c0u;
r[14]=0xad650u;h_memcpy(c);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ad5b4;}
L_ad658: r[5]=R32(r[11]+0x2c8u);
r[10]=R32(r[11]+0x730u);
r[1]=R32(r[13]+0x20u);
r[8]=R32(r[11]+0x734u);
r[3]=r[5]-0x78u;
r[5]=r[1]+r[10];
r[14]=r[5]+0x1cu;
{uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[11]+0x2c8u,r[3]);
if(Z){goto L_ad88c;}
r[9]=r[8]-r[14];
r[1]=r[9]-0x1cu;
r[2]=0x36db6db7u;
r[12]=(r[1]>>2);
r[6]=r[14];
r[4]=r[5];
r[0]=r[12]*r[2];
r[12]=r[0]&0x7u;
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[5]+0x38u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad88c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad7bc;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad798;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad77c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad760;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad744;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad728;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad70c;}
r[10]=r[4];
r[4]=r[5]+0x54u;
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[10];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad70c: r[14]=r[4];
r[6]=r[4]-0x1cu;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad728: r[9]=r[4];
r[12]=r[4]-0x1cu;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad744: r[5]=r[4];
r[14]=r[4]-0x1cu;
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad760: r[9]=r[4];
r[12]=r[4]-0x1cu;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad77c: r[10]=r[4];
r[5]=r[4]-0x1cu;
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[10];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_ad798: r[14]=r[4];
r[9]=r[4]-0x1cu;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[4]+0x1cu;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_ad88c;}
L_ad7bc: r[10]=r[4];
r[5]=r[4]-0x1cu;
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[4]+0x1cu;
r[14]=r[9];
r[12]=r[4];
r[6]=r[4]+0x38u;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[10];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[5]=r[6];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[12]=r[4]+0x54u;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[10]=r[12];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[9]=r[4]+0x70u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[14]=r[4]+0x8cu;
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
r[6]=r[9];
{uint32_t t=r[10];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[5]=r[14];
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[12]=r[4]+0xa8u;
{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[10]=r[12];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
{uint32_t t=r[10];r[10]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[10];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[4]+0xc4u;
r[14]=r[0];
r[4]=r[4]+0xe0u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(!Z){goto L_ad7bc;}
L_ad88c: r[1]=R32(r[11]+0x2c4u);
r[10]=R32(r[11]+0x2c8u);
r[9]=R32(r[11]+0x734u);
{uint32_t x=r[1],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[9]-0x1cu;
W32(r[11]+0x734u,r[4]);
if(!Z){r[0]=r[10]-r[1];}
if(!Z){r[4]=R32(r[13]+0x1cu);}
if(!Z){goto L_ad44c;}
r[2]=R32(r[13]+0xcu);
r[5]=0xeeeeeeefu;
r[0]=r[2];
r[6]=R32(r[2]);
r[14]=0xad8c8u;
calli(c,R32(r[6]+0xcu));
r[10]=R32(r[11]+0x2c8u);
r[1]=R32(r[11]+0x2c4u);
r[4]=R32(r[13]+0x1cu);
r[0]=r[10]-r[1];
r[9]=(uint32_t)((int32_t)r[0]>>3);
r[12]=r[9]*r[5];
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ad460;}
L_ad8e8: r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ada98;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_adde0;}
r[0]=R32(r[11]+0x730u);
r[14]=R32(r[0]+0x8u);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_adde0;}
r[6]=r[12]-0x1u;
{uint32_t x=r[6],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
r[2]=0x0u;
if(Z){goto L_ad9d8;}
r[5]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad9d8;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad9c4;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad9b0;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad99c;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad988;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad974;}
r[14]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad974: r[9]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad988: r[3]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad99c: r[6]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad9b0: r[5]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad9c4: r[14]=R32(r[0]+0x24u);
r[2]=r[2]+0x1u;
r[0]=r[0]+0x1cu;
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
L_ad9d8: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(Z){goto L_ada88;}
r[3]=R32(r[0]+0x24u);
r[14]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[9]=R32(r[0]+0x24u);
r[2]=r[4]+0x1u;
r[0]=r[14]+0x1cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[3]=R32(r[0]+0x24u);
r[2]=r[4]+0x2u;
r[0]=r[14]+0x38u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[6]=R32(r[0]+0x24u);
r[2]=r[4]+0x3u;
r[0]=r[14]+0x54u;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[5]=R32(r[0]+0x24u);
r[2]=r[4]+0x4u;
r[0]=r[14]+0x70u;
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[9]=R32(r[0]+0x24u);
r[2]=r[4]+0x5u;
r[0]=r[14]+0x8cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[3]=R32(r[0]+0x24u);
r[2]=r[4]+0x6u;
r[0]=r[14]+0xa8u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ada88;}
r[6]=R32(r[0]+0x24u);
r[2]=r[4]+0x7u;
r[0]=r[14]+0xc4u;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad9d8;}
L_ada88: r[0]=R32(r[11]+0x73cu);
r[6]=R32(r[0]);
r[14]=0xada98u;
calli(c,R32(r[6]+0x8u));
L_ada98: r[6]=0x0u;
W16(r[13]+0x32u,r[6]);
r[0]=R32(r[11]+0x2c8u);
r[6]=R32(r[11]+0x2c4u);
r[2]=0x0u;
r[3]=0x0u;
r[9]=r[0]-r[6];
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[3]);
r[2]=0xeeeeeeefu;
r[12]=(uint32_t)((int32_t)r[9]>>3);
r[5]=0x3a17u;
r[1]=r[12]*r[2];
W16(r[13]+0x30u,r[5]);
r[5]=0x0u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[5]);
W16(r[13]+0x38u,r[5]);
W16(r[13]+0x3au,r[5]);
if((Z||N!=V)){goto L_ad2ac;}
r[2]=r[5];
W32(r[13]+0x24u,r[5]);
goto L_adbe8;
L_adaf4: r[9]=R32(r[4]+0xcu);
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x2cu,r[1]);
r[0]=R32(r[4]+0x8u);
W32(r[13]+0x34u,r[9]);
r[2]=R16(r[4]+0x10u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10u;}
if(!Z){r[3]=0x0u;}
r[0]=0x1u;
r[1]=~0x80000000u;
W16(r[13]+0x32u,r[3]);
W16(r[13]+0x38u,r[2]);
r[14]=0xadb2cu;f_c4490(c);
r[14]=0xfcc30u;
r[12]=R32(r[14]);
W16(r[13]+0x3au,r[0]);
r[3]=(uint32_t)(int8_t)R8(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_adb74;}
r[14]=0xfca60u;
r[1]=0x0u;
r[2]=0x0u;
{uint32_t t=r[14];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=0x3a17u;
W16(r[14]+0xau,r[3]);
W32(r[14]+0xcu,r[3]);
W16(r[14]+0x10u,r[3]);
W16(r[14]+0x12u,r[3]);
r[3]=r[3]+0x1u;
W16(r[14]+0x8u,r[1]);
W8(r[12],r[3]);
L_adb74: r[2]=R32(r[13]+0x24u);
r[0]=0xedb6db72u;
r[3]=R16(r[13]+0x32u);
r[14]=r[2]*r[0]+r[6];
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[12]=0x14u;}
if(!Z){r[12]=0x160u;}
{uint32_t x=r[3],y=0x8u,t;t=x&y;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[9]=0x70u;}
r[0]=R32(r[13]);
r[1]=r[14]+0x70u;
r[2]=r[13]+0x28u;
r[3]=r[9]+r[12];
r[14]=0xadbacu;f_ae2e0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x18u,r[0]);}
L_adbb4: r[6]=R32(r[11]+0x2c4u);
r[2]=R32(r[11]+0x2c8u);
r[12]=0xeeeeeeefu;
r[1]=R32(r[13]+0x24u);
r[0]=r[2]-r[6];
r[5]=r[5]+0x1u;
r[9]=(uint32_t)((int32_t)r[0]>>3);
r[3]=r[1]+0x1cu;
r[1]=r[9]*r[12];
W32(r[13]+0x24u,r[3]);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ad2ac;}
r[2]=R32(r[13]+0x24u);
L_adbe8: r[12]=R32(r[11]+0x730u);
r[3]=0x554u;
r[4]=r[2]+r[12];
r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_adbb4;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[0],y=r[1],t;t=x|y;N=t>>31;Z=!t;r[10]=t;}
if(!Z){goto L_adaf4;}
r[1]=~0x80000000u;
r[0]=0x1u;
r[14]=0xadc18u;f_c4490(c);
r[1]=~0x80000000u;
r[8]=r[0];
r[0]=0x1u;
r[14]=0xadc28u;f_c4490(c);
r[2]=r[8];
r[3]=(uint32_t)((int32_t)r[2]>>31);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[10]);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=(uint32_t)((int32_t)r[0]>>31);
{uint32_t x=r[0],y=r[2],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]+r[3]+C;
goto L_adaf4;
L_adc4c: r[3]=R32(r[13]+0x1cu);
r[12]=r[3]+0x1u;
r[4]=r[12];
W32(r[13]+0x1cu,r[12]);
goto L_ad44c;
L_adc60: r[0]=R32(r[12]+0x14u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_adc90;}
L_adc6c: r[1]=(r[4]<<3);
r[12]=r[1]+0xcu;
r[0]=R32(r[13]+0xcu);
r[1]=r[6]+r[12];
r[14]=0xadc80u;f_ac668(c);
r[3]=R32(r[6]);
r[4]=r[4]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_adc6c;}
L_adc90: r[14]=R32(r[13]+0xcu);
r[2]=R32(r[6]+0x8u);
r[0]=0x2u;
r[4]=r[14]+0x2340u;
r[4]=r[4]+0x10u;
W32(r[8]+0x8u,r[0]);
r[9]=R32(r[4]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_add98;}
if(Z){goto L_add88;}
L_adcb8: r[1]=R32(r[13]+0x10u);
r[6]=0x1u;
W32(r[13]+0x18u,r[6]);
r[0]=R16(r[1]+0xau);
goto L_ad0ac;
L_adcf4: r[6]=(r[5]<<7);
r[1]=r[4];
r[9]=r[6]-(r[5]<<3);
r[0]=r[10]+r[9];
r[6]=r[10]+r[9];
r[14]=0xadd0cu;h_wcscmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_add50;}
r[2]=R32(r[6]+0x50u);
r[10]=R32(r[4]+0x50u);
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0x54u);}
if(Z){r[3]=R32(r[4]+0x54u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_add50;}
r[3]=R32(r[6]+0x58u);
r[14]=R32(r[4]+0x58u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_add50;}
r[12]=R32(r[6]+0x5cu);
r[1]=R32(r[4]+0x5cu);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ad0d4;}
L_add50: r[1]=r[4];
r[0]=r[6];
r[2]=0x70u;
r[14]=0xadd60u;h_memcpy(c);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x18u);
r[4]=R16(r[0]+0x10u);
W32(r[8]+0x10u,r[4]);
r[4]=0x1u;
goto L_ad0dc;
L_add78: r[0]=R32(r[13]+0xcu);
r[1]=r[5];
r[14]=0xadd84u;f_ac394(c);
goto L_ad0e4;
L_add88: r[12]=R32(r[6]+0x4u);
r[3]=R32(r[4]-0x4u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_adcb8;}
L_add98: r[9]=R32(r[6]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_addcc;}
r[0]=0xf1264u;
r[1]=r[6];
r[14]=0xaddb0u;f_abfd4(c);
r[3]=R32(r[13]+0x10u);
{uint32_t t=r[6]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=0x1u;
W32(r[13]+0x18u,r[14]);
r[0]=R16(r[3]+0xau);
{uint32_t t=r[4]-4;W32(t+0,r[1]);W32(t+4,r[2]);}
goto L_ad0ac;
L_addcc: r[4]=R32(r[13]+0x10u);
r[2]=0x1u;
W32(r[13]+0x18u,r[2]);
r[0]=R16(r[4]+0xau);
goto L_ad0ac;
L_adde0: r[2]=0x0u;
goto L_ada88;
}
void f_adde8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa5a0u;
W32(r[0],r[3]);
r[14]=0xaddfcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ade04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa5a0u;
W32(r[0],r[3]);
return;
}
void f_ade14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf6b8eu;
r[1]=0xadeacu;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xade58u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa584u;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2];
r[14]=0xade74u;f_ac0fc(c);
r[2]=R32(r[13]+0x4u);
r[3]=0x2u;
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x1740u;
r[14]=0xade88u;f_52a8(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xade90u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0xade98u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_adeac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x10u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_aded4;}
r[6]=R32(r[13]+0x4u);
r[8]=0x0u;
W32(r[13]+0xcu,r[8]);
r[0]=r[6]+0x1740u;
r[14]=0xaded4u;f_52a8(c);
L_aded4: r[10]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[10]);
r[14]=0xadee4u;h__Unwind_SjLj_Resume(c);return;
}
void f_adef8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf6b96u;
r[1]=0xadf88u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xadf3cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa584u;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2];
r[14]=0xadf58u;f_ac0fc(c);
r[2]=R32(r[13]+0x4u);
r[3]=0x2u;
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x1740u;
r[14]=0xadf6cu;f_52a8(c);
r[0]=r[13]+0x8u;
r[14]=0xadf74u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_adf88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x10u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_adfb0;}
r[6]=R32(r[13]+0x4u);
r[8]=0x0u;
W32(r[13]+0xcu,r[8]);
r[0]=r[6]+0x1740u;
r[14]=0xadfb0u;f_52a8(c);
L_adfb0: r[10]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[10]);
r[14]=0xadfc0u;h__Unwind_SjLj_Resume(c);return;
}
void f_adfd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x1cu;
r[0]=R32(r[0]);
r[6]=r[1];
r[1]=r[2];
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(Z){r[0]=r[0]+0x1u;}
if(!Z){goto L_ae008;}
L_adffc: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ae008: r[3]=r[13]+0x8u;
r[9]=0x10u;
W32(r[13],r[3]);
r[12]=r[13]+0x18u;
r[3]=0x0u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x4u,r[12]);
r[14]=0xae028u;h_recvfrom(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_adffc;}
r[3]=R32(r[13]+0xcu);
r[4]=R16(r[13]+0xau);
r[2]=((r[4]&0xff00ff)<<8)|((r[4]>>8)&0xff00ff);
r[1]=(uint32_t)(uint16_t)r[2];
r[2]=r[3];
r[3]=0x0u;
r[8]=r[1];
r[9]=(uint32_t)((int32_t)r[8]>>31);
r[5]=r[2];
r[4]=0x0u;
r[2]=r[8]|r[4];
r[3]=r[9]|r[5];
{uint32_t t=r[6];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_adffc;
}
void f_ae06c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=r[13]+0x8u;
r[2]=0x4u;
{uint32_t ea=r[3]-0x4u;W32(ea,r[1]);r[3]=ea;}
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[13],r[2]);
r[14]=0xae094u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae0a4;}
r[14]=0xae0a0u;h___error(c);
r[0]=R32(r[0]);
L_ae0a4: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ae0ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x28u;
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){goto L_ae0d4;}
r[14]=0xae0c8u;f_eaf7c(c);
r[2]=0xfff1u;
r[3]=0x0u;
r[14]=0xae0d4u;h___umoddi3(c);
L_ae0d4: r[9]=0x7d8c42b3u;
r[3]=0x81848da9u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[0]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[9]=(uint32_t)((int32_t)r[0]>>31);
r[2]=(uint32_t)((int32_t)r[2]>>7)-r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[2]);r[12]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[12]=r[14]+r[2];
r[1]=(uint32_t)((int32_t)r[2]>>31);
r[14]=(uint32_t)((int32_t)r[12]>>7)-r[1];
r[12]=(r[14]<<8);
r[12]=r[12]-(r[14]<<2);
r[1]=r[12]+r[14];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[0]);r[12]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[12]=r[14]+r[0];
r[2]=r[2]-r[1];
r[1]=(uint32_t)((int32_t)r[12]>>7)-r[9];
r[2]=r[2]+0x2u;
r[3]=(r[1]<<8);
r[14]=r[3]-(r[1]<<2);
r[12]=r[14]+r[1];
r[9]=r[0]-r[12];
r[3]=r[9]+0x2u;
r[1]=0xf1274u;
r[0]=r[13];
r[14]=0xae138u;h_sprintf(c);
r[0]=r[13];
r[14]=0xae140u;h_inet_addr(c);
r[3]=0x0u;
W32(r[4],r[3]);
W32(r[4]+0x4u,r[0]);
r[0]=r[4];
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ae168(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x14u;
{uint32_t t=r[0];r[4]=R32(t+0);r[5]=R32(t+4);}
r[6]=r[1];
r[8]=r[2];
r[0]=r[5];
W32(r[13]+0x10u,r[5]);
r[14]=0xae190u;h_inet_ntoa(c);
r[1]=r[6];
r[2]=r[8]-0x1u;
r[3]=0xf12a0u;
W32(r[13],r[0]);
r[0]=(uint32_t)(uint16_t)r[4];
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x8u;
r[14]=0xae1b0u;f_eb5c8(c);
r[0]=R32(r[13]+0x8u);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ae1c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[0]=R32(r[1]+0x4u);
r[3]=0x8u;
W32(r[13],r[3]);
W32(r[13]+0x4u,r[0]);
r[5]=r[1];
r[0]=R32(r[4]);
r[1]=0x0u;
r[2]=0xcu;
r[3]=r[13]+0x4u;
W32(r[13]+0x8u,r[1]);
r[14]=0xae200u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_ae230;}
r[3]=r[13]+0x10u;
r[2]=0x5u;
{uint32_t ea=r[3]-0x4u;W32(ea,r[2]);r[3]=ea;}
r[6]=0x4u;
r[0]=R32(r[4]);
r[2]=r[2]+r[2];
W32(r[13],r[6]);
r[14]=0xae228u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_ae240;}
L_ae230: r[14]=0xae234u;h___error(c);
r[0]=R32(r[0]);
L_ae238: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ae240: r[3]=r[13]+0x10u;
r[2]=0xbu;
{uint32_t ea=r[3]-0x4u;W32(ea,r[1]);r[3]=ea;}
r[0]=R32(r[4]);
W32(r[13],r[6]);
r[14]=0xae258u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae230;}
r[1]=R32(r[5]+0x4u);
r[3]=R16(r[4]+0x4u);
r[5]=r[0];
r[2]=0x0u;
r[6]=r[1];
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[2]=r[2]|r[0];
r[3]=r[3]|r[6];
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_ae238;
}
void f_ae28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
r[2]=0x10u;
r[14]=0x2u;
W8(r[13],r[2]);
W8(r[13]+0x1u,r[14]);
r[12]=R32(r[1]+0x4u);
r[9]=R16(r[1]);
r[1]=r[13];
W32(r[13]+0x4u,r[12]);
r[0]=R32(r[0]);
r[3]=((r[9]&0xff00ff)<<8)|((r[9]>>8)&0xff00ff);
W16(r[13]+0x2u,r[3]);
r[14]=0xae2c8u;h_connect(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae2d8;}
r[14]=0xae2d4u;h___error(c);
r[0]=R32(r[0]);
L_ae2d8: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ae2e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x18u;
r[12]=0x10u;
r[4]=r[3];
r[3]=0x2u;
W8(r[13]+0x9u,r[3]);
W8(r[13]+0x8u,r[12]);
r[14]=R32(r[1]+0x4u);
r[3]=r[13]+0x8u;
r[9]=R16(r[1]);
W32(r[13]+0xcu,r[14]);
r[1]=((r[9]&0xff00ff)<<8)|((r[9]>>8)&0xff00ff);
r[0]=R32(r[0]);
W16(r[13]+0xau,r[1]);
W32(r[13],r[3]);
r[1]=r[2];
r[3]=0x0u;
r[2]=r[4];
W32(r[13]+0x4u,r[12]);
r[14]=0xae334u;h_sendto(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){goto L_ae348;}
r[14]=0xae344u;h___error(c);
r[0]=R32(r[0]);
L_ae348: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ae350(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=r[13]+0x8u;
r[2]=0x4u;
{uint32_t ea=r[3]-0x4u;W32(ea,r[1]);r[3]=ea;}
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[13],r[2]);
r[2]=r[2]-0x1u;
r[14]=0xae37cu;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae38c;}
r[14]=0xae388u;h___error(c);
r[0]=R32(r[0]);
L_ae38c: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ae394(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[4]=r[0];
r[0]=R32(r[0]);
r[11]=r[1];
r[14]=0xae3b4u;h_close(c);
r[1]=0xff388u;
r[5]=0x2u;
r[0]=~0x0u;
W32(r[4],r[0]);
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);}
r[6]=0x10u;
r[0]=r[5];
r[1]=r[5];
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=0x0u;
r[2]=0x11u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x18u,r[3]);
W8(r[13]+0xcu,r[6]);
W8(r[13]+0xdu,r[5]);
W32(r[13]+0x24u,r[6]);
r[14]=0xae400u;h_socket(c);
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[0]);
if(Z){goto L_ae454;}
r[8]=0x1u;
W32(r[13]+0x20u,r[8]);
r[8]=0xffffu;
r[10]=0x4u;
r[2]=r[10];
r[1]=r[8];
r[3]=r[13]+0x20u;
W32(r[13],r[10]);
r[14]=0xae430u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae468;}
L_ae438: r[0]=R32(r[4]);
r[14]=0xae440u;h_close(c);
r[9]=0xff388u;
r[12]=~0x0u;
W32(r[4],r[12]);
{uint32_t t=r[9];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
L_ae454: r[14]=0xae458u;h___error(c);
r[0]=R32(r[0]);
L_ae45c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ae468: W8(r[13]+0xdu,r[5]);
W8(r[13]+0xcu,r[6]);
{uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[4]);
r[1]=r[13]+0xcu;
r[9]=r[2]&r[8];
r[2]=R32(r[13]+0x24u);
r[5]=((r[9]&0xff00ff)<<8)|((r[9]>>8)&0xff00ff);
W32(r[13]+0x10u,r[3]);
W16(r[13]+0xeu,r[5]);
r[14]=0xae494u;h_bind(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_ae438;}
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t t=r[4]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[12],y=r[8],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_ae500;}
r[0]=R32(r[4]);
r[1]=r[13]+0xcu;
r[2]=r[13]+0x24u;
r[14]=0xae4c0u;h_getsockname(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae438;}
r[3]=R16(r[13]+0xeu);
r[14]=((r[3]&0xff00ff)<<8)|((r[3]>>8)&0xff00ff);
r[3]=R32(r[13]+0x10u);
r[11]=(uint32_t)(uint16_t)r[14];
W32(r[13]+0x4u,r[0]);
r[2]=r[3];
r[3]=0x0u;
W32(r[13]+0x8u,r[2]);
r[8]=r[11];
r[9]=(uint32_t)((int32_t)r[8]>>31);
{uint32_t t=r[13]+4;r[11]=R32(t+0);r[12]=R32(t+4);}
r[2]=r[8]|r[11];
r[3]=r[9]|r[12];
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
L_ae500: r[2]=0x5u;
W32(r[13]+0x1cu,r[2]);
r[0]=R32(r[4]);
r[1]=r[5];
r[2]=r[10];
r[3]=r[13]+0x1cu;
W32(r[13],r[10]);
r[14]=0xae520u;h_setsockopt(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae54c;}
L_ae528: r[0]=0x1u;
W32(r[13]+0x20u,r[0]);
r[1]=0x8004667eu;
r[0]=R32(r[4]);
r[2]=r[13]+0x20u;
r[14]=0xae540u;h_ioctl(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae438;}
goto L_ae45c;
L_ae54c: r[14]=0xae550u;h___error(c);
goto L_ae528;
}
void f_ae560(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[3]=r[0];
r[0]=R32(r[0]);
r[10]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(!Z){goto L_ae598;}
L_ae58c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ae598: r[1]=r[13]+0x8u;
r[2]=r[13]+0x18u;
r[9]=0x10u;
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=r[3]+0xcu;
r[11]=r[3]+0xcu;
r[2]=0xc00u;
r[3]=0x0u;
W32(r[13]+0x18u,r[9]);
r[14]=0xae5c0u;h_recvfrom(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_ae5e4;}
L_ae5cc: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){W32(r[10],r[0]);}
if((N==V)){r[0]=r[11];}
if((N!=V)){W32(r[10],r[0]);}
goto L_ae58c;
L_ae5e4: r[5]=R16(r[13]+0xau);
r[4]=((r[5]&0xff00ff)<<8)|((r[5]>>8)&0xff00ff);
r[3]=(uint32_t)(uint16_t)r[4];
r[8]=r[3];
r[9]=(uint32_t)((int32_t)r[8]>>31);
r[3]=R32(r[13]+0xcu);
r[4]=0x0u;
r[2]=r[3];
r[3]=0x0u;
r[5]=r[2];
r[3]=r[9]|r[5];
r[2]=r[8]|r[4];
{uint32_t t=r[6];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_ae5cc;
}
void f_ae61c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x14u;
r[0]=r[13]+0x14u;
r[3]=0x0u;
r[4]=0x0u;
r[5]=0x0u;
{uint32_t ea=r[0]-0x4u;W32(ea,r[3]);r[0]=ea;}
{uint32_t t=r[13];W32(t+0,r[4]);W32(t+4,r[5]);}
W32(r[13],r[3]);
W16(r[13]+0x4u,r[3]);
r[14]=0xae64cu;h_getifaddrs(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[4];}
if(!Z){r[3]=r[5];}
if(!Z){goto L_ae6e8;}
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae6f8;}
r[2]=r[0];
goto L_ae67c;
L_ae670: r[2]=R32(r[2]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae6f8;}
L_ae67c: r[12]=R32(r[2]+0xcu);
r[1]=R8(r[12]+0x1u);
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae670;}
r[3]=R8(r[12]+0x4u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae670;}
r[2]=R8(r[12]+0x6u);
r[0]=R8(r[12]+0x5u);
W32(r[13]+0x8u,r[3]);
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if((C&&!Z)){r[2]=r[13]+0x8u;}
if((!C||Z)){r[2]=r[13]+0xcu;}
r[9]=r[0]+0x8u;
r[1]=r[12]+r[9];
r[2]=R32(r[2]);
r[0]=r[13];
r[14]=0xae6c8u;h_memcpy(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xae6d0u;h_freeifaddrs(c);
r[14]=0xae6d4u;f_eaf7c(c);
r[2]=0xfff1u;
r[3]=0x0u;
r[14]=0xae6e0u;h___umoddi3(c);
W16(r[13]+0x6u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
L_ae6e8: r[0]=r[2];
r[1]=r[3];
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ae6f8: r[14]=0xae6fcu;h_freeifaddrs(c);
r[2]=0x0u;
r[3]=0x0u;
goto L_ae6e8;
}
void f_ae70c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ae710(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ae714(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ae718(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ae71c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa5bcu;
W32(r[0],r[3]);
return;
}
void f_ae72c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa5bcu;
W32(r[0],r[3]);
r[14]=0xae740u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ae748(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10906cu;
r[0]=0xfa61cu;
r[2]=r[3]+0x18u;
W32(r[3],r[0]);
W32(r[3]+0x18u,r[2]);
W32(r[3]+0x1cu,r[2]);
return;
}
void f_ae770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R32(r[0]+0x18u);
r[8]=r[0]+0x18u;
r[5]=r[0];
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae7e0;}
r[6]=r[0]+0x2000u;
L_ae794: r[2]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3];}
W32(r[2],r[12]);
r[9]=R32(r[3]);
if(!Z){r[0]=r[3]-0x4u;}
if(Z){r[4]=r[3];}
r[1]=R32(r[0]);
W32(r[9]+0x4u,r[2]);
if(!Z){r[4]=r[3]-0x4u;}
r[14]=0xae7c8u;
calli(c,R32(r[1]+0x0u));
r[3]=R32(r[6]+0xf8u);
W32(r[4],r[3]);
r[3]=R32(r[5]+0x18u);
W32(r[6]+0xf8u,r[4]);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ae794;}
L_ae7e0: r[14]=0xae7e4u;f_659c(c);
r[14]=0xae7e8u;f_c4fd4(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ae7f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[1];
r[14]=0xae800u;f_c4778(c);
r[1]=r[4];
r[14]=0xae808u;f_c47b0(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ae80c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[2]=0xf6ba6u;
r[3]=0xae948u;
r[0]=R32(r[9]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xae850u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[0]=0xfa600u;
r[3]=0x1u;
r[12]=r[14]+0x2000u;
r[9]=R32(r[12]+0xf8u);
r[1]=R32(r[9]);
W32(r[13]+0x8u,r[9]);
r[2]=R32(r[13]+0x8u);
W32(r[12]+0xf8u,r[1]);
W32(r[2],r[0]);
W32(r[13]+0x10u,r[3]);
r[14]=0xae880u;f_c4778(c);
r[12]=0xf7594u;
r[14]=0xf12a8u;
r[1]=r[0];
r[2]=0x2u;
W32(r[13],r[14]);
r[0]=r[13]+0x40u;
r[3]=R32(r[12]);
r[14]=0xae8a0u;f_c4970(c);
r[0]=r[13]+0x40u;
r[14]=0xae8a8u;f_b084c(c);
r[14]=0xae8acu;f_c4778(c);
r[3]=0xf758cu;
r[2]=0xf12b0u;
r[1]=r[0];
r[0]=r[13]+0x40u;
W32(r[13],r[2]);
r[3]=R32(r[3]);
r[2]=0x2u;
r[14]=0xae8ccu;f_c4970(c);
r[0]=r[13]+0x40u;
r[14]=0xae8d4u;f_b0048(c);
r[14]=0xae8d8u;f_c4778(c);
r[9]=0xf7578u;
r[1]=r[0];
r[0]=0xf12bcu;
r[2]=0x2u;
r[3]=R32(r[9]);
W32(r[13],r[0]);
r[0]=r[13]+0x40u;
r[14]=0xae8f8u;f_c4970(c);
r[0]=r[13]+0x40u;
r[14]=0xae900u;f_62044(c);
r[14]=0xae904u;f_63d6c(c);
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[3]=R32(t+4);}
r[9]=R32(r[13]+0x8u);
r[12]=R32(r[0]+0x18u);
r[1]=r[9]+0x4u;
r[0]=r[13]+0xcu;
W32(r[3]+0x4u,r[12]);
r[2]=R32(r[12]+0x4u);
W32(r[3]+0x8u,r[2]);
r[14]=R32(r[12]+0x4u);
W32(r[12]+0x4u,r[1]);
W32(r[14],r[1]);
r[14]=0xae934u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ae948(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[6]=0xfa5bcu;
r[0]=R32(r[13]+0x14u);
r[4]=~0x0u;
W32(r[5],r[6]);
W32(r[13]+0x10u,r[4]);
r[14]=0xae964u;h__Unwind_SjLj_Resume(c);return;
}
void f_ae994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[5]=r[1];
r[6]=r[2];
r[14]=0xae9b0u;f_aee90(c);
r[14]=0xae9b4u;f_c4778(c);
r[9]=0xf7590u;
r[2]=0x0u;
r[3]=R32(r[9]);
r[1]=r[0];
r[0]=0xf12ccu;
W32(r[13],r[0]);
r[0]=r[13]+0x4u;
r[14]=0xae9d4u;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xae9dcu;f_aed4c(c);
r[14]=0xae9e0u;f_c4778(c);
r[14]=0xf759cu;
r[3]=0xf12dcu;
r[2]=0x0u;
W32(r[13],r[3]);
r[3]=R32(r[14]);
r[1]=r[0];
r[0]=r[13]+0x4u;
r[14]=0xaea00u;f_c4970(c);
r[14]=0xaea04u;f_28418(c);
r[1]=r[0];
r[0]=r[13]+0x4u;
r[14]=0xaea10u;f_aef64(c);
r[14]=0xaea14u;f_c4778(c);
r[12]=0xf7580u;
r[2]=0xf12e4u;
r[3]=R32(r[12]);
W32(r[13],r[2]);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[13]+0x4u;
r[14]=0xaea34u;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xaea3cu;f_82bc(c);
r[14]=0xaea40u;f_c4778(c);
r[9]=0xf7588u;
r[2]=0x0u;
r[3]=R32(r[9]);
r[1]=r[0];
r[0]=0xf12f4u;
W32(r[13],r[0]);
r[0]=r[13]+0x4u;
r[14]=0xaea60u;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xaea68u;f_27e30(c);
r[14]=0xaea6cu;f_e9158(c);
r[1]=0x109060u;
r[3]=R32(r[0]);
r[14]=0xaea7cu;
calli(c,R32(r[3]+0x14u));
r[14]=0xaea80u;f_c4778(c);
r[12]=0xf757cu;
r[14]=0xf1304u;
r[2]=0x0u;
r[3]=R32(r[12]);
W32(r[13],r[14]);
r[1]=r[0];
r[0]=r[13]+0x4u;
r[14]=0xaeaa0u;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xaeaa8u;f_af230(c);
r[14]=0xaeaacu;f_c4778(c);
r[9]=0xf7584u;
r[2]=0xf130cu;
r[3]=R32(r[9]);
W32(r[13],r[2]);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[13]+0x4u;
r[14]=0xaeaccu;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xaead4u;f_bee10(c);
r[14]=0xaead8u;f_c4778(c);
r[3]=0xf7598u;
r[2]=0x0u;
r[3]=R32(r[3]);
r[1]=r[0];
r[0]=0xf1314u;
W32(r[13],r[0]);
r[0]=r[13]+0x4u;
r[14]=0xaeaf8u;f_c4970(c);
r[0]=r[13]+0x4u;
r[14]=0xaeb00u;f_9af28(c);
r[9]=r[4]+0x370u;
r[14]=r[4]+0x2000u;
r[2]=r[4]+0xa00u;
r[0]=r[4]+0x28u;
r[12]=r[9]+0x348u;
W32(r[14]+0xf8u,r[0]);
W32(r[14]+0xfcu,r[0]);
W32(r[4]+0x370u,r[12]);
r[12]=r[2]+0x690u;
r[1]=r[2]+0x348u;
r[3]=r[12]+0x348u;
W32(r[4]+0x28u,r[9]);
W32(r[4]+0x6b8u,r[2]);
W32(r[9]+0x690u,r[1]);
W32(r[4]+0xd48u,r[12]);
r[9]=r[2]+0xd20u;
W32(r[2]+0x690u,r[3]);
r[3]=r[0]+0x1000u;
W32(r[2]+0x9d8u,r[9]);
r[1]=r[9]+0x690u;
r[14]=r[9]+0x348u;
r[2]=0x0u;
W32(r[12]+0x690u,r[14]);
r[0]=r[4];
W32(r[9]+0x348u,r[1]);
W32(r[3]+0xd88u,r[2]);
r[1]=r[5];
r[2]=r[6];
r[14]=0xaeb74u;f_ae80c(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aebb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x109064u;
r[1]=(uint32_t)(int8_t)R8(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aec1c;}
r[12]=0x10906cu;
r[14]=0xfa5d8u;
r[3]=0x1u;
r[2]=r[12]+0x18u;
W32(r[12]+0x18u,r[2]);
W32(r[12]+0x1cu,r[2]);
r[2]=0xf74b0u;
r[9]=r[12]+0x2000u;
W32(r[12]+0x4u,r[1]);
W32(r[12]+0x8u,r[1]);
W32(r[12]+0xcu,r[1]);
W32(r[12]+0x10u,r[1]);
W32(r[12],r[14]);
W32(r[9]+0xf8u,r[1]);
W32(r[9]+0xfcu,r[1]);
r[2]=R32(r[2]);
W8(r[0],r[3]);
r[0]=0xae748u;
r[14]=0xaec1cu;h___cxa_atexit(c);
L_aec1c: r[0]=0x10906cu;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aec38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[5]=r[0];
r[0]=r[13];
r[6]=r[1];
r[4]=r[2];
r[14]=0xaec58u;f_55b5c(c);
r[0]=R32(r[13]);
r[1]=R32(r[13]+0x8u);
r[3]=r[1]-r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_aec94;}
r[1]=R32(r[4]+0x4u);
r[9]=R32(r[13]+0x4u);
r[12]=R32(r[4]);
r[3]=r[9]+r[1];
r[9]=r[3]-0xa0u;
r[2]=r[12]+r[0];
{uint32_t t=r[5];W32(t+0,r[2]);W32(t+4,r[9]);}
L_aec88: r[0]=r[5];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aec94: r[3]=R32(r[6]+0x8u);
r[9]=R32(r[6]+0x4u);
r[1]=R32(r[4]+0x4u);
r[2]=R32(r[4]);
r[0]=r[1]+r[3];
r[12]=r[2]+r[9];
W32(r[5],r[12]);
W32(r[5]+0x4u,r[0]);
goto L_aec88;
}
void f_aecb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_aecbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_aecc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_aecc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[2];r[1]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
return;
}
void f_aecd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaecdcu;f_276ac(c);
r[0]=R32(r[0]+0xcu);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aece4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaecf0u;f_276ac(c);
r[0]=R8(r[0]+0xau);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aecf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaed04u;f_affc8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aed08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa5bcu;
W32(r[0],r[3]);
r[14]=0xaed1cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aed24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa5bcu;
W32(r[0],r[3]);
return;
}
void o_aed4c(CPU*);
void g_aed4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=R32(r[0]+0x4u);
r[1]=0x400000u;
r[2]=0x4u;
r[4]=R32(r[0]);
r[14]=0xaed6cu;
calli(c,R32(r[4]+0x0u));
r[4]=0xff3a4u;
r[2]=0x400000u;
r[1]=r[0];
r[0]=r[4];
r[14]=0xaed80u;f_6bf8(c);
r[1]=0xfcc38u;
r[3]=0xfcc3cu;
r[2]=r[4]-0x4u;
r[0]=r[4]+0x10u;
W32(r[1],r[2]);
W32(r[3],r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_aed4c(CPU*c){o_aed4c(c);}
void f_aeda8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0xff3a0u;
r[0]=0xf1320u;
r[3]=R32(r[4]+0xcu);
{uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
r[1]=r[3]-r[1];
r[14]=0xaedc8u;f_e9124(c);
r[0]=r[4];
r[14]=0xaedd0u;f_c55d8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_aeddc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xff3a0u;
r[0]=R32(r[3]+0x18u);
r[14]=0xaedf0u;f_c55bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aedf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_aedfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x14u;
return;
}
void f_aee04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x4u;
r[14]=0xaee14u;f_c55f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aee18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xaee28u;f_c55bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aee2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xaee3cu;f_c5614(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aee40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0x20u;
r[0]=0x900000u;
r[14]=0xaee54u;f_affa8(c);
r[1]=0xdcu;
r[2]=0x900000u;
r[4]=r[0];
r[14]=0xaee64u;h_memset(c);
r[14]=0xaee68u;f_c4778(c);
r[1]=r[4];
r[2]=0x900000u;
r[14]=0xaee74u;f_c47a0(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_aee78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b1a8u;
return;
}
void f_aee84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b174u;
return;
}
void f_aee90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaee9cu;f_ead60(c);
r[14]=0xaeea0u;f_aee40(c);
r[0]=0x10b174u;
r[1]=0xdu;
r[14]=0xaeeacu;f_e9edc(c);
r[1]=0x10b248u;
r[2]=0x28u;
r[0]=0xf3e88u;
r[14]=0xaeebcu;f_e9fe8(c);
r[1]=0x10b1a8u;
r[2]=0x28u;
r[0]=0xf3ed8u;
r[14]=0xaeeccu;f_e9fe8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aeee8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_aeef0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_aeef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=0xf1350u;
r[6]=r[1];
r[8]=r[2];
r[14]=0xaef14u;f_d6f90(c);
r[1]=0xf1348u;
r[14]=0xaef1cu;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){r[0]=r[4];}
if(Z){goto L_aef54;}
r[1]=r[5];
r[2]=0x0u;
r[14]=0xaef34u;h_fseek(c);
r[1]=r[8];
r[2]=0x1u;
r[3]=r[4];
r[0]=r[6];
r[14]=0xaef48u;h_fwrite(c);
r[0]=r[4];
r[14]=0xaef50u;h_fclose(c);
r[0]=0x1u;
L_aef54: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_aef64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[0]=0xf1350u;
r[8]=r[1];
r[14]=0xaef7cu;f_d6f90(c);
r[1]=0xefda8u;
r[14]=0xaef84u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aef98;}
L_aef8c: r[14]=0xaef90u;h_fclose(c);
L_aef90: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_aef98: r[0]=0xf1350u;
r[14]=0xaefa0u;f_d6f90(c);
r[1]=0xf134cu;
r[14]=0xaefa8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_aef90;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_af178;}
r[3]=r[8]-0x1u;
r[1]=0x1u;
r[10]=0x0u;
r[4]=r[3]&0x7u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[6]=r[10]+0x1u;
r[14]=0xaefdcu;h_fwrite(c);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af178;}
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af0cc;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af0ac;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af094;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af07c;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af064;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af04c;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af034;}
r[1]=r[6];
r[2]=r[6];
r[0]=0xf3f10u;
r[3]=r[5];
r[14]=0xaf030u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af034: r[0]=0xf3f10u;
r[1]=r[10]+0x1u;
r[2]=0x1u;
r[3]=r[5];
r[14]=0xaf048u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af04c: r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[14]=0xaf060u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af064: r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[14]=0xaf078u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af07c: r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[14]=0xaf090u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af094: r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[14]=0xaf0a8u;h_fwrite(c);
r[6]=r[6]+0x1u;
L_af0ac: r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[6]=r[6]+0x1u;
r[14]=0xaf0c4u;h_fwrite(c);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af178;}
L_af0cc: r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf0e0u;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf0f4u;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf108u;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf11cu;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf130u;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf144u;h_fwrite(c);
r[1]=0x1u;
r[2]=r[1];
r[3]=r[5];
r[0]=0xf3f10u;
r[14]=0xaf158u;h_fwrite(c);
r[1]=0x1u;
r[0]=0xf3f10u;
r[2]=r[1];
r[3]=r[5];
r[6]=r[6]+0x8u;
r[14]=0xaf170u;h_fwrite(c);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af0cc;}
L_af178: r[0]=r[5];
goto L_aef8c;
}
void f_af190(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=0xf1350u;
r[6]=r[1];
r[8]=r[2];
r[14]=0xaf1b0u;f_d6f90(c);
r[1]=0xefda8u;
r[14]=0xaf1b8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){r[0]=r[4];}
if(Z){goto L_af1f0;}
r[1]=r[5];
r[2]=0x0u;
r[14]=0xaf1d0u;h_fseek(c);
r[1]=r[8];
r[2]=0x1u;
r[3]=r[4];
r[0]=r[6];
r[14]=0xaf1e4u;h_fread(c);
r[0]=r[4];
r[14]=0xaf1ecu;h_fclose(c);
r[0]=0x1u;
L_af1f0: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_af200(CPU*);
void g_af200(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x140u;
return;
}
void f_af200(CPU*c){o_af200(c);}
void o_af208(CPU*);
void g_af208(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1e0u;
return;
}
void f_af208(CPU*c){o_af208(c);}
void f_af210(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10b2f8u;
r[0]=R32(r[3]+0x4u);
return;
}
void f_af220(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10b2f0u;
r[0]=R32(r[3]+0x4u);
return;
}
void f_af230(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b2f8u;
r[14]=0xaf240u;f_659c(c);
r[1]=0xaf28cu;
r[14]=0xaf248u;f_68ec(c);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af260;}
r[14]=0xaf258u;f_d1cd0(c);
r[3]=0x0u;
W32(r[4]+0x4u,r[3]);
L_af260: r[0]=0x10b2f0u;
W32(r[4]+0x4u,r[4]);
r[2]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[0]+0x4u,r[2]);}
W32(r[0]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_af28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b2f8u;
r[14]=0xaf29cu;f_659c(c);
r[1]=0xaf28cu;
r[14]=0xaf2a4u;f_c4f6c(c);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af2bc;}
r[14]=0xaf2b4u;f_d1cd0(c);
r[3]=0x0u;
W32(r[4]+0x4u,r[3]);
L_af2bc: r[2]=0x10b2f0u;
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+0x4u,r[3]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_af2e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x38u);
r[1]=R32(r[0]);
r[14]=0xaf2fcu;
calli(c,R32(r[1]+0x10u));
r[3]=0x0u;
r[0]=r[4]+0xcu;
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[0]);
W32(r[4]+0x14u,r[3]);
W8(r[4]+0x1cu,r[3]);
W32(r[4]+0x18u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_af31c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x14u,r[3]);
return;
}
void f_af32c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x18u,r[3]);
return;
}
void o_af338(CPU*);
void g_af338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R8(r[0]+0x1cu);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[0]+0x38u);
r[1]=R32(r[0]);
r[14]=0xaf364u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[4]+0x14u);
r[12]=r[5]+r[3];
{uint32_t x=r[12],y=0x87u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x14u,r[12]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_af380: if(k_af380(c))goto L_af3cc;
r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af3a4;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xaf39cu;
calli(c,R32(r[2]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af3cc;}
L_af3a4: r[0]=r[4];
r[2]=R32(r[4]);
r[14]=0xaf3b4u;
calli(c,R32(r[2]+0x8u));
r[0]=R32(r[4]+0x14u);
r[1]=r[0]-0x88u;
{uint32_t x=r[1],y=0x87u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x14u,r[1]);
if((!Z&&N==V)){goto L_af380;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_af3cc: r[9]=0x88u;
W32(r[4]+0x14u,r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_af338(CPU*c){o_af338(c);}
void f_af3d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0x10u);
if(!Z){r[1]=r[1]+0x4u;}
r[2]=r[0]+0xcu;
W32(r[1]+0x4u,r[9]);
r[3]=R32(r[0]+0x10u);
W32(r[1],r[2]);
W32(r[0]+0x10u,r[1]);
W32(r[3],r[1]);
return;
}
void f_af400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0x4u;}
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[3],r[2]);
r[1]=R32(r[1]);
W32(r[1]+0x4u,r[3]);
return;
}
void f_af41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_af424;
L_af424: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t ea=r[0]+0xcu;uint32_t t=R32(ea);r[0]=ea;r[4]=t;}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_af43c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[3]=R32(r[0]);
r[14]=0xaf454u;
calli(c,R32(r[3]+0x8u));
r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af43c;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_af424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t ea=r[0]+0xcu;uint32_t t=R32(ea);r[0]=ea;r[4]=t;}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_af43c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[3]=R32(r[0]);
r[14]=0xaf454u;
calli(c,R32(r[3]+0x8u));
r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af43c;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_af464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xff3bcu;
r[3]=0xfa658u;
W32(r[0],r[3]);
{uint32_t ea=r[2]+0xcu;uint32_t t=R32(ea);r[2]=ea;r[3]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[1]=r[0]+0x4u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af494;}
goto L_af4a8;
L_af48c: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af4a8;}
L_af494: r[3]=R32(r[3]);
r[9]=0xff3c8u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af48c;}
return;
L_af4a8: r[1]=R32(r[0]+0x8u);
r[12]=R32(r[0]+0x4u);
W32(r[1],r[12]);
r[0]=R32(r[0]+0x4u);
W32(r[0]+0x4u,r[1]);
return;
}
void f_af4cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xff3bcu;
r[3]=0xfa658u;
W32(r[0],r[3]);
{uint32_t ea=r[2]+0xcu;uint32_t t=R32(ea);r[2]=ea;r[3]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af514;}
r[1]=r[0]+0x4u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af504;}
goto L_af51c;
L_af4fc: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af51c;}
L_af504: r[3]=R32(r[3]);
r[9]=0xff3c8u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af4fc;}
L_af514: r[14]=0xaf518u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_af51c: r[12]=R32(r[0]+0x8u);
r[14]=R32(r[0]+0x4u);
W32(r[12],r[14]);
r[1]=R32(r[0]+0x4u);
W32(r[1]+0x4u,r[12]);
r[14]=0xaf534u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af548(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xff3bcu;
r[3]=0xfa658u;
W32(r[0],r[3]);
{uint32_t ea=r[2]+0xcu;uint32_t t=R32(ea);r[2]=ea;r[3]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[1]=r[0]+0x4u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af578;}
goto L_af58c;
L_af570: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af58c;}
L_af578: r[3]=R32(r[3]);
r[9]=0xff3c8u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af570;}
return;
L_af58c: r[1]=R32(r[0]+0x8u);
r[12]=R32(r[0]+0x4u);
W32(r[1],r[12]);
r[0]=R32(r[0]+0x4u);
W32(r[0]+0x4u,r[1]);
return;
}
void f_af5b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaf5bcu;f_659c(c);
r[1]=0xaf5b0u;
r[14]=0xaf5c4u;f_c4f6c(c);
r[14]=0xaf5c8u;f_55ec(c);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x10u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[3]); return;
}
void f_af5dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_af5e4;
L_af5e4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x18u);
r[3]=R32(r[0]);
r[14]=0xaf5fcu;
calli(c,R32(r[3]+0x8u));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af5e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x18u);
r[3]=R32(r[0]);
r[14]=0xaf5fcu;
calli(c,R32(r[3]+0x8u));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af600(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x98u,r[1]);
return;
}
void f_af608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x9cu);
return;
}
void f_af610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x98u);
return;
}
void f_af618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R8(r[0]+0xa4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_af628(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_af630;
L_af630: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfa670u;
r[3]=r[0]+0xcu;
W32(r[0]+0xcu,r[3]);
r[1]=r[2]+0x1cu;
W32(r[0],r[2]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x10u,r[3]);
r[14]=0xaf658u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af630(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfa670u;
r[3]=r[0]+0xcu;
W32(r[0]+0xcu,r[3]);
r[1]=r[2]+0x1cu;
W32(r[0],r[2]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x10u,r[3]);
r[14]=0xaf658u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af664(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_af66c;
L_af66c: r[2]=0xfa670u;
r[3]=r[0]+0xcu;
r[1]=r[2]+0x1cu;
W32(r[0],r[2]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_af66c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfa670u;
r[3]=r[0]+0xcu;
r[1]=r[2]+0x1cu;
W32(r[0],r[2]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_af694(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa6a4u;
W32(r[0],r[3]);
r[14]=0xaf6a8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af6b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa6a4u;
W32(r[0],r[3]);
return;
}
void f_af6c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa6e4u;
W32(r[0],r[3]);
r[14]=0xaf6d4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_af6dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa6e4u;
W32(r[0],r[3]);
return;
}
void f_af6ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xaf7d0u;
r[1]=0xf6bacu;
r[2]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xaf730u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[1]+0xa0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af7b4;}
r[3]=0x0u;
r[12]=r[3]+0x1u;
r[14]=r[1]+0x50u;
W8(r[1]+0xa4u,r[12]);
W32(r[1]+0x9cu,r[3]);
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x10u,r[12]);
r[0]=r[1]+0x50u;
r[14]=0xaf764u;h_pthread_mutex_lock(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x2u;
r[12]=r[1]+0x44u;
r[9]=R32(r[1]+0x38u);
r[14]=R32(r[1]+0x48u);
W32(r[9]+0x4u,r[14]);
r[2]=R32(r[1]+0x48u);
r[3]=R32(r[9]);
W32(r[9]+0x8u,r[1]);
W32(r[9],r[12]);
W32(r[1]+0x38u,r[3]);
W32(r[2],r[9]);
W32(r[1]+0x48u,r[9]);
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x7cu;
r[14]=0xaf7a4u;h_pthread_cond_signal(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[1]);
r[14]=0xaf7b4u;h_pthread_mutex_unlock(c);
L_af7b4: r[0]=r[13]+0xcu;
r[14]=0xaf7bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_af7d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x10u);
r[5]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){goto L_af7f4;}
r[6]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[6]);
r[14]=0xaf7f4u;h_pthread_mutex_unlock(c);
L_af7f4: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[8]);
r[14]=0xaf804u;h__Unwind_SjLj_Resume(c);return;
}
void f_af810(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6bb4u;
r[3]=0xafa08u;
r[2]=R32(r[9]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0xaf854u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[1];
r[3]=r[1];
W32(r[13]+0x8u,r[1]);
L_af864: r[12]=R32(r[13]+0x8u);
r[0]=r[2]+0x1cu;
r[1]=r[3]+0x1cu;
r[14]=0x2u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x24u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xaf888u;h_pthread_mutex_lock(c);
goto L_af8b0;
L_af88c: r[2]=R32(r[13]+0x8u);
r[3]=R8(r[2]+0x1u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af9d8;}
r[3]=r[3]+0x3u;
W32(r[13]+0x24u,r[3]);
r[0]=r[2]+0x48u;
r[1]=R32(r[13]+0x1cu);
r[14]=0xaf8b0u;h_pthread_cond_wait(c);
L_af8b0: r[12]=R32(r[13]+0x8u);
r[9]=r[12]+0x10u;
r[2]=R32(r[12]+0x10u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af88c;}
W32(r[13]+0xcu,r[2]);
r[14]=R32(r[13]+0xcu);
r[2]=R32(r[2]+0x4u);
r[9]=R32(r[13]+0x8u);
r[0]=~0x0u;
r[1]=R32(r[14]);
r[3]=r[9]+0x1cu;
W32(r[13]+0x10u,r[3]);
W32(r[2],r[1]);
r[12]=R32(r[14]);
r[1]=R32(r[13]+0x8u);
W32(r[12]+0x4u,r[2]);
W32(r[13]+0x24u,r[0]);
r[0]=r[1]+0x1cu;
r[14]=0xaf900u;h_pthread_mutex_unlock(c);
r[14]=R32(r[13]+0xcu);
r[1]=R32(r[14]+0x8u);
W32(r[13]+0x14u,r[1]);
r[2]=R32(r[1]+0xa0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af998;}
r[3]=R32(r[1]+0x9cu);
r[0]=R32(r[1]+0x98u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_af978;}
goto L_af984;
L_af92c: r[14]=R32(r[13]+0x14u);
r[12]=~0x0u;
r[0]=R32(r[14]+0xa0u);
r[2]=R32(r[0]);
r[9]=R32(r[2]+0x8u);
W32(r[13]+0x24u,r[12]);
{uint32_t t=r[9];r[14]=0xaf948u;calli(c,t);}
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[3]+0xa0u);
r[1]=R32(r[0]);
r[14]=0xaf95cu;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[1]+0x9cu);
r[2]=R32(r[1]+0x98u);
r[12]=r[14]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x9cu,r[12]);
if((!C||Z)){goto L_af984;}
L_af978: r[9]=R8(r[1]+0xa4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_af92c;}
L_af984: r[0]=R32(r[13]+0x14u);
r[1]=0x0u;
W8(r[0]+0xa4u,r[1]);
W32(r[0]+0x98u,r[1]);
W32(r[0]+0x9cu,r[1]);
L_af998: r[3]=0x1u;
W32(r[13]+0x24u,r[3]);
r[0]=R32(r[13]+0x18u);
r[14]=0xaf9a8u;h_pthread_mutex_lock(c);
r[12]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0xcu);
r[9]=~0x0u;
r[14]=R32(r[12]+0x4u);
W32(r[2],r[14]);
r[0]=R32(r[13]+0x10u);
W32(r[12]+0x4u,r[2]);
W32(r[13]+0x24u,r[9]);
r[14]=0xaf9ccu;h_pthread_mutex_unlock(c);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x8u);
goto L_af864;
L_af9d8: r[0]=~0x0u;
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0xaf9e8u;h_pthread_mutex_unlock(c);
r[0]=r[13]+0x20u;
r[14]=0xaf9f0u;h__Unwind_SjLj_Unregister(c);
r[0]=0x0u;
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_afa08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_afa44;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afa34;}
r[4]=~0x0u;
r[0]=r[1];
W32(r[13]+0x24u,r[4]);
r[14]=0xafa34u;h__Unwind_SjLj_Resume(c);return;
L_afa34: r[5]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x24u,r[5]);
r[14]=0xafa44u;h_pthread_mutex_unlock(c);
L_afa44: r[6]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x24u,r[6]);
r[14]=0xafa54u;h__Unwind_SjLj_Resume(c);return;
}
void f_afa60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xafb6cu;
r[1]=0xf6bccu;
r[2]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xafaa4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0xa0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afb50;}
r[3]=0x0u;
r[14]=r[2]+0x50u;
r[12]=0x1u;
W8(r[2]+0xa4u,r[3]);
r[0]=r[2]+0x50u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x10u,r[12]);
r[14]=0xafad4u;h_pthread_mutex_lock(c);
r[1]=R32(r[13]+0x4u);
r[2]=0x1u;
r[0]=r[2]+r[2];
W8(r[1]+0x35u,r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x7cu;
r[14]=0xafaf0u;h_pthread_cond_signal(c);
r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0xafb00u;h_pthread_mutex_unlock(c);
r[2]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[2]+0x4cu);
r[14]=0xafb10u;h_pthread_join(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x0u;
r[0]=r[13]+0x40u;
W8(r[1]+0x35u,r[3]);
r[14]=0xafb24u;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13]+0x40u;
r[14]=0xafb30u;h_pthread_attr_setdetachstate(c);
r[12]=0xfcc40u;
r[14]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[1]=r[13]+0x40u;
r[0]=r[14]+0x4cu;
r[2]=R32(r[12]);
r[3]=r[9]+0x34u;
r[14]=0xafb50u;h_pthread_create(c);
L_afb50: r[0]=r[13]+0xcu;
r[14]=0xafb58u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_afb6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[12]);
if(Z){goto L_afb90;}
r[5]=~0x0u;
r[0]=r[12];
W32(r[13]+0x10u,r[5]);
r[14]=0xafb90u;h__Unwind_SjLj_Resume(c);return;
L_afb90: r[8]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[8]);
r[6]=~0x0u;
r[14]=0xafba4u;h_pthread_mutex_unlock(c);
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[6]);
r[14]=0xafbb0u;h__Unwind_SjLj_Resume(c);return;
}
void f_afbc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf6bf0u;
r[1]=0xafcdcu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xafc04u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa6bcu;
r[3]=R8(r[2]+0x34u);
W32(r[2],r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afc7c;}
r[3]=r[2]+0x50u;
r[14]=0x1u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x10u,r[14]);
r[0]=r[2]+0x50u;
r[14]=0xafc34u;h_pthread_mutex_lock(c);
r[1]=R32(r[13]+0x4u);
r[2]=0x1u;
r[0]=r[2]+r[2];
W8(r[1]+0x35u,r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x7cu;
r[14]=0xafc50u;h_pthread_cond_signal(c);
r[9]=0x3u;
W32(r[13]+0x10u,r[9]);
r[0]=R32(r[13]+0x8u);
r[14]=0xafc60u;h_pthread_mutex_unlock(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[12]+0x4cu);
r[14]=0xafc70u;h_pthread_join(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x0u;
W8(r[2]+0x34u,r[14]);
L_afc7c: r[3]=0x4u;
W32(r[13]+0x10u,r[3]);
r[0]=r[2]+0x7cu;
r[14]=0xafc8cu;h_pthread_cond_destroy(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x5u;
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x50u;
r[14]=0xafca0u;h_pthread_mutex_destroy(c);
r[12]=R32(r[13]+0x4u);
r[14]=0xfa0d0u;
r[3]=r[12]+0x44u;
r[0]=r[12];
W32(r[12]+0x44u,r[3]);
W32(r[12]+0x48u,r[3]);
W32(r[12]+0x4u,r[14]);
r[14]=0xafcc0u;h__ZdlPv(c);
r[0]=r[13]+0xcu;
r[14]=0xafcc8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_afcdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_afd58;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afd08;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afd1c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afd30;}
L_afd08: r[6]=R32(r[13]+0x4u);
r[8]=0x0u;
W32(r[13]+0x10u,r[8]);
r[0]=r[6]+0x7cu;
r[14]=0xafd1cu;h_pthread_cond_destroy(c);
L_afd1c: r[10]=R32(r[13]+0x4u);
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[0]=r[10]+0x50u;
r[14]=0xafd30u;h_pthread_mutex_destroy(c);
L_afd30: r[2]=R32(r[13]+0x4u);
r[5]=0xfa0d0u;
r[4]=~0x0u;
r[9]=r[2]+0x44u;
r[0]=R32(r[13]);
W32(r[2]+0x44u,r[9]);
W32(r[2]+0x48u,r[9]);
W32(r[2]+0x4u,r[5]);
W32(r[13]+0x10u,r[4]);
r[14]=0xafd58u;h__Unwind_SjLj_Resume(c);return;
L_afd58: r[5]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[5]);
r[14]=0xafd68u;h_pthread_mutex_unlock(c);
goto L_afd08;
}
void f_afd84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf6bfeu;
r[1]=0xafe98u;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xafdc8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xfa6bcu;
r[3]=R8(r[2]+0x34u);
W32(r[2],r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afe40;}
r[3]=r[2]+0x50u;
r[14]=0x1u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x10u,r[14]);
r[0]=r[2]+0x50u;
r[14]=0xafdf8u;h_pthread_mutex_lock(c);
r[1]=R32(r[13]+0x4u);
r[2]=0x1u;
r[0]=r[2]+r[2];
W8(r[1]+0x35u,r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x7cu;
r[14]=0xafe14u;h_pthread_cond_signal(c);
r[9]=0x3u;
W32(r[13]+0x10u,r[9]);
r[0]=R32(r[13]+0x8u);
r[14]=0xafe24u;h_pthread_mutex_unlock(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[12]+0x4cu);
r[14]=0xafe34u;h_pthread_join(c);
r[2]=R32(r[13]+0x4u);
r[14]=0x0u;
W8(r[2]+0x34u,r[14]);
L_afe40: r[3]=0x4u;
W32(r[13]+0x10u,r[3]);
r[0]=r[2]+0x7cu;
r[14]=0xafe50u;h_pthread_cond_destroy(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x5u;
W32(r[13]+0x10u,r[0]);
r[0]=r[1]+0x50u;
r[14]=0xafe64u;h_pthread_mutex_destroy(c);
r[12]=R32(r[13]+0x4u);
r[14]=0xfa0d0u;
r[0]=r[13]+0xcu;
r[3]=r[12]+0x44u;
W32(r[12]+0x44u,r[3]);
W32(r[12]+0x48u,r[3]);
W32(r[12]+0x4u,r[14]);
r[14]=0xafe84u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_afe98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_aff14;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afec4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afed8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afeec;}
L_afec4: r[6]=R32(r[13]+0x4u);
r[8]=0x0u;
W32(r[13]+0x10u,r[8]);
r[0]=r[6]+0x7cu;
r[14]=0xafed8u;h_pthread_cond_destroy(c);
L_afed8: r[10]=R32(r[13]+0x4u);
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[0]=r[10]+0x50u;
r[14]=0xafeecu;h_pthread_mutex_destroy(c);
L_afeec: r[2]=R32(r[13]+0x4u);
r[5]=0xfa0d0u;
r[4]=~0x0u;
r[9]=r[2]+0x44u;
r[0]=R32(r[13]);
W32(r[2]+0x44u,r[9]);
W32(r[2]+0x48u,r[9]);
W32(r[2]+0x4u,r[5]);
W32(r[13]+0x10u,r[4]);
r[14]=0xaff14u;h__Unwind_SjLj_Resume(c);return;
L_aff14: r[5]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[5]);
r[14]=0xaff24u;h_pthread_mutex_unlock(c);
goto L_afec4;
}
void f_aff3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaff48u;f_eaee8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aff4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaff58u;h_time(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aff5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaff68u;f_eaf7c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_aff6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){r[0]=R8(r[5]);}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_affa0;}
r[4]=r[5];
L_aff88: r[0]=(uint32_t)(int8_t)r[0];
r[14]=0xaff90u;h___toupper(c);
W8(r[4],r[0]);
{uint32_t ea=r[4]+0x1u;uint32_t t=R8(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aff88;}
L_affa0: r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_affa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaffb4u;h_malloc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_affb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b3bcu;
r[0]=R32(r[0]);
return;
}
void f_affc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xaffd4u;f_b024c(c);
r[1]=r[0];
r[0]=0xff3f8u;
r[14]=0xaffe0u;f_b0fa8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_affe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b3bcu;
r[14]=0xafff8u;f_659c(c);
r[1]=0xaffe8u;
r[14]=0xb0000u;f_c4f6c(c);
r[0]=0xff3f8u;
r[14]=0xb0008u;f_b10a4(c);
r[0]=R32(r[4]);
r[3]=R32(r[0]);
r[14]=0xb0018u;
calli(c,R32(r[3]+0x50u));
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=R32(r[0]);
r[14]=0xb0030u;
calli(c,R32(r[1]+0x0u));
r[0]=0x0u;
W32(r[4],r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_b0048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xb01ccu;
r[1]=0xf6c0cu;
r[9]=R32(r[12]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xb008cu;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
W32(r[13]+0x1cu,r[2]);
r[14]=0xb0098u;f_659c(c);
r[1]=0xaffe8u;
r[14]=0xb00a0u;f_68ec(c);
r[3]=R32(r[13]+0xcu);
r[14]=0xf138cu;
r[12]=0x4u;
r[9]=r[12]-0x4u;
r[1]=R32(r[3]+0x4u);
r[0]=r[13]+0x54u;
r[2]=0xf1360u;
r[3]=0xf1374u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[9]);
r[14]=0xb00d0u;f_c5630(c);
r[0]=R32(r[13]+0x54u);
r[2]=0x10b3bcu;
r[1]=0x0u;
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x50u,r[0]);
W32(r[13]+0x4cu,r[0]);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[2]);
W32(r[13]+0x54u,r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0124;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0118;}
r[3]=R32(r[0]);
r[14]=0x1u;
r[2]=R32(r[3]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[2];r[14]=0xb0118u;calli(c,t);}
L_b0118: r[0]=0x10b3bcu;
r[1]=R32(r[13]+0x14u);
W32(r[0],r[1]);
L_b0124: r[0]=R32(r[13]+0x54u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0144;}
r[2]=R32(r[0]);
r[12]=~0x0u;
r[9]=R32(r[2]);
W32(r[13]+0x1cu,r[12]);
{uint32_t t=r[9];r[14]=0xb0144u;calli(c,t);}
L_b0144: r[12]=R32(r[13]+0xcu);
r[9]=~0x0u;
r[0]=0xff3f8u;
r[1]=R32(r[12]+0x4u);
W32(r[13]+0x1cu,r[9]);
r[14]=0xb015cu;f_b0ec0(c);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]);
r[14]=R32(r[3]+0x58u);
r[1]=R32(r[3]+0x54u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b01b0;}
{uint32_t t=r[3];r[2]=R32(t+0);r[12]=R32(t+4);}
r[0]=0x0u;
r[14]=0xff3f8u;
W32(r[12],r[2]);
r[9]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[3]+0x4u,r[0]);
r[2]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[1]+0x4u,r[3]);
L_b01b0: r[0]=r[13]+0x18u;
r[14]=0xb01b8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b01cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x54u);
r[5]=R32(r[13]+0x20u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xb01f4u;calli(c,t);}}
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[4]);
r[14]=0xb0200u;h__Unwind_SjLj_Resume(c);return;
}
void f_b0224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=(r[0]<<5);}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[3]=r[3]-(r[0]<<3);}
if((Z||N!=V)){r[0]=r[3]-r[0];}
if((Z||N!=V)){r[3]=0x10b3c4u;}
if((Z||N!=V)){r[0]=(r[0]<<2);}
if((Z||N!=V)){r[0]=r[0]+r[3];}
return;
}
void f_b024c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b728u;
return;
}
void f_b0258(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b74cu;
r[0]=R32(r[0]);
return;
}
void f_b0268(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0];
r[0]=0x10b750u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x10b754u;}
if(!Z){r[3]=R32(r[3]);}
if(!Z){W32(r[2],r[3]);}
return;
}
void f_b0290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b724u;
r[0]=R32(r[0]);
return;
}
void f_b02a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b720u;
r[0]=R32(r[0]);
return;
}
void f_b02b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=0x10b3c4u;
r[6]=0x10b728u;
r[14]=0xb02c4u;f_659c(c);
r[1]=0xb02b0u;
r[5]=0x0u;
r[14]=0xb02d0u;f_c4f6c(c);
r[0]=r[4]+0x8u;
W32(r[4]+0x58u,r[5]);
r[14]=0xb02dcu;f_d517c(c);
r[0]=r[4]+0x64u;
W32(r[4]+0xb4u,r[5]);
W32(r[6],r[5]);
r[14]=0xb02ecu;f_d517c(c);
r[0]=r[4]+0xc0u;
W32(r[4]+0x110u,r[5]);
W32(r[6]+0x4u,r[5]);
r[14]=0xb02fcu;f_d517c(c);
r[0]=r[4]+0x11cu;
W32(r[4]+0x16cu,r[5]);
W32(r[6]+0x8u,r[5]);
r[14]=0xb030cu;f_d517c(c);
r[0]=r[4]+0x178u;
W32(r[4]+0x1c8u,r[5]);
W32(r[6]+0xcu,r[5]);
r[14]=0xb031cu;f_d517c(c);
r[0]=r[4]+0x1d4u;
W32(r[4]+0x224u,r[5]);
r[4]=0x10b720u;
W32(r[6]+0x10u,r[5]);
r[14]=0xb0330u;f_d517c(c);
W32(r[6]+0x14u,r[5]);
r[0]=R32(r[4]);
W32(r[6]+0x18u,r[5]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0354;}
r[3]=R32(r[0]);
r[14]=0xb0350u;
calli(c,R32(r[3]+0x0u));
W32(r[4],r[5]);
L_b0354: r[4]=0x10b724u;
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0374;}
r[1]=R32(r[0]);
r[14]=0xb0370u;
calli(c,R32(r[1]+0x0u));
W32(r[4],r[5]);
L_b0374: r[0]=0x10b748u;
r[14]=0xb037cu;f_8220(c);
r[14]=0xb0380u;f_bcec8(c);
r[0]=0x10b74cu;
W32(r[0],r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b03a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x90u;
r[3]=0xf749cu;
r[14]=0xf6c12u;
r[12]=0xb07ecu;
W32(r[13]+0x4u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x50u;
W32(r[13]+0x6cu,r[14]);
W32(r[13]+0x68u,r[2]);
W32(r[13]+0x74u,r[12]);
W32(r[13]+0x70u,r[7]);
W32(r[13]+0x78u,r[13]);
r[14]=0xb03ecu;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
r[9]=0x300000u;
W32(r[13]+0x54u,r[1]);
r[0]=r[13]+0x8cu;
r[2]=0xf1410u;
r[3]=0xf141cu;
r[1]=R32(r[13]+0x4u);
W32(r[13],r[9]);
r[14]=0xb0410u;f_d6768(c);
r[3]=0x10b724u;
r[0]=0x0u;
r[2]=R32(r[13]+0x8cu);
W32(r[13]+0x8cu,r[0]);
r[0]=R32(r[3]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x88u,r[2]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[2]);
if(Z){goto L_b0460;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0454;}
r[12]=R32(r[0]);
r[9]=0x1u;
r[1]=R32(r[12]);
W32(r[13]+0x54u,r[9]);
{uint32_t t=r[1];r[14]=0xb0454u;calli(c,t);}
L_b0454: r[0]=0x10b724u;
r[14]=R32(r[13]+0xcu);
W32(r[0],r[14]);
L_b0460: r[0]=R32(r[13]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0480;}
r[1]=R32(r[0]);
r[3]=~0x0u;
r[2]=R32(r[1]);
W32(r[13]+0x54u,r[3]);
{uint32_t t=r[2];r[14]=0xb0480u;calli(c,t);}
L_b0480: r[9]=~0x0u;
r[0]=0xf1424u;
W32(r[13]+0x54u,r[9]);
r[14]=0xb0490u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_b05c4;}
L_b049c: r[12]=~0x0u;
r[0]=0xf143cu;
W32(r[13]+0x54u,r[12]);
r[14]=0xb04acu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(Z){goto L_b067c;}
L_b04b8: r[14]=~0x0u;
r[0]=0xf1450u;
W32(r[13]+0x54u,r[14]);
r[14]=0xb04c8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[0]);
if(Z){goto L_b0734;}
L_b04d4: r[3]=~0x0u;
r[0]=0xf1468u;
W32(r[13]+0x54u,r[3]);
r[14]=0xb04e4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[0]);
if(Z){goto L_b050c;}
L_b04f0: r[0]=r[13]+0x50u;
r[14]=0xb04f8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b050c: r[0]=R32(r[13]+0x4u);
r[1]=0xf1468u;
r[14]=0xb0518u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b04f0;}
r[1]=R32(r[0]);
W32(r[13]+0x44u,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b05a4;}
r[9]=r[0]+0x4u;
r[0]=R32(r[13]+0x40u);
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x48u,r[0]);
L_b0540: r[14]=~0x0u;
r[0]=R32(r[13]+0x4cu);
W32(r[13]+0x54u,r[14]);
r[14]=0xb0550u;f_8f61c(c);
r[2]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x48u);
r[14]=R32(r[13]+0x44u);
r[12]=R32(r[2]);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x4cu);}
if((Z||N!=V)){r[2]=R32(r[13]+0x4cu);}
r[12]=R32(r[14]);
if((!Z&&N==V)){r[3]=R32(r[2]+0xcu);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0xcu,r[3]);}
if((Z||N!=V)){W32(r[2]+0xcu,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x4cu,r[3]);}
r[3]=r[1]+0x1u;
W32(r[13]+0x48u,r[3]);
r[2]=R32(r[13]+0x48u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b0540;}
L_b05a4: r[3]=~0x0u;
W32(r[13]+0x54u,r[3]);
r[0]=0x10b748u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x44u);
r[3]=0xf1468u;
r[14]=0xb05c0u;f_8368(c);
goto L_b04f0;
L_b05c4: r[0]=R32(r[13]+0x4u);
r[1]=0xf1424u;
r[14]=0xb05d0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b049c;}
r[12]=R32(r[0]);
W32(r[13]+0x14u,r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b065c;}
r[14]=r[0]+0x4u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x18u,r[0]);
L_b05f8: r[1]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x54u,r[1]);
r[14]=0xb0608u;f_bcc88(c);
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[2]);
r[9]=r[12]+0x1u;
W32(r[13]+0x18u,r[9]);
r[14]=r[3]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x1cu);}
if((Z||N!=V)){r[2]=R32(r[13]+0x1cu);}
if((!Z&&N==V)){r[3]=R32(r[2]+0x8u);}
if((Z||N!=V)){W32(r[2]+0x8u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x8u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[3]);}
r[2]=R32(r[13]+0x18u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b05f8;}
L_b065c: r[9]=~0x0u;
r[0]=0x10b748u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x14u);
r[3]=0xf1424u;
W32(r[13]+0x54u,r[9]);
r[14]=0xb0678u;f_8368(c);
goto L_b049c;
L_b067c: r[0]=R32(r[13]+0x4u);
r[1]=0xf143cu;
r[14]=0xb0688u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b04b8;}
r[14]=R32(r[0]);
W32(r[13]+0x24u,r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b0714;}
r[3]=r[0]+0x4u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[0]);
L_b06b0: r[9]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x54u,r[9]);
r[14]=0xb06c0u;f_b0be4(c);
r[2]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x24u);
r[1]=R32(r[2]);
r[12]=r[14]+0x1u;
W32(r[13]+0x28u,r[12]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x2cu);}
if((Z||N!=V)){r[2]=R32(r[13]+0x2cu);}
r[1]=R32(r[9]);
if((!Z&&N==V)){r[3]=R32(r[2]+0x2cu);}
if((Z||N!=V)){W32(r[2]+0x2cu,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2cu,r[3]);}
r[2]=R32(r[13]+0x28u);
if((!Z&&N==V)){W32(r[13]+0x2cu,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b06b0;}
L_b0714: r[12]=~0x0u;
r[0]=0x10b748u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x24u);
r[3]=0xf143cu;
W32(r[13]+0x54u,r[12]);
r[14]=0xb0730u;f_8368(c);
goto L_b04b8;
L_b0734: r[0]=R32(r[13]+0x4u);
r[1]=0xf1450u;
r[14]=0xb0740u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b04d4;}
r[3]=R32(r[0]);
W32(r[13]+0x34u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b07cc;}
r[1]=r[0]+0x4u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x38u,r[0]);
L_b0768: r[12]=~0x0u;
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x54u,r[12]);
r[14]=0xb0778u;f_8f5f8(c);
r[2]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x38u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[2]);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x3cu);}
if((Z||N!=V)){r[2]=R32(r[13]+0x3cu);}
r[9]=R32(r[12]);
if((!Z&&N==V)){r[3]=R32(r[2]+0x14u);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x14u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x14u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x3cu,r[3]);}
r[3]=R32(r[13]+0x38u);
r[14]=r[3]+0x1u;
W32(r[13]+0x38u,r[14]);
r[2]=R32(r[13]+0x38u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b0768;}
L_b07cc: r[14]=~0x0u;
r[0]=0x10b748u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x34u);
r[3]=0xf1450u;
W32(r[13]+0x54u,r[14]);
r[14]=0xb07e8u;f_8368(c);
goto L_b04d4;
}
void f_b07ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x8cu);
r[5]=R32(r[13]+0x58u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x54u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xb0814u;calli(c,t);}}
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x54u,r[4]);
r[14]=0xb0820u;h__Unwind_SjLj_Resume(c);return;
}
void f_b084c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[3]=0xf749cu;
r[12]=0xf6c18u;
r[9]=0xb0b5cu;
W32(r[13]+0x14u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xb0890u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0xb089cu;f_659c(c);
r[1]=0xb02b0u;
r[14]=0xb08a4u;f_68ec(c);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[1]+0x4u);
r[14]=0xb08b0u;f_be478(c);
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[2]+0x4u);
r[14]=0xb08bcu;f_b03a8(c);
r[3]=R32(r[13]+0x14u);
r[1]=0xf13f0u;
r[0]=R32(r[3]+0x4u);
r[14]=0xb08ccu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){r[0]=r[2];}
if(Z){goto L_b08f0;}
W32(r[13]+0x64u,r[2]);
r[1]=r[13]+0x64u;
r[2]=~0x0u;
W32(r[13]+0x28u,r[2]);
r[14]=0xb08ecu;f_b1874(c);
r[0]=R32(r[13]+0x64u);
L_b08f0: r[12]=0x10b74cu;
r[9]=R32(r[13]+0x14u);
r[1]=~0x0u;
W32(r[12],r[0]);
r[0]=R32(r[9]+0x4u);
W32(r[13]+0x28u,r[1]);
r[1]=0xf1400u;
r[14]=0xb0910u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){r[0]=r[2];}
if(Z){goto L_b0934;}
r[14]=~0x0u;
r[1]=r[13]+0x60u;
W32(r[13]+0x60u,r[2]);
W32(r[13]+0x28u,r[14]);
r[14]=0xb0930u;f_8d248(c);
r[0]=R32(r[13]+0x60u);
L_b0934: r[3]=0x10b750u;
W32(r[3],r[0]);
r[0]=R32(r[0]+0x4u);
W32(r[13]+0x1cu,r[0]);
L_b0944: r[12]=R32(r[13]+0x1cu);
r[1]=0xau;
r[14]=R32(r[12]);
{uint32_t x=r[14],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=r[14]-0xau;}
if(Z){{uint32_t ea=r[12];W32(ea,r[14]);r[12]=r[12]+0x4u;}}
if(Z){W32(r[13]+0x1cu,r[12]);}
r[0]=R32(r[13]+0x1cu);
r[14]=0xb0968u;h_wcschr(c);
r[2]=0x10b754u;
r[9]=R32(r[2]);
r[1]=r[9]+0x1u;
W32(r[2],r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(!Z){goto L_b0944;}
r[14]=R32(r[13]+0x14u);
r[0]=~0x0u;
r[2]=0x10b5ecu;
r[3]=0xf1398u;
r[1]=R32(r[14]+0x4u);
W32(r[13]+0x28u,r[0]);
r[0]=0x10b3c4u;
r[14]=0xb09a4u;f_b1aa4(c);
r[3]=R32(r[13]+0x14u);
r[12]=0x10b3c4u;
r[2]=0x10b3c4u;
r[9]=r[12]+0x5cu;
r[0]=r[2]+0x5cu;
r[1]=R32(r[3]+0x4u);
r[2]=0x10b5ecu;
r[3]=0xf13a0u;
W32(r[13]+0x10u,r[9]);
r[14]=0xb09ccu;f_b1aa4(c);
r[12]=R32(r[13]+0x14u);
r[14]=0x10b3c4u;
r[1]=0x10b3c4u;
r[2]=0x10b5ecu;
r[0]=r[14]+0xb8u;
W32(r[13]+0xcu,r[0]);
r[3]=0xf13b0u;
r[0]=r[1]+0xb8u;
r[1]=R32(r[12]+0x4u);
r[14]=0xb09f4u;f_b1aa4(c);
r[14]=R32(r[13]+0x14u);
r[9]=0x10b3c4u;
r[3]=0x10b3c4u;
r[2]=r[9]+0x114u;
r[1]=R32(r[14]+0x4u);
r[0]=r[3]+0x114u;
W32(r[13]+0x8u,r[2]);
r[3]=0xf13b8u;
r[2]=0x10b5ecu;
r[14]=0xb0a1cu;f_b1aa4(c);
r[9]=R32(r[13]+0x14u);
r[12]=0x10b3c4u;
r[1]=0x10b3c4u;
r[2]=0x10b5ecu;
r[0]=r[12]+0x170u;
W32(r[13]+0x4u,r[0]);
r[3]=0xf13c0u;
r[0]=r[1]+0x170u;
r[1]=R32(r[9]+0x4u);
r[14]=0xb0a44u;f_b1aa4(c);
r[12]=R32(r[13]+0x14u);
r[2]=0x10b3c4u;
r[14]=0x10b3c4u;
r[3]=r[2]+0x1ccu;
r[0]=r[14]+0x1ccu;
r[1]=R32(r[12]+0x4u);
W32(r[13],r[3]);
r[2]=0x10b5ecu;
r[3]=0xf13d8u;
r[14]=0xb0a6cu;f_b1aa4(c);
r[12]=0x10b728u;
r[9]=0x10b3c4u;
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0xcu);
W32(r[12],r[9]);
r[9]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[13]);
W32(r[12]+0x4u,r[1]);
W32(r[12]+0x8u,r[0]);
r[1]=R32(r[9]+0x4u);
r[0]=r[13]+0x68u;
W32(r[12]+0xcu,r[2]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x14u,r[14]);
r[14]=0xb0ab0u;f_d6860(c);
r[0]=R32(r[13]+0x68u);
r[2]=0x10b720u;
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x5cu,r[0]);
W32(r[13]+0x58u,r[0]);
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[2]);
W32(r[13]+0x68u,r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0b04;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0af8;}
r[2]=R32(r[0]);
r[3]=0x1u;
r[1]=R32(r[2]);
W32(r[13]+0x28u,r[3]);
{uint32_t t=r[1];r[14]=0xb0af8u;calli(c,t);}
L_b0af8: r[9]=0x10b720u;
r[12]=R32(r[13]+0x20u);
W32(r[9],r[12]);
L_b0b04: r[0]=R32(r[13]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b0b24;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x28u,r[14]);
{uint32_t t=r[1];r[14]=0xb0b24u;calli(c,t);}
L_b0b24: r[1]=0x10b720u;
r[9]=0x10b724u;
r[0]=0x10b728u;
r[12]=R32(r[1]);
r[2]=R32(r[9]);
W32(r[0]+0x18u,r[12]);
W32(r[0]+0x1cu,r[2]);
r[0]=r[13]+0x24u;
r[14]=0xb0b48u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b0b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x68u);
r[5]=R32(r[13]+0x2cu);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x28u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xb0b84u;calli(c,t);}}
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x28u,r[4]);
r[14]=0xb0b90u;h__Unwind_SjLj_Resume(c);return;
}
void f_b0be4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x28u);
r[3]=r[1]+r[0];
W32(r[0]+0x28u,r[3]);
return;
}
void o_b0bf4(CPU*);
void g_b0bf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-16;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);r[13]-=16;}
r[13]=r[13]-0x20u;
r[14]=R32(r[0]);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[13]+0x48u);
c->v.u[14]=R32(r[13]+76u+0);
r[1]=R8(r[13]+0x50u);
if(Z){goto L_b0d10;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x10b758u;}
if(!Z){r[9]=(uint32_t)(int16_t)R16(r[14]);}
if(!Z){r[2]=(uint32_t)(int16_t)R16(r[2]);}
if(!Z){{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_b0d10;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[13]+0x10u;
if(!Z){r[4]=r[14]+0x18u;}
if(Z){r[4]=r[14]+0x8u;}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
c->v.u[17]=R32(r[13]+16u+0);
r[2]=(uint32_t)(int16_t)R16(r[14]+0x4u);
r[0]=R32(r[4]+0x8u);
r[3]=R32(r[4]);
r[1]=r[8]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[14]+0x6u);
c->v.u[5]=r[1];
r[12]=r[0]-r[3];
r[1]=r[8]+r[2];
r[0]=R32(r[4]+0xcu);
c->v.u[1]=r[1];
c->v.s[4]=(int32_t)c->v.u[5];
r[3]=R32(r[4]+0x4u);
c->v.u[16]=R32(r[13]+20u+0);
c->v.s[0]=(int32_t)c->v.u[1];
r[14]=r[0]-r[3];
c->v.u[3]=r[12];
c->v.u[13]=r[14];
r[1]=r[9];
c->v.s[17]+=(c->v.s[4]*c->v.s[14]);
c->v.s[2]=(int32_t)c->v.u[3];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[16]+=(c->v.s[0]*c->v.s[14]);
r[12]=R32(r[5]);
r[0]=r[5];
r[2]=r[6];
c->v.s[19]=(c->v.s[17]);
c->v.u[17]=f2sz(c->v.s[17]);
c->v.s[18]=(c->v.s[16]);
c->v.s[19]+=(c->v.s[2]*c->v.s[14]);
c->v.u[16]=f2sz(c->v.s[16]);
c->v.s[18]+=(c->v.s[15]*c->v.s[14]);
r[14]=0xb0ce0u;
calli(c,R32(r[12]+0x8u));
r[9]=R32(r[5]);
W32(r[13]+0u+0,c->v.u[17]);
r[0]=r[5];
c->v.u[19]=f2sz(c->v.s[19]);
r[12]=R32(r[9]+0x14u);
W32(r[13]+4u+0,c->v.u[16]);
c->v.u[18]=f2sz(c->v.s[18]);
r[1]=r[13];
r[2]=r[4];
W32(r[13]+8u+0,c->v.u[19]);
W32(r[13]+12u+0,c->v.u[18]);
{uint32_t t=r[12];r[14]=0xb0d10u;calli(c,t);}
L_b0d10: r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);r[13]+=16;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b0bf4(CPU*c){o_b0bf4(c);}
void f_b0d28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[0]=0xf1480u;
r[5]=r[1];
r[14]=0xb0d40u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=r[0]+0x4u;
goto L_b0d5c;
L_b0d50: r[4]=R32(r[4]+0x2cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_b0d5c: r[0]=R32(r[4]+0x28u);
r[1]=r[5];
r[14]=0xb0d68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0d50;}
W32(r[6],r[4]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b0eb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_b0eb0;
L_b0d7c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[1];
W32(r[1]+0x18u,r[2]);
r[5]=r[0];
r[2]=R32(r[1]);
r[1]=R32(r[0]+0x8u);
r[0]=r[4];
r[6]=(uint32_t)(uint8_t)r[3];
r[14]=0xb0dacu;
calli(c,R32(r[2]+0x0u));
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0dbcu;
calli(c,R32(r[1]+0xcu));
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0dccu;
calli(c,R32(r[3]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0e34;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0e0c;}
r[9]=R32(r[5]+0x24u);
r[1]=r[4];
r[0]=r[4]+0x4u;
W32(r[4]+0x8u,r[9]);
r[3]=R32(r[5]+0x24u);
r[2]=r[5]+0x20u;
W32(r[4]+0x4u,r[2]);
W32(r[5]+0x24u,r[0]);
W32(r[3],r[0]);
L_b0e00: r[0]=r[1];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b0e0c: r[0]=R32(r[5]+0x20u);
r[2]=r[4]+0x4u;
r[1]=r[4];
W32(r[4]+0x4u,r[0]);
r[12]=R32(r[0]+0x4u);
W32(r[4]+0x8u,r[12]);
r[9]=R32(r[0]+0x4u);
W32(r[0]+0x4u,r[2]);
W32(r[9],r[2]);
goto L_b0e00;
L_b0e34: r[6]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0e44u;
calli(c,R32(r[6]+0x30u));
r[8]=R32(r[4]);
r[6]=r[0];
r[0]=r[4];
r[14]=0xb0e58u;
calli(c,R32(r[8]+0x1cu));
r[12]=R32(r[4]);
r[8]=r[0];
r[0]=r[4];
r[14]=0xb0e6cu;
calli(c,R32(r[12]+0x10u));
r[0]=r[4];
r[9]=R32(r[4]);
r[14]=0xb0e7cu;
calli(c,R32(r[9]+0x4u));
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[6];}
W32(r[4],r[0]);
W32(r[5]+0x34u,r[4]);
if(Z){goto L_b0e00;}
r[1]=r[8];
r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0xb0ea8u;
calli(c,R32(r[3]+0x14u));
r[1]=0x0u;
goto L_b0e00;
L_b0eb0: r[3]=0x1u;
goto L_b0d7c;
}
void f_b0eb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_b0eb8;
L_b0d7c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[1];
W32(r[1]+0x18u,r[2]);
r[5]=r[0];
r[2]=R32(r[1]);
r[1]=R32(r[0]+0x8u);
r[0]=r[4];
r[6]=(uint32_t)(uint8_t)r[3];
r[14]=0xb0dacu;
calli(c,R32(r[2]+0x0u));
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0dbcu;
calli(c,R32(r[1]+0xcu));
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0dccu;
calli(c,R32(r[3]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0e34;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0e0c;}
r[9]=R32(r[5]+0x24u);
r[1]=r[4];
r[0]=r[4]+0x4u;
W32(r[4]+0x8u,r[9]);
r[3]=R32(r[5]+0x24u);
r[2]=r[5]+0x20u;
W32(r[4]+0x4u,r[2]);
W32(r[5]+0x24u,r[0]);
W32(r[3],r[0]);
L_b0e00: r[0]=r[1];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b0e0c: r[0]=R32(r[5]+0x20u);
r[2]=r[4]+0x4u;
r[1]=r[4];
W32(r[4]+0x4u,r[0]);
r[12]=R32(r[0]+0x4u);
W32(r[4]+0x8u,r[12]);
r[9]=R32(r[0]+0x4u);
W32(r[0]+0x4u,r[2]);
W32(r[9],r[2]);
goto L_b0e00;
L_b0e34: r[6]=R32(r[4]);
r[0]=r[4];
r[14]=0xb0e44u;
calli(c,R32(r[6]+0x30u));
r[8]=R32(r[4]);
r[6]=r[0];
r[0]=r[4];
r[14]=0xb0e58u;
calli(c,R32(r[8]+0x1cu));
r[12]=R32(r[4]);
r[8]=r[0];
r[0]=r[4];
r[14]=0xb0e6cu;
calli(c,R32(r[12]+0x10u));
r[0]=r[4];
r[9]=R32(r[4]);
r[14]=0xb0e7cu;
calli(c,R32(r[9]+0x4u));
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[6];}
W32(r[4],r[0]);
W32(r[5]+0x34u,r[4]);
if(Z){goto L_b0e00;}
r[1]=r[8];
r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0xb0ea8u;
calli(c,R32(r[3]+0x14u));
r[1]=0x0u;
goto L_b0e00;
L_b0eb8: r[3]=0x0u;
goto L_b0d7c;
}
void f_b0ec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0x4u;
r[4]=r[0];
r[12]=R32(r[1]);
r[0]=r[1];
r[1]=0x97830u;
r[14]=0xb0ee4u;
calli(c,R32(r[12]+0x0u));
r[12]=0x15a50u;
r[14]=r[0]+0x15800u;
r[9]=r[14]+0x250u;
r[3]=r[0]+0x2b400u;
r[1]=r[0]+0x40000u;
r[14]=r[3]+0xa0u;
r[1]=r[1]+0xef0u;
r[2]=r[0]+0x56000u;
W32(r[4]+0x34u,r[0]);
W32(r[4]+0x38u,r[0]);
r[2]=r[2]+0x940u;
W32(r[0],r[9]);
W32(r[0]+r[12],r[14]);
W32(r[9]+r[12],r[1]);
r[9]=r[0]+0x6c000u;
W32(r[14]+r[12],r[2]);
r[3]=r[9]+0x390u;
r[14]=r[0]+0x81000u;
r[0]=r[0]+0x81000u;
W32(r[1]+r[12],r[3]);
r[9]=r[14]+0xde0u;
r[1]=0x0u;
W32(r[2]+r[12],r[9]);
W32(r[0]+0xde0u,r[1]);
r[14]=0xb0f48u;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0xb0f54u;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x5a000u;}
if(Z){goto L_b0f78;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xb4000u;}
if(Z){goto L_b0f78;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10e000u;}
if(!Z){goto L_b0f94;}
L_b0f78: W32(r[4]+0x8u,r[3]);
r[14]=0xb0f80u;f_e9158(c);
r[1]=r[4]+0x4u;
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x10u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
L_b0f94: r[3]=0x0u;
goto L_b0f78;
}
void f_b0fa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[8]=r[1];
r[6]=r[0]+0x20u;
r[4]=r[0]+0x20u;
L_b0fc4: r[0]=R32(r[5]+0x20u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b101c;}
r[4]=R32(r[4]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[3]=R32(r[0]);
r[14]=0xb0fecu;
calli(c,R32(r[3]+0x28u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0fc4;}
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1024;}
L_b0ffc: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=r[8];
r[2]=R32(r[0]);
r[14]=0xb1018u;
calli(c,R32(r[2]+0x20u));
r[4]=R32(r[4]);
L_b101c: {uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b0ffc;}
L_b1024: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b102c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_b1034;
L_b1034: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[6]=r[1];
r[4]=r[0]+0x20u;
goto L_b1094;
L_b104c: r[4]=R32(r[4]+0x4u);
r[1]=r[6];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[3]=R32(r[0]);
r[14]=0xb106cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=R32(r[0]);
r[14]=0xb108cu;
calli(c,R32(r[1]+0x28u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_b1094: r[0]=R32(r[5]+0x20u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b104c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b1034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[6]=r[1];
r[4]=r[0]+0x20u;
goto L_b1094;
L_b104c: r[4]=R32(r[4]+0x4u);
r[1]=r[6];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[3]=R32(r[0]);
r[14]=0xb106cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=R32(r[0]);
r[14]=0xb108cu;
calli(c,R32(r[1]+0x28u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_b1094: r[0]=R32(r[5]+0x20u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b104c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b10a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x20u);
r[6]=r[0]+0x20u;
r[4]=r[0];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b110c;}
L_b10c0: r[2]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3];}
W32(r[2],r[12]);
r[9]=R32(r[3]);
if(!Z){r[0]=r[3]-0x4u;}
if(Z){r[5]=r[3];}
r[1]=R32(r[0]);
W32(r[9]+0x4u,r[2]);
if(!Z){r[5]=r[3]-0x4u;}
r[14]=0xb10f4u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x34u);
W32(r[5],r[3]);
r[3]=R32(r[4]+0x20u);
W32(r[4]+0x34u,r[5]);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b10c0;}
L_b110c: r[3]=R32(r[4]+0x2cu);
r[6]=r[4]+0x2cu;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_b111c: {uint32_t t=r[3];r[1]=R32(t+0);r[9]=R32(t+4);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3];}
W32(r[9],r[1]);
r[14]=R32(r[3]);
if(!Z){r[0]=r[3]-0x4u;}
if(Z){r[5]=r[3];}
if(!Z){r[5]=r[3]-0x4u;}
W32(r[14]+0x4u,r[9]);
r[3]=R32(r[0]);
r[14]=0xb114cu;
calli(c,R32(r[3]+0x4u));
r[0]=R32(r[4]+0x34u);
W32(r[5],r[0]);
r[3]=R32(r[4]+0x2cu);
W32(r[4]+0x34u,r[5]);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b111c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b1168(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[6]=r[0];
r[14]=0xb117cu;f_e9158(c);
r[3]=R32(r[0]);
r[14]=0xb1188u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b121c;}
r[0]=R32(r[6]+0x8u);
r[2]=R32(r[6]+0x14u);
r[4]=0x1u;
W8(r[6]+0xcu,r[4]);
r[4]=r[2]+r[0];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x8u,r[4]);
if((N!=V)){r[4]=r[4]+0x168000u;}
if((N!=V)){W32(r[6]+0x8u,r[4]);}
{uint32_t x=r[4],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[4]=r[4]-0x168000u;}
if((N==V)){W32(r[6]+0x8u,r[4]);}
r[14]=0xb11c4u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0xb11d0u;
calli(c,R32(r[1]+0x4u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x5a000u;}
if(Z){goto L_b11f4;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xb4000u;}
if(Z){goto L_b11f4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10e000u;}
if(!Z){goto L_b12b4;}
L_b11f4: r[3]=r[3]-r[4];
r[9]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[9]=r[9]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=0xb4000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b12a4;}
L_b1208: W32(r[6]+0x10u,r[3]);
r[3]=0x0u;
r[12]=r[3]+0x1u;
W32(r[6]+0x14u,r[3]);
W8(r[6]+0x18u,r[12]);
L_b121c: r[0]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W8(r[6]+0xcu,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=(r[0]<<2);
r[12]=R32(r[6]+0x14u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[9]);r[3]=(uint32_t)t;r[4]=(uint32_t)(t>>32);}
r[2]=r[4];
{uint32_t x=r[3],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[3]=r[2]+0x0u+C;
r[5]=(r[4]>>12);
r[4]=r[5]|(r[3]<<20);
r[9]=r[12]+r[4];
r[2]=r[9]^(uint32_t)((int32_t)r[9]>>31);
r[2]=r[2]-(uint32_t)((int32_t)r[9]>>31);
r[1]=r[0]^(uint32_t)((int32_t)r[0]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[0]>>31);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=(uint32_t)((int32_t)r[3]>>12);
W32(r[6]+0x14u,r[9]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[6]+0x8u);
r[12]=r[0]+r[3];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x8u,r[12]);
if((N!=V)){r[12]=r[12]+0x168000u;}
if((N!=V)){W32(r[6]+0x8u,r[12]);}
{uint32_t x=r[12],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
if((N==V)){r[12]=r[12]-0x168000u;}
if((N==V)){W32(r[6]+0x8u,r[12]);}
W32(r[6]+0x10u,r[0]);
W32(r[6]+0x14u,r[0]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b12a4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x168000u;}
if((Z||N!=V)){r[3]=r[3]+0x168000u;}
goto L_b1208;
L_b12b4: r[3]=0x0u;
r[3]=r[3]-r[4];
r[9]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[9]=r[9]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=0xb4000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b1208;}
goto L_b12a4;
}
void f_b147c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[4]=~0x0u;
r[8]=r[5]+0x2cu;
r[6]=r[5]+0x20u;
W32(r[5]+0x2cu,r[8]);
W32(r[5]+0x30u,r[8]);
W32(r[5]+0x20u,r[6]);
W32(r[5]+0x24u,r[6]);
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[4]);
r[14]=0xb14a8u;h__Unwind_SjLj_Resume(c);return;
}
void f_b14b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_b14b8;
L_b12d4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[2]=0xf749cu;
r[12]=0xf6c1eu;
r[9]=0xb147cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xb1318u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[1]=0xfa71cu;
r[2]=r[0]+0x20u;
r[3]=r[1]+0x10u;
W32(r[0]+0x4u,r[3]);
r[3]=R32(r[0]+0x20u);
W32(r[0],r[1]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b13a8;}
L_b1340: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[3]+0x4u);
if(!Z){r[2]=r[3]-0x4u;}
if(!Z){W32(r[13]+0xcu,r[2]);}
r[2]=R32(r[3]);
if(Z){r[0]=r[3];}
if(!Z){r[0]=r[3]-0x4u;}
W32(r[14],r[2]);
r[9]=R32(r[0]);
r[12]=R32(r[3]);
if(Z){W32(r[13]+0xcu,r[3]);}
r[3]=0x1u;
r[1]=R32(r[9]+0x4u);
W32(r[12]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0xb1380u;calli(c,t);}
r[14]=R32(r[13]);
r[9]=R32(r[13]+0xcu);
r[12]=R32(r[14]+0x34u);
W32(r[9],r[12]);
r[3]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
W32(r[3]+0x34u,r[9]);
r[3]=R32(r[3]+0x20u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1340;}
L_b13a8: r[0]=R32(r[13]);
r[2]=r[0]+0x2cu;
r[3]=R32(r[0]+0x2cu);
W32(r[13]+0x8u,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1428;}
L_b13c0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[3]+0x4u);
if(!Z){r[2]=r[3]-0x4u;}
if(!Z){W32(r[13]+0x10u,r[2]);}
r[2]=R32(r[3]);
if(Z){r[0]=r[3];}
if(!Z){r[0]=r[3]-0x4u;}
W32(r[14],r[2]);
r[9]=R32(r[0]);
r[12]=R32(r[3]);
if(Z){W32(r[13]+0x10u,r[3]);}
r[3]=0x1u;
r[1]=R32(r[9]+0x4u);
W32(r[12]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0xb1400u;calli(c,t);}
r[14]=R32(r[13]);
r[9]=R32(r[13]+0x10u);
r[12]=R32(r[14]+0x34u);
W32(r[9],r[12]);
r[3]=R32(r[13]);
r[0]=R32(r[13]+0x8u);
W32(r[3]+0x34u,r[9]);
r[3]=R32(r[3]+0x2cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b13c0;}
L_b1428: r[2]=0x1u;
W32(r[13]+0x18u,r[2]);
r[14]=0xb1434u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0xb1444u;
calli(c,R32(r[3]+0x10u));
r[0]=R32(r[13]);
r[9]=r[0]+0x2cu;
r[1]=r[0]+0x20u;
W32(r[0]+0x2cu,r[9]);
W32(r[0]+0x30u,r[9]);
W32(r[0]+0x20u,r[1]);
W32(r[0]+0x24u,r[1]);
r[0]=r[13]+0x14u;
r[14]=0xb1468u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b14b8: goto L_b12d4;
}
void f_b14bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=r[0];
W32(r[13]+0x4u,r[1]);
r[14]=0xb14d8u;f_b1168(c);
r[2]=R32(r[10]+0x20u);
r[3]=r[10]+0x20u;
r[11]=R8(r[10]+0x18u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[2];
W32(r[13],r[3]);
if(Z){goto L_b1554;}
r[3]=R8(r[10]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b17f8;}
L_b1500: r[4]=R32(r[13]);
goto L_b150c;
L_b1508: r[3]=R8(r[10]+0xcu);
L_b150c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1538;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[10]+0x14u);
r[1]=R32(r[10]+0x8u);
if(Z){r[0]=r[8];}
if(!Z){r[0]=r[8]-0x4u;}
r[1]=r[12]+r[1];
r[2]=R32(r[0]);
r[14]=0xb1538u;
calli(c,R32(r[2]+0x0u));
L_b1538: r[8]=R32(r[8]);
r[0]=R32(r[13]);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1508;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[10]+0x20u);
if(!Z){goto L_b1804;}
L_b1554: r[5]=R32(r[13]);
r[11]=r[10]+0x2cu;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b15d4;}
L_b1564: r[5]=R32(r[5]+0x4u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){r[0]=r[5]-0x4u;}
r[8]=R32(r[0]);
r[14]=0xb1580u;
calli(c,R32(r[8]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b15c8;}
r[12]=r[5];
r[0]=R32(r[5]+0x4u);
{uint32_t ea=r[12];uint32_t t=R32(ea);r[12]=r[12]-0x4u;r[14]=t;}
W32(r[0],r[14]);
r[3]=R32(r[5]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
r[1]=R32(r[10]+0x30u);
if(!Z){r[3]=r[5];}
if(Z){r[3]=0x0u;}
r[5]=r[14];
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[10]+0x30u);
W32(r[3],r[11]);
W32(r[10]+0x30u,r[3]);
W32(r[2],r[3]);
L_b15c8: r[2]=R32(r[10]+0x20u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1564;}
L_b15d4: r[3]=R32(r[10]+0x2cu);
{uint32_t x=r[3],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1774;}
L_b15e0: {uint32_t t=r[3];r[0]=R32(t+0);r[12]=R32(t+4);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=r[3];}
W32(r[12],r[0]);
r[14]=R32(r[3]);
if(!Z){r[4]=r[3]-0x4u;}
r[0]=r[4];
r[5]=R32(r[4]);
W32(r[14]+0x4u,r[12]);
if(Z){r[6]=r[3];}
if(!Z){r[6]=r[3]-0x4u;}
r[14]=0xb1614u;
calli(c,R32(r[5]+0x30u));
r[8]=R32(r[4]);
r[5]=r[0];
r[0]=r[4];
r[14]=0xb1628u;
calli(c,R32(r[8]+0x1cu));
r[1]=R32(r[4]);
r[8]=r[0];
r[0]=r[4];
r[14]=0xb163cu;
calli(c,R32(r[1]+0x10u));
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xb164cu;
calli(c,R32(r[2]+0x4u));
r[9]=R32(r[10]+0x34u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6],r[9]);
W32(r[10]+0x34u,r[6]);
if(Z){goto L_b1684;}
r[0]=r[5];
r[4]=R32(r[5]);
r[14]=0xb1670u;
calli(c,R32(r[4]+0xcu));
r[6]=R32(r[5]);
r[0]=r[5];
r[1]=r[8];
r[14]=0xb1684u;
calli(c,R32(r[6]+0x14u));
L_b1684: r[3]=R32(r[10]+0x2cu);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b15e0;}
r[3]=R32(r[13]);
r[2]=R32(r[10]+0x20u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[3];}
if(!Z){r[5]=0x0u;}
if(!Z){goto L_b1768;}
L_b16a8: r[6]=R32(r[13]);
L_b16ac: {uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b15d4;}
r[6]=R32(r[6]+0x4u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(!Z){r[0]=r[6]-0x4u;}
r[1]=R32(r[0]);
r[14]=0xb16d0u;
calli(c,R32(r[1]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1718;}
r[0]=r[6];
r[3]=R32(r[6]+0x4u);
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]-0x4u;r[8]=t;}
W32(r[3],r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[3]);
r[12]=R32(r[10]+0x30u);
if(!Z){r[3]=r[6];}
if(Z){r[3]=0x0u;}
r[6]=r[8];
W32(r[3]+0x4u,r[12]);
r[14]=R32(r[10]+0x30u);
W32(r[3],r[11]);
W32(r[10]+0x30u,r[3]);
W32(r[14],r[3]);
L_b1718: r[2]=R32(r[10]+0x20u);
goto L_b16ac;
L_b1720: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[4]+0x4u);
if(!Z){goto L_b1744;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[9]=R32(r[0]);
r[14]=0xb1744u;
calli(c,R32(r[9]+0xcu));
L_b1744: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[2]=R32(r[0]);
r[14]=0xb175cu;
calli(c,R32(r[2]+0x28u));
r[2]=R32(r[10]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=0x1u;}
L_b1768: {uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1720;}
goto L_b16a8;
L_b1774: r[4]=R32(r[13]);
r[8]=0x0u;
goto L_b17d0;
L_b1780: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[4]+0x4u);
if(!Z){goto L_b17a8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=R32(r[13]+0x4u);
r[9]=R32(r[0]);
r[14]=0xb17a8u;
calli(c,R32(r[9]+0x2cu));
L_b17a8: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[2]=R32(r[0]);
r[14]=0xb17c0u;
calli(c,R32(r[2]+0x28u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x1u;}
if(Z){r[2]=R32(r[10]+0x20u);}
if(!Z){r[2]=R32(r[10]+0x20u);}
L_b17d0: {uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1780;}
r[14]=0xb17dcu;f_affb8(c);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x44u);
r[1]=R32(r[13]+0x4u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_b17f8: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1554;}
goto L_b1500;
L_b1804: r[5]=R32(r[13]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x0u;}
if(!Z){goto L_b1868;}
L_b1814: r[4]=0x0u;
W8(r[10]+0x18u,r[4]);
goto L_b1554;
L_b1820: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[4]+0x4u);
if(!Z){goto L_b1844;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[9]=R32(r[0]);
r[14]=0xb1844u;
calli(c,R32(r[9]+0xcu));
L_b1844: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[11]=R32(r[0]);
r[14]=0xb185cu;
calli(c,R32(r[11]+0x28u));
r[2]=R32(r[10]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x1u;}
L_b1868: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1820;}
goto L_b1814;
}
void f_b1874(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]);
W32(r[1],r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[12]-0x1u;}
if((!Z&&N==V)){r[1]=r[3]&0x7u;}
if((!Z&&N==V)){r[3]=R32(r[0]+0x4u);}
if((!Z&&N==V)){r[2]=0x2u;}
if((!Z&&N==V)){r[3]=r[3]+r[0];}
if((!Z&&N==V)){W32(r[0]+0x4u,r[3]);}
if((!Z&&N==V)){{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1950;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1934;}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1924;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1914;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1904;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b18f4;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]+(r[2]<<2));}
if(!Z){r[3]=r[3]+r[0];}
if(!Z){W32(r[0]+(r[2]<<2),r[3]);}
if(!Z){r[2]=r[2]+0x1u;}
r[1]=R32(r[0]+(r[2]<<2));
r[3]=r[1]+r[0];
W32(r[0]+(r[2]<<2),r[3]);
r[2]=r[2]+0x1u;
L_b18f4: r[3]=R32(r[0]+(r[2]<<2));
r[9]=r[3]+r[0];
W32(r[0]+(r[2]<<2),r[9]);
r[2]=r[2]+0x1u;
L_b1904: r[9]=R32(r[0]+(r[2]<<2));
r[1]=r[9]+r[0];
W32(r[0]+(r[2]<<2),r[1]);
r[2]=r[2]+0x1u;
L_b1914: r[1]=R32(r[0]+(r[2]<<2));
r[3]=r[1]+r[0];
W32(r[0]+(r[2]<<2),r[3]);
r[2]=r[2]+0x1u;
L_b1924: r[3]=R32(r[0]+(r[2]<<2));
r[9]=r[3]+r[0];
W32(r[0]+(r[2]<<2),r[9]);
r[2]=r[2]+0x1u;
L_b1934: r[3]=R32(r[0]+(r[2]<<2));
r[1]=r[2];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+r[0];
W32(r[0]+(r[2]<<2),r[9]);
r[2]=r[2]+0x1u;
if((Z||N!=V)){return;}
L_b1950: r[9]=R32(r[0]+(r[2]<<2));
r[3]=r[9]+r[0];
W32(r[0]+(r[2]<<2),r[3]);
r[3]=r[2]+0x1u;
r[1]=R32(r[0]+(r[3]<<2));
r[9]=r[1]+r[0];
W32(r[0]+(r[3]<<2),r[9]);
r[9]=r[3]+0x1u;
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
r[9]=r[2]+0x3u;
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
r[9]=r[2]+0x4u;
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
r[9]=r[2]+0x5u;
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
r[9]=r[2]+0x6u;
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
r[9]=r[2]+0x7u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[0]+(r[9]<<2));
r[2]=r[2]+0x8u;
r[1]=r[3]+r[0];
W32(r[0]+(r[9]<<2),r[1]);
if((!Z&&N==V)){goto L_b1950;}
return;
}
void f_b19dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=r[2];
r[11]=r[1];
r[2]=r[1]+0x8u;
r[1]=R32(r[4]);
r[6]=0x0u;
r[8]=r[0];
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
r[10]=r[6];
r[5]=r[6];
if(Z){goto L_b1a48;}
L_b1a18: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1a48;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(!Z){goto L_b1a84;}
L_b1a2c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+r[3];
if(Z){goto L_b1a60;}
L_b1a38: r[4]=r[4]+0x4u;
r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1a18;}
L_b1a48: {uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[6]=r[10];}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
r[10]=0x0u;
if(!Z){goto L_b1a38;}
L_b1a60: r[12]=R32(r[11]+0x58u);
W32(r[8],r[6]);
r[0]=(uint32_t)(int16_t)R16(r[12]);
r[1]=r[0]*r[5];
r[0]=r[8];
W32(r[8]+0x4u,r[1]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b1a84: r[9]=R32(r[13]);
r[0]=r[9];
r[3]=R32(r[9]+0x50u);
r[2]=R32(r[3]+0x14u);
r[14]=0xb1a98u;f_d4778(c);
r[1]=R32(r[4]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
goto L_b1a2c;
}
void f_b1aa4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x15cu;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xb2118u;
r[12]=0xf6c24u;
r[14]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xb1af4u;h__Unwind_SjLj_Register(c);
r[3]=0x0u;
W8(r[13]+0xd6u,r[3]);
r[1]=r[13]+0xd0u;
r[3]=r[13]+0x44u;
r[4]=r[13]+0x150u;
r[2]=r[13]+0xd6u;
W32(r[13]+0x150u,r[1]);
W32(r[13]+0x158u,r[4]);
W32(r[13]+0x154u,r[2]);
r[9]=0x6fu;
r[1]=0x2fu;
r[14]=0x6eu;
r[12]=0x74u;
r[0]=0x73u;
r[2]=r[13]+0xc4u;
r[4]=0x66u;
W8(r[13]+0xd1u,r[9]);
W8(r[13]+0xd4u,r[0]);
W8(r[13]+0xd5u,r[1]);
W32(r[13]+0xc4u,r[3]);
W32(r[13]+0xccu,r[2]);
W8(r[13]+0x45u,r[9]);
W8(r[13]+0xd0u,r[4]);
W8(r[13]+0xd2u,r[14]);
W8(r[13]+0xd3u,r[12]);
W8(r[13]+0x44u,r[4]);
W8(r[3]+0x4u,r[0]);
W8(r[3]+0x5u,r[1]);
W8(r[3]+0x2u,r[14]);
W8(r[3]+0x3u,r[12]);
r[0]=r[3]+0x6u;
r[3]=0x0u;
W32(r[13]+0xc8u,r[0]);
W8(r[13]+0x4au,r[3]);
r[0]=R32(r[13]);
r[14]=0xb1b84u;h_strlen(c);
r[2]=R32(r[13]);
r[9]=r[2]+r[0];
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[13]+0xd6u;}
if(Z){r[0]=r[13]+0x150u;}
if(Z){goto L_b1d6c;}
r[12]=~r[2];
r[0]=r[13]+0x150u;
r[14]=r[13]+0xd7u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+r[9];
r[12]=r[3]&0x3u;
if(!C){r[3]=0x0u;}
r[2]=R8(r[2]);
if(!C){W8(r[13]+0xd7u,r[3]);}
r[3]=R32(r[13]);
r[1]=r[13]+0xd6u;
if(!C){W8(r[13]+0xd6u,r[2]);}
if(!C){r[1]=r[13]+0xd7u;}
r[2]=r[3]+0x1u;
if(!C){W32(r[13]+0x154u,r[1]);}
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1d6c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1c9c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1c60;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1c2c;}
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[3]+0x1u);
if(C){goto L_b1c28;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0x154u);
W8(r[1],r[12]);
r[0]=R32(r[13]+0x154u);
r[1]=r[0]+0x1u;
r[0]=R32(r[13]+0x158u);
W32(r[13]+0x154u,r[1]);
L_b1c28: r[2]=r[2]+0x1u;
L_b1c2c: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[2]);
if(C){goto L_b1c5c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[0]=R32(r[13]+0x154u);
W8(r[0],r[12]);
r[12]=R32(r[13]+0x154u);
r[0]=R32(r[13]+0x158u);
r[1]=r[12]+0x1u;
W32(r[13]+0x154u,r[1]);
L_b1c5c: r[2]=r[2]+0x1u;
L_b1c60: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[2]);
if(C){goto L_b1c90;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x154u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x154u);
r[0]=R32(r[13]+0x158u);
r[1]=r[12]+0x1u;
W32(r[13]+0x154u,r[1]);
L_b1c90: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1d6c;}
L_b1c9c: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[2]);
if(C){goto L_b1ccc;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[1]=R32(r[13]+0x154u);
W8(r[1],r[12]);
r[0]=R32(r[13]+0x154u);
r[1]=r[0]+0x1u;
r[0]=R32(r[13]+0x158u);
W32(r[13]+0x154u,r[1]);
L_b1ccc: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[2]+0x1u;
r[12]=R8(r[2]+0x1u);
if(C){goto L_b1d00;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x154u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x154u);
r[0]=R32(r[13]+0x158u);
r[1]=r[12]+0x1u;
W32(r[13]+0x154u,r[1]);
L_b1d00: r[12]=R8(r[14]+0x1u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b1d30;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x154u);
W8(r[1],r[12]);
r[3]=R32(r[13]+0x154u);
r[0]=R32(r[13]+0x158u);
r[1]=r[3]+0x1u;
W32(r[13]+0x154u,r[1]);
L_b1d30: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[2]+0x3u);
if(C){goto L_b1d60;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0x154u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x154u);
r[0]=R32(r[13]+0x158u);
r[1]=r[12]+0x1u;
W32(r[13]+0x154u,r[1]);
L_b1d60: r[2]=r[2]+0x4u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1c9c;}
L_b1d6c: r[2]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_b1d98;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[3]=R32(r[13]+0x154u);
r[0]=0x2eu;
W8(r[3],r[0]);
r[9]=R32(r[13]+0x154u);
r[12]=r[9]+0x1u;
W32(r[13]+0x154u,r[12]);
L_b1d98: r[1]=R32(r[13]+0x154u);
r[2]=R32(r[13]+0x158u);
r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_b1dd4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[13]+0x154u);
r[3]=0x66u;
W8(r[9],r[3]);
r[1]=R32(r[13]+0x154u);
r[2]=r[1]+0x1u;
W32(r[13]+0x154u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x158u);
L_b1dd4: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b1e00;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0x154u);
r[9]=0x66u;
W8(r[1],r[9]);
r[2]=R32(r[13]+0x154u);
r[12]=r[2]+0x1u;
W32(r[13]+0x154u,r[12]);
L_b1e00: r[0]=R32(r[13]);
r[14]=0xb1e08u;h_strlen(c);
r[3]=R32(r[13]);
r[9]=r[3]+r[0];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b210c;}
r[2]=R32(r[13]+0xc8u);
r[12]=~r[3];
r[1]=R32(r[13]+0xccu);
r[0]=r[12]+r[9];
r[12]=r[0]&0x3u;
r[0]=R8(r[3]);
r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_b20e8;}
L_b1e3c: r[3]=R32(r[13]);
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1fd8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1f08;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1ecc;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1e98;}
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[3]+0x1u);
if(C){goto L_b1e94;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[1]=R32(r[13]+0xc8u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[12]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1e94: r[0]=r[0]+0x1u;
L_b1e98: r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_b1ec8;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[12]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1ec8: r[0]=r[0]+0x1u;
L_b1ecc: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_b1efc;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[12]);
r[14]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[14]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1efc: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b1fd8;}
L_b1f08: r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_b1f38;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[12]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1f38: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if(C){goto L_b1f6c;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[12]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1f6c: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b1f9c;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[12]);
r[3]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[3]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1f9c: r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if(C){goto L_b1fcc;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[3]=R32(r[13]+0xc8u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
r[2]=r[12]+0x1u;
W32(r[13]+0xc8u,r[2]);
L_b1fcc: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1f08;}
L_b1fd8: r[0]=r[2]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_b2004;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[14]=R32(r[13]+0xc8u);
r[12]=0x2eu;
W8(r[14],r[12]);
r[3]=R32(r[13]+0xc8u);
r[9]=r[3]+0x1u;
W32(r[13]+0xc8u,r[9]);
L_b2004: r[1]=R32(r[13]+0xc8u);
r[2]=R32(r[13]+0xccu);
r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_b2040;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[3]=R32(r[13]+0xc8u);
r[14]=0x70u;
W8(r[3],r[14]);
r[9]=R32(r[13]+0xc8u);
r[2]=r[9]+0x1u;
W32(r[13]+0xc8u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xccu);
L_b2040: r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_b2074;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0xc8u);
r[3]=0x76u;
W8(r[9],r[3]);
r[1]=R32(r[13]+0xc8u);
r[2]=r[1]+0x1u;
W32(r[13]+0xc8u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xccu);
L_b2074: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b20a0;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0xc8u);
r[9]=0x72u;
W8(r[1],r[9]);
r[2]=R32(r[13]+0xc8u);
r[0]=r[2]+0x1u;
W32(r[13]+0xc8u,r[0]);
L_b20a0: r[14]=R32(r[13]+0xcu);
r[12]=0x1u;
W32(r[13]+0x14u,r[12]);
r[0]=r[14]+0x8u;
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x150u);
r[3]=R32(r[13]+0xc4u);
r[14]=0xb20c0u;f_d4a8c(c);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x4u);
W32(r[2]+0x4u,r[0]);
r[0]=r[13]+0x10u;
r[14]=0xb20d4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b20e8: r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0xc8u);
W8(r[2],r[0]);
r[1]=R32(r[13]+0xc8u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0xccu);
W32(r[13]+0xc8u,r[2]);
goto L_b1e3c;
L_b210c: r[2]=R32(r[13]+0xc8u);
r[1]=R32(r[13]+0xccu);
goto L_b1fd8;
}
void f_b2118(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[5]);
r[14]=0xb2128u;h__Unwind_SjLj_Resume(c);return;
}
void f_b2134(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
W32(r[13],r[3]);
r[14]=0xb21f0u;
r[0]=R32(r[1]);
r[3]=0xf6c2au;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0xb2184u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]);
r[1]=R32(r[13]+0xb4u);
r[0]=0x0u;
r[3]=r[0]+0x1u;
r[9]=r[12]+0x8u;
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[0]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x44u,r[9]);
r[0]=r[13]+0x44u;
r[1]=R32(r[13]+0x8u);
r[2]=0x9u;
r[3]=R32(r[13]+0x4u);
r[14]=0xb21c4u;f_b553c(c);
r[9]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x48u);
r[12]=0x0u;
r[0]=r[13]+0x10u;
W32(r[2]+(r[9]<<2),r[12]);
r[14]=0xb21dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_b21f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xb2200u;h__Unwind_SjLj_Resume(c);return;
}
void f_b220c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=r[0];
W32(r[13],r[3]);
r[0]=R32(r[0]+0x4u);
r[4]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[13]+0x24u);
if(Z){goto L_b2324;}
r[14]=0xb2240u;f_d4d90(c);
r[0]=R32(r[5]+0x4u);
r[1]=r[5]+0x8u;
r[14]=0xb224cu;f_d4db0(c);
r[0]=R32(r[5]+0x4u);
r[1]=r[13];
r[14]=0xb2258u;f_d4eb4(c);
r[3]=r[8]-0x9u;
{uint32_t x=r[3],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_b2330; case 1: goto L_b2358; case 2: goto L_b22d8; case 3: goto L_b2390; case 4: goto L_b22d8; case 5: goto L_b22d8; case 6: goto L_b22d8; case 7: goto L_b22d8; case 8: goto L_b23b8; case 9: goto L_b23f0; case 10: goto L_b22d8; case 11: goto L_b2434; case 12: goto L_b22d8; case 13: goto L_b22d8; case 14: goto L_b22d8; case 15: goto L_b22d8; case 16: goto L_b22d8; case 17: goto L_b22d8; case 18: goto L_b22d8; case 19: goto L_b22d8; case 20: goto L_b22d8; case 21: goto L_b22d8; case 22: goto L_b22d8; case 23: goto L_b22d8; case 24: goto L_b246c; case 25: goto L_b2494; case 26: goto L_b22d8; case 27: goto L_b24cc; default: trap(c,0xb2260);}}
goto L_b22d8;
L_b22d8: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[14]=R32(r[4]+8u+0);
r[2]=0x0u;
r[1]=r[2];
L_b22e8: c->v.s[0]=c->v.s[14]-c->v.s[15];
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x4u,r[0]);
W16(r[0]+0xecu,r[1]);
r[1]=R32(r[0]);
W16(r[0]+0xeeu,r[2]);
c->v.u[9]=f2sz(c->v.s[0]);
W32(r[13]+0x8u,r[1]);
r[0]=r[13]+0x4u;
r[1]=r[6];
r[2]=r[8];
r[3]=c->v.u[9];
r[14]=0xb231cu;f_b635c(c);
r[0]=R32(r[5]+0x4u);
r[14]=0xb2324u;f_d4e58(c);
L_b2324: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b2330: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[0]=R32(r[4]+4u+0);
c->v.u[10]=f2sz(c->v.s[15]);
c->v.u[14]=f2sz(c->v.s[0]);
r[2]=c->v.u[10];
r[0]=c->v.u[14];
c->v.u[14]=R32(r[4]+8u+0);
r[1]=(uint32_t)(uint16_t)r[2];
r[2]=(uint32_t)(uint16_t)r[0];
goto L_b22e8;
L_b2358: c->v.u[8]=R32(r[4]+4u+0);
c->v.u[0]=R32(r[4]+12u+0);
c->v.u[9]=R32(0xb2368u+396u+0);
c->v.u[15]=R32(r[4]+0u+0);
c->v.s[14]=c->v.s[0]-c->v.s[8];
c->v.u[10]=f2sz(c->v.s[15]);
c->v.s[8]+=(c->v.s[14]*c->v.s[9]);
c->v.u[14]=R32(r[4]+8u+0);
r[2]=c->v.u[10];
r[1]=(uint32_t)(uint16_t)r[2];
c->v.u[7]=f2sz(c->v.s[8]);
r[0]=c->v.u[7];
r[2]=(uint32_t)(uint16_t)r[0];
goto L_b22e8;
L_b2390: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[13]=R32(r[4]+12u+0);
c->v.u[1]=f2sz(c->v.s[15]);
c->v.u[14]=f2sz(c->v.s[13]);
r[2]=c->v.u[1];
r[0]=c->v.u[14];
c->v.u[14]=R32(r[4]+8u+0);
r[1]=(uint32_t)(uint16_t)r[2];
r[2]=(uint32_t)(uint16_t)r[0];
goto L_b22e8;
L_b23b8: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[14]=R32(r[4]+8u+0);
c->v.u[4]=R32(0xb23c8u+300u+0);
c->v.u[1]=R32(r[4]+4u+0);
c->v.s[11]=(c->v.s[15]);
c->v.s[12]=c->v.s[14]-c->v.s[15];
c->v.u[13]=f2sz(c->v.s[1]);
c->v.s[11]+=(c->v.s[12]*c->v.s[4]);
r[9]=c->v.u[13];
r[2]=(uint32_t)(uint16_t)r[9];
c->v.u[2]=f2sz(c->v.s[11]);
r[12]=c->v.u[2];
r[1]=(uint32_t)(uint16_t)r[12];
goto L_b22e8;
L_b23f0: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[1]=R32(r[4]+4u+0);
c->v.u[14]=R32(r[4]+8u+0);
c->v.u[11]=R32(r[4]+12u+0);
c->v.u[2]=R32(0xb2408u+236u+0);
c->v.s[5]=(c->v.s[15]);
c->v.s[6]=c->v.s[14]-c->v.s[15];
c->v.s[3]=c->v.s[11]-c->v.s[1];
c->v.s[5]+=(c->v.s[6]*c->v.s[2]);
c->v.s[1]+=(c->v.s[3]*c->v.s[2]);
c->v.u[4]=f2sz(c->v.s[5]);
c->v.u[13]=f2sz(c->v.s[1]);
r[12]=c->v.u[4];
r[9]=c->v.u[13];
r[1]=(uint32_t)(uint16_t)r[12];
r[2]=(uint32_t)(uint16_t)r[9];
goto L_b22e8;
L_b2434: c->v.u[15]=R32(r[4]+0u+0);
c->v.u[14]=R32(r[4]+8u+0);
c->v.u[6]=R32(0xb2444u+176u+0);
c->v.u[3]=R32(r[4]+12u+0);
c->v.s[5]=(c->v.s[15]);
c->v.s[12]=c->v.s[14]-c->v.s[15];
c->v.u[2]=f2sz(c->v.s[3]);
c->v.s[5]+=(c->v.s[12]*c->v.s[6]);
r[9]=c->v.u[2];
r[2]=(uint32_t)(uint16_t)r[9];
c->v.u[11]=f2sz(c->v.s[5]);
r[12]=c->v.u[11];
r[1]=(uint32_t)(uint16_t)r[12];
goto L_b22e8;
L_b246c: c->v.u[14]=R32(r[4]+8u+0);
c->v.u[5]=R32(r[4]+4u+0);
c->v.u[6]=f2sz(c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[5]);
r[3]=c->v.u[6];
r[14]=c->v.u[15];
c->v.u[15]=R32(r[4]+0u+0);
r[1]=(uint32_t)(uint16_t)r[3];
r[2]=(uint32_t)(uint16_t)r[14];
goto L_b22e8;
L_b2494: c->v.u[7]=R32(r[4]+4u+0);
c->v.u[0]=R32(r[4]+12u+0);
c->v.u[8]=R32(0xb24a4u+80u+0);
c->v.u[14]=R32(r[4]+8u+0);
c->v.s[9]=c->v.s[0]-c->v.s[7];
c->v.u[10]=f2sz(c->v.s[14]);
c->v.s[7]+=(c->v.s[9]*c->v.s[8]);
r[3]=c->v.u[10];
r[1]=(uint32_t)(uint16_t)r[3];
c->v.u[15]=f2sz(c->v.s[7]);
r[14]=c->v.u[15];
c->v.u[15]=R32(r[4]+0u+0);
r[2]=(uint32_t)(uint16_t)r[14];
goto L_b22e8;
L_b24cc: c->v.u[14]=R32(r[4]+8u+0);
c->v.u[7]=R32(r[4]+12u+0);
c->v.u[8]=f2sz(c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[7]);
r[3]=c->v.u[8];
r[14]=c->v.u[15];
c->v.u[15]=R32(r[4]+0u+0);
r[1]=(uint32_t)(uint16_t)r[3];
r[2]=(uint32_t)(uint16_t)r[14];
goto L_b22e8;
}
void f_b24f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[14]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xb2834u;
r[9]=0xf6c30u;
r[12]=R32(r[14]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xb2548u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[13]);
r[2]=R32(r[13]+0xbcu);
r[0]=R32(r[3]+0x4u);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2688;}
r[9]=~0x0u;
W32(r[13]+0x1cu,r[9]);
r[14]=0xb2574u;f_d4d90(c);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x4u);
r[1]=r[1]+0x8u;
r[14]=0xb2584u;f_d4db0(c);
r[2]=R32(r[13]+0xc0u);
r[3]=r[2]-0x9u;
{uint32_t x=r[3],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_b26a4; case 1: goto L_b26d0; case 2: goto L_b2608; case 3: goto L_b270c; case 4: goto L_b2608; case 5: goto L_b2608; case 6: goto L_b2608; case 7: goto L_b2608; case 8: goto L_b2734; case 9: goto L_b2770; case 10: goto L_b2608; case 11: goto L_b27b4; case 12: goto L_b2608; case 13: goto L_b2608; case 14: goto L_b2608; case 15: goto L_b2608; case 16: goto L_b2608; case 17: goto L_b2608; case 18: goto L_b2608; case 19: goto L_b2608; case 20: goto L_b2608; case 21: goto L_b2608; case 22: goto L_b2608; case 23: goto L_b2608; case 24: goto L_b27f0; case 25: goto L_b2818; case 26: goto L_b2608; case 27: goto L_b2828; default: trap(c,0xb2590);}}
goto L_b2608;
L_b2608: r[3]=0x0u;
r[2]=r[3];
L_b2610: r[14]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x14u);
r[1]=0x1u;
r[0]=R32(r[14]+0x4u);
W32(r[13]+0x4cu,r[0]);
W16(r[0]+0xecu,r[2]);
r[2]=R32(r[13]+0x10u);
W16(r[0]+0xeeu,r[3]);
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x54u,r[2]);
r[9]=R32(r[0]);
W32(r[13]+0x1cu,r[1]);
r[1]=r[13]+0x54u;
W32(r[13]+0x50u,r[9]);
r[14]=0xb264cu;f_d4eb4(c);
r[3]=R32(r[13]+0x8u);
r[0]=0x2u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0xc0u);
c->v.u[14]=R32(r[3]+8u+0);
c->v.u[13]=R32(r[3]+0u+0);
W32(r[13]+0x1cu,r[0]);
r[0]=r[13]+0x4cu;
c->v.s[7]=c->v.s[14]-c->v.s[13];
c->v.u[6]=f2sz(c->v.s[7]);
r[3]=c->v.u[6];
r[14]=0xb267cu;f_b8fd0(c);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x4u);
r[14]=0xb2688u;f_d4e58(c);
L_b2688: r[0]=r[13]+0x18u;
r[14]=0xb2690u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b26a4: r[3]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x8u);
c->v.u[2]=R32(r[3]+0u+0);
c->v.u[0]=R32(r[12]+4u+0);
c->v.u[1]=f2sz(c->v.s[2]);
c->v.u[15]=f2sz(c->v.s[0]);
r[14]=c->v.u[1];
r[0]=c->v.u[15];
r[2]=(uint32_t)(uint16_t)r[14];
r[3]=(uint32_t)(uint16_t)r[0];
goto L_b2610;
L_b26d0: r[1]=R32(r[13]+0x8u);
c->v.u[15]=R32(r[1]+4u+0);
c->v.u[14]=R32(r[1]+0u+0);
L_b26dc: r[3]=R32(r[13]+0x8u);
c->v.u[7]=R32(0xb26e8u+348u+0);
c->v.u[9]=f2sz(c->v.s[14]);
c->v.u[8]=R32(r[3]+12u+0);
c->v.s[13]=c->v.s[8]-c->v.s[15];
r[1]=c->v.u[9];
r[2]=(uint32_t)(uint16_t)r[1];
c->v.s[15]+=(c->v.s[13]*c->v.s[7]);
c->v.u[14]=f2sz(c->v.s[15]);
r[14]=c->v.u[14];
r[3]=(uint32_t)(uint16_t)r[14];
goto L_b2610;
L_b270c: r[1]=R32(r[13]+0x8u);
c->v.u[15]=R32(r[1]+0u+0);
L_b2714: c->v.u[4]=R32(r[1]+12u+0);
c->v.u[5]=f2sz(c->v.s[15]);
c->v.u[3]=f2sz(c->v.s[4]);
r[3]=c->v.u[5];
r[14]=c->v.u[3];
r[2]=(uint32_t)(uint16_t)r[3];
r[3]=(uint32_t)(uint16_t)r[14];
goto L_b2610;
L_b2734: r[2]=R32(r[13]+0x8u);
c->v.u[14]=R32(0xb2740u+260u+0);
r[9]=R32(r[13]+0x8u);
c->v.u[6]=R32(r[2]+0u+0);
c->v.u[7]=R32(r[2]+8u+0);
c->v.u[4]=R32(r[9]+4u+0);
c->v.s[13]=c->v.s[7]-c->v.s[6];
c->v.u[3]=f2sz(c->v.s[4]);
c->v.s[6]+=(c->v.s[13]*c->v.s[14]);
r[1]=c->v.u[3];
r[3]=(uint32_t)(uint16_t)r[1];
c->v.u[5]=f2sz(c->v.s[6]);
r[0]=c->v.u[5];
r[2]=(uint32_t)(uint16_t)r[0];
goto L_b2610;
L_b2770: r[0]=R32(r[13]+0x8u);
c->v.u[1]=R32(0xb277cu+200u+0);
c->v.u[4]=R32(r[0]+0u+0);
c->v.u[0]=R32(r[0]+4u+0);
c->v.u[6]=R32(r[0]+8u+0);
c->v.u[2]=R32(r[0]+12u+0);
c->v.s[5]=c->v.s[6]-c->v.s[4];
c->v.s[15]=c->v.s[2]-c->v.s[0];
c->v.s[4]+=(c->v.s[5]*c->v.s[1]);
c->v.s[0]+=(c->v.s[15]*c->v.s[1]);
c->v.u[3]=f2sz(c->v.s[4]);
c->v.u[12]=f2sz(c->v.s[0]);
r[12]=c->v.u[3];
r[9]=c->v.u[12];
r[2]=(uint32_t)(uint16_t)r[12];
r[3]=(uint32_t)(uint16_t)r[9];
goto L_b2610;
L_b27b4: r[2]=R32(r[13]+0x8u);
c->v.u[1]=R32(0xb27c0u+132u+0);
r[0]=R32(r[13]+0x8u);
c->v.u[0]=R32(r[2]+0u+0);
c->v.u[2]=R32(r[2]+8u+0);
c->v.u[11]=R32(r[0]+12u+0);
c->v.s[15]=c->v.s[2]-c->v.s[0];
c->v.u[10]=f2sz(c->v.s[11]);
c->v.s[0]+=(c->v.s[15]*c->v.s[1]);
r[9]=c->v.u[10];
r[3]=(uint32_t)(uint16_t)r[9];
c->v.u[12]=f2sz(c->v.s[0]);
r[12]=c->v.u[12];
r[2]=(uint32_t)(uint16_t)r[12];
goto L_b2610;
L_b27f0: r[14]=R32(r[13]+0x8u);
c->v.u[11]=R32(r[14]+8u+0);
c->v.u[9]=R32(r[14]+4u+0);
c->v.u[10]=f2sz(c->v.s[11]);
c->v.u[8]=f2sz(c->v.s[9]);
r[3]=c->v.u[10];
r[12]=c->v.u[8];
r[2]=(uint32_t)(uint16_t)r[3];
r[3]=(uint32_t)(uint16_t)r[12];
goto L_b2610;
L_b2818: r[2]=R32(r[13]+0x8u);
c->v.u[15]=R32(r[2]+4u+0);
c->v.u[14]=R32(r[2]+8u+0);
goto L_b26dc;
L_b2828: r[1]=R32(r[13]+0x8u);
c->v.u[15]=R32(r[1]+8u+0);
goto L_b2714;
}
void f_b2834(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0xb2844u;h__Unwind_SjLj_Resume(c);return;
}
void f_b2854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x58u);
r[0]=(uint32_t)(int16_t)R16(r[3]);
return;
}
void f_b2860(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
return;
}
void f_b2868(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x8u;
return;
}
void f_b2870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[1]);
W32(r[13]+0x4u,r[0]);
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b341c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(!Z){r[4]=r[11];}
if(!Z){r[10]=r[8];}
if(!Z){r[5]=r[4];}
if(!Z){goto L_b28d8;}
goto L_b3434;
L_b28b8: r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b2924;}
L_b28c4: {uint32_t ea=r[10]+0x4u;uint32_t t=R32(ea);r[10]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2ac0;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2c90;}
L_b28d8: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[10];}
if(!Z){r[5]=r[4];}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){goto L_b28b8;}
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb2914u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b28c4;}
L_b2924: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3160;}
r[12]=R32(r[13]);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
r[10]=R32(r[0]);
r[9]=r[1]-r[5];
W16(r[10]+0xecu,r[9]);
if(Z){goto L_b2a90;}
r[10]=r[11]-r[8];
r[1]=R32(r[8]);
r[5]=r[10]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b2f68;}
L_b2964: r[4]=r[8]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2a90;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2a20;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2a08;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b29f8;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b29e8;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b29d8;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b29c8;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b29b8;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2fcc;}
L_b29b4: r[4]=r[4]+0x4u;
L_b29b8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2fe0;}
L_b29c4: r[4]=r[4]+0x4u;
L_b29c8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f7c;}
L_b29d4: r[4]=r[4]+0x4u;
L_b29d8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2fb8;}
L_b29e4: r[4]=r[4]+0x4u;
L_b29e8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2fa4;}
L_b29f4: r[4]=r[4]+0x4u;
L_b29f8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f90;}
L_b2a04: r[4]=r[4]+0x4u;
L_b2a08: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b314c;}
L_b2a14: r[4]=r[4]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2a90;}
L_b2a20: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f04;}
L_b2a2c: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2ef0;}
L_b2a3c: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2edc;}
L_b2a48: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2ec8;}
L_b2a54: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f54;}
L_b2a60: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f40;}
L_b2a6c: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f2c;}
L_b2a78: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2f18;}
L_b2a84: r[4]=r[4]+0x20u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2a20;}
L_b2a90: r[1]=R32(r[0]+0x4u);
r[2]=R32(r[0]);
r[9]=R32(r[1]+0x50u);
r[3]=R16(r[2]+0xeeu);
r[10]=R16(r[9]);
r[0]=r[3]+r[10];
r[10]=r[11]+0x4u;
W16(r[2]+0xeeu,r[0]);
L_b2ab0: r[0]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b2ac0: r[1]=R32(r[13]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[1];r[0]=R32(t+0);r[9]=R32(t+4);}
r[2]=R32(r[0]);
r[3]=r[9]-r[4];
W16(r[2]+0xecu,r[3]);
if(Z){goto L_b2ab0;}
r[3]=r[10]-r[8];
r[4]=r[3]-0x4u;
r[12]=(r[4]>>2);
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b2c78;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3064;}
L_b2afc: r[1]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
r[0]=R32(r[1]);
if(Z){goto L_b2c78;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2bb0;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2b98;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2b80;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2b68;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2b50;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3058;}
L_b2b44: r[4]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[4]);
L_b2b50: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3070;}
L_b2b5c: r[12]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[12]);
L_b2b68: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b307c;}
L_b2b74: r[2]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[2]);
L_b2b80: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3088;}
L_b2b8c: r[3]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[3]);
L_b2b98: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30a0;}
L_b2ba4: r[9]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[9]);
L_b2bb0: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3094;}
L_b2bbc: r[1]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[1]);
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2c84;}
L_b2bd4: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2ab0;}
r[12]=R32(r[13]);
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(!Z){goto L_b304c;}
L_b2bf4: r[2]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
if(!Z){goto L_b3040;}
L_b2c08: r[4]=R32(r[13]);
r[1]=R32(r[8]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]);
if(!Z){goto L_b3034;}
L_b2c1c: r[3]=R32(r[13]);
r[1]=R32(r[8]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
if(!Z){goto L_b3028;}
L_b2c30: r[9]=R32(r[13]);
r[1]=R32(r[8]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[9]);
if(!Z){goto L_b301c;}
L_b2c44: r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[1]=R32(r[8]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2ff4;}
r[12]=R32(r[13]);
r[1]=R32(r[8]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(!Z){goto L_b3010;}
L_b2c6c: r[2]=R32(r[13]);
r[8]=r[8]+0x20u;
r[0]=R32(r[2]);
L_b2c78: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2bd4;}
L_b2c84: r[0]=R32(r[0]);
r[14]=0xb2c8cu;f_d4e14(c);
goto L_b2bd4;
L_b2c90: r[3]=R32(r[13]);
r[12]=R32(r[13]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
r[1]=R32(r[12]+0x4u);
r[2]=R32(r[0]);
r[9]=r[1]-r[4];
W16(r[2]+0xecu,r[9]);
if(Z){goto L_b2d8c;}
r[3]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[3]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b3138;}
L_b2cd0: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d8c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2e28;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d74;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d64;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d54;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d44;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d34;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d24;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e60;}
L_b2d20: r[4]=r[4]+0x4u;
L_b2d24: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e4c;}
L_b2d30: r[4]=r[4]+0x4u;
L_b2d34: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e38;}
L_b2d40: r[4]=r[4]+0x4u;
L_b2d44: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2eb0;}
r[4]=r[4]+0x4u;
L_b2d54: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e9c;}
L_b2d60: r[4]=r[4]+0x4u;
L_b2d64: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e88;}
L_b2d70: r[4]=r[4]+0x4u;
L_b2d74: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e74;}
L_b2d80: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b2e28;}
L_b2d8c: r[2]=R32(r[0]);
r[8]=r[10];
L_b2d94: r[12]=R32(r[0]+0x4u);
r[9]=R16(r[2]+0xeeu);
r[1]=R32(r[12]+0x50u);
r[10]=R16(r[1]);
r[0]=r[9]+r[10];
r[10]=r[8]+0x4u;
W16(r[2]+0xeeu,r[0]);
goto L_b2ab0;
L_b2db4: r[0]=R32(r[0]);
r[14]=0xb2dbcu;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
L_b2dc4: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3124;}
L_b2dd4: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3110;}
L_b2de0: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30fc;}
L_b2dec: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30e8;}
L_b2df8: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30d4;}
L_b2e04: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30c0;}
L_b2e10: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b30ac;}
L_b2e1c: r[4]=r[4]+0x20u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2d8c;}
L_b2e28: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b2dc4;}
goto L_b2db4;
L_b2e38: r[0]=R32(r[0]);
r[14]=0xb2e40u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b2d40;
L_b2e4c: r[0]=R32(r[0]);
r[14]=0xb2e54u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b2d30;
L_b2e60: r[0]=R32(r[0]);
r[14]=0xb2e68u;f_d4e14(c);
r[8]=R32(r[13]);
r[0]=R32(r[8]);
goto L_b2d20;
L_b2e74: r[0]=R32(r[0]);
r[14]=0xb2e7cu;f_d4e14(c);
r[8]=R32(r[13]);
r[0]=R32(r[8]);
goto L_b2d80;
L_b2e88: r[0]=R32(r[0]);
r[14]=0xb2e90u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b2d70;
L_b2e9c: r[0]=R32(r[0]);
r[14]=0xb2ea4u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b2d60;
L_b2eb0: r[0]=R32(r[0]);
r[14]=0xb2eb8u;f_d4e14(c);
r[2]=R32(r[13]);
r[4]=r[4]+0x4u;
r[0]=R32(r[2]);
goto L_b2d54;
L_b2ec8: r[0]=R32(r[0]);
r[14]=0xb2ed0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b2a54;
L_b2edc: r[0]=R32(r[0]);
r[14]=0xb2ee4u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b2a48;
L_b2ef0: r[0]=R32(r[0]);
r[14]=0xb2ef8u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b2a3c;
L_b2f04: r[0]=R32(r[0]);
r[14]=0xb2f0cu;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
goto L_b2a2c;
L_b2f18: r[0]=R32(r[0]);
r[14]=0xb2f20u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b2a84;
L_b2f2c: r[0]=R32(r[0]);
r[14]=0xb2f34u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b2a78;
L_b2f40: r[0]=R32(r[0]);
r[14]=0xb2f48u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b2a6c;
L_b2f54: r[0]=R32(r[0]);
r[14]=0xb2f5cu;f_d4e14(c);
r[10]=R32(r[13]);
r[0]=R32(r[10]);
goto L_b2a60;
L_b2f68: r[0]=R32(r[0]);
r[14]=0xb2f70u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b2964;
L_b2f7c: r[0]=R32(r[0]);
r[14]=0xb2f84u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b29d4;
L_b2f90: r[0]=R32(r[0]);
r[14]=0xb2f98u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b2a04;
L_b2fa4: r[0]=R32(r[0]);
r[14]=0xb2facu;f_d4e14(c);
r[10]=R32(r[13]);
r[0]=R32(r[10]);
goto L_b29f4;
L_b2fb8: r[0]=R32(r[0]);
r[14]=0xb2fc0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b29e4;
L_b2fcc: r[0]=R32(r[0]);
r[14]=0xb2fd4u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b29b4;
L_b2fe0: r[0]=R32(r[0]);
r[14]=0xb2fe8u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b29c4;
L_b2ff4: r[0]=R32(r[0]);
r[14]=0xb2ffcu;f_d4e14(c);
r[12]=R32(r[13]);
r[1]=R32(r[8]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(Z){goto L_b2c6c;}
L_b3010: r[0]=R32(r[0]);
r[14]=0xb3018u;f_d4e14(c);
goto L_b2c6c;
L_b301c: r[0]=R32(r[0]);
r[14]=0xb3024u;f_d4e14(c);
goto L_b2c44;
L_b3028: r[0]=R32(r[0]);
r[14]=0xb3030u;f_d4e14(c);
goto L_b2c30;
L_b3034: r[0]=R32(r[0]);
r[14]=0xb303cu;f_d4e14(c);
goto L_b2c1c;
L_b3040: r[0]=R32(r[0]);
r[14]=0xb3048u;f_d4e14(c);
goto L_b2c08;
L_b304c: r[0]=R32(r[0]);
r[14]=0xb3054u;f_d4e14(c);
goto L_b2bf4;
L_b3058: r[0]=R32(r[0]);
r[14]=0xb3060u;f_d4e14(c);
goto L_b2b44;
L_b3064: r[0]=r[2];
r[14]=0xb306cu;f_d4e14(c);
goto L_b2afc;
L_b3070: r[0]=R32(r[0]);
r[14]=0xb3078u;f_d4e14(c);
goto L_b2b5c;
L_b307c: r[0]=R32(r[0]);
r[14]=0xb3084u;f_d4e14(c);
goto L_b2b74;
L_b3088: r[0]=R32(r[0]);
r[14]=0xb3090u;f_d4e14(c);
goto L_b2b8c;
L_b3094: r[0]=R32(r[0]);
r[14]=0xb309cu;f_d4e14(c);
goto L_b2bbc;
L_b30a0: r[0]=R32(r[0]);
r[14]=0xb30a8u;f_d4e14(c);
goto L_b2ba4;
L_b30ac: r[0]=R32(r[0]);
r[14]=0xb30b4u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b2e1c;
L_b30c0: r[0]=R32(r[0]);
r[14]=0xb30c8u;f_d4e14(c);
r[8]=R32(r[13]);
r[0]=R32(r[8]);
goto L_b2e10;
L_b30d4: r[0]=R32(r[0]);
r[14]=0xb30dcu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b2e04;
L_b30e8: r[0]=R32(r[0]);
r[14]=0xb30f0u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b2df8;
L_b30fc: r[0]=R32(r[0]);
r[14]=0xb3104u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b2dec;
L_b3110: r[0]=R32(r[0]);
r[14]=0xb3118u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b2de0;
L_b3124: r[0]=R32(r[0]);
r[14]=0xb312cu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b2dd4;
L_b3138: r[0]=R32(r[0]);
r[14]=0xb3140u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b2cd0;
L_b314c: r[0]=R32(r[0]);
r[14]=0xb3154u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b2a14;
L_b3160: r[9]=R32(r[13]);
r[1]=R32(r[13]);
r[3]=r[4]-r[3];
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[9]);
r[2]=R32(r[1]+0x4u);
r[9]=R32(r[0]);
r[12]=r[2]-r[3];
W16(r[9]+0xecu,r[12]);
if(Z){goto L_b32d0;}
r[9]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[9]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b32f0;}
L_b31a4: r[4]=r[8]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b32d0;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3260;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3248;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3238;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3228;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3218;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3208;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b31f8;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b33e0;}
L_b31f4: r[4]=r[4]+0x4u;
L_b31f8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b33cc;}
L_b3204: r[4]=r[4]+0x4u;
L_b3208: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3408;}
L_b3214: r[4]=r[4]+0x4u;
L_b3218: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b33f4;}
L_b3224: r[4]=r[4]+0x4u;
L_b3228: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b33b8;}
L_b3234: r[4]=r[4]+0x4u;
L_b3238: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b33a4;}
L_b3244: r[4]=r[4]+0x4u;
L_b3248: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3450;}
L_b3254: r[4]=r[4]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b32d0;}
L_b3260: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3390;}
L_b326c: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b337c;}
L_b327c: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3368;}
L_b3288: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3354;}
L_b3294: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3340;}
L_b32a0: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b332c;}
L_b32ac: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3318;}
L_b32b8: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3304;}
L_b32c4: r[4]=r[4]+0x20u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3260;}
L_b32d0: r[9]=R32(r[0]+0x4u);
r[12]=R32(r[0]);
r[1]=R32(r[9]+0x50u);
r[3]=R16(r[12]+0xeeu);
r[2]=R16(r[1]);
r[0]=r[3]+r[2];
W16(r[12]+0xeeu,r[0]);
goto L_b2ab0;
L_b32f0: r[0]=R32(r[0]);
r[14]=0xb32f8u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b31a4;
L_b3304: r[0]=R32(r[0]);
r[14]=0xb330cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b32c4;
L_b3318: r[0]=R32(r[0]);
r[14]=0xb3320u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b32b8;
L_b332c: r[0]=R32(r[0]);
r[14]=0xb3334u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b32ac;
L_b3340: r[0]=R32(r[0]);
r[14]=0xb3348u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b32a0;
L_b3354: r[0]=R32(r[0]);
r[14]=0xb335cu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3294;
L_b3368: r[0]=R32(r[0]);
r[14]=0xb3370u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3288;
L_b337c: r[0]=R32(r[0]);
r[14]=0xb3384u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b327c;
L_b3390: r[0]=R32(r[0]);
r[14]=0xb3398u;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
goto L_b326c;
L_b33a4: r[0]=R32(r[0]);
r[14]=0xb33acu;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3244;
L_b33b8: r[0]=R32(r[0]);
r[14]=0xb33c0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3234;
L_b33cc: r[0]=R32(r[0]);
r[14]=0xb33d4u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3204;
L_b33e0: r[0]=R32(r[0]);
r[14]=0xb33e8u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b31f4;
L_b33f4: r[0]=R32(r[0]);
r[14]=0xb33fcu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3224;
L_b3408: r[0]=R32(r[0]);
r[14]=0xb3410u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3214;
L_b341c: r[2]=R32(r[3]);
r[12]=R16(r[3]+0x4u);
r[10]=R32(r[2]);
W16(r[10]+0xecu,r[12]);
r[10]=r[8];
goto L_b2ab0;
L_b3434: r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[9]=R16(r[1]+0x4u);
r[3]=R32(r[0]);
r[2]=r[3];
W16(r[3]+0xecu,r[9]);
goto L_b2d94;
L_b3450: r[0]=R32(r[0]);
r[14]=0xb3458u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3254;
}
void f_b3464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[6]=r[1];
r[1]=R32(r[1]);
r[11]=r[0];
r[5]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b3fcc;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=0x0u;}
if(!Z){r[8]=r[6];}
if(!Z){r[4]=r[10];}
if(!Z){goto L_b34c8;}
goto L_b3fe4;
L_b34a8: r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b3500;}
L_b34b4: {uint32_t ea=r[8]+0x4u;uint32_t t=R32(ea);r[8]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b369c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3870;}
L_b34c8: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[10]=r[8];}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){goto L_b34a8;}
r[0]=R32(r[11]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb34f0u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b34b4;}
L_b3500: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3d1c;}
r[12]=R32(r[13]);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
r[9]=R16(r[12]+0x4u);
r[8]=R32(r[0]);
W16(r[8]+0xecu,r[9]);
if(Z){goto L_b366c;}
r[12]=r[10]-r[6];
r[1]=R32(r[6]);
r[4]=r[12]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[4]>>2);
r[4]=r[9]&0x7u;
if(!Z){goto L_b3b24;}
L_b3540: r[6]=r[6]+0x4u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b366c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35fc;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35e4;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35d4;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35c4;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35b4;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b35a4;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3594;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b88;}
L_b3590: r[6]=r[6]+0x4u;
L_b3594: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b9c;}
L_b35a0: r[6]=r[6]+0x4u;
L_b35a4: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b38;}
L_b35b0: r[6]=r[6]+0x4u;
L_b35b4: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b74;}
L_b35c0: r[6]=r[6]+0x4u;
L_b35c4: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b60;}
L_b35d0: r[6]=r[6]+0x4u;
L_b35d4: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b4c;}
L_b35e0: r[6]=r[6]+0x4u;
L_b35e4: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3d08;}
L_b35f0: r[6]=r[6]+0x4u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b366c;}
L_b35fc: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ac0;}
L_b3608: r[1]=R32(r[6]+0x4u);
r[4]=r[6]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3aac;}
L_b3618: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a98;}
L_b3624: r[1]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a84;}
L_b3630: r[1]=R32(r[6]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3b10;}
L_b363c: r[1]=R32(r[6]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3afc;}
L_b3648: r[1]=R32(r[6]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ae8;}
L_b3654: r[1]=R32(r[6]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ad4;}
L_b3660: r[6]=r[6]+0x20u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b35fc;}
L_b366c: r[2]=R32(r[0]);
L_b3670: r[9]=R32(r[0]+0x4u);
r[3]=R16(r[2]+0xeeu);
r[8]=R32(r[9]+0x50u);
r[1]=R16(r[8]);
r[8]=r[6]+0x4u;
r[0]=r[3]+r[1];
W16(r[2]+0xeeu,r[0]);
L_b368c: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b369c: r[2]=R32(r[13]);
r[1]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
r[3]=R16(r[1]+0x4u);
r[2]=R32(r[0]);
W16(r[2]+0xecu,r[3]);
if(Z){goto L_b368c;}
r[12]=r[8]-r[6];
r[4]=r[12]-0x4u;
r[9]=(r[4]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b3858;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c20;}
L_b36dc: r[12]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[6]+0x4u;
r[0]=R32(r[12]);
if(Z){goto L_b3858;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3790;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3778;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3760;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3748;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3730;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c14;}
L_b3724: r[4]=R32(r[13]);
r[6]=r[6]+0x4u;
r[0]=R32(r[4]);
L_b3730: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c2c;}
L_b373c: r[3]=R32(r[13]);
r[6]=r[6]+0x4u;
r[0]=R32(r[3]);
L_b3748: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c38;}
L_b3754: r[2]=R32(r[13]);
r[6]=r[6]+0x4u;
r[0]=R32(r[2]);
L_b3760: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c44;}
L_b376c: r[1]=R32(r[13]);
r[6]=r[6]+0x4u;
r[0]=R32(r[1]);
L_b3778: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c5c;}
L_b3784: r[9]=R32(r[13]);
r[6]=r[6]+0x4u;
r[0]=R32(r[9]);
L_b3790: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c50;}
L_b379c: r[6]=r[6]+0x4u;
r[12]=R32(r[13]);
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(!Z){goto L_b3864;}
L_b37b4: r[4]=r[6]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b368c;}
r[3]=R32(r[13]);
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
if(!Z){goto L_b3c08;}
L_b37d4: r[2]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
if(!Z){goto L_b3bfc;}
L_b37e8: r[4]=R32(r[13]);
r[1]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]);
if(!Z){goto L_b3bf0;}
L_b37fc: r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[1]=R32(r[6]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3be4;}
L_b3810: r[9]=R32(r[13]);
r[1]=R32(r[6]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[9]);
if(!Z){goto L_b3bd8;}
L_b3824: r[12]=R32(r[13]);
r[1]=R32(r[6]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(!Z){goto L_b3bb0;}
r[3]=R32(r[13]);
r[1]=R32(r[6]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
if(!Z){goto L_b3bcc;}
L_b384c: r[2]=R32(r[13]);
r[6]=r[6]+0x20u;
r[0]=R32(r[2]);
L_b3858: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b37b4;}
L_b3864: r[0]=R32(r[0]);
r[14]=0xb386cu;f_d4e14(c);
goto L_b37b4;
L_b3870: r[2]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
r[1]=R16(r[2]+0x4u);
r[3]=R32(r[0]);
W16(r[3]+0xecu,r[1]);
if(Z){goto L_b3964;}
r[1]=r[8]-r[6];
r[5]=r[1]-0x4u;
r[1]=R32(r[6]);
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3cf4;}
L_b38a8: r[4]=r[6]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3964;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b39e4;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b394c;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b393c;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b392c;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b391c;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b390c;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b38fc;}
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a1c;}
L_b38f8: r[4]=r[4]+0x4u;
L_b38fc: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a08;}
L_b3908: r[4]=r[4]+0x4u;
L_b390c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b39f4;}
L_b3918: r[4]=r[4]+0x4u;
L_b391c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a6c;}
r[4]=r[4]+0x4u;
L_b392c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a58;}
L_b3938: r[4]=r[4]+0x4u;
L_b393c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a44;}
L_b3948: r[4]=r[4]+0x4u;
L_b394c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3a30;}
L_b3958: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b39e4;}
L_b3964: r[2]=R32(r[0]);
r[6]=r[8];
goto L_b3670;
L_b3970: r[0]=R32(r[0]);
r[14]=0xb3978u;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
L_b3980: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ce0;}
L_b3990: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ccc;}
L_b399c: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3cb8;}
L_b39a8: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ca4;}
L_b39b4: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c90;}
L_b39c0: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c7c;}
L_b39cc: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3c68;}
L_b39d8: r[4]=r[4]+0x20u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3964;}
L_b39e4: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3980;}
goto L_b3970;
L_b39f4: r[0]=R32(r[0]);
r[14]=0xb39fcu;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3918;
L_b3a08: r[0]=R32(r[0]);
r[14]=0xb3a10u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3908;
L_b3a1c: r[0]=R32(r[0]);
r[14]=0xb3a24u;f_d4e14(c);
r[6]=R32(r[13]);
r[0]=R32(r[6]);
goto L_b38f8;
L_b3a30: r[0]=R32(r[0]);
r[14]=0xb3a38u;f_d4e14(c);
r[6]=R32(r[13]);
r[0]=R32(r[6]);
goto L_b3958;
L_b3a44: r[0]=R32(r[0]);
r[14]=0xb3a4cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3948;
L_b3a58: r[0]=R32(r[0]);
r[14]=0xb3a60u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3938;
L_b3a6c: r[0]=R32(r[0]);
r[14]=0xb3a74u;f_d4e14(c);
r[2]=R32(r[13]);
r[4]=r[4]+0x4u;
r[0]=R32(r[2]);
goto L_b392c;
L_b3a84: r[0]=R32(r[0]);
r[14]=0xb3a8cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3630;
L_b3a98: r[0]=R32(r[0]);
r[14]=0xb3aa0u;f_d4e14(c);
r[8]=R32(r[13]);
r[0]=R32(r[8]);
goto L_b3624;
L_b3aac: r[0]=R32(r[0]);
r[14]=0xb3ab4u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3618;
L_b3ac0: r[0]=R32(r[0]);
r[14]=0xb3ac8u;f_d4e14(c);
r[4]=R32(r[13]);
r[0]=R32(r[4]);
goto L_b3608;
L_b3ad4: r[0]=R32(r[0]);
r[14]=0xb3adcu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3660;
L_b3ae8: r[0]=R32(r[0]);
r[14]=0xb3af0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3654;
L_b3afc: r[0]=R32(r[0]);
r[14]=0xb3b04u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3648;
L_b3b10: r[0]=R32(r[0]);
r[14]=0xb3b18u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b363c;
L_b3b24: r[0]=R32(r[0]);
r[14]=0xb3b2cu;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3540;
L_b3b38: r[0]=R32(r[0]);
r[14]=0xb3b40u;f_d4e14(c);
r[8]=R32(r[13]);
r[0]=R32(r[8]);
goto L_b35b0;
L_b3b4c: r[0]=R32(r[0]);
r[14]=0xb3b54u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b35e0;
L_b3b60: r[0]=R32(r[0]);
r[14]=0xb3b68u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b35d0;
L_b3b74: r[0]=R32(r[0]);
r[14]=0xb3b7cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b35c0;
L_b3b88: r[0]=R32(r[0]);
r[14]=0xb3b90u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3590;
L_b3b9c: r[0]=R32(r[0]);
r[14]=0xb3ba4u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b35a0;
L_b3bb0: r[0]=R32(r[0]);
r[14]=0xb3bb8u;f_d4e14(c);
r[3]=R32(r[13]);
r[1]=R32(r[6]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
if(Z){goto L_b384c;}
L_b3bcc: r[0]=R32(r[0]);
r[14]=0xb3bd4u;f_d4e14(c);
goto L_b384c;
L_b3bd8: r[0]=R32(r[0]);
r[14]=0xb3be0u;f_d4e14(c);
goto L_b3824;
L_b3be4: r[0]=R32(r[0]);
r[14]=0xb3becu;f_d4e14(c);
goto L_b3810;
L_b3bf0: r[0]=R32(r[0]);
r[14]=0xb3bf8u;f_d4e14(c);
goto L_b37fc;
L_b3bfc: r[0]=R32(r[0]);
r[14]=0xb3c04u;f_d4e14(c);
goto L_b37e8;
L_b3c08: r[0]=R32(r[0]);
r[14]=0xb3c10u;f_d4e14(c);
goto L_b37d4;
L_b3c14: r[0]=R32(r[0]);
r[14]=0xb3c1cu;f_d4e14(c);
goto L_b3724;
L_b3c20: r[0]=r[2];
r[14]=0xb3c28u;f_d4e14(c);
goto L_b36dc;
L_b3c2c: r[0]=R32(r[0]);
r[14]=0xb3c34u;f_d4e14(c);
goto L_b373c;
L_b3c38: r[0]=R32(r[0]);
r[14]=0xb3c40u;f_d4e14(c);
goto L_b3754;
L_b3c44: r[0]=R32(r[0]);
r[14]=0xb3c4cu;f_d4e14(c);
goto L_b376c;
L_b3c50: r[0]=R32(r[0]);
r[14]=0xb3c58u;f_d4e14(c);
goto L_b379c;
L_b3c5c: r[0]=R32(r[0]);
r[14]=0xb3c64u;f_d4e14(c);
goto L_b3784;
L_b3c68: r[0]=R32(r[0]);
r[14]=0xb3c70u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b39d8;
L_b3c7c: r[0]=R32(r[0]);
r[14]=0xb3c84u;f_d4e14(c);
r[6]=R32(r[13]);
r[0]=R32(r[6]);
goto L_b39cc;
L_b3c90: r[0]=R32(r[0]);
r[14]=0xb3c98u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b39c0;
L_b3ca4: r[0]=R32(r[0]);
r[14]=0xb3cacu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b39b4;
L_b3cb8: r[0]=R32(r[0]);
r[14]=0xb3cc0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b39a8;
L_b3ccc: r[0]=R32(r[0]);
r[14]=0xb3cd4u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b399c;
L_b3ce0: r[0]=R32(r[0]);
r[14]=0xb3ce8u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3990;
L_b3cf4: r[0]=R32(r[0]);
r[14]=0xb3cfcu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b38a8;
L_b3d08: r[0]=R32(r[0]);
r[14]=0xb3d10u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b35f0;
L_b3d1c: r[1]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[1]);
r[2]=R16(r[1]+0x4u);
r[12]=R32(r[0]);
W16(r[12]+0xecu,r[2]);
if(Z){goto L_b3e80;}
r[9]=r[8]-r[6];
r[1]=R32(r[6]);
r[5]=r[9]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b3ea0;}
L_b3d54: r[4]=r[6]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3e80;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3e10;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3df8;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3de8;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3dd8;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3dc8;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3db8;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3da8;}
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f90;}
L_b3da4: r[4]=r[4]+0x4u;
L_b3da8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f7c;}
L_b3db4: r[4]=r[4]+0x4u;
L_b3db8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3fb8;}
L_b3dc4: r[4]=r[4]+0x4u;
L_b3dc8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3fa4;}
L_b3dd4: r[4]=r[4]+0x4u;
L_b3dd8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f68;}
L_b3de4: r[4]=r[4]+0x4u;
L_b3de8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f54;}
L_b3df4: r[4]=r[4]+0x4u;
L_b3df8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4004;}
L_b3e04: r[4]=r[4]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b3e80;}
L_b3e10: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f40;}
L_b3e1c: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f2c;}
L_b3e2c: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f18;}
L_b3e38: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3f04;}
L_b3e44: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ef0;}
L_b3e50: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3edc;}
L_b3e5c: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3ec8;}
L_b3e68: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3eb4;}
L_b3e74: r[4]=r[4]+0x20u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3e10;}
L_b3e80: r[1]=R32(r[0]+0x4u);
r[9]=R32(r[0]);
r[2]=R32(r[1]+0x50u);
r[3]=R16(r[9]+0xeeu);
r[12]=R16(r[2]);
r[0]=r[3]+r[12];
W16(r[9]+0xeeu,r[0]);
goto L_b368c;
L_b3ea0: r[0]=R32(r[0]);
r[14]=0xb3ea8u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3d54;
L_b3eb4: r[0]=R32(r[0]);
r[14]=0xb3ebcu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3e74;
L_b3ec8: r[0]=R32(r[0]);
r[14]=0xb3ed0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3e68;
L_b3edc: r[0]=R32(r[0]);
r[14]=0xb3ee4u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3e5c;
L_b3ef0: r[0]=R32(r[0]);
r[14]=0xb3ef8u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3e50;
L_b3f04: r[0]=R32(r[0]);
r[14]=0xb3f0cu;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3e44;
L_b3f18: r[0]=R32(r[0]);
r[14]=0xb3f20u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3e38;
L_b3f2c: r[0]=R32(r[0]);
r[14]=0xb3f34u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3e2c;
L_b3f40: r[0]=R32(r[0]);
r[14]=0xb3f48u;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
goto L_b3e1c;
L_b3f54: r[0]=R32(r[0]);
r[14]=0xb3f5cu;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3df4;
L_b3f68: r[0]=R32(r[0]);
r[14]=0xb3f70u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b3de4;
L_b3f7c: r[0]=R32(r[0]);
r[14]=0xb3f84u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3db4;
L_b3f90: r[0]=R32(r[0]);
r[14]=0xb3f98u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b3da4;
L_b3fa4: r[0]=R32(r[0]);
r[14]=0xb3facu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b3dd4;
L_b3fb8: r[0]=R32(r[0]);
r[14]=0xb3fc0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b3dc4;
L_b3fcc: r[12]=R32(r[3]);
r[9]=R16(r[3]+0x4u);
r[8]=R32(r[12]);
W16(r[8]+0xecu,r[9]);
r[8]=r[6];
goto L_b368c;
L_b3fe4: r[8]=R32(r[13]);
r[1]=R32(r[13]);
r[0]=R32(r[8]);
r[2]=R16(r[1]+0x4u);
r[3]=R32(r[0]);
W16(r[3]+0xecu,r[2]);
r[2]=r[3];
goto L_b3670;
L_b4004: r[0]=R32(r[0]);
r[14]=0xb400cu;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b3e04;
}
void f_b4018(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=r[1];
r[1]=R32(r[1]);
r[11]=r[0];
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3];
if(Z){goto L_b471c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[8];}
if(Z){goto L_b4348;}
r[10]=0x0u;
r[5]=r[8];
r[4]=r[10];
goto L_b40a4;
L_b4060: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b40bc;}
r[0]=R32(r[11]);
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[3]+0x14u);
W32(r[13],r[12]);
r[14]=0xb407cu;f_d4778(c);
r[12]=R32(r[13]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b40cc;}
L_b4090: {uint32_t ea=r[5]+0x4u;uint32_t t=R32(ea);r[5]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b435c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4264;}
L_b40a4: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[10]=r[5];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b4060;}
L_b40bc: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b4090;}
L_b40cc: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4590;}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b425c;}
r[3]=R32(r[12]);
r[1]=r[10]-r[8];
r[0]=r[1]-0x4u;
r[5]=R32(r[8]);
r[12]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[8]=r[8]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[0]>>2);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[9]&0x3u;
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b425c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b41b8;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4188;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4160;}
r[9]=R32(r[3]+0x8u);
r[5]=R32(r[3]+0xcu);
r[12]=R32(r[8]);
r[2]=r[9]-0x1u;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[5]<<2),r[12]);}
if(!C){r[2]=r[5]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4160: r[12]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[0]=R32(r[8]);
r[5]=r[12]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4188: r[0]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[8]);
r[2]=r[0]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b425c;}
L_b41b8: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[0]=R32(r[8]);
r[5]=r[2]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b41e4;}
r[9]=R32(r[3]+0x4u);
W32(r[9]+(r[1]<<2),r[0]);
r[0]=r[1]+0x1u;
r[1]=r[0];
W32(r[3]+0xcu,r[0]);
L_b41e4: r[2]=R32(r[3]+0x8u);
r[9]=R32(r[8]+0x4u);
r[5]=R32(r[3]+0x8u);
r[0]=r[2]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[8]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[5]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[9]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
r[12]=r[9]-0x1u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[8]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[8]=r[8]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b41b8;}
L_b425c: r[5]=r[8]+0x4u;
goto L_b434c;
L_b4264: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4348;}
r[3]=R32(r[12]);
r[0]=r[5]-r[8];
r[12]=r[0]-0x4u;
r[0]=R32(r[8]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[8]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4348;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b44e8;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4318;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b42f0;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[8]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b42f0: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4318: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b44e8;}
L_b4348: r[5]=r[5]+0x4u;
L_b434c: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b435c: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b471c;}
r[3]=R32(r[12]);
r[0]=r[5]-r[8];
r[12]=r[0]-0x4u;
r[0]=R32(r[8]);
r[1]=(r[12]>>2);
r[9]=R32(r[3]+0x8u);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[8]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b434c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4440;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4410;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b43e8;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[8]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b43e8: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4410: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b434c;}
L_b4440: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b446c;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b446c: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4440;}
goto L_b434c;
L_b44e8: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b4514;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b4514: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b44e8;}
goto L_b4348;
L_b4590: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b471c;}
r[3]=R32(r[12]);
r[9]=r[5]-r[8];
r[12]=r[9]-0x4u;
r[9]=R32(r[8]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[0]=r[2]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[8]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b434c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4674;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4644;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b461c;}
r[9]=R32(r[3]+0x8u);
r[12]=R32(r[3]+0xcu);
r[1]=R32(r[8]+0x4u);
r[2]=r[9]-0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[12]<<2),r[1]);}
if(!C){r[2]=r[12]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b461c: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4644: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b434c;}
L_b4674: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[14]=r[2]-0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b46a0;}
r[9]=R32(r[3]+0x4u);
W32(r[9]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b46a0: r[9]=R32(r[3]+0x8u);
r[12]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[9]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4674;}
goto L_b434c;
L_b471c: r[5]=r[8];
goto L_b434c;
}
void f_b4724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=r[1];
r[1]=R32(r[1]);
r[11]=r[0];
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3];
if(Z){goto L_b4e28;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[10];}
if(Z){goto L_b4a54;}
r[8]=0x0u;
r[5]=r[10];
r[4]=r[8];
goto L_b47b0;
L_b476c: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b47c8;}
r[0]=R32(r[11]);
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[3]+0x14u);
W32(r[13],r[12]);
r[14]=0xb4788u;f_d4778(c);
r[12]=R32(r[13]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b47d8;}
L_b479c: {uint32_t ea=r[5]+0x4u;uint32_t t=R32(ea);r[5]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a68;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4970;}
L_b47b0: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[8]=r[5];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b476c;}
L_b47c8: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b479c;}
L_b47d8: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4c9c;}
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4968;}
r[3]=R32(r[12]);
r[1]=r[8]-r[10];
r[12]=r[1]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[9]=(r[12]>>2);
r[5]=r[2]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[9]&0x3u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4968;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b48c4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4894;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b486c;}
r[12]=R32(r[3]+0x8u);
r[5]=R32(r[3]+0xcu);
r[9]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[5]<<2),r[9]);}
if(!C){r[2]=r[5]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b486c: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[5]=R32(r[0]);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4894: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[5]=r[9]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4968;}
L_b48c4: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[5]=r[2]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b48f0;}
r[14]=R32(r[3]+0x4u);
r[9]=r[1]+0x1u;
W32(r[3]+0xcu,r[9]);
W32(r[14]+(r[1]<<2),r[12]);
r[1]=r[9];
L_b48f0: r[12]=R32(r[3]+0x8u);
r[5]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[9]=r[12]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=R32(r[3]+0x8u);
r[9]=R32(r[14]+0x4u);
r[5]=R32(r[3]+0x8u);
r[12]=r[2]-0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[5]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b48c4;}
L_b4968: r[5]=r[8]+0x4u;
goto L_b4a58;
L_b4970: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a54;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a54;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4bf4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a24;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b49fc;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b49fc: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4a24: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4bf4;}
L_b4a54: r[5]=r[5]+0x4u;
L_b4a58: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b4a68: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4e28;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a58;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4b4c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4b1c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4af4;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4af4: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4b1c: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a58;}
L_b4b4c: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b4b78;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b4b78: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4b4c;}
goto L_b4a58;
L_b4bf4: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b4c20;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b4c20: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4bf4;}
goto L_b4a54;
L_b4c9c: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4e28;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[1]=(r[12]>>2);
r[9]=R32(r[3]+0x8u);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a58;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4d80;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4d50;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4d28;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4d28: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4d50: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4a58;}
L_b4d80: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b4dac;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b4dac: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4d80;}
goto L_b4a58;
L_b4e28: r[5]=r[10];
goto L_b4a58;
}
void f_b4e30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=r[1];
r[1]=R32(r[1]);
r[11]=r[0];
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3];
if(Z){goto L_b5534;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[10];}
if(Z){goto L_b5160;}
r[8]=0x0u;
r[5]=r[10];
r[4]=r[8];
goto L_b4ebc;
L_b4e78: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4ed4;}
r[0]=R32(r[11]);
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[3]+0x14u);
W32(r[13],r[12]);
r[14]=0xb4e94u;f_d4778(c);
r[12]=R32(r[13]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b4ee4;}
L_b4ea8: {uint32_t ea=r[5]+0x4u;uint32_t t=R32(ea);r[5]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5174;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b507c;}
L_b4ebc: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[8]=r[5];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b4e78;}
L_b4ed4: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b4ea8;}
L_b4ee4: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b53a8;}
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5074;}
r[3]=R32(r[12]);
r[1]=r[8]-r[10];
r[12]=r[1]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[9]=(r[12]>>2);
r[5]=r[2]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[9]&0x3u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5074;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4fd0;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4fa0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b4f78;}
r[12]=R32(r[3]+0x8u);
r[5]=R32(r[3]+0xcu);
r[9]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[5]<<2),r[9]);}
if(!C){r[2]=r[5]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4f78: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[5]=R32(r[0]);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b4fa0: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[5]=r[9]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5074;}
L_b4fd0: r[2]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[5]=r[2]-0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b4ffc;}
r[14]=R32(r[3]+0x4u);
r[9]=r[1]+0x1u;
W32(r[3]+0xcu,r[9]);
W32(r[14]+(r[1]<<2),r[12]);
r[1]=r[9];
L_b4ffc: r[12]=R32(r[3]+0x8u);
r[5]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[9]=r[12]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[5]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=R32(r[3]+0x8u);
r[9]=R32(r[14]+0x4u);
r[5]=R32(r[3]+0x8u);
r[12]=r[2]-0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[5]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[12]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b4fd0;}
L_b5074: r[5]=r[8]+0x4u;
goto L_b5164;
L_b507c: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5160;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5160;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5300;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5130;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5108;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b5108: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b5130: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5300;}
L_b5160: r[5]=r[5]+0x4u;
L_b5164: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b5174: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5534;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[2]=R32(r[3]+0x8u);
r[1]=(r[12]>>2);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[9]=r[2]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5164;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5258;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5228;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5200;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b5200: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b5228: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5164;}
L_b5258: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b5284;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b5284: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5258;}
goto L_b5164;
L_b5300: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b532c;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b532c: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5300;}
goto L_b5160;
L_b53a8: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5534;}
r[3]=R32(r[12]);
r[0]=r[5]-r[10];
r[12]=r[0]-0x4u;
r[0]=R32(r[10]);
r[1]=(r[12]>>2);
r[9]=R32(r[3]+0x8u);
r[12]=r[1]&0x3u;
r[1]=R32(r[3]+0xcu);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[0]);}
if(!C){r[2]=r[1]+0x1u;}
r[0]=r[10]+0x4u;
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5164;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b548c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b545c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5434;}
r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[10]+0x4u);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b5434: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
L_b545c: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[3]+0xcu);
r[1]=R32(r[0]);
r[2]=r[12]-0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[9]<<2),r[1]);}
if(!C){r[2]=r[9]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5164;}
L_b548c: r[9]=R32(r[3]+0x8u);
r[1]=R32(r[3]+0xcu);
r[12]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b54b8;}
r[14]=R32(r[3]+0x4u);
W32(r[14]+(r[1]<<2),r[12]);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[3]+0xcu,r[12]);
L_b54b8: r[12]=R32(r[3]+0x8u);
r[9]=R32(r[0]+0x4u);
r[14]=r[0]+0x4u;
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x8u);
if(!C){r[2]=R32(r[3]+0x4u);}
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[14]+0x4u);
if(!C){r[2]=R32(r[3]+0x4u);}
r[12]=R32(r[3]+0x8u);
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){r[1]=r[2];}
if(!C){W32(r[3]+0xcu,r[2]);}
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[0]+0xcu);
if(!C){r[2]=R32(r[3]+0x4u);}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+(r[1]<<2),r[9]);}
if(!C){r[2]=r[1]+0x1u;}
if(!C){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b548c;}
goto L_b5164;
L_b5534: r[5]=r[10];
goto L_b5164;
}
void f_b553c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[8]=r[0];
r[11]=r[1];
r[12]=r[2];
r[10]=r[3];
if(!Z){goto L_b561c;}
r[1]=R32(r[1]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5614;}
r[4]=r[11];
L_b5574: {uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x0u;}
if(!Z){r[5]=r[6];}
if(!Z){goto L_b55cc;}
goto L_b5608;
L_b5588: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b55e4;}
r[0]=R32(r[8]);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
W32(r[13],r[12]);
r[14]=0xb55a4u;f_d4778(c);
r[12]=R32(r[13]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[5]=r[5]+r[3];
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_b55f4;}
L_b55b8: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5614;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5608;}
L_b55cc: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[6]=r[4];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b5588;}
L_b55e4: r[3]=0x0u;
r[5]=r[5]+r[3];
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_b55b8;}
L_b55f4: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[6]+0x4u;}
if(Z){r[1]=R32(r[4]);}
if(!Z){r[1]=R32(r[6]+0x4u);}
goto L_b560c;
L_b5608: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
L_b560c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5574;}
L_b5614: {uint32_t x=r[12],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b574c;}
L_b561c: {uint32_t x=r[12],y=0x8u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x14u,r[8]);}
if(!Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_b5680;}
L_b5630: r[1]=r[11];
r[3]=r[13]+0x14u;
r[0]=r[8];
r[2]=r[10];
r[14]=0xb5644u;f_b4e30(c);
r[3]=R32(r[0]);
r[11]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b56a0;}
r[1]=R32(r[8]+0x8u);
r[2]=R32(r[8]+0xcu);
r[0]=r[1]-0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b5630;}
r[12]=R32(r[8]+0x4u);
r[14]=0xau;
r[9]=r[2]+0x1u;
W32(r[8]+0xcu,r[9]);
W32(r[12]+(r[2]<<2),r[14]);
goto L_b5630;
L_b5680: {uint32_t x=r[12],y=0x10u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){W32(r[13]+0xcu,r[8]);}
if(!Z){W32(r[13]+0x10u,r[3]);}
if(!Z){goto L_b56ac;}
{uint32_t x=r[12],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x4u,r[8]);}
if(!Z){W32(r[13]+0x8u,r[2]);}
if(!Z){goto L_b56fc;}
L_b56a0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b56ac: r[1]=r[11];
r[2]=r[10];
r[0]=r[8];
r[3]=r[13]+0xcu;
r[14]=0xb56c0u;f_b4724(c);
r[2]=R32(r[0]);
r[11]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b56a0;}
r[0]=R32(r[8]+0x8u);
r[2]=R32(r[8]+0xcu);
r[3]=r[0]-0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b56ac;}
r[9]=R32(r[8]+0x4u);
r[12]=0xau;
r[1]=r[2]+0x1u;
W32(r[8]+0xcu,r[1]);
W32(r[9]+(r[2]<<2),r[12]);
goto L_b56ac;
L_b56fc: r[1]=r[11];
r[2]=r[10];
r[0]=r[8];
r[3]=r[13]+0x4u;
r[14]=0xb5710u;f_b4018(c);
r[2]=R32(r[0]);
r[11]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b56a0;}
r[3]=R32(r[8]+0x8u);
r[2]=R32(r[8]+0xcu);
r[14]=r[3]-0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_b56fc;}
r[1]=R32(r[8]+0x4u);
r[9]=0xau;
r[0]=r[2]+0x1u;
W32(r[8]+0xcu,r[0]);
W32(r[1]+(r[2]<<2),r[9]);
goto L_b56fc;
L_b574c: {uint32_t x=r[12],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b56a0;}
{uint32_t x=r[12],y=0x8u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x14u,r[8]);}
if(!Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_b5680;}
goto L_b5630;
}
void f_b576c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[1]);
W32(r[13]+0x4u,r[0]);
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b6314;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(!Z){r[4]=r[11];}
if(!Z){r[10]=r[8];}
if(!Z){r[5]=r[4];}
if(!Z){goto L_b57d4;}
goto L_b632c;
L_b57b4: r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b5820;}
L_b57c0: {uint32_t ea=r[10]+0x4u;uint32_t t=R32(ea);r[10]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b59c4;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5b98;}
L_b57d4: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[10];}
if(!Z){r[5]=r[4];}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){goto L_b57b4;}
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb5810u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b57c0;}
L_b5820: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6060;}
r[3]=R32(r[13]);
r[12]=R32(r[13]);
r[9]=r[5]+(r[5]>>31);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
r[2]=R32(r[12]+0x4u);
r[10]=R32(r[0]);
r[1]=r[2]-(uint32_t)((int32_t)r[9]>>1);
W16(r[10]+0xecu,r[1]);
if(Z){goto L_b5998;}
r[10]=r[11]-r[8];
r[1]=R32(r[8]);
r[5]=r[10]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b5e68;}
L_b586c: r[4]=r[8]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5998;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5928;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5910;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5900;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b58f0;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b58e0;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b58d0;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b58c0;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5ecc;}
L_b58bc: r[4]=r[4]+0x4u;
L_b58c0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5ee0;}
L_b58cc: r[4]=r[4]+0x4u;
L_b58d0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e7c;}
L_b58dc: r[4]=r[4]+0x4u;
L_b58e0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5eb8;}
L_b58ec: r[4]=r[4]+0x4u;
L_b58f0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5ea4;}
L_b58fc: r[4]=r[4]+0x4u;
L_b5900: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e90;}
L_b590c: r[4]=r[4]+0x4u;
L_b5910: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b604c;}
L_b591c: r[4]=r[4]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5998;}
L_b5928: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e04;}
L_b5934: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5df0;}
L_b5944: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5ddc;}
L_b5950: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5dc8;}
L_b595c: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e54;}
L_b5968: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e40;}
L_b5974: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e2c;}
L_b5980: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e18;}
L_b598c: r[4]=r[4]+0x20u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5928;}
L_b5998: {uint32_t t=r[0];r[10]=R32(t+0);r[12]=R32(t+4);}
r[2]=R32(r[12]+0x50u);
r[9]=R16(r[10]+0xeeu);
r[1]=R16(r[2]);
r[0]=r[9]+r[1];
W16(r[10]+0xeeu,r[0]);
r[10]=r[11]+0x4u;
L_b59b4: r[0]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b59c4: r[1]=R32(r[13]);
r[9]=r[4]+(r[4]>>31);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[1];r[0]=R32(t+0);r[2]=R32(t+4);}
r[12]=R32(r[0]);
r[3]=r[2]-(uint32_t)((int32_t)r[9]>>1);
W16(r[12]+0xecu,r[3]);
if(Z){goto L_b59b4;}
r[9]=r[10]-r[8];
r[4]=r[9]-0x4u;
r[3]=(r[4]>>2);
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b5b80;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f64;}
L_b5a04: r[2]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
r[0]=R32(r[2]);
if(Z){goto L_b5b80;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5ab8;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5aa0;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5a88;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5a70;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5a58;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f58;}
L_b5a4c: r[4]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[4]);
L_b5a58: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f70;}
L_b5a64: r[1]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[1]);
L_b5a70: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f7c;}
L_b5a7c: r[9]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[9]);
L_b5a88: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f88;}
L_b5a94: r[3]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[3]);
L_b5aa0: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5fa0;}
L_b5aac: r[12]=R32(r[13]);
r[8]=r[8]+0x4u;
r[0]=R32(r[12]);
L_b5ab8: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f94;}
L_b5ac4: r[8]=r[8]+0x4u;
r[2]=R32(r[13]);
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
if(!Z){goto L_b5b8c;}
L_b5adc: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b59b4;}
r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f4c;}
L_b5afc: r[9]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[9]);
if(!Z){goto L_b5f40;}
L_b5b10: r[4]=R32(r[13]);
r[1]=R32(r[8]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]);
if(!Z){goto L_b5f34;}
L_b5b24: r[3]=R32(r[13]);
r[1]=R32(r[8]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]);
if(!Z){goto L_b5f28;}
L_b5b38: r[12]=R32(r[13]);
r[1]=R32(r[8]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]);
if(!Z){goto L_b5f1c;}
L_b5b4c: r[2]=R32(r[13]);
r[1]=R32(r[8]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]);
if(!Z){goto L_b5ef4;}
r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[1]=R32(r[8]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5f10;}
L_b5b74: r[9]=R32(r[13]);
r[8]=r[8]+0x20u;
r[0]=R32(r[9]);
L_b5b80: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5adc;}
L_b5b8c: r[0]=R32(r[0]);
r[14]=0xb5b94u;f_d4e14(c);
goto L_b5adc;
L_b5b98: r[9]=R32(r[13]);
r[3]=r[4]+(r[4]>>31);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[9];r[0]=R32(t+0);r[2]=R32(t+4);}
r[12]=R32(r[0]);
r[1]=r[2]-(uint32_t)((int32_t)r[3]>>1);
W16(r[12]+0xecu,r[1]);
if(Z){goto L_b5c90;}
r[3]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[3]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b6038;}
L_b5bd4: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c90;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5d28;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c78;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c68;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c58;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c48;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c38;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c28;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d60;}
L_b5c24: r[4]=r[4]+0x4u;
L_b5c28: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d4c;}
L_b5c34: r[4]=r[4]+0x4u;
L_b5c38: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d38;}
L_b5c44: r[4]=r[4]+0x4u;
L_b5c48: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5db0;}
r[4]=r[4]+0x4u;
L_b5c58: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d9c;}
L_b5c64: r[4]=r[4]+0x4u;
L_b5c68: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d88;}
L_b5c74: r[4]=r[4]+0x4u;
L_b5c78: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d74;}
L_b5c84: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5d28;}
L_b5c90: r[9]=R32(r[0]+0x4u);
r[12]=R32(r[0]);
r[10]=r[10]+0x4u;
r[2]=R32(r[9]+0x50u);
r[3]=R16(r[12]+0xeeu);
r[1]=R16(r[2]);
r[0]=r[3]+r[1];
W16(r[12]+0xeeu,r[0]);
goto L_b59b4;
L_b5cb4: r[0]=R32(r[0]);
r[14]=0xb5cbcu;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
L_b5cc4: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6024;}
L_b5cd4: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6010;}
L_b5ce0: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5ffc;}
L_b5cec: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5fe8;}
L_b5cf8: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5fd4;}
L_b5d04: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5fc0;}
L_b5d10: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5fac;}
L_b5d1c: r[4]=r[4]+0x20u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5c90;}
L_b5d28: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5cc4;}
goto L_b5cb4;
L_b5d38: r[0]=R32(r[0]);
r[14]=0xb5d40u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b5c44;
L_b5d4c: r[0]=R32(r[0]);
r[14]=0xb5d54u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b5c34;
L_b5d60: r[0]=R32(r[0]);
r[14]=0xb5d68u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b5c24;
L_b5d74: r[0]=R32(r[0]);
r[14]=0xb5d7cu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b5c84;
L_b5d88: r[0]=R32(r[0]);
r[14]=0xb5d90u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b5c74;
L_b5d9c: r[0]=R32(r[0]);
r[14]=0xb5da4u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b5c64;
L_b5db0: r[0]=R32(r[0]);
r[14]=0xb5db8u;f_d4e14(c);
r[3]=R32(r[13]);
r[4]=r[4]+0x4u;
r[0]=R32(r[3]);
goto L_b5c58;
L_b5dc8: r[0]=R32(r[0]);
r[14]=0xb5dd0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b595c;
L_b5ddc: r[0]=R32(r[0]);
r[14]=0xb5de4u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b5950;
L_b5df0: r[0]=R32(r[0]);
r[14]=0xb5df8u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b5944;
L_b5e04: r[0]=R32(r[0]);
r[14]=0xb5e0cu;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
goto L_b5934;
L_b5e18: r[0]=R32(r[0]);
r[14]=0xb5e20u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b598c;
L_b5e2c: r[0]=R32(r[0]);
r[14]=0xb5e34u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b5980;
L_b5e40: r[0]=R32(r[0]);
r[14]=0xb5e48u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b5974;
L_b5e54: r[0]=R32(r[0]);
r[14]=0xb5e5cu;f_d4e14(c);
r[10]=R32(r[13]);
r[0]=R32(r[10]);
goto L_b5968;
L_b5e68: r[0]=R32(r[0]);
r[14]=0xb5e70u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b586c;
L_b5e7c: r[0]=R32(r[0]);
r[14]=0xb5e84u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b58dc;
L_b5e90: r[0]=R32(r[0]);
r[14]=0xb5e98u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b590c;
L_b5ea4: r[0]=R32(r[0]);
r[14]=0xb5eacu;f_d4e14(c);
r[10]=R32(r[13]);
r[0]=R32(r[10]);
goto L_b58fc;
L_b5eb8: r[0]=R32(r[0]);
r[14]=0xb5ec0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b58ec;
L_b5ecc: r[0]=R32(r[0]);
r[14]=0xb5ed4u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b58bc;
L_b5ee0: r[0]=R32(r[0]);
r[14]=0xb5ee8u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b58cc;
L_b5ef4: r[0]=R32(r[0]);
r[14]=0xb5efcu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
r[1]=R32(r[8]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5b74;}
L_b5f10: r[0]=R32(r[0]);
r[14]=0xb5f18u;f_d4e14(c);
goto L_b5b74;
L_b5f1c: r[0]=R32(r[0]);
r[14]=0xb5f24u;f_d4e14(c);
goto L_b5b4c;
L_b5f28: r[0]=R32(r[0]);
r[14]=0xb5f30u;f_d4e14(c);
goto L_b5b38;
L_b5f34: r[0]=R32(r[0]);
r[14]=0xb5f3cu;f_d4e14(c);
goto L_b5b24;
L_b5f40: r[0]=R32(r[0]);
r[14]=0xb5f48u;f_d4e14(c);
goto L_b5b10;
L_b5f4c: r[0]=R32(r[0]);
r[14]=0xb5f54u;f_d4e14(c);
goto L_b5afc;
L_b5f58: r[0]=R32(r[0]);
r[14]=0xb5f60u;f_d4e14(c);
goto L_b5a4c;
L_b5f64: r[0]=r[12];
r[14]=0xb5f6cu;f_d4e14(c);
goto L_b5a04;
L_b5f70: r[0]=R32(r[0]);
r[14]=0xb5f78u;f_d4e14(c);
goto L_b5a64;
L_b5f7c: r[0]=R32(r[0]);
r[14]=0xb5f84u;f_d4e14(c);
goto L_b5a7c;
L_b5f88: r[0]=R32(r[0]);
r[14]=0xb5f90u;f_d4e14(c);
goto L_b5a94;
L_b5f94: r[0]=R32(r[0]);
r[14]=0xb5f9cu;f_d4e14(c);
goto L_b5ac4;
L_b5fa0: r[0]=R32(r[0]);
r[14]=0xb5fa8u;f_d4e14(c);
goto L_b5aac;
L_b5fac: r[0]=R32(r[0]);
r[14]=0xb5fb4u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b5d1c;
L_b5fc0: r[0]=R32(r[0]);
r[14]=0xb5fc8u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b5d10;
L_b5fd4: r[0]=R32(r[0]);
r[14]=0xb5fdcu;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b5d04;
L_b5fe8: r[0]=R32(r[0]);
r[14]=0xb5ff0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b5cf8;
L_b5ffc: r[0]=R32(r[0]);
r[14]=0xb6004u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b5cec;
L_b6010: r[0]=R32(r[0]);
r[14]=0xb6018u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b5ce0;
L_b6024: r[0]=R32(r[0]);
r[14]=0xb602cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b5cd4;
L_b6038: r[0]=R32(r[0]);
r[14]=0xb6040u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b5bd4;
L_b604c: r[0]=R32(r[0]);
r[14]=0xb6054u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b591c;
L_b6060: r[12]=R32(r[13]);
r[3]=r[4]-r[3];
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+(r[3]>>31);
{uint32_t t=r[12];r[0]=R32(t+0);r[2]=R32(t+4);}
r[1]=R32(r[0]);
r[3]=r[2]-(uint32_t)((int32_t)r[9]>>1);
W16(r[1]+0xecu,r[3]);
if(Z){goto L_b61cc;}
r[12]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[12]-0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x7u;
if(!Z){goto L_b61e8;}
L_b60a0: r[4]=r[8]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b61cc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b615c;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6144;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6134;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6124;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6114;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6104;}
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b60f4;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b62d8;}
L_b60f0: r[4]=r[4]+0x4u;
L_b60f4: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b62c4;}
L_b6100: r[4]=r[4]+0x4u;
L_b6104: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6300;}
L_b6110: r[4]=r[4]+0x4u;
L_b6114: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b62ec;}
L_b6120: r[4]=r[4]+0x4u;
L_b6124: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b62b0;}
L_b6130: r[4]=r[4]+0x4u;
L_b6134: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b629c;}
L_b6140: r[4]=r[4]+0x4u;
L_b6144: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6348;}
L_b6150: r[4]=r[4]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b61cc;}
L_b615c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6288;}
L_b6168: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6274;}
L_b6178: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6260;}
L_b6184: r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b624c;}
L_b6190: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6238;}
L_b619c: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6224;}
L_b61a8: r[1]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6210;}
L_b61b4: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b61fc;}
L_b61c0: r[4]=r[4]+0x20u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b615c;}
L_b61cc: {uint32_t t=r[0];r[1]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[3]+0x50u);
r[2]=R16(r[1]+0xeeu);
r[9]=R16(r[12]);
r[0]=r[2]+r[9];
W16(r[1]+0xeeu,r[0]);
goto L_b59b4;
L_b61e8: r[0]=R32(r[0]);
r[14]=0xb61f0u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b60a0;
L_b61fc: r[0]=R32(r[0]);
r[14]=0xb6204u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b61c0;
L_b6210: r[0]=R32(r[0]);
r[14]=0xb6218u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b61b4;
L_b6224: r[0]=R32(r[0]);
r[14]=0xb622cu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b61a8;
L_b6238: r[0]=R32(r[0]);
r[14]=0xb6240u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b619c;
L_b624c: r[0]=R32(r[0]);
r[14]=0xb6254u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b6190;
L_b6260: r[0]=R32(r[0]);
r[14]=0xb6268u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b6184;
L_b6274: r[0]=R32(r[0]);
r[14]=0xb627cu;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b6178;
L_b6288: r[0]=R32(r[0]);
r[14]=0xb6290u;f_d4e14(c);
r[5]=R32(r[13]);
r[0]=R32(r[5]);
goto L_b6168;
L_b629c: r[0]=R32(r[0]);
r[14]=0xb62a4u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b6140;
L_b62b0: r[0]=R32(r[0]);
r[14]=0xb62b8u;f_d4e14(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]);
goto L_b6130;
L_b62c4: r[0]=R32(r[0]);
r[14]=0xb62ccu;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b6100;
L_b62d8: r[0]=R32(r[0]);
r[14]=0xb62e0u;f_d4e14(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]);
goto L_b60f0;
L_b62ec: r[0]=R32(r[0]);
r[14]=0xb62f4u;f_d4e14(c);
r[12]=R32(r[13]);
r[0]=R32(r[12]);
goto L_b6120;
L_b6300: r[0]=R32(r[0]);
r[14]=0xb6308u;f_d4e14(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]);
goto L_b6110;
L_b6314: r[9]=R32(r[3]);
r[1]=R16(r[3]+0x4u);
r[10]=R32(r[9]);
W16(r[10]+0xecu,r[1]);
r[10]=r[8];
goto L_b59b4;
L_b632c: r[2]=R32(r[13]);
r[10]=r[8];
r[0]=R32(r[2]);
r[12]=R16(r[2]+0x4u);
r[3]=R32(r[0]);
W16(r[3]+0xecu,r[12]);
goto L_b5c90;
L_b6348: r[0]=R32(r[0]);
r[14]=0xb6350u;f_d4e14(c);
r[9]=R32(r[13]);
r[0]=R32(r[9]);
goto L_b6150;
}
void f_b635c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[11]=r[0];
r[10]=r[1];
r[9]=r[2];
r[8]=r[3];
if(!Z){goto L_b6470;}
r[1]=R32(r[1]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
if(Z){goto L_b6444;}
r[4]=r[10];
r[12]=0x1u;
L_b639c: {uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x0u;}
if(!Z){r[5]=r[6];}
if(!Z){goto L_b63d0;}
goto L_b6434;
L_b63b0: r[5]=r[5]+r[3];
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_b6418;}
L_b63bc: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6444;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6434;}
L_b63d0: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[6]=r[4];}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){goto L_b63b0;}
r[0]=R32(r[11]+0x4u);
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[3]+0x14u);
W32(r[13]+0x4u,r[9]);
W32(r[13],r[12]);
r[14]=0xb6400u;f_d4778(c);
r[12]=R32(r[13]);
r[9]=R32(r[13]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[5]=r[5]+r[3];
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_b63bc;}
L_b6418: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x1u;}
if(!Z){r[1]=R32(r[6]+0x4u);}
if(Z){r[1]=R32(r[4]);}
if(!Z){r[4]=r[6]+0x4u;}
if(Z){r[12]=r[12]+0x1u;}
goto L_b643c;
L_b6434: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
r[12]=r[12]+0x1u;
L_b643c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b639c;}
L_b6444: r[2]=R32(r[11]+0x4u);
{uint32_t x=r[9],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[1]=R32(r[2]+0x50u);
r[0]=(uint32_t)(int16_t)R16(r[1]);
r[3]=r[0]*r[12];
if(Z){goto L_b64f8;}
r[12]=R32(r[11]);
r[1]=r[3]+(r[3]>>31);
r[0]=R16(r[12]+0xeeu);
r[3]=r[0]-(uint32_t)((int32_t)r[1]>>1);
W16(r[12]+0xeeu,r[3]);
L_b6470: {uint32_t x=r[9],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_b64c0;}
L_b6478: {uint32_t x=r[9],y=0x10u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b651c;}
r[12]=R32(r[11]);
W32(r[13]+0x10u,r[11]);
r[1]=(uint32_t)(int16_t)R16(r[12]+0xecu);
W32(r[13]+0x14u,r[1]);
L_b6490: r[1]=r[10];
r[3]=r[13]+0x10u;
r[0]=r[11];
r[2]=r[8];
r[14]=0xb64a4u;f_b576c(c);
r[3]=R32(r[0]);
r[10]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6490;}
L_b64b4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b64c0: r[14]=R32(r[11]);
W32(r[13]+0x18u,r[11]);
r[9]=(uint32_t)(int16_t)R16(r[14]+0xecu);
W32(r[13]+0x1cu,r[9]);
L_b64d0: r[1]=r[10];
r[0]=r[11];
r[2]=r[8];
r[3]=r[13]+0x18u;
r[14]=0xb64e4u;f_b3464(c);
r[10]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b64d0;}
goto L_b64b4;
L_b64f8: {uint32_t x=r[9],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b64b4;}
r[12]=R32(r[11]);
{uint32_t x=r[9],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
r[2]=R16(r[12]+0xeeu);
r[3]=r[2]-r[3];
W16(r[12]+0xeeu,r[3]);
if(Z){goto L_b6478;}
goto L_b64c0;
L_b651c: {uint32_t x=r[9],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b64b4;}
r[9]=R32(r[11]);
W32(r[13]+0x8u,r[11]);
r[2]=(uint32_t)(int16_t)R16(r[9]+0xecu);
W32(r[13]+0xcu,r[2]);
L_b6534: r[1]=r[10];
r[0]=r[11];
r[2]=r[8];
r[3]=r[13]+0x8u;
r[14]=0xb6548u;f_b2870(c);
r[10]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6534;}
goto L_b64b4;
}
void f_b655c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[6]=r[1];
r[1]=R32(r[1]);
r[11]=r[0];
r[5]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b7138;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=0x0u;}
if(!Z){r[8]=r[6];}
if(!Z){r[4]=r[10];}
if(!Z){goto L_b65dc;}
goto L_b7150;
L_b65a0: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b65f4;}
r[0]=R32(r[11]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb65b8u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b6604;}
L_b65c8: {uint32_t ea=r[8]+0x4u;uint32_t t=R32(ea);r[8]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6810;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b69a4;}
L_b65dc: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[10]=r[8];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b65a0;}
L_b65f4: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b65c8;}
L_b6604: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6d30;}
r[0]=R32(r[13]);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[12]=R16(r[0]+0x4u);
r[8]=R32(r[2]);
W16(r[8]+0xecu,r[12]);
if(Z){goto L_b67e0;}
r[9]=r[10]-r[6];
r[4]=r[9]-0x4u;
r[1]=(r[4]>>2);
r[4]=r[1]&0x3u;
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b70d4;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6fd0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6664;}
r[0]=R32(r[2]);
r[14]=0xb665cu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b6664: r[6]=r[6]+0x4u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b67e0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6720;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b66e8;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b66b8;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b71a4;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b71bc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b66b4;}
r[0]=R32(r[2]);
r[14]=0xb66acu;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b66b4: r[6]=r[6]+0x4u;
L_b66b8: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7188;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b71ec;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b66e4;}
r[0]=R32(r[2]);
r[14]=0xb66dcu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b66e4: r[6]=r[6]+0x4u;
L_b66e8: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7170;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b71d4;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6714;}
r[0]=R32(r[2]);
r[14]=0xb670cu;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b6714: r[6]=r[6]+0x4u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b67e0;}
L_b6720: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6ce8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6eac;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b674c;}
r[0]=R32(r[2]);
r[14]=0xb6744u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b674c: r[1]=R32(r[6]+0x4u);
r[4]=r[6]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6d18;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e7c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b677c;}
r[0]=R32(r[2]);
r[14]=0xb6774u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b677c: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6d00;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e64;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b67a8;}
r[0]=R32(r[2]);
r[14]=0xb67a0u;f_d4e14(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
L_b67a8: r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6cd0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e94;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b67d4;}
r[0]=R32(r[2]);
r[14]=0xb67ccu;f_d4e14(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
L_b67d4: r[6]=r[4]+0xcu;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6720;}
L_b67e0: r[0]=R32(r[2]+0x4u);
r[1]=R32(r[2]);
r[12]=R32(r[0]+0x50u);
r[8]=R16(r[1]+0xeeu);
r[9]=R16(r[12]);
r[2]=r[8]+r[9];
r[8]=r[6]+0x4u;
W16(r[1]+0xeeu,r[2]);
L_b6800: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b6810: r[1]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[1]);
r[3]=R16(r[1]+0x4u);
r[0]=R32(r[2]);
W16(r[0]+0xecu,r[3]);
if(Z){goto L_b6800;}
r[12]=r[8]-r[6];
r[4]=r[12]-0x4u;
r[9]=(r[4]>>2);
{uint32_t x=r[9],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b6988;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7000;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7090;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6ed0;}
L_b685c: r[12]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[6]+0x4u;
r[2]=R32(r[12]);
if(Z){goto L_b6988;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b68a0;}
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b700c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b709c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6ec4;}
L_b6894: r[0]=R32(r[13]);
r[6]=r[6]+0x4u;
r[2]=R32(r[0]);
L_b68a0: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b701c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b70ac;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6ed8;}
L_b68bc: r[1]=R32(r[13]);
r[6]=r[6]+0x4u;
r[2]=R32(r[1]);
r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6994;}
L_b68d4: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6bd0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b68ec;}
r[0]=R32(r[2]);
r[14]=0xb68ecu;f_d4e14(c);
L_b68ec: r[4]=r[6]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6800;}
r[2]=R32(r[13]);
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[2]);
if(Z){goto L_b6bc0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c00;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6924;}
r[0]=R32(r[3]);
r[14]=0xb6924u;f_d4e14(c);
L_b6924: r[6]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[6]);
if(Z){goto L_b6b90;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6be0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6950;}
r[0]=R32(r[3]);
r[14]=0xb6950u;f_d4e14(c);
L_b6950: r[9]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]);
if(Z){goto L_b6bb0;}
L_b6964: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6bf0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b697c;}
r[0]=R32(r[3]);
r[14]=0xb697cu;f_d4e14(c);
L_b697c: r[6]=r[4]+0xcu;
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b6988: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b68d4;}
L_b6994: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb69a0u;f_d4eb4(c);
goto L_b68ec;
L_b69a4: r[1]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[1]);
r[3]=R16(r[1]+0x4u);
r[0]=R32(r[2]);
W16(r[0]+0xecu,r[3]);
if(Z){goto L_b6b68;}
r[12]=r[8]-r[6];
r[1]=R32(r[6]);
r[5]=r[12]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(r[5]>>2);
r[5]=r[3]&0x3u;
if(Z){goto L_b702c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b70bc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6ee4;}
L_b69ec: r[4]=r[6]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6b68;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6aa8;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6a70;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6a40;}
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7044;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b70ec;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6a3c;}
r[0]=R32(r[2]);
r[14]=0xb6a34u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b6a3c: r[4]=r[4]+0x4u;
L_b6a40: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7074;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b711c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6a6c;}
r[0]=R32(r[2]);
r[14]=0xb6a64u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b6a6c: r[4]=r[4]+0x4u;
L_b6a70: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b705c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7104;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6a9c;}
r[0]=R32(r[2]);
r[14]=0xb6a94u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b6a9c: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6b68;}
L_b6aa8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c10;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6cb8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6ad4;}
r[0]=R32(r[2]);
r[14]=0xb6accu;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b6ad4: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c28;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c88;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6b04;}
r[0]=R32(r[2]);
r[14]=0xb6afcu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b6b04: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c58;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c70;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6b30;}
r[0]=R32(r[2]);
r[14]=0xb6b28u;f_d4e14(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
L_b6b30: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6c40;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6ca0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6b5c;}
r[0]=R32(r[2]);
r[14]=0xb6b54u;f_d4e14(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b6b5c: r[4]=r[5]+0xcu;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6aa8;}
L_b6b68: r[1]=R32(r[2]);
r[6]=r[8];
L_b6b70: r[0]=R32(r[2]+0x4u);
r[8]=R16(r[1]+0xeeu);
r[12]=R32(r[0]+0x50u);
r[9]=R16(r[12]);
r[2]=r[8]+r[9];
r[8]=r[6]+0x4u;
W16(r[1]+0xeeu,r[2]);
goto L_b6800;
L_b6b90: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb6b9cu;f_d4eb4(c);
r[9]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]);
if(!Z){goto L_b6964;}
L_b6bb0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb6bbcu;f_d4eb4(c);
goto L_b697c;
L_b6bc0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb6bccu;f_d4eb4(c);
goto L_b6924;
L_b6bd0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6bdcu;f_d4eb4(c);
goto L_b68ec;
L_b6be0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb6becu;f_d4eb4(c);
goto L_b6950;
L_b6bf0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb6bfcu;f_d4eb4(c);
goto L_b697c;
L_b6c00: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb6c0cu;f_d4eb4(c);
goto L_b6924;
L_b6c10: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c1cu;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b6ad4;
L_b6c28: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c34u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b6b04;
L_b6c40: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c4cu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6b5c;
L_b6c58: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c64u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b6b30;
L_b6c70: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c7cu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6b30;
L_b6c88: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6c94u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b6b04;
L_b6ca0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6cacu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b6b5c;
L_b6cb8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6cc4u;f_d4eb4(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
goto L_b6ad4;
L_b6cd0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6cdcu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b67d4;
L_b6ce8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6cf4u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b674c;
L_b6d00: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6d0cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b67a8;
L_b6d18: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6d24u;f_d4eb4(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
goto L_b677c;
L_b6d30: r[9]=R32(r[13]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[9]);
r[1]=R16(r[9]+0x4u);
r[3]=R32(r[2]);
W16(r[3]+0xecu,r[1]);
if(Z){goto L_b6e44;}
r[12]=r[8]-r[6];
r[1]=R32(r[6]);
r[5]=r[12]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x3u;
if(Z){goto L_b6fe8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b72b0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6d88;}
r[0]=R32(r[2]);
r[14]=0xb6d80u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b6d88: r[4]=r[6]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e44;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6fac;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e0c;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6ddc;}
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b72c8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7330;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6dd8;}
r[0]=R32(r[2]);
r[14]=0xb6dd0u;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b6dd8: r[4]=r[4]+0x4u;
L_b6ddc: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b72f8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7314;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e08;}
r[0]=R32(r[2]);
r[14]=0xb6e00u;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b6e08: r[4]=r[4]+0x4u;
L_b6e0c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b72e0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7348;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e38;}
r[0]=R32(r[2]);
r[14]=0xb6e30u;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b6e38: r[4]=r[4]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6fac;}
L_b6e44: r[0]=R32(r[2]+0x4u);
r[1]=R32(r[2]);
r[12]=R32(r[0]+0x50u);
r[3]=R16(r[1]+0xeeu);
r[9]=R16(r[12]);
r[2]=r[3]+r[9];
W16(r[1]+0xeeu,r[2]);
goto L_b6800;
L_b6e64: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6e70u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b67a8;
L_b6e7c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6e88u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b677c;
L_b6e94: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6ea0u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b67d4;
L_b6eac: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6eb8u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b674c;
L_b6ec4: r[0]=R32(r[2]);
r[14]=0xb6eccu;f_d4e14(c);
goto L_b6894;
L_b6ed0: r[14]=0xb6ed4u;f_d4e14(c);
goto L_b685c;
L_b6ed8: r[0]=R32(r[2]);
r[14]=0xb6ee0u;f_d4e14(c);
goto L_b68bc;
L_b6ee4: r[0]=R32(r[2]);
r[14]=0xb6eecu;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b69ec;
L_b6ef8: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7250;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6f18;}
r[0]=R32(r[2]);
r[14]=0xb6f10u;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b6f18: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7238;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7280;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6f48;}
r[0]=R32(r[2]);
r[14]=0xb6f40u;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b6f48: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7220;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7268;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6f74;}
r[0]=R32(r[2]);
r[14]=0xb6f6cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b6f74: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7208;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7298;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6fa0;}
r[0]=R32(r[2]);
r[14]=0xb6f98u;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b6fa0: r[4]=r[5]+0xcu;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6e44;}
L_b6fac: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b6ef8;}
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6fc4u;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b6f18;
L_b6fd0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb6fdcu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b6664;
L_b6fe8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb6ff4u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b6d88;
L_b7000: r[1]=r[2]+0xcu;
r[14]=0xb7008u;f_d4eb4(c);
goto L_b685c;
L_b700c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7018u;f_d4eb4(c);
goto L_b6894;
L_b701c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7028u;f_d4eb4(c);
goto L_b68bc;
L_b702c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7038u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b69ec;
L_b7044: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7050u;f_d4eb4(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
goto L_b6a3c;
L_b705c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7068u;f_d4eb4(c);
r[6]=R32(r[13]);
r[2]=R32(r[6]);
goto L_b6a9c;
L_b7074: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb7084u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b6a70;
L_b7090: r[1]=r[2]+0x8u;
r[14]=0xb7098u;f_d4eb4(c);
goto L_b685c;
L_b709c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb70a8u;f_d4eb4(c);
goto L_b6894;
L_b70ac: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb70b8u;f_d4eb4(c);
goto L_b68bc;
L_b70bc: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb70c8u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b69ec;
L_b70d4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb70e0u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6664;
L_b70ec: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb70f8u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6a3c;
L_b7104: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7110u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6a9c;
L_b711c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb712cu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b6a70;
L_b7138: r[9]=R32(r[3]);
r[2]=R16(r[3]+0x4u);
r[8]=R32(r[9]);
W16(r[8]+0xecu,r[2]);
r[8]=r[6];
goto L_b6800;
L_b7150: r[8]=R32(r[13]);
r[0]=R32(r[13]);
r[2]=R32(r[8]);
r[12]=R16(r[0]+0x4u);
r[3]=R32(r[2]);
r[1]=r[3];
W16(r[3]+0xecu,r[12]);
goto L_b6b70;
L_b7170: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb717cu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b6714;
L_b7188: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[6]=r[6]+0x4u;
r[1]=r[2];
r[14]=0xb7198u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b66e8;
L_b71a4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb71b0u;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b66b4;
L_b71bc: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb71c8u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b66b4;
L_b71d4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb71e0u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b6714;
L_b71ec: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[6]=r[6]+0x4u;
r[1]=r[2];
r[14]=0xb71fcu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b66e8;
L_b7208: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7214u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b6fa0;
L_b7220: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb722cu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6f74;
L_b7238: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7244u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b6f48;
L_b7250: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb725cu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6f18;
L_b7268: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7274u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b6f74;
L_b7280: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb728cu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6f48;
L_b7298: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb72a4u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6fa0;
L_b72b0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb72bcu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b6d88;
L_b72c8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb72d4u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6dd8;
L_b72e0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb72ecu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b6e38;
L_b72f8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb7308u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b6e0c;
L_b7314: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb7324u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b6e0c;
L_b7330: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb733cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b6dd8;
L_b7348: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7354u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b6e38;
}
void f_b7360(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[1]);
W32(r[13]+0x4u,r[0]);
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b7f64;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(!Z){r[4]=r[11];}
if(!Z){r[10]=r[8];}
if(!Z){r[5]=r[4];}
if(!Z){goto L_b73e8;}
goto L_b7f7c;
L_b73a8: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7410;}
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb73c4u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b7420;}
L_b73d4: {uint32_t ea=r[10]+0x4u;uint32_t t=R32(ea);r[10]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b762c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b77c8;}
L_b73e8: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[10];}
if(!Z){r[5]=r[4];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b73a8;}
L_b7410: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b73d4;}
L_b7420: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7b58;}
r[0]=R32(r[13]);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[1]=R32(r[0]+0x4u);
r[10]=R32(r[2]);
r[9]=r[1]-r[5];
W16(r[10]+0xecu,r[9]);
if(Z){goto L_b7600;}
r[12]=r[11]-r[8];
r[1]=R32(r[8]);
r[4]=r[12]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[4]>>2);
r[4]=r[0]&0x3u;
if(Z){goto L_b7f00;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7dfc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7484;}
r[0]=R32(r[2]);
r[14]=0xb747cu;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b7484: r[8]=r[8]+0x4u;
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7600;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7540;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7508;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b74d8;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7fd0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7fe8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b74d4;}
r[0]=R32(r[2]);
r[14]=0xb74ccu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b74d4: r[8]=r[8]+0x4u;
L_b74d8: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7fb4;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8018;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7504;}
r[0]=R32(r[2]);
r[14]=0xb74fcu;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b7504: r[8]=r[8]+0x4u;
L_b7508: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7f9c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8000;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7534;}
r[0]=R32(r[2]);
r[14]=0xb752cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b7534: r[8]=r[8]+0x4u;
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7600;}
L_b7540: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7b10;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7cd8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b756c;}
r[0]=R32(r[2]);
r[14]=0xb7564u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b756c: r[1]=R32(r[8]+0x4u);
r[4]=r[8]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7b40;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ca8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b759c;}
r[0]=R32(r[2]);
r[14]=0xb7594u;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b759c: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7b28;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c90;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b75c8;}
r[0]=R32(r[2]);
r[14]=0xb75c0u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b75c8: r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7af8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7cc0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b75f4;}
r[0]=R32(r[2]);
r[14]=0xb75ecu;f_d4e14(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
L_b75f4: r[8]=r[4]+0xcu;
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7540;}
L_b7600: {uint32_t t=r[2];r[1]=R32(t+0);r[12]=R32(t+4);}
r[0]=R32(r[12]+0x50u);
r[9]=R16(r[1]+0xeeu);
r[10]=R16(r[0]);
r[2]=r[9]+r[10];
r[10]=r[8]+0x4u;
W16(r[1]+0xeeu,r[2]);
L_b761c: r[0]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b762c: r[0]=R32(r[13]);
r[1]=R32(r[13]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[9]=R32(r[1]+0x4u);
r[0]=R32(r[2]);
r[3]=r[9]-r[4];
W16(r[0]+0xecu,r[3]);
if(Z){goto L_b761c;}
r[3]=r[10]-r[8];
r[4]=r[3]-0x4u;
r[12]=(r[4]>>2);
{uint32_t x=r[12],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b77ac;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7e2c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ebc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7cfc;}
L_b7680: r[3]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
r[2]=R32(r[3]);
if(Z){goto L_b77ac;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b76c4;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7e38;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ec8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7cf0;}
L_b76b8: r[1]=R32(r[13]);
r[8]=r[8]+0x4u;
r[2]=R32(r[1]);
L_b76c4: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7e48;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ed8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7d04;}
L_b76e0: r[8]=r[8]+0x4u;
r[0]=R32(r[13]);
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
if(Z){goto L_b77b8;}
L_b76f8: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b79f8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7710;}
r[0]=R32(r[2]);
r[14]=0xb7710u;f_d4e14(c);
L_b7710: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b761c;}
r[2]=R32(r[13]);
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[2]);
if(Z){goto L_b79e8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a28;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7748;}
r[0]=R32(r[3]);
r[14]=0xb7748u;f_d4e14(c);
L_b7748: r[8]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[8]);
if(Z){goto L_b79b8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a08;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7774;}
r[0]=R32(r[3]);
r[14]=0xb7774u;f_d4e14(c);
L_b7774: r[12]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[12]);
if(Z){goto L_b79d8;}
L_b7788: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a18;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b77a0;}
r[0]=R32(r[3]);
r[14]=0xb77a0u;f_d4e14(c);
L_b77a0: r[8]=r[4]+0xcu;
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b77ac: r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b76f8;}
L_b77b8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb77c4u;f_d4eb4(c);
goto L_b7710;
L_b77c8: r[12]=R32(r[13]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[12]);
r[0]=R32(r[12]+0x4u);
r[9]=R32(r[2]);
r[1]=r[0]-r[4];
W16(r[9]+0xecu,r[1]);
if(Z){goto L_b7990;}
r[3]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[3]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[5]>>2);
r[5]=r[9]&0x3u;
if(Z){goto L_b7e58;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ee8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7d10;}
L_b7814: r[4]=r[8]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7990;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b78d0;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7898;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7868;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7e70;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7f18;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7864;}
r[0]=R32(r[2]);
r[14]=0xb785cu;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b7864: r[4]=r[4]+0x4u;
L_b7868: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ea0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7f48;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7894;}
r[0]=R32(r[2]);
r[14]=0xb788cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b7894: r[4]=r[4]+0x4u;
L_b7898: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7e88;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7f30;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b78c4;}
r[0]=R32(r[2]);
r[14]=0xb78bcu;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b78c4: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7990;}
L_b78d0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a38;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ae0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b78fc;}
r[0]=R32(r[2]);
r[14]=0xb78f4u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b78fc: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a50;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ab0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b792c;}
r[0]=R32(r[2]);
r[14]=0xb7924u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b792c: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a80;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a98;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7958;}
r[0]=R32(r[2]);
r[14]=0xb7950u;f_d4e14(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
L_b7958: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7a68;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7ac8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7984;}
r[0]=R32(r[2]);
r[14]=0xb797cu;f_d4e14(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b7984: r[4]=r[5]+0xcu;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b78d0;}
L_b7990: r[1]=R32(r[2]);
r[8]=r[10];
L_b7998: r[12]=R32(r[2]+0x4u);
r[9]=R16(r[1]+0xeeu);
r[0]=R32(r[12]+0x50u);
r[10]=R16(r[0]);
r[2]=r[9]+r[10];
r[10]=r[8]+0x4u;
W16(r[1]+0xeeu,r[2]);
goto L_b761c;
L_b79b8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb79c4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[12]);
if(!Z){goto L_b7788;}
L_b79d8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb79e4u;f_d4eb4(c);
goto L_b77a0;
L_b79e8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb79f4u;f_d4eb4(c);
goto L_b7748;
L_b79f8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7a04u;f_d4eb4(c);
goto L_b7710;
L_b7a08: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb7a14u;f_d4eb4(c);
goto L_b7774;
L_b7a18: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb7a24u;f_d4eb4(c);
goto L_b77a0;
L_b7a28: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb7a34u;f_d4eb4(c);
goto L_b7748;
L_b7a38: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7a44u;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b78fc;
L_b7a50: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7a5cu;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b792c;
L_b7a68: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7a74u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b7984;
L_b7a80: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7a8cu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b7958;
L_b7a98: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7aa4u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7958;
L_b7ab0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7abcu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b792c;
L_b7ac8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ad4u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7984;
L_b7ae0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7aecu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b78fc;
L_b7af8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7b04u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b75f4;
L_b7b10: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7b1cu;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b756c;
L_b7b28: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7b34u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b75c8;
L_b7b40: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7b4cu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b759c;
L_b7b58: r[12]=R32(r[13]);
r[0]=r[4]-r[3];
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[12]);
r[1]=R32(r[12]+0x4u);
r[9]=R32(r[2]);
r[3]=r[1]-r[0];
W16(r[9]+0xecu,r[3]);
if(Z){goto L_b7c74;}
r[3]=r[10]-r[8];
r[1]=R32(r[8]);
r[5]=r[3]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x3u;
if(Z){goto L_b7e14;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b80dc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7bb8;}
r[0]=R32(r[2]);
r[14]=0xb7bb0u;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b7bb8: r[4]=r[8]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c74;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7dd8;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c3c;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c0c;}
r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b80f4;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b815c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c08;}
r[0]=R32(r[2]);
r[14]=0xb7c00u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b7c08: r[4]=r[4]+0x4u;
L_b7c0c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8124;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8140;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c38;}
r[0]=R32(r[2]);
r[14]=0xb7c30u;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b7c38: r[4]=r[4]+0x4u;
L_b7c3c: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b810c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8174;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c68;}
r[0]=R32(r[2]);
r[14]=0xb7c60u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b7c68: r[4]=r[4]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7dd8;}
L_b7c74: {uint32_t t=r[2];r[1]=R32(t+0);r[3]=R32(t+4);}
r[9]=R32(r[3]+0x50u);
r[12]=R16(r[1]+0xeeu);
r[0]=R16(r[9]);
r[2]=r[12]+r[0];
W16(r[1]+0xeeu,r[2]);
goto L_b761c;
L_b7c90: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7c9cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b75c8;
L_b7ca8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7cb4u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b759c;
L_b7cc0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7cccu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b75f4;
L_b7cd8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ce4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b756c;
L_b7cf0: r[0]=R32(r[2]);
r[14]=0xb7cf8u;f_d4e14(c);
goto L_b76b8;
L_b7cfc: r[14]=0xb7d00u;f_d4e14(c);
goto L_b7680;
L_b7d04: r[0]=R32(r[2]);
r[14]=0xb7d0cu;f_d4e14(c);
goto L_b76e0;
L_b7d10: r[0]=R32(r[2]);
r[14]=0xb7d18u;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b7814;
L_b7d24: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b807c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7d44;}
r[0]=R32(r[2]);
r[14]=0xb7d3cu;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b7d44: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8064;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b80ac;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7d74;}
r[0]=R32(r[2]);
r[14]=0xb7d6cu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b7d74: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b804c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8094;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7da0;}
r[0]=R32(r[2]);
r[14]=0xb7d98u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b7da0: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8034;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b80c4;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7dcc;}
r[0]=R32(r[2]);
r[14]=0xb7dc4u;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b7dcc: r[4]=r[5]+0xcu;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b7c74;}
L_b7dd8: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b7d24;}
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7df0u;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b7d44;
L_b7dfc: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e08u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b7484;
L_b7e14: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e20u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7bb8;
L_b7e2c: r[1]=r[2]+0xcu;
r[14]=0xb7e34u;f_d4eb4(c);
goto L_b7680;
L_b7e38: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e44u;f_d4eb4(c);
goto L_b76b8;
L_b7e48: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e54u;f_d4eb4(c);
goto L_b76e0;
L_b7e58: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e64u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7814;
L_b7e70: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e7cu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b7864;
L_b7e88: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7e94u;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b78c4;
L_b7ea0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb7eb0u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7898;
L_b7ebc: r[1]=r[2]+0x8u;
r[14]=0xb7ec4u;f_d4eb4(c);
goto L_b7680;
L_b7ec8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ed4u;f_d4eb4(c);
goto L_b76b8;
L_b7ed8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ee4u;f_d4eb4(c);
goto L_b76e0;
L_b7ee8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ef4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b7814;
L_b7f00: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7f0cu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7484;
L_b7f18: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7f24u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b7864;
L_b7f30: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7f3cu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b78c4;
L_b7f48: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb7f58u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b7898;
L_b7f64: r[12]=R32(r[3]);
r[1]=R16(r[3]+0x4u);
r[10]=R32(r[12]);
W16(r[10]+0xecu,r[1]);
r[10]=r[8];
goto L_b761c;
L_b7f7c: r[1]=R32(r[13]);
r[10]=R32(r[13]);
r[2]=R32(r[1]);
r[3]=R16(r[10]+0x4u);
r[9]=R32(r[2]);
r[1]=r[9];
W16(r[9]+0xecu,r[3]);
goto L_b7998;
L_b7f9c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7fa8u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7534;
L_b7fb4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[8]=r[8]+0x4u;
r[1]=r[2];
r[14]=0xb7fc4u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7508;
L_b7fd0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb7fdcu;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b74d4;
L_b7fe8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb7ff4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b74d4;
L_b8000: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb800cu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b7534;
L_b8018: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[8]=r[8]+0x4u;
r[1]=r[2];
r[14]=0xb8028u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b7508;
L_b8034: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8040u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b7dcc;
L_b804c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8058u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b7da0;
L_b8064: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8070u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b7d74;
L_b807c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8088u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7d44;
L_b8094: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb80a0u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b7da0;
L_b80ac: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb80b8u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7d74;
L_b80c4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb80d0u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7dcc;
L_b80dc: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb80e8u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b7bb8;
L_b80f4: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8100u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7c08;
L_b810c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8118u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b7c68;
L_b8124: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8134u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b7c3c;
L_b8140: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8150u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b7c3c;
L_b815c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8168u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b7c08;
L_b8174: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8180u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b7c68;
}
void f_b818c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=r[1];
r[1]=R32(r[1]);
W32(r[13]+0x4u,r[0]);
r[6]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b8da4;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(!Z){r[4]=r[11];}
if(!Z){r[8]=r[10];}
if(!Z){r[5]=r[4];}
if(!Z){goto L_b8214;}
goto L_b8dc0;
L_b81d4: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b823c;}
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
r[14]=0xb81f0u;f_d4778(c);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b824c;}
L_b8200: {uint32_t ea=r[8]+0x4u;uint32_t t=R32(ea);r[8]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b845c;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b85f8;}
L_b8214: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[8];}
if(!Z){r[5]=r[4];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b81d4;}
L_b823c: r[3]=0x0u;
r[4]=r[4]+r[3];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b8200;}
L_b824c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8990;}
r[0]=R32(r[13]);
r[9]=r[5]+(r[5]>>31);
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[1]=R32(r[0]+0x4u);
r[8]=R32(r[2]);
r[3]=r[1]-(uint32_t)((int32_t)r[9]>>1);
W16(r[8]+0xecu,r[3]);
if(Z){goto L_b8430;}
r[3]=r[11]-r[10];
r[1]=R32(r[10]);
r[4]=r[3]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=(r[4]>>2);
r[4]=r[12]&0x3u;
if(Z){goto L_b8d40;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c3c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b82b4;}
r[0]=R32(r[2]);
r[14]=0xb82acu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b82b4: r[10]=r[10]+0x4u;
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8430;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8370;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8338;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8308;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e14;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e2c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8304;}
r[0]=R32(r[2]);
r[14]=0xb82fcu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b8304: r[10]=r[10]+0x4u;
L_b8308: r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8df8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e5c;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8334;}
r[0]=R32(r[2]);
r[14]=0xb832cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b8334: r[10]=r[10]+0x4u;
L_b8338: r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8de0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e44;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8364;}
r[0]=R32(r[2]);
r[14]=0xb835cu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b8364: r[10]=r[10]+0x4u;
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8430;}
L_b8370: r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8948;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8b18;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b839c;}
r[0]=R32(r[2]);
r[14]=0xb8394u;f_d4e14(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
L_b839c: r[1]=R32(r[10]+0x4u);
r[4]=r[10]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8978;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ae8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b83cc;}
r[0]=R32(r[2]);
r[14]=0xb83c4u;f_d4e14(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
L_b83cc: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8960;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ad0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b83f8;}
r[0]=R32(r[2]);
r[14]=0xb83f0u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b83f8: r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8930;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8b00;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8424;}
r[0]=R32(r[2]);
r[14]=0xb841cu;f_d4e14(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
L_b8424: r[10]=r[4]+0xcu;
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8370;}
L_b8430: {uint32_t t=r[2];r[1]=R32(t+0);r[12]=R32(t+4);}
r[8]=r[10]+0x4u;
r[0]=R32(r[12]+0x50u);
r[3]=R16(r[1]+0xeeu);
r[9]=R16(r[0]);
r[2]=r[3]+r[9];
W16(r[1]+0xeeu,r[2]);
L_b844c: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b845c: r[12]=R32(r[13]);
r[9]=r[4]+(r[4]>>31);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[12]);
r[1]=R32(r[12]+0x4u);
r[0]=R32(r[2]);
r[3]=r[1]-(uint32_t)((int32_t)r[9]>>1);
W16(r[0]+0xecu,r[3]);
if(Z){goto L_b844c;}
r[9]=r[8]-r[10];
r[4]=r[9]-0x4u;
r[3]=(r[4]>>2);
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b85dc;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c6c;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8cfc;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8b3c;}
L_b84b0: r[0]=R32(r[13]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+0x4u;
r[2]=R32(r[0]);
if(Z){goto L_b85dc;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b84f4;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c78;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d08;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8b30;}
L_b84e8: r[1]=R32(r[13]);
r[10]=r[10]+0x4u;
r[2]=R32(r[1]);
L_b84f4: r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c88;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d18;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8b44;}
L_b8510: r[10]=r[10]+0x4u;
r[12]=R32(r[13]);
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[12]);
if(Z){goto L_b85e8;}
L_b8528: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8830;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8540;}
r[0]=R32(r[2]);
r[14]=0xb8540u;f_d4e14(c);
L_b8540: r[4]=r[10]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b844c;}
r[2]=R32(r[13]);
r[1]=R32(r[10]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[2]);
if(Z){goto L_b8820;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8860;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8578;}
r[0]=R32(r[3]);
r[14]=0xb8578u;f_d4e14(c);
L_b8578: r[10]=R32(r[13]);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[10]);
if(Z){goto L_b87f0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8840;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b85a4;}
r[0]=R32(r[3]);
r[14]=0xb85a4u;f_d4e14(c);
L_b85a4: r[9]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]);
if(Z){goto L_b8810;}
L_b85b8: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8850;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b85d0;}
r[0]=R32(r[3]);
r[14]=0xb85d0u;f_d4e14(c);
L_b85d0: r[10]=r[4]+0xcu;
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b85dc: r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8528;}
L_b85e8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb85f4u;f_d4eb4(c);
goto L_b8540;
L_b85f8: r[0]=R32(r[13]);
r[9]=R32(r[13]);
r[3]=r[4]+(r[4]>>31);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[0]);
r[1]=R32(r[9]+0x4u);
r[0]=R32(r[2]);
r[12]=r[1]-(uint32_t)((int32_t)r[3]>>1);
W16(r[0]+0xecu,r[12]);
if(Z){goto L_b87c8;}
r[0]=r[8]-r[10];
r[1]=R32(r[10]);
r[5]=r[0]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(r[5]>>2);
r[5]=r[3]&0x3u;
if(Z){goto L_b8c98;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d28;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8b50;}
L_b864c: r[4]=r[10]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b87c8;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8708;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b86d0;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b86a0;}
r[1]=R32(r[10]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8cb0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d58;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b869c;}
r[0]=R32(r[2]);
r[14]=0xb8694u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b869c: r[4]=r[4]+0x4u;
L_b86a0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ce0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d88;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b86cc;}
r[0]=R32(r[2]);
r[14]=0xb86c4u;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b86cc: r[4]=r[4]+0x4u;
L_b86d0: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8cc8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d70;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b86fc;}
r[0]=R32(r[2]);
r[14]=0xb86f4u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b86fc: r[4]=r[4]+0x4u;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b87c8;}
L_b8708: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8870;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8918;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8734;}
r[0]=R32(r[2]);
r[14]=0xb872cu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b8734: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8888;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b88e8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8764;}
r[0]=R32(r[2]);
r[14]=0xb875cu;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b8764: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b88b8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b88d0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8790;}
r[0]=R32(r[2]);
r[14]=0xb8788u;f_d4e14(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
L_b8790: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b88a0;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8900;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b87bc;}
r[0]=R32(r[2]);
r[14]=0xb87b4u;f_d4e14(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
L_b87bc: r[4]=r[5]+0xcu;
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8708;}
L_b87c8: r[1]=R32(r[2]);
r[10]=r[8];
L_b87d0: r[12]=R32(r[2]+0x4u);
r[3]=R16(r[1]+0xeeu);
r[8]=r[10]+0x4u;
r[0]=R32(r[12]+0x50u);
r[9]=R16(r[0]);
r[2]=r[3]+r[9];
W16(r[1]+0xeeu,r[2]);
goto L_b844c;
L_b87f0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb87fcu;f_d4eb4(c);
r[9]=R32(r[13]);
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]);
if(!Z){goto L_b85b8;}
L_b8810: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb881cu;f_d4eb4(c);
goto L_b85d0;
L_b8820: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0xcu;r[0]=t;}
r[1]=r[3];
r[14]=0xb882cu;f_d4eb4(c);
goto L_b8578;
L_b8830: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb883cu;f_d4eb4(c);
goto L_b8540;
L_b8840: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb884cu;f_d4eb4(c);
goto L_b85a4;
L_b8850: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb885cu;f_d4eb4(c);
goto L_b85d0;
L_b8860: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x8u;r[0]=t;}
r[1]=r[3];
r[14]=0xb886cu;f_d4eb4(c);
goto L_b8578;
L_b8870: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb887cu;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b8734;
L_b8888: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8894u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b8764;
L_b88a0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb88acu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b87bc;
L_b88b8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb88c4u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8790;
L_b88d0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb88dcu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b8790;
L_b88e8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb88f4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b8764;
L_b8900: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb890cu;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b87bc;
L_b8918: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8924u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b8734;
L_b8930: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb893cu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b8424;
L_b8948: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8954u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b839c;
L_b8960: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb896cu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b83f8;
L_b8978: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8984u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b83cc;
L_b8990: r[12]=R32(r[13]);
r[3]=r[4]-r[3];
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[3]+(r[3]>>31);
r[2]=R32(r[12]);
r[1]=R32(r[12]+0x4u);
r[9]=R32(r[2]);
r[3]=r[1]-(uint32_t)((int32_t)r[0]>>1);
W16(r[9]+0xecu,r[3]);
if(Z){goto L_b8ab0;}
r[0]=r[8]-r[10];
r[1]=R32(r[10]);
r[5]=r[0]-0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(r[5]>>2);
r[5]=r[4]&0x3u;
if(Z){goto L_b8c54;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f20;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b89f4;}
r[0]=R32(r[2]);
r[14]=0xb89ecu;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
L_b89f4: r[4]=r[10]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ab0;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c18;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8a78;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8a48;}
r[1]=R32(r[10]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f38;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8fa0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8a44;}
r[0]=R32(r[2]);
r[14]=0xb8a3cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b8a44: r[4]=r[4]+0x4u;
L_b8a48: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f68;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f84;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8a74;}
r[0]=R32(r[2]);
r[14]=0xb8a6cu;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b8a74: r[4]=r[4]+0x4u;
L_b8a78: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f50;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8fb8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8aa4;}
r[0]=R32(r[2]);
r[14]=0xb8a9cu;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b8aa4: r[4]=r[4]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8c18;}
L_b8ab0: r[0]=R32(r[2]+0x4u);
r[1]=R32(r[2]);
r[9]=R32(r[0]+0x50u);
r[3]=R16(r[1]+0xeeu);
r[12]=R16(r[9]);
r[2]=r[3]+r[12];
W16(r[1]+0xeeu,r[2]);
goto L_b844c;
L_b8ad0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8adcu;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b83f8;
L_b8ae8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8af4u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b83cc;
L_b8b00: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8b0cu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8424;
L_b8b18: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8b24u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b839c;
L_b8b30: r[0]=R32(r[2]);
r[14]=0xb8b38u;f_d4e14(c);
goto L_b84e8;
L_b8b3c: r[14]=0xb8b40u;f_d4e14(c);
goto L_b84b0;
L_b8b44: r[0]=R32(r[2]);
r[14]=0xb8b4cu;f_d4e14(c);
goto L_b8510;
L_b8b50: r[0]=R32(r[2]);
r[14]=0xb8b58u;f_d4e14(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b864c;
L_b8b64: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ec0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8b84;}
r[0]=R32(r[2]);
r[14]=0xb8b7cu;f_d4e14(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
L_b8b84: r[1]=R32(r[4]+0x4u);
r[5]=r[4]+0x4u;
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ea8;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ef0;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8bb4;}
r[0]=R32(r[2]);
r[14]=0xb8bacu;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b8bb4: r[1]=R32(r[5]+0x4u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e90;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ed8;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8be0;}
r[0]=R32(r[2]);
r[14]=0xb8bd8u;f_d4e14(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
L_b8be0: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e78;}
{uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8f08;}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8c0c;}
r[0]=R32(r[2]);
r[14]=0xb8c04u;f_d4e14(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
L_b8c0c: r[4]=r[5]+0xcu;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8ab0;}
L_b8c18: r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b8b64;}
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8c30u;f_d4eb4(c);
r[5]=R32(r[13]);
r[2]=R32(r[5]);
goto L_b8b84;
L_b8c3c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8c48u;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b82b4;
L_b8c54: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8c60u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b89f4;
L_b8c6c: r[1]=r[2]+0xcu;
r[14]=0xb8c74u;f_d4eb4(c);
goto L_b84b0;
L_b8c78: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8c84u;f_d4eb4(c);
goto L_b84e8;
L_b8c88: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8c94u;f_d4eb4(c);
goto L_b8510;
L_b8c98: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8ca4u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b864c;
L_b8cb0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8cbcu;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b869c;
L_b8cc8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8cd4u;f_d4eb4(c);
r[10]=R32(r[13]);
r[2]=R32(r[10]);
goto L_b86fc;
L_b8ce0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8cf0u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b86d0;
L_b8cfc: r[1]=r[2]+0x8u;
r[14]=0xb8d04u;f_d4eb4(c);
goto L_b84b0;
L_b8d08: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d14u;f_d4eb4(c);
goto L_b84e8;
L_b8d18: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d24u;f_d4eb4(c);
goto L_b8510;
L_b8d28: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d34u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b864c;
L_b8d40: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d4cu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b82b4;
L_b8d58: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d64u;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b869c;
L_b8d70: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8d7cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b86fc;
L_b8d88: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8d98u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b86d0;
L_b8da4: r[12]=r[3];
r[3]=R32(r[3]);
r[1]=R16(r[12]+0x4u);
r[8]=R32(r[3]);
W16(r[8]+0xecu,r[1]);
r[8]=r[10];
goto L_b844c;
L_b8dc0: r[1]=R32(r[13]);
r[8]=R32(r[13]);
r[2]=R32(r[1]);
r[0]=R16(r[8]+0x4u);
r[9]=R32(r[2]);
r[1]=r[9];
W16(r[9]+0xecu,r[0]);
goto L_b87d0;
L_b8de0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8decu;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b8364;
L_b8df8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[10]=r[10]+0x4u;
r[1]=r[2];
r[14]=0xb8e08u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8338;
L_b8e14: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8e20u;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b8304;
L_b8e2c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8e38u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b8304;
L_b8e44: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8e50u;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b8364;
L_b8e5c: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[10]=r[10]+0x4u;
r[1]=r[2];
r[14]=0xb8e6cu;f_d4eb4(c);
r[8]=R32(r[13]);
r[2]=R32(r[8]);
goto L_b8338;
L_b8e78: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8e84u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b8c0c;
L_b8e90: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8e9cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b8be0;
L_b8ea8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8eb4u;f_d4eb4(c);
r[4]=R32(r[13]);
r[2]=R32(r[4]);
goto L_b8bb4;
L_b8ec0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8eccu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8b84;
L_b8ed8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8ee4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b8be0;
L_b8ef0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8efcu;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8bb4;
L_b8f08: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8f14u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8c0c;
L_b8f20: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8f2cu;f_d4eb4(c);
r[3]=R32(r[13]);
r[2]=R32(r[3]);
goto L_b89f4;
L_b8f38: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8f44u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8a44;
L_b8f50: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[1]=r[2];
r[14]=0xb8f5cu;f_d4eb4(c);
r[0]=R32(r[13]);
r[2]=R32(r[0]);
goto L_b8aa4;
L_b8f68: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8f78u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b8a78;
L_b8f84: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[4]=r[4]+0x4u;
r[1]=r[2];
r[14]=0xb8f94u;f_d4eb4(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]);
goto L_b8a78;
L_b8fa0: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8facu;f_d4eb4(c);
r[1]=R32(r[13]);
r[2]=R32(r[1]);
goto L_b8a44;
L_b8fb8: {uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x8u;r[0]=t;}
r[1]=r[2];
r[14]=0xb8fc4u;f_d4eb4(c);
r[12]=R32(r[13]);
r[2]=R32(r[12]);
goto L_b8aa4;
}
void f_b8fd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[11]=r[0];
r[10]=r[1];
r[9]=r[2];
r[8]=r[3];
if(!Z){goto L_b90f0;}
r[1]=R32(r[1]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
if(Z){goto L_b90c4;}
r[4]=r[10];
r[12]=0x1u;
L_b9010: {uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x0u;}
if(!Z){r[5]=r[6];}
if(!Z){goto L_b9070;}
goto L_b90b4;
L_b9024: {uint32_t x=r[1],y=0x3eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9088;}
r[0]=R32(r[11]+0x4u);
r[14]=R32(r[0]+0x50u);
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x4u,r[9]);
W32(r[13],r[12]);
r[14]=0xb9044u;f_d4778(c);
r[9]=R32(r[13]+0x4u);
r[12]=R32(r[13]);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[5]=r[5]+r[3];
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_b9098;}
L_b905c: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b90c4;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b90b4;}
L_b9070: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[6]=r[4];}
{uint32_t x=r[1],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_b9024;}
L_b9088: r[3]=0x0u;
r[5]=r[5]+r[3];
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_b905c;}
L_b9098: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x1u;}
if(!Z){r[1]=R32(r[6]+0x4u);}
if(Z){r[1]=R32(r[4]);}
if(!Z){r[4]=r[6]+0x4u;}
if(Z){r[12]=r[12]+0x1u;}
goto L_b90bc;
L_b90b4: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
r[12]=r[12]+0x1u;
L_b90bc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b9010;}
L_b90c4: r[1]=R32(r[11]+0x4u);
{uint32_t x=r[9],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=R32(r[1]+0x50u);
r[3]=(uint32_t)(int16_t)R16(r[0]);
r[3]=r[3]*r[12];
if(Z){goto L_b9178;}
r[12]=R32(r[11]);
r[2]=r[3]+(r[3]>>31);
r[0]=R16(r[12]+0xeeu);
r[3]=r[0]-(uint32_t)((int32_t)r[2]>>1);
W16(r[12]+0xeeu,r[3]);
L_b90f0: {uint32_t x=r[9],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_b9140;}
L_b90f8: {uint32_t x=r[9],y=0x10u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b919c;}
r[1]=R32(r[11]);
W32(r[13]+0x10u,r[11]);
r[2]=(uint32_t)(int16_t)R16(r[1]+0xecu);
W32(r[13]+0x14u,r[2]);
L_b9110: r[1]=r[10];
r[0]=r[11];
r[2]=r[8];
r[3]=r[13]+0x10u;
r[14]=0xb9124u;f_b818c(c);
r[12]=R32(r[0]);
r[10]=r[0];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b9110;}
L_b9134: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b9140: r[14]=R32(r[11]);
W32(r[13]+0x18u,r[11]);
r[9]=(uint32_t)(int16_t)R16(r[14]+0xecu);
W32(r[13]+0x1cu,r[9]);
L_b9150: r[1]=r[10];
r[3]=r[13]+0x18u;
r[0]=r[11];
r[2]=r[8];
r[14]=0xb9164u;f_b655c(c);
r[3]=R32(r[0]);
r[10]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b9150;}
goto L_b9134;
L_b9178: {uint32_t x=r[9],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b9134;}
r[1]=R32(r[11]);
{uint32_t x=r[9],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=R16(r[1]+0xeeu);
r[12]=r[0]-r[3];
W16(r[1]+0xeeu,r[12]);
if(Z){goto L_b90f8;}
goto L_b9140;
L_b919c: {uint32_t x=r[9],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_b9134;}
r[9]=R32(r[11]);
W32(r[13]+0x8u,r[11]);
r[0]=(uint32_t)(int16_t)R16(r[9]+0xecu);
W32(r[13]+0xcu,r[0]);
L_b91b4: r[1]=r[10];
r[3]=r[13]+0x8u;
r[0]=r[11];
r[2]=r[8];
r[14]=0xb91c8u;f_b7360(c);
r[3]=R32(r[0]);
r[10]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b91b4;}
goto L_b9134;
}
void f_b91dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x1cu;
r[6]=r[2];
r[2]=R32(r[13]+0x4cu);
r[4]=r[0];
c->v.u[17]=R32(r[13]+72u+0);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[0]+0xcu;}
r[0]=(uint32_t)(int16_t)R16(r[0]);
if(!Z){r[8]=r[2];}
r[10]=(uint32_t)(uint8_t)r[3];
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_b92f8;}
r[3]=R16(r[4]+0x2u);
r[5]=R32(r[1]+(r[0]<<2));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b930c;}
r[0]=(uint32_t)(int16_t)r[3];
c->v.u[14]=r[0];
c->v.s[16]=(int32_t)c->v.u[14];
L_b9238: r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0xb9248u;
calli(c,R32(r[2]+0x8u));
r[14]=(uint32_t)(int8_t)R8(r[4]+0x4u);
r[12]=(uint32_t)(int8_t)R8(r[4]+0x7u);
r[9]=(uint32_t)(int8_t)R8(r[4]+0x5u);
r[1]=(uint32_t)(int8_t)R8(r[4]+0x6u);
c->v.u[8]=r[14];
c->v.u[6]=r[12];
c->v.u[4]=r[9];
c->v.u[2]=r[1];
c->v.s[7]=(int32_t)c->v.u[8];
c->v.s[5]=(int32_t)c->v.u[6];
c->v.s[3]=(int32_t)c->v.u[4];
c->v.s[1]=(int32_t)c->v.u[2];
c->v.u[11]=R32(r[6]+4u+0);
c->v.u[12]=R32(r[6]+8u+0);
c->v.u[0]=R32(r[6]+12u+0);
c->v.u[15]=R32(r[6]+0u+0);
c->v.s[14]=(c->v.s[16]*c->v.s[17]);
c->v.s[11]+=(c->v.s[7]*c->v.s[17]);
c->v.s[12]-=(c->v.s[5]*c->v.s[17]);
c->v.s[0]-=(c->v.s[3]*c->v.s[17]);
c->v.s[15]+=(c->v.s[1]*c->v.s[17]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+16u+0,c->v.u[11]);
W32(r[13]+20u+0,c->v.u[12]);
W32(r[13]+24u+0,c->v.u[0]);
W32(r[13]+12u+0,c->v.u[15]);
c->v.u[10]=r[0];
c->v.s[9]=(int32_t)c->v.u[10];
c->v.s[10]=c->v.s[14]/c->v.s[9];
if(Z){goto L_b9328;}
r[1]=R32(r[13]+0x44u);
r[14]=R32(r[13]+0x40u);
r[0]=R32(r[4]+0x8u);
r[9]=R32(r[5]);
r[12]=R32(r[1]);
r[3]=R32(r[14]);
r[1]=r[13]+0xcu;
W32(r[13]+0x4u,r[0]);
W32(r[13],r[12]);
W32(r[13]+8u+0,c->v.u[10]);
r[0]=r[5];
r[2]=r[8];
r[14]=0xb92f8u;
calli(c,R32(r[9]+0x4u));
L_b92f8: r[13]=r[7]-0x1cu;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b930c: r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0xb931cu;
calli(c,R32(r[3]+0x8u));
c->v.u[13]=r[0];
c->v.s[16]=(int32_t)c->v.u[13];
goto L_b9238;
L_b9328: r[0]=R32(r[13]+0x40u);
r[2]=R32(r[4]+0x8u);
r[9]=R32(r[5]);
r[1]=r[13]+0xcu;
r[3]=R32(r[0]);
W32(r[13],r[2]);
W32(r[13]+4u+0,c->v.u[10]);
r[0]=r[5];
r[2]=r[8];
r[14]=0xb9354u;
calli(c,R32(r[9]+0x0u));
goto L_b92f8;
}
void f_b9358(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0x18u);
W32(r[13]+0xcu,r[3]);
r[3]=0x0u;
W32(r[13]+0x8u,r[9]);
r[14]=0xb9384u;f_b91dc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_b938c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=r[0];
r[14]=r[1];
r[12]=r[0]+0x4u;
r[4]=r[2];
r[5]=(uint32_t)(uint8_t)r[3];
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[9]+0x28u,r[4]);
W8(r[9]+0x24u,r[5]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=R32(r[14]);
{uint32_t t=r[14]+4;r[1]=R32(t+0);r[2]=R32(t+4);r[12]=R32(t+8);}
r[2]=r[2]-r[3];
r[3]=0x0u;
r[0]=r[12]-r[1];
W32(r[9]+0x20u,r[0]);
W32(r[9]+0x1cu,r[2]);
W32(r[9]+0x18u,r[3]);
W32(r[9]+0x14u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_b93e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=r[13]+0x8u;
r[12]=r[0]+0x4u;
{uint32_t t=r[14];W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[3]);}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
r[13]=r[13]+0xcu;
return;
}
void f_b940c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0x26u,r[3]);
r[0]=r[3];
return;
}
void f_b941c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W8(r[0]+0x26u,r[3]);
W8(r[0]+0x25u,r[3]);
return;
}
void f_b942c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[12]=R8(r[0]+0x26u);
r[14]=r[0];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[12];}
if(Z){goto L_b946c;}
r[4]=0x1u;
W8(r[14]+0x25u,r[4]);
r[9]=R32(r[14]);
r[14]=R32(r[13]+0x10u);
W32(r[13],r[14]);
r[14]=0xb9468u;
calli(c,R32(r[9]+0x0u));
r[0]=r[4];
L_b946c: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_b9474(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[12]=R8(r[0]+0x25u);
r[14]=r[0];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[12];}
if(Z){goto L_b94b4;}
r[12]=0x0u;
W8(r[14]+0x25u,r[12]);
r[9]=R32(r[14]);
r[14]=R32(r[13]+0xcu);
W32(r[13],r[14]);
r[14]=0xb94b0u;
calli(c,R32(r[9]+0x4u));
r[0]=0x1u;
L_b94b4: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_b94bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_b94c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x38u;
return;
}
void f_b94c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=r[0]+0x38u;
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
return;
}
void f_b94d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W16(r[0]+0x2cu,r[1]);
return;
}
void f_b94e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R8(r[0]+0x48u);
r[3]=r[1]^0x1u;
W8(r[0]+0x26u,r[3]);
r[0]=r[3];
return;
}
void f_b94f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfa8b0u;
r[9]=0x0u;
r[12]=R32(r[1]+0x34u);
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[9]);}
W32(r[0]+0x8u,r[9]);
W32(r[0]+0xcu,r[9]);
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[9]);
W32(r[0]+0x18u,r[9]);
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[9]);
r[2]=R32(r[1]+0x38u);
r[3]=R32(r[1]+0x8u);
W16(r[0]+0x2cu,r[12]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[12]=0x1u;}
r[3]=r[2]+0xcu;
W8(r[0]+0x24u,r[9]);
W8(r[0]+0x25u,r[9]);
W8(r[0]+0x26u,r[9]);
W32(r[0]+0x28u,r[9]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x40u,r[9]);
W8(r[0]+0x44u,r[9]);
W8(r[0]+0x34u,r[12]);
W32(r[0]+0x38u,r[9]);
W32(r[0]+0x3cu,r[3]);
return;
}
void f_b9568(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[1]);
W32(r[0]+0x30u,r[1]);
return;
}
void f_b9574(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x2cu);
r[0]=(uint32_t)(int16_t)R16(r[3]+0x14u);
return;
}
void f_b9580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_b9584(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x34u);
r[0]=R32(r[0]+0x30u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
if((N==V)){r[0]=r[0];}
return;
}
void f_b95a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0xcu;
r[3]=R32(r[0]+0x3cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W8(r[0]+0x38u,r[3]);}
if(Z){goto L_b960c;}
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W32(r[0]+0x3cu,r[1]);}
if(Z){W8(r[0]+0x38u,r[3]);}
if(Z){goto L_b960c;}
r[9]=R32(r[0]+0x30u);
W32(r[13]+0x8u,r[1]);
r[12]=0x0u;
r[2]=r[9]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if((Z||N!=V)){r[2]=r[13]+0x8u;}
if((!Z&&N==V)){r[2]=r[13];}
r[1]=0x1u;
r[3]=R32(r[2]);
W32(r[13]+0x4u,r[12]);
W8(r[0]+0x38u,r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x4u;}
r[9]=R32(r[2]);
W32(r[0]+0x3cu,r[9]);
L_b960c: r[13]=r[13]+0xcu;
return;
}
void f_b9614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
