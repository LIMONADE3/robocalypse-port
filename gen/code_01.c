#include "funcs.h"
void f_53e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_53e0;
L_53bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x109058u;}
if(Z){W16(r[3],r[2]);}
return;
L_53e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_53bc;
}
void f_5430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5430;
L_53f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x10905cu;
r[2]=0xfa5f0u;
r[0]=0x109060u;
r[9]=~0x0u;
W16(r[1],r[9]);
W32(r[0],r[2]);
return;
L_5430: r[0]=0x1u;
r[1]=0xffffu;
goto L_53f0;
}
void f_54c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_54c8;
L_5440: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0xff3a0u;
r[1]=0xfa634u;
r[2]=0xf74b0u;
r[14]=0x10b16cu;
r[12]=0xfa644u;
r[9]=r[0]+0x4u;
W32(r[0],r[1]);
r[1]=0x0u;
r[3]=~0x0u;
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[1]);
W32(r[0]+0x14u,r[12]);
W32(r[0]+0x18u,r[9]);
r[2]=R32(r[2]);
r[0]=0xecea0u;
W16(r[14],r[3]);
r[14]=0x54a8u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_54c8: r[0]=0x1u;
r[1]=0xffffu;
goto L_5440;
}
void f_54fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_54fc;
L_54d8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b16eu;}
if(Z){W16(r[3],r[2]);}
return;
L_54fc: r[0]=0x1u;
r[1]=0xffffu;
goto L_54d8;
}
void f_5530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5530;
L_550c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b170u;}
if(Z){W16(r[3],r[2]);}
return;
L_5530: r[0]=0x1u;
r[1]=0xffffu;
goto L_550c;
}
void f_5564(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5564;
L_5540: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b2e8u;}
if(Z){W16(r[3],r[2]);}
return;
L_5564: r[0]=0x1u;
r[1]=0xffffu;
goto L_5540;
}
void f_55dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_55dc;
L_5574: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=0xf74b0u;
r[0]=0x10b2ecu;
r[1]=~0x0u;
r[4]=R32(r[2]);
W16(r[0],r[1]);
r[1]=0x0u;
r[2]=r[4];
r[0]=0xeced4u;
r[14]=0x55b4u;h___cxa_atexit(c);
r[1]=0x0u;
r[2]=r[4];
r[0]=0xeceb8u;
r[14]=0x55c4u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_55dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_5574;
}
void f_55ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[9]=0xf749cu;
r[0]=0xf6bd4u;
r[3]=0x57b4u;
W32(r[13]+0x30u,r[7]);
r[1]=R32(r[9]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x38u,r[13]);
r[14]=0x562cu;h__Unwind_SjLj_Register(c);
r[2]=0x10b304u;
r[3]=(uint32_t)(int8_t)R8(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_565c;}
L_563c: r[0]=r[13]+0x10u;
r[14]=0x5644u;h__Unwind_SjLj_Unregister(c);
r[0]=0x10b30cu;
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_565c: r[12]=0x10b30cu;
r[0]=0xfa6bcu;
r[2]=0xfa70cu;
r[14]=0x8u;
W32(r[12]+0x8u,r[3]);
W32(r[12]+0xcu,r[3]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x14u,r[3]);
r[3]=0xfa0f4u;
W32(r[12],r[0]);
r[0]=r[12]+0x8u;
W32(r[12]+0x4u,r[2]);
W32(r[12]+0x18u,r[3]);
W32(r[12]+0x1cu,r[0]);
r[1]=r[12]+0x20u;
W32(r[13]+0x14u,r[14]);
r[2]=0x14u;
r[14]=0x56a4u;f_6bf8(c);
r[2]=0x10b30cu;
r[9]=0x0u;
r[12]=0x7u;
r[14]=r[2]+0x44u;
W32(r[2]+0x38u,r[9]);
W32(r[2]+0x3cu,r[9]);
W32(r[2]+0x44u,r[14]);
W32(r[2]+0x48u,r[14]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x14u,r[12]);
r[0]=r[2]+0x50u;
r[1]=r[9];
r[14]=0x56d8u;h_pthread_mutex_init(c);
r[3]=R32(r[13]+0x4u);
r[0]=0x6u;
W32(r[13]+0x14u,r[0]);
r[1]=0x0u;
r[0]=r[3]+0x7cu;
r[14]=0x56f0u;h_pthread_cond_init(c);
r[12]=R32(r[13]+0x4u);
r[2]=0x0u;
r[3]=0x0u;
r[1]=0x9u;
W8(r[12]+0xa4u,r[2]);
W32(r[12]+0x98u,r[2]);
W32(r[12]+0x9cu,r[2]);
W32(r[12]+0xa0u,r[2]);
W8(r[12]+0x34u,r[3]);
{uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[14]=t;}
r[2]=0x4u;
W32(r[13]+0x4u,r[12]);
r[9]=R32(r[14]);
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[13]+0x4u);
r[1]=0xcu;
{uint32_t t=r[9];r[14]=0x5734u;calli(c,t);}
r[1]=0x10b30cu;
r[9]=0x0u;
W32(r[1]+0x38u,r[0]);
W32(r[1]+0x3cu,r[0]);
W32(r[0],r[9]);
r[0]=0x9u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x44u;
r[14]=0x5758u;h_pthread_attr_init(c);
r[0]=r[13]+0x44u;
r[1]=0x1u;
r[14]=0x5764u;h_pthread_attr_setdetachstate(c);
r[12]=0xfcc40u;
r[14]=0x10b30cu;
r[1]=r[13]+0x44u;
r[0]=r[14]+0x4cu;
r[2]=R32(r[12]);
r[3]=r[14]+0x34u;
r[14]=0x5780u;h_pthread_create(c);
r[9]=0x10b30cu;
r[0]=0x10b304u;
r[2]=0xf74b0u;
r[3]=0x1u;
r[1]=0x0u;
W8(r[9]+0x35u,r[1]);
W8(r[9]+0x34u,r[3]);
r[1]=0x0u;
W8(r[0],r[3]);
r[2]=R32(r[2]);
r[0]=0xecf30u;
r[14]=0x57b0u;h___cxa_atexit(c);
goto L_563c;
}
void f_57b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[11]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[11]);
if(Z){goto L_5858;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5800;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5810;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5820;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5810;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5820;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5924;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_586c;}
L_5800: r[8]=0x0u;
r[0]=0x10b388u;
W32(r[13]+0x14u,r[8]);
r[14]=0x5810u;h_pthread_cond_destroy(c);
L_5810: r[11]=0x0u;
r[0]=0x10b35cu;
W32(r[13]+0x14u,r[11]);
r[14]=0x5820u;h_pthread_mutex_destroy(c);
L_5820: r[3]=0x10b30cu;
r[2]=r[3]+0x44u;
W32(r[3]+0x44u,r[2]);
W32(r[3]+0x48u,r[2]);
L_5830: r[0]=0x10b30cu;
r[9]=0xfa0d0u;
W32(r[0]+0x4u,r[9]);
L_583c: r[6]=0x10b30cu;
r[8]=0xfa6e4u;
r[1]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[6],r[8]);
W32(r[13]+0x14u,r[1]);
r[14]=0x5858u;h__Unwind_SjLj_Resume(c);return;
L_5858: r[12]=0x0u;
r[0]=0x10b35cu;
W32(r[13]+0x14u,r[12]);
r[14]=0x5868u;h_pthread_mutex_unlock(c);
goto L_5800;
L_586c: r[0]=0x10b30cu;
r[8]=R32(r[13]+0x8u);
r[6]=R8(r[0]+0x34u);
W32(r[13]+0xcu,r[8]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58e8;}
r[10]=0x1u;
W32(r[13]+0x14u,r[10]);
r[0]=r[0]+0x50u;
r[14]=0x5894u;h_pthread_mutex_lock(c);
r[4]=0x10b30cu;
r[14]=0x1u;
r[5]=r[14]+r[14];
r[0]=r[4]+0x7cu;
W8(r[4]+0x35u,r[14]);
W32(r[13]+0x14u,r[5]);
r[14]=0x58b0u;h_pthread_cond_signal(c);
r[2]=0x3u;
W32(r[13]+0x14u,r[2]);
r[0]=0x10b35cu;
r[14]=0x58c0u;h_pthread_mutex_unlock(c);
r[9]=0x10b35cu;
r[3]=0x10b35cu;
r[1]=0x0u;
r[0]=r[9]-0x50u;
W32(r[13],r[0]);
r[0]=R32(r[3]-0x4u);
r[14]=0x58dcu;h_pthread_join(c);
r[1]=R32(r[13]);
r[6]=0x0u;
W8(r[1]+0x34u,r[6]);
L_58e8: r[10]=0x4u;
W32(r[13]+0x14u,r[10]);
r[0]=0x10b388u;
r[14]=0x58f8u;h_pthread_cond_destroy(c);
r[4]=0x5u;
W32(r[13]+0x14u,r[4]);
r[0]=0x10b35cu;
r[14]=0x5908u;h_pthread_mutex_destroy(c);
r[14]=0x10b35cu;
r[5]=R32(r[13]+0xcu);
r[12]=r[14]-0xcu;
W32(r[14]-0xcu,r[12]);
W32(r[14]-0x8u,r[12]);
W32(r[13]+0x8u,r[5]);
goto L_5830;
L_5924: r[4]=0x10b310u;
r[5]=0xfa0d0u;
W32(r[4],r[5]);
goto L_583c;
}
void f_5974(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6beau;
r[3]=0x5a7cu;
r[1]=R32(r[2]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x59b8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[14]=0xfa670u;
r[0]=0x0u;
r[9]=r[1]+0xcu;
r[2]=0x1000u;
r[12]=r[14]+0x1cu;
W32(r[1],r[14]);
W32(r[1]+0x4u,r[12]);
W32(r[1]+0xcu,r[9]);
W32(r[1]+0x10u,r[9]);
W32(r[1]+0x30u,r[2]);
W32(r[1]+0x34u,r[2]);
W32(r[1]+0x20u,r[0]);
W32(r[1]+0x24u,r[0]);
W32(r[1]+0x28u,r[2]);
W32(r[1]+0x2cu,r[0]);
r[3]=r[0]+0x1u;
W32(r[13]+0x4u,r[9]);
W32(r[13]+0xcu,r[3]);
r[14]=0x5a08u;f_55ec(c);
r[12]=R32(r[13]);
r[9]=r[12]+0x4u;
W32(r[0]+0xa0u,r[9]);
r[14]=0x5a18u;f_55ec(c);
r[14]=R32(r[13]);
W32(r[14]+0x38u,r[0]);
r[14]=0x5a24u;f_659c(c);
r[1]=0xaf5b0u;
r[14]=0x5a2cu;f_68ec(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x38u);
r[3]=R32(r[0]);
r[14]=0x5a40u;
calli(c,R32(r[3]+0x10u));
r[0]=R32(r[13]);
{uint32_t t=r[13];r[9]=R32(t+0);r[12]=R32(t+4);}
r[2]=0x0u;
W32(r[0]+0x14u,r[2]);
W8(r[0]+0x1cu,r[2]);
W32(r[0]+0x18u,r[2]);
r[0]=r[13]+0x8u;
W32(r[9]+0xcu,r[12]);
W32(r[9]+0x10u,r[12]);
r[14]=0x5a68u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13];r[5]=R32(t+0);r[8]=R32(t+4);}
r[6]=0xfa6a4u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5]+0x10u,r[8]);
W32(r[5]+0x4u,r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x5aa0u;h__Unwind_SjLj_Resume(c);return;
}
void f_5b14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5b14;
L_5ab8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10b300u;
r[1]=~0x0u;
W16(r[0],r[1]);
r[0]=0xff3bcu;
r[14]=0x5ae8u;f_5974(c);
r[2]=0xf74b0u;
r[1]=0x0u;
r[0]=0xecf00u;
r[2]=R32(r[2]);
r[14]=0x5afcu;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_5b14: r[0]=0x1u;
r[1]=0xffffu;
goto L_5ab8;
}
void f_5b48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5b48;
L_5b24: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b3b4u;}
if(Z){W16(r[3],r[2]);}
return;
L_5b48: r[0]=0x1u;
r[1]=0xffffu;
goto L_5b24;
}
void f_5ba0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b3bcu;
r[1]=0x0u;
r[2]=r[4];
W32(r[0],r[1]);
r[0]=0xed100u;
r[14]=0x5bb8u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5bd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5bd8;
L_5b58: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=0x10b3b8u;
r[4]=~0x0u;
r[0]=0xff3f8u;
W16(r[1],r[4]);
r[14]=0x5b88u;f_5d60(c);
r[2]=0xf74b0u;
r[1]=0x0u;
r[0]=0xed0e8u;
r[4]=R32(r[2]);
r[2]=r[4];
r[14]=0x5ba0u;h___cxa_atexit(c);
r[0]=0x10b3bcu;
r[1]=0x0u;
r[2]=r[4];
W32(r[0],r[1]);
r[0]=0xed100u;
r[14]=0x5bb8u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_5bd8: r[0]=0x1u;
r[1]=0xffffu;
goto L_5b58;
}
void f_5d1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5d1c;
L_5be8: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf75a0u;
r[5]=0x10b3c4u;
r[14]=0xf74b0u;
r[1]=0x10b3c0u;
r[4]=R32(r[0]);
r[9]=~0x0u;
r[0]=0xed124u;
r[3]=r[4]+0x8u;
r[4]=0x0u;
W32(r[5],r[3]);
W32(r[5]+0x5cu,r[3]);
W32(r[5]+0xb8u,r[3]);
W32(r[5]+0x114u,r[3]);
W32(r[5]+0x170u,r[3]);
W32(r[5]+0x1ccu,r[3]);
W32(r[5]+0x8u,r[4]);
W32(r[5]+0x58u,r[4]);
W32(r[5]+0x64u,r[4]);
W32(r[5]+0xb4u,r[4]);
W32(r[5]+0xc0u,r[4]);
W32(r[5]+0x110u,r[4]);
W32(r[5]+0x11cu,r[4]);
W32(r[5]+0x16cu,r[4]);
W32(r[5]+0x178u,r[4]);
W32(r[5]+0x1c8u,r[4]);
W32(r[5]+0x1d4u,r[4]);
W32(r[5]+0x224u,r[4]);
r[5]=R32(r[14]);
W16(r[1],r[9]);
r[1]=r[4];
r[2]=r[5];
r[14]=0x5c84u;h___cxa_atexit(c);
r[9]=0x10b5ecu;
r[1]=r[4];
r[0]=0xed120u;
r[2]=r[9]+0xa8u;
r[12]=r[9]+0x8u;
W32(r[9]+0xe8u,r[2]);
r[2]=r[5];
W32(r[9],r[4]);
W32(r[9]+0xe4u,r[12]);
W16(r[9]+0xecu,r[4]);
W16(r[9]+0xeeu,r[4]);
W32(r[9]+0xf0u,r[4]);
r[14]=0x5cb8u;h___cxa_atexit(c);
r[1]=0x10b720u;
r[2]=r[5];
r[0]=0xed1b0u;
W32(r[1],r[4]);
r[1]=r[4];
r[14]=0x5cd0u;h___cxa_atexit(c);
r[0]=0x10b724u;
r[1]=r[4];
r[2]=r[5];
W32(r[0],r[4]);
r[0]=0xed190u;
r[14]=0x5ce8u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_5d1c: r[0]=0x1u;
r[1]=0xffffu;
goto L_5be8;
}
void f_5d30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b758u;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_5d50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5d50;
L_5d2c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b758u;}
if(Z){W16(r[3],r[2]);}
return;
L_5d50: r[0]=0x1u;
r[1]=0xffffu;
goto L_5d2c;
}
void f_5d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=0xfa71cu;
r[2]=0x0u;
r[1]=r[0]+0x20u;
r[3]=r[0]+0x2cu;
r[9]=r[12]+0x10u;
W32(r[0],r[12]);
W32(r[0]+0x4u,r[9]);
W8(r[0]+0xcu,r[2]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[2]);
W8(r[0]+0x18u,r[2]);
W32(r[0]+0x20u,r[1]);
W32(r[0]+0x24u,r[1]);
W32(r[0]+0x2cu,r[3]);
W32(r[0]+0x30u,r[3]);
W32(r[0]+0x34u,r[2]);
W32(r[0]+0x38u,r[2]);
return;
}
void f_5dd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5dd4;
L_5db0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b75au;}
if(Z){W16(r[3],r[2]);}
return;
L_5dd4: r[0]=0x1u;
r[1]=0xffffu;
goto L_5db0;
}
void f_5e08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5e08;
L_5de4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b75cu;}
if(Z){W16(r[3],r[2]);}
return;
L_5e08: r[0]=0x1u;
r[1]=0xffffu;
goto L_5de4;
}
void f_5e3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5e3c;
L_5e18: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b75eu;}
if(Z){W16(r[3],r[2]);}
return;
L_5e3c: r[0]=0x1u;
r[1]=0xffffu;
goto L_5e18;
}
void f_5e70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5e70;
L_5e4c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b760u;}
if(Z){W16(r[3],r[2]);}
return;
L_5e70: r[0]=0x1u;
r[1]=0xffffu;
goto L_5e4c;
}
void f_5ec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5ec0;
L_5e80: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x10b764u;
r[2]=0xfaa4cu;
r[0]=0x10b768u;
r[9]=~0x0u;
W16(r[1],r[9]);
W32(r[0],r[2]);
return;
L_5ec0: r[0]=0x1u;
r[1]=0xffffu;
goto L_5e80;
}
void f_5ef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5ef4;
L_5ed0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b76cu;}
if(Z){W16(r[3],r[2]);}
return;
L_5ef4: r[0]=0x1u;
r[1]=0xffffu;
goto L_5ed0;
}
void f_5f54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5f54;
L_5f04: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10b770u;
r[2]=0xf74b0u;
r[1]=~0x0u;
W16(r[0],r[1]);
r[2]=R32(r[2]);
r[1]=0x0u;
r[0]=0xed1d0u;
r[14]=0x5f40u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_5f54: r[0]=0x1u;
r[1]=0xffffu;
goto L_5f04;
}
void f_6034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6034;
L_5f64: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x18u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5f80;}
L_5f78: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_5f80: r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5f78;}
r[12]=0xfcc48u;
r[9]=0xf74b0u;
r[5]=0x10b78cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=0x10b788u;
if(!Z){r[2]=0xfaa60u;}
W32(r[5],r[12]);
r[5]=R32(r[9]);
r[14]=~0x0u;
W16(r[4],r[14]);
r[4]=0x0u;
if(!Z){W32(r[12],r[2]);}
r[1]=r[4];
r[2]=r[5];
r[0]=0xed23cu;
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x4u,r[12]);
W32(r[13],r[12]);
r[14]=0x5fe4u;h___cxa_atexit(c);
r[2]=0xff434u;
r[1]=0xfab00u;
r[0]=r[1]+0x1cu;
W32(r[2],r[1]);
W32(r[2]+0xcu,r[0]);
r[1]=r[4];
r[2]=r[5];
r[0]=0xed25cu;
r[14]=0x6008u;h___cxa_atexit(c);
goto L_5f78;
L_6034: r[0]=0x1u;
r[1]=0xffffu;
goto L_5f64;
}
void f_60a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_60a8;
L_6044: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10b79cu;
r[2]=0xf74b0u;
r[9]=0x10b798u;
r[1]=0xfab68u;
r[12]=~0x0u;
r[2]=R32(r[2]);
W32(r[0],r[1]);
r[1]=0x0u;
r[0]=0xed288u;
W16(r[9],r[12]);
r[14]=0x608cu;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_60a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_6044;
}
void f_60dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_60dc;
L_60b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b7a0u;}
if(Z){W16(r[3],r[2]);}
return;
L_60dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_60b8;
}
void f_6110(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6110;
L_60ec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b7a2u;}
if(Z){W16(r[3],r[2]);}
return;
L_6110: r[0]=0x1u;
r[1]=0xffffu;
goto L_60ec;
}
void f_6144(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6144;
L_6120: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10b7a4u;}
if(Z){W16(r[3],r[2]);}
return;
L_6144: r[0]=0x1u;
r[1]=0xffffu;
goto L_6120;
}
void f_637c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_637c;
L_6154: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x48u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6170;}
L_6168: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_6170: r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6168;}
r[3]=0xfcc64u;
r[12]=0xf74b0u;
r[5]=0x10b7a8u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=~0x0u;
if(!Z){r[2]=0xfac30u;}
r[14]=0x10b7acu;
W16(r[5],r[4]);
r[5]=R32(r[12]);
r[4]=0x0u;
if(!Z){W32(r[3],r[2]);}
r[1]=r[4];
r[2]=r[5];
r[0]=0xed460u;
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[3]);
W32(r[14],r[3]);
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x44u,r[4]);
r[14]=0x61d4u;h___cxa_atexit(c);
r[9]=0xfcc70u;
r[1]=0x10b7b0u;
r[0]=0xed4a0u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[9]);
if(!Z){r[2]=0xfacc0u;}
W32(r[1],r[9]);
r[1]=r[4];
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x20u,r[4]);
W32(r[13]+0x40u,r[4]);
if(!Z){W32(r[9],r[2]);}
r[2]=r[5];
r[14]=0x6214u;h___cxa_atexit(c);
r[0]=0xfcc74u;
r[1]=r[4];
W32(r[13]+0xcu,r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){r[2]=0xfad20u;}
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x4u,r[0]);
W32(r[13],r[0]);
W32(r[13]+0x3cu,r[4]);
if(!Z){W32(r[0],r[2]);}
r[2]=0x10b7b4u;
W32(r[2],r[0]);
r[2]=r[5];
r[0]=0xed480u;
r[14]=0x6254u;h___cxa_atexit(c);
r[2]=0x10b808u;
r[1]=r[2]+0x1f40u;
L_625c: r[9]=r[2]+0x50u;
r[0]=r[2]+0xa0u;
r[4]=0x0u;
W32(r[2]-0x50u,r[4]);
r[5]=r[2]+0xf0u;
W32(r[9]-0x50u,r[4]);
r[3]=r[2]+0x140u;
W32(r[0]-0x50u,r[4]);
r[14]=r[2]+0x190u;
r[12]=r[2]+0x1e0u;
r[9]=r[2]+0x230u;
r[0]=r[2]+0x280u;
W32(r[5]-0x50u,r[4]);
W32(r[3]-0x50u,r[4]);
W32(r[14]-0x50u,r[4]);
W32(r[12]-0x50u,r[4]);
W32(r[9]-0x50u,r[4]);
W32(r[0]-0x50u,r[4]);
W32(r[2]+0x280u,r[4]);
r[2]=r[2]+0x320u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_625c;}
r[12]=0xf74b0u;
r[3]=r[2]-0x50u;
r[14]=r[2]+0x30u;
W32(r[2]+0x30u,r[3]);
r[5]=R32(r[12]);
W32(r[2]+0x34u,r[3]);
W32(r[2]+0x38u,r[14]);
W8(r[2]-0x50u,r[4]);
r[1]=r[4];
r[2]=r[5];
r[0]=0xed2a0u;
r[14]=0x62e4u;h___cxa_atexit(c);
r[1]=0x10d784u;
r[9]=0xfad54u;
r[2]=r[5];
r[0]=0xed4c0u;
W32(r[1],r[9]);
r[1]=r[4];
r[14]=0x6300u;h___cxa_atexit(c);
r[0]=0x10d788u;
r[2]=0xfad6cu;
r[1]=r[4];
W32(r[0],r[2]);
r[2]=r[5];
r[0]=0xed4d8u;
r[14]=0x631cu;h___cxa_atexit(c);
goto L_6168;
L_637c: r[0]=0x1u;
r[1]=0xffffu;
goto L_6154;
}
void f_63b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_63b0;
L_638c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7a4u;}
if(Z){W16(r[3],r[2]);}
return;
L_63b0: r[0]=0x1u;
r[1]=0xffffu;
goto L_638c;
}
void f_63e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_63e4;
L_63c0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7a6u;}
if(Z){W16(r[3],r[2]);}
return;
L_63e4: r[0]=0x1u;
r[1]=0xffffu;
goto L_63c0;
}
void f_6418(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6418;
L_63f4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7a8u;}
if(Z){W16(r[3],r[2]);}
return;
L_6418: r[0]=0x1u;
r[1]=0xffffu;
goto L_63f4;
}
void f_644c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_644c;
L_6428: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7aau;}
if(Z){W16(r[3],r[2]);}
return;
L_644c: r[0]=0x1u;
r[1]=0xffffu;
goto L_6428;
}
void f_6480(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6480;
L_645c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7acu;}
if(Z){W16(r[3],r[2]);}
return;
L_6480: r[0]=0x1u;
r[1]=0xffffu;
goto L_645c;
}
void f_6558(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6558;
L_6490: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){return;}
r[3]=0x10d7aeu;
r[0]=0xff444u;
r[1]=0x0u;
r[2]=~0x0u;
W16(r[3],r[2]);
L_64b4: {uint32_t x=r[1],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[1]>>1);}
if(!Z){r[3]=0xedb88320u;}
if(!Z){r[3]=r[3]^(r[1]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=(r[3]>>1);}
if(!Z){r[2]=0xedb88320u;}
if(!Z){r[3]=r[2]^(r[3]>>1);}
W32(r[0]+(r[1]<<2),r[3]);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x100u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_64b4;}
return;
L_6558: r[0]=0x1u;
r[1]=0xffffu;
goto L_6490;
}
void f_658c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_658c;
L_6568: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10d7b0u;}
if(Z){W16(r[3],r[2]);}
return;
L_658c: r[0]=0x1u;
r[1]=0xffffu;
goto L_6568;
}
void f_659c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10f490u;
r[1]=(uint32_t)(int8_t)R8(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_666c;}
r[2]=0x10f498u;
r[12]=r[2];
W32(r[2]+0x10cu,r[2]);
W32(r[2]+0x4u,r[1]);
W32(r[2],r[1]);
goto L_65dc;
L_65cc: r[9]=r[2]-0xcu;
{uint32_t x=r[1],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x4u,r[9]);
if(Z){goto L_6614;}
L_65dc: r[2]=r[2]+0xcu;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]-0xcu,r[2]);
if(Z){goto L_6614;}
L_65f0: r[3]=0x0u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x4u,r[3]);
W32(r[2],r[3]);
if(!Z){goto L_65cc;}
r[2]=r[2]+0xcu;
r[1]=r[1]+0x1u;
W32(r[2]-0xcu,r[2]);
goto L_65f0;
L_6614: r[1]=R32(r[12]+0x10cu);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_6644;}
{uint32_t t=r[3];r[1]=R32(t+0);r[9]=R32(t+4);}
r[2]=0x0u;
W32(r[9],r[1]);
r[14]=R32(r[3]);
W32(r[3],r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[9]);}
W32(r[3]+0x4u,r[2]);
L_6644: W32(r[12]+0x108u,r[3]);
r[12]=0xf74b0u;
W32(r[3],r[3]);
W32(r[3]+0x4u,r[3]);
r[3]=0x1u;
W8(r[0],r[3]);
r[1]=0x0u;
r[0]=0xed4fcu;
r[2]=R32(r[12]);
r[14]=0x666cu;h___cxa_atexit(c);
L_666c: r[0]=0x10f498u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_66e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_66e0;
L_6684: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10d83cu;
r[1]=~0x0u;
W16(r[0],r[1]);
r[0]=0x10d840u;
r[14]=0x66b4u;f_684c(c);
r[2]=0xf74b0u;
r[1]=0x0u;
r[0]=0xed578u;
r[2]=R32(r[2]);
r[14]=0x66c8u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_66e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_6684;
}
void f_684c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_684c;
L_66f0: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[14]=0x6704u;f_6a40(c);
r[5]=r[4]+0x1000u;
r[3]=r[4]+0x650u;
r[1]=0x0u;
r[3]=r[3]+0x4u;
W32(r[5]+0xc48u,r[3]);
W32(r[4]+0x658u,r[1]);
W32(r[4]+0x654u,r[1]);
goto L_6734;
L_6724: r[0]=r[3]-0x6cu;
{uint32_t x=r[1],y=0x33u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
if(Z){goto L_676c;}
L_6734: r[3]=r[3]+0x6cu;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x34u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x6cu,r[3]);
if(Z){goto L_676c;}
L_6748: r[2]=0x0u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[2]);
W32(r[3],r[2]);
if(!Z){goto L_6724;}
r[3]=r[3]+0x6cu;
r[1]=r[1]+0x1u;
W32(r[3]-0x6cu,r[3]);
goto L_6748;
L_676c: r[1]=R32(r[5]+0xc48u);
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[12];}
if(Z){goto L_6834;}
r[0]=R32(r[12]+0x4u);
r[1]=R32(r[12]);
r[4]=r[12]+0x10u;
r[14]=r[12]+0x34u;
W32(r[0],r[1]);
r[9]=R32(r[12]);
r[2]=r[12]+0x40u;
W32(r[12]+0x68u,r[4]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
r[0]=r[12]+0x1cu;
r[9]=0x0u;
W32(r[12]+0x4u,r[9]);
W32(r[4]+0x4u,r[9]);
W32(r[0]+0x4u,r[4]);
r[4]=r[12]+0x28u;
r[1]=r[12]+0x4cu;
W32(r[4]+0x4u,r[0]);
W32(r[12]+0x28u,r[14]);
W32(r[14]+0x4u,r[4]);
W32(r[2]+0x4u,r[14]);
r[14]=r[12]+0x58u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[2]);
r[3]=r[12];
W32(r[12],r[9]);
W32(r[12]+0x10u,r[0]);
W32(r[12]+0x1cu,r[4]);
W32(r[12]+0x34u,r[2]);
W32(r[12]+0x40u,r[1]);
W32(r[12]+0x4cu,r[14]);
W32(r[12]+0x58u,r[9]);
W32(r[14]+0x4u,r[1]);
if(Z){goto L_6824;}
r[14]=R32(r[0]+0x4u);
W32(r[14],r[4]);
r[2]=R32(r[12]+0x1cu);
W32(r[12]+0x1cu,r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[14]);}
W32(r[0]+0x4u,r[9]);
L_6824: r[14]=r[0];
W32(r[0],r[0]);
W32(r[0]+0x4u,r[0]);
W32(r[12]+0x64u,r[0]);
L_6834: W32(r[3],r[12]);
W32(r[3]+0x4u,r[12]);
W32(r[5]+0xc44u,r[3]);
W32(r[5]+0xc4cu,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_684c: goto L_66f0;
}
void f_6874(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6874;
L_6850: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5a8u;}
if(Z){W16(r[3],r[2]);}
return;
L_6874: r[0]=0x1u;
r[1]=0xffffu;
goto L_6850;
}
void f_68a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_68a8;
L_6884: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5aau;}
if(Z){W16(r[3],r[2]);}
return;
L_68a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_6884;
}
void f_68dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_68dc;
L_68b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5acu;}
if(Z){W16(r[3],r[2]);}
return;
L_68dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_68b8;
}
void f_68ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x10cu);
r[12]=R32(r[0]+0x108u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[1]);
W32(r[0],r[2]);
r[9]=R32(r[3]);
W32(r[3],r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
r[0]=0x0u;
W32(r[3]+0x4u,r[0]);
r[2]=R32(r[12]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[12]+0x4u,r[3]);
return;
}
void f_6960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6960;
L_693c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5aeu;}
if(Z){W16(r[3],r[2]);}
return;
L_6960: r[0]=0x1u;
r[1]=0xffffu;
goto L_693c;
}
void f_6994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6994;
L_6970: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5b0u;}
if(Z){W16(r[3],r[2]);}
return;
L_6994: r[0]=0x1u;
r[1]=0xffffu;
goto L_6970;
}
void f_69c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_69c8;
L_69a4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5b2u;}
if(Z){W16(r[3],r[2]);}
return;
L_69c8: r[0]=0x1u;
r[1]=0xffffu;
goto L_69a4;
}
void f_69fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_69fc;
L_69d8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5b4u;}
if(Z){W16(r[3],r[2]);}
return;
L_69fc: r[0]=0x1u;
r[1]=0xffffu;
goto L_69d8;
}
void f_6a30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6a30;
L_6a0c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5b6u;}
if(Z){W16(r[3],r[2]);}
return;
L_6a30: r[0]=0x1u;
r[1]=0xffffu;
goto L_6a0c;
}
void f_6a40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xfae7cu;
r[12]=r[0]+0x8u;
r[9]=r[12]+0x640u;
r[3]=0x0u;
W32(r[0],r[3]);
W32(r[0]+0x4u,r[3]);
L_6a60: r[3]=r[12]+0x20u;
r[1]=r[3]+0x20u;
r[2]=0x0u;
W32(r[12]+0xcu,r[2]);
W32(r[12]+0x10u,r[2]);
W32(r[12]+0x14u,r[2]);
W32(r[12]+0x18u,r[2]);
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[2]);
W32(r[3]+0x18u,r[2]);
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x10u,r[2]);
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x18u,r[2]);
W32(r[12],r[14]);
r[1]=r[12]+0x60u;
W32(r[12]+0x20u,r[14]);
W32(r[3]+0x20u,r[14]);
r[3]=r[12]+0x80u;
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x10u,r[2]);
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x18u,r[2]);
W32(r[3]+0xcu,r[2]);
r[1]=r[12]+0xa0u;
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[2]);
W32(r[3]+0x18u,r[2]);
r[3]=r[12]+0xc0u;
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x10u,r[2]);
W32(r[12]+0x60u,r[14]);
W32(r[12]+0x80u,r[14]);
W32(r[12]+0xa0u,r[14]);
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x18u,r[2]);
W32(r[12]+0xc0u,r[14]);
r[1]=r[12]+0xe0u;
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[2]);
W32(r[3]+0x18u,r[2]);
r[3]=r[12]+0x100u;
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x10u,r[2]);
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x18u,r[2]);
W32(r[12]+0xe0u,r[14]);
W32(r[12]+0x100u,r[14]);
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[2]);
W32(r[3]+0x14u,r[2]);
W32(r[3]+0x18u,r[2]);
W32(r[12]+0x120u,r[14]);
W32(r[12]+0x12cu,r[2]);
W32(r[12]+0x130u,r[2]);
W32(r[12]+0x134u,r[2]);
W32(r[12]+0x138u,r[2]);
r[12]=r[12]+0x140u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_6a60;}
r[1]=0xfaea0u;
W32(r[0]+0x648u,r[2]);
W32(r[0]+0x650u,r[2]);
r[12]=0x40u;
r[2]=r[0]+0x640u;
r[2]=r[2]+0xcu;
W32(r[0]+0x64cu,r[1]);
W32(r[0]+0x24u,r[2]);
W32(r[0]+0x44u,r[2]);
L_6b7c: r[9]=r[0]+r[12];
r[1]=r[12]+0x20u;
W32(r[9]+0x24u,r[2]);
r[3]=r[0]+r[1];
r[9]=r[12]+r[0];
r[12]=r[12]+0x100u;
{uint32_t x=r[12],y=0x640u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x24u,r[2]);
W32(r[3]+0x44u,r[2]);
W32(r[9]+0x84u,r[2]);
W32(r[9]+0xa4u,r[2]);
W32(r[9]+0xc4u,r[2]);
W32(r[9]+0xe4u,r[2]);
W32(r[9]+0x104u,r[2]);
if(!Z){goto L_6b7c;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_6be8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6be8;
L_6bc4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5b8u;}
if(Z){W16(r[3],r[2]);}
return;
L_6be8: r[0]=0x1u;
r[1]=0xffffu;
goto L_6bc4;
}
void f_6bf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[1]+r[2];
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[2]);
return;
}
void f_6c30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6c30;
L_6c0c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5bau;}
if(Z){W16(r[3],r[2]);}
return;
L_6c30: r[0]=0x1u;
r[1]=0xffffu;
goto L_6c0c;
}
void f_6c64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6c64;
L_6c40: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5bcu;}
if(Z){W16(r[3],r[2]);}
return;
L_6c64: r[0]=0x1u;
r[1]=0xffffu;
goto L_6c40;
}
void f_6c98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6c98;
L_6c74: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5beu;}
if(Z){W16(r[3],r[2]);}
return;
L_6c98: r[0]=0x1u;
r[1]=0xffffu;
goto L_6c74;
}
void f_6ccc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6ccc;
L_6ca8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5c0u;}
if(Z){W16(r[3],r[2]);}
return;
L_6ccc: r[0]=0x1u;
r[1]=0xffffu;
goto L_6ca8;
}
void f_6d00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6d00;
L_6cdc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5c2u;}
if(Z){W16(r[3],r[2]);}
return;
L_6d00: r[0]=0x1u;
r[1]=0xffffu;
goto L_6cdc;
}
void f_6d34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6d34;
L_6d10: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5c4u;}
if(Z){W16(r[3],r[2]);}
return;
L_6d34: r[0]=0x1u;
r[1]=0xffffu;
goto L_6d10;
}
void f_6d68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6d68;
L_6d44: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5c6u;}
if(Z){W16(r[3],r[2]);}
return;
L_6d68: r[0]=0x1u;
r[1]=0xffffu;
goto L_6d44;
}
void f_6d9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6d9c;
L_6d78: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5c8u;}
if(Z){W16(r[3],r[2]);}
return;
L_6d9c: r[0]=0x1u;
r[1]=0xffffu;
goto L_6d78;
}
void f_6dd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6dd0;
L_6dac: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5cau;}
if(Z){W16(r[3],r[2]);}
return;
L_6dd0: r[0]=0x1u;
r[1]=0xffffu;
goto L_6dac;
}
void f_6e04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6e04;
L_6de0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5ccu;}
if(Z){W16(r[3],r[2]);}
return;
L_6e04: r[0]=0x1u;
r[1]=0xffffu;
goto L_6de0;
}
void f_6e64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6e64;
L_6e14: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10f5d0u;
r[2]=0xf74b0u;
r[1]=~0x0u;
W16(r[0],r[1]);
r[2]=R32(r[2]);
r[1]=0x0u;
r[0]=0xed730u;
r[14]=0x6e50u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_6e64: r[0]=0x1u;
r[1]=0xffffu;
goto L_6e14;
}
void f_6e98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6e98;
L_6e74: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5f4u;}
if(Z){W16(r[3],r[2]);}
return;
L_6e98: r[0]=0x1u;
r[1]=0xffffu;
goto L_6e74;
}
void f_6ecc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6ecc;
L_6ea8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5f6u;}
if(Z){W16(r[3],r[2]);}
return;
L_6ecc: r[0]=0x1u;
r[1]=0xffffu;
goto L_6ea8;
}
void f_6f00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6f00;
L_6edc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f5f8u;}
if(Z){W16(r[3],r[2]);}
return;
L_6f00: r[0]=0x1u;
r[1]=0xffffu;
goto L_6edc;
}
void f_6f50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6f50;
L_6f10: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x10f5fcu;
r[2]=0xfaf9cu;
r[0]=0x10f600u;
r[9]=~0x0u;
W16(r[1],r[9]);
W32(r[0],r[2]);
return;
L_6f50: r[0]=0x1u;
r[1]=0xffffu;
goto L_6f10;
}
void f_6f84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_6f84;
L_6f60: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f604u;}
if(Z){W16(r[3],r[2]);}
return;
L_6f84: r[0]=0x1u;
r[1]=0xffffu;
goto L_6f60;
}
void f_702c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_702c;
L_6f94: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[12]=0x103844u;
r[1]=0x10f606u;
r[0]=0xfaff4u;
r[2]=~0x0u;
r[9]=0xfb000u;
W16(r[1],r[2]);
W32(r[12],r[0]);
r[1]=0x103874u;
r[2]=0xfb010u;
r[0]=0x103878u;
r[3]=0x0u;
W32(r[12]+0x4u,r[3]);
W32(r[12]+0x8u,r[3]);
W32(r[12]+0xcu,r[3]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x14u,r[3]);
W32(r[12]+0x18u,r[3]);
W32(r[12]+0x1cu,r[3]);
W32(r[12]+0x20u,r[3]);
W32(r[12]+0x24u,r[3]);
W32(r[12]+0x28u,r[3]);
W32(r[12]+0x2cu,r[3]);
W32(r[1],r[9]);
W32(r[0],r[2]);
return;
L_702c: r[0]=0x1u;
r[1]=0xffffu;
goto L_6f94;
}
void f_70a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_70a0;
L_703c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10387cu;
r[2]=0xf74b0u;
r[9]=0x10f608u;
r[1]=0xfb020u;
r[12]=~0x0u;
r[2]=R32(r[2]);
W32(r[0],r[1]);
r[1]=0x0u;
r[0]=0xed748u;
W16(r[9],r[12]);
r[14]=0x7084u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_70a0: r[0]=0x1u;
r[1]=0xffffu;
goto L_703c;
}
void f_70d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_70d4;
L_70b0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f63cu;}
if(Z){W16(r[3],r[2]);}
return;
L_70d4: r[0]=0x1u;
r[1]=0xffffu;
goto L_70b0;
}
void f_7108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7108;
L_70e4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f640u;}
if(Z){W16(r[3],r[2]);}
return;
L_7108: r[0]=0x1u;
r[1]=0xffffu;
goto L_70e4;
}
void f_713c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_713c;
L_7118: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f650u;}
if(Z){W16(r[3],r[2]);}
return;
L_713c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7118;
}
void f_7170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7170;
L_714c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f652u;}
if(Z){W16(r[3],r[2]);}
return;
L_7170: r[0]=0x1u;
r[1]=0xffffu;
goto L_714c;
}
void f_71a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_71a4;
L_7180: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f654u;}
if(Z){W16(r[3],r[2]);}
return;
L_71a4: r[0]=0x1u;
r[1]=0xffffu;
goto L_7180;
}
void f_71d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_71d8;
L_71b4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f656u;}
if(Z){W16(r[3],r[2]);}
return;
L_71d8: r[0]=0x1u;
r[1]=0xffffu;
goto L_71b4;
}
void f_720c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_720c;
L_71e8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f658u;}
if(Z){W16(r[3],r[2]);}
return;
L_720c: r[0]=0x1u;
r[1]=0xffffu;
goto L_71e8;
}
void f_7240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7240;
L_721c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f65au;}
if(Z){W16(r[3],r[2]);}
return;
L_7240: r[0]=0x1u;
r[1]=0xffffu;
goto L_721c;
}
void f_7274(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7274;
L_7250: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f65cu;}
if(Z){W16(r[3],r[2]);}
return;
L_7274: r[0]=0x1u;
r[1]=0xffffu;
goto L_7250;
}
void f_72a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_72a8;
L_7284: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f65eu;}
if(Z){W16(r[3],r[2]);}
return;
L_72a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7284;
}
void f_72dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_72dc;
L_72b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f660u;}
if(Z){W16(r[3],r[2]);}
return;
L_72dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_72b8;
}
void f_7310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7310;
L_72ec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f662u;}
if(Z){W16(r[3],r[2]);}
return;
L_7310: r[0]=0x1u;
r[1]=0xffffu;
goto L_72ec;
}
void f_7344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7344;
L_7320: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f664u;}
if(Z){W16(r[3],r[2]);}
return;
L_7344: r[0]=0x1u;
r[1]=0xffffu;
goto L_7320;
}
void f_7378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7378;
L_7354: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f666u;}
if(Z){W16(r[3],r[2]);}
return;
L_7378: r[0]=0x1u;
r[1]=0xffffu;
goto L_7354;
}
void f_73ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_73ac;
L_7388: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f668u;}
if(Z){W16(r[3],r[2]);}
return;
L_73ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_7388;
}
void f_73e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_73e0;
L_73bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f66au;}
if(Z){W16(r[3],r[2]);}
return;
L_73e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_73bc;
}
void f_7414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7414;
L_73f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f66cu;}
if(Z){W16(r[3],r[2]);}
return;
L_7414: r[0]=0x1u;
r[1]=0xffffu;
goto L_73f0;
}
void f_7448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7448;
L_7424: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f66eu;}
if(Z){W16(r[3],r[2]);}
return;
L_7448: r[0]=0x1u;
r[1]=0xffffu;
goto L_7424;
}
void f_74a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_74a8;
L_7458: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10f670u;
r[2]=0xf74b0u;
r[1]=~0x0u;
W16(r[0],r[1]);
r[2]=R32(r[2]);
r[1]=0x0u;
r[0]=0xed760u;
r[14]=0x7494u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_74a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7458;
}
void f_74dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_74dc;
L_74b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f672u;}
if(Z){W16(r[3],r[2]);}
return;
L_74dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_74b8;
}
void f_7510(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7510;
L_74ec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f674u;}
if(Z){W16(r[3],r[2]);}
return;
L_7510: r[0]=0x1u;
r[1]=0xffffu;
goto L_74ec;
}
void f_7544(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7544;
L_7520: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f676u;}
if(Z){W16(r[3],r[2]);}
return;
L_7544: r[0]=0x1u;
r[1]=0xffffu;
goto L_7520;
}
void f_7578(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7578;
L_7554: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f678u;}
if(Z){W16(r[3],r[2]);}
return;
L_7578: r[0]=0x1u;
r[1]=0xffffu;
goto L_7554;
}
void f_75ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_75ac;
L_7588: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f67au;}
if(Z){W16(r[3],r[2]);}
return;
L_75ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_7588;
}
void f_75e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_75e0;
L_75bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f67cu;}
if(Z){W16(r[3],r[2]);}
return;
L_75e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_75bc;
}
void f_7614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7614;
L_75f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f67eu;}
if(Z){W16(r[3],r[2]);}
return;
L_7614: r[0]=0x1u;
r[1]=0xffffu;
goto L_75f0;
}
void f_7648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7648;
L_7624: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f680u;}
if(Z){W16(r[3],r[2]);}
return;
L_7648: r[0]=0x1u;
r[1]=0xffffu;
goto L_7624;
}
void f_767c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_767c;
L_7658: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f682u;}
if(Z){W16(r[3],r[2]);}
return;
L_767c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7658;
}
void f_76b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_76b0;
L_768c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f684u;}
if(Z){W16(r[3],r[2]);}
return;
L_76b0: r[0]=0x1u;
r[1]=0xffffu;
goto L_768c;
}
void f_7708(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7708;
L_76c0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[2]=0x103880u;
r[9]=0x10f686u;
r[0]=0x0u;
r[1]=~0x0u;
W8(r[2],r[0]);
W16(r[9],r[1]);
W8(r[2]+0x1u,r[0]);
W8(r[2]+0x2u,r[0]);
W8(r[2]+0x3u,r[1]);
return;
L_7708: r[0]=0x1u;
r[1]=0xffffu;
goto L_76c0;
}
void f_773c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_773c;
L_7718: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f688u;}
if(Z){W16(r[3],r[2]);}
return;
L_773c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7718;
}
void f_7770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7770;
L_774c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f68au;}
if(Z){W16(r[3],r[2]);}
return;
L_7770: r[0]=0x1u;
r[1]=0xffffu;
goto L_774c;
}
void f_77c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_77c4;
L_7780: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[0]=0x103884u;
r[1]=0x10f68cu;
r[2]=~0x0u;
W8(r[0],r[2]);
W16(r[1],r[2]);
W8(r[0]+0x1u,r[2]);
W8(r[0]+0x2u,r[2]);
W8(r[0]+0x3u,r[2]);
return;
L_77c4: r[0]=0x1u;
r[1]=0xffffu;
goto L_7780;
}
void f_77f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_77f8;
L_77d4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f68eu;}
if(Z){W16(r[3],r[2]);}
return;
L_77f8: r[0]=0x1u;
r[1]=0xffffu;
goto L_77d4;
}
void f_782c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_782c;
L_7808: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f690u;}
if(Z){W16(r[3],r[2]);}
return;
L_782c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7808;
}
void f_7884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7884;
L_783c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[2]=0x103888u;
r[9]=0x10f692u;
r[0]=0x0u;
r[1]=~0x0u;
W8(r[2],r[0]);
W16(r[9],r[1]);
W8(r[2]+0x1u,r[0]);
W8(r[2]+0x2u,r[0]);
W8(r[2]+0x3u,r[1]);
return;
L_7884: r[0]=0x1u;
r[1]=0xffffu;
goto L_783c;
}
void f_78b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_78b8;
L_7894: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f694u;}
if(Z){W16(r[3],r[2]);}
return;
L_78b8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7894;
}
void f_78ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_78ec;
L_78c8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f696u;}
if(Z){W16(r[3],r[2]);}
return;
L_78ec: r[0]=0x1u;
r[1]=0xffffu;
goto L_78c8;
}
void f_7920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7920;
L_78fc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f698u;}
if(Z){W16(r[3],r[2]);}
return;
L_7920: r[0]=0x1u;
r[1]=0xffffu;
goto L_78fc;
}
void f_7954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7954;
L_7930: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f69cu;}
if(Z){W16(r[3],r[2]);}
return;
L_7954: r[0]=0x1u;
r[1]=0xffffu;
goto L_7930;
}
void f_7988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7988;
L_7964: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10f9acu;}
if(Z){W16(r[3],r[2]);}
return;
L_7988: r[0]=0x1u;
r[1]=0xffffu;
goto L_7964;
}
void f_79fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_79fc;
L_7998: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x10f9b4u;
r[2]=0xf74b0u;
r[9]=0x10f9b0u;
r[1]=0xfb164u;
r[12]=~0x0u;
r[2]=R32(r[2]);
W32(r[0],r[1]);
r[1]=0x0u;
r[0]=0xed7fcu;
W16(r[9],r[12]);
r[14]=0x79e0u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_79fc: r[0]=0x1u;
r[1]=0xffffu;
goto L_7998;
}
void f_7a64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7a64;
L_7a0c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0x10f9b8u;
r[2]=~0x0u;
r[9]=0x10f9bcu;
r[12]=0x280u;
W16(r[3],r[2]);
r[2]=0x10f9c4u;
r[1]=r[12]-0xa0u;
r[0]=r[1]-0xa0u;
W32(r[9],r[12]);
W32(r[9]+0x4u,r[1]);
W32(r[2],r[1]);
W32(r[2]+0x4u,r[0]);
return;
L_7a64: r[0]=0x1u;
r[1]=0xffffu;
goto L_7a0c;
}
void f_7b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=0x10f9d0u;
r[6]=0xfa0d0u;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[5],r[6]);
W32(r[13]+0xcu,r[4]);
r[14]=0x7bb8u;h__Unwind_SjLj_Resume(c);return;
}
void f_7bf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7bf4;
L_7a74: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6d90u;
W32(r[13],r[1]);
r[3]=0x7b9cu;
r[1]=R32(r[9]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7abcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ae4;}
L_7ac8: r[0]=r[13]+0x8u;
r[14]=0x7ad0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7ae4: r[12]=0xffffu;
r[14]=R32(r[13]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ac8;}
r[1]=0x10f9ccu;
r[12]=~0x0u;
r[0]=0xfa0f4u;
r[2]=R32(r[13]+0x4u);
W16(r[1],r[12]);
r[1]=0x10f9d0u;
r[3]=0xfb1acu;
r[9]=0x0u;
W32(r[1]+0x14u,r[0]);
r[0]=r[1]+0x4u;
W32(r[1]+0x4u,r[9]);
W32(r[1]+0x8u,r[9]);
W32(r[1]+0xcu,r[9]);
W32(r[1]+0x10u,r[9]);
W32(r[1]+0x18u,r[0]);
{uint32_t ea=r[1];W32(ea,r[3]);r[1]=r[1]+0x1cu;}
W32(r[13]+0xcu,r[2]);
r[2]=0x2800u;
r[14]=0x7b40u;f_6bf8(c);
r[9]=0xf74b0u;
r[1]=0x0u;
r[0]=0xed814u;
r[2]=R32(r[9]);
r[14]=0x7b54u;h___cxa_atexit(c);
r[3]=0xfcca8u;
r[14]=0xf74b0u;
r[1]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0xed82cu;
if(!Z){r[2]=0xfb1bcu;}
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x3cu,r[3]);
if(!Z){W32(r[3],r[2]);}
r[2]=0x10388cu;
W32(r[2],r[3]);
r[2]=R32(r[14]);
r[14]=0x7b98u;h___cxa_atexit(c);
goto L_7ac8;
L_7bf4: r[0]=0x1u;
r[1]=0xffffu;
goto L_7a74;
}
void f_7c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7c28;
L_7c04: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121ecu;}
if(Z){W16(r[3],r[2]);}
return;
L_7c28: r[0]=0x1u;
r[1]=0xffffu;
goto L_7c04;
}
void f_7c5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7c5c;
L_7c38: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121eeu;}
if(Z){W16(r[3],r[2]);}
return;
L_7c5c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7c38;
}
void f_7c90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7c90;
L_7c6c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121f0u;}
if(Z){W16(r[3],r[2]);}
return;
L_7c90: r[0]=0x1u;
r[1]=0xffffu;
goto L_7c6c;
}
void f_7cc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7cc4;
L_7ca0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121f2u;}
if(Z){W16(r[3],r[2]);}
return;
L_7cc4: r[0]=0x1u;
r[1]=0xffffu;
goto L_7ca0;
}
void f_7cf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7cf8;
L_7cd4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121f4u;}
if(Z){W16(r[3],r[2]);}
return;
L_7cf8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7cd4;
}
void f_7d2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7d2c;
L_7d08: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121f6u;}
if(Z){W16(r[3],r[2]);}
return;
L_7d2c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7d08;
}
void f_7d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7d60;
L_7d3c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121f8u;}
if(Z){W16(r[3],r[2]);}
return;
L_7d60: r[0]=0x1u;
r[1]=0xffffu;
goto L_7d3c;
}
void f_7d94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7d94;
L_7d70: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121fau;}
if(Z){W16(r[3],r[2]);}
return;
L_7d94: r[0]=0x1u;
r[1]=0xffffu;
goto L_7d70;
}
void f_7dc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7dc8;
L_7da4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1121fcu;}
if(Z){W16(r[3],r[2]);}
return;
L_7dc8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7da4;
}
void f_7dfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7dfc;
L_7dd8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112200u;}
if(Z){W16(r[3],r[2]);}
return;
L_7dfc: r[0]=0x1u;
r[1]=0xffffu;
goto L_7dd8;
}
void f_7e30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7e30;
L_7e0c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112210u;}
if(Z){W16(r[3],r[2]);}
return;
L_7e30: r[0]=0x1u;
r[1]=0xffffu;
goto L_7e0c;
}
void f_7e80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7e80;
L_7e40: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x112214u;
r[2]=~0x0u;
W16(r[0],r[2]);
r[0]=0x112218u;
r[14]=0x7e70u;f_7e90(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_7e80: r[0]=0x1u;
r[1]=0xffffu;
goto L_7e40;
}
void f_7e90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfb368u;
r[2]=0x112238u;
r[1]=0x11223cu;
r[3]=0x112240u;
W32(r[0],r[9]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x18u,r[3]);
return;
}
void f_7f2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7f2c;
L_7ec4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[0]=0x112234u;
r[2]=~0x0u;
r[3]=0xfb388u;
r[12]=0x112238u;
W16(r[0],r[2]);
r[9]=0xfb3a0u;
r[1]=0x11223cu;
r[2]=0xfb3acu;
r[0]=0x112240u;
W32(r[12],r[3]);
W32(r[1],r[9]);
W32(r[0],r[2]);
return;
L_7f2c: r[0]=0x1u;
r[1]=0xffffu;
goto L_7ec4;
}
void f_7f60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7f60;
L_7f3c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112244u;}
if(Z){W16(r[3],r[2]);}
return;
L_7f60: r[0]=0x1u;
r[1]=0xffffu;
goto L_7f3c;
}
void f_7f94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7f94;
L_7f70: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112246u;}
if(Z){W16(r[3],r[2]);}
return;
L_7f94: r[0]=0x1u;
r[1]=0xffffu;
goto L_7f70;
}
void f_7fc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7fc8;
L_7fa4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112248u;}
if(Z){W16(r[3],r[2]);}
return;
L_7fc8: r[0]=0x1u;
r[1]=0xffffu;
goto L_7fa4;
}
void f_7ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7ffc;
L_7fd8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x11224au;}
if(Z){W16(r[3],r[2]);}
return;
L_7ffc: r[0]=0x1u;
r[1]=0xffffu;
goto L_7fd8;
}
void f_8034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x0u;
r[0]=0xed84cu;
W16(r[4],r[14]);
r[4]=R32(r[12]);
r[2]=r[4];
r[14]=0x804cu;h___cxa_atexit(c);
r[0]=0x112250u;
r[9]=0x11228cu;
r[1]=r[0]+0x14u;
r[2]=r[0]+0x28u;
W32(r[9],r[0]);
W32(r[9]+0x4u,r[0]);
W32(r[0],r[1]);
r[1]=0x0u;
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x28u,r[1]);
r[2]=r[4];
r[0]=0xed850u;
r[14]=0x8080u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[4];
r[0]=0xed850u;
r[14]=0x8080u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xed850u;
r[14]=0x8080u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_80a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_80a0;
L_800c: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[12]=0xf74b0u;
r[4]=0x11224cu;
r[14]=~0x0u;
r[1]=0x0u;
r[0]=0xed84cu;
W16(r[4],r[14]);
r[4]=R32(r[12]);
r[2]=r[4];
r[14]=0x804cu;h___cxa_atexit(c);
r[0]=0x112250u;
r[9]=0x11228cu;
r[1]=r[0]+0x14u;
r[2]=r[0]+0x28u;
W32(r[9],r[0]);
W32(r[9]+0x4u,r[0]);
W32(r[0],r[1]);
r[1]=0x0u;
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x28u,r[1]);
r[2]=r[4];
r[0]=0xed850u;
r[14]=0x8080u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_80a0: r[0]=0x1u;
r[1]=0xffffu;
goto L_800c;
}
void f_80d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_80d4;
L_80b0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112294u;}
if(Z){W16(r[3],r[2]);}
return;
L_80d4: r[0]=0x1u;
r[1]=0xffffu;
goto L_80b0;
}
void f_8108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8108;
L_80e4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x112298u;}
if(Z){W16(r[3],r[2]);}
return;
L_8108: r[0]=0x1u;
r[1]=0xffffu;
goto L_80e4;
}
void f_813c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_813c;
L_8118: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1122ecu;}
if(Z){W16(r[3],r[2]);}
return;
L_813c: r[0]=0x1u;
r[1]=0xffffu;
goto L_8118;
}
void f_8170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8170;
L_814c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1122f0u;}
if(Z){W16(r[3],r[2]);}
return;
L_8170: r[0]=0x1u;
r[1]=0xffffu;
goto L_814c;
}
void f_81a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_81a4;
L_8180: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1122f2u;}
if(Z){W16(r[3],r[2]);}
return;
L_81a4: r[0]=0x1u;
r[1]=0xffffu;
goto L_8180;
}
void f_81b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]);
r[1]=r[13]+0x4u;
r[4]=r[0]+0x1u;
r[2]=r[1]+(r[4]<<2);
r[13]=r[13]&~0x7u;
r[3]=r[2];
L_81cc: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[4]=t;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81cc;}
r[12]=0xef2acu;
r[12]=0x81e4u+r[12];
r[12]=R32(r[12]);
{uint32_t t=r[12];r[14]=0x81e8u;calli(c,t);}
r[12]=0xef2a0u;
r[12]=0x81f4u+r[12];
r[12]=R32(r[12]);
calli(c,r[12]); return;
}
void f_8220(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x10389cu;
r[14]=0x0u;
r[12]=R32(r[3]);
L_8234: r[2]=R32(r[14]+r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8250;}
goto L_8294;
L_8244: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8294;}
L_824c: r[2]=r[3];
L_8250: r[9]=R32(r[2]+0x8u);
r[1]=R32(r[9]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[2]);}
if(!Z){goto L_8244;}
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x4u);}
if(!Z){W32(r[3]+0x4u,r[1]);}
r[9]=R32(r[2]+0x4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9],r[3]);}
r[1]=R32(r[14]+r[12]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[14]+r[12],r[3]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_824c;}
L_8294: r[14]=r[14]+0x4u;
{uint32_t x=r[14],y=0x400u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8234;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_82bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[1]=0x400u;
r[2]=0x4u;
r[9]=R32(r[0]);
r[14]=0x82dcu;
calli(c,R32(r[9]+0x0u));
r[1]=0x4u;
r[3]=0x0u;
r[2]=0x0u;
W32(r[0],r[3]);
r[3]=r[1]+0x4u;
W32(r[1]+r[0],r[2]);
r[12]=r[3]+0x4u;
W32(r[3]+r[0],r[2]);
r[3]=r[1]+0xcu;
W32(r[12]+r[0],r[2]);
L_8304: r[12]=r[3]+0x4u;
r[9]=r[12]+0x4u;
r[1]=0x0u;
W32(r[3]+r[0],r[1]);
r[2]=r[3]+0xcu;
W32(r[12]+r[0],r[1]);
W32(r[9]+r[0],r[1]);
r[12]=r[3]+0x10u;
r[9]=r[3]+0x14u;
W32(r[2]+r[0],r[1]);
W32(r[12]+r[0],r[1]);
r[2]=r[3]+0x18u;
W32(r[9]+r[0],r[1]);
r[12]=r[3]+0x1cu;
r[9]=r[3]+0x20u;
r[3]=r[3]+0x24u;
{uint32_t x=r[3],y=0x400u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+r[0],r[1]);
W32(r[12]+r[0],r[1]);
W32(r[9]+r[0],r[1]);
if(!Z){goto L_8304;}
r[1]=0x10389cu;
W32(r[1],r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8368(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[0];
r[0]=r[3];
r[4]=r[3];
r[5]=r[1];
r[6]=R32(r[1]);
r[8]=r[2];
r[14]=0x8390u;h_strlen(c);
r[2]=0x4u;
r[1]=r[0]+0x1u;
r[0]=r[5];
r[14]=0x83a4u;
calli(c,R32(r[6]+0x0u));
r[1]=r[4];
r[6]=r[0];
r[14]=0x83b0u;h_strcpy(c);
r[0]=r[6];
r[14]=0x83b8u;f_aff6c(c);
r[9]=R32(r[5]);
r[1]=0xcu;
r[2]=0x4u;
r[0]=r[5];
r[14]=0x83d0u;
calli(c,R32(r[9]+0x0u));
r[3]=R32(r[5]);
r[1]=0xcu;
r[2]=0x4u;
r[4]=r[0];
W32(r[0]+0x4u,r[6]);
W32(r[0],r[8]);
W32(r[0]+0x8u,r[10]);
r[0]=0x10389cu;
r[6]=R32(r[0]);
r[0]=r[5];
r[14]=0x8400u;
calli(c,R32(r[3]+0x0u));
r[14]=0x0u;
W32(r[0]+0x8u,r[4]);
r[4]=R32(r[4]+0x4u);
W32(r[0],r[14]);
W32(r[0]+0x4u,r[14]);
r[3]=R8(r[4]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8464;}
r[1]=0x0u;
L_8424: r[9]=(uint32_t)((int32_t)r[1]>>31);
r[12]=(uint32_t)(int8_t)r[3];
r[2]=(r[9]>>28);
r[3]=r[1]+r[2];
r[9]=r[3]&0xfu;
r[3]=r[9]-r[2];
r[1]=r[1]+0x1u;
{uint32_t sv=r[12],sn=r[3]&255;r[14]=r[14]^(sn<32?sv<<sn:0);}
r[3]=R8(r[1]+r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8424;}
r[3]=(uint32_t)((int32_t)r[14]>>24);
r[2]=r[3]^(uint32_t)((int32_t)r[14]>>16);
r[12]=r[2]^r[14];
r[1]=r[12]^(r[14]>>8);
r[3]=(uint32_t)(uint8_t)r[1];
L_8464: r[9]=R32(r[6]+(r[3]<<2));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[9]);
if(!Z){r[1]=R32(r[9]+0x4u);}
if(!Z){W32(r[0]+0x4u,r[1]);}
if(!Z){W32(r[9]+0x4u,r[0]);}
if(!Z){r[9]=R32(r[0]+0x4u);}
if(!Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[9],r[0]);}
W32(r[6]+(r[3]<<2),r[0]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x100u;
r[3]=0x10389cu;
r[1]=r[0];
r[4]=R32(r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(Z){goto L_8564;}
r[0]=r[13];
r[14]=0x84c4u;h_strcpy(c);
r[0]=r[13];
r[14]=0x84ccu;f_aff6c(c);
r[3]=R8(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8524;}
r[12]=0x0u;
r[1]=r[12];
r[14]=r[13];
L_84e4: r[0]=(uint32_t)(int8_t)r[3];
r[3]=(uint32_t)((int32_t)r[1]>>31);
r[2]=(r[3]>>28);
r[9]=r[1]+r[2];
r[1]=r[1]+0x1u;
r[3]=r[9]&0xfu;
r[9]=r[3]-r[2];
r[3]=R8(r[1]+r[14]);
{uint32_t sv=r[0],sn=r[9]&255;r[12]=r[12]^(sn<32?sv<<sn:0);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84e4;}
r[9]=(uint32_t)((int32_t)r[12]>>16);
r[2]=r[9]^(uint32_t)((int32_t)r[12]>>24);
r[0]=r[2]^r[12];
r[1]=r[0]^(r[12]>>8);
r[3]=(uint32_t)(uint8_t)r[1];
L_8524: r[4]=R32(r[4]+(r[3]<<2));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8540;}
goto L_856c;
L_8534: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_856c;}
L_8540: r[5]=R32(r[4]+0x8u);
r[1]=r[13];
r[0]=R32(r[5]+0x4u);
r[14]=0x8550u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8534;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[5]);}
if(Z){goto L_856c;}
L_8564: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_856c: r[0]=0x0u;
goto L_8564;
}
void f_84c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[14]=0x84c4u;h_strcpy(c);
r[0]=r[13];
r[14]=0x84ccu;f_aff6c(c);
r[3]=R8(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8524;}
r[12]=0x0u;
r[1]=r[12];
r[14]=r[13];
L_84e4: r[0]=(uint32_t)(int8_t)r[3];
r[3]=(uint32_t)((int32_t)r[1]>>31);
r[2]=(r[3]>>28);
r[9]=r[1]+r[2];
r[1]=r[1]+0x1u;
r[3]=r[9]&0xfu;
r[9]=r[3]-r[2];
r[3]=R8(r[1]+r[14]);
{uint32_t sv=r[0],sn=r[9]&255;r[12]=r[12]^(sn<32?sv<<sn:0);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84e4;}
r[9]=(uint32_t)((int32_t)r[12]>>16);
r[2]=r[9]^(uint32_t)((int32_t)r[12]>>24);
r[0]=r[2]^r[12];
r[1]=r[0]^(r[12]>>8);
r[3]=(uint32_t)(uint8_t)r[1];
L_8524: r[4]=R32(r[4]+(r[3]<<2));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8540;}
goto L_856c;
L_8534: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_856c;}
L_8540: r[5]=R32(r[4]+0x8u);
r[1]=r[13];
r[0]=R32(r[5]+0x4u);
r[14]=0x8550u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8534;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[5]);}
if(Z){goto L_856c;}
L_8564: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_856c: r[0]=0x0u;
goto L_8564;
}
void f_8570(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8570;
L_8564: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_8570: goto L_8564;
}
void f_8578(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfc714u;
r[0]=R32(r[0]);
return;
}
void f_8580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void o_8588(CPU*);
void g_8588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){return;}
{uint32_t x=r[1],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){return;}
r[3]=(r[0]<<5);
r[12]=0xfcd20u;
r[9]=r[3]-(r[0]<<3);
r[0]=r[9]+r[1];
r[3]=R32(r[12]+(r[0]<<2));
r[2]=r[3]+r[2];
W32(r[12]+(r[0]<<2),r[2]);
return;
}
void f_8588(CPU*c){o_8588(c);}
void f_8590(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if((!Z&&N==V)){return;}
{uint32_t x=r[1],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){return;}
r[3]=(r[0]<<5);
r[12]=0xfcd20u;
r[9]=r[3]-(r[0]<<3);
r[0]=r[9]+r[1];
r[3]=R32(r[12]+(r[0]<<2));
r[2]=r[3]+r[2];
W32(r[12]+(r[0]<<2),r[2]);
return;
}
void f_8598(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if((!Z&&N==V)){return;}
r[3]=(r[0]<<5);
r[12]=0xfcd20u;
r[9]=r[3]-(r[0]<<3);
r[0]=r[9]+r[1];
r[3]=R32(r[12]+(r[0]<<2));
r[2]=r[3]+r[2];
W32(r[12]+(r[0]<<2),r[2]);
return;
}
void o_85c0(CPU*);
void g_85c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t x=r[1],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){r[3]=(r[0]<<5);}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=r[3]-(r[0]<<3);}
if((Z||N!=V)){r[1]=r[0]+r[1];}
if((Z||N!=V)){r[0]=0xfcd20u;}
if((Z||N!=V)){r[0]=R32(r[0]+(r[1]<<2));}
return;
}
void f_85c0(CPU*c){o_85c0(c);}
void o_85ec(CPU*);
void g_85ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if((!Z&&N==V)){goto L_8648;}
{uint32_t x=r[1],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8648;}
r[12]=(r[0]<<5);
r[14]=0xfcd20u;
r[9]=(r[0]<<3);
r[0]=r[12]-(r[0]<<3);
r[0]=r[0]+r[1];
r[3]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=(r[0]<<2);}
if((N==V)){r[0]=r[13];}
if((N!=V)){r[0]=r[0]+r[14];}
r[3]=r[12]-r[9];
r[0]=R32(r[0]);
r[1]=r[3]+r[1];
W32(r[14]+(r[1]<<2),r[0]);
L_8648: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_85ec(CPU*c){o_85ec(c);}
void o_8654(CPU*);
void g_8654(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0x0u;
r[2]=0x180u;
r[0]=0xfcd20u;
r[14]=0x866cu;h_memset(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8654(CPU*c){o_8654(c);}
void o_8674(CPU*);
void g_8674(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x8690u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86a0;}
L_8698: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_86a0: r[0]=R32(r[4]+0x2cu);
r[5]=R32(r[0]+0x38u);
r[14]=0x86acu;f_4fdb0(c);
r[1]=(r[0]<<4);
r[0]=r[1]-(r[0]<<2);
r[2]=r[0]+r[5];
r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[2]+0x54u);
r[14]=0x86c4u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_86ec;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x86dcu;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[5];
r[14]=0x86e8u;f_42250(c);
goto L_8698;
L_86ec: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x86f8u;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8698;}
r[1]=0x4u;
r[14]=0x8710u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8698;}
r[12]=0xf7cd8u;
W32(r[0],r[12]);
r[0]=R32(r[4]+0x24u);
r[14]=0x8728u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_8748;}
r[3]=R32(r[3]);
r[14]=0x873cu;
calli(c,R32(r[3]+0x10u));
r[0]=r[4];
r[1]=0x7u;
r[14]=0x8748u;f_368fc(c);
L_8748: r[2]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[14]=0x1800u;
r[1]=R32(r[2]+0x38u);
r[3]=R32(r[0]+0x1cu);
r[2]=R32(r[1]+0x50u);
r[1]=r[4];
W32(r[13],r[14]);
W32(r[13]+0x4u,r[5]);
r[14]=0x8770u;f_4e818(c);
goto L_8698;
}
void f_8674(CPU*c){o_8674(c);}
void f_874c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_874c;
L_8698: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_874c: r[0]=R32(r[4]+0x28u);
r[14]=0x1800u;
r[1]=R32(r[2]+0x38u);
r[3]=R32(r[0]+0x1cu);
r[2]=R32(r[1]+0x50u);
r[1]=r[4];
W32(r[13],r[14]);
W32(r[13]+0x4u,r[5]);
r[14]=0x8770u;f_4e818(c);
goto L_8698;
}
void f_8778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[3]=R32(r[0]);
r[4]=r[0];
r[10]=r[1];
r[11]=r[2];
r[14]=0x879cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87ac;}
L_87a4: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87ac: r[0]=R32(r[4]+0x2cu);
r[5]=R32(r[0]+0x38u);
r[14]=0x87b8u;f_4fdb0(c);
r[2]=r[0]+0x1u;
r[1]=(r[2]<<2);
r[0]=r[1]+r[5];
r[8]=R32(r[0]+0x3f8u);
r[0]=R32(r[4]+0x2cu);
r[1]=r[8];
r[14]=0x87d4u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_87fc;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x87ecu;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[5];
r[14]=0x87f8u;f_42250(c);
goto L_87a4;
L_87fc: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x8808u;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[6]=R8(r[0]+0x234u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87a4;}
r[1]=0x14u;
r[14]=0x8820u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_87a4;}
r[3]=0xfffff000u;
r[14]=0xf7a58u;
r[12]=~0x0u;
r[0]=r[4];
r[1]=r[10];
r[2]=r[11];
W32(r[5]+0x4u,r[3]);
W32(r[5],r[14]);
W32(r[5]+0xcu,r[6]);
W32(r[5]+0x10u,r[12]);
W32(r[5]+0x8u,r[10]);
r[14]=0x8858u;f_257e8(c);
W32(r[5]+0x4u,r[8]);
goto L_87a4;
}
void f_8868(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]);
r[4]=r[0];
r[8]=r[1];
r[10]=r[2];
r[14]=0x888cu;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_889c;}
L_8894: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_889c: r[0]=R32(r[4]+0x2cu);
r[5]=R32(r[0]+0x38u);
r[14]=0x88a8u;f_4fdb0(c);
r[2]=r[0]+0x1u;
r[1]=(r[2]<<2);
r[0]=r[1]+r[5];
r[6]=R32(r[0]+0x204u);
r[0]=R32(r[4]+0x2cu);
r[1]=r[6];
r[14]=0x88c4u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_88ec;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x88dcu;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[5];
r[14]=0x88e8u;f_42250(c);
goto L_8894;
L_88ec: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x88f8u;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8894;}
r[1]=0xcu;
r[14]=0x8910u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_8894;}
r[14]=0xfffff000u;
r[12]=0xf7be8u;
r[0]=r[4];
r[1]=r[8];
r[2]=r[10];
{uint32_t t=r[5];W32(t+0,r[12]);W32(t+4,r[14]);}
W32(r[5]+0x8u,r[8]);
r[14]=0x8938u;f_257e8(c);
W32(r[5]+0x4u,r[6]);
goto L_8894;
}
void f_8948(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[3]=R32(r[0]);
r[5]=r[0];
r[6]=r[1];
r[8]=r[2];
r[14]=0x8970u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89b8;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89b8;}
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0x8990u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[5]);
r[4]=r[0];
r[0]=r[5];
r[14]=0x89a4u;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[4];
r[14]=0x89b0u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89c4;}
L_89b8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_89c4: r[0]=R32(r[5]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x89d0u;f_4fdb0(c);
r[14]=r[0]+0x1u;
r[11]=(r[14]<<2);
r[0]=r[11]+r[4];
r[11]=R32(r[0]+0x3f8u);
r[0]=R32(r[5]+0x2cu);
r[1]=r[11];
r[14]=0x89ecu;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8a98;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x8a00u;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[10]=R8(r[0]+0x234u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89b8;}
r[1]=0x14u;
r[14]=0x8a18u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_89b8;}
r[9]=0xf7a58u;
r[12]=0xfffff000u;
r[1]=~0x0u;
{uint32_t t=r[4];W32(t+0,r[9]);W32(t+4,r[12]);}
W32(r[4]+0xcu,r[10]);
W32(r[4]+0x10u,r[1]);
W32(r[4]+0x8u,r[1]);
r[3]=R32(r[6]);
W32(r[13],r[6]);
r[0]=r[6];
r[14]=0x8a50u;
calli(c,R32(r[3]+0x4u));
r[12]=r[13]+0x8u;
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0xcu,r[2]);
W32(r[4]+0x10u,r[3]);
r[14]=R32(r[4]+0xcu);
r[0]=r[14]+0x40u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x8u;
r[1]=0x1u;
r[14]=0x8a80u;f_49020(c);
r[0]=r[5];
r[1]=r[13]+0x8u;
r[2]=r[8];
r[14]=0x8a90u;f_256b8(c);
W32(r[4]+0x4u,r[11]);
goto L_89b8;
L_8a98: r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x8aa8u;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8ab4u;f_42250(c);
goto L_89b8;
}
void f_8980(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0x8990u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[5]);
r[4]=r[0];
r[0]=r[5];
r[14]=0x89a4u;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[4];
r[14]=0x89b0u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89c4;}
L_89b8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_89c4: r[0]=R32(r[5]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x89d0u;f_4fdb0(c);
r[14]=r[0]+0x1u;
r[11]=(r[14]<<2);
r[0]=r[11]+r[4];
r[11]=R32(r[0]+0x3f8u);
r[0]=R32(r[5]+0x2cu);
r[1]=r[11];
r[14]=0x89ecu;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8a98;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x8a00u;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[10]=R8(r[0]+0x234u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89b8;}
r[1]=0x14u;
r[14]=0x8a18u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_89b8;}
r[9]=0xf7a58u;
r[12]=0xfffff000u;
r[1]=~0x0u;
{uint32_t t=r[4];W32(t+0,r[9]);W32(t+4,r[12]);}
W32(r[4]+0xcu,r[10]);
W32(r[4]+0x10u,r[1]);
W32(r[4]+0x8u,r[1]);
r[3]=R32(r[6]);
W32(r[13],r[6]);
r[0]=r[6];
r[14]=0x8a50u;
calli(c,R32(r[3]+0x4u));
r[12]=r[13]+0x8u;
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0xcu,r[2]);
W32(r[4]+0x10u,r[3]);
r[14]=R32(r[4]+0xcu);
r[0]=r[14]+0x40u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x8u;
r[1]=0x1u;
r[14]=0x8a80u;f_49020(c);
r[0]=r[5];
r[1]=r[13]+0x8u;
r[2]=r[8];
r[14]=0x8a90u;f_256b8(c);
W32(r[4]+0x4u,r[11]);
goto L_89b8;
L_8a98: r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x8aa8u;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8ab4u;f_42250(c);
goto L_89b8;
}
void f_8ac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[3]=R32(r[0]);
r[5]=r[0];
r[6]=r[1];
r[8]=r[2];
r[14]=0x8ae8u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b30;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b30;}
r[2]=R32(r[6]);
r[0]=r[6];
r[14]=0x8b08u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[5]);
r[4]=r[0];
r[0]=r[5];
r[14]=0x8b1cu;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[4];
r[14]=0x8b28u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b3c;}
L_8b30: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b3c: r[0]=R32(r[5]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x8b48u;f_4fdb0(c);
r[11]=(r[0]<<3);
r[14]=r[11]+r[4];
r[0]=R32(r[5]+0x2cu);
r[11]=R32(r[14]+0x154u);
r[1]=r[11];
r[14]=0x8b60u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8c24;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x8b74u;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[10]=R8(r[0]+0x234u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b30;}
r[1]=0x14u;
r[14]=0x8b8cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8b30;}
r[9]=0xf7c60u;
r[12]=0xfffff000u;
r[2]=~0x0u;
{uint32_t t=r[4];W32(t+0,r[9]);W32(t+4,r[12]);}
r[1]=R32(r[6]);
W32(r[4]+0x10u,r[2]);
W32(r[4]+0xcu,r[10]);
r[0]=r[6];
W32(r[13]+0x8u,r[6]);
r[14]=0x8bc0u;
calli(c,R32(r[1]+0x4u));
r[6]=R32(r[13]+0x8u);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0xcu,r[0]);
W32(r[4]+0x10u,r[0]);
r[0]=r[6];
r[14]=0x8bd8u;f_3a75c(c);
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[5]+0x2cu);
r[6]=R32(r[0]+0x38u);
r[14]=0x8be8u;f_4fdb0(c);
r[1]=R32(r[4]+0x8u);
r[3]=(r[0]<<3);
r[0]=r[3]+r[6];
r[14]=R32(r[0]+0x158u);
r[0]=r[13];
r[12]=(r[14]<<1);
r[2]=(uint32_t)(int16_t)r[12];
r[3]=r[2];
r[14]=0x8c0cu;f_48f98(c);
r[0]=r[5];
r[1]=r[13];
r[2]=r[8];
r[14]=0x8c1cu;f_256b8(c);
W32(r[4]+0x4u,r[11]);
goto L_8b30;
L_8c24: r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x8c34u;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8c40u;f_42250(c);
goto L_8b30;
}
void f_8b48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8b48;
L_8b30: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b48: r[11]=(r[0]<<3);
r[14]=r[11]+r[4];
r[0]=R32(r[5]+0x2cu);
r[11]=R32(r[14]+0x154u);
r[1]=r[11];
r[14]=0x8b60u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8c24;}
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x8b74u;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[10]=R8(r[0]+0x234u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b30;}
r[1]=0x14u;
r[14]=0x8b8cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8b30;}
r[9]=0xf7c60u;
r[12]=0xfffff000u;
r[2]=~0x0u;
{uint32_t t=r[4];W32(t+0,r[9]);W32(t+4,r[12]);}
r[1]=R32(r[6]);
W32(r[4]+0x10u,r[2]);
W32(r[4]+0xcu,r[10]);
r[0]=r[6];
W32(r[13]+0x8u,r[6]);
r[14]=0x8bc0u;
calli(c,R32(r[1]+0x4u));
r[6]=R32(r[13]+0x8u);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0xcu,r[0]);
W32(r[4]+0x10u,r[0]);
r[0]=r[6];
r[14]=0x8bd8u;f_3a75c(c);
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[5]+0x2cu);
r[6]=R32(r[0]+0x38u);
r[14]=0x8be8u;f_4fdb0(c);
r[1]=R32(r[4]+0x8u);
r[3]=(r[0]<<3);
r[0]=r[3]+r[6];
r[14]=R32(r[0]+0x158u);
r[0]=r[13];
r[12]=(r[14]<<1);
r[2]=(uint32_t)(int16_t)r[12];
r[3]=r[2];
r[14]=0x8c0cu;f_48f98(c);
r[0]=r[5];
r[1]=r[13];
r[2]=r[8];
r[14]=0x8c1cu;f_256b8(c);
W32(r[4]+0x4u,r[11]);
goto L_8b30;
L_8c24: r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x8c34u;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8c40u;f_42250(c);
goto L_8b30;
}
void f_8c4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[5]=r[0];
r[8]=r[1];
r[11]=r[2];
r[14]=0x8c74u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c88;}
L_8c7c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8c88: r[0]=R32(r[5]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x8c94u;f_4fdb0(c);
r[1]=(r[0]<<3);
r[0]=r[1]+r[4];
r[10]=R32(r[0]+0x154u);
r[0]=R32(r[5]+0x2cu);
r[1]=r[10];
r[14]=0x8cacu;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_8cd4;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x8cc4u;
calli(c,R32(r[2]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8cd0u;f_42250(c);
goto L_8c7c;
L_8cd4: r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x8ce0u;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[6]=R8(r[0]+0x234u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c7c;}
r[1]=0x14u;
r[14]=0x8cf8u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8c7c;}
r[0]=0xf7c60u;
r[1]=0xfffff000u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[0]);
r[0]=R32(r[5]+0x2cu);
r[6]=~0x0u;
W32(r[4]+0x4u,r[1]);
W32(r[4]+0x10u,r[6]);
W32(r[4]+0x8u,r[8]);
r[6]=R32(r[0]+0x38u);
r[14]=0x8d2cu;f_4fdb0(c);
r[1]=R32(r[4]+0x8u);
r[3]=(r[0]<<3);
r[14]=r[3]+r[6];
r[0]=r[13];
r[12]=R32(r[14]+0x158u);
r[9]=(r[12]<<1);
r[2]=(uint32_t)(int16_t)r[9];
r[3]=r[2];
r[14]=0x8d50u;f_48f98(c);
r[0]=r[5];
r[1]=r[13];
r[2]=r[11];
r[14]=0x8d60u;f_256b8(c);
W32(r[4]+0x4u,r[10]);
goto L_8c7c;
}
void f_8ce0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8ce0;
L_8c7c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8ce0: r[0]=R32(r[5]+0x24u);
r[6]=R8(r[0]+0x234u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c7c;}
r[1]=0x14u;
r[14]=0x8cf8u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8c7c;}
r[0]=0xf7c60u;
r[1]=0xfffff000u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[0]);
r[0]=R32(r[5]+0x2cu);
r[6]=~0x0u;
W32(r[4]+0x4u,r[1]);
W32(r[4]+0x10u,r[6]);
W32(r[4]+0x8u,r[8]);
r[6]=R32(r[0]+0x38u);
r[14]=0x8d2cu;f_4fdb0(c);
r[1]=R32(r[4]+0x8u);
r[3]=(r[0]<<3);
r[14]=r[3]+r[6];
r[0]=r[13];
r[12]=R32(r[14]+0x158u);
r[9]=(r[12]<<1);
r[2]=(uint32_t)(int16_t)r[9];
r[3]=r[2];
r[14]=0x8d50u;f_48f98(c);
r[0]=r[5];
r[1]=r[13];
r[2]=r[11];
r[14]=0x8d60u;f_256b8(c);
W32(r[4]+0x4u,r[10]);
goto L_8c7c;
}
void f_8d40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8d40;
L_8c7c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8d40: r[9]=(r[12]<<1);
r[2]=(uint32_t)(int16_t)r[9];
r[3]=r[2];
r[14]=0x8d50u;f_48f98(c);
r[0]=r[5];
r[1]=r[13];
r[2]=r[11];
r[14]=0x8d60u;f_256b8(c);
W32(r[4]+0x4u,r[10]);
goto L_8c7c;
}
void f_8d70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[4]=r[1];
r[6]=r[0];
r[0]=r[1];
r[1]=r[6];
r[8]=r[2];
r[14]=0x8d98u;f_4c3b4(c);
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x8da4u;f_4faf4(c);
r[0]=R32(r[4]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8dc0;}
L_8db4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8dc0: r[1]=0x18u;
r[14]=0x8dc8u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8db4;}
r[9]=0xf7ad0u;
r[1]=~0x0u;
W32(r[0]+0x8u,r[5]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x4u,r[8]);
W32(r[0]+0x10u,r[6]);
W8(r[0]+0x14u,r[5]);
r[1]=r[5];
r[0]=R32(r[4]+0x2cu);
r[14]=0x8dfcu;f_506c4(c);
r[0]=0xfc718u;
r[2]=0xc00u;
r[1]=r[4];
r[3]=(uint32_t)(int8_t)R8(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xfc720u;}
if(Z){W32(r[3]+0xcu,r[5]);}
if(Z){W32(r[3]+0x10u,r[5]);}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0],r[3]);}
r[0]=R32(r[4]+0x28u);
r[3]=R32(r[0]+0x1cu);
W32(r[13],r[2]);
r[2]=0xfc720u;
W32(r[13]+0x4u,r[5]);
r[14]=0x8e3cu;f_4eba0(c);
goto L_8db4;
}
void o_8e4c(CPU*);
void g_8e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[6]=r[0];
r[5]=r[1];
r[8]=r[2];
r[14]=0x8e74u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eac;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eac;}
r[0]=r[5];
r[14]=0x8e8cu;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eac;}
r[4]=R32(r[5]+0x2cu);
r[0]=R32(r[4]+0xb4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[4]+0xc8u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_8ebc;}
L_8eac: r[0]=0x0u;
L_8eb0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8ebc: r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0x8eccu;
calli(c,R32(r[9]+0x3cu));
r[1]=r[0];
r[0]=r[4];
r[14]=0x8ed8u;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eac;}
r[2]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x8ef4u;
calli(c,R32(r[2]+0x2cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eac;}
r[0]=R32(r[6]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x8f08u;f_4fdb0(c);
r[10]=(r[0]<<4);
r[9]=r[10]-(r[0]<<2);
r[1]=r[9]+r[4];
r[0]=R32(r[6]+0x2cu);
r[10]=R32(r[1]+0x380u);
r[1]=r[10];
r[14]=0x8f24u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_8f50;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0x8f3cu;
calli(c,R32(r[12]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x8f48u;f_42250(c);
r[0]=r[4];
goto L_8eb0;
L_8f50: r[0]=R32(r[6]+0x24u);
r[1]=r[6];
r[14]=0x8f5cu;f_4fa74(c);
r[0]=R32(r[6]+0x24u);
r[12]=R8(r[0]+0x234u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eac;}
r[1]=0x14u;
r[14]=0x8f74u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_8eac;}
r[0]=0xfffff000u;
r[3]=0xf7a94u;
r[14]=0x0u;
r[11]=r[14]-0x1u;
W32(r[4]+0x4u,r[0]);
r[0]=R32(r[6]+0x24u);
W32(r[4],r[3]);
W32(r[4]+0xcu,r[11]);
W32(r[4]+0x8u,r[14]);
r[14]=0x8fa4u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[11]=r[13];}
if(Z){W32(r[13],r[5]);}
if(Z){goto L_8fd4;}
r[2]=R32(r[3]);
r[11]=r[13];
r[14]=0x8fc4u;
calli(c,R32(r[2]+0x10u));
r[0]=r[6];
r[1]=0xeu;
r[14]=0x8fd0u;f_368fc(c);
W32(r[13],r[5]);
L_8fd4: r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x8fe4u;
calli(c,R32(r[1]+0x20u));
r[2]=r[8];
r[3]=0xee630u;
W32(r[4]+0x10u,r[8]);
W32(r[11]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
r[0]=r[6];
r[1]=r[5]+0xcu;
r[14]=0x900cu;f_42900(c);
r[0]=0x1u;
W32(r[4]+0x4u,r[10]);
goto L_8eb0;
}
void f_8e4c(CPU*c){o_8e4c(c);}
void o_9024(CPU*);
void g_9024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[5]=r[0];
r[14]=0x9044u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9058;}
L_904c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9058: r[0]=R32(r[5]+0x2cu);
r[4]=R32(r[0]+0x38u);
r[14]=0x9064u;f_4fdb0(c);
r[0]=(r[0]<<4);
r[2]=r[0]+r[4];
r[0]=R32(r[5]+0x2cu);
r[1]=R32(r[2]+0x2d8u);
r[14]=0x9078u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_90a0;}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x9090u;
calli(c,R32(r[1]+0x3cu));
r[1]=0x7eu;
r[2]=r[4];
r[14]=0x909cu;f_42250(c);
goto L_904c;
L_90a0: r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[14]=0x90acu;f_4fa74(c);
r[0]=R32(r[5]+0x24u);
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_904c;}
r[1]=0x10u;
r[14]=0x90c4u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_904c;}
r[9]=0xf7b50u;
r[0]=R32(r[5]+0x24u);
W32(r[6]+0x8u,r[4]);
r[8]=r[9]+0x48u;
W32(r[6],r[9]);
W32(r[6]+0x4u,r[8]);
r[14]=0x90e8u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_9108;}
r[10]=R32(r[3]);
r[14]=0x90fcu;
calli(c,R32(r[10]+0x10u));
r[0]=r[5];
r[1]=0xdu;
r[14]=0x9108u;f_368fc(c);
L_9108: r[10]=R32(r[5]+0x28u);
r[0]=R32(r[5]+0x2cu);
r[11]=R32(r[10]+0x1cu);
r[8]=R32(r[0]+0x38u);
r[14]=0x911cu;f_4fdb0(c);
r[12]=0x1800u;
r[1]=r[5];
r[2]=(r[0]<<4);
r[3]=r[2]+0x2d8u;
r[14]=r[8]+r[3];
r[2]=R32(r[8]+0x2d4u);
r[0]=r[10];
r[3]=r[11];
W32(r[6]+0xcu,r[14]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[4]);
r[14]=0x914cu;f_4e818(c);
goto L_904c;
}
void f_9024(CPU*c){o_9024(c);}
void f_9154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x9170u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9180;}
L_9178: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9180: r[0]=R32(r[4]+0x2cu);
r[5]=R32(r[0]+0x38u);
r[14]=0x918cu;f_4fdb0(c);
r[0]=(r[0]<<4);
r[2]=r[0]+r[5];
r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[2]+0x234u);
r[14]=0x91a0u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_91c8;}
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x91b8u;
calli(c,R32(r[1]+0x3cu));
r[1]=0x7eu;
r[2]=r[5];
r[14]=0x91c4u;f_42250(c);
goto L_9178;
L_91c8: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x91d4u;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9178;}
r[1]=0x4u;
r[14]=0x91ecu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9178;}
r[9]=0xf7bacu;
W32(r[0],r[9]);
r[0]=R32(r[4]+0x24u);
r[14]=0x9204u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_9224;}
r[12]=R32(r[3]);
r[14]=0x9218u;
calli(c,R32(r[12]+0x10u));
r[0]=r[4];
r[1]=0xcu;
r[14]=0x9224u;f_368fc(c);
L_9224: r[2]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[14]=0xc00u;
r[1]=r[4];
r[3]=R32(r[2]+0x38u);
r[2]=R32(r[3]+0x230u);
r[3]=R32(r[0]+0x1cu);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[5]);
r[14]=0x924cu;f_4e818(c);
goto L_9178;
}
void f_9254(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x9270u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9298;}
r[0]=R32(r[4]+0x2cu);
r[1]=R8(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92a0;}
r[1]=r[4];
r[14]=0x9290u;f_527e4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92ac;}
L_9298: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_92a0: r[1]=r[4];
r[14]=0x92a8u;f_52534(c);
goto L_9298;
L_92ac: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x92b8u;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9298;}
r[1]=0x4u;
r[14]=0x92d0u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9298;}
r[2]=0xf7c24u;
W32(r[0],r[2]);
r[0]=R32(r[4]+0x24u);
r[14]=0x92e8u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_9308;}
r[9]=R32(r[3]);
r[14]=0x92fcu;
calli(c,R32(r[9]+0x10u));
r[0]=r[4];
r[1]=0xau;
r[14]=0x9308u;f_368fc(c);
L_9308: r[3]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[12]=0xc00u;
r[1]=r[4];
r[14]=R32(r[3]+0x38u);
r[3]=R32(r[0]+0x1cu);
r[2]=R32(r[14]+0x1a4u);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[5]);
r[14]=0x9330u;f_4e818(c);
goto L_9298;
}
void f_9338(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x9354u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9364;}
L_935c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9364: r[0]=R32(r[4]+0x2cu);
r[5]=R32(r[0]+0x38u);
r[14]=0x9370u;f_4fdb0(c);
r[1]=(r[0]<<4);
r[0]=r[1]-(r[0]<<2);
r[2]=r[0]+r[5];
r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[2]+0xd0u);
r[14]=0x9388u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_93b0;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x93a0u;
calli(c,R32(r[9]+0x3cu));
r[1]=0x7eu;
r[2]=r[5];
r[14]=0x93acu;f_42250(c);
goto L_935c;
L_93b0: r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[14]=0x93bcu;f_4fa74(c);
r[0]=R32(r[4]+0x24u);
r[5]=R8(r[0]+0x234u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_935c;}
r[1]=0x4u;
r[14]=0x93d4u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_935c;}
r[12]=0xf7c9cu;
W32(r[0],r[12]);
r[0]=R32(r[4]+0x24u);
r[14]=0x93ecu;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_940c;}
r[3]=R32(r[3]);
r[14]=0x9400u;
calli(c,R32(r[3]+0x10u));
r[0]=r[4];
r[1]=0x8u;
r[14]=0x940cu;f_368fc(c);
L_940c: r[2]=R32(r[4]+0x2cu);
r[0]=R32(r[4]+0x28u);
r[14]=0x1800u;
r[1]=R32(r[2]+0x38u);
r[3]=R32(r[0]+0x1cu);
r[2]=R32(r[1]+0xccu);
r[1]=r[4];
W32(r[13],r[14]);
W32(r[13]+0x4u,r[5]);
r[14]=0x9434u;f_4e818(c);
goto L_935c;
}
void f_943c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9444(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_944c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9450(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9454(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_945c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_9464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
