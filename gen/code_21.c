#include "funcs.h"
void f_d1554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
W32(r[13]+0x14u,r[3]);
r[3]=R32(r[0]);
r[4]=r[0];
W32(r[13]+0x1cu,r[1]);
{uint32_t x=r[3],y=0x34u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[2]);
if(Z){goto L_d15a0;}
{uint32_t x=r[3],y=0x2cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d162c;}
r[0]=0xf1c6cu;
r[14]=0xd1590u;f_e9124(c);
r[0]=0x0u;
L_d1594: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d15a0: r[2]=R32(r[0]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
if(!Z){goto L_d15c4;}
r[0]=R32(r[0]+0x10u);
{uint32_t x=r[0],y=0x1000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){goto L_d1640;}
L_d15bc: r[1]=0x1u;
W32(r[13]+0x20u,r[1]);
L_d15c4: r[0]=0xf1cb4u;
r[14]=0xd15ccu;f_d0db4(c);
r[5]=r[0];
r[0]=0xf1cd8u;
r[14]=0xd15d8u;f_d0db4(c);
r[2]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[2],r[3]);
r[1]=R32(r[4]+0x10u);
r[14]=r[1]&0xffu;
r[9]=r[14]-0x10u;
r[6]=r[0];
{uint32_t x=r[9],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_d165c; case 1: goto L_d16f0; case 2: goto L_d16f8; case 3: goto L_d1700; case 4: goto L_d1720; case 5: goto L_d1730; case 6: goto L_d1738; case 7: goto L_d1758; case 8: goto L_d1778; case 9: goto L_d17b0; case 10: goto L_d17d0; default: trap(c,0xd15f8);}}
goto L_d164c;
L_d162c: r[0]=0xf1bf0u;
r[14]=0xd1634u;f_e9124(c);
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x1000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_d15bc;}
L_d1640: r[12]=0x6u;
W32(r[13]+0x20u,r[12]);
goto L_d15c4;
L_d164c: r[0]=0xf1decu;
r[14]=0xd1654u;f_e9124(c);
r[0]=0x0u;
goto L_d1594;
L_d165c: r[3]=0x8033u;
L_d1660: r[12]=0x1908u;
r[0]=0x0u;
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x30u,r[0]);
W32(r[13]+0x2cu,r[0]);
L_d1678: {uint32_t x=r[1],y=0x200u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_d168c;}
r[1]=R32(r[13]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1a68;}
L_d168c: r[1]=R32(r[4]+0x8u);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x&y;N=t>>31;Z=!t;r[8]=t;}
if(!Z){goto L_d17f8;}
r[3]=R32(r[4]+0x4u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[10]=t;}
if(!Z){goto L_d1808;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[13]+0x30u);}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_d1a94;}
r[0]=0xcf5u;
r[1]=0x1u;
r[14]=0xd16c8u;h_glPixelStorei(c);
r[0]=0x1u;
r[1]=r[13]+0x48u;
r[14]=0xd16d4u;h_glGenTextures(c);
r[12]=R32(r[4]+0x10u);
{uint32_t x=r[12],y=0x1000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_d1818;}
r[0]=0xf1fb4u;
r[14]=0xd16e8u;f_e9124(c);
r[0]=0x0u;
goto L_d1594;
L_d16f0: r[3]=0x8034u;
goto L_d1660;
L_d16f8: r[3]=0x1401u;
goto L_d1660;
L_d1700: r[3]=0x8363u;
L_d1704: r[14]=0x1907u;
r[9]=0x0u;
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x2cu,r[9]);
goto L_d1678;
L_d1720: r[0]=0xf1cf8u;
r[14]=0xd1728u;f_e9124(c);
r[0]=0x0u;
goto L_d1594;
L_d1730: r[3]=0x1401u;
goto L_d1704;
L_d1738: r[0]=0x1401u;
r[3]=0x1909u;
r[2]=0x0u;
W32(r[13]+0x24u,r[0]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[2]);
goto L_d1678;
L_d1758: r[3]=0x1401u;
r[2]=0x190au;
r[14]=0x0u;
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x2cu,r[14]);
goto L_d1678;
L_d1778: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1ac4;}
r[14]=R32(r[4]+0x28u);
r[9]=0x8c01u;
r[12]=0x8c03u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[9];}
W32(r[13]+0x24u,r[12]);
L_d1798: r[3]=0x1907u;
r[2]=0x1u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[2]);
goto L_d1678;
L_d17b0: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1ac4;}
r[3]=R32(r[4]+0x28u);
r[2]=0x8c02u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x8c00u;}
W32(r[13]+0x24u,r[2]);
goto L_d1798;
L_d17d0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1b14;}
r[9]=0x1401u;
r[12]=0x80e1u;
r[0]=0x0u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x30u,r[0]);
W32(r[13]+0x2cu,r[0]);
goto L_d1678;
L_d17f8: r[0]=0xf1e98u;
r[14]=0xd1800u;f_e9124(c);
r[0]=0x0u;
goto L_d1594;
L_d1808: r[0]=0xf1ef4u;
r[14]=0xd1810u;f_e9124(c);
r[0]=r[8];
goto L_d1594;
L_d1818: r[0]=0xde1u;
r[1]=R32(r[13]+0x48u);
r[14]=0xd1824u;h_glBindTexture(c);
r[14]=0xd1828u;h_glGetError(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1b04;}
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x34u,r[0]);}
if(!Z){r[3]=R32(r[4]+0x14u);}
if(Z){goto L_d1b24;}
L_d1844: r[8]=R32(r[13]+0x1cu);
r[6]=R32(r[13]+0x34u);
r[5]=R32(r[4]+0x10u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[8];}
if(Z){r[2]=R32(r[4]);}
if(Z){r[0]=r[4]+r[2];}
{uint32_t x=r[5],y=0x100u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;r[1]=t;}
r[8]=r[6]*r[3]+r[0];
if(Z){goto L_d1ae8;}
r[3]=R32(r[4]+0xcu);
{uint32_t t=r[4]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[3]);
if((N!=V)){goto L_d1aa4;}
L_d1880: r[1]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x18u);
r[3]=0x0u;
r[11]=0x0u-r[1];
r[2]=0x0u-r[12];
W32(r[13]+0x40u,r[11]);
r[11]=r[3];
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x3cu,r[3]);
goto L_d1994;
L_d18a8: r[1]=R8(r[4]+0x10u);
{uint32_t x=r[1],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1a58;}
{uint32_t x=r[6],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[2]=r[6];}
if(!C){r[2]=0x8u;}
L_d18c0: {uint32_t x=r[5],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[1]=r[5];}
if(!C){r[1]=0x8u;}
r[0]=R32(r[13]+0x44u);
r[14]=r[1]*r[2];
r[2]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]*r[14];
r[12]=r[3]+0x7u;
r[9]=(r[12]>>3);
W32(r[13]+0x3cu,r[9]);
if((N!=V)){goto L_d1924;}
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d19e0;}
r[9]=R32(r[13]+0x3cu);
r[12]=0x0u;
r[0]=0xde1u;
r[1]=R32(r[13]+0x40u);
r[2]=R32(r[13]+0x24u);
r[3]=r[6];
{uint32_t t=r[13];W32(t+0,r[5]);W32(t+4,r[12]);}
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[8]);
r[14]=0xd1924u;h_glCompressedTexImage2D(c);
L_d1924: r[14]=0xd1928u;h_glGetError(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1af4;}
r[12]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x40u);
r[11]=r[11]+0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0]+0x1u;
if(Z){r[3]=r[5]*r[6];}
if(Z){r[2]=R32(r[4]+0x18u);}
if(!Z){r[12]=R32(r[13]+0x3cu);}
W32(r[13]+0x40u,r[9]);
if(Z){r[3]=r[2]*r[3];}
r[2]=R32(r[13]+0x44u);
if(Z){r[3]=r[3]+0x7u;}
if(!Z){r[8]=r[8]+r[12];}
if(Z){r[8]=r[8]+(r[3]>>3);}
r[3]=R32(r[13]+0x38u);
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[6]=0x1u;}
if((C&&!Z)){r[6]=(r[6]>>1);}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[5]=0x1u;}
if((C&&!Z)){r[5]=(r[5]>>1);}
r[1]=r[2]+0x1u;
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[1]);
if((!Z&&N==V)){goto L_d1aa4;}
L_d1994: r[14]=R32(r[13]+0x30u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d18a8;}
r[2]=R32(r[13]+0x44u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d1924;}
r[9]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x40u);
W32(r[13]+0xcu,r[0]);
r[2]=r[9];
r[0]=0xde1u;
r[3]=r[6];
{uint32_t t=r[13];W32(t+0,r[5]);W32(t+4,r[12]);}
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x10u,r[8]);
r[14]=0xd19dcu;h_glTexImage2D(c);
goto L_d1924;
L_d19e0: r[10]=r[5]*r[6];
r[0]=(r[10]<<2);
r[14]=0xd19ecu;h_malloc(c);
r[3]=R8(r[4]+0x10u);
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_d1a78;}
W32(r[13],r[0]);
r[1]=R32(r[13]+0x2cu);
r[0]=r[8];
r[2]=r[6];
r[3]=r[5];
r[14]=0xd1a14u;f_d0d90(c);
L_d1a14: r[2]=0x1908u;
r[14]=0x1401u;
r[1]=0x0u;
W32(r[13]+0x4u,r[1]);
r[0]=0xde1u;
r[1]=R32(r[13]+0x40u);
r[3]=r[6];
W32(r[13],r[5]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x10u,r[10]);
r[14]=0xd1a44u;h_glTexImage2D(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1924;}
r[0]=r[10];
r[14]=0xd1a54u;h_free(c);
goto L_d1924;
L_d1a58: {uint32_t x=r[6],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[2]=r[6];}
if(!C){r[2]=0x10u;}
goto L_d18c0;
L_d1a68: r[0]=0xf1e40u;
r[14]=0xd1a70u;f_e9124(c);
r[0]=R32(r[13]+0x30u);
goto L_d1594;
L_d1a78: W32(r[13],r[0]);
r[1]=0x1u;
r[0]=r[8];
r[2]=r[6];
r[3]=r[5];
r[14]=0xd1a90u;f_d0d90(c);
goto L_d1a14;
L_d1a94: r[0]=0xf1f50u;
r[14]=0xd1a9cu;f_e9124(c);
r[0]=r[10];
goto L_d1594;
L_d1aa4: r[2]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x20u);
r[1]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[1]);
if(Z){goto L_d1b24;}
r[3]=R32(r[4]+0x14u);
goto L_d1844;
L_d1ac4: r[9]=0x1401u;
r[14]=0x1908u;
r[12]=0x0u;
r[0]=r[9]-0x1400u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[0]);
goto L_d1678;
L_d1ae8: {uint32_t t=r[4]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
W32(r[13]+0x38u,r[1]);
goto L_d1880;
L_d1af4: r[0]=0xf201cu;
r[14]=0xd1afcu;f_e9124(c);
r[0]=0x0u;
goto L_d1594;
L_d1b04: r[0]=0xf201cu;
r[14]=0xd1b0cu;f_e9124(c);
r[0]=r[8];
goto L_d1594;
L_d1b14: r[0]=0xf1d58u;
r[14]=0xd1b1cu;f_e9124(c);
r[0]=r[6];
goto L_d1594;
L_d1b24: r[9]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x6cu);
r[0]=R32(r[13]+0x48u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9],r[0]);
if(Z){goto L_d1b88;}
r[14]=r[4];
r[9]=r[2];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[14];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[14]=r[9];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[5];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[9]=r[14];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=R32(r[13]+0x6cu);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[1]=0x21525650u;
r[2]=R32(r[5]+0x10u);
r[3]=R32(r[13]+0x20u);
W32(r[14]+0x10u,r[2]);
W32(r[12]+0x2cu,r[1]);
W32(r[12]+0x30u,r[3]);
L_d1b88: r[0]=R32(r[4]+0x10u);
r[0]=r[0]|0x80000000u;
goto L_d1594;
}
void f_d1c04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[3]=r[1];
r[1]=0x0u;
W32(r[13],r[2]);
r[2]=r[1];
r[14]=0xd1c24u;f_d1554(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1c2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[2]=R32(r[1]+16u+0);
c->v.u[10]=R32(r[0]+4u+0);
c->v.u[1]=R32(r[1]+0u+0);
c->v.u[8]=R32(r[0]+0u+0);
c->v.u[0]=R32(r[1]+32u+0);
c->v.s[11]=(c->v.s[10]*c->v.s[2]);
c->v.u[9]=R32(r[0]+8u+0);
c->v.u[12]=R32(r[1]+48u+0);
c->v.u[15]=R32(r[1]+20u+0);
c->v.u[7]=R32(r[0]+12u+0);
c->v.u[13]=R32(r[1]+4u+0);
c->v.u[14]=R32(r[1]+36u+0);
c->v.u[5]=R32(r[1]+24u+0);
c->v.s[11]+=(c->v.s[8]*c->v.s[1]);
c->v.u[4]=R32(r[1]+8u+0);
c->v.u[1]=R32(r[1]+12u+0);
c->v.u[3]=R32(r[1]+40u+0);
c->v.u[6]=R32(r[1]+52u+0);
c->v.u[2]=R32(r[1]+56u+0);
c->v.s[11]+=(c->v.s[9]*c->v.s[0]);
c->v.u[0]=R32(r[1]+44u+0);
c->v.s[11]+=(c->v.s[7]*c->v.s[12]);
c->v.s[12]=(c->v.s[10]*c->v.s[15]);
c->v.u[15]=R32(r[1]+28u+0);
c->v.s[15]=(c->v.s[10]*c->v.s[15]);
c->v.s[12]+=(c->v.s[8]*c->v.s[13]);
c->v.u[13]=R32(r[1]+60u+0);
W32(r[0]+0u+0,c->v.u[11]);
c->v.s[15]+=(c->v.s[8]*c->v.s[1]);
c->v.s[12]+=(c->v.s[9]*c->v.s[14]);
c->v.s[14]=(c->v.s[10]*c->v.s[5]);
c->v.s[15]+=(c->v.s[9]*c->v.s[0]);
c->v.s[12]+=(c->v.s[7]*c->v.s[6]);
c->v.s[14]+=(c->v.s[8]*c->v.s[4]);
c->v.s[15]+=(c->v.s[7]*c->v.s[13]);
W32(r[0]+4u+0,c->v.u[12]);
c->v.s[14]+=(c->v.s[9]*c->v.s[3]);
W32(r[0]+12u+0,c->v.u[15]);
c->v.s[14]+=(c->v.s[7]*c->v.s[2]);
W32(r[0]+8u+0,c->v.u[14]);
return;
}
void f_d1cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d1cd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R8(r[1]+0x10u);
r[3]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1d0c;}
r[0]=R32(r[1]);
r[2]=R32(r[3]+0x8u);
r[1]=R32(r[1]+0x4u);
r[3]=R32(r[3]+0xcu);
r[14]=0xd1d00u;h_glScissor(c);
r[0]=0xc11u;
r[14]=0xd1d08u;h_glEnable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_d1d0c: r[0]=0xc11u;
r[14]=0xd1d14u;h_glDisable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1d1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xc11u;
r[14]=0xd1d2cu;h_glDisable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1d34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=0xc11u;
r[4]=r[1];
r[14]=0xd1d48u;h_glIsEnabled(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[4]+0x10u,r[0]);
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xc10u;
r[1]=r[4];
r[14]=0xd1d68u;h_glGetIntegerv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void o_d1d70(CPU*);
void g_d1d70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[1]);
r[12]=R32(r[1]+0xcu);
r[2]=R32(r[1]+0x8u);
r[3]=R32(r[1]+0x4u);
r[1]=0x1e0u-r[12];
r[2]=r[2]-r[0];
r[3]=r[12]-r[3];
r[14]=0xd1d98u;h_glScissor(c);
r[0]=0xc11u;
r[14]=0xd1da0u;h_glEnable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1d70(CPU*c){o_d1d70(c);}
void f_d1da8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x84c1u;
r[14]=0xd1db8u;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd1dc0u;h_glDisable(c);
r[0]=0x84c0u;
r[14]=0xd1dc8u;h_glActiveTexture(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x1e01u;
r[14]=0xd1dd8u;h_glTexEnvx(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1dec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1e38;}
L_d1e04: r[12]=r[3]-0x1u;
r[1]=R32(r[4]+0x8u);
r[14]=(r[12]<<4);
W32(r[4]+0x4u,r[12]);
r[9]=r[14]-(r[12]<<2);
r[2]=(r[9]<<3);
r[3]=r[2]-r[9];
r[0]=r[1]+r[3];
r[0]=r[0]+0x4u;
r[14]=0xd1e2cu;f_d517c(c);
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1e04;}
L_d1e38: r[0]=0x0u;
W32(r[4]+0x8u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d1e44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[3];
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[2];
r[5]=R32(r[13]+0x1cu);
if(Z){goto L_d1ea4;}
L_d1e70: r[12]=r[3]-0x1u;
r[1]=R32(r[4]+0x8u);
r[14]=(r[12]<<4);
W32(r[4]+0x4u,r[12]);
r[9]=r[14]-(r[12]<<2);
r[2]=(r[9]<<3);
r[3]=r[2]-r[9];
r[0]=r[1]+r[3];
r[0]=r[0]+0x4u;
r[14]=0xd1e98u;f_d517c(c);
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1e70;}
L_d1ea4: r[0]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x8u,r[0]);
if(Z){goto L_d1ee8;}
L_d1eb4: r[14]=r[3]-0x1u;
r[9]=R32(r[4]+0x8u);
r[0]=(r[14]<<4);
W32(r[4]+0x4u,r[14]);
r[12]=r[0]-(r[14]<<2);
r[2]=(r[12]<<3);
r[3]=r[2]-r[12];
r[1]=r[9]+r[3];
r[0]=r[1]+0x4u;
r[14]=0xd1edcu;f_d517c(c);
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1eb4;}
L_d1ee8: r[12]=(r[5]<<4);
r[2]=0x0u;
r[1]=r[12]-(r[5]<<2);
W32(r[4]+0x8u,r[2]);
r[3]=(r[1]<<3);
r[1]=r[3]-r[1];
r[9]=R32(r[6]);
r[0]=r[6];
r[2]=0x4u;
r[14]=0xd1f14u;
calli(c,R32(r[9]+0x0u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x8u,r[0]);
if((!C||Z)){goto L_d2050;}
r[12]=(r[1]<<4);
r[2]=r[1]-r[5];
r[14]=r[12]-(r[1]<<2);
r[3]=~r[2];
r[9]=(r[14]<<3);
r[12]=r[9]-r[14];
{uint32_t x=r[12],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
r[1]=r[1]+0x1u;
r[14]=r[3]&0x3u;
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[12]+r[0],r[3]);}
if(!Z){W32(r[9]+0x4u,r[3]);}
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[1]);
r[2]=r[12]+0x54u;
if(Z){goto L_d2050;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1fd8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1fb4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d1f98;}
{uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+r[0],r[3]);}
r[2]=r[12]+0xa8u;
r[1]=r[1]+0x1u;
if(!Z){W32(r[14]+0x4u,r[3]);}
W32(r[4]+0x4u,r[1]);
L_d1f98: {uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+r[0],r[3]);}
r[2]=r[2]+0x54u;
r[1]=r[1]+0x1u;
if(!Z){W32(r[9]+0x4u,r[3]);}
W32(r[4]+0x4u,r[1]);
L_d1fb4: {uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[3]=0x0u;}
r[1]=r[1]+0x1u;
if(!Z){W32(r[2]+r[0],r[3]);}
if(!Z){W32(r[12]+0x4u,r[3]);}
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[1]);
r[2]=r[2]+0x54u;
if(Z){goto L_d2050;}
L_d1fd8: {uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+r[0],r[3]);}
if(!Z){W32(r[14]+0x4u,r[3]);}
r[3]=r[2]+0x54u;
{uint32_t x=r[3],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[12]=0x0u;}
if(!Z){W32(r[3]+r[0],r[12]);}
r[9]=r[1]+0x1u;
r[3]=r[2]+0xa8u;
if(!Z){W32(r[14]+0x4u,r[12]);}
W32(r[4]+0x4u,r[9]);
r[12]=r[9]+0x1u;
{uint32_t x=r[3],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
W32(r[4]+0x4u,r[12]);
if(!Z){r[12]=0x0u;}
if(!Z){W32(r[3]+r[0],r[12]);}
r[14]=r[1]+0x3u;
r[3]=r[2]+0xfcu;
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[4]+0x4u,r[14]);
{uint32_t x=r[3],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[12]=0x0u;}
r[1]=r[1]+0x4u;
if(!Z){W32(r[3]+r[0],r[12]);}
if(!Z){W32(r[14]+0x4u,r[12]);}
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[1]);
r[2]=r[2]+0x150u;
if(!Z){goto L_d1fd8;}
L_d2050: W32(r[4]+0xcu,r[8]);
W32(r[4]+0x10u,r[10]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d2064(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x34u;
r[6]=0xf206cu;
W32(r[13]+0x8u,r[1]);
r[4]=r[2];
r[1]=r[2];
r[8]=r[0];
r[2]=r[6];
r[0]=R32(r[0]+0xcu);
r[5]=r[3];
r[14]=0xd2098u;f_d764c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0xcu,r[0]);}
if(Z){W32(r[13]+0x10u,r[4]);}
if(!Z){goto L_d2130;}
L_d20a8: r[3]=R32(r[13]+0x10u);
r[12]=R32(r[8]+0x8u);
r[0]=(r[3]<<4);
r[6]=r[12];
r[2]=r[0]-(r[3]<<2);
r[1]=(r[2]<<3);
r[4]=r[1]-r[2];
r[0]=r[4]+r[12];
r[1]=R32(r[4]+r[12]);
r[2]=R32(r[8]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2224;}
L_d20d8: r[0]=R32(r[5]+0x18u);
r[3]=r[1]+0x1u;
W32(r[4]+r[6],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+r[12];
if(Z){goto L_d2104;}
r[1]=R32(r[0]);
r[14]=0xd20fcu;
calli(c,R32(r[1]+0x0u));
r[2]=0x0u;
W32(r[5]+0x18u,r[2]);
L_d2104: r[12]=0x0u;
W32(r[5]+0x8u,r[12]);
r[9]=0xfb04cu;
r[0]=R32(r[4]+0x50u);
{uint32_t t=r[5];W32(t+0,r[9]);W32(t+4,r[12]);}
W32(r[5]+0xcu,r[4]);
W32(r[5]+0x8u,r[0]);
W32(r[5]+0x18u,r[5]);
L_d2124: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d2130: r[3]=r[4];
r[2]=R32(r[8]+0xcu);
r[0]=r[13]+0xcu;
r[1]=0x10u;
W32(r[13],r[6]);
r[14]=0xd2148u;f_d6e2c(c);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
if(Z){goto L_d20a8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d2124;}
r[3]=R32(r[13]+0x10u);
r[2]=R32(r[8]+0x10u);
r[10]=(r[3]<<4);
r[4]=r[10]-(r[3]<<2);
r[6]=(r[4]<<3);
r[11]=r[6]-r[4];
r[4]=R32(r[8]+0x8u);
r[10]=r[4];
r[1]=R32(r[11]+r[4]);
r[0]=r[11]+r[4];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d227c;}
L_d2190: r[3]=r[1]+0x1u;
W32(r[11]+r[10],r[3]);
r[3]=R32(r[13]+0x18u);
r[10]=r[4];
r[12]=(r[3]<<4);
r[9]=r[12]-(r[3]<<2);
r[0]=(r[9]<<3);
r[6]=r[0]-r[9];
r[0]=r[4]+r[6];
r[1]=R32(r[4]+r[6]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2250;}
L_d21c0: r[0]=R32(r[5]+0x18u);
r[2]=r[1]+0x1u;
W32(r[10]+r[6],r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d21e8;}
r[9]=R32(r[0]);
r[14]=0xd21e0u;
calli(c,R32(r[9]+0x0u));
r[1]=0x0u;
W32(r[5]+0x18u,r[1]);
L_d21e8: r[0]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x14u);
r[12]=r[11]+r[10];
r[9]=0x0u;
{uint32_t t=r[5]+4;W32(t+0,r[0]);W32(t+4,r[9]);}
r[1]=0xfb068u;
W32(r[5]+0x14u,r[3]);
r[0]=R32(r[12]+0x50u);
r[2]=r[6]+r[4];
W32(r[5],r[1]);
W32(r[5]+0xcu,r[12]);
W32(r[5]+0x10u,r[2]);
W32(r[5]+0x8u,r[0]);
W32(r[5]+0x18u,r[5]);
goto L_d2124;
L_d2224: r[12]=r[1]+0x4000u;
W32(r[13]+0x2cu,r[1]);
r[9]=r[13]+0x2cu;
r[1]=R32(r[13]+0x8u);
r[0]=r[0]+0x4u;
W32(r[13]+0x30u,r[12]);
W32(r[13],r[9]);
r[14]=0xd2244u;f_d5474(c);
r[12]=R32(r[8]+0x8u);
r[1]=R32(r[4]+r[6]);
goto L_d20d8;
L_d2250: r[14]=r[1]+0x4000u;
W32(r[13]+0x1cu,r[1]);
r[4]=r[13]+0x1cu;
r[1]=R32(r[13]+0x8u);
r[0]=r[0]+0x4u;
W32(r[13],r[4]);
W32(r[13]+0x20u,r[14]);
r[14]=0xd2270u;f_d5474(c);
r[4]=R32(r[8]+0x8u);
r[1]=R32(r[10]+r[6]);
goto L_d21c0;
L_d227c: W32(r[13]+0x24u,r[1]);
r[1]=r[1]+0x4000u;
W32(r[13]+0x28u,r[1]);
r[14]=r[13]+0x24u;
r[1]=R32(r[13]+0x8u);
r[0]=r[0]+0x4u;
W32(r[13],r[14]);
r[14]=0xd229cu;f_d5474(c);
r[4]=R32(r[8]+0x8u);
r[2]=R32(r[8]+0x10u);
r[1]=R32(r[11]+r[10]);
goto L_d2190;
}
void f_d22b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d22bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x302u;
r[1]=0x303u;
r[14]=0xd22d0u;h_glBlendFunc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d22dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_d2300;}
r[1]=R32(r[1]+0x4u);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2348;}
L_d2300: r[0]=0x84c1u;
r[14]=0xd2308u;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd2310u;h_glDisable(c);
r[0]=0x84c0u;
r[14]=0xd2318u;h_glActiveTexture(c);
r[1]=0x2200u;
r[0]=0x2300u;
r[2]=0x1e01u;
r[14]=0xd2328u;h_glTexEnvx(c);
r[2]=R32(r[4]+0xcu);
r[0]=r[2]+0x4u;
r[14]=0xd2334u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x1e01u;
r[14]=0xd2344u;h_glTexEnvx(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d2348: r[0]=R32(r[0]+0xcu);
r[0]=r[0]+0x4u;
r[14]=0xd2354u;f_d51a4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d2368(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xfb068u;
W32(r[4],r[0]);
r[0]=R32(r[4]+0xcu);
r[1]=R32(r[0]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
if(Z){goto L_d23c0;}
L_d2394: r[0]=R32(r[4]+0x10u);
r[9]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if(!Z){goto L_d23b4;}
r[0]=r[0]+0x4u;
r[14]=0xd23b4u;f_d517c(c);
L_d23b4: r[0]=r[4];
r[14]=0xd23bcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d23c0: r[0]=r[0]+0x4u;
r[14]=0xd23c8u;f_d517c(c);
goto L_d2394;
}
void f_d23d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfb04cu;
W32(r[0],r[2]);
r[0]=R32(r[0]+0xcu);
r[1]=R32(r[0]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[0]+0x4u;
r[14]=0xd2400u;f_d517c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d2408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xfb068u;
W32(r[4],r[0]);
r[0]=R32(r[4]+0xcu);
r[1]=R32(r[0]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
if(Z){goto L_d2458;}
r[0]=R32(r[4]+0x10u);
r[9]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_d244c: r[0]=r[0]+0x4u;
r[14]=0xd2454u;f_d517c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d2458: r[0]=r[0]+0x4u;
r[14]=0xd2460u;f_d517c(c);
r[0]=R32(r[4]+0x10u);
r[9]=R32(r[0]);
r[2]=r[9]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
goto L_d244c;
}
void f_d2480(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xfb04cu;
W32(r[4],r[0]);
r[0]=R32(r[4]+0xcu);
r[1]=R32(r[0]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
if(!Z){goto L_d24b4;}
r[0]=r[0]+0x4u;
r[14]=0xd24b4u;f_d517c(c);
L_d24b4: r[0]=r[4];
r[14]=0xd24bcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d24c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=0x84c1u;
r[4]=r[1];
r[14]=0xd24dcu;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd24e4u;h_glDisable(c);
r[0]=0x84c0u;
r[14]=0xd24ecu;h_glActiveTexture(c);
r[1]=0x2200u;
r[0]=0x2300u;
r[2]=0x1e01u;
r[14]=0xd24fcu;h_glTexEnvx(c);
r[2]=R32(r[5]+0xcu);
r[0]=r[2]+0x4u;
r[14]=0xd2508u;f_d51a4(c);
r[2]=0x104u;
r[0]=0x2300u;
r[1]=0x2200u;
r[14]=0xd2518u;h_glTexEnvx(c);
r[14]=(uint32_t)(uint8_t)r[4];
r[12]=(r[4]<<8);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
r[3]=r[12]&0xff0000u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[0]=r[0]+r[9];
r[9]=r[4]&0xff0000u;
r[1]=r[1]+r[3];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[3]=(r[4]>>24);
r[2]=r[2]+r[9];
r[12]=(r[3]<<16);
r[0]=(uint32_t)((int32_t)r[0]>>7);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[3]>>7);
r[14]=0xd256cu;h_glColor4x(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d2588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[0];
if(Z){goto L_d25b0;}
r[2]=R32(r[5]+0x4u);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d277c;}
L_d25b0: r[0]=0x84c0u;
r[14]=0xd25b8u;h_glActiveTexture(c);
r[3]=R32(r[4]+0x10u);
r[0]=r[3]+0x4u;
r[14]=0xd25c4u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xd25d4u;h_glTexEnvx(c);
r[0]=0x2300u;
r[1]=0x8571u;
r[2]=0x2100u;
r[14]=0xd25e4u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x8576u;
r[14]=0xd25f4u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8590u;
r[2]=0x300u;
r[14]=0xd2604u;h_glTexEnvi(c);
r[1]=R8(r[4]+0x14u);
r[12]=R8(r[4]+0x15u);
r[9]=(r[1]<<16);
r[1]=0x80808081u;
r[3]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[9]);r[0]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[0]=r[14]+r[9];
r[2]=(uint32_t)((int32_t)r[0]>>7);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[3]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
W32(r[13],r[2]);
r[2]=R8(r[4]+0x16u);
r[14]=r[9]+r[3];
r[0]=(uint32_t)((int32_t)r[14]>>7);
r[9]=(r[2]<<16);
W32(r[13]+0x4u,r[0]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[9]);r[0]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[0]=R8(r[4]+0x17u);
r[3]=r[12]+r[9];
r[14]=(uint32_t)((int32_t)r[3]>>7);
r[12]=(r[0]<<16);
W32(r[13]+0x8u,r[14]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[0]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=0x2201u;
r[9]=r[2]+r[12];
r[0]=0x2300u;
r[3]=(uint32_t)((int32_t)r[9]>>7);
r[2]=r[13];
W32(r[13]+0xcu,r[3]);
r[14]=0xd2678u;h_glTexEnvxv(c);
r[0]=0x2300u;
r[1]=0x8581u;
r[2]=0x1702u;
r[14]=0xd2688u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8591u;
r[2]=0x300u;
r[14]=0xd2698u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8572u;
r[2]=0x1e01u;
r[14]=0xd26a8u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x8576u;
r[14]=0xd26b8u;h_glTexEnvi(c);
r[1]=0x8598u;
r[2]=0x302u;
r[0]=0x2300u;
r[14]=0xd26c8u;h_glTexEnvi(c);
r[0]=0x84c1u;
r[14]=0xd26d0u;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd26d8u;h_glEnable(c);
r[14]=R32(r[4]+0xcu);
r[0]=r[14]+0x4u;
r[14]=0xd26e4u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xd26f4u;h_glTexEnvx(c);
r[0]=0x2300u;
r[1]=0x8571u;
r[2]=0x104u;
r[14]=0xd2704u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x8578u;
r[14]=0xd2714u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8590u;
r[2]=0x300u;
r[14]=0xd2724u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8581u;
r[2]=0x1702u;
r[14]=0xd2734u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8591u;
r[2]=0x300u;
r[14]=0xd2744u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8572u;
r[2]=0x1e01u;
r[14]=0xd2754u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x1702u;
r[14]=0xd2764u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8598u;
r[2]=0x302u;
r[14]=0xd2774u;h_glTexEnvi(c);
L_d2774: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d277c: r[0]=0x84c0u;
r[14]=0xd2784u;h_glActiveTexture(c);
r[1]=R8(r[4]+0x14u);
r[14]=R8(r[4]+0x15u);
r[12]=(r[1]<<16);
r[1]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[9]=(r[14]<<16);
r[2]=(uint32_t)((int32_t)r[3]>>7);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[9]);r[0]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
W32(r[13],r[2]);
r[2]=R8(r[4]+0x16u);
r[0]=r[12]+r[9];
r[3]=(uint32_t)((int32_t)r[0]>>7);
r[12]=(r[2]<<16);
W32(r[13]+0x4u,r[3]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[0]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[3]=R8(r[4]+0x17u);
r[9]=r[14]+r[12];
r[0]=(uint32_t)((int32_t)r[9]>>7);
r[14]=(r[3]<<16);
W32(r[13]+0x8u,r[0]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[14]);r[0]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=0x2201u;
r[12]=r[2]+r[14];
r[0]=0x2300u;
r[9]=(uint32_t)((int32_t)r[12]>>7);
r[2]=r[13];
W32(r[13]+0xcu,r[9]);
r[14]=0xd27f8u;h_glTexEnvxv(c);
r[0]=R32(r[5]+0xcu);
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[4]+0x10u);}
if(Z){goto L_d282c;}
L_d280c: r[0]=r[0]+0x4u;
r[14]=0xd2814u;f_d51a4(c);
r[0]=0x84c1u;
r[14]=0xd281cu;h_glActiveTexture(c);
r[0]=R32(r[4]+0xcu);
r[0]=r[0]+0x4u;
r[14]=0xd2828u;f_d51a4(c);
goto L_d2774;
L_d282c: r[0]=R32(r[4]+0x10u);
r[2]=R32(r[5]+0x10u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d280c;}
goto L_d2774;
}
void f_d288c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[0];
r[12]=r[1];
if(!Z){goto L_d2ae8;}
r[5]=(uint32_t)(uint8_t)r[1];
r[3]=r[12]&0xff0000u;
r[2]=(r[5]<<16);
r[5]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[2]);r[1]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[1]=(r[12]<<8);
r[9]=r[1]&0xff0000u;
r[0]=r[0]+r[2];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[9]);r[2]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[1]=r[14]+r[9];
r[9]=(r[12]>>24);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[3]);r[14]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[9]<<16);
r[2]=r[2]+r[3];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[12]);r[14]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[14]=r[3]+r[12];
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[3]=(uint32_t)((int32_t)r[14]>>7);
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[14]=0xd28fcu;h_glColor4x(c);
r[0]=0x84c0u;
r[14]=0xd2904u;h_glActiveTexture(c);
r[9]=R32(r[4]+0x10u);
r[0]=r[9]+0x4u;
r[14]=0xd2910u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xd2920u;h_glTexEnvx(c);
r[0]=0x2300u;
r[1]=0x8571u;
r[2]=0x2100u;
r[14]=0xd2930u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x8576u;
r[14]=0xd2940u;h_glTexEnvi(c);
r[1]=0x8590u;
r[0]=0x2300u;
r[2]=0x300u;
r[14]=0xd2950u;h_glTexEnvi(c);
r[0]=R8(r[4]+0x14u);
r[14]=R8(r[4]+0x15u);
r[12]=(r[0]<<16);
r[0]=(r[14]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[12]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[0]);r[14]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[1]=r[2]+r[12];
r[12]=r[9]+r[0];
r[3]=(uint32_t)((int32_t)r[1]>>7);
r[1]=R8(r[4]+0x16u);
W32(r[13],r[3]);
r[2]=(uint32_t)((int32_t)r[12]>>7);
r[12]=R8(r[4]+0x17u);
r[3]=(r[1]<<16);
W32(r[13]+0x4u,r[2]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[3]);r[1]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[0]=r[9]+r[3];
r[9]=(r[12]<<16);
r[14]=(uint32_t)((int32_t)r[0]>>7);
W32(r[13]+0x8u,r[14]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[9]);r[14]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=r[2]+r[9];
r[0]=0x2300u;
r[3]=(uint32_t)((int32_t)r[1]>>7);
r[2]=r[13];
r[1]=0x2201u;
W32(r[13]+0xcu,r[3]);
r[14]=0xd29c0u;h_glTexEnvxv(c);
r[0]=0x2300u;
r[1]=0x8581u;
r[2]=0x1702u;
r[14]=0xd29d0u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8591u;
r[2]=0x300u;
r[14]=0xd29e0u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8572u;
r[2]=0x1e01u;
r[14]=0xd29f0u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x8576u;
r[14]=0xd2a00u;h_glTexEnvi(c);
r[1]=0x8598u;
r[2]=0x302u;
r[0]=0x2300u;
r[14]=0xd2a10u;h_glTexEnvi(c);
r[0]=0x84c1u;
r[14]=0xd2a18u;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd2a20u;h_glEnable(c);
r[0]=R32(r[4]+0xcu);
r[0]=r[0]+0x4u;
r[14]=0xd2a2cu;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xd2a3cu;h_glTexEnvx(c);
r[0]=0x2300u;
r[1]=0x8571u;
r[2]=0x104u;
r[14]=0xd2a4cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x8578u;
r[14]=0xd2a5cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8590u;
r[2]=0x300u;
r[14]=0xd2a6cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8581u;
r[2]=0x1702u;
r[14]=0xd2a7cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8591u;
r[2]=0x300u;
r[14]=0xd2a8cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8572u;
r[2]=0x2100u;
r[14]=0xd2a9cu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x1702u;
r[14]=0xd2aacu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8598u;
r[2]=0x302u;
r[14]=0xd2abcu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8589u;
r[2]=0x8577u;
r[14]=0xd2accu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8599u;
r[2]=0x302u;
r[14]=0xd2adcu;h_glTexEnvi(c);
r[0]=0x1u;
L_d2ae0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d2ae8: {uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_d2ae0;}
r[0]=0x84c1u;
r[14]=0xd2afcu;h_glActiveTexture(c);
r[0]=0xde1u;
r[14]=0xd2b04u;h_glDisable(c);
r[0]=0x84c0u;
r[14]=0xd2b0cu;h_glActiveTexture(c);
r[12]=R32(r[4]+0xcu);
r[0]=r[12]+0x4u;
r[14]=0xd2b18u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xd2b28u;h_glTexEnvx(c);
r[0]=0x2300u;
r[1]=0x8571u;
r[2]=0x1e01u;
r[14]=0xd2b38u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x8577u;
r[14]=0xd2b48u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8590u;
r[2]=0x300u;
r[14]=0xd2b58u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8572u;
r[2]=0x2100u;
r[14]=0xd2b68u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x1702u;
r[14]=0xd2b78u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8598u;
r[2]=0x302u;
r[14]=0xd2b88u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8589u;
r[2]=0x8577u;
r[14]=0xd2b98u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8599u;
r[2]=0x302u;
r[14]=0xd2ba8u;h_glTexEnvi(c);
r[0]=0x302u;
r[1]=r[5];
r[14]=0xd2bb4u;h_glBlendFunc(c);
r[0]=0x0u;
goto L_d2ae0;
}
void f_d2c14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){r[9]=r[3];}
if(!Z){r[14]=r[0]+0xcu;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_d2c34: r[2]=(r[3]<<3);
r[3]=(r[3]<<5);
r[12]=r[2]+r[3];
r[2]=R32(r[0]+0x10u);
r[3]=r[12]+r[2];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2c8c;}
L_d2c54: r[1]=R32(r[2]+0x4u);
r[3]=R32(r[2]);
W32(r[1],r[3]);
r[3]=R32(r[2]);
W32(r[3]+0x4u,r[1]);
r[3]=R32(r[0]+0x4u);
W32(r[2],r[3]);
r[1]=R32(r[14]+0x4u);
W32(r[0]+0x4u,r[2]);
r[3]=r[12]+r[1];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d2c54;}
r[1]=R32(r[0]+0xcu);
L_d2c8c: r[3]=r[9]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1u;
if((C&&!Z)){goto L_d2c34;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d2ca0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[1]+0x4u);
r[12]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
W32(r[2],r[12]);
r[9]=R32(r[1]);
W32(r[9]+0x4u,r[2]);
W32(r[1],r[3]);
W32(r[0]+0x4u,r[1]);
return;
}
void f_d2cc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d2cc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[14]=R32(r[0]+0xcu);
r[4]=r[0];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(!Z){r[5]=r[1];}
if(!Z){r[12]=r[0]+0xcu;}
if(Z){goto L_d2dbc;}
L_d2cec: r[2]=R32(r[4]+0x10u);
r[9]=(r[1]<<3);
r[3]=(r[1]<<5);
r[0]=r[9]+r[3];
r[9]=r[0]+r[2];
{uint32_t ea=r[9]+0x20u;uint32_t t=R32(ea);r[9]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2d44;}
L_d2d0c: r[1]=R32(r[2]+0x4u);
r[3]=R32(r[2]);
r[9]=R32(r[4]+0x4u);
W32(r[1],r[3]);
r[14]=R32(r[2]);
W32(r[14]+0x4u,r[1]);
W32(r[2],r[9]);
r[1]=R32(r[12]+0x4u);
W32(r[4]+0x4u,r[2]);
r[3]=r[0]+r[1];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d2d0c;}
r[14]=R32(r[4]+0xcu);
L_d2d44: r[1]=r[5]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
r[3]=r[14];
if((C&&!Z)){goto L_d2cec;}
L_d2d58: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2db4;}
L_d2d60: r[3]=r[3]-0x1u;
r[1]=R32(r[4]+0x10u);
r[5]=(r[3]<<5);
r[2]=(r[3]<<3);
r[12]=r[2]+r[5];
r[5]=r[1]+r[12];
r[0]=r[5]+0x20u;
W32(r[5]+0x20u,r[0]);
W32(r[5]+0x24u,r[0]);
r[0]=R32(r[5]+0x18u);
W32(r[4]+0xcu,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2da8;}
r[12]=R32(r[0]);
r[14]=0xd2da0u;
calli(c,R32(r[12]+0x0u));
r[9]=0x0u;
W32(r[5]+0x18u,r[9]);
L_d2da8: r[3]=R32(r[4]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d2d60;}
L_d2db4: W32(r[4]+0x10u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d2dbc: r[3]=r[14];
goto L_d2d58;
}
void f_d2dc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x10u);
r[3]=(r[1]<<3);
r[9]=(r[1]<<5);
r[0]=r[3]+r[9];
r[1]=r[0]+r[2];
r[0]=R32(r[1]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_d2dec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x10u);
r[9]=(r[2]<<3);
r[14]=(r[2]<<5);
r[3]=r[9]+r[14];
r[0]=r[0]+0x14u;
r[3]=r[3]+r[12];
r[14]=0xd2e10u;f_d2064(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d2e14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[1];r[9]=R32(t+0);r[12]=R32(t+4);}
W32(r[12],r[9]);
r[3]=R32(r[1]);
r[9]=(r[2]<<3);
r[2]=(r[2]<<5);
W32(r[3]+0x4u,r[12]);
r[12]=R32(r[0]+0x10u);
r[3]=r[9]+r[2];
r[2]=r[3]+r[12];
r[0]=r[2]+0x20u;
r[9]=R32(r[2]+0x24u);
W32(r[1],r[0]);
W32(r[1]+0x18u,r[2]);
W32(r[1]+0x4u,r[9]);
r[3]=R32(r[2]+0x24u);
W32(r[2]+0x24u,r[1]);
W32(r[3],r[1]);
return;
}
void f_d2e5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x4u);
r[6]=r[3];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2f00;}
r[8]=R32(r[4]);
r[9]=R32(r[0]+0x10u);
r[14]=(r[1]<<3);
r[5]=(r[1]<<5);
W32(r[0]+0x4u,r[8]);
r[12]=r[14]+r[5];
r[8]=0x0u;
r[1]=r[2];
r[0]=r[4]+0xcu;
r[2]=0x4u;
r[5]=r[12]+r[9];
W16(r[4]+0xcu,r[8]);
W16(r[4]+0xeu,r[8]);
W16(r[4]+0x10u,r[8]);
W16(r[4]+0x12u,r[8]);
W16(r[4]+0x14u,r[8]);
W16(r[4]+0x16u,r[8]);
r[14]=0xd2ec0u;h_memcpy(c);
r[1]=r[6];
r[2]=0x8u;
r[0]=r[4]+0x10u;
r[14]=0xd2ed0u;h_memcpy(c);
r[1]=0x103880u;
W32(r[4]+0x18u,r[5]);
W8(r[4]+0x20u,r[8]);
W16(r[4]+0x22u,r[8]);
r[0]=R32(r[1]);
r[3]=r[5]+0x20u;
W32(r[4],r[3]);
W32(r[4]+0x1cu,r[0]);
r[2]=R32(r[5]+0x24u);
W32(r[4]+0x4u,r[2]);
W32(r[2],r[4]);
W32(r[5]+0x24u,r[4]);
L_d2f00: r[0]=r[4];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d2f10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[1]=R32(r[0]+0xcu);
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){r[14]=r[3];}
if(!Z){r[12]=r[0]+0xcu;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_d2f34: r[2]=(r[3]<<3);
r[9]=(r[3]<<5);
r[0]=r[2]+r[9];
r[2]=R32(r[4]+0x10u);
r[3]=r[0]+r[2];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2f8c;}
L_d2f54: r[1]=R32(r[2]+0x4u);
r[9]=R32(r[2]);
W32(r[1],r[9]);
r[3]=R32(r[2]);
r[9]=R32(r[4]+0x4u);
W32(r[3]+0x4u,r[1]);
W32(r[2],r[9]);
r[1]=R32(r[12]+0x4u);
W32(r[4]+0x4u,r[2]);
r[3]=r[0]+r[1];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d2f54;}
r[1]=R32(r[4]+0xcu);
L_d2f8c: r[3]=r[14]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[14]+0x1u;
if((C&&!Z)){goto L_d2f34;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=0x0u;
r[6]=r[3];
L_d2fac: r[0]=R32(r[4]+0x10u);
r[5]=(r[3]<<5);
r[9]=(r[3]<<3);
r[12]=r[9]+r[5];
r[5]=r[12]+r[0];
r[0]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2fe4;}
r[3]=R32(r[0]);
r[14]=0xd2fd8u;
calli(c,R32(r[3]+0x0u));
r[1]=0x0u;
W32(r[5]+0x18u,r[1]);
r[1]=R32(r[4]+0xcu);
L_d2fe4: r[3]=r[6]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[6]+0x1u;
if((C&&!Z)){goto L_d2fac;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d2ff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[14]=R32(r[0]+0xcu);
r[8]=r[1];
r[5]=r[0];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
r[10]=r[2];
r[6]=r[3];
if(!Z){r[4]=r[1];}
if(!Z){r[12]=r[0]+0xcu;}
if(Z){goto L_d3498;}
L_d3030: r[2]=R32(r[5]+0x10u);
r[9]=(r[1]<<3);
r[3]=(r[1]<<5);
r[0]=r[9]+r[3];
r[9]=r[0]+r[2];
{uint32_t ea=r[9]+0x20u;uint32_t t=R32(ea);r[9]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3088;}
L_d3050: r[1]=R32(r[2]+0x4u);
r[3]=R32(r[2]);
r[9]=R32(r[5]+0x4u);
W32(r[1],r[3]);
r[14]=R32(r[2]);
W32(r[14]+0x4u,r[1]);
W32(r[2],r[9]);
r[1]=R32(r[12]+0x4u);
W32(r[5]+0x4u,r[2]);
r[3]=r[0]+r[1];
{uint32_t ea=r[3]+0x20u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d3050;}
r[14]=R32(r[5]+0xcu);
L_d3088: r[1]=r[4]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+0x1u;
r[3]=r[14];
if((C&&!Z)){goto L_d3030;}
L_d309c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d30f8;}
L_d30a4: r[2]=r[3]-0x1u;
r[14]=R32(r[5]+0x10u);
r[4]=(r[2]<<5);
r[1]=(r[2]<<3);
r[12]=r[1]+r[4];
r[4]=r[14]+r[12];
r[0]=r[4]+0x20u;
W32(r[4]+0x20u,r[0]);
W32(r[4]+0x24u,r[0]);
r[0]=R32(r[4]+0x18u);
W32(r[5]+0xcu,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d30ec;}
r[9]=R32(r[0]);
r[14]=0xd30e4u;
calli(c,R32(r[9]+0x0u));
r[3]=0x0u;
W32(r[4]+0x18u,r[3]);
L_d30ec: r[3]=R32(r[5]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d30a4;}
L_d30f8: r[2]=(r[10]<<2);
r[14]=(r[10]<<5);
r[4]=r[10];
r[12]=R32(r[8]);
r[10]=r[2]+r[14];
r[1]=r[2]+r[14];
W32(r[5]+0x10u,r[3]);
r[0]=r[8];
r[2]=0x4u;
r[14]=0xd3124u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[0];
W32(r[5]+0x4u,r[0]);
W32(r[5]+0x8u,r[0]);
if(Z){goto L_d3238;}
r[3]=r[12]+0x24u;
r[0]=r[4]-0x2u;
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]&0x7u;
W32(r[3]-0x24u,r[3]);
r[1]=r[4]-0x1u;
if(Z){goto L_d3230;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31e4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31d0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31c4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31b8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31ac;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d31a0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12]+0x48u;}
if(!Z){r[1]=r[1]-0x1u;}
if(!Z){W32(r[3]-0x24u,r[3]);}
r[1]=r[1]-0x1u;
r[3]=r[3]+0x24u;
W32(r[3]-0x24u,r[3]);
L_d31a0: r[3]=r[3]+0x24u;
r[1]=r[1]-0x1u;
W32(r[3]-0x24u,r[3]);
L_d31ac: r[3]=r[3]+0x24u;
r[1]=r[1]-0x1u;
W32(r[3]-0x24u,r[3]);
L_d31b8: r[3]=r[3]+0x24u;
r[1]=r[1]-0x1u;
W32(r[3]-0x24u,r[3]);
L_d31c4: r[3]=r[3]+0x24u;
r[1]=r[1]-0x1u;
W32(r[3]-0x24u,r[3]);
L_d31d0: r[3]=r[3]+0x24u;
r[1]=r[1]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x24u,r[3]);
if(Z){goto L_d3230;}
L_d31e4: r[2]=r[3]+0x24u;
r[14]=r[3]+0x48u;
r[9]=r[3]+0x6cu;
W32(r[2]-0x24u,r[2]);
r[0]=r[3]+0x90u;
W32(r[14]-0x24u,r[14]);
r[2]=r[3]+0xb4u;
W32(r[9]-0x24u,r[9]);
r[14]=r[3]+0xd8u;
r[9]=r[3]+0xfcu;
r[1]=r[1]-0x8u;
r[3]=r[3]+0x120u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]-0x24u,r[0]);
W32(r[2]-0x24u,r[2]);
W32(r[14]-0x24u,r[14]);
W32(r[9]-0x24u,r[9]);
W32(r[3]-0x24u,r[3]);
if(!Z){goto L_d31e4;}
L_d3230: r[0]=r[10]+r[12];
r[0]=r[0]-0x24u;
L_d3238: r[1]=0x0u;
W32(r[0],r[1]);
L_d3240: r[3]=R32(r[5]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d32a0;}
L_d324c: r[2]=r[3]-0x1u;
r[12]=R32(r[5]+0x10u);
r[4]=(r[2]<<5);
r[14]=(r[2]<<3);
r[9]=r[14]+r[4];
r[4]=r[12]+r[9];
r[3]=r[4]+0x20u;
r[0]=R32(r[4]+0x18u);
W32(r[5]+0xcu,r[2]);
W32(r[4]+0x20u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x24u,r[3]);
if(Z){goto L_d3240;}
r[1]=R32(r[0]);
r[14]=0xd328cu;
calli(c,R32(r[1]+0x0u));
r[3]=R32(r[5]+0xcu);
r[0]=0x0u;
W32(r[4]+0x18u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d324c;}
L_d32a0: W32(r[5]+0x10u,r[3]);
r[12]=(r[6]<<5);
r[3]=(r[6]<<3);
r[1]=r[3]+r[12];
r[9]=R32(r[8]);
r[0]=r[8];
r[2]=0x4u;
r[14]=0xd32c4u;
calli(c,R32(r[9]+0x0u));
r[1]=R32(r[5]+0xcu);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x10u,r[0]);
if((!C||Z)){goto L_d3470;}
r[2]=(r[1]<<3);
r[14]=~r[1];
r[9]=(r[1]<<5);
r[3]=r[2]+r[9];
r[12]=r[14]+r[6];
r[14]=r[12]&0x3u;
{uint32_t x=r[3],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[12]+0x18u,r[2]);}
if(!Z){r[2]=r[12]+0x20u;}
if(!Z){W32(r[12]+0x20u,r[2]);}
if(!Z){W32(r[12]+0x24u,r[2]);}
r[12]=r[1]+0x1u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xcu,r[12]);
if((!C||Z)){goto L_d3470;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d33b8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3384;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3358;}
r[2]=(r[12]<<3);
r[9]=(r[12]<<5);
r[3]=r[2]+r[9];
{uint32_t x=r[3],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[1]+0x18u,r[2]);}
r[12]=r[12]+0x1u;
if(!Z){r[2]=r[1]+0x20u;}
if(!Z){W32(r[1]+0x20u,r[2]);}
if(!Z){W32(r[1]+0x24u,r[2]);}
W32(r[5]+0xcu,r[12]);
L_d3358: r[9]=(r[12]<<3);
r[3]=(r[12]<<5);
r[1]=r[9]+r[3];
{uint32_t x=r[1],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[14]+0x18u,r[2]);}
r[12]=r[12]+0x1u;
if(!Z){r[2]=r[14]+0x20u;}
if(!Z){W32(r[14]+0x20u,r[2]);}
if(!Z){W32(r[14]+0x24u,r[2]);}
W32(r[5]+0xcu,r[12]);
L_d3384: r[2]=(r[12]<<3);
r[3]=(r[12]<<5);
r[1]=r[2]+r[3];
{uint32_t x=r[1],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[14]+0x18u,r[2]);}
r[12]=r[12]+0x1u;
if(!Z){r[2]=r[14]+0x20u;}
if(!Z){W32(r[14]+0x20u,r[2]);}
if(!Z){W32(r[14]+0x24u,r[2]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xcu,r[12]);
if((!C||Z)){goto L_d3470;}
L_d33b8: r[2]=(r[12]<<3);
r[9]=(r[12]<<5);
r[1]=r[2]+r[9];
{uint32_t x=r[1],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=0x0u;}
r[9]=r[12]+0x1u;
if(!Z){W32(r[14]+0x18u,r[2]);}
if(!Z){r[2]=r[14]+0x20u;}
if(!Z){W32(r[14]+0x20u,r[2]);}
if(!Z){W32(r[14]+0x24u,r[2]);}
r[3]=(r[9]<<5);
r[2]=(r[9]<<3);
r[1]=r[2]+r[3];
{uint32_t x=r[1],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=0x0u;}
r[3]=r[9]+0x1u;
if(!Z){W32(r[14]+0x18u,r[2]);}
if(!Z){r[2]=r[14]+0x20u;}
if(!Z){W32(r[14]+0x20u,r[2]);}
if(!Z){W32(r[14]+0x24u,r[2]);}
r[1]=(r[3]<<5);
r[2]=(r[3]<<3);
r[14]=r[2]+r[1];
W32(r[5]+0xcu,r[9]);
{uint32_t x=r[14],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[2]=0x0u;}
W32(r[5]+0xcu,r[3]);
r[3]=r[12]+0x3u;
if(!Z){W32(r[9]+0x18u,r[2]);}
if(!Z){r[2]=r[9]+0x20u;}
if(!Z){W32(r[9]+0x20u,r[2]);}
if(!Z){W32(r[9]+0x24u,r[2]);}
r[1]=(r[3]<<5);
r[2]=(r[3]<<3);
r[14]=r[2]+r[1];
{uint32_t x=r[14],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[9]+0x18u,r[2]);}
r[12]=r[12]+0x4u;
if(!Z){r[2]=r[9]+0x20u;}
if(!Z){W32(r[9]+0x20u,r[2]);}
if(!Z){W32(r[9]+0x24u,r[2]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xcu,r[3]);
W32(r[5]+0xcu,r[12]);
if((C&&!Z)){goto L_d33b8;}
L_d3470: r[0]=R32(r[13]+0x20u);
r[1]=r[8];
r[2]=R32(r[13]+0x24u);
W32(r[13],r[0]);
r[3]=R32(r[13]+0x28u);
r[0]=r[5]+0x14u;
r[14]=0xd348cu;f_d1e44(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d3498: r[3]=r[14];
goto L_d309c;
}
void f_d34a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[11]=r[0];
r[0]=R32(r[0]+0xcu);
r[6]=r[1];
W32(r[13]+0xcu,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){goto L_d3720;}
r[8]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[10]=0x0u;
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x14u,r[10]);
r[3]=r[10];
r[1]=r[8]+0xd40u;
r[10]=r[11]+0xcu;
r[9]=r[12]+0x1000u;
r[2]=r[1]+0x8u;
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[9]);}
L_d34fc: r[2]=R32(r[11]+0x10u);
r[9]=(r[3]<<3);
r[1]=(r[3]<<5);
r[8]=r[9]+r[1];
r[9]=r[8]+r[2];
r[3]=r[9]+0x20u;
r[1]=R32(r[9]+0x20u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d35d0;}
r[4]=r[1];
goto L_d352c;
L_d3528: r[1]=r[4];
L_d352c: r[3]=R16(r[1]+0x14u);
r[14]=R16(r[1]+0xcu);
r[5]=R16(r[1]+0xeu);
r[0]=R16(r[1]+0x16u);
r[2]=r[3]+r[14];
r[3]=R16(r[1]+0x10u);
r[12]=R16(r[1]+0x12u);
r[3]=r[2]-r[3];
r[2]=R32(r[6]);
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d35b4;}
r[3]=r[5]+r[0];
r[2]=r[3]-r[12];
r[0]=R32(r[6]+0x4u);
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d35b4;}
r[0]=R32(r[6]+0x8u);
r[12]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=(uint32_t)(int16_t)r[5];}
if((N!=V)){r[2]=R32(r[6]+0xcu);}
if((N!=V)){{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N==V)){goto L_d35b4;}
r[0]=0x103880u;
r[2]=R32(r[1]+0x1cu);
r[3]=R32(r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3630;}
r[9]=R32(r[13]+0x8u);
r[12]=R32(r[9]+0xcu);
{uint32_t ea=r[1]+0x8u;W32(ea,r[12]);r[1]=ea;}
W32(r[9]+0xcu,r[1]);
L_d35b4: r[1]=R32(r[10]+0x4u);
r[4]=R32(r[4]);
r[9]=r[8]+r[1];
r[0]=r[9]+0x20u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d3528;}
r[0]=R32(r[11]+0xcu);
L_d35d0: r[9]=R32(r[13]+0x10u);
r[3]=r[9]+0x1u;
r[12]=r[9]+0x1u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[12]);
if((C&&!Z)){goto L_d34fc;}
L_d35e8: {uint32_t t=r[13];r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=R32(r[9]+0x148u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3624;}
r[14]=r[1]-r[2];
r[3]=r[2];
r[0]=0x4u;
r[2]=0x1403u;
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=0xd3610u;h_glDrawElements(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
r[2]=R32(r[13]);
W32(r[3]+0x144u,r[0]);
W32(r[3]+0x148u,r[2]);
L_d3624: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d3630: r[2]=R32(r[9]+0x18u);
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d370c;}
r[12]=R32(r[1]+0x18u);
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[12]+0x18u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d36b4;}
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=R32(r[3]+0x148u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3690;}
r[14]=r[1]-r[2];
r[3]=r[2];
r[0]=0x4u;
r[2]=0x1403u;
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=0xd367cu;h_glDrawElements(c);
r[0]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0xcu);
r[2]=R32(r[13]);
W32(r[0]+0x144u,r[9]);
W32(r[0]+0x148u,r[2]);
L_d3690: r[2]=R32(r[4]+0x18u);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[2]+0x18u);
r[3]=R32(r[0]);
r[14]=0xd36a8u;
calli(c,R32(r[3]+0x8u));
r[12]=R32(r[4]+0x18u);
r[1]=R32(r[12]+0x18u);
W32(r[13]+0x14u,r[1]);
L_d36b4: r[0]=R16(r[4]+0x14u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x12u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x16u);
r[2]=(uint32_t)(int16_t)r[0];
r[3]=r[2]-r[9];
r[9]=R8(r[4]+0x20u);
W32(r[13]+0x1cu,r[3]);
r[14]=r[12]-r[1];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W16(r[13]+0x24u,r[0]);}
if(Z){r[3]=R16(r[4]+0x10u);}
if(!Z){r[2]=R16(r[4]+0x10u);}
if(Z){W16(r[13]+0x26u,r[0]);}
r[1]=r[13]+0x18u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x20u,r[14]);
if(Z){W16(r[13]+0x24u,r[3]);}
if(!Z){W16(r[13]+0x26u,r[2]);}
r[14]=0xd3708u;f_d401c(c);
goto L_d35b4;
L_d370c: r[0]=R32(r[13]+0x8u);
r[9]=R32(r[0]+0x4u);
{uint32_t ea=r[1]+0x8u;W32(ea,r[9]);r[1]=ea;}
W32(r[0]+0x4u,r[1]);
goto L_d35b4;
L_d3720: r[0]=R32(r[13]+0xcu);
r[1]=r[2]+0x1000u;
W32(r[13]+0x4u,r[1]);
r[2]=r[0]+0xd40u;
r[3]=r[2]+0x8u;
W32(r[13],r[3]);
goto L_d35e8;
}
void f_d3744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
{uint32_t ea=r[1]+0x4u;uint32_t t=R32(ea);r[1]=ea;r[2]=t;}
r[10]=r[0];
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[2]);
W32(r[13],r[1]);
if(Z){goto L_d3874;}
r[3]=R32(r[13]+0x8u);
r[5]=r[0]+0xd40u;
r[6]=r[0]+0x1000u;
r[5]=r[5]+0x8u;
L_d377c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[3];}
if(!Z){r[4]=r[2]-0x8u;}
if(Z){r[4]=r[3];}
r[2]=0x0u;
r[3]=R32(r[4]+0x18u);
W32(r[13]+0x4u,r[3]);
goto L_d37a4;
L_d379c: r[3]=R32(r[13]+0x4u);
r[2]=r[11];
L_d37a4: r[0]=R32(r[3]+0x18u);
r[1]=R32(r[4]+0x1cu);
r[11]=r[2]+0x1u;
r[8]=R32(r[0]);
r[14]=0xd37bcu;
calli(c,R32(r[8]+0xcu));
r[1]=R16(r[4]+0x14u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x10u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x16u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x12u);
r[2]=(uint32_t)(int16_t)r[1];
r[14]=r[2]-r[3];
r[3]=R8(r[4]+0x20u);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x10u,r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W16(r[13]+0x18u,r[1]);}
if(Z){r[2]=R16(r[4]+0x10u);}
if(!Z){r[3]=R16(r[4]+0x10u);}
if(Z){W16(r[13]+0x1au,r[1]);}
r[1]=r[13]+0xcu;
if(Z){W16(r[13]+0x18u,r[2]);}
if(!Z){W16(r[13]+0x1au,r[3]);}
r[8]=r[0];
r[0]=r[12]-r[9];
W32(r[13]+0x14u,r[0]);
r[0]=r[10];
r[14]=0xd3814u;f_d401c(c);
r[1]=R32(r[6]+0x148u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3840;}
r[1]=r[1]-r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[5];
r[14]=0xd3838u;h_glDrawElements(c);
W32(r[6]+0x144u,r[10]);
W32(r[6]+0x148u,r[5]);
L_d3840: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d379c;}
r[14]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x18u);
r[12]=R32(r[0]);
r[14]=0xd385cu;
calli(c,R32(r[12]+0x10u));
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[13]);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(!Z){goto L_d377c;}
L_d3874: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d3884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
{uint32_t ea=r[1]+0x4u;uint32_t t=R32(ea);r[1]=ea;r[4]=t;}
r[10]=r[0];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[0]+0xd40u;}
W32(r[13],r[1]);
if(Z){r[8]=r[0]+0x1000u;}
if(Z){r[6]=r[6]+0x8u;}
if(Z){goto L_d39cc;}
r[6]=r[0]+0xd40u;
r[11]=0x0u;
r[8]=r[0]+0x1000u;
r[6]=r[6]+0x8u;
goto L_d395c;
L_d38c8: r[9]=R32(r[4]+0x10u);
r[1]=r[11];
r[5]=r[4]-0x8u;
r[0]=R32(r[9]+0x18u);
r[2]=R32(r[0]);
r[14]=0xd38e4u;
calli(c,R32(r[2]+0x8u));
L_d38e4: r[12]=R32(r[5]+0x18u);
r[11]=R32(r[12]+0x18u);
L_d38ec: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[4];}
if(!Z){r[1]=r[4]-0x8u;}
W32(r[13]+0x4u,r[1]);
r[14]=R16(r[1]+0x14u);
r[0]=(uint32_t)(int16_t)R16(r[1]+0x10u);
r[2]=(uint32_t)(int16_t)R16(r[1]+0x16u);
r[12]=(uint32_t)(int16_t)R16(r[1]+0x12u);
r[9]=(uint32_t)(int16_t)r[14];
r[3]=r[9]-r[0];
r[0]=R8(r[1]+0x20u);
W32(r[13]+0x8u,r[3]);
r[9]=r[2]-r[12];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W16(r[13]+0x10u,r[14]);}
if(Z){r[3]=R16(r[1]+0x10u);}
if(!Z){r[3]=R16(r[1]+0x10u);}
r[0]=r[10];
r[1]=r[13]+0x4u;
if(Z){W16(r[13]+0x10u,r[3]);}
if(!Z){W16(r[13]+0x12u,r[3]);}
if(Z){W16(r[13]+0x12u,r[14]);}
W32(r[13]+0xcu,r[9]);
r[14]=0xd394cu;f_d401c(c);
r[4]=R32(r[4]);
r[3]=R32(r[13]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d39cc;}
L_d395c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[4];}
if(!Z){r[1]=r[4]-0x8u;}
r[0]=R32(r[1]+0x18u);
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d38ec;}
r[1]=R32(r[8]+0x148u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d39a4;}
r[1]=r[1]-r[6];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[6];
r[14]=0xd399cu;h_glDrawElements(c);
W32(r[8]+0x144u,r[10]);
W32(r[8]+0x148u,r[6]);
L_d39a4: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d38c8;}
r[14]=R32(r[4]+0x18u);
r[1]=r[11];
r[0]=R32(r[14]+0x18u);
r[5]=R32(r[0]);
r[14]=0xd39c4u;
calli(c,R32(r[5]+0x8u));
r[5]=r[4];
goto L_d38e4;
L_d39cc: r[1]=R32(r[8]+0x148u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d39f8;}
r[1]=r[1]-r[6];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[6];
r[14]=0xd39f0u;h_glDrawElements(c);
W32(r[8]+0x144u,r[10]);
W32(r[8]+0x148u,r[6]);
L_d39f8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d3a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x1180u;
r[13]=r[13]-0x28u;
r[12]=0xf749cu;
r[3]=0xffffee90u;
W32(r[13]+0x10u,r[1]);
r[1]=0xf6d22u;
r[14]=R32(r[12]);
r[9]=r[13]+0x1180u;
r[2]=r[13]+0x68u;
r[12]=0xd3c24u;
W32(r[13]+0x14u,r[0]);
r[0]=r[9]+0x28u;
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[1]);
r[14]=r[2]-0x30u;
r[1]=r[13]+0x28u;
W32(r[0]+r[3],r[7]);
r[0]=r[1]-0x10u;
{uint32_t t=r[14]+4;W32(t+0,r[12]);W32(t+4,r[13]);}
r[14]=0xd3a68u;h__Unwind_SjLj_Register(c);
r[12]=r[13]+0x68u;
r[1]=r[12]-0x1cu;
r[14]=r[13]+0x1000u;
r[9]=r[13]+0x1180u;
r[2]=r[13]+0x1180u;
r[0]=r[9]+0x1cu;
r[3]=r[2]+0x24u;
r[9]=r[1]+0xd40u;
r[2]=r[13]+0x1000u;
W32(r[14]+0x19cu,r[0]);
W32(r[14]+0x1a4u,r[3]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x4u,r[0]);
W32(r[13],r[3]);
r[0]=r[9]+0x8u;
r[3]=0x1u;
W32(r[2]+0x194u,r[0]);
W32(r[14]+0x190u,r[1]);
r[0]=0x3u;
W32(r[13]+0x1cu,r[3]);
r[1]=0x1402u;
r[2]=0xau;
r[3]=R32(r[13]+0xcu);
r[14]=0xd3ac8u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd3ad0u;h_glEnableClientState(c);
r[0]=0x84c0u;
r[14]=0xd3ad8u;h_glClientActiveTexture(c);
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0xcu);
r[1]=0x1402u;
r[3]=r[0]+0x6u;
W32(r[13]+0x8u,r[3]);
r[0]=0x2u;
r[2]=0xau;
r[3]=r[9]+0x6u;
r[14]=0xd3afcu;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd3b04u;h_glEnableClientState(c);
r[0]=0x84c1u;
r[14]=0xd3b0cu;h_glClientActiveTexture(c);
r[0]=0x2u;
r[1]=0x1402u;
r[2]=0xau;
r[3]=R32(r[13]+0x8u);
r[14]=0xd3b20u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd3b28u;h_glEnableClientState(c);
r[0]=0x84c0u;
r[14]=0xd3b30u;h_glClientActiveTexture(c);
r[0]=0x100u;
r[14]=0xd3b38u;h_glClear(c);
r[0]=0xb71u;
r[14]=0xd3b40u;h_glEnable(c);
r[0]=0xbc0u;
r[14]=0xd3b48u;h_glEnable(c);
r[0]=0x204u;
r[1]=0x3333u;
r[14]=0xd3b54u;h_glAlphaFuncx(c);
r[14]=r[13]+0x1180u;
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[3]=r[14]+0x18u;
r[14]=0xd3b6cu;f_d34a4(c);
r[0]=0xbc0u;
r[14]=0xd3b74u;h_glDisable(c);
r[0]=0x0u;
r[14]=0xd3b7cu;h_glDepthMask(c);
r[0]=0xbe2u;
r[14]=0xd3b84u;h_glEnable(c);
r[1]=r[13]+0x1000u;
r[2]=R32(r[13]+0x4u);
r[12]=R32(r[1]+0x19cu);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d3c10;}
L_d3b98: r[14]=r[13]+0x1000u;
r[0]=R32(r[13]);
r[3]=R32(r[14]+0x1a4u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3bc4;}
r[12]=0x1u;
r[2]=r[13]+0x1180u;
W32(r[13]+0x1cu,r[12]);
r[0]=R32(r[13]+0xcu);
r[1]=r[2]+0x20u;
r[14]=0xd3bc4u;f_d3744(c);
L_d3bc4: r[1]=0x1u;
W32(r[13]+0x1cu,r[1]);
r[0]=0xbe2u;
r[14]=0xd3bd4u;h_glDisable(c);
r[0]=0x1u;
r[14]=0xd3bdcu;h_glDepthMask(c);
r[0]=0xb71u;
r[14]=0xd3be4u;h_glDisable(c);
r[9]=R32(r[13]+0x14u);
r[0]=r[9]+0x14u;
r[14]=0xd3bf0u;f_d1da8(c);
r[0]=r[13]+0x28u;
r[0]=r[0]-0x10u;
r[14]=0xd3bfcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d3c10: r[9]=r[13]+0x1180u;
r[0]=R32(r[13]+0xcu);
r[1]=r[9]+0x18u;
r[14]=0xd3c20u;f_d3884(c);
goto L_d3b98;
}
void f_d3c24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=r[13]+0x1a8u;
r[5]=~0x0u;
r[0]=R32(r[4]-0x188u);
W32(r[4]-0x18cu,r[5]);
r[14]=0xd3c38u;h__Unwind_SjLj_Resume(c);return;
}
void f_d3c68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x9cu;
r[14]=0xf749cu;
r[2]=0xd3e70u;
r[9]=0xf6d28u;
W32(r[13]+0x8u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xd3cb0u;h__Unwind_SjLj_Register(c);
r[1]=r[13]+0x50u;
r[0]=r[13]+0x78u;
r[3]=0x1u;
W32(r[13]+0x84u,r[1]);
W32(r[13]+0x88u,r[0]);
W32(r[13]+0x20u,r[3]);
r[0]=0x3u;
r[1]=0x1402u;
r[2]=0xau;
r[3]=r[13]+0x50u;
r[14]=0xd3cdcu;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd3ce4u;h_glEnableClientState(c);
r[0]=0x84c0u;
r[14]=0xd3cecu;h_glClientActiveTexture(c);
r[0]=0x2u;
r[1]=0x1402u;
r[2]=0xau;
r[3]=r[13]+0x56u;
r[14]=0xd3d00u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd3d08u;h_glEnableClientState(c);
r[0]=0x84c1u;
r[14]=0xd3d10u;h_glClientActiveTexture(c);
r[0]=0x2u;
r[1]=0x1402u;
r[2]=0xau;
r[3]=r[13]+0x56u;
r[14]=0xd3d24u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd3d2cu;h_glEnableClientState(c);
r[0]=0x84c0u;
r[14]=0xd3d34u;h_glClientActiveTexture(c);
r[0]=R32(r[13]+0x4u);
r[2]=0x0u;
W32(r[13]+0xcu,r[0]);
r[3]=R32(r[0]+0x18u);
W32(r[13]+0x14u,r[3]);
goto L_d3d50;
L_d3d4c: r[2]=R32(r[13]+0x18u);
L_d3d50: r[9]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0xcu);
r[1]=r[2]+0x1u;
r[12]=0x1u;
r[0]=R32(r[9]+0x18u);
W32(r[13]+0x18u,r[1]);
r[1]=R32(r[3]+0x1cu);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0xcu);
W32(r[13]+0x20u,r[12]);
{uint32_t t=r[9];r[14]=0xd3d7cu;calli(c,t);}
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8cu,r[0]);
r[12]=R16(r[0]+0x14u);
r[3]=(uint32_t)(int16_t)R16(r[0]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[0]+0x12u);
r[9]=(uint32_t)(int16_t)R16(r[0]+0x16u);
r[2]=(uint32_t)(int16_t)r[12];
r[14]=r[2]-r[3];
W32(r[13]+0x90u,r[14]);
r[14]=R8(r[0]+0x20u);
r[3]=r[9]-r[1];
W32(r[13]+0x94u,r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[0];}
if(Z){r[2]=R16(r[0]+0x10u);}
if(!Z){W16(r[13]+0x98u,r[12]);}
if(!Z){r[3]=R16(r[3]+0x10u);}
if(Z){W16(r[13]+0x98u,r[2]);}
r[2]=0x1u;
if(Z){W16(r[13]+0x9au,r[12]);}
if(!Z){W16(r[13]+0x9au,r[3]);}
W32(r[13]+0x20u,r[2]);
r[0]=r[13]+0x50u;
r[1]=r[13]+0x8cu;
r[14]=0xd3de4u;f_d3ea4(c);
r[1]=R32(r[13]+0x88u);
r[0]=r[13]+0x78u;
W32(r[13],r[0]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d3e20;}
r[12]=r[1]-r[0];
r[2]=0x1403u;
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[12]>>1);
r[3]=r[13]+0x78u;
r[14]=0xd3e10u;h_glDrawElements(c);
r[1]=r[13]+0x50u;
r[0]=r[13]+0x78u;
W32(r[13]+0x84u,r[1]);
W32(r[13]+0x88u,r[0]);
L_d3e20: r[9]=R32(r[13]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d3d4c;}
r[12]=R32(r[13]+0x14u);
r[14]=0x1u;
r[0]=R32(r[12]+0x18u);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x10u);
W32(r[13]+0x20u,r[14]);
{uint32_t t=r[3];r[14]=0xd3e48u;calli(c,t);}
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x14u;
r[14]=0xd3e54u;f_d1da8(c);
r[0]=r[13]+0x1cu;
r[14]=0xd3e5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d3e70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0xd3e80u;h__Unwind_SjLj_Resume(c);return;
}
void f_d3ea4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x34u);
r[14]=0xcccccccdu;
r[9]=r[0]-r[4];
r[3]=(uint32_t)((int32_t)r[9]>>1);
r[9]=r[3]*r[14];
r[3]=R32(r[1]);
r[14]=(uint32_t)(uint16_t)r[9];
r[5]=R16(r[3]+0xcu);
W16(r[0],r[5]);
r[2]=R16(r[3]+0xeu);
W16(r[0]+0x2u,r[2]);
r[12]=R16(r[3]+0xeu);
r[6]=R16(r[3]+0x22u);
r[5]=r[12]-r[6];
W16(r[0]+0x4u,r[5]);
r[2]=R16(r[1]+0xcu);
W16(r[0]+0x6u,r[2]);
r[12]=R16(r[3]+0x12u);
W16(r[0]+0x8u,r[12]);
r[6]=R16(r[3]+0xcu);
W16(r[0]+0xau,r[6]);
r[6]=R32(r[1]+0x8u);
r[5]=R16(r[3]+0xeu);
r[2]=r[5]+r[6];
W16(r[0]+0xcu,r[2]);
r[12]=R16(r[3]+0xeu);
r[5]=R16(r[3]+0x22u);
r[2]=r[12]-r[5];
W16(r[0]+0xeu,r[2]);
r[12]=R16(r[1]+0xcu);
W16(r[0]+0x10u,r[12]);
r[5]=R16(r[3]+0x16u);
W16(r[0]+0x12u,r[5]);
r[5]=R32(r[1]+0x4u);
r[2]=R16(r[3]+0xcu);
r[12]=r[2]+r[5];
W16(r[0]+0x14u,r[12]);
r[2]=R16(r[3]+0xeu);
W16(r[0]+0x16u,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=R16(r[3]+0x22u);
r[2]=r[12]-r[2];
W16(r[0]+0x18u,r[2]);
r[12]=R16(r[1]+0xeu);
W16(r[0]+0x1au,r[12]);
r[2]=R16(r[3]+0x12u);
W16(r[0]+0x1cu,r[2]);
r[12]=R16(r[3]+0xcu);
r[2]=r[12]+r[5];
W16(r[0]+0x1eu,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=r[12]+r[6];
W16(r[0]+0x20u,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=R16(r[3]+0x22u);
r[2]=r[12]-r[2];
W16(r[0]+0x22u,r[2]);
r[2]=R16(r[1]+0xeu);
r[12]=R32(r[4]+0x38u);
W16(r[0]+0x24u,r[2]);
r[1]=R16(r[3]+0x16u);
r[2]=r[14]+0x1u;
r[3]=r[0]+0x28u;
W16(r[0]+0x26u,r[1]);
r[1]=r[12];
r[0]=r[14]+0x3u;
{uint32_t ea=r[1];W16(ea,r[9]);r[1]=r[1]+0x2u;}
r[9]=r[14]+0x2u;
W16(r[12]+0x2u,r[2]);
W32(r[4]+0x34u,r[3]);
W16(r[1]+0x2u,r[9]);
W16(r[1]+0x4u,r[9]);
W16(r[1]+0x6u,r[2]);
W16(r[1]+0x8u,r[0]);
r[3]=r[4]+0x34u;
r[1]=r[1]+0xau;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x38u,r[1]);
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[4]+0x28u;
r[1]=r[1]-r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[5];
r[14]=0xd4008u;h_glDrawElements(c);
W32(r[4]+0x34u,r[4]);
W32(r[4]+0x38u,r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d401c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0]+0x1000u;
r[6]=r[0];
r[0]=R32(r[5]+0x144u);
r[14]=0xcccccccdu;
r[9]=r[0]-r[6];
r[3]=(uint32_t)((int32_t)r[9]>>1);
r[9]=r[3]*r[14];
r[3]=R32(r[1]);
r[14]=(uint32_t)(uint16_t)r[9];
r[4]=R16(r[3]+0xcu);
W16(r[0],r[4]);
r[2]=R16(r[3]+0xeu);
W16(r[0]+0x2u,r[2]);
r[12]=R16(r[3]+0xeu);
r[8]=R16(r[3]+0x22u);
r[4]=r[12]-r[8];
W16(r[0]+0x4u,r[4]);
r[2]=R16(r[1]+0xcu);
W16(r[0]+0x6u,r[2]);
r[12]=R16(r[3]+0x12u);
W16(r[0]+0x8u,r[12]);
r[8]=R16(r[3]+0xcu);
W16(r[0]+0xau,r[8]);
r[8]=R32(r[1]+0x8u);
r[4]=R16(r[3]+0xeu);
r[2]=r[4]+r[8];
W16(r[0]+0xcu,r[2]);
r[12]=R16(r[3]+0xeu);
r[4]=R16(r[3]+0x22u);
r[2]=r[12]-r[4];
W16(r[0]+0xeu,r[2]);
r[12]=R16(r[1]+0xcu);
W16(r[0]+0x10u,r[12]);
r[4]=R16(r[3]+0x16u);
W16(r[0]+0x12u,r[4]);
r[4]=R32(r[1]+0x4u);
r[2]=R16(r[3]+0xcu);
r[12]=r[2]+r[4];
W16(r[0]+0x14u,r[12]);
r[2]=R16(r[3]+0xeu);
W16(r[0]+0x16u,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=R16(r[3]+0x22u);
r[2]=r[12]-r[2];
W16(r[0]+0x18u,r[2]);
r[12]=R16(r[1]+0xeu);
W16(r[0]+0x1au,r[12]);
r[2]=R16(r[3]+0x12u);
W16(r[0]+0x1cu,r[2]);
r[12]=R16(r[3]+0xcu);
r[2]=r[12]+r[4];
W16(r[0]+0x1eu,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=r[12]+r[8];
W16(r[0]+0x20u,r[2]);
r[12]=R16(r[3]+0xeu);
r[2]=R16(r[3]+0x22u);
r[2]=r[12]-r[2];
W16(r[0]+0x22u,r[2]);
r[12]=R16(r[1]+0xeu);
r[1]=r[0]+0x28u;
W32(r[5]+0x144u,r[1]);
W16(r[0]+0x24u,r[12]);
r[2]=R16(r[3]+0x16u);
r[3]=R32(r[5]+0x148u);
r[12]=r[14]+0x2u;
W16(r[0]+0x26u,r[2]);
r[1]=r[3];
r[2]=r[14]+0x3u;
{uint32_t ea=r[1];W16(ea,r[9]);r[1]=r[1]+0x2u;}
r[0]=r[6]+0x1140u;
r[9]=r[14]+0x1u;
W16(r[3]+0x2u,r[9]);
W16(r[1]+0x2u,r[12]);
W16(r[1]+0x4u,r[12]);
W16(r[1]+0x6u,r[9]);
W16(r[1]+0x8u,r[2]);
r[3]=r[0]+0x4u;
r[1]=r[1]+0xau;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x148u,r[1]);
if(Z){goto L_d4178;}
L_d4170: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d4178: r[0]=r[6]+0xd40u;
r[4]=r[0]+0x8u;
r[1]=r[1]-r[4];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[4];
r[14]=0xd4198u;h_glDrawElements(c);
W32(r[5]+0x144u,r[6]);
W32(r[5]+0x148u,r[4]);
goto L_d4170;
}
void f_d41ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x4u,r[3]);
W32(r[0],r[3]);
return;
}
void f_d41bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x940u;
r[13]=r[13]-0x8u;
W32(r[13]+0x8u,r[0]);
r[0]=0xf749cu;
W32(r[13]+0x4u,r[1]);
r[14]=0xd4684u;
r[1]=0xf6d2eu;
r[3]=R32(r[0]);
r[12]=r[13]+0x48u;
r[0]=r[12]-0x4u;
W32(r[13]+0x5cu,r[3]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x64u,r[7]);
W32(r[13]+0x68u,r[14]);
W32(r[13]+0x6cu,r[13]);
r[14]=0xd420cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[2]=r[13]+0x6b0u;
r[0]=r[2]+0x8u;
r[9]=r[13]+0x78u;
r[3]=0x1u;
W32(r[13]+0x914u,r[0]);
W32(r[13]+0x910u,r[9]);
W32(r[13]+0x48u,r[3]);
r[0]=r[1]+0x4u;
r[14]=0xd4234u;f_d51a4(c);
r[0]=0x2u;
r[1]=0x1402u;
r[2]=0x8u;
r[3]=r[13]+0x78u;
r[14]=0xd4248u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd4250u;h_glEnableClientState(c);
r[9]=r[13]+0x78u;
r[0]=0x2u;
r[1]=0x1402u;
r[2]=0x8u;
r[3]=r[9]+0x4u;
r[14]=0xd4268u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd4270u;h_glEnableClientState(c);
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[9]=R32(t+4);}
r[14]=0x0u;
r[3]=R32(r[0]);
W32(r[13]+0x940u,r[14]);
r[14]=R32(r[9]);
r[2]=r[3]+0x7u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2];}
r[1]=(uint32_t)((int32_t)r[3]>>3);
W32(r[13]+0x944u,r[1]);
r[12]=R32(r[14]);
r[9]=r[12]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x940u;}
if((!Z&&N==V)){r[2]=r[13]+0x930u;}
if((Z||N!=V)){r[2]=r[2]+0x4u;}
if((!Z&&N==V)){r[2]=r[2]+0xcu;}
W32(r[13]+0x93cu,r[9]);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x940u;}
r[0]=0x0u;
r[3]=R16(r[2]);
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[3]);
r[1]=R32(r[2]+0x4u);
W32(r[13]+0x934u,r[0]);
r[12]=r[1]+0x7u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[12];}
r[2]=(uint32_t)((int32_t)r[1]>>3);
W32(r[13]+0x938u,r[2]);
r[3]=R32(r[14]+0x4u);
r[1]=R32(r[13]+0x4u);
r[14]=r[3]-0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x930u;}
if((Z||N!=V)){r[2]=r[2]+0x8u;}
if((!Z&&N==V)){r[2]=r[13]+0x930u;}
W32(r[13]+0x930u,r[14]);
r[12]=R32(r[2]);
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x930u;}
if((Z||N!=V)){r[2]=r[2]+0x4u;}
r[0]=r[3]+0x7u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0];}
r[12]=R32(r[2]);
r[1]=(uint32_t)((int32_t)r[3]>>3);
r[2]=0x0u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x928u,r[2]);
if((N!=V)){r[2]=r[13]+0x920u;}
if((N==V)){r[2]=r[13]+0x920u;}
W32(r[13]+0x924u,r[9]);
if((N!=V)){r[2]=r[2]+0x4u;}
if((N==V)){r[2]=r[2]+0xcu;}
r[9]=R32(r[13]+0x4u);
W32(r[13]+0x92cu,r[1]);
r[0]=R32(r[2]);
r[1]=R32(r[9]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x920u;}
if((Z||N!=V)){r[2]=r[2]+0x8u;}
r[3]=r[1]+0x7u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3];}
r[0]=R32(r[2]);
r[9]=(uint32_t)((int32_t)r[1]>>3);
r[2]=0x0u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x91cu,r[2]);
if((N!=V)){r[2]=r[13]+0x910u;}
if((N!=V)){r[2]=r[2]+0x8u;}
if((N==V)){r[2]=r[13]+0x920u;}
W32(r[13]+0x918u,r[14]);
W32(r[13]+0x920u,r[9]);
r[3]=R32(r[2]);
r[1]=R32(r[13]+0x18u);
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=r[13]+0x910u;}
if((Z||N!=V)){r[2]=r[2]+0xcu;}
r[3]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[2]);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[14]);
if((!Z&&N==V)){goto L_d462c;}
r[0]=(uint32_t)(int16_t)r[12];
r[9]=(uint32_t)(uint16_t)r[12];
r[1]=(r[3]<<3);
r[3]=(r[0]<<3);
r[12]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x1cu,r[9]);
r[9]=0x0u;
r[14]=(uint32_t)(uint16_t)r[3];
W32(r[13]+0x28u,r[12]);
r[3]=r[1];
r[12]=r[9];
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x40u,r[0]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[9]);
L_d4418: r[3]=(uint32_t)(uint16_t)r[3];
r[14]=r[12]+r[3];
r[2]=R32(r[13]+0x28u);
r[1]=(uint32_t)(uint16_t)r[14];
W32(r[13]+0x24u,r[1]);
r[1]=R32(r[13]+0x40u);
W32(r[13]+0x38u,r[3]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d45ac;}
r[0]=R32(r[13]+0x3cu);
r[12]=0x0u;
r[3]=r[1];
W32(r[13]+0x2cu,r[12]);
r[14]=(uint32_t)(uint16_t)r[0];
goto L_d4464;
L_d4454: r[0]=r[12]+0x1u;
r[12]=R32(r[13]+0x20u);
W32(r[13]+0x2cu,r[0]);
r[14]=(uint32_t)(uint16_t)r[12];
L_d4464: r[9]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x4u);
r[3]=r[0]*r[12]+r[3];
r[2]=(r[3]<<1);
r[9]=r[2]+r[1];
r[3]=R16(r[9]+0x8u);
{uint32_t x=r[3],y=0x4000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){r[3]=r[14]+0x8u;}
if(!Z){r[3]=(uint32_t)(uint16_t)r[3];}
if(!Z){W32(r[13]+0x20u,r[3]);}
if(!Z){goto L_d4590;}
r[5]=(r[3]>>2);
r[0]=r[5]&0x3f8u;
r[4]=r[3]&0x1fu;
{uint32_t x=r[3],y=0x1000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
r[12]=(r[4]<<3);
if(!Z){r[2]=(uint32_t)(uint16_t)r[0];}
r[4]=r[0]+0x8u;
r[5]=r[12]+0x8u;
if(!Z){r[0]=(uint32_t)(uint16_t)r[4];}
if(!Z){r[4]=(uint32_t)(uint16_t)r[2];}
{uint32_t x=r[3],y=0x2000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(uint16_t)r[12];}
if(!Z){r[12]=(uint32_t)(uint16_t)r[5];}
if(!Z){r[5]=(uint32_t)(uint16_t)r[3];}
r[3]=R32(r[13]+0x910u);
r[1]=R32(r[13]+0x24u);
r[6]=r[13]+0x78u;
r[9]=r[3]-r[6];
W16(r[3],r[1]);
W16(r[3]+0x4u,r[0]);
W16(r[3]+0x8u,r[1]);
W16(r[3]+0xcu,r[0]);
r[1]=r[14]+0x8u;
r[0]=R32(r[13]+0x38u);
r[2]=(uint32_t)(uint16_t)r[1];
W32(r[13]+0x20u,r[2]);
r[2]=r[0]+0x8u;
r[0]=R32(r[13]+0x34u);
W16(r[3]+0x2u,r[14]);
W16(r[3]+0x12u,r[14]);
r[14]=R32(r[13]+0x914u);
W32(r[13],r[6]);
r[6]=(uint32_t)((int32_t)r[9]>>3);
r[2]=r[0]+r[2];
W16(r[3]+0x6u,r[12]);
r[9]=(uint32_t)(uint16_t)r[6];
W16(r[3]+0xau,r[1]);
W16(r[3]+0x10u,r[2]);
W16(r[3]+0x16u,r[12]);
W16(r[3]+0x18u,r[2]);
W16(r[3]+0x1au,r[1]);
r[2]=r[3]+0x20u;
W16(r[3]+0xeu,r[5]);
W16(r[3]+0x14u,r[4]);
W16(r[3]+0x1cu,r[4]);
W16(r[3]+0x1eu,r[5]);
r[3]=r[14];
r[12]=r[9]+0x1u;
{uint32_t ea=r[3];W16(ea,r[6]);r[3]=r[3]+0x2u;}
W32(r[13]+0x910u,r[2]);
W16(r[14]+0x2u,r[12]);
r[2]=r[3]+0xau;
r[14]=r[13]+0x910u;
r[0]=r[9]+0x2u;
r[1]=r[9]+0x3u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3]+0x2u,r[0]);
W16(r[3]+0x4u,r[0]);
W16(r[3]+0x6u,r[12]);
W16(r[3]+0x8u,r[1]);
W32(r[13]+0x914u,r[2]);
if(Z){goto L_d45f4;}
L_d4590: r[14]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0x28u);
r[9]=r[14]+0x1u;
r[3]=(uint32_t)(int16_t)r[9]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4454;}
L_d45ac: r[12]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x34u);
r[3]=r[12]+0x1u;
r[12]=R32(r[13]+0x30u);
r[9]=r[14]+0x8u;
r[0]=(uint32_t)(int16_t)r[3]+r[12];
W32(r[13]+0x10u,r[0]);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x14u);
r[1]=(uint32_t)(uint16_t)r[9];
W32(r[13]+0x34u,r[1]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d462c;}
r[2]=r[12]+0x1u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[2]);
goto L_d4418;
L_d45f4: r[3]=0x1u;
r[14]=r[13]+0x6b0u;
W32(r[13]+0x48u,r[3]);
r[0]=0x4u;
r[1]=0x12cu;
r[2]=0x1403u;
r[3]=r[14]+0x8u;
r[14]=0xd4614u;h_glDrawElements(c);
r[0]=r[13]+0x6b0u;
r[2]=r[13]+0x78u;
r[12]=r[0]+0x8u;
W32(r[13]+0x910u,r[2]);
W32(r[13]+0x914u,r[12]);
goto L_d4590;
L_d462c: r[1]=R32(r[13]+0x914u);
r[9]=r[13]+0x6b0u;
r[3]=r[9]+0x8u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4664;}
r[1]=r[1]-r[3];
r[3]=0x1u;
r[14]=r[13]+0x6b0u;
W32(r[13]+0x48u,r[3]);
{uint32_t sv=r[1],sn=r[3]&255;r[1]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
r[0]=0x4u;
r[2]=0x1403u;
r[3]=r[14]+0x8u;
r[14]=0xd4664u;h_glDrawElements(c);
L_d4664: r[0]=r[13]+0x48u;
r[0]=r[0]-0x4u;
r[14]=0xd4670u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d4684(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=~0x0u;
r[0]=R32(r[13]+0x4cu);
W32(r[13]+0x48u,r[8]);
r[14]=0xd4694u;h__Unwind_SjLj_Resume(c);return;
}
void f_d46b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0xbe2u;
r[4]=r[0];
r[5]=r[1];
r[14]=0xd46c8u;f_d41bc(c);
r[0]=r[6];
r[14]=0xd46d0u;h_glEnable(c);
r[0]=r[4]+0x54u;
r[1]=r[5];
r[14]=0xd46dcu;f_d41bc(c);
r[0]=r[6];
r[14]=0xd46e4u;h_glDisable(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d46ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[4]=r[1];
r[0]=r[1];
r[1]=r[2];
r[6]=r[3];
r[14]=0xd4714u;f_d6c70(c);
r[3]=r[5];
r[2]=r[6];
r[10]=0x0u;
r[8]=0x4000u;
r[1]=r[4];
W32(r[13]+0x8u,r[10]);
W32(r[13]+0xcu,r[8]);
{uint32_t ea=r[3];W32(ea,r[0]);r[3]=r[3]+0x4u;}
r[0]=r[3];
r[3]=r[13]+0x8u;
r[14]=0xd4740u;f_d5304(c);
r[1]=R32(r[13]+0x2cu);
r[0]=r[4];
r[14]=0xd474cu;f_d6c70(c);
r[1]=r[4];
r[2]=R32(r[13]+0x30u);
r[3]=r[13];
W32(r[13],r[10]);
W32(r[13]+0x4u,r[8]);
W32(r[5]+0x54u,r[0]);
r[0]=r[5]+0x58u;
r[14]=0xd476cu;f_d5304(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d4778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[0]+0x50u);
r[6]=r[2];
r[4]=r[1];
r[2]=R32(r[5]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d49b0;}
r[12]=R32(r[5]+0x8u);
r[9]=r[2]-0x1u;
r[0]=r[9]&0x7u;
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a34;}
L_d47b0: r[3]=0x0u;
r[9]=r[3]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0xcu;
if(Z){goto L_d49b0;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d48c0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4898;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4884;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4870;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d485c;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d483c;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d481c;}
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4814;}
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4814: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d481c: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4834;}
r[3]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4834: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d483c: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4854;}
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4854: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d485c: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a58;}
L_d4868: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d4870: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a68;}
L_d487c: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d4884: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a78;}
L_d4890: r[9]=r[9]+0x1u;
r[12]=r[12]+0xcu;
L_d4898: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d48b0;}
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d48b0: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0xcu;
if(Z){goto L_d49b0;}
L_d48c0: r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d48d8;}
r[3]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d48d8: r[3]=r[12]+0xcu;
r[12]=r[12]+0xcu;
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d48f8;}
r[14]=R32(r[3]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d48f8: r[1]=R32(r[3]+0xcu);
r[12]=r[3]+0xcu;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4914;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4914: r[1]=R32(r[3]+0x18u);
r[12]=r[3]+0x18u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4930;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4930: r[1]=R32(r[3]+0x24u);
r[12]=r[3]+0x24u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d494c;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d494c: r[1]=R32(r[3]+0x30u);
r[12]=r[3]+0x30u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4968;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4968: r[1]=R32(r[3]+0x3cu);
r[12]=r[3]+0x3cu;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4984;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d4984: r[1]=R32(r[3]+0x48u);
r[12]=r[3]+0x48u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d49a0;}
r[14]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4a40;}
L_d49a0: r[9]=r[9]+0x8u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]+0x54u;
if(!Z){goto L_d48c0;}
L_d49b0: r[12]=R32(r[5]+0xcu);
r[0]=R32(r[5]+0x10u);
r[9]=(r[12]<<2);
r[2]=(r[12]<<4);
r[1]=r[9]+r[2];
r[12]=0xcccccccdu;
r[3]=(uint32_t)((int32_t)r[1]>>2);
r[2]=r[0]+r[1];
r[9]=r[3]*r[12];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d49e4;}
goto L_d4a14;
L_d49e0: r[9]=r[12];
L_d49e4: r[12]=(uint32_t)((int32_t)r[9]>>1);
r[14]=(r[12]<<2);
r[3]=(r[12]<<4);
r[1]=r[14]+r[3];
r[14]=r[0]+r[1];
r[3]=R32(r[0]+r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[9]-r[12];}
if((!Z&&N==V)){r[12]=r[3]-0x1u;}
if((!Z&&N==V)){r[0]=r[14]+0x14u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d49e0;}
L_d4a14: {uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4a2c;}
r[2]=R32(r[0]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[0]+0x4u;}
if((N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_d4a2c: r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d4a34: r[3]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d47b0;}
L_d4a40: r[2]=r[4]-r[1];
r[0]=R32(r[12]+0x8u);
r[9]=(r[2]<<4);
r[1]=r[9]-(r[2]<<1);
r[0]=r[1]+r[0];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d4a58: r[3]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4868;}
goto L_d4a40;
L_d4a68: r[0]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d487c;}
goto L_d4a40;
L_d4a78: r[3]=R32(r[12]+0x4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d4890;}
goto L_d4a40;
}
void f_d4a8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[5]=r[1];
r[0]=r[1];
r[1]=r[2];
r[6]=r[3];
r[14]=0xd4ab0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4c94;}
r[2]=R32(r[0]+0x8u);
r[9]=r[0]+0x8u;
r[3]=R32(r[0]+0x10u);
r[1]=r[2]+r[9];
r[2]=R32(r[0]+0x14u);
r[9]=r[0]+0x14u;
r[14]=r[0]+0x10u;
r[12]=r[3]+r[14];
r[3]=r[2]+r[9];
r[9]=R32(r[0]+0x4u);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0x10u,r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x14u,r[3]);
if((Z||N!=V)){goto L_d4c94;}
r[12]=R32(r[1]+0x8u);
r[14]=r[9]-0x1u;
r[3]=r[1]+0x8u;
r[2]=r[14]&0x7u;
r[14]=r[12]+r[3];
W32(r[1]+0x8u,r[14]);
r[14]=0x1u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0xcu;
if(Z){goto L_d4c94;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4c04;}
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4be4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4bcc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4bb4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4b9c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4b84;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4b6c;}
r[12]=R32(r[3]+0x8u);
r[2]=r[1]+0x14u;
r[14]=r[14]+r[14];
r[2]=r[12]+r[2];
W32(r[3]+0x8u,r[2]);
r[3]=r[1]+0x18u;
L_d4b6c: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
L_d4b84: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
L_d4b9c: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
L_d4bb4: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
L_d4bcc: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
L_d4be4: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x1u;
r[2]=r[1]+r[12];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[2]);
r[3]=r[3]+0xcu;
if(Z){goto L_d4c94;}
L_d4c04: r[1]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
r[14]=r[14]+0x8u;
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x14u);
r[12]=r[3]+0x14u;
W32(r[3]+0x8u,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x20u);
r[12]=r[3]+0x20u;
W32(r[3]+0x14u,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x2cu);
r[12]=r[3]+0x2cu;
W32(r[3]+0x20u,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x38u);
r[12]=r[3]+0x38u;
W32(r[3]+0x2cu,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x44u);
r[12]=r[3]+0x44u;
W32(r[3]+0x38u,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x50u);
r[12]=r[3]+0x50u;
W32(r[3]+0x44u,r[2]);
r[2]=r[1]+r[12];
r[1]=R32(r[3]+0x5cu);
r[12]=r[3]+0x5cu;
W32(r[3]+0x50u,r[2]);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+r[12];
W32(r[3]+0x5cu,r[2]);
r[3]=r[3]+0x60u;
if(!Z){goto L_d4c04;}
L_d4c94: r[1]=0x0u;
W32(r[4]+0x50u,r[0]);
r[0]=r[1]+0x4000u;
W32(r[13],r[1]);
W32(r[13]+0x4u,r[0]);
r[1]=r[5];
r[0]=r[4];
r[2]=r[6];
r[3]=r[13];
r[14]=0xd4cbcu;f_d5304(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d4cc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x1402u;
r[4]=r[0];
r[3]=r[0]+0x8u;
r[1]=r[5];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd4ce8u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd4cf0u;h_glEnableClientState(c);
r[3]=r[4]+0xcu;
r[1]=r[5];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd4d04u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd4d0cu;h_glEnableClientState(c);
r[1]=0x103884u;
r[3]=0x0u;
W32(r[4],r[3]);
r[12]=R32(r[1]);
W32(r[4]+0x4u,r[12]);
r[14]=R8(r[4]+0x4u);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x5u);
r[0]=r[0]+r[9];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[3]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x6u);
r[1]=r[1]+r[3];
r[3]=R8(r[4]+0x7u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[9]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[3]<<16);
r[2]=r[2]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[3]>>7);
r[14]=0xd4d78u;h_glColor4x(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d4d90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xd4d9cu;f_d4cc4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x2100u;
r[14]=0xd4dacu;h_glTexEnvx(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d4db0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[0]+0xe8u);
r[5]=r[0]+0xa8u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4e00;}
r[1]=r[1]-r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[5];
r[14]=0xd4df4u;h_glDrawElements(c);
r[0]=r[4]+0x8u;
W32(r[4]+0xe4u,r[0]);
W32(r[4]+0xe8u,r[5]);
L_d4e00: r[0]=r[6];
W32(r[4],r[6]);
r[14]=0xd4e0cu;f_d51a4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d4e14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]);
r[9]=R32(r[0]+0x50u);
r[2]=R32(r[9]+0x14u);
r[14]=0xd4e30u;f_d4778(c);
r[1]=r[4]+0xecu;
W32(r[4]+0xf0u,r[0]);
r[0]=r[4]+0x8u;
r[14]=0xd4e40u;f_d4f74(c);
r[1]=R32(r[4]+0xf0u);
r[2]=R16(r[4]+0xecu);
r[0]=R16(r[1]+0xcu);
r[3]=r[2]+r[0];
W16(r[4]+0xecu,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d4e58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[1]=R32(r[0]+0xe8u);
r[5]=r[0]+0xa8u;
r[4]=r[0];
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4e98;}
r[1]=r[1]-r[5];
r[3]=r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[14]=0xd4e8cu;h_glDrawElements(c);
r[3]=r[4]+0x8u;
W32(r[4]+0xe4u,r[3]);
W32(r[4]+0xe8u,r[5]);
L_d4e98: r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x1e01u;
r[14]=0xd4ea8u;h_glTexEnvx(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d4eb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[2]=R32(r[1]);
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[0]+0xe8u);
r[5]=r[0]+0xa8u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d4f08;}
r[1]=r[1]-r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[5];
r[14]=0xd4efcu;h_glDrawElements(c);
r[0]=r[4]+0x8u;
W32(r[4]+0xe4u,r[0]);
W32(r[4]+0xe8u,r[5]);
L_d4f08: r[12]=R32(r[6]);
W32(r[4]+0x4u,r[12]);
r[14]=R8(r[4]+0x4u);
r[3]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x5u);
r[0]=r[0]+r[3];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[9]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x6u);
r[1]=r[1]+r[9];
r[9]=R8(r[4]+0x7u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[3]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[9]<<16);
r[2]=r[2]+r[3];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[9]=r[3]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[9]>>7);
r[14]=0xd4f68u;h_glColor4x(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d4f74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[12]=R32(r[1]+0x4u);
r[9]=R32(r[0]+0xdcu);
r[2]=R16(r[1]);
r[4]=r[0];
r[14]=r[9]-r[0];
r[0]=R16(r[12]+0x8u);
r[5]=(uint32_t)((int32_t)r[14]>>3);
r[3]=r[0]+r[2];
W16(r[9],r[3]);
r[0]=R16(r[12]+0xau);
r[2]=R16(r[1]+0x2u);
r[14]=(uint32_t)(uint16_t)r[5];
r[3]=r[0]+r[2];
W16(r[9]+0x2u,r[3]);
r[2]=R16(r[12]);
W16(r[9]+0x4u,r[2]);
r[3]=R16(r[12]+0x2u);
W16(r[9]+0x6u,r[3]);
r[0]=R16(r[12]+0x8u);
r[2]=R16(r[1]);
r[3]=r[0]+r[2];
W16(r[9]+0x8u,r[3]);
r[3]=R16(r[12]+0xau);
r[2]=R16(r[1]+0x2u);
r[0]=r[3]+r[2];
r[3]=R16(r[12]+0x6u);
r[2]=r[3]+r[0];
W16(r[9]+0xau,r[2]);
r[3]=R16(r[12]);
W16(r[9]+0xcu,r[3]);
r[0]=R16(r[12]+0x6u);
r[2]=R16(r[12]+0x2u);
r[3]=r[0]+r[2];
W16(r[9]+0xeu,r[3]);
r[3]=R16(r[12]+0x8u);
r[2]=R16(r[1]);
r[0]=r[3]+r[2];
r[2]=R16(r[12]+0x4u);
r[3]=r[2]+r[0];
W16(r[9]+0x10u,r[3]);
r[0]=R16(r[12]+0xau);
r[2]=R16(r[1]+0x2u);
r[3]=r[0]+r[2];
W16(r[9]+0x12u,r[3]);
r[0]=R16(r[12]+0x4u);
r[2]=R16(r[12]);
r[3]=r[0]+r[2];
W16(r[9]+0x14u,r[3]);
r[0]=R16(r[12]+0x2u);
W16(r[9]+0x16u,r[0]);
r[3]=R16(r[12]+0x8u);
r[2]=R16(r[1]);
r[0]=r[3]+r[2];
r[2]=R16(r[12]+0x4u);
r[3]=r[2]+r[0];
W16(r[9]+0x18u,r[3]);
r[0]=R16(r[12]+0xau);
r[2]=R16(r[1]+0x2u);
r[3]=R16(r[12]+0x6u);
r[1]=r[0]+r[2];
r[2]=r[3]+r[1];
W16(r[9]+0x1au,r[2]);
r[1]=R16(r[12]+0x4u);
r[0]=R16(r[12]);
r[3]=r[1]+r[0];
W16(r[9]+0x1cu,r[3]);
r[0]=R16(r[12]+0x2u);
r[2]=R16(r[12]+0x6u);
r[12]=R32(r[4]+0xe0u);
r[3]=r[9]+0x20u;
r[1]=r[2]+r[0];
W16(r[9]+0x1eu,r[1]);
r[1]=r[12];
r[2]=r[14]+0x1u;
r[9]=r[14]+0x2u;
r[0]=r[14]+0x3u;
{uint32_t ea=r[1];W16(ea,r[5]);r[1]=r[1]+0x2u;}
W32(r[4]+0xdcu,r[3]);
W16(r[12]+0x2u,r[2]);
r[3]=r[4]+0xdcu;
W16(r[1]+0x2u,r[9]);
W16(r[1]+0x4u,r[9]);
W16(r[1]+0x6u,r[2]);
W16(r[1]+0x8u,r[0]);
r[1]=r[1]+0xau;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xe0u,r[1]);
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[5]=r[4]+0xa0u;
r[9]=r[1]-r[5];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[9]>>1);
r[2]=0x1403u;
r[3]=r[5];
r[14]=0xd50f8u;h_glDrawElements(c);
W32(r[4]+0xdcu,r[4]);
W32(r[4]+0xe0u,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d5108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf208cu;
r[14]=0xd5118u;f_d69d0(c);
r[0]=r[0]-0x34u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d5124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xde1u;
r[1]=0x0u;
r[14]=0xd5138u;h_glBindTexture(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d5140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[2]=0x0u;
r[12]=r[0];
r[3]=R32(r[1]);
r[0]=0x8d40u;
W32(r[13],r[2]);
r[1]=r[12];
r[2]=0xde1u;
r[14]=0xd516cu;h_glFramebufferTexture2DOES(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d517c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0xd5198u;f_d1530(c);
r[3]=0x0u;
W32(r[4],r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d51a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xde1u;
{uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0xcu;r[1]=t;}
r[14]=0xd51bcu;h_glBindTexture(c);
r[0]=0x1702u;
r[14]=0xd51c4u;h_glMatrixMode(c);
r[0]=r[4];
r[14]=0xd51ccu;h_glLoadMatrixx(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d51d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x14u;
r[4]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
r[10]=R32(r[13]+0x34u);
if(!Z){goto L_d52e8;}
L_d5208: r[1]=r[4];
r[0]=0x1u;
{uint32_t t=r[4]+4;W32(t+0,r[5]);W32(t+4,r[6]);}
r[14]=0xd5218u;h_glGenTextures(c);
r[1]=R32(r[4]);
r[0]=0xde1u;
r[14]=0xd5224u;h_glBindTexture(c);
r[2]=R32(r[13]+0x30u);
{uint32_t t=r[4]+4;r[3]=R32(t+0);r[6]=R32(t+4);}
r[1]=0x0u;
W32(r[13]+0xcu,r[2]);
r[0]=0xde1u;
r[2]=r[8];
W32(r[13],r[6]);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[8]);}
W32(r[13]+0x10u,r[1]);
r[14]=0xd524cu;h_glTexImage2D(c);
r[1]=R32(r[10]);
r[2]=0x2601u;
r[0]=0xde1u;
{uint32_t x=r[1],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[5]=0x2600u;}
if(!Z){r[5]=r[2];}
r[1]=0x2801u;
if(Z){r[2]=0x2600u;}
r[14]=0xd5270u;h_glTexParameteri(c);
r[2]=r[5];
r[0]=0xde1u;
r[1]=0x2800u;
r[14]=0xd5280u;h_glTexParameteri(c);
r[0]=R32(r[10]);
r[1]=0x0u;
r[8]=r[4]+0xcu;
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=0x10000u;
if(!Z){r[3]=R32(r[10]+0x4u);}
if(!Z){W32(r[4]+0x4u,r[3]);}
r[2]=R32(r[4]+0x4u);
if(!Z){W32(r[4]+0x8u,r[3]);}
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[14]=0xd52acu;h___divdi3(c);
r[2]=R32(r[4]+0x8u);
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[5]=r[0];
r[6]=r[1];
r[0]=0x10000u;
r[1]=0x0u;
r[14]=0xd52c8u;h___divdi3(c);
r[1]=r[5];
r[3]=0x10000u;
r[2]=r[0];
r[0]=r[8];
r[14]=0xd52dcu;f_d14e4(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d52e8: r[14]=0xd52ecu;f_d1530(c);
r[3]=0x0u;
W32(r[4],r[3]);
goto L_d5208;
}
void f_d5304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x34u;
r[6]=r[0];
r[5]=r[3];
r[0]=r[1];
r[3]=R32(r[1]);
r[4]=r[2];
r[14]=0xd5330u;
calli(c,R32(r[3]+0x4u));
r[1]=r[4];
r[10]=r[0];
r[14]=0xd533cu;f_d6c70(c);
r[4]=r[0];
r[0]=R32(r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5458;}
L_d534c: r[1]=r[6];
r[2]=r[13];
r[0]=r[4];
r[14]=0xd535cu;f_d1c04(c);
r[3]=R32(r[13]+0x28u);
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x8u,r[1]);
W32(r[6]+0x4u,r[2]);
if(!Z){r[1]=r[3]&0x1u;}
if(!Z){goto L_d538c;}
goto L_d53a0;
L_d537c: r[8]=r[3]&0x1u;
r[1]=r[1]+r[8];
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d5450;}
L_d538c: {uint32_t x=0,y=(r[3]>>1),t;t=y;int cc=((r[3]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_d537c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_d53a0: r[14]=R32(r[5]);
r[2]=0x2601u;
r[0]=0xde1u;
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[4]=0x2600u;}
if(!Z){r[4]=r[2];}
r[1]=0x2801u;
if(Z){r[2]=0x2600u;}
W32(r[6]+0x4cu,r[3]);
r[14]=0xd53c8u;h_glTexParameteri(c);
r[2]=r[4];
r[0]=0xde1u;
r[1]=0x2800u;
r[14]=0xd53d8u;h_glTexParameteri(c);
r[12]=R32(r[5]);
r[0]=0x10000u;
r[1]=0x0u;
{uint32_t x=r[12],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[8]=r[6]+0xcu;
if(!Z){r[3]=R32(r[5]+0x4u);}
if(!Z){W32(r[6]+0x4u,r[3]);}
r[2]=R32(r[6]+0x4u);
if(!Z){W32(r[6]+0x8u,r[3]);}
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[14]=0xd5404u;h___divdi3(c);
r[2]=R32(r[6]+0x8u);
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[4]=r[0];
r[5]=r[1];
r[0]=0x10000u;
r[1]=0x0u;
r[14]=0xd5420u;h___divdi3(c);
r[1]=r[4];
r[3]=0x10000u;
r[2]=r[0];
r[0]=r[8];
r[14]=0xd5434u;f_d14e4(c);
r[9]=R32(r[10]);
r[0]=r[10];
r[14]=0xd5444u;
calli(c,R32(r[9]+0x8u));
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d5450: r[3]=0x2u;
goto L_d53a0;
L_d5458: r[14]=0xd545cu;f_d1530(c);
r[0]=0x0u;
W32(r[6],r[0]);
goto L_d534c;
}
void f_d5474(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x34u;
r[6]=r[0];
r[5]=r[3];
r[0]=r[1];
r[3]=R32(r[1]);
r[4]=r[2];
r[8]=R32(r[13]+0x50u);
r[14]=0xd54a4u;
calli(c,R32(r[3]+0x4u));
r[1]=r[4];
r[2]=r[5];
r[3]=0xf208cu;
r[10]=r[0];
r[14]=0xd54b8u;f_d6c40(c);
r[4]=r[0];
r[0]=R32(r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d55d4;}
L_d54c8: r[1]=r[6];
r[2]=r[13];
r[0]=r[4];
r[14]=0xd54d8u;f_d1c04(c);
r[3]=R32(r[13]+0x28u);
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x8u,r[1]);
W32(r[6]+0x4u,r[2]);
if(!Z){r[1]=r[3]&0x1u;}
if(!Z){goto L_d5508;}
goto L_d551c;
L_d54f8: r[9]=r[3]&0x1u;
r[1]=r[1]+r[9];
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d55cc;}
L_d5508: {uint32_t x=0,y=(r[3]>>1),t;t=y;int cc=((r[3]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_d54f8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_d551c: r[4]=R32(r[8]);
r[2]=0x2601u;
r[0]=0xde1u;
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[5]=0x2600u;}
if(!Z){r[5]=r[2];}
r[1]=0x2801u;
if(Z){r[2]=0x2600u;}
W32(r[6]+0x4cu,r[3]);
r[14]=0xd5544u;h_glTexParameteri(c);
r[2]=r[5];
r[0]=0xde1u;
r[1]=0x2800u;
r[14]=0xd5554u;h_glTexParameteri(c);
r[14]=R32(r[8]);
r[0]=0x10000u;
r[1]=0x0u;
{uint32_t x=r[14],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[8]+0x4u);}
r[8]=r[6]+0xcu;
if(!Z){W32(r[6]+0x4u,r[3]);}
r[2]=R32(r[6]+0x4u);
if(!Z){W32(r[6]+0x8u,r[3]);}
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[14]=0xd5580u;h___divdi3(c);
r[2]=R32(r[6]+0x8u);
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[4]=r[0];
r[5]=r[1];
r[0]=0x10000u;
r[1]=0x0u;
r[14]=0xd559cu;h___divdi3(c);
r[1]=r[4];
r[3]=0x10000u;
r[2]=r[0];
r[0]=r[8];
r[14]=0xd55b0u;f_d14e4(c);
r[12]=R32(r[10]);
r[0]=r[10];
r[14]=0xd55c0u;
calli(c,R32(r[12]+0x8u));
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d55cc: r[3]=0x2u;
goto L_d551c;
L_d55d4: r[14]=0xd55d8u;f_d1530(c);
r[0]=0x0u;
W32(r[6],r[0]);
goto L_d54c8;
}
void f_d55f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]+0x4u);
r[8]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5668;}
r[2]=0x0u;
r[10]=r[2];
L_d5618: r[4]=(r[2]<<7);
r[5]=R32(r[8]+0x8u);
r[6]=r[4]-(r[2]<<5);
r[4]=r[6]+r[5];
r[0]=r[4]+0x8u;
r[14]=0xd5630u;f_d517c(c);
r[2]=R32(r[4]+0x4u);
r[9]=R32(r[6]+r[5]);
r[0]=R32(r[8]+0xa8u);
r[3]=R32(r[4]+0x58u);
W32(r[2],r[9]);
r[1]=R32(r[6]+r[5]);
r[12]=r[0]-r[3];
r[0]=R32(r[8]+0x4u);
W32(r[8]+0xa8u,r[12]);
W32(r[1]+0x4u,r[2]);
r[2]=r[10]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+0x1u;
if((C&&!Z)){goto L_d5618;}
L_d5668: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d5670(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[12]=R32(r[0]+0x8u);
r[5]=r[0];
r[0]=(r[1]<<7);
r[6]=r[0]-(r[1]<<5);
r[4]=r[12]+r[6];
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d576c;}
r[14]=R32(r[5]+0xa8u);
r[9]=R32(r[4]+0x58u);
r[2]=R32(r[5]+0xacu);
r[1]=r[14]+r[9];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_d5700;}
L_d56b4: r[4]=R32(r[5]+0xa4u);
r[0]=r[4]+0x8u;
r[14]=0xd56c0u;f_d517c(c);
r[9]=R32(r[4]+0x4u);
r[14]=R32(r[4]);
r[3]=R32(r[5]+0xa8u);
r[0]=R32(r[4]+0x58u);
W32(r[9],r[14]);
r[12]=R32(r[4]);
r[1]=r[3]-r[0];
r[0]=R32(r[5]+0xacu);
W32(r[5]+0xa8u,r[1]);
W32(r[12]+0x4u,r[9]);
r[12]=R32(r[5]+0x8u);
r[4]=r[6]+r[12];
r[2]=R32(r[4]+0x58u);
r[3]=r[2]+r[1];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d56b4;}
L_d5700: r[14]=0x0u;
r[3]=r[14]+0x4000u;
W32(r[13]+0x4u,r[14]);
r[0]=r[4]-r[12];
r[14]=0xaaaaaaabu;
r[12]=(uint32_t)((int32_t)r[0]>>5);
r[9]=r[13]+0x4u;
r[1]=R32(r[5]+0x98u);
r[2]=R32(r[5]+0x8cu);
W32(r[13]+0x8u,r[3]);
r[0]=r[4]+0x8u;
r[3]=r[12]*r[14];
W32(r[13],r[9]);
r[14]=0xd5738u;f_d5474(c);
r[2]=R32(r[5]+0xa0u);
r[3]=R32(r[5]+0xa8u);
r[0]=R32(r[4]+0x58u);
W32(r[4],r[2]);
r[12]=R32(r[2]+0x4u);
r[9]=r[3]+r[0];
W32(r[5]+0xa8u,r[9]);
W32(r[4]+0x4u,r[12]);
r[1]=R32(r[2]+0x4u);
W32(r[2]+0x4u,r[4]);
W32(r[1],r[4]);
L_d5764: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d576c: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[12]+r[6]);
W32(r[2],r[3]);
r[0]=R32(r[12]+r[6]);
W32(r[0]+0x4u,r[2]);
r[2]=R32(r[5]+0xa0u);
W32(r[12]+r[6],r[2]);
r[9]=R32(r[2]+0x4u);
W32(r[4]+0x4u,r[9]);
r[1]=R32(r[2]+0x4u);
W32(r[2]+0x4u,r[4]);
W32(r[1],r[4]);
goto L_d5764;
}
void f_d57a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0x4u);
r[6]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=0x0u;
r[4]=r[2];
goto L_d57dc;
L_d57cc: r[2]=r[4]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+0x1u;
if((!C||Z)){goto L_d5818;}
L_d57dc: r[12]=(r[2]<<7);
r[1]=R32(r[5]+0x8u);
r[9]=r[12]-(r[2]<<5);
r[2]=r[9]+r[1];
r[3]=R32(r[2]+0x5cu);
{uint32_t x=r[6],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_d57cc;}
r[0]=r[5];
r[1]=r[4];
r[14]=0xd5804u;f_d5670(c);
r[0]=R32(r[5]+0x4u);
r[2]=r[4]+0x1u;
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_d57dc;}
L_d5818: {uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d581c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[4]=(uint32_t)(int16_t)r[1];
r[1]=r[4];
r[14]=0xd5834u;f_d5670(c);
r[3]=(r[4]<<7);
r[1]=R32(r[5]+0x8u);
r[2]=r[3]-(r[4]<<5);
r[0]=r[2]+r[1];
r[0]=r[0]+0x8u;
r[14]=0xd584cu;f_d51a4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d5850(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf6d34u;
r[1]=0xd5960u;
W32(r[13],r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xd5894u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb084u;
r[3]=r[2]+0xa0u;
W32(r[2],r[0]);
W32(r[13]+0x8u,r[3]);
W32(r[2]+0xa0u,r[3]);
W32(r[2]+0xa4u,r[3]);
goto L_d58e0;
L_d58b4: r[9]=r[3]-0x1u;
r[0]=R32(r[2]+0x8u);
W32(r[2]+0x4u,r[9]);
r[2]=(r[9]<<7);
r[3]=0x3u;
r[1]=r[2]-(r[9]<<5);
r[14]=r[0]+r[1];
W32(r[13]+0x10u,r[3]);
r[0]=r[14]+0x8u;
r[14]=0xd58dcu;f_d517c(c);
r[2]=R32(r[13]);
L_d58e0: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d58b4;}
r[12]=R32(r[13]+0x8u);
W32(r[2]+0x8u,r[3]);
W32(r[2]+0xa0u,r[12]);
W32(r[2]+0xa4u,r[12]);
goto L_d5928;
L_d5900: r[0]=r[3]-0x1u;
r[12]=R32(r[2]+0x8u);
r[1]=(r[0]<<7);
W32(r[2]+0x4u,r[0]);
r[14]=r[1]-(r[0]<<5);
r[9]=r[12]+r[14];
r[2]=0x1u;
W32(r[13]+0x10u,r[2]);
r[0]=r[9]+0x8u;
r[14]=0xd5928u;f_d517c(c);
L_d5928: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5900;}
r[0]=r[2];
W32(r[2]+0x8u,r[3]);
r[14]=0xd5944u;h__ZdlPv(c);
r[0]=r[13]+0xcu;
r[14]=0xd594cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d5960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5978;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5984;}
L_d5978: r[4]=~0x0u;
W32(r[13]+0x10u,r[4]);
r[14]=0xd5984u;h__Unwind_SjLj_Resume(c);return;
L_d5984: r[4]=R32(r[13]);
r[5]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[0]);
W32(r[4]+0xa0u,r[5]);
W32(r[4]+0xa4u,r[5]);
L_d5998: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d59d8;}
r[1]=R32(r[13]);
r[14]=r[3]-0x1u;
r[8]=0x2u;
r[0]=(r[14]<<7);
r[10]=R32(r[1]+0x8u);
r[11]=r[0]-(r[14]<<5);
W32(r[1]+0x4u,r[14]);
r[6]=r[10]+r[11];
W32(r[13]+0x10u,r[8]);
r[0]=r[6]+0x8u;
r[14]=0xd59d4u;f_d517c(c);
goto L_d5998;
L_d59d8: W32(r[2]+0x8u,r[3]);
r[0]=R32(r[13]+0x4u);
r[3]=r[3]-0x1u;
W32(r[13]+0x10u,r[3]);
r[14]=0xd59ecu;h__Unwind_SjLj_Resume(c);return;
}
void f_d5b10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5b28;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5b34;}
L_d5b28: r[14]=~0x0u;
W32(r[13]+0x10u,r[14]);
r[14]=0xd5b34u;h__Unwind_SjLj_Resume(c);return;
L_d5b34: r[4]=R32(r[13]);
r[5]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[0]);
W32(r[4]+0xa0u,r[5]);
W32(r[4]+0xa4u,r[5]);
L_d5b48: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5b88;}
r[12]=R32(r[13]);
r[4]=r[3]-0x1u;
r[8]=0x1u;
r[5]=(r[4]<<7);
r[10]=R32(r[12]+0x8u);
r[11]=r[5]-(r[4]<<5);
W32(r[12]+0x4u,r[4]);
r[6]=r[10]+r[11];
W32(r[13]+0x10u,r[8]);
r[0]=r[6]+0x8u;
r[14]=0xd5b84u;f_d517c(c);
goto L_d5b48;
L_d5b88: W32(r[2]+0x8u,r[3]);
r[0]=R32(r[13]+0x4u);
r[3]=r[3]-0x1u;
W32(r[13]+0x10u,r[3]);
r[14]=0xd5b9cu;h__Unwind_SjLj_Resume(c);return;
}
void f_d5bac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d5bac;
L_d5a00: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
r[2]=0xf6d3eu;
r[1]=0xd5b10u;
W32(r[13],r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xd5a44u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb084u;
r[3]=r[2]+0xa0u;
W32(r[2],r[0]);
W32(r[13]+0x8u,r[3]);
W32(r[2]+0xa0u,r[3]);
W32(r[2]+0xa4u,r[3]);
goto L_d5a90;
L_d5a64: r[9]=r[3]-0x1u;
r[0]=R32(r[2]+0x8u);
W32(r[2]+0x4u,r[9]);
r[2]=(r[9]<<7);
r[3]=0x3u;
r[1]=r[2]-(r[9]<<5);
r[14]=r[0]+r[1];
W32(r[13]+0x10u,r[3]);
r[0]=r[14]+0x8u;
r[14]=0xd5a8cu;f_d517c(c);
r[2]=R32(r[13]);
L_d5a90: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5a64;}
r[12]=R32(r[13]+0x8u);
W32(r[2]+0x8u,r[3]);
W32(r[2]+0xa0u,r[12]);
W32(r[2]+0xa4u,r[12]);
goto L_d5ad8;
L_d5ab0: r[9]=r[3]-0x1u;
r[0]=R32(r[2]+0x8u);
W32(r[2]+0x4u,r[9]);
r[2]=(r[9]<<7);
r[3]=0x2u;
r[1]=r[2]-(r[9]<<5);
r[14]=r[0]+r[1];
W32(r[13]+0x10u,r[3]);
r[0]=r[14]+0x8u;
r[14]=0xd5ad8u;f_d517c(c);
L_d5ad8: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5ab0;}
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0x8u,r[1]);
r[0]=r[13]+0xcu;
r[14]=0xd5afcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d5bac: goto L_d5a00;
}
void f_d60f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x48u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6128;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6128;}
L_d6110: r[14]=R32(r[13]+0x14u);
r[2]=0xfb0a0u;
r[3]=~0x0u;
W32(r[14],r[2]);
W32(r[13]+0x44u,r[3]);
r[14]=0xd6128u;h__Unwind_SjLj_Resume(c);return;
L_d6128: r[5]=R32(r[13]+0x14u);
r[6]=R32(r[13]+0x30u);
W32(r[13]+0x2cu,r[0]);
W32(r[5]+0xa0u,r[6]);
W32(r[5]+0xa4u,r[6]);
L_d613c: r[1]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d617c;}
r[9]=R32(r[13]+0x14u);
r[12]=r[3]-0x1u;
r[10]=0x1u;
r[0]=(r[12]<<7);
r[11]=R32(r[9]+0x8u);
r[4]=r[0]-(r[12]<<5);
W32(r[9]+0x4u,r[12]);
r[8]=r[11]+r[4];
W32(r[13]+0x44u,r[10]);
r[0]=r[8]+0x8u;
r[14]=0xd6178u;f_d517c(c);
goto L_d613c;
L_d617c: r[0]=R32(r[13]+0x2cu);
W32(r[1]+0x8u,r[3]);
goto L_d6110;
}
void f_d61a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d61a4;
L_d5bb0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
W32(r[13]+0xcu,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x8u,r[3]);
r[0]=R32(r[2]);
r[1]=0xf6d48u;
r[3]=0xd60f8u;
W32(r[13]+0x58u,r[0]);
r[0]=r[13]+0x40u;
W32(r[13]+0x5cu,r[1]);
W32(r[13]+0x64u,r[3]);
W32(r[13]+0x60u,r[7]);
W32(r[13]+0x68u,r[13]);
r[14]=0xd5c00u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x14u);
r[4]=0x0u;
r[14]=0xfb084u;
r[2]=r[1]+0xa0u;
W8(r[1]+0xcu,r[4]);
r[0]=R32(r[13]+0x10u);
r[12]=r[1]+0xcu;
r[9]=r[1]+0x8cu;
r[3]=0x3u;
W32(r[1]+0x98u,r[0]);
W32(r[1],r[14]);
W32(r[1]+0x4u,r[4]);
W32(r[1]+0x8u,r[4]);
W32(r[1]+0x8cu,r[12]);
W32(r[1]+0x90u,r[12]);
W32(r[1]+0x94u,r[9]);
W32(r[1]+0xa0u,r[2]);
W32(r[1]+0xa4u,r[2]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x44u,r[3]);
r[0]=R32(r[13]+0xcu);
r[1]=0xf2094u;
r[14]=0xd5c5cu;f_d7200(c);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0xd5c68u;h_strlen(c);
r[14]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0xcu);
r[9]=R32(r[14]+0x90u);
r[3]=r[4]+r[0];
r[0]=R32(r[14]+0x8cu);
r[12]=r[3]-r[4];
W32(r[13]+0x34u,r[3]);
r[2]=r[9]-r[0];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[12]);
if((!Z&&N==V)){goto L_d5ee4;}
r[1]=r[4];
r[2]=r[12];
r[14]=0xd5ca0u;h_memcpy(c);
r[4]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x38u);
r[0]=R32(r[4]+0x8cu);
r[4]=R32(r[13]+0x14u);
r[1]=r[2]+r[0];
r[3]=R32(r[4]+0x90u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5cdc;}
r[9]=r[2];
r[2]=R8(r[3]);
W8(r[9]+r[0],r[2]);
r[0]=r[3]-r[1];
r[1]=R32(r[4]+0x90u);
r[12]=r[1]-r[0];
W32(r[4]+0x90u,r[12]);
L_d5cdc: r[0]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[0]+0xa8u,r[3]);
r[4]=R32(r[13]+0xd8u);
W32(r[0]+0xacu,r[4]);
goto L_d5d1c;
L_d5cf4: r[0]=r[3]-0x1u;
r[9]=R32(r[12]+0x8u);
r[2]=(r[0]<<7);
W32(r[12]+0x4u,r[0]);
r[14]=r[2]-(r[0]<<5);
r[1]=r[9]+r[14];
r[12]=0x2u;
W32(r[13]+0x44u,r[12]);
r[0]=r[1]+0x8u;
r[14]=0xd5d1cu;f_d517c(c);
L_d5d1c: r[12]=R32(r[13]+0x14u);
r[3]=R32(r[12]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5cf4;}
r[0]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x18u);
W32(r[12]+0x8u,r[3]);
r[3]=0x3u;
r[14]=R32(r[0]);
r[1]=(r[9]<<7);
W32(r[13]+0x3cu,r[9]);
r[0]=R32(r[13]+0x10u);
r[12]=R32(r[14]);
W32(r[13]+0x44u,r[3]);
r[1]=r[1]-(r[9]<<5);
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xd5d60u;calli(c,t);}
r[2]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0x3cu);
r[3]=R32(r[2]+0x4u);
W32(r[2]+0x8u,r[0]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_d5db0;}
L_d5d78: r[2]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[12]=(r[3]<<7);
r[0]=R32(r[2]+0x8u);
r[14]=r[12]-(r[3]<<5);
r[9]=R32(r[1]+0x4u);
{uint32_t x=r[14],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[12]=R32(r[13]+0x3cu);
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x8u,r[2]);}
r[3]=r[9]+0x1u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[3]);
if((C&&!Z)){goto L_d5d78;}
L_d5db0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5e2c;}
r[2]=0x0u;
r[1]=r[2];
W32(r[13]+0x24u,r[2]);
L_d5dc4: r[14]=R32(r[13]+0x14u);
r[12]=(r[2]<<7);
r[9]=0x3u;
r[4]=r[12]-(r[2]<<5);
W32(r[13]+0x4u,r[4]);
r[0]=R32(r[14]+0x8u);
r[4]=R32(r[13]+0x4u);
r[3]=r[4]+r[0];
W32(r[13]+0x1cu,r[3]);
r[0]=R32(r[14]+0x8cu);
W32(r[13]+0x44u,r[9]);
r[14]=0xd5df4u;f_d5108(c);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x24u);
r[2]=0x0u;
W32(r[12]+0x58u,r[0]);
r[0]=R32(r[14]+0x8u);
r[9]=R32(r[14]+0x4u);
r[3]=r[4]+r[0];
W32(r[3]+0x5cu,r[2]);
r[2]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x1u;
W32(r[13]+0x24u,r[1]);
if((C&&!Z)){goto L_d5dc4;}
L_d5e2c: r[9]=R32(r[13]+0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int8_t)R8(r[9]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[4]=R32(r[13]+0x14u);}
if(!Z){r[3]=R32(r[4]+0x4u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_d5ec8;}
r[14]=0x0u;
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[14]);
L_d5e58: r[3]=0xf209cu;
r[1]=0x3u;
W32(r[13]+0x44u,r[1]);
W32(r[13],r[3]);
r[0]=r[13]+0x74u;
r[1]=0x4u;
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x28u);
r[14]=0xd5e7cu;f_d6e2c(c);
r[1]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x74u);
r[2]=(r[1]<<7);
r[9]=R32(r[12]+0x8u);
r[14]=r[2]-(r[1]<<5);
r[1]=R32(r[13]+0x28u);
r[2]=r[14]+r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
r[14]=R32(r[13]+0x28u);
r[0]=R32(r[12]+0x4u);
W32(r[2]+0x5cu,r[3]);
r[2]=r[1]+0x1u;
r[9]=r[14]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x28u,r[9]);
if((C&&!Z)){goto L_d5e58;}
L_d5ec8: r[0]=r[13]+0x40u;
r[14]=0xd5ed0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d5ee4: r[1]=r[4];
r[14]=0xd5eecu;h_memcpy(c);
r[12]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0xcu);
r[3]=R32(r[12]+0x8cu);
r[1]=R32(r[12]+0x90u);
r[14]=r[1]-r[3];
r[3]=R32(r[13]+0x34u);
r[0]=r[4]+r[14];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5cdc;}
r[2]=~r[0];
r[9]=r[2]+r[3];
{uint32_t x=r[9],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_d60b0;}
r[4]=R32(r[13]+0x14u);
r[3]=r[1]+0x1u;
r[12]=R8(r[0]);
r[9]=R32(r[4]+0x94u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d5f54;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[2]=R32(r[4]+0x90u);
W8(r[2],r[12]);
r[12]=R32(r[4]+0x90u);
r[1]=r[12]+0x1u;
W32(r[4]+0x90u,r[1]);
L_d5f54: r[4]=R32(r[13]+0x14u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x1u;
r[1]=R32(r[4]+0x90u);
if(Z){goto L_d60b0;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5fb0;}
r[14]=R32(r[13]+0x14u);
r[3]=r[1]+0x1u;
r[12]=R8(r[0]);
r[2]=R32(r[14]+0x94u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d5fa4;}
r[4]=0x0u;
W8(r[1]+0x1u,r[4]);
r[9]=R32(r[14]+0x90u);
W8(r[9],r[12]);
r[12]=R32(r[14]+0x90u);
r[1]=r[12]+0x1u;
W32(r[14]+0x90u,r[1]);
L_d5fa4: r[14]=R32(r[13]+0x14u);
r[0]=r[0]+0x1u;
r[1]=R32(r[14]+0x90u);
L_d5fb0: r[4]=R32(r[13]+0x14u);
r[3]=r[1]+0x1u;
r[12]=R8(r[0]);
r[2]=R32(r[4]+0x94u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d5fe4;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[4]+0x90u);
W8(r[9],r[12]);
r[12]=R32(r[4]+0x90u);
r[1]=r[12]+0x1u;
W32(r[4]+0x90u,r[1]);
L_d5fe4: r[4]=R32(r[13]+0x14u);
r[0]=r[0]+0x1u;
r[1]=R32(r[4]+0x90u);
goto L_d60b0;
L_d5ff4: r[9]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0x14u);
r[14]=R8(r[0]+0x1u);
r[1]=R32(r[9]+0x90u);
r[2]=R32(r[4]+0x94u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d6030;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[4]+0x90u);
W8(r[2],r[14]);
r[14]=R32(r[4]+0x90u);
r[1]=r[14]+0x1u;
W32(r[4]+0x90u,r[1]);
L_d6030: r[14]=R32(r[13]+0x14u);
r[12]=R8(r[12]+0x1u);
r[1]=R32(r[14]+0x90u);
r[4]=R32(r[14]+0x94u);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d6068;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[14]+0x90u);
W8(r[2],r[12]);
r[1]=R32(r[14]+0x90u);
r[12]=r[1]+0x1u;
W32(r[14]+0x90u,r[12]);
L_d6068: r[9]=R32(r[13]+0x14u);
r[12]=R8(r[0]+0x3u);
r[1]=R32(r[9]+0x90u);
r[14]=R32(r[9]+0x94u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d60a4;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0x90u);
W8(r[3],r[12]);
r[2]=R32(r[1]+0x90u);
r[12]=r[2]+0x1u;
W32(r[1]+0x90u,r[12]);
L_d60a4: r[4]=R32(r[13]+0x14u);
r[0]=r[0]+0x4u;
r[1]=R32(r[4]+0x90u);
L_d60b0: r[14]=R32(r[13]+0x14u);
r[3]=r[1]+0x1u;
r[12]=R8(r[0]);
r[4]=R32(r[14]+0x94u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d60e4;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[9]=R32(r[14]+0x90u);
W8(r[9],r[12]);
r[12]=R32(r[14]+0x90u);
r[1]=r[12]+0x1u;
W32(r[14]+0x90u,r[1]);
L_d60e4: r[14]=R32(r[13]+0x34u);
r[12]=r[0]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d5ff4;}
goto L_d5cdc;
L_d61a4: goto L_d5bb0;
}
void f_d61a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb0a0u;
W32(r[0],r[3]);
r[14]=0xd61bcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d61c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb0a0u;
W32(r[0],r[3]);
return;
}
void f_d61d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x103888u;
r[1]=~0x0u;
r[3]=0x0u;
r[2]=R32(r[9]);
W16(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x4u,r[2]);
return;
}
void f_d61f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0xcu,r[2]);
W16(r[0]+0x8u,r[1]);
return;
}
void f_d6204(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[1]);
W32(r[0]+0x4u,r[1]);
return;
}
void f_d6210(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
r[12]=R32(r[0]);
r[14]=R32(r[1]);
r[9]=R32(r[2]+0x8u);
r[4]=R32(r[12]+0x14u);
r[12]=R32(r[1]+0x4u);
r[1]=R32(r[2]);
r[3]=r[14]+r[9];
W32(r[13],r[14]);
r[9]=r[3]-r[1];
r[3]=R32(r[2]+0xcu);
r[1]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[9]);
r[3]=r[12]+r[3];
r[3]=r[3]-r[1];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xcu,r[3]);
r[1]=r[13];
{uint32_t t=r[4];r[14]=0xd6264u;calli(c,t);}
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d626c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xd6278u;f_d64a8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d627c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x10u;
c->v.u[14]=R32(0xd6290u+76u+0);
c->v.u[10]=R32(r[1]+4u+0);
c->v.u[7]=R32(r[1]+8u+0);
c->v.u[4]=R32(r[1]+12u+0);
c->v.u[1]=R32(r[1]+0u+0);
c->v.s[9]=c->v.s[10]+c->v.s[14];
c->v.s[6]=c->v.s[7]+c->v.s[14];
c->v.s[3]=c->v.s[4]+c->v.s[14];
c->v.s[0]=c->v.s[1]+c->v.s[14];
r[1]=r[13];
c->v.u[8]=f2sz(c->v.s[9]);
c->v.u[5]=f2sz(c->v.s[6]);
c->v.u[2]=f2sz(c->v.s[3]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[13]+4u+0,c->v.u[8]);
W32(r[13]+8u+0,c->v.u[5]);
W32(r[13]+12u+0,c->v.u[2]);
W32(r[13]+0u+0,c->v.u[15]);
r[14]=0xd62d4u;f_d64a8(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d62e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
r[14]=r[3];
r[9]=r[0];
r[4]=r[1];
{uint32_t t=r[2];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){r[3]=r[0];}
if(!Z){W32(r[13],r[2]);}
if(!Z){W32(r[13]+0x8u,r[3]);}
{uint32_t x=r[14],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x4u);}
if(!Z){r[2]=R32(r[13]+0xcu);}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){W32(r[13]+0x4u,r[2]);}
{uint32_t x=r[14],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_d6344;}
r[0]=r[9];
r[1]=r[4];
r[2]=r[13];
r[14]=0xd633cu;f_d6608(c);
L_d633c: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d6344: r[0]=r[9];
r[1]=r[4];
r[2]=r[13];
r[14]=0xd6354u;f_d64a8(c);
goto L_d633c;
}
void f_d6358(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x30u;
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
r[4]=r[0];
r[14]=r[3];
if(!Z){goto L_d63f0;}
r[12]=R32(r[1]);
r[9]=R32(r[2]+0x8u);
r[0]=R32(r[2]);
r[1]=R32(r[1]+0x4u);
r[3]=r[12]+r[9];
r[9]=r[3]-r[0];
r[3]=R32(r[2]+0xcu);
r[0]=R32(r[2]+0x4u);
W32(r[13]+0x20u,r[12]);
r[3]=r[1]+r[3];
r[3]=r[3]-r[0];
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[3]);
{uint32_t t=r[2];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){r[3]=r[0];}
if(!Z){W32(r[13],r[2]);}
if(!Z){W32(r[13]+0x8u,r[3]);}
{uint32_t x=r[14],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=r[4];
if(!Z){r[2]=R32(r[13]+0xcu);}
if(!Z){r[3]=R32(r[13]+0x4u);}
r[1]=r[13]+0x20u;
if(!Z){W32(r[13]+0x4u,r[2]);}
r[2]=r[13];
if(!Z){W32(r[13]+0xcu,r[3]);}
r[14]=0xd63e8u;f_d64a8(c);
L_d63e8: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d63f0: r[12]=R32(r[1]);
r[9]=R32(r[2]+0xcu);
r[0]=R32(r[2]+0x4u);
r[1]=R32(r[1]+0x4u);
r[3]=r[12]+r[9];
r[9]=r[3]-r[0];
r[3]=R32(r[2]+0x8u);
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[1]);
r[3]=r[1]+r[3];
r[3]=r[3]-r[0];
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x1cu,r[3]);
{uint32_t t=r[2];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[14],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){r[3]=r[0];}
if(!Z){W32(r[13],r[2]);}
if(!Z){W32(r[13]+0x8u,r[3]);}
{uint32_t x=r[14],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
r[0]=r[4];
if(!Z){r[2]=R32(r[13]+0xcu);}
if(!Z){r[3]=R32(r[13]+0x4u);}
r[1]=r[13]+0x10u;
if(!Z){W32(r[13]+0x4u,r[2]);}
r[2]=r[13];
if(!Z){W32(r[13]+0xcu,r[3]);}
r[14]=0xd6464u;f_d6608(c);
goto L_d63e8;
}
void f_d6468(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[1]=0x103888u;
r[3]=R32(r[3]+0xcu);
calli(c,r[3]); return;
}
void f_d647c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb0bcu;
W32(r[0],r[3]);
r[14]=0xd6490u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d6498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb0bcu;
W32(r[0],r[3]);
return;
}
void f_d64a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x20u;
r[8]=0x1402u;
r[4]=r[0];
r[5]=r[1];
r[6]=r[2];
r[1]=r[8];
r[3]=r[13];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd64dcu;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd64e4u;h_glEnableClientState(c);
r[3]=r[13]+0x4u;
r[1]=r[8];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd64f8u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd6500u;h_glEnableClientState(c);
r[0]=R32(r[4]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[12]=R32(r[0]);
r[14]=0xd6514u;
calli(c,R32(r[12]+0x10u));
r[2]=0x104u;
r[0]=0x2300u;
r[1]=0x2200u;
r[14]=0xd6524u;h_glTexEnvx(c);
r[14]=R8(r[4]+0x4u);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x5u);
r[0]=r[0]+r[9];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[3]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x6u);
r[1]=r[1]+r[3];
r[3]=R8(r[4]+0x7u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[9]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[3]<<16);
r[2]=r[2]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[14]=r[9]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[14]>>7);
r[14]=0xd657cu;h_glColor4x(c);
r[3]=R32(r[5]);
r[0]=R16(r[5]+0xcu);
r[1]=R32(r[5]+0x8u);
r[2]=R32(r[6]+0x8u);
r[14]=R16(r[5]+0x4u);
r[12]=R16(r[6]+0x4u);
r[9]=R32(r[6]);
W16(r[13],r[3]);
W16(r[13]+0x8u,r[3]);
r[3]=R16(r[6]+0xcu);
W16(r[13]+0xau,r[0]);
W16(r[13]+0x10u,r[1]);
W16(r[13]+0x14u,r[2]);
W16(r[13]+0x18u,r[1]);
W16(r[13]+0x1au,r[0]);
W16(r[13]+0x1cu,r[2]);
r[0]=0x5u;
r[1]=0x0u;
r[2]=0x4u;
W16(r[13]+0x2u,r[14]);
W16(r[13]+0x4u,r[9]);
W16(r[13]+0x6u,r[12]);
W16(r[13]+0xcu,r[9]);
W16(r[13]+0xeu,r[3]);
W16(r[13]+0x12u,r[14]);
W16(r[13]+0x16u,r[12]);
W16(r[13]+0x1eu,r[3]);
r[14]=0xd65ecu;h_glDrawArrays(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d6608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x20u;
r[8]=0x1402u;
r[4]=r[0];
r[5]=r[1];
r[6]=r[2];
r[1]=r[8];
r[3]=r[13];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd663cu;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xd6644u;h_glEnableClientState(c);
r[3]=r[13]+0x4u;
r[1]=r[8];
r[2]=0x8u;
r[0]=0x2u;
r[14]=0xd6658u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xd6660u;h_glEnableClientState(c);
r[0]=R32(r[4]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[12]=R32(r[0]);
r[14]=0xd6674u;
calli(c,R32(r[12]+0x10u));
r[2]=0x104u;
r[0]=0x2300u;
r[1]=0x2200u;
r[14]=0xd6684u;h_glTexEnvx(c);
r[14]=R8(r[4]+0x4u);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x5u);
r[0]=r[0]+r[9];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[3]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x6u);
r[1]=r[1]+r[3];
r[3]=R8(r[4]+0x7u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[9]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[3]<<16);
r[2]=r[2]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[14]=r[9]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[14]>>7);
r[14]=0xd66dcu;h_glColor4x(c);
r[3]=R32(r[5]);
r[0]=R16(r[5]+0xcu);
r[1]=R32(r[5]+0x8u);
r[2]=R32(r[6]+0x8u);
r[14]=R16(r[5]+0x4u);
r[12]=R16(r[6]+0x4u);
r[9]=R32(r[6]);
W16(r[13],r[3]);
W16(r[13]+0x8u,r[3]);
r[3]=R16(r[6]+0xcu);
W16(r[13]+0xau,r[0]);
W16(r[13]+0x10u,r[1]);
W16(r[13]+0x1cu,r[2]);
W16(r[13]+0x18u,r[1]);
W16(r[13]+0x1au,r[0]);
W16(r[13]+0xcu,r[2]);
r[0]=0x5u;
r[1]=0x0u;
r[2]=0x4u;
W16(r[13]+0x2u,r[14]);
W16(r[13]+0x14u,r[9]);
W16(r[13]+0x16u,r[12]);
W16(r[13]+0x4u,r[9]);
W16(r[13]+0x6u,r[3]);
W16(r[13]+0x12u,r[14]);
W16(r[13]+0x1eu,r[12]);
W16(r[13]+0xeu,r[3]);
r[14]=0xd674cu;h_glDrawArrays(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d6768(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x4u,r[3]);
r[1]=0xf6d52u;
r[12]=R32(r[2]);
r[3]=0xd6844u;
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xd67b8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x10u);
r[0]=~0x0u;
r[1]=0xb0u;
r[9]=R32(r[2]);
W32(r[13]+0x18u,r[14]);
r[12]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xd67e4u;calli(c,t);}
r[1]=R32(r[13]+0xbcu);
r[3]=0x1u;
W32(r[13]+0x20u,r[3]);
W32(r[13],r[1]);
r[2]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x14u,r[0]);
r[14]=0xd6808u;f_d61a4(c);
r[0]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x14u);
r[14]=0x0u;
W32(r[13]+0x58u,r[14]);
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x50u,r[9]);
W32(r[0],r[9]);
r[0]=r[13]+0x1cu;
r[14]=0xd682cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d6844(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0xd6854u;h__Unwind_SjLj_Resume(c);return;
}
void f_d6860(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[14]=0xf749cu;
r[9]=0xf6d58u;
r[2]=0xd6930u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[9]);
W32(r[13],r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xd68a8u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]);
r[1]=R32(r[13]+0x4u);
r[0]=~0x0u;
r[2]=0x4u;
r[3]=R32(r[14]);
W32(r[13]+0xcu,r[1]);
r[1]=0x10u;
r[12]=R32(r[3]);
W32(r[13]+0x14u,r[0]);
r[0]=r[14];
{uint32_t t=r[12];r[14]=0xd68d4u;calli(c,t);}
r[9]=0xf75c4u;
r[3]=0x1u;
r[2]=R32(r[9]);
r[1]=r[2]+0x8u;
W32(r[0],r[1]);
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0xd68f4u;f_d61d4(c);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x8u);
r[1]=0x0u;
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[3]);
W32(r[0],r[3]);
r[0]=r[13]+0x10u;
r[14]=0xd6918u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d6930(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[6]=0xfb0ecu;
r[0]=R32(r[13]+0x18u);
r[4]=~0x0u;
W32(r[5],r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0xd694cu;h__Unwind_SjLj_Resume(c);return;
}
void f_d6960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb0ecu;
W32(r[0],r[3]);
r[14]=0xd6974u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d697c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb0ecu;
W32(r[0],r[3]);
return;
}
void f_d698c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xbe2u;
r[14]=0xd699cu;h_glDisable(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x1e01u;
r[14]=0xd69acu;h_glTexEnvx(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d69b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xbe2u;
r[14]=0xd69c8u;h_glEnable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d69d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[14]=0xd69dcu;f_d758c(c);
r[1]=0xefda8u;
r[14]=0xd69e4u;h_fopen(c);
r[1]=0x0u;
r[2]=0x2u;
r[4]=r[0];
r[14]=0xd69f4u;h_fseek(c);
r[0]=r[4];
r[14]=0xd69fcu;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
r[5]=r[0];
r[0]=r[4];
r[14]=0xd6a10u;h_fseek(c);
r[0]=r[4];
r[14]=0xd6a18u;h_fclose(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d6a24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[14]=0xd6a30u;f_d72bc(c);
r[1]=0xefda8u;
r[14]=0xd6a38u;h_fopen(c);
r[1]=0x0u;
r[2]=0x2u;
r[4]=r[0];
r[14]=0xd6a48u;h_fseek(c);
r[0]=r[4];
r[14]=0xd6a50u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
r[5]=r[0];
r[0]=r[4];
r[14]=0xd6a64u;h_fseek(c);
r[0]=r[4];
r[14]=0xd6a6cu;h_fclose(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d6bec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0x28u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[4]);
if(Z){goto L_d6c10;}
r[5]=0x0u;
r[0]=r[2];
W32(r[13]+0x24u,r[5]);
r[14]=0xd6c10u;h_fclose(c);
L_d6c10: r[6]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x24u,r[6]);
r[14]=0xd6c20u;h__Unwind_SjLj_Resume(c);return;
}
void f_d6c40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d6c40;
L_d6a78: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[12]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xd6becu;
W32(r[13]+0x4u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf6d5eu;
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13],r[2]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0xd6ac4u;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=0xefda8u;
W32(r[13]+0x24u,r[2]);
r[14]=0xd6ad8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x14u,r[3]);
if(Z){goto L_d6b54;}
r[1]=0x0u;
r[2]=0x2u;
r[14]=0xd6af0u;h_fseek(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x24u,r[2]);
r[14]=0xd6b00u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0xd6b14u;h_fseek(c);
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0xcu,r[3]);}
if(!Z){goto L_d6c20;}
L_d6b24: r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x24u,r[9]);
r[14]=0xd6b34u;h_fclose(c);
L_d6b34: r[0]=r[13]+0x20u;
r[14]=0xd6b3cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d6b54: r[14]=~0x0u;
r[1]=r[14];
W32(r[13]+0x18u,r[14]);
W32(r[13]+0x1cu,r[14]);
L_d6b64: r[3]=R32(r[13]+0x8u);
r[12]=0x1u;
r[0]=R32(r[13]+0x8u);
r[2]=r[12]+0x1fu;
r[14]=R32(r[3]);
r[9]=R32(r[14]);
W32(r[13]+0x24u,r[12]);
{uint32_t t=r[9];r[14]=0xd6b84u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_d6bdc;}
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d6bcc;}
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6bcc;}
r[1]=0x0u;
r[0]=r[2];
r[2]=r[1];
r[14]=0xd6bb8u;h_fseek(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x1cu);
r[2]=0x1u;
r[3]=R32(r[13]+0x14u);
r[14]=0xd6bccu;h_fread(c);
L_d6bcc: r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[13]+0x18u);}
if(!Z){W32(r[0],r[2]);}
L_d6bdc: r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6b34;}
goto L_d6b24;
L_d6c20: r[0]=R32(r[13]+0x18u);
r[1]=r[0];
W32(r[13]+0x1cu,r[0]);
goto L_d6b64;
L_d6c40: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[1]=r[2];
r[2]=r[3];
r[14]=0xd6c5cu;f_d758c(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
goto L_d6a78;
}
void f_d6c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d6c70;
L_d6a78: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[12]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xd6becu;
W32(r[13]+0x4u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf6d5eu;
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13],r[2]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0xd6ac4u;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=0xefda8u;
W32(r[13]+0x24u,r[2]);
r[14]=0xd6ad8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x14u,r[3]);
if(Z){goto L_d6b54;}
r[1]=0x0u;
r[2]=0x2u;
r[14]=0xd6af0u;h_fseek(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x24u,r[2]);
r[14]=0xd6b00u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0xd6b14u;h_fseek(c);
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0xcu,r[3]);}
if(!Z){goto L_d6c20;}
L_d6b24: r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x24u,r[9]);
r[14]=0xd6b34u;h_fclose(c);
L_d6b34: r[0]=r[13]+0x20u;
r[14]=0xd6b3cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d6b54: r[14]=~0x0u;
r[1]=r[14];
W32(r[13]+0x18u,r[14]);
W32(r[13]+0x1cu,r[14]);
L_d6b64: r[3]=R32(r[13]+0x8u);
r[12]=0x1u;
r[0]=R32(r[13]+0x8u);
r[2]=r[12]+0x1fu;
r[14]=R32(r[3]);
r[9]=R32(r[14]);
W32(r[13]+0x24u,r[12]);
{uint32_t t=r[9];r[14]=0xd6b84u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_d6bdc;}
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d6bcc;}
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6bcc;}
r[1]=0x0u;
r[0]=r[2];
r[2]=r[1];
r[14]=0xd6bb8u;h_fseek(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x1cu);
r[2]=0x1u;
r[3]=R32(r[13]+0x14u);
r[14]=0xd6bccu;h_fread(c);
L_d6bcc: r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[13]+0x18u);}
if(!Z){W32(r[0],r[2]);}
L_d6bdc: r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6b34;}
goto L_d6b24;
L_d6c20: r[0]=R32(r[13]+0x18u);
r[1]=r[0];
W32(r[13]+0x1cu,r[0]);
goto L_d6b64;
L_d6c70: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[14]=0xd6c84u;f_d72bc(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
goto L_d6a78;
}
void f_d6df4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x24u);
r[5]=0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13],r[6]);
W32(r[13]+0x20u,r[5]);
r[4]=~0x0u;
r[14]=0xd6e10u;h_fclose(c);
r[0]=R32(r[13]);
W32(r[13]+0x20u,r[4]);
r[14]=0xd6e1cu;h__Unwind_SjLj_Resume(c);return;
}
void f_d6e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d6e2c;
L_d6c98: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xd6df4u;
W32(r[13]+0x8u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf6d64u;
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xd6ce4u;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=0xefda8u;
W32(r[13]+0x20u,r[2]);
r[14]=0xd6cf8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[2]=~0x0u;}
W32(r[13]+0x14u,r[3]);
if(Z){W32(r[13]+0x18u,r[2]);}
if(Z){goto L_d6d7c;}
r[1]=0x0u;
r[2]=0x2u;
r[14]=0xd6d18u;h_fseek(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x20u,r[14]);
r[14]=0xd6d28u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0xd6d3cu;h_fseek(c);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x10u,r[2]);}
if(!Z){goto L_d6d7c;}
L_d6d4c: r[1]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x20u,r[1]);
r[14]=0xd6d5cu;h_fclose(c);
L_d6d5c: r[0]=r[13]+0x1cu;
r[14]=0xd6d64u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d6d7c: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u;}
if((N!=V)){W32(r[13]+0x10u,r[2]);}
if((N==V)){goto L_d6da0;}
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d6d4c;}
goto L_d6d5c;
L_d6da0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d6ddc;}
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6ddc;}
r[1]=0x0u;
r[2]=r[1];
r[0]=r[3];
r[14]=0xd6dc4u;h_fseek(c);
r[2]=0x1u;
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x14u);
r[14]=0xd6ddcu;h_fread(c);
L_d6ddc: r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(!Z){goto L_d6d4c;}
goto L_d6d5c;
L_d6e2c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[0]=r[2];
r[1]=r[3];
r[2]=R32(r[13]+0x10u);
r[14]=0xd6e4cu;f_d758c(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_d6c98;
}
void f_d6e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d6e60;
L_d6c98: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xd6df4u;
W32(r[13]+0x8u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf6d64u;
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xd6ce4u;h__Unwind_SjLj_Register(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=0xefda8u;
W32(r[13]+0x20u,r[2]);
r[14]=0xd6cf8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[2]=~0x0u;}
W32(r[13]+0x14u,r[3]);
if(Z){W32(r[13]+0x18u,r[2]);}
if(Z){goto L_d6d7c;}
r[1]=0x0u;
r[2]=0x2u;
r[14]=0xd6d18u;h_fseek(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x20u,r[14]);
r[14]=0xd6d28u;h_ftell(c);
r[1]=0x0u;
r[2]=r[1];
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0xd6d3cu;h_fseek(c);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x10u,r[2]);}
if(!Z){goto L_d6d7c;}
L_d6d4c: r[1]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x20u,r[1]);
r[14]=0xd6d5cu;h_fclose(c);
L_d6d5c: r[0]=r[13]+0x1cu;
r[14]=0xd6d64u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d6d7c: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u;}
if((N!=V)){W32(r[13]+0x10u,r[2]);}
if((N==V)){goto L_d6da0;}
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d6d4c;}
goto L_d6d5c;
L_d6da0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d6ddc;}
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6ddc;}
r[1]=0x0u;
r[2]=r[1];
r[0]=r[3];
r[14]=0xd6dc4u;h_fseek(c);
r[2]=0x1u;
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x14u);
r[14]=0xd6ddcu;h_fread(c);
L_d6ddc: r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(!Z){goto L_d6d4c;}
goto L_d6d5c;
L_d6e60: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=r[2];
r[5]=r[1];
r[14]=0xd6e78u;f_d72bc(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_d6c98;
}
void f_d6e8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x4u);
r[3]=r[1]+0x1u;
W32(r[0]+0x4u,r[3]);
return;
}
void f_d6e9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10f8a8u;
r[3]=0x0u;
r[2]=R32(r[0]+0x100u);
W8(r[0]+r[2],r[3]);
return;
}
void f_d6eb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb11cu;
W32(r[0],r[3]);
r[14]=0xd6ec8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d6ed0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb11cu;
W32(r[0],r[3]);
return;
}
void f_d6ee0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb134u;
W32(r[0],r[3]);
r[14]=0xd6ef4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d6efc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb134u;
W32(r[0],r[3]);
return;
}
void f_d6f0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=R32(r[0]+0x10u);
r[3]=R32(r[0]+0x8u);
r[4]=r[0];
r[6]=r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d6f44;}
L_d6f30: r[0]=~0x0u;
W32(r[4]+0x10u,r[0]);
L_d6f38: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d6f44: r[8]=R32(r[0]+0xcu);
r[0]=r[2];
r[14]=0xd6f50u;h_strlen(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_d6f30;}
r[9]=R32(r[4]+0x4u);
r[1]=r[6];
r[0]=r[5]*r[8]+r[9];
r[14]=0xd6f68u;h_strcpy(c);
r[2]=R32(r[4]+0x10u);
r[1]=r[2]+0x1u;
W32(r[4]+0x10u,r[1]);
goto L_d6f38;
}
void f_d6f78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10f7a4u;
r[3]=0x0u;
r[2]=R32(r[0]+0x100u);
W8(r[0]+r[2],r[3]);
return;
}
void f_d6f90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0x10f6a0u;
r[6]=r[0];
r[3]=R32(r[5]+0x100u);
r[4]=r[3]+r[5];
r[14]=0xd6facu;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd6fbcu;h_memcpy(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d6fc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[5]=0x10f7a4u;
r[8]=0x0u;
r[6]=r[0];
r[0]=r[5];
r[4]=R32(r[5]+0x100u);
r[10]=r[1];
W8(r[5]+r[4],r[8]);
r[14]=0xd6ff8u;h_strlen(c);
r[3]=0x0u;
r[2]=0x0u;
r[4]=r[4]+r[5];
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[11]=r[0];
r[0]=r[6];
r[14]=0xd7014u;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd7024u;h_memcpy(c);
r[0]=r[5];
r[1]=r[8];
W32(r[13],r[5]);
r[14]=0xd7034u;h_access(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[4]=0x2u;}
if(Z){goto L_d7050;}
L_d7040: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d7050: r[0]=r[13];
r[1]=0x8u;
r[14]=0xd705cu;h_fts_open(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_d7114;}
L_d7064: r[0]=r[5];
r[14]=0xd706cu;h_fts_read(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_d7100;}
L_d7074: r[1]=R16(r[4]+0x36u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7064;}
r[3]=R16(r[4]+0x38u);
{uint32_t x=r[3],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_d70d4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d7064;}
r[9]=R32(r[4]+0x18u);
r[12]=R32(r[10]);
r[0]=r[10];
r[1]=(uint32_t)(int16_t)r[1];
r[2]=r[4]+0x44u;
r[3]=r[11]+r[9];
r[14]=0xd70b8u;
calli(c,R32(r[12]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d7064;}
r[0]=r[5];
r[1]=r[4];
r[2]=0x4u;
r[14]=0xd70d0u;h_fts_set(c);
goto L_d7064;
L_d70d4: r[2]=R32(r[4]+0x18u);
r[1]=r[4]+0x44u;
r[3]=R32(r[10]);
r[0]=r[10];
r[2]=r[11]+r[2];
r[14]=0xd70f0u;
calli(c,R32(r[3]+0xcu));
r[0]=r[5];
r[14]=0xd70f8u;h_fts_read(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_d7074;}
L_d7100: r[14]=0xd7104u;h___error(c);
r[4]=R32(r[0]);
r[0]=r[5];
r[14]=0xd7110u;h_fts_close(c);
goto L_d7040;
L_d7114: r[14]=0xd7118u;h___error(c);
r[4]=R32(r[0]);
goto L_d7040;
}
void f_d7124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
W32(r[13],r[3]);
r[14]=0xd71e0u;
r[0]=R32(r[1]);
r[3]=0xf6d6au;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xd7174u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[12]=0xfb11cu;
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[13]+0x54u,r[1]);
W32(r[13]+0x58u,r[0]);
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x18u,r[3]);
r[0]=R32(r[13]+0xcu);
r[1]=r[13]+0x48u;
r[14]=0xd71acu;f_d6fc8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=~0x0u;}
if(Z){r[3]=R32(r[13]+0x58u);}
r[0]=r[13]+0x14u;
if(!Z){W32(r[13]+0x10u,r[3]);}
if(Z){W32(r[13]+0x10u,r[3]);}
r[14]=0xd71c8u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d71e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[4]);
r[14]=0xd71f0u;h__Unwind_SjLj_Resume(c);return;
}
void f_d7200(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[14]=0xf749cu;
r[9]=0xf6d70u;
r[2]=0xd729cu;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[13]);
r[14]=0xd7244u;h__Unwind_SjLj_Register(c);
r[1]=0xfb134u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x40u,r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=R32(r[13]);
r[1]=r[13]+0x3cu;
r[14]=0xd7268u;f_d6fc8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=~0x0u;}
if(Z){r[3]=R32(r[13]+0x40u);}
r[0]=r[13]+0x8u;
if(!Z){W32(r[13]+0x4u,r[3]);}
if(Z){W32(r[13]+0x4u,r[3]);}
r[14]=0xd7284u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d729c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0xd72acu;h__Unwind_SjLj_Resume(c);return;
}
void f_d72bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0x10f7a4u;
r[6]=r[0];
r[3]=R32(r[5]+0x100u);
r[4]=r[3]+r[5];
r[14]=0xd72d8u;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd72e8u;h_memcpy(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d72f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[14]=0xd7308u;h_CFBundleGetMainBundle(c);
r[14]=0xd730cu;h_CFBundleCopyBundleURL(c);
r[10]=0x10f7a4u;
r[3]=0x100u;
r[1]=0x1u;
r[2]=r[10];
r[8]=0xfb98cu;
r[6]=0xfb840u;
r[4]=r[0];
r[14]=0xd732cu;h_CFURLGetFileSystemRepresentation(c);
r[0]=r[4];
r[14]=0xd7334u;h_CFRelease(c);
r[0]=r[10];
r[14]=0xd733cu;h_strlen(c);
r[1]=0xf6218u;
r[2]=0x6u;
r[5]=r[0];
W32(r[10]+0x100u,r[0]);
r[0]=r[0]+r[10];
r[14]=0xd7354u;h_memcpy(c);
r[1]=0x1u;
r[11]=r[5]+0x6u;
r[2]=r[1];
r[0]=0x9u;
W32(r[10]+0x100u,r[11]);
r[14]=0xd736cu;h_NSSearchPathForDirectoriesInDomains(c);
r[9]=0xfb844u;
r[2]=0x0u;
r[1]=R32(r[9]);
W32(r[13],r[1]);
r[14]=0xd7380u;h_objc_msgSend(c);
r[11]=R32(r[8]);
r[10]=R32(r[6]);
r[2]=0xfb5bcu;
r[1]=r[10];
r[3]=r[0];
r[0]=r[11];
r[14]=0xd739cu;h_objc_msgSend(c);
r[3]=0xfb990u;
r[2]=0xfb83cu;
r[8]=R32(r[3]);
r[6]=R32(r[2]);
r[1]=r[6];
r[4]=r[0];
r[0]=r[8];
r[14]=0xd73bcu;h_objc_msgSend(c);
r[1]=0xfb838u;
r[2]=r[4];
r[5]=R32(r[1]);
r[1]=r[5];
r[14]=0xd73d0u;h_objc_msgSend(c);
r[4]=r[0];
r[14]=0xd73d8u;h_strlen(c);
r[1]=r[4];
r[2]=r[0];
r[0]=0x10f6a0u;
W32(r[0]+0x100u,r[2]);
r[14]=0xd73ecu;h_memcpy(c);
r[1]=0x1u;
r[2]=r[1];
r[0]=0x9u;
r[14]=0xd73fcu;h_NSSearchPathForDirectoriesInDomains(c);
r[1]=R32(r[13]);
r[2]=0x0u;
r[14]=0xd7408u;h_objc_msgSend(c);
r[2]=0xfb5bcu;
r[1]=r[10];
r[3]=r[0];
r[0]=r[11];
r[14]=0xd741cu;h_objc_msgSend(c);
r[1]=r[6];
r[4]=r[0];
r[0]=r[8];
r[14]=0xd742cu;h_objc_msgSend(c);
r[1]=r[5];
r[2]=r[4];
r[14]=0xd7438u;h_objc_msgSend(c);
r[5]=0x10f8a8u;
r[4]=r[0];
r[14]=0xd7444u;h_strlen(c);
r[1]=r[4];
r[2]=r[0];
W32(r[5]+0x100u,r[0]);
r[0]=r[5];
r[14]=0xd7458u;h_memcpy(c);
r[4]=R32(r[5]+0x100u);
r[1]=0xf6220u;
r[2]=0x5u;
r[0]=r[4]+r[5];
r[14]=0xd746cu;h_memcpy(c);
r[0]=r[4]+0x5u;
W32(r[5]+0x100u,r[0]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d74b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0x10f6a0u;
r[6]=r[0];
r[3]=R32(r[5]+0x100u);
r[4]=r[3]+r[5];
r[14]=0xd74ccu;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd74dcu;h_memcpy(c);
r[0]=r[5];
r[1]=0x0u;
r[14]=0xd74e8u;h_access(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[5];
r[14]=0xd74fcu;h_remove(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d750c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0x10f6a0u;
r[6]=r[0];
r[3]=R32(r[5]+0x100u);
r[4]=r[3]+r[5];
r[14]=0xd7528u;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd7538u;h_memcpy(c);
r[0]=r[5];
r[1]=0x0u;
r[14]=0xd7544u;h_access(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0x10f7a4u;
r[6]=r[0];
r[3]=R32(r[5]+0x100u);
r[4]=r[3]+r[5];
r[14]=0xd7570u;h_strlen(c);
r[1]=r[6];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd7580u;h_memcpy(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d758c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[11]=r[2];
r[10]=r[1];
r[6]=r[0];
r[14]=0xd75acu;h_strlen(c);
r[5]=0x10f7a4u;
r[1]=r[6];
r[8]=R32(r[5]+0x100u);
r[4]=r[0];
r[0]=r[8]+r[5];
r[8]=0xfcc90u;
r[2]=r[4];
r[14]=0xd75ccu;h_memcpy(c);
r[1]=r[8];
r[3]=0xf20a4u;
r[0]=r[13]+0x4u;
r[2]=0x14u;
W32(r[13],r[10]);
r[14]=0xd75e4u;f_eb5c8(c);
r[0]=r[8];
r[14]=0xd75ecu;h_strlen(c);
r[9]=R32(r[5]+0x100u);
r[1]=r[8];
r[2]=r[9]+r[5];
r[6]=r[0];
r[0]=r[2]+r[4];
r[2]=r[6];
r[14]=0xd7608u;h_memcpy(c);
r[1]=R32(r[5]+0x100u);
r[0]=r[6]+r[4];
r[3]=r[1]+r[5];
r[4]=r[3]+r[0];
r[0]=r[11];
r[14]=0xd7620u;h_strlen(c);
r[1]=r[11];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd7630u;h_memcpy(c);
r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d764c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[11]=r[2];
r[10]=r[1];
r[6]=r[0];
r[14]=0xd766cu;h_strlen(c);
r[5]=0x10f7a4u;
r[1]=r[6];
r[8]=R32(r[5]+0x100u);
r[4]=r[0];
r[0]=r[8]+r[5];
r[8]=0xfcc90u;
r[2]=r[4];
r[14]=0xd768cu;h_memcpy(c);
r[1]=r[8];
r[3]=0xf20a4u;
r[0]=r[13]+0x4u;
r[2]=0x14u;
W32(r[13],r[10]);
r[14]=0xd76a4u;f_eb5c8(c);
r[0]=r[8];
r[14]=0xd76acu;h_strlen(c);
r[9]=R32(r[5]+0x100u);
r[1]=r[8];
r[2]=r[9]+r[5];
r[6]=r[0];
r[0]=r[2]+r[4];
r[2]=r[6];
r[14]=0xd76c8u;h_memcpy(c);
r[1]=R32(r[5]+0x100u);
r[0]=r[6]+r[4];
r[3]=r[1]+r[5];
r[4]=r[3]+r[0];
r[0]=r[11];
r[14]=0xd76e0u;h_strlen(c);
r[1]=r[11];
r[2]=r[0]+0x1u;
r[0]=r[4];
r[14]=0xd76f0u;h_memcpy(c);
r[0]=r[5];
r[1]=0x0u;
r[14]=0xd76fcu;h_access(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d771c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_d7724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x4u);
r[3]=r[1]+0x1u;
W32(r[0]+0x4u,r[3]);
return;
}
void f_d7734(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=r[1];
r[1]=0xcccccccdu;
r[3]=r[2]+0x4u;
r[4]=r[0];
r[6]=0x33u;
{uint64_t t=(uint64_t)r[1]*r[3];r[0]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[1]=0xf3ff0u;
r[14]=r[6];
r[9]=(r[3]>>2);
L_d7764: r[0]=(uint32_t)((int32_t)r[14]>>1);
r[10]=(r[0]<<2);
r[12]=r[1]+r[10];
r[8]=R32(r[1]+r[10]);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=r[14]-r[0];}
if((!C||Z)){r[14]=r[0];}
if((C&&!Z)){r[14]=r[3]-0x1u;}
if((C&&!Z)){r[1]=r[12]+0x4u;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d7764;}
r[1]=R32(r[1]);
r[3]=(r[2]<<4);
r[11]=R32(r[5]);
r[14]=r[1]+0x1u;
r[8]=r[3]-(r[2]<<2);
r[1]=(r[14]<<2);
r[2]=0x4u;
r[0]=r[5];
r[10]=(r[14]<<2);
r[14]=0xd77bcu;
calli(c,R32(r[11]+0x0u));
r[9]=R32(r[5]);
r[1]=r[8];
r[2]=0x4u;
r[11]=r[0];
r[0]=r[5];
r[14]=0xd77d8u;
calli(c,R32(r[9]+0x0u));
r[12]=R32(r[4]+0xcu);
r[14]=R32(r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7830;}
L_d77e8: r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d77fc;}
goto L_d781c;
L_d77f8: r[3]=r[1];
L_d77fc: r[1]=R32(r[3]);
r[2]=R32(r[4]+0x8u);
r[12]=r[12]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
W32(r[4]+0xcu,r[12]);
W32(r[4]+0x8u,r[3]);
if(!Z){goto L_d77f8;}
L_d781c: r[9]=0x0u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14],r[9]);
if(!Z){r[14]=r[14]+0x4u;}
if(!Z){goto L_d77e8;}
L_d7830: r[9]=0xaaaaaaabu;
W32(r[4]+0x8u,r[0]);
{uint64_t t=(uint64_t)r[8]*r[9];r[3]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[2]=(r[9]>>3);
W32(r[4]+0x10u,r[2]);
r[3]=(r[2]<<4);
r[1]=r[3]-(r[2]<<2);
r[12]=r[1]+r[0];
r[1]=r[12]-0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7940;}
r[9]=r[1]-r[0];
r[3]=r[9]-0xcu;
r[12]=0x2aaaaaabu;
r[2]=(r[3]>>2);
r[3]=r[0]+0xcu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]*r[12];
W32(r[3]-0xcu,r[3]);
r[12]=r[9]&0x7u;
if(Z){goto L_d7940;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78f8;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78e8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78e0;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78d8;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78d0;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d78c8;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[0]+0x18u;}
if(!Z){W32(r[3]-0xcu,r[3]);}
r[3]=r[3]+0xcu;
W32(r[3]-0xcu,r[3]);
L_d78c8: r[3]=r[3]+0xcu;
W32(r[3]-0xcu,r[3]);
L_d78d0: r[3]=r[3]+0xcu;
W32(r[3]-0xcu,r[3]);
L_d78d8: r[3]=r[3]+0xcu;
W32(r[3]-0xcu,r[3]);
L_d78e0: r[3]=r[3]+0xcu;
W32(r[3]-0xcu,r[3]);
L_d78e8: r[3]=r[3]+0xcu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0xcu,r[3]);
if(Z){goto L_d7940;}
L_d78f8: r[12]=r[3]+0xcu;
r[2]=r[3]+0x18u;
r[0]=r[3]+0x24u;
W32(r[12]-0xcu,r[12]);
r[9]=r[3]+0x30u;
W32(r[2]-0xcu,r[2]);
r[12]=r[3]+0x3cu;
W32(r[0]-0xcu,r[0]);
r[2]=r[3]+0x48u;
r[0]=r[3]+0x54u;
r[3]=r[3]+0x60u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]-0xcu,r[9]);
W32(r[12]-0xcu,r[12]);
W32(r[2]-0xcu,r[2]);
W32(r[0]-0xcu,r[0]);
W32(r[3]-0xcu,r[3]);
if(!Z){goto L_d78f8;}
L_d7940: r[12]=0x0u;
W32(r[1],r[12]);
r[12]=0xf3ff0u;
r[0]=(r[10]>>2);
r[1]=r[0]-0x1u;
goto L_d795c;
L_d7958: r[6]=r[2];
L_d795c: r[2]=(uint32_t)((int32_t)r[6]>>1);
r[0]=(r[2]<<2);
r[9]=r[12]+r[0];
r[3]=R32(r[12]+r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[3]=r[6]-r[2];}
if(C){r[2]=r[3]-0x1u;}
if(C){r[12]=r[9]+0x4u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d7958;}
r[1]=R32(r[12]-0x4u);
W32(r[4],r[11]);
W32(r[4]+0x4u,r[1]);
r[2]=(r[1]<<2);
r[1]=r[11]+r[2];
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a68;}
r[9]=r[1]-r[11];
r[12]=r[9]-0x4u;
r[9]=r[11];
r[2]=(r[12]>>2);
r[12]=0x0u;
{uint32_t ea=r[9];W32(ea,r[12]);r[9]=r[9]+0x4u;}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]&0x7u;
if(Z){goto L_d7a68;}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a34;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a24;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a1c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a14;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a0c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a04;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[9]+0x4u;}
if(!Z){W32(r[11]+0x4u,r[12]);}
{uint32_t ea=r[9];W32(ea,r[12]);r[9]=r[9]+0x4u;}
L_d7a04: r[0]=0x0u;
{uint32_t ea=r[9];W32(ea,r[0]);r[9]=r[9]+0x4u;}
L_d7a0c: r[3]=0x0u;
{uint32_t ea=r[9];W32(ea,r[3]);r[9]=r[9]+0x4u;}
L_d7a14: r[2]=0x0u;
{uint32_t ea=r[9];W32(ea,r[2]);r[9]=r[9]+0x4u;}
L_d7a1c: r[12]=0x0u;
{uint32_t ea=r[9];W32(ea,r[12]);r[9]=r[9]+0x4u;}
L_d7a24: r[0]=0x0u;
{uint32_t ea=r[9];W32(ea,r[0]);r[9]=r[9]+0x4u;}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7a68;}
L_d7a34: r[3]=r[9];
r[2]=0x0u;
{uint32_t ea=r[3];W32(ea,r[2]);r[3]=r[3]+0x4u;}
W32(r[9]+0x4u,r[2]);
W32(r[3]+0x4u,r[2]);
W32(r[9]+0xcu,r[2]);
W32(r[9]+0x10u,r[2]);
W32(r[9]+0x14u,r[2]);
W32(r[9]+0x18u,r[2]);
W32(r[9]+0x1cu,r[2]);
r[9]=r[9]+0x20u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d7a34;}
L_d7a68: r[9]=R32(r[4]+0x4u);
r[12]=R32(r[4]);
r[3]=0xfcca4u;
W32(r[12]+(r[9]<<2),r[3]);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7a94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb14cu;
W32(r[0],r[3]);
r[14]=0xd7aa8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d7ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb14cu;
W32(r[0],r[3]);
return;
}
void f_d7ac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
W32(r[13],r[2]);
r[9]=0xf6d76u;
r[2]=0xd7b5cu;
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x34u,r[13]);
r[14]=0xd7b0cu;h__Unwind_SjLj_Register(c);
r[1]=0xfb14cu;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x44u,r[0]);
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[13]);
r[1]=r[13]+0x40u;
r[14]=0xd7b30u;f_d6fc8(c);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x44u);
r[14]=0xd7b40u;f_d7734(c);
r[0]=r[13]+0xcu;
r[14]=0xd7b48u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xd7b6cu;h__Unwind_SjLj_Resume(c);return;
}
void f_d7b7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfc238u;
r[1]=0x0u;
r[3]=R32(r[9]);
r[2]=r[0]+r[3];
W32(r[0]+r[3],r[1]);
W32(r[2]+0x4u,r[1]);
return;
}
void f_d7b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[5]=r[2];
r[2]=0xfc23cu;
r[4]=r[0];
r[1]=R32(r[2]);
r[3]=R8(r[0]+r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7c20;}
r[2]=0xfc250u;
r[12]=0xfc24cu;
r[1]=0xfb860u;
r[14]=R32(r[2]);
r[9]=R32(r[12]);
r[1]=R32(r[1]);
r[2]=R32(r[0]+r[14]);
r[3]=r[0]+r[9];
W32(r[13],r[5]);
r[14]=0xd7becu;h_objc_msgSend(c);
r[14]=0xfc258u;
r[0]=0xfc254u;
r[3]=0xfb85cu;
r[12]=R32(r[14]);
r[9]=R32(r[0]);
r[1]=R32(r[3]);
r[0]=r[4];
r[2]=R32(r[4]+r[12]);
r[3]=r[4]+r[9];
W32(r[13],r[5]);
r[14]=0xd7c18u;h_objc_msgSend(c);
L_d7c18: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d7c20: r[14]=0xfc250u;
r[9]=0xfc24cu;
r[2]=0xfb85cu;
r[12]=R32(r[14]);
r[3]=R32(r[9]);
r[1]=R32(r[2]);
r[3]=r[0]+r[3];
r[2]=R32(r[0]+r[12]);
W32(r[13],r[5]);
r[14]=0xd7c48u;h_objc_msgSend(c);
goto L_d7c18;
}
void f_d7c68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[2];
r[2]=0xfc25cu;
r[1]=R32(r[2]);
r[3]=R8(r[4]+r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[12]=0xfb868u;
r[1]=R32(r[12]);
r[14]=0xd7c98u;h_objc_msgSend(c);
r[9]=0xfb864u;
r[1]=R32(r[9]);
r[14]=0xd7ca4u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xfc234u;
r[14]=0xfb8ccu;
r[3]=R32(r[0]);
r[1]=R32(r[14]);
r[0]=R32(r[4]+r[3]);
r[14]=0xd7cc4u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d7cdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfc260u;
r[1]=R32(r[2]);
r[3]=R32(r[0]+r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=0xfb8ccu;
r[1]=R32(r[9]);
r[14]=0xd7d04u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d7d10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfb8ccu;
r[1]=R32(r[1]);
r[14]=0xd7d24u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d7d2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0xfc240u;
r[5]=r[0];
r[4]=R32(r[6]);
r[14]=0xd7d44u;f_eaf8c(c);
r[1]=0xfc23cu;
W32(r[5]+r[4],r[0]);
r[0]=R32(r[1]);
r[3]=R8(r[5]+r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]);}
if(Z){r[3]=R32(r[5]+r[2]);}
if(Z){r[3]=r[3]+0xc00u;}
if(Z){W32(r[5]+r[2],r[3]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7d74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[9]=0xfb870u;
r[4]=0xfc22cu;
r[5]=r[0];
r[1]=R32(r[9]);
r[14]=0xd7d90u;h_objc_msgSend(c);
r[6]=R32(r[4]);
r[4]=R32(r[5]+r[6]);
r[0]=R32(r[4]);
r[6]=R32(r[0]+0xcu);
r[14]=0xd7da4u;f_eaf8c(c);
r[2]=0xfc240u;
r[1]=R32(r[2]);
r[3]=R32(r[5]+r[1]);
r[1]=r[0]-r[3];
r[0]=r[4];
{uint32_t t=r[6];r[14]=0xd7dbcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[12]=0xfb86cu;
r[0]=r[5];
r[1]=R32(r[12]);
r[14]=0xd7dd4u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7de8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xfc260u;
r[4]=r[0];
r[0]=R32(r[1]);
r[3]=R32(r[4]+r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7e20;}
r[2]=0xfc264u;
r[1]=R32(r[2]);
r[0]=R32(r[4]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d7e20: r[14]=0xd7e24u;f_eaf8c(c);
r[3]=0xfc270u;
r[12]=R32(r[3]);
r[9]=R32(r[4]+r[12]);
r[2]=r[0]-r[9];
{uint32_t x=r[2],y=0x2000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x1u;}
if((N==V)){r[0]=0x2u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d7e50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[6]=0xfc260u;
r[5]=r[0];
r[0]=R32(r[6]);
r[0]=R32(r[5]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7fa0;}
r[10]=0xfb8dcu;
r[8]=0xfb994u;
r[11]=0xfb774u;
r[4]=0xf75ccu;
r[1]=R32(r[10]);
r[14]=0xd7e90u;h_objc_msgSend(c);
r[10]=R32(r[8]);
r[8]=R32(r[11]);
r[0]=r[10];
r[1]=r[8];
r[14]=0xd7ea4u;h_objc_msgSend(c);
r[9]=0xfb8d8u;
r[3]=R32(r[4]);
r[4]=0xfc264u;
r[2]=0x0u;
r[11]=R32(r[9]);
W32(r[13],r[2]);
r[3]=R32(r[3]);
r[1]=r[11];
r[2]=r[5];
r[14]=0xd7eccu;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[0]=R32(r[5]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7f2c;}
r[1]=0xfb80cu;
r[1]=R32(r[1]);
r[14]=0xd7ee8u;h_objc_msgSend(c);
r[14]=0xfc22cu;
r[2]=R32(r[4]);
r[3]=0xfb8d4u;
r[12]=0x10f9b4u;
r[9]=R32(r[14]);
r[0]=R32(r[5]+r[2]);
r[1]=R32(r[3]);
W32(r[0]+r[9],r[12]);
r[14]=0xd7f0cu;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[2]=0xfb7acu;
r[0]=R32(r[5]+r[1]);
r[1]=R32(r[2]);
r[14]=0xd7f20u;h_objc_msgSend(c);
r[12]=R32(r[4]);
r[14]=0x0u;
W32(r[5]+r[12],r[14]);
L_d7f2c: r[1]=r[8];
r[0]=r[10];
r[14]=0xd7f38u;h_objc_msgSend(c);
r[2]=0xf75c8u;
r[12]=R32(r[6]);
r[1]=r[11];
r[14]=R32(r[2]);
r[9]=R32(r[5]+r[12]);
r[2]=r[5];
r[3]=R32(r[14]);
W32(r[13],r[9]);
r[14]=0xd7f5cu;h_objc_msgSend(c);
r[3]=0xfc274u;
r[4]=R32(r[3]);
r[0]=R8(r[5]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d7fac;}
L_d7f70: r[2]=R32(r[6]);
r[14]=0xfb7acu;
r[0]=R32(r[5]+r[2]);
r[1]=R32(r[14]);
r[14]=0xd7f84u;h_objc_msgSend(c);
r[9]=R32(r[6]);
r[0]=0xfc270u;
r[12]=0x0u;
W32(r[5]+r[9],r[12]);
r[4]=R32(r[0]);
r[14]=0xd7f9cu;f_eaf8c(c);
W32(r[5]+r[4],r[0]);
L_d7fa0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d7fac: r[3]=R32(r[6]);
r[4]=0xfb8d0u;
r[0]=R32(r[5]+r[3]);
r[1]=R32(r[4]);
r[14]=0xd7fc0u;h_objc_msgSend(c);
r[1]=0xfb8d4u;
r[1]=R32(r[1]);
r[14]=0xd7fccu;h_objc_msgSend(c);
goto L_d7f70;
}
void f_d8010(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
W32(r[13],r[0]);
r[0]=0xfb9e8u;
r[1]=0xfb7a8u;
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xd803cu;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d804c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[2]=0xfb8ccu;
r[4]=r[0];
r[1]=R32(r[2]);
r[14]=0xd8068u;h_objc_msgSend(c);
r[0]=0xfb9e4u;
r[1]=0xfb7a8u;
W32(r[13],r[4]);
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xd8088u;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d809c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
W32(r[13]+0xcu,r[0]);
r[0]=0xfb9e4u;
r[1]=0xfb7c4u;
r[5]=r[3];
r[8]=r[2];
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13]+0xcu;
r[6]=R32(r[13]+0x34u);
W32(r[13]+0x10u,r[3]);
r[14]=0xd80d8u;h_objc_msgSendSuper2(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_d8278;}
r[9]=0xfc26cu;
r[0]=0xfc268u;
r[10]=0xfb994u;
r[2]=R32(r[6]);
r[11]=R32(r[9]);
r[12]=R32(r[0]);
r[0]=0xfb774u;
r[3]=R32(r[6]+0x4u);
r[1]=r[4]+r[11];
W32(r[4]+r[11],r[2]);
r[11]=R32(r[10]);
r[10]=R32(r[0]);
r[14]=0x10f9b4u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=r[5];}
W32(r[1]+0x4u,r[3]);
r[0]=r[11];
r[1]=r[10];
W32(r[4]+r[12],r[14]);
r[14]=0xd8130u;h_objc_msgSend(c);
r[14]=0xf75ccu;
r[6]=0xfb8c4u;
r[5]=0xfb8c8u;
r[2]=0x0u;
r[12]=R32(r[14]);
r[1]=R32(r[6]);
r[3]=R32(r[5]);
W32(r[13]+0x4u,r[2]);
r[9]=R32(r[12]);
r[2]=r[4];
W32(r[13]+0x8u,r[1]);
W32(r[13],r[9]);
r[14]=0xd8164u;h_objc_msgSend(c);
r[3]=0xfb75cu;
r[1]=0xfb998u;
r[0]=r[8];
r[8]=0xfb99cu;
r[5]=R32(r[3]);
r[6]=R32(r[1]);
r[14]=0xd8180u;f_d72bc(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[6];
r[14]=0xd8190u;h_objc_msgSend(c);
r[6]=0xfb8c0u;
r[1]=R32(r[6]);
r[2]=r[0];
r[0]=R32(r[8]);
r[14]=0xd81a4u;h_objc_msgSend(c);
r[14]=0xfb7c8u;
r[8]=0xfc260u;
r[1]=R32(r[14]);
r[6]=R32(r[8]);
r[5]=r[0];
r[0]=0xfb9a0u;
r[0]=R32(r[0]);
r[14]=0xd81c4u;h_objc_msgSend(c);
r[12]=0xfb8bcu;
r[2]=r[5];
r[1]=R32(r[12]);
r[14]=0xd81d4u;h_objc_msgSend(c);
r[3]=0xfb8b8u;
r[2]=R32(r[8]);
r[1]=0xfb8b4u;
r[9]=0xfc274u;
r[1]=R32(r[1]);
r[5]=R32(r[9]);
W32(r[4]+r[6],r[0]);
r[0]=R32(r[4]+r[2]);
r[2]=R32(r[3]);
r[14]=0xd81fcu;h_objc_msgSend(c);
r[14]=R32(r[8]);
r[12]=0xfb8b0u;
r[2]=0x0u;
r[1]=R32(r[12]);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(!Z){r[0]=0x1u;}
W8(r[4]+r[5],r[0]);
r[0]=R32(r[4]+r[14]);
r[14]=0xd8224u;h_objc_msgSend(c);
r[9]=R32(r[8]);
r[2]=0xfb8acu;
r[0]=R32(r[4]+r[9]);
r[1]=R32(r[2]);
r[2]=0x2u;
r[14]=0xd823cu;h_objc_msgSend(c);
r[1]=r[10];
r[0]=r[11];
r[14]=0xd8248u;h_objc_msgSend(c);
r[1]=0xf75c8u;
r[3]=0xfb8a8u;
r[14]=R32(r[1]);
r[3]=R32(r[3]);
r[1]=R32(r[13]+0x8u);
r[12]=R32(r[14]);
W32(r[13],r[12]);
r[9]=R32(r[8]);
r[2]=R32(r[4]+r[9]);
W32(r[13]+0x4u,r[2]);
r[2]=r[4];
r[14]=0xd8278u;h_objc_msgSend(c);
L_d8278: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d82ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[14]=0xd82fcu;f_e9158(c);
r[6]=0xfc244u;
r[1]=R32(r[0]);
r[14]=0xd830cu;
calli(c,R32(r[1]+0x4u));
r[4]=r[0];
r[0]=R32(r[6]);
r[3]=R32(r[5]+r[0]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=0xfb874u;
r[2]=r[4];
r[0]=r[5];
r[1]=R32(r[9]);
r[14]=0xd8334u;h_objc_msgSend(c);
r[2]=R32(r[6]);
W32(r[5]+r[2],r[4]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d8348(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x30u;
r[8]=0xfb84cu;
r[6]=r[0];
r[5]=r[2];
r[0]=r[2];
r[1]=R32(r[8]);
r[2]=0x0u;
r[4]=r[3];
r[14]=0xd8378u;h_objc_msgSend(c);
r[1]=0xfc23cu;
r[10]=0xfc244u;
r[0]=R32(r[1]);
r[2]=R32(r[10]);
r[3]=R8(r[6]+r[0]);
W32(r[6]+r[2],r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d8448;}
r[8]=0xfc250u;
r[9]=R32(r[8]);
W32(r[6]+r[9],r[5]);
L_d83a4: r[0]=0xfc24cu;
r[1]=0xfb848u;
r[12]=R32(r[8]);
r[5]=r[13]+0x18u;
r[2]=R32(r[0]);
r[8]=R32(r[1]);
r[0]=r[13]+0x18u;
r[1]=R32(r[6]+r[12]);
r[4]=r[6]+r[2];
r[2]=r[8];
r[14]=0xd83d0u;h_objc_msgSend_stret(c);
r[9]=r[5];
r[14]=0xfc258u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=R32(r[14]);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[2]=r[8];
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[6]+r[5],r[6]);
r[5]=r[13];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
r[4]=0xfc254u;
r[1]=r[6];
r[0]=R32(r[4]);
r[4]=r[6]+r[0];
r[0]=r[13];
r[14]=0xd8410u;h_objc_msgSend_stret(c);
r[12]=r[13];
r[9]=R32(r[10]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=R32(r[6]+r[9]);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=0xfb874u;
r[0]=r[6];
r[1]=R32(r[1]);
r[14]=0xd843cu;h_objc_msgSend(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d8448: r[3]=0xfc230u;
r[12]=0xfb8d0u;
r[8]=0xfc250u;
r[14]=R32(r[3]);
r[1]=R32(r[12]);
r[5]=R32(r[8]);
r[0]=R32(r[6]+r[14]);
r[14]=0xd8468u;h_objc_msgSend(c);
W32(r[6]+r[5],r[0]);
goto L_d83a4;
}
void f_d849c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x50u;
r[1]=0xfc260u;
r[5]=r[0];
r[0]=R32(r[1]);
r[3]=R32(r[5]+r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d867c;}
r[14]=0xd84c8u;f_e9158(c);
r[11]=0xfb8a4u;
r[10]=0xfb9a4u;
r[8]=0xfb89cu;
r[6]=0xfc274u;
r[3]=R32(r[0]);
r[14]=0xd84e4u;
calli(c,R32(r[3]+0x4u));
r[14]=0xfc260u;
r[1]=R32(r[11]);
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[5]+r[12]);
r[14]=0xd84fcu;h_objc_msgSend(c);
r[9]=0xfb8a0u;
r[0]=R32(r[10]);
r[1]=R32(r[9]);
r[14]=0xd850cu;h_objc_msgSend(c);
r[1]=R32(r[8]);
r[14]=0xd8514u;h_objc_msgSend(c);
r[4]=R32(r[6]);
r[2]=R8(r[5]+r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(!Z){goto L_d8688;}
L_d8528: r[6]=0xfb9acu;
r[8]=0xfb7c8u;
r[11]=0xfc264u;
r[4]=0xfb888u;
r[0]=R32(r[6]);
r[1]=R32(r[8]);
r[10]=R32(r[11]);
r[14]=0xd8548u;h_objc_msgSend(c);
r[2]=0xfb878u;
r[6]=R32(r[4]);
r[4]=r[13]+0x10u;
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[2]);
r[8]=r[0];
r[0]=r[13]+0x10u;
r[14]=0xd8568u;h_objc_msgSend_stret(c);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13]+0x30u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[13]+0x38u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=r[6];
{uint32_t t=r[14];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[8];
r[14]=0xd8590u;h_objc_msgSend(c);
r[1]=0xfc22cu;
r[12]=0xfc268u;
r[9]=R32(r[11]);
r[2]=R32(r[1]);
r[14]=R32(r[12]);
r[1]=0xfc260u;
r[3]=R32(r[5]+r[14]);
r[12]=R32(r[1]);
r[1]=0xfc26cu;
r[14]=R32(r[5]+r[12]);
r[12]=0xfc238u;
W32(r[5]+r[10],r[0]);
r[0]=R32(r[5]+r[9]);
r[9]=0xfc230u;
W32(r[0]+r[2],r[3]);
r[2]=R32(r[9]);
r[3]=0xfc234u;
W32(r[0]+r[2],r[14]);
r[9]=R32(r[3]);
r[14]=R32(r[1]);
r[2]=r[5]+r[14];
W32(r[0]+r[9],r[5]);
r[9]=R32(r[12]);
r[3]=R32(r[2]+0x4u);
r[2]=0xfc274u;
r[1]=R32(r[5]+r[14]);
r[12]=r[0]+r[9];
r[14]=0xfc23cu;
W32(r[0]+r[9],r[1]);
W32(r[12]+0x4u,r[3]);
r[12]=R32(r[2]);
r[9]=R32(r[14]);
r[1]=0xfb884u;
r[2]=0x0u;
r[3]=R8(r[5]+r[12]);
r[14]=0x1u;
r[1]=R32(r[1]);
W8(r[0]+r[9],r[3]);
r[3]=r[2];
W32(r[13],r[14]);
r[14]=0xd8634u;h_objc_msgSend(c);
r[12]=R32(r[11]);
r[2]=0xfb88cu;
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[2]);
r[2]=R32(r[5]+r[12]);
r[14]=0xd864cu;h_objc_msgSend(c);
r[3]=R32(r[11]);
r[9]=0xfb880u;
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[5]+r[3]);
r[1]=R32(r[9]);
r[3]=R32(r[13]+0x8u);
r[14]=0xd8668u;h_objc_msgSend(c);
r[14]=R32(r[11]);
r[12]=0xfb87cu;
r[0]=R32(r[5]+r[14]);
r[1]=R32(r[12]);
r[14]=0xd867cu;h_objc_msgSend(c);
L_d867c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d8688: r[6]=0xfc260u;
r[1]=0xfb8d0u;
r[4]=r[13]+0x20u;
r[11]=R32(r[6]);
r[6]=R32(r[1]);
r[0]=R32(r[5]+r[11]);
r[1]=r[6];
r[14]=0xd86a8u;h_objc_msgSend(c);
r[2]=0xfb7d4u;
r[1]=R32(r[13]+0xcu);
r[11]=0xfc260u;
r[2]=R32(r[2]);
r[10]=r[0];
r[0]=0xfb898u;
r[8]=R32(r[0]);
r[0]=r[13]+0x20u;
r[14]=0xd86ccu;h_objc_msgSend_stret(c);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13]+0x40u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=r[13]+0x48u;
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[10];
{uint32_t t=r[9];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[8];
r[14]=0xd86f4u;h_objc_msgSend(c);
r[14]=0xfb9a8u;
r[12]=0xfb894u;
r[0]=R32(r[14]);
r[1]=R32(r[12]);
r[14]=0xd8708u;h_objc_msgSend(c);
r[10]=R32(r[11]);
r[1]=r[6];
r[8]=r[0];
r[0]=R32(r[5]+r[10]);
r[14]=0xd871cu;h_objc_msgSend(c);
r[9]=0xfb890u;
r[2]=r[8];
r[1]=R32(r[9]);
r[14]=0xd872cu;h_objc_msgSend(c);
r[0]=0xfc260u;
r[1]=0xfb88cu;
r[2]=R32(r[0]);
r[4]=R32(r[1]);
r[1]=r[6];
r[0]=R32(r[5]+r[2]);
r[14]=0xd8748u;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[0];
r[0]=R32(r[13]+0xcu);
r[14]=0xd8758u;h_objc_msgSend(c);
goto L_d8528;
}
void f_d87cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x0u;
r[1]=r[0];
r[2]=r[0];
r[3]=r[0];
r[14]=0xd87ecu;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xd87f4u;h_glClear(c);
r[1]=0xfc22cu;
r[0]=R32(r[1]);
r[0]=R32(r[4]+r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_d8814(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x54u;
r[9]=r[3];
r[5]=r[0];
r[8]=r[2];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[13]+0x2cu;
r[14]=r[4];
r[12]=0xfb9b0u;
r[6]=R32(r[13]+0x74u);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
r[9]=0xfb7f4u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R32(r[9]);
r[0]=R32(r[12]);
r[14]=0xd8864u;h_objc_msgSend(c);
r[2]=0xfb7d4u;
r[2]=R32(r[2]);
r[1]=r[0];
r[0]=r[13]+0x44u;
r[14]=0xd8878u;h_objc_msgSend_stret(c);
r[3]=0xfc238u;
c->v.u[14]=R32(r[13]+76u+0);
r[1]=R32(r[3]);
r[0]=R32(r[5]+r[1]);
c->v.u[0]=r[0];
c->v.s[15]=(int32_t)c->v.u[0];
c->v.s[16]=c->v.s[14]/c->v.s[15];
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[6]){case 0: goto L_d8988; case 1: goto L_d88b0; case 2: goto L_d8948; case 3: goto L_d8924; default: trap(c,0xd8898);}}
goto L_d88d0;
L_d88b0: r[3]=0x3fc90fdbu;
L_d88b4: r[0]=r[13]+0x38u;
W32(r[13]+0xcu,r[3]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd88d0u;h_CGAffineTransformRotate(c);
L_d88d0: r[1]=0xfb858u;
r[14]=r[4];
r[12]=r[13]+0x14u;
r[4]=r[12];
r[9]=R32(r[1]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=r[13]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[8];
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[9];
r[14]=0xd8910u;h_objc_msgSend(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d8924: W32(r[13]+12u+0,c->v.u[16]);
W32(r[13]+16u+0,c->v.u[16]);
r[12]=r[13]+0x38u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8944u;h_CGAffineTransformScale(c);
goto L_d88d0;
L_d8948: r[5]=0xc0490fdbu;
W32(r[13]+0xcu,r[5]);
r[5]=r[13]+0x38u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8968u;h_CGAffineTransformRotate(c);
W32(r[13]+12u+0,c->v.u[16]);
W32(r[13]+16u+0,c->v.u[16]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8984u;h_CGAffineTransformScale(c);
goto L_d88d0;
L_d8988: r[3]=0xbfc90fdbu;
goto L_d88b4;
}
void f_d89b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x54u;
r[9]=r[3];
r[6]=r[0];
r[8]=r[2];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[13]+0x2cu;
r[14]=r[4];
r[12]=0xfb9b0u;
r[5]=R32(r[13]+0x74u);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
r[9]=0xfb7f4u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=R32(r[9]);
r[0]=R32(r[12]);
r[14]=0xd8a00u;h_objc_msgSend(c);
r[2]=0xfb7d4u;
r[2]=R32(r[2]);
r[1]=r[0];
r[0]=r[13]+0x44u;
r[14]=0xd8a14u;h_objc_msgSend_stret(c);
r[3]=0xfc238u;
c->v.u[14]=R32(r[13]+76u+0);
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[3]);
r[0]=R32(r[6]+r[1]);
c->v.u[0]=r[0];
c->v.s[15]=(int32_t)c->v.u[0];
c->v.s[16]=c->v.s[14]/c->v.s[15];
if(Z){goto L_d8afc;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8abc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d8a68;}
r[0]=0xc0490fdbu;
r[5]=r[13]+0x38u;
W32(r[13]+0xcu,r[0]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8a68u;h_CGAffineTransformRotate(c);
L_d8a68: r[1]=0xfb858u;
r[14]=r[4];
r[12]=r[13]+0x14u;
r[4]=r[12];
r[5]=R32(r[1]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[8];
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[5];
r[14]=0xd8aa8u;h_objc_msgSend(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d8abc: r[3]=0xbfc90fdbu;
L_d8ac0: r[5]=r[13]+0x38u;
W32(r[13]+0xcu,r[3]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8adcu;h_CGAffineTransformRotate(c);
W32(r[13]+12u+0,c->v.u[16]);
W32(r[13]+16u+0,c->v.u[16]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xd8af8u;h_CGAffineTransformScale(c);
goto L_d8a68;
L_d8afc: r[3]=0x3fc90fdbu;
goto L_d8ac0;
}
void f_d8b24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[0]=r[2];
r[4]=r[2];
r[14]=0xd8b38u;h_NSStringFromClass(c);
r[3]=0xfb79cu;
r[6]=R32(r[3]);
r[1]=r[6];
r[14]=0xd8b48u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=0xf2100u;
r[14]=0xd8b54u;f_e9124(c);
r[2]=0xfb854u;
r[0]=r[4];
r[1]=R32(r[2]);
r[14]=0xd8b64u;h_objc_msgSend(c);
r[14]=0xd8b68u;h_NSStringFromClass(c);
r[1]=r[6];
r[14]=0xd8b70u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=0xf210cu;
r[14]=0xd8b7cu;f_e9124(c);
r[1]=0xfb850u;
r[5]=R32(r[1]);
goto L_d8ba0;
L_d8b88: r[14]=0xd8b8cu;h_NSStringFromClass(c);
r[1]=r[6];
r[14]=0xd8b94u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=0xf2114u;
r[14]=0xd8ba0u;f_e9124(c);
L_d8ba0: r[0]=r[4];
r[1]=r[5];
r[14]=0xd8bacu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_d8b88;}
r[0]=0xf1838u;
r[14]=0xd8bbcu;f_e9124(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d8bdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
c->v.u[0]=r[2];
r[3]=0xfc248u;
r[1]=0x0u;
r[4]=r[0];
c->v.u[15]=f2sz(c->v.s[0]);
r[12]=R32(r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13],r[1]);
W32(r[13]+0x4u,r[1]);
r[0]=r[0]+r[12];
r[2]=r[13];
r[3]=0x5a000u;
r[14]=c->v.u[15];
r[1]=r[13]+0x8u;
r[9]=0x0u-r[14];
W32(r[13]+0xcu,r[9]);
r[14]=0xd8c2cu;f_c885c(c);
r[0]=0xfc25cu;
r[2]=0x1u;
r[3]=R32(r[0]);
W8(r[4]+r[3],r[2]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_d8c4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfc26cu;
r[1]=0x0u;
r[3]=R32(r[9]);
r[2]=r[0]+r[3];
W32(r[0]+r[3],r[1]);
W32(r[2]+0x4u,r[1]);
return;
}
void f_d8c6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d8c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_d8c78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb164u;
W32(r[0],r[3]);
r[14]=0xd8c8cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d8c94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb164u;
W32(r[0],r[3]);
return;
}
void f_d8ca4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb17cu;
W32(r[0],r[3]);
r[14]=0xd8cb8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d8cc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb17cu;
W32(r[0],r[3]);
return;
}
void f_d8e28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[6]=0xfb17cu;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xd8e44u;h__Unwind_SjLj_Resume(c);return;
}
void f_d8e5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_d8e5c;
L_d8cd0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[12]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xd8e28u;
W32(r[13],r[2]);
r[9]=R32(r[12]);
r[2]=0xf6d7cu;
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0xd8d1cu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x8u);
r[1]=0xfb194u;
r[3]=0x2u;
{uint32_t ea=r[0];W32(ea,r[1]);r[0]=r[0]+0x4u;}
W32(r[13]+0x10u,r[3]);
r[1]=0xf6228u;
r[14]=0xd8d38u;f_c8560(c);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[13]);
r[0]=0x0u;
r[14]=0x1u;
W32(r[1]+0x128u,r[0]);
W32(r[1]+0x12cu,r[0]);
r[1]=R32(r[3]+0xcu);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x10u,r[14]);
r[14]=0xd8d60u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){goto L_d8db8;}
{uint32_t t=r[0];r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=r[0]+0x4u;
r[9]=r[14]+r[12];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x4u,r[9]);
if((Z||N!=V)){goto L_d8db8;}
r[12]=0x0u;
r[14]=r[12];
L_d8d8c: r[3]=R32(r[0]+0x4u);
r[12]=r[12]+0x1u;
r[9]=r[14]+r[3];
r[2]=r[9]+0x18u;
r[1]=R32(r[9]+0x18u);
r[14]=r[14]+0x1cu;
r[2]=r[1]+r[2];
W32(r[9]+0x18u,r[2]);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8d8c;}
L_d8db8: r[9]=R32(r[13]+0x8u);
r[1]=R32(r[13]);
W32(r[9]+0x120u,r[0]);
r[0]=R32(r[13]);
r[2]=R16(r[1]+0x10u);
{uint32_t t=r[0]+4;r[12]=R32(t+0);r[14]=R32(t+4);}
r[0]=R32(r[13]+0x8u);
W16(r[9]+0xc8u,r[2]);
W32(r[0]+0x12cu,r[14]);
r[14]=R32(r[13]);
W32(r[0]+0x128u,r[12]);
r[3]=R32(r[14]+0x14u);
r[1]=R32(r[14]+0x18u);
r[2]=R32(r[14]+0x1cu);
W32(r[0]+0xccu,r[3]);
W32(r[0]+0xd0u,r[1]);
W32(r[0]+0xd4u,r[2]);
r[9]=R32(r[14]+0x20u);
W32(r[0]+0xd8u,r[9]);
r[12]=R32(r[14]+0x24u);
W32(r[0]+0xdcu,r[12]);
r[0]=r[13]+0xcu;
r[14]=0xd8e14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d8e5c: goto L_d8cd0;
}
void f_d8e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x120u);
r[4]=0x0u;
r[5]=R32(r[0]+0x124u);
W32(r[0]+0x124u,r[4]);
r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d9090;}
r[2]=R32(r[3]+0x4u);
r[3]=r[9]-0x1u;
r[12]=r[3]&0x7u;
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d909c;}
L_d8e9c: r[3]=0x0u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x1cu;
if(Z){goto L_d9090;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8fa0;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f84;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f70;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f5c;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f48;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f28;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d8f08;}
r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f00;}
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8f00: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f08: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f20;}
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8f20: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f28: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f40;}
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8f40: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f48: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90bc;}
L_d8f54: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f5c: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90cc;}
L_d8f68: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f70: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90dc;}
L_d8f7c: r[14]=r[14]+0x1u;
r[2]=r[2]+0x1cu;
L_d8f84: r[12]=R32(r[2]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90ec;}
r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x1cu;
if(Z){goto L_d9090;}
L_d8fa0: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8fb8;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8fb8: r[3]=r[2]+0x1cu;
r[2]=r[2]+0x1cu;
r[12]=R32(r[3]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8fd8;}
r[12]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8fd8: r[12]=R32(r[3]+0x1cu);
r[2]=r[3]+0x1cu;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8ff4;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d8ff4: r[12]=R32(r[3]+0x38u);
r[2]=r[3]+0x38u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d9010;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d9010: r[12]=R32(r[3]+0x54u);
r[2]=r[3]+0x54u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d902c;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d902c: r[12]=R32(r[3]+0x70u);
r[2]=r[3]+0x70u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d9048;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d9048: r[12]=R32(r[3]+0x8cu);
r[2]=r[3]+0x8cu;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d9064;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d9064: r[12]=R32(r[3]+0xa8u);
r[2]=r[3]+0xa8u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d9080;}
r[12]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
L_d9080: r[14]=r[14]+0x8u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+0xc4u;
if(!Z){goto L_d8fa0;}
L_d9090: {uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d909c: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8e9c;}
L_d90a8: r[4]=r[2];
W32(r[0]+0x124u,r[2]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d90bc: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f54;}
goto L_d90a8;
L_d90cc: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f68;}
goto L_d90a8;
L_d90dc: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d8f7c;}
goto L_d90a8;
L_d90ec: r[3]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d90a8;}
r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x1cu;
if(!Z){goto L_d8fa0;}
goto L_d9090;
}
void f_d910c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[6]=r[2];
r[10]=0x0u;
r[4]=r[1];
W32(r[13]+0x4u,r[10]);
W32(r[13]+0x8u,r[10]);
W32(r[13]+0xcu,r[10]);
W32(r[13]+0x10u,r[10]);
r[8]=0x10f9bcu;
r[2]=R32(r[1]+0x12cu);
r[1]=R32(r[6]+0x4u);
r[11]=r[0];
W32(r[13],r[3]);
r[0]=r[1]*r[2];
r[1]=R32(r[8]+0x4u);
r[14]=0xd9158u;h___divsi3(c);
r[3]=R32(r[4]+0x128u);
r[1]=R32(r[8]);
r[5]=r[0];
r[0]=R32(r[6]);
r[0]=r[0]*r[3];
r[14]=0xd9170u;h___divsi3(c);
r[1]=r[13]+0x14u;
r[2]=R32(r[13]);
r[3]=r[13]+0x4u;
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x14u,r[0]);
r[0]=r[4]+0x4u;
r[14]=0xd918cu;f_c8148(c);
r[12]=R32(r[13]+0x4u);
r[5]=R32(r[4]+0x128u);
r[0]=R32(r[4]+0x12cu);
{uint32_t x=r[12],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d9238;}
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[14]-r[12];}
if((N!=V)){r[12]=r[5]-r[3];}
r[3]=R32(r[13]+0x8u);
if((N!=V)){W32(r[13]+0x4u,r[12]);}
if((N!=V)){W32(r[13]+0xcu,r[5]);}
if((N!=V)){r[14]=r[5];}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d9258;}
L_d91c8: r[2]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-r[3];}
if((N!=V)){r[2]=r[0];}
if((N!=V)){r[3]=r[0]-r[3];}
if((N!=V)){W32(r[13]+0x8u,r[3]);}
if((N!=V)){W32(r[13]+0x10u,r[0]);}
L_d91e4: r[9]=r[3]+r[2];
r[2]=r[9]+(r[9]>>31);
r[9]=0x10f9c4u;
r[3]=R32(r[9]+0x4u);
r[0]=r[3]-r[0];
r[3]=r[12]+r[14];
r[12]=R32(r[9]);
r[1]=r[0]+(r[0]>>31);
r[0]=(uint32_t)((int32_t)r[1]>>1);
r[1]=r[12]-r[5];
r[0]=r[0]+(uint32_t)((int32_t)r[2]>>1);
r[9]=r[1]+(r[1]>>31);
r[2]=r[3]+(r[3]>>31);
r[3]=(uint32_t)((int32_t)r[9]>>1);
r[12]=r[3]+(uint32_t)((int32_t)r[2]>>1);
W32(r[11]+0x4u,r[0]);
W32(r[11],r[12]);
r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d9238: r[9]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[10]);
r[14]=r[9]-r[12];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[14]);
r[12]=r[10];
if((N==V)){goto L_d91c8;}
L_d9258: r[1]=R32(r[13]+0x10u);
r[2]=r[1]-r[3];
r[3]=0x0u;
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x8u,r[3]);
goto L_d91e4;
}
void f_d9278(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x5cu;
r[4]=R32(r[0]+0x128u);
r[1]=r[0]+0x4u;
W32(r[13]+0x14u,r[0]);
r[0]=r[0]+0x4u;
W32(r[13]+0x18u,r[1]);
r[14]=0xd92a0u;f_c8140(c);
r[2]=R32(r[13]+0x14u);
r[3]=R32(r[2]+0x124u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[4]-(r[0]<<1);
if(Z){goto L_d954c;}
r[4]=r[2]+0xe0u;
r[0]=r[2]+0xe0u;
W32(r[13]+0x1cu,r[4]);
r[14]=0xd92c4u;f_d69b8(c);
r[12]=R32(r[13]+0x14u);
r[0]=R32(r[12]+0x124u);
r[10]=R32(r[12]+0xd4u);
r[4]=R32(r[0]+0x18u);
r[1]=R32(r[4]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9558;}
r[12]=0x0u;
r[9]=0x1u;
L_d92e8: {uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x0u;}
if(Z){goto L_d9580;}
L_d92f4: r[8]=0x0u;
r[6]=r[8];
r[5]=r[8];
goto L_d9324;
L_d9304: r[8]=r[8]+r[3];
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d937c;}
L_d9310: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9564;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9580;}
L_d9324: {uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4];}
if(!Z){r[5]=r[8];}
{uint32_t x=r[1],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){goto L_d9304;}
r[14]=R32(r[10]+0x50u);
r[0]=r[10];
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x4u,r[9]);
W32(r[13],r[12]);
r[14]=0xd9364u;f_d4778(c);
r[12]=R32(r[13]);
r[9]=R32(r[13]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
r[8]=r[8]+r[3];
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_d9310;}
L_d937c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9594;}
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[5];}
r[9]=r[9]+0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6]+0x4u;
if(!Z){goto L_d92e8;}
L_d93a0: r[3]=R32(r[10]+0x50u);
r[1]=R32(r[13]+0x14u);
W32(r[13]+0x54u,r[12]);
r[0]=r[13]+0x24u;
r[2]=(uint32_t)(int16_t)R16(r[3]);
r[5]=R32(r[1]+0x124u);
r[3]=r[13]+0x54u;
r[10]=r[2]*r[9];
r[2]=r[13]+0x4cu;
W32(r[13]+0x58u,r[10]);
r[12]=R32(r[5]+0xcu);
r[4]=R32(r[5]+0x8u);
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x4cu,r[4]);
r[14]=0xd93dcu;f_d910c(c);
r[8]=R32(r[13]+0x54u);
r[2]=r[13]+0x24u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[13]+0x58u);
r[6]=r[8]+(r[8]>>31);
r[14]=r[2]-(uint32_t)((int32_t)r[6]>>1);
W32(r[13]+0x20u,r[2]);
r[2]=R32(r[13]+0x14u);
r[9]=r[0]+(r[0]>>31);
r[6]=r[3]-(uint32_t)((int32_t)r[9]>>1);
r[3]=r[6]+r[0];
r[0]=R32(r[2]+0xd0u);
r[1]=r[14]+r[8];
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[1]);
r[10]=R32(r[0]);
r[1]=(uint32_t)(int16_t)R16(r[2]+0xc8u);
W32(r[13]+0x38u,r[3]);
r[2]=R32(r[2]+0xccu);
W32(r[13]+0x30u,r[6]);
r[14]=0xd9434u;
calli(c,R32(r[10]+0x8u));
r[8]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x14u);
r[5]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x14u);
r[2]=R32(r[8]+0x12cu);
r[8]=0x10f9c4u;
r[10]=R32(r[12]+0x124u);
r[4]=R32(r[5]+0xd0u);
r[14]=R32(r[9]+0x128u);
r[1]=R32(r[8]+0x4u);
r[5]=R32(r[10]+0x14u);
W32(r[13]+0xcu,r[10]);
r[10]=0x10f9bcu;
r[0]=r[1]-r[2];
W32(r[13]+0x10u,r[4]);
r[3]=r[0]+(r[0]>>31);
r[1]=R32(r[10]+0x4u);
r[0]=r[5]*r[2];
r[4]=(uint32_t)((int32_t)r[3]>>1);
W32(r[13]+0x8u,r[14]);
r[14]=0xd9488u;h___divsi3(c);
r[1]=R32(r[13]+0xcu);
r[9]=R32(r[8]);
r[2]=R32(r[13]+0x8u);
r[5]=r[4]+r[0];
r[0]=R32(r[1]+0x10u);
r[4]=r[9]-r[2];
r[1]=R32(r[10]);
r[14]=r[4]+(r[4]>>31);
r[0]=r[0]*r[2];
r[4]=(uint32_t)((int32_t)r[14]>>1);
r[14]=0xd94b4u;h___divsi3(c);
r[2]=r[13]+0x2cu;
r[1]=R32(r[13]+0x10u);
r[3]=r[13]+0x44u;
W32(r[13]+0x48u,r[5]);
r[12]=r[4]+r[0];
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x44u,r[12]);
r[14]=0xd94d4u;f_c840c(c);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[3]+0xdcu);
r[14]=0xd94e0u;f_d4d90(c);
r[9]=R32(r[13]+0x14u);
r[0]=R32(r[9]+0xdcu);
r[1]=R32(r[9]+0xd4u);
r[14]=0xd94f0u;f_d4db0(c);
r[14]=R32(r[13]+0x14u);
r[1]=r[14]+0xd8u;
r[0]=R32(r[14]+0xdcu);
r[14]=0xd9500u;f_d4eb4(c);
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x20u);
r[0]=R32(r[1]+0xdcu);
r[12]=R32(r[1]+0x124u);
r[3]=R32(r[0]);
W16(r[0]+0xecu,r[2]);
W16(r[0]+0xeeu,r[6]);
r[2]=0x11u;
r[1]=R32(r[12]+0x18u);
W32(r[13]+0x3cu,r[0]);
W32(r[13]+0x40u,r[3]);
r[0]=r[13]+0x3cu;
r[3]=r[11];
r[14]=0xd9538u;f_b635c(c);
r[9]=R32(r[13]+0x14u);
r[0]=R32(r[9]+0xdcu);
r[14]=0xd9544u;f_d4e58(c);
r[0]=R32(r[13]+0x1cu);
r[14]=0xd954cu;f_d698c(c);
L_d954c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d9558: r[8]=r[1];
r[12]=r[1];
r[9]=0x1u;
L_d9564: {uint32_t x=r[12],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[8];}
L_d956c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d93a0;}
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x0u;}
if(!Z){goto L_d92f4;}
L_d9580: {uint32_t ea=r[4]+0x4u;uint32_t t=R32(ea);r[4]=ea;r[1]=t;}
{uint32_t x=r[12],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[8];}
r[9]=r[9]+0x1u;
goto L_d956c;
L_d9594: r[1]=R32(r[4]);
r[5]=r[8]-r[3];
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[5];}
r[9]=r[9]+0x1u;
goto L_d956c;
}
void f_d95b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb194u;
W32(r[0],r[3]);
r[14]=0xd95c8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d95d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb194u;
W32(r[0],r[3]);
return;
}
void f_d95e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10388cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
calli(c,r[3]); return;
}
void f_d95f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10388cu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x10u);
calli(c,r[3]); return;
}
void f_d9610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6d96u;
r[3]=0xd9860u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x40u,r[13]);
r[14]=0xd9654u;h__Unwind_SjLj_Register(c);
r[2]=0x10388cu;
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9684;}
r[1]=R32(r[0]);
r[3]=~0x0u;
r[2]=R32(r[1]);
W32(r[13]+0x1cu,r[3]);
{uint32_t t=r[2];r[14]=0xd9678u;calli(c,t);}
r[12]=0x10388cu;
r[14]=0x0u;
W32(r[12],r[14]);
L_d9684: r[9]=~0x0u;
r[0]=0x10f9d4u;
W32(r[13]+0x1cu,r[9]);
r[14]=0xd9694u;f_c55d8(c);
r[2]=0x10f9d4u;
r[0]=0x10f9d4u;
r[1]=r[0]-0x4u;
r[3]=R32(r[2]-0x4u);
W32(r[13]+0x8u,r[1]);
r[0]=r[2]-0x4u;
r[1]=0x3cu;
r[2]=0x4u;
r[14]=0xd96bcu;
calli(c,R32(r[3]+0x0u));
r[14]=0xfb1f4u;
r[12]=0x0u;
W32(r[13]+0x14u,r[0]);
W32(r[0],r[14]);
W32(r[0]+0x4u,r[12]);
W32(r[0]+0x18u,r[12]);
W32(r[0]+0x1cu,r[12]);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d96f4;}
r[12]=(uint32_t)(int8_t)R8(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d97e4;}
L_d96f4: r[9]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x14u);
r[14]=r[1]+0x14u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[12]=0x2u;
W32(r[13]+0x1cu,r[12]);
r[14]=0xd972cu;f_e852c(c);
r[0]=0xfb9b4u;
r[2]=0xfb7c8u;
r[0]=R32(r[0]);
r[1]=R32(r[2]);
r[14]=0xd9740u;h_objc_msgSend(c);
r[9]=R32(r[13]+0x14u);
r[3]=0xfb8e4u;
r[12]=r[9]+0x18u;
r[2]=R32(r[9]+0x14u);
r[1]=R32(r[3]);
r[3]=R32(r[9]+0x4u);
W32(r[13],r[12]);
r[14]=0xd9760u;h_objc_msgSend(c);
r[1]=R32(r[13]+0x14u);
r[14]=0xfccb8u;
r[12]=0x0u;
W32(r[1]+0x8u,r[0]);
r[0]=0xfccb4u;
W32(r[1]+0x10u,r[12]);
r[2]=R32(r[0]);
r[0]=0x726f6368u;
W32(r[1]+0xcu,r[2]);
r[2]=R32(r[13]+0x14u);
r[1]=R32(r[14]);
r[14]=0xd9790u;h_AudioSessionAddPropertyListener(c);
r[3]=0x10388cu;
r[9]=R32(r[13]+0x14u);
r[0]=R32(r[3]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d97c8;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=~0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd97bcu;calli(c,t);}}
r[14]=0x10388cu;
r[1]=R32(r[13]+0x14u);
W32(r[14],r[1]);
L_d97c8: r[0]=r[13]+0x18u;
r[14]=0xd97d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d97e4: r[2]=0x10f9d4u;
r[14]=0x2u;
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[2]-0x4u);
r[2]=0x4u;
r[3]=R32(r[1]);
W32(r[13]+0x1cu,r[14]);
r[1]=0x130u;
{uint32_t t=r[3];r[14]=0xd9808u;calli(c,t);}
r[9]=0x1u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x1cu,r[9]);
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0xcu);
r[14]=0xd9820u;f_d8e5c(c);
r[3]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[3]+0x4u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d96f4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9850;}
r[2]=R32(r[0]);
r[14]=0x2u;
r[1]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[1];r[14]=0xd9850u;calli(c,t);}
L_d9850: r[0]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x10u);
W32(r[0]+0x4u,r[9]);
goto L_d96f4;
}
void f_d9860(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]+0x14u);
r[10]=R32(r[13]+0x20u);
r[6]=0xfb1d8u;
r[4]=~0x0u;
r[0]=R32(r[8]+0x4u);
W32(r[13]+0x4u,r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9890u;calli(c,t);}}
r[5]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x4u);
W32(r[5],r[6]);
W32(r[13]+0x1cu,r[4]);
r[14]=0xd98a4u;h__Unwind_SjLj_Resume(c);return;
}
void f_d98d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[3]=0xf749cu;
r[0]=0xd9a30u;
r[12]=0xf6d9eu;
W32(r[13]+0x28u,r[7]);
r[14]=R32(r[3]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x30u,r[13]);
r[14]=0xd9918u;h__Unwind_SjLj_Register(c);
r[9]=0x10388cu;
r[2]=~0x0u;
r[0]=R32(r[9]);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x8u);
W32(r[13]+0xcu,r[2]);
{uint32_t t=r[3];r[14]=0xd9934u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_d9960;}
L_d9940: r[0]=r[13]+0x8u;
r[14]=0xd9948u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d9960: r[1]=0x10388cu;
r[2]=0xfcca8u;
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9940;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9994;}
r[12]=R32(r[0]);
r[14]=0xd9988u;
calli(c,R32(r[12]+0x0u));
r[9]=0x10388cu;
r[0]=0x0u;
W32(r[9],r[0]);
L_d9994: r[9]=~0x0u;
r[0]=0x10f9d4u;
W32(r[13]+0xcu,r[9]);
r[14]=0xd99a4u;f_c55d8(c);
r[1]=0xfcca8u;
r[14]=0xfcca8u;
r[2]=0x0u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[2]);
if(!Z){r[3]=0xfb1bcu;}
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x3cu,r[14]);
if(!Z){W32(r[1],r[3]);}
r[3]=0x10388cu;
r[0]=R32(r[3]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9a0c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9a00;}
r[3]=R32(r[0]);
r[14]=0x1u;
r[12]=R32(r[3]);
W32(r[13]+0xcu,r[14]);
{uint32_t t=r[12];r[14]=0xd9a00u;calli(c,t);}
L_d9a00: r[0]=0x10388cu;
r[2]=0xfcca8u;
W32(r[0],r[2]);
L_d9a0c: r[0]=R32(r[13]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9940;}
r[12]=R32(r[0]);
r[9]=~0x0u;
r[1]=R32(r[12]);
W32(r[13]+0xcu,r[9]);
{uint32_t t=r[1];r[14]=0xd9a2cu;calli(c,t);}
goto L_d9940;
}
void f_d9a30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x50u);
r[5]=R32(r[13]+0x10u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9a58u;calli(c,t);}}
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[4]);
r[14]=0xd9a64u;h__Unwind_SjLj_Resume(c);return;
}
void f_d9a80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x2u;
return;
}
void f_d9a88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d9a8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_d9a90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[0];
r[0]=R32(r[0]+0x10u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[2]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[1]=r[3]+r[2];}
if(!Z){r[0]=R32(r[3]+0xcu);}
if(!Z){r[2]=R32(r[3]+r[2]);}
if(Z){r[1]=r[3]+(uint32_t)((int32_t)r[0]>>1);}
if(Z){r[2]=R32(r[3]+0xcu);}
if(!Z){r[2]=R32(r[2]+r[0]);}
r[0]=r[1];
calli(c,r[2]); return;
}
void o_d9ac0(CPU*);
void g_d9ac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfccacu;
r[2]=0x0u;
W32(r[0]+0x10u,r[2]);
r[3]=R32(r[1]);
W32(r[0]+0xcu,r[3]);
return;
}
void f_d9ac0(CPU*c){o_d9ac0(c);}
void f_d9adc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=R32(r[0]);
r[4]=r[0];
r[14]=0xd9af4u;
calli(c,R32(r[1]+0xcu));
r[3]=R32(r[4]);
r[0]=r[4];
r[3]=R32(r[3]+0x10u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_d9b08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_d9b10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb1bcu;
W32(r[0],r[3]);
return;
}
void f_d9b20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb1d8u;
W32(r[0],r[3]);
r[14]=0xd9b34u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d9b3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb1d8u;
W32(r[0],r[3]);
return;
}
void f_d9b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfb8e0u;
r[0]=R32(r[0]+0x8u);
r[1]=R32(r[1]);
r[14]=0xd9b64u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d9b6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xfb8dcu;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[1]=R32(r[2]);
r[14]=0xd9b88u;h_objc_msgSend(c);
r[0]=0xfccb0u;
r[1]=0x0u;
W32(r[4]+0x10u,r[1]);
r[3]=R32(r[0]);
W32(r[4]+0xcu,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
