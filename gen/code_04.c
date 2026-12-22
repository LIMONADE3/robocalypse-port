#include "funcs.h"
void f_1f8f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f90cu;f_8e4c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f910(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_1f918;
L_1f918: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[14]=0x1f930u;f_4fe7c(c);
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1f954;}
r[3]=R32(r[5]+0x18u);
r[0]=r[4];
r[2]=R32(r[5]+0x14u);
r[1]=R32(r[3]+0x134u);
r[14]=0x1f950u;f_34984(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1f954: r[0]=r[4];
r[1]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x14u);
r[14]=0x1f964u;f_e238(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1f918(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[14]=0x1f930u;f_4fe7c(c);
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1f954;}
r[3]=R32(r[5]+0x18u);
r[0]=r[4];
r[2]=R32(r[5]+0x14u);
r[1]=R32(r[3]+0x134u);
r[14]=0x1f950u;f_34984(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1f954: r[0]=r[4];
r[1]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x14u);
r[14]=0x1f964u;f_e238(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1f968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[10]=r[0];
r[0]=R32(r[1]+0x24u);
r[4]=r[1];
r[5]=r[2];
r[14]=0x1f98cu;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_1f9d0;}
r[0]=R32(r[5]+0x28u);
r[3]=R32(r[5]);
r[1]=R32(r[4]+0x2cu);
r[6]=R32(r[0]+0x1cu);
r[0]=r[5];
r[14]=0x1f9b0u;
calli(c,R32(r[3]+0x2cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f9dc;}
r[9]=R32(r[8]);
r[0]=r[8];
r[1]=r[5]+0xcu;
r[2]=r[6];
r[14]=0x1f9d0u;
calli(c,R32(r[9]+0xcu));
L_1f9d0: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1f9dc: r[0]=r[4];
r[1]=r[6];
r[14]=0x1f9e8u;f_457a8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1f9d0;}
r[14]=R32(r[10]+0x18u);
r[0]=r[6];
r[1]=0x5u;
r[3]=r[13];
r[2]=R32(r[14]+0x134u);
r[14]=0x1fa08u;f_45c10(c);
r[12]=R32(r[8]);
r[0]=r[8];
r[1]=r[5]+0xcu;
r[2]=R32(r[13]);
r[14]=0x1fa20u;
calli(c,R32(r[12]+0xcu));
goto L_1f9d0;
}
void f_1fa24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[0]=R32(r[1]+0x24u);
r[4]=r[1];
r[8]=r[2];
r[14]=0x1fa44u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_1fb0c;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x1fa58u;f_368fc(c);
r[0]=r[4];
r[1]=r[8];
r[14]=0x1fa64u;f_457a8(c);
{uint32_t x=r[0],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1fae8;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x1fa7cu;
calli(c,R32(r[3]+0x3cu));
r[6]=r[0];
r[0]=R32(r[5]+0x18u);
r[0]=r[0]+0x2bcu;
r[14]=0x1fa8cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1fab0;}
goto L_1fae8;
L_1fa98: r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1faa8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1fae8;}
L_1fab0: r[0]=r[6];
r[1]=R32(r[4]+0x308u);
r[14]=0x1fabcu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1fa98;}
r[0]=R32(r[4]+0x50u);
r[1]=r[8];
r[14]=0x1fad0u;f_466e8(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1fa98;}
r[9]=R32(r[10]);
r[3]=R32(r[5]+0x18u);
r[12]=R32(r[9]);
goto L_1faf4;
L_1fae8: r[2]=R32(r[10]);
r[3]=R32(r[5]+0x18u);
r[12]=R32(r[2]+0x4u);
L_1faf4: r[0]=r[10];
r[1]=r[8];
r[2]=R32(r[3]+0x134u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_1fb0c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1fb14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[0]=R32(r[1]+0x24u);
r[4]=r[1];
r[8]=r[2];
r[14]=0x1fb34u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_1fc6c;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x1fb48u;f_368fc(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x1fb58u;
calli(c,R32(r[3]+0x3cu));
r[6]=r[0];
r[0]=R32(r[5]+0x18u);
r[0]=r[0]+0x2bcu;
r[14]=0x1fb68u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1fb8c;}
goto L_1fbd4;
L_1fb74: r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1fb84u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1fbd4;}
L_1fb8c: r[0]=r[6];
r[1]=R32(r[4]+0x308u);
r[14]=0x1fb98u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1fb74;}
r[0]=R32(r[4]+0x50u);
r[1]=r[8];
r[14]=0x1fbacu;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1fb74;}
r[1]=r[4]+0xcu;
L_1fbb8: r[12]=R32(r[10]);
r[0]=r[10];
r[2]=r[8];
r[3]=R32(r[12]+0xcu);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_1fbd4: r[4]=R32(r[5]+0x18u);
r[0]=r[4]+0x344u;
r[14]=0x1fbe0u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1fc04;}
goto L_1fc48;
L_1fbec: r[9]=R32(r[5]+0x18u);
r[1]=r[4];
r[0]=r[9]+0x344u;
r[14]=0x1fbfcu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1fc48;}
L_1fc04: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x1fc14u;
calli(c,R32(r[2]+0x20u));
r[1]=r[0];
r[0]=r[6];
r[14]=0x1fc20u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1fbec;}
r[0]=r[4];
r[14]=0x1fc30u;f_3a75c(c);
r[1]=r[8];
r[14]=0x1fc38u;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1fbec;}
r[1]=r[4];
goto L_1fbb8;
L_1fc48: r[0]=R32(r[10]);
r[3]=R32(r[5]+0x18u);
r[1]=r[8];
r[12]=R32(r[0]+0x4u);
r[2]=R32(r[3]+0x134u);
r[0]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_1fc6c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1fc74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[0];
r[0]=R32(r[13]+0x28u);
r[5]=0x0u;
r[9]=R32(r[8]+0x34u);
W32(r[13],r[2]);
W32(r[0],r[5]);
r[0]=R32(r[8]+0x30u);
r[10]=r[3];
W32(r[3],r[5]);
r[2]=r[9]-r[0];
r[3]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1fd44;}
r[4]=(uint32_t)((int32_t)r[1]>>16);
r[11]=(uint32_t)(int16_t)r[1];
W32(r[13]+0x4u,r[4]);
goto L_1fcf0;
L_1fcc8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[8]+0x34u);
if(Z){r[3]=R32(r[10]);}
r[5]=r[5]+0x1u;
if(Z){r[0]=r[3]+r[6];}
if(Z){W32(r[10],r[0]);}
r[0]=R32(r[8]+0x30u);
r[2]=r[9]-r[0];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[2]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1fd44;}
L_1fcf0: r[4]=R32(r[0]+(r[5]<<2));
r[1]=R32(r[13]+0x4u);
r[2]=r[11];
r[0]=r[4];
r[14]=0x1fd04u;f_198cc(c);
r[1]=R32(r[13]);
r[6]=r[0];
r[0]=r[4];
r[14]=0x1fd14u;f_195c8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1fcc8;}
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[8]+0x30u);
r[9]=R32(r[8]+0x34u);
r[5]=r[5]+0x1u;
r[3]=R32(r[1]);
r[2]=r[9]-r[0];
r[12]=r[3]+r[6];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[2]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1],r[12]);
if((N!=V)){goto L_1fcf0;}
L_1fd44: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1fd50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[2]=0xf749cu;
r[3]=0x1fe9cu;
r[12]=0xf63c4u;
W32(r[13]+0x8u,r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x1fd98u;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[9]=R32(t+4);}
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[9]+0x18u);
r[0]=R8(r[1]+0x4u);
r[2]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x14u,r[2]);
if(Z){goto L_1fe78;}
W32(r[13]+0xcu,r[3]);
r[3]=R32(r[2]);
r[1]=0x3u;
r[0]=r[2];
r[9]=R32(r[3]+0x8u);
W32(r[13]+0x20u,r[1]);
r[1]=0xeeb00u;
{uint32_t t=r[9];r[14]=0x1fddcu;calli(c,t);}
r[2]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x18u);
r[0]=0x1u;
r[14]=R32(r[2]);
r[9]=r[1]+0x2bcu;
W8(r[13]+0x54u,r[3]);
W32(r[13]+0x50u,r[2]);
r[12]=R32(r[14]+0x8u);
W32(r[13]+0x10u,r[9]);
W32(r[13]+0x20u,r[0]);
r[1]=0xeeb0cu;
r[0]=R32(r[13]+0x14u);
{uint32_t t=r[12];r[14]=0x1fe14u;calli(c,t);}
r[12]=0x2u;
W32(r[13]+0x20u,r[12]);
r[0]=R32(r[13]+0x10u);
r[1]=r[13]+0x50u;
r[14]=0x1fe28u;f_53e6c(c);
r[0]=R32(r[13]+0x50u);
r[14]=0x4u;
r[9]=R32(r[0]);
r[2]=R32(r[9]+0xcu);
W32(r[13]+0x20u,r[14]);
{uint32_t t=r[2];r[14]=0x1fe40u;calli(c,t);}
r[9]=R32(r[13]+0x14u);
r[2]=~0x0u;
r[0]=R32(r[13]+0x14u);
r[14]=R32(r[9]);
r[12]=R32(r[14]+0xcu);
W32(r[13]+0x20u,r[2]);
{uint32_t t=r[12];r[14]=0x1fe5cu;calli(c,t);}
L_1fe5c: r[0]=r[13]+0x1cu;
r[14]=0x1fe64u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1fe78: r[1]=R32(r[2]);
r[0]=~0x0u;
r[12]=R32(r[1]+0x30u);
W32(r[13]+0x20u,r[0]);
r[1]=0xeeb00u;
r[0]=r[2];
r[2]=0xee798u;
{uint32_t t=r[12];r[14]=0x1fe98u;calli(c,t);}
goto L_1fe5c;
}
void f_1fe9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[4]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_1fee4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1fed4;}
L_1feb8: r[1]=R32(r[13]+0x14u);
r[11]=0x0u;
r[0]=R32(r[1]);
r[10]=R32(r[0]+0xcu);
W32(r[13]+0x20u,r[11]);
r[0]=R32(r[13]+0x14u);
{uint32_t t=r[10];r[14]=0x1fed4u;calli(c,t);}
L_1fed4: r[3]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x20u,r[3]);
r[14]=0x1fee4u;h__Unwind_SjLj_Resume(c);return;
L_1fee4: r[0]=R32(r[13]+0x50u);
r[6]=0x0u;
r[8]=R32(r[0]);
r[5]=R32(r[8]+0xcu);
W32(r[13]+0x20u,r[6]);
{uint32_t t=r[5];r[14]=0x1fefcu;calli(c,t);}
goto L_1feb8;
}
void f_1ff18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_1ff20;
L_1ff20: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[5]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x0u;
L_1ff48: r[0]=R32(r[2]+(r[4]<<2));
r[14]=0x1ff50u;f_19624(c);
r[2]=R32(r[5]+0x30u);
r[12]=R32(r[5]+0x34u);
r[4]=r[4]+0x1u;
r[9]=r[12]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1ff48;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1ff20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[5]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x0u;
L_1ff48: r[0]=R32(r[2]+(r[4]<<2));
r[14]=0x1ff50u;f_19624(c);
r[2]=R32(r[5]+0x30u);
r[12]=R32(r[5]+0x34u);
r[4]=r[4]+0x1u;
r[9]=r[12]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1ff48;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1ff6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_1ff74;
L_1ff74: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[5]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x0u;
L_1ff9c: r[0]=R32(r[2]+(r[4]<<2));
r[14]=0x1ffa4u;f_19e7c(c);
r[2]=R32(r[5]+0x30u);
r[12]=R32(r[5]+0x34u);
r[4]=r[4]+0x1u;
r[9]=r[12]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1ff9c;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1ff74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[5]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x0u;
L_1ff9c: r[0]=R32(r[2]+(r[4]<<2));
r[14]=0x1ffa4u;f_19e7c(c);
r[2]=R32(r[5]+0x30u);
r[12]=R32(r[5]+0x34u);
r[4]=r[4]+0x1u;
r[9]=r[12]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1ff9c;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1ffc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[12]=r[0];
r[0]=R32(r[0]+0x30u);
r[9]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[12]+0x48u);
r[5]=(uint32_t)(uint8_t)r[2];
r[4]=R32(r[0]+(r[9]<<2));
r[6]=(uint32_t)(uint8_t)r[3];
W32(r[13],r[1]);
r[2]=R32(r[12]+0x18u);
r[3]=R32(r[12]+0x14u);
r[0]=r[4];
r[1]=r[12];
r[14]=0x20000u;f_19414(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2001c;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x3u;}
r[14]=0x2001cu;f_19704(c);
L_2001c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_20024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x68u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[8]=r[0];
r[11]=r[2];
if((Z||N!=V)){goto L_20594;}
r[5]=R32(r[0]+0x18u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_20594;}
r[3]=R32(r[2]+0x14u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_200d8;}
r[4]=r[3]+0x4u;
goto L_20078;
L_2006c: r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_200d4;}
L_20078: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2006c;}
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2006c;}
r[12]=(uint32_t)(int16_t)R16(r[4]);
r[6]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[9]=r[0]-0x1u;
r[1]=R32(r[4]+0x8u);
r[0]=(uint32_t)(int16_t)r[9];
r[2]=R32(r[4]+0xcu);
r[3]=r[6]|(r[12]<<16);
W32(r[13],r[0]);
r[0]=r[13]+0x4cu;
r[14]=0x200b4u;f_490e8(c);
r[3]=R32(r[4]+0x14u);
r[0]=r[5];
r[1]=r[13]+0x4cu;
W32(r[13]+0x64u,r[3]);
r[14]=0x200c8u;f_378d4(c);
r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_20078;}
L_200d4: r[5]=R32(r[8]+0x18u);
L_200d8: r[3]=R32(r[11]+0x1cu);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_20154;}
r[4]=r[3]+0x4u;
goto L_200fc;
L_200f0: r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20150;}
L_200fc: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_200f0;}
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_200f0;}
r[6]=(uint32_t)(int16_t)R16(r[4]);
r[14]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=r[0]-0x1u;
r[1]=R32(r[4]+0x8u);
r[3]=(uint32_t)(int16_t)r[12];
r[2]=R32(r[4]+0xcu);
r[0]=r[13]+0x4cu;
W32(r[13],r[3]);
r[3]=r[14]|(r[6]<<16);
r[14]=0x20138u;f_490e8(c);
r[0]=r[5];
r[1]=r[13]+0x4cu;
r[14]=0x20144u;f_370e4(c);
r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_200fc;}
L_20150: r[5]=R32(r[8]+0x18u);
L_20154: r[3]=R32(r[11]+0x24u);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_201ec;}
r[4]=r[3]+0x4u;
goto L_20178;
L_2016c: r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_201e8;}
L_20178: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N!=V)){goto L_2016c;}
r[14]=(uint32_t)(int16_t)R16(r[4]);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[6]=r[0]-0x1u;
r[2]=R32(r[4]+0xcu);
r[0]=(uint32_t)(int16_t)r[6];
r[1]=R32(r[4]+0x8u);
r[3]=r[9]|(r[14]<<16);
W32(r[13],r[0]);
r[0]=r[13]+0x4cu;
r[14]=0x201b0u;f_490e8(c);
r[1]=r[13]+0x4cu;
r[0]=r[5];
r[14]=0x201bcu;f_370ac(c);
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[0];
if(Z){goto L_2016c;}
r[0]=r[5];
r[1]=(uint32_t)(int16_t)r[1];
r[3]=0x1u;
r[14]=0x201dcu;f_36fc4(c);
r[4]=R32(r[4]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_20178;}
L_201e8: r[5]=R32(r[8]+0x18u);
L_201ec: r[0]=r[5]+0x344u;
r[14]=0x201f4u;f_3e540(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_20240;}
L_201fc: r[4]=R32(r[8]+0x14u);
r[0]=r[5];
r[1]=R32(r[4]);
r[6]=R32(r[1]);
r[14]=0x20210u;f_409d0(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[6];r[14]=0x2021cu;calli(c,t);}
r[1]=r[0];
r[0]=r[5];
r[14]=0x20228u;f_40c2c(c);
r[2]=R32(r[8]+0x18u);
r[1]=r[5];
r[0]=r[2]+0x344u;
r[14]=0x20238u;f_3e548(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_201fc;}
L_20240: r[4]=R32(r[11]+0x28u);
r[6]=R32(r[8]+0x48u);
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_202f0;}
r[0]=0xeeb28u;
r[14]=0x2025cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_205d8;}
L_20264: r[5]=r[0];
r[4]=r[4]+0x4u;
L_2026c: r[2]=R32(r[4]+0x8u);
{uint32_t t=r[4];r[0]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_202e4;}
r[9]=R32(r[5]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_202e4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[5]+0x4u;
if((Z||N!=V)){goto L_202a8;}
L_20294: r[1]=R32(r[1]+0x4u);
r[2]=r[2]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_20294;}
L_202a8: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_202e4;}
r[12]=(uint32_t)(int16_t)r[3];
r[9]=r[12]|(r[0]<<16);
r[0]=R32(r[6]);
r[2]=(uint32_t)((int32_t)r[9]>>16);
r[14]=(uint32_t)(int16_t)r[9];
r[2]=(r[2]<<4);
r[3]=(r[14]<<4);
r[12]=R32(r[0]);
r[1]=R32(r[1]);
r[2]=r[2]+0x8u;
r[3]=r[3]+0x8u;
r[14]=0x202e4u;
calli(c,R32(r[12]+0x10u));
L_202e4: r[4]=R32(r[4]+0x10u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2026c;}
L_202f0: r[0]=R32(r[8]+0x18u);
r[2]=r[10];
r[1]=R32(r[11]+0x18u);
r[14]=0x20300u;f_23330(c);
r[0]=R32(r[8]+0x18u);
r[2]=r[10];
r[1]=R32(r[11]+0x20u);
r[14]=0x20310u;f_23488(c);
r[10]=R32(r[11]+0x2cu);
r[8]=R32(r[8]+0x40u);
r[0]=R32(r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_20594;}
r[5]=r[10]+0x4u;
r[1]=0x0u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x48u,r[1]);
L_2036c: r[3]=R32(r[5]+0x14u);
r[12]=R32(r[5]);
r[0]=R32(r[5]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_205a0;}
r[4]=r[3]-0x1u;
r[6]=r[13]+0xcu;
r[2]=R32(r[6]+(r[4]<<2));
r[1]=r[2]+0x1u;
W32(r[6]+(r[4]<<2),r[1]);
r[6]=r[13]+0x2cu;
r[3]=R32(r[6]+(r[4]<<2));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_203b4;}
r[0]=0x0u;
r[14]=0x203acu;f_c4544(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_203b8;}
L_203b4: W32(r[6]+(r[4]<<2),r[5]);
L_203b8: r[5]=R32(r[5]+0x1cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2036c;}
L_203c4: r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_203fc;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[12]=R32(r[0]+0x10u);
r[0]=r[8];
W32(r[13]+0x4u,r[12]);
r[14]=0x203fcu;f_d520(c);
L_203fc: r[0]=R32(r[13]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20434;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x20434u;f_d520(c);
L_20434: r[0]=R32(r[13]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2046c;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x2046cu;f_d520(c);
L_2046c: r[0]=R32(r[13]+0x38u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_204a4;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x204a4u;f_d520(c);
L_204a4: r[0]=R32(r[13]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_204dc;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x204dcu;f_d520(c);
L_204dc: r[0]=R32(r[13]+0x40u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20514;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x20514u;f_d520(c);
L_20514: r[0]=R32(r[13]+0x44u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2054c;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x2054cu;f_d520(c);
L_2054c: r[0]=R32(r[13]+0x48u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20584;}
r[14]=(uint32_t)(int16_t)R16(r[0]);
r[12]=(uint32_t)(int16_t)R16(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=R32(r[0]+0xcu);
r[9]=r[12]|(r[14]<<16);
r[3]=R32(r[0]+0x18u);
W32(r[13],r[9]);
r[0]=R32(r[0]+0x10u);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x20584u;f_d520(c);
L_20584: r[0]=r[5];
r[1]=0x15u;
r[2]=R32(r[10]);
r[14]=0x20594u;f_8588(c);
L_20594: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_205a0: r[0]=(uint32_t)(int16_t)r[0];
r[9]=r[0]|(r[12]<<16);
r[1]=R32(r[5]+0x8u);
r[2]=R32(r[5]+0xcu);
r[3]=R32(r[5]+0x18u);
W32(r[13],r[9]);
r[14]=R32(r[5]+0x10u);
r[0]=r[8];
W32(r[13]+0x4u,r[14]);
r[14]=0x205c8u;f_d520(c);
r[5]=R32(r[5]+0x1cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2036c;}
goto L_203c4;
L_205d8: r[9]=0xf7498u;
r[0]=0xeeb28u;
r[12]=R32(r[9]);
r[5]=R32(r[12]);
W32(r[13]+0x8u,r[5]);
r[14]=0x205f0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20604;}
L_205f8: r[0]=0xeeb28u;
r[14]=0x20600u;f_8498(c);
goto L_20264;
L_20604: r[0]=R32(r[13]+0x8u);
r[1]=0xeeb28u;
r[14]=0x20610u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_205f8;}
r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_207dc;}
r[9]=R32(r[2]+0x4u);
r[5]=0x0u;
r[0]=r[14]-0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
r[1]=r[9]+r[3];
W32(r[2]+0x4u,r[1]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
r[12]=r[0]&0x3u;
r[0]=r[5]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
if((Z||N!=V)){W32(r[3]+0x4u,r[5]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_207dc;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20714;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_206dc;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_206ac;}
r[1]=R32(r[3]);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
W32(r[3],r[5]);
r[0]=r[0]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
L_206ac: r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[3]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
r[0]=r[0]+0x1u;
r[12]=r[5]+r[3];
if((!Z&&N==V)){r[1]=r[3]+r[1];}
W32(r[3],r[12]);
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
L_206dc: r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
if((Z||N!=V)){r[1]=0x0u;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[1]=r[3]+r[1];}
r[0]=r[0]+0x1u;
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
W32(r[3],r[9]);
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_207dc;}
L_20714: r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
if((Z||N!=V)){r[1]=0x0u;}
r[5]=r[12]+r[3];
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
W32(r[3],r[5]);
if((!Z&&N==V)){r[3]=r[1];}
r[5]=r[0]+0x1u;
r[9]=R32(r[3]);
r[0]=r[14]-0x1u;
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[9]+r[3];
W32(r[3],r[1]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
r[0]=r[5]+0x1u;
if((!Z&&N==V)){r[3]=r[1];}
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
if((Z||N!=V)){r[1]=0x0u;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
W32(r[3],r[9]);
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
r[0]=r[5]+0x2u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x4u);}
if((Z||N!=V)){r[1]=0x0u;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[1]=r[3]+r[1];}
r[0]=r[5]+0x3u;
if((!Z&&N==V)){W32(r[3]+0x4u,r[1]);}
W32(r[3],r[9]);
if((Z||N!=V)){W32(r[3]+0x4u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_20714;}
L_207dc: r[14]=0xf74a0u;
r[1]=R32(r[13]+0x8u);
r[3]=0xeeb28u;
r[0]=R32(r[14]);
r[14]=0x207f0u;f_8368(c);
goto L_205f8;
}
void f_21ac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0xb4u);
r[0]=R32(r[13]+0x48u);
r[5]=0x0u;
W32(r[13]+0x38u,r[6]);
W32(r[13]+0xb0u,r[5]);
r[4]=~0x0u;
r[14]=0x21ae0u;f_af464(c);
r[0]=R32(r[13]+0x38u);
W32(r[13]+0xb0u,r[4]);
r[14]=0x21aecu;h__Unwind_SjLj_Resume(c);return;
}
void f_21aec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_21aec;
L_20800: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x1a4u;
W32(r[13]+0x44u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0x48u,r[0]);
r[0]=0x21ac4u;
r[9]=0xf63d0u;
r[14]=R32(r[1]);
W32(r[13]+0xd0u,r[0]);
r[0]=r[13]+0xacu;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0xc4u,r[14]);
W32(r[13]+0xc8u,r[9]);
W32(r[13]+0xccu,r[7]);
W32(r[13]+0xd4u,r[13]);
r[14]=0x20850u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x48u);
r[12]=0xf80acu;
r[1]=R32(r[13]+0x40u);
r[14]=r[0]+0x20u;
r[2]=r[12]+0x40u;
W32(r[0],r[12]);
W32(r[0]+0xcu,r[2]);
r[3]=r[12]+0x60u;
r[2]=R32(r[13]+0x208u);
r[12]=R32(r[13]+0x3cu);
W32(r[0]+0x10u,r[3]);
r[9]=r[0]+0x30u;
r[3]=0x0u;
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x30u,r[14]);
W32(r[0]+0x34u,r[14]);
W32(r[0]+0x4cu,r[3]);
W32(r[0]+0x50u,r[3]);
W32(r[0]+0x38u,r[9]);
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x48u,r[12]);
W32(r[13]+0x160u,r[3]);
W32(r[13]+0x164u,r[3]);
W32(r[13]+0x168u,r[3]);
r[0]=R32(r[13]+0x204u);
r[14]=0x208b8u;h_strlen(c);
r[1]=R32(r[13]+0x204u);
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_20a3c;}
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0xe0u;}
if((Z||N!=V)){W32(r[13]+0x160u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x164u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x160u;}
if((Z||N!=V)){W32(r[13]+0x168u,r[3]);}
r[3]=R32(r[13]+0x204u);
r[9]=R32(r[13]+0x160u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20a00;}
r[3]=R32(r[13]+0x204u);
r[1]=R32(r[13]+0x204u);
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
r[12]=~r[1];
r[2]=r[12]+r[14];
r[1]=r[2]&0x7u;
r[2]=r[9];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_209f4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2099c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2098c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20984;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2097c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_20974;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2096c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[12]=R32(r[13]+0x204u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_2096c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_20974: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_2097c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_20984: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_2098c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
if(Z){goto L_209f4;}
L_2099c: r[0]=r[3];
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
if(!Z){goto L_2099c;}
L_209f4: r[0]=R32(r[13]+0x204u);
r[2]=r[14]-r[0];
r[9]=r[9]+r[2];
L_20a00: r[0]=0x0u;
W32(r[13]+0x164u,r[9]);
W8(r[9],r[0]);
r[1]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20a78;}
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0x164u);
r[12]=0x2fu;
W8(r[3],r[12]);
r[1]=R32(r[13]+0x164u);
r[14]=r[1]+0x1u;
W32(r[13]+0x164u,r[14]);
L_20a3c: r[1]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20aac;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0x164u);
r[1]=0x67u;
W8(r[14],r[1]);
r[9]=R32(r[13]+0x164u);
r[2]=r[9]+0x1u;
W32(r[13]+0x164u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x168u);
L_20a78: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20ae0;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[9]=R32(r[13]+0x164u);
r[14]=0x61u;
W8(r[9],r[14]);
r[2]=R32(r[13]+0x164u);
r[0]=r[2]+0x1u;
r[2]=R32(r[13]+0x168u);
r[1]=r[0];
W32(r[13]+0x164u,r[0]);
L_20aac: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_20b14;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0x164u);
r[2]=0x6du;
W8(r[9],r[2]);
r[1]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[0]=r[1]+0x1u;
r[1]=r[0];
W32(r[13]+0x164u,r[0]);
L_20ae0: r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20b48;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[13]+0x164u);
r[9]=0x65u;
W8(r[1],r[9]);
r[0]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[12]=r[0]+0x1u;
r[1]=r[12];
W32(r[13]+0x164u,r[12]);
L_20b14: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20b7c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[13]+0x164u);
r[1]=0x70u;
W8(r[0],r[1]);
r[12]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[3]=r[12]+0x1u;
r[1]=r[3];
W32(r[13]+0x164u,r[3]);
L_20b48: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20bb0;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[12]=R32(r[13]+0x164u);
r[0]=0x6cu;
W8(r[12],r[0]);
r[3]=R32(r[13]+0x164u);
r[2]=r[3]+0x1u;
W32(r[13]+0x164u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x168u);
L_20b7c: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20be4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0x164u);
r[12]=0x61u;
W8(r[3],r[12]);
r[1]=R32(r[13]+0x164u);
r[2]=r[1]+0x1u;
W32(r[13]+0x164u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x168u);
L_20bb0: r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20c18;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0x164u);
r[3]=0x79u;
W8(r[1],r[3]);
r[2]=R32(r[13]+0x164u);
r[14]=r[2]+0x1u;
r[2]=R32(r[13]+0x168u);
r[1]=r[14];
W32(r[13]+0x164u,r[14]);
L_20be4: r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20c4c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0x164u);
r[2]=0x6du;
W8(r[1],r[2]);
r[14]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[9]=r[14]+0x1u;
r[1]=r[9];
W32(r[13]+0x164u,r[9]);
L_20c18: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20c80;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[14]=R32(r[13]+0x164u);
r[1]=0x61u;
W8(r[14],r[1]);
r[9]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[0]=r[9]+0x1u;
r[1]=r[0];
W32(r[13]+0x164u,r[0]);
L_20c4c: r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20cb4;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[9]=R32(r[13]+0x164u);
r[14]=0x70u;
W8(r[9],r[14]);
r[0]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[12]=r[0]+0x1u;
r[1]=r[12];
W32(r[13]+0x164u,r[12]);
L_20c80: r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_20ce8;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[0]=R32(r[13]+0x164u);
r[9]=0x2eu;
W8(r[0],r[9]);
r[1]=R32(r[13]+0x164u);
r[2]=R32(r[13]+0x168u);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[13]+0x164u,r[12]);
L_20cb4: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_20d1c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[13]+0x164u);
r[0]=0x62u;
W8(r[1],r[0]);
r[12]=R32(r[13]+0x164u);
r[2]=r[12]+0x1u;
W32(r[13]+0x164u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x168u);
L_20ce8: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_20d48;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0x164u);
r[1]=0x69u;
W8(r[12],r[1]);
r[2]=R32(r[13]+0x164u);
r[3]=r[2]+0x1u;
r[2]=R32(r[13]+0x168u);
r[1]=r[3];
W32(r[13]+0x164u,r[3]);
L_20d1c: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_20d48;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0x164u);
r[2]=0x6eu;
W8(r[12],r[2]);
r[3]=R32(r[13]+0x164u);
r[14]=r[3]+0x1u;
W32(r[13]+0x164u,r[14]);
L_20d48: r[0]=R32(r[13]+0x160u);
r[1]=0x7u;
W32(r[13]+0xb0u,r[1]);
W32(r[13]+0x8cu,r[0]);
r[14]=0x20d5cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21a4c;}
L_20d64: W32(r[13]+0xa0u,r[0]);
r[0]=R32(r[0]+0x30u);
r[12]=R32(r[13]+0x48u);
r[3]=R32(r[13]+0x40u);
r[1]=R32(r[13]+0x40u);
r[2]=R32(r[0]+0x8cu);
L_20d7c: if(k_20d7c(c))goto L_20d7c;
r[14]=r[3]+0x124u;
r[9]=0x7u;
W32(r[12]+0x4cu,r[2]);
W32(r[13]+0x50u,r[14]);
W32(r[13]+0xb0u,r[9]);
r[0]=r[1]+0x124u;
r[14]=0x20d98u;f_49378(c);
r[14]=R32(r[13]+0x44u);
W32(r[13]+0x9cu,r[0]);
r[1]=0xb34u;
r[0]=r[14];
r[9]=R32(r[14]);
r[2]=0x4u;
r[14]=0x20db8u;
calli(c,R32(r[9]+0x0u));
r[12]=R32(r[13]+0x48u);
r[3]=0x6u;
W32(r[13]+0x54u,r[0]);
r[2]=R32(r[13]+0x40u);
r[1]=R32(r[12]+0x48u);
W32(r[13]+0xb0u,r[3]);
r[3]=R32(r[13]+0xa0u);
r[14]=0x20dd8u;f_2767c(c);
r[0]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[0]+0x44u);
W32(r[0]+0x14u,r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[2]);
if(Z){goto L_219f8;}
r[14]=0x7u;
W32(r[13]+0xb0u,r[14]);
r[0]=R32(r[13]+0x50u);
r[1]=r[14]-0x7u;
r[14]=0x20e08u;f_4933c(c);
r[1]=r[0];
r[0]=R32(r[13]+0x58u);
r[14]=0x20e14u;f_f3ec(c);
L_20e14: r[2]=R32(r[13]+0x44u);
r[12]=0x7u;
r[0]=r[2];
r[1]=R32(r[2]);
r[2]=0x4u;
r[3]=R32(r[1]);
W32(r[13]+0xb0u,r[12]);
r[1]=0xa94u;
{uint32_t t=r[3];r[14]=0x20e38u;calli(c,t);}
r[9]=R32(r[13]+0x48u);
r[14]=R32(r[13]+0x48u);
r[2]=R32(r[13]+0x204u);
W32(r[13]+0x5cu,r[0]);
r[3]=r[14]+0xcu;
r[1]=R32(r[9]+0x14u);
W32(r[13]+0x4cu,r[3]);
r[3]=R32(r[9]+0x44u);
r[9]=R32(r[13]+0x48u);
r[14]=0x4u;
W32(r[13],r[1]);
r[12]=r[9]+0x20u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xb0u,r[14]);
r[1]=R32(r[13]+0x40u);
r[2]=r[9]+0xcu;
r[14]=0x20e80u;f_2bc10(c);
r[1]=R32(r[13]+0x44u);
r[3]=R32(r[13]+0x40u);
r[14]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x5cu);
r[0]=R32(r[1]);
r[9]=R32(r[3]+0x130u);
r[2]=0x7u;
W32(r[14]+0x3cu,r[12]);
W32(r[13]+0x60u,r[9]);
r[12]=R32(r[0]);
W32(r[13]+0xb0u,r[2]);
r[0]=r[1];
r[2]=r[2]-0x3u;
r[1]=0x318u;
{uint32_t t=r[12];r[14]=0x20ebcu;calli(c,t);}
r[9]=R32(r[13]+0x48u);
r[1]=0x3u;
W32(r[13]+0x64u,r[0]);
r[2]=R32(r[9]+0x48u);
r[3]=R32(r[9]+0x44u);
W32(r[13]+0xb0u,r[1]);
r[1]=R32(r[13]+0x60u);
r[14]=0x20edcu;f_d500(c);
r[14]=R32(r[13]+0x44u);
r[12]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x64u);
r[2]=0x7u;
r[0]=R32(r[14]);
W32(r[12]+0x40u,r[1]);
r[1]=0x20u;
r[3]=R32(r[0]);
W32(r[13]+0xb0u,r[2]);
r[0]=r[14];
r[2]=r[2]-0x3u;
{uint32_t t=r[3];r[14]=0x20f0cu;calli(c,t);}
r[12]=R32(r[13]+0x9cu);
r[1]=R32(r[13]+0x48u);
r[9]=0x2u;
W32(r[13]+0x68u,r[0]);
r[14]=(r[12]<<1);
r[2]=r[14]+r[12];
r[3]=R32(r[1]+0x14u);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[13]+0xb0u,r[9]);
r[1]=R32(r[13]+0x44u);
r[2]=R32(r[13]+0x40u);
r[14]=0x20f3cu;f_10864(c);
r[2]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x9cu);
r[3]=R32(r[13]+0x68u);
if(k_20f48(c))goto L_20f5c;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[3]);
if((N!=V)){goto L_212fc;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2197c;}
L_20f5c: r[1]=R32(r[13]+0x9cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_212fc;}
r[12]=0x0u;
W32(r[13]+0x74u,r[12]);
W32(r[13]+0x98u,r[12]);
L_20f74: r[3]=0x7u;
W32(r[13]+0xb0u,r[3]);
r[0]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x98u);
r[14]=0x20f88u;f_4933c(c);
r[9]=R32(r[13]+0x98u);
r[12]=R32(r[13]+0x48u);
W32(r[13]+0x84u,r[0]);
r[2]=R32(r[13]+0x44u);
r[3]=(r[9]<<2);
W32(r[13]+0x94u,r[3]);
r[1]=R32(r[12]+0x30u);
r[0]=R32(r[13]+0x94u);
r[9]=R32(r[2]);
r[14]=r[0]+r[1];
W32(r[13]+0x6cu,r[14]);
r[0]=r[2];
r[1]=0xc58u;
r[2]=0x4u;
r[14]=0x20fc8u;
calli(c,R32(r[9]+0x0u));
r[2]=0x1u;
W32(r[13]+0x70u,r[0]);
W32(r[13]+0xb0u,r[2]);
r[14]=0x20fd8u;f_19940(c);
r[0]=R32(r[13]+0x48u);
r[2]=R32(r[13]+0x6cu);
r[12]=R32(r[13]+0x48u);
r[9]=R32(r[13]+0x94u);
r[3]=R32(r[0]+0x30u);
r[14]=R32(r[13]+0x70u);
W32(r[2],r[14]);
r[0]=R32(r[9]+r[3]);
W32(r[13],r[12]);
r[1]=R32(r[12]+0x14u);
r[14]=0x7u;
W32(r[13]+0xb0u,r[14]);
W32(r[13]+0x4u,r[1]);
r[2]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x44u);
r[3]=R32(r[13]+0x40u);
r[14]=0x2101cu;f_19f5c(c);
r[1]=R32(r[13]+0xa0u);
r[3]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x84u);
r[12]=R32(r[1]+0x30u);
W32(r[13]+0xa4u,r[12]);
r[1]=R32(r[12]+(r[3]<<5));
r[14]=0x21038u;f_49294(c);
r[14]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0xa4u);
r[2]=(r[14]<<5);
r[9]=r[2]+r[0];
W32(r[13]+0x34u,r[9]);
r[0]=R32(r[13]+0x84u);
r[1]=R32(r[9]+0x4u);
r[14]=0x21058u;f_4928c(c);
r[1]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x84u);
r[0]=R32(r[13]+0x74u);
r[14]=R32(r[1]+0x18u);
W32(r[9]+0x270u,r[14]);
r[3]=R32(r[1]+0x4u);
r[1]=R32(r[1]+0xcu);
r[2]=r[0]+r[3];
W32(r[13]+0x74u,r[2]);
r[0]=r[9]+0x124u;
r[14]=0x21084u;f_492e4(c);
r[12]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x84u);
r[0]=r[1]+0x120u;
r[1]=R32(r[12]+0x8u);
r[14]=0x21098u;f_492e4(c);
r[0]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x208u);
r[12]=R32(r[13]+0x98u);
r[14]=R32(r[13]+0x84u);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]|0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x268u,r[2]);
if(!Z){r[3]=R32(r[0]+0x14u);}
if(!Z){r[0]=R32(r[13]+0x34u);}
r[2]=0x7u;
if(!Z){W32(r[14]+0x274u,r[3]);}
r[3]=R32(r[13]+0x98u);
r[9]=R32(r[0]+0x1cu);
r[1]=r[2]-0x6u;
W32(r[13]+0xb0u,r[2]);
r[0]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=0x1u;}
r[14]=0x210f4u;f_85ec(c);
r[14]=R32(r[13]+0x98u);
r[3]=R32(r[13]+0x9cu);
r[0]=r[14]+0x1u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[0]);
if(!Z){goto L_20f74;}
r[1]=R32(r[13]+0x74u);
{uint32_t x=r[1],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_212fc;}
r[1]=R32(r[13]+0x74u);
r[0]=0x32000u;
r[14]=0x21124u;h___divsi3(c);
r[3]=R32(r[13]+0x9cu);
r[2]=0x7u;
W32(r[13]+0xb0u,r[2]);
r[14]=r[3]-0x1u;
r[1]=0x0u;
W32(r[13]+0x78u,r[0]);
r[0]=r[14]&0x1u;
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[13]+0x50u);
r[14]=0x2114cu;f_4933c(c);
r[2]=R32(r[13]+0xa0u);
r[9]=R32(r[13]+0x78u);
r[12]=0x0u;
W32(r[13]+0x14u,r[0]);
r[1]=R32(r[2]+0x30u);
r[3]=R32(r[1]+0x4u);
r[14]=r[3]*r[9];
r[9]=0x7u;
r[0]=(uint32_t)((int32_t)r[14]>>12);
W32(r[13]+0x1a0u,r[0]);
r[2]=R32(r[1]+(r[12]<<5));
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[13]+0x1a0u;}
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[1]);
W32(r[13]+0xb0u,r[9]);
r[14]=0x21190u;f_49294(c);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x1a0u);
r[14]=0x2119cu;f_4928c(c);
r[1]=R32(r[13]+0x9cu);
r[0]=0x6u;
r[14]=0x211a8u;h___divsi3(c);
r[12]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x9cu);
W32(r[12]+0x270u,r[0]);
r[0]=0x0u;
r[2]=r[0]+0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x7cu,r[2]);
if(Z){goto L_212fc;}
r[14]=R32(r[13]+0x24u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_217cc;}
L_211d4: r[12]=0x7u;
W32(r[13]+0xb0u,r[12]);
r[0]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x7cu);
r[14]=0x211e8u;f_4933c(c);
r[14]=R32(r[13]+0xa0u);
r[1]=R32(r[13]+0x7cu);
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[13]+0x78u);
r[0]=R32(r[14]+0x30u);
r[2]=(r[1]<<5);
r[14]=r[2]+r[0];
r[9]=R32(r[14]+0x4u);
r[12]=r[9]*r[3];
r[9]=0x7u;
r[2]=(uint32_t)((int32_t)r[12]>>12);
W32(r[13]+0x1a0u,r[2]);
r[3]=R32(r[0]+(r[1]<<5));
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=r[13]+0x1a0u;}
r[1]=R32(r[14]);
W32(r[13]+0xb0u,r[9]);
r[14]=0x21234u;f_49294(c);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x1a0u);
r[14]=0x21240u;f_4928c(c);
r[1]=R32(r[13]+0x9cu);
r[0]=0x6u;
r[14]=0x2124cu;h___divsi3(c);
r[3]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x7cu);
r[1]=0x7u;
W32(r[3]+0x270u,r[0]);
r[0]=R32(r[13]+0x7cu);
W32(r[13]+0xb0u,r[1]);
r[1]=r[12]+0x1u;
r[2]=r[0]+0x1u;
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x50u);
r[14]=0x21278u;f_4933c(c);
r[14]=R32(r[13]+0xa0u);
r[12]=R32(r[13]+0x20u);
W32(r[13]+0x88u,r[0]);
r[1]=R32(r[13]+0x78u);
r[0]=R32(r[14]+0x30u);
r[2]=(r[12]<<5);
r[14]=r[2]+r[0];
r[9]=R32(r[14]+0x4u);
r[3]=r[9]*r[1];
r[9]=0x7u;
r[2]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13]+0x1a0u,r[2]);
r[1]=R32(r[0]+(r[12]<<5));
r[0]=R32(r[13]+0x88u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=r[13]+0x1a0u;}
r[1]=R32(r[14]);
W32(r[13]+0xb0u,r[9]);
r[14]=0x212c4u;f_49294(c);
r[0]=R32(r[13]+0x88u);
r[1]=R32(r[13]+0x1a0u);
r[14]=0x212d0u;f_4928c(c);
r[0]=0x6u;
r[1]=R32(r[13]+0x9cu);
r[14]=0x212dcu;h___divsi3(c);
r[9]=R32(r[13]+0x88u);
r[3]=R32(r[13]+0x20u);
r[12]=r[3]+0x1u;
W32(r[13]+0x7cu,r[12]);
W32(r[9]+0x270u,r[0]);
r[0]=R32(r[13]+0x9cu);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_211d4;}
L_212fc: if(k_212fc(c))goto L_212fc;
r[0]=R32(r[13]+0xa0u);
r[12]=0x7u;
r[9]=R32(r[0]+0x30u);
r[0]=R32(r[9]+0x80u);
r[1]=R32(r[9]+0x84u);
W32(r[13]+0xb0u,r[12]);
r[14]=0x21318u;f_beda0(c);
r[14]=0x2131cu;f_bec94(c);
r[1]=R32(r[13]+0x40u);
r[0]=r[1]+0x2bcu;
r[1]=R32(r[13]+0x4cu);
r[14]=0x2132cu;f_52dfc(c);
r[2]=R32(r[13]+0x40u);
r[3]=R32(r[13]+0x48u);
r[0]=r[2]+0x344u;
r[1]=r[3]+0x10u;
r[14]=0x21340u;f_3dd88(c);
r[1]=R32(r[13]+0xa0u);
r[12]=R32(r[13]+0x40u);
r[14]=0xf74a4u;
r[0]=R32(r[1]+0x30u);
r[1]=R32(r[13]+0x48u);
r[9]=R32(r[0]+0x88u);
r[0]=R32(r[14]);
W32(r[12]+0x148u,r[9]);
r[14]=0x21364u;f_af3d8(c);
r[14]=0x21368u;f_8578(c);
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_219e4;}
L_21374: if(k_21374(c))goto L_21788;
r[1]=R32(r[13]+0x9cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21520;}
r[12]=r[1];
r[0]=r[12]-0x1u;
r[1]=0x0u;
r[3]=r[0]&0x7u;
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x16cu,r[1]);
W32(r[13]+0x170u,r[1]);
W32(r[13]+0x174u,r[1]);
r[2]=r[13]+0x178u;
if(Z){goto L_21520;}
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2148c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21468;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21450;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21438;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21420;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21408;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[13]+0x184u;}
if(!Z){r[0]=r[0]+0x1u;}
if(!Z){W8(r[13]+0x178u,r[1]);}
if(!Z){W32(r[13]+0x17cu,r[1]);}
if(!Z){W32(r[13]+0x180u,r[1]);}
W8(r[2],r[1]);
W32(r[2]+0x4u,r[1]);
W32(r[2]+0x8u,r[1]);
r[0]=r[0]+0x1u;
r[2]=r[2]+0xcu;
L_21408: r[1]=0x0u;
W8(r[2],r[1]);
W32(r[2]+0x4u,r[1]);
W32(r[2]+0x8u,r[1]);
r[0]=r[0]+0x1u;
r[2]=r[2]+0xcu;
L_21420: r[3]=0x0u;
W8(r[2],r[3]);
W32(r[2]+0x4u,r[3]);
W32(r[2]+0x8u,r[3]);
r[0]=r[0]+0x1u;
r[2]=r[2]+0xcu;
L_21438: r[9]=0x0u;
W8(r[2],r[9]);
W32(r[2]+0x4u,r[9]);
W32(r[2]+0x8u,r[9]);
r[0]=r[0]+0x1u;
r[2]=r[2]+0xcu;
L_21450: r[14]=0x0u;
W8(r[2],r[14]);
W32(r[2]+0x4u,r[14]);
W32(r[2]+0x8u,r[14]);
r[0]=r[0]+0x1u;
r[2]=r[2]+0xcu;
L_21468: r[12]=R32(r[13]+0x9cu);
r[0]=r[0]+0x1u;
r[1]=0x0u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2],r[1]);
W32(r[2]+0x4u,r[1]);
W32(r[2]+0x8u,r[1]);
r[2]=r[2]+0xcu;
if(Z){goto L_21520;}
L_2148c: r[1]=r[2]+0xcu;
r[12]=r[2]+0x18u;
r[9]=r[2]+0x24u;
r[3]=r[2]+0x30u;
r[14]=0x0u;
W32(r[2]+0x4u,r[14]);
W32(r[2]+0x8u,r[14]);
W32(r[1]+0x4u,r[14]);
W32(r[1]+0x8u,r[14]);
W32(r[12]+0x4u,r[14]);
W32(r[12]+0x8u,r[14]);
W32(r[9]+0x4u,r[14]);
W32(r[9]+0x8u,r[14]);
W32(r[3]+0x4u,r[14]);
W32(r[3]+0x8u,r[14]);
r[3]=R32(r[13]+0x9cu);
r[1]=r[2]+0x3cu;
r[12]=r[2]+0x48u;
r[9]=r[2]+0x54u;
r[0]=r[0]+0x8u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[14]);
W32(r[1]+0x8u,r[14]);
W8(r[2],r[14]);
W8(r[2]+0xcu,r[14]);
W8(r[2]+0x18u,r[14]);
W8(r[2]+0x24u,r[14]);
W8(r[2]+0x30u,r[14]);
W8(r[2]+0x3cu,r[14]);
W8(r[2]+0x48u,r[14]);
W32(r[12]+0x4u,r[14]);
W32(r[12]+0x8u,r[14]);
W8(r[2]+0x54u,r[14]);
W32(r[9]+0x4u,r[14]);
W32(r[9]+0x8u,r[14]);
r[2]=r[2]+0x60u;
if(!Z){goto L_2148c;}
L_21520: r[14]=R32(r[13]+0xa0u);
r[3]=R32(r[14]+0x14u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21570;}
r[2]=r[3]+0x4u;
L_21538: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_21564;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21564;}
r[14]=(r[3]<<4);
r[0]=r[13]+0x16cu;
r[1]=r[14]-(r[3]<<2);
r[12]=r[1]+r[0];
r[9]=0x1u;
W8(r[12]-0xcu,r[9]);
L_21564: r[2]=R32(r[2]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21538;}
L_21570: r[12]=R32(r[13]+0xa0u);
r[3]=R32(r[12]+0x24u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_215c0;}
r[2]=r[3]+0x4u;
L_21588: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_215b4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_215b4;}
r[14]=(r[3]<<4);
r[0]=r[13]+0x16cu;
r[1]=r[14]-(r[3]<<2);
r[3]=r[1]+r[0];
r[9]=0x1u;
W8(r[3]-0xcu,r[9]);
L_215b4: r[2]=R32(r[2]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21588;}
L_215c0: r[3]=R32(r[13]+0xa0u);
r[2]=R32(r[3]+0x18u);
r[0]=R32(r[3]+0x20u);
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21618;}
r[2]=r[2]+0x4u;
L_215dc: r[3]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_2160c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2160c;}
r[9]=(r[3]<<4);
r[1]=r[9]-(r[3]<<2);
r[3]=r[13]+0x160u;
r[9]=r[3]+r[1];
r[12]=R32(r[9]+0x4u);
r[14]=r[12]+0x1u;
W32(r[9]+0x4u,r[14]);
L_2160c: r[2]=R32(r[2]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_215dc;}
L_21618: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[0]+0x4u;}
if((Z||N!=V)){goto L_21664;}
L_21628: r[3]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_21658;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21658;}
r[9]=(r[3]<<4);
r[1]=r[9]-(r[3]<<2);
r[3]=r[13]+0x160u;
r[0]=r[3]+r[1];
r[12]=R32(r[0]+0x8u);
r[14]=r[12]+0x1u;
W32(r[0]+0x8u,r[14]);
L_21658: r[2]=R32(r[2]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21628;}
L_21664: r[1]=R32(r[13]+0x9cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21788;}
r[0]=r[1]-0x1u;
r[14]=r[0]&0x1u;
r[2]=0x7u;
W32(r[13]+0x30u,r[14]);
W32(r[13]+0xb0u,r[2]);
r[0]=R32(r[13]+0x50u);
r[1]=0x0u;
r[14]=0x21690u;f_4933c(c);
r[1]=R32(r[13]+0x170u);
r[14]=0x21698u;f_492d4(c);
r[1]=R8(r[13]+0x16cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_216b8;}
r[9]=R32(r[13]+0x170u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x174u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_216d0;}
L_216b8: r[12]=0x7u;
r[0]=0x0u;
W32(r[13]+0xb0u,r[12]);
r[1]=r[0];
r[2]=0x1u;
r[14]=0x216d0u;f_8588(c);
L_216d0: r[1]=0x0u;
r[3]=r[1]+0x1u;
W32(r[13]+0x80u,r[3]);
r[12]=R32(r[13]+0x80u);
r[2]=R32(r[13]+0x9cu);
r[0]=r[13]+0x174u;
r[14]=r[0]+0xcu;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[14]);
if(Z){goto L_21788;}
r[9]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2193c;}
r[2]=0x7u;
W32(r[13]+0xb0u,r[2]);
r[0]=R32(r[13]+0x50u);
r[1]=r[12];
r[14]=0x21718u;f_4933c(c);
r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[12]-0x4u);
r[14]=0x21724u;f_492d4(c);
r[12]=R32(r[13]+0x1cu);
r[14]=R8(r[12]-0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21748;}
r[1]=R32(r[12]-0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0x180u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_21764;}
L_21748: r[3]=R32(r[13]+0x80u);
r[0]=0x7u;
W32(r[13]+0xb0u,r[0]);
r[1]=0x0u;
r[0]=(uint32_t)(int16_t)r[3];
r[2]=0x1u;
r[14]=0x21764u;f_8588(c);
L_21764: r[3]=R32(r[13]+0x80u);
r[0]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x9cu);
r[14]=r[3]+0x1u;
r[12]=r[0]+0xcu;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[14]);
W32(r[13]+0x1cu,r[12]);
if(!Z){goto L_2193c;}
L_21788: r[0]=r[13]+0xacu;
r[14]=0x21790u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_217cc: r[3]=0x7u;
W32(r[13]+0xb0u,r[3]);
r[0]=R32(r[13]+0x50u);
r[1]=r[2];
r[14]=0x217e0u;f_4933c(c);
r[2]=R32(r[13]+0xa0u);
r[1]=R32(r[13]+0x7cu);
W32(r[13]+0x18u,r[0]);
r[14]=R32(r[13]+0x78u);
r[0]=R32(r[2]+0x30u);
r[12]=(r[1]<<5);
r[1]=r[12]+r[0];
r[12]=R32(r[13]+0x7cu);
r[9]=R32(r[1]+0x4u);
r[3]=r[9]*r[14];
r[9]=0x7u;
r[2]=(uint32_t)((int32_t)r[3]>>12);
W32(r[13]+0x1a0u,r[2]);
r[14]=R32(r[0]+(r[12]<<5));
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[13]+0x1a0u;}
r[1]=R32(r[1]);
W32(r[13]+0xb0u,r[9]);
r[14]=0x21830u;f_49294(c);
r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1a0u);
r[14]=0x2183cu;f_4928c(c);
r[0]=0x6u;
r[1]=R32(r[13]+0x9cu);
r[14]=0x21848u;h___divsi3(c);
r[14]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x7cu);
r[3]=r[9]+0x1u;
W32(r[13]+0x7cu,r[3]);
W32(r[14]+0x270u,r[0]);
r[0]=R32(r[13]+0x9cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_211d4;}
goto L_212fc;
L_2186c: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_21894;}
L_21878: r[12]=R32(r[13]+0x80u);
r[9]=0x7u;
W32(r[13]+0xb0u,r[9]);
r[1]=0x0u;
r[0]=(uint32_t)(int16_t)r[12];
r[2]=0x1u;
r[14]=0x21894u;f_8588(c);
L_21894: r[0]=R32(r[13]+0x80u);
r[1]=R32(r[13]+0x80u);
r[14]=R32(r[13]+0x1cu);
r[12]=r[0]+0x1u;
r[1]=r[1]+0x1u;
r[2]=r[14]+0xcu;
r[9]=0x7u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0xb0u,r[9]);
r[0]=R32(r[13]+0x50u);
r[14]=0x218c8u;f_4933c(c);
r[3]=R32(r[13]+0x28u);
r[1]=R32(r[3]-0x4u);
r[14]=0x218d4u;f_492d4(c);
r[12]=R32(r[13]+0x28u);
r[9]=R8(r[12]-0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_218fc;}
r[12]=R32(r[12]-0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=R32(r[13]+0x1cu);}
if((Z||N!=V)){r[3]=R32(r[12]+0xcu);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_21918;}
L_218fc: r[2]=R32(r[13]+0xcu);
r[14]=0x7u;
W32(r[13]+0xb0u,r[14]);
r[1]=0x0u;
r[0]=(uint32_t)(int16_t)r[2];
r[2]=0x1u;
r[14]=0x21918u;f_8588(c);
L_21918: r[14]=R32(r[13]+0x2cu);
r[2]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x9cu);
r[3]=r[14]+0x1u;
r[9]=r[2]+0xcu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x1cu,r[9]);
if(Z){goto L_21788;}
L_2193c: r[2]=0x7u;
W32(r[13]+0xb0u,r[2]);
r[0]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x80u);
r[14]=0x21950u;f_4933c(c);
r[14]=R32(r[13]+0x1cu);
r[1]=R32(r[14]-0x4u);
r[14]=0x2195cu;f_492d4(c);
r[12]=R32(r[13]+0x1cu);
r[0]=R8(r[12]-0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21878;}
r[1]=R32(r[12]-0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_21878;}
goto L_2186c;
L_2197c: r[0]=r[2];
r[2]=R32(r[2]+0x34u);
r[0]=R32(r[0]+0x30u);
r[9]=r[2]-r[0];
{uint32_t x=r[12],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=R32(r[13]+0x9cu);}
if((N!=V)){r[1]=(r[2]<<2);}
if((N!=V)){goto L_219d0;}
r[1]=(r[12]<<2);
r[14]=r[0]+r[1];
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_219d0;}
L_219ac: r[9]=R32(r[13]+0x48u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2],r[3]);}
r[3]=R32(r[9]+0x30u);
r[2]=r[2]+0x4u;
r[12]=r[1]+r[3];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_219ac;}
L_219d0: r[2]=R32(r[13]+0x48u);
r[14]=R32(r[2]+0x30u);
r[0]=r[14]+r[1];
W32(r[2]+0x34u,r[0]);
goto L_20f5c;
L_219e4: r[0]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x9cu);
r[2]=R32(r[13]+0xa0u);
r[14]=0x219f4u;f_20024(c);
goto L_21374;
L_219f8: if(k_219f8(c))goto L_219f8;
r[12]=R32(r[13]+0x44u);
r[14]=0x7u;
r[1]=0x210u;
r[0]=r[12];
r[3]=R32(r[12]);
r[2]=r[14]-0x3u;
r[9]=R32(r[3]);
W32(r[13]+0xb0u,r[14]);
{uint32_t t=r[9];r[14]=0x21a1cu;calli(c,t);}
r[2]=0x5u;
W32(r[13]+0xa8u,r[0]);
W32(r[13]+0xb0u,r[2]);
r[14]=0x21a2cu;f_f8e8(c);
r[9]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0xa8u);
r[0]=0x7u;
W32(r[9]+0x44u,r[1]);
W32(r[13]+0xb0u,r[0]);
r[0]=r[1];
r[14]=0x21a48u;f_f850(c);
goto L_20e14;
L_21a4c: r[12]=0xf7498u;
r[9]=0x7u;
r[0]=R32(r[13]+0x8cu);
r[3]=R32(r[12]);
r[14]=R32(r[3]);
W32(r[13]+0xb0u,r[9]);
W32(r[13]+0x90u,r[14]);
r[14]=0x21a6cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21a88;}
L_21a74: r[0]=0x7u;
W32(r[13]+0xb0u,r[0]);
r[0]=R32(r[13]+0x8cu);
r[14]=0x21a84u;f_8498(c);
goto L_20d64;
L_21a88: r[0]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x8cu);
r[14]=0x21a94u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_21a74;}
W32(r[13]+0x19cu,r[3]);
r[1]=r[13]+0x19cu;
r[14]=0x21aa8u;f_235a4(c);
r[2]=0xf74a0u;
r[1]=R32(r[13]+0x90u);
r[3]=R32(r[13]+0x8cu);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x19cu);
r[14]=0x21ac0u;f_8368(c);
goto L_21a74;
L_21aec: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=R8(r[13]+0x10u);
W32(r[13]+0x10u,r[14]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
goto L_20800;
}
void f_21b04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_21b0c;
L_21b0c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x21b2cu;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[6]+0x30u);
r[2]=R32(r[6]+0x34u);
r[0]=r[2]-r[1];
r[14]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=R32(r[1]);}
if((Z||N!=V)){goto L_21d4c;}
r[6]=R32(r[1]);
r[9]=R32(r[6]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21d4c;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_21c2c;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c2c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c18;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c04;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bf0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bdc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bc8;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bc8: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bdc: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bf0: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c04: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c18: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c2c: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21d4c;}
r[0]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x2u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x4u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x6u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21c2c;}
L_21cd4: r[1]=r[4];
r[14]=0x21cdcu;f_196cc(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x21ce4u;f_4fe7c(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x21cf0u;f_496e4(c);
r[14]=0x0u;
r[1]=r[4];
W8(r[0]+0x1cu,r[14]);
r[14]=0x21d00u;f_4446c(c);
r[1]=R32(r[5]+0x274u);
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[5]=r[1];}
if((N==V)){r[5]=0x9u;}
goto L_21d38;
L_21d14: r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
r[2]=0x32u;
r[14]=0x21d24u;f_51524(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x21d2cu;f_4fdb8(c);
r[3]=0x2710u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_21d38: r[0]=R32(r[4]+0x2cu);
r[14]=0x21d40u;f_4fdb0(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_21d14;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_21d4c: r[0]=r[6];
goto L_21cd4;
}
void f_21b0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x21b2cu;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[6]+0x30u);
r[2]=R32(r[6]+0x34u);
r[0]=r[2]-r[1];
r[14]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=R32(r[1]);}
if((Z||N!=V)){goto L_21d4c;}
r[6]=R32(r[1]);
r[9]=R32(r[6]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21d4c;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_21c2c;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c2c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c18;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21c04;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bf0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bdc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21bc8;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bc8: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bdc: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21bf0: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c04: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c18: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
L_21c2c: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21d4c;}
r[0]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x2u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x4u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[9]=r[3]+0x6u;
r[0]=R32(r[1]+(r[9]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21cd4;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21c2c;}
L_21cd4: r[1]=r[4];
r[14]=0x21cdcu;f_196cc(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x21ce4u;f_4fe7c(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x21cf0u;f_496e4(c);
r[14]=0x0u;
r[1]=r[4];
W8(r[0]+0x1cu,r[14]);
r[14]=0x21d00u;f_4446c(c);
r[1]=R32(r[5]+0x274u);
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[5]=r[1];}
if((N==V)){r[5]=0x9u;}
goto L_21d38;
L_21d14: r[0]=R32(r[4]+0x2cu);
r[1]=r[4];
r[2]=0x32u;
r[14]=0x21d24u;f_51524(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x21d2cu;f_4fdb8(c);
r[3]=0x2710u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_21d38: r[0]=R32(r[4]+0x2cu);
r[14]=0x21d40u;f_4fdb0(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_21d14;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_21d4c: r[0]=r[6];
goto L_21cd4;
}
void f_21d58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_21d60;
L_21d60: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=r[1];
r[14]=0x21d80u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x30u);
r[2]=R32(r[4]+0x34u);
r[0]=r[2]-r[1];
r[4]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[1]);}
if((Z||N!=V)){goto L_21f3c;}
r[9]=R32(r[1]);
r[3]=R32(r[9]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f3c;}
r[0]=r[4]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_21e80;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[14]=R32(r[0]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e80;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e6c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e58;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e44;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e30;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e1c;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e1c: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e30: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e44: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e58: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e6c: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e80: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f3c;}
r[0]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x2u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x4u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x6u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21e80;}
L_21f28: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_21f30: r[1]=r[5];
r[14]=0x21f38u;f_195e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_21f3c: r[0]=r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21f30;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_21d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=r[1];
r[14]=0x21d80u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x30u);
r[2]=R32(r[4]+0x34u);
r[0]=r[2]-r[1];
r[4]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[1]);}
if((Z||N!=V)){goto L_21f3c;}
r[9]=R32(r[1]);
r[3]=R32(r[9]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f3c;}
r[0]=r[4]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_21e80;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[14]=R32(r[0]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e80;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e6c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e58;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e44;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e30;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21e1c;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e1c: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e30: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e44: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e58: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e6c: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
L_21e80: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f3c;}
r[0]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x2u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x4u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[0]=r[3]+0x6u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_21f28;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21e80;}
L_21f28: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_21f30: r[1]=r[5];
r[14]=0x21f38u;f_195e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_21f3c: r[0]=r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_21f30;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_21f4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_21f54;
L_21f54: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[8]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[10]=r[1];
r[14]=0x21f78u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_221f0;}
r[1]=R32(r[8]+0x30u);
r[2]=R32(r[8]+0x34u);
r[0]=r[2]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[1]);}
if((Z||N!=V)){goto L_221f8;}
r[14]=R32(r[1]);
r[4]=R32(r[14]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f8;}
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22078;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22078;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22064;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22050;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2203c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22028;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22014;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22014: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22028: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_2203c: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22050: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22064: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22078: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f8;}
r[4]=R32(r[1]+(r[3]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[9]=r[3]+0x1u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x2u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[0]=r[3]+0x3u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[9]=r[3]+0x4u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x5u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[0]=r[3]+0x6u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x7u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22078;}
L_22120: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f0;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x22134u;f_19610(c);
r[0]=r[10];
r[14]=0x2213cu;f_3a7e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_221d0;}
r[1]=R32(r[8]+0x18u);
r[0]=r[1]+0x2bcu;
r[14]=0x22150u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_22174;}
goto L_221d0;
L_2215c: r[12]=R32(r[8]+0x18u);
r[1]=r[5];
r[0]=r[12]+0x2bcu;
r[14]=0x2216cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_221d0;}
L_22174: r[0]=r[5]+0x2bcu;
r[1]=r[6];
r[14]=0x22180u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2215c;}
r[0]=r[11];
r[1]=r[5];
r[14]=0x22194u;f_3d69c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2215c;}
r[1]=r[5];
r[0]=r[4];
r[14]=0x221a8u;f_19cf0(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[11];
r[14]=0x221b8u;f_3db88(c);
r[12]=R32(r[8]+0x18u);
r[1]=r[5];
r[0]=r[12]+0x2bcu;
r[14]=0x221c8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_22174;}
L_221d0: r[0]=r[10];
r[14]=0x221d8u;f_3a4f8(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2222c;}
L_221e0: r[0]=r[10];
r[14]=0x221e8u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22200;}
L_221f0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_221f8: r[4]=r[14];
goto L_22120;
L_22200: r[14]=0x22204u;f_41c54(c);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_221f0;}
r[0]=r[10];
r[14]=0x22214u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_222c8;}
r[0]=R32(r[8]+0x3cu);
r[1]=0x6u;
r[14]=0x22228u;f_29a58(c);
goto L_221f0;
L_2222c: r[0]=r[10];
r[14]=0x22234u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_221e0;}
r[0]=0xeeb14u;
r[14]=0x22244u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_222d8;}
L_2224c: r[2]=R32(r[8]+0x18u);
r[11]=R32(r[0]+0x20u);
r[0]=r[2]+0x2bcu;
r[14]=0x2225cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_22280;}
goto L_221e0;
L_22268: r[9]=R32(r[8]+0x18u);
r[1]=r[4];
r[0]=r[9]+0x2bcu;
r[14]=0x22278u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_221e0;}
L_22280: r[0]=r[4]+0x2bcu;
r[1]=r[6];
r[14]=0x2228cu;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_22268;}
r[0]=r[10];
r[14]=0x222a0u;f_3a75c(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x222acu;f_457a8(c);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[4];}
if((!Z&&N==V)){r[3]=R32(r[4]);}
if((!Z&&N==V)){r[1]=r[5];}
if((!Z&&N==V)){r[14]=0x222c4u;}
if((!Z&&N==V)){calli(c,R32(r[3]+0x40u));}
goto L_22268;
L_222c8: r[0]=R32(r[8]+0x3cu);
r[1]=0x5u;
r[14]=0x222d4u;f_29a58(c);
goto L_221f0;
L_222d8: r[14]=0xf7498u;
r[0]=0xeeb14u;
r[11]=R32(r[14]);
r[4]=R32(r[11]);
r[14]=0x222ecu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22300;}
L_222f4: r[0]=0xeeb14u;
r[14]=0x222fcu;f_8498(c);
goto L_2224c;
L_22300: r[0]=r[4];
r[1]=0xeeb14u;
r[14]=0x2230cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_222f4;}
r[3]=0xf74a0u;
r[1]=r[4];
r[0]=R32(r[3]);
r[3]=0xeeb14u;
r[14]=0x22328u;f_8368(c);
goto L_222f4;
}
void f_21f54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[8]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[10]=r[1];
r[14]=0x21f78u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_221f0;}
r[1]=R32(r[8]+0x30u);
r[2]=R32(r[8]+0x34u);
r[0]=r[2]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[1]);}
if((Z||N!=V)){goto L_221f8;}
r[14]=R32(r[1]);
r[4]=R32(r[14]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f8;}
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22078;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22078;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22064;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22050;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2203c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22028;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22014;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22014: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22028: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_2203c: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22050: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22064: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
L_22078: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f8;}
r[4]=R32(r[1]+(r[3]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[9]=r[3]+0x1u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x2u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[0]=r[3]+0x3u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[9]=r[3]+0x4u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x5u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[0]=r[3]+0x6u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22120;}
r[2]=r[3]+0x7u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22078;}
L_22120: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_221f0;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x22134u;f_19610(c);
r[0]=r[10];
r[14]=0x2213cu;f_3a7e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_221d0;}
r[1]=R32(r[8]+0x18u);
r[0]=r[1]+0x2bcu;
r[14]=0x22150u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_22174;}
goto L_221d0;
L_2215c: r[12]=R32(r[8]+0x18u);
r[1]=r[5];
r[0]=r[12]+0x2bcu;
r[14]=0x2216cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_221d0;}
L_22174: r[0]=r[5]+0x2bcu;
r[1]=r[6];
r[14]=0x22180u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2215c;}
r[0]=r[11];
r[1]=r[5];
r[14]=0x22194u;f_3d69c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2215c;}
r[1]=r[5];
r[0]=r[4];
r[14]=0x221a8u;f_19cf0(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[11];
r[14]=0x221b8u;f_3db88(c);
r[12]=R32(r[8]+0x18u);
r[1]=r[5];
r[0]=r[12]+0x2bcu;
r[14]=0x221c8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_22174;}
L_221d0: r[0]=r[10];
r[14]=0x221d8u;f_3a4f8(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2222c;}
L_221e0: r[0]=r[10];
r[14]=0x221e8u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22200;}
L_221f0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_221f8: r[4]=r[14];
goto L_22120;
L_22200: r[14]=0x22204u;f_41c54(c);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_221f0;}
r[0]=r[10];
r[14]=0x22214u;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_222c8;}
r[0]=R32(r[8]+0x3cu);
r[1]=0x6u;
r[14]=0x22228u;f_29a58(c);
goto L_221f0;
L_2222c: r[0]=r[10];
r[14]=0x22234u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_221e0;}
r[0]=0xeeb14u;
r[14]=0x22244u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_222d8;}
L_2224c: r[2]=R32(r[8]+0x18u);
r[11]=R32(r[0]+0x20u);
r[0]=r[2]+0x2bcu;
r[14]=0x2225cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_22280;}
goto L_221e0;
L_22268: r[9]=R32(r[8]+0x18u);
r[1]=r[4];
r[0]=r[9]+0x2bcu;
r[14]=0x22278u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_221e0;}
L_22280: r[0]=r[4]+0x2bcu;
r[1]=r[6];
r[14]=0x2228cu;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_22268;}
r[0]=r[10];
r[14]=0x222a0u;f_3a75c(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x222acu;f_457a8(c);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[4];}
if((!Z&&N==V)){r[3]=R32(r[4]);}
if((!Z&&N==V)){r[1]=r[5];}
if((!Z&&N==V)){r[14]=0x222c4u;}
if((!Z&&N==V)){calli(c,R32(r[3]+0x40u));}
goto L_22268;
L_222c8: r[0]=R32(r[8]+0x3cu);
r[1]=0x5u;
r[14]=0x222d4u;f_29a58(c);
goto L_221f0;
L_222d8: r[14]=0xf7498u;
r[0]=0xeeb14u;
r[11]=R32(r[14]);
r[4]=R32(r[11]);
r[14]=0x222ecu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22300;}
L_222f4: r[0]=0xeeb14u;
r[14]=0x222fcu;f_8498(c);
goto L_2224c;
L_22300: r[0]=r[4];
r[1]=0xeeb14u;
r[14]=0x2230cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_222f4;}
r[3]=0xf74a0u;
r[1]=r[4];
r[0]=R32(r[3]);
r[3]=0xeeb14u;
r[14]=0x22328u;f_8368(c);
goto L_222f4;
}
void f_22338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_22340;
L_22340: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=r[1];
r[14]=0x22364u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_22570;}
r[0]=r[5];
r[14]=0x22374u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22588;}
L_2237c: r[1]=R32(r[8]+0x30u);
r[9]=R32(r[8]+0x34u);
r[2]=r[9]-r[1];
r[9]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[1]);}
if((Z||N!=V)){goto L_22520;}
r[0]=R32(r[1]);
r[12]=R32(r[0]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22520;}
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[14]=0x0u;
if(Z){goto L_22474;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22474;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22460;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2244c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22438;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22424;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22410;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22410: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22424: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22438: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_2244c: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22460: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22474: r[2]=r[14]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22520;}
r[3]=R32(r[1]+(r[2]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[2]+0x1u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x3u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[14]+0x4u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x5u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[14]+0x6u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x7u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[14]=r[14]+0x8u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22474;}
L_2251c: r[0]=r[3];
L_22520: r[1]=r[5];
r[14]=0x22528u;f_1997c(c);
r[0]=R32(r[8]+0x14u);
r[14]=R32(r[5]+0x28u);
r[9]=R32(r[0]);
r[1]=R32(r[14]+0x1cu);
r[14]=0x22540u;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[6]=r[0];
if(!Z){goto L_22608;}
L_22550: r[0]=R32(r[5]+0x24u);
r[14]=0x22558u;f_4eeec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_225e0;}
L_22560: r[0]=R32(r[5]+0x2cu);
r[14]=0x22568u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22578;}
L_22570: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_22578: r[0]=R32(r[8]+0x3cu);
r[1]=0x4u;
r[14]=0x22584u;f_29a58(c);
goto L_22570;
L_22588: r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x22598u;
calli(c,R32(r[1]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2237c;}
r[10]=R32(r[5]+0x2cu);
r[0]=r[10];
r[14]=0x225acu;f_4fe7c(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x225b8u;f_496e4(c);
r[6]=r[0];
r[0]=0x0u;
W8(r[6]+0x1cu,r[0]);
r[0]=r[10];
r[14]=0x225ccu;f_4fdb8(c);
W32(r[6]+0x4u,r[0]);
r[0]=r[10];
r[14]=0x225d8u;f_4fdb0(c);
W32(r[6],r[0]);
goto L_2237c;
L_225e0: r[0]=r[5];
r[14]=0x225e8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227c4;}
r[3]=R32(r[8]);
r[0]=r[8];
r[1]=r[5];
r[14]=0x22604u;
calli(c,R32(r[3]+0x1cu));
goto L_22560;
L_22608: r[1]=r[4];
r[14]=0x22610u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22550;}
r[1]=R32(r[8]+0x30u);
r[0]=R32(r[8]+0x34u);
r[4]=r[0]-r[1];
r[14]=(uint32_t)((int32_t)r[4]>>2);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=R32(r[1]);}
if((Z||N!=V)){goto L_227dc;}
r[4]=R32(r[1]);
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227dc;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22710;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22710;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226fc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226e8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226d4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226c0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226ac;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226ac: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226c0: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226d4: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226e8: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226fc: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_22710: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227dc;}
r[0]=R32(r[1]+(r[3]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x2u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x4u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x6u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22710;}
L_227b8: r[1]=r[5];
r[14]=0x227c0u;f_1969c(c);
goto L_22550;
L_227c4: r[2]=R32(r[8]);
r[0]=r[8];
r[1]=r[5];
r[14]=0x227d8u;
calli(c,R32(r[2]+0x18u));
goto L_22560;
L_227dc: r[0]=r[4];
goto L_227b8;
}
void f_22340(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[5]=r[1];
r[14]=0x22364u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_22570;}
r[0]=r[5];
r[14]=0x22374u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22588;}
L_2237c: r[1]=R32(r[8]+0x30u);
r[9]=R32(r[8]+0x34u);
r[2]=r[9]-r[1];
r[9]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[1]);}
if((Z||N!=V)){goto L_22520;}
r[0]=R32(r[1]);
r[12]=R32(r[0]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22520;}
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[14]=0x0u;
if(Z){goto L_22474;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22474;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22460;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2244c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22438;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22424;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22410;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22410: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22424: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22438: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_2244c: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22460: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
L_22474: r[2]=r[14]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22520;}
r[3]=R32(r[1]+(r[2]<<2));
r[6]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[2]+0x1u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x3u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[14]+0x4u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x5u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[3]=r[14]+0x6u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[6]=r[14]+0x7u;
r[3]=R32(r[1]+(r[6]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2251c;}
r[14]=r[14]+0x8u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22474;}
L_2251c: r[0]=r[3];
L_22520: r[1]=r[5];
r[14]=0x22528u;f_1997c(c);
r[0]=R32(r[8]+0x14u);
r[14]=R32(r[5]+0x28u);
r[9]=R32(r[0]);
r[1]=R32(r[14]+0x1cu);
r[14]=0x22540u;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[6]=r[0];
if(!Z){goto L_22608;}
L_22550: r[0]=R32(r[5]+0x24u);
r[14]=0x22558u;f_4eeec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_225e0;}
L_22560: r[0]=R32(r[5]+0x2cu);
r[14]=0x22568u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22578;}
L_22570: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_22578: r[0]=R32(r[8]+0x3cu);
r[1]=0x4u;
r[14]=0x22584u;f_29a58(c);
goto L_22570;
L_22588: r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x22598u;
calli(c,R32(r[1]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2237c;}
r[10]=R32(r[5]+0x2cu);
r[0]=r[10];
r[14]=0x225acu;f_4fe7c(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x225b8u;f_496e4(c);
r[6]=r[0];
r[0]=0x0u;
W8(r[6]+0x1cu,r[0]);
r[0]=r[10];
r[14]=0x225ccu;f_4fdb8(c);
W32(r[6]+0x4u,r[0]);
r[0]=r[10];
r[14]=0x225d8u;f_4fdb0(c);
W32(r[6],r[0]);
goto L_2237c;
L_225e0: r[0]=r[5];
r[14]=0x225e8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227c4;}
r[3]=R32(r[8]);
r[0]=r[8];
r[1]=r[5];
r[14]=0x22604u;
calli(c,R32(r[3]+0x1cu));
goto L_22560;
L_22608: r[1]=r[4];
r[14]=0x22610u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22550;}
r[1]=R32(r[8]+0x30u);
r[0]=R32(r[8]+0x34u);
r[4]=r[0]-r[1];
r[14]=(uint32_t)((int32_t)r[4]>>2);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=R32(r[1]);}
if((Z||N!=V)){goto L_227dc;}
r[4]=R32(r[1]);
r[2]=R32(r[4]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227dc;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22710;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22710;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226fc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226e8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226d4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226c0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_226ac;}
r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226ac: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226c0: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226d4: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226e8: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_226fc: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[12]=R32(r[0]);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
L_22710: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227dc;}
r[0]=R32(r[1]+(r[3]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x1u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x2u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x3u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x4u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[0]=r[3]+0x5u;
r[0]=R32(r[1]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[12]=r[3]+0x6u;
r[0]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[0]);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_227b8;}
r[2]=r[3]+0x7u;
r[0]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22710;}
L_227b8: r[1]=r[5];
r[14]=0x227c0u;f_1969c(c);
goto L_22550;
L_227c4: r[2]=R32(r[8]);
r[0]=r[8];
r[1]=r[5];
r[14]=0x227d8u;
calli(c,R32(r[2]+0x18u));
goto L_22560;
L_227dc: r[0]=r[4];
goto L_227b8;
}
void f_227e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_227ec;
L_227ec: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x2280cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[4];
r[14]=0x2281cu;f_4c4d4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x22830u;f_4faf4(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x22840u;
calli(c,R32(r[1]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x22850u;f_4fe34(c);
r[12]=R32(r[6]+0x30u);
r[9]=R32(r[6]+0x34u);
r[2]=r[0];
r[0]=r[9]-r[12];
r[0]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=R32(r[12]);}
if((Z||N!=V)){goto L_229f8;}
r[6]=R32(r[12]);
r[14]=R32(r[6]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f8;}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[9]=0x0u;
if(Z){goto L_2294c;}
r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2294c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22938;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22924;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22910;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_228fc;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_228e8;}
r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_228e8: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_228fc: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22910: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22924: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22938: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_2294c: r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f8;}
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[1]+0x1u;
r[3]=R32(r[12]+(r[3]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[1]=r[9]+0x3u;
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[9]+0x4u;
r[3]=R32(r[12]+(r[3]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[14]=r[9]+0x5u;
r[3]=R32(r[12]+(r[14]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[9]+0x6u;
r[3]=R32(r[12]+(r[3]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[1]=r[9]+0x7u;
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[9]=r[9]+0x8u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2294c;}
L_229f4: r[6]=r[3];
L_229f8: r[0]=r[6];
r[1]=r[4];
r[14]=0x22a04u;f_1984c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_227ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x2280cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[4];
r[14]=0x2281cu;f_4c4d4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x22830u;f_4faf4(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x22840u;
calli(c,R32(r[1]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x22850u;f_4fe34(c);
r[12]=R32(r[6]+0x30u);
r[9]=R32(r[6]+0x34u);
r[2]=r[0];
r[0]=r[9]-r[12];
r[0]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=R32(r[12]);}
if((Z||N!=V)){goto L_229f8;}
r[6]=R32(r[12]);
r[14]=R32(r[6]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f8;}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[9]=0x0u;
if(Z){goto L_2294c;}
r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2294c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22938;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22924;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22910;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_228fc;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_228e8;}
r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_228e8: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_228fc: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22910: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22924: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_22938: r[9]=r[9]+0x1u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
L_2294c: r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f8;}
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[1]+0x1u;
r[3]=R32(r[12]+(r[3]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[1]=r[9]+0x3u;
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[9]+0x4u;
r[3]=R32(r[12]+(r[3]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[14]=r[9]+0x5u;
r[3]=R32(r[12]+(r[14]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[3]=r[9]+0x6u;
r[3]=R32(r[12]+(r[3]<<2));
r[1]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[1]=r[9]+0x7u;
r[3]=R32(r[12]+(r[1]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_229f4;}
r[9]=r[9]+0x8u;
r[3]=R32(r[12]+(r[9]<<2));
r[14]=R32(r[3]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2294c;}
L_229f4: r[6]=r[3];
L_229f8: r[0]=r[6];
r[1]=r[4];
r[14]=0x22a04u;f_1984c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_22a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[12]=R32(r[0]+0x30u);
r[4]=r[0];
r[0]=R32(r[0]+0x34u);
r[3]=r[0]-r[12];
r[9]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[5]=R32(r[12]);}
if((Z||N!=V)){goto L_22bc8;}
r[5]=R32(r[12]);
r[2]=R32(r[5]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bc8;}
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22b0c;}
r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[14]=R32(r[0]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22b0c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22af8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22ae4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22ad0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22abc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22aa8;}
r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22aa8: r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22abc: r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22ad0: r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22ae4: r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22af8: r[2]=r[2]+0x1u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
L_22b0c: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bc8;}
r[0]=R32(r[12]+(r[3]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x1u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x2u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x3u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x4u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x5u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[0]=r[3]+0x6u;
r[0]=R32(r[12]+(r[0]<<2));
r[2]=R32(r[0]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22bb4;}
r[2]=r[3]+0x7u;
r[0]=R32(r[12]+(r[2]<<2));
r[3]=R32(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22b0c;}
L_22bb4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_22bbc: r[1]=R32(r[4]+0x48u);
r[14]=0x22bc4u;f_1b28c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_22bc8: r[0]=r[5];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22bbc;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_22bd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[8]=r[1];
r[1]=R32(r[13]+0x40u);
r[6]=r[0];
r[5]=r[3];
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[0]+0x30u);
r[0]=R32(r[0]+0x34u);
W32(r[13]+0x8u,r[2]);
r[10]=R32(r[13]+0x38u);
r[3]=r[0]-r[1];
r[11]=R8(r[13]+0x3cu);
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[1]);}
if((Z||N!=V)){goto L_22e14;}
r[14]=R32(r[1]);
r[2]=R32(r[14]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22e14;}
r[4]=r[12]-0x1u;
{uint32_t x=r[4],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_22d00;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22d00;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22cec;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22cd8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22cc4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22cb0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22c9c;}
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22c9c: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22cb0: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22cc4: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22cd8: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22cec: r[2]=r[2]+0x1u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
L_22d00: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22e14;}
r[4]=R32(r[1]+(r[3]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[9]=r[3]+0x1u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[2]=r[3]+0x2u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[0]=r[3]+0x3u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[9]=r[3]+0x4u;
r[4]=R32(r[1]+(r[9]<<2));
r[2]=R32(r[4]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[2]=r[3]+0x5u;
r[4]=R32(r[1]+(r[2]<<2));
r[0]=R32(r[4]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[0]=r[3]+0x6u;
r[4]=R32(r[1]+(r[0]<<2));
r[9]=R32(r[4]);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22da8;}
r[2]=r[3]+0x7u;
r[4]=R32(r[1]+(r[2]<<2));
r[3]=R32(r[4]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22d00;}
L_22da8: {uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22e20;}
L_22db0: r[0]=R32(r[6]+0x14u);
r[1]=r[8];
r[2]=R32(r[0]);
r[14]=0x22dc4u;
calli(c,R32(r[2]+0x0u));
r[1]=r[0];
r[0]=r[5];
r[14]=0x22dd0u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22e7c;}
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22eac;}
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[2]=r[8];
r[3]=r[3]+0x1u;
W32(r[13],r[10]);
r[14]=0x22dfcu;f_1b454(c);
L_22dfc: r[14]=0x22e00u;f_41c54(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22e58;}
L_22e08: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_22e14: {uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[14];
if(!Z){goto L_22db0;}
L_22e20: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22db0;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_22f1c;}
r[2]=r[3];
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x22e4cu;f_1b41c(c);
r[14]=0x22e50u;f_41c54(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22e08;}
L_22e58: r[0]=R32(r[6]+0x18u);
r[1]=0x75u;
r[2]=0x0u;
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x30u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_22e7c: r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22ee0;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22ec8;}
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[2]=r[8];
r[3]=r[11];
W32(r[13],r[10]);
r[14]=0x22ea8u;f_1b454(c);
goto L_22dfc;
L_22eac: r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[2]=r[8];
r[3]=0x1u;
W32(r[13],r[10]);
r[14]=0x22ec4u;f_1b4d0(c);
goto L_22dfc;
L_22ec8: r[0]=r[4];
r[1]=R32(r[6]+0x48u);
r[2]=r[8];
r[3]=r[10];
r[14]=0x22edcu;f_1b498(c);
goto L_22dfc;
L_22ee0: r[14]=0x22ee4u;f_41c54(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x76u;}
if(Z){r[0]=R32(r[6]+0x18u);}
if(Z){r[2]=0x0u;}
if(Z){r[3]=R32(r[0]);}
if(Z){r[14]=0x22f00u;}
if(Z){calli(c,R32(r[3]+0x30u));}
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[2]=r[8];
r[3]=0x0u;
W32(r[13],r[10]);
r[14]=0x22f18u;f_1b4d0(c);
goto L_22e08;
L_22f1c: r[2]=(uint32_t)(int16_t)r[8];
r[1]=(uint32_t)((int32_t)r[8]>>16);
r[3]=R32(r[6]+0x18u);
r[12]=(r[2]<<4);
r[14]=(r[1]<<4);
r[0]=r[12]+0x8u;
r[9]=r[14]+0x8u;
W32(r[13]+0x10u,r[0]);
r[1]=r[14]+0x8u;
r[0]=r[3]+0x344u;
r[2]=r[12]+0x8u;
W32(r[13]+0xcu,r[9]);
r[14]=0x22f50u;f_3e1c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if(Z){goto L_22fa4;}
r[2]=r[0];
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x22f74u;f_1b3e4(c);
r[14]=0x22f78u;f_41c54(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22e08;}
r[0]=R32(r[6]+0x18u);
r[1]=0x75u;
r[2]=R32(r[13]+0x4u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x30u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_22fa4: r[14]=R32(r[6]+0x18u);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[0]=r[14]+0x344u;
r[14]=0x22fb8u;f_3e5c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_22db0;}
r[1]=R32(r[6]+0x48u);
r[0]=r[4];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x22fd4u;f_1b3ac(c);
r[14]=0x22fd8u;f_41c54(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_22e08;}
r[0]=R32(r[6]+0x18u);
r[1]=0x75u;
r[2]=R32(r[13]+0x14u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x30u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_23004(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[4]=r[0];
r[10]=r[1];
r[1]=R32(r[4]+0x18u);
r[8]=r[2];
r[5]=0x0u;
r[0]=r[1]+0x124u;
r[14]=0x23030u;f_49378(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_23078;}
L_23038: r[0]=R32(r[4]+0x18u);
r[1]=r[5];
r[0]=r[0]+0x124u;
r[14]=0x23048u;f_4933c(c);
r[6]=r[0];
r[1]=r[6];
r[0]=r[8];
r[14]=0x23058u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23084;}
r[5]=r[5]+0x1u;
L_23064: r[1]=R32(r[4]+0x18u);
r[0]=r[1]+0x124u;
r[14]=0x23070u;f_49378(c);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_23038;}
L_23078: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_23084: W32(r[13]+0x4u,r[0]);
r[2]=0x0u;
r[0]=r[4];
r[1]=r[10];
r[3]=r[6];
W32(r[13],r[8]);
W32(r[13]+0x8u,r[2]);
r[14]=0x230a4u;f_22bd8(c);
r[5]=r[5]+0x1u;
goto L_23064;
}
void f_230ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[9]=R8(r[13]+0x14u);
r[12]=R32(r[13]+0x18u);
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[9]);W32(t+8,r[12]);}
r[14]=0x230c8u;f_22bd8(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_230d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x10u;
goto L_230d8;
L_230d8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=r[1];
r[6]=r[1];
r[14]=0x230f0u;f_40d88(c);
r[1]=r[0];
r[0]=R32(r[5]+0x14u);
r[3]=R32(r[0]);
r[14]=0x23104u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[6];
r[14]=0x23114u;f_40d18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_232d4;}
L_2311c: r[1]=R32(r[5]+0x30u);
r[2]=R32(r[5]+0x34u);
r[0]=r[2]-r[1];
r[5]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[1]);}
if((Z||N!=V)){goto L_232c0;}
r[0]=R32(r[1]);
r[9]=R32(r[0]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232c0;}
r[12]=r[5]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[14]=0x0u;
if(Z){goto L_23214;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23214;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23200;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231ec;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231d8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231c4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231b0;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231b0: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231c4: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231d8: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231ec: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_23200: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_23214: r[2]=r[14]+0x1u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232c0;}
r[3]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[2]+0x1u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x3u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[14]+0x4u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x5u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[14]+0x6u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x7u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[14]=r[14]+0x8u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_23214;}
L_232bc: r[0]=r[3];
L_232c0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=r[6];
r[14]=0x232d0u;f_195f8(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_232d4: r[0]=r[6];
r[14]=0x232dcu;f_40cb8(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2311c;}
r[0]=r[6];
r[1]=r[4];
r[14]=0x232f0u;f_40f3c(c);
goto L_2311c;
}
void f_230d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=r[1];
r[6]=r[1];
r[14]=0x230f0u;f_40d88(c);
r[1]=r[0];
r[0]=R32(r[5]+0x14u);
r[3]=R32(r[0]);
r[14]=0x23104u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[6];
r[14]=0x23114u;f_40d18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_232d4;}
L_2311c: r[1]=R32(r[5]+0x30u);
r[2]=R32(r[5]+0x34u);
r[0]=r[2]-r[1];
r[5]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=R32(r[1]);}
if((Z||N!=V)){goto L_232c0;}
r[0]=R32(r[1]);
r[9]=R32(r[0]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232c0;}
r[12]=r[5]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[14]=0x0u;
if(Z){goto L_23214;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23214;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23200;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231ec;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231d8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231c4;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_231b0;}
r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231b0: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231c4: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231d8: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_231ec: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_23200: r[14]=r[14]+0x1u;
r[3]=R32(r[1]+(r[14]<<2));
r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
L_23214: r[2]=r[14]+0x1u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232c0;}
r[3]=R32(r[1]+(r[2]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[2]+0x1u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x3u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[14]+0x4u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x5u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[3]=r[14]+0x6u;
r[3]=R32(r[1]+(r[3]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[12]=r[14]+0x7u;
r[3]=R32(r[1]+(r[12]<<2));
r[9]=R32(r[3]);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_232bc;}
r[14]=r[14]+0x8u;
r[3]=R32(r[1]+(r[14]<<2));
r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_23214;}
L_232bc: r[0]=r[3];
L_232c0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=r[6];
r[14]=0x232d0u;f_195f8(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_232d4: r[0]=r[6];
r[14]=0x232dcu;f_40cb8(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2311c;}
r[0]=r[6];
r[1]=r[4];
r[14]=0x232f0u;f_40f3c(c);
goto L_2311c;
}
void f_232f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee7a0u;
return;
}
void f_23300(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf80acu;
r[2]=r[1]+0x40u;
r[3]=r[1]+0x60u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[3]);
r[14]=0x23324u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_23330(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[3]=R32(r[1]);
r[8]=r[0];
r[10]=r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2341c;}
r[4]=r[1]+0x4u;
goto L_23368;
L_2335c: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2341c;}
L_23368: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2335c;}
{uint32_t x=r[1],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2335c;}
r[1]=r[1]-0x1u;
r[0]=r[8]+0x124u;
r[6]=R32(r[4]+0x4u);
r[5]=R32(r[4]+0x8u);
r[14]=0x23390u;f_4933c(c);
r[12]=R32(r[4]+0x18u);
r[1]=R32(r[4]+0xcu);
r[9]=(uint32_t)(int16_t)r[5];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[4]+0x10u);
if(!Z){r[3]=0x1038fau;}
if(Z){r[3]=r[0]+0x100u;}
r[11]=r[0];
if(Z){r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);}
if(!Z){r[0]=(uint32_t)(int16_t)R16(r[3]);}
r[3]=r[9]|(r[6]<<16);
W32(r[13],r[0]);
r[0]=r[13]+0xcu;
r[14]=0x233c8u;f_490e8(c);
r[1]=R32(r[4]+0x1cu);
r[5]=R32(r[8]);
r[0]=r[13]+0x4u;
W32(r[13]+0x24u,r[1]);
r[2]=r[13]+0xcu;
r[1]=r[8];
r[14]=0x233e8u;
calli(c,R32(r[5]+0x10u));
r[0]=R32(r[4]+0x18u);
{uint32_t t=r[13]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
r[1]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_23428;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2335c;}
r[0]=r[5];
r[2]=R32(r[8]+0x134u);
r[14]=0x23410u;f_1f340(c);
r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_23368;}
L_2341c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_23428: r[0]=R32(r[5]+0x2cu);
r[1]=r[11];
r[14]=0x23434u;f_4fe8c(c);
r[0]=r[5];
r[1]=0x0u;
r[2]=R32(r[8]+0x134u);
r[14]=0x23444u;f_1f340(c);
goto L_2335c;
}
void f_2344c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0xf80acu;
r[4]=r[0];
r[2]=r[1]+0x40u;
r[3]=r[1]+0x60u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[3]);
r[14]=0x23474u;f_af464(c);
r[0]=r[4];
r[14]=0x2347cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_23488(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[3]=R32(r[1]);
r[8]=r[0];
r[10]=r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_23574;}
r[4]=r[1]+0x4u;
goto L_234c0;
L_234b4: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23574;}
L_234c0: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_234b4;}
{uint32_t x=r[1],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_234b4;}
r[1]=r[1]-0x1u;
r[0]=r[8]+0x124u;
r[6]=R32(r[4]+0x4u);
r[5]=R32(r[4]+0x8u);
r[14]=0x234e8u;f_4933c(c);
r[12]=R32(r[4]+0x18u);
r[1]=R32(r[4]+0xcu);
r[9]=(uint32_t)(int16_t)r[5];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[4]+0x10u);
if(!Z){r[3]=0x1038fau;}
if(Z){r[3]=r[0]+0x100u;}
r[11]=r[0];
if(Z){r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);}
if(!Z){r[0]=(uint32_t)(int16_t)R16(r[3]);}
r[3]=r[9]|(r[6]<<16);
W32(r[13],r[0]);
r[0]=r[13]+0xcu;
r[14]=0x23520u;f_490e8(c);
r[1]=R32(r[4]+0x1cu);
r[5]=R32(r[8]);
r[0]=r[13]+0x4u;
W32(r[13]+0x24u,r[1]);
r[2]=r[13]+0xcu;
r[1]=r[8];
r[14]=0x23540u;
calli(c,R32(r[5]+0x14u));
r[0]=R32(r[4]+0x18u);
{uint32_t t=r[13]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
r[1]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_23580;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_234b4;}
r[0]=r[5];
r[2]=R32(r[8]+0x134u);
r[14]=0x23568u;f_1f340(c);
r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_234c0;}
L_23574: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_23580: r[0]=R32(r[5]+0x2cu);
r[1]=r[11];
r[14]=0x2358cu;f_4fe8c(c);
r[0]=r[5];
r[1]=0x0u;
r[2]=R32(r[8]+0x134u);
r[14]=0x2359cu;f_1f340(c);
goto L_234b4;
}
void f_235a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x1cu);
W32(r[1],r[0]);
r[2]=r[0]+r[3];
r[14]=R32(r[0]+r[3]);
W32(r[0]+0x1cu,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_23884;}
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[1]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[9]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23884;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23758;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23728;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23700;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_236d8;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_236b0;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23688;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23660;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23660: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23688: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_236b0: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_236d8: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23700: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23728: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23884;}
L_23758: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_23758;}
L_23884: r[1]=R32(r[0]+0x14u);
r[2]=r[0]+r[1];
r[14]=R32(r[0]+r[1]);
W32(r[0]+0x14u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_23b58;}
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[1]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[9]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23b58;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23a2c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_239fc;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_239d4;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_239ac;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23984;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2395c;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23934;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23934: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_2395c: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23984: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_239ac: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_239d4: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_239fc: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23b58;}
L_23a2c: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_23a2c;}
L_23b58: r[3]=R32(r[0]+0x18u);
r[2]=r[0]+r[3];
r[14]=R32(r[0]+r[3]);
W32(r[0]+0x18u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_23e2c;}
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[1]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[2]+0x20u,r[9]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23e2c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23d00;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23cd0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23ca8;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23c80;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23c58;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23c30;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23c08;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23c08: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23c30: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23c58: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23c80: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23ca8: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23cd0: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_23e2c;}
L_23d00: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_23d00;}
L_23e2c: r[1]=R32(r[0]+0x20u);
r[2]=r[0]+r[1];
r[14]=R32(r[0]+r[1]);
W32(r[0]+0x20u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24100;}
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[1]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[2]+0x20u,r[9]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_24100;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23fd4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23fa4;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23f7c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23f54;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23f2c;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23f04;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_23edc;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23edc: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23f04: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23f2c: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23f54: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23f7c: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_23fa4: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_24100;}
L_23fd4: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x20u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x20u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_23fd4;}
L_24100: r[3]=R32(r[0]+0x24u);
r[2]=r[0]+r[3];
r[14]=R32(r[0]+r[3]);
W32(r[0]+0x24u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_243d4;}
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[1]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[9]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_243d4;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_242a8;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24278;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24250;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24228;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24200;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_241d8;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_241b0;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_241b0: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_241d8: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24200: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24228: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24250: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24278: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_243d4;}
L_242a8: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x18u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x18u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_242a8;}
L_243d4: r[1]=R32(r[0]+0x28u);
r[2]=r[0]+r[1];
r[14]=R32(r[0]+r[1]);
W32(r[0]+0x28u,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_246a8;}
r[3]=r[14]-0x1u;
r[1]=0x0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
r[12]=r[3]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[1]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_246a8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2457c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2454c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24524;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_244fc;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_244d4;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_244ac;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24484;}
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24484: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_244ac: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_244d4: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_244fc: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_24524: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14];
L_2454c: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((Z||N!=V)){goto L_246a8;}
L_2457c: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
r[12]=r[9]+0x1u;
r[1]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
r[1]=r[9]+0x3u;
r[12]=r[14]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
r[1]=r[14]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x10u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x10u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if((!Z&&N==V)){goto L_2457c;}
L_246a8: r[3]=R32(r[0]+0x2cu);
r[2]=r[0]+r[3];
r[14]=R32(r[0]+r[3]);
W32(r[0]+0x2cu,r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24878;}
r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x1cu);
r[9]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+r[3];
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
r[12]=r[1]&0x3u;
r[1]=r[9]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x1cu,r[9]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24878;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_247b0;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24778;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24748;}
r[2]=R32(r[3]+0x18u);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
W32(r[3]+0x18u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
L_24748: r[2]=R32(r[3]+0x18u);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
W32(r[3]+0x18u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
L_24778: r[2]=R32(r[3]+0x18u);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
W32(r[3]+0x18u,r[9]);
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24878;}
L_247b0: r[2]=r[14]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x18u);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[9]=r[12]+r[3];
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
W32(r[3]+0x18u,r[9]);
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
r[12]=r[1]+0x1u;
r[2]=R32(r[3]+0x18u);
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
W32(r[3]+0x18u,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
r[2]=R32(r[3]+0x18u);
r[1]=r[12]+0x1u;
r[9]=r[2]+r[3];
r[2]=r[14]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x18u,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[12]+0x2u;
r[9]=R32(r[3]+0x18u);
r[2]=r[9]+r[3];
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x18u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x1cu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[12]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x1cu,r[2]);}
if((Z||N!=V)){W32(r[3]+0x1cu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_247b0;}
L_24878: r[1]=R32(r[0]+0xcu);
r[9]=R32(r[0]+0x10u);
r[3]=R32(r[0]+0x30u);
r[12]=r[1]+r[0];
r[2]=r[9]+r[0];
r[1]=r[3]+r[0];
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x30u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_248a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]);
r[2]=r[0]+r[3];
r[4]=R32(r[0]+r[3]);
W32(r[0],r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[2]+0x4u;
r[5]=0x0u;
L_248c8: r[1]=R32(r[0]+0x4u);
r[9]=R32(r[0]);
r[14]=R32(r[0]+r[1]);
r[2]=r[9]+r[0];
W32(r[0],r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[1];
W32(r[0]+0x4u,r[2]);
if((Z||N!=V)){goto L_24b58;}
r[3]=r[2]+0x4u;
r[2]=R32(r[2]+0x8u);
r[9]=0x0u;
r[1]=r[14]-0x1u;
r[2]=r[2]+r[3];
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[1]&0x3u;
r[2]=r[2]+r[3];
W32(r[3]+0x8u,r[2]);
r[2]=R32(r[3]+0xcu);
r[1]=r[9]+0x1u;
if((Z||N!=V)){W32(r[3]+0x10u,r[9]);}
r[2]=r[2]+r[3];
W32(r[3]+0xcu,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24b58;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24a34;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_249e8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_249a0;}
r[12]=R32(r[3]+0x4u);
r[9]=R32(r[3]+0x8u);
r[2]=r[12]+r[3];
r[12]=r[9]+r[3];
{uint32_t t=r[3]+4;W32(t+0,r[2]);W32(t+4,r[12]);}
r[2]=R32(r[3]+0xcu);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
W32(r[3]+0xcu,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
L_249a0: r[9]=R32(r[3]+0x4u);
r[2]=R32(r[3]+0x8u);
r[12]=r[9]+r[3];
W32(r[3]+0x4u,r[12]);
r[9]=r[2]+r[3];
r[12]=R32(r[3]+0xcu);
W32(r[3]+0x8u,r[9]);
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+r[3];
W32(r[3]+0xcu,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
L_249e8: {uint32_t t=r[3]+4;r[2]=R32(t+0);r[12]=R32(t+4);}
r[9]=r[2]+r[3];
r[2]=r[12]+r[3];
W32(r[3]+0x8u,r[2]);
r[2]=r[14]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
r[9]=R32(r[3]+0xcu);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
r[12]=r[9]+r[3];
r[1]=r[1]+0x1u;
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
W32(r[3]+0xcu,r[12]);
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24b58;}
L_24a34: r[12]=R32(r[3]+0x4u);
r[2]=R32(r[3]+0x8u);
r[9]=r[12]+r[3];
W32(r[3]+0x4u,r[9]);
r[12]=r[2]+r[3];
r[9]=R32(r[3]+0xcu);
W32(r[3]+0x8u,r[12]);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+r[3];
W32(r[3]+0xcu,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
r[12]=r[1]+0x1u;
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
{uint32_t t=r[3]+4;r[1]=R32(t+0);r[9]=R32(t+4);}
r[2]=r[1]+r[3];
r[1]=r[9]+r[3];
W32(r[3]+0x4u,r[2]);
W32(r[3]+0x8u,r[1]);
r[2]=R32(r[3]+0xcu);
r[1]=r[14]-0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
W32(r[3]+0xcu,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
r[2]=R32(r[3]+0x4u);
r[1]=r[12]+0x1u;
r[9]=r[2]+r[3];
r[2]=R32(r[3]+0x8u);
W32(r[3]+0x4u,r[9]);
r[9]=r[2]+r[3];
r[2]=R32(r[3]+0xcu);
W32(r[3]+0x8u,r[9]);
r[9]=r[2]+r[3];
r[2]=r[14]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xcu,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[12]+0x2u;
r[9]=R32(r[3]+0x4u);
r[2]=r[9]+r[3];
r[9]=R32(r[3]+0x8u);
W32(r[3]+0x4u,r[2]);
r[2]=r[9]+r[3];
r[9]=R32(r[3]+0xcu);
W32(r[3]+0x8u,r[2]);
r[2]=r[9]+r[3];
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xcu,r[2]);
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[2]=R32(r[3]+0x10u);}
r[1]=r[12]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0x10u,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_24a34;}
L_24b58: r[3]=r[4]-0x1u;
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[0]+0x8u);}
r[5]=r[5]+0x1u;
if((N==V)){W32(r[0]+0x8u,r[3]);}
if((N!=V)){r[3]=r[0]+r[3];}
if((N!=V)){W32(r[0]+0x8u,r[3]);}
if((N!=V)){r[0]=r[3];}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_248c8;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_24b88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]);
r[6]=r[0];
r[4]=r[1];
r[14]=0x24ba4u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_24bb4;}
L_24bac: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_24bb4: r[1]=R32(r[4]);
r[0]=r[4];
r[5]=R32(r[6]+0x2cu);
r[14]=0x24bc8u;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x24bd4u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24bac;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x24be4u;f_4ff14(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_24bac;}
r[0]=R32(r[4]+0x28u);
r[5]=R32(r[0]+0x1cu);
r[0]=R32(r[4]+0x2cu);
r[14]=0x24bfcu;f_50e20(c);
r[2]=R32(r[6]);
r[1]=r[5];
r[4]=r[0];
r[0]=r[6];
r[14]=0x24c14u;
calli(c,R32(r[2]+0x30u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_24c24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[8]=r[0];
r[0]=R32(r[0]+0x24u);
r[5]=r[1];
r[10]=r[2];
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24c5c;}
L_24c50: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_24c5c: r[1]=0x14u;
r[14]=0x24c64u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_24c50;}
r[0]=0xf8124u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[4]);}
r[0]=~0x0u;
W32(r[6]+0x8u,r[0]);
if(!Z){r[3]=R32(r[5]);}
if(!Z){r[0]=r[5];}
W32(r[13]+0x8u,r[5]);
if(!Z){r[14]=0x24c94u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[3]=r[13]+0x8u;
W32(r[6]+0xcu,r[10]);
W32(r[3]+0x4u,r[0]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24cd0;}
r[9]=R32(r[0]);
r[14]=0x24cc4u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24ce4;}
L_24cd0: r[0]=r[6];
r[1]=r[8];
r[2]=0x2u;
r[14]=0x24ce0u;f_427e4(c);
goto L_24c50;
L_24ce4: r[12]=R32(r[6]+0x4u);
r[0]=R32(r[12]+0x2cu);
r[14]=0x24cf0u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_24da8;}
r[0]=R32(r[6]+0x4u);
r[1]=r[8];
r[14]=0x24d04u;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24db8;}
r[0]=R32(r[8]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_24c50;}
r[1]=0xcu;
r[14]=0x24d24u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_24c50;}
r[0]=0xf8160u;
W32(r[4]+0x4u,r[5]);
r[3]=~0x0u;
W32(r[4],r[0]);
r[0]=R32(r[6]+0x4u);
W32(r[4]+0x8u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){r[3]=R32(r[0]);}
if(Z){r[0]=r[3];}
if(!Z){r[14]=0x24d5cu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24d8c;}
r[9]=R32(r[0]);
r[14]=0x24d80u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24de0;}
L_24d8c: r[0]=r[4];
r[1]=r[8];
r[2]=0x0u;
r[14]=0x24d9cu;f_427e4(c);
L_24d9c: r[2]=0x1u;
W8(r[6]+0x10u,r[2]);
goto L_24c50;
L_24da8: r[0]=r[6];
r[1]=r[8];
r[14]=0x24db4u;f_427e4(c);
goto L_24c50;
L_24db8: r[1]=R32(r[6]+0x4u);
r[0]=r[8];
r[2]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0xcu;}
r[3]=0xcu;
r[14]=0x24dd4u;f_42804(c);
r[0]=0x0u;
W8(r[6]+0x10u,r[0]);
goto L_24c50;
L_24de0: r[12]=R32(r[4]+0x4u);
r[0]=R32(r[12]+0x2cu);
r[14]=0x24decu;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24d8c;}
r[0]=R32(r[4]+0x4u);
r[1]=r[8];
r[14]=0x24e00u;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_24e1c;}
r[0]=r[4];
r[1]=r[8];
r[2]=0x3u;
r[14]=0x24e18u;f_427e4(c);
goto L_24d9c;
L_24e1c: r[0]=R32(r[4]+0x4u);
r[1]=r[8];
r[2]=0x1000u;
r[3]=R32(r[0]);
r[14]=0x24e34u;
calli(c,R32(r[3]+0x38u));
goto L_24d9c;
}
void f_24e40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeb3cu;
return;
}
void f_24e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeb48u;
return;
}
void f_24e58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_24e5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x4u);
r[5]=r[3];
r[4]=0x0u;
r[6]=r[2];
r[1]=r[13];
r[2]=R32(r[0]);
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0x24e90u;
calli(c,R32(r[2]+0x8u));
r[1]=R32(r[5]);
r[0]=~0x7u;
r[3]=r[0]+0x7u;
r[2]=r[13];
r[12]=R32(r[1]);
W8(r[13]+0xau,r[0]);
W8(r[13]+0xbu,r[3]);
W8(r[13]+0x8u,r[4]);
W8(r[13]+0x9u,r[4]);
r[0]=r[5];
r[1]=r[6];
r[3]=r[13]+0x8u;
{uint32_t t=r[12];r[14]=0x24ec4u;calli(c,t);}
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_24ecc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f28;}
r[1]=R32(r[0]);
r[14]=0x24ef8u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f78;}
L_24f04: r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f28;}
r[3]=R32(r[0]);
r[14]=0x24f1cu;
calli(c,R32(r[3]+0x20u));
r[12]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f3c;}
L_24f28: r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x24f38u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_24f3c: r[14]=R32(r[4]+0x4u);
r[0]=R32(r[14]+0x2cu);
r[14]=0x24f48u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f28;}
r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0x24f5cu;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_24fd4;}
r[0]=r[4];
r[1]=r[5];
r[2]=0x3u;
r[14]=0x24f74u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_24f78: r[2]=r[6]-0x5u;
{uint32_t x=r[2],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_24fbc;}
L_24f84: r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x24f94u;
calli(c,R32(r[9]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_24f04;}
r[2]=R32(r[4]+0x4u);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x10u;}
r[3]=0x0u;
r[14]=0x24fb8u;f_4d12c(c);
goto L_24f04;
L_24fbc: r[0]=R32(r[5]+0x2cu);
r[1]=r[5];
r[2]=R32(r[4]+0x4u);
r[3]=0x1000u;
r[14]=0x24fd0u;f_51998(c);
goto L_24f84;
L_24fd4: r[0]=R32(r[4]+0x4u);
r[2]=0x1000u;
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x38u);
r[1]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_24ff0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[3]=R8(r[0]+0x10u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25054;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25038;}
r[2]=R32(r[0]);
r[14]=0x2502cu;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25060;}
L_25038: r[0]=r[4];
r[1]=r[5];
r[14]=0x25044u;f_427cc(c);
r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0x25054u;f_427e4(c);
L_25054: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25060: r[0]=R32(r[4]+0x4u);
r[9]=R32(r[0]);
r[14]=0x25070u;
calli(c,R32(r[9]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25038;}
r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0x25084u;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25054;}
r[0]=r[4];
r[1]=r[5];
r[14]=0x25098u;f_427cc(c);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_250bc;}
r[3]=R32(r[0]);
r[14]=0x250b0u;
calli(c,R32(r[3]+0x20u));
r[12]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_250d0;}
L_250bc: r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0x250ccu;f_427e4(c);
goto L_25054;
L_250d0: r[14]=R32(r[4]+0x4u);
r[0]=R32(r[14]+0x2cu);
r[14]=0x250dcu;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_250f4;}
r[0]=r[4];
r[1]=r[5];
r[14]=0x250f0u;f_427e4(c);
goto L_25054;
L_250f4: r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0x25100u;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_251a4;}
r[0]=R32(r[5]+0x24u);
r[8]=R8(r[0]+0x234u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25054;}
r[1]=0xcu;
r[14]=0x25120u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_25054;}
W32(r[6]+0x4u,r[8]);
r[0]=R32(r[4]+0x4u);
r[9]=0xf8160u;
r[2]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
W32(r[6],r[9]);
if(Z){r[0]=r[2];}
if(!Z){r[3]=R32(r[0]);}
W32(r[6]+0x8u,r[2]);
if(!Z){r[14]=0x25158u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25188;}
r[3]=R32(r[0]);
r[14]=0x2517cu;
calli(c,R32(r[3]+0x20u));
r[12]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_251cc;}
L_25188: r[0]=r[6];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x25198u;f_427e4(c);
L_25198: r[0]=0x1u;
W8(r[4]+0x10u,r[0]);
goto L_25054;
L_251a4: r[1]=R32(r[4]+0x4u);
r[0]=r[5];
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0xcu;}
r[3]=0xcu;
r[14]=0x251c0u;f_42804(c);
r[1]=0x0u;
W8(r[4]+0x10u,r[1]);
goto L_25054;
L_251cc: r[14]=R32(r[6]+0x4u);
r[0]=R32(r[14]+0x2cu);
r[14]=0x251d8u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25188;}
r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[14]=0x251ecu;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25208;}
r[0]=r[6];
r[1]=r[5];
r[2]=0x3u;
r[14]=0x25204u;f_427e4(c);
goto L_25198;
L_25208: r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[2]=0x1000u;
r[9]=R32(r[0]);
r[14]=0x25220u;
calli(c,R32(r[9]+0x38u));
goto L_25198;
}
void f_25228(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if((!C||Z)){goto L_252a8;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25270;}
r[2]=R32(r[0]);
r[14]=0x25264u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2528c;}
L_25270: r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0x25280u;f_427e4(c);
L_25280: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2528c: r[9]=R32(r[4]+0x4u);
r[0]=R32(r[9]+0x2cu);
r[14]=0x25298u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_252b0;}
r[0]=r[4];
r[1]=r[5];
L_252a8: r[14]=0x252acu;f_427e4(c);
goto L_25280;
L_252b0: r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0x252bcu;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25360;}
r[0]=R32(r[5]+0x24u);
r[8]=R8(r[0]+0x234u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25280;}
r[1]=0xcu;
r[14]=0x252dcu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_25280;}
W32(r[6]+0x4u,r[8]);
r[0]=R32(r[4]+0x4u);
r[3]=0xf8160u;
r[14]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
W32(r[6],r[3]);
if(Z){r[0]=r[14];}
if(!Z){r[3]=R32(r[0]);}
W32(r[6]+0x8u,r[14]);
if(!Z){r[14]=0x25314u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25344;}
r[2]=R32(r[0]);
r[14]=0x25338u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25388;}
L_25344: r[0]=r[6];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x25354u;f_427e4(c);
L_25354: r[0]=0x1u;
W8(r[4]+0x10u,r[0]);
goto L_25280;
L_25360: r[1]=R32(r[4]+0x4u);
r[3]=0xcu;
r[0]=r[5];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0xcu;}
r[2]=R32(r[4]+0xcu);
r[14]=0x2537cu;f_42804(c);
r[3]=0x0u;
W8(r[4]+0x10u,r[3]);
goto L_25280;
L_25388: r[9]=R32(r[6]+0x4u);
r[0]=R32(r[9]+0x2cu);
r[14]=0x25394u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25344;}
r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[14]=0x253a8u;f_24b88(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_253c4;}
r[0]=r[6];
r[1]=r[5];
r[2]=0x3u;
r[14]=0x253c0u;f_427e4(c);
goto L_25354;
L_253c4: r[0]=R32(r[6]+0x4u);
r[1]=r[5];
r[2]=0x1000u;
r[12]=R32(r[0]);
r[14]=0x253dcu;
calli(c,R32(r[12]+0x38u));
goto L_25354;
}
void o_253e4(CPU*);
void g_253e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[6]=r[1];
r[1]=R32(r[0]+0x28u);
r[5]=r[0];
r[10]=r[2];
r[3]=R32(r[1]+0x1cu);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_254c8;}
r[0]=R32(r[0]+0x24u);
r[8]=R8(r[0]+0x234u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2542c;}
L_25420: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2542c: r[1]=0x11cu;
r[14]=0x25434u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_25420;}
r[0]=R32(r[5]+0x28u);
W32(r[4]+0x114u,r[6]);
W8(r[4]+0x110u,r[8]);
r[2]=0xf8254u;
r[8]=R32(r[0]+0x1cu);
r[11]=r[4]+0x4u;
r[9]=r[4]+0x104u;
W32(r[4],r[2]);
r[1]=r[6];
r[0]=r[8];
r[2]=r[10];
W32(r[4]+0x104u,r[11]);
W32(r[4]+0x108u,r[11]);
W32(r[4]+0x10cu,r[9]);
W32(r[4]+0x118u,r[10]);
r[14]=0x2547cu;f_460ec(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){goto L_254d4;}
r[0]=R32(r[5]+0x2cu);
r[14]=0x25490u;f_4ff50(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_254ac;}
r[0]=r[4];
r[1]=r[5];
r[2]=0x1u;
r[14]=0x254a8u;f_427e4(c);
goto L_25420;
L_254ac: r[0]=r[10];
r[1]=r[5];
r[2]=r[6];
r[3]=r[11];
W32(r[13],r[4]);
r[14]=0x254c4u;f_45638(c);
goto L_25420;
L_254c8: r[1]=0x1000u;
r[14]=0x254d0u;f_42778(c);
goto L_25420;
L_254d4: r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0x254e4u;f_4cd44(c);
goto L_25420;
}
void f_253e4(CPU*c){o_253e4(c);}
void f_254ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[8]=r[0];
r[0]=R32(r[0]+0x24u);
r[6]=r[1];
r[10]=r[2];
r[11]=r[3];
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25520;}
L_25518: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25520: r[1]=0x14u;
r[14]=0x25528u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_25518;}
r[0]=0xf81d8u;
W32(r[5]+0x4u,r[6]);
W32(r[5]+0x10u,r[4]);
W32(r[5],r[0]);
W32(r[5]+0x8u,r[10]);
r[3]=R32(r[8]);
W32(r[5]+0xcu,r[11]);
r[0]=r[8];
r[14]=0x25558u;
calli(c,R32(r[3]+0x3cu));
r[6]=r[0];
r[0]=R32(r[5]+0xcu);
r[14]=0x25564u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_25584;}
goto L_255c8;
L_25570: r[1]=r[4];
r[0]=R32(r[5]+0xcu);
r[14]=0x2557cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_255c8;}
L_25584: r[1]=R32(r[4]+0x308u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25570;}
r[0]=r[4]+0x2bcu;
r[14]=0x25598u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25570;}
r[0]=r[8];
r[1]=R32(r[4]+0x50u);
r[14]=0x255acu;f_457a8(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_25570;}
r[0]=r[8];
r[1]=r[4];
r[2]=R32(r[5]+0x8u);
r[14]=0x255c4u;f_24c24(c);
goto L_25518;
L_255c8: r[0]=r[8];
r[1]=R32(r[5]+0x4u);
r[14]=0x255d4u;f_457a8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_255f0;}
r[0]=r[8];
{uint32_t t=r[5]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_253e4(c); return;
L_255f0: r[0]=r[5];
r[1]=r[8];
r[2]=0x0u;
r[14]=0x25600u;f_427e4(c);
goto L_25518;
}
void f_25608(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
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
if(Z){goto L_25644;}
L_25638: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25644: r[1]=0x1cu;
r[14]=0x2564cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_25638;}
r[1]=0xf8214u;
r[9]=~0x0u;
r[0]=R32(r[6]+0x2cu);
{uint32_t t=r[4];W32(t+0,r[1]);W32(t+4,r[5]);W32(t+8,r[9]);}
r[14]=0x25668u;f_4fe34(c);
r[1]=r[8];
r[2]=r[4]+0x18u;
r[0]=r[10];
W32(r[4]+0xcu,r[8]);
r[14]=0x2567cu;f_45c44(c);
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
r[14]=0x256b0u;
calli(c,R32(r[3]+0x34u));
goto L_25638;
}
void f_256b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf63e2u;
r[3]=0x257c8u;
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x25704u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[2]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25734;}
L_25718: r[0]=r[13]+0x18u;
r[14]=0x25720u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25734: r[12]=r[3]-0x1u;
r[1]=0x14u;
W32(r[13]+0x1cu,r[12]);
r[14]=0x25744u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25718;}
r[12]=0xf819cu;
r[1]=r[0]+0x8u;
r[3]=~0x0u;
r[2]=r[3]+0x2u;
W32(r[13]+0x14u,r[1]);
r[1]=~0x0u;
W32(r[0],r[12]);
W32(r[13]+0x10u,r[0]);
W32(r[13],r[3]);
W32(r[13]+0x1cu,r[2]);
r[0]=r[0]+0x8u;
r[2]=r[1];
r[3]=r[1];
r[14]=0x25784u;f_48f80(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x8u;
r[0]=r[1]+0x8u;
r[1]=R32(r[13]+0x8u);
r[14]=0x25798u;h_memcpy(c);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x4u);
r[14]=0x0u;
r[0]=r[14]-0x1u;
W32(r[2]+0x4u,r[3]);
W8(r[2]+0x10u,r[14]);
r[1]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[0]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
r[14]=0x257c4u;f_42c60(c);
goto L_25718;
}
void f_257c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0x257d8u;h__Unwind_SjLj_Resume(c);return;
}
void f_257e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[9]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0xf63e8u;
r[3]=0x25918u;
W32(r[13]+0xcu,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x25834u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x10u);
r[0]=R32(r[2]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25864;}
L_25848: r[0]=r[13]+0x1cu;
r[14]=0x25850u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25864: r[12]=r[3]-0x1u;
r[1]=0x14u;
W32(r[13]+0x20u,r[12]);
r[14]=0x25874u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25848;}
r[12]=0xf819cu;
r[1]=r[0]+0x8u;
r[3]=~0x0u;
r[2]=r[3]+0x2u;
W32(r[13]+0x18u,r[1]);
r[1]=~0x0u;
W32(r[0],r[12]);
W32(r[13]+0x14u,r[0]);
W32(r[13],r[3]);
W32(r[13]+0x20u,r[2]);
r[0]=r[0]+0x8u;
r[2]=r[1];
r[3]=r[1];
r[14]=0x258b4u;f_48f80(c);
r[2]=0x1u;
r[0]=~0x0u;
r[14]=r[13]+0x50u;
W32(r[13]+0x20u,r[0]);
r[1]=R32(r[13]+0xcu);
r[0]=r[13]+0x50u;
r[3]=r[2];
W32(r[13]+0x4u,r[14]);
r[14]=0x258d8u;f_48f98(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x8u);
r[9]=r[1]+0x8u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0x0u;
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[13]+0x8u);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x18u);
W8(r[0]+0x10u,r[14]);
r[0]=R32(r[13]+0x10u);
r[14]=0x25914u;f_42c60(c);
goto L_25848;
}
void f_25918(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0x25928u;h__Unwind_SjLj_Resume(c);return;
}
void f_25938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x10u);
return;
}
void f_25940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_25944(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeb5cu;
return;
}
void f_25950(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_25954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeb74u;
return;
}
void f_25960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeb84u;
return;
}
void f_2596c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_25970(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x4u);
r[14]=0x0u;
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(r[9]<<4);
r[9]=(uint32_t)(int16_t)r[0];
r[12]=r[1]+0x8u;
r[1]=(r[9]<<4);
r[9]=R32(r[3]);
r[0]=0x40u;
W32(r[13],r[12]);
r[12]=r[1]+0x8u;
r[1]=r[0]-0x41u;
W32(r[13]+0x4u,r[12]);
r[12]=R32(r[9]);
W8(r[13]+0xau,r[0]);
W8(r[13]+0xbu,r[1]);
r[0]=r[3];
r[1]=r[2];
W8(r[13]+0x8u,r[14]);
W8(r[13]+0x9u,r[14]);
r[2]=r[13];
r[3]=r[13]+0x8u;
{uint32_t t=r[12];r[14]=0x259d8u;calli(c,t);}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_259e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=r[2]-0x12u;
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if((C&&!Z)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=r[4];
r[0]=R32(r[0]+0x118u);
r[14]=0x25a08u;f_45400(c);
r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x25a18u;f_427e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_25a1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[3];
f_253e4(c); return;
}
void f_25a2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[0];
r[6]=r[1];
if(Z){goto L_25a6c;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25a58;}
L_25a50: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25a58: r[9]=R8(r[0]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25a9c;}
r[14]=0x25a68u;f_427e4(c);
goto L_25a50;
L_25a6c: r[3]=R32(r[1]+0x28u);
r[8]=r[0]+0x8u;
r[0]=r[0]+0x8u;
r[1]=R32(r[3]+0x1cu);
r[14]=0x25a80u;f_48fdc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25ac0;}
r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
r[14]=0x25a98u;f_427e4(c);
goto L_25a50;
L_25a9c: W8(r[0]+0x10u,r[5]);
r[0]=r[0]+0x8u;
r[14]=0x25aa8u;f_49058(c);
r[2]=R32(r[4]+0x4u);
r[1]=r[0];
r[0]=r[6];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_253e4(c); return;
L_25ac0: r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[4]+0x4u);
W8(r[4]+0x10u,r[5]);
r[14]=0x25ad4u;f_42c60(c);
goto L_25a50;
}
void f_25ad8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x18u;
r[4]=r[0];
r[5]=r[3];
r[0]=R32(r[0]+0x104u);
r[3]=R32(r[4]+0x108u);
r[1]=r[2];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25bb4;}
r[6]=0x0u;
r[8]=~0x0u;
W32(r[13]+0x8u,r[6]);
W32(r[13]+0xcu,r[6]);
W8(r[13]+0x14u,r[6]);
W8(r[13]+0x15u,r[8]);
W8(r[13]+0x16u,r[6]);
W8(r[13]+0x17u,r[8]);
r[12]=R32(r[0]);
r[0]=r[5];
r[14]=(uint32_t)((int32_t)r[12]>>16);
r[3]=(uint32_t)(int16_t)r[12];
r[2]=(r[14]<<4);
r[14]=(r[3]<<4);
r[9]=r[2]+0x8u;
r[2]=r[14]+0x8u;
W32(r[13]+0x8u,r[9]);
W32(r[13]+0xcu,r[2]);
r[9]=R32(r[5]);
r[2]=r[13]+0x8u;
r[3]=r[13]+0x14u;
r[14]=0x25b60u;
calli(c,R32(r[9]+0x0u));
r[14]=R32(r[4]+0x114u);
W8(r[13]+0x10u,r[6]);
W8(r[13]+0x12u,r[6]);
W8(r[13]+0x13u,r[8]);
r[0]=(uint32_t)((int32_t)r[14]>>16);
r[9]=(uint32_t)(int16_t)r[14];
r[12]=(r[0]<<4);
r[2]=(r[9]<<4);
r[3]=r[12]+0x8u;
r[1]=r[2]+0x8u;
r[0]=~0x7fu;
W32(r[13],r[3]);
W32(r[13]+0x4u,r[1]);
W8(r[13]+0x11u,r[0]);
r[12]=R32(r[5]);
r[0]=r[5];
r[1]=r[13]+0x8u;
r[2]=r[13];
r[3]=r[13]+0x10u;
r[14]=0x25bb4u;
calli(c,R32(r[12]+0x0u));
L_25bb4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_25bc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25bfc;}
r[1]=R32(r[0]);
r[14]=0x25bf0u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25c6c;}
L_25bfc: r[2]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x25c10u;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25c78;}
r[12]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0x25c2cu;
calli(c,R32(r[12]+0x4u));
r[9]=0x2u;
W32(r[4]+0x14u,r[9]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[4]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[4];
r[1]=r[6];
r[14]=0x25c4cu;f_427cc(c);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[4]+0xcu);
r[3]=0xeeb9cu;
r[14]=0x25c60u;f_42ab0(c);
r[0]=0x1u;
L_25c64: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25c6c: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_25bfc;}
L_25c78: r[0]=0x0u;
goto L_25c64;
}
void f_25c84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
r[6]=r[1];
r[4]=r[2];
if(Z){goto L_25d04;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_25cf8;}
L_25cb0: r[2]=0x0u;
r[14]=~0x0u;
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[14]);}
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[12]=R32(r[6]+0x28u);
{uint32_t t=r[5]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=R32(r[5]+0x18u);
r[9]=R32(r[12]+0x1cu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25d3c;}
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=r[6];
r[2]=R32(r[5]+0xcu);
r[14]=0x25cf0u;
calli(c,R32(r[3]+0x34u));
L_25cf0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25cf8: {uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25cf0;}
goto L_25d28;
L_25d04: r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25d28;}
r[1]=R32(r[0]);
r[14]=0x25d1cu;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25cb0;}
L_25d28: r[0]=r[5];
r[1]=r[6];
r[2]=r[4];
r[14]=0x25d38u;f_427e4(c);
goto L_25cf0;
L_25d3c: r[0]=r[5];
r[1]=r[6];
r[14]=0x25d48u;f_427e4(c);
goto L_25cf0;
}
void f_25d4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=R32(r[0]+0x10u);
r[8]=r[1];
r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x10u,r[3]);
if((!Z&&N==V)){goto L_25d7c;}
L_25d74: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25d7c: r[2]=0x0u;
W32(r[5]+0x10u,r[2]);
r[1]=R32(r[1]);
r[0]=r[8];
r[14]=0x25d94u;
calli(c,R32(r[1]+0x3cu));
r[6]=r[0];
r[0]=R32(r[5]+0xcu);
r[14]=0x25da0u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_25dc0;}
goto L_25d74;
L_25dac: r[1]=r[4];
r[0]=R32(r[5]+0xcu);
r[14]=0x25db8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_25d74;}
L_25dc0: r[9]=R32(r[4]+0x308u);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25dac;}
r[0]=r[4]+0x2bcu;
r[14]=0x25dd4u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25dac;}
r[0]=r[8];
r[1]=R32(r[4]+0x50u);
r[14]=0x25de8u;f_457a8(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_25dac;}
r[0]=r[5];
r[1]=r[8];
r[14]=0x25dfcu;f_427cc(c);
r[0]=r[8];
r[1]=r[4];
r[2]=R32(r[5]+0x8u);
r[14]=0x25e0cu;f_24c24(c);
goto L_25d74;
}
void f_25e10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
r[8]=r[1];
if(Z){goto L_25ee0;}
r[3]=R32(r[1]);
r[0]=r[1];
r[14]=0x25e3cu;
calli(c,R32(r[3]+0x3cu));
r[6]=r[0];
r[0]=R32(r[5]+0xcu);
r[14]=0x25e48u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_25e68;}
goto L_25eac;
L_25e54: r[1]=r[4];
r[0]=R32(r[5]+0xcu);
r[14]=0x25e60u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_25eac;}
L_25e68: r[0]=R32(r[4]+0x308u);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_25e54;}
r[0]=r[4]+0x2bcu;
r[14]=0x25e7cu;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25e54;}
r[0]=r[8];
r[1]=R32(r[4]+0x50u);
r[14]=0x25e90u;f_457a8(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_25e54;}
r[0]=r[8];
r[1]=r[4];
r[2]=R32(r[5]+0x8u);
r[14]=0x25ea8u;f_24c24(c);
goto L_25ee4;
L_25eac: r[0]=r[8];
r[1]=R32(r[5]+0x4u);
r[14]=0x25eb8u;f_457a8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_25ed4;}
r[0]=r[8];
{uint32_t t=r[5]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_253e4(c); return;
L_25ed4: r[0]=r[5];
r[1]=r[8];
r[2]=0x0u;
L_25ee0: r[14]=0x25ee4u;f_427e4(c);
L_25ee4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_25eec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25f2c;}
r[1]=R32(r[0]);
r[14]=0x25f20u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25fa0;}
L_25f2c: r[2]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x25f40u;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_25fac;}
r[9]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0x25f5cu;
calli(c,R32(r[9]+0x4u));
r[1]=r[6];
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[8]=R32(t+0);r[9]=R32(t+4);}
r[0]=r[4];
{uint32_t t=r[4]+4;W32(t+0,r[8]);W32(t+4,r[9]);}
r[8]=0x1u;
W32(r[4]+0x14u,r[8]);
r[14]=0x25f7cu;f_427cc(c);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[4]+0xcu);
r[3]=0xeeb9cu;
r[14]=0x25f90u;f_42ab0(c);
r[0]=r[8];
L_25f94: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_25fa0: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_25f2c;}
L_25fac: r[0]=0x0u;
goto L_25f94;
}
void f_25fb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[12]=R32(r[0]+0xcu);
r[4]=r[0];
r[1]=R32(r[4]+0x24u);
r[0]=R32(r[12]+0x10u);
r[2]=R32(r[4]+0x28u);
r[5]=R32(r[0]);
r[14]=0x25fe0u;
calli(c,R32(r[5]+0x0u));
r[2]=R32(r[4]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x1eu);
r[5]=r[0];
r[0]=R32(r[2]+0x4u);
r[2]=r[5];
r[9]=R32(r[0]);
r[14]=0x26000u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[4]+0xcu);
r[2]=r[5];
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_26020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2605c;}
r[12]=R32(r[2]);
r[0]=R32(r[2]+0x10u);
r[3]=(uint32_t)(int16_t)r[1];
r[9]=r[12]*r[3]+r[0];
r[12]=R32(r[2]+0xcu);
r[0]=R8(r[9]+(uint32_t)((int32_t)r[1]>>16));
r[1]=(r[0]<<4);
r[9]=r[1]-(r[0]<<2);
r[3]=r[9]+r[12];
r[1]=(uint32_t)(int16_t)R16(r[9]+r[12]);
r[0]=(uint32_t)(int16_t)R16(r[3]+0x4u);
r[1]=r[0]|(r[1]<<16);
L_2605c: r[0]=r[1];
return;
}
void f_26064(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x4u);
r[12]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2607c;}
r[0]=0x0u;
return;
L_2607c: r[2]=R32(r[3]);
r[3]=R32(r[3]+0x10u);
r[9]=(uint32_t)(int16_t)r[1];
r[1]=r[2]*r[9]+r[3];
r[2]=R32(r[0]+0xb0cu);
r[0]=R32(r[0]+0xb10u);
r[1]=R8(r[1]+(uint32_t)((int32_t)r[12]>>16));
r[3]=0xba2e8ba3u;
r[12]=r[0]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
r[0]=r[9]*r[3];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=(r[1]<<4);}
if((N!=V)){r[3]=r[3]-(r[1]<<2);}
if((N!=V)){r[1]=r[3]-r[1];}
if((N!=V)){r[1]=(r[1]<<2);}
if((N!=V)){r[0]=r[1]+r[2];}
if((N!=V)){r[0]=R32(r[0]+0x10u);}
if((N!=V)){return;}
r[0]=0x0u;
return;
}
void f_260d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x840u;
r[14]=R32(r[0]+0xb0cu);
r[9]=R32(r[0]+0xb10u);
r[4]=r[1];
W32(r[13],r[2]);
r[1]=r[9]-r[14];
r[2]=0xba2e8ba3u;
r[11]=r[0];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_26a98;}
r[6]=0x0u;
r[5]=r[6];
r[2]=r[6];
W32(r[13]+0x4u,r[6]);
W32(r[13]+0x8u,r[6]);
W32(r[13]+0xcu,r[6]);
W32(r[13]+0x14u,r[6]);
goto L_2616c;
L_26130: r[6]=R32(r[11]+0xb10u);
r[14]=R32(r[11]+0xb0cu);
r[2]=0xba2e8ba3u;
r[9]=r[6]-r[14];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[6]=r[1]*r[2];
L_26148: r[1]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x14u);
r[5]=r[5]+0x4u;
r[12]=r[1]+0x1u;
r[2]=r[9]+0x2cu;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x14u,r[2]);
if((Z||N!=V)){goto L_26608;}
L_2616c: r[3]=0x2710u;
r[0]=r[5]+0x18u;
r[12]=r[14]+r[2];
W32(r[0]+r[13],r[3]);
r[1]=r[4];
r[0]=R32(r[12]+0x10u);
r[14]=0x26188u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26130;}
r[6]=R32(r[11]+0x4u);
r[10]=0xee8ba2e9u;
r[9]=R32(r[13]+0x14u);
r[1]=R32(r[11]+0xb10u);
r[0]=R32(r[6]+0xcu);
r[12]=0xba2e8ba3u;
r[14]=r[9]*r[10];
r[8]=r[0]+r[14];
W32(r[13]+0x10u,r[8]);
r[10]=R32(r[8]+0x4u);
r[8]=R32(r[0]+r[14]);
r[14]=R32(r[11]+0xb0cu);
r[2]=r[1]-r[14];
r[3]=(uint32_t)((int32_t)r[2]>>2);
r[6]=r[3]*r[12];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_265d4;}
r[3]=R32(r[14]+0x10u);
r[9]=r[6]-0x1u;
r[1]=r[14];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_26aa4;}
L_261ec: r[9]=0x0u;
r[12]=r[9]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x2cu;
r[1]=r[0]+0xcu;
if(Z){goto L_265d4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2637c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_262cc;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_262b4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2629c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26284;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2626c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26254;}
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26b18;}
L_26248: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_26254: r[0]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26bcc;}
L_26260: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_2626c: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26c08;}
L_26278: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_26284: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26c44;}
L_26290: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_2629c: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26b90;}
L_262a8: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_262b4: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26b54;}
L_262c0: r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
L_262cc: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26adc;}
L_262d8: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x2cu;
r[1]=r[1]+0xcu;
if(!Z){goto L_2637c;}
goto L_265d4;
L_262f0: r[0]=r[3]+0x2cu;
r[3]=R32(r[3]+0x3cu);
r[9]=r[12]+0x1u;
r[2]=r[1]+0xcu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_263d8;}
L_26308: r[3]=R32(r[0]+0x3cu);
r[1]=r[2]+0xcu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26420;}
L_26318: r[3]=R32(r[0]+0x68u);
r[1]=r[2]+0x18u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26468;}
L_26328: r[3]=R32(r[0]+0x94u);
r[1]=r[2]+0x24u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_264b0;}
L_26338: r[3]=R32(r[0]+0xc0u);
r[1]=r[2]+0x30u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_264f8;}
L_26348: r[3]=R32(r[0]+0xecu);
r[1]=r[2]+0x3cu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26540;}
L_26358: r[3]=R32(r[0]+0x118u);
r[1]=r[2]+0x48u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26588;}
L_26368: r[12]=r[9]+0x7u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x134u;
r[1]=r[2]+0x54u;
if(Z){goto L_265d4;}
L_2637c: r[0]=R32(r[3]+0x10u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_262f0;}
r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
r[9]=r[12]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
r[0]=r[3]+0x2cu;
r[3]=R32(r[3]+0x3cu);
r[2]=r[1]+0xcu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26308;}
L_263d8: r[12]=R32(r[2]+0x4u);
r[3]=r[12]-r[10];
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
r[3]=R32(r[1]+0xcu);
r[3]=r[3]-r[8];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[12]+r[3];
r[12]=r[5]+0x18u;
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0x3cu);
r[1]=r[2]+0xcu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26318;}
L_26420: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0xcu);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0x68u);
r[1]=r[2]+0x18u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26328;}
L_26468: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0x18u);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0x94u);
r[1]=r[2]+0x24u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26338;}
L_264b0: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0x24u);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0xc0u);
r[1]=r[2]+0x30u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26348;}
L_264f8: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0x30u);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0xecu);
r[1]=r[2]+0x3cu;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26358;}
L_26540: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0x3cu);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
r[3]=R32(r[0]+0x118u);
r[1]=r[2]+0x48u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26368;}
L_26588: r[12]=R32(r[1]+0x4u);
r[3]=r[12]-r[10];
r[12]=R32(r[2]+0x48u);
r[1]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[12]-r[8];
r[12]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[1]=r[1]+r[3];
r[3]=R32(r[12]+r[13]);
r[12]=r[9]+0x7u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[1]);}
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x134u;
r[1]=r[2]+0x54u;
if(!Z){goto L_2637c;}
L_265d4: r[0]=r[5]+0x18u;
{uint32_t t=r[13]+4;r[9]=R32(t+0);r[12]=R32(t+4);}
r[1]=R32(r[0]+r[13]);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!C){r[2]=0x0u;}
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[2]|0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[3];}
if(!Z){r[12]=r[1];}
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[12]);}
goto L_26148;
L_26608: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
r[4]=R32(r[13]);
{uint32_t t=r[3];r[1]=R32(t+0);r[2]=R32(t+4);}
r[8]=R32(r[4]+0x14u);
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26648;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[13]);
if(!Z){r[2]=(uint32_t)(int16_t)r[2];}
if(!Z){r[2]=r[2]|(r[1]<<16);}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
W32(r[5]+0x10u,r[3]);
L_26648: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_26a98;}
r[9]=R32(r[13]+0x8u);
r[0]=0x51eb851fu;
r[3]=r[6]-0x1u;
r[12]=R32(r[13]+0x4u);
r[1]=(r[9]<<2);
r[4]=(r[9]<<7);
r[5]=r[1]+r[4];
r[4]=R32(r[13]+0x8u);
r[1]=r[3]&0x3u;
r[10]=r[5]+r[4];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[10]*(int32_t)r[0]);r[5]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[14]=(uint32_t)((int32_t)r[10]>>31);
r[10]=(uint32_t)((int32_t)r[0]>>5)-r[14];
r[0]=R32(r[11]+0x4u);
r[14]=0x0u;
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_266f8;}
r[12]=r[13]+0x18u;
r[2]=R32(r[12]+(r[14]<<2));
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_266f8;}
r[4]=R32(r[3]+0x4u);
r[12]=R32(r[14]+r[3]);
r[3]=R32(r[13]);
r[2]=R32(r[3]+0x10u);
r[3]=r[8];
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_266e0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[13]);
if(!Z){r[3]=(uint32_t)(int16_t)r[4];}
if(!Z){r[3]=r[3]|(r[12]<<16);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[5]+0x10u,r[3]);
L_266e0: r[4]=R32(r[13]);
r[2]=R32(r[4]+0xcu);
r[12]=r[3]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_266f8: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[14]+0xcu;
if(Z){goto L_26a98;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_268a0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2681c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_267a0;}
r[1]=R32(r[0]+0xcu);
r[3]=R32(r[13]+0x4u);
r[2]=r[14]+r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26798;}
r[4]=r[13]+0x18u;
r[9]=R32(r[4]+(r[12]<<2));
{uint32_t x=r[9],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26798;}
r[5]=R32(r[13]);
r[4]=R32(r[2]+0x4u);
r[1]=R32(r[14]+r[1]);
r[3]=r[8];
r[2]=R32(r[5]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26780;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)r[4];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
r[1]=R32(r[13]);
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[1]+0x10u,r[3]);
L_26780: r[9]=R32(r[13]);
r[2]=R32(r[9]+0xcu);
r[3]=r[3]-r[2];
r[1]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26798: r[12]=r[12]+0x1u;
r[14]=r[14]+0xcu;
L_267a0: r[1]=R32(r[0]+0xcu);
r[3]=R32(r[13]+0x4u);
r[2]=r[14]+r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26814;}
r[4]=r[13]+0x18u;
r[9]=R32(r[4]+(r[12]<<2));
{uint32_t x=r[9],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26814;}
r[5]=R32(r[13]);
r[4]=R32(r[2]+0x4u);
r[1]=R32(r[14]+r[1]);
r[3]=r[8];
r[2]=R32(r[5]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_267fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)r[4];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
r[1]=R32(r[13]);
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[1]+0x10u,r[3]);
L_267fc: r[9]=R32(r[13]);
r[2]=R32(r[9]+0xcu);
r[1]=r[3]-r[2];
r[2]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26814: r[12]=r[12]+0x1u;
r[14]=r[14]+0xcu;
L_2681c: r[1]=R32(r[0]+0xcu);
r[3]=R32(r[13]+0x4u);
r[2]=r[14]+r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26890;}
r[4]=r[13]+0x18u;
r[9]=R32(r[4]+(r[12]<<2));
{uint32_t x=r[9],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26890;}
r[5]=R32(r[13]);
r[4]=R32(r[2]+0x4u);
r[1]=R32(r[14]+r[1]);
r[3]=r[8];
r[2]=R32(r[5]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26878;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)r[4];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
r[1]=R32(r[13]);
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[1]+0x10u,r[3]);
L_26878: r[9]=R32(r[13]);
r[2]=R32(r[9]+0xcu);
r[1]=r[3]-r[2];
r[2]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26890: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[14]+0xcu;
if(Z){goto L_26a98;}
L_268a0: r[1]=R32(r[0]+0xcu);
r[4]=R32(r[13]+0x4u);
r[2]=r[14]+r[1];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26914;}
r[9]=r[13]+0x18u;
r[5]=R32(r[9]+(r[12]<<2));
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26914;}
r[5]=R32(r[13]);
r[4]=R32(r[2]+0x4u);
r[1]=R32(r[14]+r[1]);
r[3]=r[8];
r[2]=R32(r[5]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_268fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)r[4];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
r[2]=R32(r[13]);
W32(r[2]+0x10u,r[3]);
L_268fc: r[2]=R32(r[13]);
r[9]=R32(r[2]+0xcu);
r[3]=r[3]-r[9];
r[1]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26914: r[1]=R32(r[0]+0xcu);
r[5]=R32(r[13]+0x4u);
r[14]=r[14]+0xcu;
r[2]=r[14]+r[1];
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[12]+0x1u;
if(Z){goto L_26990;}
r[5]=r[13]+0x18u;
r[12]=R32(r[5]+(r[4]<<2));
{uint32_t x=r[12],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26990;}
r[3]=R32(r[13]);
r[12]=R32(r[2]+0x4u);
r[1]=R32(r[14]+r[1]);
r[2]=R32(r[3]+0x10u);
r[3]=r[8];
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26978;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(int16_t)r[12];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
r[2]=R32(r[13]);
W32(r[2]+0x10u,r[3]);
L_26978: r[12]=R32(r[13]);
r[1]=R32(r[12]+0xcu);
r[9]=r[3]-r[1];
r[2]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26990: r[1]=R32(r[0]+0xcu);
r[5]=R32(r[13]+0x4u);
r[12]=r[14]+0xcu;
r[2]=r[12]+r[1];
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4]+0x1u;
if(Z){goto L_26a0c;}
r[9]=r[13]+0x18u;
r[3]=R32(r[9]+(r[3]<<2));
{uint32_t x=r[3],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26a0c;}
r[1]=R32(r[12]+r[1]);
r[12]=R32(r[13]);
r[5]=R32(r[2]+0x4u);
r[3]=r[8];
r[2]=R32(r[12]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_269f4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]);
if(!Z){r[3]=(uint32_t)(int16_t)r[5];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[12]+0x10u,r[3]);
L_269f4: r[9]=R32(r[13]);
r[2]=R32(r[9]+0xcu);
r[3]=r[3]-r[2];
r[1]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26a0c: r[1]=R32(r[0]+0xcu);
r[5]=R32(r[13]+0x4u);
r[12]=r[14]+0x18u;
r[2]=r[12]+r[1];
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4]+0x2u;
if(Z){goto L_26a88;}
r[9]=r[13]+0x18u;
r[3]=R32(r[9]+(r[3]<<2));
{uint32_t x=r[3],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_26a88;}
r[1]=R32(r[12]+r[1]);
r[12]=R32(r[13]);
r[5]=R32(r[2]+0x4u);
r[3]=r[8];
r[2]=R32(r[12]+0x10u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a70;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]);
if(!Z){r[3]=(uint32_t)(int16_t)r[5];}
if(!Z){r[3]=r[3]|(r[1]<<16);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[12]+0x10u,r[3]);
L_26a70: r[9]=R32(r[13]);
r[2]=R32(r[9]+0xcu);
r[3]=r[3]-r[2];
r[1]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26a98;}
L_26a88: r[12]=r[4]+0x3u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[14]+0x24u;
if(!Z){goto L_268a0;}
L_26a98: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_26aa4: {uint32_t t=r[0];r[9]=R32(t+0);r[12]=R32(t+4);}
r[3]=r[12]-r[10];
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
r[3]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
r[12]=r[12]+r[3];
r[3]=R32(r[9]+r[13]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[5]+0x18u;}
if((N!=V)){W32(r[3]+r[13],r[12]);}
goto L_261ec;
L_26adc: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_262d8;
L_26b18: r[9]=R32(r[1]+0x4u);
r[2]=r[9]-r[10];
r[9]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[9]=r[9]-(uint32_t)((int32_t)r[2]>>31);
r[2]=R32(r[0]+0xcu);
r[2]=r[2]-r[8];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[9]+r[2];
r[9]=r[5]+0x18u;
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_26248;
L_26b54: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_262c0;
L_26b90: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_262a8;
L_26bcc: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_26260;
L_26c08: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_26278;
L_26c44: r[0]=R32(r[1]+0x4u);
r[9]=R32(r[1]);
r[2]=r[0]-r[10];
r[0]=r[2]^(uint32_t)((int32_t)r[2]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[2]=r[9]-r[8];
r[9]=r[5]+0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
r[0]=r[0]+r[2];
r[2]=R32(r[9]+r[13]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[5]+0x18u;}
if((N!=V)){W32(r[2]+r[13],r[0]);}
goto L_26290;
}
void f_26c90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=R32(r[0]+0xb10u);
r[14]=R32(r[0]+0xb0cu);
r[2]=0xba2e8ba3u;
r[0]=r[9]-r[14];
r[3]=(uint32_t)((int32_t)r[0]>>2);
r[9]=r[3]*r[2];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=R32(r[14]+0x10u);
r[3]=r[9]-0x1u;
r[2]=r[3]&0x7u;
r[3]=0x0u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
r[12]=r[3]+0x1u;
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14]+0x2cu;
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26db4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d98;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d84;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d70;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d5c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d48;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26d34;}
r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[14]+0x58u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d34: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d48: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d5c: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d70: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d84: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
L_26d98: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x1u;
r[3]=r[3]+0x2cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_26db4: r[2]=R32(r[3]+0x10u);
r[12]=r[12]+0x8u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x3cu);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x68u);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x94u);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0xc0u);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0xecu);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x118u);
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x144u);
if(Z){r[0]=r[0]+0x1u;}
r[3]=r[3]+0x160u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_26db4;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_26e2c(CPU*);
void g_26e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[8]=0x103904u;
r[1]=(uint32_t)(int16_t)R16(r[0]+0x1cu);
r[4]=r[0];
r[3]=(uint32_t)(int16_t)R16(r[8]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26e6c;}
r[0]=R32(r[0]+0xcu);
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[14]=0x26e68u;
calli(c,R32(r[3]+0xcu));
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_26e6c: r[1]=(uint32_t)(int16_t)R16(r[4]+0x1eu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0xcu);}
if(!Z){r[0]=R32(r[3]+0x4u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x26e88u;}
if(!Z){calli(c,R32(r[3]+0x1cu));}
r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=0x4u;}
if(Z){r[1]=0xeebc4u;}
if(Z){r[6]=r[5];}
if(Z){goto L_26ecc;}
r[14]=0x26ea4u;f_49380(c);
r[5]=r[0];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_26f94; case 1: goto L_26fa0; case 2: goto L_26fac; case 3: goto L_26ec4; default: trap(c,0x26eac);}}
goto L_26f88;
L_26ec4: r[1]=0xeec14u;
r[6]=0x3u;
L_26ecc: r[2]=R32(r[4]+0xcu);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[2]);
r[2]=R32(r[4]+0x24u);
r[9]=R32(r[0]);
r[14]=0x26ee8u;
calli(c,R32(r[9]+0x8u));
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
W16(r[4]+0x1cu,r[0]);
r[0]=R32(r[1]+0x4u);
r[1]=r[6];
r[12]=R32(r[0]);
r[14]=0x26f0cu;
calli(c,R32(r[12]+0x4u));
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(uint16_t)r[0];
W16(r[4]+0x1eu,r[0]);
if(Z){goto L_26f38;}
r[14]=R32(r[4]+0xcu);
r[1]=(uint32_t)(int16_t)r[1];
r[2]=r[5];
r[0]=R32(r[14]+0x4u);
r[3]=R32(r[0]);
r[14]=0x26f38u;
calli(c,R32(r[3]+0x14u));
L_26f38: r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[0]=(uint32_t)(int16_t)R16(r[8]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_26fb8;}
L_26f48: r[3]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x14u);
r[0]=R32(r[3]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x8u;
if(!Z){r[2]=R32(r[4]+0x18u);}
r[9]=R32(r[0]);
r[14]=0x26f6cu;
calli(c,R32(r[9]+0x14u));
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x26f7cu;
calli(c,R32(r[1]+0x0u));
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_26f88: r[1]=0xeebc4u;
r[6]=0x3u;
goto L_26ecc;
L_26f94: r[1]=0xeebd8u;
r[6]=0x3u;
goto L_26ecc;
L_26fa0: r[1]=0xeebecu;
r[6]=0x3u;
goto L_26ecc;
L_26fac: r[1]=0xeec00u;
r[6]=0x3u;
goto L_26ecc;
L_26fb8: r[14]=R32(r[4]+0xcu);
r[0]=R32(r[14]+0x14u);
r[12]=R32(r[0]);
r[14]=0x26fccu;
calli(c,R32(r[12]+0x8u));
r[5]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x28u);
r[9]=R32(r[4]+0x24u);
r[12]=R32(r[5]+0x14u);
r[1]=r[2]-0x24u;
W32(r[13]+0x4u,r[1]);
W32(r[13],r[9]);
r[3]=R32(r[12]);
r[2]=r[13];
r[5]=R32(r[3]+0x10u);
r[1]=(uint32_t)(int16_t)r[0];
W16(r[4]+0x20u,r[0]);
r[0]=r[12];
{uint32_t t=r[5];r[14]=0x27004u;calli(c,t);}
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
goto L_26f48;
}
void f_26e2c(CPU*c){o_26e2c(c);}
void f_27024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0x10u);
r[6]=r[1];
r[4]=r[2];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27078;}
r[2]=R32(r[5]+0x14u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27084;}
r[0]=r[2];
r[1]=r[4];
r[14]=0x27060u;f_49158(c);
W32(r[5]+0x14u,r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[5]+0x18u,r[3]);}
r[0]=r[5];
r[14]=0x27078u;f_26e2c(c);
L_27078: r[0]=0x0u;
L_2707c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27084: r[9]=R32(r[5]+0x18u);
r[3]=r[9]+0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x18u,r[3]);
if((Z||N!=V)){goto L_27148;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_270a4;}
r[14]=0x270a4u;f_496b4(c);
L_270a4: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x10u,r[4]);
if(Z){goto L_270c0;}
r[0]=r[4];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x270c0u;f_49678(c);
L_270c0: r[0]=0x0u;
W32(r[5]+0x14u,r[0]);
W32(r[5]+0x18u,r[0]);
r[0]=r[5];
r[14]=0x270d4u;f_26e2c(c);
r[14]=0x270d8u;f_41c54(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x270e4u;f_49158(c);
r[1]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x28u);
r[4]=r[0];
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[5]+0x24u);
r[12]=R32(r[0]);
r[14]=0x27104u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2711c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_2707c;}
r[4]=0x3u;
L_2711c: r[2]=R32(r[5]+0xcu);
r[3]=R32(r[5]+0x28u);
r[1]=0x5u;
r[0]=R32(r[2]+0x4u);
r[2]=R32(r[5]+0x24u);
r[9]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x27140u;
calli(c,R32(r[9]+0x8u));
r[0]=0x1u;
goto L_2707c;
L_27148: r[3]=0x103904u;
r[1]=(uint32_t)(int16_t)R16(r[5]+0x20u);
r[14]=(uint32_t)(int16_t)R16(r[3]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27184;}
L_2715c: r[0]=R32(r[5]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x8u;
if(!Z){r[2]=R32(r[5]+0x18u);}
r[0]=R32(r[0]+0x14u);
r[9]=R32(r[0]);
r[14]=0x2717cu;
calli(c,R32(r[9]+0x14u));
r[0]=0x0u;
goto L_2707c;
L_27184: r[12]=R32(r[5]+0xcu);
r[0]=R32(r[12]+0x14u);
r[3]=R32(r[0]);
r[14]=0x27198u;
calli(c,R32(r[3]+0x8u));
r[4]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x28u);
r[9]=R32(r[5]+0x24u);
r[12]=R32(r[4]+0x14u);
r[1]=r[2]-0x24u;
W32(r[13]+0x8u,r[1]);
r[2]=r[13]+0x4u;
r[14]=R32(r[12]);
W32(r[13]+0x4u,r[9]);
r[4]=R32(r[14]+0x10u);
r[1]=(uint32_t)(int16_t)r[0];
W16(r[5]+0x20u,r[0]);
r[0]=r[12];
{uint32_t t=r[4];r[14]=0x271d0u;calli(c,t);}
r[2]=R32(r[5]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x20u);
goto L_2715c;
}
void f_271e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[3]=R32(r[0]+0x4u);
r[5]=r[0];
r[8]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[2];
if(Z){goto L_2723c;}
r[0]=R32(r[3]);
r[6]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[3]+0x10u);
r[12]=R32(r[3]+0xcu);
r[9]=r[0]*r[6]+r[1];
r[6]=R8(r[9]+(uint32_t)((int32_t)r[8]>>16));
r[2]=(r[6]<<4);
r[2]=r[2]-(r[6]<<2);
r[1]=r[2]+r[12];
r[0]=(uint32_t)(int16_t)R16(r[2]+r[12]);
r[9]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[3]=r[9]|(r[0]<<16);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27244;}
L_2723c: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27244: r[4]=r[2]-r[6];
r[14]=R32(r[5]+0xb0cu);
r[12]=(r[4]<<2);
r[3]=R32(r[10]);
r[0]=r[10];
r[4]=r[12]+r[14];
r[14]=0x27264u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[8];
r[2]=r[0];
r[0]=r[4];
r[14]=0x27274u;f_27024(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2729c;}
L_2727c: r[0]=R32(r[10]+0x2cu);
r[14]=0x27284u;f_4fdfc(c);
r[1]=r[10];
r[2]=r[8];
r[3]=r[0];
r[0]=R32(r[10]+0x28u);
r[14]=0x27298u;f_4cf58(c);
goto L_2723c;
L_2729c: r[11]=R32(r[10]);
r[0]=r[10];
r[14]=0x272acu;
calli(c,R32(r[11]+0x3cu));
r[2]=R32(r[5]+0x8u);
r[11]=r[0];
r[0]=r[2]+0x344u;
r[14]=0x272bcu;f_3e540(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_272ec;}
goto L_2727c;
L_272c8: r[0]=r[4];
r[1]=r[11];
r[14]=0x272d4u;f_40c2c(c);
L_272d4: r[0]=R32(r[5]+0x8u);
r[1]=r[4];
r[0]=r[0]+0x344u;
r[14]=0x272e4u;f_3e548(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2727c;}
L_272ec: r[0]=r[4];
r[14]=0x272f4u;f_409d0(c);
r[2]=R32(r[5]+0x4u);
r[12]=R32(r[2]);
r[14]=R32(r[2]+0x10u);
r[1]=(uint32_t)(int16_t)r[0];
r[3]=r[12]*r[1]+r[14];
r[9]=R8(r[3]+(uint32_t)((int32_t)r[0]>>16));
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_272d4;}
goto L_272c8;
}
void f_27628(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x3cu);
r[3]=R32(r[4]+0xb0cu);
r[1]=R32(r[4]+0xb10u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27650;}
L_27640: r[5]=0xf82a0u;
{uint32_t ea=r[3];W32(ea,r[5]);r[3]=r[3]+0x2cu;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_27640;}
L_27650: r[6]=~0x0u;
W32(r[13]+0x38u,r[6]);
r[14]=0x2765cu;h__Unwind_SjLj_Resume(c);return;
}
void f_2767c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2767c;
L_27318: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0x27628u;
r[9]=0xf63eeu;
W32(r[13]+0x4u,r[2]);
r[2]=R32(r[14]);
W32(r[13]+0x58u,r[0]);
r[0]=r[13]+0x34u;
W32(r[13]+0x8u,r[1]);
W32(r[13],r[3]);
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x5cu,r[13]);
r[14]=0x27368u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x4u);
r[12]=0xf8290u;
r[3]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
W32(r[9]+0x8u,r[1]);
r[1]=R32(r[13]+0x4u);
r[14]=r[9]+0xcu;
W32(r[9],r[12]);
W32(r[9]+0x4u,r[3]);
r[12]=r[0]+0x124u;
r[2]=r[14]+0xb00u;
r[3]=0x1u;
W32(r[9]+0xb0cu,r[14]);
W32(r[9]+0xb10u,r[14]);
W32(r[9]+0xb14u,r[2]);
L_273a8: if(k_273a8(c))goto L_273a8;
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x38u,r[3]);
r[0]=r[1]+0x124u;
r[14]=0x273b8u;f_49378(c);
r[3]=R32(r[13]);
r[1]=0x103904u;
W32(r[13]+0x14u,r[0]);
r[2]=R32(r[3]+0x8u);
r[0]=R16(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_274fc;}
{uint32_t x=r[2],y=0x200u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27518;}
L_273dc: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_274fc;}
r[12]=0x0u;
r[2]=r[12];
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x30u,r[12]);
goto L_274b8;
L_273f8: r[14]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0xcu);
r[3]=0x15555559u;
r[12]=R32(r[13]+0x30u);
r[9]=R32(r[14]+0x4u);
r[1]=R32(r[2]+0xb0cu);
r[2]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=(r[9]<<4);
r[9]=r[12]*r[3]+r[1];
r[1]=R32(r[2]);
W32(r[13]+0x1cu,r[9]);
r[9]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x8u);
r[3]=(r[1]<<4);
W32(r[9]+0x24u,r[3]);
W32(r[9]+0x28u,r[14]);
W32(r[9]+0xcu,r[12]);
W32(r[9]+0x10u,r[0]);
if(Z){goto L_2745c;}
r[3]=0x1u;
r[1]=0x0u;
W32(r[13]+0x38u,r[3]);
r[2]=r[1];
r[14]=0x2745cu;f_49678(c);
L_2745c: r[0]=0x1u;
W32(r[13]+0x38u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x2746cu;f_26e2c(c);
r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[12]+0xcu);
r[2]=R32(r[12]+0x24u);
r[3]=R32(r[12]+0x28u);
r[0]=R32(r[1]+0x18u);
r[1]=r[12];
r[14]=0x27488u;f_555e0(c);
r[1]=R32(r[13]+0x20u);
r[14]=R32(r[13]);
r[0]=R32(r[13]+0x30u);
r[12]=r[1]+0x1u;
W32(r[13]+0x20u,r[12]);
r[9]=R32(r[14]+0x8u);
r[2]=R32(r[13]+0x20u);
r[3]=r[0]+0xcu;
W32(r[13]+0x30u,r[3]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_274fc;}
r[2]=R32(r[13]+0x30u);
L_274b8: r[1]=R32(r[13]);
r[14]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0xcu);
r[0]=r[2]+r[3];
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[0]+0x8u);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
if((Z||N!=V)){goto L_273f8;}
r[2]=0x1u;
W32(r[13]+0x38u,r[2]);
r[0]=R32(r[13]+0x10u);
r[1]=r[1]-0x1u;
r[14]=0x274f8u;f_4933c(c);
goto L_273f8;
L_274fc: r[0]=r[13]+0x34u;
r[14]=0x27504u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27518: r[1]=R32(r[13]+0xcu);
r[12]=0xba2e8ba3u;
r[3]=R32(r[1]+0xb10u);
r[14]=R32(r[1]+0xb0cu);
r[9]=r[3]-r[14];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[9]=r[1]*r[12];
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_275d8;}
r[1]=(r[2]<<4);
r[12]=r[1]-(r[2]<<2);
r[9]=r[12]-r[2];
r[12]=(r[9]<<2);
r[2]=r[14]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_275bc;}
L_27558: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_275a4;}
r[2]=0xf82a0u;
r[1]=R32(r[13]+0x2cu);
r[9]=R32(r[13]+0x28u);
W32(r[3],r[2]);
r[2]=R32(r[13]+0x24u);
r[14]=0x0u;
W32(r[3]+0x8u,r[14]);
W32(r[3]+0x4u,r[14]);
W32(r[3]+0xcu,r[1]);
W32(r[3]+0x10u,r[14]);
W32(r[3]+0x14u,r[14]);
W32(r[3]+0x18u,r[14]);
W16(r[3]+0x1cu,r[0]);
W16(r[3]+0x1eu,r[0]);
W16(r[3]+0x20u,r[0]);
W32(r[3]+0x24u,r[9]);
W32(r[3]+0x28u,r[2]);
L_275a4: r[1]=R32(r[13]+0xcu);
r[3]=r[3]+0x2cu;
r[14]=R32(r[1]+0xb0cu);
r[9]=r[12]+r[14];
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_27558;}
L_275bc: r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]);
r[9]=R32(r[2]+0xb0cu);
r[3]=r[9]+r[12];
W32(r[2]+0xb10u,r[3]);
r[2]=R32(r[0]+0x8u);
goto L_273dc;
L_275d8: r[12]=(r[2]<<4);
r[9]=r[12]-(r[2]<<2);
r[0]=r[9]-r[2];
r[12]=(r[0]<<2);
r[2]=r[14]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_275bc;}
L_275f4: r[3]=R32(r[13]+0xcu);
r[1]=0xf82a0u;
r[14]=R32(r[3]+0xb10u);
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x2cu;}
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_275bc;}
r[3]=R32(r[13]+0xcu);
r[1]=0xf82a0u;
r[14]=R32(r[3]+0xb10u);
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x2cu;}
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_275f4;}
goto L_275bc;
L_2767c: goto L_27318;
}
void f_27680(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfc738u;
r[0]=R32(r[0]);
return;
}
void f_27690(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10390cu;
r[2]=0x0u;
r[3]=R32(r[0]);
r[0]=R32(r[3]+0x64u);
W32(r[3]+0x64u,r[2]);
return;
}
void f_276ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10390cu;
r[0]=R32(r[0]);
return;
}
void f_276bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x10390cu;
r[1]=R32(r[2]);
r[0]=r[1]+0x10u;
r[14]=r[0];
r[12]=r[1]+0x68u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_276f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=0x10390cu;
r[4]=R32(r[1]);
r[0]=r[4];
r[14]=0x27708u;f_2896c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
W8(r[4]+0x5cu,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_2771c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x10390cu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[14]);
if((N!=V)){goto L_27800;}
r[12]=0x0u;
L_27738: r[1]=r[2]+r[12];
r[3]=(uint32_t)(int8_t)R8(r[1]+0x28u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[1]=r[12]+0x1u;
r[9]=r[2]+r[1];
r[4]=(uint32_t)(int8_t)R8(r[9]+0x28u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[3]=r[2]+r[1];
r[1]=(uint32_t)(int8_t)R8(r[3]+0x29u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[9]=r[12]+r[2];
r[4]=(uint32_t)(int8_t)R8(r[9]+0x2bu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[3]=r[12]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]+0x2cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[9]=r[12]+r[2];
r[4]=(uint32_t)(int8_t)R8(r[9]+0x2du);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[3]=r[12]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]+0x2eu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[9]=r[12]+r[2];
r[4]=(uint32_t)(int8_t)R8(r[9]+0x2fu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[3]=r[12]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]+0x30u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[9]=r[12]+r[2];
r[4]=(uint32_t)(int8_t)R8(r[9]+0x31u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27800;}
r[12]=r[12]+0xau;
{uint32_t x=r[12],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_27738;}
r[12]=0xfc738u;
r[3]=R32(r[12]);
r[9]=r[3]+0x1u;
r[4]=r[9]+r[2];
W32(r[12],r[9]);
W8(r[4]+0x28u,r[0]);
L_27800: r[4]=R32(r[14]);
r[0]=r[4];
r[14]=0x2780cu;f_2896c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
W8(r[4]+0x5cu,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_27824(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=0xeec28u;
r[4]=r[1];
r[14]=0x2783cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27918;}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27918;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[0]+0x4u);
if((N!=V)){goto L_27900;}
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27900;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_2788c;}
r[3]=r[4];
L_27878: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_27878;}
L_2788c: r[3]=R32(r[0]+0x4u);
r[2]=(r[4]<<2);
r[0]=r[2]+r[5];
r[14]=R32(r[3]);
r[1]=R32(r[0]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0x0u;
r[4]=r[0];
r[12]=r[3]+0x4u;
L_278b8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12];
if((Z||N!=V)){goto L_278dc;}
r[3]=r[0];
L_278c8: r[2]=R32(r[2]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_278c8;}
L_278dc: r[9]=R32(r[2]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_27908;}
r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27910;}
r[4]=r[0];
r[0]=r[3];
goto L_278b8;
L_27900: r[0]=0x0u;
goto L_2788c;
L_27908: r[0]=(uint32_t)(uint8_t)r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_27910: r[0]=(uint32_t)(uint8_t)r[0];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_27918: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_27924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[14]=0x27938u;f_68304(c);
r[1]=0x4u;
r[4]=R32(r[5]+0x68u);
r[6]=(uint32_t)(int16_t)r[0];
r[0]=r[6];
r[14]=0x2794cu;f_85c0(c);
r[1]=0x9u;
r[2]=r[0]+r[4];
r[0]=r[6];
W32(r[5]+0x10u,r[2]);
r[4]=R32(r[5]+0x6cu);
r[14]=0x27964u;f_85c0(c);
r[1]=r[0]+r[4];
W32(r[5]+0x14u,r[1]);
r[0]=r[6];
r[1]=0x6u;
r[4]=R32(r[5]+0x70u);
r[14]=0x2797cu;f_85c0(c);
r[0]=r[0]+r[4];
W32(r[5]+0x18u,r[0]);
r[0]=0xeec28u;
r[14]=0x2798cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27aa4;}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27aa4;}
r[8]=0x0u;
r[6]=r[0]+0x4u;
r[4]=r[8];
L_279ac: r[3]=R32(r[6]);
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_279e4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+0x4u;
if((Z||N!=V)){goto L_279e4;}
r[3]=r[4];
L_279d0: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_279d0;}
L_279e4: r[2]=R32(r[2]+0x4u);
r[14]=(r[4]<<2);
r[12]=r[5]+r[14];
r[14]=R32(r[2]);
r[9]=R32(r[12]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){r[2]=r[5]+r[4];}
if((Z||N!=V)){goto L_27a80;}
r[1]=0x0u;
r[0]=r[1];
r[12]=r[2]+0x4u;
L_27a14: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12];
if((Z||N!=V)){goto L_27a38;}
r[3]=r[1];
L_27a24: r[2]=R32(r[2]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_27a24;}
L_27a38: r[3]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_27a5c;}
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27a9c;}
r[0]=r[1];
r[1]=r[3];
goto L_27a14;
L_27a5c: r[1]=(uint32_t)(uint8_t)r[0];
L_27a60: r[2]=r[5]+r[4];
r[0]=R8(r[2]+0x5du);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x1u;}
if((N!=V)){r[3]=R32(r[5]+0x64u);}
if((N!=V)){r[8]=r[0];}
if((N!=V)){{uint32_t sv=r[0],sn=r[4]&255;r[3]=r[3]|(sn<32?sv<<sn:0);}}
if((N!=V)){W32(r[5]+0x64u,r[3]);}
L_27a80: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x5du,r[1]);
if(!Z){goto L_279ac;}
r[0]=(uint32_t)(uint8_t)r[8];
L_27a94: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27a9c: r[1]=(uint32_t)(uint8_t)r[1];
goto L_27a60;
L_27aa4: r[0]=0x0u;
goto L_27a94;
}
void f_27ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10390cu;
r[0]=R32(r[0]);
r[14]=0x27ac4u;f_27924(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_27acc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[14]=0x27ad8u;f_659c(c);
r[1]=0x27accu;
r[14]=0x27ae0u;f_c4f6c(c);
r[5]=0xf74b4u;
r[6]=0x10390cu;
r[0]=0x3u;
r[2]=R32(r[5]);
r[4]=R32(r[6]);
r[5]=0x0u;
r[1]=R8(r[2]);
W32(r[4]+0xcu,r[0]);
r[2]=0x32u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x800u;}
if(!Z){r[3]=0x1000u;}
r[0]=r[4]+0x28u;
r[1]=0xffu;
W8(r[4]+0x8u,r[5]);
W8(r[4]+0x9u,r[5]);
W8(r[4]+0xau,r[5]);
W32(r[4]+0x10u,r[5]);
W32(r[4]+0x14u,r[5]);
W32(r[4]+0x18u,r[5]);
W32(r[4]+0x1cu,r[5]);
W32(r[4]+0x20u,r[5]);
W32(r[4]+0x24u,r[5]);
W32(r[4]+0x4u,r[3]);
W32(r[4],r[3]);
r[14]=0x27b48u;h_memset(c);
W32(r[4]+0x68u,r[5]);
W32(r[4]+0x6cu,r[5]);
W32(r[4]+0x70u,r[5]);
W32(r[4]+0x74u,r[5]);
W32(r[4]+0x78u,r[5]);
W32(r[4]+0x7cu,r[5]);
W8(r[4]+0x5du,r[5]);
W8(r[4]+0x5eu,r[5]);
W8(r[4]+0x5fu,r[5]);
W8(r[4]+0x60u,r[5]);
W8(r[4]+0x61u,r[5]);
W8(r[4]+0x62u,r[5]);
r[3]=R32(r[6]);
r[0]=0x103910u;
W32(r[4]+0x64u,r[5]);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6],r[5]);}
r[14]=0x27b90u;f_8220(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_27ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[5]=0xf74b4u;
r[2]=0x3u;
r[4]=r[0];
W32(r[0]+0xcu,r[2]);
r[1]=R32(r[5]);
r[5]=0x0u;
W8(r[0]+0x8u,r[5]);
W8(r[0]+0x9u,r[5]);
r[3]=R8(r[1]);
W8(r[0]+0xau,r[5]);
r[1]=r[5];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
if(Z){r[3]=0x800u;}
if(!Z){r[3]=0x1000u;}
W32(r[0]+0x4u,r[3]);
W32(r[0],r[3]);
r[2]=r[2]+0x15u;
r[10]=r[0]+0x10u;
r[0]=r[0]+0x10u;
r[14]=0x27c08u;h_memset(c);
r[1]=0xffu;
r[2]=0x32u;
r[0]=r[4]+0x28u;
r[14]=0x27c18u;h_memset(c);
r[1]=r[5];
r[2]=0x18u;
r[0]=r[4]+0x68u;
r[14]=0x27c28u;h_memset(c);
r[0]=r[4];
W8(r[4]+0x5du,r[5]);
W8(r[4]+0x5eu,r[5]);
W8(r[4]+0x5fu,r[5]);
W8(r[4]+0x60u,r[5]);
W8(r[4]+0x61u,r[5]);
W8(r[4]+0x62u,r[5]);
W32(r[4]+0x64u,r[5]);
r[14]=0x27c4cu;f_29068(c);
r[11]=r[4]+0x28u;
r[8]=r[4]+0x68u;
r[6]=r[4]+0x5du;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(Z){goto L_27cfc;}
r[14]=R32(r[13]+0x4u);
r[12]=0x3u;
r[1]=r[5];
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x800u;}
if(!Z){r[3]=0x1000u;}
r[2]=0x18u;
r[0]=r[10];
W32(r[4]+0x4u,r[3]);
W32(r[4],r[3]);
W32(r[4]+0xcu,r[12]);
W8(r[4]+0x8u,r[5]);
W8(r[4]+0x9u,r[5]);
W8(r[4]+0xau,r[5]);
r[14]=0x27ca0u;h_memset(c);
r[1]=0xffu;
r[2]=0x32u;
r[0]=r[11];
r[14]=0x27cb0u;h_memset(c);
r[1]=r[5];
r[2]=0x18u;
r[0]=r[8];
r[14]=0x27cc0u;h_memset(c);
r[0]=r[4];
W8(r[4]+0x5du,r[5]);
W8(r[6]+0x1u,r[5]);
W8(r[4]+0x5fu,r[5]);
W8(r[4]+0x60u,r[5]);
W8(r[4]+0x61u,r[5]);
W8(r[4]+0x62u,r[5]);
W32(r[4]+0x64u,r[5]);
r[14]=0x27ce4u;f_2896c(c);
r[9]=R32(r[13]);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[0]=0x0u;}
if(!Z){r[0]=0x1u;}
W8(r[4]+0x5cu,r[0]);
L_27cfc: r[1]=r[10];
r[2]=0x18u;
r[0]=r[8];
r[14]=0x27d0cu;h_memcpy(c);
r[0]=0xeec28u;
r[14]=0x27d14u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27e0c;}
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27e0c;}
r[6]=r[0]+0x4u;
L_27d2c: r[3]=R32(r[6]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_27d64;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+0x4u;
if((Z||N!=V)){goto L_27d64;}
r[3]=r[5];
L_27d50: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_27d50;}
L_27d64: r[2]=R32(r[2]+0x4u);
r[0]=(r[5]<<2);
r[3]=r[4]+r[0];
r[9]=R32(r[2]);
r[1]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((Z||N!=V)){r[2]=r[4]+r[5];}
if((Z||N!=V)){goto L_27dfc;}
r[12]=0x0u;
r[0]=r[12];
r[14]=r[2]+0x4u;
L_27d94: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14];
if((Z||N!=V)){goto L_27db8;}
r[3]=r[12];
L_27da4: r[2]=R32(r[2]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_27da4;}
L_27db8: r[3]=R32(r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_27ddc;}
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_27e20;}
r[0]=r[12];
r[12]=r[3];
goto L_27d94;
L_27ddc: r[14]=(uint32_t)(uint8_t)r[0];
L_27de0: r[2]=r[4]+r[5];
r[9]=R8(r[2]+0x5du);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x1u;}
if((N!=V)){r[12]=R32(r[4]+0x64u);}
if((N!=V)){{uint32_t sv=r[3],sn=r[5]&255;r[3]=r[12]|(sn<32?sv<<sn:0);}}
if((N!=V)){W32(r[4]+0x64u,r[3]);}
L_27dfc: r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x5du,r[14]);
if(!Z){goto L_27d2c;}
L_27e0c: r[12]=0x0u;
W32(r[4]+0x64u,r[12]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27e20: r[14]=(uint32_t)(uint8_t)r[12];
goto L_27de0;
}
void f_27e30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[14]=0x27e44u;f_659c(c);
r[1]=0x27accu;
r[14]=0x27e4cu;f_68ec(c);
r[0]=R32(r[4]+0x4u);
r[1]=0x80u;
r[2]=0x4u;
r[6]=0x10390cu;
r[5]=R32(r[0]);
r[14]=0x27e68u;
calli(c,R32(r[5]+0x0u));
r[1]=0x0u;
r[3]=R32(r[6]);
r[10]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6],r[0]);}
W8(r[0]+0x5cu,r[1]);
r[0]=0xeec28u;
r[14]=0x27e88u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_27f64;}
L_27e90: r[0]=R32(r[6]);
r[14]=0x27e98u;f_27ba4(c);
r[0]=R32(r[6]);
r[12]=0x0u;
r[2]=~0x0u;
L_27ea4: r[1]=r[0]+r[12];
r[3]=(uint32_t)(int8_t)R8(r[1]+0x28u);
r[1]=r[12]+0x1u;
r[9]=r[0]+r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(int8_t)R8(r[9]+0x28u);
r[9]=r[0]+r[1];
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+r[12];
r[1]=(uint32_t)(int8_t)R8(r[9]+0x29u);
r[9]=(uint32_t)(int8_t)R8(r[3]+0x2bu);
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+r[12];
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0]+r[12];
r[3]=(uint32_t)(int8_t)R8(r[1]+0x2cu);
r[1]=(uint32_t)(int8_t)R8(r[9]+0x2du);
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+r[12];
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+r[12];
r[9]=(uint32_t)(int8_t)R8(r[3]+0x2eu);
r[3]=(uint32_t)(int8_t)R8(r[1]+0x2fu);
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0]+r[12];
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+r[12];
r[1]=(uint32_t)(int8_t)R8(r[9]+0x30u);
r[9]=(uint32_t)(int8_t)R8(r[3]+0x31u);
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=r[2]+0x1u;}
r[12]=r[12]+0xau;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=r[2]+0x1u;}
{uint32_t x=r[12],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_27ea4;}
r[12]=0xfc738u;
W32(r[12],r[2]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_27f64: r[0]=r[10];
r[1]=0xeec28u;
r[14]=0x27f70u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_27e90;}
r[0]=R32(r[8]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_27fc0;}
r[4]=r[8]+0x4u;
L_27f88: r[0]=r[4];
r[14]=0x27f90u;f_248a0(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x4u);}
r[5]=r[5]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x4u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x4u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_27f88;}
L_27fc0: r[0]=0x103910u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeec28u;
r[14]=0x27fd4u;f_8368(c);
goto L_27e90;
}
void f_27fec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0xf74b4u;
r[4]=0xfc738u;
r[9]=0x10390cu;
r[2]=~0x0u;
r[1]=R32(r[5]);
W32(r[4],r[2]);
r[4]=R32(r[9]);
r[5]=0x0u;
r[0]=R8(r[1]);
r[2]=r[2]+0x33u;
r[1]=0xffu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x800u;}
if(!Z){r[3]=0x1000u;}
W32(r[4]+0x4u,r[3]);
W32(r[4],r[3]);
r[0]=r[4]+0x28u;
r[3]=0x3u;
W8(r[4]+0x8u,r[5]);
W8(r[4]+0x9u,r[5]);
W8(r[4]+0xau,r[5]);
W32(r[4]+0xcu,r[3]);
W32(r[4]+0x10u,r[5]);
W32(r[4]+0x14u,r[5]);
W32(r[4]+0x18u,r[5]);
W32(r[4]+0x1cu,r[5]);
W32(r[4]+0x20u,r[5]);
W32(r[4]+0x24u,r[5]);
r[14]=0x28068u;h_memset(c);
W32(r[4]+0x68u,r[5]);
W32(r[4]+0x6cu,r[5]);
W32(r[4]+0x70u,r[5]);
W32(r[4]+0x74u,r[5]);
W32(r[4]+0x78u,r[5]);
W32(r[4]+0x7cu,r[5]);
W8(r[4]+0x5du,r[5]);
W8(r[4]+0x5eu,r[5]);
W8(r[4]+0x5fu,r[5]);
W8(r[4]+0x60u,r[5]);
W8(r[4]+0x61u,r[5]);
W8(r[4]+0x62u,r[5]);
W32(r[4]+0x64u,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_280ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[6]=r[0];
r[0]=R32(r[0]+0x24u);
r[8]=r[1];
r[10]=r[2];
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_280f4;}
L_280d8: r[0]=r[6];
r[1]=r[8];
r[2]=r[10];
r[14]=0x280e8u;f_42c8c(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_280f4: r[1]=0x10u;
r[14]=0x280fcu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_280d8;}
r[0]=0xf82acu;
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[5]);}
r[0]=~0x0u;
W32(r[4]+0x8u,r[0]);
if(!Z){r[3]=R32(r[8]);}
if(!Z){r[0]=r[8];}
W32(r[13],r[8]);
if(!Z){r[14]=0x2812cu;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[1]=0x12u;
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[6];
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=0x0u;
W8(r[4]+0xcu,r[3]);
r[14]=0x2814cu;f_368fc(c);
goto L_280d8;
}
void f_28158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeec38u;
return;
}
void f_28164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x4u);
r[5]=r[3];
r[4]=0x0u;
r[1]=r[13];
r[9]=R32(r[0]);
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[6]=r[2];
r[14]=0x28198u;
calli(c,R32(r[9]+0x34u));
r[2]=R32(r[5]);
r[1]=0x40u;
r[0]=r[1]-0xc0u;
r[3]=r[0]+0x7fu;
r[12]=R32(r[2]);
W8(r[13]+0x8u,r[1]);
W8(r[13]+0xau,r[0]);
W8(r[13]+0xbu,r[3]);
W8(r[13]+0x9u,r[4]);
r[0]=r[5];
r[1]=r[6];
r[2]=r[13];
r[3]=r[13]+0x8u;
{uint32_t t=r[12];r[14]=0x281d0u;calli(c,t);}
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_281d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2820c;}
r[1]=R32(r[0]);
r[14]=0x28200u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28220;}
L_2820c: r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0x2821cu;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_28220: r[0]=R32(r[4]+0x4u);
r[14]=0x28228u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_282a4;}
r[6]=R32(r[5]+0x2cu);
r[0]=0x1u;
W8(r[4]+0xcu,r[0]);
r[1]=R32(r[4]+0x4u);
r[0]=r[6];
r[2]=0x1000u;
r[14]=0x2824cu;f_50124(c);
r[0]=R32(r[4]+0x4u);
r[14]=0x28254u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28294;}
L_2825c: r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28280;}
r[12]=R32(r[0]);
r[14]=0x28274u;
calli(c,R32(r[12]+0x4u));
r[9]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_282fc;}
L_28280: r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x28290u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_28294: r[0]=r[6];
r[1]=r[5];
r[14]=0x282a0u;f_518b0(c);
goto L_2825c;
L_282a4: r[0]=R32(r[4]+0x4u);
r[14]=0x282acu;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2825c;}
r[1]=R32(r[4]+0x4u);
r[2]=0x1000u;
r[0]=R32(r[5]+0x2cu);
r[14]=0x282c4u;f_50158(c);
r[14]=0x282c8u;f_41c54(c);
r[6]=r[0];
r[0]=R32(r[4]+0x4u);
r[2]=R32(r[0]);
r[14]=0x282dcu;
calli(c,R32(r[2]+0x20u));
r[1]=r[0];
r[0]=r[6];
r[14]=0x282e8u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2825c;}
r[0]=r[0]+0x6u;
r[14]=0x282f8u;f_dbe8(c);
goto L_2825c;
L_282fc: r[0]=R32(r[4]+0x4u);
r[14]=0x28304u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2831c;}
r[0]=R32(r[4]+0x4u);
r[14]=0x28314u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28338;}
L_2831c: r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[2]=0x1000u;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x24u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_28338: r[14]=R8(r[4]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6u;}
if(!Z){r[1]=0x14u;}
r[0]=r[5];
r[14]=0x28350u;f_368fc(c);
r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0x28360u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_28364(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[0];
r[6]=r[1];
if(!Z){goto L_283ac;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_283a0;}
r[1]=R32(r[0]);
r[14]=0x28394u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_283b4;}
L_283a0: r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
L_283ac: r[14]=0x283b0u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_283b4: r[0]=R32(r[4]+0x4u);
r[14]=0x283bcu;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_283fc;}
r[0]=R32(r[4]+0x4u);
r[14]=0x283ccu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_283fc;}
r[0]=R8(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x6u;}
if(!Z){r[1]=0x14u;}
r[0]=r[6];
r[14]=0x283ecu;f_368fc(c);
r[0]=r[4];
r[1]=r[6];
r[2]=0x0u;
goto L_283ac;
L_283fc: r[0]=R32(r[4]+0x4u);
r[1]=r[6];
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x24u);
r[2]=0x1000u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_28418(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xbb8u;
return;
}
void f_28424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x118u;
r[4]=r[0];
r[14]=0x28438u;f_aeee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x3u;}
if(!Z){goto L_2844c;}
L_28444: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_2844c: r[1]=0x0u;
r[2]=0x118u;
r[0]=r[13];
r[14]=0x2845cu;h_memset(c);
r[1]=(r[4]<<3);
r[2]=(r[4]<<5);
r[0]=r[1]+r[2];
r[1]=r[13];
r[3]=(r[0]<<3);
r[4]=r[3]-r[0];
r[2]=0x118u;
r[0]=r[3]-r[0];
r[14]=0x28480u;f_aeef4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_28494;}
L_28488: r[14]=0x2848cu;f_aeef0(c);
r[0]=0x4u;
goto L_28444;
L_28494: r[9]=r[4]+0x570u;
r[0]=r[9]+0x8u;
r[1]=r[13];
r[2]=0x118u;
r[14]=0x284a8u;f_aeef4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28488;}
r[14]=0x284b4u;f_aeef0(c);
r[0]=0x0u;
goto L_28444;
}
void f_284bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xbb0u;
r[13]=r[13]-0x8u;
r[14]=0x284d0u;f_aeee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x3u;}
if(Z){goto L_28510;}
r[1]=0x0u;
r[2]=0xbb8u;
r[0]=r[13];
r[14]=0x284ecu;h_memset(c);
r[1]=r[13];
r[2]=0xbb8u;
r[0]=0x0u;
r[14]=0x284fcu;f_aeef4(c);
r[4]=r[0];
r[14]=0x28504u;f_aeef0(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
L_28510: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_2851c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x120u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
r[5]=r[1];
if((C&&!Z)){r[0]=0x5u;}
if((C&&!Z)){goto L_288ec;}
r[4]=0x0u;
r[0]=r[13]+0x18u;
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
r[14]=0x28554u;h_time(c);
r[12]=0x1u;
W32(r[13]+0x44u,r[4]);
W32(r[13]+0x48u,r[4]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0x50u,r[4]);
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x58u,r[4]);
W32(r[13]+0x5cu,r[4]);
W8(r[13]+0x60u,r[12]);
W32(r[13]+0x68u,r[4]);
W32(r[13]+0x6cu,r[4]);
W32(r[13]+0x70u,r[4]);
W32(r[13]+0x74u,r[4]);
W32(r[13]+0x78u,r[4]);
W32(r[13]+0x7cu,r[4]);
W32(r[13]+0x80u,r[4]);
W8(r[13]+0x84u,r[12]);
W32(r[13]+0x8cu,r[4]);
W32(r[13]+0x90u,r[4]);
W32(r[13]+0x94u,r[4]);
W32(r[13]+0x98u,r[4]);
W32(r[13]+0x9cu,r[4]);
W32(r[13]+0xa0u,r[4]);
W32(r[13]+0xa4u,r[4]);
W8(r[13]+0xa8u,r[12]);
W32(r[13]+0xb0u,r[4]);
W32(r[13]+0xb4u,r[4]);
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xbcu,r[4]);
W32(r[13]+0xc0u,r[4]);
W32(r[13]+0xc4u,r[4]);
W32(r[13]+0xc8u,r[4]);
W8(r[13]+0xccu,r[12]);
W32(r[13]+0xd4u,r[4]);
W32(r[13]+0xd8u,r[4]);
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[14]=r[13]+0x10u;
W32(r[13]+0xdcu,r[4]);
W32(r[13]+0xe0u,r[4]);
W32(r[13]+0xe4u,r[4]);
W32(r[13]+0xe8u,r[4]);
W32(r[13]+0xf8u,r[4]);
W32(r[13]+0xfcu,r[4]);
W32(r[13]+0x100u,r[4]);
W32(r[13]+0x104u,r[4]);
W32(r[13]+0x108u,r[4]);
W32(r[13]+0x10cu,r[4]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[11]=R32(r[5]+0xf0u);
r[1]=R32(r[5]+0xf4u);
r[9]=R32(r[5]+0xf8u);
r[0]=R32(r[5]+0xfcu);
r[3]=R32(r[5]+0x100u);
r[2]=R32(r[5]+0x104u);
r[14]=R32(r[5]+0x108u);
W32(r[13]+0x1cu,r[11]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0xecu,r[4]);
W8(r[13]+0xf0u,r[12]);
W32(r[13]+0x110u,r[4]);
W8(r[13]+0x114u,r[12]);
W32(r[13]+0x34u,r[14]);
r[1]=R32(r[5]+0x110u);
r[9]=R32(r[5]+0xe8u);
r[2]=0x38e38e39u;
W32(r[13]+0x3cu,r[1]);
r[1]=R32(r[5]+0xe4u);
r[11]=R32(r[5]+0x10cu);
r[0]=r[9]-r[1];
W32(r[13]+0x38u,r[11]);
r[3]=(uint32_t)((int32_t)r[0]>>2);
r[11]=r[3]*r[2];
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[11]);
if((Z||N!=V)){goto L_287a8;}
r[2]=r[11]-0x1u;
{uint32_t x=r[2],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[10]=t;}
r[8]=r[4];
r[6]=r[4];
if(Z){goto L_28780;}
r[0]=r[13]+0x44u;
r[2]=0x24u;
W32(r[13],r[12]);
r[14]=0x286b4u;h_memcpy(c);
r[6]=R32(r[13]);
{uint32_t x=r[10],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[5]+0xe4u);
r[8]=r[6];
r[6]=r[4]+0x24u;
if(Z){goto L_28780;}
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_286f0;}
r[1]=r[1]+0x24u;
r[2]=r[6];
r[0]=r[13]+0x68u;
r[14]=0x286e4u;h_memcpy(c);
r[1]=R32(r[5]+0xe4u);
r[8]=r[8]+0x1u;
r[6]=r[4]+0x48u;
L_286f0: r[12]=r[13]+0x8u;
r[0]=r[12]+r[6];
r[1]=r[6]+r[1];
r[0]=r[0]+0x3cu;
r[2]=r[4]+0x24u;
r[14]=0x28708u;h_memcpy(c);
r[1]=R32(r[5]+0xe4u);
r[8]=r[8]+0x1u;
r[6]=r[6]+0x24u;
goto L_28780;
L_28718: r[9]=R32(r[5]+0xe4u);
r[3]=r[13]+0x8u;
r[14]=r[3]+r[2];
r[1]=r[2]+r[9];
r[0]=r[14]+0x3cu;
r[2]=0x24u;
r[14]=0x28734u;h_memcpy(c);
r[12]=R32(r[5]+0xe4u);
r[14]=r[6]+0x48u;
r[1]=r[13]+0x8u;
r[0]=r[1]+r[14];
r[2]=0x24u;
r[1]=r[14]+r[12];
r[0]=r[0]+0x3cu;
r[14]=0x28754u;h_memcpy(c);
r[9]=R32(r[5]+0xe4u);
r[1]=r[6]+0x6cu;
r[2]=r[13]+0x8u;
r[3]=r[2]+r[1];
r[0]=r[3]+0x3cu;
r[1]=r[1]+r[9];
r[2]=0x24u;
r[14]=0x28774u;h_memcpy(c);
r[1]=R32(r[5]+0xe4u);
r[8]=r[8]+0x4u;
r[6]=r[6]+0x90u;
L_28780: r[0]=r[13]+0x8u;
r[3]=r[0]+r[6];
r[2]=0x24u;
r[0]=r[3]+0x3cu;
r[1]=r[6]+r[1];
r[14]=0x28798u;h_memcpy(c);
r[12]=r[8]+0x1u;
{uint32_t x=r[12],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[6]+0x24u;
if(!Z){goto L_28718;}
L_287a8: r[2]=R32(r[5]+0x114u);
r[0]=r[13]+0x18u;
W32(r[13]+0x11cu,r[2]);
r[14]=0x287b8u;f_aff4c(c);
r[3]=0xafe0e149u;
r[12]=r[13]+0x8u;
r[2]=r[12]+0x9u;
r[9]=0xf74b8u;
W32(r[13]+0x8u,r[3]);
r[3]=R8(r[2]-0x1u);
r[0]=r[13]+0x120u;
r[12]=r[0]+0x1u;
r[14]=~r[2];
r[0]=R32(r[9]);
r[9]=~r[3];
r[1]=r[14]+r[12];
r[14]=r[1]&0x3u;
r[1]=(uint32_t)(uint8_t)r[9];
r[3]=~0xff000000u;
r[2]=R32(r[0]+(r[1]<<2));
r[9]=r[13]+0x8u;
r[1]=r[2]^r[3];
r[2]=r[9]+0xau;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_288d4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28878;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28858;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28840;}
r[14]=R8(r[2]-0x1u);
r[2]=r[14]^r[1];
r[14]=r[13]+0x8u;
r[3]=(uint32_t)(uint8_t)r[2];
r[2]=r[14]+0xbu;
r[9]=R32(r[0]+(r[3]<<2));
r[1]=r[9]^(r[1]>>8);
L_28840: r[9]=R8(r[2]-0x1u);
r[2]=r[2]+0x1u;
r[14]=r[9]^r[1];
r[3]=(uint32_t)(uint8_t)r[14];
r[9]=R32(r[0]+(r[3]<<2));
r[1]=r[9]^(r[1]>>8);
L_28858: r[3]=R8(r[2]-0x1u);
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]^r[1];
r[14]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[14]<<2));
r[1]=r[3]^(r[1]>>8);
if(Z){goto L_288d4;}
L_28878: r[14]=R8(r[2]-0x1u);
r[3]=r[14]^r[1];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R8(r[2]);
r[14]=R32(r[0]+(r[9]<<2));
r[1]=r[14]^(r[1]>>8);
r[9]=r[3]^r[1];
r[14]=(uint32_t)(uint8_t)r[9];
r[9]=R8(r[2]+0x1u);
r[3]=R32(r[0]+(r[14]<<2));
r[1]=r[3]^(r[1]>>8);
r[14]=r[9]^r[1];
r[3]=(uint32_t)(uint8_t)r[14];
r[14]=R8(r[2]+0x2u);
r[9]=R32(r[0]+(r[3]<<2));
r[2]=r[2]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[9]^(r[1]>>8);
r[3]=r[14]^r[1];
r[9]=(uint32_t)(uint8_t)r[3];
r[14]=R32(r[0]+(r[9]<<2));
r[1]=r[14]^(r[1]>>8);
if(!Z){goto L_28878;}
L_288d4: r[9]=~r[1];
W32(r[13]+0xcu,r[9]);
r[14]=0x288e0u;f_aeee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x3u;}
if(!Z){goto L_288f8;}
L_288ec: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_288f8: r[12]=R32(r[13]+0x4u);
r[4]=(r[12]<<3);
r[2]=(r[12]<<5);
r[1]=r[4]+r[2];
r[2]=0x118u;
r[14]=(r[1]<<3);
r[4]=r[14]-r[1];
r[0]=r[14]-r[1];
r[1]=r[13]+0x8u;
r[14]=0x28920u;f_aeef4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28954;}
r[3]=r[4]+0x570u;
r[0]=r[3]+0x8u;
r[1]=r[13]+0x8u;
r[2]=0x118u;
r[14]=0x2893cu;f_aeef4(c);
r[4]=r[0];
r[14]=0x28944u;f_aeef0(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
goto L_288ec;
L_28954: r[14]=0x28958u;f_aeef0(c);
r[0]=0x4u;
goto L_288ec;
}
void f_2896c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x64u;
r[4]=r[0];
r[0]=0xafe0e149u;
r[1]=0x0u;
r[2]=0x5cu;
W32(r[13],r[0]);
r[0]=r[13]+0x8u;
r[14]=0x28994u;h_memset(c);
r[1]=r[4];
r[2]=0x5cu;
r[0]=r[13]+0x8u;
r[14]=0x289a4u;h_memcpy(c);
r[14]=r[13]+0x9u;
r[3]=0xf74b8u;
r[9]=R8(r[14]-0x1u);
r[2]=~0x0u;
r[12]=r[13]+0x65u;
r[0]=R32(r[3]);
r[3]=r[9]^r[2];
r[1]=(uint32_t)(uint8_t)r[3];
r[9]=R32(r[0]+(r[1]<<2));
r[1]=r[9]^(r[2]>>8);
r[2]=r[14]+0x1u;
L_289d0: r[9]=R8(r[2]-0x1u);
r[14]=r[9]^r[1];
r[3]=(uint32_t)(uint8_t)r[14];
r[14]=R8(r[2]);
r[9]=R32(r[0]+(r[3]<<2));
r[1]=r[9]^(r[1]>>8);
r[3]=r[14]^r[1];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R8(r[2]+0x1u);
r[14]=R32(r[0]+(r[9]<<2));
r[1]=r[14]^(r[1]>>8);
r[9]=r[3]^r[1];
r[14]=(uint32_t)(uint8_t)r[9];
r[9]=R8(r[2]+0x2u);
r[3]=R32(r[0]+(r[14]<<2));
r[1]=r[3]^(r[1]>>8);
r[14]=r[9]^r[1];
r[3]=(uint32_t)(uint8_t)r[14];
r[14]=R8(r[2]+0x3u);
r[9]=R32(r[0]+(r[3]<<2));
r[1]=r[9]^(r[1]>>8);
r[3]=r[14]^r[1];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R8(r[2]+0x4u);
r[14]=R32(r[0]+(r[9]<<2));
r[1]=r[14]^(r[1]>>8);
r[9]=r[3]^r[1];
r[14]=(uint32_t)(uint8_t)r[9];
r[9]=R8(r[2]+0x5u);
r[3]=R32(r[0]+(r[14]<<2));
r[2]=r[2]+0x7u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[3]^(r[1]>>8);
r[3]=r[9]^r[14];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[1]=r[3]^(r[14]>>8);
if(!Z){goto L_289d0;}
r[2]=~r[1];
W32(r[13]+0x4u,r[2]);
r[14]=0x28a74u;f_aeee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x3u;}
if(!Z){goto L_28a88;}
L_28a80: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_28a88: r[0]=0xaf0u;
r[1]=r[13];
r[2]=0x64u;
r[14]=0x28a98u;f_aeef4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28ac8;}
r[1]=r[13];
r[2]=0x64u;
r[0]=0xb54u;
r[14]=0x28ab0u;f_aeef4(c);
r[4]=r[0];
r[14]=0x28ab8u;f_aeef0(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x4u;}
if(!Z){r[0]=0x0u;}
goto L_28a80;
L_28ac8: r[14]=0x28accu;f_aeef0(c);
r[0]=0x4u;
goto L_28a80;
}
void f_28ae0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xb00u;
r[4]=0x2u;
r[8]=r[0];
r[1]=r[13]+0xaf0u;
r[2]=r[4]-0x2u;
r[0]=r[1]+0xcu;
W32(r[13]+0xaf0u,r[4]);
W32(r[13]+0xaf4u,r[2]);
W32(r[13]+0xaf8u,r[2]);
r[14]=0x28b14u;h_localtime(c);
r[12]=R32(r[8]+0x54u);
r[4]=R32(r[8]+0x50u);
r[0]=r[12]-r[4];
r[3]=(uint32_t)((int32_t)r[0]>>4);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_28c90;}
r[5]=r[4]+0x50u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28c90;}
r[14]=r[4]-r[12];
r[1]=r[14]+0x40u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[13]+0xaf0u;
r[0]=(r[1]>>4);
r[14]=r[0]&0x7u;
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
r[9]=r[4]+0x50u;
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28c94;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28c1c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28c00;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28bf0;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28be0;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28bd0;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28bc0;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28bb0;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28bb0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28bc0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28bd0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28be0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28bf0: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
L_28c00: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[4]+0x50u;
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[12]=r[12]+0x10u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28c94;}
L_28c1c: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[9]=r[4]+0x50u;
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[14],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x30u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x40u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x50u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x60u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[12],y=0x70u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[12]=r[12]+0x80u;
if(!Z){{uint32_t t=r[6];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_28c1c;}
goto L_28c94;
L_28c90: r[6]=r[13]+0xaf0u;
L_28c94: r[5]=r[13];
r[9]=r[4]+0x50u;
W32(r[8]+0x54u,r[9]);
L_28ca0: r[4]=0x0u;
r[0]=r[5]+0x10u;
W32(r[5]+0x8u,r[4]);
W32(r[5]+0xcu,r[4]);
r[14]=0x28cb4u;h_time(c);
r[1]=r[5]+0x84u;
r[0]=r[5]+0xa8u;
r[3]=r[5]+0xccu;
r[14]=0x1u;
r[12]=r[5]+0xf0u;
W32(r[5]+0x40u,r[4]);
W32(r[5]+0x44u,r[4]);
W32(r[5]+0x48u,r[4]);
W32(r[5]+0x4cu,r[4]);
W32(r[5]+0x50u,r[4]);
W32(r[5]+0x54u,r[4]);
W8(r[5]+0x58u,r[14]);
W32(r[5]+0x64u,r[4]);
W32(r[5]+0x68u,r[4]);
W32(r[5]+0x6cu,r[4]);
W32(r[5]+0x70u,r[4]);
W32(r[5]+0x74u,r[4]);
W32(r[5]+0x78u,r[4]);
W8(r[5]+0x7cu,r[14]);
W32(r[5]+0x3cu,r[4]);
W32(r[5]+0x60u,r[4]);
W32(r[5]+0x84u,r[4]);
W32(r[1]+0x4u,r[4]);
W32(r[1]+0x8u,r[4]);
W32(r[1]+0xcu,r[4]);
W32(r[1]+0x10u,r[4]);
W32(r[1]+0x14u,r[4]);
W32(r[1]+0x18u,r[4]);
W8(r[1]+0x1cu,r[14]);
W32(r[5]+0xa8u,r[4]);
W32(r[5]+0xccu,r[4]);
W32(r[0]+0x4u,r[4]);
W32(r[0]+0x8u,r[4]);
W32(r[0]+0xcu,r[4]);
W32(r[0]+0x10u,r[4]);
W32(r[0]+0x14u,r[4]);
W32(r[0]+0x18u,r[4]);
W8(r[0]+0x1cu,r[14]);
W32(r[3]+0x4u,r[4]);
W32(r[5]+0xf0u,r[4]);
r[5]=r[5]+0x118u;
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[4]);
W32(r[3]+0xcu,r[4]);
W32(r[3]+0x10u,r[4]);
W32(r[3]+0x14u,r[4]);
W32(r[3]+0x18u,r[4]);
W8(r[3]+0x1cu,r[14]);
W32(r[12]+0x4u,r[4]);
W32(r[12]+0x8u,r[4]);
W32(r[12]+0xcu,r[4]);
W32(r[12]+0x10u,r[4]);
W32(r[12]+0x14u,r[4]);
W32(r[12]+0x18u,r[4]);
W8(r[12]+0x1cu,r[14]);
if(!Z){goto L_28ca0;}
r[14]=0x28d98u;f_aeee8(c);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(!Z){goto L_28db0;}
L_28da4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_28db0: r[0]=r[4];
r[1]=r[13];
r[2]=0xaf0u;
r[14]=0x28dc0u;f_af190(c);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_28dd4;}
r[14]=0x28dccu;f_aeef0(c);
r[0]=0x4u;
goto L_28da4;
L_28dd4: r[14]=0x28dd8u;f_aeef0(c);
r[10]=R32(r[8]+0x50u);
r[6]=r[13]+0x570u;
r[6]=r[6]+0x8u;
r[0]=r[4];
r[9]=0x0u;
goto L_28e28;
L_28df0: r[2]=R32(r[6]);
r[12]=0xafe0e149u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28f40;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W32(r[8],r[3]);}
if(!Z){goto L_28e18;}
L_28e10: r[0]=0x2u;
W32(r[8],r[0]);
L_28e18: r[9]=r[9]+0x10u;
{uint32_t x=r[9],y=0x50u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_28da4;}
r[6]=r[6]+0x118u;
L_28e28: r[2]=R32(r[6]-0x578u);
r[12]=0xafe0e149u;
r[8]=r[6]-0x570u;
r[3]=0x0u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[8]-0x8u;
W32(r[9]+r[10],r[3]);
r[8]=r[9]+r[10];
if(!Z){r[1]=0x1u;}
if(!Z){goto L_28df0;}
r[3]=0xf74b8u;
r[2]=R8(r[14]+0x8u);
r[4]=R32(r[6]-0x574u);
r[1]=R32(r[3]);
r[12]=~r[2];
r[3]=~0xff000000u;
r[5]=(uint32_t)(uint8_t)r[12];
r[12]=R8(r[14]+0x9u);
r[2]=R32(r[1]+(r[5]<<2));
r[5]=r[2]^r[3];
r[3]=r[12]^r[5];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[2]=r[3]^(r[5]>>8);
r[5]=0x2u;
L_28e8c: r[12]=r[5]+r[14];
r[3]=R8(r[12]+0x8u);
r[12]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[1]+(r[3]<<2));
r[2]=r[12]^(r[2]>>8);
r[12]=r[5]+0x1u;
r[3]=r[12]+r[14];
r[3]=R8(r[3]+0x8u);
r[3]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[3]<<2));
r[2]=r[3]^(r[2]>>8);
r[3]=r[14]+r[12];
r[12]=R8(r[3]+0x9u);
r[3]=r[12]^r[2];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[12]=r[5]+r[14];
r[2]=r[3]^(r[2]>>8);
r[3]=R8(r[12]+0xbu);
r[12]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[1]+(r[3]<<2));
r[3]=r[5]+r[14];
r[2]=r[12]^(r[2]>>8);
r[12]=R8(r[3]+0xcu);
r[3]=r[12]^r[2];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[12]=r[3]^(r[2]>>8);
r[3]=r[5]+r[14];
r[5]=r[5]+0x6u;
r[3]=R8(r[3]+0xdu);
{uint32_t x=r[5],y=0x110u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]^r[12];
r[3]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[3]<<2));
r[2]=r[3]^(r[12]>>8);
if(!Z){goto L_28e8c;}
r[1]=~r[2];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29044;}
r[1]=0x2u;
goto L_28df0;
L_28f40: r[3]=0xf74b8u;
r[2]=R8(r[6]+0x8u);
r[5]=R32(r[6]+0x4u);
r[1]=R32(r[3]);
r[12]=~r[2];
r[3]=~0xff000000u;
r[14]=(uint32_t)(uint8_t)r[12];
r[12]=R8(r[6]+0x9u);
r[2]=R32(r[1]+(r[14]<<2));
r[14]=r[2]^r[3];
r[3]=r[12]^r[14];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[2]=r[3]^(r[14]>>8);
r[14]=0x2u;
L_28f7c: r[12]=r[6]+r[14];
r[3]=R8(r[12]+0x8u);
r[12]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[1]+(r[3]<<2));
r[2]=r[12]^(r[2]>>8);
r[12]=r[14]+0x1u;
r[3]=r[6]+r[12];
r[3]=R8(r[3]+0x8u);
r[3]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[3]<<2));
r[2]=r[3]^(r[2]>>8);
r[3]=r[6]+r[12];
r[12]=R8(r[3]+0x9u);
r[3]=r[12]^r[2];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[12]=r[14]+r[6];
r[2]=r[3]^(r[2]>>8);
r[3]=R8(r[12]+0xbu);
r[12]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[1]+(r[3]<<2));
r[3]=r[14]+r[6];
r[2]=r[12]^(r[2]>>8);
r[12]=R8(r[3]+0xcu);
r[3]=r[12]^r[2];
r[12]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[12]<<2));
r[12]=r[3]^(r[2]>>8);
r[3]=r[14]+r[6];
r[14]=r[14]+0x6u;
r[3]=R8(r[3]+0xdu);
{uint32_t x=r[14],y=0x110u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]^r[12];
r[3]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[1]+(r[3]<<2));
r[2]=r[3]^(r[12]>>8);
if(!Z){goto L_28f7c;}
r[3]=~r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_28e10;}
r[12]=R32(r[6]+0xcu);
r[3]=R32(r[6]+0x10u);
W32(r[8]+0x8u,r[12]);
r[1]=R32(r[6]+0x8u);
W32(r[8]+0xcu,r[3]);
W32(r[8]+0x4u,r[1]);
goto L_28e18;
L_29044: r[2]=R32(r[6]-0x56cu);
r[1]=R32(r[6]-0x568u);
W32(r[8]+0x8u,r[2]);
r[12]=R32(r[6]-0x570u);
W32(r[8]+0xcu,r[1]);
W32(r[8]+0x4u,r[12]);
goto L_28e18;
}
void f_29068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x1e0u;
r[6]=0xafe0e149u;
r[1]=0x0u;
r[2]=0x5cu;
r[8]=r[0];
r[0]=r[13]+0x120u;
W32(r[13]+0x118u,r[6]);
r[14]=0x29094u;h_memset(c);
r[1]=0x0u;
r[2]=0x5cu;
r[0]=r[13]+0x184u;
r[4]=0x0u;
r[5]=0x1u;
W32(r[13]+0x17cu,r[6]);
r[14]=0x290b0u;h_memset(c);
r[0]=r[13]+0x10u;
W32(r[13]+0x8u,r[4]);
W32(r[13]+0xcu,r[4]);
r[14]=0x290c0u;h_time(c);
W32(r[13]+0x3cu,r[4]);
W32(r[13]+0x40u,r[4]);
W32(r[13]+0x44u,r[4]);
W32(r[13]+0x48u,r[4]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0x50u,r[4]);
W32(r[13]+0x54u,r[4]);
W8(r[13]+0x58u,r[5]);
W32(r[13]+0x60u,r[4]);
W32(r[13]+0x64u,r[4]);
W32(r[13]+0x68u,r[4]);
W32(r[13]+0x6cu,r[4]);
W32(r[13]+0x70u,r[4]);
W32(r[13]+0x74u,r[4]);
W32(r[13]+0x78u,r[4]);
W8(r[13]+0x7cu,r[5]);
W32(r[13]+0x84u,r[4]);
W32(r[13]+0x88u,r[4]);
W32(r[13]+0x8cu,r[4]);
W32(r[13]+0x90u,r[4]);
W32(r[13]+0x94u,r[4]);
W32(r[13]+0x98u,r[4]);
W32(r[13]+0x9cu,r[4]);
W8(r[13]+0xa0u,r[5]);
W32(r[13]+0xa8u,r[4]);
W32(r[13]+0xacu,r[4]);
W32(r[13]+0xb0u,r[4]);
W32(r[13]+0xb4u,r[4]);
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xbcu,r[4]);
W32(r[13]+0xc0u,r[4]);
W8(r[13]+0xc4u,r[5]);
W32(r[13]+0xccu,r[4]);
W32(r[13]+0xd0u,r[4]);
W32(r[13]+0xd4u,r[4]);
W32(r[13]+0xd8u,r[4]);
W32(r[13]+0xdcu,r[4]);
W32(r[13]+0xe0u,r[4]);
W32(r[13]+0xe4u,r[4]);
W8(r[13]+0xe8u,r[5]);
W32(r[13]+0xf0u,r[4]);
W32(r[13]+0xf4u,r[4]);
W32(r[13]+0xf8u,r[4]);
W32(r[13]+0xfcu,r[4]);
W32(r[13]+0x100u,r[4]);
W32(r[13]+0x104u,r[4]);
W32(r[13]+0x108u,r[4]);
W8(r[13]+0x10cu,r[5]);
r[14]=0x29184u;f_aeee8(c);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(!Z){goto L_2919c;}
L_29190: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2919c: r[0]=0xaf0u;
r[1]=r[13]+0x118u;
r[2]=0xc8u;
r[14]=0x291acu;f_af190(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_291c0;}
r[14]=0x291b8u;f_aeef0(c);
r[0]=0x4u;
goto L_29190;
L_291c0: r[14]=0x291c4u;f_aeef0(c);
r[3]=R32(r[13]+0x118u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[5];}
if(!Z){goto L_29190;}
r[9]=0xf74b8u;
r[2]=R8(r[13]+0x120u);
r[14]=R32(r[13]+0x11cu);
r[12]=r[13]+0x17cu;
r[1]=~r[2];
r[0]=R32(r[9]);
r[3]=(uint32_t)(uint8_t)r[1];
r[9]=~0xff000000u;
r[1]=r[13]+0x120u;
r[2]=R32(r[0]+(r[3]<<2));
r[12]=r[12]+0x1u;
r[1]=r[1]+0x2u;
r[2]=r[2]^r[9];
L_29208: r[9]=R8(r[1]-0x1u);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]);
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]+0x1u);
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]+0x2u);
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]+0x3u);
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]+0x4u);
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[9]=R8(r[1]+0x5u);
r[1]=r[1]+0x7u;
r[2]=r[3]^(r[2]>>8);
r[3]=r[9]^r[2];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(uint32_t)(uint8_t)r[3];
r[3]=R32(r[0]+(r[9]<<2));
r[2]=r[3]^(r[2]>>8);
if(!Z){goto L_29208;}
r[0]=~r[2];
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29400;}
r[2]=R32(r[13]+0x17cu);
r[9]=0xafe0e149u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_293e0;}
r[1]=0xf74b8u;
r[0]=r[13]+0x118u;
r[12]=r[0]+0xc9u;
r[3]=r[13]+0x184u;
r[0]=R32(r[1]);
r[1]=R8(r[13]+0x184u);
r[2]=r[3]+0x1u;
r[14]=~r[2];
r[3]=~r[1];
r[9]=r[14]+r[12];
r[2]=(uint32_t)(uint8_t)r[3];
r[14]=r[9]&0x3u;
r[1]=R32(r[0]+(r[2]<<2));
r[9]=~0xff000000u;
r[3]=r[13]+0x184u;
r[2]=r[1]^r[9];
r[1]=r[3]+0x2u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[13]+0x180u);
if(Z){goto L_293d4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29378;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29358;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29340;}
r[3]=R8(r[13]+0x185u);
r[9]=r[3]^r[2];
r[1]=(uint32_t)(uint8_t)r[9];
r[9]=r[13]+0x184u;
r[3]=R32(r[0]+(r[1]<<2));
r[1]=r[9]+0x3u;
r[2]=r[3]^(r[2]>>8);
L_29340: r[3]=R8(r[1]-0x1u);
r[1]=r[1]+0x1u;
r[9]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[2]=r[9]^(r[2]>>8);
L_29358: r[3]=R8(r[1]-0x1u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[2]=r[9]^(r[2]>>8);
if(Z){goto L_293d4;}
L_29378: r[3]=R8(r[1]-0x1u);
r[9]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[3]=R8(r[1]);
r[2]=r[9]^(r[2]>>8);
r[9]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[3]=R8(r[1]+0x1u);
r[2]=r[9]^(r[2]>>8);
r[9]=r[3]^r[2];
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[3]=R8(r[1]+0x2u);
r[1]=r[1]+0x4u;
r[2]=r[9]^(r[2]>>8);
r[9]=r[3]^r[2];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[0]+(r[3]<<2));
r[2]=r[9]^(r[2]>>8);
if(!Z){goto L_29378;}
L_293d4: r[1]=~r[2];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_293e8;}
L_293e0: r[0]=0x2u;
goto L_29190;
L_293e8: r[0]=r[8];
r[1]=r[13]+0x184u;
r[2]=0x5cu;
r[14]=0x293f8u;h_memcpy(c);
r[0]=0x0u;
goto L_29190;
L_29400: r[0]=r[8];
r[1]=r[13]+0x120u;
r[2]=0x5cu;
r[14]=0x29410u;h_memcpy(c);
r[0]=0x0u;
goto L_29190;
}
void f_29420(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x118u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
r[8]=r[1];
if((C&&!Z)){r[0]=0x5u;}
if((C&&!Z)){goto L_29538;}
r[4]=0x0u;
r[0]=r[13]+0x10u;
r[5]=0x1u;
W32(r[13]+0x8u,r[4]);
W32(r[13]+0xcu,r[4]);
r[14]=0x2945cu;h_time(c);
r[0]=r[8];
W32(r[13]+0x3cu,r[4]);
W32(r[13]+0x40u,r[4]);
W32(r[13]+0x44u,r[4]);
W32(r[13]+0x48u,r[4]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0x50u,r[4]);
W32(r[13]+0x54u,r[4]);
W8(r[13]+0x58u,r[5]);
W32(r[13]+0x60u,r[4]);
W32(r[13]+0x64u,r[4]);
W32(r[13]+0x68u,r[4]);
W32(r[13]+0x6cu,r[4]);
W32(r[13]+0x70u,r[4]);
W32(r[13]+0x74u,r[4]);
W32(r[13]+0x78u,r[4]);
W8(r[13]+0x7cu,r[5]);
W32(r[13]+0x84u,r[4]);
W32(r[13]+0x88u,r[4]);
W32(r[13]+0x8cu,r[4]);
W32(r[13]+0x90u,r[4]);
W32(r[13]+0x94u,r[4]);
W32(r[13]+0x98u,r[4]);
W32(r[13]+0x9cu,r[4]);
W8(r[13]+0xa0u,r[5]);
W32(r[13]+0xa8u,r[4]);
W32(r[13]+0xacu,r[4]);
W32(r[13]+0xb0u,r[4]);
W32(r[13]+0xb4u,r[4]);
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xbcu,r[4]);
W32(r[13]+0xc0u,r[4]);
W8(r[13]+0xc4u,r[5]);
W32(r[13]+0xccu,r[4]);
W32(r[13]+0xd0u,r[4]);
W32(r[13]+0xd4u,r[4]);
W32(r[13]+0xd8u,r[4]);
W32(r[13]+0xdcu,r[4]);
W32(r[13]+0xe0u,r[4]);
W32(r[13]+0xe4u,r[4]);
W8(r[13]+0xe8u,r[5]);
W32(r[13]+0xf0u,r[4]);
W32(r[13]+0xf4u,r[4]);
W32(r[13]+0xf8u,r[4]);
W32(r[13]+0xfcu,r[4]);
W32(r[13]+0x100u,r[4]);
W32(r[13]+0x104u,r[4]);
W32(r[13]+0x108u,r[4]);
W8(r[13]+0x10cu,r[5]);
r[14]=0x29524u;f_f6dc(c);
r[14]=0x29528u;f_aeee8(c);
r[10]=r[13];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(!Z){goto L_29544;}
L_29538: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_29544: r[1]=(r[6]<<3);
r[2]=(r[6]<<5);
r[0]=r[1]+r[2];
r[1]=r[13];
r[3]=(r[0]<<3);
r[4]=r[3]-r[0];
r[2]=0x118u;
r[0]=r[3]-r[0];
r[14]=0x29568u;f_af190(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2957c;}
r[14]=0x29574u;f_aeef0(c);
r[0]=0x4u;
goto L_29538;
L_2957c: r[12]=R32(r[13]);
r[9]=0xafe0e149u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29690;}
r[5]=0xf74b8u;
r[12]=R32(r[13]+0x4u);
r[6]=r[13]+0x118u;
r[2]=r[13]+0x9u;
r[0]=R32(r[5]);
r[11]=r[13]+0x9u;
r[1]=~0x0u;
r[6]=r[6]+0x1u;
L_295ac: r[14]=R8(r[2]-0x1u);
r[9]=r[14]^r[1];
r[14]=R8(r[2]);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x1u);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x2u);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x3u);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x4u);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x5u);
r[5]=(uint32_t)(uint8_t)r[9];
r[3]=R32(r[0]+(r[5]<<2));
r[1]=r[3]^(r[1]>>8);
r[9]=r[14]^r[1];
r[14]=R8(r[2]+0x6u);
r[5]=(uint32_t)(uint8_t)r[9];
r[2]=r[2]+0x8u;
r[3]=R32(r[0]+(r[5]<<2));
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[3]^(r[1]>>8);
r[9]=r[14]^r[5];
r[3]=(uint32_t)(uint8_t)r[9];
r[14]=R32(r[0]+(r[3]<<2));
r[1]=r[14]^(r[5]>>8);
r[5]=r[13];
if(!Z){goto L_295ac;}
r[14]=~r[1];
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_297b8;}
r[2]=r[4]+0x570u;
r[0]=r[2]+0x8u;
r[1]=r[13];
r[2]=0x118u;
r[14]=0x2967cu;f_af190(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2969c;}
L_29684: r[14]=0x29688u;f_aeef0(c);
r[0]=0x2u;
goto L_29538;
L_29690: r[14]=0x29694u;f_aeef0(c);
r[0]=r[5];
goto L_29538;
L_2969c: r[3]=R32(r[13]);
r[0]=0xafe0e149u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29684;}
r[1]=0xf74b8u;
r[9]=R8(r[11]-0x1u);
r[0]=~r[11];
r[2]=r[0]+r[6];
r[3]=~r[9];
r[12]=R32(r[1]);
r[1]=(uint32_t)(uint8_t)r[3];
r[0]=r[2]&0x3u;
r[3]=r[11]+0x1u;
r[2]=R32(r[12]+(r[1]<<2));
r[9]=~0xff000000u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0x4u);
r[1]=r[2]^r[9];
if(Z){goto L_297ac;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29750;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29730;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29718;}
r[9]=R8(r[3]-0x1u);
r[3]=r[3]+0x1u;
r[0]=r[9]^r[1];
r[2]=(uint32_t)(uint8_t)r[0];
r[9]=R32(r[12]+(r[2]<<2));
r[1]=r[9]^(r[1]>>8);
L_29718: r[2]=R8(r[3]-0x1u);
r[3]=r[3]+0x1u;
r[9]=r[2]^r[1];
r[0]=(uint32_t)(uint8_t)r[9];
r[2]=R32(r[12]+(r[0]<<2));
r[1]=r[2]^(r[1]>>8);
L_29730: r[0]=R8(r[3]-0x1u);
r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]^r[1];
r[9]=(uint32_t)(uint8_t)r[2];
r[0]=R32(r[12]+(r[9]<<2));
r[1]=r[0]^(r[1]>>8);
if(Z){goto L_297ac;}
L_29750: r[9]=R8(r[3]-0x1u);
r[0]=r[9]^r[1];
r[2]=(uint32_t)(uint8_t)r[0];
r[0]=R8(r[3]);
r[9]=R32(r[12]+(r[2]<<2));
r[1]=r[9]^(r[1]>>8);
r[2]=r[0]^r[1];
r[9]=(uint32_t)(uint8_t)r[2];
r[2]=R8(r[3]+0x1u);
r[0]=R32(r[12]+(r[9]<<2));
r[1]=r[0]^(r[1]>>8);
r[9]=r[2]^r[1];
r[0]=(uint32_t)(uint8_t)r[9];
r[9]=R8(r[3]+0x2u);
r[2]=R32(r[12]+(r[0]<<2));
r[3]=r[3]+0x4u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]^(r[1]>>8);
r[0]=r[9]^r[1];
r[2]=(uint32_t)(uint8_t)r[0];
r[9]=R32(r[12]+(r[2]<<2));
r[1]=r[9]^(r[1]>>8);
if(!Z){goto L_29750;}
L_297ac: r[2]=~r[1];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29684;}
L_297b8: r[12]=r[13]+0x8u;
r[9]=R32(r[13]+0x14u);
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=R32(r[13]+0x20u);
W32(r[8]+0xf0u,r[9]);
r[14]=R32(r[13]+0x28u);
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x24u);
W32(r[8]+0xf8u,r[2]);
r[2]=R32(r[13]+0x38u);
W32(r[8]+0xf4u,r[1]);
r[12]=R32(r[13]+0x2cu);
r[9]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x34u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[8]+0xfcu,r[3]);
W32(r[8]+0x100u,r[0]);
W32(r[8]+0x104u,r[14]);
W32(r[8]+0x108u,r[12]);
W32(r[8]+0x10cu,r[9]);
W32(r[8]+0x110u,r[1]);
if((Z||N!=V)){goto L_29864;}
r[0]=R32(r[8]+0xe8u);
r[4]=0x0u;
L_29820: r[14]=R32(r[8]+0xecu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29854;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29848;}
r[2]=0x24u;
r[1]=r[5]+0x3cu;
r[14]=0x29840u;h_memcpy(c);
r[2]=R32(r[13]+0x38u);
r[0]=R32(r[8]+0xe8u);
L_29848: r[3]=r[0]+0x24u;
r[0]=r[0]+0x24u;
W32(r[8]+0xe8u,r[3]);
L_29854: r[4]=r[4]+0x1u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x24u;
if((!Z&&N==V)){goto L_29820;}
L_29864: r[0]=R32(r[13]+0x114u);
W32(r[8]+0x114u,r[0]);
r[14]=0x29870u;f_aeef0(c);
r[0]=0x0u;
goto L_29538;
}
void f_29880(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
{uint32_t sv=r[3],sn=r[1]&255;r[2]=(uint32_t)((int32_t)sv>>(sn<32?sn:31));}
r[0]=r[2]^0x1u;
r[0]=r[0]&0x1u;
return;
}
void f_29894(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0x1u;
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_298c4; case 1: goto L_298d8; case 2: goto L_298ec; case 3: goto L_29900; case 4: goto L_29914; case 5: goto L_29928; default: trap(c,0x2989c);}}
goto L_298bc;
L_298bc: r[0]=0x1u;
return;
L_298c4: r[3]=R32(r[0]);
r[2]=(r[3]>>12);
r[0]=r[2]^0x1u;
r[0]=r[0]&0x1u;
return;
L_298d8: r[1]=R32(r[0]);
r[12]=(r[1]>>13);
r[9]=r[12]^0x1u;
r[0]=r[9]&0x1u;
return;
L_298ec: r[3]=R32(r[0]);
r[2]=(r[3]>>14);
r[0]=r[2]^0x1u;
r[0]=r[0]&0x1u;
return;
L_29900: r[1]=R32(r[0]);
r[12]=(r[1]>>26);
r[9]=r[12]^0x1u;
r[0]=r[9]&0x1u;
return;
L_29914: r[1]=R32(r[0]);
r[12]=(r[1]>>27);
r[9]=r[12]^0x1u;
r[0]=r[9]&0x1u;
return;
L_29928: r[3]=R32(r[0]);
r[2]=(r[3]>>28);
r[0]=r[2]^0x1u;
r[0]=r[0]&0x1u;
return;
}
void f_2993c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_2999c; case 1: goto L_29988; case 2: goto L_29974; case 3: goto L_29960; default: trap(c,0x29940);}}
goto L_29958;
L_29958: r[0]=0x1u;
return;
L_29960: r[12]=R32(r[0]);
r[9]=(r[12]>>11);
r[3]=r[9]^0x1u;
r[0]=r[3]&0x1u;
return;
L_29974: r[2]=R32(r[0]);
r[1]=(r[2]>>10);
r[0]=r[1]^0x1u;
r[0]=r[0]&0x1u;
return;
L_29988: r[12]=R32(r[0]);
r[9]=(r[12]>>8);
r[3]=r[9]^0x1u;
r[0]=r[3]&0x1u;
return;
L_2999c: r[2]=R32(r[0]);
r[1]=(r[2]>>9);
r[0]=r[1]^0x1u;
r[0]=r[0]&0x1u;
return;
}
void f_299b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]-0x2u;
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_299e4; case 1: goto L_299dc; case 2: goto L_299f4; case 3: goto L_29a08; case 4: goto L_29a1c; case 5: goto L_29a30; case 6: goto L_29a44; default: trap(c,0x299b8);}}
goto L_299dc;
L_299dc: r[0]=0x1u;
return;
L_299e4: r[2]=R32(r[0]);
r[0]=r[2]^0x1u;
r[0]=r[0]&0x1u;
return;
L_299f4: r[12]=R32(r[0]);
r[9]=(r[12]>>2);
r[3]=r[9]^0x1u;
r[0]=r[3]&0x1u;
return;
L_29a08: r[2]=R32(r[0]);
r[0]=(r[2]>>4);
r[1]=r[0]^0x1u;
r[0]=r[1]&0x1u;
return;
L_29a1c: r[12]=R32(r[0]);
r[9]=(r[12]>>5);
r[3]=r[9]^0x1u;
r[0]=r[3]&0x1u;
return;
L_29a30: r[2]=R32(r[0]);
r[0]=(r[2]>>6);
r[1]=r[0]^0x1u;
r[0]=r[1]&0x1u;
return;
L_29a44: r[12]=R32(r[0]);
r[9]=(r[12]>>7);
r[3]=r[9]^0x1u;
r[0]=r[3]&0x1u;
return;
}
void f_29a58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
r[1]=r[0]+r[1];
W8(r[1]+0xa54u,r[3]);
return;
}
void f_29a68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0]+0xa60u;
r[12]=r[2]+0xcu;
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
return;
}
void f_29a7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x10u);
return;
}
void f_29a84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R8(r[0]+0xa88u);
r[3]=R8(r[0]+0xa89u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[1],r[9]);}
if(!Z){r[9]=R32(r[0]+0xa7cu);}
if(!Z){W32(r[1],r[9]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=~0x0u;}
if(!Z){r[0]=R32(r[0]+0xa80u);}
if(Z){W32(r[2],r[3]);}
if(!Z){W32(r[2],r[0]);}
return;
}
void f_29ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xa8cu);
{uint32_t x=r[1],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_29ac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[1]+0x2cu);
r[14]=0x29ad8u;f_4fe7c(c);
W32(r[4]+0xa90u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_29ae0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=R32(r[0]+0x14u);
r[6]=r[0];
r[8]=r[1];
r[2]=(uint32_t)(int16_t)r[2];
r[9]=R32(r[5]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_29cc8;}
r[3]=(uint32_t)(int16_t)R16(r[5]+0xcu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
if(Z){goto L_29cb0;}
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[5];
r[4]=0x0u;
if(Z){goto L_29c04;}
r[14]=R16(r[5]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[5]+0x14u;
r[12]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29c04;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29bec;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29bd4;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29bbc;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29ba4;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29b8c;}
r[3]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[10]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29b8c: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[0]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29ba4: r[10]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[14]=(uint32_t)(int16_t)r[10];
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29bbc: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29bd4: r[14]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29bec: r[3]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[10]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
L_29c04: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_29cc8;}
r[10]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[12]=r[1]+0x14u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[10]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[4]+0x1u;
r[14]=r[1]+0x28u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x2u;
r[12]=r[1]+0x3cu;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[10]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x3u;
r[14]=r[1]+0x50u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x4u;
r[12]=r[1]+0x64u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[10]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x5u;
r[14]=r[1]+0x78u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x6u;
r[12]=r[1]+0x8cu;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cb0;}
r[4]=r[0]+0x7u;
r[0]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[1]=r[1]+0xa0u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29c04;}
L_29cb0: r[2]=(r[4]<<2);
r[9]=(r[4]<<4);
r[1]=r[2]+r[9];
r[0]=r[1]+0x4u;
r[3]=r[5]+r[0];
goto L_29ccc;
L_29cc8: r[3]=0x0u;
L_29ccc: r[10]=(uint32_t)(int16_t)R16(r[3]);
r[14]=(uint32_t)(int16_t)R16(r[3]+0x4u);
r[0]=R32(r[6]+0x8u);
r[1]=r[14]|(r[10]<<16);
r[14]=0x29ce0u;f_26020(c);
r[4]=R32(r[6]);
r[10]=r[0];
r[0]=r[4]+0x2bcu;
r[14]=0x29cf0u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29d14;}
goto L_29d8c;
L_29cfc: r[0]=R32(r[6]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x29d0cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_29d8c;}
L_29d14: r[3]=R32(r[4]+0x320u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29cfc;}
r[0]=r[4]+0x2bcu;
r[14]=0x29d28u;f_4fd04(c);
r[5]=r[4]+0x2bcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29cfc;}
r[0]=r[5];
r[14]=0x29d3cu;f_4fe34(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_29d50;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29cfc;}
L_29d50: r[0]=r[4]+0x84u;
r[1]=r[4];
r[14]=0x29d5cu;f_4faf4(c);
r[9]=R32(r[6]);
r[0]=r[4];
r[1]=R32(r[6]+0x8u);
r[3]=r[10];
r[2]=R32(r[9]+0x134u);
r[14]=0x29d74u;f_d7a8(c);
r[0]=R32(r[6]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x29d84u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29d14;}
L_29d8c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_29d94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[0]=R32(r[0]);
r[8]=r[1];
r[10]=r[2];
r[0]=r[0]+0x2bcu;
r[14]=0x29db8u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29ddc;}
goto L_29e1c;
L_29dc4: r[1]=R32(r[5]);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x29dd4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_29e1c;}
L_29ddc: r[3]=R32(r[4]+0x320u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29dc4;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_29e24;}
r[9]=R32(r[5]);
r[0]=r[4];
r[1]=r[10];
r[2]=R32(r[9]+0x134u);
r[14]=0x29e04u;f_1f340(c);
r[1]=R32(r[5]);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x29e14u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29ddc;}
L_29e1c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_29e24: r[0]=r[4];
r[6]=R32(r[5]+0x4u);
r[14]=0x29e30u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_29e50;}
r[2]=R32(r[6]);
r[0]=r[6];
r[1]=r[4];
r[14]=0x29e4cu;
calli(c,R32(r[2]+0xcu));
goto L_29dc4;
L_29e50: r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[4];
r[14]=0x29e64u;
calli(c,R32(r[12]+0x8u));
goto L_29dc4;
}
void f_29e68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[5]=r[0]+0x2bcu;
r[0]=r[0]+0x2bcu;
r[6]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
r[14]=0x29e8cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29eac;}
goto L_29ed8;
L_29e98: r[1]=r[4];
r[0]=r[5];
r[14]=0x29ea4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_29ed8;}
L_29eac: r[3]=R32(r[4]+0x320u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29e98;}
r[0]=r[4]+0x2bcu;
r[1]=r[10];
r[14]=0x29ec4u;f_4fd18(c);
r[1]=r[4];
r[0]=r[5];
r[14]=0x29ed0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29eac;}
L_29ed8: r[0]=r[8]+0x344u;
r[14]=0x29ee0u;f_3e1b0(c);
r[5]=r[8]+0x344u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29f04;}
goto L_29f30;
L_29ef0: r[1]=r[4];
r[0]=r[5];
r[14]=0x29efcu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_29f30;}
L_29f04: r[0]=R32(r[4]+0x98u);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_29ef0;}
r[0]=r[4];
r[1]=r[10];
r[14]=0x29f1cu;f_3a6b8(c);
r[1]=r[4];
r[0]=r[5];
r[14]=0x29f28u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_29f04;}
L_29f30: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_29f38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[2]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x27u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_2a008; case 1: goto L_29ffc; case 2: goto L_29ffc; case 3: goto L_29ffc; case 4: goto L_29ffc; case 5: goto L_29ffc; case 6: goto L_29ffc; case 7: goto L_29ffc; case 8: goto L_2a014; case 9: goto L_2a024; case 10: goto L_29ffc; case 11: goto L_2a034; case 12: goto L_2a040; case 13: goto L_29ffc; case 14: goto L_29ffc; case 15: goto L_29ffc; case 16: goto L_29ffc; case 17: goto L_29ffc; case 18: goto L_29ffc; case 19: goto L_29ffc; case 20: goto L_2a04c; case 21: goto L_29ffc; case 22: goto L_29ffc; case 23: goto L_29ffc; case 24: goto L_29ffc; case 25: goto L_29ffc; case 26: goto L_29ffc; case 27: goto L_29ffc; case 28: goto L_29ffc; case 29: goto L_29ffc; case 30: goto L_29ffc; case 31: goto L_29ffc; case 32: goto L_29ffc; case 33: goto L_29ffc; case 34: goto L_29ffc; case 35: goto L_29ffc; case 36: goto L_29ffc; case 37: goto L_29ffc; case 38: goto L_29ffc; case 39: goto L_2a078; default: trap(c,0x29f54);}}
goto L_29ffc;
L_29ffc: r[0]=0x0u;
L_2a000: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_2a008: r[0]=R32(r[0]+0x8u);
r[0]=r[0]+0x1u;
goto L_2a000;
L_2a014: r[0]=r[1];
r[1]=R32(r[2]+0xcu);
r[14]=0x2a020u;f_49224(c);
goto L_2a000;
L_2a024: r[0]=r[1];
r[1]=R32(r[2]+0xcu);
r[14]=0x2a030u;f_4925c(c);
goto L_2a000;
L_2a034: r[0]=r[1]+0x120u;
r[14]=0x2a03cu;f_49334(c);
goto L_2a000;
L_2a040: r[0]=r[1]+0x124u;
r[14]=0x2a048u;f_49334(c);
goto L_2a000;
L_2a04c: r[1]=r[13];
r[0]=r[13]+0x4u;
r[14]=0x2a058u;f_41fe8(c);
r[14]=0x2a05cu;f_41c54(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x2a068u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x4u);}
if(!Z){r[0]=R32(r[13]);}
goto L_2a000;
L_2a078: r[0]=r[1];
r[14]=0x2a080u;f_49544(c);
r[1]=0xffffu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
if(!Z){r[0]=0x0u;}
goto L_2a000;
}
void f_2a098(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=r[0];
r[0]=R32(r[0]);
r[11]=r[1];
r[5]=(uint32_t)(int16_t)r[2];
r[0]=r[0]+0x344u;
r[14]=0x2a0bcu;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_2a224;}
L_2a0c4: r[0]=r[8];
r[4]=R32(r[10]+0x14u);
r[14]=0x2a0d0u;f_3a75c(c);
r[9]=(r[0]>>16);
r[6]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a20c;}
r[12]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[3]=r[0]-0x1u;
r[2]=r[4];
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[3]&0x3u;
if(Z){goto L_2a310;}
L_2a0fc: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x14u;
if(Z){goto L_2a20c;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a1b4;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a150;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a13c;}
r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a354;}
L_2a134: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2a13c: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a398;}
L_2a148: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2a150: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a3dc;}
L_2a15c: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x14u;
if(!Z){goto L_2a1b4;}
goto L_2a20c;
L_2a170: r[4]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a22c;}
L_2a184: r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a27c;}
L_2a194: r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a2cc;}
L_2a1a4: r[12]=r[4]+0x3u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if(Z){goto L_2a20c;}
L_2a1b4: r[3]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a170;}
r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a170;}
r[2]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a170;}
L_2a200: r[0]=r[8];
r[1]=r[11];
r[14]=0x2a20cu;f_3a4c4(c);
L_2a20c: r[1]=R32(r[10]);
r[0]=r[1]+0x344u;
r[1]=r[8];
r[14]=0x2a21cu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){goto L_2a0c4;}
L_2a224: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2a22c: r[1]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[2]+0x8u);
r[14]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[1],y=(r[14]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a184;}
r[3]=(uint32_t)(int16_t)r[6];
r[14]=r[12]-r[3];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[12],y=(r[14]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a200;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a194;}
L_2a27c: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a194;}
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[12];
r[14]=R32(r[1]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a200;}
r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a1a4;}
L_2a2cc: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a1a4;}
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[12];
r[14]=R32(r[1]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a1a4;}
goto L_2a200;
L_2a310: r[1]=R32(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[4]+0x8u);
r[3]=r[1]-r[3];
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a0fc;}
r[1]=(uint32_t)(int16_t)r[6];
r[3]=r[12]-r[1];
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a0fc;}
goto L_2a200;
L_2a354: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a134;}
r[2]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a134;}
goto L_2a200;
L_2a398: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a148;}
r[2]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a148;}
goto L_2a200;
L_2a3dc: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a15c;}
r[2]=(uint32_t)(int16_t)r[6];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2a15c;}
goto L_2a200;
}
void f_2a420(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xa8u;
r[3]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[14]=0xf63f4u;
r[12]=0x2a67cu;
r[0]=R32(r[3]);
W32(r[13],r[1]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x50u,r[13]);
r[14]=0x2a468u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[9]=r[13]+0x5cu;
r[2]=r[13]+0x9cu;
r[3]=0x1u;
r[0]=R32(r[1]);
W32(r[13]+0x9cu,r[9]);
W32(r[13]+0xa0u,r[9]);
W32(r[13]+0xa4u,r[2]);
W32(r[13]+0x2cu,r[3]);
r[0]=r[0]+0x344u;
r[14]=0x2a494u;f_3e1b0(c);
goto L_2a4b4;
L_2a498: r[0]=R32(r[13]+0x4u);
r[14]=0x1u;
r[1]=R32(r[13]+0x24u);
r[12]=R32(r[0]);
W32(r[13]+0x2cu,r[14]);
r[0]=r[12]+0x344u;
r[14]=0x2a4b4u;f_3e1b8(c);
L_2a4b4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
if(Z){goto L_2a4fc;}
r[1]=0x1u;
W32(r[13]+0x2cu,r[1]);
r[14]=0x2a4ccu;f_3a4f8(c);
{uint32_t x=r[0],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a498;}
r[3]=R32(r[13]+0xa0u);
r[2]=R32(r[13]+0xa4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a498;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[3]+0x4u;
if(!Z){r[2]=R32(r[13]+0x24u);}
W32(r[13]+0xa0u,r[9]);
if(!Z){W32(r[3],r[2]);}
goto L_2a498;
L_2a4fc: r[2]=R32(r[13]+0xa0u);
r[0]=R32(r[13]+0x9cu);
r[1]=r[2]-r[0];
r[3]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a660;}
r[3]=0x0u;
r[1]=r[0];
W32(r[13]+0xcu,r[3]);
goto L_2a564;
L_2a524: r[9]=R32(r[13]+0x10u);
r[0]=R32(r[13]);
r[3]=R32(r[9]+0x98u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a578;}
L_2a538: r[2]=R32(r[13]+0xa0u);
r[0]=R32(r[13]+0x9cu);
r[1]=r[2]-r[0];
r[3]=(uint32_t)((int32_t)r[1]>>2);
L_2a548: r[9]=R32(r[13]+0xcu);
r[14]=r[9]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[14]);
if((Z||N!=V)){goto L_2a660;}
r[3]=R32(r[13]+0xcu);
r[1]=r[0];
L_2a564: r[9]=R32(r[13]);
r[12]=R32(r[0]+(r[3]<<2));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[12]);
if(!Z){goto L_2a524;}
L_2a578: r[14]=r[2]-r[1];
r[2]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a660;}
r[12]=0x0u;
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x1cu,r[12]);
L_2a598: r[3]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a614;}
r[0]=R32(r[13]+0x10u);
r[9]=R32(r[1]+(r[3]<<2));
r[1]=0x1u;
r[3]=R32(r[0]);
W32(r[13]+0x20u,r[9]);
r[0]=R32(r[13]+0x20u);
r[14]=R32(r[3]+0x18u);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x8u,r[14]);
r[14]=0x2a5d0u;f_3a75c(c);
r[1]=r[0];
r[12]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x10u);
{uint32_t t=r[12];r[14]=0x2a5e0u;calli(c,t);}
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[14];}
if(!Z){r[1]=r[0];}
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x18u,r[1]);
L_2a614: r[1]=R32(r[13]+0x9cu);
r[2]=R32(r[13]+0xa0u);
r[12]=R32(r[13]+0x1cu);
r[9]=r[2]-r[1];
r[0]=r[12]+0x1u;
r[3]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if((!Z&&N==V)){goto L_2a598;}
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[1];}
if(Z){goto L_2a548;}
r[2]=0x1u;
r[1]=r[0];
W32(r[13]+0x2cu,r[2]);
r[0]=R32(r[13]+0x10u);
r[14]=0x2a65cu;f_3b404(c);
goto L_2a538;
L_2a660: r[0]=r[13]+0x28u;
r[14]=0x2a668u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_2a67c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x2cu,r[4]);
r[14]=0x2a68cu;h__Unwind_SjLj_Resume(c);return;
}
void f_2a698(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
r[2]=(r[1]<<2);
r[5]=r[1];
r[1]=(r[1]<<5);
r[12]=r[2]+r[1];
r[2]=R32(r[0]+0xa44u);
r[4]=r[12]+r[2];
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a6d8;}
L_2a6cc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2a6d8: r[10]=R32(r[12]+r[2]);
r[14]=0x0u;
r[9]=r[4];
r[6]=r[14];
L_2a6e8: r[12]=(r[6]<<3);
r[2]=(r[6]<<5);
r[1]=r[12]+r[2];
r[3]=r[1]+r[10];
r[1]=R32(r[3]+0x4u);
r[3]=r[1]-0x11u;
{uint32_t x=r[3],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_2a9b0; case 1: goto L_2a77c; case 2: goto L_2a910; case 3: goto L_2a910; case 4: goto L_2a9d0; case 5: goto L_2a9e8; case 6: goto L_2a9d8; case 7: goto L_2a910; case 8: goto L_2a9e0; case 9: goto L_2a9f0; case 10: goto L_2a9f8; case 11: goto L_2aa00; case 12: goto L_2a910; case 13: goto L_2aa08; case 14: goto L_2aa10; case 15: goto L_2aa18; case 16: goto L_2aa20; case 17: goto L_2aa28; case 18: goto L_2aa30; case 19: goto L_2aa38; case 20: goto L_2aa40; case 21: goto L_2aa48; case 22: goto L_2a910; case 23: goto L_2aa50; case 24: goto L_2a910; case 25: goto L_2aa58; case 26: goto L_2aa60; case 27: goto L_2aa68; default: trap(c,0x2a704);}}
goto L_2a910;
L_2a77c: r[1]=R32(r[0]+0x14u);
r[11]=r[12]+r[2];
r[2]=r[11]+r[10];
r[14]=R32(r[1]);
r[11]=(uint32_t)(int16_t)R16(r[2]+0x20u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[14]);
if((Z||N!=V)){goto L_2abcc;}
r[12]=R32(r[13]+0x38u);
r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
r[3]=r[12]-0x1u;
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]&0x3u;
if(Z){goto L_2abd4;}
L_2a7b4: r[2]=r[1]+0x14u;
r[1]=R32(r[13]+0x38u);
r[3]=0x0u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2abcc;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a880;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a80c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a7f8;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ad48;}
L_2a7f0: r[14]=r[14]+0x1u;
r[2]=r[2]+0x14u;
L_2a7f8: r[12]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2accc;}
L_2a804: r[14]=r[14]+0x1u;
r[2]=r[2]+0x14u;
L_2a80c: r[12]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[11],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ac50;}
L_2a818: r[12]=R32(r[13]+0x38u);
r[14]=r[14]+0x1u;
r[2]=r[2]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a880;}
goto L_2abcc;
L_2a830: r[1]=r[14]+0x1u;
r[14]=(uint32_t)(int16_t)R16(r[2]+0x20u);
W32(r[13]+0x30u,r[1]);
r[12]=r[2]+0x14u;
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2aa70;}
L_2a848: r[1]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[2]=r[12]+0x14u;
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2aae4;}
L_2a858: r[14]=(uint32_t)(int16_t)R16(r[12]+0x34u);
r[2]=r[12]+0x28u;
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ab58;}
L_2a868: r[2]=R32(r[13]+0x30u);
r[14]=r[2]+0x3u;
r[2]=r[12]+0x3cu;
r[12]=R32(r[13]+0x38u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2abcc;}
L_2a880: r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2a830;}
r[8]=R32(r[2]+0x10u);
r[3]=R32(r[2]+0x4u);
r[1]=R32(r[2]+0x14u);
r[12]=(r[8]<<3);
r[8]=r[12]-0x80u;
r[12]=R32(r[2]+0x8u);
W32(r[13]+0x14u,r[1]);
r[1]=(r[3]<<4);
W32(r[13],r[12]);
r[12]=R32(r[0]+0xa6cu);
r[3]=r[8]+r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a830;}
r[3]=r[1]-r[8];
r[1]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a830;}
r[8]=R32(r[13]+0x14u);
r[1]=R32(r[13]);
r[12]=(r[8]<<3);
r[8]=r[12]-0x60u;
r[12]=(r[1]<<4);
r[1]=R32(r[0]+0xa70u);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a830;}
r[1]=R32(r[0]+0xa78u);
r[3]=r[12]-r[8];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a830;}
L_2a904: r[3]=0xffffu;
L_2a908: r[14]=0x1u;
W32(r[9]+0x18u,r[3]);
L_2a910: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x4u;
if(!Z){goto L_2a6e8;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a6cc;}
r[2]=R32(r[4]+0x18u);
r[12]=R32(r[10]+0xcu);
r[0]=R32(r[10]+0x8u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u;}
if((N==V)){r[9]=0x1u;}
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a6cc;}
r[9]=R32(r[4]+0x1cu);
r[3]=R32(r[10]+0x34u);
r[1]=R32(r[10]+0x30u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2a6cc;}
r[0]=r[13]+0x3cu;
r[1]=r[5];
r[2]=r[4];
r[14]=0x2a978u;f_67a94(c);
r[1]=r[13]+0x3cu;
r[2]=0x10u;
r[0]=0x1bu;
r[14]=0x2a988u;f_684f0(c);
r[1]=R32(r[4]);
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0xcu);}
W32(r[4]+0x18u,r[2]);
r[12]=R32(r[1]+0x30u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]+0x34u);}
W32(r[4]+0x1cu,r[12]);
goto L_2a6cc;
L_2a9b0: r[3]=R8(r[0]+0xa55u);
L_2a9b4: r[12]=0xffffu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(!Z){r[3]=r[12];}
r[14]=0x1u;
W32(r[9]+0x18u,r[3]);
goto L_2a910;
L_2a9d0: r[3]=R8(r[0]+0xa56u);
goto L_2a9b4;
L_2a9d8: r[3]=R8(r[0]+0xa57u);
goto L_2a9b4;
L_2a9e0: r[3]=R8(r[0]+0xa58u);
goto L_2a9b4;
L_2a9e8: r[3]=R8(r[0]+0xa54u);
goto L_2a9b4;
L_2a9f0: r[3]=R8(r[0]+0xa59u);
goto L_2a9b4;
L_2a9f8: r[3]=R8(r[0]+0xa5au);
goto L_2a9b4;
L_2aa00: r[3]=R8(r[0]+0xa5bu);
goto L_2a9b4;
L_2aa08: r[3]=R8(r[0]+0xa5cu);
goto L_2a9b4;
L_2aa10: r[3]=R8(r[0]+0xa5du);
goto L_2a9b4;
L_2aa18: r[3]=R8(r[0]+0xa5eu);
goto L_2a9b4;
L_2aa20: r[3]=R8(r[0]+0xa5fu);
goto L_2a9b4;
L_2aa28: r[3]=R8(r[0]+0xa60u);
goto L_2a9b4;
L_2aa30: r[3]=R8(r[0]+0xa61u);
goto L_2a9b4;
L_2aa38: r[3]=R8(r[0]+0xa65u);
goto L_2a9b4;
L_2aa40: r[3]=R8(r[0]+0xa66u);
goto L_2a9b4;
L_2aa48: r[3]=R8(r[0]+0xa67u);
goto L_2a9b4;
L_2aa50: r[3]=R8(r[0]+0xa68u);
goto L_2a9b4;
L_2aa58: r[3]=R8(r[0]+0xa62u);
goto L_2a9b4;
L_2aa60: r[3]=R8(r[0]+0xa63u);
goto L_2a9b4;
L_2aa68: r[3]=R8(r[0]+0xa64u);
goto L_2a9b4;
L_2aa70: r[1]=R32(r[12]+0x10u);
r[8]=R32(r[12]+0x4u);
r[14]=R32(r[12]+0x14u);
r[2]=(r[1]<<3);
r[1]=r[2]-0x80u;
r[2]=R32(r[0]+0xa6cu);
W32(r[13]+0x28u,r[14]);
r[14]=(r[8]<<4);
r[3]=r[1]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[12]+0x8u);
if((Z||N!=V)){goto L_2a848;}
r[3]=r[14]-r[1];
r[14]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a848;}
r[1]=R32(r[13]+0x28u);
r[2]=(r[1]<<3);
r[14]=r[2]-0x60u;
r[2]=R32(r[0]+0xa70u);
r[1]=(r[8]<<4);
r[3]=r[14]+r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a848;}
r[3]=r[1]-r[14];
r[14]=R32(r[0]+0xa78u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a848;}
goto L_2a904;
L_2aae4: r[1]=R32(r[2]+0x10u);
r[8]=R32(r[2]+0x4u);
r[14]=R32(r[2]+0x14u);
r[3]=(r[1]<<3);
W32(r[13]+0x2cu,r[14]);
r[14]=(r[8]<<4);
r[8]=R32(r[2]+0x8u);
r[2]=R32(r[0]+0xa6cu);
r[1]=r[3]-0x80u;
r[3]=r[1]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a858;}
r[2]=R32(r[0]+0xa74u);
r[3]=r[14]-r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a858;}
r[14]=R32(r[13]+0x2cu);
r[1]=(r[8]<<4);
r[2]=(r[14]<<3);
r[14]=r[2]-0x60u;
r[2]=R32(r[0]+0xa70u);
r[3]=r[14]+r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a858;}
r[3]=r[1]-r[14];
r[1]=R32(r[0]+0xa78u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a858;}
goto L_2a904;
L_2ab58: r[1]=R32(r[2]+0x10u);
r[8]=R32(r[2]+0x4u);
r[14]=R32(r[2]+0x14u);
r[3]=(r[1]<<3);
W32(r[13]+0x34u,r[14]);
r[14]=(r[8]<<4);
r[8]=R32(r[2]+0x8u);
r[2]=R32(r[0]+0xa6cu);
r[1]=r[3]-0x80u;
r[3]=r[1]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a868;}
r[2]=R32(r[0]+0xa74u);
r[3]=r[14]-r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a868;}
r[14]=R32(r[13]+0x34u);
r[1]=(r[8]<<4);
r[2]=(r[14]<<3);
r[14]=r[2]-0x60u;
r[2]=R32(r[0]+0xa70u);
r[3]=r[14]+r[1];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a868;}
r[3]=r[1]-r[14];
r[1]=R32(r[0]+0xa78u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a868;}
goto L_2a904;
L_2abcc: r[3]=0x0u;
goto L_2a908;
L_2abd4: r[8]=R32(r[1]+0x10u);
r[3]=R32(r[1]+0x4u);
r[14]=R32(r[1]+0x14u);
r[2]=(r[8]<<3);
r[8]=r[2]-0x80u;
r[2]=R32(r[1]+0x8u);
W32(r[13]+0x18u,r[14]);
r[14]=(r[3]<<4);
W32(r[13]+0x4u,r[2]);
r[2]=R32(r[0]+0xa6cu);
r[3]=r[8]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a7b4;}
r[3]=r[14]-r[8];
r[14]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a7b4;}
r[8]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x4u);
r[14]=(r[8]<<3);
r[8]=r[14]-0x60u;
r[14]=(r[2]<<4);
r[2]=R32(r[0]+0xa70u);
r[3]=r[8]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a7b4;}
r[2]=R32(r[0]+0xa78u);
r[3]=r[14]-r[8];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a7b4;}
goto L_2a904;
L_2ac50: r[8]=R32(r[2]+0x10u);
r[3]=R32(r[2]+0x4u);
r[12]=R32(r[2]+0x14u);
r[1]=(r[8]<<3);
r[8]=r[1]-0x80u;
r[1]=R32(r[2]+0x8u);
W32(r[13]+0x24u,r[12]);
r[12]=(r[3]<<4);
W32(r[13]+0x10u,r[1]);
r[1]=R32(r[0]+0xa6cu);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a818;}
r[3]=r[12]-r[8];
r[12]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a818;}
r[8]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x10u);
r[12]=(r[8]<<3);
r[8]=r[12]-0x60u;
r[12]=(r[1]<<4);
r[1]=R32(r[0]+0xa70u);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a818;}
r[1]=R32(r[0]+0xa78u);
r[3]=r[12]-r[8];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a818;}
goto L_2a904;
L_2accc: r[8]=R32(r[2]+0x10u);
r[3]=R32(r[2]+0x4u);
r[12]=R32(r[2]+0x14u);
r[1]=(r[8]<<3);
r[8]=r[1]-0x80u;
r[1]=R32(r[2]+0x8u);
W32(r[13]+0x20u,r[12]);
r[12]=(r[3]<<4);
W32(r[13]+0xcu,r[1]);
r[1]=R32(r[0]+0xa6cu);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a804;}
r[3]=r[12]-r[8];
r[12]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a804;}
r[8]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0xcu);
r[12]=(r[8]<<3);
r[8]=r[12]-0x60u;
r[12]=(r[1]<<4);
r[1]=R32(r[0]+0xa70u);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a804;}
r[1]=R32(r[0]+0xa78u);
r[3]=r[12]-r[8];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a804;}
goto L_2a904;
L_2ad48: r[8]=R32(r[2]+0x10u);
r[3]=R32(r[2]+0x4u);
r[12]=R32(r[2]+0x14u);
r[1]=(r[8]<<3);
r[8]=r[1]-0x80u;
r[1]=R32(r[2]+0x8u);
W32(r[13]+0x1cu,r[12]);
r[12]=(r[3]<<4);
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[0]+0xa6cu);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a7f0;}
r[3]=r[12]-r[8];
r[12]=R32(r[0]+0xa74u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a7f0;}
r[8]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x8u);
r[12]=(r[8]<<3);
r[8]=r[12]-0x60u;
r[12]=(r[1]<<4);
r[1]=R32(r[0]+0xa70u);
r[3]=r[8]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2a7f0;}
r[1]=R32(r[0]+0xa78u);
r[3]=r[12]-r[8];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2a7f0;}
goto L_2a904;
}
void f_2adc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[0]+0xa44u);
r[14]=(r[1]<<2);
r[9]=(r[1]<<5);
r[3]=r[14]+r[9];
r[14]=0x0u;
r[0]=r[3]+r[0];
r[1]=R32(r[2]);
r[3]=r[14]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[4]-0x1u;
r[12]=r[12]&0x7u;
W32(r[0]+0x18u,r[1]);
r[14]=r[14]+0x4u;
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2aed4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2aeb8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2aea4;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ae90;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ae7c;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ae68;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=r[14]+0x4u;}
if(!Z){r[1]=R32(r[2]+0x4u);}
if(!Z){r[3]=r[3]+0x1u;}
r[3]=r[3]+0x1u;
if(!Z){W32(r[0]+0x1cu,r[1]);}
r[12]=R32(r[14]+r[2]);
r[1]=r[14]+r[0];
r[14]=r[14]+0x4u;
W32(r[1]+0x18u,r[12]);
L_2ae68: r[1]=R32(r[14]+r[2]);
r[9]=r[14]+r[0];
r[3]=r[3]+0x1u;
r[14]=r[14]+0x4u;
W32(r[9]+0x18u,r[1]);
L_2ae7c: r[12]=R32(r[14]+r[2]);
r[9]=r[14]+r[0];
r[3]=r[3]+0x1u;
r[14]=r[14]+0x4u;
W32(r[9]+0x18u,r[12]);
L_2ae90: r[9]=R32(r[14]+r[2]);
r[1]=r[14]+r[0];
r[3]=r[3]+0x1u;
r[14]=r[14]+0x4u;
W32(r[1]+0x18u,r[9]);
L_2aea4: r[12]=R32(r[14]+r[2]);
r[1]=r[14]+r[0];
r[3]=r[3]+0x1u;
r[14]=r[14]+0x4u;
W32(r[1]+0x18u,r[12]);
L_2aeb8: r[1]=R32(r[14]+r[2]);
r[3]=r[3]+0x1u;
r[9]=r[14]+r[0];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x18u,r[1]);
r[14]=r[14]+0x4u;
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_2aed4: r[12]=R32(r[14]+r[2]);
r[1]=r[14]+r[0];
r[3]=r[3]+0x8u;
W32(r[1]+0x18u,r[12]);
r[12]=r[14]+0x4u;
r[1]=r[12]+r[0];
r[9]=R32(r[12]+r[2]);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x18u,r[9]);
r[1]=r[12]+0x4u;
r[9]=r[1]+r[0];
r[12]=R32(r[1]+r[2]);
r[1]=r[14]+0xcu;
W32(r[9]+0x18u,r[12]);
r[12]=R32(r[1]+r[2]);
r[9]=r[1]+r[0];
r[1]=r[14]+0x10u;
W32(r[9]+0x18u,r[12]);
r[12]=R32(r[1]+r[2]);
r[9]=r[1]+r[0];
r[1]=r[14]+0x14u;
W32(r[9]+0x18u,r[12]);
r[12]=R32(r[1]+r[2]);
r[9]=r[1]+r[0];
r[1]=r[14]+0x18u;
W32(r[9]+0x18u,r[12]);
r[12]=R32(r[1]+r[2]);
r[9]=r[1]+r[0];
r[1]=r[14]+0x1cu;
W32(r[9]+0x18u,r[12]);
r[12]=R32(r[1]+r[2]);
r[9]=r[1]+r[0];
r[14]=r[14]+0x20u;
W32(r[9]+0x18u,r[12]);
if(!Z){goto L_2aed4;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_2bbec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x28u,r[4]);
r[14]=0x2bbfcu;h__Unwind_SjLj_Resume(c);return;
}
void f_2bc10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2bc10;
L_2af64: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x174u;
r[14]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0x2bbecu;
r[9]=0xf63fau;
r[12]=R32(r[14]);
W32(r[13]+0x48u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x2afb4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0xcu);
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[13]+0x1d4u);
r[14]=R32(r[13]);
r[12]=R32(r[13]+0x1d8u);
r[9]=r[0]+0x24u;
W32(r[0]+0x4u,r[1]);
r[1]=0x16u;
W32(r[0],r[2]);
W32(r[0]+0x8u,r[3]);
r[2]=r[9]+0xa20u;
r[3]=r[1]-0x16u;
W32(r[0]+0x1cu,r[14]);
W32(r[0]+0x20u,r[12]);
W32(r[0]+0xa44u,r[9]);
W32(r[0]+0xa48u,r[9]);
W32(r[0]+0xa4cu,r[2]);
W32(r[0]+0xa50u,r[1]);
W32(r[0]+0xa6cu,r[3]);
W32(r[0]+0xa70u,r[3]);
W32(r[0]+0xa74u,r[3]);
W32(r[0]+0xa78u,r[3]);
W32(r[0]+0xa8cu,r[3]);
W32(r[0]+0xa90u,r[3]);
W8(r[0]+0xa54u,r[3]);
r[0]=0x1u;
L_2b01c: r[12]=R32(r[13]+0xcu);
r[9]=r[0]+0x1u;
r[1]=0x0u;
r[2]=r[12]+r[0];
r[14]=r[12]+r[9];
W8(r[2]+0xa54u,r[1]);
r[3]=r[9]+0x1u;
W8(r[14]+0xa54u,r[1]);
r[14]=r[0]+0x3u;
r[2]=r[12]+r[3];
r[9]=r[12]+r[14];
r[3]=r[0]+0x4u;
r[14]=r[0]+0x5u;
W8(r[2]+0xa54u,r[1]);
W8(r[9]+0xa54u,r[1]);
r[2]=r[12]+r[3];
r[9]=r[12]+r[14];
r[3]=r[0]+0x6u;
r[14]=r[0]+0x7u;
W8(r[2]+0xa54u,r[1]);
W8(r[9]+0xa54u,r[1]);
r[2]=r[12]+r[3];
r[9]=r[12]+r[14];
r[3]=r[0]+0x8u;
W8(r[2]+0xa54u,r[1]);
W8(r[9]+0xa54u,r[1]);
r[2]=r[12]+r[3];
r[9]=r[0]+r[12];
r[0]=r[0]+0xau;
{uint32_t x=r[0],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0xa54u,r[1]);
W8(r[9]+0xa5du,r[1]);
if(!Z){goto L_2b01c;}
W32(r[13]+0x164u,r[1]);
W32(r[13]+0x168u,r[1]);
W32(r[13]+0x16cu,r[1]);
r[0]=R32(r[13]+0x1dcu);
r[14]=0x2b0b4u;h_strlen(c);
r[1]=R32(r[13]+0x1dcu);
W32(r[13]+0x10u,r[1]);
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_2b23c;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0xe4u;}
if((Z||N!=V)){W32(r[13]+0x164u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x168u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x164u;}
if((Z||N!=V)){W32(r[13]+0x16cu,r[3]);}
r[3]=R32(r[13]+0x1dcu);
r[9]=R32(r[13]+0x164u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b200;}
r[2]=R32(r[13]+0x1dcu);
r[1]=~r[2];
r[3]=r[1]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[2];
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_2b1f4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b19c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b18c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b184;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b17c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b174;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b16c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[12]=R32(r[13]+0x1dcu);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_2b16c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_2b174: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_2b17c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_2b184: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_2b18c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
if(Z){goto L_2b1f4;}
L_2b19c: r[0]=r[3];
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
if(!Z){goto L_2b19c;}
L_2b1f4: r[12]=R32(r[13]+0x1dcu);
r[0]=r[14]-r[12];
r[9]=r[9]+r[0];
L_2b200: r[0]=0x0u;
W32(r[13]+0x168u,r[9]);
W8(r[9],r[0]);
r[1]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b278;}
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0x168u);
r[2]=0x2fu;
W8(r[3],r[2]);
r[1]=R32(r[13]+0x168u);
r[14]=r[1]+0x1u;
W32(r[13]+0x168u,r[14]);
L_2b23c: r[1]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b2ac;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0x168u);
r[1]=0x74u;
W8(r[14],r[1]);
r[9]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[12]=r[9]+0x1u;
r[1]=r[12];
W32(r[13]+0x168u,r[12]);
L_2b278: r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b2e0;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[9]=R32(r[13]+0x168u);
r[14]=0x72u;
W8(r[9],r[14]);
r[12]=R32(r[13]+0x168u);
r[2]=r[12]+0x1u;
W32(r[13]+0x168u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x16cu);
L_2b2ac: r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b314;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[12]=R32(r[13]+0x168u);
r[9]=0x69u;
W8(r[12],r[9]);
r[1]=R32(r[13]+0x168u);
r[2]=r[1]+0x1u;
W32(r[13]+0x168u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x16cu);
L_2b2e0: r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b348;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[13]+0x168u);
r[12]=0x67u;
W8(r[1],r[12]);
r[2]=R32(r[13]+0x168u);
r[0]=r[2]+0x1u;
r[2]=R32(r[13]+0x16cu);
r[1]=r[0];
W32(r[13]+0x168u,r[0]);
L_2b314: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b37c;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0x168u);
r[2]=0x67u;
W8(r[1],r[2]);
r[0]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[3]=r[0]+0x1u;
r[1]=r[3];
W32(r[13]+0x168u,r[3]);
L_2b348: r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b3b0;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[0]=R32(r[13]+0x168u);
r[1]=0x65u;
W8(r[0],r[1]);
r[3]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[14]=r[3]+0x1u;
r[1]=r[14];
W32(r[13]+0x168u,r[14]);
L_2b37c: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b3e4;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[3]=R32(r[13]+0x168u);
r[0]=0x72u;
W8(r[3],r[0]);
r[14]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[9]=r[14]+0x1u;
r[1]=r[9];
W32(r[13]+0x168u,r[9]);
L_2b3b0: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b418;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[13]+0x168u);
r[3]=0x73u;
W8(r[14],r[3]);
r[1]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[9]=r[1]+0x1u;
r[1]=r[9];
W32(r[13]+0x168u,r[9]);
L_2b3e4: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2b44c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0x168u);
r[14]=0x2eu;
W8(r[1],r[14]);
r[9]=R32(r[13]+0x168u);
r[2]=r[9]+0x1u;
W32(r[13]+0x168u,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0x16cu);
L_2b418: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b480;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0x168u);
r[1]=0x62u;
W8(r[9],r[1]);
r[2]=R32(r[13]+0x168u);
r[12]=r[2]+0x1u;
r[2]=R32(r[13]+0x16cu);
r[1]=r[12];
W32(r[13]+0x168u,r[12]);
L_2b44c: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b4ac;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0x168u);
r[2]=0x69u;
W8(r[9],r[2]);
r[12]=R32(r[13]+0x168u);
r[2]=R32(r[13]+0x16cu);
r[0]=r[12]+0x1u;
r[1]=r[0];
W32(r[13]+0x168u,r[0]);
L_2b480: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b4ac;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[12]=R32(r[13]+0x168u);
r[9]=0x6eu;
W8(r[12],r[9]);
r[0]=R32(r[13]+0x168u);
r[1]=r[0]+0x1u;
W32(r[13]+0x168u,r[1]);
L_2b4ac: r[14]=R32(r[13]+0x164u);
r[3]=0x2u;
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x14u,r[14]);
r[0]=r[14];
r[14]=0x2b4c4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bb0c;}
L_2b4cc: r[1]=R32(r[0]+0x4u);
r[12]=R32(r[13]+0xcu);
r[9]=R32(r[0]);
r[0]=R32(r[0]+0x8u);
r[3]=0x2u;
W32(r[12]+0x10u,r[1]);
W32(r[12]+0x18u,r[0]);
r[2]=R32(r[1]);
W32(r[12]+0xcu,r[9]);
r[0]=0x0u;
W32(r[13]+0x28u,r[3]);
r[1]=0x17u;
r[14]=0x2b500u;f_85ec(c);
r[14]=0x0u;
W32(r[13]+0xd8u,r[14]);
W32(r[13]+0xdcu,r[14]);
W32(r[13]+0xe0u,r[14]);
r[0]=R32(r[13]+0x1dcu);
r[14]=0x2b518u;h_strlen(c);
r[3]=R32(r[13]+0x1dcu);
r[2]=R32(r[13]+0x10u);
r[14]=r[3]+r[0];
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_2b6a0;}
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[13]+0x1dcu);
if((Z||N!=V)){r[3]=r[13]+0x58u;}
if((Z||N!=V)){W32(r[13]+0xd8u,r[3]);}
if((Z||N!=V)){W32(r[13]+0xdcu,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0xd8u;}
if((Z||N!=V)){W32(r[13]+0xe0u,r[3]);}
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xd8u);
if(Z){goto L_2b664;}
r[2]=R32(r[13]+0x1dcu);
r[0]=~r[2];
r[3]=r[0]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[2];
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
if(Z){goto L_2b658;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b600;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b5f0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b5e8;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b5e0;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b5d8;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b5d0;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[12]=R32(r[13]+0x1dcu);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_2b5d0: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_2b5d8: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_2b5e0: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_2b5e8: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_2b5f0: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_2b658;}
L_2b600: r[0]=r[3];
r[1]=r[2];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[12]);
r[0]=R8(r[0]+0x1u);
W8(r[1]+0x1u,r[0]);
r[12]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[12]);
r[1]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[1]);
r[0]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[0]);
r[12]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[12]);
r[1]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[1]);
r[2]=r[2]+0x8u;
if(!Z){goto L_2b600;}
L_2b658: r[2]=R32(r[13]+0x1dcu);
r[0]=r[14]-r[2];
r[9]=r[9]+r[0];
L_2b664: r[0]=0x0u;
W32(r[13]+0xdcu,r[9]);
W8(r[9],r[0]);
r[1]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b6dc;}
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0xdcu);
r[12]=0x2fu;
W8(r[1],r[12]);
r[14]=R32(r[13]+0xdcu);
r[3]=r[14]+0x1u;
W32(r[13]+0xdcu,r[3]);
L_2b6a0: r[1]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b710;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[3]=R32(r[13]+0xdcu);
r[14]=0x74u;
W8(r[3],r[14]);
r[9]=R32(r[13]+0xdcu);
r[2]=r[9]+0x1u;
W32(r[13]+0xdcu,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xe0u);
L_2b6dc: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b744;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[9]=R32(r[13]+0xdcu);
r[3]=0x72u;
W8(r[9],r[3]);
r[1]=R32(r[13]+0xdcu);
r[2]=r[1]+0x1u;
W32(r[13]+0xdcu,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xe0u);
L_2b710: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b778;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0xdcu);
r[9]=0x69u;
W8(r[1],r[9]);
r[2]=R32(r[13]+0xdcu);
r[0]=r[2]+0x1u;
r[2]=R32(r[13]+0xe0u);
r[1]=r[0];
W32(r[13]+0xdcu,r[0]);
L_2b744: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b7ac;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[13]+0xdcu);
r[2]=0x67u;
W8(r[1],r[2]);
r[0]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[12]=r[0]+0x1u;
r[1]=r[12];
W32(r[13]+0xdcu,r[12]);
L_2b778: r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b7e0;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[0]=R32(r[13]+0xdcu);
r[1]=0x7au;
W8(r[0],r[1]);
r[12]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[14]=r[12]+0x1u;
r[1]=r[14];
W32(r[13]+0xdcu,r[14]);
L_2b7ac: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b814;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[12]=R32(r[13]+0xdcu);
r[0]=0x6fu;
W8(r[12],r[0]);
r[14]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[3]=r[14]+0x1u;
r[1]=r[3];
W32(r[13]+0xdcu,r[3]);
L_2b7e0: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b848;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[13]+0xdcu);
r[12]=0x6eu;
W8(r[14],r[12]);
r[1]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[3]=r[1]+0x1u;
r[1]=r[3];
W32(r[13]+0xdcu,r[3]);
L_2b814: r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b87c;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0xdcu);
r[14]=0x65u;
W8(r[1],r[14]);
r[3]=R32(r[13]+0xdcu);
r[2]=r[3]+0x1u;
W32(r[13]+0xdcu,r[2]);
r[1]=r[2];
r[2]=R32(r[13]+0xe0u);
L_2b848: r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b8b0;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[3]=R32(r[13]+0xdcu);
r[1]=0x73u;
W8(r[3],r[1]);
r[2]=R32(r[13]+0xdcu);
r[9]=r[2]+0x1u;
r[2]=R32(r[13]+0xe0u);
r[1]=r[9];
W32(r[13]+0xdcu,r[9]);
L_2b87c: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b8e4;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[3]=R32(r[13]+0xdcu);
r[2]=0x2eu;
W8(r[3],r[2]);
r[9]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[0]=r[9]+0x1u;
r[1]=r[0];
W32(r[13]+0xdcu,r[0]);
L_2b8b0: r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b918;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[9]=R32(r[13]+0xdcu);
r[3]=0x62u;
W8(r[9],r[3]);
r[1]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[0]=r[1]+0x1u;
r[1]=r[0];
W32(r[13]+0xdcu,r[0]);
L_2b8e4: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b944;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[1]=R32(r[13]+0xdcu);
r[9]=0x69u;
W8(r[1],r[9]);
r[0]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xe0u);
r[12]=r[0]+0x1u;
r[1]=r[12];
W32(r[13]+0xdcu,r[12]);
L_2b918: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_2b944;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[13]+0xdcu);
r[1]=0x6eu;
W8(r[0],r[1]);
r[12]=R32(r[13]+0xdcu);
r[2]=r[12]+0x1u;
W32(r[13]+0xdcu,r[2]);
L_2b944: r[3]=R32(r[13]+0xd8u);
r[14]=0x1u;
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[3];
r[14]=0x2b95cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bb48;}
L_2b964: r[2]=R32(r[13]+0xcu);
r[12]=R32(r[2]+0xcu);
W32(r[2]+0x14u,r[0]);
r[14]=R32(r[12]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2bab8;}
r[1]=r[12]+0x4u;
r[0]=0x0u;
L_2b984: r[3]=R32(r[13]+0xcu);
r[2]=R32(r[3]+0xa48u);
r[9]=R32(r[3]+0xa4cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b9d8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2b9c8;}
r[14]=0x0u;
W32(r[2]+0x20u,r[14]);
W32(r[2]+0x1cu,r[14]);
W32(r[2]+0x18u,r[14]);
W32(r[2]+0x14u,r[14]);
W32(r[2]+0x10u,r[14]);
W32(r[2]+0xcu,r[14]);
W32(r[2]+0x8u,r[14]);
W32(r[2]+0x4u,r[14]);
W32(r[2],r[14]);
L_2b9c8: r[9]=R32(r[13]+0xcu);
r[2]=R32(r[9]+0xa48u);
r[3]=r[2]+0x24u;
W32(r[9]+0xa48u,r[3]);
L_2b9d8: r[14]=R32(r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(Z){r[3]=0x0u;}
W32(r[2]+0x4u,r[3]);
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2ba2c;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2ba2c;}
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ba2c;}
r[3]=R32(r[1]+0x2cu);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2ba2c;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_2bafc;}
L_2ba2c: r[3]=0x1u;
L_2ba30: W32(r[2]+0x8u,r[3]);
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2baf4;}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2baf4;}
r[3]=R32(r[1]+0x2cu);
{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2baf4;}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_2ba68: W32(r[2]+0xcu,r[3]);
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0xcu;}
if(Z){goto L_2ba8c;}
r[9]=R32(r[1]+0x2cu);
{uint32_t x=r[9],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_2ba8c: W32(r[2]+0x10u,r[3]);
r[3]=0x0u;
W32(r[2],r[1]);
W32(r[2]+0x1cu,r[3]);
W32(r[2]+0x18u,r[3]);
W32(r[2]+0x14u,r[3]);
r[2]=R32(r[12]);
r[0]=r[0]+0x1u;
r[1]=R32(r[1]+0x2d4u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2b984;}
L_2bab8: r[12]=R32(r[13]+0xcu);
r[1]=0x0u;
r[0]=r[1]+0x1u;
W8(r[12]+0xa88u,r[0]);
r[0]=r[13]+0x24u;
W32(r[12]+0xa84u,r[1]);
W32(r[12]+0xa80u,r[1]);
W32(r[12]+0xa7cu,r[1]);
W8(r[12]+0xa89u,r[1]);
r[14]=0x2bae0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2baf4: r[3]=0x1u;
goto L_2ba68;
L_2bafc: {uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2ba30;
L_2bb0c: r[9]=0xf7498u;
r[1]=0x2u;
r[12]=R32(r[9]);
r[0]=R32(r[12]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0x2bb2cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bb84;}
L_2bb34: r[14]=0x2u;
W32(r[13]+0x28u,r[14]);
r[0]=R32(r[13]+0x14u);
r[14]=0x2bb44u;f_8498(c);
goto L_2b4cc;
L_2bb48: r[1]=0xf7498u;
r[2]=0x1u;
r[0]=R32(r[1]);
r[12]=R32(r[0]);
W32(r[13]+0x28u,r[2]);
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[12]);
r[14]=0x2bb68u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bbc0;}
L_2bb70: r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x2bb80u;f_8498(c);
goto L_2b964;
L_2bb84: r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x14u);
r[14]=0x2bb90u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_2bb34;}
r[1]=r[13]+0x174u;
{uint32_t ea=r[1]-0x4u;W32(ea,r[3]);r[1]=ea;}
r[14]=0x2bba4u;f_33f10(c);
r[2]=0xf74a0u;
r[1]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x170u);
r[14]=0x2bbbcu;f_8368(c);
goto L_2bb34;
L_2bbc0: r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x2bbccu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_2bb70;}
r[9]=0xf74a0u;
r[1]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[9]);
r[14]=0x2bbe8u;f_8368(c);
goto L_2bb70;
L_2bc10: goto L_2af64;
}
void f_2bc14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[14]=0xf749cu;
r[9]=0xf6402u;
W32(r[13],r[2]);
r[2]=0x2beb4u;
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x2bc60u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[3]=~0x0u;
r[0]=R32(r[1]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[0]+0x2bcu;
r[14]=0x2bc78u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(!Z){goto L_2bcdc;}
goto L_2be78;
L_2bc88: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2bc90: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bcb4;}
L_2bc98: r[2]=R32(r[13]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bd3c;}
r[12]=R32(r[13]+0xcu);
r[9]=R32(r[12]+0x320u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bd3c;}
L_2bcb4: r[14]=R32(r[13]+0x8u);
r[3]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[12]=R32(r[14]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[12]+0x2bcu;
r[14]=0x2bcd0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_2be78;}
L_2bcdc: r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0x308u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bcb4;}
r[1]=R32(r[13]+0x4u);
r[3]=r[3]+0x100u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[3]+0x78u);
if(Z){goto L_2bc98;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bc88;}
r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2be64;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2be94;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bea4;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2bcb4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bc90;
L_2bd3c: r[9]=~0x0u;
r[1]=r[9]+0x10u;
r[0]=0x0u;
W32(r[13]+0x1cu,r[9]);
r[14]=0x2bd50u;f_c4544(c);
r[2]=R32(r[13]+0x8u);
r[1]=R32(r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[1]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bcb4;}
r[14]=R32(r[13]+0xcu);
r[9]=0x0u;
r[0]=~0x0u;
r[1]=r[14]+0xcu;
r[2]=R32(r[14]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x58u,r[0]);
r[3]=R32(r[2]+0x20u);
W32(r[13]+0x1cu,r[0]);
r[0]=r[14];
{uint32_t t=r[3];r[14]=0x2bd98u;calli(c,t);}
r[12]=R32(r[13]+0x8u);
r[9]=~0x0u;
W32(r[13]+0x50u,r[0]);
r[0]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x10u;}
r[14]=0x2bdb8u;f_c4d84(c);
r[1]=0xf7b0cu;
r[2]=R32(r[13]+0x58u);
r[12]=0x186a0u;
r[14]=r[1]+0x1cu;
r[9]=0x0u;
W32(r[0],r[1]);
W32(r[0]+0x10u,r[2]);
r[1]=r[0];
W32(r[0]+0x8u,r[14]);
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[13]+0x54u);
r[3]=R32(r[13]+0x50u);
r[2]=0x1u;
W32(r[1]+0xcu,r[0]);
r[0]=R32(r[13]+0x4cu);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x1cu,r[2]);
W32(r[1]+0x14u,r[0]);
r[14]=R32(r[0]);
W32(r[1]+0x20u,r[12]);
W32(r[1]+0x24u,r[9]);
W32(r[1]+0x2cu,r[9]);
W32(r[1]+0x30u,r[9]);
r[3]=R32(r[14]+0xcu);
W32(r[13]+0x1cu,r[2]);
{uint32_t t=r[3];r[14]=0x2be20u;calli(c,t);}
r[14]=R32(r[13]+0x14u);
r[0]=0x0u;
r[1]=r[14]+0x2cu;
W32(r[14]+0x28u,r[0]);
r[0]=R32(r[14]+0x14u);
r[12]=R32(r[0]);
r[14]=0x2be40u;
calli(c,R32(r[12]+0x30u));
r[9]=R32(r[13]+0x8u);
r[2]=~0x0u;
r[1]=R32(r[9]);
W32(r[13]+0x1cu,r[2]);
r[2]=R32(r[13]+0x10u);
r[0]=r[1]+0x10u;
r[1]=R32(r[13]+0x14u);
r[14]=0x2be60u;f_c4c24(c);
goto L_2bcb4;
L_2be64: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bc90;
L_2be78: r[0]=r[13]+0x18u;
r[14]=0x2be80u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2be94: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bc90;
L_2bea4: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bc90;
}
void f_2beb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x14u);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x20u);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x1cu,r[4]);
r[14]=0x2bed0u;h__Unwind_SjLj_Resume(c);return;
}
void f_2bee8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[5]=r[1];
r[1]=R32(r[6]);
r[8]=r[2];
r[4]=0x0u;
r[0]=r[1]+0x124u;
r[14]=0x2bf10u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2bf70;}
L_2bf18: {uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bf3c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2bf78;}
r[3]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2bf34: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bf58;}
L_2bf3c: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2bfac;}
r[14]=R32(r[6]+0x20u);
r[1]=r[8];
r[12]=R32(r[14]+0x10u);
r[0]=R32(r[12]+(r[4]<<2));
r[14]=0x2bf58u;f_196b0(c);
L_2bf58: r[4]=r[4]+0x1u;
L_2bf5c: r[1]=R32(r[6]);
r[0]=r[1]+0x124u;
r[14]=0x2bf68u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2bf18;}
L_2bf70: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2bf78: {uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bfc8;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bfe0;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2bff4;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2bf58;}
r[9]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bf34;
L_2bfac: r[0]=R32(r[6]+0x20u);
r[1]=0x1u;
r[3]=R32(r[0]+0x10u);
r[0]=R32(r[3]+(r[4]<<2));
r[14]=0x2bfc0u;f_19704(c);
r[4]=r[4]+0x1u;
goto L_2bf5c;
L_2bfc8: r[0]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bf34;
L_2bfe0: r[1]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bf34;
L_2bff4: r[2]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2bf34;
}
void f_2c008(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[9]=R32(r[0]+0x14u);
r[5]=r[0];
r[8]=r[1];
r[10]=r[2];
r[6]=R32(r[9]);
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2c220;}
r[2]=(uint32_t)(int16_t)R16(r[9]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
if(Z){goto L_2c1e0;}
r[2]=r[6]-0x1u;
{uint32_t x=r[2],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[9];
r[4]=0x0u;
if(Z){goto L_2c134;}
r[12]=R16(r[9]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[9]+0x14u;
r[2]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c134;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c11c;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c104;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c0ec;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c0d4;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c0bc;}
r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c0bc: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c0d4: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c0ec: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c104: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c11c: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
L_2c134: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_2c220;}
r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[12]=r[1]+0x14u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[4]+0x1u;
r[14]=r[1]+0x28u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x2u;
r[12]=r[1]+0x3cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x3u;
r[14]=r[1]+0x50u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x4u;
r[12]=r[1]+0x64u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x5u;
r[14]=r[1]+0x78u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x6u;
r[12]=r[1]+0x8cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c1e0;}
r[14]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x7u;
r[1]=r[1]+0xa0u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c134;}
L_2c1e0: r[12]=(r[4]<<2);
r[1]=(r[4]<<4);
r[14]=R32(r[5]);
r[0]=r[12]+r[1];
r[3]=r[0]+0x4u;
r[9]=r[9]+r[3];
W32(r[13]+0x8u,r[9]);
r[9]=R32(r[14]+0x134u);
r[0]=r[14]+0x2bcu;
W32(r[13]+0xcu,r[9]);
r[14]=0x2c20cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c260;}
L_2c214: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c220: r[14]=R32(r[5]);
r[4]=0x0u;
W32(r[13]+0x8u,r[4]);
r[0]=r[14]+0x2bcu;
r[9]=R32(r[14]+0x134u);
W32(r[13]+0xcu,r[9]);
r[14]=0x2c23cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c260;}
goto L_2c214;
L_2c248: r[0]=R32(r[5]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x2c258u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c214;}
L_2c260: r[3]=R32(r[4]+0x320u);
{uint32_t x=r[3],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c248;}
r[3]=R32(r[4]+0x308u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c248;}
r[0]=r[3]+0x100u;
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[0]+0x78u);
if(Z){goto L_2c2a0;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c350;}
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c298: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c248;}
L_2c2a0: r[0]=r[4]+0x2bcu;
r[14]=0x2c2a8u;f_4fd04(c);
r[6]=r[4]+0x2bcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c248;}
r[11]=r[4]+0x84u;
r[0]=r[4]+0x84u;
W32(r[13]+0x4u,r[11]);
r[14]=0x2c2c4u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_2c2d8;}
r[1]=R32(r[4]+0x2f0u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c3b4;}
L_2c2d8: r[0]=r[6];
r[14]=0x2c2e0u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c248;}
r[12]=R32(r[13]+0x8u);
r[3]=r[13]+0x10u;
r[2]=0x4u;
r[0]=(uint32_t)(int16_t)R16(r[12]);
r[1]=(uint32_t)(int16_t)R16(r[12]+0x4u);
W32(r[13],r[3]);
r[3]=R32(r[13]+0xcu);
r[14]=0x2c308u;f_457c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c248;}
r[0]=R32(r[13]+0x4u);
r[1]=r[4];
r[14]=0x2c31cu;f_4faf4(c);
r[0]=r[6];
r[14]=0x2c324u;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c3f4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_2c248;}
r[0]=r[4];
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[3]=0xeec4cu;
r[14]=0x2c34cu;f_25608(c);
goto L_2c248;
L_2c350: {uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c380;}
{uint32_t x=r[8],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c394;}
{uint32_t x=r[8],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c3a4;}
{uint32_t x=r[8],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c248;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c298;
L_2c380: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c298;
L_2c394: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c298;
L_2c3a4: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c298;
L_2c3b4: r[2]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0xcu);
r[14]=(uint32_t)(int16_t)R16(r[2]);
r[12]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[2]=r[13]+0x10u;
r[0]=r[12]|(r[14]<<16);
r[14]=0x2c3d0u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c248;}
r[9]=R32(r[11]);
r[0]=r[11];
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[14]=0x2c3f0u;
calli(c,R32(r[9]+0x0u));
goto L_2c248;
L_2c3f4: r[14]=R32(r[5]);
r[0]=r[4];
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[3]=r[14]+0x2bcu;
r[14]=0x2c40cu;f_254ec(c);
goto L_2c248;
}
void f_2c414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=r[0];
r[0]=R32(r[0]);
r[6]=r[1];
r[8]=r[2];
r[0]=r[0]+0x2bcu;
r[11]=r[3];
r[14]=0x2c43cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c460;}
goto L_2c4e0;
L_2c448: r[2]=R32(r[10]);
r[1]=r[4];
r[0]=r[2]+0x2bcu;
r[14]=0x2c458u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c4e0;}
L_2c460: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2c474;}
r[3]=R32(r[4]+0x320u);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c448;}
L_2c474: r[3]=R32(r[4]+0x308u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c448;}
r[1]=r[3]+0x100u;
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[1]+0x78u);
if(Z){goto L_2c4a8;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c4e8;}
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c4a0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c448;}
L_2c4a8: r[0]=r[4]+0x2bcu;
r[14]=0x2c4b0u;f_4fd04(c);
r[5]=r[4]+0x2bcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c448;}
r[0]=r[5];
r[1]=r[11];
r[14]=0x2c4c8u;f_4fd34(c);
r[2]=R32(r[10]);
r[1]=r[4];
r[0]=r[2]+0x2bcu;
r[14]=0x2c4d8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c460;}
L_2c4e0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c4e8: {uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c518;}
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c52c;}
{uint32_t x=r[6],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c53c;}
{uint32_t x=r[6],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c448;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c4a0;
L_2c518: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c4a0;
L_2c52c: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c4a0;
L_2c53c: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c4a0;
}
void f_2c54c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[8]=r[2];
r[0]=r[0]+0x2bcu;
r[14]=0x2c570u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c5b4;}
goto L_2c610;
L_2c57c: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c584: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c59c;}
L_2c58c: r[0]=r[4]+0x2bcu;
r[14]=0x2c594u;f_4fe7c(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c63c;}
L_2c59c: r[1]=R32(r[6]);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x2c5acu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c610;}
L_2c5b4: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x308u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2c59c;}
r[3]=r[3]+0x100u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[3]+0x78u);
if(Z){goto L_2c58c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c57c;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c618;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c62c;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c664;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c59c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c584;
L_2c610: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c618: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c584;
L_2c62c: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c584;
L_2c63c: r[0]=r[4]+0x84u;
r[14]=0x2c644u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[2]=R32(r[6]);}
if(!Z){r[9]=R32(r[9]);}
if(!Z){r[1]=R32(r[4]+0x50u);}
if(!Z){r[2]=R32(r[2]+0x134u);}
if(!Z){r[14]=0x2c660u;}
if(!Z){calli(c,R32(r[9]+0x4u));}
goto L_2c59c;
L_2c664: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c584;
}
void f_2c674(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[8]=r[2];
r[0]=r[0]+0x2bcu;
r[10]=r[3];
r[14]=0x2c69cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c6e0;}
goto L_2c73c;
L_2c6a8: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c6b0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c6c8;}
L_2c6b8: r[0]=r[4]+0x2bcu;
r[14]=0x2c6c0u;f_4fe7c(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c768;}
L_2c6c8: r[1]=R32(r[6]);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x2c6d8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c73c;}
L_2c6e0: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x308u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2c6c8;}
r[3]=r[3]+0x100u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[3]+0x78u);
if(Z){goto L_2c6b8;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c6a8;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c744;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c758;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c778;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c6c8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c6b0;
L_2c73c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c744: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c6b0;
L_2c758: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c6b0;
L_2c768: r[0]=r[4];
r[1]=r[10];
r[14]=0x2c774u;f_36a94(c);
goto L_2c6c8;
L_2c778: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c6b0;
}
void f_2c788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[6]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[8]=r[2];
r[0]=r[0]+0x344u;
r[10]=(uint32_t)(uint8_t)r[3];
r[14]=0x2c7b4u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c7d8;}
goto L_2c87c;
L_2c7c0: r[14]=R32(r[6]);
r[1]=r[4];
r[0]=r[14]+0x344u;
r[14]=0x2c7d0u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c87c;}
L_2c7d8: r[0]=r[4];
r[14]=0x2c7e0u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c7c0;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x2c7f8u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c7c0;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x2c810u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x100u;
r[3]=R16(r[1]+0x78u);
if(Z){goto L_2c838;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c888;}
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c830: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c7c0;}
L_2c838: r[0]=r[4];
r[14]=0x2c840u;f_3a4f8(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c7c0;}
r[12]=0x0u;
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
r[9]=R32(r[4]);
r[0]=r[4];
r[1]=r[13];
r[14]=0x2c868u;
calli(c,R32(r[9]+0x44u));
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c8ec;}
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0x2c878u;f_55b30(c);
goto L_2c7c0;
L_2c87c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c888: {uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c8b8;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c8cc;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c8dc;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c7c0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c830;
L_2c8b8: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c830;
L_2c8cc: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c830;
L_2c8dc: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c830;
L_2c8ec: {uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0x2c8f4u;f_55cf8(c);
goto L_2c7c0;
}
void f_2c8f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[6]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[8]=r[2];
r[0]=r[0]+0x2bcu;
r[10]=(uint32_t)(uint8_t)r[3];
r[14]=0x2c924u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2c968;}
goto L_2c9c4;
L_2c930: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2c938: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c950;}
L_2c940: r[0]=r[4]+0x2bcu;
r[14]=0x2c948u;f_4fe7c(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c9f4;}
L_2c950: r[1]=R32(r[6]);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x2c960u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2c9c4;}
L_2c968: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x308u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2c950;}
r[3]=r[3]+0x100u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[3]+0x78u);
if(Z){goto L_2c940;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c930;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c9d0;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2c9e4;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ca1c;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2c950;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c938;
L_2c9c4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2c9d0: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c938;
L_2c9e4: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c938;
L_2c9f4: r[0]=r[4]+0x34u;
r[1]=r[13]+0x4u;
r[2]=r[13];
r[14]=0x2ca04u;f_4c884(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ca2c;}
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]);
r[14]=0x2ca18u;f_55b30(c);
goto L_2c950;
L_2ca1c: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2c938;
L_2ca2c: r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]);
r[14]=0x2ca38u;f_55cf8(c);
goto L_2c950;
}
void f_2ca3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
W32(r[13],r[0]);
r[0]=r[2]+0x344u;
r[5]=r[3];
r[6]=(uint32_t)(int16_t)r[1];
r[11]=r[2]+0x344u;
r[14]=0x2ca64u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2caa8;}
goto L_2cc60;
L_2ca70: {uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2ca78: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ca94;}
L_2ca80: r[9]=R32(r[4]+0x6cu);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[9]+0x2cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cb1c;}
L_2ca94: r[1]=r[4];
r[0]=r[11];
r[14]=0x2caa0u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2cc60;}
L_2caa8: r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x2cab8u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ca94;}
r[0]=r[0]+0x100u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[0]+0x78u);
if(Z){goto L_2ca80;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ca70;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cb08;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cd54;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cd64;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ca94;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ca78;
L_2cb08: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ca78;
L_2cb1c: r[0]=r[4];
r[14]=0x2cb24u;f_3a75c(c);
r[12]=R32(r[13]);
r[8]=(r[0]>>16);
r[10]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2ca94;}
r[2]=R32(r[13]);
r[12]=r[0]-0x1u;
r[14]=r[12]&0x3u;
r[1]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cd74;}
L_2cb54: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x14u;
if(Z){goto L_2ca94;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cc14;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cba8;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cb94;}
r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cdb8;}
L_2cb8c: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2cb94: r[9]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cdfc;}
L_2cba0: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2cba8: r[9]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ce40;}
L_2cbb4: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x14u;
if(Z){goto L_2ca94;}
r[3]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cc20;}
L_2cbd0: r[9]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cc70;}
L_2cbe4: r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ccc0;}
L_2cbf4: r[3]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cd10;}
L_2cc04: r[12]=r[9]+0x3u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if(Z){goto L_2ca94;}
L_2cc14: r[3]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2cbd0;}
L_2cc20: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[9]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[2],y=(r[9]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbd0;}
r[2]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[2];
r[9]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbd0;}
L_2cc60: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2cc70: r[1]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[8];
r[12]=R32(r[2]+0x8u);
r[3]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbe4;}
r[1]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[1];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2cc60;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2cbf4;}
L_2ccc0: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbf4;}
r[12]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[12];
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2cc60;}
r[3]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2cc04;}
L_2cd10: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cc04;}
r[12]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[12];
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cc04;}
goto L_2cc60;
L_2cd54: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ca78;
L_2cd64: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ca78;
L_2cd74: r[1]=R32(r[2]+0x4u);
r[9]=(uint32_t)(int16_t)r[8];
r[12]=R32(r[2]+0x8u);
r[3]=r[1]-r[9];
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cb54;}
r[9]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[9];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cb54;}
goto L_2cc60;
L_2cdb8: r[2]=R32(r[1]+0x4u);
r[9]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[9];
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cb8c;}
r[2]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[2];
r[9]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cb8c;}
goto L_2cc60;
L_2cdfc: r[2]=R32(r[1]+0x4u);
r[9]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[9];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cba0;}
r[2]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[2];
r[9]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cba0;}
goto L_2cc60;
L_2ce40: r[2]=R32(r[1]+0x4u);
r[9]=(uint32_t)(int16_t)r[8];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[9];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbb4;}
r[2]=(uint32_t)(int16_t)r[10];
r[3]=r[14]-r[2];
r[9]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2cbb4;}
goto L_2cc60;
}
void f_2ce84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]);
r[8]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
r[0]=r[0]+0x2bcu;
r[14]=0x2ceacu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2ced0;}
goto L_2cf48;
L_2ceb8: r[0]=R32(r[5]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x2cec8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2cf48;}
L_2ced0: r[3]=R32(r[4]+0x320u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ceb8;}
r[0]=r[4]+0x2bcu;
r[1]=r[10];
r[14]=0x2cee8u;f_4feb4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ceb8;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2cf54;}
r[9]=R32(r[5]);
r[0]=r[4];
r[1]=r[10];
r[2]=R32(r[9]+0x134u);
r[14]=0x2cf0cu;f_1f340(c);
L_2cf0c: r[14]=R32(r[4]+0x2f0u);
r[2]=R32(r[4]+0x308u);
r[0]=r[4]+0x34u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
W32(r[13],r[1]);
r[3]=0x1u;
r[1]=r[4];
r[14]=0x2cf30u;f_4dae8(c);
r[0]=R32(r[5]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x2cf40u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2ced0;}
L_2cf48: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2cf54: r[0]=r[4];
r[6]=R32(r[5]+0x4u);
r[14]=0x2cf60u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2cf80;}
r[2]=R32(r[6]);
r[0]=r[6];
r[1]=r[4];
r[14]=0x2cf7cu;
calli(c,R32(r[2]+0xcu));
goto L_2cf0c;
L_2cf80: r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[4];
r[14]=0x2cf94u;
calli(c,R32(r[12]+0x8u));
goto L_2cf0c;
}
void f_2cf98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[5]=R32(r[0]+0x14u);
r[10]=r[2];
r[6]=r[0];
r[8]=r[1];
r[2]=R32(r[5]);
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2d230;}
r[1]=(uint32_t)(int16_t)R16(r[5]+0xcu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=0x0u;}
if(Z){goto L_2d170;}
r[1]=r[2]-0x1u;
{uint32_t x=r[1],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[0]=r[5];
r[9]=0x0u;
if(Z){goto L_2d0c4;}
r[1]=R16(r[5]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[5]+0x14u;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d0c4;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d0ac;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d094;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d07c;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d064;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d04c;}
r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d04c: r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d064: r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d07c: r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d094: r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d0ac: r[1]=R16(r[0]+0x20u);
r[9]=r[9]+0x1u;
r[0]=r[0]+0x14u;
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
L_2d0c4: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[9];
if(Z){goto L_2d230;}
r[4]=(uint32_t)(int16_t)R16(r[0]+0x20u);
r[14]=r[0]+0x14u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[9]=r[9]+0x1u;
r[4]=r[0]+0x28u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[9]=r[12]+0x2u;
r[14]=r[0]+0x3cu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[9]=r[12]+0x3u;
r[4]=r[0]+0x50u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[9]=r[12]+0x4u;
r[14]=r[0]+0x64u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[9]=r[12]+0x5u;
r[4]=r[0]+0x78u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[1]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[9]=r[12]+0x6u;
r[14]=r[0]+0x8cu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d170;}
r[9]=r[12]+0x7u;
r[12]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[0]=r[0]+0xa0u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d0c4;}
L_2d170: r[0]=R32(r[6]);
r[14]=(r[9]<<2);
r[12]=(r[9]<<4);
r[3]=r[14]+r[12];
r[2]=r[3]+0x4u;
r[0]=r[0]+0x2bcu;
r[5]=r[5]+r[2];
r[14]=0x2d190u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_2d1d4;}
goto L_2d230;
L_2d19c: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2d1a4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d1bc;}
L_2d1ac: r[0]=r[4]+0x2bcu;
r[14]=0x2d1b4u;f_4fe7c(c);
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d23c;}
L_2d1bc: r[0]=R32(r[6]);
r[1]=r[4];
r[0]=r[0]+0x2bcu;
r[14]=0x2d1ccu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_2d230;}
L_2d1d4: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x308u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2d1bc;}
r[9]=r[3]+0x100u;
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[9]+0x78u);
if(Z){goto L_2d1ac;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d19c;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d2e0;}
{uint32_t x=r[8],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d2f4;}
{uint32_t x=r[8],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d304;}
{uint32_t x=r[8],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d1bc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d1a4;
L_2d230: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2d23c: r[0]=R32(r[13]+0x28u);
r[2]=R32(r[4]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d288;}
r[0]=(uint32_t)((int32_t)r[2]>>16);
r[14]=(uint32_t)(int16_t)r[2];
r[9]=(r[0]<<4);
r[3]=(r[14]<<4);
r[2]=r[3]+0x8u;
r[1]=r[9]+0x8u;
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[14]=0x2d26cu;f_c0750(c);
r[3]=0x0u;
r[1]=R32(r[13]+0x28u);
r[2]=r[13]+0x4u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[14]=0x2d288u;
calli(c,R32(r[12]+0xcu));
L_2d288: r[14]=R32(r[5]);
r[3]=R32(r[5]+0x4u);
r[0]=r[4]+0x34u;
r[1]=r[4];
r[2]=(r[14]<<4);
r[12]=(r[3]<<4);
r[3]=r[12]+0x8u;
r[2]=r[2]+0x8u;
r[14]=0x2d2acu;f_4da08(c);
r[0]=r[4]+0x84u;
r[14]=0x2d2b4u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_2d1bc;}
r[2]=(uint32_t)(int16_t)R16(r[5]);
r[12]=R32(r[6]);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x4u);
r[9]=R32(r[3]);
r[1]=r[1]|(r[2]<<16);
r[2]=R32(r[12]+0x134u);
r[14]=0x2d2dcu;
calli(c,R32(r[9]+0x4u));
goto L_2d1bc;
L_2d2e0: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d1a4;
L_2d2f4: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d1a4;
L_2d304: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d1a4;
}
void f_2d314(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[11]=r[0];
r[0]=R32(r[0]);
r[8]=r[1];
W32(r[13]+0x4u,r[3]);
r[0]=r[0]+0x2bcu;
r[4]=(uint32_t)(int16_t)r[2];
r[14]=0x2d340u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_2d38c;}
goto L_2d5b8;
L_2d34c: {uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2d354: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d374;}
L_2d35c: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d3e0;}
r[1]=R32(r[5]+0x320u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d3e0;}
L_2d374: r[0]=R32(r[11]);
r[1]=r[5];
r[0]=r[0]+0x2bcu;
r[14]=0x2d384u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_2d5b8;}
L_2d38c: r[3]=R32(r[5]+0x308u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d374;}
r[3]=r[3]+0x100u;
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R16(r[3]+0x78u);
if(Z){goto L_2d35c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d34c;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d6a8;}
{uint32_t x=r[8],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d700;}
{uint32_t x=r[8],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d7dc;}
{uint32_t x=r[8],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d374;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d354;
L_2d3e0: r[12]=0x103918u;
r[1]=(uint32_t)(int16_t)R16(r[12]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d528;}
r[9]=R32(r[5]+0x28u);
r[2]=R32(r[11]+0x14u);
r[6]=R32(r[9]+0x1cu);
r[9]=(r[6]>>16);
r[10]=(uint32_t)(uint16_t)r[6];
r[6]=R32(r[2]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2d374;}
r[14]=(uint32_t)(int16_t)R16(r[2]+0xcu);
r[0]=r[6]-0x1u;
r[12]=r[0]&0x3u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d6bc;}
L_2d424: r[3]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x14u;
if(Z){goto L_2d374;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d4dc;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d478;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d464;}
r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d710;}
L_2d45c: r[0]=r[0]+0x1u;
r[1]=r[1]+0x14u;
L_2d464: r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d754;}
L_2d470: r[0]=r[0]+0x1u;
r[1]=r[1]+0x14u;
L_2d478: r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d798;}
L_2d484: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x14u;
if(!Z){goto L_2d4dc;}
goto L_2d374;
L_2d498: r[14]=r[0]+0x1u;
r[0]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d5c4;}
L_2d4ac: r[0]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d614;}
L_2d4bc: r[12]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d664;}
L_2d4cc: r[0]=r[14]+0x3u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if(Z){goto L_2d374;}
L_2d4dc: r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d498;}
r[2]=R32(r[1]+0x4u);
r[14]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[2]-r[14];
r[14]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d498;}
r[14]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[14];
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d498;}
L_2d528: r[3]=R32(r[13]+0x30u);
r[2]=R32(r[5]+0x50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d578;}
r[9]=(uint32_t)((int32_t)r[2]>>16);
r[12]=(uint32_t)(int16_t)r[2];
r[14]=(r[9]<<4);
r[1]=(r[12]<<4);
r[3]=r[14]+0x8u;
r[0]=r[1]+0x8u;
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[0]);
r[14]=0x2d55cu;f_c0750(c);
r[3]=0x0u;
r[1]=R32(r[13]+0x30u);
r[2]=r[13]+0x8u;
r[9]=R32(r[0]);
W32(r[13],r[3]);
r[14]=0x2d578u;
calli(c,R32(r[9]+0xcu));
L_2d578: r[0]=r[5]+0x2bcu;
r[14]=0x2d580u;f_4ff78(c);
r[0]=R32(r[11]);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x1cu);
r[2]=R32(r[0]);
r[14]=0x2d594u;
calli(c,R32(r[2]+0x38u));
r[0]=r[5]+0x34u;
r[1]=r[5];
r[14]=0x2d5a0u;f_4c9bc(c);
r[0]=R32(r[11]);
r[1]=r[5];
r[0]=r[0]+0x2bcu;
r[14]=0x2d5b0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_2d38c;}
L_2d5b8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2d5c4: r[1]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[0]=R32(r[2]+0x8u);
r[12]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=0x0u-r[12];}
{uint32_t x=r[1],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d4ac;}
r[3]=(uint32_t)(int16_t)r[10];
r[12]=r[0]-r[3];
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=0x0u-r[12];}
{uint32_t x=r[0],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2d528;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d4bc;}
L_2d614: r[0]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[0]-r[3];
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d4bc;}
r[0]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[0];
r[12]=R32(r[1]+0x14u);
r[0]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[12],y=(r[0]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2d528;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d4cc;}
L_2d664: r[0]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[0]-r[3];
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d4cc;}
r[0]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[0];
r[12]=R32(r[1]+0x14u);
r[0]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[12],y=(r[0]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d4cc;}
goto L_2d528;
L_2d6a8: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d354;
L_2d6bc: r[1]=R32(r[2]+0x4u);
r[14]=(uint32_t)(int16_t)r[9];
r[0]=R32(r[2]+0x8u);
r[3]=r[1]-r[14];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d424;}
r[14]=(uint32_t)(int16_t)r[10];
r[3]=r[0]-r[14];
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d424;}
goto L_2d528;
L_2d700: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d354;
L_2d710: r[2]=R32(r[1]+0x4u);
r[14]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[2]-r[14];
r[14]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d45c;}
r[14]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[14];
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d45c;}
goto L_2d528;
L_2d754: r[2]=R32(r[1]+0x4u);
r[14]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[2]-r[14];
r[14]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d470;}
r[14]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[14];
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d470;}
goto L_2d528;
L_2d798: r[2]=R32(r[1]+0x4u);
r[14]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[1]+0x8u);
r[3]=r[2]-r[14];
r[14]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d484;}
r[14]=(uint32_t)(int16_t)r[10];
r[3]=r[12]-r[14];
r[12]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2d484;}
goto L_2d528;
L_2d7dc: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2d354;
}
void f_2d7f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x34u;
r[9]=R32(r[0]+0x14u);
r[8]=r[0];
r[6]=r[1];
r[10]=r[2];
r[5]=R32(r[9]);
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2dae0;}
r[2]=(uint32_t)(int16_t)R16(r[9]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
if(Z){goto L_2d9c8;}
r[12]=r[5]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[9];
r[4]=0x0u;
if(Z){goto L_2d91c;}
r[2]=R16(r[9]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[9]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d91c;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d904;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d8ec;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d8d4;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d8bc;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d8a4;}
r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[0]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d8a4: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d8bc: r[2]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d8d4: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[0]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d8ec: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d904: r[2]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
L_2d91c: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_2dae0;}
r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[12]=r[1]+0x14u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[4]+0x1u;
r[14]=r[1]+0x28u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x2u;
r[12]=r[1]+0x3cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x3u;
r[14]=r[1]+0x50u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x4u;
r[12]=r[1]+0x64u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x5u;
r[14]=r[1]+0x78u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x6u;
r[12]=r[1]+0x8cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2d9c8;}
r[4]=r[0]+0x7u;
r[0]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[1]=r[1]+0xa0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2d91c;}
L_2d9c8: r[0]=R32(r[13]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2daec;}
r[0]=(r[4]<<4);
r[12]=(r[4]<<2);
r[14]=r[12]+r[0];
r[2]=r[14]+r[9];
r[3]=R32(r[8]);
r[9]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[2]=r[13]+0x30u;
r[0]=r[1]|(r[9]<<16);
r[1]=R32(r[3]+0x134u);
r[14]=0x2da00u;f_45c44(c);
L_2da00: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2dae0;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(Z){goto L_2db34;}
{uint32_t x=r[6],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
if(Z){goto L_2db20;}
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2db48;}
{uint32_t x=r[6],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2db5c;}
L_2da38: r[0]=r[13]+0xcu;
r[1]=r[10];
r[2]=R32(r[13]+0x30u);
r[14]=0x2da48u;f_490b4(c);
r[1]=R32(r[8]);
r[5]=R32(r[13]+0x54u);
r[0]=r[13]+0x4u;
r[2]=r[13]+0xcu;
W32(r[13]+0x24u,r[5]);
r[4]=R32(r[1]);
r[14]=0x2da68u;
calli(c,R32(r[4]+0x14u));
{uint32_t t=r[13]+4;r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_2dae0;}
r[12]=R32(r[3]);
r[0]=r[4];
r[14]=0x2da84u;
calli(c,R32(r[12]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2dae0;}
r[9]=R32(r[13]+0x58u);
r[4]=0x0u;
r[2]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2dae0;}
r[9]=(uint32_t)((int32_t)r[2]>>16);
r[1]=(uint32_t)(int16_t)r[2];
r[0]=(r[9]<<4);
r[2]=(r[1]<<4);
r[3]=r[2]+0x8u;
r[14]=r[0]+0x8u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[14]);
r[14]=0x2dac4u;f_c0750(c);
r[1]=R32(r[13]+0x58u);
r[2]=r[13]+0x28u;
r[3]=r[4];
r[12]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x2dae0u;
calli(c,R32(r[12]+0xcu));
L_2dae0: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2daec: r[0]=(r[4]<<2);
r[14]=(r[4]<<4);
r[3]=R32(r[8]);
r[1]=r[0]+r[14];
r[2]=r[1]+r[9];
r[9]=r[13]+0x30u;
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[0]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[3]=R32(r[3]+0x134u);
r[2]=R32(r[13]+0x50u);
W32(r[13],r[9]);
r[14]=0x2db1cu;f_457c0(c);
goto L_2da00;
L_2db20: r[0]=r[0]+0x124u;
r[1]=0x1u;
r[14]=0x2db2cu;f_4933c(c);
r[3]=r[0];
goto L_2da38;
L_2db34: r[0]=r[0]+0x124u;
r[1]=r[6];
r[14]=0x2db40u;f_4933c(c);
r[3]=r[0];
goto L_2da38;
L_2db48: r[0]=r[0]+0x124u;
r[1]=0x2u;
r[14]=0x2db54u;f_4933c(c);
r[3]=r[0];
goto L_2da38;
L_2db5c: r[0]=r[0]+0x124u;
r[1]=0x3u;
r[14]=0x2db68u;f_4933c(c);
r[3]=r[0];
goto L_2da38;
}
void f_2db70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[10]=r[0];
r[0]=R32(r[0]+0xa44u);
r[9]=(r[1]<<2);
r[2]=(r[1]<<5);
r[1]=r[9]+r[2];
r[1]=r[1]+r[0];
W32(r[13]+0xcu,r[1]);
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2dbb4;}
L_2dba8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2dbb4: r[11]=r[1];
r[4]=0x0u;
W32(r[13]+0x10u,r[4]);
L_2dbc0: r[5]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x10u);
r[8]=R32(r[5]);
r[6]=(r[0]<<3);
r[5]=(r[0]<<5);
r[1]=r[6]+r[5];
r[3]=r[1]+r[8];
r[2]=R32(r[3]+0x4u);
r[12]=r[2]-0x1u;
{uint32_t x=r[12],y=0x2bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_2ddc4; case 1: goto L_2dde8; case 2: goto L_2dca0; case 3: goto L_2dca0; case 4: goto L_2dca0; case 5: goto L_2de14; case 6: goto L_2dca0; case 7: goto L_2dca0; case 8: goto L_2dca0; case 9: goto L_2dca0; case 10: goto L_2dca0; case 11: goto L_2dca0; case 12: goto L_2dca0; case 13: goto L_2dca0; case 14: goto L_2dca0; case 15: goto L_2dca0; case 16: goto L_2de48; case 17: goto L_2de6c; case 18: goto L_2dfd0; case 19: goto L_2e12c; case 20: goto L_2e11c; case 21: goto L_2e124; case 22: goto L_2e0e0; case 23: goto L_2dca0; case 24: goto L_2e0e8; case 25: goto L_2e0f0; case 26: goto L_2e0f8; case 27: goto L_2e010; case 28: goto L_2e034; case 29: goto L_2e048; case 30: goto L_2e06c; case 31: goto L_2e074; case 32: goto L_2e07c; case 33: goto L_2e084; case 34: goto L_2e08c; case 35: goto L_2e094; case 36: goto L_2e09c; case 37: goto L_2e0a4; case 38: goto L_2dca0; case 39: goto L_2e0ac; case 40: goto L_2e0b4; case 41: goto L_2e0c8; case 42: goto L_2e0d0; case 43: goto L_2e0d8; default: trap(c,0x2dbe8);}}
goto L_2dca0;
L_2dca0: r[2]=0x0u;
W32(r[11]+0x18u,r[2]);
W32(r[13]+0x14u,r[2]);
L_2dcac: r[14]=R32(r[10]);
r[0]=r[14]+0x124u;
r[14]=0x2dcb8u;f_49378(c);
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2e3e0;}
r[1]=r[6]+r[5];
r[12]=r[1]+r[8];
r[3]=R32(r[12]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2dcf8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e23c;}
r[0]=R32(r[13]+0x14u);
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_2dcf0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e22c;}
L_2dcf8: r[9]=R32(r[10]);
r[1]=R32(r[13]+0x14u);
r[0]=r[9]+0x124u;
r[14]=0x2dd08u;f_4933c(c);
r[3]=R32(r[11]+0x18u);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x18u,r[0]);
r[0]=r[6]+r[5];
r[2]=r[0]+r[8];
r[4]=R32(r[2]+0x4u);
{uint32_t x=r[4],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e20c;}
r[2]=(uint32_t)(int16_t)R16(r[2]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
if((Z||N!=V)){goto L_2e620;}
r[1]=R32(r[10]+0x14u);
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=0x0u;}
if((Z||N!=V)){goto L_2e220;}
r[9]=0x0u;
r[4]=r[9];
goto L_2dd68;
L_2dd58: r[0]=R32(r[1]);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e220;}
L_2dd68: r[2]=(r[4]<<2);
r[12]=(r[4]<<4);
r[3]=r[2]+r[12];
r[2]=r[3]+r[1];
r[14]=R32(r[13]+0x4u);
r[0]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2dd58;}
r[0]=R32(r[10]+0x8u);
r[3]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[14]=(uint32_t)(int16_t)R16(r[2]+0x8u);
W32(r[13],r[9]);
r[12]=R32(r[0]);
r[1]=r[14]|(r[3]<<16);
r[14]=0x2dda8u;
calli(c,R32(r[12]+0x0u));
r[1]=R32(r[13]+0x18u);
r[9]=R32(r[13]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=r[9]+0x1u;}
if(Z){r[1]=R32(r[10]+0x14u);}
if(!Z){r[1]=R32(r[10]+0x14u);}
goto L_2dd58;
L_2ddc4: r[2]=R32(r[13]+0x10u);
r[9]=0x0u;
W32(r[11]+0x18u,r[9]);
r[4]=r[2]+0x1u;
L_2ddd4: {uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[4]);
r[11]=r[11]+0x4u;
if(!Z){goto L_2dbc0;}
goto L_2dba8;
L_2dde8: r[2]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[2]+0x14u);
r[0]=r[1]+0xff0u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0xfu;
if((N==V)){r[3]=r[1];}
r[4]=(uint32_t)((int32_t)r[3]>>12);
W32(r[11]+0x18u,r[4]);
r[4]=r[12]+0x1u;
goto L_2ddd4;
L_2de14: r[0]=R32(r[13]+0x10u);
r[4]=r[0]+0x1u;
r[0]=R32(r[10]+0x1cu);
r[1]=(r[4]<<3);
r[3]=(r[4]<<5);
r[14]=r[1]+r[3];
r[1]=R32(r[14]+r[8]);
r[14]=0x2de34u;f_f7e8(c);
r[2]=R32(r[13]+0xcu);
r[12]=R32(r[10]+0xa90u);
W32(r[2]+0x20u,r[12]);
W32(r[11]+0x18u,r[0]);
goto L_2ddd4;
L_2de48: r[3]=R8(r[10]+0xa55u);
L_2de4c: r[1]=0xffffu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(!Z){r[3]=r[1];}
L_2de5c: r[0]=R32(r[13]+0x10u);
W32(r[11]+0x18u,r[3]);
r[4]=r[0]+0x1u;
goto L_2ddd4;
L_2de6c: r[2]=R32(r[10]+0x14u);
r[3]=r[6]+r[5];
r[12]=r[3]+r[8];
r[9]=R32(r[2]);
r[0]=(uint32_t)(int16_t)R16(r[12]+0x20u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e414;}
r[4]=(uint32_t)(int16_t)R16(r[2]+0xcu);
r[12]=r[9]-0x1u;
r[1]=r[12]&0x3u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e460;}
L_2de9c: r[3]=0x0u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x14u;
if(Z){goto L_2e414;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2df54;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2def0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2dedc;}
r[1]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e4d0;}
L_2ded4: r[14]=r[14]+0x1u;
r[2]=r[2]+0x14u;
L_2dedc: r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e540;}
L_2dee8: r[14]=r[14]+0x1u;
r[2]=r[2]+0x14u;
L_2def0: r[4]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e5b0;}
L_2defc: r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x14u;
if(!Z){goto L_2df54;}
goto L_2e414;
L_2df10: r[8]=r[14]+0x1u;
r[14]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e2e4;}
L_2df24: r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e274;}
L_2df34: r[14]=(uint32_t)(int16_t)R16(r[1]+0x34u);
r[2]=r[1]+0x28u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e354;}
L_2df44: r[14]=r[8]+0x3u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+0x3cu;
if(Z){goto L_2e414;}
L_2df54: r[8]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2df10;}
r[5]=R32(r[2]+0x10u);
r[6]=R32(r[2]+0x4u);
r[1]=R32(r[10]+0xa6cu);
r[8]=R32(r[2]+0x14u);
r[12]=(r[5]<<3);
r[5]=r[12]-0x80u;
r[12]=(r[6]<<4);
r[4]=r[5]+r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[2]+0x8u);
if((Z||N!=V)){goto L_2df10;}
r[1]=R32(r[10]+0xa74u);
r[3]=r[12]-r[5];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df10;}
r[12]=(r[8]<<3);
r[4]=R32(r[10]+0xa70u);
r[5]=r[12]-0x60u;
r[12]=(r[6]<<4);
r[1]=r[5]+r[12];
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df10;}
r[4]=R32(r[10]+0xa78u);
r[3]=r[12]-r[5];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df10;}
r[3]=0xffffu;
goto L_2de5c;
L_2dfd0: r[4]=R32(r[13]+0xcu);
r[0]=r[6]+r[5];
r[1]=r[0]+r[8];
r[2]=R32(r[4]+0x14u);
r[12]=r[2]+0xff0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+0xfu;
if((N==V)){r[9]=r[2];}
r[3]=(uint32_t)((int32_t)r[9]>>12);
W32(r[11]+0x18u,r[3]);
r[9]=R32(r[13]+0x10u);
r[4]=R32(r[1]+0xcu);
r[12]=r[4]-r[3];
r[4]=r[9]+0x1u;
W32(r[10]+0xa7cu,r[12]);
goto L_2ddd4;
L_2e010: r[3]=R8(r[10]+0xa5bu);
L_2e014: r[4]=0xffffu;
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4];}
if(Z){r[3]=0x0u;}
r[4]=r[9]+0x1u;
W32(r[11]+0x18u,r[3]);
goto L_2ddd4;
L_2e034: r[3]=R32(r[13]+0x10u);
r[1]=R32(r[10]+0xa80u);
r[4]=r[3]+0x1u;
W32(r[11]+0x18u,r[1]);
goto L_2ddd4;
L_2e048: r[3]=R8(r[10]+0xa5cu);
L_2e04c: r[4]=0xffffu;
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4];}
if(Z){r[3]=0x0u;}
r[4]=r[9]+0x1u;
W32(r[11]+0x18u,r[3]);
goto L_2ddd4;
L_2e06c: r[3]=R8(r[10]+0xa5du);
goto L_2de4c;
L_2e074: r[3]=R8(r[10]+0xa5eu);
goto L_2e014;
L_2e07c: r[3]=R8(r[10]+0xa5fu);
goto L_2e04c;
L_2e084: r[3]=R8(r[10]+0xa60u);
goto L_2e014;
L_2e08c: r[3]=R8(r[10]+0xa61u);
goto L_2e04c;
L_2e094: r[3]=R8(r[10]+0xa65u);
goto L_2de4c;
L_2e09c: r[3]=R8(r[10]+0xa66u);
goto L_2e014;
L_2e0a4: r[3]=R8(r[10]+0xa67u);
goto L_2de4c;
L_2e0ac: r[3]=R8(r[10]+0xa68u);
goto L_2e04c;
L_2e0b4: r[0]=R32(r[13]+0x10u);
r[9]=R32(r[10]+0xa84u);
r[4]=r[0]+0x1u;
W32(r[11]+0x18u,r[9]);
goto L_2ddd4;
L_2e0c8: r[3]=R8(r[10]+0xa62u);
goto L_2de4c;
L_2e0d0: r[3]=R8(r[10]+0xa63u);
goto L_2e014;
L_2e0d8: r[3]=R8(r[10]+0xa64u);
goto L_2e04c;
L_2e0e0: r[3]=R8(r[10]+0xa57u);
goto L_2de4c;
L_2e0e8: r[3]=R8(r[10]+0xa58u);
goto L_2e014;
L_2e0f0: r[3]=R8(r[10]+0xa59u);
goto L_2e04c;
L_2e0f8: r[3]=R8(r[10]+0xa5au);
r[12]=0xffffu;
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12];}
if(Z){r[3]=0x0u;}
r[4]=r[2]+0x1u;
W32(r[11]+0x18u,r[3]);
goto L_2ddd4;
L_2e11c: r[3]=R8(r[10]+0xa56u);
goto L_2e014;
L_2e124: r[3]=R8(r[10]+0xa54u);
goto L_2e04c;
L_2e12c: r[14]=r[6]+r[5];
r[4]=r[14]+r[8];
r[0]=R32(r[10]);
r[1]=R32(r[4]+0x24u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e44c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
if(Z){goto L_2e634;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e64c;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[14];}
if(Z){goto L_2e664;}
L_2e16c: {uint32_t x=r[2],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e3ec;}
r[0]=r[6]+r[5];
r[2]=r[0]+r[8];
r[6]=(uint32_t)(int16_t)R16(r[2]+0x20u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e67c;}
r[1]=R32(r[10]+0x14u);
r[8]=R32(r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[8]=0x0u;}
if((Z||N!=V)){goto L_2e404;}
r[8]=0x0u;
r[5]=r[8];
goto L_2e1b8;
L_2e1a8: r[0]=R32(r[1]);
r[5]=r[5]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e404;}
L_2e1b8: r[2]=(r[5]<<2);
r[3]=(r[5]<<4);
r[4]=r[2]+r[3];
r[2]=r[4]+r[1];
r[12]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e1a8;}
r[0]=R32(r[10]+0x8u);
r[14]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
W32(r[13],r[9]);
r[12]=R32(r[0]);
r[1]=r[1]|(r[14]<<16);
r[14]=0x2e1f4u;
calli(c,R32(r[12]+0x0u));
r[9]=R32(r[13]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[8]+0x1u;}
if(Z){r[1]=R32(r[10]+0x14u);}
if(!Z){r[1]=R32(r[10]+0x14u);}
goto L_2e1a8;
L_2e20c: r[4]=r[0]+0x4u;
r[0]=r[8]+r[4];
r[1]=R32(r[13]+0x18u);
r[14]=0x2e21cu;f_29f38(c);
r[9]=r[0];
L_2e220: r[1]=R32(r[13]+0x8u);
r[2]=r[9]+r[1];
W32(r[11]+0x18u,r[2]);
L_2e22c: r[12]=R32(r[13]+0x14u);
r[9]=r[12]+0x1u;
W32(r[13]+0x14u,r[9]);
goto L_2dcac;
L_2e23c: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e3c4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e41c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e434;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e22c;}
r[0]=R32(r[13]+0x14u);
r[14]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2dcf0;
L_2e274: r[12]=R32(r[2]+0x10u);
r[5]=R32(r[2]+0x4u);
r[6]=(r[12]<<3);
r[14]=r[6]-0x80u;
r[12]=(r[5]<<4);
r[6]=R32(r[2]+0x14u);
r[5]=R32(r[2]+0x8u);
r[2]=R32(r[10]+0xa6cu);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df34;}
r[4]=R32(r[10]+0xa74u);
r[2]=r[12]-r[14];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df34;}
r[12]=(r[6]<<3);
r[4]=R32(r[10]+0xa70u);
r[14]=r[12]-0x60u;
r[12]=(r[5]<<4);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df34;}
r[2]=R32(r[10]+0xa78u);
r[4]=r[12]-r[14];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df34;}
r[3]=0xffffu;
goto L_2de5c;
L_2e2e4: r[4]=R32(r[1]+0x10u);
r[5]=R32(r[1]+0x4u);
r[2]=R32(r[10]+0xa6cu);
r[6]=(r[4]<<3);
r[14]=r[6]-0x80u;
r[12]=(r[5]<<4);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[1]+0x14u);
r[5]=R32(r[1]+0x8u);
if((Z||N!=V)){goto L_2df24;}
r[2]=r[12]-r[14];
r[12]=R32(r[10]+0xa74u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df24;}
r[12]=(r[6]<<3);
r[4]=R32(r[10]+0xa70u);
r[14]=r[12]-0x60u;
r[12]=(r[5]<<4);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df24;}
r[2]=R32(r[10]+0xa78u);
r[4]=r[12]-r[14];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df24;}
r[3]=0xffffu;
goto L_2de5c;
L_2e354: r[12]=R32(r[2]+0x10u);
r[5]=R32(r[2]+0x4u);
r[6]=(r[12]<<3);
r[14]=r[6]-0x80u;
r[12]=(r[5]<<4);
r[6]=R32(r[2]+0x14u);
r[5]=R32(r[2]+0x8u);
r[2]=R32(r[10]+0xa6cu);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df44;}
r[4]=R32(r[10]+0xa74u);
r[2]=r[12]-r[14];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df44;}
r[12]=(r[6]<<3);
r[4]=R32(r[10]+0xa70u);
r[14]=r[12]-0x60u;
r[12]=(r[5]<<4);
r[3]=r[14]+r[12];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2df44;}
r[2]=R32(r[10]+0xa78u);
r[4]=r[12]-r[14];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2df44;}
r[3]=0xffffu;
goto L_2de5c;
L_2e3c4: r[3]=R32(r[13]+0x14u);
r[4]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2dcf0;
L_2e3e0: r[0]=R32(r[13]+0x10u);
r[4]=r[0]+0x1u;
goto L_2ddd4;
L_2e3ec: r[3]=r[6]+r[5];
r[4]=r[3]+0x4u;
r[0]=r[8]+r[4];
r[1]=r[9];
r[14]=0x2e400u;f_29f38(c);
r[8]=r[0];
L_2e404: r[9]=R32(r[13]+0x10u);
W32(r[11]+0x18u,r[8]);
r[4]=r[9]+0x1u;
goto L_2ddd4;
L_2e414: r[3]=0x0u;
goto L_2de5c;
L_2e41c: r[2]=R32(r[13]+0x14u);
r[9]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2dcf0;
L_2e434: r[1]=R32(r[13]+0x14u);
r[12]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_2dcf0;
L_2e44c: r[0]=r[0]+0x124u;
r[14]=0x2e454u;f_4933c(c);
r[2]=R32(r[4]+0x4u);
r[9]=r[0];
goto L_2e16c;
L_2e460: r[5]=R32(r[2]+0x10u);
r[6]=R32(r[2]+0x4u);
r[4]=R32(r[10]+0xa6cu);
r[8]=(r[5]<<3);
r[5]=r[8]-0x80u;
r[14]=(r[6]<<4);
r[3]=r[5]+r[14];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[2]+0x14u);
r[6]=R32(r[2]+0x8u);
if((Z||N!=V)){goto L_2de9c;}
r[12]=r[14]-r[5];
r[14]=R32(r[10]+0xa74u);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2de9c;}
r[14]=(r[8]<<3);
r[4]=R32(r[10]+0xa70u);
r[5]=r[14]-0x60u;
r[14]=(r[6]<<4);
r[3]=r[5]+r[14];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2de9c;}
r[12]=R32(r[10]+0xa78u);
r[4]=r[14]-r[5];
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2de9c;}
r[3]=0xffffu;
goto L_2de5c;
L_2e4d0: r[5]=R32(r[2]+0x10u);
r[6]=R32(r[2]+0x4u);
r[4]=R32(r[10]+0xa6cu);
r[8]=(r[5]<<3);
r[5]=r[8]-0x80u;
r[12]=(r[6]<<4);
r[3]=r[5]+r[12];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[2]+0x14u);
r[6]=R32(r[2]+0x8u);
if((Z||N!=V)){goto L_2ded4;}
r[1]=r[12]-r[5];
r[12]=R32(r[10]+0xa74u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2ded4;}
r[12]=(r[8]<<3);
r[4]=R32(r[10]+0xa70u);
r[5]=r[12]-0x60u;
r[12]=(r[6]<<4);
r[3]=r[5]+r[12];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2ded4;}
r[1]=R32(r[10]+0xa78u);
r[4]=r[12]-r[5];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2ded4;}
r[3]=0xffffu;
goto L_2de5c;
L_2e540: r[5]=R32(r[2]+0x10u);
r[6]=R32(r[2]+0x4u);
r[1]=R32(r[10]+0xa6cu);
r[8]=(r[5]<<3);
r[5]=r[8]-0x80u;
r[12]=(r[6]<<4);
r[4]=r[5]+r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[2]+0x14u);
r[6]=R32(r[2]+0x8u);
if((Z||N!=V)){goto L_2dee8;}
r[3]=r[12]-r[5];
r[12]=R32(r[10]+0xa74u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2dee8;}
r[12]=(r[8]<<3);
r[1]=R32(r[10]+0xa70u);
r[5]=r[12]-0x60u;
r[12]=(r[6]<<4);
r[4]=r[5]+r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2dee8;}
r[1]=R32(r[10]+0xa78u);
r[3]=r[12]-r[5];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2dee8;}
r[3]=0xffffu;
goto L_2de5c;
L_2e5b0: r[5]=R32(r[2]+0x10u);
r[8]=R32(r[2]+0x4u);
r[1]=R32(r[10]+0xa6cu);
r[6]=(r[5]<<3);
r[5]=r[6]-0x80u;
r[12]=(r[8]<<4);
r[3]=r[5]+r[12];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[2]+0x14u);
r[8]=R32(r[2]+0x8u);
if((Z||N!=V)){goto L_2defc;}
r[4]=r[12]-r[5];
r[12]=R32(r[10]+0xa74u);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2defc;}
r[1]=(r[6]<<3);
r[12]=R32(r[10]+0xa70u);
r[5]=r[1]-0x60u;
r[1]=(r[8]<<4);
r[3]=r[5]+r[1];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2defc;}
r[4]=R32(r[10]+0xa78u);
r[12]=r[1]-r[5];
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2defc;}
r[3]=0xffffu;
goto L_2de5c;
L_2e620: r[0]=R32(r[10]+0x8u);
r[1]=R32(r[13]+0x18u);
r[14]=0x2e62cu;f_26c90(c);
r[9]=r[0];
goto L_2e220;
L_2e634: r[0]=r[0]+0x124u;
r[1]=0x1u;
r[14]=0x2e640u;f_4933c(c);
r[2]=R32(r[4]+0x4u);
r[9]=r[0];
goto L_2e16c;
L_2e64c: r[0]=r[0]+0x124u;
r[1]=r[1]-0x1u;
r[14]=0x2e658u;f_4933c(c);
r[2]=R32(r[4]+0x4u);
r[9]=r[0];
goto L_2e16c;
L_2e664: r[0]=r[0]+0x124u;
r[1]=0x3u;
r[14]=0x2e670u;f_4933c(c);
r[2]=R32(r[4]+0x4u);
r[9]=r[0];
goto L_2e16c;
L_2e67c: r[0]=R32(r[10]+0x8u);
r[1]=r[9];
r[14]=0x2e688u;f_26c90(c);
r[8]=r[0];
goto L_2e404;
}
void f_2e694(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[9]=R32(r[0]+0xa48u);
r[8]=R32(r[0]+0xa44u);
r[2]=0x38e38e39u;
r[6]=r[0];
r[1]=r[9]-r[8];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e6fc;}
r[4]=0x0u;
L_2e6cc: r[1]=r[4];
r[0]=r[6];
r[14]=0x2e6d8u;f_2db70(c);
r[2]=R32(r[6]+0xa48u);
r[1]=R32(r[6]+0xa44u);
r[0]=0x38e38e39u;
r[4]=r[4]+0x1u;
r[3]=r[2]-r[1];
r[14]=(uint32_t)((int32_t)r[3]>>2);
r[12]=r[14]*r[0];
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2e6cc;}
L_2e6fc: r[8]=R32(r[6]);
r[0]=r[8]+0x2bcu;
r[14]=0x2e708u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_2e7e8;}
L_2e710: r[9]=R32(r[8]+0x308u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=R32(r[6]+0xa44u);}
if(!Z){r[2]=R32(r[6]+0xa48u);}
if(!Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_2e738;}
goto L_2e7d0;
L_2e72c: r[5]=r[5]+0x24u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e7d0;}
L_2e738: r[12]=R32(r[5]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e72c;}
r[14]=R32(r[5]+0x4u);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e72c;}
r[4]=0x0u;
r[10]=R32(r[6]+0x14u);
r[3]=r[4];
W32(r[13]+0x14u,r[5]);
{uint32_t t=r[13]+4;W32(t+0,r[4]);W32(t+4,r[10]);}
L_2e764: r[2]=R32(r[13]+0x4u);
r[11]=R32(r[5]);
r[10]=(r[3]<<5);
r[1]=(r[2]<<3);
r[3]=r[1]+r[10];
r[4]=r[3]+r[11];
W32(r[13],r[1]);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e930;}
r[0]=R32(r[8]+0x2cu);
r[9]=R32(r[4]+0x1cu);
r[12]=R32(r[0]+0x64u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ee60;}
L_2e7a0: r[9]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x14u);
r[3]=r[9]+0x1u;
r[12]=r[1]+0x4u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x14u,r[12]);
if(!Z){goto L_2e764;}
r[2]=R32(r[6]+0xa48u);
r[5]=r[5]+0x24u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e738;}
L_2e7d0: r[0]=R32(r[6]);
r[1]=r[8];
r[0]=r[0]+0x2bcu;
r[14]=0x2e7e0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){goto L_2e710;}
L_2e7e8: r[5]=R32(r[6]);
r[0]=r[5]+0x344u;
r[14]=0x2e7f4u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_2e860;}
L_2e7fc: r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x2e80cu;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e848;}
r[4]=R32(r[6]+0xa44u);
r[2]=R32(r[6]+0xa48u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e848;}
L_2e824: r[14]=R32(r[4]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e83c;}
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ebf8;}
L_2e83c: r[4]=r[4]+0x24u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e824;}
L_2e848: r[14]=R32(r[6]);
r[1]=r[5];
r[0]=r[14]+0x344u;
r[14]=0x2e858u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_2e7fc;}
L_2e860: r[5]=R32(r[6]);
r[0]=r[5]+0x344u;
r[14]=0x2e86cu;f_3e408(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_2e8d0;}
L_2e874: r[0]=r[5];
r[14]=0x2e87cu;f_40cb8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e8b8;}
r[4]=R32(r[6]+0xa44u);
r[2]=R32(r[6]+0xa48u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e8b8;}
L_2e894: r[1]=R32(r[4]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e8ac;}
r[9]=R32(r[4]+0x4u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ecd4;}
L_2e8ac: r[4]=r[4]+0x24u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e894;}
L_2e8b8: r[9]=R32(r[6]);
r[1]=r[5];
r[0]=r[9]+0x344u;
r[14]=0x2e8c8u;f_3dd90(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_2e874;}
L_2e8d0: r[9]=R32(r[6]+0xa48u);
r[1]=R32(r[6]+0xa44u);
r[2]=0x38e38e39u;
r[0]=r[9]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>2);
r[3]=r[12]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e924;}
r[4]=0x0u;
L_2e8f4: r[1]=r[4];
r[0]=r[6];
r[14]=0x2e900u;f_2a698(c);
r[9]=R32(r[6]+0xa48u);
r[1]=R32(r[6]+0xa44u);
r[2]=0x38e38e39u;
r[4]=r[4]+0x1u;
r[0]=r[9]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>2);
r[3]=r[12]*r[2];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2e8f4;}
L_2e924: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2e930: r[1]=R32(r[8]);
r[0]=r[8];
r[14]=0x2e940u;
calli(c,R32(r[1]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e7a0;}
r[3]=R32(r[4]+0x24u);
r[2]=r[0]+0x100u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[2]+0x78u);
if(Z){goto L_2e974;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ed4c;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2e96c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e7a0;}
L_2e974: r[0]=R32(r[13]);
r[14]=r[0]+r[10];
r[12]=r[14]+r[11];
r[3]=R32(r[12]+0x4u);
r[9]=r[3]-0x3u;
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!C||Z)){goto L_2eba4;}
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x1u;}
if(!Z){goto L_2e7a0;}
L_2e9a0: r[0]=r[8];
r[14]=0x2e9a8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e7a0;}
r[1]=R32(r[13]);
r[0]=r[1]+r[10];
r[12]=r[0]+r[11];
r[3]=R32(r[12]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f100;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ebb8;}
L_2e9d0: r[12]=R32(r[13]);
r[3]=r[12]+r[10];
r[14]=r[3]+r[11];
r[2]=R32(r[14]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e9f8;}
r[1]=R32(r[8]+0x2cu);
r[0]=R32(r[1]+0x64u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e7a0;}
L_2e9f8: r[2]=R32(r[13]);
r[1]=r[2]+r[10];
r[2]=r[1]+r[11];
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2eb6c;}
r[3]=R32(r[8]+0x28u);
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[2]=R32(r[13]+0x8u);
r[14]=R32(r[3]+0x1cu);
r[9]=(uint32_t)(uint16_t)r[14];
W32(r[13]+0xcu,r[9]);
r[9]=R32(r[2]);
r[0]=(r[14]>>16);
W32(r[13]+0x10u,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2e7a0;}
r[2]=R32(r[13]+0x8u);
r[0]=r[9]-0x1u;
r[14]=r[0]&0x3u;
r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f194;}
L_2ea58: r[3]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x14u;
if(Z){goto L_2e7a0;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eb18;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eaac;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ea98;}
r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f2e0;}
L_2ea90: r[0]=r[0]+0x1u;
r[1]=r[1]+0x14u;
L_2ea98: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f294;}
L_2eaa4: r[0]=r[0]+0x1u;
r[1]=r[1]+0x14u;
L_2eaac: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f248;}
L_2eab8: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x14u;
if(Z){goto L_2e7a0;}
r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eb24;}
L_2ead4: r[4]=r[0]+0x1u;
r[0]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f0b4;}
L_2eae8: r[0]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f010;}
L_2eaf8: r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f068;}
L_2eb08: r[0]=r[4]+0x3u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if(Z){goto L_2e7a0;}
L_2eb18: r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ead4;}
L_2eb24: r[2]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[2];
r[2]=R32(r[1]+0x4u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ead4;}
r[2]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[2];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ead4;}
L_2eb6c: r[12]=R32(r[13]);
r[0]=R32(r[13]+0x14u);
r[3]=r[12]+r[10];
r[14]=r[3]+r[11];
r[2]=R32(r[0]+0x18u);
r[9]=R32(r[14]+0x4u);
r[1]=r[2]+0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x18u,r[1]);
if(!Z){goto L_2e7a0;}
r[0]=R32(r[8]+0x2cu);
r[14]=0x2eb9cu;f_4fe7c(c);
W32(r[5]+0x20u,r[0]);
goto L_2e7a0;
L_2eba4: {uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[4]=0x0u;}
if(Z){r[4]=0x1u;}
if(Z){goto L_2e9a0;}
L_2ebb8: r[4]=R32(r[13]);
r[14]=r[4]+r[10];
r[4]=r[14]+r[11];
r[12]=R32(r[4]+0x10u);
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2e9d0;}
r[0]=r[8];
r[14]=0x2ebd8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e7a0;}
r[0]=R32(r[8]+0x2cu);
r[14]=0x2ebe8u;f_4fe34(c);
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e7a0;}
goto L_2e9d0;
L_2ebf8: r[2]=R32(r[5]);
r[0]=r[5];
r[8]=R32(r[4]);
r[14]=0x2ec0cu;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ec5c;}
r[3]=R32(r[8]+0x24u);
r[1]=r[0]+0x100u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[1]+0x78u);
if(Z){goto L_2ec40;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ee00;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2ec38: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ec5c;}
L_2ec40: r[3]=R32(r[8]+0x4u);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2efb0;}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eec0;}
{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef0c;}
L_2ec5c: r[12]=R32(r[5]);
r[0]=r[5];
r[8]=R32(r[4]);
r[14]=0x2ec70u;
calli(c,R32(r[12]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eccc;}
r[3]=R32(r[8]+0x4cu);
r[14]=r[0]+0x100u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[14]+0x78u);
if(Z){goto L_2eca4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ee30;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2ec9c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eccc;}
L_2eca4: r[3]=R32(r[8]+0x2cu);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef6c;}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eedc;}
{uint32_t x=r[3],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[5]+0x98u);}
if(Z){r[3]=R32(r[8]+0x44u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_2f144;}
L_2eccc: r[2]=R32(r[6]+0xa48u);
goto L_2e83c;
L_2ecd4: r[0]=r[5];
r[14]=0x2ecdcu;f_40cfc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ecec;}
L_2ece4: r[2]=R32(r[6]+0xa48u);
goto L_2e8ac;
L_2ecec: r[0]=r[5];
r[8]=R32(r[4]);
r[14]=0x2ecf8u;f_40cb8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eda0;}
r[3]=R32(r[8]+0x24u);
r[2]=r[0]+0x100u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[2]+0x78u);
if(Z){goto L_2ed8c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ed7c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f214;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f228;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f1e0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2eda0;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ed84;
L_2ed4c: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ee7c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eefc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef5c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e7a0;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2e96c;
L_2ed7c: {uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2ed84: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eda0;}
L_2ed8c: r[3]=R32(r[8]+0x4u);
{uint32_t x=r[3],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[4]+0x18u,r[3]);}
L_2eda0: r[0]=r[5];
r[8]=R32(r[4]);
r[14]=0x2edacu;f_40cb8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ece4;}
r[3]=R32(r[8]+0x4cu);
r[12]=r[0]+0x100u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R16(r[12]+0x78u);
if(Z){goto L_2eea0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ee90;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f200;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f238;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f1f0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ece4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ee98;
L_2ee00: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef34;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eff0;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f134;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec38;
L_2ee30: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef48;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f000;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f124;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2eccc;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec9c;
L_2ee60: r[3]=R32(r[13]+0x14u);
r[4]=R32(r[3]+0x18u);
r[14]=0x2ee6cu;f_4fd58(c);
r[14]=R32(r[13]+0x14u);
r[0]=r[0]+r[4];
W32(r[14]+0x18u,r[0]);
goto L_2e7a0;
L_2ee7c: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2e96c;
L_2ee90: {uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
L_2ee98: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ece4;}
L_2eea0: r[0]=R32(r[8]+0x2cu);
{uint32_t x=r[0],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ece4;}
r[1]=R32(r[4]+0x1cu);
r[2]=R32(r[6]+0xa48u);
r[14]=r[1]+0x1u;
W32(r[4]+0x1cu,r[14]);
goto L_2e8ac;
L_2eec0: r[14]=R32(r[8]+0x18u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f17c;}
L_2eecc: r[1]=R32(r[4]+0x18u);
r[2]=r[1]+0x1u;
W32(r[4]+0x18u,r[2]);
goto L_2ec5c;
L_2eedc: r[3]=R32(r[8]+0x40u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f160;}
L_2eee8: r[14]=R32(r[4]+0x1cu);
r[2]=R32(r[6]+0xa48u);
r[9]=r[14]+0x1u;
W32(r[4]+0x1cu,r[9]);
goto L_2e83c;
L_2eefc: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2e96c;
L_2ef0c: r[0]=R32(r[5]+0x98u);
r[9]=R32(r[8]+0x1cu);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
r[0]=r[5];
r[8]=R32(r[4]+0x18u);
r[14]=0x2ef28u;f_3aa28(c);
r[3]=r[0]+r[8];
W32(r[4]+0x18u,r[3]);
goto L_2ec5c;
L_2ef34: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec38;
L_2ef48: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec9c;
L_2ef5c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2e96c;
L_2ef6c: r[0]=r[5];
r[14]=0x2ef74u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2eccc;}
r[3]=R32(r[8]+0x40u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f360;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f344;}
L_2ef90: r[3]=R32(r[8]+0x44u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2eee8;}
r[9]=R32(r[5]+0x98u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eee8;}
r[2]=R32(r[6]+0xa48u);
goto L_2e83c;
L_2efb0: r[0]=r[5];
r[14]=0x2efb8u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
r[3]=R32(r[8]+0x18u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f37c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f32c;}
L_2efd4: r[3]=R32(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2eecc;}
r[9]=R32(r[5]+0x98u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
goto L_2eecc;
L_2eff0: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec38;
L_2f000: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec9c;
L_2f010: r[0]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[1]+0x4u);
r[3]=r[0]-r[3];
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eaf8;}
r[0]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[0];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
r[0]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[0]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2eb6c;}
r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2eb08;}
L_2f068: r[0]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[0];
r[0]=R32(r[1]+0x4u);
r[3]=r[0]-r[3];
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eb08;}
r[0]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[0];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
r[0]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[0]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eb08;}
goto L_2eb6c;
L_2f0b4: r[14]=R32(r[13]+0x10u);
r[1]=R32(r[2]+0x4u);
r[0]=R32(r[2]+0x8u);
r[3]=(uint32_t)(int16_t)r[14];
r[14]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[1],y=(r[14]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eae8;}
r[1]=R32(r[13]+0xcu);
r[14]=(uint32_t)(int16_t)r[1];
r[3]=r[0]-r[14];
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eae8;}
goto L_2eb6c;
L_2f100: r[0]=R32(r[8]+0x2cu);
r[14]=0x2f108u;f_4fe7c(c);
r[9]=R32(r[13]);
r[2]=r[9]+r[10];
r[1]=r[2]+r[11];
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2e7a0;}
goto L_2e9d0;
L_2f124: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec9c;
L_2f134: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ec38;
L_2f144: r[0]=r[5];
r[8]=R32(r[4]+0x1cu);
r[14]=0x2f150u;f_3aa28(c);
r[2]=R32(r[6]+0xa48u);
r[0]=r[0]+r[8];
W32(r[4]+0x1cu,r[0]);
goto L_2e83c;
L_2f160: r[0]=r[5];
r[14]=0x2f168u;f_3a4f8(c);
r[12]=R32(r[8]+0x40u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2eee8;}
r[2]=R32(r[6]+0xa48u);
goto L_2e83c;
L_2f17c: r[0]=r[5];
r[14]=0x2f184u;f_3a4f8(c);
r[12]=R32(r[8]+0x18u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
goto L_2eecc;
L_2f194: r[1]=R32(r[13]+0x10u);
r[0]=R32(r[2]+0x8u);
r[3]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[2]+0x4u);
r[3]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ea58;}
r[1]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[1];
r[3]=r[0]-r[3];
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ea58;}
goto L_2eb6c;
L_2f1e0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ed84;
L_2f1f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ee98;
L_2f200: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ee98;
L_2f214: {uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ed84;
L_2f228: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ed84;
L_2f238: {uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_2ee98;
L_2f248: r[2]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[2];
r[2]=R32(r[1]+0x4u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eab8;}
r[2]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[2];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eab8;}
goto L_2eb6c;
L_2f294: r[2]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[2];
r[2]=R32(r[1]+0x4u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eaa4;}
r[2]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[2];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2eaa4;}
goto L_2eb6c;
L_2f2e0: r[2]=R32(r[13]+0x10u);
r[14]=R32(r[1]+0x8u);
r[3]=(uint32_t)(int16_t)r[2];
r[2]=R32(r[1]+0x4u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ea90;}
r[2]=R32(r[13]+0xcu);
r[3]=(uint32_t)(int16_t)r[2];
r[3]=r[14]-r[3];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2ea90;}
goto L_2eb6c;
L_2f32c: r[0]=r[5];
r[14]=0x2f334u;f_3a4f8(c);
r[3]=R32(r[8]+0x18u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2ec5c;}
goto L_2efd4;
L_2f344: r[0]=r[5];
r[14]=0x2f34cu;f_3a4f8(c);
r[1]=R32(r[8]+0x40u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2ef90;}
r[2]=R32(r[6]+0xa48u);
goto L_2e83c;
L_2f360: r[0]=r[5];
r[14]=0x2f368u;f_3a4f8(c);
r[2]=r[0]-0x2u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_2ef90;}
r[2]=R32(r[6]+0xa48u);
goto L_2e83c;
L_2f37c: r[0]=r[5];
r[14]=0x2f384u;f_3a4f8(c);
r[0]=r[0]-0x2u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_2ec5c;}
goto L_2efd4;
}
void f_2f398(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
r[10]=r[0];
r[5]=(uint32_t)(int16_t)r[2];
r[0]=R32(r[0]);
if(Z){goto L_2f77c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
if(Z){goto L_2f570;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f790;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[1];}
if(Z){goto L_2f7a8;}
L_2f3e0: r[0]=r[0]+0x344u;
r[14]=0x2f3e8u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_2f568;}
L_2f3f0: r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0x2f400u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f550;}
r[0]=r[6];
r[4]=R32(r[10]+0x14u);
r[14]=0x2f414u;f_3a75c(c);
r[9]=(r[0]>>16);
r[8]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2f550;}
r[1]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[12]=r[0]-0x1u;
r[2]=r[4];
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[12]&0x3u;
if(Z){goto L_2f66c;}
L_2f440: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x14u;
if(Z){goto L_2f550;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f4f8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f494;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f480;}
r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f6b0;}
L_2f478: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2f480: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f6f4;}
L_2f48c: r[12]=r[12]+0x1u;
r[1]=r[1]+0x14u;
L_2f494: r[14]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f738;}
L_2f4a0: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x14u;
if(!Z){goto L_2f4f8;}
goto L_2f550;
L_2f4b4: r[4]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[2]=r[1]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f588;}
L_2f4c8: r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f5d8;}
L_2f4d8: r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f628;}
L_2f4e8: r[12]=r[4]+0x3u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if(Z){goto L_2f550;}
L_2f4f8: r[2]=(uint32_t)(int16_t)R16(r[1]+0xcu);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f4b4;}
r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4b4;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4b4;}
L_2f544: r[0]=r[6];
r[1]=r[11];
r[14]=0x2f550u;f_3c818(c);
L_2f550: r[0]=R32(r[10]);
r[1]=r[6];
r[0]=r[0]+0x344u;
r[14]=0x2f560u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){goto L_2f3f0;}
L_2f568: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2f570: r[0]=r[0]+0x124u;
r[1]=0x1u;
r[14]=0x2f57cu;f_4933c(c);
r[11]=r[0];
r[0]=R32(r[10]);
goto L_2f3e0;
L_2f588: r[1]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[2]+0x8u);
r[14]=r[1]-r[3];
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[1],y=(r[14]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4c8;}
r[3]=(uint32_t)(int16_t)r[8];
r[14]=r[12]-r[3];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
{uint32_t x=r[12],y=(r[14]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2f544;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[1]=r[2]+0x14u;
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f4d8;}
L_2f5d8: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4d8;}
r[12]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[12];
r[14]=R32(r[1]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2f544;}
r[14]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[1]=r[2]+0x28u;
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f4e8;}
L_2f628: r[12]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4e8;}
r[12]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[12];
r[14]=R32(r[1]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[14],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4e8;}
goto L_2f544;
L_2f66c: r[1]=R32(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=R32(r[4]+0x8u);
r[3]=r[1]-r[3];
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f440;}
r[1]=(uint32_t)(int16_t)r[8];
r[3]=r[12]-r[1];
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f440;}
goto L_2f544;
L_2f6b0: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f478;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f478;}
goto L_2f544;
L_2f6f4: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f48c;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f48c;}
goto L_2f544;
L_2f738: r[2]=R32(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)r[9];
r[14]=R32(r[1]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4a0;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[14]-r[2];
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[14],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f4a0;}
goto L_2f544;
L_2f77c: r[0]=r[0]+0x124u;
r[14]=0x2f784u;f_4933c(c);
r[11]=r[0];
r[0]=R32(r[10]);
goto L_2f3e0;
L_2f790: r[0]=r[0]+0x124u;
r[1]=0x2u;
r[14]=0x2f79cu;f_4933c(c);
r[11]=r[0];
r[0]=R32(r[10]);
goto L_2f3e0;
L_2f7a8: r[0]=r[0]+0x124u;
r[1]=0x3u;
r[14]=0x2f7b4u;f_4933c(c);
r[11]=r[0];
r[0]=R32(r[10]);
goto L_2f3e0;
}
void f_2f7c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xe0u;
r[9]=0xf749cu;
W32(r[13]+0x28u,r[0]);
r[0]=0xf6408u;
r[12]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x1cu,r[3]);
r[2]=R32(r[9]);
r[3]=0x3004cu;
W32(r[13]+0x54u,r[0]);
r[0]=r[13]+0x38u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x5cu,r[3]);
W32(r[13]+0x60u,r[13]);
r[14]=0x2f814u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x24u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[1]);
if(Z){goto L_2fff8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
if(Z){goto L_2fc18;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30030;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x2cu,r[3]);}
if(Z){goto L_30014;}
L_2f850: r[14]=R32(r[13]+0x28u);
r[3]=r[13]+0x6cu;
r[1]=r[13]+0xccu;
r[12]=0x1u;
r[0]=R32(r[14]);
W32(r[13]+0xccu,r[3]);
W32(r[13]+0xd0u,r[3]);
W32(r[13]+0xd4u,r[1]);
W32(r[13]+0x3cu,r[12]);
r[0]=r[0]+0x2bcu;
r[14]=0x2f87cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_2fa18;}
L_2f884: r[9]=R32(r[1]+0x308u);
r[2]=R32(r[13]+0x2cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f9f8;}
r[0]=R32(r[1]+0x2f0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f9f8;}
r[8]=R32(r[13]+0x28u);
r[5]=R32(r[1]+0x28u);
r[14]=R32(r[13]+0x20u);
r[2]=R32(r[8]+0x14u);
r[6]=R32(r[5]+0x1cu);
r[5]=(r[6]>>16);
r[8]=(uint32_t)(uint16_t)r[6];
r[6]=R32(r[2]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2f9f8;}
r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
r[12]=r[6]-0x1u;
r[9]=r[12]&0x3u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fd58;}
L_2f8dc: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x14u;
if(Z){goto L_2f9f8;}
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f994;}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f930;}
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f91c;}
r[2]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fd9c;}
L_2f914: r[12]=r[12]+0x1u;
r[0]=r[0]+0x14u;
L_2f91c: r[9]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fde0;}
L_2f928: r[12]=r[12]+0x1u;
r[0]=r[0]+0x14u;
L_2f930: r[9]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fe24;}
L_2f93c: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x14u;
if(!Z){goto L_2f994;}
goto L_2f9f8;
L_2f950: r[4]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)R16(r[0]+0x20u);
r[2]=r[0]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fc34;}
L_2f964: r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[0]=r[2]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fc84;}
L_2f974: r[9]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[0]=r[2]+0x28u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fcd4;}
L_2f984: r[12]=r[4]+0x3u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x3cu;
if(Z){goto L_2f9f8;}
L_2f994: r[3]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f950;}
r[2]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)r[5];
r[9]=R32(r[0]+0x8u);
r[3]=r[2]-r[3];
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f950;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[9]-r[2];
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f950;}
L_2f9e0: r[2]=R32(r[13]+0x140u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_2fd20;}
L_2f9ec: r[12]=R32(r[1]+0x320u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2fd20;}
L_2f9f8: r[2]=R32(r[13]+0x28u);
r[3]=0x1u;
r[9]=R32(r[2]);
W32(r[13]+0x3cu,r[3]);
r[0]=r[9]+0x2bcu;
r[14]=0x2fa10u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_2f884;}
L_2fa18: r[14]=R32(r[13]+0xd0u);
r[3]=R32(r[13]+0xccu);
r[0]=R32(r[13]+0x1cu);
r[12]=r[14]-r[3];
r[1]=(uint32_t)((int32_t)r[12]>>2);
r[12]=0x51eb851fu;
r[2]=r[1]*r[0];
r[9]=r[2]+0x63u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[12]);r[0]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[14]=(uint32_t)((int32_t)r[9]>>31);
r[1]=(uint32_t)((int32_t)r[12]>>5)-r[14];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[1]);
if((Z||N!=V)){goto L_2fbfc;}
r[0]=R32(r[13]+0x144u);
r[12]=0x0u;
W32(r[13]+0x34u,r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2fe68;}
r[9]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_2fb74;}
r[1]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x28u);
r[9]=R32(r[3]+(r[1]<<2));
r[12]=R32(r[0]);
r[3]=0x1u;
W32(r[13]+0x8u,r[9]);
r[0]=R32(r[13]+0x2cu);
r[2]=R32(r[12]+0x134u);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x3cu,r[3]);
r[14]=0x2fa9cu;f_8d70(c);
r[0]=R32(r[13]+0x8u);
r[14]=0x0u;
W32(r[13]+0xd8u,r[14]);
W32(r[13]+0xdcu,r[14]);
r[2]=R32(r[0]);
r[1]=r[13]+0xd8u;
r[14]=0x2fabcu;
calli(c,R32(r[2]+0x14u));
r[14]=0x2fac0u;f_c0750(c);
r[3]=0x0u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[1]=R32(r[13]+0x144u);
r[2]=r[13]+0xd8u;
r[3]=0x0u;
r[14]=0x2fae0u;
calli(c,R32(r[12]+0xcu));
r[9]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0xccu);
r[0]=r[9]+0x1u;
W32(r[13]+0x34u,r[0]);
goto L_2fb74;
L_2faf4: r[3]=R32(r[13]+0xccu);
r[1]=0x1u;
r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[3]+(r[2]<<2));
r[2]=R32(r[13]+0x28u);
W32(r[13]+0xcu,r[12]);
r[14]=R32(r[2]);
r[2]=R32(r[14]+0x134u);
W32(r[13]+0x3cu,r[1]);
r[1]=R32(r[13]+0xcu);
r[14]=0x2fb20u;f_8d70(c);
r[1]=R32(r[13]+0xcu);
r[0]=0x0u;
W32(r[13]+0xd8u,r[0]);
W32(r[13]+0xdcu,r[0]);
r[9]=R32(r[1]);
r[0]=r[1];
r[1]=r[13]+0xd8u;
r[14]=0x2fb44u;
calli(c,R32(r[9]+0x14u));
r[14]=0x2fb48u;f_c0750(c);
r[3]=0x0u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[1]=R32(r[13]+0x144u);
r[2]=r[13]+0xd8u;
r[14]=0x2fb64u;
calli(c,R32(r[12]+0xcu));
r[2]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0xccu);
r[14]=r[2]+0x1u;
W32(r[13]+0x34u,r[14]);
L_2fb74: r[2]=R32(r[13]+0x28u);
r[9]=R32(r[13]+0x34u);
r[1]=0x1u;
r[0]=R32(r[13]+0x2cu);
r[14]=R32(r[2]);
r[3]=R32(r[3]+(r[9]<<2));
W32(r[13]+0x4u,r[3]);
r[2]=R32(r[14]+0x134u);
W32(r[13]+0x3cu,r[1]);
r[1]=R32(r[13]+0x4u);
r[14]=0x2fba0u;f_8d70(c);
r[0]=0x0u;
W32(r[13]+0xd8u,r[0]);
W32(r[13]+0xdcu,r[0]);
r[0]=R32(r[13]+0x4u);
r[1]=r[13]+0xd8u;
r[12]=R32(r[0]);
r[14]=0x2fbc0u;
calli(c,R32(r[12]+0x14u));
r[14]=0x2fbc4u;f_c0750(c);
r[1]=0x0u;
r[9]=R32(r[0]);
W32(r[13],r[1]);
r[2]=r[13]+0xd8u;
r[1]=R32(r[13]+0x144u);
r[3]=0x0u;
r[14]=0x2fbe4u;
calli(c,R32(r[9]+0xcu));
r[2]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x30u);
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[2]);
if(!Z){goto L_2faf4;}
L_2fbfc: r[0]=r[13]+0x38u;
r[14]=0x2fc04u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_2fc18: r[1]=~0x0u;
W32(r[13]+0x3cu,r[1]);
r[0]=r[0]+0x124u;
r[1]=0x1u;
r[14]=0x2fc2cu;f_4933c(c);
W32(r[13]+0x2cu,r[0]);
goto L_2f850;
L_2fc34: r[0]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[5];
r[12]=R32(r[2]+0x8u);
r[9]=r[0]-r[3];
r[0]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[0],y=(r[9]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f964;}
r[3]=(uint32_t)(int16_t)r[8];
r[9]=r[12]-r[3];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[9]=0x0u-r[9];}
{uint32_t x=r[12],y=(r[9]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2f9e0;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[0]=r[2]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f974;}
L_2fc84: r[12]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)r[5];
r[9]=R32(r[0]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f974;}
r[12]=(uint32_t)(int16_t)r[8];
r[3]=r[9]-r[12];
r[9]=R32(r[0]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_2f9e0;}
r[9]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[0]=r[2]+0x28u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_2f984;}
L_2fcd4: r[12]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)r[5];
r[9]=R32(r[0]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f984;}
r[12]=(uint32_t)(int16_t)r[8];
r[3]=r[9]-r[12];
r[9]=R32(r[0]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f984;}
r[2]=R32(r[13]+0x140u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2f9ec;}
L_2fd20: r[2]=R32(r[13]+0xd0u);
r[12]=R32(r[13]+0xccu);
r[0]=r[2]-r[12];
r[9]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[9],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_2f9f8;}
r[14]=R32(r[13]+0xd4u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2f9f8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if(!Z){W32(r[2],r[1]);}
W32(r[13]+0xd0u,r[0]);
goto L_2f9f8;
L_2fd58: r[0]=R32(r[2]+0x4u);
r[3]=(uint32_t)(int16_t)r[5];
r[12]=R32(r[2]+0x8u);
r[3]=r[0]-r[3];
r[0]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f8dc;}
r[0]=(uint32_t)(int16_t)r[8];
r[3]=r[12]-r[0];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f8dc;}
goto L_2f9e0;
L_2fd9c: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[5];
r[4]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f914;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[4]-r[2];
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f914;}
goto L_2f9e0;
L_2fde0: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[5];
r[4]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f928;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[4]-r[2];
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f928;}
goto L_2f9e0;
L_2fe24: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[5];
r[4]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f93c;}
r[2]=(uint32_t)(int16_t)r[8];
r[3]=r[4]-r[2];
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_2f93c;}
goto L_2f9e0;
L_2fe68: r[2]=R32(r[13]+0x30u);
r[14]=r[2]-0x1u;
{uint32_t x=r[14],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x14u,r[1]);
if(Z){goto L_2ffb0;}
r[0]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[0]);
r[1]=R32(r[3]+(r[12]<<2));
r[3]=0x1u;
r[0]=R32(r[13]+0x2cu);
r[2]=R32(r[9]+0x134u);
W32(r[13]+0x3cu,r[3]);
r[14]=0x2fea0u;f_8d70(c);
r[1]=R32(r[13]+0x14u);
r[0]=0x1u;
W32(r[13]+0x34u,r[0]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[13]+0xccu);
if(Z){goto L_2ffb0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_2feec;}
r[2]=R32(r[13]+0x28u);
r[1]=R32(r[3]+(r[0]<<2));
r[14]=R32(r[2]);
r[2]=R32(r[14]+0x134u);
W32(r[13]+0x3cu,r[0]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x2fedcu;f_8d70(c);
r[3]=R32(r[13]+0x34u);
r[1]=r[3]+0x1u;
r[3]=R32(r[13]+0xccu);
W32(r[13]+0x34u,r[1]);
L_2feec: r[12]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x34u);
r[9]=0x1u;
r[0]=R32(r[12]);
r[1]=R32(r[3]+(r[14]<<2));
r[2]=R32(r[0]+0x134u);
W32(r[13]+0x3cu,r[9]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x2ff10u;f_8d70(c);
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0xccu);
r[2]=r[1]+0x1u;
W32(r[13]+0x34u,r[2]);
goto L_2ffb0;
L_2ff24: r[0]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0xccu);
r[3]=0x1u;
r[9]=R32(r[0]);
r[1]=R32(r[12]+(r[2]<<2));
r[0]=R32(r[13]+0x2cu);
r[2]=R32(r[9]+0x134u);
W32(r[13]+0x3cu,r[3]);
r[14]=0x2ff48u;f_8d70(c);
r[2]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0xccu);
r[14]=0x1u;
r[3]=R32(r[2]);
r[12]=r[1]+0x1u;
r[0]=R32(r[13]+0x2cu);
r[1]=R32(r[9]+(r[12]<<2));
r[2]=R32(r[3]+0x134u);
W32(r[13]+0x3cu,r[14]);
r[14]=0x2ff74u;f_8d70(c);
r[3]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xccu);
r[0]=0x1u;
r[14]=R32(r[3]);
r[9]=r[12]+0x2u;
r[1]=R32(r[2]+(r[9]<<2));
r[2]=R32(r[14]+0x134u);
W32(r[13]+0x3cu,r[0]);
r[0]=R32(r[13]+0x2cu);
r[14]=0x2ffa0u;f_8d70(c);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0xccu);
r[1]=r[0]+0x3u;
W32(r[13]+0x34u,r[1]);
L_2ffb0: r[2]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x34u);
r[9]=R32(r[2]);
r[1]=R32(r[3]+(r[0]<<2));
r[3]=0x1u;
r[0]=R32(r[13]+0x2cu);
r[2]=R32(r[9]+0x134u);
W32(r[13]+0x3cu,r[3]);
r[14]=0x2ffd4u;f_8d70(c);
r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x34u);
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[1]);
r[2]=r[14]+0x1u;
if(!Z){goto L_2ff24;}
goto L_2fbfc;
L_2fff8: r[14]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=r[2];
W32(r[13]+0x3cu,r[14]);
r[14]=0x3000cu;f_4933c(c);
W32(r[13]+0x2cu,r[0]);
goto L_2f850;
L_30014: r[2]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=0x3u;
W32(r[13]+0x3cu,r[2]);
r[14]=0x30028u;f_4933c(c);
W32(r[13]+0x2cu,r[0]);
goto L_2f850;
L_30030: r[3]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=0x2u;
W32(r[13]+0x3cu,r[3]);
r[14]=0x30044u;f_4933c(c);
W32(r[13]+0x2cu,r[0]);
goto L_2f850;
}
void f_3004c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x40u);
W32(r[13]+0x3cu,r[4]);
r[14]=0x3005cu;h__Unwind_SjLj_Resume(c);return;
}
void f_3006c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x14cu;
r[8]=0xf749cu;
W32(r[13]+0x8cu,r[0]);
r[0]=0xf640eu;
r[9]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x80u,r[3]);
r[2]=R32(r[8]);
r[3]=0x31364u;
W32(r[13]+0xb8u,r[0]);
r[0]=r[13]+0x9cu;
W32(r[13]+0x88u,r[1]);
W32(r[13]+0xb4u,r[2]);
W32(r[13]+0x84u,r[9]);
W32(r[13]+0xbcu,r[7]);
W32(r[13]+0xc0u,r[3]);
W32(r[13]+0xc4u,r[13]);
r[14]=0x300c0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8cu);
r[2]=R32(r[13]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[1]);
if(Z){goto L_30d98;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
if(Z){goto L_30db4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30dd0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x90u,r[3]);}
if(Z){goto L_31348;}
L_300fc: r[9]=R32(r[13]+0x8cu);
r[14]=r[13]+0xd0u;
r[12]=r[13]+0x130u;
r[2]=0x1u;
r[0]=R32(r[9]);
W32(r[13]+0x130u,r[14]);
W32(r[13]+0x134u,r[14]);
W32(r[13]+0x138u,r[12]);
W32(r[13]+0xa0u,r[2]);
r[0]=r[0]+0x2bcu;
r[14]=0x30128u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_302d8;}
L_30130: r[1]=R32(r[8]+0x308u);
r[3]=R32(r[13]+0x90u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_302b4;}
r[6]=R32(r[13]+0x8cu);
r[4]=R32(r[8]+0x28u);
r[14]=R32(r[13]+0x84u);
r[2]=R32(r[6]+0x14u);
r[5]=R32(r[4]+0x1cu);
r[4]=(r[5]>>16);
r[6]=(uint32_t)(uint16_t)r[5];
r[5]=R32(r[2]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_302b4;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0xcu);
r[1]=r[5]-0x1u;
r[9]=r[1]&0x3u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30718;}
L_3017c: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x14u;
if(Z){goto L_302b4;}
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30234;}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_301d0;}
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_301bc;}
r[9]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3075c;}
L_301b4: r[12]=r[12]+0x1u;
r[0]=r[0]+0x14u;
L_301bc: r[2]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_307a0;}
L_301c8: r[12]=r[12]+0x1u;
r[0]=r[0]+0x14u;
L_301d0: r[2]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_307e4;}
L_301dc: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x14u;
if(!Z){goto L_30234;}
goto L_302b4;
L_301f0: r[1]=r[12]+0x1u;
r[12]=(uint32_t)(int16_t)R16(r[0]+0x20u);
r[2]=r[0]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30634;}
L_30204: r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[0]=r[2]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30684;}
L_30214: r[9]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[0]=r[2]+0x28u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_306d4;}
L_30224: r[12]=r[1]+0x3u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x3cu;
if(Z){goto L_302b4;}
L_30234: r[2]=(uint32_t)(int16_t)R16(r[0]+0xcu);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_301f0;}
r[2]=R32(r[0]+0x4u);
r[1]=(uint32_t)(int16_t)r[4];
r[9]=R32(r[0]+0x8u);
r[3]=r[2]-r[1];
r[1]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301f0;}
r[1]=(uint32_t)(int16_t)r[6];
r[3]=r[9]-r[1];
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301f0;}
L_30280: r[2]=R32(r[13]+0x134u);
r[14]=R32(r[13]+0x130u);
r[12]=r[2]-r[14];
r[0]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[0],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_302b4;}
r[9]=R32(r[13]+0x138u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_302b4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if(!Z){W32(r[2],r[8]);}
W32(r[13]+0x134u,r[3]);
L_302b4: r[0]=R32(r[13]+0x8cu);
r[2]=0x1u;
r[1]=R32(r[0]);
W32(r[13]+0xa0u,r[2]);
r[0]=r[1]+0x2bcu;
r[1]=r[8];
r[14]=0x302d0u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){goto L_30130;}
L_302d8: r[14]=R32(r[13]+0x134u);
r[2]=R32(r[13]+0x130u);
r[0]=R32(r[13]+0x80u);
r[1]=r[14]-r[2];
r[14]=0x51eb851fu;
r[8]=(uint32_t)((int32_t)r[1]>>2);
r[12]=r[8]*r[0];
r[8]=R32(r[13]+0x1b0u);
r[3]=r[12]+0x63u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[14]);r[0]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[9]=(uint32_t)((int32_t)r[3]>>31);
r[1]=(uint32_t)((int32_t)r[14]>>5)-r[9];
r[12]=~r[8];
r[14]=0x0u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=0x0u;}
if((!Z&&N==V)){r[9]=0x1u;}
{uint32_t x=r[9],y=(r[12]>>31),t;t=x&y;int cc=((r[12]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x94u,r[1]);
W32(r[13]+0x144u,r[14]);
W32(r[13]+0x148u,r[14]);
r[8]=(r[12]>>31);
if(Z){goto L_30514;}
r[6]=R32(r[13]+0x8cu);
r[10]=R32(r[6]+0x14u);
r[6]=R32(r[10]);
{uint32_t x=r[6],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_30514;}
r[5]=(uint32_t)(int16_t)R16(r[10]+0xcu);
r[0]=R32(r[13]+0x84u);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[14];}
if(Z){goto L_304d8;}
r[3]=r[6]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[1]=r[10];
r[5]=r[14];
if(Z){goto L_3042c;}
r[12]=(uint32_t)(int16_t)R16(r[10]+0x20u);
r[5]=r[14]+0x1u;
r[1]=r[10]+0x14u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3042c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30418;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30404;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_303f0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_303dc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_303c8;}
r[3]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_303c8: r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_303dc: r[12]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_303f0: r[3]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_30404: r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_30418: r[12]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
L_3042c: r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[5];
if(Z){goto L_30514;}
r[3]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[12]=r[1]+0x14u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[5]+0x1u;
r[12]=r[1]+0x28u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[14]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x2u;
r[12]=r[1]+0x3cu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x3u;
r[12]=r[1]+0x50u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[14]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x4u;
r[12]=r[1]+0x64u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x5u;
r[12]=r[1]+0x78u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[14]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x6u;
r[12]=r[1]+0x8cu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_304d8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[5]=r[4]+0x7u;
r[1]=r[1]+0xa0u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3042c;}
L_304d8: r[14]=(r[5]<<2);
r[0]=(r[5]<<4);
r[12]=r[14]+r[0];
r[1]=r[12]+r[10];
r[14]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[1]+0x8u);
r[1]=r[3]|(r[14]<<16);
r[0]=(uint32_t)((int32_t)r[1]>>16);
r[14]=(uint32_t)(int16_t)r[1];
r[12]=(r[0]<<4);
r[0]=(r[14]<<4);
r[3]=r[12]+0x8u;
r[12]=r[0]+0x8u;
W32(r[13]+0x144u,r[3]);
W32(r[13]+0x148u,r[12]);
L_30514: {uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30920;}
r[9]=0x0u;
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[9]);
if(!Z){goto L_3093c;}
r[3]=R32(r[13]+0x1acu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30dec;}
r[1]=R32(r[13]+0x98u);
r[9]=R32(r[13]+0x94u);
r[14]=~r[1];
r[0]=r[14]+r[9];
{uint32_t x=r[0],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
W32(r[13]+0x7cu,r[12]);
if(Z){goto L_308d8;}
r[3]=R32(r[13]+0x98u);
r[1]=0x1u;
r[2]=R32(r[2]+(r[3]<<2));
W32(r[13]+0xa0u,r[1]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x18u,r[2]);
r[0]=r[2];
r[14]=0x30574u;f_4c3b4(c);
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x98u);
r[12]=R32(r[13]+0x94u);
r[9]=R32(r[13]+0x1acu);
r[0]=R32(r[2]+0x2cu);
r[3]=r[14]+0x1u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[3]);
W32(r[0]+0x64u,r[9]);
if((Z||N!=V)){goto L_30920;}
r[1]=R32(r[13]+0x7cu);
r[2]=R32(r[13]+0x130u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_308d8;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_305f0;}
r[12]=R32(r[2]+(r[3]<<2));
r[1]=0x1u;
W32(r[13]+0xa0u,r[1]);
W32(r[13]+0x1cu,r[12]);
r[0]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x90u);
r[14]=0x305d0u;f_4c3b4(c);
r[2]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x1acu);
r[9]=R32(r[2]+0x2cu);
r[2]=R32(r[13]+0x130u);
r[3]=r[14]+0x1u;
W32(r[13]+0x98u,r[3]);
W32(r[9]+0x64u,r[0]);
L_305f0: r[3]=R32(r[13]+0x98u);
r[12]=0x1u;
r[1]=R32(r[2]+(r[3]<<2));
W32(r[13]+0xa0u,r[12]);
W32(r[13]+0x20u,r[1]);
r[0]=r[1];
r[1]=R32(r[13]+0x90u);
r[14]=0x30610u;f_4c3b4(c);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1acu);
r[9]=R32(r[13]+0x98u);
r[0]=R32(r[1]+0x2cu);
r[14]=r[9]+0x1u;
W32(r[13]+0x98u,r[14]);
W32(r[0]+0x64u,r[2]);
r[2]=R32(r[13]+0x130u);
goto L_308d8;
L_30634: r[0]=R32(r[2]+0x4u);
r[9]=(uint32_t)(int16_t)r[4];
r[12]=R32(r[2]+0x8u);
r[3]=r[0]-r[9];
r[0]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[0],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30204;}
r[9]=(uint32_t)(int16_t)r[6];
r[3]=r[12]-r[9];
r[12]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_30280;}
r[12]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[0]=r[2]+0x14u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_30214;}
L_30684: r[12]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)r[4];
r[9]=R32(r[0]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30214;}
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[9]-r[12];
r[9]=R32(r[0]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_30280;}
r[9]=(uint32_t)(int16_t)R16(r[2]+0x34u);
r[0]=r[2]+0x28u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_30224;}
L_306d4: r[12]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)r[4];
r[9]=R32(r[0]+0x8u);
r[3]=r[12]-r[3];
r[12]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30224;}
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[9]-r[12];
r[9]=R32(r[0]+0x14u);
r[12]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[3]>>31);
{uint32_t x=r[9],y=(r[12]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30224;}
goto L_30280;
L_30718: r[0]=R32(r[2]+0x4u);
r[12]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[2]+0x8u);
r[3]=r[0]-r[12];
r[12]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[12],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3017c;}
r[12]=(uint32_t)(int16_t)r[6];
r[3]=r[1]-r[12];
r[1]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_3017c;}
goto L_30280;
L_3075c: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301b4;}
r[9]=(uint32_t)(int16_t)r[6];
r[3]=r[1]-r[9];
r[1]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301b4;}
goto L_30280;
L_307a0: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301c8;}
r[9]=(uint32_t)(int16_t)r[6];
r[3]=r[1]-r[9];
r[1]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301c8;}
goto L_30280;
L_307e4: r[2]=R32(r[0]+0x4u);
r[9]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[0]+0x8u);
r[3]=r[2]-r[9];
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[9],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301dc;}
r[9]=(uint32_t)(int16_t)r[6];
r[3]=r[1]-r[9];
r[1]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u-r[3];}
{uint32_t x=r[1],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_301dc;}
goto L_30280;
L_30828: r[14]=R32(r[13]+0x130u);
r[3]=0x1u;
r[1]=R32(r[13]+0x90u);
r[12]=R32(r[14]+(r[2]<<2));
W32(r[13]+0xa0u,r[3]);
W32(r[13]+0x24u,r[12]);
r[0]=r[12];
r[14]=0x30848u;f_4c3b4(c);
r[9]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x78u);
r[2]=R32(r[13]+0x130u);
r[14]=R32(r[13]+0x1acu);
r[1]=r[12]+0x1u;
r[3]=R32(r[9]+0x2cu);
r[9]=R32(r[2]+(r[1]<<2));
r[0]=0x1u;
r[1]=R32(r[13]+0x90u);
W32(r[3]+0x64u,r[14]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0xa0u,r[0]);
r[0]=r[9];
r[14]=0x30880u;f_4c3b4(c);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[13]+0x78u);
r[2]=R32(r[13]+0x130u);
r[9]=R32(r[13]+0x1acu);
r[12]=r[3]+0x2u;
r[14]=R32(r[1]+0x2cu);
r[1]=R32(r[2]+(r[12]<<2));
r[0]=0x1u;
W32(r[14]+0x64u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0xa0u,r[0]);
r[0]=r[1];
r[1]=R32(r[13]+0x90u);
r[14]=0x308b8u;f_4c3b4(c);
r[14]=R32(r[13]+0x2cu);
r[3]=R32(r[13]+0x1acu);
r[12]=R32(r[13]+0x78u);
r[2]=R32(r[14]+0x2cu);
r[0]=r[12]+0x3u;
W32(r[13]+0x98u,r[0]);
W32(r[2]+0x64u,r[3]);
r[2]=R32(r[13]+0x130u);
L_308d8: r[3]=R32(r[13]+0x98u);
r[1]=0x1u;
r[2]=R32(r[2]+(r[3]<<2));
W32(r[13]+0xa0u,r[1]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x14u,r[2]);
r[0]=r[2];
r[14]=0x308f8u;f_4c3b4(c);
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x1acu);
r[14]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x94u);
r[9]=R32(r[1]+0x2cu);
W32(r[9]+0x64u,r[2]);
r[2]=r[14]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[2]);
if((!Z&&N==V)){goto L_30828;}
L_30920: r[0]=r[13]+0x9cu;
r[14]=0x30928u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3093c: r[9]=R32(r[13]+0x1acu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_30f4c;}
r[12]=R32(r[13]+0x94u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x74u,r[1]);
if(Z){goto L_30cf4;}
r[0]=R32(r[13]+0x98u);
r[1]=0x1u;
r[9]=R32(r[2]+(r[0]<<2));
W32(r[13]+0xa0u,r[1]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x30u,r[9]);
r[0]=r[9];
r[14]=0x3097cu;f_4c3b4(c);
r[14]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x1acu);
r[12]=0x1u;
r[3]=R32(r[14]+0x2cu);
W32(r[3]+0x64u,r[2]);
W32(r[13]+0xa0u,r[12]);
r[14]=0x30998u;f_c0750(c);
r[3]=R32(r[0]);
r[1]=R32(r[13]+0x30u);
r[2]=0x0u;
r[12]=r[2]+0x3cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x10u);
r[14]=r[13]+0x13cu;
if(!Z){r[3]=r[1]+0x10u;}
r[1]=r[12]-0x3bu;
W32(r[13]+0x13cu,r[2]);
W32(r[13]+0x140u,r[2]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0xa0u,r[1]);
W32(r[13],r[14]);
W32(r[13]+0x8u,r[12]);
if(Z){r[3]=R32(r[13]+0x98u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x309e4u;calli(c,t);}
r[9]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x94u);
r[3]=r[9]+0x1u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[3]);
if((Z||N!=V)){goto L_30920;}
r[1]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x130u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30cf4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30aa8;}
r[2]=R32(r[2]+(r[3]<<2));
r[12]=0x1u;
W32(r[13]+0xa0u,r[12]);
W32(r[13]+0x34u,r[2]);
r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x90u);
r[14]=0x30a30u;f_4c3b4(c);
r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x1acu);
r[14]=0x1u;
r[3]=R32(r[0]+0x2cu);
W32(r[3]+0x64u,r[1]);
W32(r[13]+0xa0u,r[14]);
r[14]=0x30a4cu;f_c0750(c);
r[3]=R32(r[0]);
r[14]=0x0u;
r[2]=r[14]+0x3cu;
r[1]=r[13]+0x13cu;
r[9]=R32(r[3]+0x10u);
r[3]=R32(r[13]+0x34u);
r[12]=r[2]-0x3bu;
W32(r[13],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xa0u,r[12]);
if(!Z){r[3]=r[3]+0x10u;}
if(Z){r[3]=R32(r[13]+0x34u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x30a98u;calli(c,t);}
r[9]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x1u;
W32(r[13]+0x98u,r[0]);
L_30aa8: r[14]=R32(r[13]+0x98u);
r[12]=0x1u;
r[1]=R32(r[13]+0x90u);
r[2]=R32(r[2]+(r[14]<<2));
W32(r[13]+0xa0u,r[12]);
W32(r[13]+0x38u,r[2]);
r[0]=R32(r[13]+0x38u);
r[14]=0x30ac8u;f_4c3b4(c);
r[9]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x1acu);
r[1]=0x1u;
r[3]=R32(r[9]+0x2cu);
W32(r[3]+0x64u,r[0]);
W32(r[13]+0xa0u,r[1]);
r[14]=0x30ae4u;f_c0750(c);
r[3]=R32(r[0]);
r[9]=0x0u;
r[14]=r[9]+0x3cu;
r[1]=r[13]+0x13cu;
r[12]=R32(r[3]+0x10u);
r[3]=R32(r[13]+0x38u);
r[2]=r[14]-0x3bu;
W32(r[13],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[2]);
W32(r[13]+0x13cu,r[9]);
W32(r[13]+0x140u,r[9]);
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[14]);}
if(!Z){r[3]=r[3]+0x10u;}
if(Z){r[3]=R32(r[13]+0x38u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[12];r[14]=0x30b2cu;calli(c,t);}
r[12]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[0]=r[12]+0x1u;
W32(r[13]+0x98u,r[0]);
goto L_30cf4;
L_30b40: r[9]=R32(r[13]+0x130u);
r[14]=0x1u;
r[1]=R32(r[13]+0x90u);
r[2]=R32(r[9]+(r[2]<<2));
W32(r[13]+0xa0u,r[14]);
W32(r[13]+0x3cu,r[2]);
r[0]=r[2];
r[14]=0x30b60u;f_4c3b4(c);
r[12]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0x1acu);
r[1]=0x1u;
r[3]=R32(r[12]+0x2cu);
W32(r[3]+0x64u,r[0]);
W32(r[13]+0xa0u,r[1]);
r[14]=0x30b7cu;f_c0750(c);
r[3]=R32(r[0]);
r[2]=R32(r[13]+0x3cu);
r[12]=0x0u;
r[1]=r[13]+0x13cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x10u);
r[14]=r[12]+0x3cu;
if(!Z){r[3]=r[2]+0x10u;}
r[2]=0x1u;
W32(r[13],r[1]);
W32(r[13]+0xa0u,r[2]);
W32(r[13]+0x13cu,r[12]);
W32(r[13]+0x140u,r[12]);
{uint32_t t=r[13]+4;W32(t+0,r[12]);W32(t+4,r[14]);}
if(Z){r[3]=R32(r[13]+0x3cu);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x30bc4u;calli(c,t);}
r[1]=R32(r[13]+0x70u);
r[12]=R32(r[13]+0x130u);
r[0]=0x1u;
r[14]=r[1]+0x1u;
r[1]=R32(r[13]+0x90u);
r[9]=R32(r[12]+(r[14]<<2));
W32(r[13]+0xa0u,r[0]);
W32(r[13]+0x40u,r[9]);
r[0]=R32(r[13]+0x40u);
r[14]=0x30becu;f_4c3b4(c);
r[9]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x1acu);
r[2]=0x1u;
r[3]=R32(r[9]+0x2cu);
W32(r[3]+0x64u,r[0]);
W32(r[13]+0xa0u,r[2]);
r[14]=0x30c08u;f_c0750(c);
r[3]=R32(r[0]);
r[2]=0x0u;
r[1]=r[2]+0x3cu;
r[9]=r[13]+0x13cu;
r[12]=R32(r[3]+0x10u);
r[3]=R32(r[13]+0x40u);
r[14]=0x1u;
W32(r[13]+0x13cu,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x140u,r[2]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[1]);
W32(r[13],r[9]);
W32(r[13]+0xa0u,r[14]);
if(!Z){r[3]=r[3]+0x10u;}
if(Z){r[3]=R32(r[13]+0x40u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[12];r[14]=0x30c54u;calli(c,t);}
r[2]=R32(r[13]+0x70u);
r[1]=R32(r[13]+0x130u);
r[0]=0x1u;
r[14]=r[2]+0x2u;
r[12]=R32(r[1]+(r[14]<<2));
W32(r[13]+0xa0u,r[0]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[13]+0x44u);
r[14]=0x30c7cu;f_4c3b4(c);
r[12]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x1acu);
r[9]=0x1u;
r[3]=R32(r[12]+0x2cu);
W32(r[3]+0x64u,r[0]);
W32(r[13]+0xa0u,r[9]);
r[14]=0x30c98u;f_c0750(c);
r[3]=R32(r[0]);
r[2]=0x0u;
r[1]=r[2]+0x3cu;
r[14]=r[1]-0x3bu;
r[9]=R32(r[3]+0x10u);
r[3]=R32(r[13]+0x44u);
r[12]=r[13]+0x13cu;
W32(r[13]+0x13cu,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x140u,r[2]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[1]);
W32(r[13],r[12]);
W32(r[13]+0xa0u,r[14]);
if(!Z){r[3]=r[3]+0x10u;}
if(Z){r[3]=R32(r[13]+0x44u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x30ce4u;calli(c,t);}
r[9]=R32(r[13]+0x70u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x3u;
W32(r[13]+0x98u,r[0]);
L_30cf4: r[1]=R32(r[13]+0x98u);
r[14]=0x1u;
r[2]=R32(r[2]+(r[1]<<2));
W32(r[13]+0xa0u,r[14]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x10u,r[2]);
r[0]=r[2];
r[14]=0x30d14u;f_4c3b4(c);
r[9]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x1acu);
r[12]=0x1u;
r[3]=R32(r[9]+0x2cu);
W32(r[3]+0x64u,r[0]);
W32(r[13]+0xa0u,r[12]);
r[14]=0x30d30u;f_c0750(c);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[0]);
r[9]=0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[2];}
r[14]=r[9]+0x3cu;
r[12]=R32(r[3]+0x10u);
if(Z){r[3]=r[2];}
if(!Z){r[3]=r[1]+0x10u;}
r[2]=r[14]-0x3bu;
r[1]=r[13]+0x13cu;
W32(r[13],r[1]);
W32(r[13]+0xa0u,r[2]);
W32(r[13]+0x13cu,r[9]);
W32(r[13]+0x140u,r[9]);
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[14]);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[12];r[14]=0x30d7cu;calli(c,t);}
r[14]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x94u);
r[2]=r[14]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[2]);
if((!Z&&N==V)){goto L_30b40;}
goto L_30920;
L_30d98: r[12]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=r[2];
W32(r[13]+0xa0u,r[12]);
r[14]=0x30dacu;f_4933c(c);
W32(r[13]+0x90u,r[0]);
goto L_300fc;
L_30db4: r[14]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=0x1u;
W32(r[13]+0xa0u,r[14]);
r[14]=0x30dc8u;f_4933c(c);
W32(r[13]+0x90u,r[0]);
goto L_300fc;
L_30dd0: r[1]=~0x0u;
W32(r[13]+0xa0u,r[1]);
r[0]=r[0]+0x124u;
r[1]=0x2u;
r[14]=0x30de4u;f_4933c(c);
W32(r[13]+0x90u,r[0]);
goto L_300fc;
L_30dec: r[9]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x94u);
r[14]=~r[9];
r[12]=r[14]+r[0];
{uint32_t x=r[12],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x64u,r[3]);
if(Z){goto L_30f08;}
r[14]=R32(r[13]+0x98u);
r[1]=R32(r[13]+0x90u);
r[0]=R32(r[2]+(r[14]<<2));
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x30e20u;f_4c3b4(c);
r[12]=R32(r[13]+0x98u);
r[1]=R32(r[13]+0x94u);
r[3]=r[12]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[3]);
if((Z||N!=V)){goto L_30920;}
r[1]=R32(r[13]+0x64u);
r[2]=R32(r[13]+0x130u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30f08;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_30e74;}
r[0]=R32(r[2]+(r[3]<<2));
r[3]=0x1u;
W32(r[13]+0xa0u,r[3]);
r[1]=R32(r[13]+0x90u);
r[14]=0x30e64u;f_4c3b4(c);
r[9]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x1u;
W32(r[13]+0x98u,r[0]);
L_30e74: r[14]=R32(r[13]+0x98u);
r[1]=R32(r[13]+0x90u);
r[0]=R32(r[2]+(r[14]<<2));
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x30e8cu;f_4c3b4(c);
r[12]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[1]=r[12]+0x1u;
W32(r[13]+0x98u,r[1]);
goto L_30f08;
L_30ea0: r[9]=R32(r[13]+0x130u);
r[3]=0x1u;
r[1]=R32(r[13]+0x90u);
r[0]=R32(r[9]+(r[2]<<2));
W32(r[13]+0xa0u,r[3]);
r[14]=0x30eb8u;f_4c3b4(c);
r[0]=R32(r[13]+0x60u);
r[14]=R32(r[13]+0x130u);
r[2]=0x1u;
r[1]=r[0]+0x1u;
r[0]=R32(r[14]+(r[1]<<2));
W32(r[13]+0xa0u,r[2]);
r[1]=R32(r[13]+0x90u);
r[14]=0x30ed8u;f_4c3b4(c);
r[2]=R32(r[13]+0x60u);
r[9]=R32(r[13]+0x130u);
r[12]=0x1u;
r[3]=r[2]+0x2u;
r[1]=R32(r[13]+0x90u);
r[0]=R32(r[9]+(r[3]<<2));
W32(r[13]+0xa0u,r[12]);
r[14]=0x30ef8u;f_4c3b4(c);
r[1]=R32(r[13]+0x60u);
r[2]=R32(r[13]+0x130u);
r[14]=r[1]+0x3u;
W32(r[13]+0x98u,r[14]);
L_30f08: r[9]=R32(r[13]+0x98u);
r[1]=R32(r[13]+0x90u);
r[0]=R32(r[2]+(r[9]<<2));
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x30f20u;f_4c3b4(c);
r[0]=R32(r[13]+0x98u);
r[12]=R32(r[13]+0x94u);
r[2]=r[0]+0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x60u,r[2]);
if((!Z&&N==V)){goto L_30ea0;}
goto L_30920;
L_30f4c: r[9]=R32(r[13]+0x94u);
r[14]=r[9]-0x1u;
{uint32_t x=r[14],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
W32(r[13]+0x6cu,r[0]);
if(Z){goto L_312fc;}
r[1]=R32(r[13]+0x98u);
r[14]=0x1u;
r[2]=R32(r[2]+(r[1]<<2));
W32(r[13]+0xa0u,r[14]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x48u,r[2]);
r[0]=R32(r[13]+0x48u);
r[14]=0x30f80u;f_4c3b4(c);
r[12]=0x1u;
W32(r[13]+0xa0u,r[12]);
r[14]=0x30f8cu;f_c0750(c);
r[3]=R32(r[13]+0x48u);
r[14]=R32(r[0]);
r[12]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[13]+0x13cu;
if(!Z){r[2]=R32(r[13]+0x48u);}
r[9]=R32(r[14]+0x10u);
r[14]=0x1u;
if(!Z){r[3]=r[2]+0x10u;}
r[2]=r[12]+0x3cu;
W32(r[13],r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x13cu,r[12]);
W32(r[13]+0x140u,r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xa0u,r[14]);
if(Z){r[3]=R32(r[13]+0x98u);}
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x30fdcu;calli(c,t);}
r[2]=R32(r[13]+0x98u);
r[9]=R32(r[13]+0x94u);
r[0]=r[2]+0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[0]);
if((Z||N!=V)){goto L_30920;}
r[0]=R32(r[13]+0x6cu);
r[2]=R32(r[13]+0x130u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_312fc;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31098;}
r[1]=R32(r[13]+0x98u);
r[12]=0x1u;
r[3]=R32(r[2]+(r[1]<<2));
W32(r[13]+0xa0u,r[12]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x4cu,r[3]);
r[0]=R32(r[13]+0x4cu);
r[14]=0x3102cu;f_4c3b4(c);
r[14]=0x1u;
W32(r[13]+0xa0u,r[14]);
r[14]=0x31038u;f_c0750(c);
r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[0]);
r[14]=0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]+0x3cu;
if(!Z){r[2]=R32(r[13]+0x4cu);}
r[9]=R32(r[3]+0x10u);
r[1]=r[13]+0x13cu;
if(Z){r[3]=r[2];}
if(!Z){r[3]=r[2]+0x10u;}
r[2]=r[12]-0x3bu;
W32(r[13],r[1]);
W32(r[13]+0xa0u,r[2]);
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x8u,r[12]);
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x31088u;calli(c,t);}
r[9]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x1u;
W32(r[13]+0x98u,r[0]);
L_31098: r[1]=R32(r[13]+0x98u);
r[14]=0x1u;
r[12]=R32(r[2]+(r[1]<<2));
W32(r[13]+0xa0u,r[14]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x50u,r[12]);
r[0]=r[12];
r[14]=0x310b8u;f_4c3b4(c);
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x310c4u;f_c0750(c);
r[3]=R32(r[0]);
r[2]=0x0u;
r[14]=r[2]+0x3cu;
r[12]=r[14]-0x3bu;
r[9]=R32(r[3]+0x10u);
r[3]=R32(r[13]+0x50u);
W32(r[13]+0x13cu,r[2]);
W32(r[13]+0x140u,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[2]);
if(!Z){r[1]=R32(r[13]+0x50u);}
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xa0u,r[12]);
if(!Z){r[3]=r[1]+0x10u;}
r[1]=r[13]+0x13cu;
W32(r[13],r[1]);
r[2]=r[13]+0x144u;
r[1]=R32(r[13]+0x1b0u);
{uint32_t t=r[9];r[14]=0x31110u;calli(c,t);}
r[9]=R32(r[13]+0x98u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x1u;
W32(r[13]+0x98u,r[0]);
goto L_312fc;
L_31124: r[14]=0x0u;
r[2]=r[14]+0x3cu;
r[1]=r[13]+0x13cu;
r[9]=r[2]-0x3bu;
W32(r[13],r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xa0u,r[9]);
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[12];r[14]=0x31158u;calli(c,t);}
r[3]=R32(r[13]+0x98u);
r[0]=R32(r[13]+0x94u);
r[2]=r[3]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[2]);
if((Z||N!=V)){goto L_30920;}
r[1]=R32(r[13]+0x130u);
r[14]=0x1u;
r[12]=R32(r[1]+(r[2]<<2));
W32(r[13]+0xa0u,r[14]);
r[1]=R32(r[13]+0x90u);
W32(r[13]+0x54u,r[12]);
r[0]=r[12];
r[14]=0x31190u;f_4c3b4(c);
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x3119cu;f_c0750(c);
r[12]=R32(r[13]+0x54u);
r[3]=R32(r[0]);
r[1]=r[13]+0x13cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[12];}
r[9]=R32(r[3]+0x10u);
if(!Z){r[3]=r[2]+0x10u;}
r[2]=0x0u;
r[14]=r[2]+0x3cu;
if(Z){r[3]=r[12];}
r[12]=0x1u;
W32(r[13]+0x13cu,r[2]);
W32(r[13]+0x140u,r[2]);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[14]);}
W32(r[13]+0xa0u,r[12]);
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x311e4u;calli(c,t);}
r[1]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x130u);
r[0]=0x1u;
r[14]=r[1]+0x1u;
r[1]=R32(r[13]+0x90u);
r[9]=R32(r[2]+(r[14]<<2));
W32(r[13]+0xa0u,r[0]);
W32(r[13]+0x58u,r[9]);
r[0]=R32(r[13]+0x58u);
r[14]=0x3120cu;f_4c3b4(c);
r[12]=0x1u;
W32(r[13]+0xa0u,r[12]);
r[14]=0x31218u;f_c0750(c);
r[14]=R32(r[13]+0x58u);
r[3]=R32(r[0]);
r[12]=0x0u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[14];}
r[9]=R32(r[3]+0x10u);
r[1]=r[13]+0x13cu;
if(Z){r[3]=r[14];}
if(!Z){r[3]=r[2]+0x10u;}
r[14]=0x1u;
r[2]=r[12]+0x3cu;
W32(r[13],r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x13cu,r[12]);
W32(r[13]+0x140u,r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xa0u,r[14]);
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x31268u;calli(c,t);}
r[1]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x130u);
r[0]=0x1u;
r[12]=r[1]+0x2u;
r[1]=R32(r[13]+0x90u);
r[9]=R32(r[2]+(r[12]<<2));
W32(r[13]+0xa0u,r[0]);
W32(r[13]+0x5cu,r[9]);
r[0]=R32(r[13]+0x5cu);
r[14]=0x31290u;f_4c3b4(c);
r[14]=0x1u;
W32(r[13]+0xa0u,r[14]);
r[14]=0x3129cu;f_c0750(c);
r[12]=R32(r[13]+0x5cu);
r[3]=R32(r[0]);
r[14]=0x0u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[12];}
r[9]=R32(r[3]+0x10u);
if(!Z){r[3]=r[2]+0x10u;}
r[2]=r[14]+0x3cu;
r[1]=r[13]+0x13cu;
if(Z){r[3]=r[12];}
r[12]=r[2]-0x3bu;
W32(r[13],r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xa0u,r[12]);
r[1]=R32(r[13]+0x1b0u);
r[2]=r[13]+0x144u;
{uint32_t t=r[9];r[14]=0x312ecu;calli(c,t);}
r[9]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x130u);
r[0]=r[9]+0x3u;
W32(r[13]+0x98u,r[0]);
L_312fc: r[9]=R32(r[13]+0x98u);
r[3]=0x1u;
r[1]=R32(r[13]+0x90u);
r[14]=R32(r[2]+(r[9]<<2));
W32(r[13]+0xa0u,r[3]);
W32(r[13]+0xcu,r[14]);
r[0]=r[14];
r[14]=0x3131cu;f_4c3b4(c);
r[2]=0x1u;
W32(r[13]+0xa0u,r[2]);
r[14]=0x31328u;f_c0750(c);
r[1]=R32(r[0]);
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[1]+0x10u);
if(!Z){r[1]=r[14];}
if(!Z){r[3]=r[1]+0x10u;}
if(Z){r[3]=R32(r[13]+0xcu);}
goto L_31124;
L_31348: r[3]=~0x0u;
r[0]=r[0]+0x124u;
r[1]=0x3u;
W32(r[13]+0xa0u,r[3]);
r[14]=0x3135cu;f_4933c(c);
W32(r[13]+0x90u,r[0]);
goto L_300fc;
}
void f_31364(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[10]=~0x0u;
r[0]=R32(r[13]+0xa4u);
W32(r[13]+0xa0u,r[10]);
r[14]=0x31374u;h__Unwind_SjLj_Resume(c);return;
}
void f_31374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x34u;
r[9]=R32(r[0]+0x14u);
r[8]=r[0];
r[6]=r[1];
r[10]=r[2];
r[5]=R32(r[9]);
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31684;}
r[2]=(uint32_t)(int16_t)R16(r[9]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
if(Z){goto L_3154c;}
r[12]=r[5]-0x1u;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[9];
r[4]=0x0u;
if(Z){goto L_314a0;}
r[2]=R16(r[9]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[9]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_314a0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31488;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31470;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31458;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31440;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31428;}
r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[0]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_31428: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_31440: r[2]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_31458: r[12]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[0]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_31470: r[0]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_31488: r[2]=R16(r[1]+0x20u);
r[4]=r[4]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
L_314a0: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_31684;}
r[14]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[12]=r[1]+0x14u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[4]+0x1u;
r[14]=r[1]+0x28u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x2u;
r[12]=r[1]+0x3cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x3u;
r[14]=r[1]+0x50u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x4u;
r[12]=r[1]+0x64u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x5u;
r[14]=r[1]+0x78u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[2]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x6u;
r[12]=r[1]+0x8cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3154c;}
r[4]=r[0]+0x7u;
r[0]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[1]=r[1]+0xa0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_314a0;}
L_3154c: r[0]=R32(r[13]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31690;}
r[0]=(r[4]<<4);
r[12]=(r[4]<<2);
r[14]=r[12]+r[0];
r[2]=r[14]+r[9];
r[3]=R32(r[8]);
r[9]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[2]=r[13]+0x30u;
r[0]=r[1]|(r[9]<<16);
r[1]=R32(r[3]+0x134u);
r[14]=0x31584u;f_45c44(c);
L_31584: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31684;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(Z){goto L_316d8;}
{uint32_t x=r[6],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
if(Z){goto L_316c4;}
{uint32_t x=r[6],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_316ec;}
{uint32_t x=r[6],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[3];}
if(Z){goto L_31700;}
L_315c0: r[0]=r[6];
r[14]=0x315c8u;f_49544(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31684;}
r[3]=r[6];
r[0]=r[13]+0xcu;
r[1]=r[10];
r[2]=R32(r[13]+0x30u);
r[14]=0x315e4u;f_490b4(c);
r[1]=R32(r[8]);
r[5]=R32(r[13]+0x54u);
r[0]=r[13]+0x4u;
r[2]=r[13]+0xcu;
W32(r[13]+0x24u,r[5]);
r[4]=R32(r[1]);
r[14]=0x31604u;
calli(c,R32(r[4]+0x10u));
{uint32_t t=r[13]+4;r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_31684;}
r[12]=R32(r[3]);
r[0]=r[4];
r[14]=0x31620u;
calli(c,R32(r[12]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31684;}
r[0]=r[6];
r[14]=0x31630u;f_492b4(c);
r[9]=R32(r[13]+0x58u);
r[4]=0x0u;
r[2]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31684;}
r[9]=(uint32_t)((int32_t)r[2]>>16);
r[1]=(uint32_t)(int16_t)r[2];
r[0]=(r[9]<<4);
r[2]=(r[1]<<4);
r[3]=r[2]+0x8u;
r[14]=r[0]+0x8u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[14]);
r[14]=0x31668u;f_c0750(c);
r[1]=R32(r[13]+0x58u);
r[2]=r[13]+0x28u;
r[3]=r[4];
r[12]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x31684u;
calli(c,R32(r[12]+0xcu));
L_31684: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_31690: r[0]=(r[4]<<2);
r[14]=(r[4]<<4);
r[3]=R32(r[8]);
r[1]=r[0]+r[14];
r[2]=r[1]+r[9];
r[9]=r[13]+0x30u;
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[0]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[3]=R32(r[3]+0x134u);
r[2]=R32(r[13]+0x50u);
W32(r[13],r[9]);
r[14]=0x316c0u;f_457c0(c);
goto L_31584;
L_316c4: r[0]=r[0]+0x124u;
r[1]=0x1u;
r[14]=0x316d0u;f_4933c(c);
r[6]=r[0];
goto L_315c0;
L_316d8: r[1]=r[6];
r[0]=r[0]+0x124u;
r[14]=0x316e4u;f_4933c(c);
r[6]=r[0];
goto L_315c0;
L_316ec: r[0]=r[0]+0x124u;
r[1]=0x2u;
r[14]=0x316f8u;f_4933c(c);
r[6]=r[0];
goto L_315c0;
L_31700: r[0]=r[0]+0x124u;
r[1]=0x3u;
r[14]=0x3170cu;f_4933c(c);
r[6]=r[0];
goto L_315c0;
}
void f_31714(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
r[3]=R32(r[1]+0x4u);
r[10]=r[0];
r[11]=r[1];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31744;}
L_31738: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_31744: r[5]=R32(r[1]);
r[9]=R32(r[1]+0x18u);
r[1]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x8u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31738;}
r[2]=R32(r[11]+0x1cu);
r[0]=R32(r[5]+0x34u);
r[12]=R32(r[5]+0x30u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0x0u;}
if((N==V)){r[3]=0x1u;}
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(!Z){W32(r[11]+0x4u,r[1]);}
if(!Z){W32(r[13]+0xcu,r[1]);}
if(!Z){r[2]=r[1];}
if(Z){goto L_31738;}
L_31798: r[6]=(r[2]<<6);
r[9]=r[6]+r[5];
r[3]=R32(r[9]+0x54u);
r[1]=r[3]-0x1u;
{uint32_t x=r[1],y=0x47u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_31cd4; case 1: goto L_3254c; case 2: goto L_325cc; case 3: goto L_3263c; case 4: goto L_326bc; case 5: goto L_32728; case 6: goto L_327c4; case 7: goto L_32754; case 8: goto L_327ac; case 9: goto L_31f3c; case 10: goto L_31f54; case 11: goto L_31fec; case 12: goto L_32084; case 13: goto L_320ec; case 14: goto L_32154; case 15: goto L_321b8; case 16: goto L_321d0; case 17: goto L_32200; case 18: goto L_32238; case 19: goto L_32238; case 20: goto L_32308; case 21: goto L_324fc; case 22: goto L_32264; case 23: goto L_322c0; case 24: goto L_322d8; case 25: goto L_322f0; case 26: goto L_31d54; case 27: goto L_31d80; case 28: goto L_31d9c; case 29: goto L_31db4; case 30: goto L_31e38; case 31: goto L_31e38; case 32: goto L_31e5c; case 33: goto L_31ef4; case 34: goto L_31ef4; case 35: goto L_31f18; case 36: goto L_32c04; case 37: goto L_32c28; case 38: goto L_32c50; case 39: goto L_32c68; case 40: goto L_32c78; case 41: goto L_32c84; case 42: goto L_32c90; case 43: goto L_32ca8; case 44: goto L_327f8; case 45: goto L_327f8; case 46: goto L_3281c; case 47: goto L_32838; case 48: goto L_32854; case 49: goto L_32874; case 50: goto L_3288c; case 51: goto L_328d8; case 52: goto L_328e4; case 53: goto L_31b08; case 54: goto L_32b44; case 55: goto L_32898; case 56: goto L_328a8; case 57: goto L_328b8; case 58: goto L_328c8; case 59: goto L_32b5c; case 60: goto L_32b6c; case 61: goto L_31b84; case 62: goto L_31bac; case 63: goto L_31bc0; case 64: goto L_31c28; case 65: goto L_31c44; case 66: goto L_31c54; case 67: goto L_31c64; case 68: goto L_31c74; case 69: goto L_31c84; case 70: goto L_31c94; case 71: goto L_318d4; default: trap(c,0x317ac);}}
goto L_31b64;
L_318d4: r[2]=r[6]+r[5];
r[4]=R32(r[2]+0x7cu);
r[1]=R16(r[2]+0x5cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[4]);
if((N!=V)){goto L_31b08;}
r[8]=R32(r[10]+0x14u);
r[9]=R32(r[8]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b08;}
r[0]=(uint32_t)(int16_t)R16(r[8]+0xcu);
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
if(Z){goto L_31aa8;}
r[3]=r[9]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
r[2]=r[8];
r[4]=0x0u;
if(Z){goto L_319fc;}
r[12]=R16(r[8]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[8]+0x14u;
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_319fc;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_319e4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_319cc;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_319b4;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3199c;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31984;}
r[3]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[0]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_31984: r[0]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[12]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_3199c: r[12]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_319b4: r[3]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[0]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_319cc: r[0]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[12]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_319e4: r[12]=R16(r[2]+0x20u);
r[4]=r[4]+0x1u;
r[2]=r[2]+0x14u;
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
L_319fc: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_31b08;}
r[14]=(uint32_t)(int16_t)R16(r[2]+0x20u);
r[12]=r[2]+0x14u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[4]+0x1u;
r[14]=r[2]+0x28u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x2u;
r[12]=r[2]+0x3cu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x3u;
r[14]=r[2]+0x50u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x4u;
r[12]=r[2]+0x64u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[4]=r[0]+0x5u;
r[14]=r[2]+0x78u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[3]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[4]=r[0]+0x6u;
r[12]=r[2]+0x8cu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31aa8;}
r[4]=r[0]+0x7u;
r[0]=(uint32_t)(int16_t)R16(r[12]+0x20u);
r[2]=r[2]+0xa0u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_319fc;}
L_31aa8: r[2]=(r[4]<<2);
r[0]=(r[4]<<4);
r[12]=r[2]+r[0];
r[1]=r[12]+r[8];
r[4]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[1]+0x8u);
r[2]=r[3]|(r[4]<<16);
r[4]=0x0u;
r[9]=(uint32_t)((int32_t)r[2]>>16);
r[12]=(uint32_t)(int16_t)r[2];
r[14]=(r[9]<<4);
r[1]=(r[12]<<4);
r[3]=r[1]+0x8u;
r[0]=r[14]+0x8u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[0]);
r[14]=0x31aecu;f_bec84(c);
r[1]=r[13]+0x28u;
r[2]=R32(r[13]+0x24u);
r[3]=r[4];
r[9]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x31b08u;
calli(c,R32(r[9]+0x10u));
L_31b08: r[9]=r[6]+r[5];
r[0]=R32(r[10]);
r[3]=R32(r[9]+0x88u);
r[4]=R32(r[9]+0x84u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32d6c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_32ee0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32f70;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31b64;}
r[0]=r[0]+0x124u;
r[1]=0x3u;
r[14]=0x31b48u;f_4933c(c);
L_31b48: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31b64;}
r[14]=0x31b5cu;f_493ac(c);
r[1]=r[4];
r[14]=0x31b64u;f_4a890(c);
L_31b64: r[2]=R32(r[13]+0xcu);
r[0]=r[2]+0x1u;
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_31738;}
r[5]=R32(r[11]);
r[2]=R32(r[13]+0xcu);
goto L_31798;
L_31b84: r[9]=r[6]+r[5];
r[0]=r[10];
r[14]=R32(r[9]+0x58u);
r[1]=R32(r[9]+0x88u);
r[2]=(uint32_t)(int16_t)R16(r[9]+0x5cu);
r[3]=R32(r[9]+0x74u);
W32(r[13],r[14]);
r[12]=R32(r[9]+0x7cu);
W32(r[13]+0x4u,r[12]);
r[14]=0x31bacu;f_2f7c0(c);
L_31bac: r[2]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[2]+0x58u);
r[14]=0x31bbcu;f_2a420(c);
goto L_31b64;
L_31bc0: r[4]=R32(r[10]);
r[1]=r[6]+r[5];
r[0]=r[4]+0x344u;
r[5]=R32(r[1]+0x58u);
r[14]=0x31bd4u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_31bf8;}
goto L_31b64;
L_31be0: r[3]=R32(r[10]);
r[1]=r[4];
r[0]=r[3]+0x344u;
r[14]=0x31bf0u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_31b64;}
L_31bf8: r[0]=r[4];
r[14]=0x31c00u;f_3a4f8(c);
{uint32_t x=r[0],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31be0;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x98u);}
if(!Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_31be0;}
r[0]=r[4];
r[1]=0x0u;
r[14]=0x31c24u;f_3b404(c);
goto L_31be0;
L_31c28: r[9]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[9]+0x88u);
r[2]=R32(r[9]+0x58u);
r[3]=R32(r[9]+0x74u);
r[14]=0x31c40u;f_2c414(c);
goto L_31b64;
L_31c44: r[0]=R32(r[10]+0x1cu);
r[1]=0x6u;
r[14]=0x31c50u;f_f6c0(c);
goto L_31b64;
L_31c54: r[0]=R32(r[10]+0x1cu);
r[1]=0x4u;
r[14]=0x31c60u;f_f6c0(c);
goto L_31b64;
L_31c64: r[0]=R32(r[10]+0x1cu);
r[1]=0x7u;
r[14]=0x31c70u;f_f6c0(c);
goto L_31b64;
L_31c74: r[0]=R32(r[10]+0x1cu);
r[1]=0x3u;
r[14]=0x31c80u;f_f6c0(c);
goto L_31b64;
L_31c84: r[0]=R32(r[10]+0x1cu);
r[1]=0x5u;
r[14]=0x31c90u;f_f6c0(c);
goto L_31b64;
L_31c94: r[0]=R32(r[10]+0x1cu);
r[1]=0x6u;
r[14]=0x31ca0u;f_f6c0(c);
r[0]=R32(r[10]+0x1cu);
r[1]=0x4u;
r[14]=0x31cacu;f_f6c0(c);
r[0]=R32(r[10]+0x1cu);
r[1]=0x7u;
r[14]=0x31cb8u;f_f6c0(c);
r[0]=R32(r[10]+0x1cu);
r[1]=0x3u;
r[14]=0x31cc4u;f_f6c0(c);
r[0]=R32(r[10]+0x1cu);
r[1]=0x5u;
r[14]=0x31cd0u;f_f6c0(c);
goto L_31b64;
L_31cd4: r[4]=r[6]+r[5];
r[5]=R32(r[4]+0x88u);
r[4]=0x0u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31d3c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32d38;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32dfc;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32eac;}
L_31d00: r[0]=R32(r[10]);
r[0]=r[0]+0x124u;
r[14]=0x31d0cu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32f80;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3301c;}
L_31d24: r[4]=r[4]+0x1u;
goto L_31d00;
L_31d2c: r[0]=r[4];
r[1]=0x1u;
r[14]=0x31d38u;f_410f0(c);
r[4]=r[4]+0x1u;
L_31d3c: r[0]=R32(r[10]);
r[0]=r[0]+0x124u;
r[14]=0x31d48u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31d2c;}
goto L_31b64;
L_31d54: r[14]=r[6]+r[5];
r[0]=R32(r[14]+0x58u);
r[1]=R32(r[14]+0x88u);
r[2]=(uint32_t)(int16_t)R16(r[14]+0x5cu);
r[3]=R32(r[14]+0x74u);
W32(r[13],r[0]);
r[9]=R32(r[14]+0x7cu);
r[0]=r[10];
W32(r[13]+0x4u,r[9]);
r[14]=0x31d7cu;f_3006c(c);
goto L_31b64;
L_31d80: r[12]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[12]+0x88u);
r[2]=R32(r[12]+0x58u);
r[3]=(uint32_t)(int16_t)R16(r[12]+0x5cu);
r[14]=0x31d98u;f_2c008(c);
goto L_31b64;
L_31d9c: r[9]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[9]+0x88u);
r[2]=R32(r[9]+0x90u);
r[14]=0x31db0u;f_2bee8(c);
goto L_31b64;
L_31db4: r[4]=r[6]+r[5];
r[5]=R32(r[4]+0x88u);
r[4]=0x0u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31e20;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32cc4;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32d80;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32e70;}
L_31de0: r[14]=R32(r[10]);
r[0]=r[14]+0x124u;
r[14]=0x31decu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32fd8;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33030;}
L_31e04: r[4]=r[4]+0x1u;
goto L_31de0;
L_31e0c: r[1]=R32(r[10]+0x20u);
r[2]=R32(r[1]+0x10u);
r[0]=R32(r[2]+(r[4]<<2));
r[14]=0x31e1cu;f_196e8(c);
r[4]=r[4]+0x1u;
L_31e20: r[0]=R32(r[10]);
r[0]=r[0]+0x124u;
r[14]=0x31e2cu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31e0c;}
goto L_31b64;
L_31e38: r[12]=R32(r[10]);
{uint32_t x=r[3],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
r[3]=0x0u;
W8(r[12]+0x144u,r[9]);
W32(r[12]+0x13cu,r[3]);
W32(r[12]+0x140u,r[3]);
goto L_31b64;
L_31e5c: r[12]=R32(r[10]+0x14u);
r[0]=r[6]+r[5];
r[2]=R16(r[0]+0x5cu);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[0]=0x0u;
r[5]=(uint32_t)(int16_t)r[2];
goto L_31e90;
L_31e80: r[2]=R32(r[12]);
r[0]=r[4];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_31e90: r[2]=(r[0]<<2);
r[9]=(r[0]<<4);
r[3]=r[2]+r[9];
r[2]=r[3]+r[12];
r[4]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[0]+0x1u;}
if(!Z){goto L_31e80;}
r[4]=r[0]+0x1u;
r[14]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[9]=(r[4]<<4);
r[0]=(r[4]<<2);
r[3]=r[0]+r[9];
r[1]=r[1]|(r[14]<<16);
r[3]=(uint32_t)(int16_t)R16(r[3]+r[12]);
r[0]=r[13]+0x30u;
r[2]=(uint32_t)(int16_t)R16(r[2]+0x10u);
r[14]=0x31edcu;f_48f98(c);
r[0]=R32(r[10]);
r[1]=r[13]+0x30u;
r[2]=0x1u;
r[14]=0x31eecu;f_36e1c(c);
r[12]=R32(r[10]+0x14u);
goto L_31e80;
L_31ef4: r[0]=R32(r[10]);
r[1]=0x7au;
{uint32_t x=r[3],y=0x23u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
r[12]=R32(r[0]);
r[14]=0x31f14u;
calli(c,R32(r[12]+0x30u));
goto L_31b64;
L_31f18: r[3]=r[6]+r[5];
r[0]=r[10];
r[2]=R32(r[3]+0x68u);
r[1]=R32(r[3]+0x88u);
r[3]=R32(r[3]+0x80u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[11]+0x20u);}
r[14]=0x31f38u;f_2c674(c);
goto L_31b64;
L_31f3c: r[9]=r[6]+r[5];
r[0]=R32(r[10]);
r[1]=R32(r[9]+0x58u);
r[2]=0x0u;
r[14]=0x31f50u;f_29e68(c);
goto L_31b64;
L_31f54: r[1]=r[6]+r[5];
r[0]=R16(r[1]+0x5cu);
r[3]=R32(r[1]+0x60u);
r[1]=R32(r[10]+0x14u);
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[5]=(r[3]<<4);
W32(r[13]+0x18u,r[5]);
r[4]=0x0u;
r[5]=(uint32_t)(int16_t)r[0];
goto L_31f94;
L_31f84: r[0]=R32(r[1]);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_31f94: r[3]=(r[4]<<2);
r[9]=(r[4]<<4);
r[12]=r[3]+r[9];
r[2]=r[12]+r[1];
r[0]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31f84;}
r[6]=R32(r[2]+0x4u);
r[2]=R32(r[2]+0x8u);
r[8]=(r[6]<<4);
r[6]=(r[2]<<4);
r[14]=0x31fc4u;f_c0740(c);
r[14]=~0x0u;
r[1]=r[8];
r[2]=r[6];
r[3]=R32(r[13]+0x18u);
r[12]=R32(r[0]);
W32(r[13],r[14]);
r[14]=0x31fe4u;
calli(c,R32(r[12]+0x1cu));
r[1]=R32(r[10]+0x14u);
goto L_31f84;
L_31fec: r[1]=r[6]+r[5];
r[0]=R16(r[1]+0x5cu);
r[3]=R32(r[1]+0x60u);
r[1]=R32(r[10]+0x14u);
r[9]=R32(r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[4]=(r[3]<<4);
W32(r[13]+0x1cu,r[4]);
r[5]=(uint32_t)(int16_t)r[0];
r[4]=0x0u;
goto L_3202c;
L_3201c: r[3]=R32(r[1]);
r[4]=r[4]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_3202c: r[2]=(r[4]<<2);
r[0]=(r[4]<<4);
r[12]=r[2]+r[0];
r[2]=r[12]+r[1];
r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3201c;}
r[6]=R32(r[2]+0x4u);
r[1]=R32(r[2]+0x8u);
r[8]=(r[6]<<4);
r[6]=(r[1]<<4);
r[14]=0x3205cu;f_c0740(c);
r[14]=0x1u;
r[1]=r[8];
r[2]=r[6];
r[3]=R32(r[13]+0x1cu);
r[9]=R32(r[0]);
W32(r[13],r[14]);
r[14]=0x3207cu;
calli(c,R32(r[9]+0x1cu));
r[1]=R32(r[10]+0x14u);
goto L_3201c;
L_32084: r[1]=R32(r[10]+0x14u);
r[0]=r[6]+r[5];
r[2]=R16(r[0]+0x5cu);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[4]=0x0u;
r[5]=(uint32_t)(int16_t)r[2];
goto L_320b8;
L_320a8: r[0]=R32(r[1]);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_320b8: r[2]=(r[4]<<2);
r[3]=(r[4]<<4);
r[9]=r[2]+r[3];
r[2]=r[9]+r[1];
r[12]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_320a8;}
{uint32_t t=r[2]+4;r[1]=R32(t+0);r[14]=R32(t+4);}
r[0]=(r[1]<<4);
r[1]=(r[14]<<4);
r[14]=0x320e4u;f_55cf8(c);
r[1]=R32(r[10]+0x14u);
goto L_320a8;
L_320ec: r[1]=R32(r[10]+0x14u);
r[9]=r[6]+r[5];
r[2]=R16(r[9]+0x5cu);
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[4]=0x0u;
r[5]=(uint32_t)(int16_t)r[2];
goto L_32120;
L_32110: r[9]=R32(r[1]);
r[4]=r[4]+0x1u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_32120: r[2]=(r[4]<<2);
r[12]=(r[4]<<4);
r[0]=r[2]+r[12];
r[2]=r[0]+r[1];
r[3]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32110;}
{uint32_t t=r[2]+4;r[1]=R32(t+0);r[14]=R32(t+4);}
r[0]=(r[1]<<4);
r[1]=(r[14]<<4);
r[14]=0x3214cu;f_55b30(c);
r[1]=R32(r[10]+0x14u);
goto L_32110;
L_32154: r[12]=r[6]+r[5];
r[2]=R32(r[10]+0x18u);
r[3]=R32(r[12]+0x68u);
r[1]=R32(r[12]+0x78u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[11]+0x20u);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31b64;}
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_321a0;}
L_3218c: r[2]=R32(r[2]+0x8u);
r[1]=r[1]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_3218c;}
L_321a0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
r[0]=R32(r[10]);
r[1]=R8(r[10]+0xa8au);
r[14]=0x321b4u;f_379e0(c);
goto L_31b64;
L_321b8: r[3]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[3]+0x58u);
r[2]=R32(r[3]+0x60u);
r[14]=0x321ccu;f_29d94(c);
goto L_31b64;
L_321d0: r[1]=r[6]+r[5];
r[2]=R32(r[10]+0xa44u);
r[3]=R32(r[1]+0x70u);
r[1]=0x1u;
r[12]=(r[3]<<2);
r[0]=(r[3]<<5);
r[9]=r[12]+r[0];
r[3]=r[9]+r[2];
r[12]=r[1]-0x1u;
W32(r[3]+0x4u,r[1]);
W32(r[3]+0x14u,r[12]);
goto L_31b64;
L_32200: r[12]=r[6]+r[5];
r[0]=R32(r[12]+0x70u);
r[1]=(r[0]<<5);
r[9]=(r[0]<<2);
r[0]=r[9]+r[1];
r[1]=R32(r[10]+0xa44u);
r[3]=r[0]+r[1];
r[2]=R32(r[3]+0x4u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32ef0;}
L_32228: r[0]=0x0u;
W32(r[3]+0x4u,r[0]);
W32(r[3]+0x14u,r[0]);
goto L_31b64;
L_32238: r[12]=r[6]+r[5];
r[0]=r[10];
r[2]=R32(r[12]+0x68u);
r[1]=R32(r[12]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[11]+0x20u);}
{uint32_t x=r[3],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
r[14]=0x32260u;f_2c8f8(c);
goto L_31b64;
L_32264: r[4]=R32(r[10]);
r[2]=r[6]+r[5];
r[0]=r[4]+0x2bcu;
r[5]=R32(r[2]+0x58u);
r[6]=R32(r[2]+0x74u);
r[14]=0x3227cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_322a0;}
goto L_31b64;
L_32288: r[14]=R32(r[10]);
r[1]=r[4];
r[0]=r[14]+0x2bcu;
r[14]=0x32298u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_31b64;}
L_322a0: r[9]=R32(r[4]+0x320u);
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32288;}
r[0]=r[4]+0x2bcu;
r[1]=r[4];
r[2]=r[6];
r[14]=0x322bcu;f_51524(c);
goto L_32288;
L_322c0: r[3]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[3]+0x58u);
r[2]=0x0u;
r[14]=0x322d4u;f_2ce84(c);
goto L_31b64;
L_322d8: r[12]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[12]+0x58u);
r[2]=0x1u;
r[14]=0x322ecu;f_2ce84(c);
goto L_31b64;
L_322f0: r[12]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[12]+0x88u);
r[2]=(uint32_t)(int16_t)R16(r[12]+0x5cu);
r[14]=0x32304u;f_2f398(c);
goto L_31b64;
L_32308: r[1]=r[6]+r[5];
r[0]=R32(r[10]+0x14u);
r[4]=R32(r[1]+0x74u);
r[3]=R32(r[1]+0x58u);
r[8]=R32(r[1]+0x88u);
W32(r[13]+0x14u,r[4]);
r[4]=(uint32_t)(int16_t)R16(r[1]+0x5cu);
r[6]=R32(r[1]+0x64u);
W32(r[13]+0x10u,r[3]);
r[5]=0x2u;
r[2]=R32(r[10]);
r[1]=r[4];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x32344u;f_2ca3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_32f18;}
L_3234c: r[0]=r[5];
r[1]=R32(r[13]+0x10u);
r[14]=0x32358u;f_3a6a4(c);
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[14]=R32(r[13]+0x14u);
r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[8]=r[14]-0x1u;
r[14]=0x3237cu;f_3c020(c);
r[9]=R32(r[13]+0x14u);
r[3]=0x0u;
r[4]=r[8]&0x7u;
r[8]=r[3]+0x1u;
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32468;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32448;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32434;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32420;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3240c;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_323f8;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_323e0;}
r[2]=r[8];
r[0]=r[5];
r[1]=r[6];
r[14]=0x323dcu;f_3c020(c);
r[8]=r[8]+0x1u;
L_323e0: r[3]=0x0u;
r[0]=r[5];
r[1]=r[6];
r[2]=r[3]+0x1u;
r[14]=0x323f4u;f_3c020(c);
r[8]=r[8]+0x1u;
L_323f8: r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x32408u;f_3c020(c);
r[8]=r[8]+0x1u;
L_3240c: r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x3241cu;f_3c020(c);
r[8]=r[8]+0x1u;
L_32420: r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x32430u;f_3c020(c);
r[8]=r[8]+0x1u;
L_32434: r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x32444u;f_3c020(c);
r[8]=r[8]+0x1u;
L_32448: r[1]=r[6];
r[0]=r[5];
r[2]=0x1u;
r[14]=0x32458u;f_3c020(c);
r[1]=R32(r[13]+0x14u);
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
L_32468: r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x32478u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x32488u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x32498u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x324a8u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x324b8u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x324c8u;f_3c020(c);
r[1]=r[6];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x324d8u;f_3c020(c);
r[0]=r[5];
r[1]=r[6];
r[2]=0x1u;
r[14]=0x324e8u;f_3c020(c);
r[12]=R32(r[13]+0x14u);
r[8]=r[8]+0x8u;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32468;}
goto L_31b64;
L_324fc: r[9]=r[6]+r[5];
r[14]=0x5u;
r[1]=(uint32_t)(int16_t)R16(r[9]+0x5cu);
r[3]=R32(r[9]+0x88u);
r[0]=R32(r[10]+0x14u);
r[2]=R32(r[10]);
r[6]=R32(r[9]+0x68u);
r[5]=R32(r[9]+0x58u);
W32(r[13],r[14]);
r[14]=0x32524u;f_2ca3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_31b64;}
r[1]=r[5];
r[14]=0x32534u;f_3a6a4(c);
r[0]=r[4];
r[1]=r[6];
r[2]=0x0u;
r[3]=0x1u;
r[14]=0x32548u;f_3bfa8(c);
goto L_31b64;
L_3254c: r[4]=r[6]+r[5];
r[5]=R32(r[4]+0x88u);
r[4]=0x0u;
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_325b4;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32d00;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32dc0;}
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32e38;}
L_32578: r[1]=R32(r[10]);
r[0]=r[1]+0x124u;
r[14]=0x32584u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
{uint32_t x=r[5],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32fac;}
{uint32_t x=r[5],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33008;}
L_3259c: r[4]=r[4]+0x1u;
goto L_32578;
L_325a4: r[0]=r[4];
r[1]=0x2u;
r[14]=0x325b0u;f_410f0(c);
r[4]=r[4]+0x1u;
L_325b4: r[1]=R32(r[10]);
r[0]=r[1]+0x124u;
r[14]=0x325c0u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_325a4;}
goto L_31b64;
L_325cc: r[0]=r[6]+r[5];
r[1]=R32(r[10]+0x10u);
r[3]=R32(r[0]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31b64;}
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+0x4u;
if((Z||N!=V)){goto L_3260c;}
L_325f8: r[2]=R32(r[2]+0xcu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_325f8;}
L_3260c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
r[4]=R32(r[2]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_31b64;}
r[1]=0x1u;
W32(r[2],r[1]);
r[14]=0x3262cu;f_41c54(c);
r[1]=0x73u;
r[2]=r[4];
r[14]=0x32638u;f_42250(c);
goto L_31b64;
L_3263c: r[3]=r[6]+r[5];
r[1]=R32(r[10]+0x10u);
r[3]=R32(r[3]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31b64;}
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+0x4u;
if((Z||N!=V)){goto L_3267c;}
L_32668: r[2]=R32(r[2]+0xcu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_32668;}
L_3267c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_31b64;}
r[14]=0x4u;
W32(r[2],r[14]);
r[14]=0x3269cu;f_41c54(c);
r[1]=0x74u;
r[2]=0x0u;
r[14]=0x326a8u;f_42250(c);
r[0]=0x0u;
r[1]=0x16u;
r[2]=0x1u;
r[14]=0x326b8u;f_8588(c);
goto L_31b64;
L_326bc: r[0]=r[6]+r[5];
r[1]=R32(r[10]+0x10u);
r[2]=R32(r[0]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_31b64;}
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x4u;
if((Z||N!=V)){goto L_326fc;}
L_326e8: r[3]=R32(r[3]+0xcu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_326e8;}
L_326fc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2]+0x2u;}
if(Z){W32(r[3],r[2]);}
if(Z){goto L_31b64;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2]+0x2u;}
if(Z){W32(r[3],r[2]);}
goto L_31b64;
L_32728: r[12]=r[6]+r[5];
r[2]=R32(r[12]+0x68u);
r[0]=R32(r[12]+0x7cu);
r[1]=R32(r[12]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(int16_t)R16(r[12]+0x5cu);
if(Z){r[2]=R32(r[11]+0x20u);}
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x32750u;f_2cf98(c);
goto L_31b64;
L_32754: r[3]=r[6]+r[5];
r[12]=R32(r[3]+0x74u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[8]=0x0u;}
if((Z||N!=V)){goto L_31b64;}
L_32768: r[4]=r[6]+r[5];
r[8]=r[8]+0x1u;
r[0]=R32(r[4]+0x60u);
r[2]=R32(r[4]+0x64u);
r[1]=R32(r[4]+0x88u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
W32(r[13],r[0]);
r[9]=R32(r[4]+0x58u);
r[0]=r[10];
W32(r[13]+0x4u,r[9]);
r[14]=R32(r[4]+0x7cu);
W32(r[13]+0x8u,r[14]);
r[14]=0x3279cu;f_31374(c);
r[2]=R32(r[4]+0x74u);
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_32768;}
goto L_31b64;
L_327ac: r[14]=r[6]+r[5];
r[0]=R32(r[10]);
r[1]=R32(r[14]+0x58u);
r[2]=0x1u;
r[14]=0x327c0u;f_29e68(c);
goto L_31b64;
L_327c4: r[9]=r[6]+r[5];
r[12]=R32(r[9]+0x60u);
r[1]=R32(r[9]+0x88u);
r[2]=R32(r[9]+0x68u);
r[3]=(uint32_t)(int16_t)R16(r[9]+0x5cu);
W32(r[13],r[12]);
r[0]=R32(r[9]+0x58u);
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[9]+0x7cu);
r[0]=r[10];
W32(r[13]+0x8u,r[14]);
r[14]=0x327f4u;f_2d7f0(c);
goto L_31b64;
L_327f8: r[0]=R32(r[10]);
r[1]=0x7bu;
{uint32_t x=r[3],y=0x2du,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
r[9]=R32(r[0]);
r[14]=0x32818u;
calli(c,R32(r[9]+0x30u));
goto L_31b64;
L_3281c: r[3]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[3]+0x88u);
r[2]=R32(r[3]+0x6cu);
r[3]=0x0u;
r[14]=0x32834u;f_2c788(c);
goto L_31b64;
L_32838: r[9]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[9]+0x88u);
r[2]=R32(r[9]+0x6cu);
r[3]=0x1u;
r[14]=0x32850u;f_2c788(c);
goto L_31b64;
L_32854: r[14]=r[6]+r[5];
r[0]=r[10];
r[2]=R32(r[14]+0x68u);
r[1]=R32(r[14]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[11]+0x20u);}
r[14]=0x32870u;f_2c54c(c);
goto L_31b64;
L_32874: r[3]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[3]+0x88u);
r[2]=R32(r[3]+0x58u);
r[14]=0x32888u;f_2bc14(c);
goto L_31b64;
L_3288c: r[0]=0x1u;
W8(r[10]+0xa88u,r[0]);
goto L_31b64;
L_32898: r[3]=r[6]+r[5];
r[12]=R32(r[3]+0x74u);
W32(r[10]+0xa84u,r[12]);
goto L_31b64;
L_328a8: r[12]=R32(r[10]+0xa8cu);
r[1]=r[12]|0x1u;
W32(r[10]+0xa8cu,r[1]);
goto L_31b64;
L_328b8: r[2]=R32(r[10]+0xa8cu);
r[0]=r[2]&~0x1u;
W32(r[10]+0xa8cu,r[0]);
goto L_31b64;
L_328c8: r[9]=R32(r[10]+0xa8cu);
r[3]=r[9]|0x2u;
W32(r[10]+0xa8cu,r[3]);
goto L_31b64;
L_328d8: r[2]=0x0u;
W8(r[10]+0xa88u,r[2]);
goto L_31b64;
L_328e4: r[12]=r[6]+r[5];
r[1]=R32(r[12]+0x7cu);
r[0]=R16(r[12]+0x5cu);
r[2]=R32(r[12]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[1]);
if((N!=V)){goto L_31b64;}
r[6]=R32(r[10]+0x14u);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[5]=(uint32_t)(int16_t)R16(r[6]+0xcu);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=0x0u;}
if(Z){goto L_32abc;}
r[3]=r[8]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[1]=r[6];
r[5]=0x0u;
if(Z){goto L_32a10;}
r[3]=R16(r[6]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[6]+0x14u;
r[9]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32a10;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_329f8;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_329e0;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_329c8;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_329b0;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32998;}
r[9]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[9];
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_32998: r[12]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_329b0: r[3]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[9]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_329c8: r[9]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[12]=(uint32_t)(int16_t)r[9];
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_329e0: r[12]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_329f8: r[3]=R16(r[1]+0x20u);
r[5]=r[5]+0x1u;
r[1]=r[1]+0x14u;
r[9]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
L_32a10: r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[5];
if(Z){goto L_31b64;}
r[9]=(uint32_t)(int16_t)R16(r[1]+0x20u);
r[14]=r[1]+0x14u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[9]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[5]=r[5]+0x1u;
r[4]=r[1]+0x28u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[3]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[5]=r[12]+0x2u;
r[14]=r[1]+0x3cu;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[9]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[5]=r[12]+0x3u;
r[4]=r[1]+0x50u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[3]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[5]=r[12]+0x4u;
r[14]=r[1]+0x64u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[9]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[5]=r[12]+0x5u;
r[4]=r[1]+0x78u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[3]=(uint32_t)(int16_t)R16(r[4]+0x20u);
r[5]=r[12]+0x6u;
r[14]=r[1]+0x8cu;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32abc;}
r[5]=r[12]+0x7u;
r[12]=(uint32_t)(int16_t)R16(r[14]+0x20u);
r[1]=r[1]+0xa0u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32a10;}
L_32abc: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32f40;}
r[3]=(r[5]<<2);
r[9]=(r[5]<<4);
r[12]=r[3]+r[9];
r[1]=r[12]+r[6];
r[14]=R32(r[10]);
r[2]=(uint32_t)(int16_t)R16(r[1]+0x4u);
r[0]=(uint32_t)(int16_t)R16(r[1]+0x8u);
r[1]=R32(r[14]+0x134u);
r[0]=r[0]|(r[2]<<16);
r[2]=r[13]+0x38u;
r[14]=0x32af0u;f_45c44(c);
L_32af0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31b64;}
r[0]=R32(r[13]+0x38u);
r[4]=0x0u;
r[12]=(uint32_t)((int32_t)r[0]>>16);
r[9]=(uint32_t)(int16_t)r[0];
r[1]=(r[12]<<4);
r[14]=(r[9]<<4);
r[3]=r[1]+0x8u;
r[2]=r[14]+0x8u;
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[2]);
r[14]=0x32b24u;f_c0750(c);
r[1]=R32(r[13]+0x20u);
r[2]=r[13]+0x28u;
r[3]=r[4];
r[12]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x32b40u;
calli(c,R32(r[12]+0xcu));
goto L_31b64;
L_32b44: r[2]=r[6]+r[5];
r[0]=R32(r[10]+0xa84u);
r[9]=R32(r[2]+0x74u);
r[1]=r[0]+r[9];
W32(r[10]+0xa84u,r[1]);
goto L_31b64;
L_32b5c: r[12]=R32(r[10]+0xa8cu);
r[1]=r[12]&~0x2u;
W32(r[10]+0xa8cu,r[1]);
goto L_31b64;
L_32b6c: r[12]=r[6]+r[5];
r[2]=R16(r[12]+0x5cu);
r[12]=R32(r[10]+0x14u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
r[0]=0x0u;
r[5]=(uint32_t)(int16_t)r[2];
goto L_32ba0;
L_32b90: r[2]=R32(r[12]);
r[0]=r[4];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_31b64;}
L_32ba0: r[2]=(r[0]<<2);
r[9]=(r[0]<<4);
r[1]=r[2]+r[9];
r[2]=r[1]+r[12];
r[4]=(uint32_t)(int16_t)R16(r[2]+0xcu);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[0]+0x1u;}
if(!Z){goto L_32b90;}
r[4]=r[0]+0x1u;
r[14]=(uint32_t)(int16_t)R16(r[2]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[2]+0x8u);
r[9]=(r[4]<<4);
r[0]=(r[4]<<2);
r[3]=r[0]+r[9];
r[1]=r[1]|(r[14]<<16);
r[3]=(uint32_t)(int16_t)R16(r[3]+r[12]);
r[0]=r[13]+0x30u;
r[2]=(uint32_t)(int16_t)R16(r[2]+0x10u);
r[14]=0x32becu;f_48f98(c);
r[0]=R32(r[10]);
r[1]=r[13]+0x30u;
r[2]=0x0u;
r[14]=0x32bfcu;f_36e1c(c);
r[12]=R32(r[10]+0x14u);
goto L_32b90;
L_32c04: r[12]=r[6]+r[5];
r[0]=R32(r[12]+0x7cu);
r[1]=R32(r[12]+0x88u);
r[2]=(uint32_t)(int16_t)R16(r[12]+0x5cu);
r[3]=R32(r[12]+0x58u);
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x32c24u;f_2d314(c);
goto L_31b64;
L_32c28: r[14]=r[6]+r[5];
r[3]=0x103918u;
r[9]=R32(r[14]+0x7cu);
r[1]=R32(r[14]+0x88u);
r[0]=r[10];
r[2]=(uint32_t)(int16_t)R16(r[3]);
r[3]=R32(r[14]+0x58u);
W32(r[13],r[9]);
r[14]=0x32c4cu;f_2d314(c);
goto L_31b64;
L_32c50: r[2]=r[6]+r[5];
r[0]=R32(r[10]+0xa80u);
r[9]=R32(r[2]+0x74u);
r[1]=r[0]+r[9];
W32(r[10]+0xa80u,r[1]);
goto L_31b64;
L_32c68: r[3]=r[6]+r[5];
r[12]=R32(r[3]+0x74u);
W32(r[10]+0xa80u,r[12]);
goto L_31b64;
L_32c78: r[1]=0x1u;
W8(r[10]+0xa89u,r[1]);
goto L_31b64;
L_32c84: r[9]=0x0u;
W8(r[10]+0xa89u,r[9]);
goto L_31b64;
L_32c90: r[14]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[14]+0x58u);
r[2]=(uint32_t)(int16_t)R16(r[14]+0x5cu);
r[14]=0x32ca4u;f_29ae0(c);
goto L_31b64;
L_32ca8: r[12]=r[6]+r[5];
r[0]=r[10];
r[1]=R32(r[12]+0x74u);
r[2]=(uint32_t)(int16_t)R16(r[12]+0x5cu);
r[14]=0x32cbcu;f_2a098(c);
goto L_31b64;
L_32cc0: r[4]=r[4]+0x1u;
L_32cc4: r[0]=R32(r[10]);
r[0]=r[0]+0x124u;
r[14]=0x32cd0u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[2]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32cc0;}
r[3]=R32(r[10]+0x20u);
r[14]=R32(r[3]+0x10u);
r[0]=R32(r[14]+(r[4]<<2));
r[14]=0x32cf4u;f_196e8(c);
r[4]=r[4]+0x1u;
goto L_32cc4;
L_32cfc: r[4]=r[4]+0x1u;
L_32d00: r[2]=R32(r[10]);
r[0]=r[2]+0x124u;
r[14]=0x32d0cu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[14]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32cfc;}
r[0]=r[4];
r[1]=0x2u;
r[14]=0x32d2cu;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32d00;
L_32d34: r[4]=r[4]+0x1u;
L_32d38: r[3]=R32(r[10]);
r[0]=r[3]+0x124u;
r[14]=0x32d44u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[9]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32d34;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x32d64u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32d38;
L_32d6c: r[1]=r[3];
r[0]=r[0]+0x124u;
r[14]=0x32d78u;f_4933c(c);
goto L_31b48;
L_32d7c: r[4]=r[4]+0x1u;
L_32d80: r[9]=R32(r[10]);
r[0]=r[9]+0x124u;
r[14]=0x32d8cu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[1]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_32d7c;}
r[0]=R32(r[10]+0x20u);
r[12]=R32(r[0]+0x10u);
r[0]=R32(r[12]+(r[4]<<2));
r[14]=0x32db4u;f_196e8(c);
r[4]=r[4]+0x1u;
goto L_32d80;
L_32dbc: r[4]=r[4]+0x1u;
L_32dc0: r[3]=R32(r[10]);
r[0]=r[3]+0x124u;
r[14]=0x32dccu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[9]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_32dbc;}
r[0]=r[4];
r[1]=0x2u;
r[14]=0x32df0u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32dc0;
L_32df8: r[4]=r[4]+0x1u;
L_32dfc: r[1]=R32(r[10]);
r[0]=r[1]+0x124u;
r[14]=0x32e08u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[12]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_32df8;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x32e2cu;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32dfc;
L_32e34: r[4]=r[4]+0x1u;
L_32e38: r[1]=R32(r[10]);
r[0]=r[1]+0x124u;
r[14]=0x32e44u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[12]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32e34;}
r[0]=r[4];
r[1]=0x2u;
r[14]=0x32e64u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32e38;
L_32e6c: r[4]=r[4]+0x1u;
L_32e70: r[2]=R32(r[10]);
r[0]=r[2]+0x124u;
r[14]=0x32e7cu;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[14]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32e6c;}
r[9]=R32(r[10]+0x20u);
r[3]=R32(r[9]+0x10u);
r[0]=R32(r[3]+(r[4]<<2));
r[14]=0x32ea0u;f_196e8(c);
r[4]=r[4]+0x1u;
goto L_32e70;
L_32ea8: r[4]=r[4]+0x1u;
L_32eac: r[0]=R32(r[10]);
r[0]=r[0]+0x124u;
r[14]=0x32eb8u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_31b64;}
r[2]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32ea8;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x32ed8u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32eac;
L_32ee0: r[1]=0x1u;
r[0]=r[0]+0x124u;
r[14]=0x32eecu;f_4933c(c);
goto L_31b48;
L_32ef0: r[2]=R32(r[0]+r[1]);
r[1]=R32(r[2]+0x4u);
{uint32_t x=r[1],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_32f0c;}
r[2]=R32(r[2]+0x2cu);
{uint32_t x=r[2],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_32228;}
L_32f0c: r[9]=0x0u;
W32(r[10]+0xa7cu,r[9]);
goto L_32228;
L_32f18: r[12]=0x3u;
r[0]=R32(r[10]+0x14u);
r[2]=R32(r[10]);
r[1]=r[4];
r[3]=r[8];
W32(r[13],r[12]);
r[14]=0x32f34u;f_2ca3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_3234c;}
goto L_31b64;
L_32f40: r[1]=(r[5]<<2);
r[3]=(r[5]<<4);
r[12]=R32(r[10]);
r[0]=r[1]+r[3];
r[9]=r[0]+r[6];
r[14]=r[13]+0x38u;
r[0]=(uint32_t)(int16_t)R16(r[9]+0x4u);
r[1]=(uint32_t)(int16_t)R16(r[9]+0x8u);
r[3]=R32(r[12]+0x134u);
W32(r[13],r[14]);
r[14]=0x32f6cu;f_457c0(c);
goto L_32af0;
L_32f70: r[1]=0x2u;
r[0]=r[0]+0x124u;
r[14]=0x32f7cu;f_4933c(c);
goto L_31b48;
L_32f80: r[14]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_32f90: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31d24;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x32fa4u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_31d00;
L_32fac: r[0]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_32fbc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3259c;}
r[0]=r[4];
r[1]=0x2u;
r[14]=0x32fd0u;f_410f0(c);
r[4]=r[4]+0x1u;
goto L_32578;
L_32fd8: r[12]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_32fe8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_31e04;}
r[9]=R32(r[10]+0x20u);
r[3]=R32(r[9]+0x10u);
r[0]=R32(r[3]+(r[4]<<2));
r[14]=0x33000u;f_196e8(c);
r[4]=r[4]+0x1u;
goto L_31de0;
L_33008: r[12]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_32fbc;
L_3301c: r[2]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_32f90;
L_33030: r[1]=(uint32_t)(int16_t)r[4];
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
goto L_32fe8;
}
void f_33048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[0]+0xa44u);
r[3]=R32(r[0]+0xa48u);
r[5]=r[0];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_33064: r[1]=r[4];
r[0]=r[5];
r[14]=0x33070u;f_31714(c);
r[1]=R32(r[5]+0xa48u);
r[4]=r[4]+0x24u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_33064;}
r[3]=R32(r[5]+0xa44u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=r[3]+0x24u;
goto L_330a4;
L_33094: r[12]=r[2];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x24u;
if(Z){goto L_331cc;}
L_330a4: r[3]=R32(r[2]-0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_33094;}
r[0]=r[3]+0x1u;
W32(r[2]-0x20u,r[0]);
r[0]=R32(r[2]-0x24u);
r[12]=R32(r[0]+0x4u);
r[9]=r[12]-0x11u;
{uint32_t x=r[9],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_33140; case 1: goto L_33148; case 2: goto L_33148; case 3: goto L_33148; case 4: goto L_331dc; case 5: goto L_331e8; case 6: goto L_331f4; case 7: goto L_33148; case 8: goto L_33200; case 9: goto L_3320c; case 10: goto L_33218; case 11: goto L_33224; case 12: goto L_33148; case 13: goto L_33230; case 14: goto L_3323c; case 15: goto L_33248; case 16: goto L_33254; case 17: goto L_33260; case 18: goto L_3326c; case 19: goto L_33278; case 20: goto L_33284; case 21: goto L_33290; case 22: goto L_33148; case 23: goto L_3329c; case 24: goto L_33148; case 25: goto L_332a8; case 26: goto L_332b4; case 27: goto L_332c0; default: trap(c,0x330c8);}}
goto L_33148;
L_33140: r[3]=0x0u;
W8(r[5]+0xa55u,r[3]);
L_33148: r[3]=R32(r[0]+0x2cu);
r[0]=r[3]-0x11u;
{uint32_t x=r[0],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_332cc; case 1: goto L_33094; case 2: goto L_33094; case 3: goto L_33094; case 4: goto L_332d8; case 5: goto L_332e4; case 6: goto L_332f0; case 7: goto L_33094; case 8: goto L_332fc; case 9: goto L_33308; case 10: goto L_33314; case 11: goto L_33320; case 12: goto L_33094; case 13: goto L_3332c; case 14: goto L_33338; case 15: goto L_33344; case 16: goto L_33350; case 17: goto L_3335c; case 18: goto L_33368; case 19: goto L_33374; case 20: goto L_33380; case 21: goto L_3338c; case 22: goto L_33094; case 23: goto L_33398; case 24: goto L_33094; case 25: goto L_333a4; case 26: goto L_333b0; case 27: goto L_331d0; default: trap(c,0x33154);}}
goto L_33094;
L_331cc: {uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_331d0: r[9]=0x0u;
W8(r[5]+0xa64u,r[9]);
goto L_33094;
L_331dc: r[9]=0x0u;
W8(r[5]+0xa56u,r[9]);
goto L_33148;
L_331e8: r[12]=0x0u;
W8(r[5]+0xa54u,r[12]);
goto L_33148;
L_331f4: r[3]=0x0u;
W8(r[5]+0xa57u,r[3]);
goto L_33148;
L_33200: r[9]=0x0u;
W8(r[5]+0xa58u,r[9]);
goto L_33148;
L_3320c: r[12]=0x0u;
W8(r[5]+0xa59u,r[12]);
goto L_33148;
L_33218: r[3]=0x0u;
W8(r[5]+0xa5au,r[3]);
goto L_33148;
L_33224: r[9]=0x0u;
W8(r[5]+0xa5bu,r[9]);
goto L_33148;
L_33230: r[12]=0x0u;
W8(r[5]+0xa5cu,r[12]);
goto L_33148;
L_3323c: r[3]=0x0u;
W8(r[5]+0xa5du,r[3]);
goto L_33148;
L_33248: r[9]=0x0u;
W8(r[5]+0xa5eu,r[9]);
goto L_33148;
L_33254: r[12]=0x0u;
W8(r[5]+0xa5fu,r[12]);
goto L_33148;
L_33260: r[9]=0x0u;
W8(r[5]+0xa60u,r[9]);
goto L_33148;
L_3326c: r[12]=0x0u;
W8(r[5]+0xa61u,r[12]);
goto L_33148;
L_33278: r[3]=0x0u;
W8(r[5]+0xa65u,r[3]);
goto L_33148;
L_33284: r[9]=0x0u;
W8(r[5]+0xa66u,r[9]);
goto L_33148;
L_33290: r[3]=0x0u;
W8(r[5]+0xa67u,r[3]);
goto L_33148;
L_3329c: r[12]=0x0u;
W8(r[5]+0xa68u,r[12]);
goto L_33148;
L_332a8: r[3]=0x0u;
W8(r[5]+0xa62u,r[3]);
goto L_33148;
L_332b4: r[9]=0x0u;
W8(r[5]+0xa63u,r[9]);
goto L_33148;
L_332c0: r[12]=0x0u;
W8(r[5]+0xa64u,r[12]);
goto L_33148;
L_332cc: r[9]=0x0u;
W8(r[5]+0xa55u,r[9]);
goto L_33094;
L_332d8: r[12]=0x0u;
W8(r[5]+0xa56u,r[12]);
goto L_33094;
L_332e4: r[0]=0x0u;
W8(r[5]+0xa54u,r[0]);
goto L_33094;
L_332f0: r[3]=0x0u;
W8(r[5]+0xa57u,r[3]);
goto L_33094;
L_332fc: r[9]=0x0u;
W8(r[5]+0xa58u,r[9]);
goto L_33094;
L_33308: r[12]=0x0u;
W8(r[5]+0xa59u,r[12]);
goto L_33094;
L_33314: r[0]=0x0u;
W8(r[5]+0xa5au,r[0]);
goto L_33094;
L_33320: r[3]=0x0u;
W8(r[5]+0xa5bu,r[3]);
goto L_33094;
L_3332c: r[9]=0x0u;
W8(r[5]+0xa5cu,r[9]);
goto L_33094;
L_33338: r[12]=0x0u;
W8(r[5]+0xa5du,r[12]);
goto L_33094;
L_33344: r[0]=0x0u;
W8(r[5]+0xa5eu,r[0]);
goto L_33094;
L_33350: r[3]=0x0u;
W8(r[5]+0xa5fu,r[3]);
goto L_33094;
L_3335c: r[12]=0x0u;
W8(r[5]+0xa60u,r[12]);
goto L_33094;
L_33368: r[0]=0x0u;
W8(r[5]+0xa61u,r[0]);
goto L_33094;
L_33374: r[3]=0x0u;
W8(r[5]+0xa65u,r[3]);
goto L_33094;
L_33380: r[9]=0x0u;
W8(r[5]+0xa66u,r[9]);
goto L_33094;
L_3338c: r[9]=0x0u;
W8(r[5]+0xa67u,r[9]);
goto L_33094;
L_33398: r[12]=0x0u;
W8(r[5]+0xa68u,r[12]);
goto L_33094;
L_333a4: r[0]=0x0u;
W8(r[5]+0xa62u,r[0]);
goto L_33094;
L_333b0: r[3]=0x0u;
W8(r[5]+0xa63u,r[3]);
goto L_33094;
}
void f_333bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x0u;
r[3]=R32(r[4]+0xa50u);
W8(r[4]+0xa8au,r[0]);
r[12]=R32(r[4]+0xa48u);
r[0]=R32(r[4]+0xa44u);
r[1]=r[3]+0x1u;
W32(r[4]+0xa50u,r[1]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33530;}
r[1]=R32(r[0]+0x14u);
r[3]=r[12]-r[0];
r[2]=r[3]-0x24u;
r[3]=r[1]+0x88u;
W32(r[0]+0x14u,r[3]);
r[3]=r[0]+0x24u;
r[9]=(r[2]>>2);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_3352c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_334c0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_334a8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33498;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33488;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33478;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33468;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x14u);}
if(!Z){r[2]=r[2]+0x88u;}
if(!Z){W32(r[3]+0x14u,r[2]);}
if(!Z){r[3]=r[0]+0x48u;}
r[1]=R32(r[3]+0x14u);
r[0]=r[1]+0x88u;
W32(r[3]+0x14u,r[0]);
r[3]=r[3]+0x24u;
L_33468: r[2]=R32(r[3]+0x14u);
r[9]=r[2]+0x88u;
W32(r[3]+0x14u,r[9]);
r[3]=r[3]+0x24u;
L_33478: r[1]=R32(r[3]+0x14u);
r[0]=r[1]+0x88u;
W32(r[3]+0x14u,r[0]);
r[3]=r[3]+0x24u;
L_33488: r[2]=R32(r[3]+0x14u);
r[9]=r[2]+0x88u;
W32(r[3]+0x14u,r[9]);
r[3]=r[3]+0x24u;
L_33498: r[1]=R32(r[3]+0x14u);
r[0]=r[1]+0x88u;
W32(r[3]+0x14u,r[0]);
r[3]=r[3]+0x24u;
L_334a8: r[2]=R32(r[3]+0x14u);
r[9]=r[2]+0x88u;
W32(r[3]+0x14u,r[9]);
r[3]=r[3]+0x24u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3352c;}
L_334c0: r[2]=R32(r[3]+0x14u);
r[1]=R32(r[3]+0x38u);
r[9]=r[2]+0x88u;
r[0]=r[1]+0x88u;
r[2]=R32(r[3]+0x5cu);
r[1]=R32(r[3]+0x80u);
W32(r[3]+0x14u,r[9]);
W32(r[3]+0x38u,r[0]);
r[9]=r[2]+0x88u;
r[0]=r[1]+0x88u;
r[2]=R32(r[3]+0xa4u);
r[1]=R32(r[3]+0xc8u);
W32(r[3]+0x5cu,r[9]);
W32(r[3]+0x80u,r[0]);
r[9]=r[2]+0x88u;
r[0]=r[1]+0x88u;
r[2]=R32(r[3]+0xecu);
r[1]=R32(r[3]+0x110u);
W32(r[3]+0xa4u,r[9]);
W32(r[3]+0xc8u,r[0]);
r[9]=r[2]+0x88u;
r[0]=r[1]+0x88u;
W32(r[3]+0xecu,r[9]);
W32(r[3]+0x110u,r[0]);
r[3]=r[3]+0x120u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_334c0;}
L_3352c: r[1]=R32(r[4]+0xa50u);
L_33530: r[12]=0x8d3dcb09u;
r[3]=(uint32_t)((int32_t)r[1]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[2]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=r[12]+r[1];
r[12]=(uint32_t)((int32_t)r[9]>>4)-r[3];
r[0]=(r[12]<<5);
r[2]=r[0]-(r[12]<<2);
r[9]=r[2]+r[12];
r[3]=r[1]-r[9];
{uint32_t x=r[3],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_336b8;}
{uint32_t x=r[3],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4];
r[14]=0x3356cu;f_33048(c);
r[1]=R32(r[4]+0xa44u);
r[0]=R32(r[4]+0xa48u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=r[0]-r[1];
r[3]=r[2]-0x24u;
r[12]=(r[3]>>2);
r[3]=r[1]+0x24u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x7u;
r[12]=0x0u;
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33648;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33630;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33620;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33610;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33600;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_335f0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x1cu,r[12]);}
if(!Z){W32(r[3]+0x18u,r[12]);}
if(!Z){r[3]=r[1]+0x48u;}
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[3]=r[3]+0x24u;
L_335f0: r[1]=0x0u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x18u,r[1]);
r[3]=r[3]+0x24u;
L_33600: r[9]=0x0u;
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x18u,r[9]);
r[3]=r[3]+0x24u;
L_33610: r[12]=0x0u;
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[3]=r[3]+0x24u;
L_33620: r[2]=0x0u;
W32(r[3]+0x1cu,r[2]);
W32(r[3]+0x18u,r[2]);
r[3]=r[3]+0x24u;
L_33630: r[1]=0x0u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x18u,r[1]);
r[3]=r[3]+0x24u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_33648: r[9]=r[3]+0x24u;
r[12]=0x0u;
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[1]=r[3]+0x48u;
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
r[2]=r[3]+0x6cu;
r[9]=r[3]+0x90u;
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
W32(r[2]+0x1cu,r[12]);
W32(r[2]+0x18u,r[12]);
r[1]=r[3]+0xb4u;
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
r[2]=r[3]+0xd8u;
r[9]=r[3]+0xfcu;
r[3]=r[3]+0x120u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
W32(r[2]+0x1cu,r[12]);
W32(r[2]+0x18u,r[12]);
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
if(!Z){goto L_33648;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_336b8: r[0]=r[4];
r[14]=0x336c0u;f_2e694(c);
r[0]=r[4];
r[14]=0x336c8u;f_33048(c);
r[1]=R32(r[4]+0xa44u);
r[0]=R32(r[4]+0xa48u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[12]=r[0]-r[1];
r[3]=R32(r[1]+0x4u);
r[2]=r[12]-0x24u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[2]>>2);
r[2]=r[9]&0x7u;
if(Z){goto L_33980;}
L_336f4: r[3]=r[1]+0x24u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33858;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33798;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33788;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33778;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33768;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33758;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33748;}
r[9]=R32(r[3]+0x4u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33930;}
L_33744: r[3]=r[3]+0x24u;
L_33748: r[1]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33908;}
L_33754: r[3]=r[3]+0x24u;
L_33758: r[2]=R32(r[3]+0x4u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_338e0;}
L_33764: r[3]=r[3]+0x24u;
L_33768: r[12]=R32(r[3]+0x4u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_338b8;}
L_33774: r[3]=r[3]+0x24u;
L_33778: r[9]=R32(r[3]+0x4u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33890;}
L_33784: r[3]=r[3]+0x24u;
L_33788: r[1]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33868;}
L_33794: r[3]=r[3]+0x24u;
L_33798: r[2]=R32(r[3]+0x4u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33a98;}
L_337a4: r[3]=r[3]+0x24u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_33858;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_337b4: r[2]=R32(r[3]);
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[12]);
r[9]=R32(r[2]+0x30u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[9]);
L_337d8: r[9]=R32(r[3]+0x28u);
r[1]=r[3]+0x24u;
r[12]=r[3]+0x24u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33a70;}
L_337ec: r[3]=R32(r[1]+0x28u);
r[12]=r[1]+0x24u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33a48;}
L_337fc: r[2]=R32(r[1]+0x4cu);
r[12]=r[1]+0x48u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33a20;}
L_3380c: r[9]=R32(r[1]+0x70u);
r[12]=r[1]+0x6cu;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_339f8;}
L_3381c: r[3]=R32(r[1]+0x94u);
r[12]=r[1]+0x90u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_339d0;}
L_3382c: r[2]=R32(r[1]+0xb8u);
r[12]=r[1]+0xb4u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_339a8;}
L_3383c: r[9]=R32(r[1]+0xdcu);
r[12]=r[1]+0xd8u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33958;}
L_3384c: r[3]=r[1]+0xfcu;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_33858: r[1]=R32(r[3]+0x4u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_337d8;}
goto L_337b4;
L_33868: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33794;
L_33890: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33784;
L_338b8: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33774;
L_338e0: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33764;
L_33908: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33754;
L_33930: r[2]=R32(r[1]+0x24u);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_33744;
L_33958: r[3]=R32(r[1]+0xd8u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_3384c;
L_33980: r[3]=R32(r[1]);
r[12]=R32(r[3]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[3]+0xcu);}
W32(r[1]+0x18u,r[12]);
r[12]=R32(r[3]+0x30u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[3]+0x34u);}
W32(r[1]+0x1cu,r[12]);
goto L_336f4;
L_339a8: r[3]=R32(r[1]+0xb4u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_3383c;
L_339d0: r[3]=R32(r[1]+0x90u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_3382c;
L_339f8: r[3]=R32(r[1]+0x6cu);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_3381c;
L_33a20: r[3]=R32(r[1]+0x48u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_3380c;
L_33a48: r[3]=R32(r[1]+0x24u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_337fc;
L_33a70: r[3]=R32(r[3]+0x24u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0xcu);}
W32(r[12]+0x18u,r[2]);
r[2]=R32(r[3]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[3]+0x34u);}
W32(r[12]+0x1cu,r[2]);
goto L_337ec;
L_33a98: r[2]=R32(r[3]);
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0xcu);}
W32(r[3]+0x18u,r[1]);
r[1]=R32(r[2]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x34u);}
W32(r[3]+0x1cu,r[1]);
goto L_337a4;
}
void f_33ac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=R32(r[0]+0xa44u);
r[12]=R32(r[0]+0xa48u);
r[3]=0x1u;
r[4]=r[0];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[0]+0xa8au,r[3]);
if(Z){goto L_33c20;}
r[0]=r[12]-r[1];
r[2]=r[0]-0x24u;
r[0]=0x0u;
r[3]=(r[2]>>2);
r[2]=r[3]&0x7u;
r[3]=r[1]+0x24u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x1cu,r[0]);
W32(r[1]+0x18u,r[0]);
if(Z){goto L_33c20;}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33bb4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33b9c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33b8c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33b7c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33b6c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33b5c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x1cu,r[0]);}
if(!Z){W32(r[3]+0x18u,r[0]);}
if(!Z){r[3]=r[1]+0x48u;}
W32(r[3]+0x1cu,r[0]);
W32(r[3]+0x18u,r[0]);
r[3]=r[3]+0x24u;
L_33b5c: r[14]=0x0u;
W32(r[3]+0x1cu,r[14]);
W32(r[3]+0x18u,r[14]);
r[3]=r[3]+0x24u;
L_33b6c: r[9]=0x0u;
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x18u,r[9]);
r[3]=r[3]+0x24u;
L_33b7c: r[1]=0x0u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x18u,r[1]);
r[3]=r[3]+0x24u;
L_33b8c: r[2]=0x0u;
W32(r[3]+0x1cu,r[2]);
W32(r[3]+0x18u,r[2]);
r[3]=r[3]+0x24u;
L_33b9c: r[0]=0x0u;
W32(r[3]+0x1cu,r[0]);
W32(r[3]+0x18u,r[0]);
r[3]=r[3]+0x24u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33c20;}
L_33bb4: r[2]=r[3]+0x24u;
r[1]=r[3]+0x48u;
r[14]=r[3]+0x6cu;
r[9]=0x0u;
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x18u,r[9]);
r[0]=r[3]+0x90u;
W32(r[2]+0x1cu,r[9]);
W32(r[2]+0x18u,r[9]);
W32(r[1]+0x1cu,r[9]);
W32(r[1]+0x18u,r[9]);
r[2]=r[3]+0xb4u;
W32(r[14]+0x1cu,r[9]);
W32(r[14]+0x18u,r[9]);
r[1]=r[3]+0xd8u;
r[14]=r[3]+0xfcu;
r[3]=r[3]+0x120u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0x18u,r[9]);
W32(r[2]+0x1cu,r[9]);
W32(r[2]+0x18u,r[9]);
W32(r[1]+0x1cu,r[9]);
W32(r[1]+0x18u,r[9]);
W32(r[14]+0x1cu,r[9]);
W32(r[14]+0x18u,r[9]);
if(!Z){goto L_33bb4;}
L_33c20: r[0]=r[4];
r[14]=0x33c28u;f_2e694(c);
r[1]=R32(r[4]+0xa44u);
r[12]=R32(r[4]+0xa48u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33db8;}
r[2]=R32(r[1]);
r[14]=r[12]-r[1];
r[0]=r[14]-0x24u;
r[3]=R32(r[2]+0x4u);
r[14]=R32(r[2]+0x2cu);
r[2]=r[1]+0x24u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[0]>>2);
if(Z){r[3]=0x3e7u;}
r[0]=r[9]&0x3u;
if(Z){W32(r[1]+0x18u,r[3]);}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[1]+0x1cu,r[3]);}
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33db8;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33d10;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33ce0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33cb8;}
r[9]=R32(r[1]+0x24u);
r[0]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x18u,r[3]);}
r[3]=R32(r[9]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x1cu,r[3]);}
r[2]=r[1]+0x48u;
L_33cb8: r[1]=R32(r[2]);
r[3]=R32(r[1]+0x4u);
r[14]=R32(r[1]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x18u,r[3]);}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x1cu,r[3]);}
r[2]=r[2]+0x24u;
L_33ce0: r[0]=R32(r[2]);
r[14]=R32(r[0]+0x4u);
r[9]=R32(r[0]+0x2cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x18u,r[3]);}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x1cu,r[3]);}
r[2]=r[2]+0x24u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33db8;}
L_33d10: r[1]=R32(r[2]);
r[9]=R32(r[1]+0x4u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[2]+0x24u);
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[2]+0x18u,r[3]);}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[9]+0x4u);
if(Z){r[3]=0x3e7u;}
r[14]=R32(r[9]+0x2cu);
r[0]=r[2]+0x24u;
if(Z){W32(r[2]+0x1cu,r[3]);}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[2]+0x48u);
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[0]+0x18u,r[3]);}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[1]+0x2cu);
if(Z){r[3]=0x3e7u;}
r[14]=r[2]+0x48u;
if(Z){W32(r[0]+0x1cu,r[3]);}
r[3]=R32(r[1]+0x4u);
r[1]=R32(r[2]+0x6cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
r[0]=R32(r[1]+0x4u);
if(Z){W32(r[14]+0x18u,r[3]);}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x6cu;
if(Z){r[3]=0x3e7u;}
r[2]=r[2]+0x90u;
if(Z){W32(r[14]+0x1cu,r[3]);}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[9]+0x18u,r[3]);}
r[3]=R32(r[1]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x3e7u;}
if(Z){W32(r[9]+0x1cu,r[3]);}
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_33d10;}
L_33db8: r[0]=r[4];
r[14]=0x33dc0u;f_33048(c);
r[1]=R32(r[4]+0xa44u);
r[0]=R32(r[4]+0xa48u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=r[0]-r[1];
r[2]=r[3]-0x24u;
r[3]=r[1]+0x24u;
r[12]=(r[2]>>2);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x7u;
r[12]=0x0u;
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e9c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e84;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e74;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e64;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e54;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33e44;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x1cu,r[12]);}
if(!Z){W32(r[3]+0x18u,r[12]);}
if(!Z){r[3]=r[1]+0x48u;}
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[3]=r[3]+0x24u;
L_33e44: r[1]=0x0u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x18u,r[1]);
r[3]=r[3]+0x24u;
L_33e54: r[9]=0x0u;
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x18u,r[9]);
r[3]=r[3]+0x24u;
L_33e64: r[12]=0x0u;
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[3]=r[3]+0x24u;
L_33e74: r[2]=0x0u;
W32(r[3]+0x1cu,r[2]);
W32(r[3]+0x18u,r[2]);
r[3]=r[3]+0x24u;
L_33e84: r[1]=0x0u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x18u,r[1]);
r[3]=r[3]+0x24u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_33e9c: r[9]=r[3]+0x24u;
r[12]=0x0u;
W32(r[3]+0x1cu,r[12]);
W32(r[3]+0x18u,r[12]);
r[1]=r[3]+0x48u;
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
r[2]=r[3]+0x6cu;
r[9]=r[3]+0x90u;
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
W32(r[2]+0x1cu,r[12]);
W32(r[2]+0x18u,r[12]);
r[1]=r[3]+0xb4u;
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
r[2]=r[3]+0xd8u;
r[9]=r[3]+0xfcu;
r[3]=r[3]+0x120u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x1cu,r[12]);
W32(r[1]+0x18u,r[12]);
W32(r[2]+0x1cu,r[12]);
W32(r[2]+0x18u,r[12]);
W32(r[9]+0x1cu,r[12]);
W32(r[9]+0x18u,r[12]);
if(!Z){goto L_33e9c;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_33f10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[0];r[2]=R32(t+0);r[6]=R32(t+4);}
r[3]=R32(r[0]+0x8u);
r[4]=r[6]+r[0];
W32(r[1],r[0]);
r[6]=r[0]+r[3];
r[1]=r[2]+r[0];
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[4]);W32(t+8,r[6]);}
r[0]=R32(r[2]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_341fc;}
r[3]=r[0]-0x1u;
r[2]=r[1]+0x4u;
r[1]=0x0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]&0x7u;
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[1]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if((Z||N!=V)){goto L_341fc;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_340d0;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_340a0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34078;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34050;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34028;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34000;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_33fd8;}
r[12]=r[0]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_33fd8: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_34000: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_34028: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_34050: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_34078: r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0];
L_340a0: r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
r[1]=r[1]+0x1u;
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if((Z||N!=V)){goto L_341fc;}
L_340d0: r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[9]=r[1]+0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
r[12]=r[9]+0x1u;
r[1]=r[0]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[9]+0x2u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
r[1]=r[9]+0x3u;
r[12]=r[0]-0x1u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[12]=r[9]+0x4u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
r[1]=r[0]-0x1u;
r[12]=r[9]+0x5u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
r[1]=r[9]+0x6u;
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[2]+0x2d4u);}
r[1]=r[9]+0x7u;
if((Z||N!=V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x2d4u,r[3]);}
if((!Z&&N==V)){r[2]=r[3];}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if((!Z&&N==V)){goto L_340d0;}
L_341fc: r[12]=R32(r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_343c0;}
r[1]=R32(r[4]+0xcu);
r[14]=0x0u;
r[9]=r[12]-0x1u;
r[3]=r[4]+0x4u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+r[3];
W32(r[3]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
r[1]=r[14]+0x1u;
if((Z||N!=V)){W32(r[3]+0xcu,r[14]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]&0x3u;
if((Z||N!=V)){goto L_343c0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_342f8;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_342c0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34290;}
r[2]=R32(r[3]+0x8u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
L_34290: r[2]=R32(r[3]+0x8u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[9]);
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
L_342c0: r[2]=R32(r[3]+0x8u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
W32(r[3]+0x8u,r[9]);
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_343c0;}
L_342f8: r[9]=R32(r[3]+0x8u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+r[3];
W32(r[3]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[0]=r[1]+0x1u;
r[2]=R32(r[3]+0x8u);
r[1]=r[12]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
W32(r[3]+0x8u,r[9]);
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
r[2]=R32(r[3]+0x8u);
r[1]=r[0]+0x1u;
r[9]=r[2]+r[3];
r[2]=r[12]-0x1u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[9]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
r[1]=r[0]+0x2u;
r[9]=R32(r[3]+0x8u);
r[2]=r[9]+r[3];
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x8u,r[2]);
if((!Z&&N==V)){r[2]=R32(r[3]+0xcu);}
if((Z||N!=V)){r[2]=0x0u;}
r[1]=r[0]+0x3u;
if((!Z&&N==V)){r[2]=r[3]+r[2];}
if((!Z&&N==V)){W32(r[3]+0xcu,r[2]);}
if((Z||N!=V)){W32(r[3]+0xcu,r[2]);}
if((!Z&&N==V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_342f8;}
L_343c0: r[1]=R32(r[6]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=r[6]+0x4u;
r[5]=0x0u;
L_343d4: r[0]=r[4];
r[14]=0x343dcu;f_8f3bc(c);
r[12]=R32(r[6]);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x8u);}
r[5]=r[5]+0x1u;
if((Z||N!=V)){W32(r[4]+0x8u,r[3]);}
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x8u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_343d4;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_34410(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
return;
}
void f_34418(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W8(r[0]+0x11u,r[3]);
return;
}
void f_34424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0x11u,r[3]);
return;
}
void f_34430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x8u;
r[3]=R32(r[1]+0x28u);
r[9]=0x0u;
r[1]=r[9]-0x1u;
r[2]=0x2u;
r[12]=R32(r[3]+0x1cu);
W32(r[13],r[9]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x4u,r[12]);
W32(r[13]+0x4u,r[1]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W8(r[0]+0x10u,r[9]);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
r[3]=0x1u;
W8(r[0]+0x11u,r[3]);
r[13]=r[13]+0x8u;
return;
}
void f_34478(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=r[1];
r[1]=r[2];
r[2]=r[13];
r[14]=0x34498u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_344cc;}
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_344d4;}
L_344ac: r[0]=R8(r[4]+0x11u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[4]+0x18u,r[3]);}
L_344bc: r[1]=R32(r[13]);
r[2]=0x2u;
W32(r[4]+0x14u,r[2]);
W32(r[4]+0x4u,r[1]);
L_344cc: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_344d4: r[0]=R32(r[4]+0x4u);
r[1]=R32(r[13]);
r[14]=0x344e0u;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_344bc;}
goto L_344ac;
}
void f_344ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=r[1];
r[1]=r[2];
r[2]=r[13]+0x8u;
r[14]=0x3450cu;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3455c;}
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34564;}
L_34520: r[0]=R8(r[4]+0x11u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[4]+0x18u,r[3]);}
L_34530: r[9]=0x0u;
r[1]=r[9]-0x1u;
r[3]=0x1u;
W32(r[13],r[9]);
W32(r[13]+0x4u,r[1]);
W32(r[4]+0x14u,r[3]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[13]+0x8u);
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
W32(r[4]+0x4u,r[12]);
L_3455c: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_34564: r[0]=R32(r[4]+0x4u);
r[1]=R32(r[13]+0x8u);
r[14]=0x34570u;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_34530;}
goto L_34520;
}
void f_3457c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=r[1];
r[1]=r[2];
r[2]=r[13];
r[14]=0x3459cu;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_345d0;}
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_345d8;}
L_345b0: r[0]=R8(r[4]+0x11u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[4]+0x18u,r[3]);}
L_345c0: r[1]=R32(r[13]);
r[2]=0x0u;
W32(r[4]+0x14u,r[2]);
W32(r[4]+0x4u,r[1]);
L_345d0: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_345d8: r[0]=R32(r[4]+0x4u);
r[1]=R32(r[13]);
r[14]=0x345e4u;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_345c0;}
goto L_345b0;
}
void f_345f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[3]=R32(r[0]+0x14u);
r[5]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(Z){goto L_34664;}
L_34614: r[3]=R8(r[5]+0x11u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[5]+0x18u,r[3]);}
L_34624: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0x3u;
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[4];}
W32(r[5]+0x14u,r[1]);
W32(r[13],r[4]);
if(!Z){r[3]=R32(r[4]);}
if(!Z){r[14]=0x34648u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
W32(r[5]+0x4u,r[6]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x8u,r[0]);
W32(r[5]+0xcu,r[1]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_34664: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[1];}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[1]);}
W32(r[13]+0x8u,r[1]);
if(!Z){r[14]=0x34680u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[1]=r[13]+0x8u;
r[2]=R32(r[5]+0x8u);
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34614;}
r[12]=R32(r[5]+0xcu);
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34614;}
goto L_34624;
}
void f_346ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_346d0;}
L_346c8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_346d0: r[1]=R32(r[0]);
r[14]=0x346dcu;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_346c8;}
r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[2]=R32(r[0]);
r[14]=0x346fcu;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_346c8;}
r[0]=R32(r[4]+0x8u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_3470c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34744;}
r[1]=R32(r[0]);
r[14]=0x34738u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_347f8;}
L_34744: r[12]=0x0u;
r[9]=r[12]-0x1u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[9]);
r[0]=r[13]+0x8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
L_34764: r[3]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34790;}
L_34770: r[0]=R8(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34788;}
L_3477c: r[0]=0x1u;
r[12]=0x0u;
W8(r[4]+0x18u,r[12]);
L_34788: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_34790: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34770;}
r[2]=R32(r[0]);
r[14]=0x347a8u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34770;}
r[6]=R8(r[4]+0x10u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34770;}
r[14]=R32(r[5]+0x28u);
r[1]=R32(r[4]+0x4u);
r[0]=R32(r[14]+0x1cu);
r[14]=0x347d0u;f_466e8(c);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_34770;}
r[9]=~0x0u;
{uint32_t t=r[13];W32(t+0,r[6]);W32(t+4,r[9]);}
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=0x1u;
W8(r[4]+0x18u,r[0]);
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
goto L_3477c;
L_347f8: r[0]=R32(r[4]+0x8u);
r[1]=R32(r[5]+0x2cu);
r[2]=R32(r[0]);
r[14]=0x3480cu;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34764;}
goto L_34744;
}
void f_34818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x14u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[6]=r[2];
if(Z){goto L_348c0;}
r[0]=R8(r[0]+0x11u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_348c0;}
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34870;}
r[2]=R32(r[0]);
r[14]=0x34864u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_348c0;}
L_34870: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x34884u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_348c0;}
r[1]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0x348a0u;
calli(c,R32(r[1]+0x4u));
r[3]=0x0u;
r[12]=r[3]+0x1u;
W8(r[4]+0x10u,r[3]);
W8(r[4]+0x18u,r[12]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
L_348c0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_348c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x14u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[6]=r[2];
if(Z){goto L_3496c;}
r[0]=R8(r[0]+0x11u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3496c;}
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34920;}
r[2]=R32(r[0]);
r[14]=0x34914u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34974;}
L_34920: r[12]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x34934u;
calli(c,R32(r[12]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3496c;}
r[1]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0x34950u;
calli(c,R32(r[1]+0x4u));
r[3]=0x1u;
W8(r[4]+0x10u,r[3]);
W8(r[4]+0x18u,r[3]);
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
L_3496c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_34974: r[9]=R8(r[4]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34920;}
goto L_3496c;
}
void f_34984(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[8]=r[1];
r[0]=R32(r[0]+0x24u);
r[1]=r[5];
r[10]=r[2];
r[14]=0x349a8u;f_4faf4(c);
r[0]=R32(r[5]+0x24u);
r[6]=R8(r[0]+0x234u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_349c0;}
L_349b8: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_349c0: r[1]=0x38u;
r[14]=0x349c8u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_349b8;}
r[9]=0xf74a8u;
r[0]=0xf74a4u;
r[14]=0xf7db0u;
r[3]=~0x0u;
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
r[0]=R32(r[0]);
r[1]=r[2]+0x8u;
W32(r[4]+0x1cu,r[1]);
r[1]=r[4]+0x4u;
W32(r[4],r[14]);
W32(r[4]+0x4u,r[12]);
W32(r[4]+0x28u,r[3]);
W32(r[4]+0x24u,r[6]);
r[14]=0x34a0cu;f_af3d8(c);
r[6]=r[4]+0x1cu;
r[0]=r[4]+0x1cu;
r[1]=r[5];
W32(r[4]+0x10u,r[8]);
W32(r[4]+0x14u,r[10]);
W32(r[4]+0x18u,r[5]);
r[14]=0x34a28u;f_34430(c);
r[1]=R32(r[5]+0x2cu);
r[0]=r[6];
r[14]=0x34a34u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_34a50;}
r[0]=r[5];
r[2]=R32(r[4]+0x10u);
r[3]=0xee7dcu;
r[14]=0x34a4cu;f_42ab0(c);
goto L_349b8;
L_34a50: r[0]=R32(r[5]+0x28u);
r[8]=R32(r[0]+0x1cu);
r[0]=R32(r[4]+0x14u);
r[1]=r[8];
r[2]=R32(r[0]);
r[14]=0x34a6cu;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[5]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0x34a78u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_34ac0;}
r[1]=r[8];
r[0]=R32(r[4]+0x14u);
r[14]=0x34a8cu;f_26020(c);
r[8]=r[0];
r[0]=r[6];
r[14]=0x34a98u;f_34410(c);
r[1]=r[8];
r[14]=0x34aa0u;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_34ac0;}
r[0]=r[5];
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0x10u);
r[3]=r[8];
r[14]=0x34abcu;f_d634(c);
goto L_349b8;
L_34ac0: r[0]=r[6];
r[14]=0x34ac8u;f_34410(c);
r[8]=r[0];
r[1]=r[8];
r[0]=r[5];
r[14]=0x34ad8u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_34b04;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0x34af0u;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0x34b00u;f_4cd44(c);
goto L_349b8;
L_34b04: r[0]=r[5];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0x34b14u;f_257e8(c);
goto L_349b8;
}
void f_34b28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[6]=R32(r[0]+0x34u);
r[4]=r[0];
r[5]=R32(r[4]+0x38u);
r[0]=R32(r[6]+0x8u);
r[6]=r[4]+0x28u;
r[2]=r[6];
r[1]=R32(r[5]+0x40u);
r[5]=0x0u;
r[9]=R32(r[0]);
r[3]=r[5];
W32(r[13],r[5]);
r[14]=0x34b68u;
calli(c,R32(r[9]+0xcu));
r[2]=R32(r[4]+0x34u);
r[1]=R32(r[4]+0x38u);
r[3]=0x1u;
r[0]=R32(r[2]+0xcu);
r[2]=R32(r[1]+0x14u);
r[1]=r[6];
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[5];
r[14]=0x34b94u;
calli(c,R32(r[12]+0x10u));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_34b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x34u);
r[1]=0x1923du;
r[12]=R32(r[0]+0x2cu);
W32(r[0]+0x44u,r[1]);
r[1]=R32(r[2]+0x8u);
r[3]=r[12]-0xfu;
r[9]=r[12]-0xaeu;
r[12]=R32(r[0]+0x38u);
r[14]=R32(r[1]);
W32(r[0]+0x2cu,r[3]);
r[3]=0x0u;
W32(r[0]+0x48u,r[3]);
W32(r[0]+0x40u,r[9]);
r[2]=r[0]+0xcu;
r[14]=R32(r[14]+0x14u);
r[0]=r[1];
r[1]=R32(r[12]+0x3cu);
r[12]=r[14];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_34bf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_34bfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[4]);W32(t+4,r[5]);r[13]-=8;}
r[1]=R32(r[0]+0x3cu);
r[4]=0xf82fcu;
r[2]=0x0u;
W32(r[0]+0x48u,r[2]);
r[3]=(r[1]<<4);
r[2]=0x245385u;
r[5]=r[3]-(r[1]<<2);
r[12]=r[5]+r[4];
r[9]=R32(r[12]-0x4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[2]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[3]=r[5];
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[12]=r[3]+0x0u+C;
r[4]=(r[5]>>12);
r[4]=r[4]|(r[12]<<20);
r[3]=R32(r[0]+0x2cu);
r[9]=r[4]+(r[4]>>31);
r[5]=(uint32_t)((int32_t)r[12]>>12);
r[2]=(uint32_t)((int32_t)r[9]>>1);
r[1]=0x0u-r[2];
W32(r[0]+0x44u,r[1]);
W32(r[0]+0x40u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[4]=R32(t+0);r[5]=R32(t+4);}
return;
}
void f_34c68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_34c70;
L_34c70: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=R32(r[0]+0x3cu);
r[4]=r[0];
r[5]=r[12]+0x1u;
W32(r[0]+0x3cu,r[5]);
r[6]=(r[12]<<4);
r[5]=0xf82fcu;
r[2]=r[6]-(r[12]<<2);
r[8]=(r[12]<<2);
r[9]=r[2]+r[5];
r[0]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[0]=r[4]+r[3];}
if(!Z){r[1]=R32(r[4]+r[3]);}
if(!Z){r[3]=R32(r[2]+r[5]);}
if(Z){r[3]=R32(r[2]+r[5]);}
if(Z){r[0]=r[4]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[3]=R32(r[1]+r[3]);}
{uint32_t t=r[3];r[14]=0x34cc8u;calli(c,t);}
r[1]=r[6]-r[8];
r[0]=r[1]+r[5];
r[3]=R32(r[0]+0x8u);
W32(r[4]+0x8u,r[3]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_34c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=R32(r[0]+0x3cu);
r[4]=r[0];
r[5]=r[12]+0x1u;
W32(r[0]+0x3cu,r[5]);
r[6]=(r[12]<<4);
r[5]=0xf82fcu;
r[2]=r[6]-(r[12]<<2);
r[8]=(r[12]<<2);
r[9]=r[2]+r[5];
r[0]=R32(r[9]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[0]=r[4]+r[3];}
if(!Z){r[1]=R32(r[4]+r[3]);}
if(!Z){r[3]=R32(r[2]+r[5]);}
if(Z){r[3]=R32(r[2]+r[5]);}
if(Z){r[0]=r[4]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[3]=R32(r[1]+r[3]);}
{uint32_t t=r[3];r[14]=0x34cc8u;calli(c,t);}
r[1]=r[6]-r[8];
r[0]=r[1]+r[5];
r[3]=R32(r[0]+0x8u);
W32(r[4]+0x8u,r[3]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_34ce4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3]-r[1];}
if((N!=V)){W32(r[0]+0x8u,r[1]);}
if((N!=V)){return;}
r[3]=R32(r[0]+0x4u);
r[1]=0x0u;
W32(r[0]+0x8u,r[1]);
r[0]=r[0]+0x4u;
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_34d18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[4]=r[3];
L_34d30: r[0]=R32(r[4]+0x50u);
r[1]=0x88u;
r[2]=R32(r[0]);
r[14]=0x34d44u;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[4]+0x54u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3];
if(!Z){goto L_34d30;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_34d58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_34d60;
L_34d60: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=R32(r[0]+0x28u);
r[5]=0x245385u;
r[8]=0x0u;
W32(r[2],r[10]);
r[4]=R32(r[0]+0x48u);
r[6]=r[5];
r[10]=r[4];
r[11]=(uint32_t)((int32_t)r[10]>>31);
{uint64_t t=(uint64_t)r[6]*r[10];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[9]=r[8]*r[10]+r[5];
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[12]=r[6]*r[11]+r[9];
r[8]=(r[4]>>12);
r[5]=r[12]+0x0u+C;
r[14]=r[8]|(r[5]<<20);
r[4]=r[14];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[9]=r[4];
r[6]=r[5];
{uint64_t t=(uint64_t)r[9]*r[10];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[12]=r[6]*r[10]+r[5];
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[8]=r[9]*r[11]+r[12];
r[6]=R32(r[0]+0x44u);
r[5]=r[8]+0x0u+C;
r[9]=(r[14]>>12);
r[4]=r[9]|(r[5]<<20);
r[12]=r[10];
r[14]=r[4]+(r[4]>>31);
r[4]=r[6];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[6]=r[11];
{uint64_t t=(uint64_t)r[12]*r[4];r[10]=(uint32_t)t;r[11]=(uint32_t)(t>>32);}
r[11]=r[6]*r[4]+r[11];
{uint32_t x=r[10],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[11]=r[12]*r[5]+r[11];
r[8]=(r[4]>>12);
r[5]=r[11]+0x0u+C;
r[8]=r[8]|(r[5]<<20);
r[9]=r[8]+(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[0]+0x40u);
r[12]=r[14]+(uint32_t)((int32_t)r[9]>>12);
W32(r[2]+0x4u,r[12]);
r[2]=0x0u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
if(!Z){goto L_34e44;}
r[1]=R32(r[0]+0x3cu);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
L_34e3c: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_34e44: r[2]=R32(r[0]+0x3cu);
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
goto L_34e3c;
}
void f_34d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=R32(r[0]+0x28u);
r[5]=0x245385u;
r[8]=0x0u;
W32(r[2],r[10]);
r[4]=R32(r[0]+0x48u);
r[6]=r[5];
r[10]=r[4];
r[11]=(uint32_t)((int32_t)r[10]>>31);
{uint64_t t=(uint64_t)r[6]*r[10];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[9]=r[8]*r[10]+r[5];
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[12]=r[6]*r[11]+r[9];
r[8]=(r[4]>>12);
r[5]=r[12]+0x0u+C;
r[14]=r[8]|(r[5]<<20);
r[4]=r[14];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[9]=r[4];
r[6]=r[5];
{uint64_t t=(uint64_t)r[9]*r[10];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[12]=r[6]*r[10]+r[5];
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[8]=r[9]*r[11]+r[12];
r[6]=R32(r[0]+0x44u);
r[5]=r[8]+0x0u+C;
r[9]=(r[14]>>12);
r[4]=r[9]|(r[5]<<20);
r[12]=r[10];
r[14]=r[4]+(r[4]>>31);
r[4]=r[6];
r[5]=(uint32_t)((int32_t)r[4]>>31);
r[6]=r[11];
{uint64_t t=(uint64_t)r[12]*r[4];r[10]=(uint32_t)t;r[11]=(uint32_t)(t>>32);}
r[11]=r[6]*r[4]+r[11];
{uint32_t x=r[10],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[11]=r[12]*r[5]+r[11];
r[8]=(r[4]>>12);
r[5]=r[11]+0x0u+C;
r[8]=r[8]|(r[5]<<20);
r[9]=r[8]+(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[0]+0x40u);
r[12]=r[14]+(uint32_t)((int32_t)r[9]>>12);
W32(r[2]+0x4u,r[12]);
r[2]=0x0u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
if(!Z){goto L_34e44;}
r[1]=R32(r[0]+0x3cu);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
L_34e3c: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_34e44: r[2]=R32(r[0]+0x3cu);
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
goto L_34e3c;
}
void f_34e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3]-r[1];}
if((N!=V)){W32(r[0]+0x8u,r[1]);}
if((N!=V)){return;}
r[3]=R32(r[0]+0x4u);
r[1]=0x0u;
W32(r[0]+0x8u,r[1]);
r[0]=r[0]+0x4u;
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_34e94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x48u);
r[3]=r[2]+r[1];
W32(r[0]+0x48u,r[3]);
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3]-r[1];}
if((N!=V)){W32(r[0]+0x8u,r[1]);}
if((N!=V)){return;}
r[1]=R32(r[0]+0x4u);
r[9]=0x0u;
W32(r[0]+0x8u,r[9]);
r[0]=r[0]+0x4u;
r[3]=R32(r[1]);
calli(c,r[3]); return;
}
void f_34ed4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[3]-r[1];}
if((N!=V)){W32(r[0]+0x8u,r[1]);}
if((N!=V)){return;}
r[3]=R32(r[0]+0x4u);
r[1]=0x0u;
W32(r[0]+0x8u,r[1]);
r[0]=r[0]+0x4u;
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_34f08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[14]=0xf749cu;
r[2]=0x35268u;
r[5]=0xf6414u;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[14]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x38u,r[5]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x34f4cu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0xcu);
r[4]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0xcu);
r[14]=~0x0u;
r[1]=R32(r[0]+0x34u);
r[3]=R32(r[4]+0x38u);
r[2]=r[9]+0xcu;
r[0]=R32(r[1]+0x8u);
r[1]=R32(r[3]+0x2cu);
r[3]=0x1u;
r[12]=R32(r[0]);
r[5]=R32(r[12]+0x14u);
W32(r[13]+0x20u,r[14]);
{uint32_t t=r[5];r[14]=0x34f84u;calli(c,t);}
r[4]=R32(r[13]+0xcu);
r[3]=0x1u;
r[2]=R32(r[4]+0x34u);
r[1]=R32(r[4]+0x38u);
r[0]=R32(r[2]+0xcu);
r[2]=R32(r[1]+0x18u);
r[1]=r[4]+0x28u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[3]-0x1u;
r[14]=0x34fb4u;
calli(c,R32(r[12]+0x10u));
r[0]=0xeeca8u;
r[14]=0x34fbcu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35200;}
L_34fc4: r[5]=R32(r[13]+0xcu);
W32(r[13]+0x10u,r[0]);
r[0]=R32(r[5]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_35000;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[12]=R32(r[3]+0x4u);
W32(r[13]+0x20u,r[14]);
{uint32_t t=r[12];r[14]=0x34fecu;calli(c,t);}
r[4]=R32(r[13]+0xcu);
r[9]=R32(r[4]+0x24u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0];
if(Z){goto L_3511c;}
L_35000: r[12]=R32(r[13]+0xcu);
r[0]=R32(r[12]+0x30u);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3509c;}
r[1]=~0x0u;
r[0]=r[0]+0x4u;
W32(r[13]+0x20u,r[1]);
r[14]=0x35024u;f_c4d84(c);
r[4]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x10u);
r[3]=R32(r[4]+0x38u);
r[14]=R32(r[12]+0x150u);
r[9]=R32(r[4]+0x4cu);
r[5]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
r[3]=R32(r[4]+0x1cu);
r[1]=r[0];
r[0]=0xf83ccu;
W32(r[1]+0x1cu,r[5]);
W32(r[1]+0x10u,r[3]);
r[2]=r[0]+0x1cu;
W32(r[1],r[0]);
r[0]=R32(r[4]+0x18u);
r[5]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x2cu);
W32(r[1]+0xcu,r[0]);
r[0]=R32(r[4]+0x28u);
W32(r[1]+0x8u,r[2]);
r[2]=0x1u;
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x20u,r[0]);
r[2]=0x0u;
r[0]=r[5]+0x4u;
W32(r[1]+0x18u,r[9]);
W32(r[1]+0x24u,r[3]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
r[14]=0x3509cu;f_c4c24(c);
L_3509c: r[12]=R32(r[13]+0xcu);
r[5]=0xf82fcu;
r[14]=0x245385u;
r[3]=0x0u;
r[2]=R32(r[12]+0x3cu);
W32(r[12]+0x48u,r[3]);
r[0]=(r[2]<<4);
r[9]=r[0]-(r[2]<<2);
r[4]=r[9]+r[5];
r[1]=R32(r[4]-0x4u);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[14]);r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
{uint32_t x=r[4],y=0x800u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[9]=r[5]+0x0u+C;
r[5]=(r[0]>>12);
r[14]=(uint32_t)((int32_t)r[9]>>12);
W32(r[13]+0x8u,r[14]);
r[14]=R32(r[13]+0xcu);
r[1]=r[5]|(r[9]<<20);
W32(r[13]+0x4u,r[1]);
r[3]=r[1]+(r[1]>>31);
r[9]=R32(r[14]+0x2cu);
r[0]=(uint32_t)((int32_t)r[3]>>1);
r[2]=0x0u-r[0];
r[0]=r[13]+0x1cu;
W32(r[14]+0x44u,r[2]);
W32(r[14]+0x40u,r[9]);
r[14]=0x35108u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3511c: r[0]=R32(r[4]+0x30u);
r[1]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3509c;}
r[1]=R32(r[4]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=~0x0u;
if(!Z){r[0]=r[0]+0x4u;}
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x20u,r[14]);
r[14]=0x3514cu;f_c4d84(c);
r[4]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x10u);
r[12]=0xf7b0cu;
r[3]=R32(r[4]+0x1cu);
r[14]=R32(r[4]+0x4cu);
r[1]=R32(r[5]+0x14cu);
r[2]=r[12]+0x1cu;
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[4]+0x18u);
r[4]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x18u);
W32(r[4]+0xcu,r[0]);
r[0]=R32(r[13]+0x50u);
W32(r[4]+0x10u,r[3]);
r[5]=R32(r[13]+0x54u);
W32(r[9]+0x8u,r[2]);
W32(r[9],r[12]);
r[12]=R32(r[0]);
W32(r[4]+0x18u,r[5]);
r[2]=0x1u;
r[5]=0x0u;
W32(r[4]+0x14u,r[0]);
W32(r[4]+0x1cu,r[2]);
W32(r[4]+0x20u,r[1]);
W32(r[4]+0x24u,r[14]);
W32(r[4]+0x2cu,r[5]);
W32(r[4]+0x30u,r[5]);
r[9]=R32(r[12]+0xcu);
W32(r[13]+0x20u,r[2]);
{uint32_t t=r[9];r[14]=0x351c4u;calli(c,t);}
r[0]=R32(r[4]+0x14u);
W32(r[4]+0x28u,r[5]);
r[1]=r[4]+0x2cu;
r[3]=R32(r[0]);
r[14]=0x351dcu;
calli(c,R32(r[3]+0x30u));
r[9]=R32(r[13]+0xcu);
r[4]=~0x0u;
r[1]=R32(r[13]+0x18u);
r[2]=0x0u;
r[0]=R32(r[9]+0x30u);
W32(r[13]+0x20u,r[4]);
r[0]=r[0]+0x4u;
r[14]=0x351fcu;f_c4c24(c);
goto L_3509c;
L_35200: r[1]=0xf7498u;
r[12]=~0x0u;
r[0]=0xeeca8u;
r[4]=R32(r[1]);
r[3]=R32(r[4]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x14u,r[3]);
r[14]=0x35220u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_3523c;}
L_35228: r[2]=~0x0u;
r[0]=0xeeca8u;
W32(r[13]+0x20u,r[2]);
r[14]=0x35238u;f_8498(c);
goto L_34fc4;
L_3523c: r[0]=R32(r[13]+0x14u);
r[1]=0xeeca8u;
r[14]=0x35248u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_35228;}
r[0]=0xf74a0u;
r[1]=R32(r[13]+0x14u);
r[3]=0xeeca8u;
r[0]=R32(r[0]);
r[14]=0x35264u;f_8368(c);
goto L_35228;
}
