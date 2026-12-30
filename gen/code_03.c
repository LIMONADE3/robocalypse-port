#include "funcs.h"
void f_f744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x0u;
W32(r[0]+0x118u,r[3]);
W32(r[0]+0x11cu,r[3]);
W32(r[0]+0x120u,r[3]);
W32(r[0]+0x124u,r[3]);
W32(r[0]+0x128u,r[3]);
W32(r[0]+0x12cu,r[3]);
W32(r[0]+0x130u,r[3]);
W32(r[0]+0x134u,r[3]);
W32(r[0]+0x138u,r[3]);
W8(r[0]+0x140u,r[3]);
if(!Z){r[0]=R32(r[0]+0x4u);}
if(!Z){W32(r[1],r[0]);}
return;
}
void f_f780(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((C&&!Z)){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=(r[1]<<2);}
if(!Z){r[0]=r[1]+r[0];}
if(!Z){r[0]=R32(r[0]+0xf0u);}
if(!Z){return;}
r[12]=R32(r[0]+0xf0u);
r[9]=R32(r[0]+0xf4u);
r[2]=R32(r[0]+0xf8u);
r[1]=R32(r[0]+0xfcu);
r[3]=r[12]+r[9];
r[9]=R32(r[0]+0x100u);
r[12]=r[3]+r[2];
r[2]=R32(r[0]+0x104u);
r[3]=r[12]+r[1];
r[1]=r[3]+r[9];
r[12]=R32(r[0]+0x108u);
r[9]=r[1]+r[2];
r[2]=R32(r[0]+0x10cu);
r[0]=R32(r[0]+0x110u);
r[3]=r[9]+r[12];
r[1]=r[3]+r[2];
r[0]=r[1]+r[0];
return;
}
void f_f7e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((C&&!Z)){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=(r[1]<<2);}
if(!Z){r[0]=r[1]+r[0];}
if(!Z){r[0]=R32(r[0]+0x118u);}
if(!Z){return;}
r[12]=R32(r[0]+0x118u);
r[9]=R32(r[0]+0x11cu);
r[2]=R32(r[0]+0x120u);
r[1]=R32(r[0]+0x124u);
r[3]=r[12]+r[9];
r[9]=R32(r[0]+0x128u);
r[12]=r[3]+r[2];
r[2]=R32(r[0]+0x12cu);
r[3]=r[12]+r[1];
r[1]=r[3]+r[9];
r[12]=R32(r[0]+0x130u);
r[9]=r[1]+r[2];
r[2]=R32(r[0]+0x134u);
r[0]=R32(r[0]+0x138u);
r[3]=r[9]+r[12];
r[1]=r[3]+r[2];
r[0]=r[1]+r[0];
return;
}
void f_f850(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[5]=0x0u;
r[4]=r[0];
r[0]=r[13]+0x8u;
W32(r[13],r[5]);
W32(r[13]+0x4u,r[5]);
r[14]=0xf874u;h_time(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=0x1u;
r[6]=r[13];
W32(r[4]+0x114u,r[5]);
W32(r[4]+0xf0u,r[5]);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=R32(r[4]+0xe4u);
W32(r[4]+0xf4u,r[5]);
W32(r[4]+0xf8u,r[5]);
W32(r[4]+0xe8u,r[0]);
W32(r[4]+0xfcu,r[5]);
W32(r[4]+0x100u,r[5]);
W32(r[4]+0x104u,r[5]);
W32(r[4]+0x108u,r[5]);
W32(r[4]+0x10cu,r[5]);
W32(r[4]+0x110u,r[5]);
W32(r[4]+0x118u,r[5]);
W32(r[4]+0x11cu,r[5]);
W32(r[4]+0x120u,r[5]);
W32(r[4]+0x124u,r[5]);
W32(r[4]+0x128u,r[5]);
W32(r[4]+0x12cu,r[5]);
W32(r[4]+0x130u,r[5]);
W32(r[4]+0x134u,r[5]);
W32(r[4]+0x138u,r[5]);
W8(r[4]+0x140u,r[5]);
W32(r[4]+0x13cu,r[3]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_f8e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[3]=0xf749cu;
r[1]=0xf639eu;
r[14]=0xfa8cu;
W32(r[13]+0x4u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xf92cu;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x0u;
r[0]=r[9]+0x8u;
W32(r[9],r[12]);
W32(r[9]+0x4u,r[12]);
r[14]=0xf944u;h_time(c);
r[2]=R32(r[13]+0x4u);
r[1]=0x0u;
r[14]=r[13]+0x3cu;
r[0]=r[2]+0xcu;
r[3]=r[2]+0xe4u;
W32(r[2]+0xe4u,r[0]);
W32(r[2]+0xe8u,r[0]);
r[0]=r[13]+0x44u;
W32(r[2]+0xecu,r[3]);
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x40u,r[1]);
W32(r[13],r[14]);
r[14]=0xf978u;h_time(c);
r[12]=R32(r[13]);
r[9]=R32(r[13]+0x4u);
r[3]=0x1u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
W32(r[9]+0x13cu,r[3]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=0x0u;
r[0]=R32(r[9]+0xe4u);
W32(r[9]+0x114u,r[2]);
W32(r[9]+0xf0u,r[2]);
W32(r[9]+0xe8u,r[0]);
W32(r[9]+0xf4u,r[2]);
W32(r[9]+0xf8u,r[2]);
W32(r[9]+0xfcu,r[2]);
W32(r[9]+0x100u,r[2]);
W32(r[9]+0x104u,r[2]);
W32(r[9]+0x108u,r[2]);
W32(r[9]+0x10cu,r[2]);
W32(r[9]+0x110u,r[2]);
W32(r[9]+0x118u,r[2]);
W32(r[9]+0x11cu,r[2]);
W32(r[9]+0x120u,r[2]);
W32(r[9]+0x124u,r[2]);
W32(r[9]+0x128u,r[2]);
W32(r[9]+0x12cu,r[2]);
W32(r[9]+0x130u,r[2]);
W32(r[9]+0x134u,r[2]);
W32(r[9]+0x138u,r[2]);
W8(r[9]+0x140u,r[2]);
r[0]=r[9]+0x144u;
W32(r[13]+0xcu,r[3]);
r[14]=0xf9f8u;f_524a0(c);
r[9]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=r[9]+0x184u;
r[14]=0xfa08u;f_49fe0(c);
r[12]=R32(r[13]+0x4u);
r[0]=0x0u;
r[2]=r[12]+0x1d0u;
r[1]=r[12]+0x1dcu;
r[14]=r[12]+0x1e8u;
W32(r[12]+0x1bcu,r[0]);
W32(r[12]+0x1c0u,r[0]);
W32(r[12]+0x1c8u,r[0]);
W32(r[12]+0x1ccu,r[0]);
W32(r[2]+0x4u,r[0]);
W32(r[2]+0x8u,r[0]);
W32(r[1]+0x4u,r[0]);
W32(r[1]+0x8u,r[0]);
W32(r[14]+0x4u,r[0]);
W32(r[14]+0x8u,r[0]);
W32(r[12]+0x1b8u,r[0]);
W32(r[12]+0x1c4u,r[0]);
W32(r[12]+0x1d0u,r[0]);
W32(r[12]+0x1dcu,r[0]);
W32(r[12]+0x1e8u,r[0]);
W32(r[12]+0x1f4u,r[0]);
r[0]=r[12]+0x1f8u;
r[14]=0xfa64u;f_524b4(c);
r[3]=R32(r[13]+0x4u);
r[0]=r[3]+0x204u;
r[14]=0xfa70u;f_524c4(c);
r[0]=r[13]+0x8u;
r[14]=0xfa78u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_fa8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0xfa9cu;h__Unwind_SjLj_Resume(c);return;
}
void f_faa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[5]=0x0u;
r[4]=r[0];
r[0]=r[13]+0x8u;
r[8]=r[1];
W32(r[13],r[5]);
W32(r[13]+0x4u,r[5]);
r[14]=0xfad4u;h_time(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=0x1u;
r[6]=r[13];
W32(r[4]+0x114u,r[5]);
W32(r[4]+0xf0u,r[5]);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=R32(r[4]+0xe4u);
W32(r[4]+0xf4u,r[5]);
W32(r[4]+0xf8u,r[5]);
W32(r[4]+0xe8u,r[0]);
W32(r[4]+0xfcu,r[5]);
W32(r[4]+0x100u,r[5]);
W32(r[4]+0x104u,r[5]);
W32(r[4]+0x108u,r[5]);
W32(r[4]+0x10cu,r[5]);
W32(r[4]+0x110u,r[5]);
W32(r[4]+0x118u,r[5]);
W32(r[4]+0x11cu,r[5]);
W32(r[4]+0x120u,r[5]);
W32(r[4]+0x124u,r[5]);
W32(r[4]+0x128u,r[5]);
W32(r[4]+0x12cu,r[5]);
W32(r[4]+0x130u,r[5]);
W32(r[4]+0x134u,r[5]);
W32(r[4]+0x138u,r[5]);
W8(r[4]+0x140u,r[5]);
W32(r[4]+0x13cu,r[3]);
W32(r[4],r[8]);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_fb50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[6]=r[1];
r[0]=r[1];
r[1]=0x1u;
r[14]=0xfb70u;f_496e4(c);
r[1]=R32(r[5]+0xe8u);
r[4]=r[1];
r[8]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcdc;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[14]=r[1]-r[0];
r[12]=r[14]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_fc48;}
r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fc48;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fc38;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fc28;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fc18;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fc08;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fbf8;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fbf8: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fc08: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fc18: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fc28: r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fc38: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
L_fc48: r[0]=r[0]+0x24u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_fcdc;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[9]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[12]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[14]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fcd4;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_fc48;}
L_fcd4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10538;}
L_fcdc: r[3]=R8(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_104e0;}
L_fce8: r[1]=0x3u;
r[0]=r[6];
r[14]=0xfcf4u;f_496e4(c);
r[1]=R32(r[5]+0xe8u);
r[4]=r[1];
r[8]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe60;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[14]=r[1]-r[0];
r[12]=r[14]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_fdcc;}
r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fdcc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fdbc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fdac;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fd9c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fd8c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fd7c;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fd7c: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fd8c: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fd9c: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fdac: r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fdbc: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
L_fdcc: r[0]=r[0]+0x24u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_fe60;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[9]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[12]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[14]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_fe58;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_fdcc;}
L_fe58: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_106c8;}
L_fe60: r[3]=R8(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10670;}
L_fe6c: r[1]=0x2u;
r[0]=r[6];
r[14]=0xfe78u;f_496e4(c);
r[1]=R32(r[5]+0xe8u);
r[4]=r[1];
r[8]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffe4;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[14]=r[1]-r[0];
r[12]=r[14]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_ff50;}
r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff50;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff40;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff30;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff20;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff10;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ff00;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff00: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff10: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff20: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff30: r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff40: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
L_ff50: r[0]=r[0]+0x24u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_ffe4;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[9]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[12]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[14]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ffdc;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ff50;}
L_ffdc: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10600;}
L_ffe4: r[3]=R8(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_105a8;}
L_fff0: r[1]=0x4u;
r[0]=r[6];
r[14]=0xfffcu;f_496e4(c);
r[1]=R32(r[5]+0xe8u);
r[4]=r[1];
r[8]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10168;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[14]=r[1]-r[0];
r[12]=r[14]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_100d4;}
r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_100d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_100c4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_100b4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_100a4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10094;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10084;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_10084: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_10094: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_100a4: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_100b4: r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_100c4: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
L_100d4: r[0]=r[0]+0x24u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_10168;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[9]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[12]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[14]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10160;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_100d4;}
L_10160: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10664;}
L_10168: r[3]=R8(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1060c;}
L_10174: r[1]=0x5u;
r[0]=r[6];
r[14]=0x10180u;f_496e4(c);
r[1]=R32(r[5]+0xe8u);
r[4]=r[1];
r[8]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102ec;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[14]=r[1]-r[0];
r[12]=r[14]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_10258;}
r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10258;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10248;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10238;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10228;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10218;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10208;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10208: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10218: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10228: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10238: r[0]=r[0]+0x24u;
r[14]=R32(r[0]+0x18u);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10248: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
L_10258: r[0]=r[0]+0x24u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_102ec;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[9]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[12]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[14]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_102e4;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10258;}
L_102e4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1059c;}
L_102ec: r[3]=R8(r[8]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10544;}
L_102f8: r[0]=r[6];
r[1]=0x6u;
r[14]=0x10304u;f_496e4(c);
r[4]=R32(r[5]+0xe8u);
r[1]=r[4];
r[6]=r[0];
r[0]=R32(r[5]+0xe4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10470;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[3]=r[4]-r[0];
r[12]=r[3]-0x24u;
r[9]=(r[12]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_103dc;}
r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_103dc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_103cc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_103bc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_103ac;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1039c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1038c;}
r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_1038c: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_1039c: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_103ac: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_103bc: r[0]=r[0]+0x24u;
r[12]=R32(r[0]+0x18u);
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_103cc: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
L_103dc: r[0]=r[0]+0x24u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_10470;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[2]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[9]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[12]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[9]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[12]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10468;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_103dc;}
L_10468: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_104d0;}
L_10470: r[3]=R8(r[6]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_104d8;}
r[14]=R32(r[5]+0xecu);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_104c0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_104b8;}
r[0]=0x1u;
W32(r[4]+0x20u,r[4]);
W8(r[4]+0x1cu,r[0]);
W32(r[4]+0x18u,r[3]);
W32(r[4]+0x14u,r[3]);
W32(r[4]+0x10u,r[3]);
W32(r[4]+0xcu,r[3]);
W32(r[4]+0x8u,r[3]);
W32(r[4]+0x4u,r[3]);
W32(r[4],r[3]);
L_104b8: r[2]=r[1]+0x24u;
W32(r[5]+0xe8u,r[2]);
L_104c0: r[0]=r[4];
r[1]=0x6u;
r[14]=0x104ccu;f_4424c(c);
r[0]=r[4];
L_104d0: r[1]=r[6];
r[14]=0x104d8u;f_44224(c);
L_104d8: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_104e0: r[0]=R32(r[5]+0xecu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10528;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1051c;}
W32(r[1]+0x20u,r[4]);
r[4]=0x1u;
W8(r[1]+0x1cu,r[4]);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x4u,r[3]);
W32(r[1],r[3]);
L_1051c: r[4]=r[1];
r[1]=r[1]+0x24u;
W32(r[5]+0xe8u,r[1]);
L_10528: r[0]=r[4];
r[1]=0x1u;
r[14]=0x10534u;f_4424c(c);
r[0]=r[4];
L_10538: r[1]=r[8];
r[14]=0x10540u;f_44224(c);
goto L_fce8;
L_10544: r[0]=R32(r[5]+0xecu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1058c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10580;}
W32(r[1]+0x20u,r[4]);
r[4]=0x1u;
W8(r[1]+0x1cu,r[4]);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x4u,r[3]);
W32(r[1],r[3]);
L_10580: r[4]=r[1];
r[1]=r[1]+0x24u;
W32(r[5]+0xe8u,r[1]);
L_1058c: r[0]=r[4];
r[1]=0x5u;
r[14]=0x10598u;f_4424c(c);
r[0]=r[4];
L_1059c: r[1]=r[8];
r[14]=0x105a4u;f_44224(c);
goto L_102f8;
L_105a8: r[0]=R32(r[5]+0xecu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_105f0;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_105e4;}
W32(r[1]+0x20u,r[4]);
r[4]=0x1u;
W8(r[1]+0x1cu,r[4]);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x4u,r[3]);
W32(r[1],r[3]);
L_105e4: r[4]=r[1];
r[1]=r[1]+0x24u;
W32(r[5]+0xe8u,r[1]);
L_105f0: r[0]=r[4];
r[1]=0x2u;
r[14]=0x105fcu;f_4424c(c);
r[0]=r[4];
L_10600: r[1]=r[8];
r[14]=0x10608u;f_44224(c);
goto L_fff0;
L_1060c: r[0]=R32(r[5]+0xecu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10654;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10648;}
W32(r[1]+0x20u,r[4]);
r[4]=0x1u;
W8(r[1]+0x1cu,r[4]);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x4u,r[3]);
W32(r[1],r[3]);
L_10648: r[4]=r[1];
r[1]=r[1]+0x24u;
W32(r[5]+0xe8u,r[1]);
L_10654: r[0]=r[4];
r[1]=0x4u;
r[14]=0x10660u;f_4424c(c);
r[0]=r[4];
L_10664: r[1]=r[8];
r[14]=0x1066cu;f_44224(c);
goto L_10174;
L_10670: r[0]=R32(r[5]+0xecu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_106b8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_106ac;}
W32(r[1]+0x20u,r[4]);
r[4]=0x1u;
W8(r[1]+0x1cu,r[4]);
W32(r[1]+0x18u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[1]+0x10u,r[3]);
W32(r[1]+0xcu,r[3]);
W32(r[1]+0x8u,r[3]);
W32(r[1]+0x4u,r[3]);
W32(r[1],r[3]);
L_106ac: r[4]=r[1];
r[1]=r[1]+0x24u;
W32(r[5]+0xe8u,r[1]);
L_106b8: r[0]=r[4];
r[1]=0x3u;
r[14]=0x106c4u;f_4424c(c);
r[0]=r[4];
L_106c8: r[1]=r[8];
r[14]=0x106d0u;f_44224(c);
goto L_fe6c;
}
void f_106d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=R32(r[0]+0x4u);
r[12]=0x0u;
W32(r[0]+0x114u,r[12]);
r[14]=r[9]+0x1u;
W32(r[0]+0x4u,r[14]);
r[4]=r[0];
r[14]=0x106f8u;f_fb50(c);
r[2]=R32(r[4]+0xf0u);
r[1]=R32(r[4]+0x118u);
r[3]=R32(r[4]+0xf4u);
r[12]=R32(r[4]+0x11cu);
r[0]=r[2]+r[1];
r[2]=R32(r[4]+0xf8u);
r[1]=R32(r[4]+0x120u);
r[9]=r[3]+r[12];
W32(r[4]+0xf0u,r[0]);
r[3]=R32(r[4]+0xfcu);
r[0]=r[2]+r[1];
r[12]=R32(r[4]+0x124u);
r[2]=R32(r[4]+0x100u);
r[1]=R32(r[4]+0x128u);
W32(r[4]+0xf4u,r[9]);
W32(r[4]+0xf8u,r[0]);
r[9]=r[3]+r[12];
r[0]=r[2]+r[1];
r[3]=R32(r[4]+0x104u);
r[2]=R32(r[4]+0x108u);
r[12]=R32(r[4]+0x12cu);
r[1]=R32(r[4]+0x130u);
W32(r[4]+0xfcu,r[9]);
W32(r[4]+0x100u,r[0]);
r[9]=r[3]+r[12];
r[0]=r[2]+r[1];
r[3]=R32(r[4]+0x10cu);
r[2]=R32(r[4]+0x110u);
r[12]=R32(r[4]+0x134u);
r[1]=R32(r[4]+0x138u);
W32(r[4]+0x104u,r[9]);
W32(r[4]+0x108u,r[0]);
r[9]=r[3]+r[12];
r[0]=r[2]+r[1];
r[3]=0x1u;
W32(r[4]+0x10cu,r[9]);
W32(r[4]+0x110u,r[0]);
W8(r[4]+0x140u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_10794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=r[0];
L_107b0: r[0]=r[4];
r[1]=r[5];
r[14]=0x107bcu;f_1ca84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[4]+0x68u);}
if(Z){goto L_10854;}
r[1]=R32(r[5]+0x4u);
r[2]=0xb6db6db7u;
r[9]=r[4]-r[1];
r[0]=(uint32_t)((int32_t)r[9]>>4);
r[3]=r[0]*r[2];
r[3]=(uint32_t)(int16_t)r[3];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[12]=R32(r[5]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=(r[3]<<7);
r[0]=r[2]-(r[3]<<4);
r[3]=r[1]+r[0];
r[1]=R32(r[3]+0x6cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[4]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[4]+0x6cu);}
if(!Z){W32(r[3]+0x6cu,r[2]);}
r[1]=R32(r[4]+0x6cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x68u,r[3]);}
r[12]=R32(r[5]+0xcu);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x68u);}
if(Z){W32(r[5]+0xcu,r[3]);}
W32(r[4]+0x6cu,r[4]);
r[9]=R32(r[5]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x68u,r[4]);}
if(Z){W32(r[5]+0x8u,r[4]);}
W32(r[5]+0x10u,r[4]);
r[4]=R32(r[4]+0x68u);
L_10854: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_107b0;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_10864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=R32(r[13]+0x24u);
r[4]=r[0];
r[11]=r[3];
W32(r[0],r[5]);
r[0]=(r[5]<<7);
r[12]=R32(r[1]);
r[3]=r[0]-(r[5]<<4);
r[10]=r[2];
r[0]=r[1];
r[2]=0x4u;
r[1]=r[3]+0x4u;
r[14]=0x108a4u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
W32(r[0],r[5]);
if(Z){goto L_109c8;}
r[6]=0xf74a8u;
r[12]=0x0u;
r[0]=r[5]-0x1u;
r[8]=0xf7f00u;
r[14]=R32(r[6]);
r[1]=r[0]&0x1u;
r[0]=r[12]+0x1u;
r[6]=r[14]+0x8u;
r[9]=r[3]+0x10u;
r[14]=~r[12];
r[2]=r[3]+0x30u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x38u,r[2]);
W32(r[3]+0x30u,r[9]);
W32(r[3]+0x34u,r[9]);
W32(r[3]+0x3cu,r[12]);
W32(r[3]+0x40u,r[14]);
W32(r[3]+0x44u,r[6]);
W32(r[3]+0x4cu,r[12]);
W32(r[3]+0x50u,r[14]);
W32(r[3],r[8]);
r[2]=r[3]+0x70u;
if(Z){goto L_109c8;}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10954;}
r[0]=r[0]+0x1u;
r[9]=r[3]+0x80u;
r[1]=r[3]+0xa0u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x30u,r[9]);
W32(r[2]+0x34u,r[9]);
W32(r[2]+0x38u,r[1]);
W32(r[2]+0x3cu,r[12]);
W32(r[2]+0x40u,r[14]);
W32(r[2]+0x44u,r[6]);
W32(r[2]+0x4cu,r[12]);
W32(r[2]+0x50u,r[14]);
W32(r[3]+0x70u,r[8]);
r[2]=r[3]+0xe0u;
if(Z){goto L_109c8;}
L_10954: r[1]=r[2]+0x10u;
r[12]=r[2]+0x80u;
r[14]=r[2]+0x30u;
W32(r[2]+0x30u,r[1]);
W32(r[2]+0x34u,r[1]);
r[0]=r[0]+0x2u;
r[1]=r[2]+0x70u;
r[9]=0x0u;
W32(r[2]+0x38u,r[14]);
W32(r[2]+0xa0u,r[12]);
r[14]=~0x0u;
W32(r[2]+0xa4u,r[12]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0xa0u;
W32(r[2]+0x3cu,r[9]);
W32(r[2]+0x40u,r[14]);
W32(r[2]+0x44u,r[6]);
W32(r[2]+0x4cu,r[9]);
W32(r[2]+0x50u,r[14]);
W32(r[2],r[8]);
W32(r[2]+0xa8u,r[12]);
W32(r[2]+0x70u,r[8]);
W32(r[1]+0x3cu,r[9]);
W32(r[1]+0x40u,r[14]);
W32(r[1]+0x44u,r[6]);
W32(r[1]+0x4cu,r[9]);
W32(r[1]+0x50u,r[14]);
r[2]=r[2]+0xe0u;
if(!Z){goto L_10954;}
L_109c8: r[1]=R32(r[4]);
W32(r[4]+0x4u,r[3]);
W32(r[4]+0x8u,r[3]);
r[0]=r[3];
r[12]=(r[1]<<7);
r[9]=r[12]-(r[1]<<4);
r[2]=r[9]+r[3];
r[2]=r[2]-0x70u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x10u,r[2]);
if((C&&!Z)){goto L_109fc;}
goto L_10a14;
L_109f8: r[0]=r[3];
L_109fc: r[3]=r[0]+0x70u;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[0]);
r[2]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_109f8;}
L_10a14: r[3]=R32(r[13]+0x20u);
r[0]=0x0u;
W32(r[2]+0x6cu,r[2]);
W32(r[4]+0x18u,r[11]);
W32(r[4]+0xcu,r[0]);
W32(r[4]+0x1cu,r[3]);
W32(r[4]+0x14u,r[10]);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_10a44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[4]=r[1];
r[1]=R32(r[0]+0x14u);
r[11]=r[3];
r[0]=r[4];
r[3]=R32(r[4]);
r[6]=r[1]+0x2bcu;
r[10]=r[2];
r[14]=0x10a78u;
calli(c,R32(r[3]+0x3cu));
W32(r[13],r[0]);
r[0]=R32(r[4]+0x28u);
r[8]=R32(r[0]+0x1cu);
r[0]=r[6];
r[14]=0x10a8cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_10aac;}
goto L_10d38;
L_10a98: r[1]=r[4];
r[0]=r[6];
r[14]=0x10aa4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_10d38;}
L_10aac: r[0]=r[8];
r[1]=R32(r[4]+0x50u);
r[14]=0x10ab8u;f_466e8(c);
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_10a98;}
r[0]=r[4]+0x2bcu;
r[14]=0x10ac8u;f_4fe34(c);
r[5]=r[4]+0x2bcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10a98;}
r[2]=R32(r[4]+0x308u);
r[9]=R32(r[13]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10a98;}
r[0]=r[5];
r[14]=0x10aecu;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10a98;}
r[12]=R32(r[4]+0x370u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[4]+0x384u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_10a98;}
r[0]=r[5];
r[14]=0x10b10u;f_4fe48(c);
r[3]=R32(r[13]+0x4cu);
r[2]=R32(r[3]+0x20u);
W32(r[13]+0x8u,r[2]);
r[14]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[13]+0x4cu);
r[5]=R32(r[0]+0x24u);
r[1]=r[5]-r[14];
r[5]=(uint32_t)((int32_t)r[1]>>3);
{uint32_t x=r[5],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_10d44;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[13]+0xcu);
if((Z||N!=V)){r[5]=0x0u;}
if((Z||N!=V)){goto L_10cf0;}
r[12]=R32(r[13]+0x10u);
r[9]=0x1u;
r[0]=r[9]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=0x0u;
r[1]=r[11]-0x2u;
if((!Z&&N==V)){r[3]=r[12];}
if((!Z&&N==V)){r[5]=r[9];}
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[13]+0xcu;
r[1]=r[1]&0x7u;
if(Z){goto L_10cf0;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10c48;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10c2c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10c18;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10c04;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10bf0;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10bdc;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10bc8;}
r[2]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[2];}
r[0]=r[0]+0x1u;
L_10bc8: r[9]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[9];}
r[0]=r[0]+0x1u;
L_10bdc: r[12]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[12];}
r[0]=r[0]+0x1u;
L_10bf0: r[1]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[1];}
r[0]=r[0]+0x1u;
L_10c04: r[2]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[2];}
r[0]=r[0]+0x1u;
L_10c18: r[9]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
if((!Z&&N==V)){r[3]=r[9];}
r[0]=r[0]+0x1u;
L_10c2c: r[12]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[0];}
r[0]=r[0]+0x1u;
if((!Z&&N==V)){r[3]=r[12];}
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10cf0;}
L_10c48: r[1]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[1];}
r[1]=r[0]+0x1u;
r[9]=r[1]+0x1u;
r[2]=R32(r[14]+(r[1]<<2));
if((!Z&&N==V)){r[5]=r[0];}
r[12]=R32(r[14]+(r[9]<<2));
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[1];}
r[1]=r[0]+0x3u;
if((!Z&&N==V)){r[3]=r[2];}
r[2]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[12];}
if((!Z&&N==V)){r[5]=r[9];}
r[9]=r[0]+0x4u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[1];}
r[12]=R32(r[14]+(r[9]<<2));
r[1]=r[0]+0x5u;
if((!Z&&N==V)){r[3]=r[2];}
r[2]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[12];}
if((!Z&&N==V)){r[5]=r[9];}
r[9]=r[0]+0x6u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=r[1];}
r[12]=R32(r[14]+(r[9]<<2));
r[1]=r[0]+0x7u;
if((!Z&&N==V)){r[3]=r[2];}
r[2]=R32(r[14]+(r[1]<<2));
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[12];}
if((!Z&&N==V)){r[5]=r[9];}
r[0]=r[0]+0x8u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2];}
if((!Z&&N==V)){r[5]=r[1];}
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10c48;}
L_10cf0: r[1]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_10a98;}
r[12]=r[13]+0xcu;
W32(r[13]+0x1cu,r[4]);
W32(r[12]+(r[5]<<2),r[1]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x10d18u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[13]+0x8u);
r[3]=(r[5]<<3);
r[14]=r[3]+r[2];
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x1cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);}
goto L_10a98;
L_10d38: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_10d44: r[3]=R32(r[4]);
W32(r[13]+0x24u,r[4]);
r[0]=r[4];
r[14]=0x10d58u;
calli(c,R32(r[3]+0x20u));
r[1]=R32(r[13]+0x4cu);
r[3]=R32(r[1]+0x24u);
r[14]=R32(r[1]+0x28u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_10d8c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[0]);}
if(!Z){r[2]=R32(r[13]+0x24u);}
r[0]=R32(r[13]+0x4cu);
if(!Z){W32(r[3],r[2]);}
r[2]=r[3]+0x8u;
W32(r[0]+0x24u,r[2]);
L_10d8c: r[12]=R32(r[13]+0x4u);
r[9]=r[13]+0xcu;
W32(r[9]+(r[5]<<2),r[12]);
goto L_10a98;
}
void f_10d9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
if(Z){goto L_10de8;}
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_10dd4;}
goto L_10df4;
L_10dc8: r[0]=R32(r[4]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10df4;}
L_10dd4: r[1]=r[6];
r[4]=r[0];
r[14]=0x10de0u;f_1be94(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10dc8;}
L_10de8: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_10df4: r[3]=R32(r[5]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10ee0;}
r[2]=R32(r[5]+0x10u);
r[0]=R32(r[5]+0xcu);
r[12]=0x0u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=R32(r[3]+0x68u);}
if(Z){W32(r[5]+0x8u,r[2]);}
if(Z){W32(r[5]+0x10u,r[2]);}
if(!Z){W32(r[5]+0x8u,r[2]);}
W32(r[3]+0x68u,r[0]);
W32(r[3]+0x6cu,r[12]);
r[9]=R32(r[5]+0xcu);
r[2]=0xb6db6db7u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x6cu,r[3]);}
r[4]=R32(r[5]+0x4u);
W32(r[5]+0xcu,r[3]);
r[1]=r[3]-r[4];
r[0]=(uint32_t)((int32_t)r[1]>>4);
r[3]=r[0]*r[2];
r[2]=(uint32_t)(int16_t)r[3];
r[3]=0x1038e6u;
L_10e58: r[3]=(uint32_t)(int16_t)R16(r[3]);
r[4]=(uint32_t)(uint16_t)r[2];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10de8;}
r[0]=R32(r[6]+0x2cu);
r[8]=R32(r[5]+0x4u);
r[14]=0x10e74u;f_4fe7c(c);
r[14]=R32(r[5]+0x14u);
r[2]=R32(r[5]+0x1cu);
r[12]=R32(r[5]+0x18u);
r[3]=R32(r[14]+0x134u);
W32(r[13]+0x4u,r[2]);
r[2]=r[5];
W32(r[13],r[3]);
r[3]=r[6];
W32(r[13]+0x8u,r[12]);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0xf33a0u;}
if(!Z){r[1]=0xf33c4u;}
if(!Z){{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[0]=0x70u;
if(!Z){r[1]=0x0u;}
r[9]=(uint32_t)((int32_t)(int16_t)(r[4]>>0)*(int32_t)(int16_t)(r[0]>>0));
r[0]=r[8]+r[9];
r[14]=0x10ebcu;f_1cb4c(c);
r[0]=r[6];
r[1]=0x2u;
r[14]=0x10ec8u;f_368fc(c);
r[1]=R32(r[6]+0x2cu);
r[0]=R32(r[6]+0x28u);
r[14]=R32(r[1]+0x34u);
r[1]=R32(r[14]+0x11cu);
r[14]=0x10edcu;f_4cc9c(c);
goto L_10de8;
L_10ee0: r[3]=0x1038e6u;
r[2]=(uint32_t)(int16_t)R16(r[3]);
goto L_10e58;
}
void f_10efc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0];
if(!Z){r[0]=R32(r[0]+0xcu);}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_10f28;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_10f1c: r[0]=R32(r[4]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_10f28: r[1]=r[5];
r[4]=r[0];
r[14]=0x10f34u;f_1be94(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10f1c;}
r[0]=r[4];
r[14]=0x10f44u;f_1bfe0(c);
r[1]=R32(r[6]+0x4u);
r[2]=0xb6db6db7u;
r[3]=r[4]-r[1];
r[14]=(uint32_t)((int32_t)r[3]>>4);
r[12]=r[14]*r[2];
r[3]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_10fcc;}
r[2]=R32(r[6]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_10fcc;}
r[12]=(r[3]<<7);
r[9]=r[12]-(r[3]<<4);
r[3]=r[1]+r[9];
r[0]=R32(r[3]+0x6cu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_10fcc;}
r[3]=R32(r[4]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[4]+0x6cu);}
if(!Z){W32(r[3]+0x6cu,r[2]);}
r[2]=R32(r[4]+0x6cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x68u,r[3]);}
r[14]=R32(r[6]+0xcu);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x68u);}
if(Z){W32(r[6]+0xcu,r[3]);}
W32(r[4]+0x6cu,r[4]);
r[1]=R32(r[6]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x68u,r[4]);}
if(Z){W32(r[6]+0x8u,r[4]);}
W32(r[6]+0x10u,r[4]);
L_10fcc: r[0]=r[5];
r[1]=0x3u;
r[14]=0x10fd8u;f_368fc(c);
r[0]=R32(r[5]+0x2cu);
r[9]=R32(r[0]+0x34u);
r[0]=R32(r[5]+0x28u);
r[1]=R32(r[9]+0x120u);
r[14]=0x10fecu;f_4cc9c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_10ff4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_10ff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x44u;
return;
}
void f_11000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee864u;
return;
}
void f_1100c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee874u;
return;
}
void f_110b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_110b0;
L_11018: r[12]=r[0]+0x8u;
W32(r[0]+0x1c8u,r[12]);
W32(r[0]+0x1ccu,r[12]);
r[12]=r[0]+0x1d4u;
r[9]=0x0u;
W32(r[0]+0x294u,r[12]);
W32(r[0]+0x298u,r[12]);
r[12]=r[0]+0x2a0u;
W8(r[0]+0x4u,r[9]);
W32(r[0]+0x2c0u,r[12]);
r[9]=r[0]+0x1c8u;
W32(r[0]+0x2c4u,r[12]);
W32(r[0]+0x2d0u,r[1]);
r[12]=0xf7f3cu;
r[1]=R32(r[13]+0x4u);
W32(r[0]+0x2d8u,r[3]);
r[3]=R32(r[13]);
W32(r[0]+0x1d0u,r[9]);
r[9]=r[0]+0x294u;
W32(r[0]+0x29cu,r[9]);
r[9]=r[0]+0x2c0u;
W32(r[0]+0x2c8u,r[9]);
W32(r[0]+0x2ccu,r[2]);
W32(r[0]+0x2d4u,r[1]);
r[2]=r[0]+0x2e8u;
W32(r[0]+0x2e0u,r[3]);
r[9]=r[12]+0x40u;
r[1]=r[0]+0x328u;
r[3]=r[0]+0x2e4u;
W32(r[0],r[12]);
W32(r[0]+0x2e4u,r[9]);
W32(r[0]+0x328u,r[2]);
W32(r[0]+0x32cu,r[2]);
W32(r[0]+0x330u,r[1]);
W32(r[0]+0x2dcu,r[3]);
return;
L_110b0: goto L_11018;
}
void f_110b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=R32(r[0]+0x294u);
r[12]=R32(r[0]+0x298u);
r[3]=R32(r[0]+0x1c8u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x1ccu,r[3]);
if(Z){goto L_111b8;}
r[9]=r[12]-r[1];
r[3]=r[9]-0x18u;
r[2]=0xaaaaaabu;
r[14]=(r[3]>>3);
r[3]=r[1]+0x18u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[14]*r[2];
r[14]=~0x0u;
r[2]=r[9]&0x7u;
W32(r[1]+0x14u,r[14]);
if(Z){goto L_111b8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11188;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11174;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11168;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1115c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11150;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11144;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x14u,r[14]);}
if(!Z){r[3]=r[1]+0x30u;}
W32(r[3]+0x14u,r[14]);
r[3]=r[3]+0x18u;
L_11144: r[1]=~0x0u;
W32(r[3]+0x14u,r[1]);
r[3]=r[3]+0x18u;
L_11150: r[2]=~0x0u;
W32(r[3]+0x14u,r[2]);
r[3]=r[3]+0x18u;
L_1115c: r[9]=~0x0u;
W32(r[3]+0x14u,r[9]);
r[3]=r[3]+0x18u;
L_11168: r[1]=~0x0u;
W32(r[3]+0x14u,r[1]);
r[3]=r[3]+0x18u;
L_11174: r[2]=~0x0u;
W32(r[3]+0x14u,r[2]);
r[3]=r[3]+0x18u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_111b8;}
L_11188: r[9]=~0x0u;
W32(r[3]+0x14u,r[9]);
W32(r[3]+0x2cu,r[9]);
W32(r[3]+0x44u,r[9]);
W32(r[3]+0x5cu,r[9]);
W32(r[3]+0x74u,r[9]);
W32(r[3]+0x8cu,r[9]);
W32(r[3]+0xa4u,r[9]);
W32(r[3]+0xbcu,r[9]);
r[3]=r[3]+0xc0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11188;}
L_111b8: r[1]=R32(r[0]+0x328u);
W32(r[0]+0x32cu,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_111c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2e4u;
goto L_111d0;
L_111d0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0x2c0u);
r[3]=R32(r[0]+0x2c4u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11204;}
goto L_11228;
L_111f4: r[0]=R32(r[5]+0x2c4u);
r[4]=r[4]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11228;}
L_11204: r[1]=R32(r[4]);
r[0]=R32(r[1]+0x2cu);
r[14]=0x11210u;f_4fe14(c);
r[1]=r[6];
r[14]=0x11218u;f_466e8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_111f4;}
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_11228: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_111d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0x2c0u);
r[3]=R32(r[0]+0x2c4u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11204;}
goto L_11228;
L_111f4: r[0]=R32(r[5]+0x2c4u);
r[4]=r[4]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11228;}
L_11204: r[1]=R32(r[4]);
r[0]=R32(r[1]+0x2cu);
r[14]=0x11210u;f_4fe14(c);
r[1]=r[6];
r[14]=0x11218u;f_466e8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_111f4;}
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_11228: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_11230(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x1c8u);
r[14]=R32(r[0]+0x1ccu);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_114b0;}
r[9]=r[14]-r[2];
r[3]=r[9]-0x1cu;
r[12]=0x36db6db7u;
r[9]=(r[3]>>2);
r[3]=r[9]*r[12];
r[9]=R32(r[2]+0x10u);
r[3]=r[3]&0x7u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11818;}
L_1126c: r[2]=r[2]+0x1cu;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_114b0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11384;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11364;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1134c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11334;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1131c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_112f8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_112d4;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_112d0;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_112d0: r[2]=r[2]+0x1cu;
L_112d4: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_112f4;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_112f4: r[2]=r[2]+0x1cu;
L_112f8: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11318;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_11318: r[2]=r[2]+0x1cu;
L_1131c: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_117c4;}
L_11330: r[2]=r[2]+0x1cu;
L_11334: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_117e8;}
L_11348: r[2]=r[2]+0x1cu;
L_1134c: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_117f8;}
L_11360: r[2]=r[2]+0x1cu;
L_11364: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_11808;}
L_11378: r[2]=r[2]+0x1cu;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_114b0;}
L_11384: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_113a4;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_113a4: r[2]=r[2]+0x1cu;
r[3]=r[2];
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[2]);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_113cc;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_113cc: r[12]=R32(r[3]+0x2cu);
r[2]=r[3]+0x1cu;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_113f0;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_113f0: r[9]=R32(r[3]+0x48u);
r[2]=r[3]+0x38u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11414;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_11414: r[12]=R32(r[3]+0x64u);
r[2]=r[3]+0x54u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11438;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_11438: r[9]=R32(r[3]+0x80u);
r[2]=r[3]+0x70u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1145c;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_1145c: r[12]=R32(r[3]+0x9cu);
r[2]=r[3]+0x8cu;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11480;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_11480: r[9]=R32(r[3]+0xb8u);
r[2]=r[3]+0xa8u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_114a4;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_117d0;}
L_114a4: r[2]=r[3]+0xc4u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11384;}
L_114b0: r[12]=R32(r[0]+0x294u);
r[0]=R32(r[0]+0x298u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=r[0]-r[12];
r[9]=r[3]-0x18u;
r[2]=0xaaaaaabu;
r[3]=(r[9]>>3);
r[9]=r[3]*r[2];
r[3]=R32(r[12]+0x10u);
r[2]=r[9]&0x7u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_118ac;}
r[3]=r[12]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_114f0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11680;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11648;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11618;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_115e8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_115b8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11588;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11558;}
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[12]+0x18u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[14]);}
if(Z){W32(r[3]+0x4u,r[14]);}
r[3]=r[3]+0x18u;
if(Z){W32(r[12]+0x18u,r[2]);}
L_11558: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[3]);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[9]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[9]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[9]);}
r[3]=r[3]+0x18u;
L_11588: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[2]);}
r[3]=r[3]+0x18u;
L_115b8: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[3]);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[9]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[9]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[9]);}
r[3]=r[3]+0x18u;
L_115e8: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[2]);}
r[3]=r[3]+0x18u;
L_11618: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[3]);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[9]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[9]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[9]);}
r[3]=r[3]+0x18u;
L_11648: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[12]);}
if(Z){W32(r[3]+0x4u,r[12]);}
if(Z){W32(r[3],r[2]);}
r[3]=r[3]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_11680: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_117a4;}
L_11694: r[12]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[3]+0x18u,r[12]);}
r[3]=R32(r[2]+0x28u);
if(Z){r[14]=~0x0u;}
if(Z){W32(r[2]+0x10u,r[12]);}
if(Z){W32(r[2]+0xcu,r[14]);}
if(Z){W32(r[2]+0x4u,r[14]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x18u;
if(Z){goto L_11884;}
L_116d4: r[9]=R32(r[2]+0x40u);
r[12]=r[2]+0x30u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[9]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x10u,r[9]);}
r[3]=R32(r[2]+0x58u);
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[2]+0x30u,r[9]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x48u;
if(Z){goto L_11834;}
L_11714: r[3]=R32(r[2]+0x70u);
r[12]=r[2]+0x60u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x10u,r[3]);}
r[9]=R32(r[2]+0x88u);
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[2]+0x60u,r[3]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x78u;
if(Z){goto L_1185c;}
L_11754: r[3]=R32(r[2]+0xa0u);
r[12]=r[2]+0x90u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x10u,r[3]);}
if(Z){W32(r[2]+0x90u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11694;}
L_117a4: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11694;}
r[12]=~0x0u;
W32(r[3]+0x10u,r[2]);
W32(r[3]+0xcu,r[12]);
{uint32_t t=r[3];W32(t+0,r[2]);W32(t+4,r[12]);}
goto L_11694;
L_117c4: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11330;}
L_117d0: r[9]=~0x0u;
W32(r[2]+0x10u,r[12]);
W32(r[2]+0xcu,r[9]);
{uint32_t t=r[2]+4;W32(t+0,r[9]);W32(t+4,r[12]);}
W32(r[2],r[12]);
goto L_114b0;
L_117e8: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11348;}
goto L_117d0;
L_117f8: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11360;}
goto L_117d0;
L_11808: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11378;}
goto L_117d0;
L_11818: r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1126c;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1126c;}
goto L_117d0;
L_11834: r[3]=R32(r[2]+0x48u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x10u,r[3]);}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[2]+0x48u,r[3]);}
goto L_11714;
L_1185c: r[9]=R32(r[2]+0x78u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x10u,r[9]);}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[2]+0x78u,r[9]);}
goto L_11754;
L_11884: r[9]=R32(r[2]+0x18u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x10u,r[9]);}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[2]+0x18u,r[9]);}
goto L_116d4;
L_118ac: r[9]=R32(r[12]);
r[3]=r[12]+0x18u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x10u,r[9]);}
if(Z){W32(r[12]+0xcu,r[14]);}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[12],r[9]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_114f0;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_118e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[10]=r[0];
r[0]=r[1];
W32(r[13],r[1]);
r[11]=r[2];
r[14]=0x1190cu;f_5061c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11a60;}
r[4]=R32(r[10]+0x328u);
r[2]=R32(r[10]+0x32cu);
r[0]=r[2]-r[4];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_11a60;}
r[5]=0x0u;
r[1]=r[5]+0x80000000u;
r[8]=0x0u;
W32(r[13]+0x4u,r[5]);
W32(r[13]+0x8u,r[1]);
goto L_1195c;
L_11944: r[4]=R32(r[10]+0x328u);
r[2]=R32(r[10]+0x32cu);
L_1194c: r[1]=r[2]-r[4];
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=(uint32_t)((int32_t)r[1]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_119e8;}
L_1195c: r[5]=(r[8]<<3);
r[6]=r[5]+r[4];
r[0]=R32(r[5]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1194c;}
r[9]=R32(r[0]);
r[14]=0x1197cu;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11944;}
r[0]=R32(r[5]+r[4]);
r[14]=0x11990u;f_3a75c(c);
r[1]=r[0];
r[0]=r[11];
r[14]=0x1199cu;f_466e8(c);
r[6]=0x0u-r[0];
r[0]=R32(r[5]+r[4]);
r[14]=0x119a8u;f_3a81c(c);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[13]+0x8u);
if(!Z){r[6]=r[6]-0x8u;}
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
if((N!=V)){r[12]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11944;}
r[5]=R32(r[5]+r[4]);
r[2]=R32(r[10]+0x32cu);
r[4]=R32(r[10]+0x328u);
{uint32_t t=r[13]+4;W32(t+0,r[5]);W32(t+4,r[6]);}
goto L_1194c;
L_119e8: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11a60;}
r[0]=r[3];
r[4]=R32(r[10]+0x2d0u);
r[14]=0x11a00u;f_3a75c(c);
r[14]=(uint32_t)((int32_t)r[0]>>16);
r[3]=(uint32_t)((int32_t)r[11]>>16)-r[14];
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if((!Z&&N==V)){goto L_11a44;}
r[12]=(uint32_t)(int16_t)r[11];
r[9]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=0x0u;}
if((N!=V)){r[2]=0x1u;}
r[0]=r[12]-r[9];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[2]|0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11a44;}
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_11a68;}
L_11a44: r[0]=R32(r[13]);
r[2]=r[4];
r[14]=0x11a50u;f_253e4(c);
r[0]=0x1u;
L_11a54: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_11a60: r[0]=0x0u;
goto L_11a54;
L_11a68: {uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=R32(r[10]+0x2d0u);
r[14]=0x11a74u;f_ec88(c);
r[0]=0x1u;
goto L_11a54;
}
void f_11a7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x10u);
r[4]=r[1];
W32(r[13],r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[0];}
r[10]=r[3];
if(Z){r[11]=r[8];}
if(Z){goto L_11ad8;}
r[1]=0x1u;
r[14]=0x11ab8u;f_1472c(c);
r[3]=R32(r[5]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[3];}
if(!Z){r[11]=R32(r[3]);}
r[2]=r[0]-r[4];
r[1]=(r[2]<<1);
r[0]=(r[2]<<3);
r[8]=r[1]+r[0];
L_11ad8: r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11afc;}
r[12]=R32(r[0]);
r[14]=0x11af0u;
calli(c,R32(r[12]+0x4u));
r[9]=R32(r[5]+0x4u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11bac;}
L_11afc: r[0]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11b20;}
r[1]=R32(r[0]);
r[14]=0x11b14u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11b78;}
L_11b20: r[0]=R32(r[5]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11bf0;}
r[14]=0x11b30u;f_1473c(c);
r[1]=r[0];
L_11b34: r[0]=r[10];
r[14]=0x11b3cu;f_466e8(c);
{uint32_t x=r[11],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[5]);
r[6]=r[0];
if(Z){goto L_11b9c;}
L_11b4c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11bbc;}
r[0]=r[4];
r[14]=0x11b5cu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[8]+0x3cu;}
if(!Z){r[0]=r[0]-r[6];}
if(Z){goto L_11bf8;}
L_11b6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_11b78: r[0]=R32(r[5]+0x8u);
r[14]=0x11b80u;f_40d88(c);
r[1]=r[0];
r[0]=r[10];
r[14]=0x11b8cu;f_466e8(c);
{uint32_t x=r[11],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[5]);
r[6]=r[0];
if(!Z){goto L_11b4c;}
L_11b9c: r[0]=R32(r[5]+0x10u);
r[14]=0x11ba4u;f_14888(c);
r[4]=r[0];
goto L_11b4c;
L_11bac: r[0]=R32(r[5]);
r[14]=0x11bb4u;f_3a75c(c);
r[1]=r[0];
goto L_11b34;
L_11bbc: r[0]=R32(r[13]);
r[14]=0x11bc4u;f_5061c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11bf0;}
{uint32_t x=r[11],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[5]+0x8u);
if(Z){goto L_11c14;}
L_11bd8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11bf0;}
r[14]=0x11be4u;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[8]-r[6];}
if(!Z){goto L_11b6c;}
L_11bf0: r[0]=0xffffd8f0u;
goto L_11b6c;
L_11bf8: r[0]=r[4];
r[14]=0x11c00u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[8]+0x28u;}
if(!Z){r[0]=r[0]-r[6];}
if(!Z){goto L_11b6c;}
goto L_11bf0;
L_11c14: r[0]=R32(r[5]+0x10u);
r[1]=r[10];
r[14]=0x11c20u;f_14794(c);
goto L_11bd8;
}
void f_11c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x38u;
r[6]=r[0];
r[0]=r[1];
r[5]=r[1];
r[14]=0x11c48u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_122e8;}
L_11c50: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[5]);}
if(!Z){r[0]=r[5];}
if(!Z){r[14]=0x11c68u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[9]=R32(r[6]+0x1ccu);
r[1]=R32(r[6]+0x1c8u);
r[2]=0xb6db6db7u;
r[8]=r[9];
r[10]=r[9]-r[1];
r[3]=(uint32_t)((int32_t)r[10]>>2);
r[10]=r[3]*r[2];
{uint32_t x=r[10],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11f28;}
r[3]=r[9]-r[1];
r[2]=r[3]-0x1cu;
r[14]=0x36db6db7u;
r[12]=(r[2]>>2);
r[2]=R32(r[1]+0x10u);
r[3]=r[12]*r[14];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]&0x7u;
if(Z){goto L_122fc;}
L_11cb8: r[2]=r[1]+0x1cu;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11f28;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11e00;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11dd4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11db0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11d8c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11d68;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11d44;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11d20;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11d1c;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11d1c: r[2]=r[2]+0x1cu;
L_11d20: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11d40;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11d40: r[2]=r[2]+0x1cu;
L_11d44: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11d64;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11d64: r[2]=r[2]+0x1cu;
L_11d68: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11d88;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11d88: r[2]=r[2]+0x1cu;
L_11d8c: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11dac;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11dac: r[2]=r[2]+0x1cu;
L_11db0: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11dd0;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11dd0: r[2]=r[2]+0x1cu;
L_11dd4: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11df4;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11df4: r[2]=r[2]+0x1cu;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11f28;}
L_11e00: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11e20;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11e20: r[12]=R32(r[2]+0x2cu);
r[3]=r[2]+0x1cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[2]+0x1cu);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11e44;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11e44: r[14]=R32(r[3]+0x2cu);
r[1]=r[3]+0x1cu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11e68;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11e68: r[2]=R32(r[3]+0x48u);
r[1]=r[3]+0x38u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11e8c;}
r[14]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11e8c: r[12]=R32(r[3]+0x64u);
r[1]=r[3]+0x54u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11eb0;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11eb0: r[14]=R32(r[3]+0x80u);
r[1]=r[3]+0x70u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11ed4;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11ed4: r[2]=R32(r[3]+0x9cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11ef8;}
r[14]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11ef8: r[12]=R32(r[3]+0xb8u);
r[1]=r[3]+0xa8u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_11f1c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_11f1c: r[2]=r[3]+0xc4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11e00;}
L_11f28: r[2]=r[13]+0x1cu;
r[14]=r[2];
r[4]=0x0u;
r[3]=~0x0u;
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x24u,r[4]);
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x1cu,r[5]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
W32(r[13]+0x2cu,r[4]);
r[12]=r[13];
W32(r[13]+0x10u,r[4]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[0]=R32(r[6]+0x1d0u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11fa0;}
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_11f94;}
r[1]=0x1u;
W32(r[13]+0x14u,r[1]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
W32(r[13]+0x18u,r[4]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_11f94: r[8]=r[9];
r[9]=r[9]+0x1cu;
W32(r[6]+0x1ccu,r[9]);
L_11fa0: r[1]=R32(r[6]+0x294u);
r[0]=R32(r[6]+0x298u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
r[14]=r[0]-r[1];
r[12]=r[14]-0x18u;
r[2]=0xaaaaaabu;
r[9]=(r[12]>>3);
r[14]=R32(r[1]+0x10u);
r[3]=r[9]*r[2];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]&0x7u;
if(Z){goto L_12384;}
L_11fd4: r[3]=r[1]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12154;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12120;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_120f4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_120c8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1209c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12070;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12044;}
r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[1]+0x18u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_12044: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_12070: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_1209c: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_120c8: r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_120f4: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_12120: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_12154: r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12174;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_123a8;}
L_12174: r[12]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
r[1]=r[2]+0x18u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x28u);
if(Z){W32(r[2]+0x14u,r[10]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12360;}
L_121b0: r[3]=R32(r[2]+0x40u);
r[1]=r[2]+0x30u;
r[9]=R32(r[2]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x48u;
if(Z){goto L_1233c;}
L_121ec: r[1]=R32(r[2]+0x70u);
r[9]=r[2]+0x60u;
r[14]=R32(r[2]+0x88u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x78u;
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[9]+0x14u,r[10]);}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12318;}
L_12228: r[14]=R32(r[2]+0xa0u);
r[12]=r[2]+0x90u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[12]+0x14u,r[10]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12154;}
L_12260: r[0]=r[5];
r[14]=0x12268u;f_3a7c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_122dc;}
r[2]=R32(r[6]+0x32cu);
r[9]=R32(r[6]+0x328u);
r[3]=r[2]-r[9];
r[0]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_122dc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[5]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_122ac;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x122a8u;
calli(c,R32(r[2]+0x4u));
r[2]=R32(r[6]+0x32cu);
L_122ac: r[12]=R32(r[6]+0x330u);
r[1]=r[13]+0x30u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_122dc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x8u;
if(!Z){r[3]=R32(r[13]+0x34u);}
W32(r[6]+0x32cu,r[0]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[3]=R32(r[13]+0x30u);}
if(!Z){W32(r[2],r[3]);}
L_122dc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_122e8: r[0]=r[5];
r[14]=0x122f0u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
goto L_11c50;
L_122fc: r[12]=R32(r[1]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11cb8;}
r[14]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_11cb8;}
goto L_12260;
L_12318: r[3]=R32(r[2]+0x78u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_12228;
L_1233c: r[12]=R32(r[2]+0x48u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121ec;
L_12360: r[14]=R32(r[2]+0x18u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121b0;
L_12384: r[3]=R32(r[1]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_11fd4;
L_123a8: r[1]=R32(r[8]+0x18u);
r[12]=r[1]+0x1u;
W32(r[8]+0x18u,r[12]);
W32(r[3]+0x14u,r[10]);
goto L_12174;
}
void f_12034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[12]=R32(r[3]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12260;}
L_12154: r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12174;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_123a8;}
L_12174: r[12]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
r[1]=r[2]+0x18u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x28u);
if(Z){W32(r[2]+0x14u,r[10]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12360;}
L_121b0: r[3]=R32(r[2]+0x40u);
r[1]=r[2]+0x30u;
r[9]=R32(r[2]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x48u;
if(Z){goto L_1233c;}
L_121ec: r[1]=R32(r[2]+0x70u);
r[9]=r[2]+0x60u;
r[14]=R32(r[2]+0x88u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x78u;
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[9]+0x14u,r[10]);}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12318;}
L_12228: r[14]=R32(r[2]+0xa0u);
r[12]=r[2]+0x90u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[12]+0x14u,r[10]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12154;}
L_12260: r[0]=r[5];
r[14]=0x12268u;f_3a7c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_122dc;}
r[2]=R32(r[6]+0x32cu);
r[9]=R32(r[6]+0x328u);
r[3]=r[2]-r[9];
r[0]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_122dc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[5]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_122ac;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x122a8u;
calli(c,R32(r[2]+0x4u));
r[2]=R32(r[6]+0x32cu);
L_122ac: r[12]=R32(r[6]+0x330u);
r[1]=r[13]+0x30u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_122dc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x8u;
if(!Z){r[3]=R32(r[13]+0x34u);}
W32(r[6]+0x32cu,r[0]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[3]=R32(r[13]+0x30u);}
if(!Z){W32(r[2],r[3]);}
L_122dc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_12318: r[3]=R32(r[2]+0x78u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_12228;
L_1233c: r[12]=R32(r[2]+0x48u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121ec;
L_12360: r[14]=R32(r[2]+0x18u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121b0;
L_123a8: r[1]=R32(r[8]+0x18u);
r[12]=r[1]+0x1u;
W32(r[8]+0x18u,r[12]);
W32(r[3]+0x14u,r[10]);
goto L_12174;
}
void f_12354(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_12354;
L_12154: r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12174;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_123a8;}
L_12174: r[12]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
r[1]=r[2]+0x18u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x28u);
if(Z){W32(r[2]+0x14u,r[10]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12360;}
L_121b0: r[3]=R32(r[2]+0x40u);
r[1]=r[2]+0x30u;
r[9]=R32(r[2]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x48u;
if(Z){goto L_1233c;}
L_121ec: r[1]=R32(r[2]+0x70u);
r[9]=r[2]+0x60u;
r[14]=R32(r[2]+0x88u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x78u;
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[9]+0x14u,r[10]);}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12318;}
L_12228: r[14]=R32(r[2]+0xa0u);
r[12]=r[2]+0x90u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[12]+0x14u,r[10]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12154;}
r[0]=r[5];
r[14]=0x12268u;f_3a7c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_122dc;}
r[2]=R32(r[6]+0x32cu);
r[9]=R32(r[6]+0x328u);
r[3]=r[2]-r[9];
r[0]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_122dc;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[5]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_122ac;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x122a8u;
calli(c,R32(r[2]+0x4u));
r[2]=R32(r[6]+0x32cu);
L_122ac: r[12]=R32(r[6]+0x330u);
r[1]=r[13]+0x30u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_122dc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x8u;
if(!Z){r[3]=R32(r[13]+0x34u);}
W32(r[6]+0x32cu,r[0]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[3]=R32(r[13]+0x30u);}
if(!Z){W32(r[2],r[3]);}
L_122dc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_12318: r[3]=R32(r[2]+0x78u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_12228;
L_1233c: r[12]=R32(r[2]+0x48u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
L_12354: if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121ec;
L_12360: r[14]=R32(r[2]+0x18u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_121b0;
L_123a8: r[1]=R32(r[8]+0x18u);
r[12]=r[1]+0x1u;
W32(r[8]+0x18u,r[12]);
W32(r[3]+0x14u,r[10]);
goto L_12174;
}
void f_123c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=r[0];
r[0]=R32(r[2]+0x10u);
r[8]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){r[6]=R32(r[2]);}
if(Z){r[4]=r[0];}
if(Z){goto L_1240c;}
r[4]=R32(r[0]);
r[6]=R32(r[2]);
{uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12528;}
L_1240c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12480;}
r[0]=r[6];
r[14]=0x1241cu;f_3a75c(c);
r[3]=(uint32_t)((int32_t)r[0]>>16);
r[2]=r[0];
r[0]=(uint32_t)((int32_t)r[8]>>16)-r[3];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_12460;}
r[12]=(uint32_t)(int16_t)r[8];
r[1]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[9]=0x0u;}
if((N!=V)){r[9]=0x1u;}
r[1]=r[12]-r[1];
{uint32_t x=r[1],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]|0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12460;}
{uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_12510;}
L_12460: r[0]=r[10];
r[1]=r[2];
r[2]=R32(r[13]+0x24u);
r[14]=0x12470u;f_253e4(c);
r[0]=0x1u;
L_12474: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_12480: {uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=R32(r[5]+0x8u);
if(Z){goto L_12534;}
L_1248c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(Z){goto L_12474;}
r[0]=r[11];
r[14]=0x124a0u;f_40d88(c);
r[14]=(uint32_t)((int32_t)r[0]>>16);
r[2]=r[0];
r[0]=(uint32_t)((int32_t)r[8]>>16)-r[14];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_12460;}
r[12]=(uint32_t)(int16_t)r[8];
r[9]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=0x1u;}
r[1]=r[12]-r[9];
{uint32_t x=r[1],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12460;}
{uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_12460;}
r[0]=r[11];
r[14]=0x124ecu;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12548;}
r[0]=r[10];
r[1]=r[11];
r[2]=R32(r[13]);
r[3]=R32(r[13]+0x24u);
r[14]=0x12508u;f_eba8(c);
r[0]=0x1u;
goto L_12474;
L_12510: r[0]=r[10];
r[1]=r[6];
r[2]=R32(r[13]+0x24u);
r[14]=0x12520u;f_280ac(c);
r[0]=0x1u;
goto L_12474;
L_12528: r[14]=0x1252cu;f_14888(c);
r[6]=r[0];
goto L_1240c;
L_12534: r[0]=R32(r[5]+0x10u);
r[1]=r[8];
r[14]=0x12540u;f_14794(c);
r[11]=r[0];
goto L_1248c;
L_12548: r[0]=r[10];
r[1]=0x1000u;
r[14]=0x12554u;f_42778(c);
r[0]=0x1u;
goto L_12474;
}
void f_12960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_12960;
L_128ec: r[9]=r[14]-r[12];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x1cu;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_12978;}
L_1290c: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x18u);
r[3]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_128ec;}
r[14]=R32(r[6]+0x2ccu);
r[12]=R32(r[6]+0x2d8u);
r[2]=r[8];
r[3]=R32(r[13]+0x8u);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
r[14]=0x1293cu;f_11a7c(c);
r[2]=0xb6db6db7u;
r[5]=r[5]+0x1cu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[0];}
if((N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((N!=V)){r[14]=R32(r[6]+0x1ccu);}
if((N==V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[14]=R32(r[6]+0x1ccu);}
if((N!=V)){r[10]=r[4];}
L_12960: r[4]=r[4]+0x1u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1290c;}
L_12978: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_129ac;}
r[0]=R32(r[6]+0x2d0u);
r[3]=(r[10]<<5);
r[1]=R32(r[13]+0x8u);
r[14]=r[3]-(r[10]<<2);
W32(r[13],r[0]);
r[3]=R32(r[6]+0x2dcu);
r[0]=r[8];
r[2]=r[12]+r[14];
r[14]=0x129a4u;f_123c8(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
L_129ac: r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[13]+0x8u);
r[14]=0x129bcu;f_118e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
r[0]=R32(r[6]+0x2e0u);
r[1]=r[8];
r[14]=0x129d0u;f_16c38(c);
L_129d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_12a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_12a08;
L_1255c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[2]=R32(r[1]+0x28u);
r[8]=r[1];
r[6]=r[0];
r[1]=R32(r[2]+0x1cu);
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[0]+0x2c0u);
r[0]=R32(r[0]+0x2c4u);
r[3]=r[0]-r[1];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_128b8;}
r[9]=R32(r[1]);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x0u;}
if(Z){W32(r[13]+0x10u,r[10]);}
if(Z){r[3]=r[10];}
if(Z){goto L_12734;}
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_1267c;}
r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1267c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12668;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12654;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12640;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1262c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12618;}
r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12618: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_1262c: r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12640: r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12654: r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12668: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_1267c: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2];
if(Z){goto L_128b8;}
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x2u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x3u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x4u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x5u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x6u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x7u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1267c;}
L_12728: r[4]=(r[2]<<5);
r[3]=r[4]-(r[2]<<3);
W32(r[13]+0x10u,r[3]);
L_12734: r[2]=R32(r[6]+0x294u);
r[9]=~0x0u;
r[4]=R32(r[13]+0x10u);
r[14]=r[3]+r[2];
r[5]=R32(r[14]+0x14u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=(r[5]<<5);}
if((N==V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[5]=r[1]-(r[5]<<2);}
if((N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[1]=r[5]+r[12];}
r[5]=0x0u;
if((N==V)){r[3]=R32(r[1]+0x18u);}
W32(r[14]+0x10u,r[5]);
W32(r[14]+0x8u,r[5]);
if((N==V)){r[3]=r[3]-0x1u;}
if((N==V)){W32(r[1]+0x18u,r[3]);}
W32(r[14]+0x14u,r[9]);
W32(r[14]+0xcu,r[9]);
W32(r[14]+0x4u,r[9]);
r[14]=R32(r[6]+0x1ccu);
r[1]=0xb6db6db7u;
W32(r[4]+r[2],r[5]);
r[3]=r[14]-r[12];
r[0]=(uint32_t)((int32_t)r[3]>>2);
r[3]=r[0]*r[1];
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_129dc;}
r[11]=0xffffd8f0u;
r[4]=r[5];
W32(r[13]+0xcu,r[11]);
r[11]=r[9];
goto L_127d8;
L_127b8: r[9]=r[14]-r[12];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x1cu;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1284c;}
L_127d8: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x18u);
r[2]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_127b8;}
r[14]=R32(r[6]+0x2c0u);
r[3]=R32(r[6]+0x2ccu);
r[9]=R32(r[6]+0x2d8u);
r[5]=r[5]+0x1cu;
r[2]=R32(r[10]+r[14]);
W32(r[13],r[3]);
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[9]);
r[14]=0x12810u;f_11a7c(c);
r[12]=R32(r[13]+0xcu);
r[2]=0xb6db6db7u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((!Z&&N==V)){r[12]=R32(r[6]+0x1c8u);}
if((!Z&&N==V)){r[14]=R32(r[6]+0x1ccu);}
if((Z||N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((Z||N!=V)){r[14]=R32(r[6]+0x1ccu);}
if((!Z&&N==V)){r[11]=r[4];}
r[4]=r[4]+0x1u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_127d8;}
L_1284c: r[3]=R32(r[6]+0x294u);
r[4]=R32(r[13]+0x10u);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[4]+r[3];
W32(r[14]+0x14u,r[11]);
if((N!=V)){goto L_129e4;}
r[9]=(r[11]<<5);
r[1]=r[9]-(r[11]<<2);
r[9]=r[12]+r[1];
r[4]=r[9];
r[12]=R32(r[6]+0x2d0u);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[14];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=R32(r[9]+0x10u);
r[1]=R32(r[6]+0x2c0u);
W32(r[14]+0x10u,r[3]);
r[2]=R32(r[9]+0x18u);
r[3]=R32(r[6]+0x2dcu);
r[0]=r[2]+0x1u;
W32(r[9]+0x18u,r[0]);
r[2]=r[14];
r[0]=R32(r[10]+r[1]);
r[1]=R32(r[13]+0x8u);
W32(r[13],r[12]);
r[14]=0x128b4u;f_123c8(c);
goto L_129d0;
L_128b8: r[12]=R32(r[6]+0x1c8u);
r[14]=R32(r[6]+0x1ccu);
r[2]=0xb6db6db7u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[3]=r[1]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_129ac;}
r[11]=0xffffd8f0u;
r[4]=0x0u;
r[10]=~0x0u;
r[5]=r[4];
goto L_1290c;
L_128ec: r[9]=r[14]-r[12];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x1cu;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_12978;}
L_1290c: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x18u);
r[3]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_128ec;}
r[14]=R32(r[6]+0x2ccu);
r[12]=R32(r[6]+0x2d8u);
r[2]=r[8];
r[3]=R32(r[13]+0x8u);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
r[14]=0x1293cu;f_11a7c(c);
r[2]=0xb6db6db7u;
r[5]=r[5]+0x1cu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[0];}
if((N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((N!=V)){r[14]=R32(r[6]+0x1ccu);}
if((N==V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[14]=R32(r[6]+0x1ccu);}
if((N!=V)){r[10]=r[4];}
r[4]=r[4]+0x1u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1290c;}
L_12978: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_129ac;}
r[0]=R32(r[6]+0x2d0u);
r[3]=(r[10]<<5);
r[1]=R32(r[13]+0x8u);
r[14]=r[3]-(r[10]<<2);
W32(r[13],r[0]);
r[3]=R32(r[6]+0x2dcu);
r[0]=r[8];
r[2]=r[12]+r[14];
r[14]=0x129a4u;f_123c8(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
L_129ac: r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[13]+0x8u);
r[14]=0x129bcu;f_118e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
r[0]=R32(r[6]+0x2e0u);
r[1]=r[8];
r[14]=0x129d0u;f_16c38(c);
L_129d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_129dc: r[14]=r[4]+r[2];
W32(r[14]+0x14u,r[9]);
L_129e4: r[12]=0x0u;
r[0]=~0x0u;
W32(r[14]+0x10u,r[12]);
W32(r[14]+0xcu,r[0]);
{uint32_t t=r[14]+4;W32(t+0,r[0]);W32(t+4,r[12]);}
W32(r[14],r[12]);
goto L_129ac;
L_12a08: r[2]=R32(r[0]+0x2c4u);
r[9]=R32(r[0]+0x2c0u);
r[3]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x7u;}
if(Z){W8(r[0]+0x4u,r[3]);}
if(Z){goto L_12a6c;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_12a70;}
L_12a30: r[3]=R32(r[0]+0x298u);
r[2]=R32(r[0]+0x29cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12a6c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12a64;}
r[12]=~0x0u;
r[9]=0x0u;
W32(r[3]+0x14u,r[12]);
W32(r[3]+0x10u,r[9]);
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x8u,r[9]);
{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}
L_12a64: r[3]=r[3]+0x18u;
W32(r[0]+0x298u,r[3]);
L_12a6c: goto L_1255c;
L_12a70: r[12]=R32(r[0]+0x2c8u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12a30;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if(!Z){W32(r[2],r[1]);}
W32(r[0]+0x2c4u,r[3]);
goto L_12a30;
}
void f_12a90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_12a90;
L_1255c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[2]=R32(r[1]+0x28u);
r[8]=r[1];
r[6]=r[0];
r[1]=R32(r[2]+0x1cu);
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[0]+0x2c0u);
r[0]=R32(r[0]+0x2c4u);
r[3]=r[0]-r[1];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_128b8;}
r[9]=R32(r[1]);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x0u;}
if(Z){W32(r[13]+0x10u,r[10]);}
if(Z){r[3]=r[10];}
if(Z){goto L_12734;}
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_1267c;}
r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1267c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12668;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12654;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12640;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1262c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12618;}
r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12618: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_1262c: r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12640: r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12654: r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_12668: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
L_1267c: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2];
if(Z){goto L_128b8;}
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x2u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x3u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x4u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x5u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x6u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12728;}
r[2]=r[3]+0x7u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1267c;}
L_12728: r[4]=(r[2]<<5);
r[3]=r[4]-(r[2]<<3);
W32(r[13]+0x10u,r[3]);
L_12734: r[2]=R32(r[6]+0x294u);
r[9]=~0x0u;
r[4]=R32(r[13]+0x10u);
r[14]=r[3]+r[2];
r[5]=R32(r[14]+0x14u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=(r[5]<<5);}
if((N==V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[5]=r[1]-(r[5]<<2);}
if((N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[1]=r[5]+r[12];}
r[5]=0x0u;
if((N==V)){r[3]=R32(r[1]+0x18u);}
W32(r[14]+0x10u,r[5]);
W32(r[14]+0x8u,r[5]);
if((N==V)){r[3]=r[3]-0x1u;}
if((N==V)){W32(r[1]+0x18u,r[3]);}
W32(r[14]+0x14u,r[9]);
W32(r[14]+0xcu,r[9]);
W32(r[14]+0x4u,r[9]);
r[14]=R32(r[6]+0x1ccu);
r[1]=0xb6db6db7u;
W32(r[4]+r[2],r[5]);
r[3]=r[14]-r[12];
r[0]=(uint32_t)((int32_t)r[3]>>2);
r[3]=r[0]*r[1];
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_129dc;}
r[11]=0xffffd8f0u;
r[4]=r[5];
W32(r[13]+0xcu,r[11]);
r[11]=r[9];
goto L_127d8;
L_127b8: r[9]=r[14]-r[12];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x1cu;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1284c;}
L_127d8: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x18u);
r[2]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_127b8;}
r[14]=R32(r[6]+0x2c0u);
r[3]=R32(r[6]+0x2ccu);
r[9]=R32(r[6]+0x2d8u);
r[5]=r[5]+0x1cu;
r[2]=R32(r[10]+r[14]);
W32(r[13],r[3]);
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[9]);
r[14]=0x12810u;f_11a7c(c);
r[12]=R32(r[13]+0xcu);
r[2]=0xb6db6db7u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((!Z&&N==V)){r[12]=R32(r[6]+0x1c8u);}
if((!Z&&N==V)){r[14]=R32(r[6]+0x1ccu);}
if((Z||N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((Z||N!=V)){r[14]=R32(r[6]+0x1ccu);}
if((!Z&&N==V)){r[11]=r[4];}
r[4]=r[4]+0x1u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_127d8;}
L_1284c: r[3]=R32(r[6]+0x294u);
r[4]=R32(r[13]+0x10u);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[4]+r[3];
W32(r[14]+0x14u,r[11]);
if((N!=V)){goto L_129e4;}
r[9]=(r[11]<<5);
r[1]=r[9]-(r[11]<<2);
r[9]=r[12]+r[1];
r[4]=r[9];
r[12]=R32(r[6]+0x2d0u);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[14];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=R32(r[9]+0x10u);
r[1]=R32(r[6]+0x2c0u);
W32(r[14]+0x10u,r[3]);
r[2]=R32(r[9]+0x18u);
r[3]=R32(r[6]+0x2dcu);
r[0]=r[2]+0x1u;
W32(r[9]+0x18u,r[0]);
r[2]=r[14];
r[0]=R32(r[10]+r[1]);
r[1]=R32(r[13]+0x8u);
W32(r[13],r[12]);
r[14]=0x128b4u;f_123c8(c);
goto L_129d0;
L_128b8: r[12]=R32(r[6]+0x1c8u);
r[14]=R32(r[6]+0x1ccu);
r[2]=0xb6db6db7u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[3]=r[1]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_129ac;}
r[11]=0xffffd8f0u;
r[4]=0x0u;
r[10]=~0x0u;
r[5]=r[4];
goto L_1290c;
L_128ec: r[9]=r[14]-r[12];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x1cu;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_12978;}
L_1290c: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x18u);
r[3]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_128ec;}
r[14]=R32(r[6]+0x2ccu);
r[12]=R32(r[6]+0x2d8u);
r[2]=r[8];
r[3]=R32(r[13]+0x8u);
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
r[14]=0x1293cu;f_11a7c(c);
r[2]=0xb6db6db7u;
r[5]=r[5]+0x1cu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[0];}
if((N!=V)){r[12]=R32(r[6]+0x1c8u);}
if((N!=V)){r[14]=R32(r[6]+0x1ccu);}
if((N==V)){r[12]=R32(r[6]+0x1c8u);}
if((N==V)){r[14]=R32(r[6]+0x1ccu);}
if((N!=V)){r[10]=r[4];}
r[4]=r[4]+0x1u;
r[9]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1290c;}
L_12978: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_129ac;}
r[0]=R32(r[6]+0x2d0u);
r[3]=(r[10]<<5);
r[1]=R32(r[13]+0x8u);
r[14]=r[3]-(r[10]<<2);
W32(r[13],r[0]);
r[3]=R32(r[6]+0x2dcu);
r[0]=r[8];
r[2]=r[12]+r[14];
r[14]=0x129a4u;f_123c8(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
L_129ac: r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[13]+0x8u);
r[14]=0x129bcu;f_118e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_129d0;}
r[0]=R32(r[6]+0x2e0u);
r[1]=r[8];
r[14]=0x129d0u;f_16c38(c);
L_129d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_129dc: r[14]=r[4]+r[2];
W32(r[14]+0x14u,r[9]);
L_129e4: r[12]=0x0u;
r[0]=~0x0u;
W32(r[14]+0x10u,r[12]);
W32(r[14]+0xcu,r[0]);
{uint32_t t=r[14]+4;W32(t+0,r[0]);W32(t+4,r[12]);}
W32(r[14],r[12]);
goto L_129ac;
L_12a90: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12aac;}
r[0]=R32(r[0]+0x2e0u);
r[14]=0x12aa8u;f_16c38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_12aac: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
goto L_1255c;
}
void f_12ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4cu;
r[11]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x12ad4u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13060;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[4];}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[4]);}
W32(r[13]+0x38u,r[4]);
if(!Z){r[14]=0x12af8u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[5]=0x0u;
r[9]=~0x0u;
W32(r[13]+0x40u,r[5]);
W32(r[13]+0x48u,r[5]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[4];
r[14]=0x12b18u;f_3a75c(c);
r[4]=R32(r[11]+0x1ccu);
r[5]=R32(r[11]+0x1c8u);
r[2]=0xb6db6db7u;
W32(r[13]+0xcu,r[4]);
r[1]=r[4]-r[5];
W32(r[13]+0x10u,r[0]);
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[5];
if(Z){goto L_12dec;}
r[9]=r[4]-r[5];
r[3]=r[9]-0x1cu;
r[2]=0x36db6db7u;
r[9]=(r[3]>>2);
r[0]=R32(r[13]+0x48u);
r[12]=R32(r[13]+0x38u);
r[3]=r[9]*r[2];
r[9]=R32(r[5]+0x10u);
r[14]=R32(r[13]+0x40u);
r[3]=r[3]&0x7u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e7c;}
L_12b7c: r[2]=r[1]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12dec;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12cc4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12c98;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12c74;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12c50;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12c2c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12c08;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12be4;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12be0;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12be0: r[2]=r[2]+0x1cu;
L_12be4: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12c04;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12c04: r[2]=r[2]+0x1cu;
L_12c08: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12c28;}
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12c28: r[2]=r[2]+0x1cu;
L_12c2c: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12c4c;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12c4c: r[2]=r[2]+0x1cu;
L_12c50: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12c70;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12c70: r[2]=r[2]+0x1cu;
L_12c74: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12c94;}
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12c94: r[2]=r[2]+0x1cu;
L_12c98: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12cb8;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12cb8: r[2]=r[2]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12dec;}
L_12cc4: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12ce4;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12ce4: r[9]=R32(r[2]+0x2cu);
r[3]=r[2]+0x1cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[2]+0x1cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12d08;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12d08: r[9]=R32(r[3]+0x2cu);
r[1]=r[3]+0x1cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12d2c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12d2c: r[9]=R32(r[3]+0x48u);
r[1]=r[3]+0x38u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12d50;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12d50: r[9]=R32(r[3]+0x64u);
r[1]=r[3]+0x54u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12d74;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12d74: r[9]=R32(r[3]+0x80u);
r[1]=r[3]+0x70u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12d98;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12d98: r[9]=R32(r[3]+0x9cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12dbc;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12dbc: r[9]=R32(r[3]+0xb8u);
r[1]=r[3]+0xa8u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_12de0;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e94;}
L_12de0: r[2]=r[3]+0xc4u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12cc4;}
L_12dec: r[9]=r[13]+0x38u;
r[14]=r[9];
r[12]=r[13]+0x1cu;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[0]=R32(r[11]+0x1d0u);
r[2]=R32(r[13]+0x48u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[2]);
if(Z){goto L_12e50;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_12e44;}
r[0]=0x0u;
r[1]=r[0]+0x1u;
W32(r[13]+0x34u,r[0]);
W32(r[13]+0x30u,r[1]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_12e44: W32(r[13]+0xcu,r[4]);
r[4]=r[4]+0x1cu;
W32(r[11]+0x1ccu,r[4]);
L_12e50: r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4]-r[5];}
if(!Z){r[2]=0xb6db6db7u;}
if(!Z){r[3]=(uint32_t)((int32_t)r[3]>>2);}
if(Z){r[2]=~0x0u;}
if(Z){W32(r[13]+0x8u,r[2]);}
if(!Z){r[3]=r[3]*r[2];}
if(!Z){r[3]=r[3]-0x1u;}
if(!Z){W32(r[13]+0x8u,r[3]);}
goto L_12ea4;
L_12e7c: r[2]=R32(r[5]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12b7c;}
r[9]=R32(r[5]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12b7c;}
L_12e94: r[4]=~0x0u;
W32(r[13]+0x8u,r[4]);
r[4]=0x0u;
W32(r[13]+0xcu,r[4]);
L_12ea4: r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
r[3]=r[1]-r[14];
r[9]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_13060;}
r[10]=~0x0u;
r[5]=0x0u;
W32(r[13]+0x18u,r[10]);
r[10]=r[5];
W32(r[13]+0x14u,r[5]);
L_12ed0: r[4]=R32(r[14]+(r[5]<<2));
r[12]=R32(r[4]+0x2cu);
r[0]=R32(r[12]+0xb4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[12]+0xc8u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_12f78;}
r[8]=R32(r[11]+0x294u);
r[12]=R32(r[4]+0x28u);
r[0]=r[10]+r[8];
r[3]=R32(r[0]+0x14u);
r[6]=R32(r[12]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=0x0u;}
if((N!=V)){goto L_12f24;}
r[1]=R32(r[11]+0x1c8u);
r[2]=(r[3]<<5);
r[9]=r[2]-(r[3]<<2);
r[14]=r[9]+r[1];
r[8]=R32(r[14]+0x18u);
r[1]=r[8]-0x1u;
L_12f24: r[14]=R32(r[11]+0x2ccu);
r[8]=R32(r[11]+0x2d8u);
r[2]=r[4];
r[3]=r[6];
W32(r[13],r[14]);
W32(r[13]+0x4u,r[8]);
r[14]=0x12f40u;f_11a7c(c);
r[3]=R32(r[11]+0x2d8u);
r[12]=R32(r[11]+0x2ccu);
r[1]=0x0u;
W32(r[13]+0x4u,r[3]);
r[2]=r[4];
r[3]=r[6];
W32(r[13],r[12]);
r[8]=r[0];
r[0]=r[13]+0x38u;
r[14]=0x12f68u;f_11a7c(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1306c;}
L_12f70: r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
L_12f78: r[0]=r[1]-r[14];
r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[0]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+0x18u;
if((N!=V)){goto L_12ed0;}
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_13060;}
r[4]=r[3];
r[1]=R32(r[11]+0x294u);
r[3]=(r[3]<<5);
r[0]=r[3]-(r[4]<<3);
r[12]=r[0]+r[1];
r[3]=R32(r[12]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_12fd4;}
r[9]=(r[3]<<5);
r[2]=R32(r[11]+0x1c8u);
r[4]=r[9]-(r[3]<<2);
r[9]=r[4]+r[2];
r[3]=R32(r[9]+0x18u);
r[4]=r[3]-0x1u;
W32(r[9]+0x18u,r[4]);
L_12fd4: r[3]=0x0u;
W32(r[0]+r[1],r[3]);
r[1]=r[13]+0x38u;
r[9]=r[1];
r[2]=~0x0u;
W32(r[12]+0x14u,r[2]);
W32(r[12]+0xcu,r[2]);
W32(r[12]+0x4u,r[2]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x8u,r[3]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[12];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x48u);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x14u,r[3]);
W32(r[12]+0x10u,r[2]);
if(!Z){r[3]=R32(r[0]+0x18u);}
r[4]=R32(r[14]+(r[1]<<2));
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[0]+0x18u,r[3]);}
r[1]=r[4];
r[0]=r[11];
r[14]=0x13040u;f_427cc(c);
r[14]=R32(r[4]+0x28u);
r[12]=R32(r[11]+0x2d0u);
r[3]=R32(r[11]+0x2dcu);
r[0]=r[4];
r[1]=R32(r[14]+0x1cu);
r[2]=r[13]+0x38u;
W32(r[13],r[12]);
r[14]=0x13060u;f_123c8(c);
L_13060: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1306c: r[1]=R32(r[13]+0x10u);
r[0]=r[6];
r[14]=0x13078u;f_466e8(c);
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x14u);
r[9]=~r[1];
r[9]=(r[9]>>31);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[9]=0x0u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_12f70;}
r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x14u,r[0]);
goto L_12f78;
}
void f_130b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x30u;
r[3]=R32(r[1]);
r[6]=r[0];
r[9]=r[1];
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_136e8;}
r[4]=R32(r[0]+0x1ccu);
r[1]=R32(r[0]+0x1c8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xb6db6db7u;
r[10]=r[4]-r[1];
if(Z){r[11]=0x6u;}
r[0]=(uint32_t)((int32_t)r[10]>>2);
if(!Z){r[11]=0x1u;}
r[10]=r[0]*r[2];
r[8]=r[4];
{uint32_t x=r[10],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_133b4;}
r[12]=r[4]-r[1];
r[0]=r[12]-0x1cu;
r[2]=0x36db6db7u;
r[3]=(r[0]>>2);
r[0]=R32(r[1]+0x10u);
r[12]=r[3]*r[2];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]&0x7u;
if(Z){goto L_136f4;}
L_13144: r[2]=r[1]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_133b4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1328c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13260;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1323c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13218;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_131f4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_131d0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_131ac;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_131a8;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_131a8: r[2]=r[2]+0x1cu;
L_131ac: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_131cc;}
r[0]=R32(r[2]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_131cc: r[2]=r[2]+0x1cu;
L_131d0: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_131f0;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_131f0: r[2]=r[2]+0x1cu;
L_131f4: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13214;}
r[0]=R32(r[2]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13214: r[2]=r[2]+0x1cu;
L_13218: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13238;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13238: r[2]=r[2]+0x1cu;
L_1323c: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1325c;}
r[0]=R32(r[2]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_1325c: r[2]=r[2]+0x1cu;
L_13260: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13280;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13280: r[2]=r[2]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_133b4;}
L_1328c: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_132ac;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_132ac: r[12]=R32(r[2]+0x2cu);
r[3]=r[2]+0x1cu;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[2]+0x1cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_132d0;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_132d0: r[0]=R32(r[3]+0x2cu);
r[1]=r[3]+0x1cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_132f4;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_132f4: r[2]=R32(r[3]+0x48u);
r[1]=r[3]+0x38u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13318;}
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13318: r[12]=R32(r[3]+0x64u);
r[1]=r[3]+0x54u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1333c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_1333c: r[0]=R32(r[3]+0x80u);
r[1]=r[3]+0x70u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13360;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13360: r[2]=R32(r[3]+0x9cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13384;}
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_13384: r[12]=R32(r[3]+0xb8u);
r[1]=r[3]+0xa8u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_133a8;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_133a8: r[2]=r[3]+0xc4u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1328c;}
L_133b4: r[2]=r[13]+0x1cu;
r[14]=r[2];
r[0]=~0x0u;
r[5]=0x0u;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x24u,r[5]);
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x1cu,r[5]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
W32(r[13]+0x2cu,r[9]);
r[12]=r[13];
W32(r[13]+0x10u,r[9]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[3]=R32(r[6]+0x1d0u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13428;}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1341c;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4];
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x14u,r[11]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_1341c: r[8]=r[4];
r[1]=r[4]+0x1cu;
W32(r[6]+0x1ccu,r[1]);
L_13428: r[1]=R32(r[6]+0x294u);
r[0]=R32(r[6]+0x298u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
r[3]=r[0]-r[1];
r[12]=r[3]-0x18u;
r[2]=0xaaaaaabu;
r[3]=(r[12]>>3);
r[12]=r[3]*r[2];
r[3]=R32(r[1]+0x10u);
r[2]=r[12]&0x7u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1377c;}
L_1345c: r[3]=r[1]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_135dc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_135a8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1357c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13550;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13524;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_134f8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_134cc;}
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[1]+0x18u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_134cc: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_134f8: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13524: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13550: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_1357c: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_135a8: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_136e8;}
L_135dc: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_135fc;}
r[12]=R32(r[3]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_137a0;}
L_135fc: r[1]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x18u;
if(Z){r[3]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x28u);
if(Z){W32(r[2]+0x14u,r[10]);}
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13758;}
L_13638: r[12]=R32(r[2]+0x40u);
r[1]=r[2]+0x30u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x58u);
if(Z){W32(r[1]+0x14u,r[10]);}
r[1]=r[2]+0x48u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13734;}
L_13674: r[3]=R32(r[2]+0x70u);
r[1]=r[2]+0x60u;
r[12]=R32(r[2]+0x88u);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x78u;
if(Z){goto L_13710;}
L_136b0: r[3]=R32(r[2]+0xa0u);
r[1]=r[2]+0x90u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_135dc;}
L_136e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_136f4: r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13144;}
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13144;}
goto L_136e8;
L_13710: r[12]=R32(r[2]+0x78u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_136b0;
L_13734: r[3]=R32(r[2]+0x48u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13674;
L_13758: r[12]=R32(r[2]+0x18u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13638;
L_1377c: r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_1345c;
L_137a0: r[2]=R32(r[8]+0x18u);
r[1]=r[2]+0x1u;
W32(r[8]+0x18u,r[1]);
W32(r[3]+0x14u,r[10]);
goto L_135fc;
}
void o_137c0(CPU*);
void g_137c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x30u;
r[6]=r[0];
r[0]=r[1];
r[5]=r[1];
r[14]=0x137e0u;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[5]);}
if(!Z){r[0]=r[5];}
if(!Z){r[14]=0x13800u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[9]=R32(r[6]+0x1ccu);
r[1]=R32(r[6]+0x1c8u);
r[2]=0xb6db6db7u;
r[8]=r[9];
r[10]=r[9]-r[1];
r[3]=(uint32_t)((int32_t)r[10]>>2);
r[10]=r[3]*r[2];
{uint32_t x=r[10],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13ac0;}
r[3]=r[9]-r[1];
r[12]=r[3]-0x1cu;
r[2]=0x36db6db7u;
r[3]=(r[12]>>2);
r[12]=r[3]*r[2];
r[2]=R32(r[1]+0x10u);
r[3]=r[12]&0x7u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13e04;}
L_13850: r[2]=r[1]+0x1cu;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13ac0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13998;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1396c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13948;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13924;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13900;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_138dc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_138b8;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_138b4;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_138b4: r[2]=r[2]+0x1cu;
L_138b8: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_138d8;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_138d8: r[2]=r[2]+0x1cu;
L_138dc: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_138fc;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_138fc: r[2]=r[2]+0x1cu;
L_13900: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13920;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13920: r[2]=r[2]+0x1cu;
L_13924: r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13944;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13944: r[2]=r[2]+0x1cu;
L_13948: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13968;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13968: r[2]=r[2]+0x1cu;
L_1396c: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1398c;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_1398c: r[2]=r[2]+0x1cu;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13ac0;}
L_13998: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_139b8;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_139b8: r[12]=R32(r[2]+0x2cu);
r[3]=r[2]+0x1cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[2]+0x1cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_139dc;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_139dc: r[12]=R32(r[3]+0x2cu);
r[1]=r[3]+0x1cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13a00;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13a00: r[12]=R32(r[3]+0x48u);
r[1]=r[3]+0x38u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13a24;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13a24: r[12]=R32(r[3]+0x64u);
r[1]=r[3]+0x54u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13a48;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13a48: r[12]=R32(r[3]+0x80u);
r[1]=r[3]+0x70u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13a6c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13a6c: r[12]=R32(r[3]+0x9cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13a90;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13a90: r[12]=R32(r[3]+0xb8u);
r[1]=r[3]+0xa8u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13ab4;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13ab4: r[2]=r[3]+0xc4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13998;}
L_13ac0: W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x1cu;
r[14]=r[0];
r[4]=0x0u;
r[3]=~0x0u;
W32(r[13]+0x24u,r[5]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x1cu,r[4]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
W32(r[13]+0x2cu,r[4]);
r[12]=r[13];
W32(r[13]+0x10u,r[4]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[2]=R32(r[6]+0x1d0u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13b38;}
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13b2c;}
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
W32(r[13]+0x18u,r[4]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_13b2c: r[8]=r[9];
r[9]=r[9]+0x1cu;
W32(r[6]+0x1ccu,r[9]);
L_13b38: r[1]=R32(r[6]+0x294u);
r[0]=R32(r[6]+0x298u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
r[12]=r[0]-r[1];
r[3]=r[12]-0x18u;
r[2]=0xaaaaaabu;
r[9]=(r[3]>>3);
r[3]=R32(r[1]+0x10u);
r[12]=r[9]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x7u;
if(Z){goto L_13e8c;}
L_13b6c: r[3]=r[1]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13cec;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13cb8;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13c8c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13c60;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13c34;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13c08;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13bdc;}
r[2]=R32(r[3]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[1]+0x18u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13bdc: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13c08: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13c34: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13c60: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13c8c: r[1]=R32(r[3]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
L_13cb8: r[12]=R32(r[3]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[8]+0x18u,r[2]);}
if(Z){W32(r[3]+0x14u,r[10]);}
r[3]=r[3]+0x18u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13df8;}
L_13cec: r[2]=R32(r[3]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_13d0c;}
r[12]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13eb0;}
L_13d0c: r[9]=R32(r[3]+0x28u);
r[2]=r[3]+0x18u;
r[1]=r[2]+0x18u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[3]+0x18u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x28u);
if(Z){W32(r[2]+0x14u,r[10]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13e68;}
L_13d48: r[9]=R32(r[2]+0x40u);
r[1]=r[2]+0x30u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x30u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x58u);
if(Z){W32(r[1]+0x14u,r[10]);}
r[1]=r[2]+0x48u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13e44;}
L_13d84: r[9]=R32(r[2]+0x70u);
r[1]=r[2]+0x60u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x60u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=R32(r[2]+0x88u);
if(Z){W32(r[1]+0x14u,r[10]);}
r[1]=r[2]+0x78u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_13e20;}
L_13dc0: r[3]=R32(r[2]+0xa0u);
r[1]=r[2]+0x90u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x90u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
r[3]=r[2]+0xa8u;
if(Z){W32(r[1]+0x14u,r[10]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13cec;}
L_13df8: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_13e04: r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13850;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13850;}
goto L_13df8;
L_13e20: r[12]=R32(r[2]+0x78u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13dc0;
L_13e44: r[12]=R32(r[2]+0x48u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13d84;
L_13e68: r[12]=R32(r[2]+0x18u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13d48;
L_13e8c: r[9]=R32(r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[8]+0x18u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[8]+0x18u,r[3]);}
if(Z){W32(r[1]+0x14u,r[10]);}
goto L_13b6c;
L_13eb0: r[9]=R32(r[8]+0x18u);
r[1]=r[9]+0x1u;
W32(r[8]+0x18u,r[1]);
W32(r[3]+0x14u,r[10]);
goto L_13d0c;
}
void f_137c0(CPU*c){o_137c0(c);}
void f_13ed0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x54u;
r[3]=R32(r[1]);
r[11]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_13f04;}
L_13ef8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_13f04: r[14]=0x0u;
r[12]=~0x0u;
r[0]=r[1];
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x4cu,r[12]);
r[14]=0x13f28u;f_1473c(c);
r[5]=R32(r[4]);
r[4]=R32(r[11]+0x1ccu);
r[2]=0xb6db6db7u;
{uint32_t x=r[5],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[11]+0x1c8u);
W32(r[13]+0xcu,r[4]);
r[9]=r[4]-r[5];
r[1]=(uint32_t)((int32_t)r[9]>>2);
W32(r[13]+0x18u,r[0]);
if(!Z){r[0]=0x6u;}
if(Z){r[0]=0x1u;}
W32(r[13]+0x10u,r[0]);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[5];
if(Z){goto L_141ec;}
r[9]=r[4]-r[5];
r[3]=r[9]-0x1cu;
r[2]=0x36db6db7u;
r[9]=(r[3]>>2);
r[0]=R32(r[13]+0x50u);
r[12]=R32(r[13]+0x40u);
r[3]=r[9]*r[2];
r[2]=R32(r[5]+0x10u);
r[14]=R32(r[13]+0x48u);
r[3]=r[3]&0x7u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1449c;}
L_13fa0: r[2]=r[1]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_141ec;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_140c4;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_140a4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1408c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14074;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14050;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1402c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14008;}
r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14004;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14004: r[2]=r[2]+0x1cu;
L_14008: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14028;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14028: r[2]=r[2]+0x1cu;
L_1402c: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1404c;}
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_1404c: r[2]=r[2]+0x1cu;
L_14050: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14070;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14070: r[2]=r[2]+0x1cu;
L_14074: r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_144d8;}
L_14088: r[2]=r[2]+0x1cu;
L_1408c: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_144e8;}
L_140a0: r[2]=r[2]+0x1cu;
L_140a4: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_144c8;}
L_140b8: r[2]=r[2]+0x1cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_141ec;}
L_140c4: r[3]=R32(r[2]+0x10u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]);}
if(Z){{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_140e4;}
r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_140e4: r[9]=R32(r[2]+0x2cu);
r[3]=r[2]+0x1cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[2]+0x1cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14108;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14108: r[9]=R32(r[3]+0x2cu);
r[1]=r[3]+0x1cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x1cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1412c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_1412c: r[9]=R32(r[3]+0x48u);
r[1]=r[3]+0x38u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x38u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14150;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14150: r[9]=R32(r[3]+0x64u);
r[1]=r[3]+0x54u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x54u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14174;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14174: r[9]=R32(r[3]+0x80u);
r[1]=r[3]+0x70u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x70u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_14198;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_14198: r[9]=R32(r[3]+0x9cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8cu);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_141bc;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_141bc: r[9]=R32(r[3]+0xb8u);
r[1]=r[3]+0xa8u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0xa8u);}
if(Z){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_141e0;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_144b4;}
L_141e0: r[2]=r[3]+0xc4u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_140c4;}
L_141ec: r[14]=r[13]+0x40u;
r[9]=r[14];
r[12]=r[13]+0x24u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[0]=R32(r[11]+0x1d0u);
r[2]=R32(r[13]+0x50u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[2]);
if(Z){goto L_14250;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14244;}
r[1]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[13]+0x3cu,r[0]);
W32(r[13]+0x38u,r[1]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_14244: W32(r[13]+0xcu,r[4]);
r[4]=r[4]+0x1cu;
W32(r[11]+0x1ccu,r[4]);
L_14250: r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[4]-r[5];}
if(!Z){r[2]=0xb6db6db7u;}
if(!Z){r[3]=(uint32_t)((int32_t)r[3]>>2);}
if(Z){r[2]=~0x0u;}
if(Z){W32(r[13]+0x8u,r[2]);}
if(!Z){r[3]=r[3]*r[2];}
if(!Z){r[3]=r[3]-0x1u;}
if(!Z){W32(r[13]+0x8u,r[3]);}
L_14278: r[9]=R32(r[13]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=0x0u;}
if((!Z&&N==V)){W32(r[13]+0x14u,r[1]);}
if((Z||N!=V)){goto L_13ef8;}
L_1428c: r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
r[9]=r[1]-r[14];
r[12]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_13ef8;}
r[10]=~0x0u;
r[5]=0x0u;
W32(r[13]+0x20u,r[10]);
r[10]=r[5];
W32(r[13]+0x1cu,r[5]);
L_142b8: r[4]=R32(r[14]+(r[5]<<2));
r[3]=R32(r[4]+0x2cu);
r[12]=R32(r[3]+0xb4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[3]+0xc8u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_1435c;}
r[8]=R32(r[11]+0x294u);
r[14]=R32(r[4]+0x28u);
r[0]=r[10]+r[8];
r[3]=R32(r[0]+0x14u);
r[6]=R32(r[14]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=0x0u;}
if((N!=V)){goto L_1430c;}
r[1]=R32(r[11]+0x1c8u);
r[2]=(r[3]<<5);
r[9]=r[2]-(r[3]<<2);
r[14]=r[9]+r[1];
r[8]=R32(r[14]+0x18u);
r[1]=r[8]-0x1u;
L_1430c: r[8]=R32(r[11]+0x2ccu);
r[12]=R32(r[11]+0x2d8u);
r[2]=r[4];
r[3]=r[6];
{uint32_t t=r[13];W32(t+0,r[8]);W32(t+4,r[12]);}
r[14]=0x14324u;f_11a7c(c);
r[3]=R32(r[11]+0x2ccu);
r[1]=R32(r[13]+0x14u);
r[2]=r[4];
W32(r[13],r[3]);
r[3]=r[6];
r[8]=r[0];
r[0]=R32(r[11]+0x2d8u);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x40u;
r[14]=0x1434cu;f_11a7c(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1445c;}
L_14354: r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
L_1435c: r[2]=r[1]-r[14];
r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[2]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[10]+0x18u;
if((N!=V)){goto L_142b8;}
r[1]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_13ef8;}
r[4]=(r[1]<<5);
r[0]=r[4]-(r[1]<<3);
r[1]=R32(r[11]+0x294u);
r[12]=r[0]+r[1];
r[3]=R32(r[12]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_143b4;}
r[9]=(r[3]<<5);
r[2]=R32(r[11]+0x1c8u);
r[3]=r[9]-(r[3]<<2);
r[9]=r[3]+r[2];
r[4]=R32(r[9]+0x18u);
r[3]=r[4]-0x1u;
W32(r[9]+0x18u,r[3]);
L_143b4: r[3]=0x0u;
W32(r[0]+r[1],r[3]);
r[0]=r[13]+0x40u;
r[9]=r[0];
r[2]=~0x0u;
W32(r[12]+0x14u,r[2]);
W32(r[12]+0xcu,r[2]);
W32(r[12]+0x4u,r[2]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x8u,r[3]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[12];
r[9]=R32(r[13]+0xcu);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x50u);
r[0]=r[11];
W32(r[12]+0x14u,r[3]);
r[4]=R32(r[14]+(r[2]<<2));
W32(r[12]+0x10u,r[1]);
if(!Z){r[3]=R32(r[9]+0x18u);}
r[1]=r[4];
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[9]+0x18u,r[3]);}
r[14]=0x14420u;f_427cc(c);
r[14]=R32(r[4]+0x28u);
r[12]=R32(r[11]+0x2d0u);
r[0]=r[4];
r[3]=R32(r[11]+0x2dcu);
r[1]=R32(r[14]+0x1cu);
r[2]=r[13]+0x40u;
W32(r[13],r[12]);
r[14]=0x14440u;f_123c8(c);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x10u);
r[4]=r[0]+0x1u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[4]);
if(!Z){goto L_1428c;}
goto L_13ef8;
L_1445c: r[0]=r[6];
r[1]=R32(r[13]+0x18u);
r[14]=0x14468u;f_466e8(c);
r[4]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
r[14]=~r[4];
r[14]=(r[14]>>31);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[14]=0x0u;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14354;}
r[14]=R32(r[11]+0x2c0u);
r[1]=R32(r[11]+0x2c4u);
W32(r[13]+0x20u,r[5]);
W32(r[13]+0x1cu,r[0]);
goto L_1435c;
L_1449c: r[2]=R32(r[5]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13fa0;}
r[9]=R32(r[5]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_13fa0;}
L_144b4: r[4]=~0x0u;
W32(r[13]+0x8u,r[4]);
r[4]=0x0u;
W32(r[13]+0xcu,r[4]);
goto L_14278;
L_144c8: r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_140b8;}
goto L_144b4;
L_144d8: r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14088;}
goto L_144b4;
L_144e8: r[9]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_140a0;}
goto L_144b4;
}
void f_14500(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_14504(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=R32(r[0]+0x2c4u);
r[6]=r[0];
r[0]=R32(r[0]+0x2c0u);
r[3]=r[8]-r[0];
r[10]=r[0];
r[5]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_14724;}
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(Z){goto L_146e4;}
r[2]=r[0]+0x4u;
r[0]=r[5]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[9]=0x0u;
if(Z){goto L_14610;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14610;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_145fc;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_145e8;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_145d4;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_145c0;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_145ac;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_145ac: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_145c0: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_145d4: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_145e8: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_145fc: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
L_14610: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[9];
if(Z){goto L_14724;}
r[12]=r[2];
r[0]=r[2];
{uint32_t ea=r[12];uint32_t t=R32(ea);r[12]=r[12]+0x4u;r[4]=t;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
r[4]=R32(r[2]+0x4u);
r[9]=r[14]+0x1u;
r[0]=r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if(Z){goto L_146dc;}
r[0]=r[3];
r[3]=R32(r[12]+0x4u);
r[9]=r[14]+0x2u;
r[12]=r[2]+0xcu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_146dc;}
r[4]=R32(r[2]+0xcu);
r[0]=r[12];
r[9]=r[14]+0x3u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x10u;
if(Z){goto L_146dc;}
r[3]=R32(r[2]+0x10u);
r[0]=r[12];
r[9]=r[14]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x14u;
if(Z){goto L_146dc;}
r[4]=R32(r[2]+0x14u);
r[0]=r[12];
r[9]=r[14]+0x5u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x18u;
if(Z){goto L_146dc;}
r[4]=R32(r[2]+0x18u);
r[0]=r[12];
r[9]=r[14]+0x6u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x1cu;
if(Z){goto L_146dc;}
r[0]=r[12];
r[12]=R32(r[2]+0x1cu);
r[9]=r[14]+0x7u;
r[2]=r[2]+0x20u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14610;}
L_146dc: r[1]=(r[9]<<5);
r[2]=r[1]-(r[9]<<3);
L_146e4: r[4]=R32(r[6]+0x298u);
r[5]=R32(r[8]-0x4u);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[4]-0x18u;
W32(r[0],r[5]);
r[5]=R32(r[6]+0x294u);
r[9]=r[14];
r[12]=r[2]+r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
if(!Z){r[3]=r[8]-0x4u;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
if(!Z){W32(r[6]+0x2c4u,r[3]);}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x298u,r[14]);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
L_14724: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1472c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<2);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x54u);
return;
}
void f_1473c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xcu);
return;
}
void f_14744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[1];
r[9]=R32(r[0]+0xd4u);
r[1]=R32(r[0]+0xd8u);
r[2]=r[0];
r[0]=r[1]-r[9];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=r[2]+0x64u;
r[1]=r[2]+0x64u;
r[0]=R32(r[5]+0x24u);
r[14]=0x14780u;f_4fc6c(c);
r[0]=r[4];
r[1]=r[5];
r[14]=0x1478cu;f_15ce8(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_14794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[5]=R32(r[0]+0x40u);
r[2]=R32(r[0]+0x44u);
r[10]=r[0];
W32(r[13],r[1]);
r[0]=r[2]-r[5];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[11]=0x0u;}
if((Z||N!=V)){goto L_14878;}
r[11]=0x0u;
r[1]=~0x80000000u;
r[8]=r[11];
W32(r[13]+0x4u,r[1]);
goto L_147f4;
L_147dc: r[5]=R32(r[10]+0x40u);
r[2]=R32(r[10]+0x44u);
L_147e4: r[0]=r[2]-r[5];
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=(uint32_t)((int32_t)r[0]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_14878;}
L_147f4: r[4]=(r[8]<<3);
r[6]=r[5]+r[4];
r[0]=R32(r[5]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_147e4;}
r[9]=R32(r[0]);
r[14]=0x14814u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_147dc;}
r[0]=R32(r[5]+r[4]);
r[14]=0x14828u;f_41014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_147dc;}
r[0]=R32(r[5]+r[4]);
r[14]=0x14838u;f_40d88(c);
r[1]=r[0];
r[0]=R32(r[13]);
r[14]=0x14844u;f_466e8(c);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_147dc;}
r[11]=R32(r[5]+r[4]);
r[2]=R32(r[10]+0x44u);
r[5]=R32(r[10]+0x40u);
W32(r[13]+0x4u,r[0]);
goto L_147e4;
L_14878: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_14888(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_148a8;}
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_148a8: r[1]=R32(r[0]);
r[14]=0x148b4u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[4]+0x18u);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_148cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_148ec;}
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_148ec: r[1]=R32(r[0]);
r[14]=0x148f8u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[4]+0x10u);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_14910(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1499c;}
r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14954;}
r[1]=R32(r[0]);
r[14]=0x14948u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_149a4;}
L_14954: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14978;}
r[2]=R32(r[0]);
r[14]=0x1496cu;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14a14;}
L_14978: r[0]=R32(r[4]+0xcu);
r[1]=R32(r[5]+0xcu);
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[2]=(uint32_t)((int32_t)r[1]>>16)-r[9];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u-r[2];}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_149f0;}
L_14998: r[0]=0x0u;
L_1499c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_149a4: r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){r[3]=R32(r[0]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x149c0u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[9]=r[13]+0x8u;
r[2]=R32(r[4]+0x10u);
W32(r[9]+0x4u,r[0]);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14998;}
r[3]=R32(r[4]+0x14u);
r[12]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_1499c;
L_149f0: r[1]=(uint32_t)(int16_t)r[1];
r[12]=(uint32_t)(int16_t)r[0];
r[0]=r[1]-r[12];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u-r[0];}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
goto L_1499c;
L_14a14: r[0]=R32(r[5]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){r[3]=R32(r[0]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x14a30u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[9]=R32(r[13]);
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[4]+0x18u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14998;}
r[3]=R32(r[4]+0x1cu);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_1499c;
}
void o_14a5c(CPU*);
void g_14a5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x1038eau;
r[4]=r[0];
r[0]=r[1];
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[3]=(uint32_t)(int16_t)R16(r[5]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14a98;}
r[0]=R32(r[0]);
r[2]=R32(r[0]);
r[14]=0x14a90u;
calli(c,R32(r[2]+0xcu));
r[5]=R16(r[5]);
W16(r[4]+0x8u,r[5]);
L_14a98: r[0]=0x0u;
W32(r[4]+0x4u,r[0]);
W32(r[4],r[0]);
W32(r[4]+0x5cu,r[0]);
W32(r[4]+0x54u,r[0]);
W32(r[4]+0x58u,r[0]);
r[0]=r[4]+0x64u;
r[14]=0x14ab8u;f_1570c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_14a5c(CPU*c){o_14a5c(c);}
void o_14ac0(CPU*);
void g_14ac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=r[3];
r[3]=R32(r[0]);
r[11]=r[2];
r[5]=r[0];
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[8]=r[1];
r[6]=R8(r[13]+0x30u);
r[4]=R8(r[13]+0x34u);
r[2]=r[3];
if(!Z){goto L_14b28;}
r[0]=R32(r[0]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14b24;}
r[1]=R32(r[0]);
r[14]=0x14b14u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[5]+0x14u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]);}
if(Z){goto L_14ddc;}
L_14b24: r[2]=r[3];
L_14b28: {uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xffffu;
if(Z){r[3]=0xbb8u;}
W32(r[13]+0x4u,r[1]);
if(Z){W32(r[13]+0x4u,r[3]);}
if(Z){goto L_14b78;}
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14d08;}
{uint32_t x=r[2],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14d6c;}
r[12]=r[2]-0x3u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=0x258u;}
if((!C||Z)){W32(r[13]+0x4u,r[3]);}
if((!C||Z)){goto L_14b78;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14e50;}
{uint32_t x=r[2],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x2du;}
if(Z){W32(r[13]+0x4u,r[3]);}
L_14b78: r[2]=R8(r[5]+0x124u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14ba4;}
r[0]=R32(r[13]+0x4u);
r[9]=0x4b0u;
W32(r[13],r[9]);
{uint32_t x=r[0],y=0x4b0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x4u;}
if((N==V)){r[3]=r[13];}
r[3]=R32(r[3]);
W32(r[13]+0x4u,r[3]);
L_14ba4: r[4]=R32(r[5]+0x4u);
r[1]=R32(r[13]+0x4u);
r[12]=r[4]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[12]);
if((N==V)){goto L_14be0;}
r[0]=R32(r[5]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14cdc;}
r[3]=R32(r[0]);
r[14]=0x14bd4u;
calli(c,R32(r[3]+0x20u));
r[2]=R32(r[5]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14cdc;}
L_14be0: r[2]=0x1u;
L_14be4: r[4]=R32(r[5]+0x40u);
r[0]=R32(r[5]+0x44u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14bfc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14cb0;}
L_14bfc: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14c68;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14c9c;}
L_14c0c: r[4]=0x1038eau;
r[1]=(uint32_t)(int16_t)R16(r[5]+0x8u);
r[14]=(uint32_t)(int16_t)R16(r[4]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14c38;}
r[0]=R32(r[8]);
r[3]=R32(r[0]);
r[14]=0x14c30u;
calli(c,R32(r[3]+0xcu));
r[4]=R16(r[4]);
W16(r[5]+0x8u,r[4]);
L_14c38: r[9]=0x0u;
r[0]=r[5]+0x64u;
W32(r[5]+0x4u,r[9]);
W32(r[5],r[9]);
W32(r[5]+0x5cu,r[9]);
W32(r[5]+0x54u,r[9]);
W32(r[5]+0x58u,r[9]);
r[14]=0x14c58u;f_1570c(c);
r[0]=0x1u;
L_14c5c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_14c68: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14c0c;}
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=0x0u;}
if(Z){r[4]=0x1u;}
L_14c80: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14c0c;}
r[1]=r[3]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_14dc4;}
r[0]=r[4];
goto L_14c5c;
L_14c9c: r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=0x0u;}
if(Z){r[4]=0x1u;}
goto L_14c80;
L_14cb0: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14bfc;}
r[2]=R32(r[0]);
r[14]=0x14cc8u;
calli(c,R32(r[2]+0x4u));
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=0x1u;}
goto L_14bfc;
L_14cdc: r[0]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14d00;}
r[1]=R32(r[0]);
r[14]=0x14cf4u;
calli(c,R32(r[1]+0x4u));
r[9]=R32(r[5]+0x1cu);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14be0;}
L_14d00: r[2]=0x0u;
goto L_14be4;
L_14d08: r[0]=R32(r[5]+0x10u);
r[4]=0x12cu;
W32(r[13]+0x4u,r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14b78;}
r[12]=R32(r[0]);
r[14]=0x14d28u;
calli(c,R32(r[12]+0x20u));
r[2]=R32(r[5]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14b78;}
r[0]=R32(r[5]+0x10u);
r[4]=0x0u;
r[3]=R32(r[0]);
r[14]=0x14d48u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x4u,r[4]);}
if(!Z){goto L_14b78;}
r[14]=R32(r[5]+0x10u);
r[0]=R32(r[14]+0x2cu);
r[14]=0x14d60u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[5]+0x4u,r[4]);}
goto L_14b78;
L_14d6c: r[0]=0x64u;
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14b78;}
r[1]=R32(r[0]);
r[14]=0x14d8cu;
calli(c,R32(r[1]+0x4u));
r[9]=R32(r[5]+0x1cu);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14b78;}
r[0]=R32(r[5]+0x18u);
r[14]=0x14da0u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_14db8;}
r[0]=R32(r[5]+0x18u);
r[14]=0x14db0u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14b78;}
L_14db8: r[4]=0x0u;
W32(r[5]+0x4u,r[4]);
goto L_14b78;
L_14dc4: r[0]=r[5]+0x64u;
r[1]=r[11];
r[2]=r[10];
r[14]=0x14dd4u;f_15da0(c);
r[0]=r[4];
goto L_14c5c;
L_14ddc: r[0]=R32(r[5]+0x10u);
r[12]=0x1038eau;
r[2]=(uint32_t)(int16_t)R16(r[5]+0x8u);
r[0]=R32(r[0]+0x28u);
r[9]=(uint32_t)(int16_t)R16(r[12]);
r[3]=R32(r[0]+0x1cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xcu,r[3]);
if(Z){goto L_14e48;}
r[1]=r[13]+0xcu;
r[2]=r[13]+0x8u;
r[14]=0x14e0cu;f_4c884(c);
r[0]=R32(r[5]+0x10u);
r[14]=0x14e14u;f_4bf28(c);
r[1]=(uint32_t)(int16_t)R16(r[5]+0x8u);
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(!Z){r[3]=R32(r[13]+0x8u);}
if(Z){r[3]=R32(r[13]+0x8u);}
if(!Z){r[3]=r[3]-0x14u;}
if(Z){r[3]=r[3]-0xau;}
if(!Z){W32(r[13]+0x8u,r[3]);}
if(Z){W32(r[13]+0x8u,r[3]);}
r[9]=R32(r[0]);
r[14]=0x14e48u;
calli(c,R32(r[9]+0x1cu));
L_14e48: r[2]=R32(r[5]);
goto L_14b28;
L_14e50: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_14b78;}
goto L_14db8;
}
void f_14ac0(CPU*c){o_14ac0(c);}
void f_14e68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[12]=0x0u;
W32(r[0]+0x4u,r[12]);
r[9]=R32(r[2]+0xcu);
r[5]=r[0];
W32(r[13]+0x4u,r[3]);
W32(r[0]+0xcu,r[9]);
r[0]=R32(r[2]);
W32(r[5],r[1]);
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(!Z){r[3]=R32(r[0]);}
if(Z){r[0]=r[0]-0x1u;}
r[10]=r[1];
r[11]=R32(r[13]+0x48u);
if(!Z){r[14]=0x14ebcu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[4]=r[13]+0x20u;
W32(r[4]+0x4u,r[0]);
r[0]=r[13]+0x20u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x10u,r[0]);
W32(r[5]+0x14u,r[1]);
r[0]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(!Z){r[3]=R32(r[0]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x14ef0u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[1]=r[13]+0x18u;
W32(r[1]+0x4u,r[0]);
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[6]+0x8u);
W32(r[5]+0x18u,r[2]);
W32(r[5]+0x1cu,r[3]);
r[3]=R32(r[5]+0x40u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x44u,r[3]);
if(Z){goto L_15020;}
r[3]=R32(r[0]);
W32(r[13]+0x10u,r[0]);
r[14]=0x14f2cu;
calli(c,R32(r[3]+0x4u));
r[3]=R32(r[5]+0x44u);
r[8]=R32(r[5]+0x48u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if(Z){goto L_14f58;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[3]+0x8u;
if(!Z){r[2]=R32(r[13]+0x10u);}
if(!Z){W32(r[3]+0x4u,r[0]);}
W32(r[5]+0x44u,r[14]);
if(!Z){W32(r[3],r[2]);}
L_14f58: r[0]=r[11]+0x344u;
r[14]=0x14f60u;f_3e408(c);
r[8]=r[11]+0x344u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_15020;}
L_14f6c: r[0]=r[4];
r[14]=0x14f74u;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1500c;}
r[2]=R32(r[6]+0x8u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1500c;}
r[0]=r[4];
r[14]=0x14f90u;f_40d88(c);
r[1]=R32(r[5]+0xcu);
r[14]=0x14f98u;f_466e8(c);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1500c;}
r[2]=R32(r[5]+0x44u);
r[9]=R32(r[5]+0x40u);
r[0]=r[2]-r[9];
r[1]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1500c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[4]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_14fdc;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x14fd8u;
calli(c,R32(r[12]+0x4u));
r[2]=R32(r[5]+0x44u);
L_14fdc: r[3]=R32(r[5]+0x48u);
r[14]=r[13]+0x8u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[0]);
if(Z){goto L_1500c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x8u;
if(!Z){r[3]=R32(r[13]+0xcu);}
W32(r[5]+0x44u,r[1]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[3]=R32(r[13]+0x8u);}
if(!Z){W32(r[2],r[3]);}
L_1500c: r[1]=r[4];
r[0]=r[8];
r[14]=0x15018u;f_3dd90(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_14f6c;}
L_15020: r[12]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x54u);
r[0]=R32(r[13]+0x4cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[4]=0x1u;}
W8(r[5]+0x4cu,r[4]);
W32(r[5]+0x50u,r[0]);
r[14]=0x15040u;f_41c54(c);
r[2]=R32(r[13]+0x50u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_150e4;}
r[14]=0x15050u;f_41c54(c);
r[3]=R32(r[13]+0x54u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_150e4;}
L_1505c: r[3]=0x1038eau;
r[1]=R16(r[3]);
W16(r[5]+0x8u,r[1]);
r[1]=R32(r[5]+0xcu);
L_1506c: r[2]=0x0u;
r[9]=r[10]-0x1u;
W8(r[5]+0x124u,r[4]);
W32(r[5]+0x5cu,r[2]);
W32(r[5]+0x54u,r[2]);
W32(r[5]+0x58u,r[2]);
{uint32_t x=r[9],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_15110; case 1: goto L_15110; case 2: goto L_15110; case 3: goto L_15124; case 4: goto L_15130; case 5: goto L_1513c; case 6: goto L_15158; case 7: goto L_150b0; default: trap(c,0x15088);}}
goto L_150b8;
L_150b0: r[9]=0x1u;
W32(r[5]+0x58u,r[9]);
L_150b8: r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[11]+0x134u);
r[0]=r[5]+0x64u;
W32(r[13],r[2]);
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
r[14]=0x150d8u;f_15334(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_150e4: r[12]=R32(r[5]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1505c;}
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[5]+0xcu);
if((!C||Z)){goto L_15164;}
r[12]=0x1038eau;
r[0]=R16(r[12]);
W16(r[5]+0x8u,r[0]);
goto L_1506c;
L_15110: r[14]=0x3u;
r[3]=r[14]-0x2u;
W32(r[5]+0x54u,r[14]);
W32(r[5]+0x5cu,r[3]);
goto L_150b8;
L_15124: r[0]=0x1u;
W32(r[5]+0x54u,r[0]);
goto L_150b8;
L_15130: r[12]=0x3u;
W32(r[5]+0x54u,r[12]);
goto L_150b8;
L_1513c: r[0]=R32(r[5]+0x44u);
r[14]=R32(r[5]+0x40u);
r[3]=r[0]-r[14];
r[2]=(uint32_t)((int32_t)r[3]>>3);
r[9]=(r[2]<<1);
W32(r[5]+0x58u,r[9]);
goto L_150b8;
L_15158: r[12]=0x1u;
W32(r[5]+0x5cu,r[12]);
goto L_150b8;
L_15164: r[6]=R32(r[13]+0x4u);
r[14]=(uint32_t)((int32_t)r[1]>>16);
r[3]=(uint32_t)(int16_t)r[1];
r[1]=0xf7f80u;
r[0]=R32(r[6]);
r[2]=(r[14]<<4);
r[9]=(r[3]<<4);
r[1]=R32(r[1]+(r[12]<<2));
r[6]=R32(r[0]);
r[2]=r[2]+0x8u;
r[3]=r[9]+0x8u;
r[14]=0x15198u;
calli(c,R32(r[6]+0x8u));
r[1]=R32(r[5]+0xcu);
W16(r[5]+0x8u,r[0]);
goto L_1506c;
}
void f_151ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R8(r[0]+0x4u);
r[3]=0xee964u;
r[0]=0xee93cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3];}
return;
}
void f_151cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0xcu);
r[14]=0x0u;
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(r[9]<<4);
r[9]=(uint32_t)(int16_t)r[0];
r[12]=r[1]+0x8u;
r[1]=(r[9]<<4);
r[9]=R32(r[3]);
r[0]=0x20u;
W32(r[13],r[12]);
r[12]=r[1]+0x8u;
r[1]=r[0]-0x21u;
W32(r[13]+0x4u,r[12]);
r[12]=R32(r[9]);
W8(r[13]+0x8u,r[0]);
W8(r[13]+0xbu,r[1]);
r[0]=r[3];
r[1]=r[2];
W8(r[13]+0x9u,r[14]);
W8(r[13]+0xau,r[14]);
r[2]=r[13];
r[3]=r[13]+0x8u;
{uint32_t t=r[12];r[14]=0x15234u;calli(c,t);}
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1523c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R8(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1525c;}
r[0]=r[1];
r[1]=0x11u;
r[14]=0x1525cu;f_368fc(c);
L_1525c: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_15264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x10u);
r[6]=r[1];
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[0]);
r[14]=0x1528cu;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[6]);
r[5]=r[0];
r[0]=r[6];
r[14]=0x152a0u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x152acu;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_152c0;}
L_152b4: r[0]=0x0u;
L_152b8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_152c0: r[1]=R32(r[4]+0xcu);
r[0]=R32(r[4]+0x10u);
r[14]=0x152ccu;f_26020(c);
r[12]=R32(r[4]+0xcu);
r[9]=(uint32_t)((int32_t)r[12]>>16);
r[1]=(uint32_t)((int32_t)r[0]>>16)-r[9];
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_152b4;}
r[3]=(uint32_t)(int16_t)r[12];
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[1],y=0x9u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
if((N!=V)){r[12]=0x1u;}
r[2]=r[2]-r[3];
{uint32_t x=r[2],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_152b4;}
{uint32_t x=r[2],y=0x9u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_152b4;}
r[14]=R32(r[6]+0x28u);
r[2]=R32(r[4]+0x10u);
r[3]=R32(r[4]+0x14u);
r[1]=R32(r[14]+0x1cu);
W32(r[13],r[0]);
r[0]=r[6];
r[14]=0x1532cu;f_d6fc(c);
r[0]=0x1u;
goto L_152b8;
}
void f_15334(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x8u;
r[9]=~0x0u;
W32(r[0]+0xcu,r[1]);
r[1]=0x0u;
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[9]);}
W8(r[0]+0x4u,r[2]);
W32(r[0]+0x14u,r[3]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[13]+0x8u);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xb8u,r[2]);
W32(r[0]+0xbcu,r[3]);
r[2]=R32(r[0]+0xacu);
r[3]=R32(r[0]+0x70u);
W32(r[0]+0x10u,r[12]);
W32(r[0]+0xb0u,r[2]);
W32(r[0]+0x74u,r[3]);
r[13]=r[13]+0x8u;
return;
}
void f_15380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x28u);
r[5]=r[2];
r[3]=(uint32_t)(uint8_t)r[3];
r[12]=R32(r[0]+0x1cu);
r[2]=(uint32_t)((int32_t)r[12]>>16);
r[0]=(uint32_t)((int32_t)r[1]>>16)-r[2];
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_153d8;}
r[14]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(int16_t)r[12];
{uint32_t x=r[0],y=0x6u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[9]=0x0u;}
if((N!=V)){r[9]=0x1u;}
r[12]=r[14]-r[2];
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]|0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15408;}
L_153d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_153f8;}
r[0]=r[4];
r[2]=r[5];
r[3]=R32(r[13]+0x14u);
r[14]=0x153f0u;f_25608(c);
L_153f0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_153f8: r[0]=r[4];
r[2]=r[5];
r[14]=0x15404u;f_253e4(c);
goto L_153f0;
L_15408: {uint32_t x=r[12],y=0x6u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_153d8;}
r[0]=r[1];
r[2]=r[13];
r[1]=r[5];
r[14]=0x15420u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15440;}
r[0]=r[4];
r[1]=0x1000u;
r[14]=0x15434u;f_42778(c);
L_15434: r[0]=0x14u;
r[14]=0x1543cu;f_dbe8(c);
goto L_153f0;
L_15440: r[0]=r[4];
r[1]=R32(r[13]);
r[2]=r[5];
r[3]=R32(r[13]+0x14u);
r[14]=0x15454u;f_44040(c);
goto L_15434;
}
void f_15458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[4]=R32(r[0]+0x70u);
r[14]=R32(r[0]+0x74u);
r[8]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[4];
if(Z){goto L_15550;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[13];
if(!Z){goto L_156b4;}
r[1]=r[14]-r[4];
r[12]=r[1]-0x8u;
r[0]=(r[12]>>3);
r[12]=0x0u;
W32(r[13],r[12]);
r[3]=R32(r[13]);
r[2]=R32(r[4]);
r[1]=r[0]&0x3u;
r[0]=~0x0u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_1568c;}
L_154c0: r[4]=r[4]+0x8u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15550;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_155d8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15524;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15500;}
W32(r[5],r[12]);
W32(r[5]+0x4u,r[0]);
r[12]=R32(r[4]);
r[0]=R32(r[13]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15664;}
L_154fc: r[4]=r[4]+0x8u;
L_15500: r[1]=0x0u;
W32(r[5],r[1]);
r[0]=R32(r[13]);
r[2]=R32(r[4]);
r[12]=r[1]-0x1u;
W32(r[5]+0x4u,r[12]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15678;}
L_15520: r[4]=r[4]+0x8u;
L_15524: r[3]=0x0u;
W32(r[5],r[3]);
r[12]=R32(r[13]);
r[2]=R32(r[4]);
r[1]=r[3]-0x1u;
W32(r[5]+0x4u,r[1]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_156a0;}
L_15544: r[4]=r[4]+0x8u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_155d8;}
L_15550: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1555c: r[3]=R32(r[4]+0x4u);
r[12]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1560c;}
L_1556c: r[4]=r[4]+0x8u;
r[12]=0x0u;
W32(r[5],r[12]);
r[3]=R32(r[13]);
r[2]=R32(r[4]);
r[0]=~0x0u;
r[1]=r[4];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[0]);
if(Z){goto L_155fc;}
L_15594: r[4]=r[4]+0x8u;
W32(r[5],r[12]);
r[3]=R32(r[13]);
r[2]=R32(r[4]);
W32(r[5]+0x4u,r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15624;}
W32(r[5],r[12]);
W32(r[5]+0x4u,r[0]);
r[12]=R32(r[1]+0x10u);
r[0]=R32(r[13]);
r[4]=r[1]+0x10u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15650;}
L_155cc: r[4]=r[1]+0x18u;
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15550;}
L_155d8: r[1]=0x0u;
W32(r[5],r[1]);
r[3]=R32(r[13]);
r[2]=R32(r[4]);
r[0]=r[1]-0x1u;
W32(r[5]+0x4u,r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1556c;}
goto L_1555c;
L_155fc: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15594;}
L_1560c: {uint32_t t=r[14]-8;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[14]-0x8u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[2]);W32(t+4,r[3]);}
if(!Z){W32(r[8]+0x74u,r[1]);}
goto L_15550;
L_15624: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1560c;}
W32(r[5],r[12]);
W32(r[5]+0x4u,r[0]);
r[12]=R32(r[1]+0x10u);
r[0]=R32(r[13]);
r[4]=r[1]+0x10u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_155cc;}
L_15650: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_155cc;}
goto L_1560c;
L_15664: r[3]=R32(r[4]+0x4u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_154fc;}
goto L_1560c;
L_15678: r[0]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15520;}
goto L_1560c;
L_1568c: r[2]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_154c0;}
goto L_1560c;
L_156a0: r[12]=R32(r[4]+0x4u);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15544;}
goto L_1560c;
L_156b4: W32(r[5],r[6]);
r[1]=R32(r[6]);
r[0]=r[6];
r[14]=0x156c8u;
calli(c,R32(r[1]+0x20u));
r[2]=R32(r[4]);
r[9]=R32(r[13]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[0]);
if(Z){goto L_156f0;}
L_156dc: r[9]=R32(r[8]+0x74u);
r[4]=r[4]+0x8u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_156b4;}
goto L_15550;
L_156f0: r[12]=R32(r[4]+0x4u);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_156dc;}
r[9]=R32(r[8]+0x70u);
r[14]=R32(r[8]+0x74u);
goto L_1560c;
}
void f_1570c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=R32(r[0]+0x70u);
r[2]=R32(r[0]+0x74u);
r[8]=r[0];
r[0]=r[2]-r[5];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_157b4;}
r[10]=0x0u;
goto L_15754;
L_1573c: r[5]=R32(r[8]+0x70u);
r[2]=R32(r[8]+0x74u);
L_15744: r[9]=r[2]-r[5];
r[10]=r[10]+0x1u;
{uint32_t x=r[10],y=(uint32_t)((int32_t)r[9]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_157b4;}
L_15754: r[4]=(r[10]<<3);
r[6]=r[5]+r[4];
r[0]=R32(r[5]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15744;}
r[2]=R32(r[0]);
r[14]=0x15774u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1573c;}
r[1]=R32(r[5]+r[4]);
r[0]=r[8];
r[14]=0x1578cu;f_427cc(c);
r[1]=R32(r[5]+r[4]);
r[2]=0x0u;
r[0]=r[8];
r[14]=0x1579cu;f_427e4(c);
r[5]=R32(r[8]+0x70u);
r[2]=R32(r[8]+0x74u);
r[10]=r[10]+0x1u;
r[9]=r[2]-r[5];
{uint32_t x=r[10],y=(uint32_t)((int32_t)r[9]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_15754;}
L_157b4: W32(r[8]+0x74u,r[5]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_157c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=R32(r[0]+0x70u);
r[2]=R32(r[0]+0x74u);
r[10]=r[0];
r[0]=r[2]-r[5];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_15850;}
r[8]=0x0u;
goto L_15808;
L_157f0: r[5]=R32(r[10]+0x70u);
r[2]=R32(r[10]+0x74u);
L_157f8: r[0]=r[2]-r[5];
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=(uint32_t)((int32_t)r[0]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_15850;}
L_15808: r[4]=(r[8]<<3);
r[6]=r[4]+r[5];
r[0]=R32(r[4]+r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_157f8;}
r[2]=R32(r[0]);
r[14]=0x15828u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_157f0;}
r[9]=R32(r[4]+r[5]);
r[0]=R32(r[9]+0x2cu);
r[14]=0x15840u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_157f0;}
r[0]=R32(r[4]+r[5]);
goto L_15860;
L_15850: r[0]=R32(r[10]+0xb8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15868;}
L_1585c: r[0]=0x0u;
L_15860: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_15868: r[3]=R32(r[0]);
r[14]=0x15874u;
calli(c,R32(r[3]+0x20u));
r[12]=R32(r[10]+0xbcu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1585c;}
r[14]=R32(r[10]+0xb8u);
r[0]=R32(r[14]+0x2cu);
r[14]=0x1588cu;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[10]+0xb8u);}
if(!Z){goto L_15860;}
goto L_1585c;
}
void f_1589c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[8]=r[1];
r[11]=(uint32_t)(uint8_t)r[2];
r[1]=R32(r[0]+0x74u);
r[2]=R32(r[0]+0x70u);
r[6]=r[0];
W32(r[13],r[3]);
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_159a4;}
r[10]=R32(r[13]+0x30u);
r[5]=0x0u;
goto L_158f8;
L_158e0: r[2]=R32(r[6]+0x70u);
r[1]=R32(r[6]+0x74u);
L_158e8: r[3]=r[1]-r[2];
r[5]=r[5]+0x1u;
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[3]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_159a4;}
L_158f8: r[9]=(r[5]<<3);
r[4]=r[2]+r[9];
r[0]=R32(r[2]+r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_158e8;}
r[2]=R32(r[0]);
r[14]=0x15918u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_158e0;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[8]);}
if(!Z){r[0]=r[8];}
W32(r[13]+0x4u,r[8]);
if(!Z){r[14]=0x15940u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[2]=R32(r[4]);
r[12]=R32(r[13]+0x4u);
r[3]=r[13]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
if(Z){goto L_159b4;}
L_15958: r[0]=R32(r[2]+0x2cu);
r[14]=0x15960u;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
{uint32_t x=r[12],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_158e0;}
r[0]=r[10]+0x3u;
r[5]=r[5]+0x1u;
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[9]=(r[1]>>29);
r[10]=r[0]+r[9];
r[2]=r[10]&0x7u;
r[10]=r[2]-r[9];
r[1]=R32(r[6]+0x74u);
r[2]=R32(r[6]+0x70u);
r[3]=r[1]-r[2];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[3]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_158f8;}
L_159a4: r[0]=R32(r[6]+0xcu);
L_159a8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_159b4: r[9]=R32(r[4]+0x4u);
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15958;}
r[1]=R32(r[13]+0x2cu);
r[12]=R32(r[13]);
r[0]=(r[10]<<1);
r[9]=R32(r[6]+0xcu);
r[2]=R16(r[0]+r[1]);
r[3]=R16(r[0]+r[12]);
r[0]=r[2]+r[9];
r[12]=r[3]+(r[9]>>16);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[1]|(r[12]<<16);
goto L_159a8;
}
void f_159f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x48u;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[14]=0x15a0cu;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15a9c;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=R32(r[5]+0xcu);}
if(Z){goto L_15a2c;}
L_15a24: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_15a2c: r[0]=r[13]+0x18u;
r[1]=0xf33f8u;
r[2]=0x10u;
r[14]=0x15a3cu;h_memcpy(c);
r[0]=r[13]+0x8u;
r[1]=0xf33e8u;
r[2]=0x10u;
r[14]=0x15a4cu;h_memcpy(c);
r[2]=R32(r[5]+0x8u);
r[12]=0x88888889u;
r[1]=r[13]+0x8u;
W32(r[13],r[1]);
r[0]=(uint32_t)((int32_t)r[2]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[12]);r[1]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=r[12]+r[2];
r[14]=(uint32_t)((int32_t)r[9]>>6)-r[0];
r[0]=r[5];
r[3]=(uint32_t)((int32_t)r[14]>>31);
r[1]=(r[3]>>29);
r[12]=r[14]+r[1];
r[9]=r[12]&0x7u;
r[2]=r[9]-r[1];
W32(r[13]+0x4u,r[2]);
r[1]=r[4];
r[2]=0x0u;
r[3]=r[13]+0x18u;
r[14]=0x15a98u;f_1589c(c);
goto L_15a24;
L_15a9c: r[0]=r[13]+0x38u;
r[1]=0xf3418u;
r[2]=0x10u;
r[14]=0x15aacu;h_memcpy(c);
r[0]=r[13]+0x28u;
r[1]=0xf3408u;
r[2]=0x10u;
r[14]=0x15abcu;h_memcpy(c);
r[0]=r[13]+0x28u;
r[3]=0x0u;
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[3]);}
r[0]=r[5];
r[1]=r[4];
r[2]=0x1u;
r[3]=r[13]+0x38u;
r[14]=0x15adcu;f_1589c(c);
goto L_15a24;
}
void f_15a50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_15a50;
L_15a24: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_15a50: r[12]=0x88888889u;
r[1]=r[13]+0x8u;
W32(r[13],r[1]);
r[0]=(uint32_t)((int32_t)r[2]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[12]);r[1]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[9]=r[12]+r[2];
r[14]=(uint32_t)((int32_t)r[9]>>6)-r[0];
r[0]=r[5];
r[3]=(uint32_t)((int32_t)r[14]>>31);
r[1]=(r[3]>>29);
r[12]=r[14]+r[1];
r[9]=r[12]&0x7u;
r[2]=r[9]-r[1];
W32(r[13]+0x4u,r[2]);
r[1]=r[4];
r[2]=0x0u;
r[3]=r[13]+0x18u;
r[14]=0x15a98u;f_1589c(c);
goto L_15a24;
}
void f_15af4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=r[0];
r[0]=R32(r[1]+0x2cu);
r[11]=r[1];
r[3]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15b28;}
r[1]=R32(r[0]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_15b34;}
L_15b28: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_15b34: r[14]=0x15b38u;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15c68;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_15c10;}
r[5]=R32(r[10]+0xacu);
r[2]=R32(r[10]+0xb0u);
r[9]=r[2]-r[5];
r[0]=(uint32_t)((int32_t)r[9]>>3);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_15c24;}
r[8]=0x0u;
goto L_15b84;
L_15b6c: r[5]=R32(r[10]+0xacu);
r[2]=R32(r[10]+0xb0u);
L_15b74: r[1]=r[2]-r[5];
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=(uint32_t)((int32_t)r[1]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_15c24;}
L_15b84: r[4]=(r[8]<<3);
r[6]=r[5]+r[4];
r[0]=R32(r[5]+r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15b74;}
r[12]=R32(r[0]);
r[14]=0x15ba4u;
calli(c,R32(r[12]+0x4u));
r[2]=R32(r[6]+0x4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15b6c;}
r[0]=R32(r[5]+r[4]);
r[1]=R32(r[11]+0x2cu);
r[3]=R32(r[0]);
r[14]=0x15bc4u;
calli(c,R32(r[3]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15b6c;}
r[4]=R32(r[5]+r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15c24;}
r[14]=R32(r[11]+0x28u);
r[9]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[14]+0x1cu);
r[14]=0x15bf0u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15c24;}
r[0]=r[11];
r[1]=r[4];
r[2]=R32(r[10]+0x14u);
r[3]=0xee97cu;
r[14]=0x15c0cu;f_42ab0(c);
goto L_15b28;
L_15c10: r[0]=r[10];
r[1]=r[11];
r[2]=0x2u;
r[14]=0x15c20u;f_427e4(c);
goto L_15b28;
L_15c24: r[0]=r[10];
r[1]=r[11];
r[14]=0x15c30u;f_15264(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15b28;}
r[1]=r[11];
r[0]=r[10];
r[14]=0x15c44u;f_159f0(c);
r[12]=R8(r[10]+0x4u);
r[2]=R32(r[10]+0x14u);
r[3]=r[12]^0x1u;
r[1]=r[0];
r[0]=0xee990u;
W32(r[13],r[0]);
r[0]=r[11];
r[14]=0x15c64u;f_15380(c);
goto L_15b28;
L_15c68: r[0]=r[10];
r[14]=0x15c70u;f_157c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_15c88;}
r[0]=r[11];
r[2]=R32(r[10]+0x14u);
r[14]=0x15c84u;f_24c24(c);
goto L_15b28;
L_15c88: r[0]=r[10];
r[1]=r[11];
r[14]=0x15c94u;f_15264(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15b28;}
r[1]=r[11];
r[0]=r[10];
r[14]=0x15ca8u;f_159f0(c);
r[1]=R32(r[10]+0x14u);
r[2]=r[13]+0x4u;
r[14]=0x15cb4u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15cd0;}
r[0]=r[11];
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[10]+0x14u);
r[14]=0x15cccu;f_42cd0(c);
goto L_15b28;
L_15cd0: r[0]=r[11];
r[1]=0x1000u;
r[14]=0x15cdcu;f_42778(c);
goto L_15b28;
}
void f_15ce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[5]=r[1];
r[2]=R32(r[0]+0x74u);
r[1]=R32(r[0]+0x70u);
r[4]=r[0];
r[0]=r[2]-r[1];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15d64;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){r[0]=~0x0u;}
if(Z){goto L_15d38;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x15d34u;
calli(c,R32(r[2]+0x20u));
r[2]=R32(r[4]+0x74u);
L_15d38: r[9]=R32(r[4]+0x78u);
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15d64;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[0];}
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[3]=R32(r[13]);}
r[14]=r[2]+0x8u;
W32(r[4]+0x74u,r[14]);
if(!Z){W32(r[2],r[3]);}
L_15d64: r[0]=r[4];
r[1]=r[5];
r[14]=0x15d70u;f_15af4(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_15d78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15d98;}
r[0]=r[1];
r[1]=0x1000u;
r[14]=0x15d94u;f_42778(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_15d98: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_15af4(c); return;
}
void f_15da0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x108u;
r[9]=0xf749cu;
r[14]=0xf63a4u;
W32(r[13]+0x8u,r[1]);
r[1]=0x16580u;
r[3]=R32(r[9]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x5cu,r[3]);
W32(r[13]+0x60u,r[14]);
W32(r[13]+0x68u,r[1]);
W32(r[13]+0x64u,r[7]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x15decu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0xcu);
r[2]=0x30c30c31u;
r[12]=R32(r[0]+0x8u);
r[1]=r[12]+0x1u;
W32(r[0]+0x8u,r[1]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[1]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[3]=(uint32_t)((int32_t)r[1]>>31);
r[12]=(uint32_t)((int32_t)r[9]>>3)-r[3];
r[14]=(r[12]<<3);
r[9]=r[14]-(r[12]<<1);
r[2]=(r[9]<<3);
r[0]=r[2]-r[9];
r[3]=r[1]-r[0];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15e44;}
L_15e28: r[0]=r[13]+0x44u;
r[14]=0x15e30u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_15e44: r[14]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[13]+0x9cu;
W32(r[13]+0x100u,r[9]);
r[3]=R32(r[14]+0xacu);
W32(r[13]+0xb4u,r[2]);
W32(r[13]+0xb8u,r[2]);
W32(r[14]+0xb0u,r[3]);
r[3]=~0x0u;
W32(r[13]+0x104u,r[3]);
r[2]=r[13]+0x100u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[13]+0xb4u;
W32(r[13]+0xbcu,r[1]);
r[1]=R32(r[13]+0x8u);
W32(r[14]+0xb8u,r[2]);
W32(r[14]+0xbcu,r[3]);
r[2]=R32(r[13]+0x8u);
r[12]=r[13]+0x78u;
r[0]=r[13]+0x90u;
W32(r[13]+0x90u,r[12]);
W32(r[13]+0x94u,r[12]);
W32(r[13]+0x98u,r[0]);
r[12]=r[1]+0x2bcu;
r[0]=0x2u;
W32(r[13]+0x48u,r[0]);
W32(r[13]+0x10u,r[12]);
r[0]=r[2]+0x2bcu;
r[14]=0x15eb8u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_1603c;}
r[14]=0x0u;
W32(r[13]+0x18u,r[14]);
goto L_15ef0;
L_15ed0: r[3]=0x2u;
W32(r[13]+0x48u,r[3]);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x15ee4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_1603c;}
L_15ef0: r[12]=R32(r[13]+0x1cu);
r[9]=0x2u;
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[12]+0x308u);
W32(r[13]+0x48u,r[9]);
r[14]=0x15f08u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15fcc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15ed0;}
r[2]=R32(r[13]+0x1cu);
r[3]=0x2u;
W32(r[13]+0x48u,r[3]);
r[0]=r[2]+0x2bcu;
r[14]=0x15f2cu;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15ed0;}
r[9]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[9]+0x50u);
r[1]=R32(r[14]+0xcu);
r[14]=0x15f48u;f_466e8(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
if((!Z&&N==V)){goto L_15ed0;}
r[12]=R32(r[13]+0x18u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_15f8c;}
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0xb8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15f8c;}
r[2]=R32(r[0]);
r[14]=0x15f7cu;
calli(c,R32(r[2]+0x20u));
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[14]+0xbcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16570;}
L_15f8c: r[0]=R32(r[13]+0x1cu);
r[12]=0x2u;
W32(r[13]+0xf8u,r[0]);
r[1]=R32(r[0]);
r[9]=R32(r[1]+0x20u);
W32(r[13]+0x48u,r[12]);
{uint32_t t=r[9];r[14]=0x15fa8u;calli(c,t);}
W32(r[13]+0xfcu,r[0]);
r[0]=r[13]+0xf8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x24u);
W32(r[14]+0xb8u,r[0]);
W32(r[14]+0xbcu,r[1]);
W32(r[13]+0x18u,r[2]);
goto L_15ed0;
L_15fcc: r[1]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x50u);
r[1]=R32(r[2]+0xcu);
r[14]=0x15fe0u;f_466e8(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15ed0;}
r[3]=R32(r[13]+0x1cu);
r[0]=r[3]+0x2bcu;
r[14]=0x15ff4u;f_4fe34(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_16534;}
r[2]=R32(r[13]+0xb8u);
r[9]=R32(r[13]+0xb4u);
r[14]=r[2]-r[9];
r[0]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15ed0;}
r[12]=R32(r[13]+0xbcu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15ed0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x4u;
if(!Z){r[0]=R32(r[13]+0x1cu);}
W32(r[13]+0xb8u,r[1]);
if(!Z){W32(r[2],r[0]);}
goto L_15ed0;
L_1603c: r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x8u);
r[0]=r[13]+0xc0u;
r[14]=r[13]+0xccu;
r[1]=r[2]+0x344u;
r[12]=0x1u;
W32(r[13]+0xccu,r[0]);
W32(r[13]+0xd0u,r[0]);
W32(r[13]+0xd4u,r[14]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x48u,r[12]);
r[0]=r[9]+0x344u;
r[14]=0x16070u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(!Z){goto L_160a0;}
goto L_1617c;
L_16080: r[1]=0x1u;
W32(r[13]+0x48u,r[1]);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x20u);
r[14]=0x16094u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1617c;}
W32(r[13]+0x20u,r[0]);
L_160a0: r[12]=R32(r[0]);
r[3]=0x1u;
r[9]=R32(r[12]+0x20u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[9];r[14]=0x160b4u;calli(c,t);}
r[1]=R32(r[13]+0x4u);
r[14]=0x160bcu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(!Z){goto L_16080;}
r[0]=R32(r[13]+0x20u);
r[14]=0x160d0u;f_3a75c(c);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[2]+0xcu);
r[14]=0x160dcu;f_466e8(c);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16080;}
r[0]=R32(r[13]+0x20u);
r[14]=0x160ecu;f_3a7e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_164f8;}
r[3]=R32(r[13]+0xcu);
r[9]=R32(r[3]+0xb0u);
r[0]=R32(r[3]+0xacu);
r[14]=r[9]-r[0];
r[1]=(uint32_t)((int32_t)r[14]>>3);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16080;}
r[0]=R32(r[13]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf0u,r[0]);
if(Z){r[0]=r[0]-0x1u;}
if(Z){goto L_16138;}
r[14]=R32(r[0]);
r[2]=R32(r[13]+0x28u);
r[12]=R32(r[14]+0x4u);
W32(r[13]+0x48u,r[2]);
{uint32_t t=r[12];r[14]=0x16138u;calli(c,t);}
L_16138: r[3]=r[13]+0xf0u;
W32(r[3]+0x4u,r[0]);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xb0u);
r[9]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16080;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0xf4u);}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[2]=R32(r[13]+0xf0u);}
if(!Z){W32(r[3],r[2]);}
r[2]=R32(r[12]+0xb0u);
r[1]=r[2]+0x8u;
W32(r[12]+0xb0u,r[1]);
goto L_16080;
L_1617c: r[2]=R32(r[13]+0xb4u);
r[14]=R32(r[13]+0xb8u);
W32(r[13]+0x2cu,r[2]);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16208;}
goto L_16240;
L_16194: r[3]=R32(r[0]);
r[12]=r[0]+0xcu;
r[14]=0x1u;
W32(r[13]+0xe8u,r[12]);
r[9]=R32(r[3]+0x20u);
W32(r[13]+0x48u,r[14]);
{uint32_t t=r[9];r[14]=0x161b0u;calli(c,t);}
L_161b0: r[2]=r[13]+0xe8u;
W32(r[2]+0x4u,r[0]);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xb0u);
r[1]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_161f0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0xecu);}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[2]=R32(r[13]+0xe8u);}
if(!Z){W32(r[3],r[2]);}
r[3]=R32(r[9]+0xb0u);
r[14]=r[3]+0x8u;
W32(r[9]+0xb0u,r[14]);
L_161f0: r[0]=R32(r[13]+0x2cu);
r[1]=R32(r[13]+0xb8u);
r[12]=r[0]+0x4u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[12]);
if(Z){goto L_16240;}
L_16208: r[1]=R32(r[13]+0xcu);
r[12]=R32(r[1]+0xb0u);
r[3]=R32(r[1]+0xacu);
r[0]=r[12]-r[3];
r[9]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_161f0;}
r[2]=R32(r[13]+0x2cu);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16194;}
W32(r[13]+0xe8u,r[0]);
r[0]=~0x0u;
goto L_161b0;
L_16240: r[14]=R32(r[13]+0x90u);
r[9]=R32(r[13]+0x94u);
W32(r[13]+0x30u,r[14]);
r[2]=R32(r[13]+0x30u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_162d0;}
goto L_16308;
L_1625c: r[3]=R32(r[0]);
r[2]=r[0]+0xcu;
r[14]=0x1u;
W32(r[13]+0xe0u,r[2]);
r[12]=R32(r[3]+0x20u);
W32(r[13]+0x48u,r[14]);
{uint32_t t=r[12];r[14]=0x16278u;calli(c,t);}
L_16278: r[9]=r[13]+0xe0u;
W32(r[9]+0x4u,r[0]);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xb0u);
r[1]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_162b8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0xe4u);}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[2]=R32(r[13]+0xe0u);}
if(!Z){W32(r[3],r[2]);}
r[3]=R32(r[12]+0xb0u);
r[14]=r[3]+0x8u;
W32(r[12]+0xb0u,r[14]);
L_162b8: r[0]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x94u);
r[2]=r[0]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[2]);
if(Z){goto L_16308;}
L_162d0: r[1]=R32(r[13]+0xcu);
r[2]=R32(r[1]+0xb0u);
r[0]=R32(r[1]+0xacu);
r[12]=r[2]-r[0];
r[3]=(uint32_t)((int32_t)r[12]>>3);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_162b8;}
r[9]=R32(r[13]+0x30u);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1625c;}
W32(r[13]+0xe0u,r[0]);
r[0]=~0x0u;
goto L_16278;
L_16308: r[14]=R32(r[13]+0xccu);
r[12]=R32(r[13]+0xd0u);
W32(r[13]+0x34u,r[14]);
r[9]=R32(r[13]+0x34u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_163c0;}
L_16320: r[9]=R32(r[13]+0xcu);
r[2]=R32(r[9]+0xb0u);
r[0]=R32(r[9]+0xacu);
r[1]=r[2]-r[0];
r[3]=(uint32_t)((int32_t)r[1]>>3);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_163a8;}
r[12]=R32(r[13]+0x34u);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[0]);
if(Z){r[0]=r[0]-0x1u;}
if(Z){goto L_16368;}
r[3]=R32(r[0]);
r[14]=0x1u;
r[1]=R32(r[3]+0x4u);
W32(r[13]+0x48u,r[14]);
{uint32_t t=r[1];r[14]=0x16368u;calli(c,t);}
L_16368: r[9]=r[13]+0xd8u;
W32(r[9]+0x4u,r[0]);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0xb0u);
r[2]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_163a8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0xdcu);}
r[14]=R32(r[12]+0xb0u);
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[2]=R32(r[13]+0xd8u);}
r[1]=r[14]+0x8u;
W32(r[12]+0xb0u,r[1]);
if(!Z){W32(r[3],r[2]);}
L_163a8: r[0]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0xd0u);
r[2]=r[0]+0x4u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[2]);
if(!Z){goto L_16320;}
L_163c0: r[0]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0x70u);
r[14]=R32(r[2]+0x74u);
W32(r[13]+0x40u,r[3]);
r[1]=R32(r[13]+0x40u);
r[12]=r[14]-r[1];
r[9]=(uint32_t)((int32_t)r[12]>>3);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_15e28;}
r[9]=0x0u;
r[3]=r[9];
W32(r[13]+0x38u,r[9]);
goto L_16428;
L_163f8: r[0]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x38u);
r[2]=R32(r[0]+0x70u);
r[3]=R32(r[12]+0x74u);
r[14]=r[1]+0x1u;
W32(r[13]+0x38u,r[14]);
r[9]=r[3]-r[2];
W32(r[13]+0x40u,r[2]);
{uint32_t x=r[14],y=(uint32_t)((int32_t)r[9]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_15e28;}
r[3]=R32(r[13]+0x38u);
L_16428: r[14]=R32(r[13]+0x40u);
r[12]=(r[3]<<3);
r[2]=R32(r[13]+0x40u);
W32(r[13],r[12]);
r[0]=R32(r[14]+r[12]);
r[1]=r[2]+r[12];
W32(r[13]+0x3cu,r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_163f8;}
r[12]=R32(r[0]);
r[3]=0x1u;
r[9]=R32(r[12]+0x20u);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[9];r[14]=0x16460u;calli(c,t);}
r[1]=R32(r[13]+0x3cu);
r[14]=R32(r[1]+0x4u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_163f8;}
r[0]=0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_163f8;}
r[12]=R32(r[13]+0x40u);
r[3]=R32(r[13]);
r[9]=R32(r[12]+r[3]);
r[0]=R32(r[9]+0x2cu);
r[2]=R32(r[0]+0xb4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_163f8;}
r[14]=R32(r[0]+0xc8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_163f8;}
r[14]=0x1u;
W32(r[13]+0x48u,r[14]);
r[14]=0x164b0u;f_4fe34(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_163f8;}
r[1]=R32(r[13]+0x3cu);
r[9]=R32(r[13]+0xcu);
r[2]=0x1u;
r[0]=R32(r[1]);
r[1]=R32(r[9]+0xcu);
W32(r[13]+0x48u,r[2]);
r[14]=0x164d4u;f_457a8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16590;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_163f8;}
r[0]=0x1u;
W32(r[13]+0x48u,r[0]);
r[0]=r[0]+0x13u;
r[14]=0x164f4u;f_dbe8(c);
goto L_163f8;
L_164f8: r[2]=R32(r[13]+0xd0u);
r[0]=R32(r[13]+0xccu);
r[9]=r[2]-r[0];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16080;}
r[3]=R32(r[13]+0xd4u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16080;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
if(!Z){r[3]=R32(r[13]+0x20u);}
W32(r[13]+0xd0u,r[12]);
if(!Z){W32(r[2],r[3]);}
goto L_16080;
L_16534: r[2]=R32(r[13]+0x94u);
r[12]=R32(r[13]+0x90u);
r[9]=r[2]-r[12];
r[14]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_15ed0;}
r[1]=R32(r[13]+0x98u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_15ed0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[13]+0x1cu);}
if(!Z){W32(r[2],r[3]);}
r[3]=r[2]+0x4u;
W32(r[13]+0x94u,r[3]);
goto L_15ed0;
L_16570: r[0]=0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_15ed0;}
goto L_15f8c;
L_16590: r[3]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[3]);
r[14]=0x165a0u;f_427cc(c);
r[12]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[12]);
r[14]=0x165b0u;f_15af4(c);
goto L_163f8;
}
void f_16580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x4cu);
W32(r[13]+0x48u,r[4]);
r[14]=0x16590u;h__Unwind_SjLj_Resume(c);return;
}
void f_165c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_165c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[2];
r[9]=R32(r[0]+0x3cu);
r[2]=R32(r[0]+0x40u);
r[4]=r[0];
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16938;}
r[3]=R32(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16938;}
r[3]=r[2]-r[9];
r[14]=r[3]-0x4u;
r[12]=r[9];
r[0]=(r[14]>>2);
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_16690;}
{uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[0]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16690;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16684;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16678;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1666c;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16660;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16654;}
{uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[14]=t;}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_16654: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_16660: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[0]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_1666c: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[14]=t;}
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_16678: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_16684: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[0]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
L_16690: r[12]=r[12]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12];
if(Z){goto L_1671c;}
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[14]=R32(r[3]+0x4u);
r[12]=r[12]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[0]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[14]=R32(r[3]+0xcu);
r[12]=r[3]+0xcu;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[0]=R32(r[3]+0x10u);
r[12]=r[3]+0x10u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[14]=R32(r[3]+0x14u);
r[12]=r[3]+0x14u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[0]=R32(r[3]+0x18u);
r[12]=r[3]+0x18u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1671c;}
r[12]=r[3]+0x1cu;
r[3]=R32(r[3]+0x1cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16690;}
L_1671c: {uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16734;}
r[14]=r[12]-r[9];
r[2]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_16918;}
L_16734: r[0]=(uint32_t)(uint16_t)r[5];
r[5]=(uint32_t)((int32_t)r[5]>>16);
r[2]=r[5]+0x3u;
r[12]=(uint32_t)((int32_t)r[1]>>16);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[1]>>16);
if((!Z&&N==V)){r[2]=r[9]-0x4u;}
r[14]=(uint32_t)(uint16_t)r[1];
if((!Z&&N==V)){r[5]=(uint32_t)(int16_t)r[2];}
if((!Z&&N==V)){goto L_1676c;}
r[3]=r[5]-0x3u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[9]+0x4u;}
if((N!=V)){r[5]=(uint32_t)(int16_t)r[2];}
L_1676c: r[0]=(uint32_t)(int16_t)r[0];
r[9]=r[0]+0x3u;
r[12]=(uint32_t)(int16_t)r[14];
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[14]-0x4u;}
if((!Z&&N==V)){r[0]=(uint32_t)(int16_t)r[3];}
if((!Z&&N==V)){goto L_16798;}
r[2]=r[0]-0x3u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[14]+0x4u;}
if((N!=V)){r[0]=(uint32_t)(int16_t)r[3];}
L_16798: r[9]=R32(r[4]+0x68u);
r[2]=R32(r[4]+0x6cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[9]);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=r[9];}
if(Z){goto L_168dc;}
r[3]=r[2]-r[9];
r[14]=r[3]-0x4u;
r[12]=r[9];
r[3]=(r[14]>>2);
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_16850;}
{uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16850;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16844;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16838;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1682c;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16820;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16814;}
{uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_16814: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_16820: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_1682c: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_16838: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_16844: {uint32_t ea=r[12]+0x4u;uint32_t t=R32(ea);r[12]=ea;r[3]=t;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
L_16850: r[12]=r[12]+0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12];
if(Z){goto L_168dc;}
r[14]=R32(r[12]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0x4u);
r[12]=r[12]+0x4u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0x8u);
r[12]=r[3]+0x8u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0xcu);
r[12]=r[3]+0xcu;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0x10u);
r[12]=r[3]+0x10u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0x14u);
r[12]=r[3]+0x14u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[14]=R32(r[3]+0x18u);
r[12]=r[3]+0x18u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_168dc;}
r[12]=r[3]+0x1cu;
r[3]=R32(r[3]+0x1cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16850;}
L_168dc: {uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=r[12]-r[9];
r[1]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[4]+0x70u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[0]|(r[5]<<16);}
r[0]=r[12]+0x4u;
if(!Z){W32(r[12],r[2]);}
W32(r[4]+0x6cu,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_16918: r[9]=R32(r[4]+0x44u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16734;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if(!Z){W32(r[12],r[1]);}
W32(r[4]+0x40u,r[3]);
goto L_16734;
L_16938: r[12]=r[9];
goto L_1671c;
}
void f_16940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[1];
r[8]=r[2];
r[14]=0x1695cu;f_3a4f0(c);
r[6]=R32(r[4]+0x4u);
r[2]=R32(r[6]+0x134u);
r[5]=r[0];
r[1]=r[5];
r[0]=r[8];
r[14]=0x16974u;f_460ec(c);
r[6]=r[0];
r[0]=R32(r[4]+0xcu);
r[1]=r[6];
r[2]=R32(r[0]);
r[14]=0x1698cu;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_169a0;}
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_169a0: r[10]=R32(r[4]+0x4u);
r[1]=r[5];
r[0]=r[6];
r[2]=R32(r[10]+0x134u);
r[14]=0x169b4u;f_460ec(c);
r[10]=r[0];
r[0]=R32(r[4]+0xcu);
r[1]=r[10];
r[9]=R32(r[0]);
r[14]=0x169ccu;
calli(c,R32(r[9]+0x0u));
r[1]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16a28;}
r[14]=R32(r[4]+0x4u);
r[1]=r[5];
r[0]=r[10];
r[2]=R32(r[14]+0x134u);
r[14]=0x169ecu;f_460ec(c);
r[5]=r[0];
r[0]=R32(r[4]+0xcu);
r[1]=r[5];
r[3]=R32(r[0]);
r[14]=0x16a04u;
calli(c,R32(r[3]+0x0u));
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16a40;}
r[0]=r[4];
r[1]=r[5];
r[2]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_165c8(c); return;
L_16a28: r[2]=r[8];
r[1]=r[6];
L_16a30: r[0]=r[4];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_165c8(c); return;
L_16a40: r[2]=r[6];
r[1]=r[10];
goto L_16a30;
}
void f_16a4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0];
r[0]=R32(r[0]+0x14u);
r[14]=0x16a64u;f_41264(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16b68;}
r[3]=R32(r[6]+0x94u);
r[5]=R32(r[6]+0x3cu);
r[1]=R32(r[6]+0x68u);
W32(r[6]+0x98u,r[3]);
W32(r[6]+0x40u,r[5]);
W32(r[6]+0x6cu,r[1]);
r[14]=0x16a88u;f_3a4f0(c);
r[3]=R32(r[6]+0x98u);
r[2]=R32(r[6]+0x9cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[0];
if(Z){goto L_16aac;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3],r[0]);}
r[0]=r[3]+0x4u;
W32(r[6]+0x98u,r[0]);
L_16aac: r[9]=R32(r[6]+0x4u);
r[0]=r[9]+0x344u;
r[14]=0x16ab8u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_16b04;}
goto L_16b68;
L_16ac4: r[2]=R32(r[5]);
r[0]=r[5];
r[4]=R32(r[6]+0x14u);
r[14]=0x16ad8u;
calli(c,R32(r[2]+0x20u));
r[1]=r[0];
r[0]=r[4];
r[14]=0x16ae4u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16b70;}
L_16aec: r[14]=R32(r[6]+0x4u);
r[1]=r[5];
r[0]=r[14]+0x344u;
r[14]=0x16afcu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_16b68;}
L_16b04: r[12]=R32(r[5]);
r[0]=r[5];
r[4]=R32(r[6]+0x14u);
r[14]=0x16b18u;
calli(c,R32(r[12]+0x20u));
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16ac4;}
r[14]=R32(r[5]+0x6cu);
r[3]=R32(r[14]+0x2cu);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16b84;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16aec;}
r[0]=r[5];
r[14]=0x16b40u;f_3a4f0(c);
r[2]=r[8];
r[1]=r[0];
r[0]=r[6];
r[14]=0x16b50u;f_165c8(c);
r[14]=R32(r[6]+0x4u);
r[1]=r[5];
r[0]=r[14]+0x344u;
r[14]=0x16b60u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_16b04;}
L_16b68: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_16b70: r[0]=r[6];
r[1]=r[5];
r[2]=r[8];
r[14]=0x16b80u;f_16940(c);
goto L_16aec;
L_16b84: r[0]=r[5];
r[14]=0x16b8cu;f_3a4f0(c);
r[2]=R32(r[6]+0x98u);
r[9]=R32(r[6]+0x94u);
r[1]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16aec;}
r[12]=R32(r[6]+0x9cu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16aec;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[0]);}
r[0]=r[2]+0x4u;
W32(r[6]+0x98u,r[0]);
goto L_16aec;
}
void f_16bc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=0xf7fecu;
r[9]=R32(r[13]);
W32(r[0]+0x8u,r[2]);
r[2]=R32(r[13]+0x4u);
W32(r[0]+0x4u,r[1]);
W32(r[0]+0xcu,r[3]);
r[1]=0x0u;
r[3]=r[0]+0x1cu;
W32(r[0],r[12]);
W32(r[0]+0x10u,r[9]);
W32(r[0]+0x14u,r[2]);
r[9]=r[0]+0x48u;
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x3cu,r[3]);
r[1]=r[0]+0x74u;
W32(r[0]+0x40u,r[3]);
r[12]=r[0]+0x3cu;
r[2]=r[0]+0x68u;
r[3]=r[0]+0x94u;
W32(r[0]+0x44u,r[12]);
W32(r[0]+0x68u,r[9]);
W32(r[0]+0x6cu,r[9]);
W32(r[0]+0x70u,r[2]);
W32(r[0]+0x94u,r[1]);
W32(r[0]+0x98u,r[1]);
W32(r[0]+0x9cu,r[3]);
return;
}
void f_16c38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[6]=r[0];
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x4u,r[1]);
r[11]=R32(r[0]+0x1cu);
r[0]=R32(r[1]+0x2cu);
r[14]=0x16c60u;f_4fe34(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[6]+0x74u;}
if(Z){goto L_16c78;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[6]+0x48u;}
if(!Z){r[10]=r[6]+0x1cu;}
L_16c78: r[5]=R32(r[10]+0x20u);
r[3]=R32(r[10]+0x24u);
r[1]=r[0]-0x1u;
W32(r[13]+0xcu,r[1]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16cfc;}
r[14]=R32(r[13]+0xcu);
r[1]=0x0u;
r[8]=0xffffu;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[1]);
if((!C||Z)){goto L_16dd0;}
L_16ca8: r[1]=R32(r[5]);
r[0]=R32(r[6]+0x10u);
r[14]=0x16cb4u;f_19bac(c);
r[1]=R32(r[5]);
r[4]=r[0];
r[0]=r[11];
r[14]=0x16cc4u;f_466e8(c);
r[14]=(r[4]<<1);
r[12]=r[14]+r[4];
r[2]=R32(r[10]+0x24u);
r[9]=r[12]+r[0];
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[8]=r[9];}
if((N!=V)){r[3]=R32(r[5]);}
r[5]=r[5]+0x4u;
if((N!=V)){W32(r[13]+0x8u,r[3]);}
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16ca8;}
L_16cf0: r[0]=0xffffu;
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_16d00;}
L_16cfc: W32(r[13]+0x8u,r[11]);
L_16d00: r[0]=R32(r[13]+0x8u);
r[1]=r[11];
r[14]=0x16d0cu;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16d28;}
r[0]=0x0u;
r[1]=0x1u;
r[14]=0x16d20u;f_c4544(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16dfc;}
L_16d28: r[14]=R32(r[6]+0x4u);
r[0]=R32(r[13]+0x8u);
r[1]=0x3u;
r[3]=r[13]+0x18u;
r[2]=R32(r[14]+0x134u);
r[14]=0x16d40u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16dfc;}
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_16e0c;}
r[12]=R32(r[6]+0x4u);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x18u);
r[3]=0xee9bcu;
r[2]=R32(r[12]+0x134u);
r[14]=0x16d6cu;f_25608(c);
L_16d6c: r[0]=0x1u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_16d7c: r[9]=R32(r[13]+0x14u);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_16dc0;}
r[1]=R32(r[5]);
r[0]=R32(r[6]+0x10u);
r[14]=0x16d94u;f_19bac(c);
r[1]=R32(r[5]);
r[4]=r[0];
r[0]=r[11];
r[14]=0x16da4u;f_466e8(c);
r[2]=(r[4]<<1);
r[1]=r[2]+r[4];
r[0]=r[1]+r[0];
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[8]=R32(r[5]);}
if((N!=V)){W32(r[13]+0x8u,r[8]);}
if((N!=V)){r[8]=r[0];}
L_16dc0: r[12]=R32(r[10]+0x24u);
r[5]=r[5]+0x4u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_16cf0;}
L_16dd0: r[3]=r[13]+0x10u;
r[0]=R32(r[6]+0x8u);
r[1]=R32(r[5]);
r[2]=R32(r[6]+0x14u);
W32(r[13],r[3]);
r[3]=r[13]+0x14u;
r[14]=0x16decu;f_1fc74(c);
r[0]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_16dc0;}
goto L_16d7c;
L_16dfc: r[0]=R32(r[13]+0x4u);
r[1]=0x1000u;
r[14]=0x16e08u;f_42778(c);
goto L_16d6c;
L_16e0c: r[9]=R32(r[6]+0x4u);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[9]+0x134u);
r[14]=0x16e20u;f_253e4(c);
goto L_16d6c;
}
void f_16e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x1cu;
r[12]=r[3]&0xff000000u;
r[9]=r[12]|0x800000u;
r[6]=r[2];
r[2]=r[9]|0xff000000u;
W32(r[13]+0x18u,r[2]);
r[2]=R32(r[0]+0x3cu);
r[1]=R32(r[0]+0x40u);
r[4]=r[0];
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_16ed0;}
r[5]=0x0u;
L_16e6c: r[12]=R32(r[2]+(r[5]<<2));
r[5]=r[5]+0x1u;
r[0]=(uint32_t)((int32_t)r[12]>>16);
r[1]=(uint32_t)(int16_t)r[12];
r[3]=r[0]+0x1u;
r[2]=r[1]+0x1u;
r[14]=(r[0]<<4);
r[9]=(r[1]<<4);
r[12]=(r[3]<<4);
W32(r[13]+0x8u,r[14]);
r[14]=(r[2]<<4);
W32(r[13]+0xcu,r[9]);
r[0]=r[6];
r[2]=r[13];
r[3]=r[13]+0x18u;
{uint32_t t=r[13];W32(t+0,r[12]);W32(t+4,r[14]);}
r[9]=R32(r[6]);
r[1]=r[13]+0x8u;
r[14]=0x16ebcu;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0x3cu);
r[0]=R32(r[4]+0x40u);
r[3]=r[0]-r[2];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_16e6c;}
L_16ed0: r[12]=r[4]&0xff000000u;
r[9]=r[12]|0x8000u;
r[2]=r[9]|0xff000000u;
W32(r[13]+0x14u,r[2]);
r[0]=R32(r[4]+0x6cu);
r[2]=R32(r[4]+0x68u);
r[3]=r[0]-r[2];
r[1]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_16f64;}
r[5]=0x0u;
L_16efc: r[0]=R32(r[2]+(r[5]<<2));
r[5]=r[5]+0x1u;
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[12]=(uint32_t)(int16_t)r[0];
r[1]=r[9]+0x1u;
r[0]=r[12]+0x1u;
r[14]=(r[9]<<4);
r[3]=(r[12]<<4);
r[2]=(r[1]<<4);
W32(r[13],r[14]);
r[14]=(r[0]<<4);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x8u,r[2]);
r[1]=r[13];
r[2]=r[13]+0x8u;
r[3]=r[13]+0x14u;
W32(r[13]+0xcu,r[14]);
r[9]=R32(r[6]);
r[0]=r[6];
r[14]=0x16f50u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0x68u);
r[3]=R32(r[4]+0x6cu);
r[1]=r[3]-r[2];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_16efc;}
L_16f64: r[0]=r[4]&0xff000000u;
r[3]=r[0]|0x80u;
r[2]=r[3]|0xff000000u;
W32(r[13]+0x10u,r[2]);
r[9]=R32(r[4]+0x98u);
r[2]=R32(r[4]+0x94u);
r[1]=r[9]-r[2];
r[12]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_16ff8;}
r[5]=0x0u;
L_16f90: r[3]=R32(r[2]+(r[5]<<2));
r[5]=r[5]+0x1u;
r[1]=(uint32_t)((int32_t)r[3]>>16);
r[0]=(uint32_t)(int16_t)r[3];
r[12]=r[1]+0x1u;
r[2]=r[0]+0x1u;
r[14]=(r[1]<<4);
r[3]=(r[12]<<4);
r[9]=(r[0]<<4);
W32(r[13]+0x8u,r[14]);
r[14]=(r[2]<<4);
W32(r[13]+0xcu,r[9]);
W32(r[13],r[3]);
r[1]=r[13]+0x8u;
r[2]=r[13];
W32(r[13]+0x4u,r[14]);
r[9]=R32(r[6]);
r[0]=r[6];
r[3]=r[13]+0x10u;
r[14]=0x16fe4u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0x94u);
r[1]=R32(r[4]+0x98u);
r[12]=r[1]-r[2];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[12]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_16f90;}
L_16ff8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_17000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee9d8u;
return;
}
void f_1700c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xf8u);
r[2]=R32(r[0]+0x164u);
W32(r[0]+0xfcu,r[3]);
r[0]=R32(r[0]+0x168u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=r[0]-r[2];
r[1]=r[12]-0x10u;
r[3]=r[2]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[1]>>4);
r[12]=~0x0u;
r[1]=r[9]&0x7u;
W32(r[2]+0xcu,r[12]);
if(Z){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_170d0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_170bc;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_170b0;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_170a4;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17098;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1708c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0xcu,r[12]);}
if(!Z){r[3]=r[3]+0x10u;}
W32(r[3]+0xcu,r[12]);
r[3]=r[3]+0x10u;
L_1708c: r[2]=~0x0u;
W32(r[3]+0xcu,r[2]);
r[3]=r[3]+0x10u;
L_17098: r[9]=~0x0u;
W32(r[3]+0xcu,r[9]);
r[3]=r[3]+0x10u;
L_170a4: r[1]=~0x0u;
W32(r[3]+0xcu,r[1]);
r[3]=r[3]+0x10u;
L_170b0: r[12]=~0x0u;
W32(r[3]+0xcu,r[12]);
r[3]=r[3]+0x10u;
L_170bc: r[2]=~0x0u;
W32(r[3]+0xcu,r[2]);
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_170d0: r[9]=~0x0u;
W32(r[3]+0xcu,r[9]);
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x2cu,r[9]);
W32(r[3]+0x3cu,r[9]);
W32(r[3]+0x4cu,r[9]);
W32(r[3]+0x5cu,r[9]);
W32(r[3]+0x6cu,r[9]);
W32(r[3]+0x7cu,r[9]);
r[3]=r[3]+0x80u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_170d0;}
return;
}
void f_17104(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0xf8u);
r[9]=R32(r[0]+0xfcu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1730c;}
r[12]=r[9]-r[2];
r[3]=r[12]-0x14u;
r[12]=0xccccccdu;
r[3]=(r[3]>>2);
r[3]=r[3]*r[12];
r[12]=r[3]&0x7u;
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1757c;}
L_17140: r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1730c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17220;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17208;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_171f8;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_171e8;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_171d8;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_171bc;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_171a0;}
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1719c;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_1719c: r[2]=r[2]+0x14u;
L_171a0: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_171b8;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_171b8: r[2]=r[2]+0x14u;
L_171bc: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_171d4;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_171d4: r[2]=r[2]+0x14u;
L_171d8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_175c0;}
L_171e4: r[2]=r[2]+0x14u;
L_171e8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_175d0;}
L_171f4: r[2]=r[2]+0x14u;
L_171f8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_175e0;}
L_17204: r[2]=r[2]+0x14u;
L_17208: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_175f0;}
r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1730c;}
L_17220: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17238;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_17238: r[2]=r[2]+0x14u;
r[12]=r[2];
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17258;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_17258: r[2]=r[2]+0x14u;
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17274;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_17274: r[3]=R32(r[12]+0x28u);
r[2]=r[12]+0x28u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17290;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_17290: r[3]=R32(r[12]+0x3cu);
r[2]=r[12]+0x3cu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_172ac;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_172ac: r[3]=R32(r[12]+0x50u);
r[2]=r[12]+0x50u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_172c8;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_172c8: r[3]=R32(r[12]+0x64u);
r[2]=r[12]+0x64u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_172e4;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_172e4: r[3]=R32(r[12]+0x78u);
r[2]=r[12]+0x78u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17300;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
L_17300: r[2]=r[12]+0x8cu;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17220;}
L_1730c: r[12]=R32(r[0]+0x164u);
r[0]=R32(r[0]+0x168u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_1731c: r[3]=r[0]-r[12];
r[2]=r[3]-0x10u;
r[3]=R32(r[12]);
r[9]=(r[2]>>4);
r[2]=r[9]&0x7u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x8u,r[3]);}
if(Z){r[14]=~0x0u;}
r[3]=r[12]+0x10u;
if(Z){W32(r[12]+0x4u,r[14]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17474;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1744c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1742c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1740c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_173ec;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_173cc;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_173ac;}
r[9]=R32(r[12]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[14]);}
r[3]=r[3]+0x10u;
L_173ac: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_173cc: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_173ec: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1740c: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1742c: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1744c: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_17474: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_175a8;}
L_17480: r[9]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[2]+0x10u);
if(Z){r[14]=R32(r[2]+0x8u);}
r[3]=R32(r[2]+0x20u);
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[2]+0x4u,r[14]);}
if(Z){W32(r[2]+0x8u,r[9]);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x10u;
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x4u,r[14]);}
if(Z){W32(r[9]+0x8u,r[12]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x20u;
r[9]=R32(r[2]+0x30u);
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[12]+0x8u,r[3]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x30u;
r[3]=R32(r[2]+0x40u);
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[12]+0x8u,r[9]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x40u;
r[12]=R32(r[2]+0x50u);
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x4u,r[14]);}
if(Z){W32(r[9]+0x8u,r[3]);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x50u;
r[3]=R32(r[2]+0x60u);
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x8u,r[12]);}
if(Z){W32(r[9]+0x4u,r[14]);}
r[12]=r[2]+0x60u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x8u,r[3]);}
if(Z){r[14]=~0x0u;}
r[3]=r[2]+0x70u;
if(Z){W32(r[12]+0x4u,r[14]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17480;}
goto L_175a8;
L_1757c: r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17140;}
L_17588: r[12]=R32(r[0]+0x164u);
r[0]=R32(r[0]+0x168u);
r[9]=~0x0u;
W32(r[2]+0x8u,r[3]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[2];W32(t+0,r[3]);W32(t+4,r[9]);}
if(!Z){goto L_1731c;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_175a8: r[12]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
goto L_17480;
L_175c0: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_171e4;}
goto L_17588;
L_175d0: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_171f4;}
goto L_17588;
L_175e0: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17204;}
goto L_17588;
L_175f0: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17588;}
r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17220;}
goto L_1730c;
}
void f_17610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
if(!Z){r[3]=R32(r[4]);}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[4];}
if(!Z){r[14]=0x17638u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[12]=R32(r[5]+0xfcu);
r[1]=R32(r[5]+0xf8u);
r[2]=0xcccccccdu;
r[9]=r[12];
r[6]=r[12]-r[1];
r[3]=(uint32_t)((int32_t)r[6]>>2);
r[6]=r[3]*r[2];
{uint32_t x=r[6],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1782c;}
r[2]=r[12]-r[1];
r[3]=r[2]-0x14u;
r[2]=0xccccccdu;
r[3]=(r[3]>>2);
r[3]=r[3]*r[2];
r[2]=r[3]&0x7u;
r[3]=R32(r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17ba4;}
L_17688: r[3]=r[1]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1782c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17774;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1775c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1774c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1773c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17720;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17704;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_176e8;}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_176e4;}
r[3]=R32(r[3]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_176e4: r[3]=r[1]+0x28u;
L_176e8: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17700;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_17700: r[3]=r[3]+0x14u;
L_17704: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1771c;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_1771c: r[3]=r[3]+0x14u;
L_17720: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17738;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_17738: r[3]=r[3]+0x14u;
L_1773c: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17bb4;}
L_17748: r[3]=r[3]+0x14u;
L_1774c: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17bc4;}
L_17758: r[3]=r[3]+0x14u;
L_1775c: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17bd4;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1782c;}
L_17774: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1778c;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_1778c: r[2]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_177a8;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_177a8: r[2]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_177c4;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_177c4: r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_177e0;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_177e0: r[2]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b34;}
r[2]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b50;}
L_17800: r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b6c;}
L_17810: r[2]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b88;}
L_17820: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17774;}
L_1782c: W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x14u;
r[14]=0x0u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x14u,r[4]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=R32(r[5]+0x100u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1788c;}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17880;}
W32(r[13]+0x10u,r[14]);
r[14]=r[13];
r[1]=0x2u;
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[9]=R32(r[13]+0x10u);
W32(r[12]+0x10u,r[9]);
L_17880: r[9]=r[12];
r[12]=r[12]+0x14u;
W32(r[5]+0xfcu,r[12]);
L_1788c: r[1]=R32(r[5]+0x164u);
r[0]=R32(r[5]+0x168u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[3]=r[0]-r[1];
r[2]=r[3]-0x10u;
r[3]=R32(r[1]);
r[12]=(r[2]>>4);
r[2]=r[12]&0x7u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17bf0;}
r[3]=r[1]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_178c4: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17a00;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_179d4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_179b0;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1798c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17968;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17944;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17920;}
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_17920: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_17944: r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_17968: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1798c: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_179b0: r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_179d4: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
L_17a00: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17a18;}
r[1]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17c18;}
L_17a18: r[1]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x10u;
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=R32(r[2]+0x10u);
if(Z){W32(r[2]+0xcu,r[6]);}
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17a64;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_17a64: r[12]=R32(r[2]+0x20u);
r[1]=r[2]+0x20u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=R32(r[2]+0x30u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x30u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17ab0;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_17ab0: r[3]=R32(r[2]+0x40u);
r[1]=r[2]+0x40u;
r[12]=R32(r[2]+0x50u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x50u;
if(!Z){goto L_17afc;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_17afc: r[3]=R32(r[2]+0x60u);
r[1]=r[2]+0x60u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=r[2]+0x70u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17a00;}
L_17b2c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_17b34: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[2]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17800;}
L_17b50: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17810;}
L_17b6c: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[2]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17820;}
L_17b88: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17774;}
goto L_1782c;
L_17ba4: r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17688;}
goto L_17b2c;
L_17bb4: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17748;}
goto L_17b2c;
L_17bc4: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17758;}
goto L_17b2c;
L_17bd4: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17b2c;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17774;}
goto L_1782c;
L_17bf0: r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=r[1]+0x10u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_178c4;}
goto L_17b2c;
L_17c18: r[2]=R32(r[9]+0x10u);
r[12]=r[2]+0x1u;
W32(r[9]+0x10u,r[12]);
W32(r[3]+0xcu,r[6]);
goto L_17a18;
}
void f_17c34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[6]=r[0];
r[0]=R32(r[2]);
r[5]=r[1];
r[4]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17c74;}
r[1]=R32(r[0]);
r[14]=0x17c68u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17d00;}
L_17c74: r[0]=R32(r[4]+0x8u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17d38;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17ca0;}
r[1]=r[6];
r[14]=0x17c94u;f_14744(c);
L_17c94: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_17ca0: r[14]=0x17ca4u;f_1473c(c);
r[1]=(uint32_t)((int32_t)r[5]>>16);
r[2]=r[0];
r[0]=(uint32_t)((int32_t)r[0]>>16)-r[1];
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_17ce8;}
r[3]=(uint32_t)(int16_t)r[2];
r[14]=(uint32_t)(int16_t)r[5];
{uint32_t x=r[0],y=0x6u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
if((N!=V)){r[12]=0x1u;}
r[1]=r[3]-r[14];
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17ce8;}
{uint32_t x=r[1],y=0x6u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_17dd0;}
L_17ce8: r[0]=r[6];
r[1]=r[2];
r[2]=R32(r[13]+0x1cu);
r[14]=0x17cf8u;f_253e4(c);
r[0]=0x1u;
goto L_17c94;
L_17d00: r[8]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[8]+0x28u);
r[4]=R32(r[0]+0x1cu);
r[0]=r[4];
r[14]=0x17d18u;f_466e8(c);
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_17de4;}
r[0]=r[6];
r[1]=r[4];
r[2]=R32(r[13]+0x1cu);
r[14]=0x17d30u;f_253e4(c);
r[0]=0x1u;
goto L_17c94;
L_17d38: r[14]=0x17d3cu;f_148cc(c);
r[4]=r[0];
r[0]=R32(r[0]+0x2cu);
r[14]=0x17d48u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17e14;}
r[12]=R32(r[4]+0x28u);
r[1]=(uint32_t)((int32_t)r[5]>>16);
r[9]=r[1]-0x2u;
r[14]=(r[5]>>16);
r[0]=R32(r[12]+0x1cu);
r[12]=(uint32_t)(uint16_t)r[5];
r[2]=(uint32_t)((int32_t)r[0]>>16);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[14]-0x2u;}
if((N!=V)){r[1]=(uint32_t)(int16_t)r[1];}
if((N!=V)){goto L_17d8c;}
r[3]=r[1]+0x2u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[14]+0x2u;}
if((!Z&&N==V)){r[1]=(uint32_t)(int16_t)r[1];}
L_17d8c: r[2]=(uint32_t)(int16_t)r[12];
r[14]=r[2]-0x2u;
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[12]-0x2u;}
if((N!=V)){r[2]=(uint32_t)(int16_t)r[3];}
if((N!=V)){goto L_17db8;}
r[9]=r[2]+0x2u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[12]+0x2u;}
if((!Z&&N==V)){r[2]=(uint32_t)(int16_t)r[3];}
L_17db8: r[0]=r[2]|(r[1]<<16);
r[1]=R32(r[13]+0x1cu);
r[2]=r[13];
r[14]=0x17dc8u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17dfc;}
L_17dd0: r[0]=r[6];
r[1]=0x1000u;
r[14]=0x17ddcu;f_42778(c);
r[0]=0x1u;
goto L_17c94;
L_17de4: r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[13]+0x1cu);
r[14]=0x17df4u;f_24c24(c);
r[0]=0x1u;
goto L_17c94;
L_17dfc: r[0]=r[6];
r[1]=R32(r[13]);
r[2]=R32(r[13]+0x1cu);
r[14]=0x17e0cu;f_42cd0(c);
r[0]=0x1u;
goto L_17c94;
L_17e14: r[2]=R32(r[4]+0x28u);
r[1]=r[5];
r[8]=R32(r[2]+0x1cu);
r[0]=r[8];
r[14]=0x17e28u;f_466e8(c);
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_17e48;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[13]+0x1cu);
r[14]=0x17e40u;f_253e4(c);
r[0]=0x1u;
goto L_17c94;
L_17e48: r[0]=r[6];
r[1]=r[4];
r[2]=R32(r[13]+0x1cu);
r[14]=0x17e58u;f_24c24(c);
r[0]=0x1u;
goto L_17c94;
}
void f_17e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
if(Z){goto L_17ea4;}
r[1]=R32(r[0]);
r[14]=0x17e98u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17ec4;}
L_17ea4: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_17f08;}
L_17eb0: r[1]=0xffffd8f0u;
L_17eb4: r[0]=r[1];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_17ec4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17eb0;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x17ed8u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17eb0;}
r[1]=r[8];
r[0]=r[4];
r[14]=0x17eecu;f_457a8(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x17ef8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x5u-r[5];}
if(Z){r[1]=0x0u-r[5];}
goto L_17eb4;
L_17f08: r[1]=0x2u;
r[14]=0x17f10u;f_1472c(c);
r[9]=r[0]-r[5];
r[2]=(r[9]<<1);
r[0]=(r[9]<<3);
r[10]=r[2]+r[0];
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_17eb0;}
r[0]=R32(r[4]+0x8u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17f9c;}
r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_17eb0;}
r[14]=0x17f48u;f_1473c(c);
r[14]=R32(r[13]+0x30u);
r[5]=R32(r[14]);
r[11]=r[0];
r[1]=r[11];
r[0]=r[14];
r[14]=0x17f64u;
calli(c,R32(r[5]+0x0u));
r[1]=R32(r[6]);
r[5]=r[0];
r[0]=r[6];
r[14]=0x17f78u;
calli(c,R32(r[1]+0x3cu));
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18004;}
L_17f80: r[0]=R32(r[4]+0x8u);
r[14]=0x17f88u;f_1473c(c);
r[1]=r[8];
r[14]=0x17f90u;f_466e8(c);
r[3]=r[10]-0xfu;
r[1]=r[3]-r[0];
goto L_17eb4;
L_17f9c: r[14]=0x17fa0u;f_148cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_17eb0;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x17fb0u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18040;}
r[0]=R32(r[4]+0x2cu);
r[14]=0x17fc0u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0xffffd8f0u;}
if(!Z){goto L_17fd4;}
L_17fcc: r[1]=r[0]+r[10];
goto L_17eb4;
L_17fd4: r[1]=r[8];
r[0]=r[4];
r[14]=0x17fe0u;f_457a8(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x17fecu;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x5u-r[5];}
if(!Z){goto L_17fcc;}
r[0]=0x0u-r[5];
r[1]=r[0]+r[10];
goto L_17eb4;
L_18004: r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0x18014u;
calli(c,R32(r[12]+0x3cu));
r[9]=r[13]+0x4u;
r[1]=r[11];
r[3]=r[13]+0x8u;
W32(r[13],r[9]);
r[2]=r[0];
r[0]=R32(r[13]+0x2cu);
r[14]=0x18030u;f_1fc74(c);
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_17f80;}
goto L_17eb0;
L_18040: {uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_17eb0;}
r[1]=r[8];
r[0]=r[4];
r[14]=0x18054u;f_457a8(c);
r[12]=~0x4u;
r[1]=r[12]-r[0];
goto L_17eb4;
}
void f_18064(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[2]=R32(r[1]+0x28u);
r[8]=r[1];
r[6]=r[0];
r[1]=R32(r[2]+0x1cu);
W32(r[13]+0x8u,r[1]);
r[1]=R32(r[0]+0x188u);
r[0]=R32(r[0]+0x18cu);
r[3]=r[0]-r[1];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_183b4;}
r[9]=R32(r[1]);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x0u;}
if(Z){W32(r[13]+0x10u,r[10]);}
if(Z){r[3]=r[10];}
if(Z){goto L_1823c;}
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_18184;}
r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18184;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18170;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1815c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18148;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18134;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18120;}
r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_18120: r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_18134: r[2]=r[2]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_18148: r[2]=r[2]+0x1u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_1815c: r[2]=r[2]+0x1u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_18170: r[2]=r[2]+0x1u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
L_18184: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2];
if(Z){goto L_183b4;}
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x1u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x2u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x3u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x4u;
r[0]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x5u;
r[9]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x6u;
r[14]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18230;}
r[2]=r[3]+0x7u;
r[3]=R32(r[1]+(r[2]<<2));
r[10]=(r[2]<<2);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18184;}
L_18230: r[4]=(r[2]<<4);
r[3]=r[4];
W32(r[13]+0x10u,r[4]);
L_1823c: r[14]=R32(r[6]+0x164u);
r[1]=0xcccccccdu;
r[4]=~0x0u;
r[5]=r[3]+r[14];
r[9]=R32(r[5]+0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=(r[9]<<2);}
if((N==V)){r[12]=R32(r[6]+0xf8u);}
if((N==V)){r[9]=(r[9]<<4);}
if((N==V)){r[9]=r[2]+r[9];}
if((N==V)){r[2]=r[9]+r[12];}
r[9]=0x0u;
if((N==V)){r[3]=R32(r[2]+0x10u);}
if((N!=V)){r[12]=R32(r[6]+0xf8u);}
W32(r[5]+0x8u,r[9]);
if((N==V)){r[3]=r[3]-0x1u;}
if((N==V)){W32(r[2]+0x10u,r[3]);}
r[3]=R32(r[13]+0x10u);
W32(r[5]+0xcu,r[4]);
W32(r[5]+0x4u,r[4]);
W32(r[3]+r[14],r[9]);
r[14]=R32(r[6]+0xfcu);
r[2]=r[14]-r[12];
r[0]=(uint32_t)((int32_t)r[2]>>2);
r[3]=r[0]*r[1];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_184c0;}
r[5]=0xffffd8f0u;
r[11]=r[4];
r[4]=r[9];
W32(r[13]+0xcu,r[5]);
r[5]=r[9];
goto L_182e0;
L_182c0: r[3]=r[14]-r[12];
r[2]=0xcccccccdu;
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x14u;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_18354;}
L_182e0: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x10u);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_182c0;}
r[9]=R32(r[6]+0x188u);
r[3]=R32(r[6]+0x194u);
r[14]=R32(r[6]+0x1a0u);
r[5]=r[5]+0x14u;
r[2]=R32(r[10]+r[9]);
W32(r[13],r[3]);
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x4u,r[14]);
r[14]=0x18318u;f_17e60(c);
r[12]=R32(r[13]+0xcu);
r[2]=0xcccccccdu;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((!Z&&N==V)){r[12]=R32(r[6]+0xf8u);}
if((!Z&&N==V)){r[14]=R32(r[6]+0xfcu);}
if((Z||N!=V)){r[12]=R32(r[6]+0xf8u);}
if((Z||N!=V)){r[14]=R32(r[6]+0xfcu);}
if((!Z&&N==V)){r[11]=r[4];}
r[4]=r[4]+0x1u;
r[3]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_182e0;}
L_18354: r[14]=R32(r[6]+0x164u);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[9]+r[14];
W32(r[5]+0xcu,r[11]);
if((N!=V)){goto L_184c4;}
r[1]=(r[11]<<2);
r[9]=(r[11]<<4);
r[14]=r[1]+r[9];
r[3]=r[12]+r[14];
r[12]=R32(r[6]+0x198u);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=R32(r[6]+0x188u);
r[2]=R32(r[3]+0x10u);
r[0]=r[2]+0x1u;
W32(r[3]+0x10u,r[0]);
r[2]=r[5];
r[0]=R32(r[10]+r[1]);
r[3]=R32(r[6]+0x1a4u);
r[1]=R32(r[13]+0x8u);
W32(r[13],r[12]);
r[14]=0x183b0u;f_17c34(c);
goto L_184b4;
L_183b4: r[12]=R32(r[6]+0xf8u);
r[14]=R32(r[6]+0xfcu);
r[2]=0xcccccccdu;
r[3]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[9]=r[1]*r[2];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_184a8;}
r[11]=0xffffd8f0u;
r[4]=0x0u;
r[10]=~0x0u;
r[5]=r[4];
goto L_18408;
L_183e8: r[3]=r[14]-r[12];
r[2]=0xcccccccdu;
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x14u;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_18470;}
L_18408: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x10u);
r[9]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_183e8;}
r[12]=R32(r[6]+0x194u);
r[14]=R32(r[6]+0x1a0u);
r[2]=r[8];
r[3]=R32(r[13]+0x8u);
{uint32_t t=r[13];W32(t+0,r[12]);W32(t+4,r[14]);}
r[14]=0x18434u;f_17e60(c);
r[2]=0xcccccccdu;
r[5]=r[5]+0x14u;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[0];}
if((N!=V)){r[12]=R32(r[6]+0xf8u);}
if((N!=V)){r[14]=R32(r[6]+0xfcu);}
if((N==V)){r[12]=R32(r[6]+0xf8u);}
if((N==V)){r[14]=R32(r[6]+0xfcu);}
if((N!=V)){r[10]=r[4];}
r[4]=r[4]+0x1u;
r[3]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_18408;}
L_18470: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_184a8;}
r[0]=(r[10]<<2);
r[1]=(r[10]<<4);
r[14]=R32(r[6]+0x198u);
r[9]=r[0]+r[1];
r[3]=R32(r[6]+0x1a4u);
r[0]=r[8];
r[1]=R32(r[13]+0x8u);
r[2]=r[12]+r[9];
W32(r[13],r[14]);
r[14]=0x184a0u;f_17c34(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_184b4;}
L_184a8: r[0]=R32(r[6]+0x1a8u);
r[1]=r[8];
r[14]=0x184b4u;f_16c38(c);
L_184b4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_184c0: W32(r[5]+0xcu,r[4]);
L_184c4: r[12]=0x0u;
r[3]=~0x0u;
{uint32_t t=r[5]+4;W32(t+0,r[3]);W32(t+4,r[12]);}
W32(r[5],r[12]);
goto L_184a8;
}
void f_184e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x18cu);
r[9]=R32(r[0]+0x188u);
r[3]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x5u;}
if(Z){W8(r[0]+0x4u,r[3]);}
if(Z){goto L_1853c;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_18540;}
L_18508: r[3]=R32(r[0]+0x168u);
r[2]=R32(r[0]+0x16cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1853c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18534;}
r[12]=~0x0u;
r[9]=0x0u;
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x8u,r[9]);
{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}
L_18534: r[3]=r[3]+0x10u;
W32(r[0]+0x168u,r[3]);
L_1853c: f_18064(c); return;
L_18540: r[12]=R32(r[0]+0x190u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18508;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if(!Z){W32(r[2],r[1]);}
W32(r[0]+0x18cu,r[3]);
goto L_18508;
}
void f_18560(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x18574u;f_427cc(c);
r[0]=r[4];
r[1]=r[5];
r[14]=0x18580u;f_18064(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_18588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_185a4;}
r[0]=R32(r[0]+0x1a8u);
r[14]=0x185a0u;f_16c38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_185a4: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_18064(c); return;
}
void f_185ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8u;
r[12]=r[0]+0xf8u;
W32(r[0]+0x194u,r[2]);
W32(r[0]+0x198u,r[1]);
r[2]=R32(r[13]+0xcu);
W32(r[0]+0x1a0u,r[3]);
r[1]=R32(r[13]+0x8u);
r[3]=0xf7ff8u;
W32(r[0]+0xf8u,r[9]);
W32(r[0]+0xfcu,r[9]);
W32(r[0]+0x100u,r[12]);
r[9]=r[0]+0x104u;
r[12]=r[0]+0x164u;
r[14]=0x0u;
W32(r[0]+0x164u,r[9]);
W32(r[0]+0x168u,r[9]);
W32(r[0]+0x16cu,r[12]);
r[9]=r[0]+0x170u;
r[12]=r[0]+0x188u;
W8(r[0]+0x4u,r[14]);
W32(r[0]+0x188u,r[9]);
W32(r[0]+0x18cu,r[9]);
W32(r[0]+0x190u,r[12]);
W32(r[0]+0x19cu,r[2]);
W32(r[0]+0x1a4u,r[14]);
W32(r[0]+0x1a8u,r[1]);
W32(r[0],r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1862c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[3]=R32(r[1]);
r[4]=r[0];
r[14]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1865c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_18b54;}
L_1865c: r[12]=R32(r[4]+0xfcu);
r[1]=R32(r[4]+0xf8u);
r[2]=0xcccccccdu;
r[5]=r[12];
r[0]=r[12]-r[1];
r[3]=(uint32_t)((int32_t)r[0]>>2);
r[6]=r[3]*r[2];
{uint32_t x=r[6],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18838;}
r[9]=r[12]-r[1];
r[0]=r[9]-0x14u;
r[2]=0xccccccdu;
r[3]=(r[0]>>2);
r[0]=R32(r[1]);
r[9]=r[3]*r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_18c3c;}
L_186ac: r[3]=r[1]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18838;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_187b0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18798;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1877c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18760;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18744;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18728;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1870c;}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18708;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18708: r[3]=r[1]+0x28u;
L_1870c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18724;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18724: r[3]=r[3]+0x14u;
L_18728: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18740;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18740: r[3]=r[3]+0x14u;
L_18744: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1875c;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_1875c: r[3]=r[3]+0x14u;
L_18760: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18778;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18778: r[3]=r[3]+0x14u;
L_1877c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18794;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18794: r[3]=r[3]+0x14u;
L_18798: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c4c;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18838;}
L_187b0: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b5c;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b78;}
L_187cc: r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b94;}
L_187dc: r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18bb0;}
L_187ec: r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18bcc;}
L_187fc: r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18be8;}
L_1880c: r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c04;}
L_1881c: r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c20;}
L_1882c: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
L_18838: r[0]=r[13]+0x14u;
r[3]=~0x0u;
r[9]=0x0u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[4]+0x100u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1889c;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18890;}
r[5]=r[13];
r[1]=0x3u;
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x10u,r[9]);
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[5]=R32(r[13]+0x10u);
W32(r[12]+0x10u,r[5]);
L_18890: r[5]=r[12];
r[12]=r[12]+0x14u;
W32(r[4]+0xfcu,r[12]);
L_1889c: r[1]=R32(r[4]+0x164u);
r[0]=R32(r[4]+0x168u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[12]=r[0]-r[1];
r[3]=R32(r[1]);
r[2]=r[12]-0x10u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[2]>>4);
r[2]=r[9]&0x7u;
if(!Z){goto L_188e0;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_188e0: r[3]=r[1]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18a28;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189fc;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189d8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189b4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18990;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1896c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18948;}
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_18948: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1896c: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_18990: r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189b4: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189d8: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189fc: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18a28: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a40;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c68;}
L_18a40: r[12]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
r[1]=r[2]+0x10u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x10u);
if(Z){W32(r[2]+0xcu,r[6]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a8c;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18a8c: r[12]=R32(r[2]+0x20u);
r[1]=r[2]+0x20u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x30u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x30u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18ad8;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18ad8: r[12]=R32(r[2]+0x40u);
r[1]=r[2]+0x40u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x50u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x50u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18b24;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18b24: r[3]=R32(r[2]+0x60u);
r[1]=r[2]+0x60u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=r[2]+0x70u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a28;}
L_18b54: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_18b5c: r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187cc;}
L_18b78: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187dc;}
L_18b94: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187ec;}
L_18bb0: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187fc;}
L_18bcc: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1880c;}
L_18be8: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1881c;}
L_18c04: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1882c;}
L_18c20: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
goto L_18838;
L_18c3c: r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_186ac;}
goto L_18b54;
L_18c4c: r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
goto L_18838;
L_18c68: r[12]=R32(r[5]+0x10u);
r[1]=r[12]+0x1u;
W32(r[5]+0x10u,r[1]);
W32(r[3]+0xcu,r[6]);
goto L_18a40;
}
void f_186a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_18c3c;}
L_186ac: r[3]=r[1]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18838;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_187b0;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18798;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1877c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18760;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18744;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18728;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1870c;}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18708;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18708: r[3]=r[1]+0x28u;
L_1870c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18724;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18724: r[3]=r[3]+0x14u;
L_18728: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18740;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18740: r[3]=r[3]+0x14u;
L_18744: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1875c;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_1875c: r[3]=r[3]+0x14u;
L_18760: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18778;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18778: r[3]=r[3]+0x14u;
L_1877c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18794;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18794: r[3]=r[3]+0x14u;
L_18798: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c4c;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18838;}
L_187b0: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b5c;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b78;}
L_187cc: r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b94;}
L_187dc: r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18bb0;}
L_187ec: r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18bcc;}
L_187fc: r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18be8;}
L_1880c: r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c04;}
L_1881c: r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c20;}
L_1882c: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
L_18838: r[0]=r[13]+0x14u;
r[3]=~0x0u;
r[9]=0x0u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[4]+0x100u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1889c;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18890;}
r[5]=r[13];
r[1]=0x3u;
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x10u,r[9]);
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[5]=R32(r[13]+0x10u);
W32(r[12]+0x10u,r[5]);
L_18890: r[5]=r[12];
r[12]=r[12]+0x14u;
W32(r[4]+0xfcu,r[12]);
L_1889c: r[1]=R32(r[4]+0x164u);
r[0]=R32(r[4]+0x168u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[12]=r[0]-r[1];
r[3]=R32(r[1]);
r[2]=r[12]-0x10u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[2]>>4);
r[2]=r[9]&0x7u;
if(!Z){goto L_188e0;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_188e0: r[3]=r[1]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18a28;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189fc;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189d8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_189b4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18990;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1896c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18948;}
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_18948: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1896c: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_18990: r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189b4: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189d8: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_189fc: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
L_18a28: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a40;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18c68;}
L_18a40: r[12]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
r[1]=r[2]+0x10u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x10u);
if(Z){W32(r[2]+0xcu,r[6]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a8c;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18a8c: r[12]=R32(r[2]+0x20u);
r[1]=r[2]+0x20u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x30u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x30u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18ad8;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18ad8: r[12]=R32(r[2]+0x40u);
r[1]=r[2]+0x40u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x50u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x50u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18b24;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_18b24: r[3]=R32(r[2]+0x60u);
r[1]=r[2]+0x60u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=r[2]+0x70u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18a28;}
L_18b54: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_18b5c: r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187cc;}
L_18b78: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187dc;}
L_18b94: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187ec;}
L_18bb0: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187fc;}
L_18bcc: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1880c;}
L_18be8: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1881c;}
L_18c04: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1882c;}
L_18c20: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
goto L_18838;
L_18c3c: r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_186ac;}
goto L_18b54;
L_18c4c: r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18b54;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_187b0;}
goto L_18838;
L_18c68: r[12]=R32(r[5]+0x10u);
r[1]=r[12]+0x1u;
W32(r[5]+0x10u,r[1]);
W32(r[3]+0xcu,r[6]);
goto L_18a40;
}
void f_18c84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
r[3]=R32(r[1]);
r[8]=r[0];
r[0]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_18cb8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_19170;}
L_18cb8: r[5]=0x0u;
r[4]=r[5]-0x1u;
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x30u,r[5]);
W32(r[13]+0x38u,r[0]);
r[14]=0x18cd0u;f_1473c(c);
r[12]=R32(r[8]+0xfcu);
r[4]=R32(r[8]+0xf8u);
r[2]=0xcccccccdu;
W32(r[13]+0xcu,r[12]);
r[1]=r[12]-r[4];
W32(r[13]+0x14u,r[0]);
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_18f28;}
r[11]=r[12]-r[4];
r[3]=r[11]-0x14u;
r[2]=0xccccccdu;
r[9]=(r[3]>>2);
r[1]=R32(r[13]+0x30u);
r[11]=R32(r[4]);
r[5]=r[9]*r[2];
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0x38u);
r[2]=r[5]&0x7u;
if(Z){goto L_1917c;}
L_18d30: r[3]=r[0]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18f28;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18e40;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18e1c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18e00;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18de4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18dc8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18dac;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18d90;}
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18d8c;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18d8c: r[3]=r[0]+0x28u;
L_18d90: r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18da8;}
r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18da8: r[3]=r[3]+0x14u;
L_18dac: r[5]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18dc4;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18dc4: r[3]=r[3]+0x14u;
L_18dc8: r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18de0;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18de0: r[3]=r[3]+0x14u;
L_18de4: r[11]=R32(r[3]);
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18dfc;}
r[5]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18dfc: r[3]=r[3]+0x14u;
L_18e00: r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e18;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18e18: r[3]=r[3]+0x14u;
L_18e1c: r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e34;}
r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18e34: r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18f28;}
L_18e40: r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e58;}
r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18e58: r[5]=R32(r[3]+0x14u);
r[0]=r[3]+0x14u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e74;}
r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18e74: r[2]=R32(r[3]+0x28u);
r[0]=r[3]+0x28u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e90;}
r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18e90: r[5]=R32(r[3]+0x3cu);
r[0]=r[3]+0x3cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18eac;}
r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18eac: r[2]=R32(r[3]+0x50u);
r[0]=r[3]+0x50u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18ec8;}
r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18ec8: r[5]=R32(r[3]+0x64u);
r[0]=r[3]+0x64u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18ee4;}
r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18ee4: r[2]=R32(r[3]+0x78u);
r[0]=r[3]+0x78u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18f00;}
r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18f00: r[5]=R32(r[3]+0x8cu);
r[0]=r[3]+0x8cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18f1c;}
r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19188;}
L_18f1c: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18e40;}
L_18f28: r[0]=r[13]+0x30u;
r[14]=R32(r[8]+0x100u);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=r[13]+0x1cu;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_18f80;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_18f74;}
r[1]=0x0u;
r[9]=r[3];
r[2]=r[1]+0x3u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[2]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[3]=R32(r[13]+0x2cu);
W32(r[12]+0x10u,r[3]);
L_18f74: W32(r[13]+0xcu,r[12]);
r[12]=r[12]+0x14u;
W32(r[8]+0xfcu,r[12]);
L_18f80: r[11]=R32(r[13]+0xcu);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12]-r[4];}
if(!Z){r[2]=0xcccccccdu;}
if(!Z){r[3]=(uint32_t)((int32_t)r[3]>>2);}
if(Z){r[3]=~0x0u;}
if(Z){W32(r[13]+0x8u,r[3]);}
if(!Z){r[3]=r[3]*r[2];}
if(!Z){r[3]=r[3]-0x1u;}
if(!Z){W32(r[13]+0x8u,r[3]);}
L_18fa8: r[0]=R32(r[8]+0x18cu);
r[14]=R32(r[8]+0x188u);
r[11]=~0x0u;
r[5]=0x0u;
r[1]=r[0]-r[14];
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x10u,r[5]);
L_18fc4: {uint32_t x=r[5],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_190b4;}
L_18fcc: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_19170;}
r[1]=R32(r[8]+0x164u);
r[0]=(r[11]<<4);
r[12]=r[0]+r[1];
r[3]=R32(r[12]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1900c;}
r[2]=R32(r[8]+0xf8u);
r[4]=(r[3]<<2);
r[3]=(r[3]<<4);
r[9]=r[4]+r[3];
r[4]=r[9]+r[2];
r[6]=R32(r[4]+0x10u);
r[5]=r[6]-0x1u;
W32(r[4]+0x10u,r[5]);
L_1900c: r[3]=r[13]+0x30u;
r[5]=0x0u;
r[6]=~0x0u;
W32(r[12]+0xcu,r[6]);
W32(r[12]+0x4u,r[6]);
W32(r[12]+0x8u,r[5]);
W32(r[0]+r[1],r[5]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=R32(r[13]+0x8u);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[8];
r[1]=R32(r[13]+0xcu);
W32(r[12]+0xcu,r[9]);
r[4]=R32(r[14]+(r[11]<<2));
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[1];}
if(!Z){r[1]=R32(r[1]+0x10u);}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){W32(r[2]+0x10u,r[1]);}
r[1]=r[4];
r[14]=0x19060u;f_427cc(c);
r[2]=R32(r[4]+0x28u);
r[14]=R32(r[8]+0x198u);
r[3]=R32(r[8]+0x1a4u);
r[0]=r[4];
r[1]=R32(r[2]+0x1cu);
r[2]=r[13]+0x30u;
W32(r[13],r[14]);
r[14]=0x19080u;f_17c34(c);
r[12]=R32(r[13]+0x10u);
r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if((!Z&&N==V)){goto L_19170;}
r[0]=R32(r[8]+0x18cu);
r[14]=R32(r[8]+0x188u);
r[12]=0x0u;
r[11]=r[6];
r[1]=r[0]-r[14];
W32(r[13]+0x18u,r[12]);
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_18fcc;}
L_190b4: r[4]=R32(r[14]+(r[5]<<2));
r[3]=R32(r[4]+0x2cu);
r[9]=R32(r[3]+0xb4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[3]+0xc8u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_19168;}
r[14]=R32(r[8]+0x164u);
r[6]=(r[5]<<4);
r[2]=R32(r[4]+0x28u);
r[0]=r[6]+r[14];
r[3]=R32(r[0]+0xcu);
r[10]=R32(r[2]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=0x0u;}
if((N!=V)){goto L_19110;}
r[1]=R32(r[8]+0xf8u);
r[9]=(r[3]<<2);
r[14]=(r[3]<<4);
r[12]=r[9]+r[14];
r[2]=r[12]+r[1];
r[6]=R32(r[2]+0x10u);
r[1]=r[6]-0x1u;
L_19110: r[2]=R32(r[8]+0x194u);
r[6]=R32(r[8]+0x1a0u);
r[3]=r[10];
W32(r[13],r[2]);
r[2]=r[4];
W32(r[13]+0x4u,r[6]);
r[14]=0x1912cu;f_17e60(c);
r[3]=R32(r[8]+0x194u);
r[1]=R32(r[13]+0x10u);
r[2]=r[4];
W32(r[13],r[3]);
r[3]=r[10];
r[6]=r[0];
r[0]=R32(r[8]+0x1a0u);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x30u;
r[14]=0x19154u;f_17e60(c);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1919c;}
L_1915c: r[9]=R32(r[8]+0x18cu);
r[14]=R32(r[8]+0x188u);
r[1]=r[9]-r[14];
L_19168: r[5]=r[5]+0x1u;
goto L_18fc4;
L_19170: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1917c: r[5]=R32(r[4]+0x8u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_18d30;}
L_19188: r[14]=~0x0u;
r[12]=0x0u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xcu,r[12]);
goto L_18fa8;
L_1919c: r[1]=R32(r[13]+0x14u);
r[0]=r[10];
r[14]=0x191a8u;f_466e8(c);
r[1]=R32(r[13]+0x18u);
r[12]=~r[11];
r[12]=(r[12]>>31);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1915c;}
r[3]=R32(r[8]+0x18cu);
r[14]=R32(r[8]+0x188u);
r[11]=r[5];
r[5]=r[5]+0x1u;
r[1]=r[3]-r[14];
W32(r[13]+0x18u,r[0]);
goto L_18fc4;
}
void f_191e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_191ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=R32(r[0]+0x18cu);
r[6]=r[0];
r[0]=R32(r[0]+0x188u);
r[3]=r[8]-r[0];
r[10]=r[0];
r[5]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_193fc;}
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(Z){goto L_193c8;}
r[2]=r[0]+0x4u;
r[0]=r[5]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[9]=0x0u;
if(Z){goto L_192f8;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_192f8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_192e4;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_192d0;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_192bc;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_192a8;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19294;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_19294: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_192a8: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_192bc: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_192d0: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_192e4: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
L_192f8: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[9];
if(Z){goto L_193fc;}
r[12]=r[2];
r[0]=r[2];
{uint32_t ea=r[12];uint32_t t=R32(ea);r[12]=r[12]+0x4u;r[4]=t;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
r[4]=R32(r[2]+0x4u);
r[9]=r[14]+0x1u;
r[0]=r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if(Z){goto L_193c4;}
r[0]=r[3];
r[3]=R32(r[12]+0x4u);
r[9]=r[14]+0x2u;
r[12]=r[2]+0xcu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_193c4;}
r[4]=R32(r[2]+0xcu);
r[0]=r[12];
r[9]=r[14]+0x3u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x10u;
if(Z){goto L_193c4;}
r[3]=R32(r[2]+0x10u);
r[0]=r[12];
r[9]=r[14]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x14u;
if(Z){goto L_193c4;}
r[4]=R32(r[2]+0x14u);
r[0]=r[12];
r[9]=r[14]+0x5u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x18u;
if(Z){goto L_193c4;}
r[4]=R32(r[2]+0x18u);
r[0]=r[12];
r[9]=r[14]+0x6u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x1cu;
if(Z){goto L_193c4;}
r[0]=r[12];
r[12]=R32(r[2]+0x1cu);
r[9]=r[14]+0x7u;
r[2]=r[2]+0x20u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_192f8;}
L_193c4: r[2]=(r[9]<<4);
L_193c8: r[4]=R32(r[6]+0x168u);
r[1]=R32(r[8]-0x4u);
r[9]=R32(r[6]+0x164u);
r[14]=r[4]-0x10u;
W32(r[0],r[1]);
r[12]=r[2]+r[9];
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){r[3]=r[8]-0x4u;}
if(!Z){W32(r[6]+0x18cu,r[3]);}
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x168u,r[14]);}
L_193fc: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_19404(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W8(r[0]+0xc44u,r[1]);
return;
}
void f_1940c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R8(r[0]+0xc44u);
return;
}
void f_19414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[9]=0xf749cu;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x10u,r[2]);
W32(r[13]+0xcu,r[3]);
r[0]=R32(r[9]);
r[3]=0xf63acu;
r[2]=0x194e0u;
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0x19464u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0xb4u);
r[9]=R32(r[13]+0xcu);
r[14]=R32(r[2]+0x9cu);
r[1]=r[12]+0x14u;
W32(r[13]+0x1cu,r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+0x9cu,r[3]);}
if(!Z){r[2]=R32(r[13]+0x18u);}
r[3]=0x1u;
r[1]=R32(r[2]);
W32(r[13],r[2]);
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x24u,r[3]);
r[0]=r[2]+0x14u;
W32(r[13]+0x4u,r[9]);
r[2]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0x10u);
r[14]=0x194b8u;f_c19c(c);
r[1]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x1cu);
r[0]=r[13]+0x20u;
W32(r[1]+0x9cu,r[12]);
r[14]=0x194ccu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_194e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x24u,r[4]);
r[14]=0x194f0u;h__Unwind_SjLj_Resume(c);return;
}
void f_19500(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[12]=R32(r[0]+0xc3cu);
r[11]=r[1];
r[1]=R32(r[0]+0xc38u);
r[10]=r[2];
r[2]=0x914c1badu;
r[9]=r[12]-r[1];
r[8]=r[0];
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_195b0;}
r[6]=0x0u;
r[5]=r[6];
goto L_19564;
L_19544: r[9]=r[12]-r[1];
r[2]=0x914c1badu;
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x128u;
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_195b0;}
L_19564: r[4]=R32(r[1]+r[5]);
r[0]=r[1]+r[5];
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_19544;}
r[14]=0x19578u;f_1473c(c);
r[1]=r[11];
r[14]=0x19580u;f_466e8(c);
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_195bc;}
r[1]=R32(r[8]+0xc38u);
r[12]=R32(r[8]+0xc3cu);
r[2]=0x914c1badu;
r[6]=r[6]+0x1u;
r[9]=r[12]-r[1];
r[5]=r[5]+0x128u;
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19564;}
L_195b0: r[0]=0x0u;
L_195b4: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_195bc: r[0]=r[4];
goto L_195b4;
}
void f_195c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
r[0]=r[1];
r[1]=r[3];
r[14]=0x195e0u;f_49158(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_195e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x195f4u;f_12ab4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_195f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]);
r[0]=R32(r[0]+0x4u);
r[14]=0x1960cu;f_137c0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_19610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x19620u;f_11c28(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_19624(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[14]=0x19638u;f_110b4(c);
r[1]=R32(r[4]+0xc38u);
r[12]=R32(r[4]+0xc3cu);
r[2]=0x914c1badu;
r[9]=r[12]-r[1];
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[6]=0x0u;
r[5]=r[6];
L_19660: r[1]=r[1]+r[5];
r[0]=R32(r[4]+0x4u);
r[14]=0x1966cu;f_130b4(c);
r[1]=R32(r[4]+0xc38u);
r[12]=R32(r[4]+0xc3cu);
r[2]=0x914c1badu;
r[6]=r[6]+0x1u;
r[9]=r[12]-r[1];
r[5]=r[5]+0x128u;
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19660;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1969c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x8u);
r[14]=0x196acu;f_1e378(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_196b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x196c8u;f_c074(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_196cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x196e4u;f_b588(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_196e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x19700u;f_ad14(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_19704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x1971cu;f_c3b4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_19720(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[10]=r[3];
r[4]=R32(r[0]+0xc38u);
r[3]=R32(r[0]+0xc3cu);
r[5]=r[0];
r[11]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[2];
if(!Z){goto L_19764;}
goto L_19804;
L_19754: r[2]=R32(r[5]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19804;}
L_19764: r[0]=R32(r[8]);
r[6]=R32(r[0]);
r[0]=r[4];
r[14]=0x19774u;f_1473c(c);
r[1]=r[0];
r[0]=r[8];
{uint32_t t=r[6];r[14]=0x19780u;calli(c,t);}
r[1]=R32(r[5]);
r[14]=0x19788u;f_49158(c);
r[3]=R32(r[5]+0x9cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x1u;}
if(Z){goto L_197a4;}
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!C){r[2]=0x0u;}
L_197a4: {uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!C){r[9]=0x0u;}
W32(r[13]+0x4u,r[2]);
r[3]=R32(r[5]);
r[0]=r[4];
r[1]=r[10];
r[2]=r[11];
W32(r[13],r[9]);
r[14]=0x197c8u;f_14ac0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19754;}
r[1]=r[4];
r[0]=R32(r[5]+0x8u);
r[14]=0x197dcu;f_1cef0(c);
r[1]=r[4];
r[0]=R32(r[5]+0x4u);
r[14]=0x197e8u;f_11230(c);
r[1]=r[4];
r[0]=R32(r[5]+0xcu);
r[14]=0x197f4u;f_17104(c);
r[2]=R32(r[5]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_19764;}
L_19804: r[0]=R32(r[5]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19814;}
r[14]=0x19814u;f_c8b0(c);
L_19814: r[4]=R32(r[5]+0x10u);
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]-0x1u;}
if(!Z){W32(r[4]+0x18u,r[12]);}
if(Z){goto L_19838;}
L_1982c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_19838: r[0]=r[4];
r[14]=0x19840u;f_16a4c(c);
r[3]=0x7fu;
W32(r[4]+0x18u,r[3]);
goto L_1982c;
}
void f_1984c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[2]){case 0: goto L_198b0; case 1: goto L_19894; case 2: goto L_19878; case 3: goto L_198b0; default: trap(c,0x19860);}}
goto L_19890;
L_19878: r[0]=R32(r[1]+0x24u);
r[1]=R32(r[4]+0xcu);
r[14]=0x19884u;f_4fc6c(c);
r[0]=R32(r[4]+0xcu);
r[1]=r[5];
r[14]=0x19890u;f_184e0(c);
L_19890: {uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_19894: r[0]=R32(r[1]+0x24u);
r[1]=R32(r[4]+0x4u);
r[14]=0x198a0u;f_4fc6c(c);
r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0x198acu;f_12a08(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_198b0: r[0]=R32(r[1]+0x24u);
r[1]=R32(r[4]+0x8u);
r[14]=0x198bcu;f_4fc6c(c);
r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x198c8u;f_1f080(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_198cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[1]+0x7u;
if((N!=V)){r[1]=r[12];}
r[9]=r[2]+0x7u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[9];}
r[1]=(uint32_t)((int32_t)r[1]>>3);
r[2]=(uint32_t)((int32_t)r[2]>>3);
r[3]=~r[1];
{uint32_t x=r[3],y=r[2],t;t=x&~y;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_19938;}
r[3]=R32(r[0]+0xc4cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=R32(r[0]+0xc50u);}
if((N!=V)){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N==V)){goto L_19938;}
r[12]=r[3]*r[1];
r[9]=R32(r[0]+0xc48u);
r[0]=(r[2]<<4);
r[3]=(r[12]<<4);
r[2]=r[0]-(r[2]<<2);
r[1]=r[3]-(r[12]<<2);
r[0]=r[2]+r[1];
r[0]=R32(r[0]+r[9]);
return;
L_19938: r[0]=0x0u;
return;
}
void o_19940(CPU*);
void g_19940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0xa8u;
r[2]=0x0u;
r[3]=r[1]+0xb90u;
W32(r[0]+0x9cu,r[2]);
W32(r[0]+0xc38u,r[1]);
W32(r[0]+0xc3cu,r[1]);
W32(r[0]+0xc40u,r[3]);
W32(r[0]+0xc48u,r[2]);
W32(r[0]+0xc4cu,r[2]);
W32(r[0]+0xc50u,r[2]);
W32(r[0]+0xc54u,r[2]);
W32(r[0],r[2]);
W8(r[0]+0xc44u,r[2]);
return;
}
void f_19940(CPU*c){o_19940(c);}
void f_1997c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=R32(r[1]+0x28u);
r[10]=r[1];
r[6]=r[0];
r[1]=R32(r[5]+0x1cu);
r[11]=R32(r[6]+0xc4cu);
r[0]=(uint32_t)((int32_t)r[1]>>16);
r[3]=(uint32_t)(int16_t)r[1];
r[4]=r[0]+0x7u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[4];}
r[2]=r[3]+0x7u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2];}
r[9]=(uint32_t)((int32_t)r[0]>>3);
r[14]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=R32(r[6]+0xc50u);
if((Z||N!=V)){r[3]=(r[14]<<4);}
if((Z||N!=V)){r[5]=R32(r[6]+0xc48u);}
r[8]=r[4]-0x1u;
if((Z||N!=V)){r[1]=r[3]-(r[14]<<2);}
if((Z||N!=V)){goto L_19a4c;}
r[3]=r[9]-0x1u;
r[5]=R32(r[6]+0xc48u);
r[12]=r[4]*r[3];
r[0]=(r[14]<<4);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[12]<<4);
r[1]=r[2]-(r[12]<<2);
r[12]=r[5]+r[1];
r[1]=r[0]-(r[14]<<2);
r[0]=r[12]+r[1];
r[2]=R32(r[0]+0x4u);
r[3]=r[2]+0x2u;
r[2]=R32(r[12]+r[1]);
W32(r[0]+0x4u,r[3]);
r[3]=r[2]+0x2u;
W32(r[12]+r[1],r[3]);
if((Z||N!=V)){goto L_19a44;}
r[3]=r[12]-0xcu;
r[0]=r[1]+r[3];
r[2]=R32(r[0]+0x4u);
r[2]=r[2]+0x1u;
W32(r[0]+0x4u,r[2]);
r[2]=R32(r[1]+r[3]);
r[0]=r[2]+0x1u;
W32(r[1]+r[3],r[0]);
L_19a44: {uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_19b64;}
L_19a4c: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[4]*r[9];}
if((Z||N!=V)){r[2]=(r[3]<<4);}
if((Z||N!=V)){r[3]=r[2]-(r[3]<<2);}
if((Z||N!=V)){r[12]=r[3]+r[5];}
if((Z||N!=V)){goto L_19a94;}
r[12]=r[4]*r[9];
r[0]=(r[12]<<4);
r[3]=r[0]-(r[12]<<2);
r[12]=r[3]+r[5];
r[3]=r[12]-0xcu;
r[0]=r[3]+r[1];
r[2]=R32(r[0]+0x4u);
r[2]=r[2]+0x2u;
W32(r[0]+0x4u,r[2]);
r[0]=R32(r[3]+r[1]);
r[2]=r[0]+0x2u;
W32(r[3]+r[1],r[2]);
L_19a94: r[0]=r[12]+r[1];
{uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[0]+0x4u);
r[2]=r[3]+0x4u;
r[3]=R32(r[12]+r[1]);
W32(r[0]+0x4u,r[2]);
r[2]=r[3]+0x4u;
W32(r[12]+r[1],r[2]);
if((N==V)){goto L_19ad8;}
r[3]=r[12]+0xcu;
r[12]=r[3]+r[1];
r[0]=R32(r[12]+0x4u);
r[2]=r[0]+0x2u;
r[0]=R32(r[3]+r[1]);
W32(r[12]+0x4u,r[2]);
r[12]=r[0]+0x2u;
W32(r[3]+r[1],r[12]);
L_19ad8: r[3]=r[11]-0x1u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_19b40;}
r[12]=r[9]*r[4]+r[4];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=(r[12]<<4);
r[0]=r[2]-(r[12]<<2);
r[12]=r[0]+r[5];
r[0]=r[1]+r[12];
r[2]=R32(r[1]+r[12]);
r[9]=R32(r[0]+0x4u);
r[3]=r[9]+0x2u;
r[9]=r[2]+0x2u;
W32(r[0]+0x4u,r[3]);
W32(r[1]+r[12],r[9]);
if((Z||N!=V)){goto L_19b38;}
r[3]=r[12]-0xcu;
r[9]=r[1]+r[3];
r[0]=R32(r[9]+0x4u);
r[2]=r[0]+0x1u;
r[0]=R32(r[1]+r[3]);
W32(r[9]+0x4u,r[2]);
r[9]=r[0]+0x1u;
W32(r[1]+r[3],r[9]);
L_19b38: {uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_19b88;}
L_19b40: r[0]=R32(r[10]+0x2cu);
r[14]=0x19b48u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19b5c;}
r[0]=R32(r[6]+0xcu);
r[1]=r[10];
r[14]=0x19b5cu;f_17610(c);
L_19b5c: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_19b64: r[3]=r[12]+0xcu;
r[12]=r[1]+r[3];
r[0]=R32(r[12]+0x4u);
r[2]=r[0]+0x1u;
r[0]=R32(r[1]+r[3]);
W32(r[12]+0x4u,r[2]);
r[12]=r[0]+0x1u;
W32(r[1]+r[3],r[12]);
goto L_19a4c;
L_19b88: r[14]=r[12]+0xcu;
r[9]=r[1]+r[14];
r[3]=R32(r[1]+r[14]);
r[0]=R32(r[9]+0x4u);
r[12]=r[3]+0x1u;
r[2]=r[0]+0x1u;
W32(r[9]+0x4u,r[2]);
W32(r[1]+r[14],r[12]);
goto L_19b40;
}
void f_19bac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(uint32_t)((int32_t)r[1]>>16);
r[2]=r[12]+0x7u;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[2];}
r[9]=r[1]+0x7u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[9];}
r[2]=(uint32_t)((int32_t)r[12]>>3);
r[1]=(uint32_t)((int32_t)r[1]>>3);
r[3]=~r[2];
{uint32_t x=r[3],y=r[1],t;t=x&~y;N=t>>31;Z=!t;r[3]=t;}
if(!N){goto L_19c2c;}
r[3]=R32(r[0]+0xc4cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=R32(r[0]+0xc50u);}
if((N!=V)){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N==V)){goto L_19c2c;}
r[2]=r[3]*r[2];
r[9]=(r[1]<<4);
r[0]=R32(r[0]+0xc48u);
r[3]=(r[2]<<4);
r[12]=r[9]-(r[1]<<2);
r[9]=r[3]-(r[2]<<2);
r[1]=r[12]+r[9];
r[9]=r[1]+r[0];
r[0]=R32(r[9]+0x4u);
r[3]=r[0]+0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
r[0]=(uint32_t)((int32_t)r[0]>>2);
return;
L_19c2c: r[0]=0x0u;
return;
}
void f_19c34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=R32(r[0]+0xc3cu);
r[8]=r[1];
r[1]=R32(r[0]+0xc38u);
r[2]=0x914c1badu;
r[6]=r[0];
r[9]=r[12]-r[1];
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19cd8;}
r[5]=0x0u;
r[4]=r[5];
goto L_19c94;
L_19c74: r[3]=r[12]-r[1];
r[2]=0x914c1badu;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[5]=r[5]+0x1u;
r[4]=r[4]+0x128u;
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19cd8;}
L_19c94: r[3]=R32(r[4]+r[1]);
r[0]=r[4]+r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19c74;}
r[14]=0x19ca8u;f_14888(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19ce4;}
r[1]=R32(r[6]+0xc38u);
r[12]=R32(r[6]+0xc3cu);
r[2]=0x914c1badu;
r[5]=r[5]+0x1u;
r[3]=r[12]-r[1];
r[4]=r[4]+0x128u;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19c94;}
L_19cd8: r[0]=0x0u;
L_19cdc: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_19ce4: r[0]=0x1u;
goto L_19cdc;
}
void f_19cf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[12]=R32(r[0]+0xc3cu);
r[8]=r[1];
r[1]=R32(r[0]+0xc38u);
r[2]=0x914c1badu;
r[6]=r[0];
r[9]=r[12]-r[1];
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19d94;}
r[5]=0x0u;
r[4]=r[5];
goto L_19d50;
L_19d30: r[3]=r[12]-r[1];
r[2]=0x914c1badu;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[5]=r[5]+0x1u;
r[4]=r[4]+0x128u;
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19d94;}
L_19d50: r[3]=R32(r[1]+r[4]);
r[0]=r[1]+r[4];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19d30;}
r[14]=0x19d64u;f_148cc(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19da0;}
r[1]=R32(r[6]+0xc38u);
r[12]=R32(r[6]+0xc3cu);
r[2]=0x914c1badu;
r[5]=r[5]+0x1u;
r[3]=r[12]-r[1];
r[4]=r[4]+0x128u;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19d50;}
L_19d94: r[0]=0x0u;
L_19d98: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_19da0: r[0]=0x1u;
goto L_19d98;
}
void f_19dac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[12]=R32(r[0]+0xc3cu);
r[10]=r[1];
r[1]=R32(r[0]+0xc38u);
r[8]=r[2];
r[2]=0x914c1badu;
r[9]=r[12]-r[1];
r[6]=r[0];
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19e64;}
r[5]=0x0u;
r[4]=r[5];
goto L_19e10;
L_19df0: r[9]=r[12]-r[1];
r[2]=0x914c1badu;
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[5]=r[5]+0x1u;
r[4]=r[4]+0x128u;
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19e64;}
L_19e10: r[3]=R32(r[1]+r[4]);
r[0]=r[1]+r[4];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_19e28;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_19df0;}
L_19e28: r[14]=0x19e2cu;f_1473c(c);
r[1]=r[10];
r[14]=0x19e34u;f_466e8(c);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19e70;}
r[1]=R32(r[6]+0xc38u);
r[12]=R32(r[6]+0xc3cu);
r[2]=0x914c1badu;
r[5]=r[5]+0x1u;
r[9]=r[12]-r[1];
r[4]=r[4]+0x128u;
r[0]=(uint32_t)((int32_t)r[9]>>3);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19e10;}
L_19e64: r[0]=0x0u;
L_19e68: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_19e70: r[0]=0x1u;
goto L_19e68;
}
void f_19e7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[9]=R32(r[0]+0xc4cu);
r[4]=r[0];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19ed4;}
r[3]=R32(r[0]+0xc50u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_19ed4;}
r[6]=R32(r[0]+0xc48u);
r[12]=0xf3428u;
r[5]=0x0u;
r[14]=r[5];
L_19eb0: {uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=r[6]+r[14];
r[5]=r[5]+0x1u;
r[14]=r[14]+0xcu;
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=R32(r[4]+0xc50u);
r[0]=r[1]*r[9];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19eb0;}
L_19ed4: r[0]=R32(r[4]+0x8u);
r[14]=0x19edcu;f_1cbfc(c);
r[0]=R32(r[4]+0xcu);
r[14]=0x19ee4u;f_1700c(c);
r[1]=R32(r[4]+0xc38u);
r[3]=R32(r[4]+0xc3cu);
r[2]=0x914c1badu;
r[0]=r[3]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>3);
r[9]=r[12]*r[2];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[6]=0x0u;
r[5]=r[6];
L_19f0c: r[1]=r[1]+r[5];
r[0]=R32(r[4]+0x8u);
r[14]=0x19f18u;f_1d3fc(c);
r[14]=R32(r[4]+0xc38u);
r[0]=R32(r[4]+0xcu);
r[6]=r[6]+0x1u;
r[1]=r[5]+r[14];
r[14]=0x19f2cu;f_1862c(c);
r[1]=R32(r[4]+0xc38u);
r[3]=R32(r[4]+0xc3cu);
r[2]=0x914c1badu;
r[5]=r[5]+0x128u;
r[0]=r[3]-r[1];
r[12]=(uint32_t)((int32_t)r[0]>>3);
r[9]=r[12]*r[2];
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_19f0c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_19f5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[14]=0xf749cu;
r[9]=0x1a264u;
W32(r[13]+0x10u,r[1]);
r[1]=0xf63b2u;
r[12]=R32(r[14]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x38u;
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x54u,r[1]);
W32(r[13]+0x5cu,r[9]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x60u,r[13]);
r[14]=0x19facu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0xcu);
r[3]=~0x0u;
W32(r[0],r[2]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x3cu,r[3]);
r[14]=0x19fc8u;f_36ee0(c);
W32(r[13]+0x34u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0x19fd4u;f_36ec4(c);
r[14]=R32(r[13]+0x34u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(N){r[12]=r[14]+0x6u;}
r[1]=(uint32_t)((int32_t)r[12]>>3);
r[1]=r[1]+0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(N){r[2]=r[0]+0x6u;}
if(!N){r[2]=r[9];}
r[0]=(uint32_t)((int32_t)r[2]>>3);
r[2]=R32(r[13]+0x14u);
r[0]=r[0]+0x1u;
r[3]=R32(r[2]+0xc48u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a228;}
r[12]=R32(r[2]+0xc54u);
r[3]=r[1]*r[0];
W32(r[2]+0xc4cu,r[1]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xc50u,r[0]);
if((!Z&&N==V)){goto L_1a1ec;}
L_1a024: r[1]=R32(r[13]+0x10u);
r[0]=~0x0u;
r[2]=0x4u;
r[14]=R32(r[1]);
r[12]=R32(r[14]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[1];
r[1]=0xa0u;
{uint32_t t=r[12];r[14]=0x1a048u;calli(c,t);}
r[2]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0xcu);
r[3]=0x4u;
W32(r[13],r[2]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x4u,r[9]);
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0xccu);
r[3]=R32(r[13]+0xd0u);
W32(r[13]+0x18u,r[0]);
r[14]=0x1a074u;f_16bc4(c);
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[1]);
r[3]=R32(r[9]+0x134u);
r[0]=~0x0u;
W32(r[12]+0x10u,r[2]);
W32(r[13]+0x1cu,r[3]);
r[12]=R32(r[14]);
r[2]=0x4u;
W32(r[13]+0x3cu,r[0]);
r[0]=r[1];
r[1]=0x334u;
{uint32_t t=r[12];r[14]=0x1a0b0u;calli(c,t);}
r[9]=R32(r[13]+0x14u);
r[3]=0x3u;
r[1]=R32(r[13]+0x1cu);
r[2]=R32(r[9]+0x10u);
W32(r[13]+0x3cu,r[3]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[9]);}
r[3]=R32(r[13]+0xd0u);
r[2]=R32(r[13]+0xccu);
W32(r[13]+0x20u,r[0]);
r[14]=0x1a0d8u;f_110b0(c);
r[12]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x20u);
r[2]=R32(r[12]);
r[1]=R32(r[14]+0x134u);
r[0]=~0x0u;
W32(r[3]+0x4u,r[9]);
W32(r[13]+0x24u,r[1]);
r[9]=R32(r[2]);
r[1]=0x224u;
W32(r[13]+0x3cu,r[0]);
r[2]=0x4u;
r[0]=r[12];
{uint32_t t=r[9];r[14]=0x1a114u;calli(c,t);}
r[14]=R32(r[13]+0x14u);
r[1]=0x2u;
r[2]=R32(r[13]+0xccu);
r[3]=R32(r[14]+0x10u);
W32(r[13]+0x3cu,r[1]);
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[14]);}
r[1]=R32(r[13]+0x24u);
r[3]=R32(r[13]+0xd0u);
W32(r[13]+0x28u,r[0]);
r[14]=0x1a13cu;f_1dd14(c);
r[14]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[14]);
r[12]=R32(r[2]+0x134u);
r[0]=~0x0u;
W32(r[9]+0x8u,r[1]);
W32(r[13]+0x2cu,r[12]);
r[9]=R32(r[3]);
r[1]=0x1acu;
W32(r[13]+0x3cu,r[0]);
r[2]=0x4u;
r[0]=r[14];
{uint32_t t=r[9];r[14]=0x1a178u;calli(c,t);}
r[2]=R32(r[13]+0x14u);
r[12]=0x1u;
r[3]=R32(r[13]+0xd0u);
r[1]=R32(r[2]+0x10u);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x3cu,r[12]);
W32(r[13],r[1]);
r[2]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0x2cu);
W32(r[13]+0x30u,r[0]);
r[14]=0x1a1a4u;f_185ac(c);
r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0xd0u);
W32(r[0]+0xcu,r[2]);
W32(r[0]+0xa0u,r[12]);
W32(r[0]+0xa4u,r[3]);
r[14]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x3cu,r[14]);
r[14]=0x1a1d0u;f_19e7c(c);
r[0]=r[13]+0x38u;
r[14]=0x1a1d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1a1ec: r[12]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[1]=(r[3]<<4);
r[2]=~0x0u;
r[0]=R32(r[12]);
W32(r[14]+0xc54u,r[3]);
r[1]=r[1]-(r[3]<<2);
r[9]=R32(r[0]);
W32(r[13]+0x3cu,r[2]);
r[0]=R32(r[13]+0x10u);
r[2]=r[2]+0x5u;
{uint32_t t=r[9];r[14]=0x1a21cu;calli(c,t);}
r[3]=R32(r[13]+0x14u);
W32(r[3]+0xc48u,r[0]);
goto L_1a024;
L_1a228: W32(r[2]+0xc4cu,r[1]);
r[1]=r[1]*r[0];
W32(r[2]+0xc50u,r[0]);
r[0]=R32(r[13]+0x10u);
W32(r[2]+0xc54u,r[1]);
r[2]=(r[1]<<4);
r[9]=R32(r[0]);
r[1]=r[2]-(r[1]<<2);
r[0]=R32(r[13]+0x10u);
r[2]=0x4u;
r[14]=0x1a258u;
calli(c,R32(r[9]+0x0u));
r[3]=R32(r[13]+0x14u);
W32(r[3]+0xc48u,r[0]);
goto L_1a024;
}
void f_1a264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x40u);
W32(r[13]+0x3cu,r[4]);
r[14]=0x1a274u;h__Unwind_SjLj_Resume(c);return;
}
void o_1b28c(CPU*);
void g_1b28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0xc38u);
r[2]=R32(r[0]+0xc3cu);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_1b2ac: r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b2ec;}
r[0]=R32(r[5]+0x8u);
r[1]=r[4];
r[14]=0x1b2c4u;f_1cef0(c);
r[0]=R32(r[5]+0x4u);
r[1]=r[4];
r[14]=0x1b2d0u;f_11230(c);
r[0]=R32(r[5]+0xcu);
r[1]=r[4];
r[14]=0x1b2dcu;f_17104(c);
r[0]=r[4];
r[1]=r[6];
r[14]=0x1b2e8u;f_14a5c(c);
r[2]=R32(r[5]+0xc3cu);
L_1b2ec: r[4]=r[4]+0x128u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b2ac;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1b28c(CPU*c){o_1b28c(c);}
void o_1b2fc(CPU*);
void g_1b2fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_1b2fc;
L_1a284: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x148u;
r[11]=R32(r[2]+0x10u);
r[10]=r[0];
W32(r[13]+0x1cu,r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x14u,r[3]);
r[5]=R32(r[0]);
if(!Z){goto L_1a2e4;}
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b148;}
r[3]=R32(r[0]);
r[14]=0x1a2ccu;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x1a2d8u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=r[11]+0x7u;}
if(Z){goto L_1b214;}
L_1a2e4: r[4]=R32(r[10]+0xc3cu);
r[14]=R32(r[10]+0xc38u);
r[0]=0x914c1badu;
W32(r[13]+0x10u,r[4]);
r[5]=r[4]-r[14];
r[9]=(uint32_t)((int32_t)r[5]>>3);
r[5]=r[9]*r[0];
{uint32_t x=r[5],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1a6c8;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a960;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1a960;}
r[9]=R32(r[14]);
r[2]=0x0u;
r[12]=r[2];
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[12]+0x1u;
r[3]=r[5]-0x1u;
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]&0x7u;
r[1]=r[12]+0x128u;
if(Z){goto L_1a49c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a410;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a3f4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a3e0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a3cc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a3b8;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a3a4;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a390;}
r[1]=R32(r[14]+0x128u);
r[0]=r[0]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
r[1]=r[12]+0x250u;
L_1a390: r[12]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
L_1a3a4: r[9]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
L_1a3b8: r[3]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
L_1a3cc: r[12]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
L_1a3e0: r[9]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
L_1a3f4: r[3]=R32(r[1]+r[14]);
r[0]=r[0]+0x1u;
r[1]=r[1]+0x128u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a49c;}
L_1a410: r[12]=R32(r[1]+r[14]);
r[9]=r[1]+0x250u;
r[0]=r[0]+0x8u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[1]+0x128u;
if(!Z){r[2]=r[2]+0x1u;}
r[3]=R32(r[12]+r[14]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]+r[14]);
r[9]=r[1]+0x378u;
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]+r[14]);
r[9]=r[1]+0x4a0u;
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]+r[14]);
r[9]=r[12]+0x4a0u;
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]+r[14]);
r[9]=r[1]+0x6f0u;
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[9]+r[14]);
r[9]=r[12]+0x6f0u;
if(!Z){r[2]=r[2]+0x1u;}
r[12]=R32(r[9]+r[14]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x940u;
if(!Z){goto L_1a410;}
L_1a49c: {uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1a960;}
L_1a4a4: r[12]=R32(r[14]);
r[9]=0x0u;
r[2]=0x0u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+0x1u;
r[3]=r[5]-0x1u;
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[3]&0x7u;
r[3]=r[14]+0x128u;
if(Z){goto L_1a60c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a59c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a580;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a56c;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a558;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a544;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a530;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a51c;}
r[1]=R32(r[14]+0x128u);
r[0]=r[0]+0x1u;
r[3]=r[14]+0x250u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a51c: r[9]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a530: r[12]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a544: r[1]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a558: r[9]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a56c: r[12]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
L_1a580: r[1]=R32(r[3]);
r[0]=r[0]+0x1u;
r[3]=r[3]+0x128u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a60c;}
L_1a59c: r[12]=R32(r[3]);
r[9]=R32(r[3]+0x128u);
r[1]=R32(r[3]+0x250u);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x378u);
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x4a0u);
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[3]+0x5c8u);
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[3]+0x6f0u);
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]+0x818u);
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
r[0]=r[0]+0x8u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[2]+0x1u;}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x940u;
if(!Z){goto L_1a59c;}
L_1a60c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1a6bc;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1b21c;}
r[3]=R32(r[14]);
r[8]=~0x0u;
r[6]=0x0u;
r[4]=r[5]+r[8];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[4]&0x3u;
r[4]=r[14];
if(!Z){goto L_1a6f0;}
L_1a63c: r[0]=R32(r[10]+0x8u);
r[1]=r[4];
r[14]=0x1a648u;f_1cef0(c);
r[0]=R32(r[10]+0x4u);
r[1]=r[4];
r[14]=0x1a654u;f_11230(c);
r[0]=R32(r[10]+0xcu);
r[1]=r[4];
r[14]=0x1a660u;f_17104(c);
r[0]=r[4];
r[1]=R32(r[13]+0x1cu);
r[14]=0x1a66cu;f_14a5c(c);
r[2]=R32(r[10]+0xa0u);
r[0]=R32(r[10]+0xa4u);
r[1]=R32(r[10]);
r[14]=R32(r[13]+0x14u);
W32(r[13],r[2]);
{uint32_t t=r[13]+4;W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[14]);}
L_1a684: r[2]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x1cu);
r[0]=r[4];
r[1]=r[11];
r[14]=0x1a698u;f_14e68(c);
r[0]=R32(r[10]+0x8u);
r[1]=r[4];
r[14]=0x1a6a4u;f_1dd94(c);
r[0]=R32(r[10]+0x4u);
r[1]=r[4];
r[14]=0x1a6b0u;f_13ed0(c);
r[0]=R32(r[10]+0xcu);
r[1]=r[4];
r[14]=0x1a6bcu;f_18c84(c);
L_1a6bc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1a6c8: {uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1a4a4;}
r[3]=R32(r[14]);
r[8]=~0x0u;
r[6]=0x0u;
r[4]=r[5]+r[8];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[4]&0x3u;
r[4]=r[14];
if(Z){goto L_1a63c;}
L_1a6f0: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=0x0u;}
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[14]+0x4cu);}
if(Z){{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1b194;}
L_1a714: r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+0x128u;
if(Z){goto L_1a7fc;}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a94c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a7b8;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a77c;}
r[3]=R32(r[14]+r[2]);
r[4]=r[14]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1b1a8;}
L_1a774: r[12]=r[12]+0x1u;
r[2]=r[2]+0x128u;
L_1a77c: r[3]=R32(r[14]+r[2]);
r[4]=r[14]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1b1bc;}
L_1a7b0: r[12]=r[12]+0x1u;
r[2]=r[2]+0x128u;
L_1a7b8: r[3]=R32(r[14]+r[2]);
r[4]=r[14]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1b1d0;}
L_1a7ec: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x128u;
if(!Z){goto L_1a94c;}
L_1a7fc: r[12]=r[8];
L_1a800: {uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a6bc;}
r[3]=(r[8]<<2);
r[12]=(r[8]<<5);
r[9]=r[3]+r[12];
r[4]=r[9]+r[8];
r[2]=(r[4]<<3);
r[4]=r[14]+r[2];
goto L_1a63c;
L_1a824: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1a858;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[1];}
L_1a858: r[2]=r[2]+0x128u;
r[9]=r[12]+0x1u;
r[3]=R32(r[14]+r[2]);
r[4]=r[14]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x0u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1a8a4;}
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[9];}
if((N==V)){r[6]=r[0];}
L_1a8a4: r[3]=r[2]+0x128u;
r[4]=r[14]+r[3];
r[3]=R32(r[14]+r[3]);
r[12]=r[9]+0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1a8f0;}
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[0];}
L_1a8f0: r[3]=r[2]+0x250u;
r[4]=r[14]+r[3];
r[3]=R32(r[14]+r[3]);
r[12]=r[9]+0x2u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1a93c;}
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[0];}
L_1a93c: r[12]=r[9]+0x3u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x378u;
if(Z){goto L_1a7fc;}
L_1a94c: r[3]=R32(r[14]+r[2]);
r[4]=r[14]+r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a63c;}
goto L_1a824;
L_1a960: r[0]=0xf74acu;
r[12]=r[13]+0x40u;
r[9]=r[13]+0x60u;
r[1]=0x0u;
r[3]=R32(r[0]);
r[2]=~0x0u;
r[0]=r[13]+0x100u;
r[14]=r[3]+0x8u;
W32(r[13]+0x84u,r[14]);
r[14]=R32(r[10]+0xc40u);
W32(r[13]+0x60u,r[12]);
W32(r[13]+0x64u,r[12]);
W32(r[13]+0x68u,r[9]);
r[12]=r[13]+0x9cu;
r[9]=r[13]+0xf4u;
r[3]=r[13]+0x130u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0xf4u,r[12]);
W32(r[13]+0xf8u,r[12]);
W32(r[13]+0xfcu,r[9]);
W32(r[13]+0x130u,r[0]);
W32(r[13]+0x134u,r[0]);
W32(r[13]+0x138u,r[3]);
W32(r[13]+0x13cu,r[1]);
W32(r[13]+0x140u,r[2]);
if(Z){goto L_1b118;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b10c;}
r[0]=r[13]+0x48u;
r[9]=R32(r[13]+0x24u);
r[3]=R16(r[0]-0x20u);
W32(r[4]+0x10u,r[1]);
W32(r[4]+0x18u,r[1]);
W16(r[4]+0x8u,r[3]);
r[3]=r[4]+0x20u;
r[1]=r[3]+0x20u;
W32(r[4]+0x40u,r[3]);
W32(r[4]+0x44u,r[3]);
W32(r[4]+0x4u,r[9]);
W32(r[4]+0x48u,r[1]);
r[9]=R32(r[13]+0x64u);
r[1]=R32(r[13]+0x60u);
r[12]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x2cu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[12]);
W32(r[4]+0xcu,r[14]);
W32(r[4]+0x14u,r[2]);
W32(r[4]+0x1cu,r[2]);
if(Z){goto L_1ac2c;}
r[0]=r[1]+0x8u;
r[14]=r[9]-r[0];
r[2]=(r[14]>>3);
{uint32_t x=r[2],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_1ac10;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[4]+0x20u,r[14]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4]+0x28u;
r[0]=r[0]+0x8u;
if(Z){goto L_1ac10;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ab3c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ab1c;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1aafc;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1aadc;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1aabc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[1]+0x4u);}
if(!Z){r[12]=R32(r[1]);}
r[1]=r[0];
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[4]+0x30u;
if(!Z){W32(r[4]+0x28u,r[12]);}
L_1aabc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[3]+0x8u;
L_1aadc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[3]+0x8u;
L_1aafc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[3]+0x8u;
L_1ab1c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[3]+0x8u;
L_1ab3c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
r[1]=r[0];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[0]=r[0]+0x8u;
r[3]=r[3]+0x8u;
goto L_1ac10;
L_1ab60: {uint32_t x=r[3],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[12]=r[0]+0x8u;
if(!Z){r[1]=R32(r[0]+0x4u);}
if(!Z){r[14]=R32(r[0]);}
r[8]=r[12]+0x8u;
if(!Z){W32(r[6]+0x4u,r[1]);}
if(!Z){W32(r[3]+0x8u,r[14]);}
{uint32_t x=r[6],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[1]=R32(r[12]+0x4u);}
if(!Z){r[5]=R32(r[0]+0x8u);}
if(!Z){W32(r[2]+0x4u,r[1]);}
if(!Z){W32(r[6]+0x8u,r[5]);}
{uint32_t x=r[3],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0]+0x18u;
if(!Z){r[1]=R32(r[12]+0x8u);}
if(!Z){r[2]=R32(r[8]+0x4u);}
if(!Z){W32(r[3]+0x18u,r[1]);}
if(!Z){W32(r[5]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x20u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[5]=r[0]+0x20u;
if(!Z){r[12]=R32(r[0]+0x18u);}
if(!Z){r[2]=R32(r[6]+0x4u);}
if(!Z){W32(r[3]+0x20u,r[12]);}
if(!Z){W32(r[14]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x28u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
r[14]=r[0]+0x28u;
if(!Z){r[12]=R32(r[0]+0x20u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[5]=r[0]+0x30u;
if(!Z){W32(r[3]+0x28u,r[12]);}
if(!Z){W32(r[1]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x30u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[2]=R32(r[14]+0x4u);}
if(!Z){r[12]=R32(r[0]+0x28u);}
if(!Z){W32(r[1]+0x4u,r[2]);}
if(!Z){W32(r[3]+0x30u,r[12]);}
{uint32_t x=r[3],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[1]=r[0]+0x38u;
if(!Z){r[14]=R32(r[0]+0x30u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[0]=r[0]+0x40u;
if(!Z){W32(r[3]+0x38u,r[14]);}
r[3]=r[3]+0x40u;
if(!Z){W32(r[12]+0x4u,r[2]);}
L_1ac10: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[1]);}
if(!Z){r[2]=R32(r[1]+0x4u);}
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ab60;}
L_1ac2c: r[1]=R8(r[13]+0x6cu);
r[2]=R32(r[13]+0x70u);
r[14]=r[13]+0x74u;
W8(r[4]+0x4cu,r[1]);
W32(r[4]+0x50u,r[2]);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4]+0x54u;
r[9]=0xf74acu;
r[14]=R32(r[13]+0x8cu);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=R32(r[9]);
r[1]=R8(r[13]+0x88u);
r[2]=R32(r[13]+0x90u);
r[3]=r[0]+0x8u;
W32(r[4]+0x64u,r[3]);
r[0]=R32(r[13]+0xf4u);
r[3]=R32(r[13]+0xf8u);
W8(r[4]+0x68u,r[1]);
r[12]=R32(r[13]+0x94u);
r[1]=r[3]-r[0];
r[9]=R32(r[13]+0x98u);
W32(r[4]+0x70u,r[2]);
r[2]=(uint32_t)((int32_t)r[1]>>3);
{uint32_t x=r[2],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x6cu,r[14]);
W32(r[4]+0x74u,r[12]);
W32(r[4]+0x78u,r[9]);
if((!Z&&N==V)){goto L_1aebc;}
r[3]=r[4]+0x7cu;
r[12]=(r[2]<<3);
r[9]=r[3]+r[12];
r[0]=r[4]+0xd4u;
W32(r[4]+0xd4u,r[3]);
W32(r[4]+0xd8u,r[9]);
W32(r[4]+0xdcu,r[0]);
r[9]=R32(r[13]+0xf8u);
r[0]=R32(r[13]+0xf4u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1aebc;}
r[1]=r[0]+0x8u;
r[2]=r[9]-r[1];
r[14]=(r[2]>>3);
{uint32_t x=r[14],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_1aea0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[4]+0x7cu,r[14]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4]+0x84u;
r[1]=r[1]+0x8u;
if(Z){goto L_1aea0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1adcc;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1adac;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ad8c;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ad6c;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ad4c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x4u);}
if(!Z){r[12]=R32(r[0]);}
r[0]=r[1];
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[4]+0x8cu;
if(!Z){W32(r[4]+0x84u,r[12]);}
L_1ad4c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1ad6c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1ad8c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1adac: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1adcc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
goto L_1aea0;
L_1adf0: {uint32_t x=r[3],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[12]=r[1]+0x8u;
if(!Z){r[0]=R32(r[1]+0x4u);}
if(!Z){r[14]=R32(r[1]);}
r[8]=r[12]+0x8u;
if(!Z){W32(r[6]+0x4u,r[0]);}
if(!Z){W32(r[3]+0x8u,r[14]);}
{uint32_t x=r[6],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[0]=R32(r[12]+0x4u);}
if(!Z){r[5]=R32(r[1]+0x8u);}
if(!Z){W32(r[2]+0x4u,r[0]);}
if(!Z){W32(r[6]+0x8u,r[5]);}
{uint32_t x=r[3],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[1]+0x18u;
if(!Z){r[0]=R32(r[12]+0x8u);}
if(!Z){r[2]=R32(r[8]+0x4u);}
if(!Z){W32(r[3]+0x18u,r[0]);}
if(!Z){W32(r[5]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x20u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[5]=r[1]+0x20u;
if(!Z){r[12]=R32(r[1]+0x18u);}
if(!Z){r[2]=R32(r[6]+0x4u);}
if(!Z){W32(r[3]+0x20u,r[12]);}
if(!Z){W32(r[14]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x28u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[14]=r[1]+0x28u;
if(!Z){r[12]=R32(r[1]+0x20u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[5]=r[1]+0x30u;
if(!Z){W32(r[3]+0x28u,r[12]);}
if(!Z){W32(r[0]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x30u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[2]=R32(r[14]+0x4u);}
if(!Z){r[12]=R32(r[1]+0x28u);}
if(!Z){W32(r[0]+0x4u,r[2]);}
if(!Z){W32(r[3]+0x30u,r[12]);}
{uint32_t x=r[3],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[0]=r[1]+0x38u;
if(!Z){r[14]=R32(r[1]+0x30u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[1]=r[1]+0x40u;
if(!Z){W32(r[3]+0x38u,r[14]);}
r[3]=r[3]+0x40u;
if(!Z){W32(r[12]+0x4u,r[2]);}
L_1aea0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1adf0;}
L_1aebc: r[1]=R32(r[13]+0x134u);
r[0]=R32(r[13]+0x130u);
r[3]=r[1]-r[0];
r[2]=(uint32_t)((int32_t)r[3]>>3);
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1b0f4;}
r[3]=r[4]+0xe0u;
r[14]=(r[2]<<3);
r[12]=r[3]+r[14];
r[9]=r[4]+0x110u;
W32(r[4]+0x110u,r[3]);
W32(r[4]+0x114u,r[12]);
W32(r[4]+0x118u,r[9]);
r[0]=R32(r[13]+0x130u);
r[9]=R32(r[13]+0x134u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b0f4;}
r[1]=r[0]+0x8u;
r[12]=r[9]-r[1];
r[2]=(r[12]>>3);
{uint32_t x=r[2],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_1b0d8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[4]+0xe0u,r[14]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4]+0xe8u;
r[1]=r[1]+0x8u;
if(Z){goto L_1b0d8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b004;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1afe4;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1afc4;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1afa4;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1af84;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x4u);}
if(!Z){r[12]=R32(r[0]);}
r[0]=r[1];
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[4]+0xf0u;
if(!Z){W32(r[4]+0xe8u,r[12]);}
L_1af84: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1afa4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1afc4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1afe4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
L_1b004: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
r[0]=r[1];
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[1]=r[1]+0x8u;
r[3]=r[3]+0x8u;
goto L_1b0d8;
L_1b028: {uint32_t x=r[3],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[12]=r[1]+0x8u;
if(!Z){r[0]=R32(r[1]+0x4u);}
if(!Z){r[14]=R32(r[1]);}
r[8]=r[12]+0x8u;
if(!Z){W32(r[6]+0x4u,r[0]);}
if(!Z){W32(r[3]+0x8u,r[14]);}
{uint32_t x=r[6],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[0]=R32(r[12]+0x4u);}
if(!Z){r[5]=R32(r[1]+0x8u);}
if(!Z){W32(r[2]+0x4u,r[0]);}
if(!Z){W32(r[6]+0x8u,r[5]);}
{uint32_t x=r[3],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[1]+0x18u;
if(!Z){r[0]=R32(r[12]+0x8u);}
if(!Z){r[2]=R32(r[8]+0x4u);}
if(!Z){W32(r[3]+0x18u,r[0]);}
if(!Z){W32(r[5]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x20u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
r[5]=r[1]+0x20u;
if(!Z){r[12]=R32(r[1]+0x18u);}
if(!Z){r[2]=R32(r[6]+0x4u);}
if(!Z){W32(r[3]+0x20u,r[12]);}
if(!Z){W32(r[14]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x28u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[14]=r[1]+0x28u;
if(!Z){r[12]=R32(r[1]+0x20u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[5]=r[1]+0x30u;
if(!Z){W32(r[3]+0x28u,r[12]);}
if(!Z){W32(r[0]+0x4u,r[2]);}
{uint32_t x=r[3],y=0x30u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[2]=R32(r[14]+0x4u);}
if(!Z){r[12]=R32(r[1]+0x28u);}
if(!Z){W32(r[0]+0x4u,r[2]);}
if(!Z){W32(r[3]+0x30u,r[12]);}
{uint32_t x=r[3],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[0]=r[1]+0x38u;
if(!Z){r[14]=R32(r[1]+0x30u);}
if(!Z){r[2]=R32(r[5]+0x4u);}
r[1]=r[1]+0x40u;
if(!Z){W32(r[3]+0x38u,r[14]);}
r[3]=r[3]+0x40u;
if(!Z){W32(r[12]+0x4u,r[2]);}
L_1b0d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[0]);}
if(!Z){r[2]=R32(r[0]+0x4u);}
if(!Z){W32(r[3],r[12]);}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b028;}
L_1b0f4: r[0]=R32(r[13]+0x140u);
r[1]=R32(r[13]+0x13cu);
r[3]=R8(r[13]+0x144u);
W32(r[4]+0x120u,r[0]);
W32(r[4]+0x11cu,r[1]);
W8(r[4]+0x124u,r[3]);
L_1b10c: r[14]=R32(r[13]+0x10u);
r[9]=r[14]+0x128u;
W32(r[10]+0xc3cu,r[9]);
L_1b118: r[14]=0xf74acu;
r[1]=R32(r[10]+0xa0u);
r[3]=R32(r[10]+0xa4u);
r[12]=R32(r[10]);
r[9]=R32(r[14]);
r[2]=R32(r[13]+0x14u);
W32(r[13],r[1]);
r[0]=r[9]+0x8u;
W32(r[13]+0x84u,r[0]);
{uint32_t t=r[13]+4;W32(t+0,r[3]);W32(t+4,r[12]);}
W32(r[13]+0xcu,r[2]);
goto L_1a684;
L_1b148: r[2]=R32(r[13]+0x18u);
r[4]=R32(r[2]+0x8u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b1e4;}
r[0]=r[4];
r[14]=0x1b160u;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x6u;}
if(!Z){goto L_1a2e4;}
r[0]=r[4];
r[14]=0x1b174u;f_40d18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a2e4;}
r[0]=r[4];
r[14]=0x1b184u;f_40cb8(c);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x2u;}
if(Z){r[11]=0x1u;}
goto L_1a2e4;
L_1b194: r[12]=R32(r[14]+0x4u);
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[6];}
if((N==V)){r[6]=r[12];}
goto L_1a714;
L_1b1a8: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[1];}
goto L_1a774;
L_1b1bc: r[9]=R32(r[4]+0x4u);
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[9];}
goto L_1a7b0;
L_1b1d0: r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[8]=r[12];}
if((N==V)){r[6]=r[1];}
goto L_1a7ec;
L_1b1e4: r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1a2e4;}
r[2]=R32(r[0]);
r[14]=0x1b1fcu;
calli(c,R32(r[2]+0x20u));
r[1]=r[0];
r[0]=r[5];
r[14]=0x1b208u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x8u;}
if(!Z){goto L_1a2e4;}
L_1b214: r[11]=0x5u;
goto L_1a2e4;
L_1b21c: r[6]=0x0u;
r[4]=r[14];
r[12]=~0x0u;
r[2]=r[6];
L_1b22c: r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b26c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x0u;}
if(Z){r[8]=0x1u;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x0u;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[4]+0x4cu);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1b26c;}
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=r[6];}
if((Z||N!=V)){r[2]=r[0];}
L_1b26c: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+0x128u;
if(!Z){goto L_1b22c;}
r[8]=r[12];
goto L_1a800;
L_1b2fc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[3];
r[4]=R32(r[0]+0xc38u);
r[3]=R32(r[0]+0xc3cu);
r[5]=r[0];
r[10]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){goto L_1b33c;}
goto L_1b390;
L_1b32c: r[0]=R32(r[5]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b390;}
L_1b33c: r[0]=r[4];
r[1]=r[6];
r[14]=0x1b348u;f_14910(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b32c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b390;}
r[0]=R32(r[5]+0x8u);
r[1]=r[4];
r[14]=0x1b364u;f_1cef0(c);
r[0]=R32(r[5]+0x4u);
r[1]=r[4];
r[14]=0x1b370u;f_11230(c);
r[0]=R32(r[5]+0xcu);
r[1]=r[4];
r[14]=0x1b37cu;f_17104(c);
r[0]=r[4];
r[1]=r[10];
r[14]=0x1b388u;f_14a5c(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1b390: r[0]=r[5];
r[1]=r[10];
r[2]=r[6];
r[3]=r[8];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_1a284;
}
void f_1b2fc(CPU*c){o_1b2fc(c);}
void f_1b3ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
r[12]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x8u,r[2]);
r[3]=R32(r[13]+0x1cu);
r[2]=r[13];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x10u,r[12]);
r[14]=0x1b3dcu;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b3e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
r[12]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x4u,r[2]);
r[3]=R32(r[13]+0x1cu);
r[2]=r[13];
W32(r[13],r[12]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x10u,r[12]);
r[14]=0x1b414u;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b41c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
r[12]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13],r[2]);
r[3]=R32(r[13]+0x1cu);
r[2]=r[13];
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x10u,r[12]);
r[14]=0x1b44cu;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b454(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
{uint32_t x=r[3],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[3]=0x0u;
if(Z){r[12]=0x4u;}
if(!Z){r[12]=0x3u;}
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[13]+0x1cu);
r[2]=r[13];
W32(r[13]+0x10u,r[12]);
r[14]=0x1b490u;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
W32(r[13]+0xcu,r[2]);
r[2]=0x2u;
r[12]=0x0u;
W32(r[13]+0x10u,r[2]);
r[2]=r[13];
W32(r[13],r[12]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[12]);
r[14]=0x1b4c8u;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b4d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x14u;
{uint32_t x=r[3],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[3]=0x0u;
if(Z){r[12]=0x9u;}
if(!Z){r[12]=0x1u;}
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[13]+0x1cu);
r[2]=r[13];
W32(r[13]+0x10u,r[12]);
r[14]=0x1b50cu;f_1b2fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1b514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[4]=R32(r[0]+0xc38u);
r[12]=R32(r[0]+0xc3cu);
r[6]=r[0];
W32(r[13],r[1]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[2];
if(!Z){goto L_1b554;}
goto L_1b6ec;
L_1b544: r[12]=R32(r[6]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6ec;}
L_1b554: r[0]=r[4];
r[14]=0x1b55cu;f_1473c(c);
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b544;}
r[3]=R32(r[11]+0x18u);
r[12]=R32(r[11]+0x1cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6ac;}
r[2]=R32(r[3]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[2]=r[12]-r[3];
r[1]=r[2]-0x4u;
r[9]=(r[1]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_1b61c;}
{uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[9]=t;}
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b61c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b610;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b604;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b5f8;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b5ec;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b5e0;}
{uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[1]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b5e0: {uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b5ec: {uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[9]=t;}
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b5f8: {uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[1]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b604: {uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[2]=t;}
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b610: {uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[9]=t;}
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
L_1b61c: r[3]=r[3]+0x4u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(Z){goto L_1b6a4;}
r[9]=R32(r[3]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
{uint32_t ea=r[3]+0x4u;uint32_t t=R32(ea);r[3]=ea;r[1]=t;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[9]=R32(r[2]+0x8u);
r[3]=r[2]+0x8u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[1]=R32(r[2]+0xcu);
r[3]=r[2]+0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[9]=R32(r[2]+0x10u);
r[3]=r[2]+0x10u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[1]=R32(r[2]+0x14u);
r[3]=r[2]+0x14u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[9]=R32(r[2]+0x18u);
r[3]=r[2]+0x18u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b6a4;}
r[3]=r[2]+0x1cu;
r[2]=R32(r[2]+0x1cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b61c;}
L_1b6a4: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b544;}
L_1b6ac: r[1]=r[4];
r[0]=R32(r[6]+0x8u);
r[14]=0x1b6b8u;f_1cef0(c);
r[1]=r[4];
r[0]=R32(r[6]+0x4u);
r[14]=0x1b6c4u;f_11230(c);
r[1]=r[4];
r[0]=R32(r[6]+0xcu);
r[14]=0x1b6d0u;f_17104(c);
r[0]=r[4];
r[1]=R32(r[13]);
r[14]=0x1b6dcu;f_14a5c(c);
r[12]=R32(r[6]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b554;}
L_1b6ec: r[0]=R32(r[11]+0x18u);
r[2]=R32(r[11]+0x1cu);
r[1]=r[2]-r[0];
r[3]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[10]=0x0u;}
if((Z||N!=V)){goto L_1b800;}
L_1b708: r[1]=R32(r[6]+0xc38u);
r[2]=0x914c1badu;
r[8]=(r[10]<<2);
r[3]=r[12]-r[1];
W32(r[13]+0x4u,r[8]);
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[8]=R32(r[0]+(r[10]<<2));
r[14]=r[9]*r[2];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1b7ac;}
r[5]=0x0u;
r[4]=r[5];
goto L_1b75c;
L_1b73c: r[3]=r[12]-r[1];
r[2]=0x914c1badu;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[5]=r[5]+0x1u;
r[4]=r[4]+0x128u;
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1b7a8;}
L_1b75c: r[14]=R32(r[1]+r[4]);
r[0]=r[1]+r[4];
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b73c;}
r[14]=0x1b770u;f_1473c(c);
r[1]=r[8];
r[14]=0x1b778u;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1b7e4;}
r[1]=R32(r[6]+0xc38u);
r[12]=R32(r[6]+0xc3cu);
r[2]=0x914c1badu;
r[5]=r[5]+0x1u;
r[3]=r[12]-r[1];
r[4]=r[4]+0x128u;
r[9]=(uint32_t)((int32_t)r[3]>>3);
r[0]=r[9]*r[2];
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1b75c;}
L_1b7a8: r[0]=R32(r[11]+0x18u);
L_1b7ac: r[2]=R32(r[13]+0x4u);
r[3]=R32(r[6]);
r[1]=R32(r[13]);
r[9]=R32(r[0]+r[2]);
r[0]=0x0u;
r[14]=r[0]+0x1u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x10u,r[0]);
r[2]=r[13]+0x8u;
r[0]=r[6];
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x18u,r[14]);
r[14]=0x1b7e4u;f_1b2fc(c);
L_1b7e4: r[0]=R32(r[11]+0x18u);
r[1]=R32(r[11]+0x1cu);
r[10]=r[10]+0x1u;
r[12]=r[1]-r[0];
{uint32_t x=r[10],y=(uint32_t)((int32_t)r[12]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=R32(r[6]+0xc3cu);}
if((N!=V)){goto L_1b708;}
L_1b800: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1b810(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x14u;
r[6]=r[2];
r[4]=R32(r[0]+0xc38u);
r[2]=R32(r[0]+0xc3cu);
r[5]=r[0];
r[10]=r[1];
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x0u;}
if(Z){goto L_1b8cc;}
r[8]=0x0u;
goto L_1b854;
L_1b848: r[4]=r[4]+0x128u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b8cc;}
L_1b854: r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b848;}
r[0]=r[4];
r[14]=0x1b868u;f_14888(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[5]+0xc3cu);}
if(Z){goto L_1b848;}
r[0]=r[4];
r[14]=0x1b87cu;f_14888(c);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x1u;}
if(Z){r[2]=R32(r[5]+0xc3cu);}
if(Z){goto L_1b848;}
r[1]=r[4];
r[0]=R32(r[5]+0x8u);
r[14]=0x1b898u;f_1cef0(c);
r[1]=r[4];
r[0]=R32(r[5]+0x4u);
r[14]=0x1b8a4u;f_11230(c);
r[1]=r[4];
r[0]=R32(r[5]+0xcu);
r[14]=0x1b8b0u;f_17104(c);
r[0]=r[4];
r[1]=r[10];
r[14]=0x1b8bcu;f_14a5c(c);
r[2]=R32(r[5]+0xc3cu);
r[4]=r[4]+0x128u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1b854;}
L_1b8cc: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b8dc;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b8e8;}
L_1b8dc: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1b8e8: r[0]=r[6];
r[14]=0x1b8f0u;f_3a75c(c);
r[3]=R32(r[5]);
r[1]=r[10];
r[2]=r[13];
W32(r[13],r[8]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x10u,r[8]);
W32(r[13]+0x4u,r[6]);
W32(r[13]+0xcu,r[0]);
r[0]=r[5];
r[14]=0x1b918u;f_1b2fc(c);
goto L_1b8dc;
}
void f_1b91c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[2];
r[2]=R32(r[0]+0x3cu);
r[4]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b960;}
r[1]=R32(r[2]);
r[0]=r[2];
r[14]=0x1b948u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x40u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1b95c;}
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1b95c: r[2]=R32(r[4]+0x3cu);
L_1b960: r[0]=r[4]+0x44u;
r[1]=r[5];
r[14]=0x1b96cu;f_348c8(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1b974(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x3cu);
r[1]=r[2];
r[0]=r[0]+0x44u;
r[2]=r[3];
r[14]=0x1b990u;f_34818(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1ba48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x14u;
r[5]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[6]=r[3];
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[0]);}
W32(r[13]+0x8u,r[1]);
r[8]=r[2];
if(!Z){r[14]=0x1ba7cu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[2]=R32(r[5]+0x3cu);
r[3]=R32(r[13]+0x8u);
r[1]=r[13]+0x8u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_1baa0;}
L_1ba94: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1baa0: r[0]=R32(r[5]+0x40u);
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ba94;}
r[4]=R32(r[5]+0x30u);
r[12]=R32(r[5]+0x34u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ba94;}
L_1bac0: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x8u;r[0]=t;}
r[2]=0x0u;
W32(r[13],r[2]);
W32(r[13]+0x4u,r[2]);
r[12]=R32(r[0]);
r[1]=r[13];
r[14]=0x1bae0u;
calli(c,R32(r[12]+0x8u));
r[0]=R32(r[6]);
r[1]=~0x7fu;
r[3]=r[1]+0x78u;
r[14]=r[3]+0x7u;
r[9]=R32(r[0]);
r[2]=r[13];
W8(r[13]+0x10u,r[1]);
W8(r[13]+0x11u,r[1]);
W8(r[13]+0x12u,r[3]);
W8(r[13]+0x13u,r[14]);
r[0]=r[6];
r[1]=r[8];
r[3]=r[13]+0x10u;
{uint32_t t=r[9];r[14]=0x1bb18u;calli(c,t);}
r[2]=R32(r[5]+0x34u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bac0;}
goto L_1ba94;
}
void f_1bb28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[8]=r[0];
r[0]=r[0]+0x44u;
r[6]=r[1];
r[14]=0x1bb48u;f_34410(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[6]);
if(!Z){r[3]=R32(r[6]);}
r[10]=r[0];
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[6];}
if(!Z){r[14]=0x1bb68u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[2]=R32(r[8]+0x3cu);
r[3]=R32(r[13]+0x1cu);
r[1]=r[13]+0x1cu;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_1bdec;}
L_1bb80: r[1]=0xf343cu;
r[2]=0x8u;
r[0]=r[13]+0x14u;
r[14]=0x1bb90u;h_memcpy(c);
r[1]=0xf3434u;
r[0]=r[13]+0xcu;
r[2]=0x8u;
r[14]=0x1bba0u;h_memcpy(c);
r[9]=R32(r[8]+0x34u);
r[1]=R32(r[8]+0x30u);
r[0]=r[9]-r[1];
r[9]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1bc9c;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[13]+0x4u;
if(!Z){goto L_1be20;}
r[0]=R32(r[1]+r[6]);
W32(r[5],r[6]);
r[3]=R32(r[13]+0x4u);
r[12]=r[9]-0x1u;
r[14]=~r[6];
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x3u;
r[4]=r[6];
r[12]=R32(r[1]+0x4u);
W32(r[5]+0x4u,r[14]);
if(Z){goto L_1be00;}
L_1bbf0: {uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[4]+0x1u;
if((Z||N!=V)){goto L_1bc9c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bd48;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bc64;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bc34;}
r[2]=R32(r[1]+0x8u);
W32(r[5],r[6]);
r[12]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xcu);
W32(r[5]+0x4u,r[14]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bdcc;}
L_1bc30: r[4]=r[4]+0x1u;
L_1bc34: r[2]=(r[4]<<3);
r[3]=r[1]+r[2];
r[12]=0x0u;
r[2]=R32(r[1]+r[2]);
W32(r[5],r[12]);
r[0]=R32(r[3]+0x4u);
r[3]=r[12]-0x1u;
r[12]=R32(r[13]+0x4u);
W32(r[5]+0x4u,r[3]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bddc;}
L_1bc60: r[4]=r[4]+0x1u;
L_1bc64: r[2]=(r[4]<<3);
r[12]=r[1]+r[2];
r[3]=0x0u;
r[2]=R32(r[1]+r[2]);
W32(r[5],r[3]);
r[0]=R32(r[12]+0x4u);
r[12]=r[3]-0x1u;
r[3]=R32(r[13]+0x4u);
W32(r[5]+0x4u,r[12]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1be10;}
L_1bc90: r[4]=r[4]+0x1u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1bd48;}
L_1bc9c: r[0]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1bcac: r[12]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bd84;}
L_1bcb8: r[4]=r[4]+0x1u;
r[6]=r[4];
r[0]=(r[4]<<3);
r[12]=r[1]+r[0];
r[2]=R32(r[1]+r[0]);
r[14]=R32(r[12]+0x4u);
r[12]=0x0u;
W32(r[5],r[12]);
r[3]=R32(r[13]+0x4u);
r[0]=~0x0u;
W32(r[5]+0x4u,r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bd78;}
L_1bcec: r[4]=r[4]+0x1u;
r[2]=(r[4]<<3);
r[3]=r[1]+r[2];
r[2]=R32(r[1]+r[2]);
W32(r[5],r[12]);
r[14]=R32(r[3]+0x4u);
r[3]=R32(r[13]+0x4u);
W32(r[5]+0x4u,r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bdac;}
L_1bd14: r[4]=r[6]+0x2u;
r[2]=(r[4]<<3);
r[3]=r[1]+r[2];
r[14]=R32(r[3]+0x4u);
r[3]=R32(r[1]+r[2]);
W32(r[5],r[12]);
W32(r[5]+0x4u,r[0]);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bdbc;}
L_1bd3c: r[4]=r[6]+0x3u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1bc9c;}
L_1bd48: r[2]=(r[4]<<3);
r[3]=r[1]+r[2];
r[12]=0x0u;
r[2]=R32(r[1]+r[2]);
W32(r[5],r[12]);
r[0]=R32(r[3]+0x4u);
r[3]=r[12]-0x1u;
r[12]=R32(r[13]+0x4u);
W32(r[5]+0x4u,r[3]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bcb8;}
goto L_1bcac;
L_1bd78: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bcec;}
L_1bd84: r[2]=(r[4]<<1);
r[3]=r[13]+0xcu;
r[1]=r[13]+0x14u;
r[0]=R16(r[2]+r[3]);
r[12]=R16(r[2]+r[1]);
r[9]=r[0]+r[10];
r[1]=r[12]+(r[10]>>16);
r[12]=(uint32_t)(int16_t)r[9];
r[10]=r[12]|(r[1]<<16);
goto L_1bc9c;
L_1bdac: r[2]=R32(r[13]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bd14;}
goto L_1bd84;
L_1bdbc: r[12]=R32(r[13]+0x8u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bd3c;}
goto L_1bd84;
L_1bdcc: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bc30;}
goto L_1bd84;
L_1bddc: r[12]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bc60;}
goto L_1bd84;
L_1bdec: r[0]=R32(r[8]+0x40u);
r[9]=R32(r[13]+0x20u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bb80;}
goto L_1bc9c;
L_1be00: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bbf0;}
goto L_1bd84;
L_1be10: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bc90;}
goto L_1bd84;
L_1be20: r[4]=0x0u;
L_1be24: r[14]=(r[4]<<3);
r[0]=r[1]+r[14];
r[9]=R32(r[6]);
r[11]=R32(r[0]+0x4u);
r[0]=r[6];
W32(r[13],r[11]);
r[11]=R32(r[1]+r[14]);
W32(r[5],r[6]);
r[14]=0x1be4cu;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4u,r[0]);
if(Z){goto L_1be78;}
L_1be5c: r[1]=R32(r[8]+0x30u);
r[2]=R32(r[8]+0x34u);
r[4]=r[4]+0x1u;
r[3]=r[2]-r[1];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[3]>>3),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1be24;}
goto L_1bc9c;
L_1be78: r[3]=R32(r[13]+0x8u);
r[2]=R32(r[13]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1be5c;}
goto L_1bd84;
}
void f_1be94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[3]=R32(r[0]);}
W32(r[13],r[1]);
if(!Z){r[14]=0x1bebcu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[2]=R32(r[4]+0x3cu);
r[3]=R32(r[13]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(!Z){r[0]=0x0u;}
if(Z){goto L_1bedc;}
L_1bed4: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_1bedc: r[9]=R32(r[4]+0x40u);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
goto L_1bed4;
}
void f_1bef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[5]=r[1];
r[6]=r[0];
r[0]=R32(r[1]+0x2cu);
r[1]=0x0u;
r[14]=0x1bf18u;f_4fdc8(c);
W32(r[13]+0x8u,r[5]);
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x1bf2cu;
calli(c,R32(r[1]+0x20u));
r[2]=R32(r[6]+0x3cu);
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_1bfd0;}
L_1bf40: r[4]=R32(r[6]+0x30u);
r[1]=R32(r[6]+0x34u);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[13];}
if(!Z){goto L_1bf68;}
goto L_1bfc4;
L_1bf58: r[9]=R32(r[6]+0x34u);
r[4]=r[4]+0x8u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1bfc4;}
L_1bf68: W32(r[8],r[5]);
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x1bf7cu;
calli(c,R32(r[2]+0x20u));
r[12]=R32(r[4]);
W32(r[8]+0x4u,r[0]);
r[0]=R32(r[13]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bf58;}
r[1]=R32(r[4]+0x4u);
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bf58;}
r[0]=R32(r[6]+0x34u);
r[12]=R32(r[6]+0x30u);
r[9]=r[0]-0x8u;
r[3]=R32(r[0]-0x8u);
r[2]=R32(r[0]-0x4u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[3]);
W32(r[4]+0x4u,r[2]);
if(!Z){W32(r[6]+0x34u,r[9]);}
L_1bfc4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1bfd0: r[9]=R32(r[6]+0x40u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1bf40;}
goto L_1bfc4;
}
void f_1bfe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x30u);
r[1]=R32(r[0]+0x34u);
r[6]=r[0];
L_1bff8: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c058;}
L_1c000: {uint32_t t=r[3];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c028;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x1c01cu;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c0a0;}
L_1c024: r[3]=R32(r[6]+0x30u);
L_1c028: r[12]=R32(r[6]+0x34u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[12]-0x4u);
r[9]=r[12]-0x8u;
r[0]=R32(r[12]-0x8u);
W32(r[3]+0x4u,r[1]);
r[1]=r[3];
if(!Z){r[1]=r[9];}
if(!Z){W32(r[6]+0x34u,r[1]);}
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[0]);
if(!Z){goto L_1c000;}
L_1c058: r[0]=R32(r[6]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c07c;}
r[12]=R32(r[0]);
r[14]=0x1c070u;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[6]+0x40u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c0d8;}
L_1c07c: r[2]=0x0u;
r[1]=r[2]-0x1u;
W32(r[13],r[2]);
W32(r[13]+0x4u,r[1]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[6]+0x3cu,r[0]);
W32(r[6]+0x40u,r[1]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c0a0: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x1c0b0u;
calli(c,R32(r[1]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c024;}
r[0]=R32(r[6]+0xcu);
r[1]=r[4];
r[2]=R32(r[0]);
r[14]=0x1c0ccu;
calli(c,R32(r[2]+0x18u));
r[3]=R32(r[6]+0x30u);
r[1]=R32(r[6]+0x34u);
goto L_1bff8;
L_1c0d8: r[0]=R32(r[6]+0x3cu);
r[3]=R32(r[0]);
r[14]=0x1c0e8u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[6]+0xcu);}
if(!Z){r[1]=R32(r[6]+0x3cu);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x1c100u;}
if(!Z){calli(c,R32(r[3]+0x1cu));}
goto L_1c07c;
}
void f_1c104(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[0]=R32(r[0]+0x3cu);
r[10]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c13c;}
r[1]=R32(r[0]);
r[14]=0x1c130u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[8]+0x40u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c18c;}
L_1c13c: r[5]=R32(r[8]+0x30u);
r[3]=R32(r[8]+0x34u);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c180;}
L_1c14c: {uint32_t t=r[5];r[4]=R32(t+0);r[6]=R32(t+4);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c174;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x1c168u;
calli(c,R32(r[9]+0x20u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c1b8;}
L_1c170: r[3]=R32(r[8]+0x34u);
L_1c174: r[5]=r[5]+0x8u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c14c;}
L_1c180: r[0]=0x0u;
L_1c184: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c18c: r[2]=R32(r[8]+0x3cu);
r[0]=R32(r[2]+0x2cu);
r[14]=0x1c198u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c13c;}
r[0]=r[10];
r[1]=R32(r[8]+0x3cu);
r[2]=R32(r[8]+0x4u);
r[14]=0x1c1b0u;f_24c24(c);
r[0]=0x1u;
goto L_1c184;
L_1c1b8: r[0]=R32(r[4]+0x2cu);
r[14]=0x1c1c0u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c170;}
r[0]=r[10];
r[1]=r[4];
r[2]=R32(r[8]+0x4u);
r[14]=0x1c1d8u;f_24c24(c);
r[0]=0x1u;
goto L_1c184;
}
void f_1c1e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c210;}
r[1]=R32(r[0]);
r[14]=0x1c204u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x40u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c218;}
L_1c210: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c218: r[2]=R32(r[4]+0x3cu);
r[0]=R32(r[2]+0x28u);
r[5]=R32(r[0]+0x1cu);
r[0]=r[4]+0x44u;
r[14]=0x1c22cu;f_34410(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x1c238u;f_466e8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1c210;}
r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[6]=R32(r[0]);
r[14]=0x1c254u;
calli(c,R32(r[6]+0x0u));
r[6]=r[0];
r[0]=R32(r[4]+0x3cu);
r[9]=R32(r[0]);
r[14]=0x1c268u;
calli(c,R32(r[9]+0x3cu));
r[1]=r[0];
r[0]=r[6];
r[14]=0x1c274u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c210;}
r[1]=r[5];
r[0]=R32(r[4]+0x8u);
r[14]=0x1c288u;f_26020(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x1c294u;f_466e8(c);
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1c2a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_1c2a4;
L_1b998: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[1];
r[5]=r[0];
r[1]=r[3];
if(Z){goto L_1ba38;}
r[0]=(uint32_t)((int32_t)r[2]>>16);
r[0]=(uint32_t)((int32_t)r[3]>>16)-r[0];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1b9f0;}
r[9]=(uint32_t)(int16_t)r[3];
r[2]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=0x1u;}
r[2]=r[9]-r[2];
{uint32_t x=r[2],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ba04;}
L_1b9f0: r[0]=r[4];
r[2]=R32(r[5]+0x4u);
r[14]=0x1b9fcu;f_253e4(c);
L_1b9fc: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1ba04: {uint32_t x=r[2],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1b9f0;}
r[0]=r[1];
r[2]=r[13];
r[1]=R32(r[5]+0x4u);
r[14]=0x1ba1cu;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ba38;}
r[0]=r[4];
r[1]=R32(r[13]);
r[2]=R32(r[5]+0x4u);
r[14]=0x1ba34u;f_42cd0(c);
goto L_1b9fc;
L_1ba38: r[0]=r[4];
r[1]=0x1000u;
r[14]=0x1ba44u;f_42778(c);
goto L_1b9fc;
L_1c2a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[1];
r[14]=0x1c2b8u;f_1c104(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]+0x3cu);
r[2]=R32(r[5]+0x28u);
r[0]=r[4]+0x44u;
r[1]=R32(r[3]+0x2cu);
r[6]=R32(r[2]+0x1cu);
r[14]=0x1c2d8u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c36c;}
L_1c2e0: r[0]=R32(r[4]+0x3cu);
r[1]=R32(r[5]+0x28u);
r[12]=R32(r[0]+0x28u);
r[3]=R32(r[1]+0x1cu);
r[0]=R32(r[12]+0x1cu);
r[14]=(r[3]>>16);
r[12]=(uint32_t)(uint16_t)r[3];
r[3]=(uint32_t)((int32_t)r[3]>>16);
r[9]=r[3]-0x2u;
r[1]=(uint32_t)((int32_t)r[0]>>16);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[14]-0x1u;}
if((N!=V)){r[3]=(uint32_t)(int16_t)r[3];}
if((N!=V)){goto L_1c328;}
r[2]=r[3]+0x2u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[14]+0x1u;}
if((!Z&&N==V)){r[3]=(uint32_t)(int16_t)r[3];}
L_1c328: r[1]=(uint32_t)(int16_t)r[0];
r[0]=(uint32_t)(int16_t)r[12];
r[9]=r[0]-0x2u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[12]-0x1u;}
if((N!=V)){r[0]=(uint32_t)(int16_t)r[2];}
if((N!=V)){goto L_1c354;}
r[2]=r[0]+0x2u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[12]+0x1u;}
if((!Z&&N==V)){r[0]=(uint32_t)(int16_t)r[2];}
L_1c354: r[3]=r[0]|(r[3]<<16);
L_1c358: r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_1b998;
L_1c36c: r[0]=r[4];
r[14]=0x1c374u;f_1c1e0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c2e0;}
r[0]=r[4];
r[1]=r[5];
r[14]=0x1c388u;f_1bb28(c);
r[3]=r[0];
goto L_1c358;
}
void f_1c390(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[4]=r[1];
r[6]=r[0]+0x44u;
r[1]=R32(r[1]+0x2cu);
r[0]=r[0]+0x44u;
r[14]=0x1c3b8u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_1c3dc;}
r[0]=r[4];
r[2]=R32(r[5]+0x4u);
r[3]=0xee9ecu;
r[14]=0x1c3d0u;f_42ab0(c);
L_1c3d0: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c3dc: r[1]=R32(r[4]+0x28u);
r[0]=r[5];
r[8]=R32(r[1]+0x1cu);
r[14]=0x1c3ecu;f_1c1e0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c424;}
r[0]=R32(r[5]+0x3cu);
r[3]=R32(r[0]+0x28u);
r[0]=R32(r[5]+0x8u);
r[1]=R32(r[3]+0x1cu);
r[14]=0x1c408u;f_26020(c);
r[2]=R32(r[5]+0x8u);
r[3]=R32(r[5]+0x4u);
r[1]=r[8];
W32(r[13],r[0]);
r[0]=r[4];
r[14]=0x1c420u;f_d6fc(c);
goto L_1c3d0;
L_1c424: r[0]=r[5];
r[1]=r[4];
r[14]=0x1c430u;f_1bb28(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c4b8;}
r[1]=R32(r[5]+0x4u);
r[2]=r[13]+0xcu;
r[14]=0x1c444u;f_45c44(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c4a8;}
r[2]=R32(r[13]+0xcu);
r[14]=(uint32_t)((int32_t)r[8]>>16);
r[0]=(uint32_t)((int32_t)r[2]>>16)-r[14];
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1c490;}
r[12]=(uint32_t)(int16_t)r[2];
r[9]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=0x1u;}
r[1]=r[12]-r[9];
{uint32_t x=r[1],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c490;}
{uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1c50c;}
L_1c490: r[1]=r[2];
r[0]=r[4];
r[2]=R32(r[5]+0x4u);
r[3]=0xeea10u;
r[14]=0x1c4a4u;f_25608(c);
goto L_1c3d0;
L_1c4a8: r[0]=r[4];
r[1]=0x1000u;
r[14]=0x1c4b4u;f_42778(c);
goto L_1c3d0;
L_1c4b8: r[0]=r[4];
r[1]=0x1000u;
r[14]=0x1c4c4u;f_42778(c);
W32(r[13]+0x4u,r[4]);
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x1c4d8u;
calli(c,R32(r[12]+0x20u));
r[2]=R32(r[5]+0x3cu);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_1c3d0;}
r[1]=R32(r[5]+0x40u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c3d0;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[5]+0x4u);
r[14]=0x1c508u;f_34478(c);
goto L_1c3d0;
L_1c50c: r[1]=r[2];
r[0]=r[4];
r[2]=R32(r[5]+0x4u);
r[3]=0xeea10u;
r[14]=0x1c520u;f_44040(c);
goto L_1c3d0;
}
void f_1c52c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
if(!Z){r[3]=R32(r[4]);}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[4];}
W32(r[13],r[1]);
r[6]=r[2];
if(!Z){r[14]=0x1c55cu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[2]=R32(r[5]+0x3cu);
r[3]=R32(r[13]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_1c5d4;}
L_1c570: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c58c;}
r[0]=r[4];
r[1]=0x1000u;
r[14]=0x1c584u;f_42778(c);
L_1c584: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c58c: r[0]=R32(r[4]+0x2cu);
r[14]=0x1c594u;f_4fe34(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_1c5c4; case 1: goto L_1c584; case 2: goto L_1c5b4; case 3: goto L_1c5c4; case 4: goto L_1c5c4; default: trap(c,0x1c598);}}
goto L_1c584;
L_1c5b4: r[0]=r[5];
r[1]=r[4];
r[14]=0x1c5c0u;f_1c2a4(c);
goto L_1c584;
L_1c5c4: r[0]=r[5];
r[1]=r[4];
r[14]=0x1c5d0u;f_1c390(c);
goto L_1c584;
L_1c5d4: r[9]=R32(r[5]+0x40u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c570;}
r[0]=r[5]+0x44u;
r[14]=0x1c5e8u;f_34424(c);
goto L_1c570;
}
void f_1c5ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[1]);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[0]);
r[14]=0x1c614u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]);
r[2]=R32(r[0]);
r[14]=0x1c630u;
calli(c,R32(r[2]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[5];
r[1]=R32(r[4]);
r[14]=0x1c644u;f_427cc(c);
r[4]=R32(r[4]);
r[0]=R32(r[4]+0x2cu);
r[14]=0x1c650u;f_4fe34(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_1c684; case 1: goto L_1c670; case 2: goto L_1c674; case 3: goto L_1c684; case 4: goto L_1c684; default: trap(c,0x1c654);}}
goto L_1c670;
L_1c670: {uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1c674: r[0]=r[5];
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_1c2a4(c); return;
L_1c684: r[0]=r[5];
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_1c390(c); return;
}
void f_1c694(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[1];
r[5]=r[0];
r[0]=R32(r[1]+0x24u);
r[14]=0x1c6acu;f_4faf4(c);
r[1]=r[5];
r[0]=R32(r[4]+0x24u);
r[14]=0x1c6b8u;f_4fc6c(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x1c6c0u;f_505b4(c);
r[3]=R32(r[5]+0x64u);
r[1]=r[5];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[5]+0x64u,r[0]);}
r[0]=R32(r[4]+0x2cu);
r[14]=0x1c6d8u;f_4fdc8(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0x1c6e0u;f_4fe34(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_1c714; case 1: goto L_1c700; case 2: goto L_1c704; case 3: goto L_1c714; case 4: goto L_1c714; default: trap(c,0x1c6e4);}}
goto L_1c700;
L_1c700: {uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1c704: r[0]=r[5];
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_1c2a4(c); return;
L_1c714: r[0]=r[5];
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_1c390(c); return;
}
void f_1c724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[0]=R32(r[0]+0x3cu);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c760;}
r[1]=R32(r[0]);
r[14]=0x1c754u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x40u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c76c;}
L_1c760: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1c76c: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c760;}
r[2]=R32(r[5]);
r[0]=r[5];
r[14]=0x1c784u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[0],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1c760;}
r[8]=R32(r[4]+0x34u);
r[6]=R32(r[4]+0x30u);
r[9]=r[8]-r[6];
r[0]=(uint32_t)((int32_t)r[9]>>3);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1c760;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[13];}
if(Z){goto L_1c7f0;}
L_1c7b0: W32(r[10],r[5]);
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x1c7c4u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[6]);
r[12]=R32(r[13]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[10]+0x4u,r[0]);
if(Z){goto L_1c840;}
L_1c7d8: r[6]=r[6]+0x8u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c7b0;}
L_1c7e4: r[3]=R32(r[4]+0x34u);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c760;}
L_1c7f0: W32(r[13]+0x8u,r[5]);
r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x1c804u;
calli(c,R32(r[9]+0x20u));
r[3]=R32(r[4]+0x34u);
r[14]=R32(r[4]+0x38u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_1c830;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]+0x8u;
if(!Z){r[2]=R32(r[13]+0x8u);}
if(!Z){W32(r[3]+0x4u,r[0]);}
W32(r[4]+0x34u,r[12]);
if(!Z){W32(r[3],r[2]);}
L_1c830: r[0]=r[4];
r[1]=r[5];
r[14]=0x1c83cu;f_1c694(c);
goto L_1c760;
L_1c840: r[2]=R32(r[6]+0x4u);
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c7d8;}
goto L_1c7e4;
}
void f_1c854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xacu;
r[5]=0xf749cu;
W32(r[13]+0x4u,r[1]);
r[2]=0xf63beu;
r[1]=0x1ca68u;
r[4]=R32(r[5]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x40u,r[4]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0x1c89cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[5]=R32(r[1]+0x34u);
r[4]=R32(r[1]+0x30u);
r[0]=r[5]-r[4];
r[3]=(uint32_t)((int32_t)r[0]>>3);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ca4c;}
r[3]=R32(r[1]+0x60u);
W32(r[13]+0x10u,r[1]);
r[9]=r[13]+0x88u;
r[14]=r[3];
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[4]);
r[6]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=r[12];
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
r[9]=R32(r[14]+0x10u);
W32(r[12]+0x10u,r[9]);
r[12]=R32(r[13]+0x88u);
W32(r[13]+0x1cu,r[12]);
if(Z){goto L_1c980;}
r[0]=R32(r[13]+0x8cu);
W32(r[13]+0x20u,r[0]);
L_1c908: r[14]=R32(r[13]+0x14u);
r[2]=~0x0u;
r[12]=R32(r[14]);
r[0]=R32(r[12]+0x2cu);
W32(r[13]+0x2cu,r[2]);
r[14]=0x1c920u;f_4fe34(c);
r[1]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(Z){goto L_1c950;}
r[1]=0x0u;
L_1c934: r[1]=r[1]+0x1u;
r[3]=r[13]+0x88u;
r[2]=(r[1]<<3);
r[9]=r[3]+r[2];
r[6]=R32(r[9]+0x4u);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c934;}
L_1c950: r[6]=r[1]+0x1u;
r[14]=r[13]+0x88u;
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[14]+(r[6]<<3));
r[12]=R32(r[13]+0x14u);
r[0]=R32(r[1]+0x34u);
r[9]=r[3]-0x1u;
W32(r[14]+(r[6]<<3),r[9]);
r[6]=r[12]+0x8u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[6]);
if(!Z){goto L_1c908;}
L_1c980: r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ca4c;}
r[1]=r[13]+0x88u;
r[0]=0x0u;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0xcu,r[0]);
L_1c99c: r[6]=R32(r[13]+0x24u);
r[3]=R32(r[6]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1ca28;}
r[9]=R32(r[13]+0x8u);
r[14]=r[13]+0x5cu;
r[0]=r[13]+0x7cu;
r[12]=0x1u;
r[2]=R32(r[6]+0x4u);
r[1]=R32(r[9]+0x3cu);
W32(r[13]+0x84u,r[0]);
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x80u,r[14]);
W32(r[13],r[14]);
W32(r[13]+0x2cu,r[12]);
r[0]=R32(r[13]+0x4u);
r[14]=0x1c9e0u;f_10a44(c);
r[2]=R32(r[13]+0x7cu);
r[3]=R32(r[13]+0x80u);
W32(r[13]+0x18u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ca28;}
L_1c9f4: r[12]=R32(r[13]+0x18u);
r[6]=0x1u;
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[12]);
W32(r[13]+0x2cu,r[6]);
r[14]=0x1ca0cu;f_1c724(c);
r[9]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x80u);
r[14]=r[9]+0x8u;
W32(r[13]+0x18u,r[14]);
r[6]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1c9f4;}
L_1ca28: r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x1cu);
r[3]=r[12]+0x1u;
r[2]=r[1]+0x8u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x24u,r[2]);
if(!Z){goto L_1c99c;}
L_1ca4c: r[0]=r[13]+0x28u;
r[14]=0x1ca54u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1ca68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x2cu,r[8]);
r[14]=0x1ca78u;h__Unwind_SjLj_Resume(c);return;
}
void f_1ca84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x3cu);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cab8;}
r[1]=R32(r[0]);
r[14]=0x1caacu;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x40u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1caf0;}
L_1cab8: r[0]=r[4];
r[14]=0x1cac0u;f_1bfe0(c);
L_1cac0: r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cae8;}
r[12]=R32(r[0]);
r[14]=0x1cad8u;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[4]+0x40u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_1cae8: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1caf0: r[0]=r[4]+0x44u;
r[1]=R32(r[4]+0x3cu);
r[14]=0x1cafcu;f_3470c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cb3c;}
r[6]=R32(r[4]+0x30u);
r[0]=R32(r[4]+0x34u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cb30;}
L_1cb14: r[1]=r[6];
r[0]=r[4];
r[14]=0x1cb20u;f_1c5ec(c);
r[2]=R32(r[4]+0x34u);
r[6]=r[6]+0x8u;
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cb14;}
L_1cb30: r[0]=r[4];
r[1]=r[4]+0x3cu;
r[14]=0x1cb3cu;f_1c5ec(c);
L_1cb3c: r[0]=r[4];
r[1]=r[5];
r[14]=0x1cb48u;f_1c854(c);
goto L_1cac0;
}
void f_1cb4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[5]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x20u);
r[4]=r[0];
W32(r[0]+0x8u,r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
W32(r[0]+0x4u,r[12]);
W32(r[13],r[3]);
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[5];}
if(!Z){r[3]=R32(r[5]);}
r[6]=r[1];
r[8]=r[2];
if(!Z){r[14]=0x1cb94u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[1]=R32(r[13]+0x24u);
W32(r[4]+0x60u,r[6]);
W32(r[4]+0xcu,r[1]);
r[1]=r[5];
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=0x2u;
W32(r[4]+0x64u,r[0]);
r[0]=r[4]+0x44u;
W32(r[4]+0x3cu,r[2]);
W32(r[4]+0x40u,r[3]);
r[14]=0x1cbc4u;f_34430(c);
r[3]=R32(r[4]+0x30u);
r[0]=r[4];
r[1]=r[8];
W32(r[4]+0x34u,r[3]);
r[14]=0x1cbd8u;f_1c854(c);
r[0]=r[4];
r[1]=r[5];
r[14]=0x1cbe4u;f_1c694(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1cbf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeea38u;
return;
}
void f_1cbfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x148u);
r[2]=R32(r[0]+0x1d4u);
W32(r[0]+0x14cu,r[3]);
r[0]=R32(r[0]+0x1d8u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=r[0]-r[2];
r[1]=r[12]-0x10u;
r[3]=r[2]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[1]>>4);
r[12]=~0x0u;
r[1]=r[9]&0x7u;
W32(r[2]+0xcu,r[12]);
if(Z){return;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ccc0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ccac;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cca0;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cc94;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cc88;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cc7c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0xcu,r[12]);}
if(!Z){r[3]=r[3]+0x10u;}
W32(r[3]+0xcu,r[12]);
r[3]=r[3]+0x10u;
L_1cc7c: r[2]=~0x0u;
W32(r[3]+0xcu,r[2]);
r[3]=r[3]+0x10u;
L_1cc88: r[9]=~0x0u;
W32(r[3]+0xcu,r[9]);
r[3]=r[3]+0x10u;
L_1cc94: r[1]=~0x0u;
W32(r[3]+0xcu,r[1]);
r[3]=r[3]+0x10u;
L_1cca0: r[12]=~0x0u;
W32(r[3]+0xcu,r[12]);
r[3]=r[3]+0x10u;
L_1ccac: r[2]=~0x0u;
W32(r[3]+0xcu,r[2]);
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_1ccc0: r[9]=~0x0u;
W32(r[3]+0xcu,r[9]);
W32(r[3]+0x1cu,r[9]);
W32(r[3]+0x2cu,r[9]);
W32(r[3]+0x3cu,r[9]);
W32(r[3]+0x4cu,r[9]);
W32(r[3]+0x5cu,r[9]);
W32(r[3]+0x6cu,r[9]);
W32(r[3]+0x7cu,r[9]);
r[3]=r[3]+0x80u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ccc0;}
return;
}
void f_1ccf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[1];
r[5]=r[0];
r[8]=r[3];
r[3]=R32(r[1]);
r[1]=R32(r[0]+0x2cu);
r[0]=r[4];
r[6]=r[2];
r[14]=0x1cd24u;
calli(c,R32(r[3]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cd40;}
r[0]=r[5];
r[1]=0x1000u;
r[14]=0x1cd38u;f_42778(c);
L_1cd38: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1cd40: r[0]=r[5];
r[1]=r[6];
r[14]=0x1cd4cu;f_457a8(c);
{uint32_t x=r[0],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1cd6c;}
r[0]=r[5];
r[1]=r[6];
r[2]=r[8];
r[3]=0xeea4cu;
r[14]=0x1cd68u;f_25608(c);
goto L_1cd38;
L_1cd6c: r[0]=r[5];
r[1]=r[4];
r[2]=r[8];
r[3]=0xeea70u;
r[14]=0x1cd80u;f_42ab0(c);
goto L_1cd38;
}
void f_1cd8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0xcu;
r[4]=r[1];
r[5]=R32(r[0]+0x20cu);
r[1]=R32(r[1]);
r[6]=r[0];
r[0]=r[4];
r[8]=r[2];
r[14]=0x1cdbcu;
calli(c,R32(r[1]+0x3cu));
r[3]=r[13]+0x8u;
r[1]=r[8];
r[2]=r[0];
r[0]=r[13]+0x4u;
W32(r[13],r[0]);
r[0]=r[5];
r[14]=0x1cdd8u;f_1fc74(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[2],y=(r[3]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_1ce20;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x1cdf8u;
calli(c,R32(r[9]+0x3cu));
r[2]=R32(r[6]+0x210u);
r[3]=R32(r[6]+0x20cu);
r[1]=r[0];
r[0]=r[8];
r[14]=0x1ce0cu;f_d00c(c);
r[2]=R32(r[6]+0x210u);
r[1]=r[0];
r[0]=r[4];
r[14]=0x1ce1cu;f_42cd0(c);
r[0]=0x1u;
L_1ce20: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1ce2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x218u);
r[8]=r[2];
r[6]=r[1];
r[1]=r[8];
r[2]=R32(r[0]);
r[14]=0x1ce5cu;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[6]);
r[4]=r[0];
r[0]=r[6];
r[14]=0x1ce70u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[4];
r[14]=0x1ce7cu;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ce94;}
L_1ce84: r[0]=0x0u;
L_1ce88: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1ce94: r[1]=r[8];
r[0]=R32(r[5]+0x218u);
r[14]=0x1cea0u;f_26020(c);
r[4]=r[0];
r[0]=R32(r[5]+0x214u);
r[14]=0x1ceacu;f_1940c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ced4;}
L_1ceb4: r[0]=r[6];
r[2]=R32(r[5]+0x218u);
r[3]=R32(r[5]+0x210u);
r[1]=r[8];
W32(r[13],r[4]);
r[14]=0x1ceccu;f_d6fc(c);
r[0]=0x1u;
goto L_1ce88;
L_1ced4: r[0]=R32(r[5]+0x214u);
r[1]=r[4];
r[2]=0x6u;
r[14]=0x1cee4u;f_19dac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ceb4;}
goto L_1ce84;
}
void f_1cef0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x148u);
r[9]=R32(r[0]+0x14cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d0f8;}
r[12]=r[9]-r[2];
r[3]=r[12]-0x14u;
r[12]=0xccccccdu;
r[3]=(r[3]>>2);
r[3]=r[3]*r[12];
r[12]=r[3]&0x7u;
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d368;}
L_1cf2c: r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d0f8;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d00c;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cff4;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cfe4;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cfd4;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cfc4;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cfa8;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1cf8c;}
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cf88;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1cf88: r[2]=r[2]+0x14u;
L_1cf8c: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cfa4;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1cfa4: r[2]=r[2]+0x14u;
L_1cfa8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cfc0;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1cfc0: r[2]=r[2]+0x14u;
L_1cfc4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d3ac;}
L_1cfd0: r[2]=r[2]+0x14u;
L_1cfd4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d3bc;}
L_1cfe0: r[2]=r[2]+0x14u;
L_1cfe4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d3cc;}
L_1cff0: r[2]=r[2]+0x14u;
L_1cff4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d3dc;}
r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d0f8;}
L_1d00c: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d024;}
r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d024: r[2]=r[2]+0x14u;
r[12]=r[2];
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d044;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d044: r[2]=r[2]+0x14u;
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d060;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d060: r[3]=R32(r[12]+0x28u);
r[2]=r[12]+0x28u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d07c;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d07c: r[3]=R32(r[12]+0x3cu);
r[2]=r[12]+0x3cu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d098;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d098: r[3]=R32(r[12]+0x50u);
r[2]=r[12]+0x50u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d0b4;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d0b4: r[3]=R32(r[12]+0x64u);
r[2]=r[12]+0x64u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d0d0;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d0d0: r[3]=R32(r[12]+0x78u);
r[2]=r[12]+0x78u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d0ec;}
r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
L_1d0ec: r[2]=r[12]+0x8cu;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d00c;}
L_1d0f8: r[12]=R32(r[0]+0x1d4u);
r[0]=R32(r[0]+0x1d8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_1d108: r[3]=r[0]-r[12];
r[2]=r[3]-0x10u;
r[3]=R32(r[12]);
r[9]=(r[2]>>4);
r[2]=r[9]&0x7u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x8u,r[3]);}
if(Z){r[14]=~0x0u;}
r[3]=r[12]+0x10u;
if(Z){W32(r[12]+0x4u,r[14]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d260;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d238;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d218;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d1f8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d1d8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d1b8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d198;}
r[9]=R32(r[12]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[14]);}
r[3]=r[3]+0x10u;
L_1d198: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1d1b8: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1d1d8: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1d1f8: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1d218: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
L_1d238: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[9]);}
if(Z){W32(r[3]+0x4u,r[12]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_1d260: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d394;}
L_1d26c: r[9]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[2]+0x10u);
if(Z){r[14]=R32(r[2]+0x8u);}
r[3]=R32(r[2]+0x20u);
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[2]+0x4u,r[14]);}
if(Z){W32(r[2]+0x8u,r[9]);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x10u;
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x4u,r[14]);}
if(Z){W32(r[9]+0x8u,r[12]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x20u;
r[9]=R32(r[2]+0x30u);
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[12]+0x8u,r[3]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x30u;
r[3]=R32(r[2]+0x40u);
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[12]+0x4u,r[14]);}
if(Z){W32(r[12]+0x8u,r[9]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x40u;
r[12]=R32(r[2]+0x50u);
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x4u,r[14]);}
if(Z){W32(r[9]+0x8u,r[3]);}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x50u;
r[3]=R32(r[2]+0x60u);
if(Z){r[14]=R32(r[9]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[14]=~0x0u;}
if(Z){W32(r[9]+0x8u,r[12]);}
if(Z){W32(r[9]+0x4u,r[14]);}
r[12]=r[2]+0x60u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[12]+0x8u);}
if(Z){{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[12]+0x8u,r[3]);}
if(Z){r[14]=~0x0u;}
r[3]=r[2]+0x70u;
if(Z){W32(r[12]+0x4u,r[14]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d26c;}
goto L_1d394;
L_1d368: r[14]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cf2c;}
L_1d374: r[12]=R32(r[0]+0x1d4u);
r[0]=R32(r[0]+0x1d8u);
r[9]=~0x0u;
W32(r[2]+0x8u,r[3]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[2];W32(t+0,r[3]);W32(t+4,r[9]);}
if(!Z){goto L_1d108;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_1d394: r[12]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=~0x0u;}
if(Z){W32(r[3]+0x8u,r[2]);}
if(Z){W32(r[3]+0x4u,r[12]);}
goto L_1d26c;
L_1d3ac: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cfd0;}
goto L_1d374;
L_1d3bc: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cfe0;}
goto L_1d374;
L_1d3cc: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1cff0;}
goto L_1d374;
L_1d3dc: r[12]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d374;}
r[2]=r[2]+0x14u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d00c;}
goto L_1d0f8;
}
void f_1d3fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[3]=R32(r[1]);
r[4]=r[0];
r[14]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1d42c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1da3c;}
L_1d42c: r[12]=R32(r[4]+0x14cu);
r[1]=R32(r[4]+0x148u);
r[2]=0xcccccccdu;
r[5]=r[12];
r[0]=r[12]-r[1];
r[3]=(uint32_t)((int32_t)r[0]>>2);
r[6]=r[3]*r[2];
{uint32_t x=r[6],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d5fc;}
r[9]=r[12]-r[1];
r[0]=r[9]-0x14u;
r[2]=0xccccccdu;
r[3]=(r[0]>>2);
r[0]=R32(r[1]);
r[9]=r[3]*r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
if(Z){goto L_1da00;}
L_1d47c: r[3]=r[1]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d5fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d574;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d55c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d54c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d530;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d514;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d4f8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d4dc;}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d4d8;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d4d8: r[3]=r[1]+0x28u;
L_1d4dc: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d4f4;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d4f4: r[3]=r[3]+0x14u;
L_1d4f8: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d510;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d510: r[3]=r[3]+0x14u;
L_1d514: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d52c;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d52c: r[3]=r[3]+0x14u;
L_1d530: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d548;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d548: r[3]=r[3]+0x14u;
L_1d54c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1da10;}
L_1d558: r[3]=r[3]+0x14u;
L_1d55c: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1da20;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d5fc;}
L_1d574: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d920;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d93c;}
L_1d590: r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d958;}
L_1d5a0: r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d974;}
L_1d5b0: r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d990;}
L_1d5c0: r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d9ac;}
L_1d5d0: r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d9c8;}
L_1d5e0: r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d9e4;}
L_1d5f0: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d574;}
L_1d5fc: r[0]=r[13]+0x14u;
r[3]=~0x0u;
r[9]=0x0u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=R32(r[4]+0x150u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d660;}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d654;}
r[5]=r[13];
r[1]=0x6u;
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x10u,r[9]);
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[5]=R32(r[13]+0x10u);
W32(r[12]+0x10u,r[5]);
L_1d654: r[5]=r[12];
r[12]=r[12]+0x14u;
W32(r[4]+0x14cu,r[12]);
L_1d660: r[1]=R32(r[4]+0x1d4u);
r[0]=R32(r[4]+0x1d8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[12]=r[0]-r[1];
r[3]=R32(r[1]);
r[2]=r[12]-0x10u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[2]>>4);
r[2]=r[9]&0x7u;
if(!Z){goto L_1d6a4;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1d6a4: r[3]=r[1]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d7ec;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d7c0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d79c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d778;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d754;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d730;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d70c;}
r[9]=R32(r[1]+0x10u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d70c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d730: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d754: r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d778: r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d79c: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1d7c0: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[5]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[5]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
L_1d7ec: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d804;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1da48;}
L_1d804: r[12]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
r[1]=r[2]+0x10u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x10u);
if(Z){W32(r[2]+0xcu,r[6]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d850;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1d850: r[12]=R32(r[2]+0x20u);
r[1]=r[2]+0x20u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x30u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x30u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d89c;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1d89c: r[12]=R32(r[2]+0x40u);
r[1]=r[2]+0x40u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=R32(r[2]+0x50u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x50u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d8e8;}
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1d8e8: r[3]=R32(r[2]+0x60u);
r[1]=r[2]+0x60u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[5]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[5]+0x10u,r[3]);}
r[3]=r[2]+0x70u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d7ec;}
L_1d918: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1d920: r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[9]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d590;}
L_1d93c: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[0]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5a0;}
L_1d958: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5b0;}
L_1d974: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[9]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5c0;}
L_1d990: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[0]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5d0;}
L_1d9ac: r[9]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5e0;}
L_1d9c8: r[0]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[9]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d5f0;}
L_1d9e4: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d574;}
goto L_1d5fc;
L_1da00: r[3]=R32(r[1]+0x8u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d47c;}
goto L_1d918;
L_1da10: r[9]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d558;}
goto L_1d918;
L_1da20: r[0]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1d918;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d574;}
goto L_1d5fc;
L_1da3c: {uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1d918;}
goto L_1d42c;
L_1da48: r[12]=R32(r[5]+0x10u);
r[1]=r[12]+0x1u;
W32(r[5]+0x10u,r[1]);
W32(r[3]+0xcu,r[6]);
goto L_1d804;
}
void f_1da64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[2]);
r[4]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1daa0;}
r[1]=R32(r[0]);
r[14]=0x1da90u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[4]);}
if(Z){goto L_1dae0;}
L_1daa0: r[4]=R32(r[4]+0x8u);
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dad0;}
r[0]=r[3]-0x3u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_1db00;}
r[0]=r[4];
r[1]=r[5];
r[14]=0x1dac8u;f_14744(c);
L_1dac8: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1dad0: r[0]=r[4];
r[14]=0x1dad8u;f_148cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_1db2c;}
L_1dae0: r[9]=R32(r[1]+0x28u);
r[0]=r[5];
r[1]=r[1]+0xcu;
r[3]=R32(r[13]+0x14u);
r[2]=R32(r[9]+0x1cu);
r[14]=0x1daf8u;f_1ccf4(c);
r[0]=0x1u;
goto L_1dac8;
L_1db00: r[0]=r[4];
r[14]=0x1db08u;f_1473c(c);
r[2]=0xeeab0u;
r[3]=0x0u;
W32(r[13],r[2]);
r[2]=R32(r[13]+0x14u);
r[1]=r[0];
r[0]=r[5];
r[14]=0x1db24u;f_15380(c);
r[0]=0x1u;
goto L_1dac8;
L_1db2c: r[0]=r[4];
r[14]=0x1db34u;f_14888(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1db5c;}
r[14]=0x1db40u;f_3a75c(c);
r[1]=r[4];
r[3]=R32(r[13]+0x14u);
r[2]=r[0];
r[0]=r[5];
r[14]=0x1db54u;f_1ccf4(c);
r[0]=0x1u;
goto L_1dac8;
L_1db5c: r[0]=r[5];
r[1]=0x1000u;
r[14]=0x1db68u;f_42778(c);
r[0]=0x1u;
goto L_1dac8;
}
void f_1db74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=R32(r[0]);
r[5]=r[1];
r[8]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[3];
if(Z){goto L_1dbb4;}
r[1]=R32(r[0]);
r[14]=0x1dba8u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dbcc;}
L_1dbb4: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dc20;}
L_1dbc0: r[0]=0xffffd8f0u;
L_1dbc4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1dbcc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dbc0;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x1dbe8u;
calli(c,R32(r[2]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dbc0;}
r[9]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[8]+0x2cu);
r[14]=0x1dc04u;
calli(c,R32(r[9]+0x2cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dbc0;}
r[0]=r[4];
r[1]=r[6];
r[14]=0x1dc18u;f_457a8(c);
r[0]=0x0u-r[0];
goto L_1dbc4;
L_1dc20: r[1]=0x0u;
r[14]=0x1dc28u;f_1472c(c);
r[3]=r[0]-r[5];
r[12]=(r[3]<<1);
r[0]=(r[3]<<3);
r[5]=r[12]+r[0];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1dbc0;}
r[0]=R32(r[4]+0x8u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dc98;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dcf8;}
r[12]=r[3]-0x2u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_1dc78;}
r[14]=0x1dc68u;f_1473c(c);
r[1]=r[6];
r[14]=0x1dc70u;f_466e8(c);
r[0]=r[5]-r[0];
goto L_1dbc4;
L_1dc78: {uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dbc0;}
r[14]=0x1dc84u;f_1473c(c);
r[1]=r[6];
r[14]=0x1dc8cu;f_466e8(c);
r[3]=r[5]+0x6u;
r[0]=r[3]-r[0];
goto L_1dbc4;
L_1dc98: r[14]=0x1dc9cu;f_148cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1dcb8;}
r[1]=R32(r[4]);
r[14]=0x1dcb0u;
calli(c,R32(r[1]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dcc4;}
L_1dcb8: r[0]=0xffffd8f0u;
r[0]=r[0]+r[5];
goto L_1dbc4;
L_1dcc4: r[2]=R32(r[4]);
r[0]=r[4];
r[1]=R32(r[8]+0x2cu);
r[14]=0x1dcd8u;
calli(c,R32(r[2]+0x2cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dcb8;}
r[0]=r[4];
r[1]=r[6];
r[14]=0x1dcecu;f_457a8(c);
r[0]=0x0u-r[0];
r[0]=r[0]+r[5];
goto L_1dbc4;
L_1dcf8: r[14]=0x1dcfcu;f_1473c(c);
r[1]=r[6];
r[14]=0x1dd04u;f_466e8(c);
r[9]=r[5]+0x3u;
r[0]=r[9]-r[0];
goto L_1dbc4;
}
void f_1dd14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x8u;
r[12]=r[0]+0x148u;
W32(r[0]+0x20cu,r[2]);
W32(r[0]+0x210u,r[1]);
r[2]=R32(r[13]+0xcu);
W32(r[0]+0x218u,r[3]);
r[1]=R32(r[13]+0x8u);
r[3]=0xf8034u;
W32(r[0]+0x148u,r[9]);
W32(r[0]+0x14cu,r[9]);
W32(r[0]+0x150u,r[12]);
r[9]=r[0]+0x154u;
r[12]=r[0]+0x1d4u;
r[14]=0x0u;
W32(r[0]+0x1d4u,r[9]);
W32(r[0]+0x1d8u,r[9]);
W32(r[0]+0x1dcu,r[12]);
r[9]=r[0]+0x1e0u;
r[12]=r[0]+0x200u;
W8(r[0]+0x4u,r[14]);
W32(r[0]+0x200u,r[9]);
W32(r[0]+0x204u,r[9]);
W32(r[0]+0x208u,r[12]);
W32(r[0]+0x214u,r[2]);
W32(r[0]+0x21cu,r[14]);
W32(r[0]+0x220u,r[1]);
W32(r[0],r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_1dd94(CPU*);
void g_1dd94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
r[3]=R32(r[1]);
r[8]=r[0];
r[0]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_1ddc8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_1e27c;}
L_1ddc8: r[5]=0x0u;
r[4]=r[5]-0x1u;
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x30u,r[5]);
W32(r[13]+0x38u,r[0]);
r[14]=0x1dde0u;f_1473c(c);
r[12]=R32(r[8]+0x14cu);
r[4]=R32(r[8]+0x148u);
r[2]=0xcccccccdu;
W32(r[13]+0xcu,r[12]);
r[1]=r[12]-r[4];
W32(r[13]+0x14u,r[0]);
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
if(Z){goto L_1dfd8;}
r[11]=r[12]-r[4];
r[3]=r[11]-0x14u;
r[2]=0xccccccdu;
r[9]=(r[3]>>2);
r[1]=R32(r[13]+0x30u);
r[11]=R32(r[4]);
r[5]=r[9]*r[2];
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0x38u);
r[2]=r[5]&0x7u;
if(Z){goto L_1e31c;}
L_1de40: r[3]=r[0]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dfd8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1df50;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1df2c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1df10;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1def4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ded8;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1debc;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dea0;}
r[9]=R32(r[0]+0x14u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1de9c;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1de9c: r[3]=r[0]+0x28u;
L_1dea0: r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1deb8;}
r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1deb8: r[3]=r[3]+0x14u;
L_1debc: r[5]=R32(r[3]);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ded4;}
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1ded4: r[3]=r[3]+0x14u;
L_1ded8: r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1def0;}
r[0]=R32(r[3]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1def0: r[3]=r[3]+0x14u;
L_1def4: r[11]=R32(r[3]);
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df0c;}
r[5]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1df0c: r[3]=r[3]+0x14u;
L_1df10: r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df28;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1df28: r[3]=r[3]+0x14u;
L_1df2c: r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df44;}
r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
L_1df44: r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1dfd8;}
L_1df50: r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e220;}
L_1df5c: r[5]=R32(r[3]+0x14u);
r[0]=r[3]+0x14u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e240;}
r[2]=R32(r[3]+0x28u);
r[0]=r[3]+0x28u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e25c;}
L_1df7c: r[5]=R32(r[3]+0x3cu);
r[0]=r[3]+0x3cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e290;}
L_1df8c: r[2]=R32(r[3]+0x50u);
r[0]=r[3]+0x50u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e2ac;}
L_1df9c: r[5]=R32(r[3]+0x64u);
r[0]=r[3]+0x64u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e2c8;}
L_1dfac: r[2]=R32(r[3]+0x78u);
r[0]=r[3]+0x78u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e2e4;}
L_1dfbc: r[5]=R32(r[3]+0x8cu);
r[0]=r[3]+0x8cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e300;}
L_1dfcc: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df50;}
L_1dfd8: r[0]=r[13]+0x30u;
r[14]=R32(r[8]+0x150u);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[3]=r[13]+0x1cu;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_1e030;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e024;}
r[1]=0x0u;
r[9]=r[3];
r[2]=r[1]+0x6u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[2]);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[3]=R32(r[13]+0x2cu);
W32(r[12]+0x10u,r[3]);
L_1e024: W32(r[13]+0xcu,r[12]);
r[12]=r[12]+0x14u;
W32(r[8]+0x14cu,r[12]);
L_1e030: r[11]=R32(r[13]+0xcu);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12]-r[4];}
if(!Z){r[2]=0xcccccccdu;}
if(!Z){r[3]=(uint32_t)((int32_t)r[3]>>2);}
if(Z){r[3]=~0x0u;}
if(Z){W32(r[13]+0x8u,r[3]);}
if(!Z){r[3]=r[3]*r[2];}
if(!Z){r[3]=r[3]-0x1u;}
if(!Z){W32(r[13]+0x8u,r[3]);}
L_1e058: r[0]=R32(r[8]+0x204u);
r[14]=R32(r[8]+0x200u);
r[11]=~0x0u;
r[5]=0x0u;
r[1]=r[0]-r[14];
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x10u,r[5]);
L_1e074: {uint32_t x=r[5],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1e164;}
L_1e07c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1e284;}
r[1]=R32(r[8]+0x1d4u);
r[0]=(r[11]<<4);
r[12]=r[0]+r[1];
r[3]=R32(r[12]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1e0bc;}
r[2]=R32(r[8]+0x148u);
r[4]=(r[3]<<2);
r[3]=(r[3]<<4);
r[9]=r[4]+r[3];
r[4]=r[9]+r[2];
r[6]=R32(r[4]+0x10u);
r[5]=r[6]-0x1u;
W32(r[4]+0x10u,r[5]);
L_1e0bc: r[3]=r[13]+0x30u;
r[5]=0x0u;
r[6]=~0x0u;
W32(r[12]+0xcu,r[6]);
W32(r[12]+0x4u,r[6]);
W32(r[12]+0x8u,r[5]);
W32(r[0]+r[1],r[5]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=R32(r[13]+0x8u);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[8];
r[1]=R32(r[13]+0xcu);
W32(r[12]+0xcu,r[9]);
r[4]=R32(r[14]+(r[11]<<2));
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[1];}
if(!Z){r[1]=R32(r[1]+0x10u);}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){W32(r[2]+0x10u,r[1]);}
r[1]=r[4];
r[14]=0x1e110u;f_427cc(c);
r[2]=R32(r[4]+0x28u);
r[14]=R32(r[8]+0x210u);
r[3]=R32(r[8]+0x21cu);
r[0]=r[4];
r[1]=R32(r[2]+0x1cu);
r[2]=r[13]+0x30u;
W32(r[13],r[14]);
r[14]=0x1e130u;f_1da64(c);
r[12]=R32(r[13]+0x10u);
r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if((!Z&&N==V)){goto L_1e284;}
r[0]=R32(r[8]+0x204u);
r[14]=R32(r[8]+0x200u);
r[12]=0x0u;
r[11]=r[6];
r[1]=r[0]-r[14];
W32(r[13]+0x18u,r[12]);
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1e07c;}
L_1e164: r[4]=R32(r[14]+(r[5]<<2));
r[3]=R32(r[4]+0x2cu);
r[9]=R32(r[3]+0xb4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[3]+0xc8u);}
if((Z||N!=V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_1e218;}
r[14]=R32(r[8]+0x1d4u);
r[6]=(r[5]<<4);
r[2]=R32(r[4]+0x28u);
r[0]=r[6]+r[14];
r[3]=R32(r[0]+0xcu);
r[10]=R32(r[2]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=0x0u;}
if((N!=V)){goto L_1e1c0;}
r[1]=R32(r[8]+0x148u);
r[9]=(r[3]<<2);
r[14]=(r[3]<<4);
r[12]=r[9]+r[14];
r[2]=r[12]+r[1];
r[6]=R32(r[2]+0x10u);
r[1]=r[6]-0x1u;
L_1e1c0: r[2]=R32(r[8]+0x20cu);
r[6]=R32(r[8]+0x218u);
r[3]=r[10];
W32(r[13],r[2]);
r[2]=r[4];
W32(r[13]+0x4u,r[6]);
r[14]=0x1e1dcu;f_1db74(c);
r[3]=R32(r[8]+0x20cu);
r[1]=R32(r[13]+0x10u);
r[2]=r[4];
W32(r[13],r[3]);
r[3]=r[10];
r[6]=r[0];
r[0]=R32(r[8]+0x218u);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x30u;
r[14]=0x1e204u;f_1db74(c);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1e32c;}
L_1e20c: r[9]=R32(r[8]+0x204u);
r[14]=R32(r[8]+0x200u);
r[1]=r[9]-r[14];
L_1e218: r[5]=r[5]+0x1u;
goto L_1e074;
L_1e220: r[11]=R32(r[3]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df5c;}
L_1e22c: r[14]=~0x0u;
r[12]=0x0u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0xcu,r[12]);
goto L_1e058;
L_1e240: r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[2]=R32(r[3]+0x28u);
r[0]=r[3]+0x28u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df7c;}
L_1e25c: r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[5]=R32(r[3]+0x3cu);
r[0]=r[3]+0x3cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df8c;}
goto L_1e290;
L_1e27c: {uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ddc8;}
L_1e284: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1e290: r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[2]=R32(r[3]+0x50u);
r[0]=r[3]+0x50u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df9c;}
L_1e2ac: r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[5]=R32(r[3]+0x64u);
r[0]=r[3]+0x64u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dfac;}
L_1e2c8: r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[2]=R32(r[3]+0x78u);
r[0]=r[3]+0x78u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dfbc;}
L_1e2e4: r[11]=R32(r[0]+0x8u);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[5]=R32(r[3]+0x8cu);
r[0]=r[3]+0x8cu;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1dfcc;}
L_1e300: r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e22c;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1df50;}
goto L_1dfd8;
L_1e31c: r[5]=R32(r[4]+0x8u);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1de40;}
goto L_1e22c;
L_1e32c: r[1]=R32(r[13]+0x14u);
r[0]=r[10];
r[14]=0x1e338u;f_466e8(c);
r[1]=R32(r[13]+0x18u);
r[12]=~r[11];
r[12]=(r[12]>>31);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e20c;}
r[3]=R32(r[8]+0x204u);
r[14]=R32(r[8]+0x200u);
r[11]=r[5];
r[5]=r[5]+0x1u;
r[1]=r[3]-r[14];
W32(r[13]+0x18u,r[0]);
goto L_1e074;
}
void f_1dd94(CPU*c){o_1dd94(c);}
void f_1e378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[5]=r[0];
if(!Z){r[3]=R32(r[4]);}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[4];}
if(!Z){r[14]=0x1e3a0u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
r[12]=R32(r[5]+0x14cu);
r[1]=R32(r[5]+0x148u);
r[2]=0xcccccccdu;
r[9]=r[12];
r[6]=r[12]-r[1];
r[3]=(uint32_t)((int32_t)r[6]>>2);
r[6]=r[3]*r[2];
{uint32_t x=r[6],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e594;}
r[2]=r[12]-r[1];
r[3]=r[2]-0x14u;
r[2]=0xccccccdu;
r[3]=(r[3]>>2);
r[3]=r[3]*r[2];
r[2]=r[3]&0x7u;
r[3]=R32(r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e90c;}
L_1e3f0: r[3]=r[1]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e594;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e4dc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e4c4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e4b4;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e4a4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e488;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e46c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e450;}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e44c;}
r[3]=R32(r[3]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e44c: r[3]=r[1]+0x28u;
L_1e450: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e468;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e468: r[3]=r[3]+0x14u;
L_1e46c: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e484;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e484: r[3]=r[3]+0x14u;
L_1e488: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4a0;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e4a0: r[3]=r[3]+0x14u;
L_1e4a4: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e91c;}
L_1e4b0: r[3]=r[3]+0x14u;
L_1e4b4: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e92c;}
L_1e4c0: r[3]=r[3]+0x14u;
L_1e4c4: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e93c;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e594;}
L_1e4dc: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4f4;}
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e4f4: r[2]=R32(r[3]+0x14u);
r[1]=r[3]+0x14u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e510;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e510: r[2]=R32(r[3]+0x28u);
r[1]=r[3]+0x28u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e52c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e52c: r[2]=R32(r[3]+0x3cu);
r[1]=r[3]+0x3cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e548;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e548: r[2]=R32(r[3]+0x50u);
r[1]=r[3]+0x50u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e89c;}
r[2]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e8b8;}
L_1e568: r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e8d4;}
L_1e578: r[2]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e8f0;}
L_1e588: r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4dc;}
L_1e594: W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x14u;
r[14]=0x0u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x14u,r[4]);
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=R32(r[5]+0x150u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e5f4;}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e5e8;}
W32(r[13]+0x10u,r[14]);
r[14]=r[13];
r[1]=0x4u;
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[9]=R32(r[13]+0x10u);
W32(r[12]+0x10u,r[9]);
L_1e5e8: r[9]=r[12];
r[12]=r[12]+0x14u;
W32(r[5]+0x14cu,r[12]);
L_1e5f4: r[1]=R32(r[5]+0x1d4u);
r[0]=R32(r[5]+0x1d8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[3]=r[0]-r[1];
r[2]=r[3]-0x10u;
r[3]=R32(r[1]);
r[12]=(r[2]>>4);
r[2]=r[12]&0x7u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e958;}
r[3]=r[1]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e62c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e768;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e73c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e718;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e6f4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e6d0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e6ac;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e688;}
r[2]=R32(r[1]+0x10u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e688: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e6ac: r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e6d0: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e6f4: r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e718: r[12]=R32(r[3]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
L_1e73c: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x8u);}
if(Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[9]+0x10u);}
if(Z){r[2]=r[2]+0x1u;}
if(Z){W32(r[9]+0x10u,r[2]);}
if(Z){W32(r[3]+0xcu,r[6]);}
r[3]=r[3]+0x10u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
L_1e768: r[2]=R32(r[3]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e780;}
r[1]=R32(r[3]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e980;}
L_1e780: r[1]=R32(r[3]+0x10u);
r[2]=r[3]+0x10u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x10u;
if(Z){r[3]=R32(r[2]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=R32(r[2]+0x10u);
if(Z){W32(r[2]+0xcu,r[6]);}
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e7cc;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1e7cc: r[12]=R32(r[2]+0x20u);
r[1]=r[2]+0x20u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=R32(r[2]+0x30u);
if(Z){W32(r[1]+0xcu,r[6]);}
r[1]=r[2]+0x30u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e818;}
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1e818: r[3]=R32(r[2]+0x40u);
r[1]=r[2]+0x40u;
r[12]=R32(r[2]+0x50u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x50u;
if(!Z){goto L_1e864;}
r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
if(Z){W32(r[1]+0xcu,r[6]);}
L_1e864: r[3]=R32(r[2]+0x60u);
r[1]=r[2]+0x60u;
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x8u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=r[2]+0x70u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e768;}
L_1e894: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1e89c: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[2]=R32(r[3]+0x64u);
r[1]=r[3]+0x64u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e568;}
L_1e8b8: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[2]=R32(r[3]+0x78u);
r[1]=r[3]+0x78u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e578;}
L_1e8d4: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[2]=R32(r[3]+0x8cu);
r[1]=r[3]+0x8cu;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e588;}
L_1e8f0: r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[3]=r[3]+0xa0u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4dc;}
goto L_1e594;
L_1e90c: r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e3f0;}
goto L_1e894;
L_1e91c: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4b0;}
goto L_1e894;
L_1e92c: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4c0;}
goto L_1e894;
L_1e93c: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1e894;}
r[3]=r[3]+0x14u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e4dc;}
goto L_1e594;
L_1e958: r[12]=R32(r[1]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[9]+0x10u);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W32(r[9]+0x10u,r[3]);}
r[3]=r[1]+0x10u;
if(Z){W32(r[1]+0xcu,r[6]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1e62c;}
goto L_1e894;
L_1e980: r[2]=R32(r[9]+0x10u);
r[12]=r[2]+0x1u;
W32(r[9]+0x10u,r[12]);
W32(r[3]+0xcu,r[6]);
goto L_1e780;
}
void o_1e99c(CPU*);
void g_1e99c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[2]=R32(r[1]+0x28u);
r[8]=r[0];
r[10]=r[1];
r[2]=R32(r[2]+0x1cu);
W32(r[13]+0x8u,r[2]);
r[14]=0x1e9c4u;f_1ce2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ece8;}
r[2]=R32(r[8]+0x200u);
r[1]=R32(r[8]+0x204u);
r[3]=r[1]-r[2];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1ecf4;}
r[9]=R32(r[2]);
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[0];}
if(Z){W32(r[13]+0x10u,r[6]);}
if(Z){r[3]=r[6];}
if(Z){goto L_1eb78;}
r[1]=r[12]-0x1u;
{uint32_t x=r[1],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_1eac4;}
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eac4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eab0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ea9c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ea88;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ea74;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ea60;}
r[0]=r[0]+0x1u;
r[3]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1ea60: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1ea74: r[0]=r[0]+0x1u;
r[1]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1ea88: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1ea9c: r[0]=r[0]+0x1u;
r[3]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1eab0: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
L_1eac4: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0];
if(Z){goto L_1ecf4;}
r[3]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x1u;
r[1]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x2u;
r[9]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x3u;
r[3]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x4u;
r[1]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x5u;
r[9]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x6u;
r[3]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1eb70;}
r[0]=r[14]+0x7u;
r[14]=R32(r[2]+(r[0]<<2));
r[6]=(r[0]<<2);
{uint32_t x=r[10],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1eac4;}
L_1eb70: r[3]=(r[0]<<4);
W32(r[13]+0x10u,r[3]);
L_1eb78: r[12]=R32(r[8]+0x1d4u);
r[14]=R32(r[8]+0x14cu);
r[9]=0x0u;
r[5]=r[3]+r[12];
r[4]=R32(r[5]+0xcu);
W32(r[5]+0x8u,r[9]);
W32(r[5],r[9]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=(r[4]<<2);}
if((N==V)){r[12]=R32(r[8]+0x148u);}
if((N==V)){r[4]=(r[4]<<4);}
if((N==V)){r[4]=r[2]+r[4];}
if((N==V)){r[2]=r[12]+r[4];}
if((N!=V)){r[12]=R32(r[8]+0x148u);}
if((N==V)){r[3]=R32(r[2]+0x10u);}
r[4]=~0x0u;
if((N==V)){r[3]=r[3]-0x1u;}
if((N==V)){W32(r[2]+0x10u,r[3]);}
r[3]=r[14]-r[12];
r[2]=0xcccccccdu;
r[1]=(uint32_t)((int32_t)r[3]>>2);
W32(r[5]+0xcu,r[4]);
W32(r[5]+0x4u,r[4]);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1ef10;}
r[5]=0xffffd8f0u;
r[11]=r[4];
r[4]=r[9];
W32(r[13]+0xcu,r[5]);
r[5]=r[9];
goto L_1ec18;
L_1ebf8: r[3]=r[14]-r[12];
r[2]=0xcccccccdu;
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x14u;
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1ec8c;}
L_1ec18: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x10u);
r[9]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1ebf8;}
r[9]=R32(r[8]+0x200u);
r[3]=R32(r[8]+0x218u);
r[12]=R32(r[8]+0x20cu);
r[5]=r[5]+0x14u;
r[2]=R32(r[6]+r[9]);
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[13]+0x8u);
W32(r[13],r[12]);
r[14]=0x1ec50u;f_1db74(c);
r[14]=R32(r[13]+0xcu);
r[2]=0xcccccccdu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
if((!Z&&N==V)){r[12]=R32(r[8]+0x148u);}
if((!Z&&N==V)){r[14]=R32(r[8]+0x14cu);}
if((Z||N!=V)){r[12]=R32(r[8]+0x148u);}
if((Z||N!=V)){r[14]=R32(r[8]+0x14cu);}
if((!Z&&N==V)){r[11]=r[4];}
r[4]=r[4]+0x1u;
r[3]=r[14]-r[12];
r[1]=(uint32_t)((int32_t)r[3]>>2);
r[0]=r[1]*r[2];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1ec18;}
L_1ec8c: r[14]=R32(r[8]+0x1d4u);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[9]+r[14];
W32(r[5]+0xcu,r[11]);
if((N!=V)){goto L_1ef14;}
r[0]=(r[11]<<2);
r[9]=(r[11]<<4);
r[14]=r[0]+r[9];
r[3]=r[14]+r[12];
r[12]=R32(r[8]+0x210u);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=R32(r[8]+0x200u);
r[2]=R32(r[3]+0x10u);
r[1]=r[2]+0x1u;
W32(r[3]+0x10u,r[1]);
r[0]=R32(r[6]+r[0]);
r[3]=R32(r[8]+0x21cu);
r[1]=R32(r[13]+0x8u);
r[2]=r[5];
W32(r[13],r[12]);
r[14]=0x1ece8u;f_1da64(c);
L_1ece8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1ecf4: r[12]=R32(r[8]+0x148u);
r[14]=R32(r[8]+0x14cu);
r[2]=0xcccccccdu;
r[3]=r[14]-r[12];
r[0]=(uint32_t)((int32_t)r[3]>>2);
r[9]=r[0]*r[2];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1ede8;}
r[11]=0xffffd8f0u;
r[4]=0x0u;
r[6]=~0x0u;
r[5]=r[4];
goto L_1ed48;
L_1ed28: r[3]=r[14]-r[12];
r[2]=0xcccccccdu;
r[0]=(uint32_t)((int32_t)r[3]>>2);
r[4]=r[4]+0x1u;
r[5]=r[5]+0x14u;
r[1]=r[0]*r[2];
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1edb0;}
L_1ed48: r[0]=r[12]+r[5];
r[1]=R32(r[0]+0x10u);
r[9]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1ed28;}
r[12]=R32(r[8]+0x20cu);
r[14]=R32(r[8]+0x218u);
r[2]=r[10];
r[3]=R32(r[13]+0x8u);
{uint32_t t=r[13];W32(t+0,r[12]);W32(t+4,r[14]);}
r[14]=0x1ed74u;f_1db74(c);
r[2]=0xcccccccdu;
r[5]=r[5]+0x14u;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[11]=r[0];}
if((N!=V)){r[12]=R32(r[8]+0x148u);}
if((N!=V)){r[14]=R32(r[8]+0x14cu);}
if((N==V)){r[12]=R32(r[8]+0x148u);}
if((N==V)){r[14]=R32(r[8]+0x14cu);}
if((N!=V)){r[6]=r[4];}
r[4]=r[4]+0x1u;
r[3]=r[14]-r[12];
r[0]=(uint32_t)((int32_t)r[3]>>2);
r[1]=r[0]*r[2];
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_1ed48;}
L_1edb0: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1ede8;}
r[1]=(r[6]<<2);
r[0]=(r[6]<<4);
r[14]=R32(r[8]+0x210u);
r[9]=r[1]+r[0];
r[3]=R32(r[8]+0x21cu);
r[0]=r[10];
r[1]=R32(r[13]+0x8u);
r[2]=r[12]+r[9];
W32(r[13],r[14]);
r[14]=0x1ede0u;f_1da64(c);
{uint32_t x=r[0],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_1ece8;}
L_1ede8: r[0]=r[8];
r[1]=r[10];
r[2]=R32(r[13]+0x8u);
r[14]=0x1edf8u;f_1cd8c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ece8;}
L_1ee00: r[0]=R32(r[8]+0x214u);
r[14]=0x1ee08u;f_1940c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1ef40;}
r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1ee24u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f02c;}
L_1ee2c: r[5]=0x0u;
r[4]=r[5];
L_1ee34: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1ee48u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f00c;}
L_1ee50: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1ee64u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1efec;}
L_1ee6c: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1ee80u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1efcc;}
L_1ee88: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1ee9cu;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1efac;}
L_1eea4: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1eeb8u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ef8c;}
L_1eec0: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1eed4u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ef6c;}
L_1eedc: r[0]=R32(r[13]+0x8u);
r[1]=0x10u;
r[2]=R32(r[8]+0x210u);
r[3]=r[13]+0x14u;
r[14]=0x1eef0u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ef50;}
L_1eef8: r[0]=r[10];
r[1]=r[5];
r[2]=R32(r[8]+0x210u);
r[3]=0xeea8cu;
r[14]=0x1ef0cu;f_44040(c);
goto L_1ece8;
L_1ef10: W32(r[5]+0xcu,r[4]);
L_1ef14: r[12]=0x0u;
r[3]=~0x0u;
{uint32_t t=r[5]+4;W32(t+0,r[3]);W32(t+4,r[12]);}
W32(r[5],r[12]);
r[0]=r[8];
r[1]=r[10];
r[2]=R32(r[13]+0x8u);
r[14]=0x1ef34u;f_1cd8c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1ece8;}
goto L_1ee00;
L_1ef40: r[0]=R32(r[8]+0x220u);
r[1]=r[10];
r[14]=0x1ef4cu;f_16c38(c);
goto L_1ece8;
L_1ef50: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1ef5cu;f_19bac(c);
r[0]=0x3e8u-r[0];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=R32(r[13]+0x14u);}
goto L_1eef8;
L_1ef6c: r[1]=R32(r[13]+0x14u);
r[0]=R32(r[8]+0x214u);
r[14]=0x1ef78u;f_19bac(c);
r[1]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[1];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1eedc;
L_1ef8c: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1ef98u;f_19bac(c);
r[14]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[14];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1eec0;
L_1efac: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1efb8u;f_19bac(c);
r[9]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[9];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1eea4;
L_1efcc: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1efd8u;f_19bac(c);
r[3]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[3];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1ee88;
L_1efec: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1eff8u;f_19bac(c);
r[2]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[2];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1ee6c;
L_1f00c: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1f018u;f_19bac(c);
r[12]=0x3e8u-r[0];
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[12];}
if((N!=V)){r[5]=R32(r[13]+0x14u);}
goto L_1ee50;
L_1f02c: r[0]=R32(r[8]+0x214u);
r[1]=R32(r[13]+0x14u);
r[14]=0x1f038u;f_19bac(c);
r[4]=0x3e8u-r[0];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=R32(r[13]+0x14u);}
if((!Z&&N==V)){goto L_1ee34;}
goto L_1ee2c;
}
void f_1e99c(CPU*c){o_1e99c(c);}
void f_1f058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x1f06cu;f_427cc(c);
r[0]=r[4];
r[1]=r[5];
r[14]=0x1f078u;f_1e99c(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1f080(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x204u);
r[9]=R32(r[0]+0x200u);
r[3]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x7u;}
if(Z){W8(r[0]+0x4u,r[3]);}
if(Z){goto L_1f0dc;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1f0e0;}
L_1f0a8: r[3]=R32(r[0]+0x1d8u);
r[2]=R32(r[0]+0x1dcu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f0dc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f0d4;}
r[12]=~0x0u;
r[9]=0x0u;
W32(r[3]+0xcu,r[12]);
W32(r[3]+0x8u,r[9]);
{uint32_t t=r[3];W32(t+0,r[9]);W32(t+4,r[12]);}
L_1f0d4: r[3]=r[3]+0x10u;
W32(r[0]+0x1d8u,r[3]);
L_1f0dc: f_1e99c(c); return;
L_1f0e0: r[12]=R32(r[0]+0x208u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f0a8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if(!Z){W32(r[2],r[1]);}
W32(r[0]+0x204u,r[3]);
goto L_1f0a8;
}
void f_1f100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f11c;}
r[0]=R32(r[0]+0x220u);
r[14]=0x1f118u;f_16c38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_1f11c: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_1e99c(c); return;
}
void f_1f124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_1f128(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=R32(r[0]+0x204u);
r[6]=r[0];
r[0]=R32(r[0]+0x200u);
r[3]=r[8]-r[0];
r[10]=r[0];
r[5]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_1f338;}
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(Z){goto L_1f304;}
r[2]=r[0]+0x4u;
r[0]=r[5]-0x1u;
{uint32_t x=r[0],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[9]=0x0u;
if(Z){goto L_1f234;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f234;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f220;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f20c;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f1f8;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f1e4;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f1d0;}
r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f1d0: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f1e4: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f1f8: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[3]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f20c: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[12]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f220: r[0]=r[2];
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0x4u;r[14]=t;}
r[9]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
L_1f234: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[9];
if(Z){goto L_1f338;}
r[12]=r[2];
r[0]=r[2];
{uint32_t ea=r[12];uint32_t t=R32(ea);r[12]=r[12]+0x4u;r[4]=t;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
r[4]=R32(r[2]+0x4u);
r[9]=r[14]+0x1u;
r[0]=r[12];
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if(Z){goto L_1f300;}
r[0]=r[3];
r[3]=R32(r[12]+0x4u);
r[9]=r[14]+0x2u;
r[12]=r[2]+0xcu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f300;}
r[4]=R32(r[2]+0xcu);
r[0]=r[12];
r[9]=r[14]+0x3u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x10u;
if(Z){goto L_1f300;}
r[3]=R32(r[2]+0x10u);
r[0]=r[12];
r[9]=r[14]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x14u;
if(Z){goto L_1f300;}
r[4]=R32(r[2]+0x14u);
r[0]=r[12];
r[9]=r[14]+0x5u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x18u;
if(Z){goto L_1f300;}
r[4]=R32(r[2]+0x18u);
r[0]=r[12];
r[9]=r[14]+0x6u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x1cu;
if(Z){goto L_1f300;}
r[0]=r[12];
r[12]=R32(r[2]+0x1cu);
r[9]=r[14]+0x7u;
r[2]=r[2]+0x20u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f234;}
L_1f300: r[2]=(r[9]<<4);
L_1f304: r[4]=R32(r[6]+0x1d8u);
r[1]=R32(r[8]-0x4u);
r[9]=R32(r[6]+0x1d4u);
r[14]=r[4]-0x10u;
W32(r[0],r[1]);
r[12]=r[2]+r[9];
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){r[3]=r[8]-0x4u;}
if(!Z){W32(r[6]+0x204u,r[3]);}
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x1d8u,r[14]);}
L_1f338: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1f340(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[4]=r[1];
r[0]=R32(r[0]+0x24u);
r[1]=r[6];
r[8]=r[2];
r[14]=0x1f368u;f_4faf4(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1f380;}
r[0]=R32(r[6]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f38c;}
L_1f380: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_1f38c: r[1]=0x10u;
r[14]=0x1f394u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_1f380;}
{uint32_t x=r[4],y=0x3fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=0x8u;}
W32(r[5]+0x4u,r[4]);
if((C&&!Z)){W32(r[5]+0x4u,r[3]);}
r[14]=R32(r[5]+0x4u);
r[0]=R32(r[6]+0x28u);
r[1]=0xf8070u;
r[9]=0x2u;
r[12]=r[14]+(r[14]>>31);
r[3]=R32(r[0]+0x1cu);
r[2]=(uint32_t)((int32_t)r[12]>>1);
W32(r[5],r[1]);
r[1]=r[9]+0x6u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x8u,r[3]);
r[0]=R32(r[0]+0x1cu);
W32(r[13],r[1]);
if((!Z&&N==V)){r[1]=r[13];}
if((Z||N!=V)){r[1]=r[13]+0x8u;}
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[9]);
r[1]=R32(r[1]);
W32(r[5]+0xcu,r[8]);
r[3]=r[13]+0xcu;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[5]+0xcu);
if((Z||N!=V)){r[1]=R32(r[13]+0x4u);}
r[14]=0x1f40cu;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f464;}
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[5]+0x8u);
r[2]=R32(r[5]+0x4u);
r[9]=(uint32_t)((int32_t)r[0]>>16);
r[12]=(uint32_t)((int32_t)r[1]>>16)-r[9];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1f464;}
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)r[0];
r[0]=r[1]-r[3];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[14]=0x0u;}
if((N!=V)){r[14]=0x1u;}
r[1]=0x0u-r[2];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[14]=r[14]|0x1u;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f464;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1f474;}
L_1f464: r[0]=r[6];
r[1]=0x1000u;
r[14]=0x1f470u;f_42778(c);
goto L_1f380;
L_1f474: r[0]=R32(r[6]+0x2cu);
r[14]=0x1f47cu;f_4fe34(c);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_1f4a0;}
r[0]=r[6];
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[5]+0xcu);
r[3]=0xeeae0u;
r[14]=0x1f49cu;f_44040(c);
goto L_1f380;
L_1f4a0: r[0]=r[6];
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[5]+0xcu);
r[14]=0x1f4b0u;f_42cd0(c);
goto L_1f380;
}
void f_1f4bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xeeaccu;
return;
}
void f_1f4c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_1f4cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[4]=r[0];
r[0]=R32(r[1]+0x28u);
r[12]=R32(r[4]+0x4u);
r[5]=r[1];
r[1]=0x2u;
r[3]=r[1]+0x6u;
r[9]=r[12]+(r[12]>>31);
r[0]=R32(r[0]+0x1cu);
r[2]=(uint32_t)((int32_t)r[9]>>1);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if((!Z&&N==V)){r[1]=r[13];}
if((Z||N!=V)){r[1]=r[13]+0x8u;}
W32(r[13]+0x8u,r[2]);
W32(r[13],r[3]);
r[1]=R32(r[1]);
r[2]=R32(r[4]+0xcu);
r[3]=r[13]+0xcu;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=R32(r[13]+0x4u);}
r[14]=0x1f52cu;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f550;}
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[4]+0x8u);
r[2]=R32(r[4]+0x4u);
r[14]=(uint32_t)((int32_t)r[0]>>16);
r[12]=(uint32_t)((int32_t)r[1]>>16)-r[14];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_1f564;}
L_1f550: r[0]=r[5];
r[1]=0x1000u;
r[14]=0x1f55cu;f_42778(c);
L_1f55c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_1f564: r[1]=(uint32_t)(int16_t)r[1];
r[9]=(uint32_t)(int16_t)r[0];
r[0]=r[1]-r[9];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=0x1u;}
r[1]=0x0u-r[2];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f550;}
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_1f550;}
r[0]=R32(r[5]+0x2cu);
r[14]=0x1f5a0u;f_4fe34(c);
r[2]=r[0]-0x1u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_1f5c4;}
r[0]=r[5];
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[4]+0xcu);
r[3]=0xeeae0u;
r[14]=0x1f5c0u;f_44040(c);
goto L_1f55c;
L_1f5c4: r[0]=r[5];
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[4]+0xcu);
r[14]=0x1f5d4u;f_42cd0(c);
goto L_1f55c;
}
void f_1f5dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f5ecu;f_2adc8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f5f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x1f600u;f_41c54(c);
r[1]=0x80u;
r[2]=0x0u;
r[14]=0x1f60cu;f_42250(c);
r[0]=R32(r[4]+0x3cu);
r[14]=0x1f614u;f_33ac4(c);
r[14]=0x1f618u;f_41c54(c);
r[1]=0x81u;
r[2]=0x0u;
r[14]=0x1f624u;f_42250(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_1f628(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f638u;f_29ab4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f63c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f64cu;f_29a84(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f660u;f_29a7c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f664(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f674u;f_29a68(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f678(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x3cu);
r[14]=0x1f688u;f_29a58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f68c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[0]=R32(r[1]+0x24u);
r[5]=r[2];
r[14]=0x1f6a0u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]);
r[0]=r[5];
r[6]=R32(r[3]+0xcu);
r[14]=0x1f6b8u;f_3a75c(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[4];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_1f6d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f6ecu;f_8868(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f6f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x1cu);
r[14]=0x1f700u;f_10efc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x1cu);
r[14]=0x1f714u;f_10d9c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f718(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_1f720;
L_1f720: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0x18u);
r[6]=r[1];
r[0]=r[0]+0x2bcu;
r[14]=0x1f73cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1f774;}
goto L_1f7c0;
L_1f748: r[2]=R32(r[5]);
r[0]=r[5];
r[1]=r[4];
r[14]=0x1f75cu;
calli(c,R32(r[2]+0x1cu));
L_1f75c: r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1f76cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1f7c0;}
L_1f774: r[0]=r[4];
r[1]=r[6];
r[14]=0x1f780u;f_4c408(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f75c;}
r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f748;}
r[1]=r[4];
r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x1f7a8u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1f7b8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1f774;}
L_1f7c0: r[0]=R32(r[5]+0x40u);
r[1]=r[6];
r[14]=0x1f7ccu;f_d2c8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[5]+0x3cu);
r[1]=r[6];
r[14]=0x1f7e0u;f_29ac4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1f720(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0x18u);
r[6]=r[1];
r[0]=r[0]+0x2bcu;
r[14]=0x1f73cu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1f774;}
goto L_1f7c0;
L_1f748: r[2]=R32(r[5]);
r[0]=r[5];
r[1]=r[4];
r[14]=0x1f75cu;
calli(c,R32(r[2]+0x1cu));
L_1f75c: r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1f76cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_1f7c0;}
L_1f774: r[0]=r[4];
r[1]=r[6];
r[14]=0x1f780u;f_4c408(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f75c;}
r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f748;}
r[1]=r[4];
r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x1f7a8u;
calli(c,R32(r[9]+0x18u));
r[1]=R32(r[5]+0x18u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0x1f7b8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_1f774;}
L_1f7c0: r[0]=R32(r[5]+0x40u);
r[1]=r[6];
r[14]=0x1f7ccu;f_d2c8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[5]+0x3cu);
r[1]=r[6];
r[14]=0x1f7e0u;f_29ac4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_1f7e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[0]+0x30u);
r[3]=R32(r[0]+0x34u);
r[5]=r[0];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_1f820;}
L_1f800: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=R32(r[5]+0x18u);
r[2]=R32(r[5]+0x14u);
r[3]=R32(r[5]+0x48u);
r[14]=0x1f814u;f_19720(c);
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_1f800;}
L_1f820: r[0]=R32(r[5]+0x1cu);
r[14]=0x1f828u;f_10794(c);
r[0]=R32(r[5]+0x3cu);
r[14]=0x1f830u;f_333bc(c);
r[3]=R32(r[5]+0x50u);
r[2]=0x88888889u;
r[9]=r[3]+0x1u;
W32(r[5]+0x50u,r[9]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[9]*(int32_t)r[2]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=r[2]+r[9];
r[0]=(uint32_t)((int32_t)r[9]>>31);
r[12]=(uint32_t)((int32_t)r[1]>>4)-r[0];
r[1]=(r[12]<<5);
r[2]=r[1]-(r[12]<<1);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[5]+0x40u);
r[14]=0x1f868u;f_d250(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_1f870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f88cu;f_8ac0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f8acu;f_8c4c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f8b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f8ccu;f_8948(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_1f8d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x18u);
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[3]+0x134u);
r[14]=0x1f8ecu;f_8778(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
