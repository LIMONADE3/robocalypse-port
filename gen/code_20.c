#include "funcs.h"
void f_c55f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x8u);
r[3]=r[2]-0x1u;
r[9]=0x0u-r[2];
r[3]=r[3]+r[12];
r[2]=r[9]&r[3];
r[1]=r[2]+r[1];
W32(r[0]+0x8u,r[1]);
r[0]=r[2];
return;
}
void f_c5614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0xcu);
r[2]=0x0u-r[2];
r[9]=r[12]-r[1];
r[3]=r[9]&r[2];
W32(r[0]+0xcu,r[3]);
r[0]=r[3];
return;
}
void f_c5630(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x18u;
r[5]=r[0];
r[4]=r[1];
r[8]=r[2];
r[6]=R32(r[1]);
r[0]=r[1];
r[2]=0x4u;
r[1]=0x6cu;
r[10]=r[3];
r[14]=0xc5668u;
calli(c,R32(r[6]+0x0u));
r[1]=0xf75a8u;
r[9]=0x0u;
r[3]=R32(r[1]);
r[14]=r[3]+0x8u;
W32(r[0]+0x4cu,r[9]);
W32(r[0]+0x50u,r[9]);
W32(r[0]+0x58u,r[9]);
W32(r[0]+0x60u,r[9]);
W32(r[0]+0x64u,r[9]);
W32(r[0]+0x38u,r[9]);
W32(r[0]+0x3cu,r[9]);
r[2]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x38u);
r[3]=R32(r[13]+0x3cu);
r[12]=r[0]+0x44u;
W32(r[0],r[14]);
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[9]);
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x20u,r[9]);
W32(r[0]+0x24u,r[9]);
W32(r[0]+0x28u,r[9]);
W32(r[0]+0x30u,r[9]);
W32(r[0]+0x34u,r[9]);
W32(r[0]+0x44u,r[12]);
W32(r[0]+0x48u,r[12]);
W32(r[0]+0x54u,r[9]);
W32(r[0]+0x5cu,r[9]);
W32(r[13],r[2]);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
r[1]=r[4];
r[2]=r[8];
r[3]=r[10];
r[6]=r[0];
r[14]=0xc56f4u;f_c5968(c);
W32(r[5],r[6]);
r[0]=r[5];
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c570c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfaeb4u;
W32(r[0],r[3]);
r[14]=0xc5720u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c5728(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfaeb4u;
W32(r[0],r[3]);
return;
}
void f_c5738(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c5740(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfaf84u;
W32(r[0],r[3]);
r[14]=0xc5754u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c575c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfaf84u;
W32(r[0],r[3]);
return;
}
void f_c576c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x18u;
r[14]=0xc577cu;f_d3a08(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c5780(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[0]=R32(r[1]+0xcu);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c587c;}
r[10]=R32(r[1]+0x1cu);
r[3]=R32(r[1]+0x20u);
r[6]=R32(r[4]+0x8u);
r[14]=R16(r[4]+0x12u);
r[8]=R32(r[10]+0x10u);
r[2]=(r[3]<<4);
{uint32_t x=r[6],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
r[1]=r[2]+r[8];
r[10]=R16(r[2]+r[8]);
if(!Z){r[3]=R16(r[1]+0x8u);}
if(!Z){r[2]=R16(r[4]+0x10u);}
r[8]=R16(r[1]+0x4u);
if(Z){r[3]=R16(r[1]+0x8u);}
if(Z){r[2]=R16(r[4]+0x10u);}
r[12]=R16(r[1]+0xau);
if(!Z){r[2]=r[2]+r[3];}
r[11]=R16(r[1]+0x2u);
if(!Z){r[3]=r[8]-r[10];}
if(Z){r[3]=r[2]-r[3];}
if(!Z){r[3]=r[2]-r[3];}
r[9]=r[14]-r[12];
if(Z){r[6]=(uint32_t)(uint16_t)r[3];}
if(!Z){r[6]=(uint32_t)(uint16_t)r[3];}
r[5]=(uint32_t)(uint16_t)r[9];
W32(r[13],r[11]);
r[11]=R16(r[1]+0x6u);
r[14]=0xc580cu;f_d2cc4(c);
r[1]=R32(r[4]+0x20u);
r[3]=(r[1]<<4);
W16(r[0]+0xeu,r[5]);
r[5]=R32(r[4]+0x1cu);
W16(r[0]+0xcu,r[6]);
r[0]=R32(r[5]+0x10u);
r[2]=R32(r[5]+0x4u);
r[14]=r[3]+r[0];
r[0]=R32(r[4]+0xcu);
r[9]=R16(r[14]+0xau);
r[12]=(r[2]<<12);
r[2]=r[12]-r[9];
r[5]=(uint32_t)(uint16_t)r[2];
r[14]=0xc5844u;f_d2cc4(c);
W16(r[0]+0x22u,r[5]);
r[0]=R32(r[4]+0xcu);
r[14]=0xc5850u;f_d2cc4(c);
r[1]=R32(r[13]);
W16(r[0]+0x16u,r[11]);
W16(r[0]+0x14u,r[8]);
W16(r[0]+0x12u,r[1]);
W16(r[0]+0x10u,r[10]);
r[0]=R32(r[4]+0x8u);
r[3]=(r[0]>>2);
r[0]=R32(r[4]+0xcu);
r[5]=r[3]&0x1u;
r[14]=0xc5878u;f_d2cc4(c);
W8(r[0]+0x20u,r[5]);
L_c587c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c5888(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
{uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x18u;r[3]=t;}
r[14]=0xc58a0u;
calli(c,R32(r[3]+0x54u));
r[0]=r[4];
r[14]=0xc58a8u;f_d2f10(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c58ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=(uint32_t)(int16_t)r[1];
r[2]=R32(r[0]+0x14u);
r[9]=(r[12]<<4);
r[3]=r[9]-(r[12]<<2);
r[9]=r[3]-r[12];
r[3]=(r[9]<<2);
r[1]=r[3]+r[2];
r[1]=R32(r[1]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[0]+0x18u;
r[14]=0xc58e4u;f_d3c68(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c58e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c58f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(r[1]<<4);
r[3]=r[2]-(r[1]<<2);
r[12]=r[3]-r[1];
r[2]=R32(r[0]+0x14u);
r[9]=(r[12]<<2);
r[1]=r[9]+r[2];
r[3]=R32(r[1]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(!Z){r[1]=R32(r[1]+0x8u);}
if(!Z){r[0]=(r[1]>>3);}
if(!Z){r[0]=r[0]&0x1u;}
return;
}
void f_c5928(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(uint32_t)(int16_t)r[1];
r[2]=R32(r[0]+0x14u);
r[0]=(r[12]<<4);
r[3]=r[0]-(r[12]<<2);
r[9]=r[3]-r[12];
r[0]=(r[9]<<2);
r[1]=r[0]+r[2];
r[0]=R32(r[1]+0x1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[0]+0xcu);}
return;
}
void f_c5954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[0]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xc5964u;f_c6d40(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_c5968(CPU*);
void g_c5968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[9]=0xf749cu;
W32(r[13]+0x1cu,r[0]);
r[0]=0xc5c64u;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x14u,r[2]);
r[1]=0xf6cdau;
r[2]=R32(r[9]);
W32(r[13]+0x54u,r[0]);
r[0]=r[13]+0x30u;
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[7]);
W32(r[13]+0x58u,r[13]);
r[14]=0xc59b8u;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
r[1]=0xf183cu;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x34u,r[12]);
r[14]=0xc59ccu;f_d7200(c);
r[1]=0xf1844u;
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0xc59dcu;f_d7200(c);
r[14]=R32(r[13]+0x1cu);
r[3]=~0x0u;
r[9]=0x64u;
r[2]=r[9]-0x58u;
r[1]=r[2]+0x1cu;
W32(r[13]+0x24u,r[0]);
W8(r[14]+0x7u,r[3]);
r[12]=R32(r[13]+0x1cu);
r[0]=0x0u;
W8(r[12]+0x5u,r[9]);
W8(r[12]+0x4u,r[0]);
W8(r[12]+0x6u,r[0]);
W32(r[12]+0x8u,r[2]);
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x4cu,r[1]);
W32(r[12]+0x50u,r[0]);
r[3]=R32(r[12]);
r[0]=R32(r[13]+0x1cu);
r[14]=0xc5a2cu;
calli(c,R32(r[3]+0x50u));
r[2]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x18u);
r[0]=r[2]+0x54u;
r[9]=r[14]+0x54u;
r[2]=R32(r[13]+0xd0u);
W32(r[13]+0x28u,r[9]);
r[14]=0xc5a4cu;f_d7ac0(c);
r[1]=0xfaf84u;
r[0]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x18u);
r[3]=0x1u;
W32(r[13]+0x64u,r[1]);
W32(r[13]+0x68u,r[0]);
W32(r[13]+0x6cu,r[12]);
W32(r[13]+0x34u,r[3]);
r[0]=R32(r[13]+0xd0u);
r[1]=r[13]+0x64u;
r[14]=0xc5a78u;f_d6fc8(c);
r[0]=R32(r[13]+0xd4u);
r[9]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0xd4u);
r[2]=0xfaf84u;
r[1]=(r[0]<<4);
W32(r[13]+0xcu,r[0]);
r[3]=r[1]-(r[12]<<2);
W32(r[13]+0x64u,r[2]);
r[2]=R32(r[9]);
r[1]=r[3]-r[12];
r[0]=~0x0u;
r[14]=(r[1]<<2);
r[12]=R32(r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[0]);
r[1]=(r[1]<<2);
r[0]=R32(r[13]+0x18u);
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xc5ac4u;calli(c,t);}
r[3]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x10u,r[0]);
W32(r[3]+0x14u,r[0]);
if(Z){goto L_c5be4;}
r[9]=R32(r[13]+0xcu);
r[3]=r[0]+0x2cu;
r[14]=r[9]-0x2u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]&0x7u;
W32(r[3]-0x2cu,r[3]);
r[1]=r[9]-0x1u;
if(Z){goto L_c5bd8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b8c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b78;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b6c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b60;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b54;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5b48;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[0]+0x58u;}
if(!Z){r[1]=r[1]-0x1u;}
if(!Z){W32(r[3]-0x2cu,r[3]);}
r[1]=r[1]-0x1u;
r[3]=r[3]+0x2cu;
W32(r[3]-0x2cu,r[3]);
L_c5b48: r[3]=r[3]+0x2cu;
r[1]=r[1]-0x1u;
W32(r[3]-0x2cu,r[3]);
L_c5b54: r[3]=r[3]+0x2cu;
r[1]=r[1]-0x1u;
W32(r[3]-0x2cu,r[3]);
L_c5b60: r[3]=r[3]+0x2cu;
r[1]=r[1]-0x1u;
W32(r[3]-0x2cu,r[3]);
L_c5b6c: r[3]=r[3]+0x2cu;
r[1]=r[1]-0x1u;
W32(r[3]-0x2cu,r[3]);
L_c5b78: r[3]=r[3]+0x2cu;
r[1]=r[1]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x2cu,r[3]);
if(Z){goto L_c5bd8;}
L_c5b8c: r[9]=r[3]+0x2cu;
r[2]=r[3]+0x58u;
r[12]=r[3]+0x84u;
W32(r[9]-0x2cu,r[9]);
r[14]=r[3]+0xb0u;
W32(r[2]-0x2cu,r[2]);
r[9]=r[3]+0xdcu;
W32(r[12]-0x2cu,r[12]);
r[2]=r[3]+0x108u;
r[12]=r[3]+0x134u;
r[1]=r[1]-0x8u;
r[3]=r[3]+0x160u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]-0x2cu,r[14]);
W32(r[9]-0x2cu,r[9]);
W32(r[2]-0x2cu,r[2]);
W32(r[12]-0x2cu,r[12]);
W32(r[3]-0x2cu,r[3]);
if(!Z){goto L_c5b8c;}
L_c5bd8: r[14]=R32(r[13]+0x2cu);
r[9]=r[14]+r[0];
r[0]=r[9]-0x2cu;
L_c5be4: r[3]=0x0u;
W32(r[0],r[3]);
r[2]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0xd4u);
W32(r[13],r[2]);
r[2]=R32(r[13]+0xd8u);
r[12]=R32(r[13]+0x10u);
r[0]=r[3]-0x1u;
W32(r[13]+0x4u,r[1]);
r[3]=R32(r[13]+0x20u);
W32(r[13]+0x34u,r[0]);
r[1]=R32(r[13]+0x18u);
r[0]=r[14]+0x18u;
r[2]=r[2]+r[9];
W32(r[13]+0x8u,r[12]);
r[14]=0xc5c2cu;f_d2ff8(c);
r[1]=R32(r[13]+0x18u);
r[0]=r[1];
r[12]=R32(r[1]);
r[14]=0xc5c40u;
calli(c,R32(r[12]+0x4u));
r[3]=R32(r[13]+0x1cu);
W32(r[3]+0x68u,r[0]);
r[0]=r[13]+0x30u;
r[14]=0xc5c50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c5968(CPU*c){o_c5968(c);}
void f_c5c64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x38u);
W32(r[13]+0x34u,r[4]);
r[14]=0xc5c74u;h__Unwind_SjLj_Resume(c);return;
}
void f_c5c90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=(uint32_t)(int16_t)r[1];
r[9]=(r[1]<<4);
r[3]=r[9]-(r[1]<<2);
r[12]=r[3]-r[1];
r[1]=R32(r[0]+0x14u);
r[9]=(r[12]<<2);
r[0]=r[9]+r[1];
r[3]=R8(r[0]+0x14u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
W8(r[0]+0x14u,r[2]);
r[0]=R32(r[0]+0xcu);
r[4]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0xc5cd8u;f_d2cc4(c);
W8(r[0]+0x1fu,r[4]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c5ce0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=(uint32_t)(int16_t)r[1];
r[12]=(uint32_t)(uint8_t)r[2];
r[2]=(r[9]<<4);
r[14]=r[0];
r[3]=r[2]-(r[9]<<2);
r[0]=r[3]-r[9];
r[9]=R32(r[14]+0x14u);
r[1]=(r[0]<<2);
r[0]=r[1]+r[9];
r[1]=R32(r[0]+0x8u);
r[2]=(r[1]>>1);
r[3]=r[2]&0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[9]=r[1]&~0x2u;
r[2]=r[9]|(r[12]<<1);
W32(r[0]+0x8u,r[2]);
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[2],y=0x2u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[4]=R8(r[14]+0x6u);}
r[14]=0xc5d44u;f_d2cc4(c);
W8(r[0]+0x1cu,r[4]);
W8(r[0]+0x1du,r[4]);
W8(r[0]+0x1eu,r[4]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c5d54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x44u);
r[8]=r[0]+0x44u;
r[5]=r[0];
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[0]+0x18u;}
if(Z){goto L_c5dc0;}
r[6]=r[0]+0x18u;
L_c5d7c: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5d98;}
r[14]=0xc5d8cu;f_d2cc4(c);
r[1]=r[0];
r[0]=r[6];
r[14]=0xc5d98u;f_d2ca0(c);
L_c5d98: {uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[5]+0x10u);
W32(r[2],r[1]);
r[0]=R32(r[4]);
W32(r[0]+0x4u,r[2]);
W32(r[4],r[3]);
W32(r[5]+0x10u,r[4]);
r[4]=R32(r[5]+0x44u);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c5d7c;}
L_c5dc0: r[0]=r[6];
r[14]=0xc5dc8u;f_d2c14(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c5dd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[3];
r[3]=R32(r[1]+0x1cu);
r[6]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[2];
if(Z){goto L_c5f08;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c5e28;}
r[0]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5e28;}
r[5]=R8(r[6]+0x6u);
r[14]=0xc5e18u;f_d2cc4(c);
W8(r[0]+0x1cu,r[5]);
W8(r[0]+0x1du,r[5]);
W8(r[0]+0x1eu,r[5]);
r[3]=R32(r[4]+0x8u);
L_c5e28: {uint32_t x=r[3],y=0x20u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_c5f10;}
L_c5e30: r[1]=R32(r[4]+0x24u);
r[0]=r[1]+r[10];
W32(r[4]+0x24u,r[0]);
L_c5e3c: r[1]=R32(r[4]+0x1cu);
r[12]=R32(r[4]+0x20u);
r[2]=R32(r[1]+0x10u);
r[9]=(r[12]<<4);
r[3]=r[9]+r[2];
r[9]=R32(r[3]+0xcu);
r[2]=(r[9]<<12);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c5f08;}
r[3]=r[0]-r[2];
W32(r[4]+0x24u,r[3]);
r[2]=r[12]+0x1u;
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c5ea0;}
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5eb8;}
r[14]=0x0u;
r[0]=r[6];
W32(r[4]+0x20u,r[14]);
r[1]=r[4];
r[14]=0xc5e98u;f_c5780(c);
r[0]=R32(r[4]+0x24u);
goto L_c5e3c;
L_c5ea0: r[0]=r[6];
W32(r[4]+0x20u,r[2]);
r[1]=r[4];
r[14]=0xc5eb0u;f_c5780(c);
r[0]=R32(r[4]+0x24u);
goto L_c5e3c;
L_c5eb8: r[1]=R32(r[4]+0x8u);
{uint32_t x=r[1],y=0x10u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[1]=r[1]|0x8u;}
if(Z){W32(r[4]+0x8u,r[1]);}
if(Z){goto L_c5f08;}
L_c5ecc: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5ee8;}
r[14]=0xc5edcu;f_d2cc4(c);
r[1]=r[0];
r[0]=r[6]+0x18u;
r[14]=0xc5ee8u;f_d2ca0(c);
L_c5ee8: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[4]);
r[9]=R32(r[6]+0x10u);
W32(r[2],r[3]);
r[12]=R32(r[4]);
W32(r[12]+0x4u,r[2]);
W32(r[4],r[9]);
W32(r[6]+0x10u,r[4]);
L_c5f08: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c5f10: r[3]=R8(r[4]+0x14u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c5ecc;}
r[0]=r[3]-r[8];
W8(r[4]+0x14u,r[0]);
r[5]=(uint32_t)(uint8_t)r[0];
r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5e30;}
r[14]=0xc5f38u;f_d2cc4(c);
W8(r[0]+0x1fu,r[5]);
goto L_c5e30;
}
void f_c5f40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]+0xcu);
r[12]=R32(r[0]+0x8u);
r[4]=r[0];
r[3]=r[1]+r[3];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[1];
W32(r[0]+0xcu,r[3]);
if((N!=V)){goto L_c5fcc;}
r[14]=R8(r[0]+0x5u);
r[0]=R8(r[0]+0x7u);
goto L_c5f98;
L_c5f78: r[2]=R8(r[4]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5fac;}
r[8]=r[3]+r[0];
r[3]=R32(r[4]+0xcu);
W8(r[4]+0x6u,r[8]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c5fcc;}
L_c5f98: r[1]=r[3]-r[12];
r[3]=R8(r[4]+0x6u);
W32(r[4]+0xcu,r[1]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c5f78;}
L_c5fac: r[6]=0x0u-r[0];
W8(r[4]+0x7u,r[6]);
r[0]=(uint32_t)(uint8_t)r[6];
r[8]=r[3]+r[0];
r[3]=R32(r[4]+0xcu);
W8(r[4]+0x6u,r[8]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c5f98;}
L_c5fcc: r[0]=R32(r[4]+0x50u);
r[9]=(r[5]<<6);
r[1]=r[5]+r[0];
r[10]=r[9]-(r[5]<<2);
r[5]=R32(r[4]+0x4cu);
W32(r[4]+0x50u,r[1]);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[8]=0x0u;}
if((N!=V)){goto L_c6004;}
r[0]=r[1]-r[5];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x50u,r[0]);
if((N!=V)){r[8]=0x1u;}
if((N==V)){goto L_c6040;}
L_c6004: r[1]=R32(r[4]+0x44u);
r[6]=r[4]+0x44u;
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c601c;}
goto L_c6038;
L_c6018: r[1]=r[5];
L_c601c: r[5]=R32(r[1]);
r[0]=r[4];
r[2]=r[10];
r[3]=r[8];
r[14]=0xc6030u;f_c5dd0(c);
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6018;}
L_c6038: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6040: r[6]=r[0]-r[5];
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x50u,r[6]);
if((N!=V)){r[8]=0x2u;}
if((N!=V)){goto L_c6004;}
r[1]=r[5];
r[0]=r[6];
r[14]=0xc6060u;h___modsi3(c);
r[1]=r[5];
W32(r[4]+0x50u,r[0]);
r[0]=r[6];
r[14]=0xc6070u;h___divsi3(c);
r[8]=r[0]+0x2u;
goto L_c6004;
}
void f_c6078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=(uint32_t)(int16_t)r[1];
r[14]=r[0];
r[9]=(r[1]<<4);
r[4]=r[9]-(r[1]<<2);
r[3]=r[4]-r[1];
r[12]=(r[3]<<2);
r[3]=R32(r[0]+0x14u);
r[4]=r[12]+r[3];
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c60cc;}
r[9]=R32(r[0]);
r[2]=0x0u;
r[14]=0xc60bcu;
calli(c,R32(r[9]+0x24u));
r[3]=R32(r[4]+0x8u);
r[12]=r[3]|0x20u;
W32(r[4]+0x8u,r[12]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c60cc: r[1]=R32(r[4]+0x4u);
r[9]=R32(r[12]+r[3]);
r[0]=R32(r[0]+0x10u);
W32(r[1],r[9]);
r[2]=R32(r[12]+r[3]);
W32(r[2]+0x4u,r[1]);
W32(r[12]+r[3],r[0]);
W32(r[14]+0x10u,r[4]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c60f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[0]=(uint32_t)(int16_t)r[1];
r[5]=R32(r[8]+0x14u);
r[4]=(r[0]<<4);
r[2]=r[4]-(r[0]<<2);
r[1]=r[2]-r[0];
r[6]=(r[1]<<2);
r[4]=r[6]+r[5];
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c613c;}
r[9]=R32(r[4]+0x8u);
{uint32_t x=r[9],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[9]=r[9]|0x10u;}
if(Z){W32(r[4]+0x8u,r[9]);}
if(Z){goto L_c6178;}
L_c613c: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6158;}
r[14]=0xc614cu;f_d2cc4(c);
r[1]=r[0];
r[0]=r[8]+0x18u;
r[14]=0xc6158u;f_d2ca0(c);
L_c6158: r[1]=R32(r[4]+0x4u);
r[0]=R32(r[6]+r[5]);
r[12]=R32(r[8]+0x10u);
W32(r[1],r[0]);
r[3]=R32(r[6]+r[5]);
W32(r[3]+0x4u,r[1]);
W32(r[6]+r[5],r[12]);
W32(r[8]+0x10u,r[4]);
L_c6178: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c6180(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[0]=(uint32_t)(int16_t)r[1];
r[4]=R32(r[8]+0x14u);
r[2]=(r[0]<<4);
r[3]=r[2]-(r[0]<<2);
r[1]=r[3]-r[0];
r[5]=(r[1]<<2);
r[6]=r[5]+r[4];
r[0]=R32(r[6]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c61c8;}
r[14]=0xc61bcu;f_d2cc4(c);
r[1]=r[0];
r[0]=r[8]+0x18u;
r[14]=0xc61c8u;f_d2ca0(c);
L_c61c8: r[1]=R32(r[6]+0x4u);
r[0]=R32(r[5]+r[4]);
r[9]=R32(r[8]+0x10u);
W32(r[1],r[0]);
r[12]=R32(r[5]+r[4]);
W32(r[12]+0x4u,r[1]);
W32(r[5]+r[4],r[9]);
W32(r[8]+0x10u,r[6]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c61f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x24u);
r[5]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=0x0u;
r[6]=r[0]+0x18u;
goto L_c6224;
L_c6214: r[0]=R32(r[5]+0x24u);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6258;}
L_c6224: r[0]=r[6];
r[1]=r[4];
r[14]=0xc6230u;f_d2dc8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6214;}
r[0]=r[6];
r[2]=r[4];
r[1]=R32(r[5]+0x68u);
r[14]=0xc6248u;f_d2dec(c);
r[0]=R32(r[5]+0x24u);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c6224;}
L_c6258: {uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c625c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[0]=(uint32_t)(int16_t)r[1];
r[5]=R32(r[6]+0x14u);
r[9]=(r[0]<<4);
r[1]=(r[2]<<1);
r[3]=r[9]-(r[0]<<2);
r[4]=r[3]-r[0];
r[0]=0x10f5c0u;
r[12]=(r[4]<<2);
r[4]=r[12]+r[5];
r[9]=R32(r[4]+0x18u);
r[3]=(uint32_t)(int16_t)R16(r[0]);
r[5]=(uint32_t)(int16_t)R16(r[1]+r[9]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c62e4;}
r[1]=R32(r[4]+0x28u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[4]+0x28u,r[2]);}
if(!Z){r[3]=R32(r[4]+0xcu);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_c62e4;}
r[0]=r[6]+0x18u;
r[1]=r[5];
r[14]=0xc62c8u;f_d2dc8(c);
r[8]=r[6]+0x18u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c62ec;}
L_c62d4: r[0]=r[8];
r[1]=R32(r[4]+0xcu);
r[2]=r[5];
r[14]=0xc62e4u;f_d2e14(c);
L_c62e4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c62ec: r[0]=r[8];
r[1]=R32(r[6]+0x68u);
r[2]=r[5];
r[14]=0xc62fcu;f_d2dec(c);
goto L_c62d4;
}
void f_c6304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[9]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[0]+0x14u);
r[4]=(r[9]<<4);
r[6]=r[2];
r[12]=r[4]-(r[9]<<2);
r[4]=r[12]-r[9];
r[9]=(uint32_t)(uint16_t)r[3];
r[12]=(r[4]<<2);
r[4]=r[12]+r[1];
r[0]=R32(r[4]+0xcu);
W16(r[4]+0x10u,r[2]);
W16(r[4]+0x12u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[4]+0x1cu);
r[3]=R32(r[4]+0x20u);
r[12]=R32(r[4]+0x8u);
r[14]=R32(r[2]+0x10u);
r[5]=(r[3]<<4);
{uint32_t x=r[12],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
r[1]=r[5]+r[14];
if(!Z){r[3]=R16(r[5]+r[14]);}
if(!Z){r[2]=R16(r[1]+0x8u);}
if(!Z){r[12]=R16(r[1]+0x4u);}
if(Z){r[2]=R16(r[1]+0x8u);}
if(!Z){r[6]=(uint32_t)(uint16_t)r[6]+r[2];}
r[14]=R16(r[1]+0xau);
if(!Z){r[2]=r[12]-r[3];}
if(Z){r[2]=r[6]-r[2];}
if(!Z){r[2]=r[6]-r[2];}
if(Z){r[6]=(uint32_t)(uint16_t)r[2];}
if(!Z){r[6]=(uint32_t)(uint16_t)r[2];}
r[2]=r[9]-r[14];
r[5]=(uint32_t)(uint16_t)r[2];
r[14]=0xc6398u;f_d2cc4(c);
W16(r[0]+0xeu,r[5]);
W16(r[0]+0xcu,r[6]);
r[0]=R32(r[4]+0x8u);
r[3]=(r[0]>>2);
r[0]=R32(r[4]+0xcu);
r[5]=r[3]&0x1u;
r[14]=0xc63b4u;f_d2cc4(c);
W8(r[0]+0x20u,r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c63bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[9]=(uint32_t)(int16_t)r[1];
r[12]=(uint32_t)(uint8_t)r[2];
r[2]=(r[9]<<4);
r[1]=R32(r[0]+0x14u);
r[3]=r[2]-(r[9]<<2);
r[4]=r[3]-r[9];
r[2]=(r[4]<<2);
r[4]=r[2]+r[1];
r[1]=R32(r[4]+0x8u);
r[0]=(r[1]>>2);
r[3]=r[0]&0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[1]&~0x4u;
r[2]=r[0]|(r[12]<<2);
r[0]=R32(r[4]+0xcu);
W32(r[4]+0x8u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=R32(r[4]+0x1cu);
r[6]=R32(r[4]+0x20u);
{uint32_t x=r[2],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
r[12]=R32(r[5]+0x10u);
r[14]=(r[6]<<4);
r[1]=r[14]+r[12];
if(Z){goto L_c6484;}
r[6]=R16(r[4]+0x10u);
r[3]=R16(r[1]+0x8u);
r[2]=R16(r[1]+0x4u);
r[9]=R16(r[14]+r[12]);
r[5]=r[6]+r[3];
r[6]=r[2]-r[9];
r[3]=r[5]-r[6];
r[6]=(uint32_t)(uint16_t)r[3];
L_c644c: r[14]=R16(r[1]+0xau);
r[9]=R16(r[4]+0x12u);
r[12]=r[9]-r[14];
r[5]=(uint32_t)(uint16_t)r[12];
r[14]=0xc6460u;f_d2cc4(c);
W16(r[0]+0xeu,r[5]);
W16(r[0]+0xcu,r[6]);
r[0]=R32(r[4]+0x8u);
r[1]=(r[0]>>2);
r[0]=R32(r[4]+0xcu);
r[5]=r[1]&0x1u;
r[14]=0xc647cu;f_d2cc4(c);
W8(r[0]+0x20u,r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6484: r[9]=R16(r[4]+0x10u);
r[14]=R16(r[1]+0x8u);
r[12]=r[9]-r[14];
r[6]=(uint32_t)(uint16_t)r[12];
goto L_c644c;
}
void f_c6498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
W32(r[13],r[3]);
r[3]=R8(r[1]);
r[8]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[2];
r[10]=R32(r[0]+0x54u);
if(Z){r[6]=R32(r[0]+0x58u);}
if(Z){goto L_c64fc;}
r[2]=0x0u;
L_c64d0: r[4]=(r[2]<<2);
r[0]=(uint32_t)(int8_t)r[3]+r[4];
{uint32_t ea=r[1]+0x1u;uint32_t t=R8(ea);r[1]=ea;r[3]=t;}
r[2]=r[2]+r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c64d0;}
r[6]=R32(r[8]+0x58u);
r[0]=r[2];
r[1]=r[6];
r[14]=0xc64f8u;h___umodsi3(c);
r[3]=(r[0]<<2);
L_c64fc: r[4]=R32(r[10]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6518;}
goto L_c65ec;
L_c650c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c65ec;}
L_c6518: r[0]=r[5];
r[1]=R32(r[4]+0x4u);
r[14]=0xc6524u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c650c;}
L_c652c: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c65e0;}
r[12]=R32(r[0]+0x8u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c65e0;}
r[1]=R32(r[12]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c65e0;}
r[14]=R32(r[12]+0x14u);
r[2]=0x0u;
W16(r[13]+0xcu,r[2]);
W16(r[13]+0xeu,r[2]);
W16(r[13]+0x4u,r[2]);
W16(r[13]+0x6u,r[2]);
W16(r[13]+0x8u,r[2]);
W16(r[13]+0xau,r[2]);
r[9]=R16(r[14]);
r[2]=R32(r[13]);
W16(r[13]+0x4u,r[9]);
r[5]=R16(r[14]+0x4u);
W16(r[13]+0x8u,r[5]);
r[1]=R16(r[14]+0x2u);
W16(r[13]+0x6u,r[1]);
r[3]=R16(r[14]+0x6u);
W16(r[13]+0xau,r[3]);
r[4]=R16(r[14]+0x8u);
r[12]=r[11]-r[4];
W16(r[13]+0xcu,r[12]);
r[9]=R16(r[14]+0xau);
r[5]=r[2]-r[9];
W16(r[13]+0xeu,r[5]);
r[4]=(uint32_t)(int16_t)R16(r[0]);
r[0]=r[8]+0x18u;
r[5]=r[8]+0x18u;
r[1]=r[4];
r[14]=0xc65c4u;f_d2dc8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c65f4;}
L_c65cc: r[0]=r[5];
r[1]=r[4];
r[2]=r[13]+0xcu;
r[3]=r[13]+0x4u;
r[14]=0xc65e0u;f_d2e5c(c);
L_c65e0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c65ec: r[4]=R32(r[10]+(r[6]<<2));
goto L_c652c;
L_c65f4: r[0]=r[5];
r[1]=R32(r[8]+0x68u);
r[2]=r[4];
r[14]=0xc6604u;f_d2dec(c);
goto L_c65cc;
}
void f_c6608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[2]=R32(r[1]+0x1cu);
r[6]=r[0];
r[4]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6734;}
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c6734;}
r[3]=R32(r[4]+0x20u);
r[2]=R32(r[2]+0x10u);
r[1]=0x0u;
W16(r[13],r[1]);
W16(r[13]+0x2u,r[1]);
W16(r[13]+0x4u,r[1]);
W16(r[13]+0x6u,r[1]);
W16(r[13]+0x8u,r[1]);
W16(r[13]+0xau,r[1]);
r[1]=(r[3]<<4);
r[3]=r[1]+r[2];
r[14]=R16(r[1]+r[2]);
{uint32_t x=r[0],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
W16(r[13],r[14]);
r[9]=R16(r[3]+0x4u);
W16(r[13]+0x4u,r[9]);
r[5]=R16(r[3]+0x2u);
W16(r[13]+0x2u,r[5]);
r[12]=R16(r[3]+0x6u);
W16(r[13]+0x6u,r[12]);
if(!Z){goto L_c675c;}
r[0]=R16(r[3]+0x8u);
r[12]=R16(r[4]+0x10u);
r[2]=r[12]-r[0];
W16(r[13]+0x8u,r[2]);
L_c669c: r[1]=R16(r[3]+0xau);
r[9]=R16(r[4]+0x12u);
r[5]=R32(r[4]+0xcu);
r[3]=r[9]-r[1];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[13]+0xau,r[3]);
if(Z){goto L_c6780;}
r[0]=r[5];
r[14]=0xc66c0u;f_d2cc4(c);
r[3]=R32(r[13]+0x8u);
W32(r[0]+0xcu,r[3]);
r[0]=R32(r[4]+0xcu);
r[14]=0xc66d0u;f_d2cc4(c);
r[2]=r[0]+0x10u;
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[2];W32(t+0,r[0]);W32(t+4,r[1]);}
L_c66dc: r[1]=R32(r[4]+0x8u);
r[0]=R32(r[4]+0xcu);
r[12]=(r[1]>>2);
r[5]=r[12]&0x1u;
r[14]=0xc66f0u;f_d2cc4(c);
r[14]=R32(r[4]+0x1cu);
r[9]=R32(r[4]+0x20u);
r[2]=R32(r[14]+0x10u);
r[3]=R32(r[14]+0x4u);
r[12]=(r[3]<<12);
W8(r[0]+0x20u,r[5]);
r[0]=(r[9]<<4);
r[1]=r[0]+r[2];
r[0]=R32(r[4]+0xcu);
r[5]=R16(r[1]+0xau);
r[14]=r[12]-r[5];
r[5]=(uint32_t)(uint16_t)r[14];
r[14]=0xc6724u;f_d2cc4(c);
W16(r[0]+0x22u,r[5]);
L_c6728: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6734: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6728;}
r[14]=0xc6744u;f_d2cc4(c);
r[1]=r[0];
r[0]=r[6]+0x18u;
r[14]=0xc6750u;f_d2ca0(c);
r[0]=0x0u;
W32(r[4]+0xcu,r[0]);
goto L_c6728;
L_c675c: r[5]=R16(r[3]+0x8u);
r[0]=R16(r[3]+0x4u);
r[2]=R16(r[1]+r[2]);
r[12]=R16(r[4]+0x10u);
r[9]=r[0]-r[2];
r[14]=r[12]+r[5];
r[5]=r[14]-r[9];
W16(r[13]+0x8u,r[5]);
goto L_c669c;
L_c6780: r[8]=R32(r[4]+0x28u);
r[10]=R32(r[4]+0x18u);
r[0]=r[6]+0x18u;
r[14]=(r[8]<<1);
r[8]=(uint32_t)(int16_t)R16(r[14]+r[10]);
r[10]=r[6]+0x18u;
r[1]=r[8];
r[14]=0xc67a0u;f_d2dc8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6810;}
L_c67a8: r[2]=r[13]+0x8u;
r[0]=r[10];
r[1]=r[8];
r[3]=r[13];
r[14]=0xc67bcu;f_d2e5c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[4]+0xcu,r[0]);
if(Z){goto L_c6728;}
r[0]=R32(r[4]+0x8u);
r[1]=r[4]&~0xffu;
{uint32_t x=r[0],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){r[0]=R8(r[6]+0x6u);}
r[9]=r[0]&0xffu;
r[12]=r[9]|r[1];
r[5]=r[12]&~0xff00u;
r[14]=r[5]|(r[9]<<8);
r[12]=R8(r[4]+0x14u);
r[3]=r[14]&~0xff0000u;
r[1]=r[3]|(r[9]<<16);
r[0]=r[1]&~0xff000000u;
r[5]=r[0]|(r[12]<<24);
r[0]=r[2];
r[14]=0xc6808u;f_d2cc4(c);
W32(r[0]+0x1cu,r[5]);
goto L_c66dc;
L_c6810: r[0]=r[10];
r[1]=R32(r[6]+0x68u);
r[2]=r[8];
r[14]=0xc6820u;f_d2dec(c);
goto L_c67a8;
}
void f_c6824(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=(uint32_t)(int16_t)r[1];
r[14]=(uint32_t)(uint8_t)r[2];
r[2]=(r[12]<<4);
r[3]=r[2]-(r[12]<<2);
r[9]=r[3]-r[12];
r[2]=R32(r[0]+0x14u);
r[1]=(r[9]<<2);
r[1]=r[1]+r[2];
r[12]=R32(r[1]+0x8u);
r[3]=r[12]&0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=r[12]&~0x1u;
r[9]=r[14]|r[3];
W32(r[1]+0x8u,r[9]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_c6608(c); return;
}
void f_c6870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[5]=R32(r[0]+0x10u);
r[8]=r[0];
r[6]=r[1];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
if(Z){goto L_c69f8;}
r[3]=R8(r[1]);
r[11]=R32(r[0]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=R32(r[0]+0x58u);}
if(Z){goto L_c68e0;}
r[2]=0x0u;
L_c68b4: r[4]=(r[2]<<2);
r[0]=(uint32_t)(int8_t)r[3]+r[4];
{uint32_t ea=r[1]+0x1u;uint32_t t=R8(ea);r[1]=ea;r[3]=t;}
r[2]=r[2]+r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c68b4;}
r[10]=R32(r[8]+0x58u);
r[0]=r[2];
r[1]=r[10];
r[14]=0xc68dcu;h___umodsi3(c);
r[3]=(r[0]<<2);
L_c68e0: r[4]=R32(r[11]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c69d8;}
L_c68ec: r[4]=R32(r[11]+(r[10]<<2));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c69f8;}
L_c68fc: r[2]=R32(r[5]);
r[12]=~0x0u;
r[3]=R32(r[13]+0x4u);
W32(r[8]+0x10u,r[2]);
r[1]=R32(r[13]);
W32(r[5]+0x18u,r[0]);
W8(r[5]+0x14u,r[12]);
r[0]=R32(r[0]+0x8u);
r[2]=0x0u;
r[9]=r[12]+0x2u;
W16(r[5]+0x10u,r[3]);
W32(r[5]+0x20u,r[2]);
W32(r[5]+0x24u,r[2]);
W32(r[5]+0x8u,r[9]);
r[3]=R32(r[0]);
W32(r[5]+0xcu,r[2]);
W16(r[5]+0x12u,r[1]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x1cu,r[2]);
W32(r[5]+0x28u,r[2]);
if((Z||N!=V)){goto L_c6a0c;}
r[1]=r[0]+0x4u;
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6a0c;}
r[9]=R32(r[5]+0x1cu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]+0x8u);}
if(Z){goto L_c6a20;}
L_c6970: r[12]=0x0u;
r[14]=r[3]&~0x8u;
W32(r[5]+0x1cu,r[1]);
W32(r[5]+0x20u,r[12]);
W32(r[5]+0x24u,r[12]);
W32(r[5]+0x8u,r[14]);
r[0]=r[8];
r[1]=r[5];
r[14]=0xc6994u;f_c6608(c);
L_c6994: r[9]=R32(r[8]+0x14u);
r[2]=R32(r[8]+0x48u);
r[1]=0xba2e8ba3u;
r[0]=r[5]-r[9];
W32(r[5]+0x4u,r[2]);
r[2]=(uint32_t)((int32_t)r[0]>>2);
r[3]=r[8]+0x44u;
W32(r[5],r[3]);
r[3]=r[2]*r[1];
r[12]=R32(r[8]+0x48u);
W32(r[8]+0x48u,r[5]);
r[0]=(uint32_t)(int16_t)r[3];
W32(r[12],r[5]);
goto L_c6a00;
L_c69cc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c68ec;}
L_c69d8: r[0]=r[6];
r[1]=R32(r[4]+0x4u);
r[14]=0xc69e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c69cc;}
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c68fc;}
L_c69f8: r[1]=0x10f5c0u;
r[0]=(uint32_t)(int16_t)R16(r[1]);
L_c6a00: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6a0c: r[9]=R32(r[5]+0x1cu);
r[1]=r[2];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]+0x8u);}
if(!Z){goto L_c6970;}
L_c6a20: r[3]=R32(r[5]+0x8u);
{uint32_t x=r[3],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c6994;}
goto L_c6970;
}
void f_c6a38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[1]<<4);
r[3]=r[9]-(r[1]<<2);
r[12]=r[3]-r[1];
r[9]=R32(r[0]+0x14u);
r[1]=(r[12]<<2);
r[1]=r[1]+r[9];
r[3]=R32(r[1]+0x18u);
r[12]=R32(r[3]+0x8u);
if((N!=V)){goto L_c6ad0;}
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6ad0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if((Z||N!=V)){goto L_c6a90;}
L_c6a7c: r[3]=R32(r[3]+0x14u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_c6a7c;}
L_c6a90: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6aa4;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6ad0;}
L_c6aa4: r[12]=R32(r[1]+0x1cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0x8u);}
if(Z){goto L_c6ae4;}
L_c6ab4: r[12]=0x0u;
r[9]=r[2]&~0x8u;
W32(r[1]+0x20u,r[12]);
W32(r[1]+0x24u,r[12]);
W32(r[1]+0x1cu,r[3]);
W32(r[1]+0x8u,r[9]);
f_c6608(c); return;
L_c6ad0: r[12]=R32(r[1]+0x1cu);
r[3]=0x0u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0x8u);}
if(!Z){goto L_c6ab4;}
L_c6ae4: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_c6ab4;}
return;
}
void f_c6af4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[6]=R32(r[0]+0x10u);
r[11]=r[0];
r[8]=r[1];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
r[10]=R32(r[13]+0x30u);
if(Z){goto L_c6cb8;}
r[2]=R32(r[0]+0x54u);
W32(r[13]+0x8u,r[2]);
r[3]=R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x58u);}
if(Z){W32(r[13]+0xcu,r[2]);}
if(Z){goto L_c6b74;}
r[2]=0x0u;
L_c6b44: r[4]=(r[2]<<2);
r[0]=(uint32_t)(int8_t)r[3]+r[4];
{uint32_t ea=r[1]+0x1u;uint32_t t=R8(ea);r[1]=ea;r[3]=t;}
r[2]=r[2]+r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6b44;}
r[3]=R32(r[11]+0x58u);
r[0]=r[2];
r[1]=r[3];
W32(r[13]+0xcu,r[3]);
r[14]=0xc6b70u;h___umodsi3(c);
r[3]=(r[0]<<2);
L_c6b74: r[1]=R32(r[13]+0x8u);
r[4]=R32(r[1]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6ce8;}
r[5]=r[4];
goto L_c6b9c;
L_c6b8c: r[5]=R32(r[4]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6ce8;}
r[4]=r[5];
L_c6b9c: r[0]=r[8];
r[1]=R32(r[4]+0x4u);
r[14]=0xc6ba8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6b8c;}
L_c6bb0: r[1]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6cb8;}
r[2]=R32(r[6]);
{uint32_t t=r[13];r[9]=R32(t+0);r[12]=R32(t+4);}
r[0]=0x0u;
W32(r[11]+0x10u,r[2]);
r[3]=~0x0u;
r[2]=r[0]+0x1u;
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[6]+0x14u,r[3]);
W32(r[6]+0x8u,r[2]);
W32(r[6]+0xcu,r[0]);
W16(r[6]+0x10u,r[12]);
W16(r[6]+0x12u,r[9]);
W32(r[6]+0x18u,r[1]);
W32(r[6]+0x1cu,r[0]);
W32(r[6]+0x20u,r[0]);
W32(r[6]+0x24u,r[0]);
W32(r[6]+0x28u,r[0]);
r[2]=R32(r[1]+0x8u);
if((N!=V)){goto L_c6cc4;}
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6cc4;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if((Z||N!=V)){goto L_c6c34;}
L_c6c20: r[3]=R32(r[3]+0x14u);
r[10]=r[10]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_c6c20;}
L_c6c34: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6c48;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c6cc4;}
L_c6c48: r[2]=R32(r[6]+0x1cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[6]+0x8u);}
if(Z){goto L_c6cd8;}
L_c6c58: r[9]=0x0u;
r[14]=r[1]&~0x8u;
W32(r[6]+0x20u,r[9]);
W32(r[6]+0x24u,r[9]);
W32(r[6]+0x1cu,r[3]);
W32(r[6]+0x8u,r[14]);
r[0]=r[11];
r[1]=r[6];
r[14]=0xc6c7cu;f_c6608(c);
r[2]=R32(r[6]+0x1cu);
L_c6c80: r[1]=R32(r[11]+0x48u);
r[12]=r[11]+0x44u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x4u,r[1]);
r[3]=R32(r[11]+0x48u);
W32(r[6],r[12]);
W32(r[11]+0x48u,r[6]);
W32(r[3],r[6]);
if(Z){goto L_c6cf8;}
r[1]=R32(r[6]+0x8u);
r[2]=R32(r[13]+0x34u);
r[12]=r[1]|0x10u;
W32(r[6]+0x28u,r[2]);
W32(r[6]+0x8u,r[12]);
L_c6cb8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6cc4: r[2]=R32(r[6]+0x1cu);
r[3]=0x0u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[6]+0x8u);}
if(!Z){goto L_c6c58;}
L_c6cd8: r[1]=R32(r[6]+0x8u);
{uint32_t x=r[1],y=0x8u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c6c80;}
goto L_c6c58;
L_c6ce8: r[12]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x8u);
r[5]=R32(r[9]+(r[12]<<2));
goto L_c6bb0;
L_c6cf8: r[0]=R32(r[6]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6d14;}
r[14]=0xc6d08u;f_d2cc4(c);
r[1]=r[0];
r[0]=r[11]+0x18u;
r[14]=0xc6d14u;f_d2ca0(c);
L_c6d14: {uint32_t t=r[6];r[3]=R32(t+0);r[9]=R32(t+4);}
r[2]=R32(r[11]+0x10u);
W32(r[9],r[3]);
r[0]=R32(r[6]);
W32(r[0]+0x4u,r[9]);
W32(r[6],r[2]);
W32(r[11]+0x10u,r[6]);
goto L_c6cb8;
}
void f_c6d34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c6d3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c6d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=r[0];
r[4]=r[1];
r[0]=r[1];
r[1]=r[2];
r[6]=r[2];
r[14]=0xc6d68u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){r[11]=r[12];}
if(Z){goto L_c6d7c;}
r[11]=r[12];
r[14]=0xc6d7cu;f_c7d84(c);
L_c6d7c: r[0]=r[6];
r[14]=0xc6d84u;h_strlen(c);
r[3]=R32(r[4]);
r[2]=0x1u;
r[8]=r[0]+0x1u;
r[1]=r[8];
r[0]=r[4];
r[14]=0xc6da0u;
calli(c,R32(r[3]+0x0u));
r[1]=r[6];
r[2]=r[8];
r[5]=r[0];
r[14]=0xc6db0u;h_memcpy(c);
{uint32_t t=r[13];W32(t+0,r[5]);W32(t+4,r[11]);}
r[3]=R8(r[5]);
r[4]=R32(r[10]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6df4;}
r[1]=r[5];
r[2]=0x0u;
L_c6dcc: r[6]=(r[2]<<2);
r[0]=(uint32_t)(int8_t)r[3]+r[6];
{uint32_t ea=r[1]+0x1u;uint32_t t=R8(ea);r[1]=ea;r[3]=t;}
r[2]=r[2]+r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6dcc;}
r[0]=r[2];
r[1]=R32(r[10]+0x4u);
r[14]=0xc6df0u;h___umodsi3(c);
r[3]=(r[0]<<2);
L_c6df4: r[6]=r[4]+r[3];
r[4]=R32(r[4]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6e14;}
goto L_c6e38;
L_c6e08: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6e38;}
L_c6e14: r[0]=r[5];
r[1]=R32(r[4]+0x4u);
r[14]=0xc6e20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6e08;}
L_c6e28: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6e38: r[9]=R32(r[10]+0x8u);
{uint32_t x=r[9],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]);
if(!Z){r[2]=R32(r[13]+0x4u);}
if(!Z){W32(r[9]+0x4u,r[5]);}
W32(r[10]+0x8u,r[3]);
if(!Z){W32(r[9]+0x8u,r[2]);}
r[2]=R32(r[10]+0xcu);
r[12]=R32(r[6]);
r[1]=r[2]+0x1u;
W32(r[9],r[12]);
W32(r[10]+0xcu,r[1]);
W32(r[6],r[9]);
goto L_c6e28;
}
void f_c6e70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[14]=0xf749cu;
r[9]=0xf6ce0u;
r[1]=0xc7078u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x54u,r[12]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x64u,r[13]);
r[14]=0xc6eb4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfaf1cu;
r[3]=0xbu;
W32(r[2],r[0]);
W32(r[13]+0x40u,r[3]);
r[0]=r[2];
r[14]=0xc6ed0u;f_c5d54(c);
r[0]=R32(r[13]);
r[2]=R32(r[13]);
r[3]=r[0]+0x18u;
W32(r[13]+0x8u,r[3]);
r[0]=r[2]+0x18u;
r[14]=0xc6ee8u;f_d2f10(c);
r[2]=R32(r[13]);
r[12]=R32(r[2]+0x60u);
r[0]=R32(r[2]+0x54u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6f54;}
L_c6efc: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6f10;}
goto L_c6f38;
L_c6f0c: r[3]=r[1];
L_c6f10: r[9]=R32(r[13]);
r[1]=R32(r[3]);
r[12]=R32(r[9]+0x5cu);
r[14]=R32(r[9]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[12]);
W32(r[9]+0x5cu,r[3]);
r[3]=r[14]-0x1u;
W32(r[9]+0x60u,r[3]);
if(!Z){goto L_c6f0c;}
L_c6f38: r[2]=R32(r[13]);
r[9]=0x0u;
W32(r[0],r[9]);
r[1]=R32(r[2]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
if(!Z){goto L_c6efc;}
L_c6f54: r[14]=R32(r[13]);
r[0]=0x8u;
r[3]=r[14]+0x44u;
W32(r[14]+0x44u,r[3]);
W32(r[14]+0x48u,r[3]);
W32(r[13]+0x40u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0xc6f74u;f_d2cc8(c);
r[3]=R32(r[13]);
r[12]=0x6u;
W32(r[13]+0x40u,r[12]);
r[0]=r[3]+0x2cu;
r[14]=0xc6f88u;f_d1dec(c);
goto L_c6fbc;
L_c6f8c: r[3]=r[3]-0x1u;
r[0]=R32(r[2]+0x34u);
r[1]=(r[3]<<4);
W32(r[2]+0x30u,r[3]);
r[12]=r[1]-(r[3]<<2);
r[9]=0x9u;
r[2]=(r[12]<<3);
r[14]=r[2]-r[12];
r[1]=r[0]+r[14];
W32(r[13]+0x40u,r[9]);
r[0]=r[1]+0x4u;
r[14]=0xc6fbcu;f_d517c(c);
L_c6fbc: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6f8c;}
W32(r[2]+0x34u,r[3]);
L_c6fd0: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7048;}
L_c6fe0: r[14]=r[3]-0x1u;
r[1]=R32(r[2]+0x28u);
W32(r[2]+0x24u,r[14]);
r[9]=(r[14]<<5);
r[2]=(r[14]<<3);
r[3]=r[2]+r[9];
r[12]=r[1]+r[3];
r[0]=r[12]+0x20u;
W32(r[12]+0x20u,r[0]);
W32(r[12]+0x24u,r[0]);
r[0]=R32(r[12]+0x18u);
W32(r[13]+0x20u,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6fd0;}
r[3]=R32(r[0]);
r[1]=0xau;
r[12]=R32(r[3]);
W32(r[13]+0x40u,r[1]);
{uint32_t t=r[12];r[14]=0xc702cu;calli(c,t);}
r[2]=R32(r[13]);
r[0]=R32(r[13]+0x20u);
r[9]=0x0u;
r[3]=R32(r[2]+0x24u);
W32(r[0]+0x18u,r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c6fe0;}
L_c7048: r[14]=R32(r[13]);
r[1]=0xfaeb4u;
r[2]=0x0u;
r[0]=r[13]+0x3cu;
W32(r[14]+0x28u,r[2]);
W32(r[14],r[1]);
r[14]=0xc7064u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c7078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x44u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c71ac;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7218;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7138;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7280;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c72ac;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c73c8;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7368;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7444;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7280;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7318;}
r[2]=R32(r[13]);
W32(r[13]+0x30u,r[0]);
r[3]=R32(r[2]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7128;}
L_c70e4: r[10]=r[3]-0x1u;
r[4]=R32(r[13]);
r[11]=(r[10]<<4);
r[1]=0x0u;
r[9]=r[11]-(r[10]<<2);
r[0]=R32(r[4]+0x34u);
r[8]=(r[9]<<3);
r[3]=r[8]-r[9];
r[14]=r[0]+r[3];
r[0]=r[14]+0x4u;
W32(r[4]+0x30u,r[10]);
W32(r[13]+0x40u,r[1]);
r[14]=0xc7118u;f_d517c(c);
r[12]=R32(r[13]);
r[3]=R32(r[12]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c70e4;}
L_c7128: r[5]=R32(r[13]);
r[0]=R32(r[13]+0x30u);
r[6]=0x0u;
W32(r[5]+0x34u,r[6]);
L_c7138: W32(r[13]+0x24u,r[0]);
L_c713c: r[12]=R32(r[13]);
r[3]=R32(r[12]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7278;}
r[0]=R32(r[13]);
r[1]=r[3]-0x1u;
r[2]=(r[1]<<3);
r[6]=R32(r[0]+0x28u);
r[14]=(r[1]<<5);
r[12]=r[2]+r[14];
r[5]=r[6]+r[12];
W32(r[0]+0x24u,r[1]);
r[0]=R32(r[5]+0x18u);
r[4]=r[5]+0x20u;
W32(r[13]+0x34u,r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x20u,r[4]);
W32(r[5]+0x24u,r[4]);
if(Z){goto L_c713c;}
r[11]=R32(r[0]);
r[10]=0x0u;
r[8]=R32(r[11]);
W32(r[13]+0x40u,r[10]);
{uint32_t t=r[8];r[14]=0xc719cu;calli(c,t);}
r[9]=R32(r[13]+0x34u);
r[3]=0x0u;
W32(r[9]+0x18u,r[3]);
goto L_c713c;
L_c71ac: r[6]=R32(r[13]);
W32(r[13]+0x2cu,r[0]);
r[3]=R32(r[6]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7204;}
L_c71c0: r[8]=r[3]-0x1u;
r[11]=R32(r[13]);
r[10]=(r[8]<<4);
r[12]=0x0u;
r[0]=r[10]-(r[8]<<2);
r[1]=R32(r[11]+0x34u);
r[9]=(r[0]<<3);
r[3]=r[9]-r[0];
r[14]=r[1]+r[3];
r[0]=r[14]+0x4u;
W32(r[11]+0x30u,r[8]);
W32(r[13]+0x40u,r[12]);
r[14]=0xc71f4u;f_d517c(c);
r[2]=R32(r[13]);
r[3]=R32(r[2]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c71c0;}
L_c7204: r[4]=R32(r[13]);
r[0]=R32(r[13]+0x2cu);
r[5]=0x0u;
W32(r[4]+0x34u,r[5]);
goto L_c7138;
L_c7218: r[4]=R32(r[13]);
r[5]=0x2u;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x40u,r[5]);
r[0]=r[4]+0x2cu;
r[14]=0xc7230u;f_d1dec(c);
L_c7230: r[10]=R32(r[13]);
r[3]=R32(r[10]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7298;}
r[3]=r[3]-0x1u;
r[8]=R32(r[13]);
r[9]=(r[3]<<4);
r[2]=0x0u;
r[1]=r[9]-(r[3]<<2);
r[12]=R32(r[8]+0x34u);
r[0]=(r[1]<<3);
r[14]=r[0]-r[1];
r[6]=r[12]+r[14];
r[0]=r[6]+0x4u;
W32(r[8]+0x30u,r[3]);
W32(r[13]+0x40u,r[2]);
r[14]=0xc7274u;f_d517c(c);
goto L_c7230;
L_c7278: r[0]=R32(r[13]+0x24u);
W32(r[12]+0x28u,r[3]);
L_c7280: r[6]=R32(r[13]);
r[12]=0xfaeb4u;
r[5]=~0x0u;
W32(r[6],r[12]);
W32(r[13]+0x40u,r[5]);
r[14]=0xc7298u;h__Unwind_SjLj_Resume(c);return;
L_c7298: r[11]=R32(r[13]);
r[0]=R32(r[13]+0x28u);
r[4]=0x0u;
W32(r[11]+0x34u,r[4]);
goto L_c7138;
L_c72ac: r[6]=R32(r[13]);
W32(r[13]+0x18u,r[0]);
r[3]=R32(r[6]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7304;}
L_c72c0: r[4]=r[3]-0x1u;
r[5]=R32(r[13]);
r[14]=(r[4]<<4);
r[11]=0x0u;
r[0]=r[14]-(r[4]<<2);
r[1]=R32(r[5]+0x34u);
r[2]=(r[0]<<3);
r[9]=r[2]-r[0];
r[10]=r[1]+r[9];
r[0]=r[10]+0x4u;
W32(r[5]+0x30u,r[4]);
W32(r[13]+0x40u,r[11]);
r[14]=0xc72f4u;f_d517c(c);
r[8]=R32(r[13]);
r[3]=R32(r[8]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c72c0;}
L_c7304: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x18u);
r[3]=0x0u;
W32(r[12]+0x34u,r[3]);
goto L_c7444;
L_c7318: r[5]=R32(r[13]);
r[4]=R32(r[5]+0x60u);
r[12]=R32(r[5]+0x54u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c74d4;}
L_c732c: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c74b8;}
L_c7338: r[6]=R32(r[13]);
r[1]=R32(r[3]);
r[10]=R32(r[6]+0x60u);
r[11]=R32(r[6]+0x5cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[10]-0x1u;
W32(r[3],r[11]);
W32(r[6]+0x60u,r[8]);
W32(r[6]+0x5cu,r[3]);
if(Z){goto L_c74b8;}
r[3]=r[1];
goto L_c7338;
L_c7368: r[4]=R32(r[13]);
r[5]=0x7u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x40u,r[5]);
r[0]=r[4]+0x2cu;
r[14]=0xc7380u;f_d1dec(c);
L_c7380: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7434;}
r[9]=r[3]-0x1u;
r[0]=R32(r[13]);
r[2]=(r[9]<<4);
r[8]=0x0u;
r[12]=r[2]-(r[9]<<2);
r[10]=R32(r[0]+0x34u);
r[1]=(r[12]<<3);
r[11]=r[1]-r[12];
r[6]=r[10]+r[11];
W32(r[0]+0x30u,r[9]);
r[0]=r[6]+0x4u;
W32(r[13]+0x40u,r[8]);
r[14]=0xc73c4u;f_d517c(c);
goto L_c7380;
L_c73c8: r[6]=R32(r[13]);
W32(r[13]+0x14u,r[0]);
r[3]=R32(r[6]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7420;}
L_c73dc: r[0]=r[3]-0x1u;
r[4]=R32(r[13]);
r[14]=(r[0]<<4);
r[11]=0x0u;
r[9]=r[14]-(r[0]<<2);
r[12]=R32(r[4]+0x34u);
r[2]=(r[9]<<3);
r[1]=r[2]-r[9];
r[10]=r[12]+r[1];
W32(r[4]+0x30u,r[0]);
r[0]=r[10]+0x4u;
W32(r[13]+0x40u,r[11]);
r[14]=0xc7410u;f_d517c(c);
r[8]=R32(r[13]);
r[3]=R32(r[8]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c73dc;}
L_c7420: r[5]=R32(r[13]);
r[0]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[5]+0x34u,r[3]);
goto L_c7444;
L_c7434: r[4]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[4]+0x34u,r[5]);
L_c7444: W32(r[13]+0xcu,r[0]);
L_c7448: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7554;}
r[12]=R32(r[13]);
r[14]=r[3]-0x1u;
r[0]=(r[14]<<3);
r[11]=R32(r[12]+0x28u);
r[5]=(r[14]<<5);
r[4]=r[0]+r[5];
r[10]=r[11]+r[4];
r[8]=r[10]+0x20u;
r[0]=R32(r[10]+0x18u);
W32(r[12]+0x24u,r[14]);
W32(r[13]+0x1cu,r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[10]+0x20u,r[8]);
W32(r[10]+0x24u,r[8]);
if(Z){goto L_c7448;}
r[6]=R32(r[0]);
r[9]=0x0u;
r[1]=R32(r[6]);
W32(r[13]+0x40u,r[9]);
{uint32_t t=r[1];r[14]=0xc74a8u;calli(c,t);}
r[2]=R32(r[13]+0x1cu);
r[3]=0x0u;
W32(r[2]+0x18u,r[3]);
goto L_c7448;
L_c74b8: r[9]=R32(r[13]);
r[14]=0x0u;
W32(r[12],r[14]);
r[1]=R32(r[9]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x4u;}
if(!Z){goto L_c732c;}
L_c74d4: r[8]=R32(r[13]);
r[10]=0x3u;
W32(r[13]+0x4u,r[0]);
r[11]=r[8]+0x44u;
W32(r[8]+0x44u,r[11]);
W32(r[8]+0x48u,r[11]);
r[0]=r[8]+0x18u;
W32(r[13]+0x40u,r[10]);
r[14]=0xc74f8u;f_d2cc8(c);
r[5]=R32(r[13]);
r[6]=0x1u;
W32(r[13]+0x40u,r[6]);
r[0]=r[5]+0x2cu;
r[14]=0xc750cu;f_d1dec(c);
L_c750c: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7560;}
r[3]=r[3]-0x1u;
r[10]=R32(r[13]);
r[8]=(r[3]<<4);
r[12]=0x4u;
r[0]=r[8]-(r[3]<<2);
r[14]=R32(r[10]+0x34u);
r[9]=(r[0]<<3);
r[1]=r[9]-r[0];
r[2]=r[14]+r[1];
W32(r[10]+0x30u,r[3]);
r[0]=r[2]+r[12];
W32(r[13]+0x40u,r[12]);
r[14]=0xc7550u;f_d517c(c);
goto L_c750c;
L_c7554: r[0]=R32(r[13]+0xcu);
W32(r[14]+0x28u,r[3]);
goto L_c7280;
L_c7560: W32(r[14]+0x34u,r[3]);
L_c7564: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c75d4;}
r[9]=R32(r[13]);
r[0]=r[3]-0x1u;
r[2]=(r[0]<<3);
r[12]=R32(r[9]+0x28u);
r[1]=(r[0]<<5);
r[14]=r[2]+r[1];
r[6]=r[12]+r[14];
W32(r[9]+0x24u,r[0]);
r[0]=R32(r[6]+0x18u);
r[5]=r[6]+0x20u;
W32(r[13]+0x38u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x20u,r[5]);
W32(r[6]+0x24u,r[5]);
if(Z){goto L_c7564;}
r[10]=R32(r[0]);
r[3]=0x5u;
r[8]=R32(r[10]);
W32(r[13]+0x40u,r[3]);
{uint32_t t=r[8];r[14]=0xc75c4u;calli(c,t);}
r[11]=R32(r[13]+0x38u);
r[4]=0x0u;
W32(r[11]+0x18u,r[4]);
goto L_c7564;
L_c75d4: r[0]=R32(r[13]+0x4u);
W32(r[14]+0x28u,r[3]);
goto L_c7280;
}
void f_c75f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[14]=0xf749cu;
r[9]=0xf6cfau;
r[1]=0xc7804u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x54u,r[12]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x64u,r[13]);
r[14]=0xc7638u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfaf1cu;
r[3]=0xbu;
W32(r[2],r[0]);
W32(r[13]+0x40u,r[3]);
r[0]=r[2];
r[14]=0xc7654u;f_c5d54(c);
r[0]=R32(r[13]);
r[2]=R32(r[13]);
r[3]=r[0]+0x18u;
W32(r[13]+0x20u,r[3]);
r[0]=r[2]+0x18u;
r[14]=0xc766cu;f_d2f10(c);
r[2]=R32(r[13]);
r[12]=R32(r[2]+0x60u);
r[0]=R32(r[2]+0x54u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c76d8;}
L_c7680: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7694;}
goto L_c76bc;
L_c7690: r[3]=r[1];
L_c7694: r[9]=R32(r[13]);
r[1]=R32(r[3]);
r[12]=R32(r[9]+0x5cu);
r[14]=R32(r[9]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[12]);
W32(r[9]+0x5cu,r[3]);
r[3]=r[14]-0x1u;
W32(r[9]+0x60u,r[3]);
if(!Z){goto L_c7690;}
L_c76bc: r[2]=R32(r[13]);
r[9]=0x0u;
W32(r[0],r[9]);
r[1]=R32(r[2]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
if(!Z){goto L_c7680;}
L_c76d8: r[14]=R32(r[13]);
r[0]=0x3u;
r[3]=r[14]+0x44u;
W32(r[14]+0x44u,r[3]);
W32(r[14]+0x48u,r[3]);
W32(r[13]+0x40u,r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xc76f8u;f_d2cc8(c);
r[12]=R32(r[13]);
r[1]=0x1u;
W32(r[13]+0x40u,r[1]);
r[0]=r[12]+0x2cu;
r[14]=0xc770cu;f_d1dec(c);
goto L_c7740;
L_c7710: r[1]=r[3]-0x1u;
r[0]=R32(r[2]+0x34u);
r[9]=(r[1]<<4);
W32(r[2]+0x30u,r[1]);
r[12]=r[9]-(r[1]<<2);
r[3]=0x4u;
r[2]=(r[12]<<3);
r[14]=r[2]-r[12];
r[9]=r[0]+r[14];
W32(r[13]+0x40u,r[3]);
r[0]=r[9]+r[3];
r[14]=0xc7740u;f_d517c(c);
L_c7740: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7710;}
W32(r[2]+0x34u,r[3]);
L_c7754: r[2]=R32(r[13]);
r[3]=R32(r[2]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c77cc;}
L_c7764: r[12]=r[3]-0x1u;
r[1]=R32(r[2]+0x28u);
r[14]=(r[12]<<3);
r[9]=(r[12]<<5);
r[3]=r[14]+r[9];
W32(r[2]+0x24u,r[12]);
r[2]=r[1]+r[3];
r[0]=r[2]+0x20u;
W32(r[2]+0x20u,r[0]);
W32(r[2]+0x24u,r[0]);
r[0]=R32(r[2]+0x18u);
W32(r[13]+0x38u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7754;}
r[3]=R32(r[0]);
r[1]=0x5u;
r[2]=R32(r[3]);
W32(r[13]+0x40u,r[1]);
{uint32_t t=r[2];r[14]=0xc77b0u;calli(c,t);}
r[2]=R32(r[13]);
r[0]=R32(r[13]+0x38u);
r[9]=0x0u;
r[3]=R32(r[2]+0x24u);
W32(r[0]+0x18u,r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7764;}
L_c77cc: r[14]=R32(r[13]);
r[12]=0xfaeb4u;
r[2]=0x0u;
r[0]=r[14];
W32(r[14]+0x28u,r[2]);
W32(r[14],r[12]);
r[14]=0xc77e8u;h__ZdlPv(c);
r[0]=r[13]+0x3cu;
r[14]=0xc77f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c7804(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x44u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7938;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c79a4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c78c4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a0c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a38;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7b54;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7af4;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7bd0;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a0c;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7aa4;}
r[9]=R32(r[13]);
W32(r[13]+0x30u,r[0]);
r[3]=R32(r[9]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c78b4;}
L_c7870: r[8]=r[3]-0x1u;
r[11]=R32(r[13]);
r[10]=(r[8]<<4);
r[3]=0x0u;
r[6]=r[10]-(r[8]<<2);
r[5]=R32(r[11]+0x34u);
r[2]=(r[6]<<3);
r[14]=r[2]-r[6];
r[4]=r[5]+r[14];
r[0]=r[4]+0x4u;
W32(r[11]+0x30u,r[8]);
W32(r[13]+0x40u,r[3]);
r[14]=0xc78a4u;f_d517c(c);
r[0]=R32(r[13]);
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7870;}
L_c78b4: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x30u);
r[1]=0x0u;
W32(r[12]+0x34u,r[1]);
L_c78c4: W32(r[13]+0x24u,r[0]);
L_c78c8: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a04;}
r[12]=R32(r[13]);
r[3]=r[3]-0x1u;
r[0]=(r[3]<<3);
r[8]=R32(r[12]+0x28u);
r[11]=(r[3]<<5);
r[10]=r[0]+r[11];
r[6]=r[8]+r[10];
r[5]=r[6]+0x20u;
r[0]=R32(r[6]+0x18u);
W32(r[12]+0x24u,r[3]);
W32(r[13]+0x34u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x20u,r[5]);
W32(r[6]+0x24u,r[5]);
if(Z){goto L_c78c8;}
r[4]=R32(r[0]);
r[14]=0x0u;
r[9]=R32(r[4]);
W32(r[13]+0x40u,r[14]);
{uint32_t t=r[9];r[14]=0xc7928u;calli(c,t);}
r[2]=R32(r[13]+0x34u);
r[1]=0x0u;
W32(r[2]+0x18u,r[1]);
goto L_c78c8;
L_c7938: r[1]=R32(r[13]);
W32(r[13]+0x2cu,r[0]);
r[3]=R32(r[1]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7990;}
L_c794c: r[6]=r[3]-0x1u;
r[10]=R32(r[13]);
r[8]=(r[6]<<4);
r[3]=0x0u;
r[14]=r[8]-(r[6]<<2);
r[4]=R32(r[10]+0x34u);
r[2]=(r[14]<<3);
r[5]=r[2]-r[14];
r[0]=r[4]+r[5];
r[0]=r[0]+0x4u;
W32(r[10]+0x30u,r[6]);
W32(r[13]+0x40u,r[3]);
r[14]=0xc7980u;f_d517c(c);
r[9]=R32(r[13]);
r[3]=R32(r[9]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c794c;}
L_c7990: r[11]=R32(r[13]);
r[0]=R32(r[13]+0x2cu);
r[12]=0x0u;
W32(r[11]+0x34u,r[12]);
goto L_c78c4;
L_c79a4: r[11]=R32(r[13]);
r[12]=0x2u;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x40u,r[12]);
r[0]=r[11]+0x2cu;
r[14]=0xc79bcu;f_d1dec(c);
L_c79bc: r[8]=R32(r[13]);
r[3]=R32(r[8]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a24;}
r[14]=r[3]-0x1u;
r[6]=R32(r[13]);
r[2]=(r[14]<<4);
r[9]=0x0u;
r[4]=r[2]-(r[14]<<2);
r[0]=R32(r[6]+0x34u);
r[5]=(r[4]<<3);
r[3]=r[5]-r[4];
r[1]=r[0]+r[3];
r[0]=r[1]+0x4u;
W32(r[6]+0x30u,r[14]);
W32(r[13]+0x40u,r[9]);
r[14]=0xc7a00u;f_d517c(c);
goto L_c79bc;
L_c7a04: r[0]=R32(r[13]+0x24u);
W32(r[14]+0x28u,r[3]);
L_c7a0c: r[6]=R32(r[13]);
r[8]=0xfaeb4u;
r[5]=~0x0u;
W32(r[6],r[8]);
W32(r[13]+0x40u,r[5]);
r[14]=0xc7a24u;h__Unwind_SjLj_Resume(c);return;
L_c7a24: r[10]=R32(r[13]);
r[0]=R32(r[13]+0x28u);
r[11]=0x0u;
W32(r[10]+0x34u,r[11]);
goto L_c78c4;
L_c7a38: r[12]=R32(r[13]);
W32(r[13]+0x14u,r[0]);
r[3]=R32(r[12]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a90;}
L_c7a4c: r[6]=r[3]-0x1u;
r[10]=R32(r[13]);
r[8]=(r[6]<<4);
r[2]=0x0u;
r[14]=r[8]-(r[6]<<2);
r[0]=R32(r[10]+0x34u);
r[5]=(r[14]<<3);
r[4]=r[5]-r[14];
r[9]=r[0]+r[4];
r[0]=r[9]+0x4u;
W32(r[10]+0x30u,r[6]);
W32(r[13]+0x40u,r[2]);
r[14]=0xc7a80u;f_d517c(c);
r[1]=R32(r[13]);
r[3]=R32(r[1]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7a4c;}
L_c7a90: r[11]=R32(r[13]);
r[0]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[11]+0x34u,r[3]);
goto L_c7bd0;
L_c7aa4: r[5]=R32(r[13]);
r[4]=R32(r[5]+0x60u);
r[12]=R32(r[5]+0x54u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7c60;}
L_c7ab8: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7c44;}
L_c7ac4: r[6]=R32(r[13]);
r[1]=R32(r[3]);
r[10]=R32(r[6]+0x60u);
r[11]=R32(r[6]+0x5cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[10]-0x1u;
W32(r[3],r[11]);
W32(r[6]+0x60u,r[8]);
W32(r[6]+0x5cu,r[3]);
if(Z){goto L_c7c44;}
r[3]=r[1];
goto L_c7ac4;
L_c7af4: r[8]=R32(r[13]);
r[10]=0x7u;
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x40u,r[10]);
r[0]=r[8]+0x2cu;
r[14]=0xc7b0cu;f_d1dec(c);
L_c7b0c: r[6]=R32(r[13]);
r[3]=R32(r[6]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7bc0;}
r[4]=r[3]-0x1u;
r[5]=R32(r[13]);
r[14]=(r[4]<<4);
r[12]=0x0u;
r[0]=r[14]-(r[4]<<2);
r[1]=R32(r[5]+0x34u);
r[2]=(r[0]<<3);
r[9]=r[2]-r[0];
r[11]=r[1]+r[9];
r[0]=r[11]+0x4u;
W32(r[5]+0x30u,r[4]);
W32(r[13]+0x40u,r[12]);
r[14]=0xc7b50u;f_d517c(c);
goto L_c7b0c;
L_c7b54: r[11]=R32(r[13]);
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[11]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7bac;}
L_c7b68: r[3]=r[3]-0x1u;
r[6]=R32(r[13]);
r[5]=(r[3]<<4);
r[2]=0x0u;
r[14]=r[5]-(r[3]<<2);
r[9]=R32(r[6]+0x34u);
r[4]=(r[14]<<3);
r[0]=r[4]-r[14];
r[1]=r[9]+r[0];
r[0]=r[1]+0x4u;
W32(r[6]+0x30u,r[3]);
W32(r[13]+0x40u,r[2]);
r[14]=0xc7b9cu;f_d517c(c);
r[12]=R32(r[13]);
r[3]=R32(r[12]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c7b68;}
L_c7bac: r[8]=R32(r[13]);
r[0]=R32(r[13]+0x10u);
r[10]=0x0u;
W32(r[8]+0x34u,r[10]);
goto L_c7bd0;
L_c7bc0: r[8]=R32(r[13]);
r[0]=R32(r[13]+0xcu);
r[3]=0x0u;
W32(r[8]+0x34u,r[3]);
L_c7bd0: W32(r[13]+0x8u,r[0]);
L_c7bd4: r[12]=R32(r[13]);
r[3]=R32(r[12]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7ce0;}
r[4]=R32(r[13]);
r[0]=r[3]-0x1u;
r[9]=(r[0]<<3);
r[12]=R32(r[4]+0x28u);
r[1]=(r[0]<<5);
r[3]=r[9]+r[1];
r[11]=r[12]+r[3];
W32(r[4]+0x24u,r[0]);
r[0]=R32(r[11]+0x18u);
r[10]=r[11]+0x20u;
W32(r[13]+0x18u,r[11]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[11]+0x20u,r[10]);
W32(r[11]+0x24u,r[10]);
if(Z){goto L_c7bd4;}
r[8]=R32(r[0]);
r[6]=0x0u;
r[5]=R32(r[8]);
W32(r[13]+0x40u,r[6]);
{uint32_t t=r[5];r[14]=0xc7c34u;calli(c,t);}
r[2]=R32(r[13]+0x18u);
r[14]=0x0u;
W32(r[2]+0x18u,r[14]);
goto L_c7bd4;
L_c7c44: r[9]=R32(r[13]);
r[14]=0x0u;
W32(r[12],r[14]);
r[1]=R32(r[9]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x4u;}
if(!Z){goto L_c7ab8;}
L_c7c60: r[4]=R32(r[13]);
r[5]=0x8u;
W32(r[13]+0x4u,r[0]);
r[6]=r[4]+0x44u;
W32(r[4]+0x44u,r[6]);
W32(r[4]+0x48u,r[6]);
r[0]=r[4]+0x18u;
W32(r[13]+0x40u,r[5]);
r[14]=0xc7c84u;f_d2cc8(c);
r[10]=R32(r[13]);
r[11]=0x6u;
W32(r[13]+0x40u,r[11]);
r[0]=r[10]+0x2cu;
r[14]=0xc7c98u;f_d1dec(c);
L_c7c98: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7cec;}
r[14]=r[3]-0x1u;
r[6]=R32(r[13]);
r[5]=(r[14]<<4);
r[1]=0x9u;
r[4]=r[5]-(r[14]<<2);
r[9]=R32(r[6]+0x34u);
r[2]=(r[4]<<3);
r[0]=r[2]-r[4];
r[12]=r[9]+r[0];
W32(r[6]+0x30u,r[14]);
r[0]=r[12]+0x4u;
W32(r[13]+0x40u,r[1]);
r[14]=0xc7cdcu;f_d517c(c);
goto L_c7c98;
L_c7ce0: r[0]=R32(r[13]+0x8u);
W32(r[12]+0x28u,r[3]);
goto L_c7a0c;
L_c7cec: W32(r[14]+0x34u,r[3]);
L_c7cf0: r[14]=R32(r[13]);
r[3]=R32(r[14]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7d60;}
r[2]=R32(r[13]);
r[4]=r[3]-0x1u;
r[0]=(r[4]<<3);
r[1]=R32(r[2]+0x28u);
r[9]=(r[4]<<5);
r[3]=r[0]+r[9];
r[12]=r[1]+r[3];
r[11]=r[12]+0x20u;
r[0]=R32(r[12]+0x18u);
W32(r[2]+0x24u,r[4]);
W32(r[13]+0x1cu,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x20u,r[11]);
W32(r[12]+0x24u,r[11]);
if(Z){goto L_c7cf0;}
r[6]=R32(r[0]);
r[14]=0xau;
r[5]=R32(r[6]);
W32(r[13]+0x40u,r[14]);
{uint32_t t=r[5];r[14]=0xc7d50u;calli(c,t);}
r[8]=R32(r[13]+0x1cu);
r[10]=0x0u;
W32(r[8]+0x18u,r[10]);
goto L_c7cf0;
L_c7d60: r[0]=R32(r[13]+0x4u);
W32(r[14]+0x28u,r[3]);
goto L_c7a0c;
}
void f_c7d84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x8u);
r[2]=r[0]+r[3];
r[12]=R32(r[0]+r[3]);
W32(r[0]+0x8u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]+0x14u);
r[9]=0x0u;
r[1]=r[12]-0x1u;
r[3]=r[2]+0x4u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
r[14]=r[1]&0x3u;
r[1]=r[9]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x14u,r[9]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7e94;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7e5c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7e2c;}
r[0]=R32(r[3]+0x10u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
L_c7e2c: r[0]=R32(r[3]+0x10u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
L_c7e5c: r[0]=R32(r[3]+0x10u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_c7e94: r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x10u);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
if((Z||N!=V)){r[2]=0x0u;}
r[0]=r[9]+r[3];
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
W32(r[3]+0x10u,r[0]);
if((!Z&&N==V)){r[3]=r[2];}
r[9]=r[1]+0x1u;
r[0]=R32(r[3]+0x10u);
r[1]=r[12]-0x1u;
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x1u;
r[0]=R32(r[3]+0x10u);
r[2]=r[0]+r[3];
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x10u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x2u;
r[2]=R32(r[3]+0x10u);
r[0]=r[2]+r[3];
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[3]+0x14u);}
r[1]=r[9]+0x3u;
W32(r[3]+0x10u,r[0]);
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x14u,r[2]);}
if((Z||N!=V)){W32(r[3]+0x14u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c7e94;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c7f60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x60u;
r[4]=r[2];
r[5]=r[1];
r[6]=r[0];
r[9]=R32(r[1]);
r[2]=r[0]+0x44u;
r[0]=r[1];
r[1]=r[4];
r[14]=0xc7f90u;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[5]);
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[4]);
r[9]=R32(r[2]+0x1cu);
r[2]=r[6];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[14]=r[0]-r[12];
r[3]=r[1]-r[12];
W32(r[13]+0x58u,r[3]);
W32(r[13]+0x5cu,r[14]);
r[0]=r[5];
r[1]=r[13]+0x58u;
{uint32_t t=r[9];r[14]=0xc7fc4u;calli(c,t);}
r[3]=R32(r[6]);
r[0]=R32(r[5]);
r[12]=R32(r[4]+0x4u);
r[2]=R32(r[4]+0x8u);
r[1]=r[13]+0x50u;
r[14]=r[12]-r[3];
r[9]=R32(r[0]+0x1cu);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[14]);
r[2]=r[6]+0x24u;
r[0]=r[5];
{uint32_t t=r[9];r[14]=0xc7ff4u;calli(c,t);}
r[12]=R32(r[6]);
r[1]=R32(r[5]);
r[0]=R32(r[4]);
r[14]=R32(r[4]+0xcu);
r[2]=r[6]+0x14u;
r[3]=r[0]-r[12];
r[9]=R32(r[1]+0x1cu);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[14]);
r[0]=r[5];
r[1]=r[13]+0x48u;
{uint32_t t=r[9];r[14]=0xc8024u;calli(c,t);}
r[2]=R32(r[5]);
r[0]=R32(r[4]+0xcu);
r[1]=R32(r[4]+0x8u);
r[12]=R32(r[2]+0x1cu);
W32(r[13]+0x40u,r[1]);
r[2]=r[6]+0x34u;
W32(r[13]+0x44u,r[0]);
r[1]=r[13]+0x40u;
r[0]=r[5];
{uint32_t t=r[12];r[14]=0xc804cu;calli(c,t);}
r[0]=R32(r[4]+0x4u);
r[9]=R32(r[6]);
r[14]=R32(r[5]);
r[1]=R32(r[4]+0x8u);
r[3]=R32(r[4]);
r[2]=r[0]-r[9];
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
r[2]=r[6]+0x74u;
W32(r[13]+0x3cu,r[0]);
r[1]=r[13]+0x30u;
r[0]=r[5];
{uint32_t t=r[12];r[14]=0xc8088u;calli(c,t);}
r[2]=R32(r[4]+0x8u);
r[9]=R32(r[6]);
r[14]=R32(r[5]);
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[4]+0xcu);
r[3]=r[2]+r[9];
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[0]);
r[2]=r[6]+0xa4u;
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[1]);
r[0]=r[5];
r[1]=r[13]+0x20u;
{uint32_t t=r[12];r[14]=0xc80c4u;calli(c,t);}
r[2]=R32(r[4]);
r[14]=R32(r[5]);
r[9]=R32(r[6]);
r[1]=R32(r[4]+0x4u);
r[0]=R32(r[4]+0xcu);
r[3]=r[2]-r[9];
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x1cu,r[0]);
r[2]=r[6]+0x94u;
r[0]=r[5];
r[1]=r[13]+0x10u;
{uint32_t t=r[12];r[14]=0xc8100u;calli(c,t);}
r[2]=R32(r[4]+0xcu);
{uint32_t ea=r[6];uint32_t t=R32(ea);r[6]=r[6]+0x84u;r[9]=t;}
r[14]=R32(r[5]);
r[0]=R32(r[4]+0x8u);
r[1]=R32(r[4]);
r[3]=r[2]+r[9];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[13]+0x8u,r[0]);
r[12]=R32(r[14]+0x14u);
W32(r[13]+0xcu,r[3]);
r[0]=r[5];
r[1]=r[13];
r[2]=r[6];
{uint32_t t=r[12];r[14]=0xc8138u;calli(c,t);}
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c8140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]);
return;
}
void f_c8148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=R32(r[2]);
r[9]=R32(r[0]);
r[12]=r[14]+(r[14]>>31);
r[14]=r[9]+(uint32_t)((int32_t)r[12]>>1);
r[12]=R32(r[2]+0x4u);
r[2]=r[12]+(r[12]>>31);
r[12]=r[9]+(uint32_t)((int32_t)r[2]>>1);
{uint32_t t=r[1];r[2]=R32(t+0);r[9]=R32(t+4);}
r[0]=r[9]-r[12];
r[1]=r[2]-r[14];
W32(r[3],r[1]);
W32(r[3]+0x4u,r[0]);
r[1]=r[14]+r[2];
r[0]=r[12]+r[9];
W32(r[3]+0x8u,r[1]);
W32(r[3]+0xcu,r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c8194(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[12]=R32(r[0]);
{uint32_t t=r[1];r[9]=R32(t+0);r[11]=R32(t+4);r[14]=R32(t+8);}
r[8]=r[3];
r[1]=R32(r[1]+0xcu);
r[3]=r[9]-r[12];
r[9]=r[11]-r[12];
r[11]=r[12]+r[14];
r[14]=R32(r[2]);
r[12]=r[12]+r[1];
W32(r[13]+0x8u,r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
r[2]=R32(r[2]+0x4u);
if((!Z&&N==V)){goto L_c81e4;}
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c8334;}
L_c81e4: r[5]=r[11]+r[3];
r[6]=0x1u;
r[4]=r[5]+(r[5]>>31);
r[5]=R32(r[13]+0xcu);
r[1]=(uint32_t)((int32_t)r[4]>>1);
W8(r[8],r[6]);
r[10]=r[5]+r[9];
W32(r[13]+0x4u,r[1]);
r[12]=r[10]+(r[10]>>31);
r[4]=r[11]-0x1u;
r[6]=(uint32_t)((int32_t)r[12]>>1);
r[12]=r[5]-0x1u;
r[1]=r[12]-r[9];
W32(r[13],r[6]);
r[6]=r[14]-r[3];
r[5]=r[3]-r[4];
r[10]=r[6]*r[1];
r[14]=r[2]-r[9];
r[1]=R32(r[0]+0x70u);
r[4]=r[14]*r[5]+r[10];
W32(r[13]+0x14u,r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[10]=0x0u;}
if((!Z&&N==V)){r[10]=0x1u;}
r[1]=r[0]+0x64u;
{uint32_t t=r[1];r[1]=R32(t+0);r[4]=R32(t+4);r[14]=R32(t+8);}
W32(r[13]+0x10u,r[4]);
r[4]=r[14]-r[1];
r[1]=r[9]-r[12];
r[14]=r[2]-r[12];
r[2]=r[6]*r[1];
r[1]=r[14]*r[5]+r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c82cc;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8350;}
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xbcu);
r[1]=r[4]+(r[4]>>31);
r[0]=r[2]-r[9];
r[12]=r[11]-r[3];
W32(r[8]+0x4u,r[12]);
r[3]=r[0]+(r[0]>>31);
r[12]=(uint32_t)((int32_t)r[1]>>1);
r[1]=R32(r[13]+0x8u);
r[2]=(uint32_t)((int32_t)r[3]>>1)-r[12];
r[0]=r[2]+r[9];
r[9]=0x6u;
r[3]=R32(r[13]);
W32(r[8]+0xcu,r[9]);
W32(r[8]+0x8u,r[0]);
r[12]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x7u;}
if((!Z&&N==V)){W32(r[8]+0xcu,r[3]);}
L_c82c0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c82cc: r[2]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x10u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]-r[12];
if(!Z){goto L_c839c;}
r[12]=R32(r[0]+0xb4u);
r[0]=r[1]-r[12];
r[12]=R32(r[13]+0xcu);
r[2]=r[3]-r[0];
r[1]=r[4]+(r[4]>>31);
r[0]=r[12]-r[9];
W32(r[8]+0x4u,r[2]);
r[2]=r[0]+(r[0]>>31);
r[3]=(uint32_t)((int32_t)r[1]>>1);
r[12]=(uint32_t)((int32_t)r[2]>>1)-r[3];
r[0]=r[12]+r[9];
r[9]=R32(r[13]+0x8u);
r[1]=0x4u;
r[3]=R32(r[13]);
W32(r[8]+0xcu,r[1]);
W32(r[8]+0x8u,r[0]);
r[2]=R32(r[9]+0x4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x5u;}
if((!Z&&N==V)){W32(r[8]+0xcu,r[3]);}
goto L_c82c0;
L_c8334: {uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c81e4;}
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x0u;}
if((!Z&&N==V)){W8(r[8],r[3]);}
if((!Z&&N==V)){goto L_c82c0;}
goto L_c81e4;
L_c8350: r[0]=R32(r[0]+0xc0u);
r[12]=R32(r[13]+0xcu);
r[1]=r[11]-r[3];
r[9]=r[4]+(r[4]>>31);
r[2]=r[12]-r[0];
r[12]=r[1]+(r[1]>>31);
r[0]=R32(r[13]+0x8u);
r[1]=(uint32_t)((int32_t)r[9]>>1);
r[9]=(uint32_t)((int32_t)r[12]>>1)-r[1];
r[12]=r[9]+r[3];
W32(r[8]+0x4u,r[12]);
W32(r[8]+0xcu,r[10]);
r[1]=R32(r[13]+0x4u);
r[9]=R32(r[0]);
W32(r[8]+0x8u,r[2]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[12]=0x1u;}
if((!Z&&N==V)){W32(r[8]+0xcu,r[12]);}
goto L_c82c0;
L_c839c: r[2]=R32(r[0]+0xb8u);
r[0]=r[1]-r[2];
r[2]=r[9]-r[0];
r[9]=r[11]-r[3];
r[1]=r[4]+(r[4]>>31);
r[12]=r[9]+(r[9]>>31);
r[9]=(uint32_t)((int32_t)r[1]>>1);
r[1]=(uint32_t)((int32_t)r[12]>>1)-r[9];
r[12]=r[1]+r[3];
r[1]=R32(r[13]+0x8u);
r[9]=0x2u;
r[3]=R32(r[13]+0x4u);
W32(r[8]+0xcu,r[9]);
W32(r[8]+0x4u,r[12]);
r[0]=R32(r[1]);
W32(r[8]+0x8u,r[2]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0x3u;}
if((!Z&&N==V)){W32(r[8]+0xcu,r[3]);}
goto L_c82c0;
}
void f_c83ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x60u);
r[9]=R32(r[0]);
r[2]=R32(r[0]+0x58u);
r[0]=R32(r[0]+0xc0u);
r[1]=r[12]+r[9];
r[3]=r[1]-r[2];
r[0]=r[3]-r[0];
return;
}
void f_c840c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[6]=r[2];
r[2]=0x0u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[2]);
r[4]=r[1];
r[2]=r[3];
r[1]=r[6];
r[3]=r[13];
r[5]=r[0];
r[14]=0xc8440u;f_c8194(c);
r[3]=R8(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c848c;}
L_c844c: r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xc845cu;f_c7f60(c);
r[0]=R8(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8484;}
r[9]=R32(r[4]);
r[0]=r[4];
r[1]=r[13]+0x4u;
r[2]=r[5]+0x64u;
r[3]=R32(r[13]+0xcu);
r[14]=0xc8484u;
calli(c,R32(r[9]+0x20u));
L_c8484: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c848c: r[12]=R32(r[4]);
r[0]=r[4];
r[1]=r[13]+0x4u;
r[2]=r[5]+0x54u;
r[3]=R32(r[13]+0xcu);
r[14]=0xc84a8u;
calli(c,R32(r[12]+0x20u));
goto L_c844c;
}
void f_c84ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[9]=R32(r[0]+0x6cu);
r[3]=R32(r[0]+0x64u);
r[5]=r[1];
r[4]=r[0];
r[12]=r[9]-r[3];
r[3]=0x1u;
W32(r[13]+0xcu,r[3]);
r[1]=R32(r[0]);
r[0]=R32(r[2]+0xcu);
r[6]=r[2];
r[9]=R32(r[2]);
r[14]=R32(r[4]+0xc0u);
r[2]=r[1]+r[0];
r[1]=R32(r[6]+0x8u);
r[0]=r[2]-r[14];
W8(r[13],r[3]);
r[14]=r[1]-r[9];
W32(r[13]+0x8u,r[0]);
r[2]=r[14]+(r[14]>>31);
r[14]=r[12]+(r[12]>>31);
{uint32_t sv=r[2],sn=r[3]&255;r[1]=r[9]+(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
r[0]=r[5];
{uint32_t sv=r[14],sn=r[3]&255;r[2]=r[1]-(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
r[9]=R32(r[5]);
W32(r[13]+0x4u,r[2]);
r[1]=r[13]+0x4u;
r[2]=r[4]+0x54u;
r[14]=0xc852cu;
calli(c,R32(r[9]+0x20u));
r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[14]=0xc853cu;f_c7f60(c);
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=r[13]+0x4u;
r[2]=r[4]+0x64u;
r[3]=R32(r[13]+0xcu);
r[14]=0xc8558u;
calli(c,R32(r[12]+0x20u));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c8560(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x24u;
r[2]=0x0u;
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[2]);
W32(r[0]+0x20u,r[2]);
W32(r[9]+0x4u,r[2]);
W32(r[9]+0x8u,r[2]);
W32(r[9]+0xcu,r[2]);
r[12]=r[0]+0x34u;
r[3]=r[0]+0x44u;
r[14]=r[0]+0x54u;
r[9]=r[0]+0x64u;
W32(r[12]+0x4u,r[2]);
W32(r[12]+0x8u,r[2]);
W32(r[12]+0xcu,r[2]);
W32(r[3]+0x4u,r[2]);
W32(r[3]+0x8u,r[2]);
W32(r[3]+0xcu,r[2]);
W32(r[14]+0x4u,r[2]);
W32(r[14]+0x8u,r[2]);
W32(r[14]+0xcu,r[2]);
W32(r[9]+0x4u,r[2]);
W32(r[9]+0x8u,r[2]);
W32(r[9]+0xcu,r[2]);
r[12]=r[0]+0x74u;
r[3]=r[0]+0x84u;
r[14]=r[0]+0x94u;
r[9]=r[0]+0xa4u;
W32(r[12]+0x4u,r[2]);
W32(r[12]+0x8u,r[2]);
W32(r[12]+0xcu,r[2]);
W32(r[0]+0x4u,r[2]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x24u,r[2]);
W32(r[0]+0x34u,r[2]);
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x54u,r[2]);
W32(r[0]+0x64u,r[2]);
W32(r[0]+0x74u,r[2]);
W32(r[0]+0x84u,r[2]);
W32(r[3]+0x4u,r[2]);
W32(r[3]+0x8u,r[2]);
W32(r[3]+0xcu,r[2]);
W32(r[14]+0x4u,r[2]);
W32(r[14]+0x8u,r[2]);
W32(r[14]+0xcu,r[2]);
W32(r[9]+0x4u,r[2]);
W32(r[9]+0x8u,r[2]);
W32(r[9]+0xcu,r[2]);
W32(r[0]+0x94u,r[2]);
W32(r[0]+0xa4u,r[2]);
r[12]=R32(r[1]);
W32(r[0],r[12]);
r[3]=R32(r[1]+0x10u);
W32(r[0]+0xb4u,r[3]);
r[14]=R32(r[1]+0x14u);
W32(r[0]+0xb8u,r[14]);
r[9]=R32(r[1]+0x18u);
W32(r[0]+0xbcu,r[9]);
r[12]=R32(r[1]+0x1cu);
W32(r[0]+0xc0u,r[12]);
r[3]=R32(r[1]);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x10u,r[3]);
r[9]=R32(r[1]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x14u,r[9]);
r[14]=(r[9]<<1);
W32(r[0]+0x20u,r[9]);
W32(r[0]+0x1cu,r[14]);
r[14]=R32(r[1]);
W32(r[0]+0x28u,r[2]);
r[12]=(r[14]<<1);
r[3]=r[12]+r[14];
W32(r[0]+0x24u,r[12]);
W32(r[0]+0x2cu,r[3]);
W32(r[0]+0x30u,r[14]);
r[14]=R32(r[1]);
W32(r[0]+0x38u,r[2]);
W32(r[0]+0x40u,r[14]);
r[9]=(r[14]<<1);
r[12]=r[9]+r[14];
r[3]=(r[14]<<2);
W32(r[0]+0x34u,r[12]);
W32(r[0]+0x3cu,r[3]);
r[3]=R32(r[1]);
W32(r[0]+0x48u,r[2]);
W32(r[0]+0x50u,r[3]);
r[9]=(r[3]<<2);
r[12]=r[9]+r[3];
W32(r[0]+0x44u,r[9]);
W32(r[0]+0x4cu,r[12]);
r[12]=R32(r[1]);
r[14]=R32(r[1]+0xcu);
r[3]=R32(r[1]+0x8u);
W32(r[0]+0x58u,r[12]);
r[9]=r[12]+r[14];
W32(r[0]+0x60u,r[9]);
W32(r[0]+0x5cu,r[3]);
r[2]=R32(r[1]+0x8u);
r[14]=R32(r[1]+0xcu);
W32(r[0]+0x64u,r[3]);
r[9]=r[3]+r[2];
r[14]=r[12]+r[14];
W32(r[0]+0x68u,r[12]);
W32(r[0]+0x6cu,r[9]);
W32(r[0]+0x70u,r[14]);
r[3]=R32(r[1]+0x4u);
r[14]=R32(r[1]);
W32(r[0]+0x74u,r[9]);
r[3]=r[9]+r[3];
r[14]=r[12]+r[14];
W32(r[0]+0x7cu,r[3]);
W32(r[0]+0x80u,r[14]);
W32(r[0]+0x78u,r[12]);
r[2]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
W32(r[0]+0x84u,r[3]);
r[14]=r[3]+r[2];
r[2]=r[12]+r[9];
W32(r[0]+0x8cu,r[14]);
W32(r[0]+0x88u,r[12]);
W32(r[0]+0x90u,r[2]);
r[9]=R32(r[1]);
r[3]=R32(r[1]+0x4u);
W32(r[0]+0x94u,r[14]);
r[2]=r[14]+r[9];
r[9]=r[12]+r[3];
W32(r[0]+0x98u,r[12]);
W32(r[0]+0x9cu,r[2]);
W32(r[0]+0xa0u,r[9]);
{uint32_t t=r[1];r[3]=R32(t+0);r[9]=R32(t+4);}
W32(r[0]+0xa4u,r[2]);
r[14]=r[2]+r[3];
r[3]=r[12]+r[9];
W32(r[0]+0xa8u,r[12]);
W32(r[0]+0xacu,r[14]);
W32(r[0]+0xb0u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c87a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
{uint32_t t=r[2];r[12]=R32(t+0);r[14]=R32(t+4);}
r[4]=r[0];
r[0]=0x3f800000u;
c->v.u[7]=r[14];
c->v.u[13]=r[12];
r[9]=0x0u;
W32(r[13]+0xcu,r[0]);
c->v.s[5]=(int32_t)c->v.u[7];
c->v.s[6]=(int32_t)c->v.u[13];
r[0]=r[13];
W32(r[13]+0x8u,r[9]);
W32(r[13]+4u+0,c->v.u[5]);
W32(r[13]+0u+0,c->v.u[6]);
r[14]=0xc87e8u;f_d1c2c(c);
c->v.u[14]=R32(0xc87f0u+40u+0);
c->v.u[4]=R32(r[13]+4u+0);
c->v.u[1]=R32(r[13]+0u+0);
r[0]=r[4];
c->v.s[3]=c->v.s[4]+c->v.s[14];
c->v.s[0]=c->v.s[1]+c->v.s[14];
c->v.u[2]=f2sz(c->v.s[3]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[4]+4u+0,c->v.u[2]);
W32(r[4]+0u+0,c->v.u[15]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c881c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=0xba6u;
r[4]=r[1];
r[14]=0xc8830u;h_glGetFloatv(c);
r[0]=r[4];
r[1]=r[4];
r[14]=0xc883cu;f_d1288(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c8844(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x1700u;
r[14]=0xc8854u;h_glMatrixMode(c);
r[14]=0xc8858u;h_glLoadIdentity(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_c885c(CPU*);
void g_c885c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[2];
r[0]=0x1700u;
r[6]=r[1];
r[5]=r[3];
r[14]=0xc8878u;h_glMatrixMode(c);
r[14]=0xc887cu;h_glLoadIdentity(c);
{uint32_t t=r[4];r[1]=R32(t+0);r[14]=R32(t+4);}
r[2]=0x0u;
c->v.u[7]=r[1];
c->v.u[5]=r[14];
c->v.s[6]=(int32_t)c->v.u[7];
c->v.s[4]=(int32_t)c->v.u[5];
r[0]=c->v.u[6];
r[1]=c->v.u[4];
r[14]=0xc88a0u;h_glTranslatef(c);
c->v.u[3]=r[5];
c->v.u[2]=R32(0xc88acu+84u+0);
r[1]=0x0u;
r[2]=r[1];
c->v.s[14]=(int32_t)c->v.u[3];
r[3]=0x3f800000u;
c->v.s[13]=(c->v.s[14]*c->v.s[2]);
r[0]=c->v.u[13];
r[14]=0xc88c4u;h_glRotatef(c);
r[2]=R32(r[4]+0x4u);
r[12]=R32(r[6]);
r[9]=R32(r[4]);
r[3]=R32(r[6]+0x4u);
r[0]=r[12]-r[9];
r[1]=r[3]-r[2];
c->v.u[1]=r[0];
c->v.u[0]=r[1];
r[2]=0x0u;
c->v.s[15]=(int32_t)c->v.u[1];
c->v.s[13]=(int32_t)c->v.u[0];
r[0]=c->v.u[15];
r[1]=c->v.u[13];
r[14]=0xc88fcu;h_glTranslatef(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c885c(CPU*c){o_c885c(c);}
void f_c8904(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[1];
r[0]=0x1700u;
r[14]=0xc8918u;h_glMatrixMode(c);
r[14]=0xc891cu;h_glLoadIdentity(c);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=0x0u;
c->v.u[2]=r[0];
c->v.u[0]=r[1];
c->v.s[1]=(int32_t)c->v.u[2];
c->v.s[15]=(int32_t)c->v.u[0];
r[0]=c->v.u[1];
r[1]=c->v.u[15];
r[14]=0xc8940u;h_glTranslatef(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c8944(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x1cu);
W32(r[1],r[3]);
return;
}
void f_c8950(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c8954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[1]=0xfb7e4u;
r[1]=R32(r[1]);
r[14]=0xc8970u;h_objc_msgSend(c);
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c8988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=0xfb96cu;
r[1]=0xfb7d0u;
r[5]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[5];
r[14]=0xc89acu;h_objc_msgSend(c);
r[2]=R32(r[4]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c89c8;}
r[3]=0xfb7d8u;
r[0]=r[5];
r[1]=R32(r[3]);
r[14]=0xc89c8u;h_objc_msgSend(c);
L_c89c8: r[1]=R32(r[4]+0x4u);
r[0]=0x8d41u;
r[14]=0xc89d4u;h_glBindRenderbufferOES(c);
r[2]=0xfb7ccu;
r[0]=R32(r[4]);
r[1]=R32(r[2]);
r[2]=0x8d41u;
r[14]=0xc89e8u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c8a00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[2]=0x8d41u;
r[3]=0x0u;
r[5]=r[1];
r[0]=0x8d40u;
r[1]=0x8ce0u;
r[14]=0xc8a24u;h_glFramebufferRenderbufferOES(c);
r[0]=0x8d41u;
r[1]=R32(r[4]+0x4u);
r[14]=0xc8a30u;h_glBindRenderbufferOES(c);
r[1]=0xfb7e0u;
r[2]=0x8d41u;
r[3]=r[5];
r[0]=R32(r[4]);
r[1]=R32(r[1]);
r[14]=0xc8a48u;h_objc_msgSend(c);
r[3]=R32(r[4]+0x4u);
r[0]=0x8d40u;
r[1]=0x8ce0u;
r[2]=0x8d41u;
r[14]=0xc8a5cu;h_glFramebufferRenderbufferOES(c);
r[0]=0x8d40u;
r[14]=0xc8a64u;h_glCheckFramebufferStatusOES(c);
r[3]=0x8cd5u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8a84;}
r[0]=0x8d40u;
r[14]=0xc8a78u;h_glCheckFramebufferStatusOES(c);
r[1]=r[0];
r[0]=0xf184cu;
r[14]=0xc8a84u;f_e9124(c);
L_c8a84: W32(r[4]+0x1cu,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c8aa4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=0xfb7c8u;
r[4]=r[0];
r[0]=0xfb96cu;
r[5]=r[1];
r[1]=R32(r[2]);
r[0]=R32(r[0]);
r[14]=0xc8ac8u;h_objc_msgSend(c);
r[1]=0xfb7e8u;
r[2]=0x1u;
r[1]=R32(r[1]);
r[14]=0xc8ad8u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[0]);
if(!Z){W32(r[4]+0x10u,r[5]);}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf187cu;
r[14]=0xc8af0u;f_e9124(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c8b04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[1]=r[0]+0x8u;
r[0]=0x1u;
r[14]=0xc8b20u;h_glGenFramebuffersOES(c);
r[0]=0x1u;
r[1]=r[4]+0x4u;
r[14]=0xc8b2cu;h_glGenRenderbuffersOES(c);
r[0]=0x8d40u;
r[1]=R32(r[4]+0x8u);
r[14]=0xc8b38u;h_glBindFramebufferOES(c);
r[0]=0x8d41u;
r[1]=R32(r[4]+0x4u);
r[14]=0xc8b44u;h_glBindRenderbufferOES(c);
r[1]=0xfb7e0u;
r[2]=0x8d41u;
r[3]=r[5];
r[0]=R32(r[4]);
r[1]=R32(r[1]);
r[14]=0xc8b5cu;h_objc_msgSend(c);
r[3]=R32(r[4]+0x4u);
r[0]=0x8d40u;
r[1]=0x8ce0u;
r[2]=0x8d41u;
W32(r[4]+0x1cu,r[5]);
r[14]=0xc8b74u;h_glFramebufferRenderbufferOES(c);
r[0]=0x8d41u;
r[1]=0x8d42u;
r[2]=r[4]+0x14u;
r[14]=0xc8b84u;h_glGetRenderbufferParameterivOES(c);
r[0]=0x8d41u;
r[1]=0x8d43u;
r[2]=r[4]+0x18u;
r[14]=0xc8b94u;h_glGetRenderbufferParameterivOES(c);
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_c8bcc;}
r[0]=0x8d40u;
r[14]=0xc8ba8u;h_glCheckFramebufferStatusOES(c);
r[2]=0x8cd5u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_c8bb4: r[0]=0x8d40u;
r[14]=0xc8bbcu;h_glCheckFramebufferStatusOES(c);
r[1]=r[0];
r[0]=0xf184cu;
r[14]=0xc8bc8u;f_e9124(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_c8bcc: r[0]=0x1u;
r[1]=r[4]+0xcu;
r[14]=0xc8bd8u;h_glGenRenderbuffersOES(c);
r[0]=0x8d41u;
r[1]=R32(r[4]+0xcu);
r[14]=0xc8be4u;h_glBindRenderbufferOES(c);
r[0]=0x8d41u;
r[1]=0x81a5u;
r[2]=R32(r[4]+0x14u);
r[3]=R32(r[4]+0x18u);
r[14]=0xc8bf8u;h_glRenderbufferStorageOES(c);
r[2]=0x8d41u;
r[0]=0x8d40u;
r[1]=0x8d00u;
r[3]=R32(r[4]+0xcu);
r[14]=0xc8c0cu;h_glFramebufferRenderbufferOES(c);
r[0]=0x8d40u;
r[14]=0xc8c14u;h_glCheckFramebufferStatusOES(c);
r[2]=0x8cd5u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8bb4;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c8c48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=0xfb96cu;
r[1]=0xfb7d0u;
r[5]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[5];
r[14]=0xc8c6cu;h_objc_msgSend(c);
r[2]=R32(r[4]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8c88;}
r[3]=0xfb7d8u;
r[0]=r[5];
r[1]=R32(r[3]);
r[14]=0xc8c88u;h_objc_msgSend(c);
L_c8c88: r[1]=R32(r[4]+0x4u);
r[0]=0x8d41u;
r[14]=0xc8c94u;h_glBindRenderbufferOES(c);
r[2]=0xfb7ccu;
r[0]=R32(r[4]);
r[1]=R32(r[2]);
r[2]=0x8d41u;
r[14]=0xc8ca8u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c8cc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8d68;}
r[8]=0xfb96cu;
r[2]=0xfb7d0u;
r[6]=R32(r[8]);
r[1]=R32(r[2]);
r[0]=r[6];
r[14]=0xc8cf4u;h_objc_msgSend(c);
r[1]=0xfb7d8u;
r[2]=R32(r[4]);
r[8]=R32(r[1]);
r[1]=r[8];
r[10]=r[0];
r[0]=r[6];
r[14]=0xc8d10u;h_objc_msgSend(c);
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8d70;}
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8d90;}
L_c8d28: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8dcc;}
L_c8d34: r[12]=R32(r[4]);
r[1]=r[8];
r[0]=r[6];
{uint32_t x=r[10],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[10];}
if(Z){r[2]=0x0u;}
r[14]=0xc8d50u;h_objc_msgSend(c);
r[9]=0xfb7acu;
r[0]=R32(r[4]);
r[1]=R32(r[9]);
r[14]=0xc8d60u;h_objc_msgSend(c);
r[2]=0x0u;
W32(r[4],r[2]);
L_c8d68: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c8d70: r[0]=0x1u;
r[1]=r[4]+0x8u;
r[14]=0xc8d7cu;h_glDeleteFramebuffersOES(c);
r[12]=R32(r[4]+0x4u);
r[9]=0x0u;
W32(r[4]+0x8u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8d28;}
L_c8d90: r[5]=r[4];
r[3]=0xfb7e0u;
{uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[2]=0x8d41u;
r[1]=R32(r[3]);
r[3]=0x0u;
r[14]=0xc8dacu;h_objc_msgSend(c);
r[0]=0x1u;
r[1]=r[5];
r[14]=0xc8db8u;h_glDeleteRenderbuffersOES(c);
r[0]=R32(r[4]+0xcu);
r[14]=0x0u;
W32(r[4]+0x4u,r[14]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8d34;}
L_c8dcc: r[1]=r[4]+0xcu;
r[0]=0x1u;
r[14]=0xc8dd8u;h_glDeleteRenderbuffersOES(c);
r[1]=0x0u;
W32(r[4]+0xcu,r[1]);
goto L_c8d34;
}
void f_c9050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_c9050;
L_c8dfc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[6]=r[1];
r[0]=0xfb96cu;
r[1]=0xfb7d8u;
r[2]=R32(r[4]);
r[5]=R32(r[0]);
r[8]=R32(r[1]);
r[0]=r[5];
r[1]=r[8];
r[14]=0xc8e34u;h_objc_msgSend(c);
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8efc;}
r[2]=0xfb7dcu;
r[0]=r[6];
r[10]=R32(r[2]);
r[1]=r[10];
r[14]=0xc8e54u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c8f08;}
L_c8e5c: r[2]=0xfb7d4u;
r[0]=r[13];
r[1]=r[6];
r[2]=R32(r[2]);
r[14]=0xc8e70u;h_objc_msgSend_stret(c);
c->v.u[13]=R32(0xc8e78u+432u+0);
c->v.u[2]=R32(r[13]+8u+0);
r[14]=R32(r[4]+0x14u);
c->v.u[14]=R32(r[13]+12u+0);
c->v.s[1]=c->v.s[2]+c->v.s[13];
c->v.u[0]=f2sz(c->v.s[1]);
r[3]=c->v.u[0];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8f8c;}
L_c8e94: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8fb4;}
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8fd4;}
L_c8eac: r[2]=R32(r[4]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c9010;}
L_c8eb8: r[0]=r[4];
r[1]=r[6];
r[14]=0xc8ec4u;f_c8b04(c);
L_c8ec4: r[1]=r[10];
r[0]=r[6];
r[14]=0xc8ed0u;h_objc_msgSend(c);
c->v.u[5]=R32(0xc8ed8u+340u+0);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[0]=0x0u;
r[1]=r[0];
c->v.u[6]=r[0];
r[2]=r[0];
if(!Z){r[3]=c->v.u[5];}
if(Z){r[3]=c->v.u[6];}
r[14]=0xc8ef4u;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xc8efcu;h_glClear(c);
L_c8efc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c8f08: r[1]=r[10];
r[0]=R32(r[4]+0x1cu);
r[14]=0xc8f14u;h_objc_msgSend(c);
c->v.u[14]=R32(0xc8f1cu+272u+0);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[0]=0x0u;
r[2]=r[0];
c->v.u[15]=r[0];
r[1]=r[0];
if(!Z){r[3]=c->v.u[14];}
if(Z){r[3]=c->v.u[15];}
r[14]=0xc8f38u;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xc8f40u;h_glClear(c);
r[9]=0xfb7d0u;
r[0]=r[5];
r[1]=R32(r[9]);
r[14]=0xc8f50u;h_objc_msgSend(c);
r[2]=R32(r[4]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8f68;}
r[0]=r[5];
r[1]=r[8];
r[14]=0xc8f68u;h_objc_msgSend(c);
L_c8f68: r[1]=R32(r[4]+0x4u);
r[0]=0x8d41u;
r[14]=0xc8f74u;h_glBindRenderbufferOES(c);
r[12]=0xfb7ccu;
r[0]=R32(r[4]);
r[2]=0x8d41u;
r[1]=R32(r[12]);
r[14]=0xc8f88u;h_objc_msgSend(c);
goto L_c8e5c;
L_c8f8c: c->v.s[4]=c->v.s[14]+c->v.s[13];
r[1]=R32(r[4]+0x18u);
c->v.u[3]=f2sz(c->v.s[4]);
r[0]=c->v.u[3];
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8e94;}
r[0]=r[4];
r[1]=r[6];
r[14]=0xc8fb0u;f_c8a00(c);
goto L_c8ec4;
L_c8fb4: r[0]=0x1u;
r[1]=r[4]+0x8u;
r[14]=0xc8fc0u;h_glDeleteFramebuffersOES(c);
r[12]=R32(r[4]+0x4u);
r[9]=0x0u;
W32(r[4]+0x8u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8eac;}
L_c8fd4: r[5]=r[4];
r[3]=0xfb7e0u;
{uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[2]=0x8d41u;
r[1]=R32(r[3]);
r[3]=0x0u;
r[14]=0xc8ff0u;h_objc_msgSend(c);
r[0]=0x1u;
r[1]=r[5];
r[14]=0xc8ffcu;h_glDeleteRenderbuffersOES(c);
r[2]=R32(r[4]+0xcu);
r[14]=0x0u;
W32(r[4]+0x4u,r[14]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8eb8;}
L_c9010: r[1]=r[4]+0xcu;
r[0]=0x1u;
r[14]=0xc901cu;h_glDeleteRenderbuffersOES(c);
r[1]=0x0u;
W32(r[4]+0xcu,r[1]);
goto L_c8eb8;
L_c9050: r[1]=R32(r[1]);
goto L_c8dfc;
}
void f_c9058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_c9058;
L_c8dfc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[6]=r[1];
r[0]=0xfb96cu;
r[1]=0xfb7d8u;
r[2]=R32(r[4]);
r[5]=R32(r[0]);
r[8]=R32(r[1]);
r[0]=r[5];
r[1]=r[8];
r[14]=0xc8e34u;h_objc_msgSend(c);
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8efc;}
r[2]=0xfb7dcu;
r[0]=r[6];
r[10]=R32(r[2]);
r[1]=r[10];
r[14]=0xc8e54u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_c8f08;}
L_c8e5c: r[2]=0xfb7d4u;
r[0]=r[13];
r[1]=r[6];
r[2]=R32(r[2]);
r[14]=0xc8e70u;h_objc_msgSend_stret(c);
c->v.u[13]=R32(0xc8e78u+432u+0);
c->v.u[2]=R32(r[13]+8u+0);
r[14]=R32(r[4]+0x14u);
c->v.u[14]=R32(r[13]+12u+0);
c->v.s[1]=c->v.s[2]+c->v.s[13];
c->v.u[0]=f2sz(c->v.s[1]);
r[3]=c->v.u[0];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8f8c;}
L_c8e94: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8fb4;}
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8fd4;}
L_c8eac: r[2]=R32(r[4]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c9010;}
L_c8eb8: r[0]=r[4];
r[1]=r[6];
r[14]=0xc8ec4u;f_c8b04(c);
L_c8ec4: r[1]=r[10];
r[0]=r[6];
r[14]=0xc8ed0u;h_objc_msgSend(c);
c->v.u[5]=R32(0xc8ed8u+340u+0);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[0]=0x0u;
r[1]=r[0];
c->v.u[6]=r[0];
r[2]=r[0];
if(!Z){r[3]=c->v.u[5];}
if(Z){r[3]=c->v.u[6];}
r[14]=0xc8ef4u;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xc8efcu;h_glClear(c);
L_c8efc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c8f08: r[1]=r[10];
r[0]=R32(r[4]+0x1cu);
r[14]=0xc8f14u;h_objc_msgSend(c);
c->v.u[14]=R32(0xc8f1cu+272u+0);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[0]=0x0u;
r[2]=r[0];
c->v.u[15]=r[0];
r[1]=r[0];
if(!Z){r[3]=c->v.u[14];}
if(Z){r[3]=c->v.u[15];}
r[14]=0xc8f38u;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xc8f40u;h_glClear(c);
r[9]=0xfb7d0u;
r[0]=r[5];
r[1]=R32(r[9]);
r[14]=0xc8f50u;h_objc_msgSend(c);
r[2]=R32(r[4]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8f68;}
r[0]=r[5];
r[1]=r[8];
r[14]=0xc8f68u;h_objc_msgSend(c);
L_c8f68: r[1]=R32(r[4]+0x4u);
r[0]=0x8d41u;
r[14]=0xc8f74u;h_glBindRenderbufferOES(c);
r[12]=0xfb7ccu;
r[0]=R32(r[4]);
r[2]=0x8d41u;
r[1]=R32(r[12]);
r[14]=0xc8f88u;h_objc_msgSend(c);
goto L_c8e5c;
L_c8f8c: c->v.s[4]=c->v.s[14]+c->v.s[13];
r[1]=R32(r[4]+0x18u);
c->v.u[3]=f2sz(c->v.s[4]);
r[0]=c->v.u[3];
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8e94;}
r[0]=r[4];
r[1]=r[6];
r[14]=0xc8fb0u;f_c8a00(c);
goto L_c8ec4;
L_c8fb4: r[0]=0x1u;
r[1]=r[4]+0x8u;
r[14]=0xc8fc0u;h_glDeleteFramebuffersOES(c);
r[12]=R32(r[4]+0x4u);
r[9]=0x0u;
W32(r[4]+0x8u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8eac;}
L_c8fd4: r[5]=r[4];
r[3]=0xfb7e0u;
{uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[2]=0x8d41u;
r[1]=R32(r[3]);
r[3]=0x0u;
r[14]=0xc8ff0u;h_objc_msgSend(c);
r[0]=0x1u;
r[1]=r[5];
r[14]=0xc8ffcu;h_glDeleteRenderbuffersOES(c);
r[2]=R32(r[4]+0xcu);
r[14]=0x0u;
W32(r[4]+0x4u,r[14]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8eb8;}
L_c9010: r[1]=r[4]+0xcu;
r[0]=0x1u;
r[14]=0xc901cu;h_glDeleteRenderbuffersOES(c);
r[1]=0x0u;
W32(r[4]+0xcu,r[1]);
goto L_c8eb8;
L_c9058: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[1]=0xfb7e4u;
r[1]=R32(r[1]);
r[14]=0xc9074u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
goto L_c8dfc;
}
void f_c9088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c908c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c9090(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c9094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbee0u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
return;
}
void f_c90a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xfbee0u;
r[3]=R32(r[1]);
W32(r[0]+r[3],r[2]);
return;
}
void f_c90bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfb7f8u;
r[1]=R32(r[1]);
r[14]=0xc90d0u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c90d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfb7f8u;
r[2]=0x11111111u;
r[3]=0x3f911111u;
r[1]=R32(r[1]);
r[14]=0xc90f4u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c9104(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xfbee4u;
r[4]=r[0];
r[12]=R32(r[1]);
r[9]=r[0]+r[12];
{uint32_t t=r[9];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0xfbee0u;
r[1]=R32(r[2]);
r[3]=R32(r[0]+r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0xfb80cu;
r[1]=R32(r[3]);
r[14]=0xc9140u;h_objc_msgSend(c);
r[14]=0xfb810u;
r[0]=r[4];
r[1]=R32(r[14]);
r[14]=0xc9150u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[1]=0xfb7fcu;
r[5]=r[0];
r[4]=R32(r[1]);
r[1]=r[4];
r[14]=0xc9180u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=r[4];
r[0]=r[5];
r[14]=0xc9194u;h_objc_msgSend(c);
r[3]=0xfb800u;
r[1]=R32(r[3]);
r[14]=0xc91a0u;h_objc_msgSend(c);
r[2]=0xfb804u;
r[0]=r[5];
r[1]=R32(r[2]);
r[2]=0x0u;
r[14]=0xc91b4u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c91c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[1]=0xfb80cu;
r[4]=r[0];
r[5]=r[2];
r[1]=R32(r[1]);
r[14]=0xc91e4u;h_objc_msgSend(c);
r[3]=0xfbee4u;
r[14]=0xfb808u;
r[0]=0xfb97cu;
r[9]=0x0u;
r[2]=R32(r[3]);
r[1]=R32(r[14]);
r[12]=r[9]+0x1u;
r[2]=r[4]+r[2];
r[0]=R32(r[0]);
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[9]);W32(t+12,r[12]);}
r[14]=0xc9214u;h_objc_msgSend(c);
r[1]=0xfb804u;
r[1]=R32(r[1]);
r[2]=r[0];
r[0]=r[4];
r[14]=0xc9228u;h_objc_msgSend(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c9244(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
r[14]=0xfb80cu;
r[4]=r[0];
r[1]=R32(r[14]);
r[14]=0xc9260u;h_objc_msgSend(c);
r[3]=0xfbee4u;
r[9]=0xfbef0u;
r[0]=0xfb97cu;
r[1]=0xfb808u;
r[2]=R32(r[3]);
r[0]=R32(r[0]);
r[2]=r[4]+r[2];
r[1]=R32(r[1]);
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13],r[4]);
r[12]=R32(r[9]);
r[9]=0x0u;
W32(r[13]+0x8u,r[9]);
r[14]=R32(r[4]+r[12]);
r[12]=r[9]+0x1u;
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x4u,r[14]);
r[14]=0xc92a8u;h_objc_msgSend(c);
r[1]=0xfb804u;
r[1]=R32(r[1]);
r[2]=r[0];
r[0]=r[4];
r[14]=0xc92bcu;h_objc_msgSend(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c92dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfb970u;
r[1]=0xfb834u;
r[0]=R32(r[0]);
r[1]=R32(r[1]);
r[14]=0xc92f8u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c9304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=0xfb7e4u;
r[11]=(uint32_t)(int8_t)r[3];
r[5]=(uint32_t)(int8_t)r[2];
r[4]=r[0];
r[1]=R32(r[10]);
W32(r[13]+0xcu,r[11]);
r[11]=(uint32_t)(int8_t)R8(r[13]+0x30u);
r[14]=0xc9334u;h_objc_msgSend(c);
r[12]=0xfb830u;
r[8]=0xfb82cu;
r[2]=r[5];
r[6]=0xfb974u;
r[1]=R32(r[12]);
r[10]=r[0];
r[14]=0xc9350u;h_objc_msgSend(c);
r[1]=R32(r[8]);
r[0]=r[4];
r[2]=0x0u;
r[14]=0xc9360u;h_objc_msgSend(c);
r[2]=0xfb978u;
r[1]=0xfb828u;
r[9]=0xfb824u;
r[8]=R32(r[6]);
r[0]=R32(r[2]);
r[1]=R32(r[1]);
r[2]=0x0u;
r[6]=R32(r[9]);
r[14]=0xc9384u;h_objc_msgSend(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
r[0]=0xf75acu;
r[3]=R32(r[0]);
r[3]=R32(r[3]);
if(Z){goto L_c9438;}
r[0]=0xf75b0u;
r[14]=R32(r[0]);
r[1]=R32(r[14]);
L_c93a8: r[0]=0xf75b8u;
W32(r[13],r[1]);
r[1]=0x0u;
W32(r[13]+0x8u,r[1]);
r[12]=R32(r[0]);
r[1]=r[6];
r[0]=r[8];
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[9]);
r[14]=0xc93d0u;h_objc_msgSend(c);
r[14]=0xfb820u;
r[1]=R32(r[14]);
r[2]=r[0];
r[0]=r[10];
r[14]=0xc93e4u;h_objc_msgSend(c);
r[0]=0xfbee4u;
r[3]=0x3f911111u;
r[2]=R32(r[0]);
r[0]=0x10f5d4u;
r[12]=r[4]+r[2];
r[2]=0x11111111u;
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9448;}
L_c940c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xfbef0u;
if(!Z){r[3]=0xfb81cu;}
if(Z){r[3]=0xfb818u;}
r[9]=R32(r[12]);
if(!Z){r[3]=R32(r[3]);}
if(Z){r[3]=R32(r[3]);}
W32(r[4]+r[9],r[3]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c9438: r[9]=0xf75b4u;
r[1]=R32(r[9]);
r[1]=R32(r[1]);
goto L_c93a8;
L_c9448: r[14]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0xc9458u;f_c8aa4(c);
r[1]=0xfbee8u;
r[2]=0x1u;
r[3]=R32(r[1]);
W8(r[4]+r[3],r[2]);
goto L_c940c;
}
void f_c94bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xfbef0u;
r[4]=r[0];
r[0]=R32(r[1]);
r[3]=R32(r[4]+r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xfbeecu;
r[3]=R32(r[0]);
r[0]=0x10f5d4u;
r[1]=r[4]+r[3];
r[14]=0xc94f0u;f_c8944(c);
r[1]=r[4];
r[0]=0x10f5d4u;
r[14]=0xc94fcu;f_c9058(c);
r[14]=0xfb814u;
r[0]=r[4];
r[1]=R32(r[14]);
r[14]=0xc950cu;h_objc_msgSend(c);
r[12]=0xfb81cu;
r[0]=r[4];
r[1]=R32(r[12]);
r[14]=0xc951cu;h_objc_msgSend(c);
r[9]=0xfb818u;
r[0]=r[4];
r[1]=R32(r[9]);
r[14]=0xc952cu;h_objc_msgSend(c);
r[2]=0xfb810u;
r[0]=r[4];
r[1]=R32(r[2]);
r[14]=0xc953cu;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c955c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
r[3]=0xfb7f4u;
r[4]=r[0];
r[0]=0xfb980u;
r[1]=R32(r[3]);
r[0]=R32(r[0]);
r[14]=0xc9580u;h_objc_msgSend(c);
r[2]=0xfb7d4u;
r[2]=R32(r[2]);
r[1]=r[0];
r[0]=r[13];
r[14]=0xc9594u;h_objc_msgSend_stret(c);
r[1]=0xfb7f0u;
r[0]=r[4];
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[1]);
r[14]=0xc95acu;h_objc_msgSend(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c95c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=r[4];
r[0]=0x10f5d4u;
r[14]=0xc95dcu;f_c8954(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=0xfb7ecu;
r[0]=r[4];
r[1]=R32(r[1]);
r[14]=0xc95f4u;h_objc_msgSend(c);
r[0]=0x10f5d4u;
r[14]=0xc95fcu;f_c8c48(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=r[4];
r[0]=0x10f5d4u;
r[14]=0xc9620u;f_c8954(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9648;}
r[0]=0x10f5d4u;
r[14]=0xc9630u;f_c8988(c);
r[1]=0xfb7ecu;
r[0]=r[4];
r[1]=R32(r[1]);
r[14]=0xc9640u;h_objc_msgSend(c);
r[0]=0x10f5d4u;
r[14]=0xc9648u;f_c8950(c);
L_c9648: r[2]=0xfb81cu;
r[0]=r[4];
r[1]=R32(r[2]);
r[14]=0xc9658u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[2]=0xfb80cu;
r[4]=r[0];
r[1]=R32(r[2]);
r[14]=0xc9684u;h_objc_msgSend(c);
r[1]=0xfbef0u;
r[0]=R32(r[1]);
r[3]=R32(r[4]+r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c96b4;}
r[14]=0xfbee8u;
r[12]=R32(r[14]);
r[9]=R8(r[4]+r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c96dc;}
r[0]=0x10f5d4u;
r[14]=0xc96b4u;f_c8cc0(c);
L_c96b4: r[9]=0xfb9e0u;
r[1]=0xfb7a8u;
r[0]=r[13];
W32(r[13],r[4]);
r[2]=R32(r[9]);
r[1]=R32(r[1]);
W32(r[13]+0x4u,r[2]);
r[14]=0xc96d4u;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c96dc: r[0]=0xfbeecu;
r[3]=R32(r[0]);
r[0]=0x10f5d4u;
r[1]=r[4]+r[3];
r[14]=0xc96f0u;f_c9050(c);
goto L_c96b4;
}
void f_c9710(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x1701u;
r[14]=0xc9724u;h_glMatrixMode(c);
r[0]=r[4]+0x68u;
r[14]=0xc972cu;h_glLoadMatrixf(c);
r[0]=0x1700u;
r[14]=0xc9734u;h_glMatrixMode(c);
r[0]=r[4]+0xa8u;
r[14]=0xc973cu;h_glLoadMatrixf(c);
r[1]=R32(r[4]+0x54u);
r[0]=0x8d40u;
r[14]=0xc9748u;h_glBindFramebufferOES(c);
r[0]=r[4]+0x58u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=0xc9754u;h_glViewport(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9760(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[1]=r[0]+0x54u;
r[0]=0x8ca6u;
r[14]=0xc977cu;h_glGetIntegerv(c);
r[1]=r[4]+0x58u;
r[0]=0xba2u;
r[14]=0xc9788u;h_glGetIntegerv(c);
r[1]=r[4]+0x68u;
r[0]=0xba7u;
r[14]=0xc9794u;h_glGetFloatv(c);
r[1]=r[4]+0xa8u;
r[0]=0xba6u;
r[14]=0xc97a0u;h_glGetFloatv(c);
r[14]=0xc97a4u;f_d5124(c);
r[1]=R32(r[4]);
r[0]=0x8d40u;
r[14]=0xc97b0u;h_glBindFramebufferOES(c);
r[5]=R32(r[4]+0x8u);
r[4]=R32(r[4]+0xcu);
r[0]=0x0u;
r[1]=r[0];
r[2]=r[5];
r[3]=r[4];
r[14]=0xc97ccu;h_glViewport(c);
r[0]=0x1701u;
r[14]=0xc97d4u;h_glMatrixMode(c);
r[14]=0xc97d8u;h_glLoadIdentity(c);
r[0]=0x80000000u;
W32(r[13],r[0]);
r[3]=r[0]-0x1u;
r[0]=0x0u;
r[2]=r[0];
W32(r[13]+0x4u,r[3]);
r[1]=(r[5]<<16);
r[3]=(r[4]<<16);
r[14]=0xc97fcu;h_glOrthox(c);
r[0]=0x1700u;
r[14]=0xc9804u;h_glMatrixMode(c);
r[14]=0xc9808u;h_glLoadIdentity(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c9828(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x1u;
r[1]=r[4];
r[14]=0xc984cu;h_glDeleteFramebuffersOES(c);
r[0]=0x0u;
W32(r[4],r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9858(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]);
r[5]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c98d0;}
L_c9870: r[0]=0x8ca6u;
r[1]=r[5]+0x54u;
r[4]=r[5];
r[14]=0xc9880u;h_glGetIntegerv(c);
r[0]=0x1u;
r[1]=r[5];
r[14]=0xc988cu;h_glGenFramebuffersOES(c);
{uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[1]=t;}
r[0]=0x8d40u;
r[14]=0xc9898u;h_glBindFramebufferOES(c);
r[1]=r[4];
r[0]=0x8ce0u;
r[14]=0xc98a4u;f_d5140(c);
r[0]=0x8d40u;
r[14]=0xc98acu;h_glCheckFramebufferStatusOES(c);
r[1]=0x8cd5u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c98c0;}
r[0]=0xf1b88u;
r[14]=0xc98c0u;f_e9124(c);
L_c98c0: r[0]=0x8d40u;
r[1]=R32(r[5]+0x54u);
r[14]=0xc98ccu;h_glBindFramebufferOES(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_c98d0: r[0]=0x1u;
r[1]=r[5];
r[14]=0xc98dcu;h_glDeleteFramebuffersOES(c);
r[0]=0x0u;
W32(r[5],r[0]);
goto L_c9870;
}
void f_c98fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x8006u;
r[14]=0xc9910u;h_glBlendEquationOES(c);
r[1]=0x303u;
r[0]=0x302u;
r[14]=0xc991cu;h_glBlendFunc(c);
r[0]=0xbe2u;
r[14]=0xc9924u;h_glDisable(c);
r[0]=r[4];
r[14]=0xc992cu;f_c9710(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c9940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xc994cu;f_c9760(c);
r[0]=0xbe2u;
r[14]=0xc9954u;h_glEnable(c);
r[0]=0x302u;
r[1]=0x1u;
r[14]=0xc9960u;h_glBlendFunc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c996c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
{uint32_t t=r[3];r[5]=R32(t+0);r[9]=R32(t+4);}
r[4]=r[0];
W32(r[0]+0x1dcu,r[9]);
W32(r[0]+0x1d8u,r[5]);
r[12]=0x4000u;
r[6]=r[1];
r[5]=r[13]+0x8u;
r[8]=r[2];
r[3]=0x0u;
r[0]=r[0]+0xe8u;
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x8u,r[3]);
W32(r[13],r[5]);
r[14]=0xc99b4u;f_d5474(c);
r[0]=r[4]+0x138u;
r[1]=r[6];
r[2]=r[8];
r[3]=0x1u;
W32(r[13],r[5]);
r[14]=0xc99ccu;f_d5474(c);
r[0]=r[4]+0x188u;
r[1]=r[6];
r[3]=r[13]+0x8u;
r[2]=0xf1bacu;
r[14]=0xc99e0u;f_d5304(c);
r[3]=0x1401u;
r[0]=r[4]+0x4u;
r[1]=R32(r[4]+0xecu);
W32(r[13],r[3]);
r[2]=R32(r[4]+0xf0u);
r[3]=0x1908u;
W32(r[13]+0x4u,r[5]);
r[14]=0xc9a00u;f_d51d8(c);
r[0]=r[4];
r[14]=0xc9a08u;f_c9858(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c9a20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[12]=R32(r[0]+0x1dcu);
r[2]=R32(r[0]+0x1d8u);
r[4]=0x0u;
r[0]=0x8074u;
W32(r[13]+0xcu,r[4]);
r[5]=(uint32_t)(uint8_t)r[1];
W16(r[13]+0xeu,r[12]);
W32(r[13]+0x4u,r[4]);
W32(r[13]+0x8u,r[4]);
W16(r[13]+0x6u,r[12]);
W32(r[13],r[4]);
W16(r[13]+0x8u,r[2]);
W16(r[13]+0xcu,r[2]);
r[14]=0xc9a64u;h_glEnableClientState(c);
r[3]=r[13];
r[2]=r[4];
r[1]=0x1402u;
r[0]=0x2u;
r[14]=0xc9a78u;h_glVertexPointer(c);
r[0]=0xde1u;
r[14]=0xc9a80u;h_glDisable(c);
r[0]=0xbe2u;
r[14]=0xc9a88u;h_glDisable(c);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4]|0xffu;}
if(Z){r[12]=0x0u;}
if(!Z){r[3]=r[3]|0xff00u;}
if(!Z){r[3]=r[3]|0xff0000u;}
if(!Z){r[12]=r[3]|0xff000000u;}
r[14]=(uint32_t)(uint8_t)r[12];
r[4]=(r[12]<<8);
r[3]=(r[14]<<16);
r[14]=0x80808081u;
r[9]=r[4]&0xff0000u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[4]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[0]=r[0]+r[3];
r[3]=r[12]&0xff0000u;
r[1]=r[1]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[4]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[4]=(r[12]>>24);
r[2]=r[2]+r[3];
r[12]=(r[4]<<16);
r[0]=(uint32_t)((int32_t)r[0]>>7);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[3]=(uint32_t)((int32_t)r[3]>>7);
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[14]=0xc9af4u;h_glColor4x(c);
r[1]=0x0u;
r[2]=0x4u;
r[0]=0x5u;
r[14]=0xc9b04u;h_glDrawArrays(c);
r[0]=0xbe2u;
r[14]=0xc9b0cu;h_glEnable(c);
r[0]=0xde1u;
r[14]=0xc9b14u;h_glEnable(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c9b30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x20u;
r[8]=R16(r[1]+0xcu);
r[9]=R16(r[1]);
r[14]=R16(r[1]+0x4u);
r[12]=R16(r[1]+0x8u);
r[2]=R32(r[0]+0x1dcu);
r[3]=R32(r[0]+0x1d8u);
r[4]=0x0u;
r[5]=0x1402u;
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x1cu,r[4]);
r[10]=r[0];
W16(r[13]+0x16u,r[8]);
W16(r[13]+0x1eu,r[8]);
r[0]=r[0]+0x138u;
r[8]=0x8078u;
W16(r[13]+0x14u,r[9]);
W16(r[13]+0x1cu,r[12]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x18u,r[4]);
W16(r[13]+0x10u,r[9]);
W16(r[13]+0x12u,r[14]);
W16(r[13]+0x18u,r[12]);
W16(r[13]+0x1au,r[14]);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x4u,r[4]);
W32(r[13]+0x8u,r[4]);
W16(r[13]+0x6u,r[2]);
W16(r[13]+0x8u,r[3]);
W16(r[13]+0xcu,r[3]);
W16(r[13]+0xeu,r[2]);
W32(r[13],r[4]);
r[14]=0xc9bc0u;f_d51a4(c);
r[0]=0x8074u;
r[14]=0xc9bc8u;h_glEnableClientState(c);
r[1]=r[5];
r[2]=r[4];
r[3]=r[13]+0x10u;
r[0]=0x2u;
r[14]=0xc9bdcu;h_glVertexPointer(c);
r[0]=r[8];
r[14]=0xc9be4u;h_glEnableClientState(c);
r[6]=0x84c1u;
r[3]=r[13];
r[1]=r[5];
r[2]=r[4];
r[0]=0x2u;
r[14]=0xc9bfcu;h_glTexCoordPointer(c);
r[1]=r[4];
r[2]=0x4u;
r[0]=0x5u;
r[14]=0xc9c0cu;h_glDrawArrays(c);
r[0]=r[10]+0x4u;
r[14]=0xc9c14u;f_d51a4(c);
r[0]=r[6];
r[14]=0xc9c1cu;h_glClientActiveTexture(c);
r[0]=r[8];
r[14]=0xc9c24u;h_glEnableClientState(c);
r[3]=r[13];
r[1]=r[5];
r[2]=r[4];
r[0]=0x2u;
r[14]=0xc9c38u;h_glTexCoordPointer(c);
r[0]=r[6];
r[6]=0xde1u;
r[14]=0xc9c44u;h_glActiveTexture(c);
r[5]=0x1e01u;
r[0]=r[6];
r[14]=0xc9c50u;h_glEnable(c);
r[0]=r[10]+0xe8u;
r[14]=0xc9c58u;f_d51a4(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x8570u;
r[14]=0xc9c68u;h_glTexEnvx(c);
r[2]=r[5];
r[0]=0x2300u;
r[1]=0x8571u;
r[14]=0xc9c78u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8580u;
r[2]=0x1702u;
r[14]=0xc9c88u;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8590u;
r[2]=0x300u;
r[14]=0xc9c98u;h_glTexEnvi(c);
r[2]=r[5];
r[0]=0x2300u;
r[5]=0xbe2u;
r[1]=0x8572u;
r[14]=0xc9cacu;h_glTexEnvi(c);
r[0]=0x2300u;
r[1]=0x8588u;
r[2]=0x8578u;
r[14]=0xc9cbcu;h_glTexEnvi(c);
r[1]=0x8598u;
r[2]=0x302u;
r[0]=0x2300u;
r[14]=0xc9cccu;h_glTexEnvi(c);
r[0]=r[5];
r[14]=0xc9cd4u;h_glEnable(c);
r[1]=r[4];
r[2]=0x4u;
r[4]=0x84c0u;
r[0]=0x5u;
r[14]=0xc9ce8u;h_glDrawArrays(c);
r[0]=r[5];
r[14]=0xc9cf0u;h_glDisable(c);
r[0]=r[6];
r[14]=0xc9cf8u;h_glDisable(c);
r[0]=r[4];
r[14]=0xc9d00u;h_glActiveTexture(c);
r[0]=r[4];
r[14]=0xc9d08u;h_glClientActiveTexture(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c9d5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[9]=R32(r[1]+0x8u);
r[0]=R32(r[1]);
r[6]=(uint32_t)(uint8_t)r[3];
r[4]=R32(r[1]+0xcu);
r[3]=r[9]-r[0];
r[14]=R32(r[1]+0x4u);
r[12]=r[3]*r[2];
r[1]=r[12]+(r[12]>>31);
r[3]=(uint32_t)((int32_t)r[1]>>1);
r[12]=r[3]+0x800u;
r[1]=(uint32_t)((int32_t)r[12]>>12);
r[12]=(uint32_t)(uint16_t)r[1];
r[1]=r[0]-r[12];
r[0]=r[4]-r[14];
r[3]=r[0]*r[2];
r[0]=r[3]+(r[3]>>31);
r[3]=(uint32_t)((int32_t)r[0]>>1);
r[2]=r[3]+0x800u;
r[0]=(uint32_t)((int32_t)r[2]>>12);
r[3]=(uint32_t)(uint16_t)r[0];
r[2]=r[14]-r[3];
r[0]=R32(r[5]+0x18cu);
r[14]=r[12]+r[9];
r[9]=r[3]+r[4];
r[4]=0x0u;
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x18u,r[4]);
W16(r[13]+0x12u,r[2]);
W16(r[13]+0x1au,r[2]);
r[2]=R32(r[5]+0x190u);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x8u,r[4]);
W16(r[13]+0xcu,r[0]);
W16(r[13]+0x8u,r[0]);
r[0]=0x8074u;
W16(r[13]+0x18u,r[14]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x1cu,r[4]);
W16(r[13]+0x16u,r[9]);
W16(r[13]+0x1cu,r[14]);
W16(r[13]+0x1eu,r[9]);
W16(r[13]+0x10u,r[1]);
W16(r[13]+0x14u,r[1]);
W32(r[13]+0x4u,r[4]);
W16(r[13]+0xeu,r[2]);
W16(r[13]+0x6u,r[2]);
W32(r[13],r[4]);
r[14]=0xc9e2cu;h_glEnableClientState(c);
r[2]=r[4];
r[3]=r[13]+0x10u;
r[1]=0x1402u;
r[0]=0x2u;
r[14]=0xc9e40u;h_glVertexPointer(c);
r[0]=0x8078u;
r[14]=0xc9e48u;h_glEnableClientState(c);
r[2]=r[4];
r[1]=0x1402u;
r[3]=r[13];
r[0]=0x2u;
r[14]=0xc9e5cu;h_glTexCoordPointer(c);
r[3]=0x800bu;
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x8006u;
if(Z){r[0]=r[3];}
r[14]=0xc9e70u;h_glBlendEquationOES(c);
r[0]=r[5]+0x188u;
r[14]=0xc9e78u;f_d51a4(c);
r[0]=0x5u;
r[1]=r[4];
r[2]=0x4u;
r[14]=0xc9e88u;h_glDrawArrays(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c9ea4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x4cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x1u;}
if((!Z&&N==V)){return;}
r[0]=R32(r[0]+0x74u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_c9ec4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[12]=R32(r[2]+0x8u);
r[4]=r[1];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9f1c;}
r[6]=(r[3]<<7);
r[1]=R32(r[0]+0xcu);
r[5]=r[6]-(r[3]<<3);
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)((int32_t)r[1]>>12);
r[8]=(uint32_t)((int32_t)r[5]>>12);
r[6]=0x0u-r[0];
r[5]=(uint32_t)((int32_t)r[3]>>12);
if(Z){goto L_c9f28;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9f74;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9f50;}
L_c9f1c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c9f28: r[0]=R32(r[4]+0x4u);
r[2]=R32(r[0]);
r[12]=R32(r[2]+0x4u);
L_c9f34: r[1]=r[5];
r[2]=r[6];
r[3]=r[8];
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_c9f50: r[0]=R32(r[4]+0x4u);
r[3]=R32(r[2]+0xcu);
r[1]=r[5];
r[2]=r[6];
r[12]=R32(r[0]);
W32(r[13],r[8]);
r[14]=0xc9f70u;
calli(c,R32(r[12]+0x0u));
goto L_c9f1c;
L_c9f74: r[0]=R32(r[4]+0x8u);
r[9]=R32(r[0]);
r[14]=0xc9f84u;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9f1c;}
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[0]);
r[12]=R32(r[1]+0x8u);
goto L_c9f34;
}
void f_c9f9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x1u;
r[3]=r[1]-0x1u;
W8(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_c9fb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
W32(r[13],r[3]);
r[3]=R8(r[13]+0x34u);
r[6]=r[0];
r[8]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[2];
if(Z){r[3]=R32(r[0]+0xcu);}
r[10]=R32(r[13]+0x2cu);
r[11]=R32(r[13]+0x30u);
if(Z){W32(r[0]+0x10u,r[3]);}
if(!Z){goto L_ca9f0;}
L_c9fec: r[1]=R32(r[8]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca048;}
{uint32_t t=r[10];r[12]=R32(t+0);r[14]=R32(t+4);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[3]=r[5]+0x0u+C;
r[5]=(r[4]>>12);
r[2]=r[5]|(r[3]<<20);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[3]=R32(r[10]+0x8u);
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[4]=r[5]+0x0u+C;
r[5]=(r[0]>>12);
W32(r[6]+0xe0u,r[2]);
r[2]=r[5]|(r[4]<<20);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
W32(r[6]+0xe4u,r[2]);
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[9]=r[5]+0x0u+C;
r[0]=(r[10]>>12);
r[4]=r[0]|(r[9]<<20);
W32(r[6]+0xe8u,r[4]);
L_ca048: r[1]=R32(r[8]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca0a8;}
r[10]=R32(r[11]);
r[3]=R32(r[11]+0x4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[10]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[5]+0x0u+C;
r[0]=(r[4]>>12);
r[2]=r[0]|(r[5]<<20);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[0]=R32(r[11]+0x8u);
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[9]=r[5]+0x0u+C;
r[4]=(r[12]>>12);
r[5]=r[4]|(r[9]<<20);
W32(r[6]+0xf0u,r[5]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[1]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
W32(r[6]+0xecu,r[2]);
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[10]=r[5]+0x0u+C;
r[1]=(r[14]>>12);
r[11]=r[1]|(r[10]<<20);
W32(r[6]+0xf4u,r[11]);
L_ca0a8: r[3]=R32(r[8]+0x44u);
r[0]=r[8]+0xcu;
r[11]=0xb6u;
W32(r[6]+0xc0u,r[3]);
r[14]=R32(r[8]+0x44u);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=r[14]-0x2u;}
if(Z){W32(r[6]+0xc0u,r[14]);}
r[14]=0xca0ccu;f_c44c4(c);
r[4]=r[0];
r[0]=r[8]+0x10u;
r[14]=0xca0d8u;f_c44c4(c);
r[1]=R32(r[6]+0xc0u);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[13]);}
r[5]=r[0];
if(Z){r[5]=r[0]+r[12];}
r[0]=r[8]+0x14u;
r[14]=0xca0f4u;f_c4500(c);
W32(r[13]+0x4u,r[0]);
r[0]=r[8]+0x18u;
r[14]=0xca100u;f_c4500(c);
r[12]=r[4]*r[11];N=r[12]>>31;Z=!r[12];
W32(r[13]+0x8u,r[0]);
if(!N){goto L_caa14;}
r[2]=~r[12];
{uint32_t x=r[12],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[11]=(r[2]>>16);
r[2]=r[11]&0x7u;
if(!N){goto L_ca17c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca174;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca16c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca168;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca164;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca160;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca15c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x10000u;}
r[3]=r[3]+0x10000u;
L_ca15c: r[3]=r[3]+0x10000u;
L_ca160: r[3]=r[3]+0x10000u;
L_ca164: r[3]=r[3]+0x10000u;
L_ca168: r[3]=r[3]+0x10000u;
L_ca16c: {uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_ca17c;}
L_ca174: {uint32_t x=r[3],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_ca174;}
L_ca17c: r[1]=0xffffu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca200;}
r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=(r[3]>>16);
r[2]=r[10]&0x7u;
if((Z||N!=V)){goto L_ca200;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1f4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1e8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1e4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1e0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1dc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca1d8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_ca1d8: r[3]=r[3]-0x10000u;
L_ca1dc: r[3]=r[3]-0x10000u;
L_ca1e0: r[3]=r[3]-0x10000u;
L_ca1e4: r[3]=r[3]-0x10000u;
L_ca1e8: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca200;}
L_ca1f4: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca1f4;}
L_ca200: r[11]=0xf75bcu;
r[1]=(uint32_t)((int32_t)r[3]>>4);
r[0]=0xb6u;
r[4]=(r[1]<<2);
r[10]=R32(r[11]);
r[2]=r[4]+0x2u;
r[9]=(uint32_t)(int16_t)R16(r[2]+r[10]);
r[2]=r[5]*r[0];N=r[2]>>31;Z=!r[2];
r[10]=r[9];
r[11]=(uint32_t)((int32_t)r[10]>>31);
if(!N){goto L_caa0c;}
r[1]=~r[2];
r[3]=(r[1]>>16);
r[1]=r[3]&0x7u;
{uint32_t x=r[2],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_ca29c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca294;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca28c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca288;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca284;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca280;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca27c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x10000u;}
r[3]=r[3]+0x10000u;
L_ca27c: r[3]=r[3]+0x10000u;
L_ca280: r[3]=r[3]+0x10000u;
L_ca284: r[3]=r[3]+0x10000u;
L_ca288: r[3]=r[3]+0x10000u;
L_ca28c: {uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_ca29c;}
L_ca294: {uint32_t x=r[3],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_ca294;}
L_ca29c: r[14]=0xffffu;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca320;}
r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[3]>>16);
r[1]=r[9]&0x7u;
if((Z||N!=V)){goto L_ca320;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca314;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca308;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca304;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca300;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca2fc;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca2f8;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_ca2f8: r[3]=r[3]-0x10000u;
L_ca2fc: r[3]=r[3]-0x10000u;
L_ca300: r[3]=r[3]-0x10000u;
L_ca304: r[3]=r[3]-0x10000u;
L_ca308: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca320;}
L_ca314: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca314;}
L_ca320: r[9]=(uint32_t)((int32_t)r[3]>>4);
r[3]=0xf75bcu;
r[0]=(r[9]<<2);
r[14]=r[0]+0x2u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[3]);
r[9]=R16(r[14]+r[5]);
if((N==V)){goto L_ca3b0;}
r[4]=~r[2];
{uint32_t x=r[2],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[14]=(r[4]>>16);
r[3]=r[14]&0x7u;
if(!N){goto L_ca3b0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca3a8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca3a0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca39c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca398;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca394;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca390;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x10000u;}
r[2]=r[2]+0x10000u;
L_ca390: r[2]=r[2]+0x10000u;
L_ca394: r[2]=r[2]+0x10000u;
L_ca398: r[2]=r[2]+0x10000u;
L_ca39c: r[2]=r[2]+0x10000u;
L_ca3a0: {uint32_t x=r[2],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!N){goto L_ca3b0;}
L_ca3a8: {uint32_t x=r[2],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(N){goto L_ca3a8;}
L_ca3b0: r[14]=0xffffu;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca438;}
r[0]=r[2]-0x10000u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=(r[0]>>16);
r[1]=r[5]&0x7u;
r[2]=r[0];
if((Z||N!=V)){goto L_ca438;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca42c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca420;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca41c;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca418;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca414;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca410;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[0]-0x10000u;}
r[2]=r[2]-0x10000u;
L_ca410: r[2]=r[2]-0x10000u;
L_ca414: r[2]=r[2]-0x10000u;
L_ca418: r[2]=r[2]-0x10000u;
L_ca41c: r[2]=r[2]-0x10000u;
L_ca420: r[2]=r[2]-0x10000u;
{uint32_t x=r[2],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca438;}
L_ca42c: r[2]=r[2]-0x80000u;
{uint32_t x=r[2],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca42c;}
L_ca438: r[1]=0xf75bcu;
r[5]=(uint32_t)((int32_t)r[2]>>4);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[5]<<2);
r[4]=R32(r[1]);
r[14]=R16(r[2]+r[4]);
if((N==V)){goto L_ca4c4;}
r[1]=~r[12];
{uint32_t x=r[12],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[2]=(r[1]>>16);
r[3]=r[2]&0x7u;
if(!N){goto L_ca4c4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4bc;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4b4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4b0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4ac;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4a8;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca4a4;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]+0x10000u;}
r[12]=r[12]+0x10000u;
L_ca4a4: r[12]=r[12]+0x10000u;
L_ca4a8: r[12]=r[12]+0x10000u;
L_ca4ac: r[12]=r[12]+0x10000u;
L_ca4b0: r[12]=r[12]+0x10000u;
L_ca4b4: {uint32_t x=r[12],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!N){goto L_ca4c4;}
L_ca4bc: {uint32_t x=r[12],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(N){goto L_ca4bc;}
L_ca4c4: r[1]=0xffffu;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca548;}
r[12]=r[12]-0x10000u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(r[12]>>16);
r[2]=r[3]&0x7u;
if((Z||N!=V)){goto L_ca548;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca53c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca530;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca52c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca528;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca524;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca520;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]-0x10000u;}
r[12]=r[12]-0x10000u;
L_ca520: r[12]=r[12]-0x10000u;
L_ca524: r[12]=r[12]-0x10000u;
L_ca528: r[12]=r[12]-0x10000u;
L_ca52c: r[12]=r[12]-0x10000u;
L_ca530: r[12]=r[12]-0x10000u;
{uint32_t x=r[12],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca548;}
L_ca53c: r[12]=r[12]-0x80000u;
{uint32_t x=r[12],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca53c;}
L_ca548: r[3]=0xf75bcu;
r[0]=(uint32_t)((int32_t)r[12]>>4);
r[2]=R32(r[13]+0x4u);
r[4]=(r[0]<<2);
r[1]=R32(r[3]);
r[5]=(uint32_t)(int16_t)R16(r[4]+r[1]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[2]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=r[0];
{uint32_t x=r[12],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[3]=r[1]+0x0u+C;
r[5]=(r[4]>>12);
r[2]=r[5]|(r[3]<<20);
r[3]=(uint32_t)(int16_t)r[14];
W32(r[6]+0xd8u,r[2]);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[0]=r[2];
r[12]=r[3];
{uint64_t t=(uint64_t)r[0]*r[10];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[14]=r[12]*r[10]+r[3];
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[1]=r[0]*r[11]+r[14];
r[5]=(r[4]>>12);
r[3]=r[1]+0x0u+C;
r[0]=r[5]|(r[3]<<20);
r[5]=R32(r[13]+0x4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[5]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[12]=r[3]+0x0u+C;
r[1]=(r[14]>>12);
r[2]=r[1]|(r[12]<<20);
r[3]=(uint32_t)(int16_t)r[9];
W32(r[6]+0xd4u,r[2]);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[0]=r[2];
r[4]=r[3];
{uint64_t t=(uint64_t)r[0]*r[10];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[9]=r[4]*r[10]+r[3];
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[3]=r[0]*r[11]+r[9];
r[1]=(r[14]>>12);
r[12]=r[3]+0x0u+C;
r[4]=r[1]|(r[12]<<20);
r[12]=R32(r[13]+0x8u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[4]*(int32_t)r[5]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
W32(r[6]+0xdcu,r[12]);
{uint32_t x=r[0],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[9]=r[1]+0x0u+C;
r[3]=(r[0]>>12);
r[14]=r[3]|(r[9]<<20);
r[0]=r[8]+0x1cu;
r[1]=r[6]+0x14u;
W32(r[6]+0xd0u,r[14]);
r[14]=0xca624u;f_ccf60(c);
r[0]=r[8]+0x28u;
r[1]=r[6]+0x20u;
r[14]=0xca630u;f_ccf60(c);
r[0]=r[8]+0x34u;
r[14]=0xca638u;f_c44c4(c);
r[3]=(r[0]<<12);
r[0]=0x167fffu;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca6c8;}
r[3]=r[3]-0x168000u;
r[4]=0x5b05dddu;
r[5]=(r[3]>>15);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint64_t t=(uint64_t)r[4]*r[5];r[12]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[2]=r[5]&0x7u;
if((Z||N!=V)){goto L_ca6c8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6bc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6b0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6ac;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6a8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6a4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca6a0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x168000u;}
r[3]=r[3]-0x168000u;
L_ca6a0: r[3]=r[3]-0x168000u;
L_ca6a4: r[3]=r[3]-0x168000u;
L_ca6a8: r[3]=r[3]-0x168000u;
L_ca6ac: r[3]=r[3]-0x168000u;
L_ca6b0: r[3]=r[3]-0x168000u;
{uint32_t x=r[3],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca6c8;}
L_ca6bc: r[3]=r[3]-0xb40000u;
{uint32_t x=r[3],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca6bc;}
L_ca6c8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca748;}
r[9]=~r[3];
r[12]=0x5b05dddu;
r[0]=(r[9]>>15);
{uint32_t x=r[3],y=0x168000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
{uint64_t t=(uint64_t)r[12]*r[0];r[5]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=r[0]&0x7u;
if(!N){goto L_ca748;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca740;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca738;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca734;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca730;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca72c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca728;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x168000u;}
r[3]=r[3]+0x168000u;
L_ca728: r[3]=r[3]+0x168000u;
L_ca72c: r[3]=r[3]+0x168000u;
L_ca730: r[3]=r[3]+0x168000u;
L_ca734: r[3]=r[3]+0x168000u;
L_ca738: {uint32_t x=r[3],y=0x168000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_ca748;}
L_ca740: {uint32_t x=r[3],y=0xb40000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_ca740;}
L_ca748: r[0]=0xb60b6u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[0]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[5]+0x0u+C;
r[2]=(r[4]>>12);
r[12]=r[2]|(r[5]<<20);
r[0]=r[8]+0x38u;
r[14]=(uint32_t)((int32_t)r[12]>>12);
W16(r[6]+0xf8u,r[14]);
r[14]=0xca770u;f_c44c4(c);
r[9]=(r[0]<<12);
r[0]=0x167fffu;
r[3]=0x0u-r[9];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ca804;}
r[3]=r[3]-0x168000u;
r[1]=0x5b05dddu;
r[14]=(r[3]>>15);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint64_t t=(uint64_t)r[1]*r[14];r[4]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[2]=r[14]&0x7u;
if((Z||N!=V)){goto L_ca804;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7f8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7ec;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7e8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7e4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7e0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca7dc;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x168000u;}
r[3]=r[3]-0x168000u;
L_ca7dc: r[3]=r[3]-0x168000u;
L_ca7e0: r[3]=r[3]-0x168000u;
L_ca7e4: r[3]=r[3]-0x168000u;
L_ca7e8: r[3]=r[3]-0x168000u;
L_ca7ec: r[3]=r[3]-0x168000u;
{uint32_t x=r[3],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ca804;}
L_ca7f8: r[3]=r[3]-0xb40000u;
{uint32_t x=r[3],y=0x168000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca7f8;}
L_ca804: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ca884;}
r[2]=~r[3];
r[4]=0x5b05dddu;
r[5]=(r[2]>>15);
{uint32_t x=r[3],y=0x168000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
{uint64_t t=(uint64_t)r[4]*r[5];r[12]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[2]=r[5]&0x7u;
if(!N){goto L_ca884;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca87c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca874;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca870;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca86c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca868;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca864;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x168000u;}
r[3]=r[3]+0x168000u;
L_ca864: r[3]=r[3]+0x168000u;
L_ca868: r[3]=r[3]+0x168000u;
L_ca86c: r[3]=r[3]+0x168000u;
L_ca870: r[3]=r[3]+0x168000u;
L_ca874: {uint32_t x=r[3],y=0x168000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_ca884;}
L_ca87c: {uint32_t x=r[3],y=0xb40000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_ca87c;}
L_ca884: r[9]=0xb60b6u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[9]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[5]+0x0u+C;
r[3]=(r[0]>>12);
r[2]=r[3]|(r[1]<<20);
r[9]=(uint32_t)((int32_t)r[2]>>12);
W16(r[6]+0xfau,r[9]);
r[4]=R32(r[8]+0x7cu);
W32(r[6]+0x2cu,r[4]);
r[5]=R32(r[8]+0x80u);
W32(r[6]+0x30u,r[5]);
r[12]=R32(r[8]+0x84u);
W32(r[6]+0x34u,r[12]);
r[14]=R32(r[8]+0x88u);
W32(r[6]+0x38u,r[14]);
r[0]=R32(r[8]+0x8cu);
W32(r[6]+0x3cu,r[0]);
r[3]=R32(r[8]+0x90u);
W32(r[6]+0x40u,r[3]);
r[1]=R32(r[8]+0x94u);
W32(r[6]+0x44u,r[1]);
r[2]=R32(r[8]+0x98u);
W32(r[6]+0x48u,r[2]);
r[9]=R32(r[8]+0x9cu);
r[2]=r[8]+0x48u;
W32(r[6]+0x4cu,r[9]);
r[4]=R32(r[8]+0xa0u);
r[9]=r[6]+0xfcu;
W32(r[6]+0x50u,r[4]);
r[5]=R32(r[8]+0xa4u);
r[4]=r[2];
W32(r[6]+0x54u,r[5]);
r[12]=R32(r[8]+0xa8u);
r[5]=r[9];
W32(r[6]+0x58u,r[12]);
r[14]=R32(r[8]+0xacu);
W32(r[6]+0x5cu,r[14]);
r[0]=R32(r[8]+0xb0u);
W32(r[6]+0x60u,r[0]);
r[3]=R32(r[8]+0xb4u);
W32(r[6]+0x64u,r[3]);
r[1]=R32(r[8]+0xb8u);
W32(r[6]+0x68u,r[1]);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[4];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[4]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[14]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[14]=r[8]+0xbcu;
r[0]=R32(r[9]+0x10u);
r[5]=r[14];
r[9]=r[6]+0x6cu;
W32(r[4]+0x10u,r[0]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[12]=r[8]+0xd0u;
r[3]=R32(r[14]+0x10u);
r[4]=r[12];
r[14]=r[6]+0x80u;
W32(r[9]+0x10u,r[3]);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[14];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[5]=r[8]+0xe4u;
r[1]=R32(r[12]+0x10u);
r[9]=r[5];
r[12]=r[8]+0xf8u;
W32(r[14]+0x10u,r[1]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[6]+0x94u;
r[4]=r[14];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[4]=r[12];
r[2]=R32(r[5]+0x10u);
W32(r[14]+0x10u,r[2]);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[6]+0xa8u;
r[5]=r[14];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[9]=R32(r[12]+0x10u);
W32(r[14]+0x10u,r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ca9f0: r[0]=r[1];
r[14]=0xca9f8u;f_c4500(c);
r[5]=R32(r[6]+0xcu);
r[1]=r[4]+r[5];
r[2]=r[1]+r[0];
W32(r[6]+0x10u,r[2]);
goto L_c9fec;
L_caa0c: r[3]=r[2];
goto L_ca29c;
L_caa14: r[3]=r[12];
goto L_ca17c;
}
void f_caa30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[4]=r[0];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[3]);}
r[5]=r[0]+0x8u;
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=r[4]+0x14u;
r[3]=r[4]+0x20u;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[5]=0x0u;
r[1]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x20u);
W32(r[4]+0xd0u,r[5]);
W32(r[4]+0x48u,r[1]);
W32(r[4]+0x58u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
W32(r[4]+0x78u,r[5]);
W32(r[4]+0x74u,r[5]);
W32(r[4]+0x6cu,r[5]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
W32(r[4]+0x68u,r[5]);
W32(r[4]+0x40u,r[5]);
W32(r[4]+0x3cu,r[5]);
W32(r[4]+0x44u,r[5]);
W32(r[4]+0x5cu,r[5]);
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
W8(r[4]+0x50u,r[5]);
W8(r[4]+0x51u,r[5]);
r[14]=0xcaaacu;f_cee30(c);
W8(r[4]+0x52u,r[5]);
W16(r[4]+0x54u,r[5]);
W32(r[4]+0x2cu,r[5]);
W32(r[4]+0x30u,r[5]);
W32(r[4]+0x34u,r[5]);
W32(r[4],r[0]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_caacc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x4cu,r[3]);
W32(r[0]+0x58u,r[3]);
W32(r[0]+0x5cu,r[3]);
W32(r[0]+0x60u,r[3]);
W32(r[0]+0x64u,r[3]);
W32(r[0]+0x68u,r[3]);
W32(r[0]+0x74u,r[3]);
W32(r[0]+0x78u,r[3]);
W32(r[0]+0x7cu,r[3]);
W32(r[0]+0xd0u,r[3]);
return;
}
void f_caafc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[1]=R8(r[0]);
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cab40;}
r[3]=0x1u;
W8(r[0],r[3]);
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cab40;}
r[0]=R32(r[3]+0x4cu);
W32(r[4]+0x8u,r[1]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
W32(r[3]+0x4cu,r[2]);
L_cab40: r[5]=0x0u;
r[6]=0x1000u;
r[0]=r[4]+0x14u;
r[1]=0x2000u;
W8(r[4],r[5]);
W32(r[4]+0xc0u,r[5]);
W32(r[4]+0xc4u,r[5]);
W32(r[4]+0xc8u,r[5]);
W32(r[4]+0xccu,r[5]);
W32(r[4]+0xd0u,r[5]);
W32(r[4]+0xd4u,r[5]);
W32(r[4]+0xd8u,r[5]);
W32(r[4]+0xe0u,r[5]);
W32(r[4]+0xe4u,r[5]);
W32(r[4]+0xe8u,r[5]);
W32(r[4]+0xecu,r[5]);
W32(r[4]+0xf0u,r[5]);
W32(r[4]+0xf4u,r[5]);
W32(r[4]+0xdcu,r[6]);
W16(r[4]+0xf8u,r[5]);
W16(r[4]+0xfau,r[5]);
r[14]=0xcab98u;f_cca48(c);
r[0]=r[4]+0x20u;
r[1]=0x2000u;
r[14]=0xcaba4u;f_cca48(c);
r[12]=r[4]|0xffu;
r[2]=r[4]|0xffu;
r[9]=r[12]|0xff00u;
r[3]=r[2]|0xff00u;
r[14]=0x1fu;
r[1]=r[9]|0xff0000u;
W32(r[4]+0x128u,r[14]);
r[9]=r[4]|0xffu;
r[14]=r[3]|0xff0000u;
r[3]=r[4]|0xffu;
r[0]=r[1]|0xff000000u;
r[12]=r[14]|0xff000000u;
r[1]=r[9]|0xff00u;
r[14]=r[3]|0xff00u;
W32(r[4]+0x6cu,r[0]);
W32(r[4]+0x70u,r[12]);
r[0]=r[1]|0xff0000u;
r[12]=r[14]|0xff0000u;
r[2]=r[0]|0xff000000u;
r[9]=r[12]|0xff000000u;
r[1]=0x64000u;
W32(r[4]+0x74u,r[2]);
W32(r[4]+0x78u,r[9]);
W32(r[4]+0x90u,r[1]);
W32(r[4]+0x12cu,r[5]);
W32(r[4]+0xfcu,r[5]);
W32(r[4]+0x7cu,r[5]);
r[14]=0xcac14u;f_cee30(c);
W32(r[4]+0x4u,r[6]);
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x10u,r[0]);
r[0]=r[4]+0x2cu;
r[14]=0xcac28u;f_ccca4(c);
W32(r[4]+0x8u,r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cac30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=r[1];
r[1]=R32(r[4]+0x90u);
r[6]=r[2];
r[5]=r[4]+0x6cu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_caca0;}
r[3]=R32(r[4]+0xa4u);
r[5]=r[4]+0x80u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cae5c;}
r[1]=R32(r[4]+0xb8u);
r[5]=r[4]+0x94u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cae6c;}
r[1]=R32(r[4]+0xa8u);
W32(r[2],r[1]);
r[2]=R32(r[4]+0xacu);
W32(r[6]+0x4u,r[2]);
r[12]=R32(r[4]+0xb0u);
W32(r[6]+0x8u,r[12]);
r[0]=R32(r[4]+0xb4u);
W32(r[6]+0xcu,r[0]);
L_cac98: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_caca0: r[8]=0x1u;
r[2]=0x0u;
L_caca8: r[1]=r[1]-r[2];
r[0]=r[0]-r[2];
r[14]=0xcacb4u;f_c5408(c);
r[3]=(r[8]<<2);
r[9]=(r[8]<<4);
r[1]=r[3]+r[9];
r[9]=r[1]+r[4];
r[14]=R8(r[5]);
r[2]=R8(r[9]+0x6cu);
r[3]=r[2]*r[0];
r[12]=0x1000u-r[0];
r[1]=r[14]*r[12]+r[3];
r[3]=r[4]&~0xffu;
r[2]=(r[1]<<12);
r[1]=R8(r[9]+0x6du);
r[14]=r[3]|(r[2]>>24);
r[2]=R8(r[5]+0x1u);
r[3]=r[1]*r[0];
r[1]=r[2]*r[12]+r[3];
r[3]=(r[1]>>4);
r[2]=r[3]&0xff00u;
r[3]=R8(r[9]+0x6eu);
r[1]=r[14]&~0xff00u;
r[14]=r[2]|r[1];
r[2]=R8(r[5]+0x2u);
r[1]=r[3]*r[0];
r[3]=r[2]*r[12]+r[1];
r[2]=r[14]&~0xff0000u;
r[1]=(r[3]<<4);
r[3]=r[1]&0xff0000u;
r[1]=r[3]|r[2];
r[14]=r[1]|0xff000000u;
W32(r[6],r[14]);
r[3]=R8(r[9]+0x70u);
r[2]=R8(r[5]+0x4u);
r[1]=r[3]*r[0];
r[3]=r[4]&~0xffu;
r[14]=r[2]*r[12]+r[1];
r[1]=R8(r[9]+0x71u);
r[2]=(r[14]<<12);
r[14]=r[3]|(r[2]>>24);
r[2]=R8(r[5]+0x5u);
r[3]=r[1]*r[0];
r[1]=r[2]*r[12]+r[3];
r[3]=(r[1]>>4);
r[2]=r[3]&0xff00u;
r[3]=R8(r[9]+0x72u);
r[1]=r[14]&~0xff00u;
r[14]=r[2]|r[1];
r[2]=R8(r[5]+0x6u);
r[1]=r[3]*r[0];
r[3]=r[2]*r[12]+r[1];
r[2]=r[14]&~0xff0000u;
r[1]=(r[3]<<4);
r[3]=r[1]&0xff0000u;
r[1]=r[3]|r[2];
r[14]=r[1]|0xff000000u;
W32(r[6]+0x4u,r[14]);
r[3]=R8(r[9]+0x74u);
r[2]=R8(r[5]+0x8u);
r[1]=r[3]*r[0];
r[3]=r[4]&~0xffu;
r[14]=r[2]*r[12]+r[1];
r[1]=R8(r[9]+0x75u);
r[2]=(r[14]<<12);
r[14]=r[3]|(r[2]>>24);
r[2]=R8(r[5]+0x9u);
r[3]=r[1]*r[0];
r[1]=r[2]*r[12]+r[3];
r[3]=(r[1]>>4);
r[2]=r[3]&0xff00u;
r[3]=R8(r[9]+0x76u);
r[1]=r[14]&~0xff00u;
r[14]=r[2]|r[1];
r[2]=R8(r[5]+0xau);
r[1]=r[3]*r[0];
r[3]=r[2]*r[12]+r[1];
r[2]=r[14]&~0xff0000u;
r[1]=(r[3]<<4);
r[3]=r[1]&0xff0000u;
r[1]=r[3]|r[2];
r[14]=r[1]|0xff000000u;
W32(r[6]+0x8u,r[14]);
r[3]=R8(r[9]+0x78u);
r[2]=R8(r[5]+0xcu);
r[1]=r[3]*r[0];
r[3]=r[4]&~0xffu;
r[14]=r[2]*r[12]+r[1];
r[1]=R8(r[9]+0x79u);
r[2]=(r[14]<<12);
r[14]=r[3]|(r[2]>>24);
r[2]=R8(r[5]+0xdu);
r[3]=r[1]*r[0];
r[1]=r[2]*r[12]+r[3];
r[3]=(r[1]>>4);
r[2]=r[3]&0xff00u;
r[3]=R8(r[9]+0x7au);
r[1]=r[14]&~0xff00u;
r[14]=r[2]|r[1];
r[2]=R8(r[5]+0xeu);
r[1]=r[3]*r[0];
r[3]=r[14]&~0xff0000u;
r[0]=r[2]*r[12]+r[1];
r[9]=(r[0]<<4);
r[2]=r[9]&0xff0000u;
r[1]=r[2]|r[3];
r[0]=r[1]|0xff000000u;
W32(r[6]+0xcu,r[0]);
goto L_cac98;
L_cae5c: r[2]=r[1];
r[8]=0x2u;
r[1]=r[3];
goto L_caca8;
L_cae6c: r[2]=r[3];
r[8]=0x3u;
goto L_caca8;
}
void f_cae78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
r[5]=r[3];
W32(r[0]+0x5cu,r[1]);
W32(r[6]+0x78u,r[3]);
r[1]=r[3];
r[3]=R32(r[3]+0x4u);
r[4]=R32(r[13]+0x1cu);
r[12]=0x0u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=R32(r[13]+0x24u);
W32(r[0]+0x7cu,r[4]);
W8(r[0]+0x52u,r[12]);
if((Z||N!=V)){goto L_caf0c;}
L_caeb8: r[8]=R32(r[1]+0x8u);
r[14]=(r[12]<<4);
r[12]=r[12]+0x1u;
r[3]=r[14]+r[8];
r[14]=R32(r[4]+0x1cu);
r[8]=R32(r[3]+0x4u);
r[0]=(r[8]<<2);
r[9]=(r[8]<<6);
r[1]=r[0]+r[9];
r[0]=r[1]-r[8];
r[3]=(r[0]<<2);
r[9]=r[3]+r[14];
r[0]=R32(r[5]+0x4u);
r[8]=R32(r[9]+0x44u);
r[1]=r[8]-0x7u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=0x1u;}
if((!C||Z)){W8(r[6]+0x52u,r[3]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[5];
if((!Z&&N==V)){goto L_caeb8;}
L_caf0c: {uint32_t t=r[2];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[6]+0xc0u;
r[12]=(r[1]<<12);
r[9]=(r[0]<<12);
r[2]=0x0u-r[12];
W32(r[6]+0x60u,r[9]);
W32(r[6]+0x64u,r[2]);
if(Z){goto L_cafd4;}
r[3]=R32(r[5]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cafd4;}
r[12]=R32(r[5]+0x8u);
r[4]=R32(r[4]+0x1cu);
r[0]=r[6];
r[14]=0x0u;
L_caf4c: r[9]=(r[14]<<4);
r[3]=r[9]+r[12];
r[14]=r[14]+0x1u;
r[9]=R32(r[3]+0x4u);
r[1]=(r[9]<<2);
r[2]=(r[9]<<6);
r[2]=r[1]+r[2];
r[3]=r[2]-r[9];
r[9]=(r[3]<<2);
r[1]=r[9]+r[4];
r[2]=R32(r[1]+0x44u);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(Z){r[2]=r[2]-0x5u;}
if(Z){W32(r[0]+0x80u,r[2]);}
if(!Z){W32(r[0]+0x80u,r[3]);}
r[3]=R32(r[5]+0x4u);
r[0]=r[0]+0x4u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_caf4c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[4]=0x0u;}
if((!Z&&N==V)){goto L_cafb0;}
goto L_cafd4;
L_cafac: r[12]=R32(r[5]+0x8u);
L_cafb0: r[0]=(r[4]<<4);
r[0]=r[0]+r[12];
r[14]=0xcafbcu;f_c4500(c);
r[12]=(uint32_t)((int32_t)r[0]>>12);
W8(r[4]+r[8],r[12]);
r[14]=R32(r[5]+0x4u);
r[4]=r[4]+0x1u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cafac;}
L_cafd4: r[8]=R32(r[13]+0x20u);
W32(r[6]+0x74u,r[10]);
W32(r[6]+0x6cu,r[10]);
W32(r[6]+0x68u,r[8]);
r[8]=0x0u;
W32(r[6]+0x70u,r[8]);
r[14]=R32(r[5]+0x4u);
{uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cb088;}
r[9]=R32(r[6]+0x7cu);
r[4]=R32(r[6]+0x78u);
r[12]=r[8];
goto L_cb014;
L_cb008: r[12]=r[12]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cb088;}
L_cb014: r[2]=R32(r[4]+0x8u);
r[3]=(r[12]<<4);
r[0]=r[3]+r[2];
r[2]=R32(r[0]+0x4u);
r[1]=(r[2]<<2);
r[3]=(r[2]<<6);
r[3]=r[1]+r[3];
r[1]=r[3]-r[2];
r[2]=R32(r[9]+0x1cu);
r[3]=(r[1]<<2);
r[2]=r[3]+r[2];
r[1]=R32(r[2]+0x44u);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cb008;}
r[1]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[0]=R16(r[2]+0x2u);
r[2]=0xf00u;
r[12]=r[12]+0x1u;
r[3]=(uint32_t)((int32_t)r[1]>>6);
r[1]=r[3]-0x1u;
r[3]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[2]>>0));
r[2]=(uint32_t)((int32_t)r[3]>>12);
r[0]=r[2]*r[1];
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[8]=r[0];}
if(!C){W32(r[6]+0x70u,r[8]);}
if(!C){r[14]=R32(r[5]+0x4u);}
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb014;}
L_cb088: r[2]=R32(r[6]+0x74u);
r[12]=~0x0u;
r[9]=r[12]+0x1u;
r[0]=r[2]+r[8];
W32(r[6]+0x74u,r[0]);
W32(r[6]+0xd4u,r[12]);
W32(r[6]+0xd0u,r[9]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cb0ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[11]=r[3];
r[3]=R32(r[0]+0x4cu);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2];
if((Z||N!=V)){goto L_cb230;}
L_cb0d8: r[0]=R32(r[4]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb19c;}
r[10]=R32(r[4]+0x8u);
r[12]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x30u);
r[8]=R32(r[4]+0x48u);
r[0]=r[4]+0x2cu;
{uint32_t t=r[13]+4;W32(t+0,r[10]);W32(t+4,r[12]);}
W32(r[13]+0xcu,r[2]);
W32(r[13],r[8]);
r[10]=R32(r[4]+0x2cu);
r[14]=0xcb10cu;f_c537c(c);
r[1]=R32(r[4]+0xcu);
r[3]=R32(r[4]+0x8u);
r[9]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13]+0x10u,r[9]);
r[8]=r[0];
r[0]=(uint32_t)((int32_t)r[1]>>12);
r[14]=0x0u-r[0];
r[0]=R32(r[6]+0x8u);
W32(r[13]+0x14u,r[14]);
r[1]=r[13]+0x10u;
r[12]=R32(r[0]);
r[14]=0xcb140u;
calli(c,R32(r[12]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb240;}
L_cb148: {uint32_t t=r[13];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=r[10]+(r[10]>>31);
r[9]=r[8]+(r[8]>>31);
r[3]=r[2]+(uint32_t)((int32_t)r[0]>>1);
r[0]=r[1]+(uint32_t)((int32_t)r[9]>>1);
r[12]=r[5]-r[0];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cb188;}
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[2]=r[12]+(r[12]>>31);
r[12]=r[11]-r[0];
r[9]=r[1]+(uint32_t)((int32_t)r[2]>>1);
r[1]=0x0u-r[9];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cb27c;}
L_cb188: r[3]=0x0u;
L_cb18c: W8(r[4]+0x4u,r[3]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cb19c: r[1]=R32(r[4]+0x48u);
r[0]=R32(r[4]+0x8u);
r[2]=r[5]-r[1];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[11]-r[1];}
if((N==V)){r[14]=R32(r[4]+0xcu);}
if((N==V)){r[12]=0x0u-r[14];}
if((N==V)){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N!=V)){goto L_cb188;}
r[3]=R32(r[13]+0x38u);
r[9]=R32(r[3]);
r[2]=(r[9]<<12);
r[3]=r[2]+r[1];
r[9]=r[3]+r[5];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb188;}
r[2]=R32(r[13]+0x38u);
r[3]=R32(r[2]+0x4u);
r[9]=(r[3]<<12);
r[2]=r[9]+r[1];
r[1]=r[2]+r[11];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb188;}
r[3]=(uint32_t)((int32_t)r[0]>>12);
r[0]=R32(r[6]+0x8u);
r[1]=(uint32_t)((int32_t)r[14]>>12);
r[14]=0x0u-r[1];
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[14]);
r[2]=R32(r[0]);
r[1]=r[13]+0x10u;
r[14]=0xcb220u;
calli(c,R32(r[2]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb188;}
r[3]=0x1u;
goto L_cb18c;
L_cb230: r[3]=R32(r[0]+0x74u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb18c;}
goto L_cb0d8;
L_cb240: r[1]=R32(r[4]+0x18u);
r[2]=R32(r[4]+0x14u);
r[0]=(uint32_t)((int32_t)r[1]>>12);
r[14]=0x0u-r[0];
r[0]=R32(r[6]+0x8u);
r[3]=(uint32_t)((int32_t)r[2]>>12);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[14]);
r[9]=R32(r[0]);
r[1]=r[13]+0x10u;
r[14]=0xcb270u;
calli(c,R32(r[9]+0x8u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb188;}
goto L_cb148;
L_cb27c: r[12]=R32(r[13]+0x38u);
r[2]=R32(r[12]);
r[9]=(r[2]<<12);
r[2]=r[5]+r[9];
r[9]=r[2]+r[0];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb188;}
r[9]=R32(r[12]+0x4u);
r[12]=(r[9]<<12);
r[3]=r[11]+r[12];
r[0]=r[3]+r[0];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb188;}
r[3]=0x1u;
goto L_cb18c;
}
void f_cb2b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
W32(r[0]+0xd4u,r[2]);
r[5]=R32(r[3]+0x4u);
r[4]=R32(r[13]+0x10u);
r[14]=0x0u;
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xd0u,r[1]);
W32(r[0]+0x78u,r[3]);
W32(r[0]+0x7cu,r[4]);
W8(r[0]+0x52u,r[14]);
r[1]=r[3];
if((Z||N!=V)){goto L_cb340;}
L_cb2ec: r[1]=R32(r[1]+0x8u);
r[2]=(r[14]<<4);
r[14]=r[14]+0x1u;
r[9]=r[2]+r[1];
r[2]=R32(r[9]+0x4u);
r[9]=R32(r[4]+0x1cu);
r[12]=(r[2]<<2);
r[1]=(r[2]<<6);
r[1]=r[12]+r[1];
r[12]=r[1]-r[2];
r[2]=(r[12]<<2);
r[12]=r[2]+r[9];
r[9]=R32(r[12]+0x44u);
r[1]=r[9]-0x7u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[2]=0x1u;}
if((!C||Z)){W8(r[0]+0x52u,r[2]);}
r[2]=R32(r[3]+0x4u);
r[1]=r[3];
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb2ec;}
L_cb340: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb3b0;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cb3b0;}
r[5]=R32(r[3]+0x8u);
r[4]=R32(r[4]+0x1cu);
r[14]=r[0];
r[9]=0x0u;
L_cb360: r[1]=(r[9]<<4);
r[2]=r[1]+r[5];
r[9]=r[9]+0x1u;
r[2]=R32(r[2]+0x4u);
r[12]=(r[2]<<2);
r[1]=(r[2]<<6);
r[1]=r[12]+r[1];
r[12]=r[1]-r[2];
r[2]=(r[12]<<2);
r[12]=r[2]+r[4];
r[1]=R32(r[12]+0x44u);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x1u;}
if(Z){r[1]=r[1]-0x5u;}
if(Z){W32(r[14]+0x80u,r[1]);}
if(!Z){W32(r[14]+0x80u,r[2]);}
r[2]=R32(r[3]+0x4u);
r[14]=r[14]+0x4u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb360;}
L_cb3b0: r[12]=~0x0u;
r[3]=r[12]+0x10000u;
W8(r[0]+0xc0u,r[12]);
W8(r[0]+0xc1u,r[12]);
W8(r[0]+0xc2u,r[12]);
W8(r[0]+0xc3u,r[12]);
W8(r[0]+0xc4u,r[12]);
W8(r[0]+0xc5u,r[12]);
W8(r[0]+0xc6u,r[12]);
W8(r[0]+0xc7u,r[12]);
W8(r[0]+0xc8u,r[12]);
W8(r[0]+0xc9u,r[12]);
W8(r[0]+0xcau,r[12]);
W8(r[0]+0xcbu,r[12]);
W8(r[0]+0xccu,r[12]);
W8(r[0]+0xcdu,r[12]);
W8(r[0]+0xceu,r[12]);
W8(r[0]+0xcfu,r[12]);
W32(r[0]+0x74u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_cb400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb5cc;}
r[3]=R32(r[0]);
r[14]=0xcb42cu;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10f600u;}
if(Z){W32(r[4]+0x5cu,r[3]);}
if(Z){goto L_cb4d0;}
r[0]=R32(r[4]+0x5cu);
r[5]=0x0u;
W32(r[13],r[5]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[5]);
if(Z){goto L_cb48c;}
r[10]=R32(r[0]);
r[1]=r[13];
r[14]=0xcb464u;
calli(c,R32(r[10]+0x0u));
r[9]=R32(r[13]);
r[2]=R32(r[4]+0x64u);
r[6]=R32(r[4]+0x60u);
r[1]=R32(r[13]+0x4u);
r[8]=(r[9]<<12);
W32(r[4]+0x34u,r[5]);
r[0]=r[2]-(r[1]<<12);
r[5]=r[8]+r[6];
W32(r[4]+0x2cu,r[5]);
W32(r[4]+0x30u,r[0]);
L_cb48c: r[14]=R32(r[4]+0x34u);
r[1]=R32(r[4]+0x2cu);
r[2]=R32(r[4]+0x8u);
r[0]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0xcu);
r[12]=R32(r[4]+0x10u);
r[1]=r[1]-r[2];
r[0]=r[0]-r[3];
r[11]=r[14]-r[12];
W32(r[4]+0x2cu,r[1]);
W32(r[4]+0x30u,r[0]);
W32(r[4]+0x34u,r[11]);
r[14]=0xcb4c0u;f_c500c(c);
W16(r[4]+0x38u,r[0]);
r[0]=r[4]+0x2cu;
r[14]=0xcb4ccu;f_c537c(c);
W32(r[4]+0x44u,r[0]);
L_cb4d0: r[1]=R32(r[4]+0x6cu);
r[5]=R32(r[4]+0x70u);
r[3]=R32(r[4]+0x74u);
r[0]=r[1]+r[5];
r[11]=r[0]-r[3];
r[0]=(r[11]<<12);
r[14]=0xcb4ecu;h___udivsi3(c);
r[11]=R32(r[4]+0x2cu);
{uint32_t x=r[0],y=0x1000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x1000u;}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[11]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[10]=(r[2]>>12);
r[2]=r[10]|(r[3]<<20);
r[10]=R32(r[4]+0x8u);
r[8]=r[10]+r[2];
W32(r[4]+0x14u,r[8]);
r[8]=R32(r[4]+0x30u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[8]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[9]=(r[2]>>12);
r[6]=r[9]|(r[3]<<20);
r[9]=R32(r[4]+0xcu);
r[14]=r[9]+r[6];
W32(r[4]+0x18u,r[14]);
r[14]=R32(r[4]+0x34u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[12]=(r[2]>>12);
r[5]=r[12]|(r[3]<<20);
r[12]=R32(r[4]+0x10u);
r[1]=r[12]+r[5];
W32(r[4]+0x1cu,r[1]);
r[1]=R32(r[4]+0x44u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+0x0u+C;
r[6]=(r[2]>>12);
r[0]=(r[0]<<1);
r[5]=r[6]|(r[3]<<20);
{uint32_t x=r[0],y=0x1000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x3cu,r[5]);
if((!Z&&N==V)){goto L_cb5d8;}
L_cb570: {uint64_t t=(uint64_t)((int64_t)(int32_t)r[11]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[5]=(r[2]>>12);
r[2]=r[5]|(r[3]<<20);
r[3]=r[10]+r[2];
W32(r[4]+0x20u,r[3]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[8]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[6]=(r[2]>>12);
r[5]=r[6]|(r[3]<<20);
r[2]=r[9]+r[5];
W32(r[4]+0x24u,r[2]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[6]=(r[2]>>12);
r[5]=r[6]|(r[3]<<20);
r[3]=r[12]+r[5];
W32(r[4]+0x28u,r[3]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[0]=r[2];
{uint32_t x=r[0],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
r[1]=r[3]+0x0u+C;
r[12]=(r[9]>>12);
r[6]=(uint32_t)((int32_t)r[1]>>12);
r[5]=r[12]|(r[1]<<20);
W32(r[4]+0x40u,r[5]);
L_cb5cc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cb5d8: r[6]=R8(r[4]+0x52u);
r[0]=0x2000u-r[0];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[4]+0x50u,r[3]);}
goto L_cb570;
}
void f_cb5f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
r[11]=r[2];
r[2]=R32(r[0]+0x10u);
r[4]=r[0];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb698;}
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb630;}
r[3]=R8(r[3]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb698;}
L_cb630: r[0]=R8(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cb698;}
r[10]=r[1]-r[2];
r[0]=r[4]+0xfcu;
r[1]=r[1]-r[2];
r[14]=0xcb64cu;f_cca5c(c);
r[3]=R32(r[4]+0x12cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if((Z||N!=V)){goto L_cb6a4;}
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cb6a4;}
r[2]=R32(r[4]+0x8u);
r[0]=0x1u;
W8(r[4],r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb698;}
r[9]=R32(r[2]+0x4cu);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
W32(r[2]+0x4cu,r[1]);
if((Z||N!=V)){W32(r[2]+0x4cu,r[3]);}
L_cb690: r[1]=0x0u;
W32(r[4]+0x8u,r[1]);
L_cb698: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cb6a4: r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb698;}
r[3]=R32(r[4]+0xc0u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
if(Z){goto L_cb7cc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cbd24;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[8]=0x0u;}
if(Z){r[8]=0x1u;}
if(!Z){goto L_cbac0;}
r[8]=r[4]+0xc4u;
r[9]=R32(r[4]+0x8u);
{uint32_t t=r[8];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=r[13]+0x40u;
r[8]=r[14];
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[14]=r[0];
r[12]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x48u);
r[2]=R16(r[9]+0x38u);
W32(r[13]+0x18u,r[2]);
L_cb710: r[2]=R32(r[11]+0x4u);
r[5]=R32(r[11]);
r[0]=r[4]+0x20u;
r[3]=r[12]-r[2];
r[9]=r[14]-r[5];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[3]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[12]=R32(r[11]+0x8u);
r[2]=r[5];
r[3]=r[6];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[9])+(((uint64_t)r[3]<<32)|r[2]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[14]=r[1]-r[12];
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+0x0u+C;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[14])+(((uint64_t)r[3]<<32)|r[2]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[1]=(r[2]>>12);
r[5]=r[1]|(r[3]<<20);
r[1]=r[10];
r[6]=(uint32_t)((int32_t)r[3]>>12);
W32(r[4]+0x4u,r[5]);
r[14]=0xcb760u;f_ccf1c(c);
r[3]=R32(r[4]+0xc0u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_cba74;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cbaf4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cbcb4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x8u);}
if(Z){r[1]=R32(r[3]+0xd0u);}
if(Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_cb8fc;}
r[12]=R32(r[3]+0x44u);
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cb8fc;}
r[2]=0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[4],r[2]);
if(Z){goto L_cb698;}
r[9]=R32(r[3]+0x4cu);
W32(r[4]+0x8u,r[1]);
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
W32(r[3]+0x4cu,r[0]);
goto L_cb698;
L_cb7cc: r[8]=R32(r[4]+0x8u);
r[1]=R32(r[8]+0x6cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cba90;}
r[1]=0x1000u;
r[2]=0x0u;
r[5]=r[1];
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[13]+0x28u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[6]=r[2];
L_cb7fc: r[3]=R32(r[8]+0x2cu);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[12]=r[2];
r[14]=r[3];
{uint64_t t=(uint64_t)r[12]*r[5];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[9]=r[14]*r[5]+r[3];
r[14]=R32(r[8]+0x8u);
r[3]=r[12]*r[6]+r[9];
r[12]=(r[2]>>12);
r[9]=r[12]|(r[3]<<20);
r[3]=R32(r[8]+0x30u);
r[2]=r[14]+r[9];
W32(r[13]+0x40u,r[2]);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[5]=r[2];
r[6]=r[3];
{uint64_t t=(uint64_t)r[5]*r[0];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[12]=r[6]*r[0]+r[3];
r[9]=(r[2]>>12);
r[3]=r[5]*r[1]+r[12];
r[12]=R32(r[8]+0xcu);
r[14]=r[9]|(r[3]<<20);
r[3]=R32(r[8]+0x34u);
r[2]=r[12]+r[14];
W32(r[13]+0x44u,r[2]);
r[2]=r[3];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[5]=r[2];
r[6]=r[3];
{uint64_t t=(uint64_t)r[5]*r[0];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[12]=R32(r[8]+0x10u);
r[9]=r[6]*r[0]+r[3];
r[0]=(r[2]>>12);
r[3]=r[5]*r[1]+r[9];
r[14]=r[0]|(r[3]<<20);
r[2]=r[12]+r[14];
r[0]=r[8]+0x2cu;
W32(r[13]+0x48u,r[2]);
r[14]=0xcb8a0u;f_c537c(c);
r[2]=r[13]+0x28u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[4]+0x8u);
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[5]=r[0];
r[6]=r[1];
{uint64_t t=(uint64_t)r[5]*r[2];r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[9]=r[6]*r[2]+r[1];
{uint32_t x=r[0],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[5]*r[3]+r[9];
r[6]=R32(r[4]+0xc0u);
r[3]=r[1]+0x0u+C;
r[2]=R16(r[12]+0x38u);
r[8]=(r[0]>>12);
r[14]=r[8]|(r[3]<<20);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[14];
W32(r[13]+0x18u,r[2]);
if(Z){goto L_cbb00;}
r[14]=R32(r[13]+0x40u);
r[12]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x48u);
goto L_cb710;
L_cb8fc: r[0]=r[4]+0x14u;
r[1]=r[10];
r[14]=0xcb908u;f_ccf1c(c);
r[6]=r[0];
L_cb90c: r[14]=(uint32_t)(int16_t)R16(r[4]+0x32u);
r[1]=R16(r[4]+0x2cu);
{uint32_t x=r[10],y=(r[14]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[5]=(uint32_t)(int16_t)R16(r[4]+0x36u);
r[1]=R16(r[4]+0x30u);
{uint32_t x=r[10],y=(r[5]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[3]=(uint32_t)(int16_t)R16(r[4]+0x3au);
r[1]=R16(r[4]+0x34u);
{uint32_t x=r[10],y=(r[3]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[12]=(uint32_t)(int16_t)R16(r[4]+0x3eu);
r[1]=R16(r[4]+0x38u);
{uint32_t x=r[10],y=(r[12]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[2]=(uint32_t)(int16_t)R16(r[4]+0x42u);
r[1]=R16(r[4]+0x3cu);
{uint32_t x=r[10],y=(r[2]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[0]=(uint32_t)(int16_t)R16(r[4]+0x46u);
r[1]=R16(r[4]+0x40u);
{uint32_t x=r[10],y=(r[0]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4au);
r[1]=R16(r[4]+0x44u);
{uint32_t x=r[10],y=(r[9]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[14]=(uint32_t)(int16_t)R16(r[4]+0x4eu);
r[1]=R16(r[4]+0x48u);
{uint32_t x=r[10],y=(r[14]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[5]=(uint32_t)(int16_t)R16(r[4]+0x52u);
r[1]=R16(r[4]+0x4cu);
{uint32_t x=r[10],y=(r[5]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[3]=(uint32_t)(int16_t)R16(r[4]+0x56u);
r[1]=R16(r[4]+0x50u);
{uint32_t x=r[10],y=(r[3]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[12]=(uint32_t)(int16_t)R16(r[4]+0x5au);
r[1]=R16(r[4]+0x54u);
{uint32_t x=r[10],y=(r[12]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[2]=(uint32_t)(int16_t)R16(r[4]+0x5eu);
r[1]=R16(r[4]+0x58u);
{uint32_t x=r[10],y=(r[2]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[0]=(uint32_t)(int16_t)R16(r[4]+0x62u);
r[1]=R16(r[4]+0x5cu);
{uint32_t x=r[10],y=(r[0]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[9]=(uint32_t)(int16_t)R16(r[4]+0x66u);
r[1]=R16(r[4]+0x60u);
{uint32_t x=r[10],y=(r[9]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[14]=(uint32_t)(int16_t)R16(r[4]+0x6au);
r[1]=R16(r[4]+0x64u);
{uint32_t x=r[10],y=(r[14]<<2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cba6c;}
r[1]=(uint32_t)(int16_t)R16(r[4]+0x68u);
L_cba00: r[0]=R32(r[4]+0xbcu);
r[14]=0xcba08u;f_cf318(c);
r[0]=r[4];
r[1]=r[10];
r[2]=r[13]+0x30u;
r[14]=0xcba18u;f_cac30(c);
r[1]=R32(r[4]+0xc0u);
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[5]=0x0u;}
if(Z){r[5]=0x1u;}
if(!Z){r[0]=r[5];}
if(Z){goto L_cba80;}
L_cba34: r[2]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x14u);
r[3]=r[13]+0x30u;
W32(r[13],r[2]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x10u,r[0]);
r[1]=r[11];
r[0]=r[13]+0x40u;
r[2]=R32(r[13]+0x18u);
r[3]=r[6];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xcu,r[5]);
r[14]=0xcba68u;f_ceb24(c);
goto L_cb698;
L_cba6c: r[1]=(uint32_t)(int16_t)r[1];
goto L_cba00;
L_cba74: r[0]=R32(r[4]+0x8u);
r[6]=R32(r[0]+0x44u);
goto L_cb90c;
L_cba80: r[0]=r[4]+0x14u;
r[1]=r[10];
r[14]=0xcba8cu;f_ccf1c(c);
goto L_cba34;
L_cba90: r[5]=(r[10]<<6);
r[0]=r[5]-(r[10]<<2);
r[14]=0xcba9cu;h___udivsi3(c);
r[2]=r[0];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[5]=r[2];
r[6]=r[3];
r[0]=r[2];
r[1]=r[3];
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[3]);
goto L_cb7fc;
L_cbac0: {uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cbb30;}
r[12]=R32(r[4]+0x8u);
r[6]=r[13]+0x40u;
r[5]=r[12]+0x20u;
r[14]=R16(r[12]+0x38u);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[14]=r[0];
r[12]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x48u);
goto L_cb710;
L_cbaf4: r[1]=R32(r[4]+0x8u);
r[6]=R32(r[1]+0x40u);
goto L_cb90c;
L_cbb00: r[3]=(uint32_t)(int16_t)R16(r[4]+0xfau);
r[9]=r[2];
r[2]=R16(r[4]+0xf8u);
r[14]=R32(r[13]+0x40u);
r[6]=r[3]*r[10];
r[5]=r[9]+r[2];
r[12]=R32(r[13]+0x44u);
r[0]=r[5]+(uint32_t)((int32_t)r[6]>>12);
r[1]=(uint32_t)(uint16_t)r[0];
W32(r[13]+0x18u,r[1]);
r[1]=R32(r[13]+0x48u);
goto L_cb710;
L_cbb30: r[2]=R32(r[4]+0xe0u);
r[3]=R32(r[4]+0xe4u);
r[14]=R32(r[4]+0xc4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[10]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[0]=(r[0]>>12);
r[5]=r[0]|(r[1]<<20);
r[9]=r[14]+r[5];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[10]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
W32(r[13]+0x40u,r[9]);
r[12]=r[6];
r[9]=R32(r[4]+0xe8u);
r[6]=(r[5]>>12);
r[1]=r[6]|(r[12]<<20);
r[5]=r[10];
r[6]=(uint32_t)((int32_t)r[5]>>31);
r[0]=R32(r[4]+0xc8u);
W32(r[13]+0x20u,r[5]);
W32(r[13]+0x24u,r[6]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[10]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[14]=r[0]+r[1];
r[12]=r[6];
r[1]=R32(r[4]+0xccu);
r[6]=(r[5]>>12);
r[5]=R32(r[4]+0xdcu);
r[2]=r[6]|(r[12]<<20);
r[0]=r[1]+r[2];
W32(r[13]+0x48u,r[0]);
r[1]=r[10]+r[5];
r[0]=r[10];
W32(r[13]+0x44u,r[14]);
r[14]=0xcbbacu;f_c5408(c);
r[14]=R32(r[4]+0xd0u);
r[1]=R32(r[4]+0xd4u);
r[3]=R32(r[13]+0x44u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[0]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[12]=(r[5]>>12);
r[2]=r[12]|(r[6]<<20);
r[6]=R32(r[13]+0x40u);
r[12]=r[6]+r[2];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[2]=R32(r[4]+0xd8u);
r[14]=r[5];
r[9]=(r[14]>>12);
r[6]=r[9]|(r[6]<<20);
r[9]=r[3]+r[6];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[0]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[3]=R32(r[13]+0x48u);
r[0]=(r[5]>>12);
r[2]=r[0]|(r[6]<<20);
r[0]=r[3]+r[2];
r[2]=r[13]+0x20u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[5]=r[2];
r[6]=r[3];
{uint64_t t=(uint64_t)r[5]*r[5];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[3]=r[6]*r[5]+r[3];
r[3]=r[5]*r[6]+r[3];
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[14]=r[3]+0x0u+C;
r[1]=(r[5]>>12);
r[6]=r[1]|(r[14]<<20);
r[3]=R32(r[4]+0xecu);
r[1]=(uint32_t)((int32_t)r[6]>>1);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[1]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[3]=R32(r[4]+0xf0u);
r[2]=r[5];
r[14]=(r[2]>>12);
r[6]=r[14]|(r[6]<<20);
r[14]=r[12]+r[6];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[1]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[3]=R32(r[4]+0xf4u);
r[2]=r[5];
W32(r[13]+0x40u,r[14]);
r[12]=(r[2]>>12);
r[6]=r[12]|(r[6]<<20);
r[12]=r[9]+r[6];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[1]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[3]=R16(r[4]+0xf8u);
W32(r[13]+0x44u,r[12]);
r[1]=(r[5]>>12);
r[5]=r[1]|(r[6]<<20);
r[6]=(uint32_t)(int16_t)R16(r[4]+0xfau);
r[1]=r[0]+r[5];
r[0]=R32(r[4]+0xc0u);
W32(r[13]+0x48u,r[1]);
r[9]=r[6]*r[10];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+(uint32_t)((int32_t)r[9]>>12);
r[2]=(uint32_t)(uint16_t)r[2];
W32(r[13]+0x18u,r[2]);
if(!Z){goto L_cb710;}
r[6]=R32(r[4]+0x8u);
r[5]=R16(r[6]+0x38u);
r[9]=r[2]+r[5];
r[3]=(uint32_t)(uint16_t)r[9];
W32(r[13]+0x18u,r[3]);
goto L_cb710;
L_cbcb4: r[1]=r[10];
r[0]=r[4]+0x14u;
r[14]=0xcbcc0u;f_ccf1c(c);
r[1]=R32(r[4]+0x8u);
r[12]=(r[8]<<1);
r[6]=R32(r[1]+0x44u);
r[9]=r[6]-r[8];
r[3]=(r[9]<<1);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=r[0];}
if((N==V)){r[6]=r[12];}
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x1u;}
if((!Z&&N==V)){W8(r[1]+0x50u,r[0]);}
if((!Z&&N==V)){r[6]=r[3];}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cb90c;}
r[2]=0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[4],r[2]);
if(Z){goto L_cb698;}
r[9]=R32(r[1]+0x4cu);
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
W32(r[1]+0x4cu,r[0]);
if((Z||N!=V)){W32(r[1]+0x4cu,r[3]);}
goto L_cb690;
L_cbd24: r[6]=R32(r[4]+0x8u);
r[5]=r[13]+0x40u;
r[0]=r[6]+0x14u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=R32(r[6]+0x44u);
r[0]=R32(r[6]+0x3cu);
r[14]=0xcbd44u;f_c5408(c);
r[1]=0x1000u-r[0];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[1]=R32(r[4]+0xd0u);
{uint32_t x=r[5],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[3]=r[6]+0x0u+C;
r[9]=(r[8]>>12);
r[2]=r[9]|(r[3]<<20);
{uint32_t x=r[0],y=0x1000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[2]<<2);
r[2]=R32(r[4]+0xd4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[9]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[12]=r[5];
if((N==V)){r[3]=0x1u;}
r[14]=(r[12]>>12);
r[8]=r[14]|(r[6]<<20);
r[6]=R32(r[13]+0x40u);
r[14]=r[6]+r[8];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[9]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[8]=R32(r[4]+0xd8u);
if((N==V)){r[2]=R32(r[4]+0x8u);}
r[12]=(r[5]>>12);
r[5]=r[12]|(r[6]<<20);
r[6]=R32(r[13]+0x44u);
if((N!=V)){r[2]=R32(r[4]+0x8u);}
W32(r[13]+0x40u,r[14]);
r[12]=r[6]+r[5];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[8]*(int32_t)r[9]);r[5]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[8]=R16(r[2]+0x38u);
W32(r[13]+0x44u,r[12]);
r[1]=(r[5]>>12);
r[5]=r[1]|(r[6]<<20);
r[6]=R32(r[13]+0x48u);
W32(r[13]+0x18u,r[8]);
r[8]=0x0u;
r[1]=r[6]+r[5];
W32(r[13]+0x48u,r[1]);
if((N==V)){W8(r[2]+0x50u,r[3]);}
goto L_cb710;
}
void f_cbddc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[4]=r[0];
r[0]=R32(r[0]+0x78u);
W32(r[13]+0x10u,r[2]);
r[8]=R32(r[13]+0x10u);
r[10]=R32(r[4]+0x7cu);
r[2]=R32(r[0]+0x8u);
r[5]=(uint32_t)(uint8_t)r[3];
r[14]=(r[8]<<4);
r[12]=r[14]+r[2];
W32(r[13]+0x14u,r[1]);
r[6]=R32(r[12]+0x4u);
r[0]=R32(r[10]+0x1cu);
W32(r[13]+0x18u,r[12]);
r[9]=(r[6]<<6);
r[11]=(r[6]<<2);
r[3]=r[11]+r[9];
r[1]=r[3]-r[6];
r[8]=(r[1]<<2);
r[10]=r[8]+r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0xcbe40u;f_ce41c(c);
r[11]=R16(r[4]+0x38u);
r[9]=0xb40b40b5u;
r[2]=R32(r[4]+0x4cu);
r[12]=R32(r[4]+0x58u);
r[6]=(r[11]>>1);
r[14]=r[2]+0x1u;
{uint64_t t=(uint64_t)r[9]*r[6];r[1]=(uint32_t)t;r[6]=(uint32_t)(t>>32);}
r[1]=R32(r[4]+0x7cu);
W32(r[4]+0x4cu,r[14]);
r[3]=(r[6]>>6);
r[2]=r[1]+0xcu;
r[6]=(uint32_t)(uint16_t)r[3];
r[3]=r[6];
W32(r[0]+0x8u,r[4]);
W32(r[0]+0xbcu,r[12]);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=r[10];
r[2]=0x0u;
r[8]=r[0];
W32(r[13]+0x8u,r[2]);
r[14]=0xcbe94u;f_c9fb0(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cbf34;}
r[1]=r[4]+0x14u;
{uint32_t t=r[1];r[1]=R32(t+0);r[3]=R32(t+4);r[11]=R32(t+8);}
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x1cu,r[1]);
L_cbeac: r[0]=r[10]+0x3cu;
r[14]=0xcbeb4u;f_c4500(c);
r[12]=r[0];
r[0]=r[10]+0x40u;
W32(r[13]+0xcu,r[12]);
r[14]=0xcbec4u;f_c4500(c);
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=r[9],t;t=x|y;N=t>>31;Z=!t;r[1]=t;}
r[12]=r[0];
if(!Z){goto L_cbfa4;}
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
W32(r[8]+0xccu,r[11]);
W32(r[8]+0xc8u,r[0]);
W32(r[8]+0xc4u,r[14]);
L_cbee8: r[0]=r[10];
r[14]=0xcbef0u;f_c4500(c);
r[9]=R32(r[13]+0x10u);
r[2]=(r[9]<<2);
r[9]=r[2]+r[4];
r[2]=R32(r[13]+0x18u);
r[12]=(r[0]<<6);
r[3]=r[0];
r[14]=r[12]-(r[0]<<2);
r[0]=(r[14]>>31);
r[1]=r[0]+(uint32_t)((int32_t)r[14]>>12);
r[12]=r[1]&~0x1u;
W32(r[9]+0x80u,r[12]);
r[0]=r[4];
r[1]=R32(r[13]+0x14u);
r[14]=0xcbf28u;f_c9ec4(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cbf34: r[0]=R32(r[4]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc180;}
r[9]=0x10f600u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc180;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[0];}
W32(r[13]+0x24u,r[5]);
W32(r[13]+0x28u,r[5]);
if(Z){W32(r[13]+0x20u,r[11]);}
if(Z){W32(r[13]+0x1cu,r[11]);}
if(Z){goto L_cbeac;}
r[3]=R32(r[0]);
r[1]=r[13]+0x24u;
r[14]=0xcbf78u;
calli(c,R32(r[3]+0x0u));
r[9]=R32(r[13]+0x24u);
r[14]=R32(r[4]+0x64u);
r[11]=R32(r[13]+0x28u);
r[2]=R32(r[4]+0x60u);
r[1]=(r[9]<<12);
r[12]=r[14]-(r[11]<<12);
r[0]=r[1]+r[2];
r[11]=r[5];
W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x20u,r[12]);
goto L_cbeac;
L_cbfa4: r[1]=R32(r[8]+0xc0u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc160;}
r[5]=0xb6u;
r[3]=r[6]*r[5];
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc1b0;}
r[2]=r[3]-0x10000u;
{uint32_t x=r[2],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[2]>>16);
r[1]=r[0]&0x7u;
if((N!=V)){goto L_cc038;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc02c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc020;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc01c;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc018;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc014;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc010;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]-0x10000u;}
r[2]=r[2]-0x10000u;
L_cc010: r[2]=r[2]-0x10000u;
L_cc014: r[2]=r[2]-0x10000u;
L_cc018: r[2]=r[2]-0x10000u;
L_cc01c: r[2]=r[2]-0x10000u;
L_cc020: r[2]=r[2]-0x10000u;
{uint32_t x=r[2],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc038;}
L_cc02c: r[2]=r[2]-0x80000u;
{uint32_t x=r[2],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cc02c;}
L_cc038: r[5]=0xf75bcu;
r[14]=(uint32_t)((int32_t)r[2]>>4);
r[3]=r[3]-0x10000u;
r[1]=(r[14]<<2);
r[2]=R32(r[5]);
r[6]=r[1]+0x2u;
r[0]=(r[3]>>16);
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R16(r[6]+r[2]);
r[2]=r[0]&0x7u;
if((N!=V)){goto L_cc0c8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0bc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0b0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0ac;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0a8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0a4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc0a0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_cc0a0: r[3]=r[3]-0x10000u;
L_cc0a4: r[3]=r[3]-0x10000u;
L_cc0a8: r[3]=r[3]-0x10000u;
L_cc0ac: r[3]=r[3]-0x10000u;
L_cc0b0: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc0c8;}
L_cc0bc: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cc0bc;}
L_cc0c8: r[6]=(uint32_t)((int32_t)r[3]>>4);
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(r[6]<<1);
L_cc0d4: r[14]=0xf75bcu;
r[0]=(r[3]<<1);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[9]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[5]=R32(r[14]);
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+0x0u+C;
r[6]=(r[2]>>12);
r[14]=(uint32_t)(int16_t)R16(r[0]+r[5]);
r[5]=r[6]|(r[3]<<20);
r[0]=R32(r[13]+0x1cu);
W32(r[8]+0xccu,r[11]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+0x0u+C;
r[6]=r[0]-r[5];
r[0]=(r[2]>>12);
r[5]=r[0]|(r[3]<<20);
r[3]=r[6]-r[5];
W32(r[8]+0xc4u,r[3]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[1]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[6]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[12]=r[3]+0x0u+C;
{uint32_t x=r[0],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[5]=(r[2]>>12);
r[1]=r[1]+0x0u+C;
r[3]=r[5]|(r[12]<<20);
r[9]=(r[0]>>12);
r[2]=r[6]+r[3];
r[5]=r[9]|(r[1]<<20);
r[12]=r[2]-r[5];
r[6]=(uint32_t)((int32_t)r[1]>>12);
W32(r[8]+0xc8u,r[12]);
goto L_cbee8;
L_cc160: r[14]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
W32(r[8]+0xccu,r[11]);
r[3]=r[9]+r[14];
r[9]=r[2]+r[0];
W32(r[8]+0xc4u,r[3]);
W32(r[8]+0xc8u,r[9]);
goto L_cbee8;
L_cc180: r[2]=R32(r[4]+0x30u);
r[0]=R32(r[4]+0xcu);
r[9]=R32(r[4]+0x2cu);
r[3]=R32(r[4]+0x8u);
r[14]=R32(r[4]+0x34u);
r[12]=R32(r[4]+0x10u);
r[11]=r[2]+r[0];
r[1]=r[9]+r[3];
W32(r[13]+0x20u,r[11]);
r[11]=r[14]+r[12];
W32(r[13]+0x1cu,r[1]);
goto L_cbeac;
L_cc1b0: r[1]=0xf75bcu;
r[3]=(uint32_t)((int32_t)r[3]>>4);
r[3]=(r[3]<<1);
r[14]=r[3]+0x1u;
r[5]=R32(r[1]);
r[6]=(r[14]<<1);
r[1]=(uint32_t)(int16_t)R16(r[6]+r[5]);
goto L_cc0d4;
}
void f_cc1dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[0]+0x68u);
r[8]=r[0];
r[10]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x1u;}
r[11]=r[2];
if(!Z){W32(r[0]+0x68u,r[3]);}
if(!Z){goto L_cc3b8;}
r[1]=R16(r[0]+0x54u);
{uint32_t x=r[1],y=0x3u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_cc3c4;}
r[2]=R8(r[0]+0x52u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc3c4;}
L_cc228: r[0]=R32(r[8]+0xd0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc248;}
r[9]=R32(r[8]+0x74u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc3cc;}
L_cc240: r[3]=0x0u;
L_cc244: W32(r[8]+0x74u,r[3]);
L_cc248: r[3]=R32(r[8]+0x74u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc2f8;}
r[2]=r[3]-0x1u;
W32(r[8]+0x74u,r[2]);
r[2]=R32(r[8]+0x78u);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cc2f8;}
r[5]=r[8];
r[4]=r[8];
r[6]=0x0u;
goto L_cc294;
L_cc27c: r[0]=R32(r[2]+0x4u);
r[6]=r[6]+0x1u;
r[4]=r[4]+0x4u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
if((Z||N!=V)){goto L_cc2f8;}
L_cc294: r[3]=R32(r[4]+0x80u);
r[1]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x80u,r[1]);
if(!Z){goto L_cc27c;}
r[9]=R8(r[5]+0xc0u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc27c;}
r[2]=r[6];
r[0]=r[8];
r[1]=r[10];
r[3]=0x1u;
r[14]=0xcc2c8u;f_cbddc(c);
r[12]=R8(r[5]+0xc0u);
r[6]=r[6]+0x1u;
r[4]=r[4]+0x4u;
{uint32_t x=r[12],y=0xffu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]-0x1u;}
if(!Z){r[2]=R32(r[8]+0x78u);}
if(Z){r[2]=R32(r[8]+0x78u);}
if(!Z){W8(r[5]+0xc0u,r[12]);}
r[5]=r[5]+0x1u;
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cc294;}
L_cc2f8: r[2]=R8(r[8]+0x50u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc3a4;}
r[2]=R8(r[8]+0x51u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc3a4;}
r[12]=R32(r[8]+0x78u);
r[1]=R32(r[12]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cc39c;}
r[4]=r[2];
goto L_cc338;
L_cc328: r[1]=R32(r[12]+0x4u);
r[4]=r[4]+0x1u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cc39c;}
L_cc338: r[2]=R32(r[12]+0x8u);
r[3]=(r[4]<<4);
r[9]=R32(r[8]+0x7cu);
r[0]=r[3]+r[2];
r[3]=R32(r[0]+0x4u);
r[0]=R32(r[9]+0x1cu);
r[1]=(r[3]<<2);
r[9]=(r[3]<<6);
r[2]=r[1]+r[9];
r[1]=r[2]-r[3];
r[9]=(r[1]<<2);
r[3]=r[9]+r[0];
r[3]=R32(r[3]+0x44u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc328;}
r[1]=r[10];
r[2]=r[4];
r[0]=r[8];
r[3]=r[3]-0x5u;
r[14]=0xcc388u;f_cbddc(c);
r[12]=R32(r[8]+0x78u);
r[4]=r[4]+0x1u;
r[1]=R32(r[12]+0x4u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cc338;}
L_cc39c: r[12]=0x1u;
W8(r[8]+0x51u,r[12]);
L_cc3a4: r[3]=R16(r[8]+0x54u);
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_cc534;}
L_cc3b0: r[9]=r[3]+0x1u;
W16(r[8]+0x54u,r[9]);
L_cc3b8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cc3c4: r[14]=0xcc3c8u;f_cb400(c);
goto L_cc228;
L_cc3cc: r[14]=0x0u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xcu,r[14]);
r[12]=R32(r[0]);
r[1]=R32(r[8]+0xd4u);
r[2]=r[13]+0x8u;
r[3]=r[13]+0x10u;
r[14]=0xcc3f0u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc240;}
r[1]=R32(r[13]+0x10u);
r[0]=0xb6u;
r[3]=r[1]*r[0];N=r[3]>>31;Z=!r[3];
if(!N){goto L_cc478;}
r[1]=~r[3];
{uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[2]=(r[1]>>16);
r[2]=r[2]&0x7u;
if(!N){goto L_cc478;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc470;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc468;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc464;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc460;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc45c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc458;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x10000u;}
r[3]=r[3]+0x10000u;
L_cc458: r[3]=r[3]+0x10000u;
L_cc45c: r[3]=r[3]+0x10000u;
L_cc460: r[3]=r[3]+0x10000u;
L_cc464: r[3]=r[3]+0x10000u;
L_cc468: {uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_cc478;}
L_cc470: {uint32_t x=r[3],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_cc470;}
L_cc478: {uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc4f8;}
r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(r[3]>>16);
r[2]=r[0]&0x7u;
if((N!=V)){goto L_cc4f8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4ec;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4e0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4dc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4d8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4d4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc4d0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_cc4d0: r[3]=r[3]-0x10000u;
L_cc4d4: r[3]=r[3]-0x10000u;
L_cc4d8: r[3]=r[3]-0x10000u;
L_cc4dc: r[3]=r[3]-0x10000u;
L_cc4e0: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc4f8;}
L_cc4ec: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cc4ec;}
L_cc4f8: W16(r[8]+0x38u,r[3]);
r[3]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[8]+0x10u,r[2]);
r[1]=(r[3]<<12);
r[3]=R32(r[8]+0x5cu);
r[12]=(r[0]<<12);
r[9]=0x0u-r[12];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0x8u,r[1]);
W32(r[8]+0xcu,r[9]);
if(Z){goto L_cc558;}
r[3]=0xffffu;
goto L_cc244;
L_cc534: r[14]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x4u);
r[0]=r[8];
r[1]=r[10];
r[2]=r[11];
W32(r[13],r[14]);
r[14]=0xcc550u;f_cb0ac(c);
r[3]=R16(r[8]+0x54u);
goto L_cc3b0;
L_cc558: r[12]=r[8]+0x8u;
r[3]=0xffffu;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=r[8]+0x14u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
goto L_cc244;
}
void f_cc574(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[2]);
r[2]=R32(r[13]+0x38u);
r[1]=R32(r[1]+0x8u);
r[4]=r[0];
W32(r[13]+0x30u,r[3]);
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x3cu,r[1]);
r[0]=(r[9]<<4);
r[3]=r[1]+r[0];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cc750;}
r[14]=R32(r[13]+0x70u);
r[12]=0xb6u;
r[8]=r[14]*r[12];
L_cc5c0: r[0]=R32(r[13]+0x3cu);
r[14]=0xcc5c8u;f_c4500(c);
r[1]=(uint32_t)((int32_t)r[0]>>12);
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x40u,r[1]);
r[2]=R32(r[0]+0x4u);
r[3]=(r[2]<<2);
r[14]=(r[2]<<6);
r[12]=r[3]+r[14];
r[9]=r[12]-r[2];
r[2]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x40u);
r[0]=(r[9]<<2);
r[1]=R32(r[2]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+r[1];
W32(r[13]+0x44u,r[0]);
if((Z||N!=V)){goto L_cc708;}
r[12]=0x0u;
r[9]=r[2]+0xcu;
r[6]=r[0]+0x3cu;
r[5]=r[0]+0x40u;
W32(r[13]+0x48u,r[12]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x14u,r[6]);
W32(r[13]+0x10u,r[5]);
goto L_cc654;
L_cc62c: r[0]=r[4]+0x8u;
r[9]=r[5]+0xc4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_cc63c: r[1]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x40u);
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[0]);
if(Z){goto L_cc708;}
L_cc654: r[0]=R32(r[13]+0x30u);
r[14]=0xcc65cu;f_ce41c(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[4]+0x58u);
if(!Z){r[3]=R32(r[4]+0x4cu);}
r[14]=R32(r[13]+0xcu);
r[2]=0x1u;
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[4]+0x4cu,r[3]);}
r[3]=R32(r[13]+0x34u);
W32(r[0]+0xbcu,r[1]);
W32(r[0]+0x8u,r[4]);
r[1]=R32(r[13]+0x44u);
W32(r[13],r[3]);
W32(r[13]+0x8u,r[2]);
r[3]=R32(r[13]+0x70u);
r[2]=R32(r[13]+0x6cu);
W32(r[13]+0x4u,r[14]);
r[5]=r[0];
r[14]=0xcc6a4u;f_c9fb0(c);
r[0]=R32(r[13]+0x14u);
r[14]=0xcc6acu;f_c4500(c);
r[6]=r[0];
r[0]=R32(r[13]+0x10u);
r[14]=0xcc6b8u;f_c4500(c);
{uint32_t x=r[0],y=r[6],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
r[12]=r[0];
if(Z){goto L_cc62c;}
r[2]=R32(r[5]+0xc0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc75c;}
r[9]=R32(r[4]+0x8u);
r[12]=R32(r[4]+0x10u);
r[3]=R32(r[4]+0xcu);
r[1]=r[6]+r[9];
W32(r[5]+0xc4u,r[1]);
r[1]=R32(r[13]+0x48u);
W32(r[5]+0xccu,r[12]);
r[12]=R32(r[13]+0x40u);
r[14]=r[0]+r[3];
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xc8u,r[14]);
W32(r[13]+0x48u,r[0]);
if(!Z){goto L_cc654;}
L_cc708: r[0]=R32(r[13]+0x44u);
r[14]=0xcc710u;f_c4500(c);
r[14]=R32(r[13]+0x6cu);
r[1]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x3cu);
r[3]=r[0]+r[14];
r[0]=r[4];
r[14]=0xcc728u;f_c9ec4(c);
r[0]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x3cu);
r[3]=R32(r[0]+0x4u);
r[2]=R32(r[0]+0x8u);
r[9]=r[1]+0x10u;
W32(r[13]+0x3cu,r[9]);
r[12]=(r[3]<<4);
r[3]=r[12]+r[2];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_cc5c0;}
L_cc750: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cc75c: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cca24;}
r[3]=~r[8];
r[0]=(r[3]>>16);
{uint32_t x=r[8],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[2]=r[0]&0x7u;
if(!N){goto L_cc7d4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7cc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7c4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7c0;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7bc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7b8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc7b4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x10000u;}
r[3]=r[3]+0x10000u;
L_cc7b4: r[3]=r[3]+0x10000u;
L_cc7b8: r[3]=r[3]+0x10000u;
L_cc7bc: r[3]=r[3]+0x10000u;
L_cc7c0: r[3]=r[3]+0x10000u;
L_cc7c4: {uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_cc7d4;}
L_cc7cc: {uint32_t x=r[3],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_cc7cc;}
L_cc7d4: r[1]=0xffffu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cc858;}
r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[3]>>16);
r[2]=r[2]&0x7u;
if((Z||N!=V)){goto L_cc858;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc84c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc840;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc83c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc838;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc834;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc830;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_cc830: r[3]=r[3]-0x10000u;
L_cc834: r[3]=r[3]-0x10000u;
L_cc838: r[3]=r[3]-0x10000u;
L_cc83c: r[3]=r[3]-0x10000u;
L_cc840: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc858;}
L_cc84c: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cc84c;}
L_cc858: r[0]=0xf75bcu;
r[14]=(uint32_t)((int32_t)r[3]>>4);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[14]<<2);
r[10]=R32(r[0]);
r[11]=r[2]+0x2u;
r[1]=R16(r[11]+r[10]);
if((N==V)){goto L_cca2c;}
r[9]=~r[8];
{uint32_t x=r[8],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[11]=(r[9]>>16);
r[2]=r[11]&0x7u;
if(!N){goto L_cc8e8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8e0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8d8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8d4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8d0;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8cc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc8c8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x10000u;}
r[3]=r[3]+0x10000u;
L_cc8c8: r[3]=r[3]+0x10000u;
L_cc8cc: r[3]=r[3]+0x10000u;
L_cc8d0: r[3]=r[3]+0x10000u;
L_cc8d4: r[3]=r[3]+0x10000u;
L_cc8d8: {uint32_t x=r[3],y=0x10000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_cc8e8;}
L_cc8e0: {uint32_t x=r[3],y=0x80000u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_cc8e0;}
L_cc8e8: {uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc968;}
r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=(r[3]>>16);
r[2]=r[10]&0x7u;
if((N!=V)){goto L_cc968;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc95c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc950;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc94c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc948;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc944;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc940;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]-0x10000u;}
r[3]=r[3]-0x10000u;
L_cc940: r[3]=r[3]-0x10000u;
L_cc944: r[3]=r[3]-0x10000u;
L_cc948: r[3]=r[3]-0x10000u;
L_cc94c: r[3]=r[3]-0x10000u;
L_cc950: r[3]=r[3]-0x10000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cc968;}
L_cc95c: r[3]=r[3]-0x80000u;
{uint32_t x=r[3],y=0x10000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cc95c;}
L_cc968: r[14]=0xf75bcu;
r[3]=(uint32_t)((int32_t)r[3]>>4);
r[0]=(uint32_t)(int16_t)r[1];
r[2]=(r[3]<<2);
r[9]=R32(r[14]);
r[14]=(uint32_t)(int16_t)R16(r[2]+r[9]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[6]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[11]=t;}
r[1]=r[3]+0x0u+C;
r[3]=R32(r[4]+0x8u);
r[10]=(r[11]>>12);
r[10]=r[10]|(r[1]<<20);
r[11]=(uint32_t)((int32_t)r[1]>>12);
r[1]=r[3]-r[10];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+0x0u+C;
r[9]=(r[2]>>12);
r[2]=(uint32_t)((int32_t)r[3]>>12);
r[9]=r[9]|(r[3]<<20);
W32(r[13]+0x2cu,r[2]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[0]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
W32(r[13]+0x28u,r[9]);
{uint32_t x=r[2],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[9]=r[1]-r[9];
r[1]=r[3]+0x0u+C;
r[3]=(r[0]>>12);
r[12]=r[3]|(r[1]<<20);
r[2]=(uint32_t)((int32_t)r[1]>>12);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[6]);r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[14]=r[1]+0x0u+C;
W32(r[13]+0x24u,r[2]);
r[2]=(r[0]>>12);
W32(r[5]+0xc4u,r[9]);
W32(r[13]+0x20u,r[12]);
r[9]=r[2]|(r[14]<<20);
r[12]=r[3]+r[12];
r[3]=r[12]-r[9];
r[12]=R32(r[4]+0x10u);
r[0]=(uint32_t)((int32_t)r[14]>>12);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x1cu,r[0]);
W32(r[5]+0xc8u,r[3]);
W32(r[5]+0xccu,r[12]);
goto L_cc63c;
L_cca24: r[3]=r[8];
goto L_cc7d4;
L_cca2c: r[3]=r[8];
goto L_cc8e8;
}
void f_cca3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_cca40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_cca48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[3]);
return;
}
void f_cca5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=R32(r[0]);
r[14]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[0]+0x2cu);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[2]+0x1u;
r[3]=r[0]+0x4u;
r[2]=(r[1]<<2);
r[9]=r[0]+r[2];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[0]+0x2cu);
if((C&&!Z)){goto L_ccc9c;}
r[0]=(uint32_t)(int16_t)R16(r[0]+0x6u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[12]=0x0u;}
if((!Z&&N==V)){goto L_ccc7c;}
r[12]=r[9]-r[3];
r[4]=(r[12]>>2);
{uint32_t x=r[4],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_ccb98;}
{uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_ccc9c;}
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb98;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb80;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb68;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb50;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb38;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccb20;}
{uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[2]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[2]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb20: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb38: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[2]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[2]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb50: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb68: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[2]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[2]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb80: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
L_ccb98: {uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(!C){goto L_ccc9c;}
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
{uint32_t ea=r[3];uint32_t t=(uint32_t)(int16_t)R16(ea);r[3]=r[3]+0x4u;r[4]=t;}
r[12]=r[1];
r[0]=(uint32_t)(int16_t)R16(r[3]+0x2u);
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0xau);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[3]=r[2]+0x8u;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0xeu);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[3]=r[2]+0xcu;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x12u);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0xcu);
r[3]=r[2]+0x10u;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x16u);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0x10u);
r[3]=r[2]+0x14u;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x1au);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0x14u);
r[3]=r[2]+0x18u;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ccc7c;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x1eu);
r[12]=r[1];
r[4]=(uint32_t)(int16_t)R16(r[2]+0x18u);
r[3]=r[2]+0x1cu;
r[1]=(r[0]<<2);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ccb98;}
L_ccc7c: r[9]=r[14]-r[12];
r[14]=(uint32_t)(int16_t)R16(r[3]);
r[1]=r[1]-r[12];
r[3]=r[14]-r[4];
r[0]=r[3]*r[9];
r[14]=0xccc94u;h___divsi3(c);
r[0]=r[0]+r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_ccc9c: r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ccca4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=~0x0u;
r[1]=0x0u;
r[3]=0x7800u;
W16(r[0],r[2]);
W16(r[0]+0x2u,r[1]);
W16(r[0]+0x6u,r[3]);
return;
}
void f_cccc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x18u);
W32(r[1],r[0]);
r[1]=r[0]+0x24u;
W32(r[0]+0x1cu,r[1]);
r[12]=(r[2]<<2);
r[9]=(r[2]<<6);
r[3]=r[12]+r[9];
r[9]=r[3]-r[2];
r[3]=(r[9]<<2);
r[12]=r[1]+r[3];
W32(r[0]+0x20u,r[12]);
r[0]=R32(r[1]+r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[12]+0x4u);
r[3]=r[12]+0x4u;
r[9]=0x0u;
r[2]=r[2]+r[3];
r[1]=r[0]-0x1u;
W32(r[12]+0x4u,r[2]);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]&0x3u;
r[12]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
r[1]=r[9]+0x1u;
W32(r[3]+0x8u,r[12]);
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((Z||N!=V)){W32(r[3]+0xcu,r[9]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cce20;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccddc;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ccda0;}
r[12]=R32(r[3]);
r[2]=R32(r[3]+0x8u);
r[9]=r[12]+r[3];
W32(r[3],r[9]);
r[9]=r[0]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[12]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
L_ccda0: r[9]=R32(r[3]);
r[12]=R32(r[3]+0x8u);
r[2]=r[9]+r[3];
W32(r[3],r[2]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
L_ccddc: r[2]=R32(r[3]);
r[9]=R32(r[3]+0x8u);
r[12]=r[2]+r[3];
W32(r[3],r[12]);
r[12]=r[0]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+r[3];
W32(r[3]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_cce20: r[9]=R32(r[3]);
r[12]=R32(r[3]+0x8u);
r[2]=r[9]+r[3];
W32(r[3],r[2]);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[9]=r[1]+0x1u;
r[12]=R32(r[3]);
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
r[2]=R32(r[3]+0x8u);
r[1]=r[12]+r[3];
W32(r[3],r[1]);
r[1]=r[0]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[12]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
r[2]=R32(r[3]);
r[1]=r[9]+0x1u;
r[12]=r[2]+r[3];
r[2]=R32(r[3]+0x8u);
W32(r[3],r[12]);
r[12]=r[2]+r[3];
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[12]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x2u;
r[12]=R32(r[3]);
r[2]=r[12]+r[3];
r[12]=R32(r[3]+0x8u);
W32(r[3],r[2]);
r[2]=r[12]+r[3];
r[12]=r[0]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[9]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cce20;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ccf1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[0]+0x8u);
r[6]=r[0];
r[0]=r[1];
r[1]=r[1]+r[5];
r[14]=0xccf38u;f_c5408(c);
r[12]=R32(r[6]+0x4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[12]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[0]=R32(r[6]);
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+0x0u+C;
r[4]=(r[2]>>12);
r[4]=r[4]|(r[3]<<20);
r[5]=(uint32_t)((int32_t)r[3]>>12);
r[0]=r[0]+r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ccf60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[1];
r[6]=r[0];
r[14]=0xccf78u;f_c4500(c);
r[8]=r[0];
r[0]=r[6]+0x4u;
r[14]=0xccf84u;f_c4500(c);
r[5]=r[0];
r[0]=r[6]+0x8u;
r[14]=0xccf90u;f_c4500(c);
W32(r[4],r[8]);
W32(r[4]+0x4u,r[5]);
W32(r[4]+0x8u,r[0]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ccfa4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=r[1];
r[14]=r[0]+0xcu;
r[4]=r[0];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
r[5]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[0]=R32(r[9]+0x10u);
W32(r[12]+0x10u,r[0]);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4]+0x54u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ccfec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[0]=R32(r[0]+0x30u);
r[6]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=r[0];}
if(!Z){goto L_cd018;}
L_cd00c: r[0]=r[4];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cd018: r[0]=R32(r[0]+0x20u);
r[10]=R32(r[0]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cd148;}
r[3]=r[10]-0x1u;
r[5]=r[0]+0x4u;
r[0]=R32(r[0]+0x4u);
r[8]=r[3]&0x3u;
r[14]=0xcd03cu;h_strcmp(c);
r[4]=0x0u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[5]+0xcu);
if(Z){goto L_cd148;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd0cc;}
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd0a8;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd08c;}
r[0]=R32(r[5]);
r[1]=r[6];
r[14]=0xcd07cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[5]=R32(r[5]+0xcu);
r[4]=r[4]+0x1u;
L_cd08c: r[0]=R32(r[5]);
r[1]=r[6];
r[14]=0xcd098u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[5]=R32(r[5]+0xcu);
r[4]=r[4]+0x1u;
L_cd0a8: r[0]=R32(r[5]);
r[1]=r[6];
r[14]=0xcd0b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[5]+0xcu);
if(Z){goto L_cd148;}
L_cd0cc: r[0]=R32(r[5]);
r[1]=r[6];
r[14]=0xcd0d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[5]=R32(r[5]+0xcu);
r[1]=r[6];
r[4]=r[4]+0x1u;
r[8]=r[4];
r[0]=R32(r[5]);
r[14]=0xcd0f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[5]=R32(r[5]+0xcu);
r[1]=r[6];
r[4]=r[4]+0x1u;
r[0]=R32(r[5]);
r[14]=0xcd114u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[5]=R32(r[5]+0xcu);
r[1]=r[6];
r[4]=r[8]+0x2u;
r[0]=R32(r[5]);
r[14]=0xcd130u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd00c;}
r[4]=r[8]+0x3u;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[5]+0xcu);
if(!Z){goto L_cd0cc;}
L_cd148: r[4]=~0x0u;
goto L_cd00c;
}
void f_cd150(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[0];
r[10]=r[1];
r[0]=r[1];
r[1]=r[2];
r[14]=0xcd174u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_cd18c;}
r[1]=r[13]+0x8u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[5]);r[1]=ea;}
r[14]=0xcd188u;f_cccc0(c);
r[5]=R32(r[13]+0x4u);
L_cd18c: r[3]=R32(r[5]+0x18u);
W32(r[4]+0x30u,r[5]);
r[6]=R32(r[4]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[4]=0x0u;}
if((!Z&&N==V)){W32(r[13],r[4]);}
if((!Z&&N==V)){r[8]=0x10f606u;}
if((Z||N!=V)){goto L_cd4a4;}
L_cd1ac: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[11]=0x0u;
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0x7cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd1d8;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd1d8u;f_cf338(c);
L_cd1d8: r[12]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[9]=r[4]+r[12];
r[2]=(uint32_t)(int16_t)R16(r[9]+0x80u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd200;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd200u;f_cf338(c);
L_cd200: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0x84u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd228;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd228u;f_cf338(c);
L_cd228: r[12]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[11]=r[11]+0x3u;
r[9]=r[4]+r[12];
r[2]=(uint32_t)(int16_t)R16(r[9]+0x88u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd254;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd254u;f_cf338(c);
L_cd254: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0x8cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd27c;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd27cu;f_cf338(c);
L_cd27c: r[12]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[9]=r[4]+r[12];
r[2]=(uint32_t)(int16_t)R16(r[9]+0x90u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd2a4;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd2a4u;f_cf338(c);
L_cd2a4: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0x94u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd2cc;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd2ccu;f_cf338(c);
L_cd2cc: r[12]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[9]=r[4]+r[12];
r[2]=(uint32_t)(int16_t)R16(r[9]+0x98u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd2f4;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd2f4u;f_cf338(c);
L_cd2f4: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0x9cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd31c;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd31cu;f_cf338(c);
L_cd31c: r[12]=R32(r[5]+0x1cu);
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[9]=r[4]+r[12];
r[2]=(uint32_t)(int16_t)R16(r[9]+0xa0u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd344;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd344u;f_cf338(c);
L_cd344: r[2]=R32(r[5]+0x1cu);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[0]=r[4]+r[2];
r[2]=(uint32_t)(int16_t)R16(r[0]+0xa4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd36c;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd36cu;f_cf338(c);
L_cd36c: r[2]=0x1u;
r[1]=r[2]+0xau;
r[12]=R32(r[5]+0x1cu);
r[0]=(r[1]<<2);
r[3]=r[0]+r[4];
r[9]=r[3]+r[12];
r[1]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[9]+0x7cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd3a4;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd3a4u;f_cf338(c);
L_cd3a4: r[2]=0x1u;
r[9]=r[2]+0xbu;
r[0]=R32(r[5]+0x1cu);
r[1]=(r[9]<<2);
r[3]=r[1]+r[4];
r[12]=r[3]+r[0];
r[9]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[12]+0x7cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd3dc;}
r[0]=r[6];
r[1]=r[10];
r[3]=r[11];
r[14]=0xcd3dcu;f_cf338(c);
L_cd3dc: r[2]=0x1u;
r[12]=r[2]+0xcu;
r[1]=R32(r[5]+0x1cu);
r[9]=(r[12]<<2);
r[3]=r[9]+r[4];
r[0]=r[3]+r[1];
r[12]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[0]+0x7cu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd414;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd414u;f_cf338(c);
L_cd414: r[2]=0x1u;
r[0]=r[2]+0xdu;
r[9]=R32(r[5]+0x1cu);
r[12]=(r[0]<<2);
r[3]=r[12]+r[4];
r[1]=r[3]+r[9];
r[0]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[1]+0x7cu);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd44c;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd44cu;f_cf338(c);
L_cd44c: r[0]=0x1u;
r[3]=r[0]+0xeu;
r[1]=R32(r[5]+0x1cu);
r[12]=(r[3]<<2);
r[9]=r[12]+r[4];
r[2]=r[9]+r[1];
r[0]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[2]+0x7cu);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd484;}
r[0]=r[6];
r[1]=r[10];
r[3]=0x3u;
r[14]=0xcd484u;f_cf338(c);
L_cd484: r[12]=R32(r[13]);
r[1]=R32(r[5]+0x18u);
r[4]=r[4]+0x10cu;
r[9]=r[12]+0x1u;
W32(r[13],r[9]);
r[2]=R32(r[13]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cd1ac;}
L_cd4a4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cd4b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x14u;
r[4]=r[0];
r[14]=0xcd4c8u;f_cee18(c);
r[1]=R32(r[4]+0xcu);
r[12]=R32(r[4]+0x10u);
r[14]=R32(r[4]+0x18u);
r[9]=R32(r[4]+0x14u);
r[2]=(r[1]<<12);
r[0]=(r[12]<<12);
W32(r[13],r[2]);
r[3]=0x320000u;
r[2]=r[14]-r[12];
{uint32_t t=r[13]+4;W32(t+0,r[0]);W32(t+4,r[3]);}
r[3]=r[9]-r[1];
r[0]=R32(r[4]+0x4u);
W32(r[13]+0x10u,r[2]);
r[1]=r[13];
r[2]=r[13]+0xcu;
W32(r[13]+0xcu,r[3]);
r[14]=0xcd50cu;f_ce594(c);
r[0]=r[4]+0x50u;
r[14]=0xcd514u;f_cf218(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_cd51c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xcd52cu;f_cdf70(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cd530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0x8u);
r[14]=R32(r[12]+0x20u);
if((N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=R32(r[14]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]+0x4u;
if((Z||N!=V)){goto L_cd578;}
L_cd564: r[12]=R32(r[12]+0xcu);
r[1]=r[1]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cd564;}
L_cd578: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=R32(r[0]);
W32(r[13]+0x8u,r[9]);
r[14]=R32(r[1]+0x8u);
r[1]=r[12];
r[12]=r[14];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_cd59c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[3]=0x320000u;
r[1]=R32(r[0]+0x74u);
r[2]=R32(r[0]+0x70u);
W32(r[13]+0x8u,r[3]);
r[14]=R32(r[0]+0xcu);
r[5]=r[0];
r[12]=r[2]+r[14];
r[9]=(r[12]<<12);
W32(r[13],r[9]);
r[4]=R32(r[0]+0x10u);
r[2]=r[1]+r[4];
r[4]=r[0]+0xcu;
r[3]=(r[2]<<12);
r[1]=r[13];
r[0]=R32(r[0]+0x4u);
r[2]=r[4];
W32(r[13]+0x4u,r[3]);
r[14]=0xcd5f0u;f_ce148(c);
r[0]=r[5]+0x50u;
r[1]=r[4];
r[14]=0xcd5fcu;f_ceef0(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_cd604(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[5]=r[0];
r[4]=r[1];
r[0]=0x0u;
r[1]=0x168u;
r[6]=r[2];
r[14]=0xcd628u;f_c4490(c);
r[3]=R32(r[5]+0x30u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[3]+0x20u);
if((N!=V)){goto L_cd6b4;}
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cd6b4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_cd664;}
L_cd650: r[1]=R32(r[1]+0xcu);
r[4]=r[4]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cd650;}
L_cd664: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
if(Z){goto L_cd6ac;}
r[12]=R32(r[5]);
r[2]=R32(r[6]+0x4u);
r[9]=R32(r[5]+0x10u);
r[3]=R32(r[5]+0xcu);
r[14]=R32(r[6]);
r[4]=R32(r[12]+0x8u);
r[12]=r[2]+r[9];
r[9]=r[14]+r[3];
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[9]);}
r[0]=r[5];
W32(r[13]+0x8u,r[12]);
r[2]=r[13]+0x4u;
r[3]=0x0u;
{uint32_t t=r[4];r[14]=0xcd6a8u;calli(c,t);}
r[0]=0x1u;
L_cd6ac: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cd6b4: r[0]=0x0u;
goto L_cd6ac;
}
void f_cd8e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[10]=0xf75c0u;
r[0]=R32(r[13]+0x18u);
r[9]=r[5]+0x78u;
r[2]=R32(r[5]+0x1c8u);
r[8]=R32(r[10]);
r[3]=R32(r[2]);
r[6]=r[8]+0x8u;
W32(r[5]+0x50u,r[6]);
L_cd904: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd938;}
r[4]=R32(r[9]+0x154u);
r[11]=R32(r[3]);
W32(r[3]+0x4u,r[4]);
r[12]=R32(r[4]);
W32(r[3],r[12]);
W32(r[4],r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[3]);}
r[3]=r[11];
goto L_cd904;
L_cd938: r[8]=R32(r[9]+0x154u);
W32(r[2],r[2]);
r[5]=0xfac78u;
W32(r[2]+0x4u,r[8]);
r[10]=R32(r[8]);
r[3]=~0x0u;
W32(r[2],r[10]);
W32(r[8],r[2]);
r[6]=R32(r[2]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x4u,r[2]);}
r[2]=R32(r[13]+0x8u);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[3]);
r[14]=0xcd974u;h__Unwind_SjLj_Resume(c);return;
}
void f_cd994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_cd994;
L_cd6bc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[3]=0xf749cu;
W32(r[13]+0x4u,r[1]);
W32(r[13],r[2]);
r[1]=0xf6d14u;
r[14]=R32(r[3]);
r[2]=0xcd8e0u;
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xcd708u;h__Unwind_SjLj_Register(c);
r[3]=0xf75c0u;
r[2]=R32(r[13]+0x8u);
r[0]=0xfafacu;
r[14]=R32(r[3]);
r[12]=r[2]+0x34u;
W32(r[2]+0x44u,r[12]);
r[1]=r[14]+0x8u;
W32(r[2]+0x48u,r[12]);
W32(r[2]+0x50u,r[1]);
r[12]=r[2]+0x78u;
r[1]=r[2]+0x94u;
W32(r[2],r[0]);
r[9]=r[2]+0x44u;
r[0]=0x0u;
W32(r[12]+0x4u,r[0]);
W32(r[2]+0x4cu,r[9]);
W32(r[1]+0x4u,r[12]);
r[9]=r[2]+0xccu;
W32(r[2]+0x1ccu,r[12]);
r[12]=r[2]+0xb0u;
r[14]=r[2];
W32(r[2]+0x78u,r[1]);
W32(r[2]+0xb0u,r[9]);
W32(r[2]+0x4u,r[0]);
W32(r[2]+0xcu,r[0]);
W32(r[2]+0x10u,r[0]);
W32(r[2]+0x14u,r[0]);
W32(r[2]+0x18u,r[0]);
W32(r[2]+0x1cu,r[0]);
W32(r[2]+0x20u,r[0]);
W32(r[2]+0x28u,r[0]);
W32(r[2]+0x2cu,r[0]);
W32(r[2]+0x30u,r[0]);
W32(r[2]+0x54u,r[0]);
W32(r[2]+0x58u,r[0]);
W32(r[2]+0x5cu,r[0]);
W32(r[2]+0x60u,r[0]);
W32(r[2]+0x64u,r[0]);
W32(r[2]+0x68u,r[0]);
W32(r[2]+0x6cu,r[0]);
W32(r[2]+0x70u,r[0]);
W32(r[2]+0x74u,r[0]);
W32(r[2]+0x94u,r[12]);
r[2]=r[2]+0xe8u;
r[3]=r[14]+0x104u;
W32(r[12]+0x4u,r[1]);
W32(r[9]+0x4u,r[12]);
W32(r[2]+0x4u,r[9]);
r[9]=r[14]+0x120u;
W32(r[3]+0x4u,r[2]);
W32(r[14]+0xe8u,r[3]);
W32(r[9]+0x4u,r[3]);
r[3]=r[14]+0x13cu;
W32(r[14]+0xccu,r[2]);
W32(r[3]+0x4u,r[9]);
r[2]=r[14]+0x158u;
W32(r[14]+0x104u,r[9]);
r[9]=r[14]+0x174u;
W32(r[2]+0x4u,r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x4u,r[2]);
W32(r[14]+0x120u,r[3]);
W32(r[14]+0x13cu,r[2]);
r[3]=r[14]+0x1acu;
r[2]=r[14]+0x190u;
W32(r[14]+0x174u,r[2]);
W32(r[2]+0x4u,r[9]);
W32(r[14]+0x158u,r[9]);
W32(r[3]+0x4u,r[2]);
W32(r[14]+0x190u,r[3]);
W32(r[14]+0x1acu,r[0]);
if(Z){r[1]=r[0];}
if(Z){r[2]=R32(r[13]+0x8u);}
if(Z){goto L_cd85c;}
r[2]=R32(r[1]+0x4u);
r[9]=R32(r[13]+0x8u);
W32(r[2],r[12]);
r[12]=R32(r[13]+0x8u);
r[14]=R32(r[12]+0x94u);
W32(r[9]+0x94u,r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[2]);}
W32(r[1]+0x4u,r[0]);
r[2]=r[9];
r[0]=r[1];
L_cd85c: r[3]=R32(r[13]+0x4u);
W32(r[1],r[0]);
W32(r[1]+0x4u,r[0]);
W32(r[2]+0x1c8u,r[1]);
r[1]=R32(r[3]);
r[14]=R32(r[13]);
r[0]=0x2u;
W32(r[2]+0x8u,r[14]);
r[9]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[1]=0x12354u;
r[0]=R32(r[13]+0x4u);
r[2]=0x4u;
{uint32_t t=r[9];r[14]=0xcd894u;calli(c,t);}
r[12]=R32(r[13]+0x8u);
r[2]=0x1u;
W32(r[13]+0xcu,r[0]);
r[1]=R32(r[12]+0x8u);
W32(r[13]+0x14u,r[2]);
r[2]=r[12]+0x50u;
r[14]=0xcd8b0u;f_ce2a4(c);
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
r[0]=r[13]+0x10u;
r[14]=0xcd8ccu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cd994: goto L_cd6bc;
}
void f_cd998(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x14u;
r[14]=R32(r[2]);
r[6]=r[1];
r[4]=r[0];
r[5]=r[3];
r[12]=(r[14]<<12);
W32(r[13]+0x8u,r[12]);
r[9]=R32(r[2]+0x4u);
r[3]=0x0u;
r[0]=R32(r[0]+0x4u);
W32(r[13]+0x10u,r[3]);
r[2]=(r[9]<<12);
r[1]=0x0u-r[2];
W32(r[13]+0xcu,r[1]);
r[2]=0x40000u;
r[1]=r[13]+0x8u;
r[14]=0xcd9e4u;f_cdf88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cda08;}
r[1]=R32(r[13]+0x28u);
r[2]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x4u);
W32(r[13]+0x4u,r[1]);
r[1]=r[6];
W32(r[13],r[5]);
r[14]=0xcda08u;f_cc574(c);
L_cda08: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cda10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x1cu;
r[10]=r[3];
r[3]=0x0u;
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x14u,r[3]);
r[12]=R32(r[2]);
r[8]=r[0];
r[4]=r[1];
r[0]=r[2];
r[6]=r[2];
r[1]=r[10];
r[2]=r[13]+0x10u;
r[3]=r[13]+0x18u;
r[14]=0xcda58u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdaf4;}
r[0]=R32(r[8]+0x30u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[0]+0x20u);
if((N!=V)){goto L_cdaf4;}
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cdaf4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3]+0x4u;
if((Z||N!=V)){goto L_cda9c;}
L_cda88: r[5]=R32(r[5]+0xcu);
r[4]=r[4]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cda88;}
L_cda9c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdaf4;}
r[12]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x10u);
r[1]=0x0u;
W32(r[13]+0xcu,r[1]);
r[14]=(r[12]<<12);
r[3]=(r[0]<<12);
r[9]=0x0u-r[14];
r[0]=R32(r[8]+0x4u);
r[1]=r[13]+0x4u;
r[2]=0x40000u;
{uint32_t t=r[13]+4;W32(t+0,r[3]);W32(t+4,r[9]);}
r[14]=0xcdad4u;f_cdf88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdaf4;}
r[2]=R32(r[8]+0x30u);
r[1]=r[6];
r[3]=r[5];
W32(r[13],r[2]);
r[2]=r[10];
r[14]=0xcdaf4u;f_cb2b8(c);
L_cdaf4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cdb00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
r[3]=R32(r[3]+0x20u);
if((N!=V)){goto L_cdbec;}
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cdbec;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_cdb50;}
L_cdb3c: r[4]=R32(r[4]+0xcu);
r[1]=r[1]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cdb3c;}
L_cdb50: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdbec;}
r[8]=0x103844u;
r[5]=R32(r[8]+0x2cu);
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cdbec;}
r[12]=R32(r[2]);
r[0]=R32(r[2]+0x4u);
r[3]=(r[5]<<3);
r[1]=r[5]+0x1u;
r[9]=r[3]+r[8];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+(r[1]<<3),r[0]);
W32(r[9]+0x4u,r[12]);
W32(r[8]+0x2cu,r[1]);
if((N!=V)){goto L_cdbec;}
r[3]=R32(r[2]);
r[0]=R32(r[6]+0x4u);
r[12]=(r[3]<<12);
W32(r[13]+0x4u,r[12]);
r[9]=R32(r[2]+0x4u);
r[2]=0x0u;
W32(r[13]+0xcu,r[2]);
r[2]=0x40000u;
r[1]=(r[9]<<12);
r[14]=0x0u-r[1];
r[1]=r[13]+0x4u;
W32(r[13]+0x8u,r[14]);
r[14]=0xcdbc4u;f_cdf88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdbec;}
r[2]=R32(r[6]+0x30u);
r[1]=r[8];
r[3]=r[4];
W32(r[13],r[2]);
r[2]=r[5];
r[14]=0xcdbe4u;f_cb2b8(c);
r[0]=0x1u;
goto L_cdbf0;
L_cdbec: r[0]=0x0u;
L_cdbf0: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cdc00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[0]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3];
r[3]=R32(r[0]+0x20u);
if((N!=V)){goto L_cdce8;}
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cdce8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_cdc50;}
L_cdc3c: r[4]=R32(r[4]+0xcu);
r[1]=r[1]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cdc3c;}
L_cdc50: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdce8;}
r[6]=R32(r[2]);
r[0]=R32(r[5]+0x10u);
r[2]=R32(r[2]+0x4u);
r[14]=R32(r[5]+0xcu);
r[3]=R32(r[9]+0x4u);
r[12]=r[14]+r[6];
r[6]=r[0]+r[2];
r[1]=r[0]+r[3];
r[0]=R32(r[9]);
W32(r[13]+0x1cu,r[1]);
r[1]=(r[6]<<12);
r[2]=0x0u-r[1];
r[9]=r[0]+r[14];
r[3]=(r[12]<<12);
W32(r[13]+0x10u,r[2]);
r[6]=0x0u;
r[0]=R32(r[5]+0x4u);
r[1]=r[13]+0xcu;
r[2]=0x40000u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x14u,r[6]);
r[14]=0xcdcb4u;f_cdf88(c);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cdcdc;}
r[1]=R32(r[5]+0x30u);
r[12]=0xcu;
r[2]=r[13]+0x18u;
W32(r[13],r[1]);
r[3]=r[4];
r[1]=0x103874u;
{uint32_t t=r[13]+4;W32(t+0,r[6]);W32(t+4,r[12]);}
r[14]=0xcdcdcu;f_cae78(c);
L_cdcdc: r[0]=0x1u;
L_cdce0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cdce8: r[0]=0x0u;
goto L_cdce0;
}
void f_cdcf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x18u;
r[6]=r[3];
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
r[3]=R32(r[3]+0x20u);
if((N!=V)){goto L_cddb0;}
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cddb0;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_cdd44;}
L_cdd30: r[4]=R32(r[4]+0xcu);
r[1]=r[1]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_cdd30;}
L_cdd44: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cddb0;}
r[3]=R32(r[2]);
r[1]=0x0u;
r[0]=R32(r[5]+0x4u);
r[14]=(r[3]<<12);
W32(r[13]+0xcu,r[14]);
r[12]=R32(r[2]+0x4u);
W32(r[13]+0x14u,r[1]);
r[1]=r[13]+0xcu;
r[9]=(r[12]<<12);
r[2]=0x0u-r[9];
W32(r[13]+0x10u,r[2]);
r[2]=0x40000u;
r[14]=0xcdd80u;f_cdf88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cddb0;}
r[2]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x34u);
r[9]=R32(r[5]+0x30u);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[1]);
r[2]=R32(r[13]+0x2cu);
r[1]=r[6];
r[3]=r[4];
W32(r[13],r[9]);
r[14]=0xcddb0u;f_cae78(c);
L_cddb0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cddb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[1],r[3]);
W32(r[1]+0x4u,r[3]);
return;
}
void f_cddc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_cddd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x70u;
return;
}
void f_cddd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=(r[1]<<3);
r[12]=r[9]+r[0];
r[9]=r[1]+0x1u;
r[12]=R32(r[12]+0x4u);
r[1]=R32(r[0]+(r[9]<<3));
r[0]=0x1u;
W32(r[2],r[12]);
W32(r[2]+0x4u,r[1]);
r[2]=0x0u;
W32(r[3],r[2]);
return;
}
void f_cde04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[1],r[3]);
W32(r[1]+0x4u,r[3]);
return;
}
void f_cde14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_cde1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf75c0u;
r[12]=R32(r[0]+0x1c8u);
r[9]=0xfafacu;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[9]=r[0]+0x78u;
r[3]=r[1]+0x8u;
W32(r[0]+0x50u,r[3]);
r[3]=R32(r[12]);
goto L_cde74;
L_cde4c: r[2]=R32(r[9]+0x154u);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[14];
L_cde74: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cde4c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[12]);
if(!Z){r[3]=R32(r[9]+0x154u);}
W32(r[12]+0x4u,r[12]);
if(!Z){W32(r[12]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[12],r[2]);}
if(!Z){W32(r[3],r[12]);}
if(!Z){r[3]=R32(r[12]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[12]);}
r[12]=0xfac78u;
W32(r[0],r[12]);
r[14]=0xcdeb4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cdec8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf75c0u;
r[12]=R32(r[0]+0x1c8u);
r[9]=0xfafacu;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[9]=r[0]+0x78u;
r[3]=r[1]+0x8u;
W32(r[0]+0x50u,r[3]);
r[3]=R32(r[12]);
goto L_cdf20;
L_cdef8: r[2]=R32(r[9]+0x154u);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[14];
L_cdf20: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cdef8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[12]);
if(!Z){r[3]=R32(r[9]+0x154u);}
W32(r[12]+0x4u,r[12]);
if(!Z){W32(r[12]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[12],r[2]);}
if(!Z){W32(r[3],r[12]);}
if(!Z){r[3]=R32(r[12]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[12]);}
r[12]=0xfac78u;
W32(r[0],r[12]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cdf70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x10387cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[3];}
W32(r[0]+0x8u,r[1]);
return;
}
void f_cdf88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[8]=r[0]+0xed00u;
r[3]=~0x0u;
r[6]=r[0];
r[8]=r[8]+0x94u;
r[11]=~0x80000000u;
r[10]=0x0u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x10u,r[3]);
goto L_ce0a0;
L_cdfc0: r[4]=R32(r[8]);
{uint32_t x=r[4],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[4];}
r[4]=r[10]+0x1u;
if((N!=V)){W32(r[13]+0x10u,r[10]);}
r[0]=(r[4]<<5);
r[14]=r[0]-(r[4]<<3);
r[3]=(r[14]<<3);
r[5]=r[14]+r[3];
r[12]=r[5]+0xed00u;
r[2]=r[12]+0x94u;
r[0]=r[6]+r[2];
r[5]=r[6]+r[2];
r[14]=0xcdff8u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce0cc;}
r[3]=R32(r[8]+0xd8u);
{uint32_t x=r[3],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[13]+0x10u,r[4]);}
r[4]=r[4]+0x1u;
if((N!=V)){r[11]=r[3];}
r[14]=(r[4]<<5);
r[12]=r[14]-(r[4]<<3);
r[5]=(r[12]<<3);
r[2]=r[12]+r[5];
r[1]=r[2]+0xed00u;
r[9]=r[1]+0x94u;
r[0]=r[6]+r[9];
r[5]=r[6]+r[9];
r[14]=0xce038u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce0cc;}
r[14]=R32(r[8]+0x1b0u);
{uint32_t x=r[14],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[13]+0x10u,r[4]);}
r[4]=r[10]+0x3u;
if((N!=V)){r[11]=r[14];}
r[5]=(r[4]<<5);
r[2]=r[5]-(r[4]<<3);
r[12]=(r[2]<<3);
r[1]=r[2]+r[12];
r[9]=r[1]+0xed00u;
r[0]=r[9]+0x94u;
r[5]=r[6]+r[0];
r[0]=r[6]+r[0];
r[14]=0xce078u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce0cc;}
r[3]=R32(r[8]+0x288u);
r[10]=r[10]+0x4u;
r[8]=r[8]+0x360u;
{uint32_t x=r[3],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[3];}
if((N!=V)){W32(r[13]+0x10u,r[4]);}
{uint32_t x=r[10],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce0f8;}
L_ce0a0: r[12]=(r[10]<<5);
r[5]=r[12]-(r[10]<<3);
r[9]=(r[5]<<3);
r[2]=r[5]+r[9];
r[1]=r[2]+0xed00u;
r[0]=r[1]+0x94u;
r[5]=r[6]+r[0];
r[0]=r[6]+r[0];
r[14]=0xce0c4u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cdfc0;}
L_ce0cc: r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x8u);
r[3]=R32(r[6]);
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[3]);}
r[0]=r[5];
{uint32_t t=r[14];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xce0e8u;f_caa30(c);
L_ce0e8: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ce0f8: r[3]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[5]=0x0u;}
if((N!=V)){goto L_ce0e8;}
r[9]=(r[3]<<5);
r[2]=R32(r[6]);
r[0]=r[9]-(r[3]<<3);
r[9]=R32(r[13]+0xcu);
r[3]=(r[0]<<3);
r[14]=r[0]+r[3];
r[12]=R32(r[13]+0x8u);
r[5]=r[14]+0xed00u;
r[1]=r[5]+0x94u;
r[5]=r[6]+r[1];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[2]);
r[0]=r[6]+r[1];
{uint32_t t=r[9];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0xce144u;f_caa30(c);
goto L_ce0e8;
}
void f_ce148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[6]=r[2];
r[5]=r[0];
r[4]=r[1];
r[14]=0xce168u;f_cee30(c);
r[12]=R32(r[6]+0x10u);
r[9]=R32(r[6]);
r[8]=r[0];
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[6]+0x8u);
r[3]=r[2]+r[12];
r[14]=r[3]-r[9];
r[9]=R32(r[6]+0x4u);
r[2]=r[14]+(r[14]>>31);
r[12]=(uint32_t)((int32_t)r[2]>>1);
r[2]=R32(r[6]+0xcu);
r[3]=(r[12]<<12);
r[12]=R32(r[6]+0x14u);
r[14]=r[0]+r[3];
W32(r[13],r[14]);
r[0]=r[2]+r[12];
r[3]=r[0]-r[9];
r[14]=r[3]+(r[3]>>31);
r[12]=(uint32_t)((int32_t)r[14]>>1);
r[9]=(r[12]<<12);
r[0]=r[1]+r[9];
W32(r[13]+0x4u,r[0]);
r[0]=r[6];
r[14]=0xce1ccu;f_ce934(c);
r[3]=R32(r[5]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce290;}
r[4]=0x0u;
L_ce1dc: r[1]=0x12034u;
r[9]=(r[4]<<2);
r[0]=r[5]+r[9];
r[4]=r[4]+0x1u;
r[3]=R32(r[0]+r[1]);
r[2]=(r[3]<<4);
r[14]=(r[3]<<2);
r[12]=r[14]+r[2];
r[9]=r[12]-r[3];
r[2]=r[13];
r[0]=(r[9]<<4);
r[1]=r[0]+0x14u;
r[0]=r[5]+r[1];
r[1]=r[8];
r[14]=0xce218u;f_cb5f4(c);
r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_ce1dc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce290;}
r[12]=r[5]+0x12000u;
r[12]=r[12]+0x34u;
r[14]=0x0u;
L_ce238: r[1]=R32(r[12]);
r[2]=(r[1]<<2);
r[3]=(r[1]<<4);
r[9]=r[2]+r[3];
r[3]=r[9]-r[1];
r[9]=(r[3]<<4);
r[2]=r[9]+r[5];
r[3]=R8(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce280;}
r[0]=r[0]-0x1u;
W32(r[5]+0xcu,r[0]);
r[9]=(r[0]<<2);
r[2]=r[9]+r[5];
r[3]=r[2]+0x12000u;
r[9]=R32(r[3]+0x34u);
W32(r[3]+0x34u,r[1]);
W32(r[12],r[9]);
L_ce280: r[14]=r[14]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if((C&&!Z)){goto L_ce238;}
L_ce290: r[14]=0xce294u;f_ce8e0(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ce2a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=0x10387cu;
r[5]=r[0]+0xed00u;
r[8]=r[0];
r[4]=r[0]+0x14u;
r[5]=r[5]+0x94u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[3]);}
L_ce2c8: r[0]=r[4];
r[14]=0xce2d0u;f_c9f9c(c);
r[0]=r[4]+0x130u;
r[14]=0xce2d8u;f_c9f9c(c);
r[0]=r[4]+0x260u;
r[14]=0xce2e0u;f_c9f9c(c);
r[0]=r[4]+0x390u;
r[14]=0xce2e8u;f_c9f9c(c);
r[0]=r[4]+0x4c0u;
r[14]=0xce2f0u;f_c9f9c(c);
r[0]=r[4]+0x5f0u;
r[14]=0xce2f8u;f_c9f9c(c);
r[0]=r[4]+0x720u;
r[14]=0xce300u;f_c9f9c(c);
r[0]=r[4]+0x850u;
r[4]=r[4]+0x980u;
r[14]=0xce30cu;f_c9f9c(c);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce2c8;}
r[4]=r[8]+0xed00u;
r[6]=r[8]+0x12000u;
r[4]=r[4]+0x94u;
r[6]=r[6]+0x34u;
L_ce324: r[0]=r[4];
r[14]=0xce32cu;f_caacc(c);
r[0]=r[4]+0xd8u;
r[14]=0xce334u;f_caacc(c);
r[0]=r[4]+0x1b0u;
r[14]=0xce33cu;f_caacc(c);
r[0]=r[4]+0x288u;
r[5]=r[4]+0xd8u;
r[14]=0xce348u;f_caacc(c);
r[0]=r[4]+0x360u;
r[14]=0xce350u;f_caacc(c);
r[0]=r[5]+0x360u;
r[14]=0xce358u;f_caacc(c);
r[0]=r[4]+0x510u;
r[14]=0xce360u;f_caacc(c);
r[0]=r[5]+0x510u;
r[14]=0xce368u;f_caacc(c);
r[0]=r[4]+0x6c0u;
r[14]=0xce370u;f_caacc(c);
r[4]=r[4]+0x870u;
r[0]=r[5]+0x6c0u;
r[14]=0xce37cu;f_caacc(c);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce324;}
r[3]=r[8]+0x12000u;
r[12]=0x12034u;
r[9]=r[3]+0x34u;
r[2]=0x1u;
r[0]=r[2]+r[2];
r[3]=r[9]+0x8u;
r[1]=0x0u;
W32(r[8]+r[12],r[1]);
W32(r[9]+0x4u,r[2]);
L_ce3a8: r[12]=r[3];
r[9]=r[0]+0x1u;
{uint32_t ea=r[12];W32(ea,r[0]);r[12]=r[12]+0x4u;}
r[1]=r[9]+0x1u;
W32(r[3]+0x4u,r[9]);
r[2]=r[0]+0x3u;
r[9]=r[0]+0x4u;
W32(r[12]+0x4u,r[1]);
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[9]);
r[1]=r[0]+0x5u;
r[12]=r[0]+0x6u;
r[2]=r[0]+0x7u;
r[9]=r[0]+0x8u;
r[0]=r[0]+0x9u;
{uint32_t x=r[0],y=0xc8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x14u,r[1]);
W32(r[3]+0x18u,r[12]);
W32(r[3]+0x1cu,r[2]);
W32(r[3]+0x20u,r[9]);
r[3]=r[3]+0x24u;
if(!Z){goto L_ce3a8;}
r[0]=0x0u;
W32(r[8]+0xcu,r[0]);
W32(r[8]+0x10u,r[0]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ce41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0xcu);
r[4]=r[0];
{uint32_t x=r[3],y=0xc7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_ce468;}
r[1]=(r[3]<<2);
r[3]=r[1]+r[0];
r[14]=r[3]+0x12000u;
r[5]=R32(r[14]+0x34u);
r[12]=(r[5]<<2);
r[9]=(r[5]<<4);
r[2]=r[12]+r[9];
r[0]=r[2]-r[5];
r[0]=(r[0]<<4);
r[1]=r[0]+r[4];
r[3]=R8(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce53c;}
L_ce468: r[5]=~0x0u;
r[6]=0x0u;
L_ce470: r[1]=0xc7u;
r[0]=0x0u;
r[14]=0xce47cu;f_c4490(c);
r[12]=(r[0]<<2);
r[1]=r[12]+r[4];
r[3]=r[1]+0x12000u;
r[12]=R32(r[3]+0x34u);
r[2]=(r[12]<<2);
r[9]=(r[12]<<4);
r[14]=r[2]+r[9];
r[1]=r[14]-r[12];
r[2]=(r[1]<<4);
r[12]=r[2]+r[4];
r[9]=R32(r[12]+0x140u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce470;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_ce4f0;}
r[9]=(r[5]<<2);
r[14]=r[9]+r[4];
r[3]=r[14]+0x12000u;
r[14]=R32(r[3]+0x34u);
r[1]=(r[14]<<2);
r[2]=(r[14]<<4);
r[9]=r[1]+r[2];
r[1]=r[9]-r[14];
r[14]=R32(r[12]+0x20u);
r[3]=(r[1]<<4);
r[2]=r[3]+r[4];
r[9]=R32(r[2]+0x20u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=r[5];}
L_ce4f0: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[5]=r[0];}
if((!C||Z)){goto L_ce470;}
r[5]=(r[0]<<2);
r[0]=r[5]+r[4];
r[9]=r[0]+0x12000u;
r[3]=R32(r[9]+0x34u);
r[14]=(r[3]<<2);
r[2]=(r[3]<<4);
r[1]=r[14]+r[2];
r[12]=r[1]-r[3];
r[5]=(r[12]<<4);
r[0]=r[5]+0x14u;
r[5]=r[4]+r[0];
r[0]=r[4]+r[0];
r[14]=0xce534u;f_caafc(c);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ce53c: r[14]=r[0]+0x14u;
r[0]=r[4]+r[14];
r[14]=0xce548u;f_caafc(c);
r[9]=R32(r[4]+0xcu);
r[3]=(r[9]<<2);
r[12]=r[3]+r[4];
r[5]=r[12]+0x12000u;
r[3]=R32(r[5]+0x34u);
r[2]=(r[3]<<4);
r[1]=(r[3]<<2);
r[0]=r[1]+r[2];
r[12]=r[0]-r[3];
r[0]=r[9]+0x1u;
r[5]=(r[12]<<4);
r[2]=r[5]+0x14u;
{uint32_t x=r[0],y=0xc8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[4]+r[2];
W32(r[4]+0xcu,r[0]);
if((C&&!Z)){r[3]=0xc8u;}
r[0]=r[5];
if((C&&!Z)){W32(r[4]+0xcu,r[3]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ce594(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[8]=0x0u;
r[5]=r[0];
r[10]=r[1];
r[11]=r[2];
goto L_ce654;
L_ce5b8: r[4]=r[8]+0x1u;
r[3]=(r[4]<<5);
r[0]=r[3]-(r[4]<<3);
r[12]=(r[0]<<3);
r[9]=r[0]+r[12];
r[6]=r[9]+0xed00u;
r[14]=r[6]+0x94u;
r[0]=r[5]+r[14];
r[6]=r[5]+r[14];
r[14]=0xce5e0u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce89c;}
L_ce5e8: r[12]=r[4]+0x1u;
r[0]=(r[12]<<5);
r[14]=r[0]-(r[12]<<3);
r[9]=(r[14]<<3);
r[2]=r[14]+r[9];
r[4]=r[2]+0xed00u;
r[1]=r[4]+0x94u;
r[0]=r[5]+r[1];
r[4]=r[5]+r[1];
r[14]=0xce610u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce884;}
L_ce618: r[0]=r[8]+0x3u;
r[9]=(r[0]<<5);
r[2]=r[9]-(r[0]<<3);
r[14]=(r[2]<<3);
r[4]=r[2]+r[14];
r[1]=r[4]+0xed00u;
r[3]=r[1]+0x94u;
r[0]=r[5]+r[3];
r[4]=r[5]+r[3];
r[14]=0xce640u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce698;}
r[8]=r[8]+0x4u;
{uint32_t x=r[8],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce6b8;}
L_ce654: r[6]=(r[8]<<5);
r[4]=r[6]-(r[8]<<3);
r[3]=(r[4]<<3);
r[2]=r[4]+r[3];
r[1]=r[2]+0xed00u;
r[0]=r[1]+0x94u;
r[4]=r[5]+r[0];
r[0]=r[5]+r[0];
r[14]=0xce678u;f_c9ea4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce5b8;}
{uint32_t t=r[10];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[5];
W32(r[13],r[11]);
r[14]=0xce694u;f_cc1dc(c);
goto L_ce5b8;
L_ce698: {uint32_t t=r[10];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[5];
r[8]=r[8]+0x4u;
W32(r[13],r[11]);
r[14]=0xce6b0u;f_cc1dc(c);
{uint32_t x=r[8],y=0x3cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ce654;}
L_ce6b8: r[9]=R32(r[5]+0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[5]+0x12000u;}
if(!Z){r[10]=0x0u;}
if(!Z){r[3]=r[3]+0x34u;}
W32(r[13]+0x8u,r[9]);
if(!Z){W32(r[13]+0xcu,r[10]);}
if(!Z){r[6]=r[9]-0x1u;}
if(!Z){W32(r[13]+0x4u,r[3]);}
if(Z){goto L_ce878;}
L_ce6e0: r[9]=0x0u;
{uint32_t x=r[10],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0x4u);
W32(r[13]+0x10u,r[9]);
r[8]=r[9];
if(!Z){goto L_ce84c;}
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_ce854;}
{uint32_t x=r[10],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_ce878;}
{uint32_t t=r[14];r[1]=R32(t+0);r[6]=R32(t+4);}
r[8]=r[9]+0x1u;
r[10]=r[10]+0x1u;
r[2]=(r[1]<<2);
r[12]=(r[1]<<4);
r[3]=r[2]+r[12];
r[9]=r[3]-r[1];
r[2]=(r[6]<<2);
r[12]=(r[6]<<4);
r[3]=r[2]+r[12];
r[0]=(r[9]<<4);
r[9]=r[0]+r[5];
r[0]=r[3]-r[6];
r[2]=R32(r[9]+0x18u);
r[12]=(r[0]<<4);
r[3]=r[12]+r[5];
r[12]=R32(r[13]+0x8u);
r[0]=R32(r[3]+0x18u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[14],r[6]);}
if((N!=V)){W32(r[14]+0x4u,r[1]);}
if((N!=V)){r[3]=0x1u;}
r[14]=r[14]+0x4u;
r[6]=r[12]-0x1u;
if((N!=V)){W32(r[13]+0x10u,r[3]);}
goto L_ce84c;
L_ce770: {uint32_t x=r[10],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_ce878;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
r[11]=r[8]+0x1u;
r[8]=r[8]+0x1u;
r[4]=(r[0]<<2);
r[12]=(r[0]<<4);
r[9]=r[4]+r[12];
r[2]=(r[1]<<2);
r[4]=(r[1]<<4);
r[12]=r[2]+r[4];
r[6]=r[9]-r[0];
r[9]=r[12]-r[1];
r[3]=(r[6]<<4);
r[6]=r[3]+r[5];
r[3]=(r[9]<<4);
r[4]=r[3]+r[5];
r[2]=R32(r[6]+0x18u);
r[12]=R32(r[4]+0x18u);
r[9]=r[10]+0x1u;
r[4]=r[14]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[14],r[1]);}
r[1]=R32(r[13]+0x8u);
if((N!=V)){r[2]=0x1u;}
if((N!=V)){W32(r[14]+0x4u,r[0]);}
r[6]=r[1]-0x1u;
if((N!=V)){W32(r[13]+0x10u,r[2]);}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+0x1u;
if(C){goto L_ce854;}
r[0]=R32(r[14]+0x4u);
r[10]=R32(r[4]+0x4u);
r[8]=r[11]+0x1u;
r[2]=(r[0]<<2);
r[1]=(r[0]<<4);
r[3]=r[2]+r[1];
r[12]=r[3]-r[0];
r[2]=(r[10]<<2);
r[3]=(r[10]<<4);
r[1]=(r[12]<<4);
r[12]=r[1]+r[5];
r[1]=r[2]+r[3];
r[2]=r[1]-r[10];
r[3]=(r[2]<<4);
r[1]=r[3]+r[5];
r[2]=R32(r[12]+0x18u);
r[3]=R32(r[1]+0x18u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[4]+0x4u,r[0]);}
if((N!=V)){W32(r[14]+0x4u,r[10]);}
r[10]=r[9]+0x1u;
r[14]=r[4]+0x4u;
if((N!=V)){r[2]=0x1u;}
if((N!=V)){W32(r[13]+0x10u,r[2]);}
L_ce84c: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_ce770;}
L_ce854: r[1]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ce878;}
r[3]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x8u);
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(!C){goto L_ce6e0;}
L_ce878: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ce884: {uint32_t t=r[10];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[5];
W32(r[13],r[11]);
r[14]=0xce898u;f_cc1dc(c);
goto L_ce618;
L_ce89c: {uint32_t t=r[10];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[6];
r[1]=r[5];
W32(r[13],r[11]);
r[14]=0xce8b0u;f_cc1dc(c);
goto L_ce5e8;
}
void f_ce8b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb020u;
W32(r[0],r[3]);
r[14]=0xce8c8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ce8d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb020u;
W32(r[0],r[3]);
return;
}
void f_ce8e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x8076u;
r[14]=0xce8f0u;h_glDisableClientState(c);
r[1]=0x2200u;
r[2]=0x1e01u;
r[0]=0x2300u;
r[14]=0xce900u;h_glTexEnvx(c);
r[0]=0xbe2u;
r[14]=0xce908u;h_glDisable(c);
r[0]=0x1701u;
r[14]=0xce910u;h_glMatrixMode(c);
r[14]=0xce914u;h_glPopMatrix(c);
r[0]=0x1700u;
r[14]=0xce91cu;h_glMatrixMode(c);
r[14]=0xce920u;h_glPopMatrix(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ce934(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[4]=0x10f60cu;
r[6]=0x1402u;
r[5]=r[0];
r[3]=r[4];
r[1]=r[6];
r[2]=0xcu;
r[0]=0x2u;
r[14]=0xce964u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xce96cu;h_glEnableClientState(c);
r[1]=r[6];
r[3]=r[4]+0x8u;
r[2]=0xcu;
r[0]=0x2u;
r[14]=0xce980u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xce988u;h_glEnableClientState(c);
r[0]=0x4u;
r[3]=r[4]+r[0];
r[1]=0x1401u;
r[2]=0xcu;
r[14]=0xce99cu;h_glColorPointer(c);
r[0]=0x8076u;
r[14]=0xce9a4u;h_glEnableClientState(c);
r[1]=0x2200u;
r[2]=0x2100u;
r[0]=0x2300u;
r[14]=0xce9b4u;h_glTexEnvx(c);
r[0]=0xbe2u;
r[14]=0xce9bcu;h_glEnable(c);
r[2]=R32(r[5]+0x10u);
r[3]=R32(r[5]+0xcu);
r[9]=R32(r[5]+0x8u);
r[8]=R32(r[5]+0x14u);
r[1]=R32(r[5]+0x4u);
r[10]=R32(r[5]);
r[14]=r[8]+r[3];
r[0]=r[2]+r[9];
r[6]=r[14]-r[1];
r[4]=r[0]-r[10];
r[12]=r[6]+(r[6]>>31);
r[9]=r[4]+(r[4]>>31);
r[6]=(uint32_t)((int32_t)r[12]>>1);
r[4]=(uint32_t)((int32_t)r[9]>>1);
r[10]=0x0u-r[4];
r[8]=0x0u-r[6];
r[0]=0x1701u;
r[14]=0xcea04u;h_glMatrixMode(c);
r[14]=0xcea08u;h_glPushMatrix(c);
r[14]=0xcea0cu;h_glLoadIdentity(c);
c->v.u[11]=r[8];
c->v.u[9]=r[6];
c->v.u[15]=r[4];
c->v.u[13]=r[10];
c->v.s[10]=(int32_t)c->v.u[11];
c->v.s[8]=(int32_t)c->v.u[9];
c->v.s[0]=(int32_t)c->v.u[15];
c->v.s[12]=(int32_t)c->v.u[13];
r[2]=0x43fa0000u;
r[0]=0x44fa0000u;
W32(r[13],r[2]);
W32(r[13]+0x4u,r[0]);
r[2]=c->v.u[10];
r[3]=c->v.u[8];
r[1]=c->v.u[12];
r[0]=c->v.u[0];
r[14]=0xcea50u;h_glOrthof(c);
r[3]=R32(r[5]+0x1cu);
r[1]=R32(r[5]+0x20u);
r[2]=0x0u;
r[14]=r[4]-r[3];
r[12]=r[6]-r[1];
c->v.u[7]=r[14];
c->v.u[5]=r[12];
r[10]=r[1]-r[6];
r[8]=r[3]-r[4];
c->v.s[6]=(int32_t)c->v.u[7];
c->v.s[4]=(int32_t)c->v.u[5];
r[0]=c->v.u[6];
r[1]=c->v.u[4];
r[14]=0xcea88u;h_glTranslatef(c);
r[9]=R32(r[5]+0x18u);
c->v.u[2]=R32(0xcea94u+100u+0);
r[1]=0x0u;
r[2]=r[1];
c->v.u[3]=r[9];
r[3]=0x3f800000u;
c->v.s[14]=(int32_t)c->v.u[3];
c->v.s[13]=(c->v.s[14]*c->v.s[2]);
r[0]=c->v.u[13];
r[14]=0xceab0u;h_glRotatef(c);
r[2]=R32(r[5]+0x10u);
r[0]=R32(r[5]+0x14u);
r[3]=r[8]-r[2];
r[1]=r[10]-r[0];
c->v.u[1]=r[3];
c->v.u[0]=r[1];
r[2]=0x0u;
c->v.s[15]=(int32_t)c->v.u[1];
c->v.s[13]=(int32_t)c->v.u[0];
r[0]=c->v.u[15];
r[1]=c->v.u[13];
r[14]=0xceae0u;h_glTranslatef(c);
r[0]=0x1700u;
r[14]=0xceae8u;h_glMatrixMode(c);
r[14]=0xceaecu;h_glPushMatrix(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ceb24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x104u;
r[8]=R8(r[13]+0x138u);
r[6]=r[3];
r[4]=r[0];
r[0]=0x1700u;
r[5]=r[1];
r[11]=(uint32_t)(uint16_t)r[2];
W32(r[13],r[8]);
r[10]=R32(r[13]+0x134u);
r[14]=0xceb5cu;h_glMatrixMode(c);
c->v.u[10]=r[6];
c->v.u[8]=R32(r[13]+300u+0);
c->v.u[16]=R32(0xceb6cu+660u+0);
c->v.u[6]=R32(0xceb70u+660u+0);
c->v.s[9]=(int32_t)c->v.u[10];
c->v.s[7]=(int32_t)c->v.u[8];
r[3]=0x3f800000u;
r[0]=r[13]+0xc4u;
r[8]=r[13]+0xc4u;
c->v.s[14]=(c->v.s[9]*c->v.s[16]);
c->v.s[7]=(c->v.s[7]*c->v.s[16]);
c->v.s[12]=(c->v.s[14]*c->v.s[6]);
c->v.s[14]=(c->v.s[7]*c->v.s[6]);
r[1]=c->v.u[12];
r[2]=c->v.u[14];
r[14]=0xceb9cu;f_d1078(c);
c->v.u[5]=r[11];
c->v.u[3]=R32(0xceba8u+608u+0);
r[0]=r[13]+0x84u;
c->v.s[4]=(int32_t)c->v.u[5];
c->v.s[12]=(c->v.s[4]*c->v.s[3]);
r[1]=c->v.u[12];
r[14]=0xcebb8u;f_d10c4(c);
r[0]=R32(r[4]);
r[1]=R32(r[5]);
r[12]=R32(r[4]+0x4u);
r[3]=R32(r[4]+0x8u);
r[9]=r[1]-r[0];
r[14]=R32(r[5]+0x4u);
c->v.u[2]=r[9];
r[1]=R32(r[5]+0x8u);
r[2]=r[12]+r[14];
c->v.u[15]=R32(0xcebe4u+552u+0);
c->v.s[13]=(int32_t)c->v.u[2];
r[0]=r[3]+r[1];
c->v.u[1]=r[2];
c->v.u[12]=r[0];
r[4]=r[8];
r[0]=r[13]+0x44u;
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[14]=(int32_t)c->v.u[12];
c->v.s[12]=(c->v.s[13]*c->v.s[16]);
c->v.s[13]=(c->v.s[0]*c->v.s[16]);
r[1]=c->v.u[12];
c->v.s[12]=(c->v.s[14]*c->v.s[15]);
r[2]=c->v.u[13];
r[3]=c->v.u[12];
r[14]=0xcec1cu;f_d1024(c);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[13]+0x4u;
r[14]=r[9];
r[9]=r[4];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[4]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[13]+0x4u;
r[1]=r[13]+0x4u;
r[2]=r[13]+0x84u;
r[14]=0xcec60u;f_d0e48(c);
r[1]=r[13]+0x4u;
r[2]=r[13]+0x44u;
r[0]=r[13]+0x4u;
r[14]=0xcec70u;f_d0e48(c);
r[0]=r[13]+0x4u;
r[14]=0xcec78u;h_glLoadMatrixf(c);
r[1]=R32(r[13]+0x130u);
r[4]=0x66666667u;
r[2]=(r[1]<<3);
r[14]=(r[1]<<5);
r[12]=r[2]+r[14];
r[9]=r[12]+r[1];
r[2]=R32(r[13]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[4]);r[1]=(uint32_t)t;r[4]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[9]>>31);
r[3]=(uint32_t)((int32_t)r[4]>>1)-r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=(uint32_t)(uint8_t)r[3];
if(!Z){goto L_ceda4;}
r[2]=0x10f60cu;
r[3]=~0x3fu;
r[12]=0x40u;
W16(r[2]+0xcu,r[3]);
W16(r[2]+0xeu,r[3]);
W16(r[2],r[3]);
W16(r[2]+0x2u,r[12]);
W16(r[2]+0x18u,r[12]);
W16(r[2]+0x1au,r[12]);
W16(r[2]+0x24u,r[12]);
W16(r[2]+0x26u,r[3]);
L_cecd8: r[0]=R8(r[10]+0x1u);
r[9]=R8(r[10]+0x2u);
r[3]=R8(r[10]);
r[14]=0x0u;
r[1]=0x80u;
W16(r[2]+0x14u,r[14]);
W16(r[2]+0x16u,r[1]);
W8(r[2]+0x10u,r[3]);
W8(r[2]+0x11u,r[0]);
r[12]=R8(r[10]+0x4u);
r[0]=R8(r[10]+0x5u);
W8(r[2]+0x12u,r[9]);
r[9]=R8(r[10]+0x6u);
r[3]=0x0u;
W16(r[2]+0x8u,r[3]);
W16(r[2]+0xau,r[3]);
W8(r[2]+0x4u,r[12]);
W8(r[2]+0x5u,r[0]);
r[14]=R8(r[10]+0x8u);
r[1]=R8(r[10]+0x9u);
W8(r[2]+0x6u,r[9]);
r[12]=R8(r[10]+0xau);
r[0]=0x80u;
r[9]=0x0u;
W16(r[2]+0x20u,r[0]);
W16(r[2]+0x22u,r[9]);
W8(r[2]+0x1cu,r[14]);
W8(r[2]+0x1du,r[1]);
W8(r[2]+0x1eu,r[12]);
r[14]=R8(r[10]+0xdu);
r[1]=R8(r[10]+0xeu);
r[3]=R8(r[10]+0xcu);
r[12]=0x80u;
W8(r[2]+0x13u,r[4]);
W8(r[2]+0x7u,r[4]);
W8(r[2]+0x1fu,r[4]);
W8(r[2]+0x28u,r[3]);
W8(r[2]+0x29u,r[14]);
W8(r[2]+0x2au,r[1]);
r[0]=0x5u;
W8(r[2]+0x2bu,r[4]);
r[1]=0x0u;
W16(r[2]+0x2cu,r[12]);
W16(r[2]+0x2eu,r[12]);
r[2]=0x4u;
r[14]=0xced90u;h_glDrawArrays(c);
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ceda4: r[1]=R32(r[13]+0x12cu);
r[0]=R32(r[13]+0x13cu);
r[2]=r[1]+(r[1]>>31);
r[9]=(r[0]<<7);
r[0]=r[9]+(uint32_t)((int32_t)r[2]>>1);
r[14]=0xcedbcu;h___divsi3(c);
r[2]=0x10f60cu;
r[14]=~0x7fu;
r[9]=0x0u;
r[1]=~0x7fu;
W16(r[2]+0xcu,r[14]);
r[14]=~0x7fu;
W16(r[2],r[1]);
W16(r[2]+0x18u,r[9]);
W16(r[2]+0x24u,r[9]);
W16(r[2]+0x26u,r[14]);
r[12]=(uint32_t)(uint16_t)r[0];
r[3]=0x0u-r[12];
r[0]=0x80u;
W16(r[2]+0xeu,r[3]);
W16(r[2]+0x2u,r[12]);
W16(r[2]+0x1au,r[0]);
goto L_cecd8;
}
void f_cee18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x10f644u;
r[0]=R32(r[2]);
r[3]=r[0]+0x1u;
W32(r[2],r[3]);
return;
}
void f_cee30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10f644u;
r[2]=0x10f648u;
r[0]=R32(r[0]);
r[3]=R32(r[2]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cee6c;}
W32(r[2],r[0]);
r[1]=0x3c000u;
r[0]=(r[0]<<12);
r[14]=0xcee60u;f_c5408(c);
r[2]=0x10f64cu;
W32(r[2],r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_cee6c: r[1]=0x10f64cu;
r[0]=R32(r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cee84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x17cu);
r[12]=R32(r[12]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=R32(r[12]+0x4u);
r[14]=R32(r[12]);
r[0]=R32(r[0]+0x178u);
W32(r[12]+0xcu,r[1]);
W32(r[9],r[14]);
r[14]=R32(r[12]);
W32(r[12]+0x10u,r[2]);
W32(r[12]+0x14u,r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[9]);}
r[9]=0x0u;
W32(r[12]+0x4u,r[9]);
r[3]=R32(r[13]+0x8u);
r[14]=R32(r[0]+0x4u);
W32(r[12],r[0]);
W32(r[12]+0x8u,r[9]);
W32(r[12]+0x4u,r[14]);
W32(r[14],r[12]);
W32(r[0]+0x4u,r[12]);
W32(r[12]+0x18u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ceef0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x14u);
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cef5c;}
r[2]=0x2aaaaaabu;
r[9]=(r[3]<<8);
r[4]=r[9]-r[3];
r[12]=~0x0u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[4]*(int32_t)r[2]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
W8(r[13],r[12]);
r[1]=(uint32_t)((int32_t)r[4]>>31);
r[3]=(uint32_t)((int32_t)r[2]>>3)-r[1];
r[4]=r[0]+0x180u;
r[0]=r[0]+0x180u;
W8(r[13]+0x1u,r[12]);
W8(r[13]+0x2u,r[12]);
W8(r[13]+0x3u,r[3]);
r[14]=0xcef44u;f_cf6ec(c);
r[0]=r[4];
r[1]=r[5];
r[2]=r[13];
r[14]=0xcef54u;f_cf704(c);
r[0]=r[4];
r[14]=0xcef5cu;f_cf6d4(c);
L_cef5c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_cef68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x17cu);
r[12]=R32(r[12]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=R32(r[12]+0x4u);
r[14]=R32(r[12]);
r[0]=R32(r[0]+0x178u);
W32(r[12]+0x10u,r[2]);
W32(r[9],r[14]);
r[14]=R32(r[12]);
r[2]=~0x0u;
W32(r[12],r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[9]);}
r[14]=0x0u;
W32(r[12]+0x4u,r[14]);
r[14]=R32(r[0]+0x4u);
W32(r[12]+0xcu,r[1]);
W32(r[12]+0x14u,r[2]);
W32(r[12]+0x4u,r[14]);
W32(r[0]+0x4u,r[12]);
r[0]=0x2u;
W32(r[14],r[12]);
W32(r[12]+0x8u,r[0]);
W32(r[12]+0x18u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cefd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x17cu);
r[12]=R32(r[12]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=R32(r[12]+0x4u);
r[14]=R32(r[12]);
r[0]=R32(r[0]+0x178u);
W32(r[12]+0x10u,r[2]);
W32(r[9],r[14]);
r[14]=R32(r[12]);
r[2]=~0x0u;
W32(r[12],r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[9]);}
r[14]=0x0u;
W32(r[12]+0x4u,r[14]);
r[14]=R32(r[0]+0x4u);
W32(r[12]+0xcu,r[1]);
W32(r[12]+0x14u,r[2]);
W32(r[12]+0x4u,r[14]);
W32(r[0]+0x4u,r[12]);
r[0]=0x1u;
W32(r[14],r[12]);
W32(r[12]+0x8u,r[0]);
W32(r[12]+0x18u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cf048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[0]+0x178u);
r[4]=R32(r[0]);
L_cf05c: {uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf108;}
L_cf064: r[1]=R32(r[4]+0x18u);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x18u,r[3]);
if((!Z&&N==V)){r[4]=R32(r[4]);}
if((!Z&&N==V)){goto L_cf05c;}
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf198;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf154;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cf0d0;}
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0xcu);
r[12]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cf0d0;}
r[9]=R32(r[5]+0x4u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cf0d0;}
r[3]=R32(r[5]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cf0d0;}
r[2]=R32(r[5]+0x8u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cf1d8;}
L_cf0d0: r[12]=r[4];
r[3]=R32(r[5]+0x17cu);
r[1]=R32(r[12]+0x4u);
r[4]=R32(r[4]);
W32(r[1],r[4]);
r[2]=R32(r[3]);
W32(r[4]+0x4u,r[1]);
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[3]);}
W32(r[3],r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[12]);}
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cf064;}
L_cf108: r[3]=R32(r[5]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cf140;}
r[0]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x18u,r[0]);
if(Z){W32(r[5]+0x20u,r[0]);}
if(Z){W32(r[5]+0x24u,r[0]);}
if(Z){goto L_cf140;}
r[3]=R32(r[5]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cf1e8;}
L_cf138: r[12]=r[3]-0x1u;
W32(r[5]+0x1cu,r[12]);
L_cf140: r[3]=R32(r[5]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x1u;}
if((!Z&&N==V)){W32(r[5]+0x14u,r[3]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_cf154: r[2]=R32(r[4]+0xcu);
r[12]=R32(r[5]+0x4u);
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cf0d0;}
r[3]=R32(r[5]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cf0d0;}
r[2]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cf0d0;}
r[9]=R32(r[5]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cf0d0;}
r[14]=0xcf190u;f_ead48(c);
r[0]=R32(r[5]+0x178u);
goto L_cf0d0;
L_cf198: r[2]=R32(r[4]+0xcu);
r[12]=R32(r[5]+0x4u);
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cf0d0;}
r[3]=R32(r[5]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_cf0d0;}
r[2]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_cf0d0;}
r[9]=R32(r[5]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x30u;}
if((N!=V)){W32(r[5]+0x14u,r[3]);}
goto L_cf0d0;
L_cf1d8: r[9]=R32(r[5]+0x10u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[5]+0x18u,r[1]);}
goto L_cf0d0;
L_cf1e8: r[14]=0x2u;
r[1]=0x4u;
r[0]=0x0u;
W32(r[5]+0x1cu,r[14]);
r[14]=0xcf1fcu;f_c4490(c);
r[1]=0x4u;
W32(r[5]+0x20u,r[0]);
r[0]=0x0u;
r[14]=0xcf20cu;f_c4490(c);
r[3]=R32(r[5]+0x1cu);
W32(r[5]+0x24u,r[0]);
goto L_cf138;
}
void f_cf218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0xcf228u;f_cf048(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_cf048(c); return;
}
void f_cf234(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13],r[2]);
r[2]=0xf749cu;
r[3]=0xf6d1cu;
r[14]=0xcf2fcu;
W32(r[13]+0x8u,r[0]);
r[12]=R32(r[2]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xcf280u;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[0]=~0x0u;
r[1]=R32(r[2]);
W32(r[13]+0x10u,r[9]);
r[12]=R32(r[1]);
W32(r[13]+0x18u,r[0]);
r[1]=0x1d4u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xcf2a8u;calli(c,t);}
r[3]=0x1u;
W32(r[13]+0x18u,r[3]);
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]);
W32(r[13]+0xcu,r[0]);
r[14]=0xcf2c0u;f_cd994(c);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[9]=0x0u;
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x48u,r[1]);
W32(r[0],r[1]);
r[0]=r[13]+0x14u;
r[14]=0xcf2e4u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x8u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cf2fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[4]);
r[14]=0xcf30cu;h__Unwind_SjLj_Resume(c);return;
}
void f_cf318(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x50u;
r[2]=(uint32_t)(int16_t)r[1];
r[1]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[0]+r[1];
r[14]=0xcf334u;f_d51a4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cf338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[14]=r[3];
r[3]=(uint32_t)(int16_t)r[2];
r[9]=(r[3]<<6);
r[12]=(r[3]<<4);
r[2]=r[12]+r[9];
r[9]=r[2]+r[0];
r[2]=R32(r[2]+r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cf388;}
r[12]=r[0]+0x1000u;
r[0]=r[13]+0x4u;
r[2]=R32(r[12]+0xfc0u);
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[14]);}
r[14]=0x80u;
r[0]=r[9];
W32(r[13]+0x8u,r[14]);
r[14]=0xcf388u;f_d5474(c);
L_cf388: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cf390(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[14]=0xcf3a0u;f_d517c(c);
r[6]=0x1u;
L_cf3a4: r[9]=(r[6]<<4);
r[12]=(r[6]<<6);
r[4]=r[9]+r[12];
r[0]=r[5]+r[4];
r[4]=r[6]+0x1u;
r[14]=0xcf3bcu;f_d517c(c);
r[1]=(r[4]<<4);
r[2]=(r[4]<<6);
r[0]=r[1]+r[2];
r[0]=r[5]+r[0];
r[14]=0xcf3d0u;f_d517c(c);
r[14]=r[4]+0x1u;
r[12]=(r[14]<<4);
r[3]=(r[14]<<6);
r[9]=r[12]+r[3];
r[0]=r[5]+r[9];
r[14]=0xcf3e8u;f_d517c(c);
r[2]=r[6]+0x3u;
r[1]=(r[2]<<6);
r[0]=(r[2]<<4);
r[14]=r[0]+r[1];
r[0]=r[5]+r[14];
r[14]=0xcf400u;f_d517c(c);
r[12]=r[6]+0x4u;
r[9]=(r[12]<<4);
r[3]=(r[12]<<6);
r[2]=r[9]+r[3];
r[0]=r[5]+r[2];
r[14]=0xcf418u;f_d517c(c);
r[1]=r[6]+0x5u;
r[14]=(r[1]<<4);
r[0]=(r[1]<<6);
r[12]=r[14]+r[0];
r[0]=r[5]+r[12];
r[14]=0xcf430u;f_d517c(c);
r[9]=r[6]+0x6u;
r[2]=(r[9]<<4);
r[3]=(r[9]<<6);
r[1]=r[2]+r[3];
r[0]=r[5]+r[1];
r[14]=0xcf448u;f_d517c(c);
r[0]=r[6]+0x7u;
r[12]=(r[0]<<4);
r[14]=(r[0]<<6);
r[9]=r[12]+r[14];
r[0]=r[5]+r[9];
r[14]=0xcf460u;f_d517c(c);
r[2]=r[6]+0x8u;
r[6]=r[6]+0x9u;
r[1]=(r[2]<<4);
r[3]=(r[2]<<6);
r[0]=r[1]+r[3];
r[0]=r[5]+r[0];
r[14]=0xcf47cu;f_d517c(c);
{uint32_t x=r[6],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cf3a4;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cf488(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=r[1];
r[5]=r[1];
r[14]=0xcf4a4u;h_strlen(c);
r[4]=r[4]+0x1000u;
r[2]=R32(r[4]+0xfc4u);
r[8]=r[5]+r[0];
r[0]=R32(r[4]+0xfc0u);
r[6]=r[8]-r[5];
r[2]=r[2]-r[0];
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_cf504;}
r[1]=r[5];
r[2]=r[6];
r[14]=0xcf4d0u;h_memcpy(c);
r[0]=R32(r[4]+0xfc0u);
r[3]=R32(r[4]+0xfc4u);
r[1]=r[6]+r[0];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf4fc;}
r[9]=R8(r[3]);
W8(r[6]+r[0],r[9]);
r[0]=r[3]-r[1];
r[1]=R32(r[4]+0xfc4u);
r[3]=r[1]-r[0];
W32(r[4]+0xfc4u,r[3]);
L_cf4fc: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_cf504: r[1]=r[5];
r[14]=0xcf50cu;h_memcpy(c);
r[12]=R32(r[4]+0xfc4u);
r[3]=R32(r[4]+0xfc0u);
r[2]=r[12]-r[3];
r[0]=r[5]+r[2];
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf4fc;}
r[14]=~r[0];
r[1]=r[14]+r[8];
{uint32_t x=r[1],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_cf694;}
r[9]=R32(r[4]+0xfc8u);
r[3]=r[12]+0x1u;
r[1]=R8(r[0]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cf564;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[2]=R32(r[4]+0xfc4u);
W8(r[2],r[1]);
r[12]=R32(r[4]+0xfc4u);
r[1]=r[12]+0x1u;
W32(r[4]+0xfc4u,r[1]);
L_cf564: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x1u;
r[12]=R32(r[4]+0xfc4u);
if(Z){goto L_cf694;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cf5b4;}
r[2]=R32(r[4]+0xfc8u);
r[3]=r[12]+0x1u;
r[1]=R8(r[0]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cf5ac;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[4]+0xfc4u);
W8(r[9],r[1]);
r[12]=R32(r[4]+0xfc4u);
r[1]=r[12]+0x1u;
W32(r[4]+0xfc4u,r[1]);
L_cf5ac: r[12]=R32(r[4]+0xfc4u);
r[0]=r[0]+0x1u;
L_cf5b4: r[9]=R32(r[4]+0xfc8u);
r[3]=r[12]+0x1u;
r[1]=R8(r[0]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cf5e4;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[2]=R32(r[4]+0xfc4u);
W8(r[2],r[1]);
r[12]=R32(r[4]+0xfc4u);
r[1]=r[12]+0x1u;
W32(r[4]+0xfc4u,r[1]);
L_cf5e4: r[12]=R32(r[4]+0xfc4u);
r[0]=r[0]+0x1u;
goto L_cf694;
L_cf5f0: r[1]=R32(r[4]+0xfc4u);
r[2]=R32(r[4]+0xfc8u);
r[14]=R8(r[0]+0x1u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cf62c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[9]=R32(r[4]+0xfc4u);
W8(r[9],r[14]);
r[1]=R32(r[4]+0xfc4u);
r[2]=r[1]+0x1u;
W32(r[4]+0xfc4u,r[2]);
r[1]=r[2];
r[2]=R32(r[4]+0xfc8u);
L_cf62c: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if(C){goto L_cf660;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[4]+0xfc4u);
W8(r[1],r[12]);
r[2]=R32(r[4]+0xfc4u);
r[12]=r[2]+0x1u;
r[2]=R32(r[4]+0xfc8u);
r[1]=r[12];
W32(r[4]+0xfc4u,r[12]);
L_cf660: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if(C){goto L_cf68c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[4]+0xfc4u);
W8(r[1],r[12]);
r[2]=R32(r[4]+0xfc4u);
r[12]=r[2]+0x1u;
W32(r[4]+0xfc4u,r[12]);
L_cf68c: r[12]=R32(r[4]+0xfc4u);
r[0]=r[0]+0x4u;
L_cf694: r[9]=R32(r[4]+0xfc8u);
r[2]=r[12]+0x1u;
r[1]=R8(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_cf6c4;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[9]=R32(r[4]+0xfc4u);
W8(r[9],r[1]);
r[3]=R32(r[4]+0xfc4u);
r[12]=r[3]+0x1u;
W32(r[4]+0xfc4u,r[12]);
L_cf6c4: r[12]=r[0]+0x1u;
{uint32_t x=r[12],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cf5f0;}
goto L_cf4fc;
}
void f_cf6d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xbe2u;
r[14]=0xcf6e4u;h_glDisable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cf6ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xbe2u;
r[14]=0xcf6fcu;h_glEnable(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_cf704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[6]=R16(r[1]+0xcu);
r[12]=R16(r[1]+0x8u);
r[4]=r[2];
r[5]=0x0u;
r[3]=R16(r[1]);
r[2]=R16(r[1]+0x4u);
W32(r[13]+0x4u,r[5]);
W32(r[13]+0xcu,r[5]);
W16(r[13]+0x6u,r[6]);
W16(r[13]+0xeu,r[6]);
r[6]=0xde1u;
r[0]=0x8074u;
W16(r[13]+0xcu,r[12]);
W32(r[13],r[5]);
W32(r[13]+0x8u,r[5]);
W16(r[13],r[3]);
W16(r[13]+0x8u,r[12]);
W16(r[13]+0x2u,r[2]);
W16(r[13]+0x4u,r[3]);
W16(r[13]+0xau,r[2]);
r[14]=0xcf764u;h_glEnableClientState(c);
r[2]=r[5];
r[3]=r[13];
r[1]=0x1402u;
r[0]=0x2u;
r[14]=0xcf778u;h_glVertexPointer(c);
r[0]=r[6];
r[14]=0xcf780u;h_glDisable(c);
r[14]=R8(r[4]);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x1u);
r[0]=r[0]+r[9];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[3]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x2u);
r[1]=r[1]+r[3];
r[3]=R8(r[4]+0x3u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[9]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[3]<<16);
r[2]=r[2]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[3]>>7);
r[14]=0xcf7d8u;h_glColor4x(c);
r[0]=0x5u;
r[1]=r[5];
r[2]=0x4u;
r[14]=0xcf7e8u;h_glDrawArrays(c);
r[0]=r[6];
r[14]=0xcf7f0u;h_glEnable(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cf808(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x28u;
r[12]=R32(r[1]);
r[4]=r[2];
r[0]=R16(r[1]+0xcu);
r[2]=R16(r[1]+0x4u);
r[3]=(uint32_t)(uint16_t)r[3];
r[9]=r[0]-r[3];
r[5]=(uint32_t)(uint16_t)r[12]+r[3];
W16(r[13]+0x1au,r[0]);
W16(r[13]+0x12u,r[0]);
r[0]=r[3]+r[2];
r[14]=R32(r[1]+0x8u);
W16(r[13]+0x6u,r[0]);
W16(r[13]+0x4u,r[5]);
W16(r[13]+0x1cu,r[5]);
r[5]=R32(r[13]+0x4u);
W16(r[13]+0x2u,r[2]);
W16(r[13],r[12]);
W16(r[13]+0x18u,r[12]);
r[12]=R32(r[13]);
W16(r[13]+0xau,r[2]);
W32(r[13]+0x24u,r[5]);
r[2]=(uint32_t)(uint16_t)r[14];
r[5]=0xde1u;
r[1]=r[2]-r[3];
W16(r[13]+0xeu,r[0]);
r[0]=0x8074u;
W32(r[13]+0x20u,r[12]);
W16(r[13]+0x8u,r[14]);
W16(r[13]+0x10u,r[14]);
W16(r[13]+0x1eu,r[9]);
W16(r[13]+0x16u,r[9]);
W16(r[13]+0xcu,r[1]);
W16(r[13]+0x14u,r[1]);
r[14]=0xcf89cu;h_glEnableClientState(c);
r[2]=0x0u;
r[3]=r[13];
r[1]=0x1402u;
r[0]=0x2u;
r[14]=0xcf8b0u;h_glVertexPointer(c);
r[0]=r[5];
r[14]=0xcf8b8u;h_glDisable(c);
r[14]=R8(r[4]);
r[9]=(r[14]<<16);
r[14]=0x80808081u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=R8(r[4]+0x1u);
r[0]=r[0]+r[9];
r[0]=(uint32_t)((int32_t)r[0]>>7);
r[3]=(r[2]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[3]);r[12]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[12]=R8(r[4]+0x2u);
r[1]=r[1]+r[3];
r[3]=R8(r[4]+0x3u);
r[1]=(uint32_t)((int32_t)r[1]>>7);
r[9]=(r[12]<<16);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[9]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[12]=(r[3]<<16);
r[2]=r[2]+r[9];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[14]*(int32_t)r[12]);r[4]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=r[9]+r[12];
r[2]=(uint32_t)((int32_t)r[2]>>7);
r[3]=(uint32_t)((int32_t)r[3]>>7);
r[14]=0xcf910u;h_glColor4x(c);
r[0]=0x5u;
r[1]=0x0u;
r[2]=0xau;
r[14]=0xcf920u;h_glDrawArrays(c);
r[0]=r[5];
r[14]=0xcf928u;h_glEnable(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_cf940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
r[6]=R32(r[0]);
r[4]=R32(r[13]+0x74u);
r[14]=R32(r[13]+0x70u);
W32(r[13]+0x3cu,r[6]);
r[5]=R32(r[1]);
r[9]=R32(r[13]+0x78u);
W32(r[13]+0x2cu,r[5]);
r[11]=R32(r[2]);
W32(r[13]+0x1cu,r[11]);
r[10]=R32(r[3]);
W32(r[13]+0xcu,r[10]);
r[8]=R32(r[0]+0x4u);
W32(r[13]+0x40u,r[8]);
r[12]=R32(r[1]+0x4u);
W32(r[13]+0x30u,r[12]);
r[6]=R32(r[2]+0x4u);
W32(r[13]+0x20u,r[6]);
r[5]=R32(r[3]+0x4u);
W32(r[13]+0x10u,r[5]);
r[11]=R32(r[0]+0x8u);
W32(r[13]+0x44u,r[11]);
r[10]=R32(r[1]+0x8u);
W32(r[13]+0x34u,r[10]);
r[8]=R32(r[2]+0x8u);
W32(r[13]+0x24u,r[8]);
r[12]=R32(r[3]+0x8u);
W32(r[13]+0x14u,r[12]);
r[11]=R32(r[0]+0xcu);
W32(r[13]+0x48u,r[11]);
r[6]=R32(r[1]+0xcu);
r[1]=~r[4];
r[0]=r[1]&0x2u;
W32(r[13]+0x38u,r[6]);
r[10]=R32(r[2]+0xcu);
W32(r[13],r[6]);
W32(r[13]+0x28u,r[10]);
r[2]=R32(r[13]+0x6cu);
r[5]=R32(r[3]+0xcu);
r[3]=r[4]&0x3u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[3]|(r[0]<<1);
if(!Z){r[3]=~r[14];}
if(!Z){r[2]=r[3]&0x4u;}
if(!Z){r[3]=r[14]&0x7u;}
if(!Z){r[3]=r[3]|(r[2]<<1);}
W32(r[13]+0x4u,r[5]);
W32(r[13]+0x18u,r[5]);
if(!Z){r[14]=0x8u;}
if(!Z){r[5]=r[1]-0x2u;}
if(!Z){r[1]=r[3]-0x4u;}
if(!Z){goto L_cfa38;}
r[0]=~r[14];
r[2]=r[0]&0x2u;
r[3]=r[14]&0x3u;
r[14]=r[3]|(r[2]<<1);
r[5]=r[1]-0x2u;
r[1]=r[14]-0x2u;
r[14]=0x4u;
L_cfa38: r[8]=R32(r[13]+0x3cu);
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x1cu);
r[6]=R32(r[13]+0xcu);
r[12]=r[8]*r[14];
r[4]=r[3]-r[8];
r[2]=r[6]-r[0];
r[8]=r[4]*r[1]+r[12];
r[4]=r[0]*r[14];
r[6]=(r[8]<<2);
r[3]=r[2]*r[1]+r[4];
r[12]=r[3]-r[8];
r[8]=r[5]*r[12]+r[6];
r[6]=r[9];
{uint32_t ea=r[6];W32(ea,r[8]);r[6]=r[6]+0x4u;}
r[4]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x10u);
r[2]=r[0]-r[4];
r[0]=R32(r[13]+0x20u);
r[3]=r[4]*r[14];
r[4]=r[2]*r[1]+r[3];
r[3]=r[0]*r[14];
r[2]=r[12]-r[0];
r[0]=(r[4]<<2);
r[12]=r[2]*r[1]+r[3];
r[2]=r[12]-r[4];
r[4]=r[5]*r[2]+r[0];
W32(r[9]+0x4u,r[4]);
r[0]=R32(r[13]+0x44u);
r[3]=R32(r[13]+0x34u);
r[12]=r[0]*r[14];
r[2]=r[3]-r[0];
r[3]=R32(r[13]+0x14u);
r[0]=r[2]*r[1]+r[12];
r[12]=R32(r[13]+0x24u);
r[2]=r[9]+0x8u;
W32(r[13]+0x8u,r[2]);
r[2]=r[3]-r[12];
r[3]=r[12]*r[14];
r[12]=r[2]*r[1]+r[3];
r[3]=(r[0]<<2);
r[2]=r[12]-r[0];
r[0]=R32(r[13]);
r[12]=r[5]*r[2]+r[3];
r[3]=r[11]*r[14];
r[2]=r[0]-r[11];
W32(r[9]+0x8u,r[12]);
r[0]=r[2]*r[1]+r[3];
r[3]=R32(r[13]+0x4u);
r[11]=r[9]+0xcu;
r[2]=r[3]-r[10];
r[3]=r[10]*r[14];
r[3]=r[2]*r[1]+r[3];
r[2]=r[3]-r[0];
r[3]=(r[0]<<2);
r[2]=r[5]*r[2]+r[3];
W32(r[9]+0xcu,r[2]);
r[1]=R32(r[13]+0x6cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=(uint32_t)((int32_t)r[8]>>1);}
if(Z){W32(r[9],r[3]);}
if(Z){r[3]=(uint32_t)((int32_t)r[4]>>1);}
if(Z){W32(r[9]+0x4u,r[3]);}
if(Z){r[3]=(uint32_t)((int32_t)r[12]>>1);}
if(Z){W32(r[9]+0x8u,r[3]);}
if(Z){goto L_cfb64;}
r[1]=(uint32_t)((int32_t)r[8]>>2);
W32(r[9],r[1]);
r[3]=(uint32_t)((int32_t)r[4]>>2);
r[0]=(uint32_t)((int32_t)r[12]>>2);
r[1]=(uint32_t)((int32_t)r[2]>>1);
W32(r[9]+0x4u,r[3]);
W32(r[9]+0x8u,r[0]);
W32(r[9]+0xcu,r[1]);
L_cfb64: r[12]=R32(r[9]);
r[2]=r[12]+(uint32_t)((int32_t)r[12]>>5);
W32(r[9],r[2]);
r[9]=R32(r[6]);
r[12]=R32(r[13]+0x8u);
r[1]=r[9]+(uint32_t)((int32_t)r[9]>>5);
W32(r[6],r[1]);
r[3]=R32(r[12]);
r[0]=r[3]+(uint32_t)((int32_t)r[3]>>5);
W32(r[12],r[0]);
r[2]=R32(r[11]);
r[9]=r[2]+(uint32_t)((int32_t)r[2]>>4);
W32(r[11],r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_cfba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=~r[0];}
if(Z){r[12]=~r[0];}
r[14]=~r[1];
r[9]=r[14]&0x2u;
if(!Z){r[12]=r[12]&0x4u;}
if(Z){r[12]=r[12]&0x2u;}
r[5]=R32(r[13]+0x18u);
if(!Z){r[0]=r[0]&0x7u;}
if(Z){r[0]=r[0]&0x3u;}
r[1]=r[1]&0x3u;
if(!Z){r[0]=r[0]|(r[12]<<1);}
if(Z){r[0]=r[0]|(r[12]<<1);}
r[1]=r[1]|(r[9]<<1);
r[4]=r[3];
r[12]=R32(r[13]+0x10u);
r[3]=0x0u;
W32(r[5],r[3]);
r[9]=(r[1]<<6);
r[3]=(r[0]<<2);
r[14]=r[3]+r[9];
r[12]=R32(r[14]+r[12]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cfc60;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cfc78;}
r[2]=r[0]^r[1];
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_cfc60;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cfca0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cfcf4;}
r[2]=r[9]+r[4];
r[9]=r[3]+r[2];
r[1]=0xf4200u;
r[12]=R32(r[9]-0x40u);
r[0]=R32(r[9]+0x40u);
r[2]=R32(r[1]+(r[12]<<2));
r[3]=R32(r[1]+(r[0]<<2));
r[9]=r[2]+r[3];
r[12]=r[9]+0x1u;
r[0]=r[12]+(r[12]>>31);
r[0]=(uint32_t)((int32_t)r[0]>>1);
goto L_cfc6c;
L_cfc60: r[3]=R32(r[14]+r[4]);
r[12]=0xf4200u;
r[0]=R32(r[12]+(r[3]<<2));
L_cfc6c: r[12]=R32(r[13]+0x14u);
W32(r[12],r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_cfc78: r[1]=R32(r[14]+r[4]);
r[0]=0xf41f0u;
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
W32(r[5],r[3]);
r[0]=R32(r[0]+(r[1]<<2));
W32(r[12],r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_cfca0: r[5]=r[9]+r[4];
r[9]=r[3]+r[5];
r[14]=0xf4200u;
r[2]=R32(r[9]-0x40u);
r[4]=R32(r[9]+0x40u);
r[12]=R32(r[14]+(r[2]<<2));
r[1]=R32(r[14]+(r[4]<<2));
r[2]=R32(r[9]-0x4u);
r[3]=r[12]+r[1];
r[1]=r[3]+0x2u;
r[3]=r[0]+0x1u;
r[9]=R32(r[14]+(r[2]<<2));
r[12]=R32(r[5]+(r[3]<<2));
r[2]=r[1]+r[9];
r[9]=R32(r[14]+(r[12]<<2));
r[0]=r[2]+r[9];
r[1]=r[0]+0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[1];}
r[0]=(uint32_t)((int32_t)r[0]>>2);
goto L_cfc6c;
L_cfcf4: r[1]=r[9]+r[4];
r[2]=r[3]+r[1];
r[3]=r[0]+0x1u;
r[12]=0xf4200u;
r[0]=R32(r[1]+(r[3]<<2));
r[9]=R32(r[2]-0x4u);
r[1]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[12]+(r[9]<<2));
r[3]=r[2]+r[1];
r[9]=r[3]+0x1u;
r[0]=r[9]+(r[9]>>31);
r[0]=(uint32_t)((int32_t)r[0]>>1);
goto L_cfc6c;
}
void f_cfd30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x5b0u;
r[13]=r[13]-0x4u;
r[5]=0xf41e0u;
W32(r[13]+0x58u,r[2]);
r[2]=r[13]+0x580u;
W32(r[13]+0x5cu,r[1]);
r[1]=r[2]+0xcu;
r[12]=R32(r[13]+0x5cu);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x60u,r[0]);
W32(r[13]+0x54u,r[3]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[13]+0x20u);
if(Z){r[12]=0x4u;}
if(!Z){r[12]=0x8u;}
W32(r[13]+0x88u,r[12]);
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=r[12];
r[0]=R32(r[13]+0x58u);
r[14]=0xcfd90u;h___divsi3(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x2u;}
W32(r[13]+0x8cu,r[0]);
r[0]=R32(r[13]+0x54u);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=(uint32_t)((int32_t)r[0]>>2);}
if((!Z&&N==V)){W32(r[13]+0x90u,r[1]);}
if((!Z&&N==V)){goto L_cfdc4;}
r[3]=R32(r[13]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d084c;}
r[9]=0x2u;
W32(r[13]+0x90u,r[9]);
L_cfdc4: r[1]=R32(r[13]+0x88u);
r[12]=R32(r[13]+0x5cu);
r[14]=0x0u;
W32(r[13]+0x78u,r[14]);
r[5]=(r[1]>>1);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
W32(r[13]+0xa4u,r[5]);
W32(r[13]+0xa0u,r[0]);
W32(r[13]+0xb8u,r[14]);
L_cfdec: r[1]=R32(r[13]+0x58u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d0824;}
r[3]=R32(r[13]+0x78u);
r[12]=R32(r[13]+0x54u);
r[9]=r[1]-0x1u;
r[0]=r[3]-0x2u;
r[1]=r[12]-0x1u;
r[6]=r[1]&r[0];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[6]+0x3u;
r[12]=r[0]&~(uint32_t)((int32_t)r[0]>>31);
if((N!=V)){r[6]=r[4];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=r[1];}
r[2]=R32(r[13]+0x8cu);
r[11]=R32(r[13]+0x90u);
W32(r[13]+0xbcu,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+0x3u;
if((N!=V)){r[12]=r[9];}
r[4]=R32(r[13]+0xa4u);
r[10]=(uint32_t)((int32_t)r[6]>>2);
r[8]=r[11]-0x1u;
r[14]=r[2]-0x1u;
r[5]=r[10]+0x1u;
r[2]=(uint32_t)((int32_t)r[12]>>2);
W32(r[13]+0xccu,r[10]);
r[10]=r[13]+0xe4u;
r[3]=r[5]&r[8];
W32(r[13]+0xd4u,r[14]);
W32(r[13]+0x6cu,r[8]);
r[14]=r[2]+0x1u;
r[6]=0x0u-r[4];
r[11]=0x0u;
r[8]=r[10]-0x8u;
W32(r[13]+0xd8u,r[3]);
W32(r[13]+0x84u,r[2]);
W32(r[13]+0x70u,r[14]);
W32(r[13]+0xb4u,r[6]);
W32(r[13]+0x74u,r[11]);
W32(r[13]+0x4cu,r[8]);
L_cfe94: r[4]=R32(r[13]+0x5d4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0d34;}
r[11]=R32(r[13]+0xbcu);
r[10]=R32(r[13]+0xb4u);
r[1]=R32(r[13]+0x88u);
r[0]=r[11]&r[10];
r[14]=0xcfeb4u;h___divsi3(c);
r[6]=R32(r[13]+0xd4u);
r[4]=R32(r[13]+0xd8u);
r[12]=R32(r[13]+0xccu);
r[8]=r[0]+0x1u;
r[14]=r[8]&r[6];
L_cfec8: r[6]=R32(r[13]+0x90u);
r[5]=R32(r[13]+0x8cu);
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[1]=r[5];}
if(!C){r[1]=r[6];}
if(C){W32(r[13]+0x9cu,r[12]);}
if(!C){W32(r[13]+0x9cu,r[0]);}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=0x0u;}
if((!C||Z)){W32(r[13]+0x98u,r[1]);}
if((!C||Z)){W32(r[13]+0x94u,r[1]);}
if((!C||Z)){W32(r[13]+0xc4u,r[1]);}
if((!C||Z)){goto L_cff5c;}
r[10]=0x0u;
r[2]=r[10]+0x1u;
r[8]=0x0u;
r[3]=r[2];
W32(r[13]+0x98u,r[10]);
W32(r[13]+0x94u,r[8]);
goto L_cff1c;
L_cff18: r[2]=(r[2]<<2);
L_cff1c: {uint32_t x=r[3],y=r[12],t;t=x&y;N=t>>31;Z=!t;}
r[11]=R32(r[13]+0x94u);
if(!Z){r[5]=R32(r[13]+0x98u);}
if(!Z){r[5]=r[5]|r[2];}
if(!Z){W32(r[13]+0x98u,r[5]);}
{uint32_t x=r[3],y=r[0],t;t=x&y;N=t>>31;Z=!t;}
r[3]=(r[3]<<1);
if(!Z){r[5]=R32(r[13]+0x98u);}
if(!Z){r[5]=r[5]|(r[2]<<1);}
if(!Z){W32(r[13]+0x98u,r[5]);}
r[5]=r[11]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[5]);
if((C&&!Z)){goto L_cff18;}
r[1]=(r[5]<<1);
W32(r[13]+0xc4u,r[1]);
L_cff5c: r[9]=R32(r[13]+0x90u);
r[3]=R32(r[13]+0x8cu);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=r[9];}
if(C){r[1]=r[3];}
if(C){W32(r[13]+0xd0u,r[12]);}
if(!C){W32(r[13]+0xd0u,r[14]);}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[11]=0x0u;}
if((!C||Z)){r[9]=r[11];}
if((!C||Z)){W32(r[13]+0xc8u,r[9]);}
if((!C||Z)){goto L_cffcc;}
r[11]=0x0u;
r[2]=0x1u;
r[3]=r[2];
r[9]=r[11];
goto L_cffa4;
L_cffa0: r[2]=(r[2]<<2);
L_cffa4: {uint32_t x=r[3],y=r[12],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[11]=r[11]|r[2];}
{uint32_t x=r[3],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
r[3]=(r[3]<<1);
if(!Z){r[11]=r[11]|(r[2]<<1);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1u;
if((C&&!Z)){goto L_cffa0;}
r[12]=(r[9]<<1);
W32(r[13]+0xc8u,r[12]);
L_cffcc: r[12]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x8cu);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=r[12];}
if(C){r[12]=r[4];}
if(!C){r[12]=r[0];}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[10]=0x0u;}
if((!C||Z)){r[8]=r[10];}
if((!C||Z)){W32(r[13]+0xc0u,r[8]);}
if((!C||Z)){goto L_d0038;}
r[10]=0x0u;
r[2]=0x1u;
r[3]=r[2];
r[8]=r[10];
goto L_d0010;
L_d000c: r[2]=(r[2]<<2);
L_d0010: {uint32_t x=r[3],y=r[4],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[10]=r[10]|r[2];}
{uint32_t x=r[3],y=r[0],t;t=x&y;N=t>>31;Z=!t;}
r[3]=(r[3]<<1);
if(!Z){r[10]=r[10]|(r[2]<<1);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x1u;
if((C&&!Z)){goto L_d000c;}
r[0]=(r[8]<<1);
W32(r[13]+0xc0u,r[0]);
L_d0038: r[6]=R32(r[13]+0x90u);
r[5]=R32(r[13]+0x8cu);
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[1]=r[5];}
if(!C){r[1]=r[6];}
if(C){r[0]=r[4];}
if(!C){r[0]=r[14];}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[6]=0x0u;}
if((!C||Z)){r[5]=r[6];}
if((!C||Z)){r[2]=r[5];}
if((!C||Z)){goto L_d00a4;}
r[6]=0x0u;
r[2]=0x1u;
r[3]=r[2];
r[5]=r[6];
goto L_d0080;
L_d007c: r[2]=(r[2]<<2);
L_d0080: {uint32_t x=r[3],y=r[4],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[6]=r[6]|r[2];}
{uint32_t x=r[3],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
r[3]=(r[3]<<1);
if(!Z){r[6]=r[6]|(r[2]<<1);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
if((C&&!Z)){goto L_d007c;}
r[2]=(r[5]<<1);
L_d00a4: r[14]=R32(r[13]+0x9cu);
r[3]=R32(r[13]+0x94u);
r[1]=R32(r[13]+0xc4u);
{uint32_t sv=r[14],sn=r[3]&255;r[4]=(sn<32?sv>>sn:0);}
r[14]=R32(r[13]+0x98u);
{uint32_t sv=r[4],sn=r[1]&255;r[3]=r[14]|(sn<32?sv<<sn:0);}
r[14]=R32(r[13]+0x60u);
r[1]=(r[3]<<3);
r[4]=r[1]+r[14];
r[14]=R32(r[13]+0xd0u);
W32(r[13]+0x59cu,r[4]);
{uint32_t sv=r[14],sn=r[9]&255;r[3]=(sn<32?sv>>sn:0);}
r[9]=R32(r[13]+0xc8u);
{uint32_t sv=r[3],sn=r[9]&255;r[1]=r[11]|(sn<32?sv<<sn:0);}
{uint32_t sv=r[12],sn=r[8]&255;r[3]=(sn<32?sv>>sn:0);}
r[12]=R32(r[13]+0xc0u);
r[4]=(r[1]<<3);
r[1]=R32(r[13]+0x60u);
{uint32_t sv=r[3],sn=r[12]&255;r[9]=r[10]|(sn<32?sv<<sn:0);}
{uint32_t sv=r[0],sn=r[5]&255;r[12]=(sn<32?sv>>sn:0);}
r[14]=r[4]+r[1];
{uint32_t sv=r[12],sn=r[2]&255;r[3]=r[6]|(sn<32?sv<<sn:0);}
r[4]=(r[9]<<3);
W32(r[13]+0x5a0u,r[14]);
r[9]=(r[3]<<3);
r[14]=r[4]+r[1];
r[2]=r[9]+r[1];
W32(r[13]+0x5a4u,r[14]);
r[4]=r[13]+0x580u;
r[14]=r[13]+0x590u;
W32(r[13]+0x5a8u,r[2]);
r[0]=r[4]+0xcu;
r[1]=r[14]+0xcu;
r[2]=0x10u;
r[14]=0xd0130u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d06ac;}
r[8]=r[13]+0x590u;
r[10]=0x0u;
r[5]=r[8]+0xcu;
W32(r[13]+0xb0u,r[10]);
W32(r[13]+0x7cu,r[10]);
W32(r[13]+0x1cu,r[5]);
L_d0150: r[1]=R32(r[13]+0x7cu);
r[6]=r[13]+0x4d0u;
r[14]=r[13]+0x590u;
r[4]=r[6]+0xcu;
r[9]=(r[1]<<6);
r[3]=(r[1]<<3);
r[2]=r[14]+0xcu;
r[12]=r[2]+r[3];
r[11]=r[4]+r[9];
W32(r[13]+0xacu,r[11]);
r[6]=r[4]+r[9];
r[8]=0x3u;
r[11]=0x2u;
r[10]=0x1u;
r[0]=r[12];
r[5]=0x0u;
W32(r[13]+0xa8u,r[12]);
W32(r[13]+0x80u,r[5]);
L_d0198: r[4]=R32(r[0]);
r[12]=0xfffeu;
r[14]=R32(r[4]+0x4u);
r[3]=r[14]&r[12];
r[2]=(r[14]>>16);
{uint32_t x=r[3],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
W32(r[13]+0x64u,r[3]);
r[12]=(r[14]>>16);
W32(r[13]+0x68u,r[2]);
if(!Z){goto L_d0bb0;}
r[9]=(r[3]>>7);
r[1]=r[9]&0x1eu;
r[9]=R32(r[13]+0xacu);
r[2]=(r[3]>>3);
r[0]=r[2]&0x1eu;
W32(r[9],r[1]);
W32(r[6]+0x4u,r[0]);
r[1]=R32(r[9]);
r[2]=r[1]|(uint32_t)((int32_t)r[1]>>4);
W32(r[9],r[2]);
r[0]=R32(r[6]+0x4u);
r[2]=r[3]&0xfu;
r[9]=(r[2]>>2);
r[1]=r[0]|(uint32_t)((int32_t)r[0]>>4);
W32(r[6]+0x4u,r[1]);
r[1]=(r[3]>>11);
r[0]=r[9]|(r[2]<<1);
r[9]=r[1]&0xeu;
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[9]);
L_d0210: {uint32_t x=r[12],y=0x8000u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_d0b68;}
r[1]=(r[12]>>10);
r[0]=(r[12]>>5);
r[3]=r[12]&0x1fu;
r[2]=r[1]&0x1fu;
r[9]=r[0]&0x1fu;
r[12]=0xfu;
W32(r[6]+0x10u,r[2]);
W32(r[6]+0x14u,r[9]);
W32(r[6]+0x18u,r[3]);
W32(r[6]+0x1cu,r[12]);
L_d0240: r[3]=R32(r[4]);
r[4]=R32(r[13]+0xa0u);
r[12]=r[14]&0x1u;
{uint32_t x=r[14],y=r[4],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_d0864;}
r[14]=R32(r[13]+0xa0u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0bec;}
r[1]=R32(r[13]+0xb0u);
r[2]=R32(r[13]+0x4cu);
r[14]=r[5]+0x7u;
W32(r[13]+0x50u,r[14]);
r[14]=r[1]+r[2];
r[2]=r[13]+0x2dcu;
r[2]=r[1]+r[2];
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[1]);
if(!Z){r[1]=r[2];}
if(Z){r[1]=r[2];}
W32(r[13]+0x14u,r[2]);
r[3]=(r[3]>>1);
if(!Z){r[2]=0x3u;}
if(Z){r[2]=0x0u;}
W32(r[14]+(r[5]<<2),r[12]);
if(!Z){W32(r[1]+(r[5]<<2),r[2]);}
if(Z){W32(r[1]+(r[5]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
r[3]=(r[3]>>1);
W32(r[14]+(r[10]<<2),r[12]);
if(!Z){W32(r[1]+(r[10]<<2),r[2]);}
if(Z){W32(r[1]+(r[10]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
r[3]=(r[3]>>1);
W32(r[14]+(r[11]<<2),r[12]);
if(!Z){W32(r[1]+(r[11]<<2),r[2]);}
if(Z){W32(r[1]+(r[11]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
r[3]=(r[3]>>1);
W32(r[14]+(r[8]<<2),r[12]);
if(!Z){W32(r[1]+(r[8]<<2),r[2]);}
if(Z){W32(r[1]+(r[8]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[4]=r[5]+0x4u;
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[4]<<2),r[12]);
if(!Z){W32(r[1]+(r[4]<<2),r[2]);}
if(Z){W32(r[1]+(r[4]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[9]=r[5]+0x5u;
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
r[0]=r[5]+0x6u;
W32(r[14]+(r[9]<<2),r[12]);
if(!Z){W32(r[1]+(r[9]<<2),r[2]);}
if(Z){W32(r[1]+(r[9]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
W32(r[14]+(r[0]<<2),r[12]);
if(!Z){r[1]=R32(r[13]+0x14u);}
if(Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
if(!Z){W32(r[1]+(r[0]<<2),r[2]);}
if(Z){W32(r[1]+(r[0]<<2),r[2]);}
r[1]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
W32(r[14]+(r[1]<<2),r[12]);
r[14]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x14u);
W32(r[1]+(r[14]<<2),r[2]);
r[14]=R32(r[13]+0x44u);
r[2]=(r[3]>>1);
r[3]=R32(r[13]+0x4cu);
W32(r[13]+0x18u,r[2]);
r[2]=r[14]+0x40u;
r[14]=r[2]+r[3];
r[3]=R32(r[13]+0x18u);
r[1]=r[13]+0x2dcu;
W32(r[13]+0x48u,r[2]);
r[2]=r[2]+r[1];
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
W32(r[14]+(r[5]<<2),r[12]);
if(!Z){W32(r[2]+(r[5]<<2),r[1]);}
if(Z){W32(r[2]+(r[5]<<2),r[1]);}
r[1]=R32(r[13]+0x18u);
W32(r[14]+(r[10]<<2),r[12]);
r[3]=(r[1]>>1);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
r[3]=(r[3]>>1);
if(!Z){W32(r[2]+(r[10]<<2),r[1]);}
if(Z){W32(r[2]+(r[10]<<2),r[1]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[11]<<2),r[12]);
if(!Z){W32(r[2]+(r[11]<<2),r[1]);}
if(Z){W32(r[2]+(r[11]<<2),r[1]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[8]<<2),r[12]);
if(!Z){W32(r[2]+(r[8]<<2),r[1]);}
if(Z){W32(r[2]+(r[8]<<2),r[1]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[4]<<2),r[12]);
if(!Z){W32(r[2]+(r[4]<<2),r[1]);}
if(Z){W32(r[2]+(r[4]<<2),r[1]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[9]<<2),r[12]);
if(!Z){W32(r[2]+(r[9]<<2),r[1]);}
if(Z){W32(r[2]+(r[9]<<2),r[1]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
W32(r[14]+(r[0]<<2),r[12]);
if(!Z){W32(r[2]+(r[0]<<2),r[1]);}
if(Z){W32(r[2]+(r[0]<<2),r[1]);}
r[1]=R32(r[13]+0x50u);
r[3]=(r[3]>>1);
W32(r[14]+(r[1]<<2),r[12]);
r[14]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x3u;}
W32(r[2]+(r[14]<<2),r[1]);
r[14]=R32(r[13]+0x48u);
r[2]=R32(r[13]+0x4cu);
r[1]=(r[3]>>1);
W32(r[13]+0x10u,r[1]);
r[1]=r[14]+0x40u;
r[14]=r[1]+r[2];
r[2]=R32(r[13]+0x10u);
r[3]=r[13]+0x2dcu;
W32(r[13]+0x18u,r[1]);
r[1]=r[1]+r[3];
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=R32(r[13]+0x10u);
if(!Z){r[3]=0x3u;}
W32(r[14]+(r[5]<<2),r[12]);
if(!Z){W32(r[1]+(r[5]<<2),r[3]);}
if(Z){W32(r[1]+(r[5]<<2),r[3]);}
r[3]=(r[2]>>1);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[10]<<2),r[12]);
if(!Z){W32(r[1]+(r[10]<<2),r[2]);}
if(Z){W32(r[1]+(r[10]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[11]<<2),r[12]);
if(!Z){W32(r[1]+(r[11]<<2),r[2]);}
if(Z){W32(r[1]+(r[11]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[8]<<2),r[12]);
if(!Z){W32(r[1]+(r[8]<<2),r[2]);}
if(Z){W32(r[1]+(r[8]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[4]<<2),r[12]);
if(!Z){W32(r[1]+(r[4]<<2),r[2]);}
if(Z){W32(r[1]+(r[4]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[9]<<2),r[12]);
if(!Z){W32(r[1]+(r[9]<<2),r[2]);}
if(Z){W32(r[1]+(r[9]<<2),r[2]);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
W32(r[14]+(r[0]<<2),r[12]);
if(!Z){W32(r[1]+(r[0]<<2),r[2]);}
if(Z){W32(r[1]+(r[0]<<2),r[2]);}
r[2]=R32(r[13]+0x50u);
r[3]=(r[3]>>1);
W32(r[14]+(r[2]<<2),r[12]);
r[14]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
W32(r[1]+(r[14]<<2),r[2]);
r[14]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x4cu);
r[2]=(r[3]>>1);
W32(r[13]+0x10u,r[2]);
r[3]=r[14]+0x80u;
r[2]=r[13]+0x2dcu;
r[14]=r[3]+r[1];
r[1]=r[3]+r[2];
r[2]=R32(r[13]+0x10u);
W32(r[13]+0x18u,r[3]);
W32(r[14]+(r[5]<<2),r[12]);
{uint32_t x=r[2],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=R32(r[13]+0x10u);
if(!Z){r[3]=0x3u;}
W32(r[1]+(r[5]<<2),r[3]);
W32(r[14]+(r[10]<<2),r[12]);
r[3]=(r[2]>>1);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[1]+(r[10]<<2),r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[11]<<2),r[12]);
W32(r[1]+(r[11]<<2),r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
r[3]=(r[3]>>1);
W32(r[14]+(r[8]<<2),r[12]);
W32(r[1]+(r[8]<<2),r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
W32(r[14]+(r[4]<<2),r[12]);
W32(r[1]+(r[4]<<2),r[2]);
r[4]=(r[3]>>1);
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[3]=(r[4]>>1);
if(!Z){r[2]=0x3u;}
r[4]=R32(r[13]+0x50u);
W32(r[14]+(r[9]<<2),r[12]);
W32(r[1]+(r[9]<<2),r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x3u;}
{uint32_t x=0,y=(r[3]>>1),t;t=y;int cc=((r[3]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x3u;}
W32(r[14]+(r[0]<<2),r[12]);
W32(r[1]+(r[0]<<2),r[2]);
W32(r[14]+(r[4]<<2),r[12]);
if(!Z){W32(r[1]+(r[4]<<2),r[3]);}
if(Z){r[12]=R32(r[13]+0x50u);}
if(Z){r[9]=0x0u;}
if(Z){W32(r[1]+(r[12]<<2),r[9]);}
L_d063c: r[14]=R32(r[13]+0xa8u);
r[3]=R32(r[13]+0x80u);
r[1]=R32(r[13]+0xacu);
r[4]=r[14]+0x4u;
r[14]=R32(r[13]+0x88u);
r[2]=r[3]+0x1u;
r[0]=r[1]+0x20u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[2]);
W32(r[13]+0xa8u,r[4]);
r[8]=r[8]+r[14];
r[11]=r[11]+r[14];
r[10]=r[10]+r[14];
r[6]=r[6]+0x20u;
W32(r[13]+0xacu,r[0]);
if(!Z){goto L_d0858;}
r[2]=R32(r[13]+0x7cu);
r[9]=R32(r[13]+0xb0u);
r[5]=r[2]+0x1u;
r[12]=r[9]+0x100u;
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[5]);
W32(r[13]+0xb0u,r[12]);
if(!Z){goto L_d0150;}
r[14]=R32(r[13]+0x1cu);
r[4]=R32(r[13]+0x20u);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_d06ac: r[2]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[13]+0x74u);
r[0]=r[13]+0x570u;
r[3]=r[0]+0xcu;
r[14]=r[13]+0x4f0u;
r[1]=r[13]+0x4d0u;
r[4]=r[13]+0x510u;
r[5]=r[13]+0x530u;
r[0]=r[1]+0xcu;
W32(r[13]+0x8u,r[2]);
r[1]=r[14]+0xcu;
r[2]=r[4]+0xcu;
W32(r[13]+0xcu,r[3]);
r[3]=r[5]+0xcu;
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0xd06f0u;f_cf940(c);
r[2]=R32(r[13]+0x78u);
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[13]+0x74u);
r[0]=r[13]+0x560u;
r[14]=r[13]+0x500u;
r[3]=r[0]+0xcu;
r[1]=r[13]+0x4e0u;
r[4]=r[13]+0x520u;
r[5]=r[13]+0x540u;
r[0]=r[1]+0xcu;
W32(r[13]+0x8u,r[2]);
r[1]=r[14]+0xcu;
r[2]=r[4]+0xcu;
W32(r[13]+0xcu,r[3]);
r[3]=r[5]+0xcu;
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0xd0734u;f_cf940(c);
r[9]=R32(r[13]+0x4cu);
r[2]=r[13]+0x5a0u;
r[0]=r[2]+0xcu;
r[12]=r[13]+0x5b0u;
W32(r[13]+0x8u,r[0]);
r[1]=R32(r[13]+0x78u);
r[0]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x5cu);
r[3]=r[13]+0x2dcu;
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0xd0760u;f_cfba4(c);
r[1]=R32(r[13]+0x57cu);
r[3]=R32(r[13]+0x56cu);
r[0]=R32(r[13]+0x5b0u);
r[12]=R32(r[13]+0x580u);
r[14]=r[3]-r[1];
r[4]=(r[1]<<3);
r[9]=R32(r[13]+0x570u);
r[5]=r[0]*r[14]+r[4];
r[2]=r[9]-r[12];
r[3]=R32(r[13]+0x574u);
r[14]=(r[12]<<3);
r[4]=(uint32_t)((int32_t)r[5]>>3);
r[5]=R32(r[13]+0x584u);
r[1]=r[0]*r[2]+r[14];
r[9]=r[3]-r[5];
r[2]=R32(r[13]+0x578u);
r[12]=(r[5]<<3);
r[5]=R32(r[13]+0x588u);
r[14]=(uint32_t)((int32_t)r[1]>>3);
r[1]=r[0]*r[9]+r[12];
r[9]=r[2]-r[5];
r[3]=(r[5]<<3);
r[5]=R32(r[13]+0x5acu);
r[12]=(uint32_t)((int32_t)r[1]>>3);
r[1]=r[0]*r[9]+r[3];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xb8u);
r[5]=R32(r[13]+0x74u);
r[2]=(uint32_t)((int32_t)r[1]>>3);
if(!Z){r[3]=0x0u;}
W32(r[13]+0x568u,r[2]);
r[0]=R32(r[13]+0x5d8u);
if(!Z){W32(r[13]+0x568u,r[3]);}
r[3]=r[5]+r[9];
r[1]=(r[3]<<2);
r[9]=r[1]+r[0];
W8(r[0]+(r[3]<<2),r[4]);
W8(r[9]+0x1u,r[14]);
W8(r[9]+0x2u,r[12]);
r[2]=R32(r[13]+0x568u);
r[1]=r[5]+0x1u;
W8(r[9]+0x3u,r[2]);
r[12]=R32(r[13]+0xb4u);
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x74u,r[1]);
r[3]=r[12]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[3]);
if(!Z){goto L_cfe94;}
L_d0824: r[5]=R32(r[13]+0x78u);
r[0]=R32(r[13]+0xb8u);
r[14]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x54u);
r[5]=r[5]+0x1u;
r[3]=r[0]+r[14];
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[5]);
W32(r[13]+0xb8u,r[3]);
if(!Z){goto L_cfdec;}
L_d084c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d0858: r[0]=R32(r[13]+0xa8u);
r[5]=r[5]+r[14];
goto L_d0198;
L_d0864: r[14]=R32(r[13]+0xb0u);
r[4]=R32(r[13]+0x4cu);
r[2]=r[5]+0x4u;
W32(r[13]+0x30u,r[2]);
r[9]=r[5]+0x5u;
r[2]=(r[5]<<2);
r[1]=r[5]+0x7u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x24u,r[1]);
r[9]=r[2]+r[14];
r[1]=r[14]+r[4];
r[0]=r[5]+0x6u;
r[4]=r[13]+0x2dcu;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x40u,r[2]);
r[0]=r[14];
r[2]=r[3]&0x3u;
r[14]=(r[11]<<2);
W32(r[1]+(r[5]<<2),r[12]);
r[3]=(r[3]>>2);
W32(r[9]+r[4],r[2]);
W32(r[13]+0x3cu,r[14]);
r[9]=r[14]+r[0];
r[14]=R32(r[13]+0x30u);
r[2]=r[3]&0x3u;
W32(r[1]+(r[10]<<2),r[12]);
W32(r[1]+(r[11]<<2),r[12]);
W32(r[9]+r[4],r[2]);
r[9]=R32(r[13]+0xb0u);
r[0]=(r[14]<<2);
W32(r[1]+(r[8]<<2),r[12]);
W32(r[13]+0x38u,r[0]);
W32(r[1]+(r[14]<<2),r[12]);
r[14]=r[0]+r[9];
r[0]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x2cu);
r[3]=(r[3]>>2);
r[2]=r[3]&0x3u;
W32(r[14]+r[4],r[2]);
W32(r[1]+(r[9]<<2),r[12]);
r[14]=(r[0]<<2);
W32(r[1]+(r[0]<<2),r[12]);
r[0]=R32(r[13]+0xb0u);
r[3]=(r[3]>>2);
W32(r[13]+0x34u,r[14]);
r[9]=r[14]+r[0];
r[14]=R32(r[13]+0x24u);
r[2]=r[3]&0x3u;
W32(r[9]+r[4],r[2]);
r[9]=R32(r[13]+0x4cu);
W32(r[1]+(r[14]<<2),r[12]);
r[0]=r[0]+0x40u;
r[1]=(r[10]<<2);
r[2]=r[0]+r[9];
r[3]=(r[3]>>2);
r[9]=r[1]+r[0];
r[14]=r[3]&0x3u;
r[1]=(r[8]<<2);
W32(r[2]+(r[5]<<2),r[12]);
r[3]=(r[3]>>2);
W32(r[2]+(r[10]<<2),r[12]);
W32(r[9]+r[4],r[14]);
r[9]=r[1]+r[0];
r[14]=r[3]&0x3u;
W32(r[2]+(r[11]<<2),r[12]);
W32(r[2]+(r[8]<<2),r[12]);
W32(r[9]+r[4],r[14]);
r[1]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x2cu);
r[3]=(r[3]>>2);
W32(r[2]+(r[1]<<2),r[12]);
r[1]=(r[14]<<2);
r[9]=r[1]+r[0];
W32(r[2]+(r[14]<<2),r[12]);
r[14]=r[3]&0x3u;
W32(r[9]+r[4],r[14]);
r[1]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x24u);
r[9]=(r[3]>>2);
W32(r[2]+(r[1]<<2),r[12]);
W32(r[2]+(r[14]<<2),r[12]);
r[2]=(r[14]<<2);
r[1]=r[2]+r[0];
r[2]=r[9]&0x3u;
W32(r[1]+r[4],r[2]);
r[14]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x40u);
r[3]=(r[9]>>2);
r[9]=r[0]+0x40u;
r[2]=r[9]+r[14];
r[14]=r[1]+r[9];
r[1]=r[3]&0x3u;
W32(r[2]+(r[5]<<2),r[12]);
W32(r[14]+r[4],r[1]);
r[1]=R32(r[13]+0x3cu);
r[3]=(r[3]>>2);
W32(r[2]+(r[10]<<2),r[12]);
r[14]=r[1]+r[9];
r[1]=r[3]&0x3u;
W32(r[2]+(r[11]<<2),r[12]);
W32(r[14]+r[4],r[1]);
r[14]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x38u);
W32(r[2]+(r[8]<<2),r[12]);
r[3]=(r[3]>>2);
W32(r[2]+(r[14]<<2),r[12]);
r[14]=r[1]+r[9];
r[1]=r[3]&0x3u;
W32(r[14]+r[4],r[1]);
r[1]=R32(r[13]+0x2cu);
r[14]=R32(r[13]+0x28u);
r[3]=(r[3]>>2);
r[0]=r[0]+0x80u;
W32(r[2]+(r[1]<<2),r[12]);
r[1]=R32(r[13]+0x34u);
W32(r[2]+(r[14]<<2),r[12]);
r[14]=r[1]+r[9];
r[9]=r[3]&0x3u;
W32(r[14]+r[4],r[9]);
r[4]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x4cu);
r[3]=(r[3]>>2);
W32(r[2]+(r[4]<<2),r[12]);
r[14]=r[0]+r[1];
r[4]=0x3u;
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[5]<<2),r[12]);
W32(r[14]+(r[10]<<2),r[12]);
if(Z){goto L_d0a80;}
r[1]=(r[10]<<2);
r[9]=r[1]+r[0];
r[2]=r[3]&r[4];
r[1]=r[13]+0x2dcu;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0a80: {uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[11]<<2),r[12]);
if(!Z){goto L_d0aa4;}
r[1]=(r[11]<<2);
r[9]=r[1]+r[0];
r[2]=r[3]&0x3u;
r[1]=r[13]+0x2dcu;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0aa4: {uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[8]<<2),r[12]);
if(Z){goto L_d0ac8;}
r[1]=(r[8]<<2);
r[9]=r[1]+r[0];
r[2]=r[3]&0x3u;
r[1]=r[13]+0x2dcu;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0ac8: r[2]=R32(r[13]+0x30u);
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[2]<<2),r[12]);
if(!Z){goto L_d0af0;}
r[2]=(r[2]<<2);
r[9]=r[2]+r[0];
r[1]=r[13]+0x2dcu;
r[2]=r[3]&0x3u;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0af0: r[2]=R32(r[13]+0x2cu);
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[2]<<2),r[12]);
if(Z){goto L_d0b18;}
r[2]=(r[2]<<2);
r[9]=r[2]+r[0];
r[1]=r[13]+0x2dcu;
r[2]=r[3]&0x3u;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0b18: r[2]=R32(r[13]+0x28u);
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
W32(r[14]+(r[2]<<2),r[12]);
if(!Z){goto L_d0b40;}
r[2]=(r[2]<<2);
r[9]=r[2]+r[0];
r[1]=r[13]+0x2dcu;
r[2]=r[3]&0x3u;
r[3]=(r[3]>>2);
W32(r[9]+r[1],r[2]);
L_d0b40: r[9]=R32(r[13]+0x24u);
{uint32_t x=r[4],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]&0x3u;}
W32(r[14]+(r[9]<<2),r[12]);
if(!Z){r[12]=r[9];}
if(!Z){r[2]=(r[12]<<2);}
if(!Z){r[1]=r[2]+r[0];}
if(!Z){r[2]=r[13]+0x2dcu;}
if(!Z){W32(r[1]+r[2],r[3]);}
goto L_d063c;
L_d0b68: r[3]=(r[12]>>7);
r[2]=r[3]&0x1eu;
r[1]=(r[12]>>3);
r[0]=r[2]|(r[2]>>4);
r[9]=r[1]&0x1eu;
W32(r[6]+0x10u,r[0]);
r[0]=R32(r[6]+0x8u);
r[3]=r[9]|(r[9]>>4);
r[1]=r[12]&0xfu;
W32(r[6]+0x14u,r[3]);
r[3]=(r[12]>>11);
r[2]=(r[1]<<1);
r[9]=r[0]|(uint32_t)((int32_t)r[0]>>4);
r[12]=r[3]&0xeu;
W32(r[6]+0x18u,r[2]);
W32(r[6]+0x8u,r[9]);
W32(r[6]+0x1cu,r[12]);
goto L_d0240;
L_d0bb0: r[0]=R32(r[13]+0xacu);
r[1]=(r[3]>>10);
r[2]=r[1]&0x1fu;
r[9]=(r[3]>>5);
W32(r[0],r[2]);
r[2]=r[3]&0x1fu;
r[1]=r[9]&0x1fu;
r[0]=r[2]|(r[2]>>4);
r[3]=0xfu;
W32(r[6]+0x4u,r[1]);
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[3]);
goto L_d0210;
L_d0bec: r[2]=R32(r[13]+0xb0u);
r[4]=R32(r[13]+0x4cu);
r[0]=r[13]+0x2dcu;
r[14]=r[3]&0x3u;
r[9]=r[2]+r[4];
r[4]=r[2]+r[0];
W32(r[9]+(r[5]<<2),r[12]);
r[1]=(r[3]>>2);
W32(r[4]+(r[5]<<2),r[14]);
r[14]=(r[3]>>4);
r[2]=r[1]&0x3u;
r[1]=r[14]&0x3u;
W32(r[9]+(r[10]<<2),r[12]);
W32(r[4]+(r[10]<<2),r[2]);
W32(r[9]+(r[11]<<2),r[12]);
W32(r[4]+(r[11]<<2),r[1]);
r[1]=R32(r[13]+0xb0u);
W32(r[9]+(r[8]<<2),r[12]);
r[2]=(r[3]>>6);
r[9]=R32(r[13]+0x4cu);
r[14]=r[2]&0x3u;
W32(r[4]+(r[8]<<2),r[14]);
r[4]=r[1]+0x40u;
r[1]=r[4]+r[9];
r[2]=(r[3]>>8);
r[9]=r[4]+r[0];
r[14]=r[2]&0x3u;
r[2]=(r[3]>>10);
W32(r[1]+(r[5]<<2),r[12]);
W32(r[9]+(r[5]<<2),r[14]);
r[14]=r[2]&0x3u;
r[2]=(r[3]>>12);
W32(r[1]+(r[10]<<2),r[12]);
W32(r[9]+(r[10]<<2),r[14]);
r[14]=r[2]&0x3u;
W32(r[1]+(r[11]<<2),r[12]);
W32(r[9]+(r[11]<<2),r[14]);
r[14]=R32(r[13]+0x4cu);
r[2]=(r[3]>>14);
W32(r[1]+(r[8]<<2),r[12]);
r[1]=r[2]&0x3u;
r[2]=r[4]+0x40u;
W32(r[9]+(r[8]<<2),r[1]);
r[1]=r[2]+r[14];
r[9]=(r[3]>>16);
r[14]=r[2]+r[0];
r[4]=r[9]&0x3u;
W32(r[1]+(r[5]<<2),r[12]);
r[9]=(r[3]>>18);
W32(r[14]+(r[5]<<2),r[4]);
r[4]=(r[3]>>20);
r[2]=r[9]&0x3u;
r[9]=r[4]&0x3u;
W32(r[1]+(r[10]<<2),r[12]);
W32(r[14]+(r[10]<<2),r[2]);
W32(r[1]+(r[11]<<2),r[12]);
W32(r[14]+(r[11]<<2),r[9]);
W32(r[1]+(r[8]<<2),r[12]);
r[1]=R32(r[13]+0xb0u);
r[9]=R32(r[13]+0x4cu);
r[2]=(r[3]>>22);
r[4]=r[2]&0x3u;
r[2]=r[1]+0xc0u;
r[1]=r[2]+r[9];
W32(r[14]+(r[8]<<2),r[4]);
r[9]=r[2]+r[0];
r[4]=(r[3]>>24);
r[0]=r[4]&0x3u;
r[14]=(r[3]>>26);
r[4]=(r[3]>>28);
W32(r[1]+(r[5]<<2),r[12]);
r[2]=r[14]&0x3u;
W32(r[9]+(r[5]<<2),r[0]);
r[0]=r[4]&0x3u;
W32(r[1]+(r[10]<<2),r[12]);
W32(r[9]+(r[10]<<2),r[2]);
W32(r[1]+(r[11]<<2),r[12]);
W32(r[9]+(r[11]<<2),r[0]);
W32(r[1]+(r[8]<<2),r[12]);
r[12]=(r[3]>>30);
W32(r[9]+(r[8]<<2),r[12]);
goto L_d063c;
L_d0d34: r[9]=R32(r[13]+0xb4u);
r[3]=R32(r[13]+0xbcu);
r[1]=R32(r[13]+0x88u);
r[0]=r[9]&~(uint32_t)((int32_t)r[9]>>31);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[3];}
r[14]=0xd0d50u;h___divsi3(c);
r[2]=R32(r[13]+0xd4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[0]+0x1u;}
if((N!=V)){r[3]=R32(r[13]+0x5d4u);}
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[14]=r[2];}
if((N==V)){goto L_d0d78;}
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=r[0]+0x1u;}
L_d0d78: r[12]=R32(r[13]+0x6cu);
r[4]=R32(r[13]+0x70u);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[4]=r[12];}
r[12]=R32(r[13]+0x84u);
goto L_cfec8;
}
void f_d0d90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[12]=R32(r[13]+0x10u);
r[9]=0x1u;
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0xd0dacu;f_cfd30(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d0db4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[1]=0x20u;
r[6]=r[0];
r[14]=0xd0dc8u;h_strchr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0dd8;}
L_d0dd0: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d0dd8: r[3]=(uint32_t)(int8_t)R8(r[6]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0dd0;}
r[0]=0x1f03u;
r[14]=0xd0decu;h_glGetString(c);
r[5]=r[0];
L_d0df0: r[0]=r[5];
r[1]=r[6];
r[14]=0xd0dfcu;h_strstr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_d0dd0;}
r[0]=r[6];
r[14]=0xd0e0cu;h_strlen(c);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[4];
if(Z){goto L_d0e2c;}
r[1]=R8(r[4]-0x1u);
{uint32_t x=r[1],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0e2c;}
L_d0e24: r[5]=r[2];
goto L_d0df0;
L_d0e2c: r[0]=R8(r[0]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_d0e24;}
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d0e48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4u;
c->v.u[14]=R32(r[1]+52u+0);
c->v.u[2]=R32(r[2]+28u+0);
c->v.u[15]=R32(r[1]+0u+0);
c->v.u[16]=R32(r[2]+12u+0);
c->v.u[11]=R32(r[1]+48u+0);
c->v.u[0]=R32(r[2]+44u+0);
W32(r[13]+0u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[2]*c->v.s[14]);
c->v.u[12]=R32(r[1]+56u+0);
c->v.u[1]=R32(r[2]+60u+0);
c->v.u[13]=R32(r[1]+60u+0);
c->v.u[17]=R32(r[2]+24u+0);
c->v.u[31]=R32(r[2]+0u+0);
c->v.u[30]=R32(r[1]+4u+0);
c->v.u[28]=R32(r[2]+16u+0);
c->v.s[15]+=(c->v.s[16]*c->v.s[11]);
c->v.u[29]=R32(r[1]+8u+0);
c->v.u[27]=R32(r[2]+32u+0);
c->v.u[26]=R32(r[1]+12u+0);
c->v.u[25]=R32(r[2]+48u+0);
c->v.u[24]=R32(r[2]+4u+0);
c->v.u[21]=R32(r[2]+20u+0);
c->v.u[23]=R32(r[2]+36u+0);
c->v.s[15]+=(c->v.s[0]*c->v.s[12]);
c->v.u[22]=R32(r[2]+52u+0);
c->v.u[20]=R32(r[2]+8u+0);
c->v.u[19]=R32(r[2]+40u+0);
c->v.u[18]=R32(r[2]+56u+0);
c->v.u[3]=R32(r[1]+16u+0);
c->v.u[6]=R32(r[1]+20u+0);
c->v.u[4]=R32(r[1]+24u+0);
c->v.s[15]+=(c->v.s[1]*c->v.s[13]);
c->v.u[5]=R32(r[1]+28u+0);
c->v.u[7]=R32(r[1]+32u+0);
c->v.u[10]=R32(r[1]+36u+0);
c->v.u[8]=R32(r[1]+40u+0);
c->v.u[9]=R32(r[1]+44u+0);
W32(r[0]+60u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[17]*c->v.s[14]);
c->v.s[15]+=(c->v.s[20]*c->v.s[11]);
c->v.s[15]+=(c->v.s[19]*c->v.s[12]);
c->v.s[15]+=(c->v.s[18]*c->v.s[13]);
W32(r[0]+56u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[21]*c->v.s[14]);
c->v.s[15]+=(c->v.s[24]*c->v.s[11]);
c->v.s[15]+=(c->v.s[23]*c->v.s[12]);
c->v.s[15]+=(c->v.s[22]*c->v.s[13]);
W32(r[0]+52u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[28]*c->v.s[14]);
c->v.u[14]=R32(r[13]+0u+0);
c->v.s[15]+=(c->v.s[31]*c->v.s[11]);
c->v.s[15]+=(c->v.s[27]*c->v.s[12]);
c->v.s[15]+=(c->v.s[25]*c->v.s[13]);
W32(r[0]+48u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[2]*c->v.s[10]);
c->v.s[15]+=(c->v.s[16]*c->v.s[7]);
c->v.s[15]+=(c->v.s[0]*c->v.s[8]);
c->v.s[15]+=(c->v.s[1]*c->v.s[9]);
W32(r[0]+44u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[17]*c->v.s[10]);
c->v.s[15]+=(c->v.s[20]*c->v.s[7]);
c->v.s[15]+=(c->v.s[19]*c->v.s[8]);
c->v.s[15]+=(c->v.s[18]*c->v.s[9]);
W32(r[0]+40u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[21]*c->v.s[10]);
c->v.s[15]+=(c->v.s[24]*c->v.s[7]);
c->v.s[15]+=(c->v.s[23]*c->v.s[8]);
c->v.s[15]+=(c->v.s[22]*c->v.s[9]);
W32(r[0]+36u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[28]*c->v.s[10]);
c->v.s[15]+=(c->v.s[31]*c->v.s[7]);
c->v.s[15]+=(c->v.s[27]*c->v.s[8]);
c->v.s[15]+=(c->v.s[25]*c->v.s[9]);
W32(r[0]+32u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[2]*c->v.s[6]);
c->v.s[15]+=(c->v.s[16]*c->v.s[3]);
c->v.s[15]+=(c->v.s[0]*c->v.s[4]);
c->v.s[15]+=(c->v.s[1]*c->v.s[5]);
W32(r[0]+28u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[17]*c->v.s[6]);
c->v.s[15]+=(c->v.s[20]*c->v.s[3]);
c->v.s[15]+=(c->v.s[19]*c->v.s[4]);
c->v.s[15]+=(c->v.s[18]*c->v.s[5]);
W32(r[0]+24u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[21]*c->v.s[6]);
c->v.s[15]+=(c->v.s[24]*c->v.s[3]);
c->v.s[15]+=(c->v.s[23]*c->v.s[4]);
c->v.s[15]+=(c->v.s[22]*c->v.s[5]);
W32(r[0]+20u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[28]*c->v.s[6]);
c->v.s[15]+=(c->v.s[31]*c->v.s[3]);
c->v.s[15]+=(c->v.s[27]*c->v.s[4]);
c->v.s[15]+=(c->v.s[25]*c->v.s[5]);
W32(r[0]+16u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[30]*c->v.s[2]);
c->v.s[15]+=(c->v.s[14]*c->v.s[16]);
c->v.s[15]+=(c->v.s[29]*c->v.s[0]);
c->v.s[15]+=(c->v.s[26]*c->v.s[1]);
W32(r[0]+12u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[30]*c->v.s[17]);
c->v.s[15]+=(c->v.s[14]*c->v.s[20]);
c->v.s[15]+=(c->v.s[29]*c->v.s[19]);
c->v.s[15]+=(c->v.s[26]*c->v.s[18]);
W32(r[0]+8u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[30]*c->v.s[21]);
c->v.s[15]+=(c->v.s[14]*c->v.s[24]);
c->v.s[15]+=(c->v.s[29]*c->v.s[23]);
c->v.s[15]+=(c->v.s[26]*c->v.s[22]);
W32(r[0]+4u+0,c->v.u[15]);
c->v.s[15]=(c->v.s[30]*c->v.s[28]);
c->v.s[15]+=(c->v.s[14]*c->v.s[31]);
c->v.s[15]+=(c->v.s[29]*c->v.s[27]);
c->v.s[15]+=(c->v.s[26]*c->v.s[25]);
W32(r[0]+0u+0,c->v.u[15]);
r[13]=r[13]+0x4u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
return;
}
void f_d1024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=0x0u;
r[14]=0x3f800000u;
W32(r[0],r[14]);
W32(r[0]+0x10u,r[12]);
W32(r[0]+0x20u,r[12]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x4u,r[12]);
W32(r[0]+0x14u,r[14]);
W32(r[0]+0x24u,r[12]);
W32(r[0]+0x34u,r[2]);
W32(r[0]+0x8u,r[12]);
W32(r[0]+0x18u,r[12]);
W32(r[0]+0x28u,r[14]);
W32(r[0]+0x38u,r[3]);
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x1cu,r[12]);
W32(r[0]+0x2cu,r[12]);
W32(r[0]+0x3cu,r[14]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d1078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0],r[1]);
W32(r[0]+0x28u,r[3]);
r[1]=0x0u;
r[3]=0x3f800000u;
W32(r[0]+0x10u,r[1]);
W32(r[0]+0x20u,r[1]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x24u,r[1]);
W32(r[0]+0x34u,r[1]);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x38u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x1cu,r[1]);
W32(r[0]+0x2cu,r[1]);
W32(r[0]+0x3cu,r[3]);
return;
}
void f_d10c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
c->v.u[4]=R32(0xd10dcu+404u+0);
c->v.u[5]=r[1];
r[6]=r[0];
c->v.u[17]=R32(0xd10e8u+396u+0);
c->v.s[4]=(c->v.s[5]*c->v.s[4]);
c->v.u[3]=f2sz(c->v.s[4]);
r[8]=c->v.u[3];
r[5]=r[8]^(uint32_t)((int32_t)r[8]>>31);
r[5]=r[5]-(uint32_t)((int32_t)r[8]>>31);
r[2]=r[5];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[11]=(r[3]<<16);
r[1]=r[11]|(r[5]>>16);
r[0]=(r[2]<<16);
r[3]=0x0u;
r[2]=0x6487eu;
r[14]=0xd1118u;h___divdi3(c);
r[2]=0xffffu;
r[3]=0x0u;
r[1]=0x0u;
r[1]=r[1]&r[3];
r[0]=r[0]&r[2];
r[4]=(r[1]<<10);
r[5]=r[4]|(r[0]>>22);
r[4]=(r[0]<<10);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[5]-r[1]-!C;
r[2]=r[5];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[0]=(uint32_t)((int32_t)r[3]>>31);
r[3]=0xf5214u;
r[12]=(r[0]>>16);
{uint32_t x=r[12],y=r[4],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
r[0]=0x0u;
r[10]=r[0]+r[5]+C;
r[5]=(r[9]>>16);
r[11]=r[5]|(r[10]<<16);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[3]+(r[11]<<2));
if((N!=V)){r[8]=0x32400u-r[8];}
if((N!=V)){r[8]=r[8]+0x3fu;}
r[2]=r[8];
r[3]=(uint32_t)((int32_t)r[2]>>31);
c->v.u[2]=r[4];
r[12]=(r[3]<<16);
r[14]=r[12]|(r[8]>>16);
r[1]=(r[2]<<16);
c->v.s[1]=(int32_t)c->v.u[2];
r[0]=r[1];
r[2]=0x6487eu;
r[3]=0x0u;
r[1]=r[14];
r[10]=0x0u;
c->v.s[16]=(c->v.s[1]*c->v.s[17]);
r[14]=0xd11b0u;h___divdi3(c);
r[9]=0xffffu;
W32(r[6]+0u+0,c->v.u[16]);
W32(r[6]+20u+0,c->v.u[16]);
r[1]=0x0u;
r[1]=r[1]&r[10];
r[0]=r[0]&r[9];
r[5]=(r[1]<<10);
r[5]=r[5]|(r[0]>>22);
r[4]=(r[0]<<10);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[5]-r[1]-!C;
r[2]=r[5];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[1]=0xf4210u;
r[11]=(uint32_t)((int32_t)r[3]>>31);
r[3]=0x0u;
r[10]=(r[11]>>16);
{uint32_t x=r[10],y=r[4],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[11]=0x0u;
r[12]=r[11]+r[5]+C;
r[4]=(r[2]>>16);
r[4]=r[4]|(r[12]<<16);
r[2]=0x3f800000u;
r[0]=R32(r[1]+(r[4]<<2));
r[5]=(uint32_t)((int32_t)r[12]>>16);
W32(r[6]+0x20u,r[3]);
W32(r[6]+0x30u,r[3]);
c->v.u[14]=r[0];
W32(r[6]+0x24u,r[3]);
W32(r[6]+0x34u,r[3]);
W32(r[6]+0x8u,r[3]);
c->v.s[0]=(int32_t)c->v.u[14];
W32(r[6]+0x18u,r[3]);
W32(r[6]+0x28u,r[2]);
W32(r[6]+0x38u,r[3]);
W32(r[6]+0xcu,r[3]);
W32(r[6]+0x1cu,r[3]);
W32(r[6]+0x2cu,r[3]);
W32(r[6]+0x3cu,r[2]);
c->v.s[0]=(c->v.s[0]*c->v.s[17]);
c->v.s[15]=-(c->v.s[0]);
W32(r[6]+16u+0,c->v.u[0]);
W32(r[6]+4u+0,c->v.u[15]);
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d1288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[13]-32;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);r[13]-=32;}
c->v.u[17]=R32(r[1]+0u+0);
c->v.u[0]=R32(r[1]+20u+0);
c->v.u[3]=R32(r[1]+40u+0);
c->v.s[19]=(c->v.s[17]*c->v.s[0]);
c->v.s[15]=(c->v.s[19]*c->v.s[3]);
c->v.d[7]=c->v.s[15];
vcmp(c,c->v.d[7],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_d14b4;}
c->v.u[10]=R32(0xd12c0u+512u+0);c->v.u[11]=R32(0xd12c0u+512u+4);
c->v.d[6]=c->v.d[7]+c->v.d[5];
L_d12c0: c->v.u[1]=R32(r[1]+16u+0);
c->v.u[2]=R32(r[1]+36u+0);
c->v.u[6]=R32(r[1]+8u+0);
c->v.u[7]=R32(r[1]+24u+0);
c->v.s[18]=(c->v.s[1]*c->v.s[2]);
c->v.s[15]=(c->v.s[18]*c->v.s[6]);
c->v.d[2]=c->v.s[15];
vcmp(c,c->v.d[2],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){c->v.d[6]=c->v.d[6]+c->v.d[2];}
if((N!=V)){c->v.d[5]=c->v.d[5]+c->v.d[2];}
c->v.u[5]=R32(r[1]+32u+0);
c->v.u[4]=R32(r[1]+4u+0);
c->v.s[16]=(c->v.s[5]*c->v.s[4]);
c->v.s[15]=(c->v.s[16]*c->v.s[7]);
c->v.d[4]=c->v.s[15];
c->v.s[15]=-(c->v.s[5]*c->v.s[0]);
vcmp(c,c->v.d[4],0);
c->v.s[15]=(c->v.s[6]*c->v.s[15]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){c->v.d[6]=c->v.d[6]+c->v.d[4];}
c->v.d[7]=c->v.s[15];
if((N!=V)){c->v.d[5]=c->v.d[5]+c->v.d[4];}
vcmp(c,c->v.d[7],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){c->v.d[6]=c->v.d[6]+c->v.d[7];}
if((N!=V)){c->v.d[5]=c->v.d[5]+c->v.d[7];}
c->v.s[15]=-(c->v.s[1]*c->v.s[4]);
c->v.s[15]=(c->v.s[3]*c->v.s[15]);
c->v.d[4]=c->v.s[15];
c->v.s[15]=-(c->v.s[17]*c->v.s[2]);
vcmp(c,c->v.d[4],0);
c->v.s[15]=(c->v.s[7]*c->v.s[15]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){c->v.d[6]=c->v.d[6]+c->v.d[4];}
c->v.d[7]=c->v.s[15];
if((N!=V)){c->v.d[5]=c->v.d[5]+c->v.d[4];}
vcmp(c,c->v.d[7],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){c->v.d[6]=c->v.d[6]+c->v.d[7];}
if((N!=V)){c->v.d[5]=c->v.d[5]+c->v.d[7];}
c->v.d[4]=c->v.d[6]+c->v.d[5];
vcmp(c,c->v.d[4],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_d1398;}
c->v.d[7]=c->v.d[6]-c->v.d[5];
c->v.d[7]=c->v.d[4]/c->v.d[7];
vcmp(c,c->v.d[7],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!C||Z)){goto L_d13b0;}
c->v.u[10]=R32(0xd1390u+312u+0);c->v.u[11]=R32(0xd1390u+312u+4);
vcmp(c,c->v.d[7],c->v.d[5]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(!N){goto L_d13c0;}
L_d1398: r[0]=0xf1bc0u;
r[14]=0xd13a0u;f_e9124(c);
L_d13a0: r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);r[13]+=32;}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_d13b0: c->v.u[12]=R32(0xd13b8u+280u+0);c->v.u[13]=R32(0xd13b8u+280u+4);
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){goto L_d1398;}
L_d13c0: c->v.u[14]=R32(0xd13c8u+272u+0);c->v.u[15]=R32(0xd13c8u+272u+4);
c->v.s[19]-=(c->v.s[1]*c->v.s[4]);
c->v.s[18]-=(c->v.s[0]*c->v.s[5]);
c->v.u[13]=R32(r[1]+56u+0);
c->v.d[7]=c->v.d[7]/c->v.d[4];
c->v.s[16]=-c->v.s[16]+(c->v.s[17]*c->v.s[2]);
r[3]=0x0u;
c->v.s[14]=c->v.d[7];
c->v.s[15]=(c->v.s[2]*c->v.s[7]);
c->v.s[11]=(c->v.s[14]*c->v.s[19]);
c->v.s[15]=-c->v.s[15]+(c->v.s[0]*c->v.s[3]);
c->v.s[10]=-(c->v.s[16]*c->v.s[14]);
c->v.s[9]=(c->v.s[14]*c->v.s[18]);
c->v.s[23]=(c->v.s[15]*c->v.s[14]);
c->v.s[15]=(c->v.s[2]*c->v.s[6]);
c->v.s[15]=-c->v.s[15]+(c->v.s[3]*c->v.s[4]);
c->v.s[22]=-(c->v.s[15]*c->v.s[14]);
c->v.s[15]=(c->v.s[0]*c->v.s[6]);
c->v.u[0]=R32(r[1]+48u+0);
c->v.s[15]=-c->v.s[15]+(c->v.s[4]*c->v.s[7]);
c->v.s[21]=(c->v.s[14]*c->v.s[15]);
c->v.s[15]=(c->v.s[5]*c->v.s[7]);
c->v.s[15]=-c->v.s[15]+(c->v.s[3]*c->v.s[1]);
c->v.s[20]=-(c->v.s[15]*c->v.s[14]);
c->v.s[15]=(c->v.s[6]*c->v.s[5]);
c->v.s[15]=-c->v.s[15]+(c->v.s[17]*c->v.s[3]);
c->v.s[3]=(c->v.s[14]*c->v.s[15]);
c->v.s[15]=(c->v.s[1]*c->v.s[6]);
c->v.u[1]=R32(r[1]+52u+0);
r[1]=0x3f800000u;
W32(r[0]+0x3cu,r[1]);
W32(r[0]+0x2cu,r[3]);
W32(r[0]+0x1cu,r[3]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+40u+0,c->v.u[11]);
c->v.s[15]=-c->v.s[15]+(c->v.s[17]*c->v.s[7]);
W32(r[0]+36u+0,c->v.u[10]);
W32(r[0]+32u+0,c->v.u[9]);
W32(r[0]+20u+0,c->v.u[3]);
W32(r[0]+16u+0,c->v.u[20]);
W32(r[0]+8u+0,c->v.u[21]);
W32(r[0]+4u+0,c->v.u[22]);
W32(r[0]+0u+0,c->v.u[23]);
c->v.s[8]=-(c->v.s[15]*c->v.s[14]);
c->v.s[15]=(c->v.s[8]*c->v.s[1]);
W32(r[0]+24u+0,c->v.u[8]);
c->v.s[15]+=(c->v.s[21]*c->v.s[0]);
c->v.s[15]+=(c->v.s[11]*c->v.s[13]);
c->v.s[5]=-(c->v.s[15]);
c->v.s[15]=(c->v.s[3]*c->v.s[1]);
W32(r[0]+56u+0,c->v.u[5]);
c->v.s[15]+=(c->v.s[22]*c->v.s[0]);
c->v.s[15]+=(c->v.s[10]*c->v.s[13]);
c->v.s[2]=-(c->v.s[15]);
c->v.s[15]=(c->v.s[20]*c->v.s[1]);
W32(r[0]+52u+0,c->v.u[2]);
c->v.s[15]+=(c->v.s[23]*c->v.s[0]);
c->v.s[15]+=(c->v.s[9]*c->v.s[13]);
c->v.s[15]=-(c->v.s[15]);
W32(r[0]+48u+0,c->v.u[15]);
goto L_d13a0;
L_d14b4: c->v.u[12]=R32(0xd14bcu+4u+0);c->v.u[13]=R32(0xd14bcu+4u+4);
c->v.d[5]=c->v.d[7]+c->v.d[6];
goto L_d12c0;
}
void f_d14e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0],r[1]);
W32(r[0]+0x28u,r[3]);
r[1]=0x0u;
r[3]=0x10000u;
W32(r[0]+0x10u,r[1]);
W32(r[0]+0x20u,r[1]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x24u,r[1]);
W32(r[0]+0x34u,r[1]);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x38u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x1cu,r[1]);
W32(r[0]+0x2cu,r[1]);
W32(r[0]+0x3cu,r[3]);
return;
}
void f_d1530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[1]=r[13]+0x4u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[0]);r[1]=ea;}
r[0]=0x1u;
r[14]=0xd154cu;h_glDeleteTextures(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
