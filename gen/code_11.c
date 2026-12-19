#include "funcs.h"
void f_65204(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x65214u;h__Unwind_SjLj_Resume(c);return;
}
void f_65228(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[12]=0xf749cu;
r[0]=0x65310u;
r[2]=0xf6628u;
W32(r[13]+0x28u,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x30u,r[13]);
r[14]=0x65268u;h__Unwind_SjLj_Register(c);
r[3]=0xf7504u;
r[2]=0xf8e94u;
r[9]=0x0u;
r[14]=R32(r[3]);
r[0]=r[2]+0x3cu;
r[3]=0x1u;
r[12]=R32(r[14]+0x34u);
r[1]=R32(r[12]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[14]+0x34u,r[1]);
r[1]=R32(r[13]);
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[9]);
W8(r[1]+0x14u,r[9]);
W32(r[1],r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x652b4u;f_bc8ac(c);
r[1]=R32(r[13]);
r[12]=0xf7510u;
r[3]=0xef6c4u;
r[14]=r[1]+0x2000u;
r[2]=R32(r[12]);
W32(r[14]+0xdf4u,r[3]);
r[14]=0xf7504u;
r[0]=r[2]+0x48u;
r[9]=r[2]+0x8u;
W32(r[1]+0xcu,r[0]);
r[3]=~0x0u;
r[0]=R32(r[14]);
r[2]=0x0u;
W32(r[1],r[9]);
W32(r[13]+0xcu,r[3]);
r[14]=0x652f4u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x652fcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x65334u;h__Unwind_SjLj_Resume(c);return;
}
void f_65358(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf662eu;
r[1]=0x65464u;
r[0]=r[13]+0x8u;
r[12]=R32(r[14]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x65398u;h__Unwind_SjLj_Register(c);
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
r[14]=0x653e4u;f_bc8ac(c);
r[9]=0xf750cu;
r[14]=R32(r[13]);
r[12]=0xef6d8u;
r[1]=r[14]+0x2000u;
r[2]=R32(r[9]);
r[14]=R32(r[13]);
W32(r[1]+0xdf4u,r[12]);
r[0]=r[2]+0x48u;
r[12]=r[14]+0x2e40u;
W32(r[14]+0xcu,r[0]);
r[0]=0xf7504u;
r[9]=r[12]+0x38u;
r[3]=r[2]+0x8u;
r[2]=r[9]+0x18u;
W32(r[1]+0xe98u,r[2]);
r[2]=0x0u;
W32(r[14],r[3]);
W32(r[1]+0xe90u,r[9]);
W32(r[1]+0xe94u,r[9]);
W32(r[1]+0xe9cu,r[2]);
r[3]=~0x0u;
r[1]=R32(r[13]);
r[0]=R32(r[0]);
W32(r[13]+0xcu,r[3]);
r[14]=0x65448u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x65450u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x65488u;h__Unwind_SjLj_Resume(c);return;
}
void f_654ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf6634u;
r[1]=0x655a0u;
r[0]=r[13]+0x8u;
r[12]=R32(r[14]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x654ecu;h__Unwind_SjLj_Register(c);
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
r[14]=0x65538u;f_bc8ac(c);
r[0]=0xf7520u;
r[9]=R32(r[13]);
r[3]=0xef688u;
r[2]=R32(r[0]);
r[0]=0xf7504u;
r[1]=r[9]+0x2000u;
r[9]=R32(r[13]);
r[14]=r[2]+0x8u;
r[12]=r[2]+0x4cu;
r[2]=0x0u;
W32(r[1]+0xdf4u,r[3]);
W32(r[1]+0xdf8u,r[2]);
r[3]=~0x0u;
r[1]=R32(r[13]);
r[0]=R32(r[0]);
W32(r[9],r[14]);
W32(r[9]+0xcu,r[12]);
W32(r[13]+0xcu,r[3]);
r[14]=0x65584u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x6558cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_655a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x655c4u;h__Unwind_SjLj_Resume(c);return;
}
void f_655e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[9]=0xf663au;
r[1]=0x656dcu;
r[0]=r[13]+0x8u;
r[12]=R32(r[14]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x65628u;h__Unwind_SjLj_Register(c);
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
r[14]=0x65674u;f_bc8ac(c);
r[0]=0xf7528u;
r[9]=R32(r[13]);
r[2]=0xef674u;
r[12]=R32(r[0]);
r[1]=r[9]+0x2000u;
r[0]=0xf7504u;
r[9]=R32(r[13]);
W32(r[1]+0xdf4u,r[2]);
r[14]=r[12]+0x8u;
r[3]=r[12]+0x48u;
r[2]=~0x0u;
W32(r[1]+0xdf8u,r[2]);
W32(r[9],r[14]);
W32(r[9]+0xcu,r[3]);
r[1]=R32(r[13]);
W32(r[13]+0xcu,r[2]);
r[0]=R32(r[0]);
r[2]=0x0u;
r[14]=0x656c0u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x656c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_656dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x65700u;h__Unwind_SjLj_Resume(c);return;
}
void f_65724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[12]=0xf749cu;
r[0]=0x6580cu;
r[2]=0xf6640u;
W32(r[13]+0x28u,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x30u,r[13]);
r[14]=0x65764u;h__Unwind_SjLj_Register(c);
r[3]=0xf7504u;
r[2]=0xf8e94u;
r[9]=0x0u;
r[14]=R32(r[3]);
r[0]=r[2]+0x3cu;
r[3]=0x1u;
r[12]=R32(r[14]+0x34u);
r[1]=R32(r[12]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[14]+0x34u,r[1]);
r[1]=R32(r[13]);
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[9]);
W8(r[1]+0x14u,r[9]);
W32(r[1],r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x657b0u;f_bc8ac(c);
r[1]=R32(r[13]);
r[12]=0xf752cu;
r[3]=0xef680u;
r[14]=r[1]+0x2000u;
r[2]=R32(r[12]);
W32(r[14]+0xdf4u,r[3]);
r[14]=0xf7504u;
r[0]=r[2]+0x48u;
r[9]=r[2]+0x8u;
W32(r[1]+0xcu,r[0]);
r[3]=~0x0u;
r[0]=R32(r[14]);
r[2]=0x0u;
W32(r[1],r[9]);
W32(r[13]+0xcu,r[3]);
r[14]=0x657f0u;f_b0eb8(c);
r[0]=r[13]+0x8u;
r[14]=0x657f8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6580c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x10u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x65830u;h__Unwind_SjLj_Resume(c);return;
}
void f_65854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
r[0]=0x65a60u;
r[2]=0xf6646u;
W32(r[13]+0x3cu,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x44u,r[13]);
r[14]=0x65894u;h__Unwind_SjLj_Register(c);
r[3]=0xf7504u;
r[2]=0xf8e94u;
r[9]=0x0u;
r[14]=R32(r[3]);
r[0]=r[2]+0x3cu;
r[3]=0x2u;
r[12]=R32(r[14]+0x34u);
r[1]=R32(r[12]);
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W32(r[14]+0x34u,r[1]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[2]);
W32(r[13],r[12]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x20u,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x658dcu;f_bc8ac(c);
r[14]=0xf7508u;
r[0]=R32(r[13]);
r[3]=0xef698u;
r[1]=R32(r[14]);
r[14]=R32(r[13]);
r[9]=r[0]+0x2000u;
r[12]=r[1]+0x8u;
W32(r[9]+0xdf4u,r[3]);
W32(r[14],r[12]);
r[3]=r[14]+0x2e00u;
r[12]=r[14]+0x2e00u;
r[2]=r[1]+0x50u;
r[1]=0x0u;
W32(r[9]+0xdf8u,r[1]);
W32(r[9]+0xdfcu,r[1]);
W32(r[9]+0xe00u,r[1]);
r[0]=0x1u;
r[9]=r[12]+0x6u;
W32(r[14]+0xcu,r[2]);
W8(r[3]+0x5u,r[0]);
r[2]=0x400u;
r[0]=r[9];
W8(r[3]+0x4u,r[1]);
W32(r[13]+0x14u,r[9]);
r[14]=0x65940u;h_memset(c);
r[2]=R32(r[13]);
r[1]=0x0u;
r[0]=r[2]+0x3200u;
r[0]=r[0]+0x8u;
r[2]=0x400u;
r[14]=0x65958u;h_memset(c);
r[1]=R32(r[13]);
r[2]=0x40u;
r[3]=r[1]+0x4200u;
r[0]=r[3]+0x8u;
r[1]=0x0u;
r[14]=0x65970u;h_memset(c);
r[14]=0x3u;
W32(r[13]+0x20u,r[14]);
r[0]=0xef6a8u;
r[1]=R32(r[13]+0x14u);
r[2]=0x40u;
r[3]=r[14]+0xdu;
r[14]=0x6598cu;f_d7124(c);
r[2]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x2000u;
W32(r[9]+0xdf8u,r[0]);
if((Z||N!=V)){goto L_65a28;}
r[1]=0x0u;
r[3]=r[1];
W32(r[13]+0xcu,r[1]);
goto L_659b4;
L_659b0: r[3]=R32(r[13]+0xcu);
L_659b4: r[14]=R32(r[13]);
r[2]=(r[3]<<6);
r[9]=R32(r[13]);
r[1]=(r[3]<<4);
r[0]=r[2]+0x3200u;
r[12]=r[0]+0x8u;
r[2]=r[1]+r[14];
r[3]=r[9]+r[12];
r[9]=r[2]+0x2e00u;
r[0]=r[14]+r[12];
r[1]=r[9]+0x6u;
r[2]=0x10u;
W32(r[13]+0x10u,r[3]);
r[14]=0x659ecu;h_mbstowcs(c);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]);
r[2]=0x4208u;
r[9]=R32(r[13]+0xcu);
r[14]=(r[0]<<2);
r[0]=R32(r[13]);
r[12]=r[3]+r[14];
r[1]=R32(r[13]+0x10u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0xdf8u);
W32(r[12]+r[2],r[1]);
r[12]=r[9]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
if((!Z&&N==V)){goto L_659b0;}
L_65a28: r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[12]);
W32(r[13]+0x20u,r[14]);
r[14]=0x65a44u;f_b0eb8(c);
r[0]=r[13]+0x1cu;
r[14]=0x65a4cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65a60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65a98;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65ab0;}
r[12]=R32(r[13]+0x18u);
r[1]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[12]+0xcu,r[1]);
W32(r[12],r[14]);
L_65a8c: r[2]=~0x0u;
W32(r[13]+0x20u,r[2]);
r[14]=0x65a98u;h__Unwind_SjLj_Resume(c);return;
L_65a98: r[4]=R32(r[13]+0x8u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_65a8c;
L_65ab0: r[10]=R32(r[13]);
r[5]=0xf8e94u;
r[6]=R32(r[13]);
r[11]=0x1u;
r[4]=r[5]+0x3cu;
W32(r[13]+0x4u,r[0]);
W32(r[10],r[5]);
W32(r[10]+0xcu,r[4]);
W32(r[13]+0x18u,r[6]);
W32(r[13]+0x20u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x65ae0u;f_bca34(c);
r[9]=R32(r[13]+0x18u);
r[0]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[0]);
r[0]=R32(r[13]+0x4u);
W32(r[9],r[3]);
goto L_65a8c;
}
void f_65b2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x18u);
return;
}
void f_65b38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x10u);
return;
}
void f_65b40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R8(r[0]+0x14u);
return;
}
void f_65b54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_65b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_65b64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1cu;
r[14]=0x65b74u;f_bc8b0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65b78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1cu;
r[14]=0x65b88u;f_bc5ec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65b8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x65ba4u;f_bc188(c);
r[2]=r[4]+0x2000u;
r[0]=r[5];
r[1]=R32(r[2]+0xdf4u);
r[14]=0x65bb4u;f_bd304(c);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_65bc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8fc8u;
W32(r[0],r[3]);
return;
}
void f_65bd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8fb4u;
W32(r[0],r[3]);
r[14]=0x65be4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65bec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8fb4u;
W32(r[0],r[3]);
return;
}
void f_65bfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8fa0u;
W32(r[0],r[3]);
r[14]=0x65c10u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65c18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8fa0u;
W32(r[0],r[3]);
return;
}
void f_65c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8f64u;
W32(r[0],r[3]);
r[14]=0x65c3cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65c44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1cu;
r[14]=0x65c54u;f_bc180(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65c58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_65c58;
L_638ec: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xb0u;
W32(r[13]+0x24u,r[0]);
r[0]=0xf749cu;
r[3]=(uint32_t)(uint8_t)r[2];
r[14]=0x63cd8u;
r[2]=0xf65deu;
W32(r[13]+0x20u,r[1]);
r[1]=R32(r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x6393cu;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
W32(r[13]+0x30u,r[12]);
r[14]=0x63948u;f_c4778(c);
r[1]=0x3u;
r[14]=0x63950u;f_c496c(c);
r[3]=0x103b6au;
r[9]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x1cu);
r[0]=0x0u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
W8(r[3],r[2]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x1u;
W32(r[13]+0xacu,r[0]);
W8(r[13]+0xadu,r[3]);
W8(r[13]+0xaeu,r[3]);
W8(r[13]+0xafu,r[3]);
W8(r[13]+0xacu,r[1]);
if(Z){goto L_63c9c;}
r[2]=0x3u;
r[0]=0x0u;
r[12]=0x2u;
r[14]=r[2]+0x1u;
r[1]=0x0u;
r[9]=~0x0u;
r[4]=0x0u;
W8(r[13]+0x99u,r[3]);
W8(r[13]+0x9au,r[12]);
W8(r[13]+0x97u,r[1]);
W8(r[13]+0x9bu,r[2]);
W32(r[13]+0x88u,r[14]);
W32(r[13]+0x8cu,r[14]);
W32(r[13]+0x90u,r[12]);
W32(r[13]+0x84u,r[9]);
W16(r[13]+0x60u,r[4]);
W8(r[13]+0x94u,r[0]);
W8(r[13]+0x98u,r[0]);
W8(r[13]+0x95u,r[0]);
W8(r[13]+0x96u,r[0]);
r[14]=0x639e4u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0x60u;
r[14]=0x639f0u;f_a991c(c);
r[4]=R32(r[13]+0x88u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_63b50;}
r[14]=R8(r[13]+0xacu);
r[12]=r[4]-0x1u;
r[9]=0x0u;
W8(r[13]+0x94u,r[14]);
r[14]=0xf353cu;
r[2]=r[12]&0x3u;
r[12]=0xf354cu;
r[1]=r[13]+0x61u;
r[0]=R32(r[14]+(r[9]<<2));
r[3]=R32(r[12]+(r[9]<<2));
W8(r[13]+0x9cu,r[0]);
r[0]=r[9]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x98u,r[3]);
if(Z){goto L_63b50;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63ac8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63a94;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_63a70;}
r[1]=R32(r[14]+(r[0]<<2));
r[2]=R32(r[12]+(r[0]<<2));
r[9]=R8(r[13]+0xadu);
W8(r[13]+0x9du,r[1]);
r[0]=r[0]+0x1u;
r[1]=r[13]+0x62u;
W8(r[13]+0x95u,r[9]);
W8(r[13]+0x99u,r[2]);
L_63a70: r[3]=r[13]+0xacu;
r[2]=R32(r[14]+(r[0]<<2));
r[9]=R8(r[0]+r[3]);
r[3]=R32(r[12]+(r[0]<<2));
W8(r[1]+0x3cu,r[2]);
W8(r[1]+0x34u,r[9]);
W8(r[1]+0x38u,r[3]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x1u;
L_63a94: r[9]=0xf353cu;
r[12]=0xf354cu;
r[14]=r[13]+0xacu;
r[2]=R32(r[9]+(r[0]<<2));
r[3]=R8(r[0]+r[14]);
r[14]=R32(r[12]+(r[0]<<2));
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[1]+0x34u,r[3]);
W8(r[1]+0x3cu,r[2]);
W8(r[1]+0x38u,r[14]);
r[1]=r[1]+0x1u;
if(Z){goto L_63b50;}
L_63ac8: r[9]=r[13]+0xacu;
r[14]=R8(r[0]+r[9]);
W8(r[1]+0x34u,r[14]);
r[14]=0xf353cu;
r[12]=R32(r[14]+(r[0]<<2));
W8(r[1]+0x3cu,r[12]);
r[12]=0xf354cu;
r[3]=R32(r[12]+(r[0]<<2));
W8(r[1]+0x38u,r[3]);
r[3]=r[0]+0x1u;
r[2]=R8(r[3]+r[9]);
W8(r[1]+0x35u,r[2]);
r[2]=R32(r[14]+(r[3]<<2));
W8(r[1]+0x3du,r[2]);
r[2]=R32(r[12]+(r[3]<<2));
r[3]=r[3]+0x1u;
W8(r[1]+0x39u,r[2]);
r[2]=R8(r[3]+r[9]);
W8(r[1]+0x36u,r[2]);
r[2]=R32(r[14]+(r[3]<<2));
r[3]=R32(r[12]+(r[3]<<2));
W8(r[1]+0x3eu,r[2]);
W8(r[1]+0x3au,r[3]);
r[3]=r[0]+0x3u;
r[0]=r[0]+0x4u;
r[2]=R8(r[3]+r[9]);
r[9]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[1]+0x37u,r[2]);
r[2]=R32(r[12]+(r[3]<<2));
W8(r[1]+0x3fu,r[9]);
W8(r[1]+0x3bu,r[2]);
r[1]=r[1]+0x4u;
if(!Z){goto L_63ac8;}
L_63b50: r[12]=~0x0u;
W32(r[13]+0x30u,r[12]);
r[14]=0x63b5cu;f_c4778(c);
r[3]=0xf7524u;
r[9]=0xef64cu;
r[2]=0x3u;
r[3]=R32(r[3]);
W32(r[13],r[9]);
r[1]=r[0];
r[0]=r[13]+0xa0u;
r[14]=0x63b7cu;f_c4970(c);
r[0]=r[13]+0xa0u;
r[1]=0x0u;
r[14]=0x63b88u;f_68458(c);
r[0]=r[13]+0x60u;
r[14]=0x63b90u;f_6949c(c);
L_63b90: r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[14]=0x63b9cu;f_c4778(c);
r[9]=0xf7514u;
r[2]=0xef65cu;
r[3]=R32(r[9]);
W32(r[13],r[2]);
r[2]=0x3u;
r[1]=r[0];
r[0]=r[13]+0xa0u;
r[14]=0x63bbcu;f_c4970(c);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x1cu);
r[3]=0xf353cu;
r[14]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x1cu);
r[9]=r[13]+0xacu;
r[2]=0x4u;
W32(r[13],r[3]);
W32(r[13]+0x8u,r[1]);
r[3]=0xf354cu;
r[1]=0x0u;
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0xa0u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0xcu,r[1]);
r[14]=0x63c04u;f_9b484(c);
r[14]=0x63c08u;f_c4778(c);
r[3]=0xf751cu;
r[2]=0xef668u;
r[3]=R32(r[3]);
W32(r[13],r[2]);
r[2]=0x4u;
r[1]=r[0];
r[0]=r[13]+0xa0u;
r[14]=0x63c28u;f_c4970(c);
r[14]=0xf7504u;
r[0]=0x1u;
r[9]=R32(r[14]);
r[3]=R32(r[9]+0x34u);
r[12]=R32(r[3]);
W32(r[13]+0x28u,r[3]);
W32(r[9]+0x34u,r[12]);
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x28u);
r[14]=0x63c50u;f_9705c(c);
r[12]=0xf7504u;
r[1]=~0x0u;
r[2]=0x0u;
W32(r[13]+0x30u,r[1]);
r[0]=R32(r[12]);
r[1]=R32(r[13]+0x28u);
r[14]=0x63c6cu;f_b0eb0(c);
r[1]=r[0];
r[0]=r[13]+0xa0u;
r[14]=0x63c78u;f_55d28(c);
r[0]=0x6u;
r[14]=0x63c80u;f_61fac(c);
r[0]=r[13]+0x2cu;
r[14]=0x63c88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_63c9c: r[1]=~0x0u;
W32(r[13]+0x30u,r[1]);
r[14]=0x63ca8u;f_c4778(c);
r[14]=0xf7524u;
r[2]=0xef64cu;
r[3]=R32(r[14]);
W32(r[13],r[2]);
r[2]=0x3u;
r[1]=r[0];
r[0]=r[13]+0xa0u;
r[14]=0x63cc8u;f_c4970(c);
r[0]=r[13]+0xa0u;
r[1]=0x0u;
r[14]=0x63cd4u;f_68458(c);
goto L_63b90;
L_65c58: r[1]=R32(r[0]+0x30u);
r[2]=R8(r[0]+0x34u);
r[0]=R32(r[0]+0x24u);
goto L_638ec;
}
void f_65c68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8f64u;
W32(r[0],r[3]);
return;
}
void f_65c78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8fc8u;
W32(r[0],r[3]);
r[14]=0x65c8cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65c94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_65c9c;
L_65c9c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[14]=0x65cb8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65c9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[14]=0x65cb8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_65cc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_65ccc;
L_65ccc: r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
return;
}
void f_65ccc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
return;
}
void f_65ce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x60u;
r[14]=0x65cf8u;f_61f08(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_65df4;}
r[14]=0x65d04u;f_61f08(c);
r[1]=r[13]+0x5cu;
r[14]=0x65d0cu;f_f744(c);
r[14]=0x65d10u;f_c4778(c);
r[1]=0x3u;
r[14]=0x65d18u;f_c496c(c);
r[14]=0x65d1cu;f_c4778(c);
r[4]=0xf7524u;
r[2]=0x3u;
r[3]=R32(r[4]);
r[4]=0x2u;
r[1]=r[0];
r[0]=0xef64cu;
W32(r[13],r[0]);
r[0]=r[13]+0x44u;
r[14]=0x65d40u;f_c4970(c);
r[0]=r[13]+0x44u;
r[1]=0x0u;
r[14]=0x65d4cu;f_68458(c);
r[1]=0x1u;
r[3]=~0x0u;
r[12]=r[3]+r[1];
r[14]=0x0u;
r[9]=r[12]+0x3u;
W16(r[13]+0x4u,r[14]);
W8(r[13]+0x38u,r[14]);
W8(r[13]+0x3cu,r[12]);
W8(r[13]+0x39u,r[14]);
W8(r[13]+0x3au,r[14]);
W8(r[13]+0x3bu,r[14]);
W8(r[13]+0x3fu,r[9]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[4]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[4]);
W8(r[13]+0x3du,r[1]);
W8(r[13]+0x3eu,r[4]);
r[14]=0x65d98u;f_6f958(c);
r[2]=0xf7518u;
r[1]=r[13]+0x4u;
r[2]=R32(r[2]);
r[3]=r[0];
r[0]=r[4];
r[14]=0x65db0u;f_68db8(c);
r[14]=0x65db4u;f_61f08(c);
r[14]=0x65db8u;f_f258(c);
r[4]=r[0];
r[14]=0x65dc0u;f_ead34(c);
r[1]=r[13]+0x50u;
r[2]=0xcu;
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x58u,r[0]);
r[0]=0x19u;
W32(r[13]+0x50u,r[0]);
r[14]=0x65ddcu;f_684f0(c);
r[0]=0xf74a4u;
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x18u);
r[3]=R32(r[0]);
r[14]=0x65df4u;
calli(c,R32(r[3]+0x8u));
L_65df4: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_65e0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_65e0c;
L_64520: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xa8u;
r[12]=0xf749cu;
W32(r[13]+0x20u,r[0]);
r[0]=0x648ecu;
r[9]=(uint32_t)(uint8_t)r[1];
r[2]=0xf65f2u;
r[1]=R32(r[12]);
W32(r[13]+0x6cu,r[0]);
r[0]=r[13]+0x48u;
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x64u,r[2]);
W32(r[13]+0x68u,r[7]);
W32(r[13]+0x70u,r[13]);
r[14]=0x6456cu;h__Unwind_SjLj_Register(c);
r[14]=0x103b6au;
r[9]=0xf352cu;
r[3]=0x1u;
r[12]=r[13]+0x7cu;
W8(r[14],r[3]);
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=~0x0u;
W32(r[13]+0x4cu,r[1]);
r[14]=0x64594u;f_68304(c);
r[1]=R32(r[13]+0x20u);
r[3]=R32(r[1]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(uint32_t)(int16_t)r[0]+r[1];
r[0]=(uint32_t)(int8_t)R8(r[2]+0x38u);
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x28u,r[2]);}
W32(r[13]+0x34u,r[0]);
if((Z||N!=V)){W32(r[13]+0x30u,r[2]);}
if((Z||N!=V)){W32(r[13]+0x2cu,r[2]);}
if((Z||N!=V)){goto L_64664;}
r[14]=0x0u;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x2cu,r[14]);
goto L_64610;
L_645dc: r[3]=R32(r[13]+0x3cu);
r[1]=0x1u;
W32(r[13]+0x28u,r[1]);
L_645e8: r[1]=R32(r[13]+0x20u);
r[0]=r[3]+0x1u;
W32(r[13]+0x3cu,r[0]);
r[3]=R32(r[13]+0x44u);
r[9]=R32(r[1]+0x28u);
r[14]=R32(r[13]+0x3cu);
r[2]=r[3]+0x1u;
W32(r[13]+0x44u,r[2]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64664;}
L_64610: r[12]=R32(r[13]+0x44u);
r[9]=R32(r[13]+0x3cu);
r[14]=r[13]+0x8cu;
r[3]=0xf351cu;
r[1]=(uint32_t)(int8_t)R8(r[12]+0x38u);
r[0]=R32(r[13]+0x44u);
W32(r[14]+(r[9]<<2),r[1]);
r[2]=(uint32_t)(int8_t)R8(r[12]+0x3cu);
r[12]=r[13]+0x7cu;
r[14]=R32(r[3]+(r[2]<<2));
r[2]=R8(r[0]+0x34u);
W32(r[12]+(r[9]<<2),r[14]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_645dc;}
r[9]=R32(r[13]+0x34u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64824;}
L_64654: r[9]=R32(r[13]+0x3cu);
r[3]=r[9];
W32(r[13]+0x2cu,r[9]);
goto L_645e8;
L_64664: r[14]=~0x0u;
W32(r[13]+0x4cu,r[14]);
r[14]=0x64670u;f_61f08(c);
r[1]=0x3u;
r[14]=0x64678u;f_f250(c);
r[14]=0x6467cu;f_61f28(c);
r[12]=R32(r[13]+0x20u);
r[3]=R32(r[12]+0x24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_64874;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_64874;}
r[1]=r[0]+0x4u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[1]);
if((Z||N!=V)){goto L_646c4;}
L_646a8: r[0]=R32(r[13]+0x38u);
r[3]=r[3]-0x1u;
r[2]=R32(r[0]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x38u,r[2]);
if((!Z&&N==V)){goto L_646a8;}
L_646c4: r[9]=R32(r[13]+0x38u);
r[12]=R32(r[13]+0x1cu);
r[14]=R32(r[9]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[14]);
if(!Z){goto L_64894;}
L_646dc: r[9]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_64858;}
r[14]=~0x0u;
W32(r[13]+0x4cu,r[14]);
r[14]=0x646f4u;f_276ac(c);
r[1]=0x103b6cu;
r[12]=r[0]+0x1cu;
W32(r[1],r[12]);
L_64700: r[14]=~0x0u;
W32(r[13]+0x4cu,r[14]);
r[14]=0x6470cu;f_c4778(c);
r[12]=0xf7514u;
r[2]=0xef65cu;
r[3]=R32(r[12]);
W32(r[13],r[2]);
r[2]=0x3u;
r[1]=r[0];
r[0]=r[13]+0x9cu;
r[14]=0x6472cu;f_c4970(c);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x38u);
r[3]=r[13]+0x7cu;
r[12]=R32(r[13]+0x28u);
r[2]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x20u);
W32(r[13],r[3]);
r[9]=R32(r[0]+0x10u);
r[0]=R32(r[13]+0x24u);
r[3]=r[1]+0x34u;
r[14]=0x1u;
r[1]=0x0u;
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x14u,r[3]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
r[3]=r[13]+0x8cu;
r[0]=r[13]+0x9cu;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x10u,r[12]);
r[14]=0x6478cu;f_9b484(c);
r[14]=0x64790u;f_c4778(c);
r[12]=0xf751cu;
r[14]=0xef668u;
r[2]=0x4u;
r[3]=R32(r[12]);
W32(r[13],r[14]);
r[1]=r[0];
r[0]=r[13]+0x9cu;
r[14]=0x647b0u;f_c4970(c);
r[1]=0xf7504u;
r[2]=0x1u;
r[0]=R32(r[1]);
r[9]=R32(r[0]+0x34u);
r[3]=R32(r[9]);
W32(r[13]+0x40u,r[9]);
W32(r[0]+0x34u,r[3]);
W32(r[13]+0x4cu,r[2]);
r[0]=r[9];
r[14]=0x647d8u;f_9705c(c);
r[0]=0xf7504u;
r[3]=~0x0u;
r[2]=0x0u;
r[1]=R32(r[13]+0x40u);
r[0]=R32(r[0]);
W32(r[13]+0x4cu,r[3]);
r[14]=0x647f4u;f_b0eb0(c);
r[1]=r[0];
r[0]=r[13]+0x9cu;
r[14]=0x64800u;f_55d28(c);
r[0]=0x6u;
r[14]=0x64808u;f_61fac(c);
r[0]=r[13]+0x48u;
r[14]=0x64810u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_64824: r[0]=~0x0u;
W32(r[13]+0x4cu,r[0]);
r[14]=0x64830u;f_68304(c);
r[1]=R32(r[13]+0x3cu);
r[2]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_64654;}
r[3]=R32(r[13]+0x3cu);
r[12]=0x1u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[12]);
goto L_645e8;
L_64858: r[0]=~0x0u;
W32(r[13]+0x4cu,r[0]);
r[14]=0x64864u;f_276ac(c);
r[2]=0x103b6cu;
r[3]=r[0]+0x20u;
W32(r[2],r[3]);
goto L_64700;
L_64874: r[3]=0x0u;
W32(r[13]+0x38u,r[3]);
r[9]=R32(r[13]+0x38u);
r[12]=R32(r[13]+0x1cu);
r[14]=R32(r[9]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[14]);
if(Z){goto L_646dc;}
L_64894: r[14]=~0x0u;
W32(r[13]+0x4cu,r[14]);
r[14]=0x648a0u;f_276ac(c);
r[1]=0x103b6cu;
r[12]=r[0]+0x24u;
W32(r[1],r[12]);
r[14]=0x648b0u;f_c4778(c);
r[3]=0xf7524u;
r[2]=0x3u;
r[3]=R32(r[3]);
r[1]=r[0];
r[0]=0xef64cu;
W32(r[13],r[0]);
r[0]=r[13]+0x9cu;
r[14]=0x648d0u;f_c4970(c);
r[2]=R32(r[13]+0x2cu);
r[0]=r[13]+0x9cu;
r[1]=(uint32_t)(int16_t)r[2];
r[14]=0x648e0u;f_68458(c);
r[0]=R32(r[13]+0x20u);
r[14]=0x648e8u;f_6949c(c);
goto L_64700;
L_65e0c: r[1]=R8(r[0]+0x44u);
r[0]=r[0]+0x4u;
goto L_64520;
}
void f_65e18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_65e20;
L_65e20: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[12]=0xf661cu;
r[9]=0x65ec0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x65e64u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x8u,r[3]);
r[14]=0x65e88u;f_bca34(c);
r[1]=R32(r[13]);
r[0]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[0]);
r[0]=r[1];
W32(r[1],r[3]);
r[14]=0x65ea4u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0x65eacu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[12]=0xf661cu;
r[9]=0x65ec0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x65e64u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x8u,r[3]);
r[14]=0x65e88u;f_bca34(c);
r[1]=R32(r[13]);
r[0]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[0]);
r[0]=r[1];
W32(r[1],r[3]);
r[14]=0x65ea4u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0x65eacu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65ec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x65ee4u;h__Unwind_SjLj_Resume(c);return;
}
void f_65f00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_65f08;
L_65f08: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[12]=0xf6622u;
r[9]=0x65fa0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x65f4cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x8u,r[3]);
r[14]=0x65f70u;f_bca34(c);
r[0]=R32(r[13]);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x4u;
r[14]=0x65f8cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65f08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[12]=0xf6622u;
r[9]=0x65fa0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x65f4cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x8u,r[3]);
r[14]=0x65f70u;f_bca34(c);
r[0]=R32(r[13]);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x4u;
r[14]=0x65f8cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_65fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x65fc4u;h__Unwind_SjLj_Resume(c);return;
}
void f_65fe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0xcu);
r[2]=R32(r[0]+0x8u);
r[12]=R32(r[0]+r[3]);
r[1]=r[2]+r[0];
r[2]=r[0]+r[3];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[2]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]+0x14u);
r[3]=r[2]+0x4u;
r[9]=0x0u;
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x14u);
W32(r[3]+0x10u,r[2]);
r[1]=r[12]-0x1u;
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x18u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x14u,r[2]);
r[2]=r[0]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[14]=r[1]&0x3u;
r[1]=r[9]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x1cu,r[9]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6615c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6610c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_660c4;}
r[9]=R32(r[3]+0x10u);
r[2]=R32(r[3]+0x14u);
r[0]=r[9]+r[3];
W32(r[3]+0x10u,r[0]);
r[9]=r[2]+r[3];
r[0]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[9]);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
L_660c4: r[2]=R32(r[3]+0x10u);
r[0]=R32(r[3]+0x14u);
r[9]=r[2]+r[3];
r[2]=r[0]+r[3];
W32(r[3]+0x14u,r[2]);
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x10u,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[9]=R32(r[3]+0x18u);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
r[0]=r[9]+r[3];
W32(r[3]+0x18u,r[0]);
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
L_6610c: r[0]=R32(r[3]+0x10u);
r[9]=R32(r[3]+0x14u);
r[2]=r[0]+r[3];
r[0]=r[9]+r[3];
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[0]);
r[2]=R32(r[3]+0x18u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
W32(r[3]+0x18u,r[9]);
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_6615c: r[0]=R32(r[3]+0x10u);
r[9]=R32(r[3]+0x14u);
r[2]=r[0]+r[3];
r[0]=r[9]+r[3];
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[0]);
r[2]=R32(r[3]+0x18u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
W32(r[3]+0x18u,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[9]=r[1]+0x1u;
r[1]=R32(r[3]+0x10u);
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
r[2]=R32(r[3]+0x14u);
r[0]=r[1]+r[3];
W32(r[3]+0x10u,r[0]);
r[1]=r[2]+r[3];
r[0]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[1]);
r[1]=r[12]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x1u;
r[0]=R32(r[3]+0x10u);
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x14u);
W32(r[3]+0x10u,r[2]);
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[2]);
r[2]=r[0]+r[3];
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[9]+0x2u;
r[2]=R32(r[3]+0x10u);
r[0]=r[2]+r[3];
r[2]=R32(r[3]+0x14u);
W32(r[3]+0x10u,r[0]);
r[0]=r[2]+r[3];
r[2]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[0]);
r[0]=r[2]+r[3];
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
W32(r[3]+0x18u,r[0]);
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[1]=r[9]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_6615c;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_66288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_66290;
L_66290: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[0];
r[4]=r[1];
r[0]=0xef6e8u;
r[1]=R32(r[2]+0x28u);
r[8]=r[2];
r[14]=0x662b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66320;}
r[1]=r[4]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_662e0;}
goto L_66308;
L_662d4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66308;}
L_662e0: r[5]=R32(r[4]+0x88u);
r[0]=0xef6f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x662f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_662d4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[5];}
if(Z){goto L_6630c;}
L_66308: r[3]=0x0u;
L_6630c: r[1]=R32(r[8]+0x3cu);
r[0]=r[10]+0x2000u;
W32(r[0]+0xdfcu,r[1]);
r[0]=r[3];
r[14]=0x66320u;f_b9e50(c);
L_66320: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_66290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[0];
r[4]=r[1];
r[0]=0xef6e8u;
r[1]=R32(r[2]+0x28u);
r[8]=r[2];
r[14]=0x662b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66320;}
r[1]=r[4]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_662e0;}
goto L_66308;
L_662d4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66308;}
L_662e0: r[5]=R32(r[4]+0x88u);
r[0]=0xef6f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x662f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_662d4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[5];}
if(Z){goto L_6630c;}
L_66308: r[3]=0x0u;
L_6630c: r[1]=R32(r[8]+0x3cu);
r[0]=r[10]+0x2000u;
W32(r[0]+0xdfcu,r[1]);
r[0]=r[3];
r[14]=0x66320u;f_b9e50(c);
L_66320: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_66330(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_66338;
L_66338: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[2]+0x28u);
r[6]=r[0];
r[0]=0xef700u;
r[1]=r[4];
r[5]=r[2];
r[14]=0x66358u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66388;}
r[0]=r[6]+0x2e00u;
r[2]=0xf355cu;
r[1]=R8(r[0]+0x4u);
r[3]=0xf3580u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]^0x1u;
if(Z){r[3]=r[2];}
W8(r[0]+0x4u,r[9]);
W32(r[5]+0x3cu,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_66388: r[0]=0xef70cu;
r[1]=r[4];
r[14]=0x66394u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=r[6]+0x2e00u;
r[12]=R8(r[3]+0x5u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=0xef718u;
r[1]=r[4];
r[14]=0x663c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_66338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[2]+0x28u);
r[6]=r[0];
r[0]=0xef700u;
r[1]=r[4];
r[5]=r[2];
r[14]=0x66358u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66388;}
r[0]=r[6]+0x2e00u;
r[2]=0xf355cu;
r[1]=R8(r[0]+0x4u);
r[3]=0xf3580u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]^0x1u;
if(Z){r[3]=r[2];}
W8(r[0]+0x4u,r[9]);
W32(r[5]+0x3cu,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_66388: r[0]=0xef70cu;
r[1]=r[4];
r[14]=0x66394u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=r[6]+0x2e00u;
r[12]=R8(r[3]+0x5u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=0xef718u;
r[1]=r[4];
r[14]=0x663c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_663ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_663f4;
L_663f4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xef6f8u;
r[4]=r[2];
r[14]=0x66414u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6647c;}
r[0]=r[5]+0x2000u;
r[8]=R32(r[4]+0x38u);
r[6]=R32(r[0]+0xd8cu);
W32(r[0]+0xe00u,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66448;}
goto L_66470;
L_6643c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66470;}
L_66448: r[5]=R32(r[4]+0x88u);
r[0]=0xef6e8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x66458u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6643c;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_66474;}
L_66470: r[0]=0x0u;
L_66474: r[1]=r[8];
r[14]=0x6647cu;f_b9be8(c);
L_6647c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_663f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xef6f8u;
r[4]=r[2];
r[14]=0x66414u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6647c;}
r[0]=r[5]+0x2000u;
r[8]=R32(r[4]+0x38u);
r[6]=R32(r[0]+0xd8cu);
W32(r[0]+0xe00u,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66448;}
goto L_66470;
L_6643c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66470;}
L_66448: r[5]=R32(r[4]+0x88u);
r[0]=0xef6e8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x66458u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6643c;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_66474;}
L_66470: r[0]=0x0u;
L_66474: r[1]=r[8];
r[14]=0x6647cu;f_b9be8(c);
L_6647c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6648c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=r[0]+0x1cu;
W32(r[13],r[0]);
r[0]=r[0]+0x1cu;
r[14]=0x664acu;f_bc188(c);
r[1]=R32(r[13]);
r[0]=r[4];
r[11]=r[1]+0x2000u;
r[1]=R32(r[11]+0xdf4u);
r[14]=0x664c0u;f_bd304(c);
r[6]=R32(r[11]+0xd8cu);
r[2]=R32(r[13]);
r[10]=R32(r[6]);
r[3]=r[2]+0xcu;
W32(r[2]+0x70u,r[3]);
{uint32_t x=r[6],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
if(!Z){goto L_664f0;}
goto L_66518;
L_664e4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66518;}
L_664f0: r[5]=R32(r[4]+0x88u);
r[0]=0xef6e8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x66500u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_664e4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[5];}
if(Z){goto L_6651c;}
L_66518: r[8]=0x0u;
L_6651c: {uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
if(!Z){goto L_66538;}
goto L_66560;
L_6652c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66560;}
L_66538: r[5]=R32(r[4]+0x88u);
r[0]=0xef6f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x66548u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6652c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_66564;}
L_66560: r[6]=0x0u;
L_66564: r[1]=R32(r[13]);
r[14]=R32(r[11]+0xdf8u);
r[0]=r[8];
r[3]=r[1]+0x4200u;
r[2]=r[3]+0x8u;
W32(r[8]+0x30u,r[14]);
r[1]=R32(r[11]+0xe00u);
W32(r[8]+0x48u,r[2]);
r[14]=0x66588u;f_b9be8(c);
r[1]=R32(r[11]+0xdfcu);
r[0]=r[8];
r[14]=0x66594u;f_b95a0(c);
r[0]=r[8];
r[4]=R32(r[8]+0x30u);
r[14]=0x665a0u;f_b9584(c);
r[12]=r[4]+0x1u;
r[9]=r[12]-r[0];
W32(r[6]+0x34u,r[9]);
r[0]=r[6];
r[1]=R32(r[11]+0xe00u);
r[14]=0x665b8u;f_b9e50(c);
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_665d8;}
goto L_665f8;
L_665cc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_665f8;}
L_665d8: r[5]=R32(r[4]+0x88u);
r[0]=0xef718u;
r[1]=R32(r[5]+0x28u);
r[14]=0x665e8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_665cc;}
r[3]=r[5];
goto L_665fc;
L_665f8: r[3]=0x0u;
L_665fc: r[2]=R32(r[13]);
r[12]=R32(r[3]);
r[0]=r[2]+0x2e00u;
r[9]=R8(r[0]+0x5u);
r[2]=R32(r[12]+0x14u);
r[0]=r[3];
r[1]=r[9]^0x1u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[2]); return;
}
void f_66634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x170u;
r[14]=0xf749cu;
W32(r[13],r[0]);
r[0]=0x6741cu;
r[9]=0xf6650u;
r[12]=R32(r[14]);
W32(r[13]+0x94u,r[0]);
r[0]=r[13]+0x70u;
W32(r[13]+0x88u,r[12]);
W32(r[13]+0x8cu,r[9]);
W32(r[13]+0x90u,r[7]);
W32(r[13]+0x98u,r[13]);
r[14]=0x66678u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[3]=~0x0u;
r[1]=R32(r[0]);
r[2]=R32(r[1]+0x1cu);
W32(r[13]+0x74u,r[3]);
{uint32_t t=r[2];r[14]=0x66690u;calli(c,t);}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_666b4;}
L_66698: r[0]=r[13]+0x70u;
r[14]=0x666a0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_666b4: r[1]=R32(r[13]);
r[0]=r[1]+0x2000u;
r[3]=R32(r[0]+0xd8cu);
W32(r[13]+0x28u,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[2]);
if(!Z){goto L_666f0;}
goto L_66724;
L_666d8: r[1]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[0]);
if(Z){goto L_66724;}
L_666f0: r[12]=R32(r[13]+0x50u);
r[0]=0xef6e8u;
r[9]=R32(r[12]+0x88u);
W32(r[13]+0x2cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x66708u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_666d8;}
r[3]=R32(r[13]+0x50u);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x2cu);}
if(Z){goto L_66728;}
L_66724: r[3]=0x0u;
L_66728: r[2]=R32(r[3]+0x3cu);
r[14]=r[13]+0x124u;
r[3]=r[13]+0xa4u;
r[12]=0x0u;
r[9]=0x1u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x124u,r[3]);
W32(r[13]+0x128u,r[3]);
W32(r[13]+0x12cu,r[14]);
W8(r[13]+0xa4u,r[12]);
W32(r[13]+0x74u,r[9]);
r[14]=0x66758u;f_61f18(c);
r[1]=R32(r[0]);
W32(r[13]+0xcu,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6690c;}
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]);
r[0]=0x0u;
W32(r[13]+0x14u,r[0]);
r[3]=(r[1]<<4);
r[14]=r[2]+r[3];
r[12]=r[14]+0x2e00u;
r[9]=r[12]+0x6u;
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x64u,r[9]);
W32(r[13]+0x68u,r[9]);
W32(r[13]+0x3cu,r[9]);
L_66798: r[0]=0x1u;
W32(r[13]+0x74u,r[0]);
r[14]=0x667a4u;f_61f18(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x18u,r[2]);}
if((Z||N!=V)){goto L_667e8;}
r[3]=R32(r[13]+0x14u);
r[12]=r[0]+0x4u;
W32(r[13]+0x18u,r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_667e8;}
r[12]=R32(r[13]+0x18u);
L_667d0: r[12]=R32(r[12]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x18u,r[12]);
if((!Z&&N==V)){goto L_667d0;}
L_667e8: r[14]=R32(r[13]+0x18u);
r[2]=R32(r[14]+0xcu);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_668f0;}
r[1]=0x0u;
W32(r[13]+0x6cu,r[1]);
L_66804: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x1cu,r[2]);}
if((Z||N!=V)){goto L_66844;}
r[3]=r[2]+0x4u;
W32(r[13]+0x1cu,r[3]);
r[3]=R32(r[13]+0x6cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_66844;}
r[12]=R32(r[13]+0x1cu);
L_6682c: r[12]=R32(r[12]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x1cu,r[12]);
if((!Z&&N==V)){goto L_6682c;}
L_66844: r[0]=R32(r[13]+0x64u);
r[14]=0x6684cu;h_strlen(c);
r[14]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x128u);
r[0]=r[0]+r[14];
r[9]=r[0]-r[12];
W32(r[13]+0x34u,r[0]);
W32(r[13]+0x38u,r[9]);
r[0]=R32(r[13]+0x124u);
r[3]=R32(r[13]+0x38u);
r[2]=r[2]-r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_66c58;}
r[1]=R32(r[13]+0x68u);
r[2]=r[3];
r[14]=0x66888u;h_memcpy(c);
r[1]=R32(r[13]+0x124u);
r[12]=R32(r[13]+0x38u);
r[3]=R32(r[13]+0x128u);
r[0]=r[1]+r[12];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_668bc;}
r[9]=R8(r[3]);
r[3]=r[3]-r[0];
W8(r[1]+r[12],r[9]);
r[2]=R32(r[13]+0x128u);
r[1]=r[2]-r[3];
W32(r[13]+0x128u,r[1]);
r[1]=R32(r[13]+0x124u);
L_668bc: r[12]=R32(r[13]+0x1cu);
r[0]=R32(r[12]+0x10u);
r[14]=0x668c8u;h_strstr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66e4c;}
L_668d0: r[0]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x6cu);
r[2]=R32(r[0]+0xcu);
r[9]=r[3]+0x1u;
W32(r[13]+0x6cu,r[9]);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_66804;}
L_668f0: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[2]);
r[1]=r[14]+0x1u;
W32(r[13]+0x14u,r[1]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_66798;}
L_6690c: r[9]=0x1u;
W32(r[13]+0x74u,r[9]);
r[14]=0x66918u;f_61f28(c);
r[3]=R32(r[0]);
W32(r[13]+0x10u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x124u);}
if((Z||N!=V)){W32(r[13]+0x58u,r[3]);}
if((Z||N!=V)){goto L_66a60;}
r[0]=R32(r[13]+0x8u);
r[9]=R32(r[13]);
r[14]=(r[0]<<4);
r[2]=r[9]+r[14];
r[12]=r[2]+0x2e00u;
r[1]=r[12]+0x6u;
r[0]=0x0u;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x5cu,r[1]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x20u,r[0]);
L_66960: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x24u,r[2]);}
if((Z||N!=V)){goto L_669a8;}
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x20u);
r[3]=r[1]+0x4u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if((Z||N!=V)){goto L_669a8;}
r[0]=R32(r[13]+0x24u);
r[3]=r[12];
L_66990: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x24u,r[0]);
if((!Z&&N==V)){goto L_66990;}
L_669a8: r[0]=R32(r[13]+0x5cu);
r[14]=0x669b0u;h_strlen(c);
r[3]=R32(r[13]+0x40u);
r[14]=R32(r[13]+0x4cu);
r[12]=R32(r[13]+0x128u);
r[9]=r[0]+r[3];
r[2]=r[9]-r[14];
W32(r[13]+0x48u,r[2]);
r[0]=R32(r[13]+0x124u);
r[3]=R32(r[13]+0x48u);
W32(r[13]+0x44u,r[9]);
r[2]=r[12]-r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_66f58;}
r[1]=R32(r[13]+0x60u);
r[2]=r[3];
r[14]=0x669ecu;h_memcpy(c);
r[12]=R32(r[13]+0x124u);
r[0]=R32(r[13]+0x48u);
r[3]=R32(r[13]+0x128u);
W32(r[13]+0x58u,r[12]);
r[1]=r[12]+r[0];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66a28;}
r[14]=R8(r[3]);
W8(r[12]+r[0],r[14]);
r[2]=R32(r[13]+0x128u);
r[0]=R32(r[13]+0x124u);
r[12]=r[3]-r[1];
r[1]=r[2]-r[12];
W32(r[13]+0x128u,r[1]);
W32(r[13]+0x58u,r[0]);
L_66a28: r[3]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x58u);
r[0]=R32(r[3]+0x10u);
r[14]=0x66a38u;h_strstr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_67144;}
r[0]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x10u);
r[12]=r[0]+0x1u;
W32(r[13]+0x20u,r[12]);
r[3]=R32(r[2]);
r[14]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_66960;}
L_66a60: r[14]=0xef72du;
r[9]=0xef724u;
r[1]=R32(r[13]+0x128u);
r[12]=R32(r[13]+0x58u);
r[3]=r[14]-r[9];
r[2]=r[1]-r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_6723c;}
r[1]=0xef724u;
r[2]=r[3];
r[0]=r[12];
r[14]=0x66a90u;h_memcpy(c);
r[0]=R32(r[13]+0x124u);
r[3]=R32(r[13]+0x128u);
r[1]=r[0]+0x9u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66abc;}
r[9]=R8(r[3]);
r[12]=r[3]-r[1];
W8(r[0]+0x9u,r[9]);
r[2]=R32(r[13]+0x128u);
r[3]=r[2]-r[12];
W32(r[13]+0x128u,r[3]);
L_66abc: r[14]=R32(r[13]+0x8u);
r[3]=R32(r[13]);
r[2]=(r[14]<<4);
r[12]=r[3]+r[2];
r[0]=r[12]+0x2e00u;
r[1]=r[0]+0x6u;
W32(r[13]+0x54u,r[1]);
r[0]=r[1];
r[14]=0x66ae0u;h_strlen(c);
r[9]=R32(r[13]+0x54u);
r[1]=r[9];
r[0]=r[0]+r[9];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66c08;}
r[14]=~r[9];
r[12]=r[14]+r[0];
r[14]=r[12]&0x3u;
r[12]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[9]=R8(r[9]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66b34;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[9]);
r[2]=R32(r[13]+0x128u);
r[9]=r[2]+0x1u;
W32(r[13]+0x128u,r[9]);
L_66b34: r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66c08;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66e74;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66bc8;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66b90;}
r[12]=R32(r[13]+0x128u);
r[14]=R8(r[1]+0x1u);
r[1]=R32(r[13]+0x12cu);
r[9]=r[12]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66b8c;}
r[1]=0x0u;
W8(r[12]+0x1u,r[1]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66b8c: r[2]=r[2]+0x1u;
L_66b90: r[12]=R32(r[13]+0x128u);
r[9]=R32(r[13]+0x12cu);
r[14]=R8(r[2]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66bc4;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[1]=R32(r[13]+0x128u);
W8(r[1],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66bc4: r[2]=r[2]+0x1u;
L_66bc8: r[12]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x12cu);
r[14]=R8(r[2]);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66bfc;}
r[1]=0x0u;
W8(r[12]+0x1u,r[1]);
r[9]=R32(r[13]+0x128u);
W8(r[9],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66bfc: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66e74;}
L_66c08: r[0]=0x1u;
W32(r[13]+0x74u,r[0]);
r[0]=0x0u;
r[14]=0x66c18u;f_638b4(c);
r[2]=R32(r[13]+0x124u);
r[1]=0xef730u;
W32(r[13]+0x4u,r[2]);
r[0]=r[2];
r[14]=0x66c2cu;h_strstr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_6742c;}
r[1]=R32(r[13]);
r[3]=0x1u;
r[0]=R32(r[13]+0x4u);
r[9]=r[1]+0x2e00u;
r[1]=r[3];
r[2]=R8(r[9]+0x4u);
W32(r[13]+0x74u,r[3]);
r[14]=0x66c54u;f_64e3c(c);
goto L_66698;
L_66c58: r[1]=R32(r[13]+0x68u);
r[14]=0x66c60u;h_memcpy(c);
r[0]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x124u);
r[14]=R32(r[13]+0x68u);
r[3]=R32(r[13]+0x34u);
r[2]=r[0]-r[1];
r[12]=r[2]+r[14];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_668bc;}
r[9]=~r[12];
r[3]=r[9]+r[3];
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_66df4;}
r[9]=R32(r[13]+0x68u);
r[3]=r[0]+0x1u;
r[1]=R8(r[2]+r[9]);
r[9]=R32(r[13]+0x12cu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66cc4;}
r[3]=0x0u;
W8(r[0]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[1]);
r[1]=R32(r[13]+0x128u);
r[0]=r[1]+0x1u;
W32(r[13]+0x128u,r[0]);
L_66cc4: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x1u;
r[0]=R32(r[13]+0x128u);
if(Z){goto L_66df4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66d14;}
r[14]=R32(r[13]+0x12cu);
r[9]=r[0]+0x1u;
r[1]=R8(r[12]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66d0c;}
r[3]=0x0u;
W8(r[0]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[1]);
r[1]=R32(r[13]+0x128u);
r[0]=r[1]+0x1u;
W32(r[13]+0x128u,r[0]);
L_66d0c: r[0]=R32(r[13]+0x128u);
r[12]=r[12]+0x1u;
L_66d14: r[14]=R32(r[13]+0x12cu);
r[9]=r[0]+0x1u;
r[1]=R8(r[12]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66d44;}
r[3]=0x0u;
W8(r[0]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[1]);
r[1]=R32(r[13]+0x128u);
r[0]=r[1]+0x1u;
W32(r[13]+0x128u,r[0]);
L_66d44: r[0]=R32(r[13]+0x128u);
r[12]=r[12]+0x1u;
goto L_66df4;
L_66d50: r[1]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[14]=R8(r[12]+0x1u);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66d8c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[14]);
r[1]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[14]=r[1]+0x1u;
r[1]=r[14];
W32(r[13]+0x128u,r[14]);
L_66d8c: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R8(r[0]+0x1u);
if(C){goto L_66dc0;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[13]+0x128u);
W8(r[1],r[0]);
r[14]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[0]=r[14]+0x1u;
r[1]=r[0];
W32(r[13]+0x128u,r[0]);
L_66dc0: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R8(r[12]+0x3u);
if(C){goto L_66dec;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[14]=R32(r[13]+0x128u);
W8(r[14],r[0]);
r[0]=R32(r[13]+0x128u);
r[9]=r[0]+0x1u;
W32(r[13]+0x128u,r[9]);
L_66dec: r[0]=R32(r[13]+0x128u);
r[12]=r[12]+0x4u;
L_66df4: r[2]=R32(r[13]+0x12cu);
r[14]=r[0]+0x1u;
r[1]=R8(r[12]);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66e24;}
r[2]=0x0u;
W8(r[0]+0x1u,r[2]);
r[9]=R32(r[13]+0x128u);
W8(r[9],r[1]);
r[3]=R32(r[13]+0x128u);
r[0]=r[3]+0x1u;
W32(r[13]+0x128u,r[0]);
L_66e24: r[1]=R32(r[13]+0x34u);
r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66d50;}
r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x124u);
r[0]=R32(r[12]+0x10u);
r[14]=0x66e44u;h_strstr(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_668d0;}
L_66e4c: r[14]=0x1u;
W32(r[13]+0x74u,r[14]);
r[0]=R32(r[13]+0x14u);
r[14]=0x66e5cu;f_63d20(c);
r[0]=R32(r[13]+0x6cu);
r[14]=0x66e64u;f_638d0(c);
r[14]=0x66e68u;f_6fb80(c);
r[14]=0x66e6cu;f_6f9e4(c);
r[14]=0x66e70u;f_64a58(c);
goto L_66698;
L_66e74: r[12]=R32(r[13]+0x128u);
r[9]=R32(r[13]+0x12cu);
r[14]=R8(r[2]);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66ea8;}
r[1]=0x0u;
W8(r[12]+0x1u,r[1]);
r[9]=R32(r[13]+0x128u);
W8(r[9],r[14]);
r[3]=R32(r[13]+0x128u);
r[12]=r[3]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66ea8: r[12]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x12cu);
r[9]=r[2]+0x1u;
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R8(r[2]+0x1u);
if(C){goto L_66ee0;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[1]=R32(r[13]+0x128u);
W8(r[1],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66ee0: r[12]=R32(r[13]+0x128u);
r[14]=R8(r[9]+0x1u);
r[9]=R32(r[13]+0x12cu);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66f14;}
r[9]=0x0u;
W8(r[12]+0x1u,r[9]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66f14: r[12]=R32(r[13]+0x128u);
r[1]=R32(r[13]+0x12cu);
r[14]=R8(r[2]+0x3u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66f48;}
r[1]=0x0u;
W8(r[12]+0x1u,r[1]);
r[9]=R32(r[13]+0x128u);
W8(r[9],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_66f48: r[2]=r[2]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_66e74;}
goto L_66c08;
L_66f58: r[1]=R32(r[13]+0x60u);
r[14]=0x66f60u;h_memcpy(c);
r[3]=R32(r[13]+0x124u);
r[1]=R32(r[13]+0x128u);
r[9]=R32(r[13]+0x60u);
r[12]=R32(r[13]+0x44u);
r[2]=r[1]-r[3];
r[0]=r[2]+r[9];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[3]);
if(Z){goto L_66a28;}
r[14]=~r[0];
r[9]=r[14]+r[12];
{uint32_t x=r[9],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_67050;}
r[9]=R32(r[13]+0x60u);
r[3]=r[1]+0x1u;
r[12]=R8(r[2]+r[9]);
r[9]=R32(r[13]+0x12cu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_66fc8;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x128u);
r[1]=r[12]+0x1u;
W32(r[13]+0x128u,r[1]);
L_66fc8: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x1u;
r[1]=R32(r[13]+0x128u);
if(Z){goto L_67050;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67018;}
r[14]=R32(r[13]+0x12cu);
r[9]=r[1]+0x1u;
r[12]=R8(r[0]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67010;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x128u);
r[1]=r[12]+0x1u;
W32(r[13]+0x128u,r[1]);
L_67010: r[1]=R32(r[13]+0x128u);
r[0]=r[0]+0x1u;
L_67018: r[14]=R32(r[13]+0x12cu);
r[9]=r[1]+0x1u;
r[12]=R8(r[0]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67048;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x128u);
r[1]=r[12]+0x1u;
W32(r[13]+0x128u,r[1]);
L_67048: r[1]=R32(r[13]+0x128u);
r[0]=r[0]+0x1u;
L_67050: r[2]=R32(r[13]+0x12cu);
r[3]=r[1]+0x1u;
r[12]=R8(r[0]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67080;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0x128u);
W8(r[9],r[12]);
r[12]=R32(r[13]+0x128u);
r[1]=r[12]+0x1u;
W32(r[13]+0x128u,r[1]);
L_67080: r[2]=R32(r[13]+0x44u);
r[12]=r[0]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67138;}
r[1]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[14]=R8(r[0]+0x1u);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_670cc;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[14]);
r[1]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[14]=r[1]+0x1u;
r[1]=r[14];
W32(r[13]+0x128u,r[14]);
L_670cc: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if(C){goto L_67100;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[13]+0x128u);
W8(r[1],r[12]);
r[14]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[12]=r[14]+0x1u;
r[1]=r[12];
W32(r[13]+0x128u,r[12]);
L_67100: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if(C){goto L_67130;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[14]=R32(r[13]+0x128u);
W8(r[14],r[12]);
r[12]=R32(r[13]+0x128u);
r[9]=r[12]+0x1u;
r[1]=r[9];
W32(r[13]+0x128u,r[9]);
L_67130: r[0]=r[0]+0x4u;
goto L_67050;
L_67138: r[0]=R32(r[13]+0x124u);
W32(r[13]+0x58u,r[0]);
goto L_66a28;
L_67144: r[1]=R32(r[13]+0x24u);
r[2]=0x1u;
r[0]=~0x0u;
r[3]=r[13]+0x100u;
r[14]=0x0u;
r[9]=0x2u;
W32(r[13]+0x15cu,r[2]);
r[12]=r[0]+r[2];
W8(r[13]+0x169u,r[2]);
r[2]=0x3u;
W32(r[13]+0x158u,r[9]);
W32(r[13]+0x154u,r[0]);
W32(r[13]+0x160u,r[9]);
W16(r[3]+0x30u,r[14]);
W8(r[13]+0x168u,r[12]);
W8(r[13]+0x16au,r[9]);
W8(r[13]+0x16bu,r[2]);
r[3]=R32(r[1]);
W8(r[13]+0x164u,r[14]);
W8(r[13]+0x165u,r[14]);
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x4u;}
W8(r[13]+0x166u,r[14]);
W8(r[13]+0x167u,r[14]);
if(!Z){W32(r[13]+0x158u,r[3]);}
if(!Z){goto L_671b4;}
{uint32_t x=r[3],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x158u,r[2]);}
L_671b4: r[14]=R32(r[13]+0x158u);
r[9]=R32(r[13]+0x20u);
r[1]=0x1u;
W32(r[13]+0x15cu,r[14]);
W32(r[13]+0x160u,r[14]);
W32(r[13]+0x154u,r[9]);
W32(r[13]+0x74u,r[1]);
r[14]=0x671d4u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0x130u;
r[14]=0x671e0u;f_a991c(c);
r[2]=R32(r[13]+0x158u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_67218;}
r[1]=r[13]+0x130u;
r[3]=0x0u;
L_671f4: r[12]=R32(r[13]+0x158u);
r[0]=0x1u;
W8(r[1]+0x3cu,r[3]);
W8(r[1]+0x38u,r[3]);
r[3]=r[3]+r[0];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[1]+0x34u,r[0]);
r[1]=r[1]+r[0];
if((!Z&&N==V)){goto L_671f4;}
L_67218: r[9]=R32(r[13]);
r[0]=r[13]+0x130u;
r[1]=r[9]+0x2e00u;
r[3]=R8(r[1]+0x4u);
r[1]=0x1u;
W32(r[13]+0x74u,r[1]);
W8(r[13]+0x164u,r[3]);
r[14]=0x67238u;f_64cd4(c);
goto L_66698;
L_6723c: r[1]=0xef724u;
r[0]=R32(r[13]+0x58u);
r[14]=0x67248u;h_memcpy(c);
r[0]=R32(r[13]+0x124u);
r[2]=R32(r[13]+0x128u);
r[12]=0xef72du;
r[1]=r[2]-r[0];
r[0]=0xef724u;
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66abc;}
r[9]=r[1]+0x1u;
r[1]=r[9]+r[0];
r[3]=r[12]-r[1];
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
r[9]=r[12]+0x1u;
if(Z){goto L_67338;}
r[0]=R32(r[13]+0x12cu);
r[3]=r[2]+0x1u;
r[12]=R8(r[1]-0x1u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_672b0;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[0]=R32(r[13]+0x128u);
W8(r[0],r[12]);
r[12]=R32(r[13]+0x128u);
r[2]=r[12]+0x1u;
W32(r[13]+0x128u,r[2]);
L_672b0: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x1u;
r[2]=R32(r[13]+0x128u);
if(Z){goto L_67338;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67300;}
r[14]=R32(r[13]+0x12cu);
r[0]=r[2]+0x1u;
r[12]=R8(r[1]-0x1u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_672f8;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x128u);
r[2]=r[12]+0x1u;
W32(r[13]+0x128u,r[2]);
L_672f8: r[2]=R32(r[13]+0x128u);
r[1]=r[1]+0x1u;
L_67300: r[0]=R32(r[13]+0x12cu);
r[3]=r[2]+0x1u;
r[12]=R8(r[1]-0x1u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67330;}
r[0]=0x0u;
W8(r[2]+0x1u,r[0]);
r[14]=R32(r[13]+0x128u);
W8(r[14],r[12]);
r[12]=R32(r[13]+0x128u);
r[2]=r[12]+0x1u;
W32(r[13]+0x128u,r[2]);
L_67330: r[2]=R32(r[13]+0x128u);
r[1]=r[1]+0x1u;
L_67338: r[14]=R32(r[13]+0x12cu);
r[0]=r[2]+0x1u;
r[12]=R8(r[1]-0x1u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67368;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[12]);
r[2]=R32(r[13]+0x128u);
r[12]=r[2]+0x1u;
W32(r[13]+0x128u,r[12]);
L_67368: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_66abc;}
r[12]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[14]=R8(r[0]-0x1u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_673a8;}
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[2]=R32(r[13]+0x128u);
W8(r[2],r[14]);
r[14]=R32(r[13]+0x128u);
r[12]=r[14]+0x1u;
W32(r[13]+0x128u,r[12]);
L_673a8: r[12]=R32(r[13]+0x128u);
r[14]=R32(r[13]+0x12cu);
r[0]=R8(r[0]);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_673dc;}
r[14]=0x0u;
W8(r[12]+0x1u,r[14]);
r[3]=R32(r[13]+0x128u);
W8(r[3],r[0]);
r[12]=R32(r[13]+0x128u);
r[0]=r[12]+0x1u;
W32(r[13]+0x128u,r[0]);
L_673dc: r[0]=R32(r[13]+0x128u);
r[2]=R32(r[13]+0x12cu);
r[12]=R8(r[1]+0x2u);
r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_67410;}
r[2]=0x0u;
W8(r[0]+0x1u,r[2]);
r[14]=R32(r[13]+0x128u);
W8(r[14],r[12]);
r[12]=R32(r[13]+0x128u);
r[0]=r[12]+0x1u;
W32(r[13]+0x128u,r[0]);
L_67410: r[2]=R32(r[13]+0x128u);
r[1]=r[1]+0x4u;
goto L_67338;
L_6742c: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[14]=r[12]+0x2e00u;
r[2]=R8(r[14]+0x4u);
r[14]=0x67440u;f_64e3c(c);
goto L_66698;
}
void f_6741c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x78u);
W32(r[13]+0x74u,r[4]);
r[14]=0x6742cu;h__Unwind_SjLj_Resume(c);return;
}
void f_67460(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_67468;
L_67468: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6656u;
r[9]=0x67504u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x674acu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x674d4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x674f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_67468(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6656u;
r[9]=0x67504u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x674acu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x674d4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x674f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_67504(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x67528u;h__Unwind_SjLj_Resume(c);return;
}
void f_67544(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6754c;
L_6754c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf665cu;
r[9]=0x675f0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x67590u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x675b8u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x675d4u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x675dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6754c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf665cu;
r[9]=0x675f0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x67590u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x675b8u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x675d4u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x675dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_675f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x67614u;h__Unwind_SjLj_Resume(c);return;
}
void f_67630(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
W32(r[1],r[0]);
r[2]=r[0]+r[3];
r[12]=R32(r[0]+r[3]);
W32(r[0],r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]+0x10u);
r[3]=r[2]+0x4u;
r[9]=0x0u;
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x10u);
W32(r[3]+0xcu,r[2]);
r[1]=r[12]-0x1u;
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x14u);
W32(r[3]+0x10u,r[2]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[2]);
r[14]=r[1]&0x1u;
r[2]=r[0]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[3]+0x1cu,r[9]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6771c;}
L_676c0: r[0]=R32(r[3]+0xcu);
r[9]=R32(r[3]+0x10u);
r[2]=r[0]+r[3];
W32(r[3]+0xcu,r[2]);
r[2]=R32(r[3]+0x14u);
r[0]=r[9]+r[3];
W32(r[3]+0x10u,r[0]);
r[9]=r[2]+r[3];
r[0]=R32(r[3]+0x18u);
W32(r[3]+0x14u,r[9]);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_6771c: r[9]=R32(r[3]+0xcu);
r[2]=R32(r[3]+0x10u);
r[0]=r[9]+r[3];
W32(r[3]+0xcu,r[0]);
r[0]=R32(r[3]+0x14u);
r[9]=r[2]+r[3];
W32(r[3]+0x10u,r[9]);
r[2]=r[0]+r[3];
W32(r[3]+0x14u,r[2]);
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x18u);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[0]=r[9]+r[3];
if((!Z&&N==V)){r[2]=r[3]+r[2];}
W32(r[3]+0x18u,r[0]);
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
goto L_676c0;
}
void f_67774(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_67778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_6777c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_67780(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_67784(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_67788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_6778c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[0]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0x6779cu;f_55bd0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_677a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x2u;
r[1]=r[0]+0x8u;
r[0]=R32(r[0]+0x4u);
r[14]=0x677b8u;f_d9c4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_677bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[0]+0x4u);
r[0]=0xef734u;
r[14]=0x677d4u;f_e9124(c);
r[0]=R32(r[4]+0x4u);
r[14]=0x677dcu;f_c445c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_677e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[0]+0x8u);
r[0]=0xef734u;
r[14]=0x677fcu;f_e9124(c);
r[0]=R32(r[4]+0x8u);
r[14]=0x67804u;f_c445c(c);
r[0]=R32(r[4]+0x4u);
r[14]=0x6780cu;f_638b4(c);
r[14]=0x67810u;f_642b4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_67818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0x2u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[14]=0x6782cu;f_410f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_67830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[1]=R32(r[1]);
r[2]=R32(r[0]+0x4u);
r[6]=r[0];
r[1]=r[1]+0x2bcu;
r[0]=r[13];
r[14]=0x67854u;f_53554(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67878;}
r[3]=R32(r[3]);
r[0]=r[4];
r[14]=0x67870u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67880;}
L_67878: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67880: r[0]=r[4];
r[1]=R32(r[6]+0x8u);
r[14]=0x6788cu;f_dafc(c);
goto L_67878;
}
void f_67890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[8]=r[1];
r[1]=R32(r[1]);
r[0]=r[13];
r[2]=r[3]|(r[2]<<16);
r[1]=r[1]+0x344u;
r[14]=0x678c0u;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_678e4;}
r[9]=R32(r[6]);
r[0]=r[4];
r[14]=0x678dcu;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_678f0;}
L_678e4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_678f0: r[0]=R32(r[8]);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x20u);
r[14]=0x678fcu;f_36f34(c);
goto L_678e4;
}
void f_67900(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[1]);
r[14]=0x67914u;f_37870(c);
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if(Z){goto L_67930;}
r[0]=0xef764u;
r[14]=0x6792cu;f_e9124(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_67930: r[0]=0xef748u;
r[1]=r[2];
r[14]=0x6793cu;f_e9124(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_67948(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x2cu;
r[5]=r[1];
r[1]=R32(r[1]);
r[2]=R16(r[0]+0x4u);
r[4]=r[0];
r[1]=r[1]+0x124u;
r[0]=r[13]+0x8u;
r[14]=0x67970u;f_493f4(c);
r[1]=r[13]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67990;}
r[3]=r[3]+0x100u;
r[3]=(uint32_t)(int16_t)R16(r[3]+0x78u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67998;}
L_67990: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67998: r[5]=R32(r[5]);
r[0]=r[13]+0x10u;
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[5]);
r[6]=R32(r[2]+0x10u);
r[2]=R32(r[4]+0x8u);
r[14]=0x679b4u;f_4908c(c);
r[0]=r[13];
r[1]=r[5];
r[2]=r[13]+0x10u;
{uint32_t t=r[6];r[14]=0x679c4u;calli(c,t);}
goto L_67990;
}
void f_679c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[1]);
r[2]=R16(r[0]+0x6u);
r[10]=r[0];
r[1]=r[1]+0x344u;
r[0]=r[13];
r[14]=0x679f4u;f_3e6e4(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_67a18;}
r[3]=R32(r[6]);
r[0]=r[4];
r[14]=0x67a10u;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67a24;}
L_67a18: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67a24: r[0]=r[4];
r[14]=0x67a2cu;f_40aa0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_67a18;}
r[0]=R32(r[8]);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x10u);
r[2]=R32(r[10]+0x8u);
r[14]=0x67a44u;f_36fc4(c);
goto L_67a18;
}
void f_67a48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[1]=R32(r[1]);
r[2]=R16(r[0]+0x4u);
r[0]=r[13];
r[1]=r[1]+0x124u;
r[14]=0x67a68u;f_493f4(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67a84;}
r[2]=r[3]+0x100u;
r[3]=(uint32_t)(int16_t)R16(r[2]+0x78u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67a8c;}
L_67a84: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_67a8c: r[14]=0x67a90u;f_dd6c(c);
goto L_67a84;
}
void f_67a94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=~0x0u;
W32(r[0],r[9]);
W32(r[0]+0x4u,r[1]);
r[1]=R32(r[2]+0x18u);
W32(r[0]+0x8u,r[1]);
r[3]=R32(r[2]+0x1cu);
W32(r[0]+0xcu,r[3]);
return;
}
void f_67ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[3]=R32(r[1]);
r[10]=r[1];
r[2]=R16(r[0]+0x10u);
r[1]=r[3]+0x124u;
r[6]=r[0];
r[0]=r[13]+0x10u;
r[14]=0x67ae0u;f_493f4(c);
r[1]=R32(r[10]);
r[4]=r[13]+0x10u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
r[2]=R32(r[6]+0xcu);
r[0]=r[13]+0x8u;
r[1]=r[1]+0x2bcu;
r[14]=0x67afcu;f_53554(c);
r[10]=r[13]+0x8u;
{uint32_t t=r[10];r[10]=R32(t+0);r[11]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0x4u,r[2]);
r[8]=r[10];
if(Z){goto L_67b24;}
r[9]=r[2]+0x100u;
r[0]=(uint32_t)(int16_t)R16(r[9]+0x78u);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67b30;}
L_67b24: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67b30: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[6]+0x4u);
r[4]=R32(r[6]+0x8u);
r[6]=R8(r[6]+0x12u);
if(Z){goto L_67b5c;}
r[2]=R32(r[10]);
r[0]=r[10];
r[14]=0x67b54u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67b60;}
L_67b5c: r[8]=0x0u;
L_67b60: r[0]=r[5];
r[1]=r[4];
r[2]=R32(r[13]+0x4u);
r[3]=r[6];
W32(r[13],r[8]);
r[14]=0x67b78u;f_dd94(c);
goto L_67b24;
}
void f_67b7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[3]=R32(r[1]);
r[10]=r[1];
r[11]=r[0];
r[2]=R32(r[0]+0x4u);
r[1]=r[3]+0x2bcu;
r[0]=r[13];
r[14]=0x67ba8u;f_53554(c);
r[1]=R32(r[10]);
r[0]=r[13]+0x8u;
r[2]=R32(r[11]+0x8u);
{uint32_t t=r[0]-8;r[0]-=8;r[4]=R32(t+0);r[5]=R32(t+4);}
r[1]=r[1]+0x2bcu;
r[14]=0x67bc0u;f_53554(c);
{uint32_t t=r[13];r[10]=R32(t+0);r[11]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[4];
r[8]=r[10];
if(Z){goto L_67bec;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x67be4u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67bf8;}
L_67bec: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67bf8: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67bec;}
r[9]=R32(r[10]);
r[0]=r[10];
r[14]=0x67c10u;
calli(c,R32(r[9]+0x20u));
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_67bec;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x67c24u;f_da9c(c);
goto L_67bec;
}
void f_67c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[1]=R32(r[1]);
r[2]=R32(r[0]+0x4u);
r[6]=r[0];
r[1]=r[1]+0x2bcu;
r[0]=r[13];
r[14]=0x67c4cu;f_53554(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67c70;}
r[3]=R32(r[3]);
r[0]=r[4];
r[14]=0x67c68u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67c78;}
L_67c70: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67c78: r[0]=r[4];
r[1]=R32(r[6]+0x8u);
r[14]=0x67c84u;f_dacc(c);
goto L_67c70;
}
void f_67c88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[3]=R32(r[1]);
r[10]=r[1];
r[11]=r[0];
r[2]=R32(r[0]+0x4u);
r[1]=r[3]+0x2bcu;
r[0]=r[13]+0x8u;
r[14]=0x67cb4u;f_53554(c);
r[1]=R32(r[10]);
r[4]=r[13]+0x8u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
r[2]=R32(r[11]+0x8u);
r[0]=r[13];
r[1]=r[1]+0x344u;
r[14]=0x67cd0u;f_3e620(c);
{uint32_t t=r[13];r[10]=R32(t+0);r[11]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[4];
r[8]=r[10];
if(Z){goto L_67cfc;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x67cf4u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67d08;}
L_67cfc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67d08: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67cfc;}
r[9]=R32(r[10]);
r[0]=r[10];
r[14]=0x67d20u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_67cfc;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x67d34u;f_da6c(c);
goto L_67cfc;
}
void f_67d38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[1]=R32(r[1]);
r[6]=r[0];
r[2]=r[3]|(r[2]<<16);
r[0]=r[13];
r[1]=r[1]+0x344u;
r[14]=0x67d64u;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67d88;}
r[9]=R32(r[3]);
r[0]=r[4];
r[14]=0x67d80u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67d90;}
L_67d88: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67d90: r[0]=r[4];
r[1]=R32(r[6]+0xcu);
r[14]=0x67d9cu;f_3bf48(c);
goto L_67d88;
}
void f_67da0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[1]=R32(r[1]);
r[6]=r[0];
r[2]=r[3]|(r[2]<<16);
r[0]=r[13];
r[1]=r[1]+0x344u;
r[14]=0x67dccu;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_67df0;}
r[9]=R32(r[3]);
r[0]=r[4];
r[14]=0x67de8u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67df8;}
L_67df0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67df8: r[0]=r[4];
r[1]=R32(r[6]+0xcu);
r[2]=0x0u;
r[14]=0x67e08u;f_3c020(c);
goto L_67df0;
}
void f_67e0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[8]=r[1];
r[1]=R32(r[1]);
r[0]=r[13];
r[2]=r[3]|(r[2]<<16);
r[1]=r[1]+0x344u;
r[14]=0x67e3cu;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_67e60;}
r[9]=R32(r[6]);
r[0]=r[4];
r[14]=0x67e58u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67e6c;}
L_67e60: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67e6c: r[0]=R32(r[8]);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x20u);
r[14]=0x67e78u;f_36f70(c);
goto L_67e60;
}
void f_67e7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[8]=r[1];
r[1]=R32(r[1]);
r[0]=r[13];
r[2]=r[3]|(r[2]<<16);
r[1]=r[1]+0x344u;
r[14]=0x67eacu;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_67ed0;}
r[9]=R32(r[6]);
r[0]=r[4];
r[14]=0x67ec8u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67edc;}
L_67ed0: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67edc: r[0]=R32(r[8]);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x20u);
r[14]=0x67ee8u;f_36fac(c);
goto L_67ed0;
}
void f_67eec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
W32(r[13],r[1]);
r[2]=R16(r[0]+0x8u);
r[4]=R16(r[0]+0x6u);
r[5]=R32(r[1]);
r[8]=r[0];
r[2]=r[4]|(r[2]<<16);
r[1]=r[5]+0x344u;
r[0]=r[13]+0x18u;
r[14]=0x67f20u;f_3e620(c);
r[3]=R32(r[13]);
r[4]=r[13]+0x18u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
r[0]=r[13]+0x10u;
r[2]=R16(r[8]+0x4u);
r[1]=R32(r[3]);
r[6]=r[4];
r[1]=r[1]+0x124u;
r[14]=0x67f44u;f_493f4(c);
r[10]=r[13]+0x10u;
{uint32_t t=r[10];r[10]=R32(t+0);r[11]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[10]);
if(Z){goto L_67f70;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x67f68u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67f7c;}
L_67f70: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_67f7c: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_67f70;}
r[6]=r[3]+0x100u;
r[0]=(uint32_t)(int16_t)R16(r[6]+0x78u);
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_67f70;}
r[0]=r[4];
r[14]=0x67fa0u;f_3a4f0(c);
r[14]=R32(r[13]);
r[1]=R32(r[8]+0xcu);
r[3]=(uint32_t)(int16_t)R16(r[6]+0x78u);
r[4]=R32(r[14]);
r[12]=R32(r[4]);
r[5]=R32(r[12]+0x10u);
r[2]=r[0];
r[0]=r[13]+0x20u;
r[14]=0x67fc4u;f_4908c(c);
r[0]=r[13]+0x8u;
r[1]=r[4];
r[2]=r[13]+0x20u;
{uint32_t t=r[5];r[14]=0x67fd4u;calli(c,t);}
goto L_67f70;
}
void f_67fd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[2]=R16(r[0]+0x8u);
r[3]=R16(r[0]+0x6u);
r[1]=R32(r[1]);
r[6]=r[0];
r[2]=r[3]|(r[2]<<16);
r[0]=r[13];
r[1]=r[1]+0x344u;
r[14]=0x68004u;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_68028;}
r[9]=R32(r[3]);
r[0]=r[4];
r[14]=0x68020u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68030;}
L_68028: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_68030: r[0]=r[4];
r[1]=R32(r[6]+0xcu);
r[2]=R32(r[6]+0x10u);
r[3]=0x0u;
r[14]=0x68044u;f_3bfa8(c);
goto L_68028;
}
void f_68048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[10]=r[1];
r[1]=R32(r[1]);
r[2]=R32(r[0]+0x4u);
r[6]=r[0];
r[1]=r[1]+0x344u;
r[0]=r[13];
r[14]=0x68074u;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_68098;}
r[3]=R32(r[8]);
r[0]=r[4];
r[14]=0x68090u;
calli(c,R32(r[3]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_680a4;}
L_68098: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_680a4: r[0]=R32(r[10]);
r[1]=(uint32_t)(int16_t)R16(r[8]+0x20u);
r[2]=R32(r[6]+0x8u);
r[3]=R32(r[6]+0xcu);
r[14]=0x680b8u;f_36ef8(c);
goto L_68098;
}
void f_680bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[6]=r[1];
r[1]=R32(r[1]);
r[2]=R32(r[0]+0x10u);
r[8]=r[0];
r[1]=r[1]+0x2bcu;
r[0]=r[13]+0x8u;
r[14]=0x680e8u;f_53554(c);
r[4]=r[13]+0x8u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_68110;}
r[3]=R32(r[10]);
r[0]=r[4];
r[14]=0x68108u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6811c;}
L_68110: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6811c: r[0]=R32(r[8]+0x8u);
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_681a0; case 1: goto L_681ac; case 2: goto L_681b8; case 3: goto L_681c4; case 4: goto L_681d0; case 5: goto L_68218; case 6: goto L_68224; case 7: goto L_68234; case 8: goto L_68240; case 9: goto L_6824c; case 10: goto L_68158; default: trap(c,0x68124);}}
goto L_68110;
L_68158: r[5]=R32(r[6]);
r[0]=r[13];
r[2]=R32(r[8]+0x14u);
r[1]=r[5]+0x344u;
r[14]=0x6816cu;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_68190;}
r[1]=R32(r[3]);
r[0]=r[4];
r[14]=0x68188u;
calli(c,R32(r[1]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_682a8;}
L_68190: r[0]=r[10];
r[1]=R32(r[8]+0x4u);
r[14]=0x6819cu;f_dc30(c);
goto L_68110;
L_681a0: r[0]=r[10];
r[14]=0x681a8u;f_dd14(c);
goto L_68110;
L_681ac: r[0]=r[10];
r[14]=0x681b4u;f_dcec(c);
goto L_68110;
L_681b8: r[0]=r[10];
r[14]=0x681c0u;f_dcc8(c);
goto L_68110;
L_681c4: r[0]=r[10];
r[14]=0x681ccu;f_dcb8(c);
goto L_68110;
L_681d0: r[2]=R32(r[6]);
r[0]=r[13];
r[1]=r[2]+0x344u;
r[2]=R32(r[8]+0x14u);
r[14]=0x681e4u;f_3e620(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_68208;}
r[9]=R32(r[3]);
r[0]=r[4];
r[14]=0x68200u;
calli(c,R32(r[9]+0x4u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68298;}
L_68208: r[0]=r[10];
r[1]=R32(r[8]+0x4u);
r[14]=0x68214u;f_dc80(c);
goto L_68110;
L_68218: r[0]=r[10];
r[14]=0x68220u;f_db54(c);
goto L_68110;
L_68224: r[0]=r[10];
r[1]=R32(r[8]+0x4u);
r[14]=0x68230u;f_db2c(c);
goto L_68110;
L_68234: r[0]=r[10];
r[14]=0x6823cu;f_dca8(c);
goto L_68110;
L_68240: r[0]=r[10];
r[14]=0x68248u;f_da5c(c);
goto L_68110;
L_6824c: r[4]=R32(r[6]);
r[0]=r[13]+0x8u;
r[2]=R32(r[8]+0xcu);
r[1]=r[4]+0x2bcu;
r[14]=0x68260u;f_53554(c);
r[4]=r[13]+0x8u;
{uint32_t t=r[4];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_68110;}
r[12]=R32(r[3]);
r[0]=r[4];
r[14]=0x68280u;
calli(c,R32(r[12]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_68110;}
r[0]=r[10];
r[1]=r[4];
r[14]=0x68294u;f_da34(c);
goto L_68110;
L_68298: r[0]=r[10];
r[1]=r[4];
r[14]=0x682a4u;f_dc58(c);
goto L_68110;
L_682a8: r[0]=r[10];
r[1]=r[4];
r[14]=0x682b4u;f_dc08(c);
goto L_68110;
}
void f_682b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103b7cu;
return;
}
void f_682c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103ff4u;
r[1]=r[0];
W32(r[3],r[0]);
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x38u);
calli(c,r[3]); return;
}
void f_682f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103ff4u;
r[0]=R32(r[0]);
return;
}
void f_68304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68330;}
r[3]=R32(r[0]);
r[14]=0x68328u;
calli(c,R32(r[3]+0x1cu));
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_68330: r[1]=0x103ff0u;
r[0]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_68344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103c7cu;
r[3]=0xfc81cu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
W32(r[3],r[0]);
return;
}
void f_68364(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103c80u;
r[3]=0xfc820u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
W32(r[3],r[0]);
return;
}
void f_68384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x103c84u;
r[3]=0xfc824u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
W32(r[3],r[0]);
return;
}
void f_683a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_683c0;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x3cu);
calli(c,r[3]); return;
L_683c0: r[0]=~0x0u;
return;
}
void f_683cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x103e90u;
r[3]=R8(r[4]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3];}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[4]+0x8u;
r[2]=0x13cu;
r[14]=0x683f4u;h_memcpy(c);
r[0]=R8(r[4]+0x4u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_68400(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=(uint32_t)(uint8_t)r[0];
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6842c;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x34u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[3]); return;
L_6842c: r[0]=r[1];
r[14]=0x68434u;f_9b100(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6843c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0x103b7cu;
r[14]=0x68450u;f_58660(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_68458(CPU*);
void g_68458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[4]=(uint32_t)(int16_t)r[1];
r[14]=0x6846cu;f_659c(c);
r[1]=0x69334u;
r[14]=0x68474u;f_68ec(c);
r[2]=R32(r[5]);
r[9]=0x103ff0u;
r[3]=0x103b7cu;
r[1]=0x103ff4u;
r[0]=R32(r[2]+0x58u);
W16(r[9],r[4]);
W32(r[3],r[1]);
r[1]=R32(r[2]+0x54u);
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t t=r[0];r[2]=R32(t+0);r[12]=R32(t+4);}
r[3]=0x0u;
W32(r[12],r[2]);
r[9]=R32(r[0]);
r[2]=0x103fe8u;
W32(r[0],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[0]+0x4u,r[3]);
r[12]=R32(r[1]+0x4u);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0x4u,r[12]);
W32(r[12],r[0]);
W32(r[1]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_68458(CPU*c){o_68458(c);}
void o_684f0(CPU*);
void g_684f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
W32(r[1],r[0]);
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6851c;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[3]); return;
L_6851c: r[0]=0x103b7cu;
r[14]=0x68524u;f_58638(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_684f0(CPU*c){o_684f0(c);}
void f_68530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x34u;
r[6]=0x103c74u;
r[5]=r[0];
r[4]=(uint32_t)(uint8_t)r[1];
r[0]=R32(r[6]+0x4u);
r[1]=R32(r[0]);
r[14]=0x68558u;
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
W8(r[13]+0x2eu,r[4]);
W32(r[13]+0x24u,r[5]);
W8(r[14]+0x10u,r[0]);
r[0]=R32(r[6]+0x4u);
r[3]=R32(r[0]);
r[14]=0x685acu;
calli(c,R32(r[3]+0x24u));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_685b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x103c74u;
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x40u);
calli(c,r[3]); return;
}
void f_685d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0x103c6cu;
r[4]=R32(r[6]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68618;}
r[5]=R32(r[6]);
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0x68604u;
calli(c,R32(r[1]+0x4u));
r[0]=R32(r[5]);
r[3]=0x0u;
W32(r[4],r[0]);
W32(r[5],r[4]);
W32(r[6]+0x4u,r[3]);
L_68618: r[2]=0x103c7cu;
r[9]=0xfc81cu;
W32(r[9],r[2]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_68634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xa0u;
r[2]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6662u;
W32(r[13]+0x8u,r[1]);
r[3]=0x68988u;
r[1]=R32(r[2]);
W32(r[13]+0x78u,r[0]);
r[0]=r[13]+0x5cu;
W32(r[13]+0x74u,r[1]);
W32(r[13]+0x7cu,r[7]);
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x84u,r[13]);
r[14]=0x6867cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_686cc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_687d4;}
r[0]=~0x0u;
W32(r[13]+0x60u,r[0]);
r[14]=0x6869cu;f_aa068(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x2u;}
if(Z){W32(r[13]+0x10u,r[2]);}
if(!Z){goto L_68894;}
L_686ac: r[0]=r[13]+0x5cu;
r[14]=0x686b4u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_686cc: r[9]=~0x0u;
W32(r[13]+0x60u,r[9]);
r[14]=0x686d8u;f_aa0a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x1u;}
if(Z){W32(r[13]+0x10u,r[2]);}
if(Z){goto L_686ac;}
r[2]=~0x0u;
r[0]=r[13]+0x98u;
W32(r[13]+0x60u,r[2]);
r[14]=0x686f8u;f_aa798(c);
r[1]=R32(r[13]+0x9cu);
r[14]=0x103c6cu;
r[3]=R32(r[13]+0x98u);
W32(r[13]+0x4cu,r[1]);
r[12]=R32(r[13]+0x4cu);
W32(r[13]+0x50u,r[3]);
r[3]=R32(r[14]+0x4u);
r[0]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x9cu,r[0]);
W32(r[13]+0x14u,r[3]);
if(Z){goto L_6877c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68770;}
r[3]=R32(r[13]+0x14u);
r[1]=0x103c6cu;
r[12]=0x2u;
r[14]=R32(r[3]);
r[0]=R32(r[1]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x60u,r[12]);
r[0]=R32(r[13]+0x14u);
{uint32_t t=r[9];r[14]=0x68758u;calli(c,t);}
r[14]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x14u);
r[12]=R32(r[14]);
W32(r[2],r[12]);
r[9]=R32(r[13]+0x18u);
W32(r[9],r[2]);
L_68770: r[0]=0x103c6cu;
r[3]=R32(r[13]+0x4cu);
W32(r[0]+0x4u,r[3]);
L_6877c: r[3]=R32(r[13]+0x9cu);
r[1]=0x103c6cu;
r[9]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
W32(r[1],r[9]);
if(Z){goto L_687d4;}
r[2]=R32(r[13]+0x24u);
r[0]=r[3];
r[3]=R32(r[13]+0x98u);
r[12]=~0x0u;
r[14]=R32(r[2]);
W32(r[13]+0x28u,r[3]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x60u,r[12]);
{uint32_t t=r[9];r[14]=0x687bcu;calli(c,t);}
r[1]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x24u);
r[3]=R32(r[1]);
W32(r[2],r[3]);
r[0]=R32(r[13]+0x28u);
W32(r[0],r[2]);
L_687d4: r[2]=0x103c6cu;
r[14]=~0x0u;
r[1]=0x103c88u;
r[0]=R32(r[2]+0x4u);
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x10u);
W32(r[13]+0x60u,r[14]);
{uint32_t t=r[12];r[14]=0x687f4u;calli(c,t);}
r[1]=0x103c6cu;
r[0]=R32(r[1]+0x4u);
r[1]=0x7du;
r[9]=R32(r[0]);
r[14]=0x6880cu;
calli(c,R32(r[9]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
W32(r[13],r[0]);
if(!Z){W32(r[13]+0x10u,r[2]);}
if(!Z){goto L_686ac;}
r[0]=0x103c6cu;
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[3]);
if(Z){goto L_6887c;}
r[2]=0x103c6cu;
r[12]=R32(r[3]);
r[1]=~0x0u;
r[0]=r[3];
r[14]=R32(r[2]);
r[9]=R32(r[12]+0x4u);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x48u,r[14]);
{uint32_t t=r[9];r[14]=0x68858u;calli(c,t);}
r[2]=R32(r[13]+0x48u);
r[14]=R32(r[13]+0x44u);
r[9]=0x103c6cu;
r[3]=R32(r[2]);
W32(r[14],r[3]);
r[12]=R32(r[13]+0x48u);
r[1]=R32(r[13]);
W32(r[12],r[14]);
W32(r[9]+0x4u,r[1]);
L_6887c: r[0]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x2u;}
if(Z){r[2]=0x1u;}
W32(r[13]+0x10u,r[2]);
goto L_686ac;
L_68894: r[3]=~0x0u;
r[1]=R32(r[13]+0x8u);
r[0]=r[13]+0x90u;
W32(r[13]+0x60u,r[3]);
r[14]=0x688a8u;f_aa6b8(c);
r[2]=R32(r[13]+0x94u);
r[9]=0x103c6cu;
r[12]=R32(r[13]+0x90u);
W32(r[13]+0x54u,r[2]);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[9]+0x4u);
r[14]=0x0u;
W32(r[13]+0x94u,r[14]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x2cu,r[2]);
if(Z){goto L_6892c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68920;}
r[12]=R32(r[13]+0x2cu);
r[2]=0x103c6cu;
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[12]);
r[14]=R32(r[2]);
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x60u,r[0]);
r[0]=R32(r[13]+0x2cu);
{uint32_t t=r[1];r[14]=0x68908u;calli(c,t);}
r[9]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[9]);
W32(r[1],r[0]);
r[3]=R32(r[13]+0x30u);
W32(r[3],r[1]);
L_68920: r[12]=0x103c6cu;
r[14]=R32(r[13]+0x54u);
W32(r[12]+0x4u,r[14]);
L_6892c: r[3]=0x103c6cu;
r[2]=R32(r[13]+0x58u);
W32(r[3],r[2]);
r[3]=R32(r[13]+0x94u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[3]);
if(Z){goto L_687d4;}
r[0]=r[3];
r[3]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x90u);
r[12]=~0x0u;
r[14]=R32(r[3]);
W32(r[13]+0x40u,r[2]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x60u,r[12]);
{uint32_t t=r[9];r[14]=0x6896cu;calli(c,t);}
r[0]=R32(r[13]+0x40u);
r[2]=R32(r[13]+0x3cu);
r[1]=R32(r[0]);
W32(r[2],r[1]);
r[3]=R32(r[13]+0x40u);
W32(r[3],r[2]);
goto L_687d4;
}
void f_68988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x60u);
r[5]=R32(r[13]+0x64u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[5]);
if(Z){goto L_689f4;}
r[3]=R32(r[13]+0x94u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[3]);
if(Z){goto L_689e4;}
r[9]=R32(r[3]);
r[12]=R32(r[13]+0x90u);
r[0]=0x0u;
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x60u,r[0]);
r[0]=R32(r[13]+0x34u);
{uint32_t t=r[1];r[14]=0x689ccu;calli(c,t);}
r[11]=R32(r[13]+0x38u);
r[8]=R32(r[13]+0x34u);
r[10]=R32(r[11]);
W32(r[8],r[10]);
r[6]=R32(r[13]+0x38u);
W32(r[6],r[8]);
L_689e4: r[14]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x60u,r[14]);
r[14]=0x689f4u;h__Unwind_SjLj_Resume(c);return;
L_689f4: r[2]=R32(r[13]+0x9cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[2]);
if(Z){goto L_689e4;}
r[12]=R32(r[2]);
r[14]=R32(r[13]+0x98u);
r[11]=0x0u;
r[0]=R32(r[13]+0x1cu);
r[10]=R32(r[12]+0x4u);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x60u,r[11]);
{uint32_t t=r[10];r[14]=0x68a24u;calli(c,t);}
r[8]=R32(r[13]+0x20u);
r[5]=R32(r[13]+0x1cu);
r[6]=R32(r[8]);
W32(r[5],r[6]);
r[4]=R32(r[13]+0x20u);
W32(r[4],r[5]);
goto L_689e4;
}
void f_68a54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[12]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0x68c0cu;
W32(r[13]+0x4u,r[1]);
r[9]=R32(r[12]);
r[1]=0xf666au;
W32(r[13]+0x54u,r[0]);
r[0]=r[13]+0x30u;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[7]);
W32(r[13]+0x58u,r[13]);
r[14]=0x68a9cu;h__Unwind_SjLj_Register(c);
r[2]=0x103c74u;
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68bec;}
L_68aac: r[2]=0x103c6cu;
r[12]=0x103e90u;
r[3]=~0x0u;
r[1]=R32(r[2]+0x4u);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[1]);
W32(r[13],r[12]);
r[9]=R32(r[0]+0x28u);
W32(r[13]+0x34u,r[3]);
r[0]=r[13]+0x64u;
r[3]=R32(r[13]+0x4u);
{uint32_t t=r[9];r[14]=0x68adcu;calli(c,t);}
r[14]=R32(r[13]+0x68u);
r[9]=0x103c74u;
r[12]=R32(r[13]+0x64u);
W32(r[13]+0x28u,r[14]);
r[0]=R32(r[13]+0x28u);
r[3]=R32(r[9]+0x4u);
r[2]=0x0u;
W32(r[13]+0x68u,r[2]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x10u,r[3]);
if(Z){goto L_68b60;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68b54;}
r[3]=R32(r[13]+0x10u);
r[12]=0x103c74u;
r[14]=0x1u;
r[9]=R32(r[3]);
r[0]=R32(r[12]);
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x34u,r[14]);
r[0]=R32(r[13]+0x10u);
{uint32_t t=r[1];r[14]=0x68b3cu;calli(c,t);}
r[9]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[9]);
W32(r[2],r[14]);
r[1]=R32(r[13]+0x14u);
W32(r[1],r[2]);
L_68b54: r[0]=0x103c74u;
r[3]=R32(r[13]+0x28u);
W32(r[0]+0x4u,r[3]);
L_68b60: r[3]=R32(r[13]+0x68u);
r[12]=0x103c74u;
r[1]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[3]);
W32(r[12],r[1]);
if(Z){goto L_68bb8;}
r[12]=R32(r[13]+0x20u);
r[0]=r[3];
r[1]=R32(r[13]+0x64u);
r[14]=~0x0u;
r[3]=R32(r[12]);
W32(r[13]+0x24u,r[1]);
r[9]=R32(r[3]+0x4u);
W32(r[13]+0x34u,r[14]);
{uint32_t t=r[9];r[14]=0x68ba0u;calli(c,t);}
r[2]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x20u);
r[1]=R32(r[2]);
W32(r[12],r[1]);
r[3]=R32(r[13]+0x24u);
W32(r[3],r[12]);
L_68bb8: r[2]=0x103c74u;
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[13]+0x30u;
if(!Z){r[3]=0x103c88u;}
if(!Z){r[2]=R32(r[13]+0x8u);}
if(!Z){W32(r[3]+0x204u,r[2]);}
r[14]=0x68bd8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_68bec: r[1]=0x103c6cu;
r[14]=~0x0u;
r[0]=R32(r[1]+0x4u);
r[3]=R32(r[0]);
r[2]=R32(r[3]+0x1cu);
W32(r[13]+0x34u,r[14]);
{uint32_t t=r[2];r[14]=0x68c08u;calli(c,t);}
goto L_68aac;
}
void f_68c0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x68u);
r[4]=R32(r[13]+0x38u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x18u,r[3]);
if(Z){goto L_68c5c;}
r[14]=R32(r[3]);
r[9]=R32(r[13]+0x64u);
r[2]=0x0u;
r[0]=R32(r[13]+0x18u);
r[11]=R32(r[14]+0x4u);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x34u,r[2]);
{uint32_t t=r[11];r[14]=0x68c44u;calli(c,t);}
r[10]=R32(r[13]+0x1cu);
r[6]=R32(r[13]+0x18u);
r[8]=R32(r[10]);
W32(r[6],r[8]);
r[5]=R32(r[13]+0x1cu);
W32(r[5],r[6]);
L_68c5c: r[0]=~0x0u;
W32(r[13]+0x34u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0x68c6cu;h__Unwind_SjLj_Resume(c);return;
}
void f_68c88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfcea4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68cb4;}
r[3]=R32(r[0]);
r[14]=0x68cacu;
calli(c,R32(r[3]+0x1cu));
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_68cb4: r[1]=0x103ff0u;
r[0]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_68cc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x13cu;
r[6]=0x103c74u;
r[4]=R32(r[6]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68d0c;}
r[5]=R32(r[6]);
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0x68cf8u;
calli(c,R32(r[1]+0x4u));
r[0]=R32(r[5]);
r[3]=0x0u;
W32(r[4],r[0]);
W32(r[5],r[4]);
W32(r[6]+0x4u,r[3]);
L_68d0c: r[12]=0xfcea4u;
r[14]=0x103ff4u;
r[5]=0x0u;
r[4]=0xfc824u;
r[0]=R32(r[12]);
W32(r[14],r[5]);
r[6]=0xfc820u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[5];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x68d3cu;}
if(!Z){calli(c,R32(r[3]+0x38u));}
r[2]=0x103c84u;
r[9]=0x103c80u;
r[1]=r[5];
W32(r[4],r[2]);
r[4]=0x103e90u;
W32(r[6],r[9]);
r[0]=r[13];
r[6]=~0x0u;
r[2]=0x13cu;
W8(r[4]+0x144u,r[5]);
W32(r[4]+0x150u,r[5]);
W32(r[4]+0x148u,r[5]);
W32(r[4]+0x14cu,r[6]);
W32(r[4]+0x154u,r[6]);
W8(r[4]+0x4u,r[5]);
r[14]=0x68d7cu;h_memset(c);
r[0]=r[4]+0x8u;
r[1]=r[13];
r[2]=0x13cu;
W32(r[13],r[6]);
r[14]=0x68d90u;h_memcpy(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_68db8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd0u;
W32(r[13]+0xcu,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[0]=0xf6670u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x8u,r[3]);
r[1]=R32(r[2]);
r[3]=0x69214u;
W32(r[13]+0xa0u,r[0]);
r[0]=r[13]+0x84u;
W32(r[13]+0x9cu,r[1]);
W32(r[13]+0xa4u,r[7]);
W32(r[13]+0xa8u,r[3]);
W32(r[13]+0xacu,r[13]);
r[14]=0x68e08u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6900c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_69118;}
r[0]=~0x0u;
W32(r[13]+0x88u,r[0]);
r[14]=0x68e28u;f_aa068(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x2u;}
if(Z){W32(r[13]+0x18u,r[2]);}
if(!Z){goto L_68e58;}
L_68e38: r[0]=r[13]+0x84u;
r[14]=0x68e40u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x18u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_68e58: r[3]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[0]=r[13]+0xc0u;
W32(r[13]+0x88u,r[3]);
r[14]=0x68e6cu;f_aa464(c);
r[2]=R32(r[13]+0xc4u);
r[9]=0x103c74u;
r[12]=R32(r[13]+0xc0u);
W32(r[13]+0x74u,r[2]);
r[1]=R32(r[13]+0x74u);
r[2]=R32(r[9]+0x4u);
r[14]=0x0u;
W32(r[13]+0xc4u,r[14]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[12]);
W32(r[13]+0x34u,r[2]);
if(Z){goto L_68ef0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_68ee4;}
r[12]=R32(r[13]+0x34u);
r[2]=0x103c74u;
r[0]=0x2u;
r[9]=R32(r[12]);
r[14]=R32(r[2]);
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x88u,r[0]);
r[0]=R32(r[13]+0x34u);
{uint32_t t=r[1];r[14]=0x68eccu;calli(c,t);}
r[9]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x34u);
r[0]=R32(r[9]);
W32(r[1],r[0]);
r[3]=R32(r[13]+0x38u);
W32(r[3],r[1]);
L_68ee4: r[12]=0x103c74u;
r[14]=R32(r[13]+0x74u);
W32(r[12]+0x4u,r[14]);
L_68ef0: r[3]=0x103c74u;
r[2]=R32(r[13]+0x78u);
W32(r[3],r[2]);
r[3]=R32(r[13]+0xc4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[3]);
if(Z){goto L_68f48;}
r[12]=R32(r[13]+0x44u);
r[14]=R32(r[13]+0xc0u);
r[1]=~0x0u;
r[0]=r[3];
r[9]=R32(r[12]);
W32(r[13]+0x48u,r[14]);
r[2]=R32(r[9]+0x4u);
W32(r[13]+0x88u,r[1]);
{uint32_t t=r[2];r[14]=0x68f30u;calli(c,t);}
r[3]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x44u);
r[14]=R32(r[3]);
W32(r[12],r[14]);
r[9]=R32(r[13]+0x48u);
W32(r[9],r[12]);
L_68f48: r[12]=0x103c74u;
r[1]=~0x0u;
r[0]=R32(r[12]+0x4u);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0x10u);
W32(r[13]+0x88u,r[1]);
r[1]=0x103e90u;
{uint32_t t=r[9];r[14]=0x68f68u;calli(c,t);}
r[2]=0x103c74u;
r[1]=0x7du;
r[0]=R32(r[2]+0x4u);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[0]);
r[14]=0x68f84u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
W32(r[13],r[0]);
if(!Z){W32(r[13]+0x18u,r[2]);}
if(!Z){goto L_68e38;}
r[0]=0x103c74u;
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x64u,r[3]);
if(Z){goto L_68ff4;}
r[14]=0x103c74u;
r[9]=R32(r[3]);
r[2]=~0x0u;
r[0]=r[3];
r[1]=R32(r[14]);
r[3]=R32(r[9]+0x4u);
W32(r[13]+0x88u,r[2]);
W32(r[13]+0x68u,r[1]);
{uint32_t t=r[3];r[14]=0x68fd0u;calli(c,t);}
r[12]=R32(r[13]+0x68u);
r[1]=R32(r[13]+0x64u);
r[2]=0x103c74u;
r[14]=R32(r[12]);
W32(r[1],r[14]);
r[9]=R32(r[13]+0x68u);
r[3]=R32(r[13]);
W32(r[9],r[1]);
W32(r[2]+0x4u,r[3]);
L_68ff4: r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x2u;}
if(Z){r[2]=0x1u;}
W32(r[13]+0x18u,r[2]);
goto L_68e38;
L_6900c: r[9]=~0x0u;
W32(r[13]+0x88u,r[9]);
r[14]=0x69018u;f_aa0a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x1u;}
if(Z){W32(r[13]+0x18u,r[2]);}
if(Z){goto L_68e38;}
r[2]=~0x0u;
r[0]=r[13]+0xc8u;
W32(r[13]+0x88u,r[2]);
r[14]=0x69038u;f_aa554(c);
r[1]=R32(r[13]+0xccu);
r[14]=0x103c74u;
r[3]=R32(r[13]+0xc8u);
W32(r[13]+0x6cu,r[1]);
r[12]=R32(r[13]+0x6cu);
W32(r[13]+0x70u,r[3]);
r[3]=R32(r[14]+0x4u);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[0]);
W32(r[13]+0x1cu,r[3]);
if(Z){goto L_690bc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_690b0;}
r[3]=R32(r[13]+0x1cu);
r[1]=0x103c74u;
r[12]=0x3u;
r[14]=R32(r[3]);
r[0]=R32(r[1]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x88u,r[12]);
r[0]=R32(r[13]+0x1cu);
{uint32_t t=r[9];r[14]=0x69098u;calli(c,t);}
r[14]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1cu);
r[12]=R32(r[14]);
W32(r[2],r[12]);
r[9]=R32(r[13]+0x20u);
W32(r[9],r[2]);
L_690b0: r[0]=0x103c74u;
r[3]=R32(r[13]+0x6cu);
W32(r[0]+0x4u,r[3]);
L_690bc: r[3]=R32(r[13]+0xccu);
r[1]=0x103c74u;
r[9]=R32(r[13]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[3]);
W32(r[1],r[9]);
if(Z){goto L_68f48;}
r[2]=R32(r[13]+0x2cu);
r[0]=r[3];
r[3]=R32(r[13]+0xc8u);
r[12]=~0x0u;
r[14]=R32(r[2]);
W32(r[13]+0x30u,r[3]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x88u,r[12]);
{uint32_t t=r[9];r[14]=0x690fcu;calli(c,t);}
r[1]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x2cu);
r[3]=R32(r[1]);
W32(r[2],r[3]);
r[0]=R32(r[13]+0x30u);
W32(r[0],r[2]);
goto L_68f48;
L_69118: {uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_68f48;}
r[12]=~0x0u;
r[0]=r[13]+0xb8u;
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x88u,r[12]);
r[14]=0x69134u;f_aa374(c);
r[9]=R32(r[13]+0xbcu);
r[3]=0x103c74u;
r[2]=R32(r[13]+0xb8u);
W32(r[13]+0x7cu,r[9]);
r[0]=R32(r[13]+0x7cu);
r[3]=R32(r[3]+0x4u);
r[1]=0x0u;
W32(r[13]+0xbcu,r[1]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[2]);
W32(r[13]+0x4cu,r[3]);
if(Z){goto L_691b8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_691ac;}
r[3]=R32(r[13]+0x4cu);
r[9]=0x103c74u;
r[14]=0x1u;
r[0]=R32(r[3]);
r[1]=R32(r[9]);
r[2]=R32(r[0]+0x4u);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x88u,r[14]);
r[0]=R32(r[13]+0x4cu);
{uint32_t t=r[2];r[14]=0x69194u;calli(c,t);}
r[0]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x4cu);
r[14]=R32(r[0]);
W32(r[2],r[14]);
r[12]=R32(r[13]+0x50u);
W32(r[12],r[2]);
L_691ac: r[1]=0x103c74u;
r[3]=R32(r[13]+0x7cu);
W32(r[1]+0x4u,r[3]);
L_691b8: r[3]=R32(r[13]+0xbcu);
r[9]=0x103c74u;
r[12]=R32(r[13]+0x80u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[3]);
W32(r[9],r[12]);
if(Z){goto L_68f48;}
r[9]=R32(r[13]+0x5cu);
r[0]=r[3];
r[12]=R32(r[13]+0xb8u);
r[14]=~0x0u;
r[3]=R32(r[9]);
W32(r[13]+0x60u,r[12]);
r[1]=R32(r[3]+0x4u);
W32(r[13]+0x88u,r[14]);
{uint32_t t=r[1];r[14]=0x691f8u;calli(c,t);}
r[2]=R32(r[13]+0x60u);
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[2]);
W32(r[9],r[12]);
r[3]=R32(r[13]+0x60u);
W32(r[3],r[9]);
goto L_68f48;
}
void f_69214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x88u);
r[4]=R32(r[13]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[4]);
if(Z){goto L_692d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69288;}
r[3]=R32(r[13]+0xbcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(Z){goto L_69278;}
r[14]=R32(r[3]);
r[0]=R32(r[13]+0xb8u);
r[2]=0x0u;
W32(r[13]+0x58u,r[0]);
r[11]=R32(r[14]+0x4u);
r[0]=R32(r[13]+0x54u);
W32(r[13]+0x88u,r[2]);
{uint32_t t=r[11];r[14]=0x69260u;calli(c,t);}
r[10]=R32(r[13]+0x58u);
r[6]=R32(r[13]+0x54u);
r[8]=R32(r[10]);
W32(r[6],r[8]);
r[5]=R32(r[13]+0x58u);
W32(r[5],r[6]);
L_69278: r[1]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x88u,r[1]);
r[14]=0x69288u;h__Unwind_SjLj_Resume(c);return;
L_69288: r[2]=R32(r[13]+0xccu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[2]);
if(Z){goto L_69278;}
r[12]=R32(r[2]);
r[14]=R32(r[13]+0xc8u);
r[11]=0x0u;
r[0]=R32(r[13]+0x24u);
r[10]=R32(r[12]+0x4u);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x88u,r[11]);
{uint32_t t=r[10];r[14]=0x692b8u;calli(c,t);}
r[8]=R32(r[13]+0x28u);
r[5]=R32(r[13]+0x24u);
r[6]=R32(r[8]);
W32(r[5],r[6]);
r[4]=R32(r[13]+0x28u);
W32(r[4],r[5]);
goto L_69278;
L_692d4: r[2]=R32(r[13]+0xc4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[2]);
if(Z){goto L_69278;}
r[1]=R32(r[2]);
r[0]=R32(r[13]+0xc0u);
r[11]=0x0u;
W32(r[13]+0x40u,r[0]);
r[10]=R32(r[1]+0x4u);
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x88u,r[11]);
{uint32_t t=r[10];r[14]=0x69304u;calli(c,t);}
r[8]=R32(r[13]+0x40u);
r[5]=R32(r[13]+0x3cu);
r[6]=R32(r[8]);
W32(r[5],r[6]);
r[4]=R32(r[13]+0x40u);
W32(r[4],r[5]);
goto L_69278;
}
void f_69334(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x13cu;
r[6]=0x103c74u;
r[14]=0x6934cu;f_659c(c);
r[1]=0x69334u;
r[14]=0x69354u;f_c4f6c(c);
r[4]=R32(r[6]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69388;}
r[5]=R32(r[6]);
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0x69374u;
calli(c,R32(r[1]+0x4u));
r[0]=R32(r[5]);
r[3]=0x0u;
W32(r[4],r[0]);
W32(r[5],r[4]);
W32(r[6]+0x4u,r[3]);
L_69388: r[14]=0xfcea4u;
r[10]=0x103ff4u;
r[6]=0x0u;
r[8]=0xfc824u;
r[0]=R32(r[14]);
W32(r[10],r[6]);
r[4]=0x103e90u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[6];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x693b8u;}
if(!Z){calli(c,R32(r[3]+0x38u));}
r[2]=0x103c84u;
r[9]=0xfc820u;
r[12]=0x103c80u;
W32(r[8],r[2]);
r[8]=0x103c6cu;
r[5]=~0x0u;
r[1]=r[6];
r[2]=0x13cu;
r[0]=r[13];
W32(r[9],r[12]);
W8(r[4]+0x144u,r[6]);
W32(r[4]+0x150u,r[6]);
W32(r[4]+0x148u,r[6]);
W32(r[4]+0x14cu,r[5]);
W32(r[4]+0x154u,r[5]);
W8(r[4]+0x4u,r[6]);
r[14]=0x693fcu;h_memset(c);
r[0]=r[4]+0x8u;
r[1]=r[13];
r[2]=0x13cu;
W32(r[13],r[5]);
r[14]=0x69410u;h_memcpy(c);
r[4]=R32(r[8]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69440;}
r[5]=R32(r[8]);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x69430u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]);
W32(r[4],r[3]);
W32(r[5],r[4]);
W32(r[8]+0x4u,r[6]);
L_69440: r[9]=0xfc81cu;
r[0]=0x103b7cu;
r[2]=0x103c7cu;
W32(r[10]+0x4u,r[6]);
W32(r[10],r[6]);
W32(r[9],r[2]);
W32(r[0],r[6]);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6949c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x13cu;
r[1]=0x0u;
r[5]=r[0];
r[2]=0x13cu;
r[8]=~0x0u;
r[0]=r[13];
r[14]=0x694c4u;h_memset(c);
W32(r[13],r[8]);
r[8]=0x103e90u;
r[1]=r[13];
r[2]=0x13cu;
r[0]=r[8]+0x8u;
r[14]=0x694dcu;h_memcpy(c);
r[2]=R32(r[5]+0x24u);
W32(r[8]+0x8u,r[2]);
r[1]=R32(r[5]+0x3cu);
W32(r[8]+0x13cu,r[1]);
r[0]=R32(r[5]+0x38u);
W32(r[8]+0x140u,r[0]);
r[3]=R32(r[5]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_69590;}
r[6]=r[8];
r[0]=0x1u;
r[4]=0x0u;
goto L_6954c;
L_69510: r[0]=r[5];
r[14]=0x69518u;f_a9b14(c);
r[1]=r[0];
L_6951c: r[2]=(r[4]<<3);
r[9]=(r[4]<<6);
r[0]=r[2]+r[9];
r[14]=r[0]+0xcu;
r[0]=r[14]+r[8];
r[14]=0x69534u;h_wcscpy(c);
r[0]=0x0u;
L_69538: r[1]=R32(r[5]+0x28u);
r[4]=r[4]+0x1u;
r[6]=r[6]+0x4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_69590;}
L_6954c: r[9]=r[5]+r[4];
r[3]=R8(r[9]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W32(r[6]+0x12cu,r[3]);}
if(!Z){goto L_69538;}
r[12]=r[3]+0x2u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x12cu,r[12]);
if(!Z){goto L_69510;}
r[1]=r[4];
r[3]=R32(r[0]);
r[14]=0x69584u;
calli(c,R32(r[3]+0x2cu));
r[14]=0x69588u;f_a9d9c(c);
r[1]=r[0];
goto L_6951c;
L_69590: r[12]=0x1u;
W8(r[8]+0x4u,r[12]);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_695a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_695fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_69600(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_69604(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_69608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_6960c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_69610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[9]=0xfc81cu;
r[4]=r[1];
W32(r[13],r[0]);
r[3]=R32(r[4]);
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[2]);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0xcu);
W32(r[13]+0x8u,r[0]);
r[0]=r[4];
r[14]=0x69650u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if((Z||N!=V)){goto L_697ec;}
r[14]=r[11]-0x1u;
r[6]=R32(r[4]);
r[1]=0x0u;
r[0]=r[4];
r[8]=r[14]&0x3u;
r[14]=0x69674u;
calli(c,R32(r[6]+0x24u));
r[5]=R32(r[13]);
r[2]=0x40u;
r[6]=0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6968cu;h_memcpy(c);
r[3]=R32(r[13]);
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3]+0x40u;
if(Z){goto L_697ec;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69744;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69710;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_696e4;}
r[1]=r[6];
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x696c8u;
calli(c,R32(r[9]+0x24u));
r[2]=R32(r[13]);
r[6]=r[6]+r[6];
r[5]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[2]+0x44u;
r[2]=0x40u;
r[14]=0x696e4u;h_memcpy(c);
L_696e4: r[1]=r[6];
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x696f8u;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[6]=r[6]+0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6970cu;h_memcpy(c);
r[5]=r[5]+0x40u;
L_69710: r[1]=r[6];
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x69724u;
calli(c,R32(r[3]+0x24u));
r[6]=r[6]+0x1u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69738u;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x40u;
if(Z){goto L_697ec;}
L_69744: r[1]=r[6];
r[8]=R32(r[4]);
r[0]=r[4];
r[14]=0x69758u;
calli(c,R32(r[8]+0x24u));
r[2]=0x40u;
r[8]=r[6]+0x1u;
r[10]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69770u;h_memcpy(c);
r[12]=R32(r[4]);
r[1]=r[6]+0x1u;
r[0]=r[4];
r[14]=0x69784u;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x44u;
r[14]=0x69794u;h_memcpy(c);
r[9]=R32(r[4]);
r[1]=r[8]+0x1u;
r[0]=r[4];
r[14]=0x697a8u;
calli(c,R32(r[9]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[10]+0x44u;
r[14]=0x697b8u;h_memcpy(c);
r[1]=r[6]+0x3u;
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x697ccu;
calli(c,R32(r[2]+0x24u));
r[6]=r[6]+0x4u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0xc4u;
r[14]=0x697e0u;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x100u;
if(!Z){goto L_69744;}
L_697ec: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[2]=r[11];
r[1]=r[12]+0x4u;
r[12]=R32(r[13]+0x8u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_69814(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfc81cu;
r[1]=(uint32_t)(uint8_t)r[2];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
calli(c,r[3]); return;
}
void f_69830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x103c88u;
r[0]=0xfc81cu;
r[12]=R32(r[4]+0x204u);
r[0]=R32(r[0]);
r[2]=(r[12]<<6);
r[1]=r[2]+0x4u;
r[9]=R32(r[0]);
r[1]=r[1]+r[4];
r[2]=0x1u;
r[14]=0x69864u;
calli(c,R32(r[9]+0x10u));
r[3]=~0x0u;
W32(r[4]+0x204u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_69878(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_6987c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=R32(r[1]);
r[0]=r[1];
r[14]=0x69894u;
calli(c,R32(r[4]+0x18u));
r[1]=0xfc820u;
r[4]=r[0];
r[0]=R32(r[1]);
r[1]=r[4];
r[2]=R32(r[0]);
r[14]=0x698b0u;
calli(c,R32(r[2]+0x10u));
r[0]=0xfc824u;
r[1]=r[4];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_698d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_698d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfc820u;
r[1]=r[2];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x18u);
calli(c,r[3]); return;
}
void f_698f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xfc820u;
r[4]=(uint32_t)(uint8_t)r[2];
r[0]=R32(r[1]);
r[1]=(uint32_t)(uint8_t)r[2];
r[9]=R32(r[0]);
r[14]=0x69918u;
calli(c,R32(r[9]+0x8u));
r[0]=0xfc824u;
r[1]=r[4];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_6993c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf9140u;
W32(r[0],r[3]);
r[14]=0x69950u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69958(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf9140u;
W32(r[0],r[3]);
return;
}
void f_69968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf9160u;
W32(r[0],r[3]);
r[14]=0x6997cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69984(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf9160u;
W32(r[0],r[3]);
return;
}
void f_69994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf90e8u;
W32(r[0],r[3]);
r[14]=0x699a8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_699b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf90e8u;
W32(r[0],r[3]);
return;
}
void f_699c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf9088u;
W32(r[0],r[3]);
r[14]=0x699d4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_699dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf9088u;
W32(r[0],r[3]);
return;
}
void f_699ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf9050u;
W32(r[0],r[3]);
r[14]=0x69a00u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf9050u;
W32(r[0],r[3]);
return;
}
void f_69a18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf9114u;
W32(r[0],r[3]);
r[14]=0x69a2cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69a34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf9114u;
W32(r[0],r[3]);
return;
}
void f_69a44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf90b8u;
W32(r[0],r[3]);
r[14]=0x69a58u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69a60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf90b8u;
W32(r[0],r[3]);
return;
}
void f_69a70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf906cu;
W32(r[0],r[3]);
r[14]=0x69a84u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_69a8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf906cu;
W32(r[0],r[3]);
return;
}
void f_69a9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[1]=0xfc820u;
r[5]=r[0];
r[4]=r[2];
r[0]=R32(r[1]);
r[1]=r[4];
r[2]=R32(r[0]);
r[14]=0x69ac4u;
calli(c,R32(r[2]+0x18u));
r[12]=(uint32_t)(int16_t)R16(r[4]+0x2cu);
r[0]=R8(r[4]+0x2fu);
r[9]=0x1u;
r[14]=R32(r[5]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t sv=r[9],sn=r[12]&255;r[1]=(sn<32?sv<<sn:0);}
if(!Z){{uint32_t sv=r[9],sn=r[12]&255;r[2]=(sn<32?sv<<sn:0);}}
if(Z){r[2]=0x0u;}
r[3]=r[1]&r[14];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=~r[1];
r[0]=r[3]&r[14];
r[0]=r[2]|r[0];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x148u,r[0]);
if(Z){goto L_69ba0;}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69bc4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[5]+0x14cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0x0u-r[0];
r[12]=r[14]&r[0];
r[9]=0x55555555u;
r[3]=r[12]-0x1u;
r[1]=0x33333333u;
r[0]=r[9]&(r[3]>>1);
r[2]=r[3]-r[0];
r[14]=r[2]&r[1];
r[12]=r[1]&(r[2]>>2);
r[9]=r[12]+r[14];
r[0]=0xf0f0f0fu;
r[12]=0x103c74u;
r[3]=r[9]+(r[9]>>4);
r[1]=r[3]&r[0];
r[0]=R32(r[12]+0x4u);
r[2]=r[1]+(r[1]>>8);
r[14]=r[2]+(r[2]>>16);
r[1]=r[14]&0x3fu;
W32(r[5]+0x14cu,r[1]);
r[9]=R32(r[0]);
r[14]=0x69b84u;
calli(c,R32(r[9]+0x2cu));
r[1]=r[0];
r[0]=0xfc824u;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x14u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_69ba0: r[14]=~0x0u;
W32(r[5]+0x14cu,r[14]);
r[14]=0x69bacu;f_9b100(c);
r[12]=0xfc824u;
r[0]=R32(r[12]);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x18u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_69bc4: r[0]=r[9];
W32(r[5]+0x14cu,r[12]);
r[14]=0x69bd0u;f_9b100(c);
r[1]=0xfc824u;
r[0]=R32(r[1]);
r[1]=r[4];
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x14u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_69c04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=0xfcea8u;
r[4]=r[1];
r[6]=0x0u;
r[0]=R32(r[5]);
r[5]=0x103e90u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x69c30u;}
if(!Z){calli(c,R32(r[3]+0x10u));}
r[2]=0xf7534u;
r[1]=r[4];
W8(r[5]+0x144u,r[6]);
r[0]=R32(r[2]);
r[14]=0x69c44u;f_a1114(c);
r[1]=0x103c6cu;
r[0]=R32(r[1]+0x4u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x69c60u;}
if(!Z){calli(c,R32(r[3]+0x0u));}
r[0]=0x103c74u;
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x69c7cu;}
if(!Z){calli(c,R32(r[3]+0x0u));}
r[3]=R8(r[5]+0x144u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=0x103c88u;
r[1]=R32(r[4]+0x204u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_69cc8;}
r[0]=0xfc81cu;
r[3]=(r[1]<<6);
r[14]=r[3]+0x4u;
r[1]=r[14]+r[4];
r[0]=R32(r[0]);
r[2]=r[6];
r[12]=R32(r[0]);
r[14]=0x69cbcu;
calli(c,R32(r[12]+0x10u));
r[9]=~0x0u;
W32(r[4]+0x204u,r[9]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_69cc8: r[2]=0xfc820u;
r[0]=R32(r[2]);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_69d00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x13cu;
r[8]=r[0];
r[6]=R32(r[1]);
r[0]=r[1];
r[10]=r[1];
r[14]=0x69d28u;
calli(c,R32(r[6]+0x18u));
r[14]=0x103c74u;
r[6]=r[0];
r[0]=R32(r[14]+0x4u);
r[3]=R32(r[0]);
r[14]=0x69d40u;
calli(c,R32(r[3]+0x1cu));
r[12]=0x103ff0u;
r[1]=0x0u;
r[2]=0x13cu;
W16(r[12],r[0]);
r[0]=r[13];
r[14]=0x69d58u;h_memset(c);
r[9]=~0x0u;
r[1]=r[13];
r[2]=0x13cu;
r[0]=r[8]+0x8u;
W32(r[13],r[9]);
r[14]=0x69d70u;h_memcpy(c);
r[2]=R32(r[6]+0x24u);
W32(r[8]+0x8u,r[2]);
r[1]=R32(r[6]+0x3cu);
W32(r[8]+0x13cu,r[1]);
r[0]=R32(r[6]+0x38u);
W32(r[8]+0x140u,r[0]);
r[3]=R32(r[6]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_69e28;}
r[5]=r[8];
r[2]=0x1u;
r[4]=0x0u;
goto L_69de0;
L_69da4: r[0]=r[6];
r[14]=0x69dacu;f_a9b14(c);
r[1]=r[0];
L_69db0: r[14]=(r[4]<<3);
r[3]=(r[4]<<6);
r[12]=r[14]+r[3];
r[9]=r[12]+0xcu;
r[0]=r[8]+r[9];
r[14]=0x69dc8u;h_wcscpy(c);
r[2]=0x0u;
L_69dcc: r[0]=R32(r[6]+0x28u);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_69e28;}
L_69de0: r[0]=r[6]+r[4];
r[3]=R8(r[0]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W32(r[5]+0x12cu,r[3]);}
if(!Z){goto L_69dcc;}
r[1]=r[3]+0x2u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x12cu,r[1]);
if(!Z){goto L_69da4;}
r[1]=r[4];
r[2]=R32(r[10]);
r[0]=r[10];
r[14]=0x69e1cu;
calli(c,R32(r[2]+0x2cu));
r[14]=0x69e20u;f_a9d9c(c);
r[1]=r[0];
goto L_69db0;
L_69e28: r[1]=0xfc820u;
r[9]=0x1u;
W8(r[8]+0x4u,r[9]);
r[0]=R32(r[1]);
r[1]=r[6];
r[2]=R32(r[0]);
r[14]=0x69e48u;
calli(c,R32(r[2]+0xcu));
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_69e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x0u;
r[1]=r[2]-0x1u;
r[3]=r[1]+0x2u;
W32(r[0]+0x150u,r[2]);
W32(r[0]+0x148u,r[2]);
W32(r[0]+0x14cu,r[1]);
W32(r[0]+0x154u,r[1]);
W8(r[0]+0x144u,r[3]);
return;
}
void f_69e84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[9]=0xfc81cu;
r[4]=r[1];
W32(r[13],r[0]);
r[3]=R32(r[4]);
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[2]);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0xcu);
W32(r[13]+0x8u,r[0]);
r[0]=r[4];
r[14]=0x69ec4u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if((Z||N!=V)){goto L_6a060;}
r[14]=r[11]-0x1u;
r[6]=R32(r[4]);
r[1]=0x0u;
r[0]=r[4];
r[8]=r[14]&0x3u;
r[14]=0x69ee8u;
calli(c,R32(r[6]+0x24u));
r[5]=R32(r[13]);
r[2]=0x40u;
r[6]=0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69f00u;h_memcpy(c);
r[3]=R32(r[13]);
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3]+0x40u;
if(Z){goto L_6a060;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69fb8;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69f84;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_69f58;}
r[1]=r[6];
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x69f3cu;
calli(c,R32(r[9]+0x24u));
r[2]=R32(r[13]);
r[6]=r[6]+r[6];
r[5]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[2]+0x44u;
r[2]=0x40u;
r[14]=0x69f58u;h_memcpy(c);
L_69f58: r[1]=r[6];
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x69f6cu;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[6]=r[6]+0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69f80u;h_memcpy(c);
r[5]=r[5]+0x40u;
L_69f84: r[1]=r[6];
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x69f98u;
calli(c,R32(r[3]+0x24u));
r[6]=r[6]+0x1u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69facu;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x40u;
if(Z){goto L_6a060;}
L_69fb8: r[1]=r[6];
r[8]=R32(r[4]);
r[0]=r[4];
r[14]=0x69fccu;
calli(c,R32(r[8]+0x24u));
r[2]=0x40u;
r[8]=r[6]+0x1u;
r[10]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x69fe4u;h_memcpy(c);
r[12]=R32(r[4]);
r[1]=r[6]+0x1u;
r[0]=r[4];
r[14]=0x69ff8u;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x44u;
r[14]=0x6a008u;h_memcpy(c);
r[9]=R32(r[4]);
r[1]=r[8]+0x1u;
r[0]=r[4];
r[14]=0x6a01cu;
calli(c,R32(r[9]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[10]+0x44u;
r[14]=0x6a02cu;h_memcpy(c);
r[1]=r[6]+0x3u;
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a040u;
calli(c,R32(r[2]+0x24u));
r[6]=r[6]+0x4u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0xc4u;
r[14]=0x6a054u;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x100u;
if(!Z){goto L_69fb8;}
L_6a060: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[2]=r[11];
r[1]=r[12]+0x4u;
r[12]=R32(r[13]+0x8u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_6a088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[9]=0xfc81cu;
r[4]=r[1];
W32(r[13],r[0]);
r[3]=R32(r[4]);
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[2]);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0xcu);
W32(r[13]+0x8u,r[0]);
r[0]=r[4];
r[14]=0x6a0c8u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if((Z||N!=V)){goto L_6a264;}
r[14]=r[11]-0x1u;
r[6]=R32(r[4]);
r[1]=0x0u;
r[0]=r[4];
r[8]=r[14]&0x3u;
r[14]=0x6a0ecu;
calli(c,R32(r[6]+0x24u));
r[5]=R32(r[13]);
r[2]=0x40u;
r[6]=0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6a104u;h_memcpy(c);
r[3]=R32(r[13]);
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3]+0x40u;
if(Z){goto L_6a264;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a1bc;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a188;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a15c;}
r[1]=r[6];
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a140u;
calli(c,R32(r[9]+0x24u));
r[2]=R32(r[13]);
r[6]=r[6]+r[6];
r[5]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[2]+0x44u;
r[2]=0x40u;
r[14]=0x6a15cu;h_memcpy(c);
L_6a15c: r[1]=r[6];
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a170u;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[6]=r[6]+0x1u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6a184u;h_memcpy(c);
r[5]=r[5]+0x40u;
L_6a188: r[1]=r[6];
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a19cu;
calli(c,R32(r[3]+0x24u));
r[6]=r[6]+0x1u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6a1b0u;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x40u;
if(Z){goto L_6a264;}
L_6a1bc: r[1]=r[6];
r[8]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a1d0u;
calli(c,R32(r[8]+0x24u));
r[2]=0x40u;
r[8]=r[6]+0x1u;
r[10]=r[5]+0x40u;
r[1]=r[0];
r[0]=r[5]+0x4u;
r[14]=0x6a1e8u;h_memcpy(c);
r[12]=R32(r[4]);
r[1]=r[6]+0x1u;
r[0]=r[4];
r[14]=0x6a1fcu;
calli(c,R32(r[12]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0x44u;
r[14]=0x6a20cu;h_memcpy(c);
r[9]=R32(r[4]);
r[1]=r[8]+0x1u;
r[0]=r[4];
r[14]=0x6a220u;
calli(c,R32(r[9]+0x24u));
r[2]=0x40u;
r[1]=r[0];
r[0]=r[10]+0x44u;
r[14]=0x6a230u;h_memcpy(c);
r[1]=r[6]+0x3u;
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a244u;
calli(c,R32(r[2]+0x24u));
r[6]=r[6]+0x4u;
r[2]=0x40u;
r[1]=r[0];
r[0]=r[5]+0xc4u;
r[14]=0x6a258u;h_memcpy(c);
{uint32_t x=r[6],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x100u;
if(!Z){goto L_6a1bc;}
L_6a264: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[2]=r[11];
r[1]=r[12]+0x4u;
r[12]=R32(r[13]+0x8u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_6a28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[1]=(uint32_t)(int16_t)R16(r[2]+0x2cu);
r[4]=r[0];
r[0]=R32(r[0]+0x148u);
r[3]=0x1u;
r[5]=r[2];
{uint32_t sv=r[3],sn=r[1]&255;r[2]=(sn<32?sv<<sn:0);}
{uint32_t sv=r[3],sn=r[1]&255;uint32_t x=r[0],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[14]=r[1];
if(!Z){r[12]=0x0u;}
if(!Z){goto L_6a2e4;}
r[8]=R8(r[5]+0x2fu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0xfc824u;}
if(Z){goto L_6a32c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0xfc824u;}
if(Z){r[8]=0xfc820u;}
if(Z){goto L_6a364;}
r[12]=r[2];
L_6a2e4: r[9]=~r[2];
r[0]=r[9]&r[0];
r[0]=r[12]|r[0];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x148u,r[0]);
if(Z){goto L_6a3b0;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a410;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a320;}
r[3]=R32(r[4]+0x14cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6a320;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a4d0;}
L_6a320: r[10]=0x1u;
{uint32_t sv=r[10],sn=r[14]&255;r[2]=(sn<32?sv<<sn:0);}
r[10]=0xfc824u;
L_6a32c: r[3]=R32(r[4]+0x150u);
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_6a360;}
r[9]=~r[2];
r[3]=r[9]&r[3];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x150u,r[3]);
if(Z){goto L_6a3e0;}
r[2]=R32(r[4]+0x154u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6a360;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a444;}
L_6a360: r[8]=0xfc820u;
L_6a364: r[14]=R8(r[4]+0x4u);
r[1]=r[5];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)R16(r[5]+0x2cu);}
if(!Z){r[3]=(r[3]<<2);}
if(!Z){r[0]=r[3]+r[4];}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[0]+0x12cu,r[3]);}
r[0]=R32(r[8]);
r[12]=R32(r[0]);
r[14]=0x6a394u;
calli(c,R32(r[12]+0x1cu));
r[0]=R32(r[10]);
r[1]=r[5];
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x10u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_6a3b0: r[10]=0xfc824u;
r[2]=~0x0u;
W32(r[4]+0x14cu,r[2]);
r[14]=0x6a3c0u;f_9b100(c);
r[0]=R32(r[10]);
r[1]=R32(r[0]);
r[14]=0x6a3d0u;
calli(c,R32(r[1]+0x18u));
r[1]=(uint32_t)(int16_t)R16(r[5]+0x2cu);
r[12]=0x1u;
{uint32_t sv=r[12],sn=r[1]&255;r[2]=(sn<32?sv<<sn:0);}
goto L_6a32c;
L_6a3e0: r[8]=0xfc820u;
r[1]=r[3]-0x1u;
W32(r[4]+0x154u,r[1]);
r[0]=R32(r[8]);
r[2]=R32(r[0]);
r[14]=0x6a3fcu;
calli(c,R32(r[2]+0x24u));
r[0]=R32(r[10]);
r[12]=R32(r[0]);
r[14]=0x6a40cu;
calli(c,R32(r[12]+0x20u));
goto L_6a364;
L_6a410: r[10]=0xfc824u;
r[0]=0x1u;
W32(r[4]+0x14cu,r[1]);
r[14]=0x6a420u;f_9b100(c);
r[0]=R32(r[10]);
r[1]=r[5];
r[3]=R32(r[0]);
r[14]=0x6a434u;
calli(c,R32(r[3]+0x14u));
r[1]=(uint32_t)(int16_t)R16(r[5]+0x2cu);
r[14]=0x1u;
{uint32_t sv=r[14],sn=r[1]&255;r[2]=(sn<32?sv<<sn:0);}
goto L_6a32c;
L_6a444: r[1]=0x0u-r[3];
r[3]=r[1]&r[3];
r[2]=0x55555555u;
r[12]=r[3]-0x1u;
r[0]=0x33333333u;
r[8]=r[2]&(r[12]>>1);
r[14]=r[12]-r[8];
r[6]=r[14]&r[0];
r[9]=r[0]&(r[14]>>2);
r[1]=r[9]+r[6];
r[3]=0xf0f0f0fu;
r[2]=r[1]+(r[1]>>4);
r[14]=0x103c74u;
r[12]=r[2]&r[3];
r[8]=r[12]+(r[12]>>8);
r[0]=r[8]+(r[8]>>16);
r[1]=r[0]&0x3fu;
r[0]=R32(r[14]+0x4u);
W32(r[4]+0x154u,r[1]);
r[8]=0xfc820u;
r[6]=R32(r[0]);
r[14]=0x6a4a0u;
calli(c,R32(r[6]+0x2cu));
r[6]=r[0];
r[0]=R32(r[8]);
r[1]=r[6];
r[9]=R32(r[0]);
r[14]=0x6a4b8u;
calli(c,R32(r[9]+0x20u));
r[0]=R32(r[10]);
r[1]=r[6];
r[3]=R32(r[0]);
r[14]=0x6a4ccu;
calli(c,R32(r[3]+0x1cu));
goto L_6a364;
L_6a4d0: r[8]=0x0u-r[0];
r[10]=r[8]&r[0];
r[3]=0x55555555u;
r[14]=r[10]-0x1u;
r[1]=0x33333333u;
r[0]=r[3]&(r[14]>>1);
r[2]=r[14]-r[0];
r[12]=r[2]&r[1];
r[9]=r[1]&(r[2]>>2);
r[8]=r[9]+r[12];
r[10]=0xf0f0f0fu;
r[3]=r[8]+(r[8]>>4);
r[2]=0x103c74u;
r[14]=r[3]&r[10];
r[10]=0xfc824u;
r[1]=r[14]+(r[14]>>8);
r[8]=0x1u;
r[0]=r[1]+(r[1]>>16);
r[1]=r[0]&0x3fu;
r[0]=R32(r[2]+0x4u);
W32(r[4]+0x14cu,r[1]);
r[12]=R32(r[0]);
r[14]=0x6a530u;
calli(c,R32(r[12]+0x2cu));
r[1]=r[0];
r[0]=R32(r[10]);
r[9]=R32(r[0]);
r[14]=0x6a544u;
calli(c,R32(r[9]+0x14u));
r[1]=(uint32_t)(int16_t)R16(r[5]+0x2cu);
{uint32_t sv=r[8],sn=r[1]&255;r[2]=(sn<32?sv<<sn:0);}
goto L_6a32c;
}
void f_6a568(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=(uint32_t)(int16_t)R16(r[2]+0x2cu);
r[4]=r[2];
r[2]=0x1u;
r[9]=(uint32_t)(uint8_t)r[3];
r[14]=R32(r[0]+0x150u);
{uint32_t sv=r[2],sn=r[12]&255;r[1]=(sn<32?sv<<sn:0);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t sv=r[2],sn=r[12]&255;r[2]=(sn<32?sv<<sn:0);}}
if(Z){r[2]=0x0u;}
r[3]=r[1]&r[14];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=~r[1];
r[1]=r[3]&r[14];
r[3]=r[2]|r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x150u,r[3]);
if(Z){goto L_6a670;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[0]+0x154u,r[12]);}
if(Z){goto L_6a63c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=R32(r[0]+0x154u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[12]=0x0u-r[3];
r[1]=r[12]&r[3];
r[4]=0x55555555u;
r[9]=r[1]-0x1u;
r[2]=0x33333333u;
r[14]=r[4]&(r[9]>>1);
r[12]=r[9]-r[14];
r[3]=r[12]&r[2];
r[1]=r[2]&(r[12]>>2);
r[4]=r[1]+r[3];
r[9]=0xf0f0f0fu;
r[14]=r[4]+(r[4]>>4);
r[3]=0x103c74u;
r[12]=r[14]&r[9];
r[2]=r[12]+(r[12]>>8);
r[1]=r[2]+(r[2]>>16);
r[1]=r[1]&0x3fu;
W32(r[0]+0x154u,r[1]);
r[0]=R32(r[3]+0x4u);
r[4]=R32(r[0]);
r[14]=0x6a638u;
calli(c,R32(r[4]+0x2cu));
r[4]=r[0];
L_6a63c: r[14]=0xfc820u;
r[1]=r[4];
r[0]=R32(r[14]);
r[2]=R32(r[0]);
r[14]=0x6a654u;
calli(c,R32(r[2]+0x20u));
r[0]=0xfc824u;
r[1]=r[4];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
L_6a670: r[14]=0xfc820u;
r[9]=r[3]-0x1u;
W32(r[0]+0x154u,r[9]);
r[0]=R32(r[14]);
r[12]=R32(r[0]);
r[14]=0x6a68cu;
calli(c,R32(r[12]+0x24u));
r[0]=0xfc824u;
r[0]=R32(r[0]);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_6a6bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[0]=0x5u;
r[10]=r[1];
r[14]=0x6a6d8u;f_7b060(c);
r[6]=r[0];
r[0]=0x4u;
r[14]=0x6a6e4u;f_7b060(c);
r[5]=r[0];
r[0]=0x6u;
r[14]=0x6a6f0u;f_7b060(c);
r[4]=r[0];
r[0]=0x3u;
r[14]=0x6a6fcu;f_7b060(c);
r[1]=r[5]+r[6];
r[3]=r[1]+r[4];
r[0]=r[3]+r[0];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6a764;}
r[3]=r[8]+0x2000u;
r[2]=R32(r[3]+0xe5cu);
{uint32_t x=r[2],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a740;}
r[12]=R32(r[3]+0xe58u);
r[9]=r[10]+r[12];
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe58u,r[9]);
if((N!=V)){goto L_6a778;}
r[2]=0x80000000u;
W32(r[3]+0xe5cu,r[2]);
W32(r[3]+0xe58u,r[2]);
L_6a740: r[9]=r[8]+0x2d00u;
r[1]=0x555u;
r[2]=R8(r[9]+0xfcu);
r[0]=0x0u;
W32(r[3]+0xe5cu,r[1]);
r[12]=r[2]^0x1u;
W8(r[9]+0xfcu,r[12]);
W32(r[3]+0xe58u,r[0]);
goto L_6a778;
L_6a764: r[0]=r[8]+0x2d00u;
r[3]=R8(r[0]+0xfcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W8(r[0]+0xfcu,r[3]);}
L_6a778: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_6a784(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf74a0u;
r[0]=R32(r[0]);
r[14]=0x6a79cu;f_8220(c);
r[14]=0x6a7a0u;f_aeda8(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x6a7b0u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a7d8;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a7d0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x6a7ccu;f_83248(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_6a7d0: r[14]=0x6a7d4u;f_63e2c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_6a7d8: r[14]=0x6a7dcu;f_6360c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_6a7e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){W32(r[0]+0x10u,r[1]);}
return;
}
void f_6a7f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_6a800;
L_6a800: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x84u;
r[12]=0xf749cu;
r[3]=0x6acb8u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf667au;
r[9]=R32(r[12]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x58u,r[2]);
W32(r[13]+0x60u,r[3]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x64u,r[13]);
r[14]=0x6a848u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x1cu,r[0]);
r[1]=R32(r[13]+0x1cu);
r[0]=0xef798u;
r[14]=0x6a860u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a898;}
r[14]=R32(r[13]+0xcu);
r[1]=0x1u;
r[0]=r[1]+0x4u;
W8(r[14]+0x14u,r[1]);
W32(r[14]+0x10u,r[0]);
L_6a87c: r[0]=r[13]+0x3cu;
r[14]=0x6a884u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6a898: r[0]=0xef7a4u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a8a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a8c0;}
r[2]=R32(r[13]+0xcu);
r[3]=0x1u;
W8(r[2]+0x14u,r[3]);
W32(r[2]+0x10u,r[3]);
goto L_6a87c;
L_6a8c0: r[0]=0xef7b4u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a8ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ac74;}
r[0]=R32(r[13]+0xcu);
r[1]=r[0]+0x2000u;
r[14]=R32(r[1]+0xe4cu);
r[12]=R32(r[1]+0xe50u);
W32(r[13]+0x18u,r[14]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[12]);
if(Z){goto L_6a9e0;}
r[14]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x34u);
r[12]=r[1]-r[14];
r[0]=r[12]-0x4u;
r[9]=R32(r[14]);
r[2]=(r[0]>>2);
r[3]=r[2]&0x3u;
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[9]+0x28u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a920u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[3]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x34u);
r[9]=r[3]+0x4u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[9]);
if(Z){goto L_6a9e0;}
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab00;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a9ac;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a984;}
r[2]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
r[12]=R32(r[2]+0x4u);
r[0]=R32(r[12]+0x28u);
r[14]=0x6a970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[1]=R32(r[13]+0x38u);
r[0]=r[1]+0x4u;
W32(r[13]+0x38u,r[0]);
L_6a984: r[14]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[14]);
r[0]=R32(r[9]+0x28u);
r[14]=0x6a998u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[12]=R32(r[13]+0x38u);
r[3]=r[12]+0x4u;
W32(r[13]+0x38u,r[3]);
L_6a9ac: r[2]=R32(r[13]+0x38u);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a9c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[14]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x34u);
r[9]=r[14]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[9]);
if(!Z){goto L_6ab00;}
L_6a9e0: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a9ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a87c;}
r[3]=~0x0u;
W32(r[13]+0x40u,r[3]);
r[14]=0x6aa00u;f_b0258(c);
r[12]=0x12du;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
W32(r[13]+0x40u,r[0]);
r[14]=0x6aa2cu;f_b0258(c);
r[1]=0x12eu;
r[14]=0xf7504u;
r[9]=R32(r[14]);
r[14]=0x2u;
r[12]=R32(r[9]+0x34u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4bcu);}
r[1]=r[2]+0x3cu;
W32(r[12]+0xcu,r[1]);
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x14u,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0x14u,r[3]);}
r[3]=R32(r[12]);
W32(r[12]+0x10u,r[0]);
W8(r[12]+0x14u,r[0]);
W32(r[9]+0x34u,r[3]);
W32(r[12],r[2]);
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x40u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x6aa94u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x24u);
r[14]=0xef818u;
r[9]=R32(r[0]);
r[0]=R32(r[13]+0x24u);
r[1]=r[2]+0x2000u;
r[2]=0x6u;
W32(r[1]+0xdf4u,r[14]);
r[3]=r[9]+0x8u;
r[14]=r[2]-0x3u;
r[12]=r[9]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[3]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x40u,r[14]);
r[2]=R32(r[13]+0x14u);
r[3]=r[14]-0x3u;
r[14]=0x6aae0u;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x40u,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x6aafcu;f_b0eb8(c);
goto L_6a87c;
L_6ab00: r[2]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[3]=R32(r[2]);
r[0]=R32(r[3]+0x28u);
r[14]=0x6ab14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[12]=R32(r[13]+0x38u);
r[2]=R32(r[13]+0x38u);
r[3]=R32(r[12]+0x4u);
r[1]=r[2]+0x4u;
W32(r[13],r[1]);
r[1]=R32(r[13]+0x1cu);
r[0]=R32(r[3]+0x28u);
r[14]=0x6ab3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[0]=R32(r[13]);
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[0]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x6ab58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[3]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[14]=R32(r[3]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x6ab74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[2]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x34u);
r[12]=r[2]+0x10u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[12]);
if(!Z){goto L_6ab00;}
goto L_6a9e0;
L_6ab98: r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x34u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6ac08;}
L_6abb0: r[12]=R32(r[2]+(r[0]<<2));
r[1]=0x0u;
W32(r[13]+0x80u,r[1]);
W32(r[13]+0x7cu,r[1]);
r[14]=R32(r[12]+0x30u);
r[2]=R32(r[13]+0xcu);
r[0]=r[0]+0x1u;
r[9]=R32(r[14]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[3]);
r[9]=r[2]+0x2000u;
if((N!=V)){r[3]=r[13]+0x78u;}
if((N==V)){r[3]=r[13]+0x80u;}
r[2]=R32(r[9]+0xe4cu);
r[1]=R32(r[3]);
r[3]=R32(r[9]+0xe50u);
r[14]=r[1]&~(uint32_t)((int32_t)r[1]>>31);
r[1]=r[3]-r[2];
W32(r[12]+0x38u,r[14]);
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6abb0;}
L_6ac08: r[2]=R32(r[13]+0x8u);
r[12]=0x1u;
r[0]=r[12]-0x1u;
W32(r[13]+0x80u,r[12]);
r[1]=R32(r[2]+0x30u);
W32(r[13]+0x74u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=R32(r[1]+0x28u);
r[2]=R32(r[0]+0x28u);
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x70u;}
if((!Z&&N==V)){r[3]=r[13]+0x80u;}
W32(r[13]+0x70u,r[9]);
r[3]=R32(r[3]);
W32(r[13]+0x20u,r[2]);
r[1]=r[2];
r[12]=r[3]&~(uint32_t)((int32_t)r[3]>>31);
W32(r[0]+0x38u,r[12]);
r[0]=0xef7c4u;
r[14]=0x6ac5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ac84;}
L_6ac64: r[3]=~0x0u;
W32(r[13]+0x40u,r[3]);
r[14]=0x6ac70u;f_638b4(c);
goto L_6a87c;
L_6ac74: r[9]=~0x0u;
W32(r[13]+0x40u,r[9]);
r[14]=0x6ac80u;f_65358(c);
goto L_6a87c;
L_6ac84: r[0]=0xef7dcu;
r[1]=R32(r[13]+0x20u);
r[14]=0x6ac90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_6ac64;}
r[0]=0xef7ecu;
r[1]=R32(r[13]+0x20u);
r[14]=0x6aca8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(!Z){r[0]=0x1u;}
goto L_6ac64;
}
void f_6a800(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x84u;
r[12]=0xf749cu;
r[3]=0x6acb8u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf667au;
r[9]=R32(r[12]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x58u,r[2]);
W32(r[13]+0x60u,r[3]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x64u,r[13]);
r[14]=0x6a848u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x1cu,r[0]);
r[1]=R32(r[13]+0x1cu);
r[0]=0xef798u;
r[14]=0x6a860u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a898;}
r[14]=R32(r[13]+0xcu);
r[1]=0x1u;
r[0]=r[1]+0x4u;
W8(r[14]+0x14u,r[1]);
W32(r[14]+0x10u,r[0]);
L_6a87c: r[0]=r[13]+0x3cu;
r[14]=0x6a884u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_6a898: r[0]=0xef7a4u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a8a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a8c0;}
r[2]=R32(r[13]+0xcu);
r[3]=0x1u;
W8(r[2]+0x14u,r[3]);
W32(r[2]+0x10u,r[3]);
goto L_6a87c;
L_6a8c0: r[0]=0xef7b4u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a8ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ac74;}
r[0]=R32(r[13]+0xcu);
r[1]=r[0]+0x2000u;
r[14]=R32(r[1]+0xe4cu);
r[12]=R32(r[1]+0xe50u);
W32(r[13]+0x18u,r[14]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[12]);
if(Z){goto L_6a9e0;}
r[14]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x34u);
r[12]=r[1]-r[14];
r[0]=r[12]-0x4u;
r[9]=R32(r[14]);
r[2]=(r[0]>>2);
r[3]=r[2]&0x3u;
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[9]+0x28u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a920u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[3]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x34u);
r[9]=r[3]+0x4u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[9]);
if(Z){goto L_6a9e0;}
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab00;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a9ac;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6a984;}
r[2]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
r[12]=R32(r[2]+0x4u);
r[0]=R32(r[12]+0x28u);
r[14]=0x6a970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[1]=R32(r[13]+0x38u);
r[0]=r[1]+0x4u;
W32(r[13]+0x38u,r[0]);
L_6a984: r[14]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[14]);
r[0]=R32(r[9]+0x28u);
r[14]=0x6a998u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[12]=R32(r[13]+0x38u);
r[3]=r[12]+0x4u;
W32(r[13]+0x38u,r[3]);
L_6a9ac: r[2]=R32(r[13]+0x38u);
r[1]=R32(r[2]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a9c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[14]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x34u);
r[9]=r[14]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[9]);
if(!Z){goto L_6ab00;}
L_6a9e0: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x1cu);
r[14]=0x6a9ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a87c;}
r[3]=~0x0u;
W32(r[13]+0x40u,r[3]);
r[14]=0x6aa00u;f_b0258(c);
r[12]=0x12du;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
W32(r[13]+0x40u,r[0]);
r[14]=0x6aa2cu;f_b0258(c);
r[1]=0x12eu;
r[14]=0xf7504u;
r[9]=R32(r[14]);
r[14]=0x2u;
r[12]=R32(r[9]+0x34u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4bcu);}
r[1]=r[2]+0x3cu;
W32(r[12]+0xcu,r[1]);
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x14u,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0x14u,r[3]);}
r[3]=R32(r[12]);
W32(r[12]+0x10u,r[0]);
W8(r[12]+0x14u,r[0]);
W32(r[9]+0x34u,r[3]);
W32(r[12],r[2]);
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x40u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x6aa94u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x24u);
r[14]=0xef818u;
r[9]=R32(r[0]);
r[0]=R32(r[13]+0x24u);
r[1]=r[2]+0x2000u;
r[2]=0x6u;
W32(r[1]+0xdf4u,r[14]);
r[3]=r[9]+0x8u;
r[14]=r[2]-0x3u;
r[12]=r[9]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[3]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x40u,r[14]);
r[2]=R32(r[13]+0x14u);
r[3]=r[14]-0x3u;
r[14]=0x6aae0u;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x40u,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x6aafcu;f_b0eb8(c);
goto L_6a87c;
L_6ab00: r[2]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[3]=R32(r[2]);
r[0]=R32(r[3]+0x28u);
r[14]=0x6ab14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[12]=R32(r[13]+0x38u);
r[2]=R32(r[13]+0x38u);
r[3]=R32(r[12]+0x4u);
r[1]=r[2]+0x4u;
W32(r[13],r[1]);
r[1]=R32(r[13]+0x1cu);
r[0]=R32(r[3]+0x28u);
r[14]=0x6ab3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[0]=R32(r[13]);
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[0]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x6ab58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[3]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x1cu);
r[14]=R32(r[3]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x6ab74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6ab98;}
r[2]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x34u);
r[12]=r[2]+0x10u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[12]);
if(!Z){goto L_6ab00;}
goto L_6a9e0;
L_6ab98: r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x34u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_6ac08;}
L_6abb0: r[12]=R32(r[2]+(r[0]<<2));
r[1]=0x0u;
W32(r[13]+0x80u,r[1]);
W32(r[13]+0x7cu,r[1]);
r[14]=R32(r[12]+0x30u);
r[2]=R32(r[13]+0xcu);
r[0]=r[0]+0x1u;
r[9]=R32(r[14]+0x28u);
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[3]);
r[9]=r[2]+0x2000u;
if((N!=V)){r[3]=r[13]+0x78u;}
if((N==V)){r[3]=r[13]+0x80u;}
r[2]=R32(r[9]+0xe4cu);
r[1]=R32(r[3]);
r[3]=R32(r[9]+0xe50u);
r[14]=r[1]&~(uint32_t)((int32_t)r[1]>>31);
r[1]=r[3]-r[2];
W32(r[12]+0x38u,r[14]);
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_6abb0;}
L_6ac08: r[2]=R32(r[13]+0x8u);
r[12]=0x1u;
r[0]=r[12]-0x1u;
W32(r[13]+0x80u,r[12]);
r[1]=R32(r[2]+0x30u);
W32(r[13]+0x74u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=R32(r[1]+0x28u);
r[2]=R32(r[0]+0x28u);
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x70u;}
if((!Z&&N==V)){r[3]=r[13]+0x80u;}
W32(r[13]+0x70u,r[9]);
r[3]=R32(r[3]);
W32(r[13]+0x20u,r[2]);
r[1]=r[2];
r[12]=r[3]&~(uint32_t)((int32_t)r[3]>>31);
W32(r[0]+0x38u,r[12]);
r[0]=0xef7c4u;
r[14]=0x6ac5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6ac84;}
L_6ac64: r[3]=~0x0u;
W32(r[13]+0x40u,r[3]);
r[14]=0x6ac70u;f_638b4(c);
goto L_6a87c;
L_6ac74: r[9]=~0x0u;
W32(r[13]+0x40u,r[9]);
r[14]=0x6ac80u;f_65358(c);
goto L_6a87c;
L_6ac84: r[0]=0xef7dcu;
r[1]=R32(r[13]+0x20u);
r[14]=0x6ac90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_6ac64;}
r[0]=0xef7ecu;
r[1]=R32(r[13]+0x20u);
r[14]=0x6aca8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(!Z){r[0]=0x1u;}
goto L_6ac64;
}
