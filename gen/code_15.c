#include "funcs.h"
void f_96214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x268u;
r[2]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[14]=0xf6a1au;
r[12]=0x96670u;
r[0]=R32(r[2]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0x9625cu;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0x96274u;f_68304(c);
r[2]=R32(r[13]+0x14u);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96654;}
r[0]=R32(r[13]+0xcu);
r[14]=0x9628cu;f_a9d9c(c);
r[9]=0x0u;
W32(r[13]+0x25cu,r[9]);
W32(r[13]+0x260u,r[9]);
W32(r[13]+0x264u,r[9]);
W32(r[13],r[0]);
r[14]=0x962a4u;h_wcslen(c);
r[3]=R32(r[13]);
r[1]=(r[0]<<2);
r[14]=r[3]+r[1];
r[1]=r[14]-r[3];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_963e8;}
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]);
if((Z||N!=V)){r[3]=r[13]+0x5cu;}
if((Z||N!=V)){W32(r[13]+0x25cu,r[3]);}
if((Z||N!=V)){W32(r[13]+0x260u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x25cu;}
if((Z||N!=V)){W32(r[13]+0x264u,r[3]);}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x25cu);
if(Z){goto L_963dc;}
r[0]=r[1]-0x4u;
r[3]=(r[0]>>2);
r[0]=r[3]&0x7u;
r[3]=R32(r[13]);
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
if(Z){goto L_963dc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96384;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96374;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9636c;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96364;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9635c;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96354;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[0]=R32(r[13]);}
if(!Z){r[1]=R32(r[0]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_96354: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_9635c: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_96364: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_9636c: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_96374: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
if(Z){goto L_963dc;}
L_96384: r[9]=r[3];
r[1]=r[2];
{uint32_t ea=r[9];uint32_t t=R32(ea);r[9]=r[9]+0x4u;r[0]=t;}
{uint32_t ea=r[1];W32(ea,r[0]);r[1]=r[1]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[0]=R32(r[9]+0x4u);
W32(r[1]+0x4u,r[0]);
r[9]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[9]);
r[12]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[12]);
r[1]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[1]);
r[0]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[0]);
r[9]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[9]);
r[2]=r[2]+0x20u;
if(!Z){goto L_96384;}
L_963dc: r[14]=0x0u;
W32(r[13]+0x260u,r[2]);
W32(r[2],r[14]);
L_963e8: r[2]=0x1u;
W32(r[13]+0x2cu,r[2]);
r[14]=0x963f4u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x110u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x444u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x4u,r[0]);}
if((Z||N!=V)){r[0]=r[3];}
if((Z||N!=V)){W32(r[13]+0x4u,r[3]);}
r[14]=0x96418u;h_wcslen(c);
r[3]=R32(r[13]+0x4u);
r[1]=(r[0]<<2);
r[9]=r[3]+r[1];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_965b4;}
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x264u);
r[3]=r[9]-r[14];
r[0]=r[3]-0x4u;
r[3]=R32(r[13]+0x260u);
r[1]=(r[0]>>2);
r[14]=R32(r[12]);
r[0]=r[1]&0x3u;
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[14]);}
r[3]=R32(r[13]+0x4u);
if(!C){W32(r[13]+0x260u,r[1]);}
r[2]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_965b4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96510;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_964e0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_964b8;}
r[12]=R32(r[3]+0x4u);
r[3]=R32(r[13]+0x260u);
r[1]=R32(r[13]+0x264u);
r[2]=r[2]+0x4u;
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x260u,r[0]);}
L_964b8: r[0]=R32(r[13]+0x260u);
r[12]=R32(r[13]+0x264u);
r[3]=R32(r[2]);
r[14]=r[0]+0x4u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[0]+0x4u,r[1]);}
if(!C){W32(r[0],r[3]);}
if(!C){W32(r[13]+0x260u,r[14]);}
L_964e0: r[0]=R32(r[13]+0x260u);
r[1]=R32(r[13]+0x264u);
r[3]=R32(r[2]);
r[14]=r[0]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[0]+0x4u,r[1]);}
if(!C){W32(r[0],r[3]);}
if(!C){W32(r[13]+0x260u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_965b4;}
L_96510: r[3]=R32(r[13]+0x260u);
r[1]=R32(r[13]+0x264u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9653c;}
r[1]=R32(r[13]+0x264u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x260u,r[0]);
L_9653c: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_96568;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x264u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x260u,r[0]);
L_96568: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_9658c;}
r[1]=R32(r[13]+0x264u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x260u,r[0]);
L_9658c: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x260u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_96510;}
L_965b4: r[0]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x25cu);
r[2]=0x1u;
r[12]=r[0]+0x12400u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[12]+0xecu;
r[1]=0x0u;
r[14]=0x965d8u;f_bf334(c);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x10u);
r[0]=r[2]+0xb900u;
r[1]=r[14]+0xb000u;
r[12]=r[0]+0x84u;
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x8u,r[1]);
r[9]=R32(r[1]+0x984u);
r[0]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x18u);
r[14]=0x96608u;
calli(c,R32(r[9]+0x4u));
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x1cu);
r[3]=R32(r[9]+0x984u);
r[14]=0x9661cu;
calli(c,R32(r[3]+0x10u));
r[14]=0x96620u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
if(Z){goto L_96654;}
r[14]=R32(r[0]);
r[0]=0x1u;
r[1]=R32(r[14]+0x18u);
W32(r[13]+0x20u,r[1]);
r[14]=0x96640u;f_beb9c(c);
r[1]=r[0];
r[2]=0x0u;
r[0]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x20u);
{uint32_t t=r[12];r[14]=0x96654u;calli(c,t);}
L_96654: r[0]=r[13]+0x28u;
r[14]=0x9665cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_96670(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x2cu,r[4]);
r[14]=0x96680u;h__Unwind_SjLj_Resume(c);return;
}
void f_96c10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x50u);
r[4]=R32(r[13]+0x54u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[4]);
if(Z){goto L_96c94;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96d68;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96db4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96e20;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96e6c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96ed4;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96f18;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96f58;}
r[6]=R32(r[13]+0x10u);
r[5]=r[6]+0x12000u;
W32(r[13],r[5]);
r[0]=R32(r[5]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96c94;}
r[3]=R32(r[0]);
r[14]=0x0u;
r[10]=0x0u;
r[11]=R32(r[3]);
W32(r[13]+0x50u,r[14]);
{uint32_t t=r[11];r[14]=0x96c8cu;calli(c,t);}
r[8]=R32(r[13]);
W32(r[8]+0xa68u,r[10]);
L_96c94: r[5]=0xf7564u;
r[0]=R32(r[13]+0x10u);
r[6]=R32(r[13]+0x10u);
r[8]=R32(r[13]+0x4u);
r[2]=R32(r[5]);
r[1]=r[0]+0x11c00u;
r[1]=r[1]+0x30u;
r[4]=r[2]+0x8u;
r[12]=r[2]+0x50u;
r[2]=R32(r[1]+0x48u);
r[9]=r[6]+0xe000u;
W32(r[13]+0x20u,r[8]);
W32(r[9]+0xdc0u,r[4]);
r[3]=R32(r[2]);
W32(r[9]+0xdc4u,r[12]);
L_96cd0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96f98;}
r[14]=R32(r[1]+0x4cu);
r[10]=R32(r[3]);
r[2]=R32(r[1]+0x48u);
W32(r[3]+0x4u,r[14]);
r[0]=R32(r[14]);
W32(r[3],r[0]);
W32(r[14],r[3]);
r[11]=R32(r[3]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[11]+0x4u,r[3]);}
r[3]=r[10];
goto L_96cd0;
L_96d08: r[9]=R32(r[1]+0x48u);
W32(r[3],r[3]);
r[10]=R32(r[13]+0x34u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x4u,r[9]);
if(!Z){r[2]=R32(r[1]+0x4cu);}
r[11]=0x0u;
if(!Z){W32(r[9]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[9],r[1]);}
r[1]=0xf74fcu;
if(!Z){W32(r[2],r[9]);}
if(!Z){r[2]=R32(r[9]);}
r[0]=R32(r[1]);
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[9]);}
r[3]=r[0]+0x8u;
r[14]=r[0]+0x50u;
r[0]=r[10]+0x24u;
{uint32_t t=r[10];W32(t+0,r[3]);W32(t+4,r[14]);}
W32(r[13]+0x50u,r[11]);
r[14]=0x96d60u;f_bca34(c);
r[6]=R32(r[13]+0x20u);
W32(r[13]+0x4u,r[6]);
L_96d68: r[1]=0xf755cu;
r[10]=0xf74fcu;
r[9]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x38u);
r[0]=R32(r[1]);
r[6]=R32(r[10]);
r[11]=r[9]+0xb000u;
r[3]=r[0]+0x8u;
r[14]=r[0]+0x50u;
r[8]=r[6]+0x8u;
r[5]=r[6]+0x50u;
r[2]=0x0u;
r[0]=r[4]+0x24u;
W32(r[11]+0xe7cu,r[3]);
W32(r[11]+0xe80u,r[14]);
W32(r[4],r[8]);
W32(r[4]+0x4u,r[5]);
W32(r[13]+0x50u,r[2]);
r[14]=0x96db4u;f_bca34(c);
L_96db4: r[6]=0xf7560u;
r[8]=R32(r[13]+0x10u);
r[3]=0xf753cu;
r[10]=0xf74fcu;
r[9]=R32(r[6]);
r[4]=r[8]+0x8000u;
r[12]=R32(r[13]+0x10u);
r[5]=r[9]+0x8u;
r[2]=r[9]+0x54u;
W32(r[4]+0xb48u,r[5]);
W32(r[4]+0xb4cu,r[2]);
r[0]=R32(r[3]);
r[4]=R32(r[13]+0x3cu);
r[6]=R32(r[10]);
r[11]=r[12]+0xb000u;
r[14]=r[0]+0x8u;
r[1]=r[9]+0x60u;
r[8]=r[6]+0x8u;
r[5]=r[6]+0x50u;
r[2]=0x0u;
r[0]=r[4]+0x24u;
W32(r[11]+0x944u,r[1]);
W32(r[11]+0x984u,r[14]);
W32(r[4],r[8]);
W32(r[4]+0x4u,r[5]);
W32(r[13]+0x50u,r[2]);
r[14]=0x96e20u;f_bca34(c);
L_96e20: r[6]=0xf7554u;
r[9]=0xf74fcu;
r[8]=R32(r[13]+0x10u);
r[11]=R32(r[13]+0x40u);
r[2]=R32(r[6]);
r[1]=R32(r[9]);
r[12]=r[8]+0x5000u;
r[4]=r[2]+0x50u;
r[0]=r[1]+0x50u;
W32(r[12]+0xd34u,r[4]);
r[5]=r[2]+0x8u;
W32(r[11]+0x4u,r[0]);
r[3]=r[1]+0x8u;
r[14]=0x0u;
r[0]=r[11]+0x24u;
W32(r[12]+0xd30u,r[5]);
W32(r[11],r[3]);
W32(r[13]+0x50u,r[14]);
r[14]=0x96e6cu;f_bca34(c);
L_96e6c: r[14]=0xf7550u;
r[0]=R32(r[13]+0x10u);
r[3]=0xf74fcu;
r[6]=R32(r[13]+0x10u);
r[4]=R32(r[14]);
r[8]=r[0]+0x2000u;
r[0]=R32(r[3]);
r[10]=r[4]+0xa8u;
W32(r[8]+0xf10u,r[10]);
r[10]=R32(r[13]+0x44u);
r[9]=r[6]+0x5000u;
r[11]=r[4]+0x8u;
W32(r[8]+0xf0cu,r[11]);
r[1]=r[0]+0x8u;
r[14]=r[0]+0x50u;
r[5]=r[4]+0xb4u;
r[2]=r[4]+0xf8u;
r[12]=r[4]+0x10cu;
r[11]=0x0u;
r[0]=r[10]+0x24u;
W32(r[9]+0xd08u,r[5]);
W32(r[9]+0xd0cu,r[2]);
W32(r[9]+0xd10u,r[12]);
{uint32_t t=r[10];W32(t+0,r[1]);W32(t+4,r[14]);}
W32(r[13]+0x50u,r[11]);
r[14]=0x96ed4u;f_bca34(c);
L_96ed4: r[11]=0xf7558u;
r[2]=0xf74fcu;
r[1]=R32(r[13]+0x48u);
r[5]=R32(r[13]+0x10u);
r[8]=R32(r[11]);
r[12]=R32(r[2]);
r[3]=0x0u;
r[10]=r[8]+0x8u;
r[6]=r[8]+0x50u;
r[4]=r[12]+0x8u;
r[9]=r[12]+0x50u;
r[0]=r[1]+0x24u;
W32(r[5]+0x108u,r[10]);
W32(r[5]+0x10cu,r[6]);
{uint32_t t=r[1];W32(t+0,r[4]);W32(t+4,r[9]);}
W32(r[13]+0x50u,r[3]);
r[14]=0x96f18u;f_bca34(c);
L_96f18: r[3]=0xf74f8u;
r[14]=R32(r[13]+0x10u);
r[1]=R32(r[3]);
r[0]=r[1]+0x8u;
W32(r[14]+0x34u,r[0]);
r[0]=R32(r[14]+0x9cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96f58;}
r[5]=R32(r[0]);
r[2]=0x0u;
r[4]=R32(r[5]);
W32(r[13]+0x50u,r[2]);
{uint32_t t=r[4];r[14]=0x96f4cu;calli(c,t);}
r[9]=R32(r[13]+0x10u);
r[12]=0x0u;
W32(r[9]+0x9cu,r[12]);
L_96f58: r[0]=R32(r[13]+0x10u);
r[3]=0xf9114u;
r[1]=0x0u;
r[11]=0xf8f38u;
W32(r[0]+0x30u,r[3]);
r[0]=r[0]+0x1cu;
W32(r[13]+0x50u,r[1]);
r[14]=0x96f78u;f_af464(c);
r[8]=R32(r[13]+0x10u);
r[10]=0xf8f64u;
r[6]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[8]+0xcu,r[11]);
W32(r[8],r[10]);
W32(r[13]+0x50u,r[6]);
r[14]=0x96f98u;h__Unwind_SjLj_Resume(c);return;
L_96f98: r[9]=R32(r[1]+0x48u);
W32(r[3],r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x4u,r[9]);
if(!Z){r[2]=R32(r[1]+0x4cu);}
if(!Z){W32(r[9]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[9],r[1]);}
r[1]=R32(r[13]+0x10u);
if(!Z){W32(r[2],r[9]);}
if(!Z){r[2]=R32(r[9]);}
r[3]=r[1]+0x11800u;
r[1]=r[3]+0x3e0u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[9]);}
r[2]=R32(r[1]+0x48u);
r[3]=R32(r[2]);
L_96fdc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96d08;}
r[4]=R32(r[1]+0x4cu);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[4]);
r[5]=R32(r[4]);
W32(r[3],r[5]);
W32(r[4],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=r[12];
goto L_96fdc;
}
void f_9705c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9705c;
L_96690: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x1bcu;
r[14]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0x96c10u;
r[9]=0xf6a20u;
r[12]=R32(r[14]);
W32(r[13]+0x70u,r[0]);
r[0]=r[13]+0x4cu;
W32(r[13]+0x64u,r[12]);
W32(r[13]+0x68u,r[9]);
W32(r[13]+0x6cu,r[7]);
W32(r[13]+0x74u,r[13]);
r[14]=0x966d4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[9]=0xf9e64u;
r[1]=0x0u;
r[3]=r[9]+0xb0u;
W32(r[0]+0x10u,r[1]);
W8(r[0]+0x14u,r[1]);
W32(r[0]+0xcu,r[3]);
r[2]=r[9]+0xdcu;
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[1]=r[9]+0x154u;
r[3]=0x9u;
W32(r[0],r[9]);
W32(r[0]+0x1cu,r[2]);
W32(r[0]+0x28u,r[14]);
W32(r[0]+0x2cu,r[12]);
W32(r[0]+0x30u,r[1]);
W32(r[13]+0x50u,r[3]);
r[0]=r[0]+0x34u;
r[14]=0x96724u;f_58518(c);
r[2]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x10u);
r[0]=~0x0u;
r[14]=0x0u;
r[12]=0x0u;
r[1]=0x1u;
r[3]=0x8u;
W32(r[2]+0xe0u,r[0]);
W8(r[9]+0xd0u,r[14]);
W32(r[9]+0xdcu,r[12]);
W8(r[2]+0xe4u,r[1]);
r[0]=r[2]+0xe8u;
W32(r[13]+0x50u,r[3]);
r[14]=0x9675cu;f_57f04(c);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x10u);
r[1]=r[0]+0x108u;
r[2]=r[3]+0x28u;
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x14u,r[2]);
r[14]=0x96778u;f_63160(c);
r[2]=r[0];
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x48u);
r[14]=0x96788u;f_8dca4(c);
r[2]=R32(r[13]+0x10u);
r[12]=0x7u;
W32(r[13]+0x50u,r[12]);
r[14]=r[2]+0x2f00u;
r[9]=r[14]+0xcu;
W32(r[13]+0x44u,r[9]);
r[0]=r[9];
r[1]=R32(r[13]+0x14u);
r[14]=0x967acu;f_58f54(c);
r[9]=R32(r[13]+0x10u);
r[3]=0x6u;
W32(r[13]+0x50u,r[3]);
r[0]=r[9]+0x5d00u;
r[1]=r[0]+0x30u;
W32(r[13]+0x40u,r[1]);
r[0]=R32(r[13]+0x40u);
r[1]=R32(r[13]+0x14u);
r[14]=0x967d0u;f_76024(c);
r[2]=R32(r[13]+0x10u);
r[12]=0x5u;
W32(r[13]+0x50u,r[12]);
r[14]=r[2]+0x8b00u;
r[0]=r[14]+0x48u;
W32(r[13]+0x3cu,r[0]);
r[1]=R32(r[13]+0x14u);
r[14]=0x967f0u;f_721e0(c);
r[9]=R32(r[13]+0x10u);
r[3]=0x4u;
W32(r[13]+0x50u,r[3]);
r[0]=r[9]+0xbe00u;
r[1]=r[0]+0x7cu;
W32(r[13]+0x38u,r[1]);
r[0]=r[1];
r[1]=R32(r[13]+0x14u);
r[14]=0x96814u;f_8f7c8(c);
r[1]=R32(r[13]+0x10u);
r[14]=0x3u;
W32(r[13]+0x50u,r[14]);
r[2]=r[1]+0xed00u;
r[12]=r[2]+0xc0u;
W32(r[13]+0x34u,r[12]);
r[0]=r[12];
r[1]=R32(r[13]+0x14u);
r[14]=0x96838u;f_981b8(c);
r[0]=R32(r[13]+0x10u);
r[3]=0x2u;
r[9]=r[0]+0x12400u;
r[14]=r[0]+0x12000u;
r[1]=r[9]+0xc8u;
r[12]=r[0]+0x12400u;
r[9]=r[12]+0xecu;
r[2]=r[1]+0x18u;
W32(r[14]+0x4e0u,r[1]);
W32(r[14]+0x4e4u,r[1]);
W32(r[14]+0x4e8u,r[2]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x50u,r[3]);
r[0]=r[9];
r[14]=0x96878u;f_bf34c(c);
r[14]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[9]=0x0u;
r[0]=r[14]+0x12800u;
r[3]=r[0]+0x100u;
r[2]=0xb4u;
W32(r[1]+0x90cu,r[2]);
W32(r[1]+0x910u,r[9]);
W32(r[1]+0x924u,r[9]);
W32(r[1]+0x928u,r[9]);
r[12]=0x0u;
r[1]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x10u);
W8(r[3]+0x2du,r[12]);
W8(r[3]+0x2cu,r[9]);
r[3]=R32(r[13]+0x10u);
r[0]=r[14]+0x30u;
r[12]=0x1u;
W32(r[1]+0x938u,r[9]);
W32(r[1]+0x93cu,r[9]);
W32(r[1]+0x940u,r[9]);
W32(r[1]+0x944u,r[9]);
W32(r[1]+0x948u,r[9]);
W32(r[1]+0x94cu,r[9]);
W32(r[1]+0x950u,r[9]);
W32(r[1]+0x954u,r[9]);
W32(r[1]+0x958u,r[9]);
W32(r[1]+0x95cu,r[9]);
W32(r[1]+0xa68u,r[9]);
W32(r[1]+0xa6cu,r[9]);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x50u,r[12]);
r[0]=r[3]+0x30u;
r[14]=0x96900u;f_68384(c);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x1cu);
r[3]=r[12]+0xb900u;
r[9]=r[3]+0x84u;
W32(r[13]+0x28u,r[9]);
r[1]=r[9];
r[14]=0x9691cu;f_bf334(c);
r[14]=0x96920u;f_aff5c(c);
r[2]=R32(r[13]+0x10u);
W32(r[2]+0xd4u,r[0]);
W32(r[2]+0xd8u,r[1]);
r[0]=R32(r[13]+0xcu);
r[2]=R32(r[0]+0x4e4u);
r[14]=R32(r[0]+0x4e8u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[2];}
if(Z){goto L_969ec;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0xcu);
if(!Z){r[1]=R32(r[13]+0x3cu);}
r[3]=R32(r[13]+0xcu);
if(!Z){W32(r[2],r[1]);}
r[1]=R32(r[14]+0x4e4u);
r[9]=R32(r[3]+0x4e8u);
r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4e4u,r[2]);
if(Z){r[3]=r[2];}
if(Z){goto L_96a20;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0x34u);}
r[0]=R32(r[13]+0xcu);
if(!Z){W32(r[1]+0x4u,r[2]);}
r[1]=R32(r[9]+0x4e4u);
r[2]=R32(r[0]+0x4e8u);
r[3]=r[1]+0x4u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x4e4u,r[3]);
if(Z){goto L_96a4c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[13]+0x38u);}
r[14]=R32(r[13]+0xcu);
if(!Z){W32(r[1]+0x4u,r[2]);}
r[1]=R32(r[3]+0x4e4u);
r[12]=R32(r[14]+0x4e8u);
r[3]=r[1]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4e4u,r[3]);
if(Z){goto L_96a4c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[13]+0x40u);}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x4e4u);
r[3]=R32(r[1]+0x4e8u);
r[2]=r[0]+0x4u;
W32(r[1]+0x4e4u,r[2]);
L_969ec: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96a4c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0x10u);
if(!Z){r[1]=R32(r[13]+0x10u);}
r[9]=r[12]+0x12000u;
if(!Z){r[3]=r[1]+0x2f00u;}
if(!Z){r[3]=r[3]+0xcu;}
if(!Z){W32(r[2],r[3]);}
r[2]=R32(r[9]+0x4e4u);
r[3]=R32(r[9]+0x4e8u);
r[2]=r[2]+0x4u;
W32(r[9]+0x4e4u,r[2]);
L_96a20: {uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96a4c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[13]+0x10u);}
if(!Z){r[3]=r[0]+0x108u;}
r[0]=R32(r[13]+0x10u);
if(!Z){W32(r[2],r[3]);}
r[14]=r[0]+0x12000u;
r[1]=R32(r[14]+0x4e4u);
r[3]=r[1]+0x4u;
W32(r[14]+0x4e4u,r[3]);
L_96a4c: r[9]=0x1u;
W32(r[13]+0x50u,r[9]);
r[0]=R32(r[13]+0x10u);
r[14]=0x96a5cu;f_91704(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x96a64u;f_92258(c);
r[14]=0x96a68u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_96a8c;}
L_96a70: r[0]=r[13]+0x4cu;
r[14]=0x96a78u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_96a8c: r[2]=0x13cu;
r[0]=r[13]+0x80u;
r[1]=0x0u;
r[14]=0x96a9cu;h_memset(c);
r[2]=~0x0u;
W32(r[13]+0x80u,r[2]);
r[0]=r[13]+0x80u;
r[14]=0x96aacu;f_683cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96b1c;}
r[3]=R32(r[13]+0x1a4u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96c08;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){goto L_96bfc;}
L_96acc: r[1]=0x1u;
L_96ad0: r[2]=R32(r[13]+0x1a8u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96be8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_96bec;}
L_96ae4: r[2]=R32(r[13]+0x1acu);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96bdc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_96be0;}
L_96af8: r[2]=R32(r[13]+0x1b0u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_96bf4;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_96bf4;}
L_96b10: r[12]=r[1]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_96bc8;}
L_96b1c: r[14]=0x1u;
W32(r[13]+0x50u,r[14]);
r[14]=0x96b28u;f_b0258(c);
r[9]=R32(r[0]);
r[1]=0x121u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0x0u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x488u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x24u,r[0]);}
r[0]=R32(r[13]+0x1cu);
if((Z||N!=V)){W32(r[13]+0x24u,r[3]);}
r[3]=0x1u;
W32(r[13]+0x50u,r[3]);
r[14]=0x96b5cu;f_bf334(c);
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x24u);
r[0]=r[12]+0xb000u;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[0]+0x984u);
r[0]=R32(r[13]+0x28u);
r[14]=0x96b7cu;
calli(c,R32(r[2]+0x4u));
r[14]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x28u);
r[3]=R32(r[14]+0x984u);
r[14]=0x96b90u;
calli(c,R32(r[3]+0x10u));
r[14]=0x96b94u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[0]);
if(Z){goto L_96bc8;}
r[9]=R32(r[0]);
r[0]=0x1u;
r[1]=R32(r[9]+0x18u);
W32(r[13]+0x2cu,r[1]);
r[14]=0x96bb4u;f_beb9c(c);
r[1]=r[0];
r[2]=0x0u;
r[0]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x2cu);
{uint32_t t=r[12];r[14]=0x96bc8u;calli(c,t);}
L_96bc8: r[2]=0x1u;
W32(r[13]+0x50u,r[2]);
r[0]=R32(r[13]+0x18u);
r[14]=0x96bd8u;f_685b8(c);
goto L_96a70;
L_96bdc: r[0]=r[0]+0x1u;
L_96be0: r[1]=r[1]+0x1u;
goto L_96af8;
L_96be8: r[0]=r[0]+0x1u;
L_96bec: r[1]=r[1]+0x1u;
goto L_96ae4;
L_96bf4: r[1]=r[1]+0x1u;
goto L_96b10;
L_96bfc: r[1]=r[3];
r[0]=r[3];
goto L_96ad0;
L_96c08: r[0]=r[3];
goto L_96acc;
L_9705c: goto L_96690;
}
void f_97060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_97068;
L_97068: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x26cu;
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[14]=0xf6a36u;
r[12]=0x97840u;
r[0]=R32(r[2]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x970b0u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[1]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x18u,r[1]);
r[14]=0x970c8u;f_68304(c);
r[2]=R32(r[13]+0x18u);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97824;}
r[14]=0x970dcu;f_b0258(c);
r[9]=0x0u;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x114u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0xfc73cu;}
if((N==V)){r[0]=R32(r[0]+0x450u);}
W32(r[13]+0x260u,r[9]);
W32(r[13]+0x264u,r[9]);
if((N!=V)){r[3]=R32(r[3]);}
if((N==V)){W32(r[13],r[0]);}
W32(r[13]+0x268u,r[9]);
if((N!=V)){r[0]=r[3];}
if((N!=V)){W32(r[13],r[3]);}
r[14]=0x97110u;h_wcslen(c);
r[3]=R32(r[13]);
r[1]=(r[0]<<2);
r[14]=r[3]+r[1];
r[1]=r[14]-r[3];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_97254;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[13]);
if((Z||N!=V)){r[3]=r[13]+0x60u;}
if((Z||N!=V)){W32(r[13]+0x260u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x264u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x260u;}
if((Z||N!=V)){W32(r[13]+0x268u,r[3]);}
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x260u);
if(Z){goto L_97248;}
r[0]=r[1]-0x4u;
r[3]=(r[0]>>2);
r[0]=r[3]&0x7u;
r[3]=R32(r[13]);
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
if(Z){goto L_97248;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971f0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971e0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971d8;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971d0;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971c8;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971c0;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[0]=R32(r[13]);}
if(!Z){r[1]=R32(r[0]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_971c0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_971c8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_971d0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_971d8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_971e0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
if(Z){goto L_97248;}
L_971f0: r[9]=r[3];
r[1]=r[2];
{uint32_t ea=r[9];uint32_t t=R32(ea);r[9]=r[9]+0x4u;r[0]=t;}
{uint32_t ea=r[1];W32(ea,r[0]);r[1]=r[1]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[0]=R32(r[9]+0x4u);
W32(r[1]+0x4u,r[0]);
r[9]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[9]);
r[12]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[12]);
r[1]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[1]);
r[0]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[0]);
r[9]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[9]);
r[2]=r[2]+0x20u;
if(!Z){goto L_971f0;}
L_97248: r[14]=0x0u;
W32(r[13]+0x264u,r[2]);
W32(r[2],r[14]);
L_97254: r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[0]=R32(r[13]+0x10u);
r[14]=0x97264u;f_a9d9c(c);
W32(r[13]+0x4u,r[0]);
r[14]=0x9726cu;h_wcslen(c);
r[1]=R32(r[13]+0x4u);
r[12]=(r[0]<<2);
r[9]=r[1]+r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x268u);
r[3]=r[9]-r[12];
r[0]=r[3]-0x4u;
r[3]=R32(r[13]+0x264u);
r[1]=(r[0]>>2);
r[12]=R32(r[14]);
r[0]=r[1]&0x3u;
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[12]);}
r[3]=R32(r[13]+0x4u);
if(!C){W32(r[13]+0x264u,r[1]);}
r[2]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97364;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97334;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9730c;}
r[0]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[3]+0x4u);
r[14]=r[0]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[0]+0x4u,r[1]);}
if(!C){W32(r[0],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_9730c: r[3]=R32(r[13]+0x264u);
r[12]=R32(r[13]+0x268u);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_97334: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
L_97364: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_97390;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_97390: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_973bc;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_973bc: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_973e0;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_973e0: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97364;}
L_97408: r[0]=0xf3800u;
r[14]=0x97410u;h_wcslen(c);
r[9]=0xf3800u;
r[0]=(r[0]<<2);
r[0]=r[0]+r[9];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
r[12]=0xf3800u;
r[2]=R32(r[13]+0x268u);
r[3]=r[0]-r[12];
r[14]=r[3]-0x4u;
r[3]=R32(r[13]+0x264u);
r[9]=(r[14]>>2);
r[1]=R32(r[12]);
r[14]=r[9]&0x3u;
r[9]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[1]);}
r[3]=0xf3800u;
if(!C){W32(r[13]+0x264u,r[9]);}
r[12]=r[3]+0x4u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97504;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_974d4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_974ac;}
r[9]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[14]=R32(r[3]+0x4u);
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[9]+0x4u,r[2]);}
if(!C){W32(r[9],r[14]);}
if(!C){W32(r[13]+0x264u,r[1]);}
L_974ac: r[3]=R32(r[13]+0x264u);
r[14]=R32(r[13]+0x268u);
r[9]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x264u,r[1]);}
L_974d4: r[3]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[9]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x4u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x264u,r[1]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
L_97504: r[3]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[14]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_97534;}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97534: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[12]+0x4u;
r[9]=R32(r[12]+0x4u);
if(C){goto L_97560;}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[13]+0x268u);
W32(r[3],r[9]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97560: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[14]+0x4u);
if(C){goto L_97588;}
r[2]=R32(r[13]+0x268u);
r[9]=0x0u;
W32(r[3]+0x4u,r[9]);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97588: r[14]=R32(r[12]+0xcu);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x10u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[13]+0x264u,r[1]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97504;}
L_975b0: r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[14]=0x975bcu;f_b0258(c);
r[9]=R32(r[0]);
r[14]=0x112u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
if((Z||N!=V)){r[0]=r[3];}
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[14]=0x975e4u;h_wcslen(c);
r[1]=R32(r[13]+0x8u);
r[12]=(r[0]<<2);
r[9]=r[1]+r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
r[12]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x268u);
r[1]=r[9]-r[12];
r[0]=r[1]-0x4u;
r[1]=R32(r[13]+0x264u);
r[14]=(r[0]>>2);
r[12]=R32(r[3]);
r[0]=r[14]&0x3u;
r[3]=R32(r[13]+0x8u);
r[14]=r[1]+0x4u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[1]+0x4u,r[2]);}
r[2]=r[3]+0x4u;
if(!C){W32(r[1],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_976dc;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_976ac;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97684;}
r[0]=R32(r[3]+0x4u);
r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[2]=r[2]+0x4u;
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_97684: r[3]=R32(r[13]+0x264u);
r[0]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_976ac: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
L_976dc: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9770c;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[12]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_9770c: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_97738;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_97738: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_9775c;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_9775c: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_976dc;}
L_97784: r[2]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x260u);
r[3]=0x1u;
r[0]=r[2]+0x12400u;
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x30u,r[3]);
r[0]=r[0]+0xecu;
r[1]=0x0u;
r[14]=0x977a8u;f_bf334(c);
r[3]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[2]=r[3]+0xb900u;
r[14]=r[1]+0xb000u;
r[0]=r[2]+0x84u;
W32(r[13]+0x20u,r[0]);
W32(r[13]+0xcu,r[14]);
r[9]=R32(r[14]+0x984u);
r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x977d8u;
calli(c,R32(r[9]+0x4u));
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x20u);
r[12]=R32(r[9]+0x984u);
r[14]=0x977ecu;
calli(c,R32(r[12]+0x10u));
r[14]=0x977f0u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_97824;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[14]=R32(r[1]+0x18u);
W32(r[13]+0x24u,r[14]);
r[14]=0x97810u;f_beb9c(c);
r[1]=r[0];
r[2]=0x0u;
r[0]=R32(r[13]+0x28u);
r[3]=R32(r[13]+0x24u);
{uint32_t t=r[3];r[14]=0x97824u;calli(c,t);}
L_97824: r[0]=r[13]+0x2cu;
r[14]=0x9782cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_97068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x26cu;
r[2]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[14]=0xf6a36u;
r[12]=0x97840u;
r[0]=R32(r[2]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x970b0u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[1]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x18u,r[1]);
r[14]=0x970c8u;f_68304(c);
r[2]=R32(r[13]+0x18u);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97824;}
r[14]=0x970dcu;f_b0258(c);
r[9]=0x0u;
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x114u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=0xfc73cu;}
if((N==V)){r[0]=R32(r[0]+0x450u);}
W32(r[13]+0x260u,r[9]);
W32(r[13]+0x264u,r[9]);
if((N!=V)){r[3]=R32(r[3]);}
if((N==V)){W32(r[13],r[0]);}
W32(r[13]+0x268u,r[9]);
if((N!=V)){r[0]=r[3];}
if((N!=V)){W32(r[13],r[3]);}
r[14]=0x97110u;h_wcslen(c);
r[3]=R32(r[13]);
r[1]=(r[0]<<2);
r[14]=r[3]+r[1];
r[1]=r[14]-r[3];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_97254;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[13]);
if((Z||N!=V)){r[3]=r[13]+0x60u;}
if((Z||N!=V)){W32(r[13]+0x260u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x264u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x260u;}
if((Z||N!=V)){W32(r[13]+0x268u,r[3]);}
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x260u);
if(Z){goto L_97248;}
r[0]=r[1]-0x4u;
r[3]=(r[0]>>2);
r[0]=r[3]&0x7u;
r[3]=R32(r[13]);
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
if(Z){goto L_97248;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971f0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971e0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971d8;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971d0;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971c8;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_971c0;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[0]=R32(r[13]);}
if(!Z){r[1]=R32(r[0]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_971c0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_971c8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_971d0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_971d8: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_971e0: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
if(Z){goto L_97248;}
L_971f0: r[9]=r[3];
r[1]=r[2];
{uint32_t ea=r[9];uint32_t t=R32(ea);r[9]=r[9]+0x4u;r[0]=t;}
{uint32_t ea=r[1];W32(ea,r[0]);r[1]=r[1]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[0]=R32(r[9]+0x4u);
W32(r[1]+0x4u,r[0]);
r[9]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[9]);
r[12]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[12]);
r[1]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[1]);
r[0]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[0]);
r[9]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[9]);
r[2]=r[2]+0x20u;
if(!Z){goto L_971f0;}
L_97248: r[14]=0x0u;
W32(r[13]+0x264u,r[2]);
W32(r[2],r[14]);
L_97254: r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[0]=R32(r[13]+0x10u);
r[14]=0x97264u;f_a9d9c(c);
W32(r[13]+0x4u,r[0]);
r[14]=0x9726cu;h_wcslen(c);
r[1]=R32(r[13]+0x4u);
r[12]=(r[0]<<2);
r[9]=r[1]+r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x268u);
r[3]=r[9]-r[12];
r[0]=r[3]-0x4u;
r[3]=R32(r[13]+0x264u);
r[1]=(r[0]>>2);
r[12]=R32(r[14]);
r[0]=r[1]&0x3u;
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[12]);}
r[3]=R32(r[13]+0x4u);
if(!C){W32(r[13]+0x264u,r[1]);}
r[2]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97364;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97334;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9730c;}
r[0]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[3]+0x4u);
r[14]=r[0]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[0]+0x4u,r[1]);}
if(!C){W32(r[0],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_9730c: r[3]=R32(r[13]+0x264u);
r[12]=R32(r[13]+0x268u);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_97334: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97408;}
L_97364: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_97390;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_97390: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_973bc;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_973bc: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_973e0;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_973e0: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97364;}
L_97408: r[0]=0xf3800u;
r[14]=0x97410u;h_wcslen(c);
r[9]=0xf3800u;
r[0]=(r[0]<<2);
r[0]=r[0]+r[9];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
r[12]=0xf3800u;
r[2]=R32(r[13]+0x268u);
r[3]=r[0]-r[12];
r[14]=r[3]-0x4u;
r[3]=R32(r[13]+0x264u);
r[9]=(r[14]>>2);
r[1]=R32(r[12]);
r[14]=r[9]&0x3u;
r[9]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[1]);}
r[3]=0xf3800u;
if(!C){W32(r[13]+0x264u,r[9]);}
r[12]=r[3]+0x4u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97504;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_974d4;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_974ac;}
r[9]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[14]=R32(r[3]+0x4u);
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[9]+0x4u,r[2]);}
if(!C){W32(r[9],r[14]);}
if(!C){W32(r[13]+0x264u,r[1]);}
L_974ac: r[3]=R32(r[13]+0x264u);
r[14]=R32(r[13]+0x268u);
r[9]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x264u,r[1]);}
L_974d4: r[3]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[9]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x4u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x264u,r[1]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_975b0;}
L_97504: r[3]=R32(r[13]+0x264u);
r[2]=R32(r[13]+0x268u);
r[14]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_97534;}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97534: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[12]+0x4u;
r[9]=R32(r[12]+0x4u);
if(C){goto L_97560;}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
r[2]=R32(r[13]+0x268u);
W32(r[3],r[9]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97560: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[14]+0x4u);
if(C){goto L_97588;}
r[2]=R32(r[13]+0x268u);
r[9]=0x0u;
W32(r[3]+0x4u,r[9]);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x264u,r[1]);
L_97588: r[14]=R32(r[12]+0xcu);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x10u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[13]+0x264u,r[1]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97504;}
L_975b0: r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[14]=0x975bcu;f_b0258(c);
r[9]=R32(r[0]);
r[14]=0x112u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
if((Z||N!=V)){r[0]=r[3];}
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[14]=0x975e4u;h_wcslen(c);
r[1]=R32(r[13]+0x8u);
r[12]=(r[0]<<2);
r[9]=r[1]+r[12];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
r[12]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x268u);
r[1]=r[9]-r[12];
r[0]=r[1]-0x4u;
r[1]=R32(r[13]+0x264u);
r[14]=(r[0]>>2);
r[12]=R32(r[3]);
r[0]=r[14]&0x3u;
r[3]=R32(r[13]+0x8u);
r[14]=r[1]+0x4u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[1]+0x4u,r[2]);}
r[2]=r[3]+0x4u;
if(!C){W32(r[1],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_976dc;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_976ac;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97684;}
r[0]=R32(r[3]+0x4u);
r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[2]=r[2]+0x4u;
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_97684: r[3]=R32(r[13]+0x264u);
r[0]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
L_976ac: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97784;}
L_976dc: r[3]=R32(r[13]+0x264u);
r[1]=R32(r[13]+0x268u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9770c;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[12]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_9770c: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_97738;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x268u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_97738: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_9775c;}
r[1]=R32(r[13]+0x268u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x264u,r[0]);
L_9775c: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x264u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_976dc;}
L_97784: r[2]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x260u);
r[3]=0x1u;
r[0]=r[2]+0x12400u;
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x30u,r[3]);
r[0]=r[0]+0xecu;
r[1]=0x0u;
r[14]=0x977a8u;f_bf334(c);
r[3]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[2]=r[3]+0xb900u;
r[14]=r[1]+0xb000u;
r[0]=r[2]+0x84u;
W32(r[13]+0x20u,r[0]);
W32(r[13]+0xcu,r[14]);
r[9]=R32(r[14]+0x984u);
r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x977d8u;
calli(c,R32(r[9]+0x4u));
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x20u);
r[12]=R32(r[9]+0x984u);
r[14]=0x977ecu;
calli(c,R32(r[12]+0x10u));
r[14]=0x977f0u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_97824;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[14]=R32(r[1]+0x18u);
W32(r[13]+0x24u,r[14]);
r[14]=0x97810u;f_beb9c(c);
r[1]=r[0];
r[2]=0x0u;
r[0]=R32(r[13]+0x28u);
r[3]=R32(r[13]+0x24u);
{uint32_t t=r[3];r[14]=0x97824u;calli(c,t);}
L_97824: r[0]=r[13]+0x2cu;
r[14]=0x9782cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_97830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_97840(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x97850u;h__Unwind_SjLj_Resume(c);return;
}
void f_97868(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_97870;
L_97870: r[1]=r[0]+0x12800u;
r[0]=r[1]+0x100u;
r[0]=R8(r[0]+0x2du);
return;
}
void f_97870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x12800u;
r[0]=r[1]+0x100u;
r[0]=R8(r[0]+0x2du);
return;
}
void f_97880(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1cu;
goto L_97888;
L_97888: r[0]=0xf07d0u;
return;
}
void f_97888(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf07d0u;
return;
}
void f_97894(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2cu;
goto L_9789c;
L_9789c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978acu;f_c3c8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9789c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978acu;f_c3c8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_978b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2cu;
goto L_978b8;
L_978b8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978c8u;f_c3dc4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_978b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978c8u;f_c3dc4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_978cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2cu;
goto L_978d4;
L_978d4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978e4u;f_c4024(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_978d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x978e4u;f_c4024(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_978e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[0]+0x2000u;
r[2]=r[0];
r[0]=R32(r[3]+0xe1cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){return;}
r[9]=r[2]+0x2e00u;
r[1]=R8(r[9]+0x18u);
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
return;
}
void f_97920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[12]=r[0]+0x2000u;
r[4]=0x0u;
r[14]=R32(r[12]+0xe68u);
r[9]=r[0]+0x2e00u;
r[5]=0x1u;
W8(r[9]+0x19u,r[5]);
r[3]=R32(r[14]);
W32(r[12]+0xe1cu,r[4]);
W8(r[9]+0x18u,r[4]);
r[2]=R32(r[3]);
r[1]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[1]);
W32(r[1],r[2]);
r[2]=R32(r[12]+0xe6cu);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=R32(r[12]+0xeb8u);
r[3]=R32(r[3]);
r[2]=R32(r[3]);
r[1]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[1]);
W32(r[1],r[2]);
r[2]=R32(r[12]+0xebcu);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W8(r[0]+0x8u,r[4]);}
if(!Z){W8(r[9]+0xc0u,r[5]);}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
W8(r[0]+0x8u,r[4]);
W8(r[0]+0x9u,r[5]);
r[0]=R8(r[9]+0xc1u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_979f4;}
r[0]=R32(r[12]+0xdfcu);
W8(r[9]+0xc1u,r[4]);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x34u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_979f4: r[0]=R32(r[12]+0xdfcu);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x28u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_97a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x97a14u;f_71bd4(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_97d48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=r[0]+0x2000u;
r[4]=r[0];
r[3]=R32(r[3]+0xe1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97d70;}
r[0]=R32(r[3]+0xcu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97d98;}
L_97d70: r[0]=0xf0808u;
r[1]=R32(r[2]+0x28u);
r[14]=0x97d7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_97d84: r[2]=r[4]+0x2e00u;
W8(r[2]+0x18u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_97920(c); return;
L_97d98: r[9]=r[4]+0x2e00u;
r[1]=R8(r[9]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0xf0808u;
r[1]=R32(r[2]+0x28u);
r[14]=0x97db4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
goto L_97d84;
}
void f_98064(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x18u);
r[4]=r[5]+0x2e40u;
r[0]=r[4]+0x30u;
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
L_9807c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_980b0;}
r[10]=R32(r[0]+0x4cu);
r[6]=R32(r[3]);
W32(r[3]+0x4u,r[10]);
r[11]=R32(r[10]);
W32(r[3],r[11]);
W32(r[10],r[3]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[8]+0x4u,r[3]);}
r[3]=r[6];
goto L_9807c;
L_980b0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2],r[2]);
if(!Z){r[3]=R32(r[0]+0x4cu);}
r[12]=R32(r[13]+0x8u);
W32(r[2]+0x4u,r[2]);
if(!Z){W32(r[2]+0x4u,r[3]);}
if(!Z){r[1]=R32(r[3]);}
W32(r[13]+0xcu,r[9]);
r[9]=r[12]+0x2e00u;
if(!Z){W32(r[2],r[1]);}
if(!Z){W32(r[3],r[2]);}
if(!Z){r[3]=R32(r[2]);}
r[1]=r[9]+0x20u;
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[2]);}
r[2]=R32(r[1]+0x48u);
r[3]=R32(r[2]);
L_980f4: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9812c;}
r[4]=R32(r[1]+0x4cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[4]);
r[0]=R32(r[4]);
W32(r[3],r[0]);
W32(r[4],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=r[14];
goto L_980f4;
L_9812c: r[12]=R32(r[1]+0x4cu);
r[11]=0xf74fcu;
W32(r[3],r[3]);
r[1]=R32(r[13]+0x8u);
r[14]=R32(r[12]);
r[8]=R32(r[11]);
r[0]=r[1]+0x24u;
W32(r[3],r[14]);
W32(r[12],r[3]);
r[9]=R32(r[3]);
r[10]=r[8]+0x8u;
r[6]=r[8]+0x50u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=0x0u;
W32(r[3]+0x4u,r[12]);
W32(r[1],r[10]);
if(!Z){W32(r[9]+0x4u,r[3]);}
W32(r[1]+0x4u,r[6]);
W32(r[13]+0x14u,r[5]);
r[14]=0x9817cu;f_bca34(c);
r[3]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[3]);
r[14]=0x9818cu;h__Unwind_SjLj_Resume(c);return;
}
void f_981b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_981b8;
L_97dc4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[9]=0xf6a3cu;
r[3]=0x98064u;
r[0]=R32(r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x97e0cu;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=0x4u;
W32(r[13]+0x14u,r[12]);
r[14]=0x97e20u;f_71c90(c);
r[9]=R32(r[13]+0x8u);
r[14]=0xf9fe4u;
r[0]=0xf0844u;
r[12]=r[9]+0x2e00u;
r[1]=r[14]+0x48u;
W32(r[9],r[14]);
r[14]=r[9]+0x2000u;
r[3]=0x1u;
W32(r[14]+0xe00u,r[0]);
r[0]=0x0u;
W32(r[9]+0x4u,r[1]);
W8(r[12]+0x19u,r[3]);
r[1]=R32(r[13]+0x8u);
W8(r[12]+0x1au,r[0]);
r[12]=0x2e20u;
r[2]=R32(r[13]+0x4u);
W32(r[14]+0xe04u,r[0]);
r[3]=r[1]+r[12];
r[9]=r[3]+0x18u;
W32(r[14]+0xdfcu,r[2]);
r[2]=r[3]+0xcu;
W32(r[1]+r[12],r[2]);
W32(r[3]+0x4u,r[0]);
W32(r[2]+0x4u,r[3]);
W32(r[9]+0x4u,r[2]);
r[2]=R32(r[13]+0x8u);
W32(r[14]+0xe6cu,r[3]);
r[14]=r[3]+0x24u;
r[1]=r[3]+0x30u;
W32(r[14]+0x4u,r[9]);
W32(r[3]+0xcu,r[9]);
r[9]=r[3]+0x3cu;
W32(r[3]+0x18u,r[14]);
W32(r[3]+0x24u,r[1]);
W32(r[3]+0x30u,r[9]);
W32(r[3]+0x3cu,r[0]);
r[3]=R32(r[2]+r[12]);
W32(r[1]+0x4u,r[14]);
W32(r[9]+0x4u,r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[0];}
if(Z){goto L_97eec;}
r[1]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
W32(r[1],r[12]);
r[14]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[1]);}
W32(r[3]+0x4u,r[0]);
r[0]=r[3];
L_97eec: r[1]=R32(r[13]+0x8u);
r[9]=0x2e70u;
W32(r[3]+0x4u,r[0]);
W32(r[3],r[0]);
r[0]=r[1]+0x2000u;
W32(r[0]+0xe68u,r[3]);
r[3]=r[1]+r[9];
r[2]=r[3]+0xcu;
r[14]=r[3]+0x18u;
W32(r[0]+0xebcu,r[3]);
r[0]=0x0u;
W32(r[1]+r[9],r[2]);
W32(r[3]+0x4u,r[0]);
W32(r[2]+0x4u,r[3]);
W32(r[14]+0x4u,r[2]);
r[2]=R32(r[13]+0x8u);
r[12]=r[3]+0x24u;
r[1]=r[3]+0x30u;
W32(r[12]+0x4u,r[14]);
W32(r[3]+0xcu,r[14]);
r[14]=r[3]+0x3cu;
W32(r[3]+0x18u,r[12]);
W32(r[3]+0x24u,r[1]);
W32(r[3]+0x30u,r[14]);
W32(r[3]+0x3cu,r[0]);
r[3]=R32(r[2]+r[9]);
W32(r[1]+0x4u,r[12]);
W32(r[14]+0x4u,r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[0];}
if(Z){goto L_97f8c;}
r[12]=R32(r[3]+0x4u);
r[14]=R32(r[3]);
W32(r[12],r[14]);
r[9]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[3]+0x4u,r[0]);
r[0]=r[3];
L_97f8c: W32(r[3],r[0]);
W32(r[3]+0x4u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0x1040acu;
r[2]=r[0]+0x2000u;
W32(r[13],r[2]);
W32(r[2]+0xeb8u,r[3]);
r[3]=R32(r[13]+0x8u);
r[1]=R32(r[13]);
r[2]=R32(r[13]+0x8u);
r[12]=R16(r[14]);
r[0]=0x0u;
r[9]=r[3]+0x2e00u;
r[3]=r[0]+0x1u;
W8(r[9]+0xc0u,r[0]);
W8(r[9]+0xc1u,r[0]);
W32(r[1]+0xec8u,r[0]);
W32(r[1]+0xeccu,r[0]);
W32(r[1]+0xed0u,r[0]);
W32(r[1]+0xed4u,r[0]);
W32(r[1]+0xed8u,r[0]);
W32(r[1]+0xedcu,r[0]);
W32(r[1]+0xee0u,r[0]);
W32(r[1]+0xee4u,r[0]);
W32(r[1]+0xee8u,r[0]);
W32(r[1]+0xeecu,r[0]);
W32(r[1]+0xef0u,r[0]);
W32(r[1]+0xef4u,r[0]);
W32(r[1]+0xef8u,r[0]);
W32(r[1]+0xefcu,r[0]);
W32(r[1]+0xf00u,r[0]);
W32(r[1]+0xf04u,r[0]);
W8(r[2]+0x8u,r[0]);
W16(r[9]+0xc4u,r[12]);
W8(r[2]+0x9u,r[3]);
r[0]=0xf084cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x98024u;f_8498(c);
r[1]=R32(r[13]);
W32(r[1]+0xe08u,r[0]);
r[0]=0xf0864u;
r[14]=0x98034u;f_8498(c);
r[1]=R32(r[13]+0x8u);
r[2]=0x0u;
r[3]=r[1]+0x2000u;
W32(r[3]+0xe0cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[3]+0xe1cu,r[2]);
r[14]=0x98050u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_981b8: goto L_97dc4;
}
void f_981bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[5]=r[0]+0x24u;
r[0]=r[0]+0x24u;
r[14]=0x981e0u;f_bc188(c);
r[0]=r[5];
r[1]=R32(r[8]+0xe00u);
r[14]=0x981ecu;f_bd304(c);
r[6]=R32(r[8]+0xd94u);
W32(r[4]+0x78u,r[4]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98210;}
goto L_98234;
L_98204: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98234;}
L_98210: r[5]=R32(r[4]+0x88u);
r[0]=0xf0814u;
r[1]=R32(r[5]+0x28u);
r[14]=0x98220u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98204;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98238;}
L_98234: r[5]=0x0u;
L_98238: r[6]=r[8]+0xef0u;
r[12]=r[6]+0x8u;
r[6]=R32(r[8]+0xd94u);
r[0]=r[5]+0x4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){goto L_98270;}
goto L_98298;
L_98264: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98298;}
L_98270: r[5]=R32(r[4]+0x88u);
r[0]=0xf081cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x98280u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98264;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_9829c;}
L_98298: r[0]=0x0u;
L_9829c: r[14]=0x982a0u;f_b94c0(c);
r[10]=r[8]+0xee0u;
r[9]=r[10]+0x8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[2]=R32(r[8]+0xe68u);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x0u;}
if(Z){goto L_982d4;}
r[3]=R32(r[3]+0x8u);
r[4]=R32(r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!Z){r[10]=0x1u;}
L_982d4: r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_982f4;}
goto L_98314;
L_982e8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98314;}
L_982f4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0808u;
r[1]=R32(r[5]+0x28u);
r[14]=0x98304u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_982e8;}
r[0]=r[5];
goto L_98318;
L_98314: r[0]=0x0u;
L_98318: r[12]=R32(r[0]);
r[1]=r[10]^0x1u;
r[3]=R32(r[12]+0x14u);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_98340(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[2]=0x1040acu;
r[1]=r[0]+0x2e00u;
r[11]=r[0];
r[8]=(uint32_t)(int16_t)R16(r[1]+0xc4u);
r[3]=(uint32_t)(int16_t)R16(r[2]);
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0]+0x2000u;}
if(Z){goto L_98424;}
r[10]=r[0]+0x2000u;
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98398;}
goto L_983c0;
L_9838c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_983c0;}
L_98398: r[5]=R32(r[4]+0x88u);
r[0]=0xf0828u;
r[1]=R32(r[5]+0x28u);
r[14]=0x983a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9838c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_983c4;}
L_983c0: r[0]=0x0u;
L_983c4: r[1]=r[8];
r[14]=0x983ccu;f_b94d8(c);
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_983ec;}
goto L_98414;
L_983e0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98414;}
L_983ec: r[5]=R32(r[4]+0x88u);
r[0]=0xf0828u;
r[1]=R32(r[5]+0x28u);
r[14]=0x983fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_983e0;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98418;}
L_98414: r[0]=0x0u;
L_98418: r[4]=r[11]+0x2ec0u;
r[1]=r[4]+0x18u;
r[14]=0x98424u;f_b94c8(c);
L_98424: r[12]=R32(r[13]+0x8u);
r[9]=0x1040acu;
r[8]=(uint32_t)(int16_t)R16(r[12]+0xc2u);
r[5]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9864c;}
r[0]=R32(r[10]+0xec8u);
r[6]=R32(r[10]+0xed0u);
r[9]=R32(r[10]+0xf04u);
r[8]=R32(r[10]+0xef8u);
r[14]=r[6]-r[0];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=0x0u-r[14];}
r[3]=R32(r[10]+0xe04u);
r[5]=R32(r[10]+0xed4u);
r[4]=R32(r[10]+0xeccu);
W32(r[13]+0x14u,r[9]);
r[0]=R32(r[10]+0xee8u);
r[9]=r[14]+r[8];
r[1]=R32(r[10]+0xeecu);
r[14]=R32(r[10]+0xef0u);
r[2]=R32(r[10]+0xef4u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[5]);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x24u,r[2]);
if(Z){goto L_984ac;}
r[3]=R32(r[13]+0x8u);
r[12]=R8(r[3]+0x19u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98704;}
L_984ac: r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_984cc;}
goto L_984fc;
L_984c0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_984fc;}
L_984cc: r[5]=R32(r[4]+0x88u);
W32(r[13]+0x4u,r[9]);
r[0]=0xf0814u;
r[1]=R32(r[5]+0x28u);
r[14]=0x984e0u;h_strcmp(c);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_984c0;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98500;}
L_984fc: r[0]=0x0u;
L_98500: r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[5]=R32(r[0]);
W32(r[13]+0x30u,r[9]);
r[9]=R32(r[13]+0x14u);
r[4]=R32(r[13]+0x14u);
r[6]=r[1]-r[2];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=0x0u-r[6];}
W32(r[13]+0x28u,r[8]);
r[8]=r[13]+0x28u;
r[3]=r[9]-r[6];
r[12]=R32(r[5]+0x20u);
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x2cu,r[3]);
W32(r[13],r[9]);
{uint32_t t=r[8];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
{uint32_t t=r[12];r[14]=0x98548u;calli(c,t);}
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98568;}
goto L_98590;
L_9855c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98590;}
L_98568: r[5]=R32(r[4]+0x88u);
r[0]=0xf0814u;
r[1]=R32(r[5]+0x28u);
r[14]=0x98578u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9855c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98594;}
L_98590: r[0]=0x0u;
L_98594: r[14]=R32(r[13]+0x8u);
r[1]=(uint32_t)(int16_t)R16(r[14]+0xc2u);
r[14]=0x985a0u;f_b94d8(c);
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_985c0;}
goto L_985e8;
L_985b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_985e8;}
L_985c0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0814u;
r[1]=R32(r[5]+0x28u);
r[14]=0x985d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_985b4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_985ec;}
L_985e8: r[0]=0x0u;
L_985ec: r[8]=r[11]+0x2ec0u;
r[1]=r[8]+0x8u;
r[14]=0x985f8u;f_b94c8(c);
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98618;}
goto L_98640;
L_9860c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98640;}
L_98618: r[5]=R32(r[4]+0x88u);
r[0]=0xf081cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x98628u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9860c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98644;}
L_98640: r[0]=0x0u;
L_98644: r[1]=r[13]+0x18u;
r[14]=0x9864cu;f_b94c8(c);
L_9864c: r[6]=R32(r[13]+0x8u);
r[3]=R8(r[6]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_986e8;}
r[12]=r[11]+0x2f00u;
r[8]=r[12]+0x8u;
r[14]=r[11]+0x3300u;
r[1]=r[14]+0x8u;
r[2]=R32(r[10]+0xe10u);
r[0]=r[8];
r[14]=0x98678u;h_wcsncpy(c);
r[0]=R32(r[10]+0xe10u);
r[1]=0x0u;
r[5]=(r[0]<<2);
r[4]=r[5]+r[11];
r[2]=r[4]+0x2000u;
W32(r[2]+0xf08u,r[1]);
L_98690: r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_986b0;}
goto L_986d4;
L_986a4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_986d4;}
L_986b0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0800u;
r[1]=R32(r[5]+0x28u);
r[14]=0x986c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_986a4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_986d8;}
L_986d4: r[5]=0x0u;
L_986d8: W32(r[5]+0x38u,r[8]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_986e8: r[8]=r[11]+0x2f00u;
r[8]=r[8]+0x8u;
r[9]=r[11]+0x3300u;
r[0]=r[8];
r[1]=r[9]+0x8u;
r[14]=0x98700u;h_wcscpy(c);
goto L_98690;
L_98704: r[5]=R32(r[11]+0x18u);
r[4]=R32(r[11]+0x10u);
r[1]=r[9]-r[8];
W32(r[13]+0x20u,r[0]);
r[6]=r[5]-r[4];
r[2]=r[6]-r[9];
r[9]=r[1]+r[2];
r[8]=r[2];
W32(r[13]+0x18u,r[14]);
goto L_984ac;
}
void f_98740(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x98754u;f_98340(c);
r[14]=0x98758u;f_af210(c);
r[1]=r[4]+0x10u;
r[14]=0x98760u;f_d1d70(c);
r[1]=r[5];
r[0]=r[4]+0x24u;
r[14]=0x9876cu;f_bc5ec(c);
r[14]=0x98770u;f_af210(c);
r[14]=0x98774u;f_d1d1c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_98778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_98778;
L_97a1c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_97c18;}
r[6]=r[0]+0x2000u;
r[11]=R32(r[8]+0xcu);
r[3]=R32(r[6]+0xe04u);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97a80;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if(Z){r[3]=0xf0834u;}
if(!Z){r[3]=0xf0844u;}
r[0]=r[2];
if(Z){W32(r[6]+0xe00u,r[3]);}
if(!Z){W32(r[6]+0xe00u,r[3]);}
r[1]=R32(r[2]);
r[14]=0x97a74u;
calli(c,R32(r[1]+0x3cu));
r[0]=R32(r[8]+0xcu);
W32(r[6]+0xe04u,r[0]);
r[11]=R32(r[8]+0xcu);
L_97a80: r[14]=R32(r[8]+0x4u);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[8]+0x8u);
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!C){r[10]=0x0u;}
W32(r[13]+0x8u,r[10]);
r[10]=r[12]+0x2e00u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=0x0u;}
if(Z){r[5]=0x1u;}
W8(r[10]+0x1au,r[5]);
r[5]=R32(r[8]+0x14u);
r[4]=(uint32_t)(int8_t)R8(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c24;}
L_97abc: r[3]=R32(r[8]);
r[0]=R32(r[6]+0xe08u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_97c84;}
L_97acc: r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_97afc;}
L_97ae8: r[1]=R32(r[1]+0x14u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_97ae8;}
L_97afc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97c94;}
L_97b04: r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ca4;}
L_97b10: {uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[1]+0x10u);}
if(!Z){r[5]=R32(r[1]+0xcu);}
r[1]=R32(r[6]+0xe0cu);
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97b38;}
goto L_97ce8;
L_97b2c: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce8;}
L_97b38: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97b44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b2c;}
r[3]=R32(r[13]+0x8u);
r[2]=R16(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[10]+0xc2u,r[2]);
if(Z){goto L_97d0c;}
r[2]=R32(r[13]+0x8u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x6u);
W32(r[6]+0xeccu,r[0]);
W32(r[6]+0xed0u,r[9]);
W32(r[6]+0xed4u,r[12]);
W32(r[6]+0xec8u,r[0]);
L_97b7c: r[5]=0x0u;
W32(r[6]+0xe10u,r[5]);
W32(r[6]+0xe14u,r[5]);
r[6]=R32(r[6]+0xd94u);
r[4]=0x1u;
W8(r[10]+0x18u,r[4]);
W8(r[10]+0x19u,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97bb4;}
goto L_97bd8;
L_97ba8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bd8;}
L_97bb4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0800u;
r[1]=R32(r[5]+0x28u);
r[14]=0x97bc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97ba8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bdc;}
L_97bd8: r[5]=0x0u;
L_97bdc: r[0]=r[5];
r[14]=0x97be4u;f_b9574(c);
r[14]=0x97be8u;f_b0224(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x4u);
r[3]=0x100u;
r[9]=r[12]+0x3300u;
r[1]=R32(r[8]+0x10u);
r[2]=r[14]-r[2];
r[4]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[9]+0x8u;
r[14]=0x97c18u;
calli(c,R32(r[4]+0x10u));
L_97c18: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_97c24: r[3]=R32(r[6]+0xe0cu);
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97c40;}
goto L_97cfc;
L_97c34: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97cfc;}
L_97c40: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97c4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c34;}
r[5]=R16(r[4]);
W32(r[6]+0xedcu,r[0]);
W32(r[6]+0xed8u,r[0]);
W16(r[10]+0xc4u,r[5]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[2]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[0]=R32(r[6]+0xe08u);
W32(r[6]+0xee0u,r[1]);
W32(r[6]+0xee4u,r[2]);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_97acc;}
L_97c84: r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
r[2]=r[0]+0x4u;
L_97c94: r[1]=r[2];
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b10;}
L_97ca4: {uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_97b10;}
r[3]=R32(r[6]+0xeb8u);
r[0]=R32(r[0]+0x8u);
r[12]=R32(r[3]);
r[14]=R32(r[12]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce0;}
L_97cc4: r[2]=R32(r[2]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97b10;}
r[4]=R32(r[2]+0x4u);
r[5]=R32(r[12]+0x8u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97cc4;}
L_97ce0: r[1]=r[2];
goto L_97b10;
L_97ce8: r[1]=0x1040acu;
r[2]=R32(r[13]+0x8u);
r[4]=R16(r[1]);
W16(r[10]+0xc2u,r[4]);
goto L_97b7c;
L_97cfc: r[5]=0x1040acu;
r[0]=R16(r[5]);
W16(r[10]+0xc4u,r[0]);
goto L_97abc;
L_97d0c: r[14]=r[3];
r[0]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=r[14];
W32(r[6]+0xed0u,r[14]);
W32(r[6]+0xed4u,r[3]);
W32(r[6]+0xeccu,r[14]);
W32(r[6]+0xec8u,r[0]);
goto L_97b7c;
L_97d30: r[1]=0x0u;
goto L_97b04;
L_98778: r[2]=r[0]+0x2000u;
r[1]=R32(r[2]+0xe1cu);
r[12]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[1]+0xcu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[0]+0x2e00u;}
if(Z){r[3]=R8(r[12]+0x18u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){return;}
r[9]=R32(r[2]+0xe68u);
r[3]=R32(r[9]);
r[9]=R32(r[3]+0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[1]=R32(r[1]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xe1cu,r[1]);
if(Z){goto L_987cc;}
goto L_97a1c;
L_987cc: W8(r[12]+0x18u,r[1]);
f_97920(c); return;
}
void f_987d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_987d4;
L_97a1c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_97c18;}
r[6]=r[0]+0x2000u;
r[11]=R32(r[8]+0xcu);
r[3]=R32(r[6]+0xe04u);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97a80;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if(Z){r[3]=0xf0834u;}
if(!Z){r[3]=0xf0844u;}
r[0]=r[2];
if(Z){W32(r[6]+0xe00u,r[3]);}
if(!Z){W32(r[6]+0xe00u,r[3]);}
r[1]=R32(r[2]);
r[14]=0x97a74u;
calli(c,R32(r[1]+0x3cu));
r[0]=R32(r[8]+0xcu);
W32(r[6]+0xe04u,r[0]);
r[11]=R32(r[8]+0xcu);
L_97a80: r[14]=R32(r[8]+0x4u);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[8]+0x8u);
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!C){r[10]=0x0u;}
W32(r[13]+0x8u,r[10]);
r[10]=r[12]+0x2e00u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=0x0u;}
if(Z){r[5]=0x1u;}
W8(r[10]+0x1au,r[5]);
r[5]=R32(r[8]+0x14u);
r[4]=(uint32_t)(int8_t)R8(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c24;}
L_97abc: r[3]=R32(r[8]);
r[0]=R32(r[6]+0xe08u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_97c84;}
L_97acc: r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_97afc;}
L_97ae8: r[1]=R32(r[1]+0x14u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_97ae8;}
L_97afc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97c94;}
L_97b04: r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ca4;}
L_97b10: {uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[1]+0x10u);}
if(!Z){r[5]=R32(r[1]+0xcu);}
r[1]=R32(r[6]+0xe0cu);
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97b38;}
goto L_97ce8;
L_97b2c: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce8;}
L_97b38: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97b44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b2c;}
r[3]=R32(r[13]+0x8u);
r[2]=R16(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[10]+0xc2u,r[2]);
if(Z){goto L_97d0c;}
r[2]=R32(r[13]+0x8u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x6u);
W32(r[6]+0xeccu,r[0]);
W32(r[6]+0xed0u,r[9]);
W32(r[6]+0xed4u,r[12]);
W32(r[6]+0xec8u,r[0]);
L_97b7c: r[5]=0x0u;
W32(r[6]+0xe10u,r[5]);
W32(r[6]+0xe14u,r[5]);
r[6]=R32(r[6]+0xd94u);
r[4]=0x1u;
W8(r[10]+0x18u,r[4]);
W8(r[10]+0x19u,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97bb4;}
goto L_97bd8;
L_97ba8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bd8;}
L_97bb4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0800u;
r[1]=R32(r[5]+0x28u);
r[14]=0x97bc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97ba8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bdc;}
L_97bd8: r[5]=0x0u;
L_97bdc: r[0]=r[5];
r[14]=0x97be4u;f_b9574(c);
r[14]=0x97be8u;f_b0224(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x4u);
r[3]=0x100u;
r[9]=r[12]+0x3300u;
r[1]=R32(r[8]+0x10u);
r[2]=r[14]-r[2];
r[4]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[9]+0x8u;
r[14]=0x97c18u;
calli(c,R32(r[4]+0x10u));
L_97c18: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_97c24: r[3]=R32(r[6]+0xe0cu);
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97c40;}
goto L_97cfc;
L_97c34: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97cfc;}
L_97c40: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97c4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c34;}
r[5]=R16(r[4]);
W32(r[6]+0xedcu,r[0]);
W32(r[6]+0xed8u,r[0]);
W16(r[10]+0xc4u,r[5]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[2]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[0]=R32(r[6]+0xe08u);
W32(r[6]+0xee0u,r[1]);
W32(r[6]+0xee4u,r[2]);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_97acc;}
L_97c84: r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
r[2]=r[0]+0x4u;
L_97c94: r[1]=r[2];
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b10;}
L_97ca4: {uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_97b10;}
r[3]=R32(r[6]+0xeb8u);
r[0]=R32(r[0]+0x8u);
r[12]=R32(r[3]);
r[14]=R32(r[12]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce0;}
L_97cc4: r[2]=R32(r[2]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97b10;}
r[4]=R32(r[2]+0x4u);
r[5]=R32(r[12]+0x8u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97cc4;}
L_97ce0: r[1]=r[2];
goto L_97b10;
L_97ce8: r[1]=0x1040acu;
r[2]=R32(r[13]+0x8u);
r[4]=R16(r[1]);
W16(r[10]+0xc2u,r[4]);
goto L_97b7c;
L_97cfc: r[5]=0x1040acu;
r[0]=R16(r[5]);
W16(r[10]+0xc4u,r[0]);
goto L_97abc;
L_97d0c: r[14]=r[3];
r[0]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=r[14];
W32(r[6]+0xed0u,r[14]);
W32(r[6]+0xed4u,r[3]);
W32(r[6]+0xeccu,r[14]);
W32(r[6]+0xec8u,r[0]);
goto L_97b7c;
L_97d30: r[1]=0x0u;
goto L_97b04;
L_987d4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0]+0x2e00u;
r[3]=R8(r[12]+0x18u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W8(r[12]+0x18u,r[3]);}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[0]+0x2000u;
r[2]=R32(r[1]+0xe1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98810;}
r[9]=R32(r[2]+0xcu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_98810: r[9]=R32(r[1]+0xe68u);
r[3]=R32(r[9]);
r[3]=R32(r[3]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98848;}
r[3]=R32(r[2]+0x18u);
W32(r[1]+0xe1cu,r[3]);
r[1]=r[3];
L_98838: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98864;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
goto L_97a1c;
L_98848: r[9]=R32(r[3]+0x4u);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[9]+0x4u;}
W32(r[1]+0xe1cu,r[2]);
r[1]=r[2];
goto L_98838;
L_98864: W8(r[12]+0x18u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_97920(c); return;
}
void f_98870(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_98870;
L_97a1c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_97c18;}
r[6]=r[0]+0x2000u;
r[11]=R32(r[8]+0xcu);
r[3]=R32(r[6]+0xe04u);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97a80;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if(Z){r[3]=0xf0834u;}
if(!Z){r[3]=0xf0844u;}
r[0]=r[2];
if(Z){W32(r[6]+0xe00u,r[3]);}
if(!Z){W32(r[6]+0xe00u,r[3]);}
r[1]=R32(r[2]);
r[14]=0x97a74u;
calli(c,R32(r[1]+0x3cu));
r[0]=R32(r[8]+0xcu);
W32(r[6]+0xe04u,r[0]);
r[11]=R32(r[8]+0xcu);
L_97a80: r[14]=R32(r[8]+0x4u);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[8]+0x8u);
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!C){r[10]=0x0u;}
W32(r[13]+0x8u,r[10]);
r[10]=r[12]+0x2e00u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=0x0u;}
if(Z){r[5]=0x1u;}
W8(r[10]+0x1au,r[5]);
r[5]=R32(r[8]+0x14u);
r[4]=(uint32_t)(int8_t)R8(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c24;}
L_97abc: r[3]=R32(r[8]);
r[0]=R32(r[6]+0xe08u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_97c84;}
L_97acc: r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_97afc;}
L_97ae8: r[1]=R32(r[1]+0x14u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_97ae8;}
L_97afc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97c94;}
L_97b04: r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ca4;}
L_97b10: {uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[1]+0x10u);}
if(!Z){r[5]=R32(r[1]+0xcu);}
r[1]=R32(r[6]+0xe0cu);
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97b38;}
goto L_97ce8;
L_97b2c: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce8;}
L_97b38: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97b44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b2c;}
r[3]=R32(r[13]+0x8u);
r[2]=R16(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[10]+0xc2u,r[2]);
if(Z){goto L_97d0c;}
r[2]=R32(r[13]+0x8u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x6u);
W32(r[6]+0xeccu,r[0]);
W32(r[6]+0xed0u,r[9]);
W32(r[6]+0xed4u,r[12]);
W32(r[6]+0xec8u,r[0]);
L_97b7c: r[5]=0x0u;
W32(r[6]+0xe10u,r[5]);
W32(r[6]+0xe14u,r[5]);
r[6]=R32(r[6]+0xd94u);
r[4]=0x1u;
W8(r[10]+0x18u,r[4]);
W8(r[10]+0x19u,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97bb4;}
goto L_97bd8;
L_97ba8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bd8;}
L_97bb4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0800u;
r[1]=R32(r[5]+0x28u);
r[14]=0x97bc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97ba8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bdc;}
L_97bd8: r[5]=0x0u;
L_97bdc: r[0]=r[5];
r[14]=0x97be4u;f_b9574(c);
r[14]=0x97be8u;f_b0224(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x4u);
r[3]=0x100u;
r[9]=r[12]+0x3300u;
r[1]=R32(r[8]+0x10u);
r[2]=r[14]-r[2];
r[4]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[9]+0x8u;
r[14]=0x97c18u;
calli(c,R32(r[4]+0x10u));
L_97c18: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_97c24: r[3]=R32(r[6]+0xe0cu);
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97c40;}
goto L_97cfc;
L_97c34: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97cfc;}
L_97c40: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97c4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c34;}
r[5]=R16(r[4]);
W32(r[6]+0xedcu,r[0]);
W32(r[6]+0xed8u,r[0]);
W16(r[10]+0xc4u,r[5]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[2]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[0]=R32(r[6]+0xe08u);
W32(r[6]+0xee0u,r[1]);
W32(r[6]+0xee4u,r[2]);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_97acc;}
L_97c84: r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
r[2]=r[0]+0x4u;
L_97c94: r[1]=r[2];
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b10;}
L_97ca4: {uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_97b10;}
r[3]=R32(r[6]+0xeb8u);
r[0]=R32(r[0]+0x8u);
r[12]=R32(r[3]);
r[14]=R32(r[12]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce0;}
L_97cc4: r[2]=R32(r[2]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97b10;}
r[4]=R32(r[2]+0x4u);
r[5]=R32(r[12]+0x8u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97cc4;}
L_97ce0: r[1]=r[2];
goto L_97b10;
L_97ce8: r[1]=0x1040acu;
r[2]=R32(r[13]+0x8u);
r[4]=R16(r[1]);
W16(r[10]+0xc2u,r[4]);
goto L_97b7c;
L_97cfc: r[5]=0x1040acu;
r[0]=R16(r[5]);
W16(r[10]+0xc4u,r[0]);
goto L_97abc;
L_97d0c: r[14]=r[3];
r[0]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=r[14];
W32(r[6]+0xed0u,r[14]);
W32(r[6]+0xed4u,r[3]);
W32(r[6]+0xeccu,r[14]);
W32(r[6]+0xec8u,r[0]);
goto L_97b7c;
L_97d30: r[1]=0x0u;
goto L_97b04;
L_98870: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=r[0]+0x2e00u;
r[5]=r[0];
r[8]=R8(r[6]+0xc0u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98908;}
r[4]=r[0]+0x2000u;
r[8]=0x0u;
r[3]=R32(r[4]+0xe68u);
W8(r[6]+0xc0u,r[8]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98960;}
r[0]=0x1u;
W8(r[5]+0x8u,r[0]);
r[14]=0x988b8u;f_276ac(c);
r[1]=R8(r[0]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98934;}
L_988c4: r[0]=R32(r[4]+0xe68u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
L_988d0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9892c;}
r[2]=R32(r[4]+0xe1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_989cc;}
r[0]=R32(r[2]+0x18u);
r[1]=r[0];
W32(r[4]+0xe1cu,r[0]);
L_988f0: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_989b8;}
r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_97a1c;
L_98908: r[2]=R8(r[6]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9892c;}
r[4]=r[0]+0x2000u;
r[3]=R32(r[4]+0xe14u);
r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xe14u,r[12]);
if((Z||N!=V)){goto L_98980;}
L_9892c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_98934: r[3]=R32(r[4]+0xe68u);
r[12]=R32(r[3]);
r[3]=R32(r[12]+0x8u);
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_988d0;}
W8(r[6]+0xc1u,r[8]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_97920(c); return;
L_98960: r[14]=0x98964u;f_97920(c);
r[0]=0x1u;
W8(r[5]+0x8u,r[0]);
r[14]=0x98970u;f_276ac(c);
r[1]=R8(r[0]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_988c4;}
goto L_98934;
L_98980: r[2]=R32(r[4]+0xe10u);
r[14]=r[0]+0x3300u;
r[12]=0x1u;
r[1]=r[2]+0x1u;
r[0]=r[14]+0x8u;
W32(r[4]+0xe14u,r[12]);
W32(r[4]+0xe10u,r[1]);
r[14]=0x989a0u;h_wcslen(c);
r[9]=R32(r[4]+0xe10u);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[4]+0xe10u,r[0]);}
if((N!=V)){W8(r[6]+0x18u,r[8]);}
goto L_9892c;
L_989b8: W8(r[6]+0x18u,r[1]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_97920(c); return;
L_989cc: r[9]=R32(r[3]+0x4u);
r[1]=R32(r[9]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[9]+0x4u;}
r[1]=r[2];
W32(r[4]+0xe1cu,r[2]);
goto L_988f0;
}
void f_989e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_989e8;
L_97a1c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_97c18;}
r[6]=r[0]+0x2000u;
r[11]=R32(r[8]+0xcu);
r[3]=R32(r[6]+0xe04u);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97a80;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x4u);
if(Z){r[3]=0xf0834u;}
if(!Z){r[3]=0xf0844u;}
r[0]=r[2];
if(Z){W32(r[6]+0xe00u,r[3]);}
if(!Z){W32(r[6]+0xe00u,r[3]);}
r[1]=R32(r[2]);
r[14]=0x97a74u;
calli(c,R32(r[1]+0x3cu));
r[0]=R32(r[8]+0xcu);
W32(r[6]+0xe04u,r[0]);
r[11]=R32(r[8]+0xcu);
L_97a80: r[14]=R32(r[8]+0x4u);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[8]+0x8u);
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(!C){r[10]=0x0u;}
W32(r[13]+0x8u,r[10]);
r[10]=r[12]+0x2e00u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=0x0u;}
if(Z){r[5]=0x1u;}
W8(r[10]+0x1au,r[5]);
r[5]=R32(r[8]+0x14u);
r[4]=(uint32_t)(int8_t)R8(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c24;}
L_97abc: r[3]=R32(r[8]);
r[0]=R32(r[6]+0xe08u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_97c84;}
L_97acc: r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0]+0x4u;
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_97afc;}
L_97ae8: r[1]=R32(r[1]+0x14u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_97ae8;}
L_97afc: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97c94;}
L_97b04: r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ca4;}
L_97b10: {uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=R32(r[1]+0x10u);}
if(!Z){r[5]=R32(r[1]+0xcu);}
r[1]=R32(r[6]+0xe0cu);
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97b38;}
goto L_97ce8;
L_97b2c: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce8;}
L_97b38: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97b44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b2c;}
r[3]=R32(r[13]+0x8u);
r[2]=R16(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[10]+0xc2u,r[2]);
if(Z){goto L_97d0c;}
r[2]=R32(r[13]+0x8u);
r[9]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=(uint32_t)(int16_t)R16(r[4]+0x6u);
W32(r[6]+0xeccu,r[0]);
W32(r[6]+0xed0u,r[9]);
W32(r[6]+0xed4u,r[12]);
W32(r[6]+0xec8u,r[0]);
L_97b7c: r[5]=0x0u;
W32(r[6]+0xe10u,r[5]);
W32(r[6]+0xe14u,r[5]);
r[6]=R32(r[6]+0xd94u);
r[4]=0x1u;
W8(r[10]+0x18u,r[4]);
W8(r[10]+0x19u,r[2]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97bb4;}
goto L_97bd8;
L_97ba8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bd8;}
L_97bb4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0800u;
r[1]=R32(r[5]+0x28u);
r[14]=0x97bc4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97ba8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97bdc;}
L_97bd8: r[5]=0x0u;
L_97bdc: r[0]=r[5];
r[14]=0x97be4u;f_b9574(c);
r[14]=0x97be8u;f_b0224(c);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x4u);
r[3]=0x100u;
r[9]=r[12]+0x3300u;
r[1]=R32(r[8]+0x10u);
r[2]=r[14]-r[2];
r[4]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[9]+0x8u;
r[14]=0x97c18u;
calli(c,R32(r[4]+0x10u));
L_97c18: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_97c24: r[3]=R32(r[6]+0xe0cu);
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_97c40;}
goto L_97cfc;
L_97c34: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97cfc;}
L_97c40: r[0]=R32(r[4]+0x8u);
r[1]=r[5];
r[14]=0x97c4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97c34;}
r[5]=R16(r[4]);
W32(r[6]+0xedcu,r[0]);
W32(r[6]+0xed8u,r[0]);
W16(r[10]+0xc4u,r[5]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[2]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[0]=R32(r[6]+0xe08u);
W32(r[6]+0xee0u,r[1]);
W32(r[6]+0xee4u,r[2]);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_97acc;}
L_97c84: r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_97d30;}
r[2]=r[0]+0x4u;
L_97c94: r[1]=r[2];
r[12]=R32(r[1]);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97b10;}
L_97ca4: {uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_97b10;}
r[3]=R32(r[6]+0xeb8u);
r[0]=R32(r[0]+0x8u);
r[12]=R32(r[3]);
r[14]=R32(r[12]+0x8u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97ce0;}
L_97cc4: r[2]=R32(r[2]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_97b10;}
r[4]=R32(r[2]+0x4u);
r[5]=R32(r[12]+0x8u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97cc4;}
L_97ce0: r[1]=r[2];
goto L_97b10;
L_97ce8: r[1]=0x1040acu;
r[2]=R32(r[13]+0x8u);
r[4]=R16(r[1]);
W16(r[10]+0xc2u,r[4]);
goto L_97b7c;
L_97cfc: r[5]=0x1040acu;
r[0]=R16(r[5]);
W16(r[10]+0xc4u,r[0]);
goto L_97abc;
L_97d0c: r[14]=r[3];
r[0]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=r[14];
W32(r[6]+0xed0u,r[14]);
W32(r[6]+0xed4u,r[3]);
W32(r[6]+0xeccu,r[14]);
W32(r[6]+0xec8u,r[0]);
goto L_97b7c;
L_97d30: r[1]=0x0u;
goto L_97b04;
L_989e8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0]+0x2000u;
r[6]=r[0];
r[14]=R32(r[5]+0xe68u);
r[3]=(uint32_t)(uint8_t)r[3];
r[0]=R32(r[14]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98a28;}
r[12]=0x0u;
L_98a10: r[0]=R32(r[0]);
r[12]=r[12]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98a10;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_98a28: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[6]+0x2e00u;}
if(!Z){r[0]=0x1u;}
if(!Z){W8(r[3]+0xc1u,r[0]);}
r[3]=R32(r[5]+0xe6cu);
if(!Z){r[14]=R32(r[5]+0xe68u);}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98a88;}
{uint32_t t=r[3];r[9]=R32(t+0);r[12]=R32(t+4);}
r[0]=0x0u;
W32(r[3]+0x8u,r[1]);
W32(r[12],r[9]);
r[4]=R32(r[3]);
W32(r[3],r[14]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[4]+0x4u,r[12]);}
W32(r[3]+0x4u,r[0]);
r[1]=R32(r[14]+0x4u);
W32(r[3]+0x4u,r[1]);
W32(r[1],r[3]);
W32(r[14]+0x4u,r[3]);
L_98a88: r[14]=R32(r[5]+0xebcu);
r[0]=R32(r[5]+0xeb8u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98ad0;}
{uint32_t t=r[3];r[9]=R32(t+0);r[12]=R32(t+4);}
r[1]=0x0u;
W32(r[3]+0x8u,r[2]);
W32(r[12],r[9]);
r[4]=R32(r[3]);
W32(r[3],r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[4]+0x4u,r[12]);}
W32(r[3]+0x4u,r[1]);
r[2]=R32(r[0]+0x4u);
W32(r[3]+0x4u,r[2]);
W32(r[2],r[3]);
W32(r[0]+0x4u,r[3]);
L_98ad0: r[0]=0x1u;
r[4]=0x0u;
W8(r[6]+0x8u,r[0]);
r[3]=R32(r[6]);
W8(r[6]+0x9u,r[4]);
r[0]=r[6];
r[14]=0x98af0u;
calli(c,R32(r[3]+0x3cu));
r[2]=R32(r[5]+0xe68u);
r[1]=R32(r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1];
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_98b04: r[3]=R32(r[3]);
r[4]=r[4]+0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98b04;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98b9c;}
L_98b24: W8(r[6]+0x8u,r[4]);
r[14]=0x98b2cu;f_276ac(c);
r[2]=R8(r[0]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98b84;}
r[9]=R32(r[5]+0xe68u);
r[12]=R32(r[9]);
r[3]=R32(r[12]+0x8u);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98ba8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_98b58: r[2]=R32(r[5]+0xe1cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98bd4;}
r[12]=R32(r[2]+0x18u);
r[1]=r[12];
W32(r[5]+0xe1cu,r[12]);
L_98b70: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98bc0;}
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_97a1c;
L_98b84: r[0]=R32(r[5]+0xe68u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98b58;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_98b9c: r[0]=r[6];
r[14]=0x98ba4u;f_97920(c);
goto L_98b24;
L_98ba8: r[3]=r[6]+0x2e00u;
r[0]=0x0u;
W8(r[3]+0xc1u,r[0]);
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_97920(c); return;
L_98bc0: r[2]=r[6]+0x2e00u;
r[0]=r[6];
W8(r[2]+0x18u,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_97920(c); return;
L_98bd4: r[9]=R32(r[3]+0x4u);
r[1]=R32(r[9]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[9]+0x4u;}
r[1]=r[2];
W32(r[5]+0xe1cu,r[2]);
goto L_98b70;
}
void f_98bf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_98bf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=r[0]+0x2e40u;
r[9]=r[9]+0x30u;
r[1]=0xf9fe4u;
r[12]=R32(r[9]+0x48u);
r[3]=r[1]+0x48u;
W32(r[0]+0x4u,r[3]);
r[3]=R32(r[12]);
W32(r[0],r[1]);
goto L_98c48;
L_98c20: r[2]=R32(r[9]+0x4cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[14];
L_98c48: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98c20;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[12]);
if(!Z){r[3]=R32(r[9]+0x4cu);}
W32(r[12]+0x4u,r[12]);
if(!Z){W32(r[12]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[12],r[2]);}
if(!Z){W32(r[3],r[12]);}
if(!Z){r[3]=R32(r[12]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[12]);}
r[12]=r[0]+0x2e00u;
r[9]=r[12]+0x20u;
r[12]=R32(r[9]+0x48u);
r[3]=R32(r[12]);
goto L_98cb8;
L_98c90: r[2]=R32(r[9]+0x4cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[14];
L_98cb8: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98c90;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[12]);
if(!Z){r[3]=R32(r[9]+0x4cu);}
W32(r[12]+0x4u,r[12]);
r[14]=0xf74fcu;
if(!Z){W32(r[12]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[12],r[2]);}
if(!Z){W32(r[3],r[12]);}
if(!Z){r[3]=R32(r[12]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[12]);}
r[12]=R32(r[14]);
r[3]=r[12]+0x8u;
r[9]=r[12]+0x50u;
{uint32_t t=r[0];W32(t+0,r[3]);W32(t+4,r[9]);}
r[0]=r[0]+0x24u;
r[14]=0x98d08u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_98d18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=r[4]+0x2e40u;
r[0]=0xf9fe4u;
r[14]=r[14]+0x30u;
r[3]=r[0]+0x48u;
W32(r[4],r[0]);
r[0]=R32(r[14]+0x48u);
W32(r[4]+0x4u,r[3]);
r[3]=R32(r[0]);
goto L_98d70;
L_98d48: r[9]=R32(r[14]+0x4cu);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[12];
L_98d70: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98d48;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[14]+0x4cu);}
W32(r[0]+0x4u,r[0]);
r[14]=r[4]+0x2e00u;
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
r[14]=r[14]+0x20u;
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=R32(r[14]+0x48u);
r[3]=R32(r[0]);
goto L_98de0;
L_98db8: r[9]=R32(r[14]+0x4cu);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[12];
L_98de0: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98db8;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[14]+0x4cu);}
W32(r[0]+0x4u,r[0]);
r[12]=0xf74fcu;
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=R32(r[12]);
r[14]=r[0]+0x8u;
r[3]=r[0]+0x50u;
r[0]=r[4]+0x24u;
W32(r[4],r[14]);
W32(r[4]+0x4u,r[3]);
r[14]=0x98e34u;f_bca34(c);
r[0]=r[4];
r[14]=0x98e3cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_98e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x2000u;
r[0]=R32(r[0]+0xdfcu);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x10u);
calli(c,r[3]); return;
}
void f_98e60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[8]=r[0];
if((N!=V)){goto L_98fcc;}
r[1]=0x2u;
r[4]=(r[4]<<2);
r[0]=r[0]+0x1cu;
r[14]=0x98e8cu;f_bc298(c);
r[3]=r[4]+r[8];
r[1]=r[3]+0x3000u;
W32(r[13],r[4]);
r[10]=R32(r[1]+0xdb4u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_98fdc;}
r[11]=r[8]+0x2000u;
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98ec8;}
goto L_98ef0;
L_98ebc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98ef0;}
L_98ec8: r[5]=R32(r[4]+0x88u);
r[0]=0xf0690u;
r[1]=R32(r[5]+0x28u);
r[14]=0x98ed8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98ebc;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98ef4;}
L_98ef0: r[0]=0x0u;
L_98ef4: r[1]=r[10];
r[14]=0x98efcu;f_b9924(c);
L_98efc: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98f1c;}
goto L_98f44;
L_98f10: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98f44;}
L_98f1c: r[5]=R32(r[4]+0x88u);
r[0]=0xf087cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x98f2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98f10;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_98f48;}
L_98f44: r[0]=0x0u;
L_98f48: r[1]=R32(r[13]);
r[14]=r[1]+r[8];
r[12]=r[14]+0x3000u;
r[1]=R32(r[12]+0xc74u);
r[14]=0x98f5cu;f_b9924(c);
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98f7c;}
goto L_98fa4;
L_98f70: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98fa4;}
L_98f7c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0890u;
r[1]=R32(r[5]+0x28u);
r[14]=0x98f8cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98f70;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[5];}
if(Z){goto L_98fa8;}
L_98fa4: r[3]=0x0u;
L_98fa8: r[9]=R32(r[13]);
r[0]=r[9]+r[8];
r[2]=r[0]+0x3000u;
r[0]=r[3];
r[1]=R32(r[2]+0xd14u);
r[14]=0x98fc0u;f_b9924(c);
L_98fc0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_98fcc: r[0]=r[0]+0x1cu;
r[1]=0x2u;
r[14]=0x98fd8u;f_bc308(c);
goto L_98fc0;
L_98fdc: r[11]=r[8]+0x2000u;
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99000;}
goto L_99024;
L_98ff4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99024;}
L_99000: r[5]=R32(r[4]+0x88u);
r[0]=0xf0690u;
r[1]=R32(r[5]+0x28u);
r[14]=0x99010u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_98ff4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99028;}
L_99024: r[5]=0x0u;
L_99028: r[14]=0x9902cu;f_b0258(c);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x120u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x484u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[5]+0x38u,r[0]);
goto L_98efc;
}
void f_99058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_99060;
L_99060: r[1]=R32(r[2]+0x3cu);
r[3]=r[0]+0x2000u;
W32(r[3]+0xe08u,r[1]);
f_98e60(c); return;
}
void f_99060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[2]+0x3cu);
r[3]=r[0]+0x2000u;
W32(r[3]+0xe08u,r[1]);
f_98e60(c); return;
}
void f_99070(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_9907c;
L_9907c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
r[8]=r[1];
r[1]=r[0]+0x2000u;
W32(r[13]+0xcu,r[0]);
W32(r[1]+0xe10u,r[2]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
if((Z||N!=V)){goto L_99490;}
r[3]=R32(r[13]+0xcu);
r[6]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x8u);
r[9]=r[3]+0x3a80u;
r[4]=r[6]+0x2e00u;
r[1]=r[9]+0x14u;
r[10]=r[4]+0x14u;
r[11]=r[3]+0x2e40u;
r[0]=r[5]-0x1u;
r[11]=r[11]+0x20u;
W32(r[13],r[1]);
r[2]=0x14u;
r[1]=r[8];
r[5]=r[0]&0x1u;
r[0]=r[10];
r[14]=0x990e8u;h_wcsncpy(c);
r[14]=0x0u;
W32(r[11],r[14]);
r[14]=R32(r[13]);
r[1]=R32(r[8]+0x50u);
r[12]=R32(r[13]);
r[2]=R32(r[13]+0xcu);
W32(r[14]+0x1e0u,r[1]);
r[6]=R32(r[8]+0x5cu);
W32(r[12],r[10]);
r[9]=r[8]+0x70u;
{uint32_t t=r[9];r[9]=R32(t+0);r[10]=R32(t+4);}
r[3]=r[2]+0x3b00u;
r[12]=R32(r[13]+0x8u);
W32(r[14]+0x320u,r[6]);
r[0]=r[3]+0x34u;
r[4]=R32(r[8]+0x58u);
r[2]=0x0u;
r[6]=r[2]+0x1u;
{uint32_t t=r[0];W32(t+0,r[9]);W32(t+4,r[10]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[11]+0x50u;
W32(r[14]+0x280u,r[4]);
W32(r[13]+0x10u,r[10]);
r[4]=r[8]+0x78u;
r[10]=r[14]+0x4u;
if(Z){goto L_992ec;}
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_991d4;}
r[14]=R32(r[13]+0xcu);
r[1]=r[4];
r[2]=0x14u;
r[12]=r[14]+0x2e40u;
r[5]=r[12]+0x24u;
r[0]=r[5];
r[14]=0x99174u;h_wcsncpy(c);
r[3]=R32(r[13]);
r[14]=R32(r[4]+0x50u);
r[9]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[11]+0x50u,r[2]);
r[1]=r[4]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[10]+0x1e0u,r[14]);
W32(r[3]+0x4u,r[5]);
r[12]=R32(r[4]+0x5cu);
r[5]=r[9]+0x3b00u;
r[0]=r[5]+0x3cu;
W32(r[10]+0x320u,r[12]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=R32(r[4]+0x58u);
r[4]=r[8]+0xf0u;
r[8]=R32(r[13]+0x8u);
r[6]=r[6]+0x1u;
r[11]=r[11]+0xa0u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[10]+0x280u,r[2]);
W32(r[13]+0x10u,r[11]);
r[10]=r[10]+0x4u;
if(Z){goto L_992ec;}
L_991d4: r[11]=(r[6]<<4);
r[2]=(r[6]<<6);
r[12]=r[11]+r[2];
r[3]=R32(r[13]+0xcu);
r[1]=r[12]+0x2e00u;
r[9]=r[1]+0x14u;
r[0]=r[3]+r[9];
r[1]=r[4];
r[2]=0x14u;
r[8]=r[3]+r[9];
r[14]=0x99200u;h_wcsncpy(c);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x10u);
r[9]=R32(r[4]+0x50u);
r[2]=(r[6]<<3);
r[11]=r[14]+r[2];
r[1]=r[4]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[6]=r[6]+0x1u;
r[12]=r[11]+0x3b00u;
r[5]=0x0u;
W32(r[10]+0x1e0u,r[9]);
r[3]=r[12]+0x34u;
W32(r[0],r[5]);
r[5]=R32(r[4]+0x5cu);
r[14]=(r[6]<<4);
r[0]=(r[6]<<6);
{uint32_t t=r[3];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=r[14]+r[0];
r[1]=R32(r[13]+0xcu);
W32(r[10]+0x320u,r[5]);
W32(r[10],r[8]);
r[11]=r[2]+0x2e00u;
r[8]=R32(r[4]+0x58u);
r[12]=r[11]+0x14u;
r[11]=r[1]+r[12];
r[0]=r[1]+r[12];
r[2]=0x14u;
r[1]=r[4]+0x78u;
W32(r[10]+0x280u,r[8]);
r[14]=0x99278u;h_wcsncpy(c);
r[9]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0xcu);
r[5]=r[4]+0x78u;
r[8]=r[10]+0x4u;
r[3]=0x0u;
W32(r[10]+0x4u,r[11]);
r[10]=(r[6]<<3);
r[14]=r[0]+r[10];
W32(r[9]+0x50u,r[3]);
r[3]=R32(r[5]+0x50u);
r[2]=r[14]+0x3b00u;
r[12]=r[2]+0x34u;
r[1]=r[5]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[8]+0x1e0u,r[3]);
r[9]=R32(r[5]+0x5cu);
r[0]=R32(r[13]+0x10u);
{uint32_t t=r[12];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[8]+0x320u,r[9]);
r[1]=R32(r[5]+0x58u);
r[10]=r[0]+0xa0u;
W32(r[13]+0x10u,r[10]);
W32(r[8]+0x280u,r[1]);
r[10]=r[8]+0x4u;
r[8]=R32(r[13]+0x8u);
r[6]=r[6]+0x1u;
r[4]=r[4]+0xf0u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_991d4;}
L_992ec: r[12]=R32(r[13]+0x4u);
r[1]=~0x0u;
W32(r[13]+0x1cu,r[1]);
r[4]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0xe10u);
r[9]=r[14]-0x1u;
W32(r[13]+0x18u,r[9]);
r[8]=R32(r[12]+0xe08u);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x18u;}
if((N==V)){r[2]=R32(r[13]+0xcu);}
if((N==V)){r[3]=r[2]+0x2e00u;}
if((N==V)){r[3]=r[3]+0x8u;}
r[6]=R32(r[3]);
r[5]=r[6]|(uint32_t)((int32_t)r[6]>>31);
r[6]=R32(r[4]+0xd8cu);
W32(r[4]+0xe08u,r[5]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9934c;}
goto L_99370;
L_99340: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99370;}
L_9934c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x9935cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99340;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99374;}
L_99370: r[5]=0x0u;
L_99374: r[14]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x4u);
r[9]=0x0u;
r[0]=R32(r[13]+0x4u);
r[6]=R32(r[14]+0xe10u);
r[12]=R32(r[13]);
W32(r[5]+0x30u,r[6]);
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[8]+0xe0cu);
W32(r[5]+0x48u,r[12]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[0]+0xd8cu);
if((N!=V)){r[2]=R32(r[13]+0xcu);}
if((N==V)){r[1]=R32(r[13]+0xcu);}
if((N!=V)){r[3]=r[2]+0x2e00u;}
if((N==V)){r[3]=r[1]+0x2e00u;}
if((N!=V)){r[3]=r[3]+0x10u;}
if((N==V)){r[3]=r[3]+0xcu;}
r[4]=R32(r[3]);
r[8]=r[4]&~(uint32_t)((int32_t)r[4]>>31);
r[4]=R32(r[6]);
W32(r[0]+0xe0cu,r[8]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_993e4;}
goto L_9940c;
L_993d8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9940c;}
L_993e4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x993f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_993d8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_99410;}
L_9940c: r[0]=0x0u;
L_99410: r[1]=r[8];
r[14]=0x99418u;f_b9be8(c);
r[2]=R32(r[13]+0x4u);
r[6]=R32(r[2]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9943c;}
goto L_99464;
L_99430: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99464;}
L_9943c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x9944cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99430;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_99468;}
L_99464: r[0]=0x0u;
L_99468: r[9]=R32(r[13]+0x4u);
r[1]=R32(r[9]+0xe08u);
r[14]=0x99474u;f_b95a0(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[3]+0xe08u);
r[14]=0x99484u;f_98e60(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99490: r[0]=r[0]+0x3a80u;
r[2]=r[0]+0x14u;
W32(r[13],r[2]);
goto L_992ec;
}
void f_9907c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x20u;
r[8]=r[1];
r[1]=r[0]+0x2000u;
W32(r[13]+0xcu,r[0]);
W32(r[1]+0xe10u,r[2]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
if((Z||N!=V)){goto L_99490;}
r[3]=R32(r[13]+0xcu);
r[6]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x8u);
r[9]=r[3]+0x3a80u;
r[4]=r[6]+0x2e00u;
r[1]=r[9]+0x14u;
r[10]=r[4]+0x14u;
r[11]=r[3]+0x2e40u;
r[0]=r[5]-0x1u;
r[11]=r[11]+0x20u;
W32(r[13],r[1]);
r[2]=0x14u;
r[1]=r[8];
r[5]=r[0]&0x1u;
r[0]=r[10];
r[14]=0x990e8u;h_wcsncpy(c);
r[14]=0x0u;
W32(r[11],r[14]);
r[14]=R32(r[13]);
r[1]=R32(r[8]+0x50u);
r[12]=R32(r[13]);
r[2]=R32(r[13]+0xcu);
W32(r[14]+0x1e0u,r[1]);
r[6]=R32(r[8]+0x5cu);
W32(r[12],r[10]);
r[9]=r[8]+0x70u;
{uint32_t t=r[9];r[9]=R32(t+0);r[10]=R32(t+4);}
r[3]=r[2]+0x3b00u;
r[12]=R32(r[13]+0x8u);
W32(r[14]+0x320u,r[6]);
r[0]=r[3]+0x34u;
r[4]=R32(r[8]+0x58u);
r[2]=0x0u;
r[6]=r[2]+0x1u;
{uint32_t t=r[0];W32(t+0,r[9]);W32(t+4,r[10]);}
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[11]+0x50u;
W32(r[14]+0x280u,r[4]);
W32(r[13]+0x10u,r[10]);
r[4]=r[8]+0x78u;
r[10]=r[14]+0x4u;
if(Z){goto L_992ec;}
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_991d4;}
r[14]=R32(r[13]+0xcu);
r[1]=r[4];
r[2]=0x14u;
r[12]=r[14]+0x2e40u;
r[5]=r[12]+0x24u;
r[0]=r[5];
r[14]=0x99174u;h_wcsncpy(c);
r[3]=R32(r[13]);
r[14]=R32(r[4]+0x50u);
r[9]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[11]+0x50u,r[2]);
r[1]=r[4]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[10]+0x1e0u,r[14]);
W32(r[3]+0x4u,r[5]);
r[12]=R32(r[4]+0x5cu);
r[5]=r[9]+0x3b00u;
r[0]=r[5]+0x3cu;
W32(r[10]+0x320u,r[12]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=R32(r[4]+0x58u);
r[4]=r[8]+0xf0u;
r[8]=R32(r[13]+0x8u);
r[6]=r[6]+0x1u;
r[11]=r[11]+0xa0u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[10]+0x280u,r[2]);
W32(r[13]+0x10u,r[11]);
r[10]=r[10]+0x4u;
if(Z){goto L_992ec;}
L_991d4: r[11]=(r[6]<<4);
r[2]=(r[6]<<6);
r[12]=r[11]+r[2];
r[3]=R32(r[13]+0xcu);
r[1]=r[12]+0x2e00u;
r[9]=r[1]+0x14u;
r[0]=r[3]+r[9];
r[1]=r[4];
r[2]=0x14u;
r[8]=r[3]+r[9];
r[14]=0x99200u;h_wcsncpy(c);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x10u);
r[9]=R32(r[4]+0x50u);
r[2]=(r[6]<<3);
r[11]=r[14]+r[2];
r[1]=r[4]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[6]=r[6]+0x1u;
r[12]=r[11]+0x3b00u;
r[5]=0x0u;
W32(r[10]+0x1e0u,r[9]);
r[3]=r[12]+0x34u;
W32(r[0],r[5]);
r[5]=R32(r[4]+0x5cu);
r[14]=(r[6]<<4);
r[0]=(r[6]<<6);
{uint32_t t=r[3];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=r[14]+r[0];
r[1]=R32(r[13]+0xcu);
W32(r[10]+0x320u,r[5]);
W32(r[10],r[8]);
r[11]=r[2]+0x2e00u;
r[8]=R32(r[4]+0x58u);
r[12]=r[11]+0x14u;
r[11]=r[1]+r[12];
r[0]=r[1]+r[12];
r[2]=0x14u;
r[1]=r[4]+0x78u;
W32(r[10]+0x280u,r[8]);
r[14]=0x99278u;h_wcsncpy(c);
r[9]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0xcu);
r[5]=r[4]+0x78u;
r[8]=r[10]+0x4u;
r[3]=0x0u;
W32(r[10]+0x4u,r[11]);
r[10]=(r[6]<<3);
r[14]=r[0]+r[10];
W32(r[9]+0x50u,r[3]);
r[3]=R32(r[5]+0x50u);
r[2]=r[14]+0x3b00u;
r[12]=r[2]+0x34u;
r[1]=r[5]+0x70u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
W32(r[8]+0x1e0u,r[3]);
r[9]=R32(r[5]+0x5cu);
r[0]=R32(r[13]+0x10u);
{uint32_t t=r[12];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[8]+0x320u,r[9]);
r[1]=R32(r[5]+0x58u);
r[10]=r[0]+0xa0u;
W32(r[13]+0x10u,r[10]);
W32(r[8]+0x280u,r[1]);
r[10]=r[8]+0x4u;
r[8]=R32(r[13]+0x8u);
r[6]=r[6]+0x1u;
r[4]=r[4]+0xf0u;
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_991d4;}
L_992ec: r[12]=R32(r[13]+0x4u);
r[1]=~0x0u;
W32(r[13]+0x1cu,r[1]);
r[4]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0xe10u);
r[9]=r[14]-0x1u;
W32(r[13]+0x18u,r[9]);
r[8]=R32(r[12]+0xe08u);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x18u;}
if((N==V)){r[2]=R32(r[13]+0xcu);}
if((N==V)){r[3]=r[2]+0x2e00u;}
if((N==V)){r[3]=r[3]+0x8u;}
r[6]=R32(r[3]);
r[5]=r[6]|(uint32_t)((int32_t)r[6]>>31);
r[6]=R32(r[4]+0xd8cu);
W32(r[4]+0xe08u,r[5]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9934c;}
goto L_99370;
L_99340: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99370;}
L_9934c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x9935cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99340;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99374;}
L_99370: r[5]=0x0u;
L_99374: r[14]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x4u);
r[9]=0x0u;
r[0]=R32(r[13]+0x4u);
r[6]=R32(r[14]+0xe10u);
r[12]=R32(r[13]);
W32(r[5]+0x30u,r[6]);
W32(r[13]+0x14u,r[9]);
r[3]=R32(r[8]+0xe0cu);
W32(r[5]+0x48u,r[12]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[0]+0xd8cu);
if((N!=V)){r[2]=R32(r[13]+0xcu);}
if((N==V)){r[1]=R32(r[13]+0xcu);}
if((N!=V)){r[3]=r[2]+0x2e00u;}
if((N==V)){r[3]=r[1]+0x2e00u;}
if((N!=V)){r[3]=r[3]+0x10u;}
if((N==V)){r[3]=r[3]+0xcu;}
r[4]=R32(r[3]);
r[8]=r[4]&~(uint32_t)((int32_t)r[4]>>31);
r[4]=R32(r[6]);
W32(r[0]+0xe0cu,r[8]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_993e4;}
goto L_9940c;
L_993d8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9940c;}
L_993e4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x993f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_993d8;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_99410;}
L_9940c: r[0]=0x0u;
L_99410: r[1]=r[8];
r[14]=0x99418u;f_b9be8(c);
r[2]=R32(r[13]+0x4u);
r[6]=R32(r[2]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9943c;}
goto L_99464;
L_99430: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99464;}
L_9943c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x9944cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99430;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_99468;}
L_99464: r[0]=0x0u;
L_99468: r[9]=R32(r[13]+0x4u);
r[1]=R32(r[9]+0xe08u);
r[14]=0x99474u;f_b95a0(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[3]+0xe08u);
r[14]=0x99484u;f_98e60(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99490: r[0]=r[0]+0x3a80u;
r[2]=r[0]+0x14u;
W32(r[13],r[2]);
goto L_992ec;
}
void f_994a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=r[0];
r[8]=r[10]+0x2000u;
r[4]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x994c8u;f_bc188(c);
r[0]=r[4];
r[1]=R32(r[8]+0xdf4u);
r[14]=0x994d4u;f_bd304(c);
r[6]=R32(r[8]+0xd8cu);
r[3]=r[10]+0xcu;
W32(r[10]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_994fc;}
goto L_99520;
L_994f0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99520;}
L_994fc: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x9950cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_994f0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99524;}
L_99520: r[5]=0x0u;
L_99524: r[2]=R32(r[8]+0xe10u);
r[9]=0x0u;
r[12]=r[10]+0x3a80u;
W32(r[5]+0x30u,r[2]);
W32(r[13],r[9]);
r[6]=R32(r[8]+0xe0cu);
r[11]=r[12]+0x14u;
W32(r[5]+0x48u,r[11]);
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=R32(r[8]+0xd8cu);
if((N!=V)){r[3]=r[10]+0x2e00u;}
if((N==V)){r[3]=r[10]+0x2e00u;}
if((N!=V)){r[3]=r[3]+0x10u;}
if((N==V)){r[3]=r[3]+0xcu;}
r[4]=R32(r[6]);
r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[1]&~(uint32_t)((int32_t)r[1]>>31);
W32(r[8]+0xe0cu,r[11]);
if(!Z){goto L_99584;}
goto L_995ac;
L_99578: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_995ac;}
L_99584: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x99594u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_99578;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_995b0;}
L_995ac: r[0]=0x0u;
L_995b0: r[1]=r[11];
r[14]=0x995b8u;f_b9be8(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_995d8;}
goto L_99600;
L_995cc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99600;}
L_995d8: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x995e8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_995cc;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_99604;}
L_99600: r[0]=0x0u;
L_99604: r[1]=R32(r[8]+0xe08u);
r[14]=0x9960cu;f_b95a0(c);
r[0]=r[10];
r[1]=R32(r[8]+0xe08u);
r[14]=0x99618u;f_98e60(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_99628(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_99630;
L_99630: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[12]=0xf749cu;
r[3]=0x998dcu;
W32(r[13]+0xcu,r[2]);
r[2]=0xf6a42u;
r[9]=R32(r[12]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x99678u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[13]+0x18u);
r[0]=0xf03f4u;
r[14]=0x99690u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_997b0;}
r[0]=R32(r[13]+0x10u);
r[2]=r[0]+0x2000u;
r[14]=R32(r[2]+0xe08u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[14]);
if((N!=V)){goto L_997b0;}
r[1]=R32(r[2]+0xe04u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if(Z){goto L_997d4;}
r[3]=0xf7504u;
r[9]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[0]=R32(r[3]);
W32(r[13]+0x28u,r[9]);
r[3]=R32(r[13]+0x10u);
r[9]=(r[14]<<3);
r[12]=R32(r[0]+0x34u);
r[1]=R32(r[12]);
W32(r[13]+0x24u,r[12]);
W32(r[0]+0x34u,r[1]);
r[1]=R32(r[2]+0xe00u);
r[2]=r[9]+0x3b00u;
r[0]=0x1u;
r[12]=r[2]+0x34u;
W32(r[13]+0x30u,r[0]);
r[2]=r[3]+r[12];
r[0]=R32(r[13]+0x24u);
r[14]=0x99710u;f_88b5c(c);
r[2]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[14]);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x28u);
r[14]=0x9972cu;f_b0eb8(c);
L_9972c: r[0]=R32(r[13]+0x10u);
r[1]=~0x0u;
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x3cu);
W32(r[13]+0x30u,r[1]);
r[1]=r[1]+0x1u;
r[2]=r[1];
{uint32_t t=r[3];r[14]=0x9974cu;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[12]=r[0]+0x2000u;
W32(r[13],r[12]);
r[0]=R32(r[12]+0xdfcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9977c;}
r[12]=R32(r[0]);
r[14]=0x99770u;
calli(c,R32(r[12]+0x0u));
r[2]=R32(r[13]);
r[14]=0x0u;
W32(r[2]+0xdfcu,r[14]);
L_9977c: r[3]=R32(r[13]+0x10u);
r[1]=~0x0u;
W32(r[13]+0x30u,r[1]);
r[0]=r[3]+0x3e40u;
r[0]=r[0]+0x18u;
r[14]=0x99794u;f_c55d8(c);
L_99794: r[0]=r[13]+0x2cu;
r[14]=0x9979cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_997b0: r[0]=0xef718u;
r[1]=R32(r[13]+0x18u);
r[14]=0x997bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[13]+0x10u);}
if(Z){r[2]=0x1u;}
if(Z){W8(r[9]+0x14u,r[2]);}
if(Z){W32(r[9]+0x10u,r[0]);}
goto L_99794;
L_997d4: r[14]=0xf7504u;
r[12]=0xf7504u;
r[1]=R32(r[2]+0xe00u);
r[0]=R32(r[14]);
r[3]=R32(r[12]);
r[12]=0xf8e94u;
r[14]=R32(r[0]+0x34u);
r[0]=R32(r[13]+0x8u);
r[9]=R32(r[14]);
W32(r[13]+0x20u,r[14]);
r[2]=R32(r[13]+0x20u);
W32(r[3]+0x34u,r[9]);
r[9]=r[12]+0x3cu;
r[3]=0x2u;
W32(r[14]+0x10u,r[0]);
W8(r[14]+0x14u,r[0]);
W32(r[2],r[12]);
W32(r[2]+0xcu,r[9]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x30u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x9982cu;f_bc8ac(c);
r[14]=R32(r[13]+0x20u);
r[1]=0xf754cu;
r[9]=0xf08a4u;
r[12]=r[14]+0x2000u;
r[14]=R32(r[13]+0x20u);
r[0]=R32(r[1]);
W32(r[12]+0xdf4u,r[9]);
r[9]=r[14]+0x2dc0u;
r[1]=r[9]+0x38u;
r[2]=r[0]+0x8u;
W32(r[14],r[2]);
r[3]=r[0]+0x50u;
r[2]=r[1]+0xcu;
r[0]=R32(r[13]+0x4u);
W32(r[12]+0xe0cu,r[2]);
r[2]=R32(r[13]+0x14u);
W32(r[14]+0xcu,r[3]);
r[14]=R32(r[13]+0x8u);
W32(r[12]+0xe10u,r[0]);
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
W32(r[12]+0xe14u,r[14]);
W32(r[12]+0xe18u,r[14]);
W32(r[12]+0xe1cu,r[14]);
r[14]=(r[2]<<3);
W32(r[12]+0xe04u,r[1]);
W32(r[12]+0xe08u,r[1]);
W32(r[12]+0xe20u,r[3]);
r[12]=r[14]+r[0];
r[3]=r[12]+0x3b00u;
r[9]=R32(r[13]+0x20u);
r[3]=r[3]+0x30u;
{uint32_t t=r[3]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[9]+0x2e00u;
r[9]=r[1]+0x20u;
r[1]=~0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0xf7504u;
W32(r[13]+0x30u,r[1]);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x10u);
r[14]=0x998d8u;f_b0eb8(c);
goto L_9972c;
}
void f_99630(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[12]=0xf749cu;
r[3]=0x998dcu;
W32(r[13]+0xcu,r[2]);
r[2]=0xf6a42u;
r[9]=R32(r[12]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x99678u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[13]+0x18u);
r[0]=0xf03f4u;
r[14]=0x99690u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_997b0;}
r[0]=R32(r[13]+0x10u);
r[2]=r[0]+0x2000u;
r[14]=R32(r[2]+0xe08u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[14]);
if((N!=V)){goto L_997b0;}
r[1]=R32(r[2]+0xe04u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if(Z){goto L_997d4;}
r[3]=0xf7504u;
r[9]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[0]=R32(r[3]);
W32(r[13]+0x28u,r[9]);
r[3]=R32(r[13]+0x10u);
r[9]=(r[14]<<3);
r[12]=R32(r[0]+0x34u);
r[1]=R32(r[12]);
W32(r[13]+0x24u,r[12]);
W32(r[0]+0x34u,r[1]);
r[1]=R32(r[2]+0xe00u);
r[2]=r[9]+0x3b00u;
r[0]=0x1u;
r[12]=r[2]+0x34u;
W32(r[13]+0x30u,r[0]);
r[2]=r[3]+r[12];
r[0]=R32(r[13]+0x24u);
r[14]=0x99710u;f_88b5c(c);
r[2]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[14]);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x28u);
r[14]=0x9972cu;f_b0eb8(c);
L_9972c: r[0]=R32(r[13]+0x10u);
r[1]=~0x0u;
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x3cu);
W32(r[13]+0x30u,r[1]);
r[1]=r[1]+0x1u;
r[2]=r[1];
{uint32_t t=r[3];r[14]=0x9974cu;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[12]=r[0]+0x2000u;
W32(r[13],r[12]);
r[0]=R32(r[12]+0xdfcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9977c;}
r[12]=R32(r[0]);
r[14]=0x99770u;
calli(c,R32(r[12]+0x0u));
r[2]=R32(r[13]);
r[14]=0x0u;
W32(r[2]+0xdfcu,r[14]);
L_9977c: r[3]=R32(r[13]+0x10u);
r[1]=~0x0u;
W32(r[13]+0x30u,r[1]);
r[0]=r[3]+0x3e40u;
r[0]=r[0]+0x18u;
r[14]=0x99794u;f_c55d8(c);
L_99794: r[0]=r[13]+0x2cu;
r[14]=0x9979cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_997b0: r[0]=0xef718u;
r[1]=R32(r[13]+0x18u);
r[14]=0x997bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[13]+0x10u);}
if(Z){r[2]=0x1u;}
if(Z){W8(r[9]+0x14u,r[2]);}
if(Z){W32(r[9]+0x10u,r[0]);}
goto L_99794;
L_997d4: r[14]=0xf7504u;
r[12]=0xf7504u;
r[1]=R32(r[2]+0xe00u);
r[0]=R32(r[14]);
r[3]=R32(r[12]);
r[12]=0xf8e94u;
r[14]=R32(r[0]+0x34u);
r[0]=R32(r[13]+0x8u);
r[9]=R32(r[14]);
W32(r[13]+0x20u,r[14]);
r[2]=R32(r[13]+0x20u);
W32(r[3]+0x34u,r[9]);
r[9]=r[12]+0x3cu;
r[3]=0x2u;
W32(r[14]+0x10u,r[0]);
W8(r[14]+0x14u,r[0]);
W32(r[2],r[12]);
W32(r[2]+0xcu,r[9]);
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x30u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x9982cu;f_bc8ac(c);
r[14]=R32(r[13]+0x20u);
r[1]=0xf754cu;
r[9]=0xf08a4u;
r[12]=r[14]+0x2000u;
r[14]=R32(r[13]+0x20u);
r[0]=R32(r[1]);
W32(r[12]+0xdf4u,r[9]);
r[9]=r[14]+0x2dc0u;
r[1]=r[9]+0x38u;
r[2]=r[0]+0x8u;
W32(r[14],r[2]);
r[3]=r[0]+0x50u;
r[2]=r[1]+0xcu;
r[0]=R32(r[13]+0x4u);
W32(r[12]+0xe0cu,r[2]);
r[2]=R32(r[13]+0x14u);
W32(r[14]+0xcu,r[3]);
r[14]=R32(r[13]+0x8u);
W32(r[12]+0xe10u,r[0]);
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
W32(r[12]+0xe14u,r[14]);
W32(r[12]+0xe18u,r[14]);
W32(r[12]+0xe1cu,r[14]);
r[14]=(r[2]<<3);
W32(r[12]+0xe04u,r[1]);
W32(r[12]+0xe08u,r[1]);
W32(r[12]+0xe20u,r[3]);
r[12]=r[14]+r[0];
r[3]=r[12]+0x3b00u;
r[9]=R32(r[13]+0x20u);
r[3]=r[3]+0x30u;
{uint32_t t=r[3]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[9]+0x2e00u;
r[9]=r[1]+0x20u;
r[1]=~0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0xf7504u;
W32(r[13]+0x30u,r[1]);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[2]);
r[2]=R32(r[13]+0x10u);
r[14]=0x998d8u;f_b0eb8(c);
goto L_9972c;
}
void f_998dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[10]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x34u);
{uint32_t x=r[10],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_998f8;}
r[11]=~0x0u;
W32(r[13]+0x30u,r[11]);
r[14]=0x998f8u;h__Unwind_SjLj_Resume(c);return;
L_998f8: r[5]=R32(r[13]+0x20u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x30u,r[4]);
r[14]=0x99918u;h__Unwind_SjLj_Resume(c);return;
}
void f_99a60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_99aa8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99acc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99afc;}
r[14]=R32(r[13]+0x14u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
r[11]=~0x0u;
r[0]=r[2];
W32(r[14]+0xcu,r[5]);
W32(r[14],r[4]);
W32(r[13]+0x1cu,r[11]);
r[14]=0x99aa8u;h__Unwind_SjLj_Resume(c);return;
L_99aa8: r[14]=R32(r[13]+0x10u);
r[4]=0xf8f38u;
r[2]=0xf8f64u;
r[12]=~0x0u;
r[0]=R32(r[13]);
W32(r[14]+0xcu,r[4]);
W32(r[14],r[2]);
W32(r[13]+0x1cu,r[12]);
r[14]=0x99accu;h__Unwind_SjLj_Resume(c);return;
L_99acc: r[5]=R32(r[13]+0x8u);
r[8]=0xfa0d0u;
r[4]=r[5]+0x2000u;
r[6]=r[5]+0x3000u;
r[0]=R32(r[4]+0xdfcu);
W32(r[6]+0xe54u,r[8]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x99afcu;calli(c,t);}}
L_99afc: r[10]=R32(r[13]+0x8u);
r[3]=0xf8e94u;
r[9]=R32(r[13]);
r[1]=R32(r[13]+0x8u);
r[0]=r[3]+0x3cu;
r[11]=0x2u;
W32(r[10]+0xcu,r[0]);
W32(r[10],r[3]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x1cu,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x99b30u;f_bca34(c);
r[6]=R32(r[13]+0x10u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
r[5]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
W32(r[13]+0x1cu,r[5]);
r[14]=0x99b54u;h__Unwind_SjLj_Resume(c);return;
}
void f_99b78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_99b78;
L_99944: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a4au;
r[12]=0x99a60u;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x99988u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_999d8;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x999ccu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_999d8: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_99a08;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x99a08u;calli(c,t);}
L_99a08: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x99a30u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=r[13]+0x18u;
W32(r[2],r[1]);
r[14]=0x99a4cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99b78: r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_99b8c;
L_99b8c: goto L_99944;
}
void f_99b84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_99b84;
L_99944: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a4au;
r[12]=0x99a60u;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x99988u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_999d8;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x999ccu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_999d8: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_99a08;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x99a08u;calli(c,t);}
L_99a08: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x99a30u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=r[13]+0x18u;
W32(r[2],r[1]);
r[14]=0x99a4cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99b84: r[0]=r[0]-0xcu;
goto L_99b8c;
L_99b8c: goto L_99944;
}
void f_99b8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_99b8c;
L_99944: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a4au;
r[12]=0x99a60u;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x99988u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_999d8;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x999ccu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_999d8: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_99a08;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x99a08u;calli(c,t);}
L_99a08: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x99a30u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=r[13]+0x18u;
W32(r[2],r[1]);
r[14]=0x99a4cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99b8c: goto L_99944;
}
void f_99b90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[12]=0xf749cu;
r[2]=0xf6a56u;
r[3]=0x99de8u;
W32(r[13]+0x8u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x99bd4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x2000u;
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[0]+0xdfcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99c0c;}
r[2]=R32(r[0]);
r[3]=~0x0u;
r[1]=R32(r[2]);
W32(r[13]+0x28u,r[3]);
{uint32_t t=r[1];r[14]=0x99c00u;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[0]=0x0u;
W32(r[14]+0xdfcu,r[0]);
L_99c0c: r[14]=R32(r[13]+0x8u);
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[12]=r[14]+0x3e40u;
r[0]=r[12]+0x18u;
r[14]=0x99c24u;f_c55d8(c);
r[2]=R32(r[13]+0x8u);
r[0]=r[13]+0x60u;
r[9]=r[2]+0x3e40u;
r[3]=r[2]+0x2dc0u;
r[1]=r[9]+0x14u;
r[2]=r[3]+0x38u;
r[14]=0x99c40u;f_acab4(c);
r[1]=R32(r[13]+0x60u);
r[12]=R32(r[13]+0x4u);
r[0]=0x0u;
W32(r[13]+0x10u,r[1]);
r[14]=R32(r[13]+0x10u);
W32(r[13]+0x60u,r[0]);
r[9]=R32(r[13]+0x10u);
W32(r[13]+0x5cu,r[14]);
W32(r[13]+0x58u,r[14]);
r[0]=R32(r[12]+0xdfcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99c98;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99c8c;}
r[2]=R32(r[0]);
r[3]=0x4u;
r[1]=R32(r[2]);
W32(r[13]+0x28u,r[3]);
{uint32_t t=r[1];r[14]=0x99c8cu;calli(c,t);}
L_99c8c: r[9]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x10u);
W32(r[9]+0xdfcu,r[12]);
L_99c98: r[0]=R32(r[13]+0x60u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99cb8;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x28u,r[14]);
{uint32_t t=r[1];r[14]=0x99cb8u;calli(c,t);}
L_99cb8: r[0]=R32(r[13]+0x8u);
r[9]=~0x0u;
r[1]=r[0]+0x2000u;
r[0]=R32(r[1]+0xdfcu);
r[12]=R32(r[0]);
r[2]=R32(r[12]+0x8u);
W32(r[13]+0x28u,r[9]);
{uint32_t t=r[2];r[14]=0x99cd8u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99cfc;}
L_99ce0: r[0]=r[13]+0x24u;
r[14]=0x99ce8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_99cfc: r[12]=R32(r[13]+0x8u);
r[0]=0x1u;
r[1]=r[0]-0x1u;
W32(r[12]+0x10u,r[1]);
W8(r[12]+0x14u,r[0]);
r[14]=0x99d14u;f_b0258(c);
r[12]=0xf8e94u;
r[1]=0x0u;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x130u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+0x3cu;
if((N!=V)){r[3]=0xfc73cu;}
if((N==V)){r[0]=R32(r[0]+0x4c0u);}
if((N!=V)){r[3]=R32(r[3]);}
if((N==V)){W32(r[13]+0xcu,r[0]);}
if((N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf7504u;
r[14]=R32(r[3]);
r[3]=0x2u;
r[0]=R32(r[14]+0x34u);
r[2]=R32(r[0]);
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x1cu,r[0]);
W32(r[14]+0x34u,r[2]);
r[2]=R32(r[13]+0x14u);
r[0]=r[2]+0x1cu;
W32(r[2]+0x10u,r[1]);
W8(r[2]+0x14u,r[1]);
W32(r[2],r[12]);
W32(r[2]+0xcu,r[9]);
W32(r[13]+0x28u,r[3]);
r[14]=0x99d7cu;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x14u);
r[14]=0xf08bcu;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[9]=r[2]+0x2000u;
r[2]=0x7u;
W32(r[9]+0xdf4u,r[14]);
r[1]=r[12]+0x8u;
r[14]=r[2]-0x4u;
r[3]=r[12]+0x48u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[9]+0xdfcu,r[2]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x28u,r[14]);
r[2]=0xf382cu;
r[3]=r[14]-0x2u;
r[14]=0x99dc8u;f_8231c(c);
r[9]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x28u,r[3]);
r[14]=0x99de4u;f_b0eb8(c);
goto L_99ce0;
}
void f_99de8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_99e30;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99e6c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99e48;}
r[0]=R32(r[13]+0x20u);
r[2]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[0]+0xcu,r[2]);
W32(r[0],r[14]);
L_99e20: r[5]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x28u,r[5]);
r[14]=0x99e30u;h__Unwind_SjLj_Resume(c);return;
L_99e30: r[8]=R32(r[13]+0x1cu);
r[11]=0xf8f38u;
r[10]=0xf8f64u;
W32(r[8]+0xcu,r[11]);
W32(r[8],r[10]);
goto L_99e20;
L_99e48: r[0]=R32(r[13]+0x60u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_99e20;}
r[6]=R32(r[0]);
r[5]=0x0u;
r[4]=R32(r[6]);
W32(r[13]+0x28u,r[5]);
{uint32_t t=r[4];r[14]=0x99e68u;calli(c,t);}
goto L_99e20;
L_99e6c: r[9]=R32(r[13]+0x14u);
r[3]=0xf8e94u;
r[12]=R32(r[13]);
r[5]=0x1u;
r[6]=r[3]+0x3cu;
W32(r[9],r[3]);
W32(r[9]+0xcu,r[6]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x28u,r[5]);
r[0]=r[9]+0x1cu;
r[14]=0x99e9cu;f_bca34(c);
r[10]=R32(r[13]+0x20u);
r[4]=0xf8f38u;
r[11]=0xf8f64u;
r[8]=R32(r[13]+0x18u);
W32(r[10]+0xcu,r[4]);
W32(r[10],r[11]);
W32(r[13],r[8]);
goto L_99e20;
}
void f_99ee8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]-0x1u;}
r[4]=r[0];
if(Z){W32(r[0]+0x10u,r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x99f10u;f_99b90(c);
r[3]=R32(r[4]);
r[0]=r[4]+0x2000u;
r[2]=~0x0u;
W32(r[0]+0xe08u,r[2]);
r[3]=R32(r[3]+0xcu);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_9a158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_9a1a0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a254;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a234;}
r[1]=R32(r[13]+0x20u);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[8]=~0x0u;
r[0]=r[2];
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
W32(r[13]+0x28u,r[8]);
r[14]=0x9a1a0u;h__Unwind_SjLj_Resume(c);return;
L_9a1a0: r[10]=R32(r[13]+0x18u);
r[11]=0xfa0d0u;
W32(r[10],r[11]);
L_9a1ac: r[6]=R32(r[13]+0x10u);
r[10]=0xf8e94u;
r[4]=0xfa0e0u;
r[5]=r[6]+0x2000u;
W32(r[13]+0x4u,r[5]);
r[0]=R32(r[5]+0xdfcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x28u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x9a1dcu;calli(c,t);}}
r[2]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x4u);
r[11]=R32(r[13]);
r[3]=r[10]+0x3cu;
r[14]=0x1u;
W32(r[0]+0xdf8u,r[4]);
W32(r[13]+0x14u,r[11]);
W32(r[2],r[10]);
W32(r[2]+0xcu,r[3]);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x28u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x9a210u;f_bca34(c);
r[2]=R32(r[13]+0x20u);
r[10]=0xf8f38u;
r[3]=0xf8f64u;
r[14]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[2]+0xcu,r[10]);
W32(r[2],r[3]);
W32(r[13]+0x28u,r[14]);
r[14]=0x9a234u;h__Unwind_SjLj_Resume(c);return;
L_9a234: r[1]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x18u);
r[8]=0xfa0c0u;
r[5]=0xfa0d0u;
r[6]=r[1]+0x3000u;
W32(r[6]+0xe54u,r[8]);
W32(r[4],r[5]);
goto L_9a1ac;
L_9a254: r[5]=R32(r[13]+0x1cu);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
r[0]=R32(r[13]);
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x28u,r[4]);
r[14]=0x9a278u;h__Unwind_SjLj_Resume(c);return;
}
void f_9a2b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9a2b0;
L_99f30: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
W32(r[13]+0x8u,r[2]);
r[14]=0x9a158u;
r[2]=0xf6a62u;
r[3]=R32(r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x99f7cu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x10u);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x3u;
r[0]=r[1]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[1]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x28u,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x99fb0u;f_bc8ac(c);
r[9]=R32(r[13]+0x10u);
r[14]=0xfa038u;
r[3]=R32(r[13]+0x10u);
r[12]=r[9]+0x2000u;
r[9]=R32(r[13]+0xcu);
r[1]=r[14]+0x48u;
W32(r[3]+0xcu,r[1]);
W32(r[12]+0xe00u,r[9]);
r[1]=R32(r[13]+0x10u);
r[9]=0xf7568u;
r[0]=r[14]+0x74u;
r[2]=0xf08c8u;
W32(r[12]+0xdf8u,r[0]);
r[0]=r[1]+0x3b00u;
r[1]=r[0]+0x34u;
r[0]=R32(r[9]);
W32(r[12]+0xdf4u,r[2]);
r[2]=R32(r[13]+0x8u);
W32(r[3],r[14]);
r[3]=~0x0u;
W32(r[12]+0xe04u,r[2]);
W32(r[12]+0xe08u,r[3]);
W32(r[12]+0xe0cu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=0x20u;
r[14]=0x0u;
W32(r[12]+0xdfcu,r[14]);
{uint32_t t=r[1];W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0xe10u,r[14]);
W32(r[1]+0x8u,r[2]);
W32(r[1]+0xcu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[1]+0x10u,r[2]);
W32(r[1]+0x14u,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[1]+0x18u,r[2]);
W32(r[1]+0x1cu,r[3]);
L_9a048: {uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=r[1]+r[9];
r[14]=r[9]+0x8u;
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=r[1]+r[14];
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x8u,r[2]);
W32(r[12]+0xcu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=r[9]+r[1];
r[9]=r[9]+0x48u;
{uint32_t x=r[9],y=0x140u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x18u,r[2]);
W32(r[12]+0x1cu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x20u,r[2]);
W32(r[12]+0x24u,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x28u,r[2]);
W32(r[12]+0x2cu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x30u,r[2]);
W32(r[12]+0x34u,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x38u,r[2]);
W32(r[12]+0x3cu,r[3]);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[12]+0x40u,r[2]);
W32(r[12]+0x44u,r[3]);
if(!Z){goto L_9a048;}
r[2]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x10u);
r[1]=0xfa0f4u;
r[3]=r[2]+0x3e40u;
r[14]=r[3]+0x14u;
r[3]=r[12]+0x3000u;
r[12]=R32(r[13]+0x10u);
r[2]=0xfa0c0u;
r[9]=0x0u;
r[0]=r[12]+0x3e40u;
W32(r[3]+0xe68u,r[1]);
W32(r[13]+0x18u,r[14]);
r[0]=r[0]+0x18u;
r[14]=0x2u;
r[1]=r[12]+0x3e40u;
W32(r[3]+0xe54u,r[2]);
W32(r[3]+0xe58u,r[9]);
W32(r[3]+0xe5cu,r[9]);
W32(r[3]+0xe60u,r[9]);
W32(r[3]+0xe64u,r[9]);
W32(r[3]+0xe6cu,r[0]);
r[1]=r[1]+0x30u;
W32(r[13]+0x28u,r[14]);
r[2]=0x2710u;
r[14]=0x9a12cu;f_6bf8(c);
r[0]=0x4u;
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0x9a13cu;f_99b90(c);
r[0]=r[13]+0x24u;
r[14]=0x9a144u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9a2b0: goto L_99f30;
}
void f_9a2b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_9a2c8;
L_9a2c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a6eu;
r[12]=0x9a3ecu;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x9a30cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_9a35c;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x9a350u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_9a35c: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_9a38c;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x9a38cu;calli(c,t);}
L_9a38c: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x9a3b4u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[2],r[1]);
r[14]=0x9a3d0u;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0x9a3d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a2c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9a2c8;
L_9a2c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a6eu;
r[12]=0x9a3ecu;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x9a30cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_9a35c;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x9a350u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_9a35c: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_9a38c;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x9a38cu;calli(c,t);}
L_9a38c: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x9a3b4u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[2],r[1]);
r[14]=0x9a3d0u;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0x9a3d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a2c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[3]=0xf749cu;
r[14]=0xf6a6eu;
r[12]=0x9a3ecu;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x40u,r[13]);
r[14]=0x9a30cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=0xfa038u;
r[2]=r[1]+0x2000u;
r[9]=r[0]+0x48u;
r[3]=r[0]+0x74u;
W32(r[1],r[0]);
r[0]=R32(r[2]+0xdfcu);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0xdf8u,r[3]);
if(Z){goto L_9a35c;}
r[12]=R32(r[0]);
r[9]=0x3u;
r[1]=R32(r[12]);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x9a350u;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[14]=0x0u;
W32(r[0]+0xdfcu,r[14]);
L_9a35c: {uint32_t t=r[13]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
r[1]=0xfa0d0u;
r[0]=R32(r[2]+0xdfcu);
r[3]=r[9]+0x3000u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe54u,r[1]);
if(Z){goto L_9a38c;}
r[2]=R32(r[0]);
r[14]=0x4u;
r[12]=R32(r[2]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[12];r[14]=0x9a38cu;calli(c,t);}
L_9a38c: r[9]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[3]=r[12]+0x3cu;
W32(r[9],r[12]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x9a3b4u;f_bca34(c);
r[2]=R32(r[13]+0x14u);
r[0]=0xf8f38u;
r[1]=0xf8f64u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[2],r[1]);
r[14]=0x9a3d0u;h__ZdlPv(c);
r[0]=r[13]+0x18u;
r[14]=0x9a3d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a3ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_9a434;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a458;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a488;}
r[14]=R32(r[13]+0x14u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
r[11]=~0x0u;
r[0]=r[2];
W32(r[14]+0xcu,r[5]);
W32(r[14],r[4]);
W32(r[13]+0x1cu,r[11]);
r[14]=0x9a434u;h__Unwind_SjLj_Resume(c);return;
L_9a434: r[14]=R32(r[13]+0x10u);
r[4]=0xf8f38u;
r[2]=0xf8f64u;
r[12]=~0x0u;
r[0]=R32(r[13]);
W32(r[14]+0xcu,r[4]);
W32(r[14],r[2]);
W32(r[13]+0x1cu,r[12]);
r[14]=0x9a458u;h__Unwind_SjLj_Resume(c);return;
L_9a458: r[5]=R32(r[13]+0x8u);
r[8]=0xfa0d0u;
r[4]=r[5]+0x2000u;
r[6]=r[5]+0x3000u;
r[0]=R32(r[4]+0xdfcu);
W32(r[6]+0xe54u,r[8]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x9a488u;calli(c,t);}}
L_9a488: r[10]=R32(r[13]+0x8u);
r[3]=0xf8e94u;
r[9]=R32(r[13]);
r[1]=R32(r[13]+0x8u);
r[0]=r[3]+0x3cu;
r[11]=0x2u;
W32(r[10]+0xcu,r[0]);
W32(r[10],r[3]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x1cu,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x9a4bcu;f_bca34(c);
r[6]=R32(r[13]+0x10u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
r[5]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
W32(r[13]+0x1cu,r[5]);
r[14]=0x9a4e0u;h__Unwind_SjLj_Resume(c);return;
}
void f_9a504(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x14u;
return;
}
void f_9a50c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9a510(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa0e0u;
W32(r[0],r[3]);
r[14]=0x9a524u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9a52c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa0e0u;
W32(r[0],r[3]);
return;
}
void f_9a53c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x4u;
r[14]=0x9a54cu;f_c55f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9a550(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x9a560u;f_c55bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9a564(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x9a574u;f_c5614(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9a578(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x9a584u;f_6360c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9a588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[4]+0x2000u;
r[6]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x9a5a4u;f_bc188(c);
r[0]=r[6];
r[1]=R32(r[5]+0xdf4u);
r[14]=0x9a5b0u;f_bd304(c);
r[3]=r[4]+0xcu;
r[0]=r[6];
r[1]=R32(r[5]+0xdf8u);
W32(r[4]+0x70u,r[3]);
r[14]=0x9a5c4u;f_bc298(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a5c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9a5d0;
L_9a5d0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0]+0x2000u;
r[1]=R32(r[8]+0xdf8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a63c;}
r[3]=(r[1]<<1);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[3];}
if((N==V)){r[4]=0x4u;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W32(r[0]+0x10u,r[3]);}
if(Z){goto L_9a634;}
L_9a614: r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x9a620u;f_bc308(c);
r[0]=r[5];
r[1]=r[4];
r[6]=r[4];
W32(r[8]+0xdf8u,r[4]);
r[14]=0x9a634u;f_bc298(c);
L_9a634: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9a63c: r[4]=0x1u;
goto L_9a614;
}
void f_9a5d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0]+0x2000u;
r[1]=R32(r[8]+0xdf8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a63c;}
r[3]=(r[1]<<1);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[3];}
if((N==V)){r[4]=0x4u;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W32(r[0]+0x10u,r[3]);}
if(Z){goto L_9a634;}
L_9a614: r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x9a620u;f_bc308(c);
r[0]=r[5];
r[1]=r[4];
r[6]=r[4];
W32(r[8]+0xdf8u,r[4]);
r[14]=0x9a634u;f_bc298(c);
L_9a634: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9a63c: r[4]=0x1u;
goto L_9a614;
}
void f_9a644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9a64c;
L_9a64c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf08e4u;
r[1]=r[4];
r[14]=0x9a66cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a680;}
r[14]=0x9a678u;f_63d7c(c);
L_9a678: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9a680: r[0]=0xf08f8u;
r[1]=r[4];
r[14]=0x9a68cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a69c;}
r[14]=0x9a698u;f_63da8(c);
goto L_9a678;
L_9a69c: r[0]=0xf090cu;
r[1]=r[4];
r[14]=0x9a6a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a71c;}
r[0]=0xefab0u;
r[1]=r[4];
r[14]=0x9a6bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a678;}
r[10]=r[5]+0x2000u;
r[1]=R32(r[10]+0xdf8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a724;}
r[3]=(r[1]<<1);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[3];}
if((N==V)){r[4]=0x4u;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){goto L_9a678;}
L_9a6f8: r[0]=r[5]+0x1cu;
r[6]=r[5]+0x1cu;
r[14]=0x9a704u;f_bc308(c);
r[0]=r[6];
r[1]=r[4];
r[8]=r[4];
W32(r[10]+0xdf8u,r[4]);
r[14]=0x9a718u;f_bc298(c);
goto L_9a678;
L_9a71c: r[14]=0x9a720u;f_63dd4(c);
goto L_9a678;
L_9a724: r[4]=0x1u;
goto L_9a6f8;
}
void f_9a64c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf08e4u;
r[1]=r[4];
r[14]=0x9a66cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a680;}
r[14]=0x9a678u;f_63d7c(c);
L_9a678: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9a680: r[0]=0xf08f8u;
r[1]=r[4];
r[14]=0x9a68cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a69c;}
r[14]=0x9a698u;f_63da8(c);
goto L_9a678;
L_9a69c: r[0]=0xf090cu;
r[1]=r[4];
r[14]=0x9a6a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a71c;}
r[0]=0xefab0u;
r[1]=r[4];
r[14]=0x9a6bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9a678;}
r[10]=r[5]+0x2000u;
r[1]=R32(r[10]+0xdf8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9a724;}
r[3]=(r[1]<<1);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[4]=r[3];}
if((N==V)){r[4]=0x4u;}
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){goto L_9a678;}
L_9a6f8: r[0]=r[5]+0x1cu;
r[6]=r[5]+0x1cu;
r[14]=0x9a704u;f_bc308(c);
r[0]=r[6];
r[1]=r[4];
r[8]=r[4];
W32(r[10]+0xdf8u,r[4]);
r[14]=0x9a718u;f_bc298(c);
goto L_9a678;
L_9a71c: r[14]=0x9a720u;f_63dd4(c);
goto L_9a678;
L_9a724: r[4]=0x1u;
goto L_9a6f8;
}
void f_9a73c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf6a80u;
r[14]=0x9a7fcu;
W32(r[13]+0x28u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9a780u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[1]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xcu,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x9a7b4u;f_bc8ac(c);
r[0]=R32(r[13]);
r[2]=0xfa108u;
r[12]=R32(r[13]);
r[3]=0xf0920u;
r[9]=r[0]+0x2000u;
r[14]=r[2]+0x44u;
r[1]=0x1u;
r[0]=r[13]+0x8u;
W32(r[9]+0xdf4u,r[3]);
W32(r[12],r[2]);
W32(r[12]+0xcu,r[14]);
W32(r[9]+0xdf8u,r[1]);
r[14]=0x9a7e8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a7fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9a820u;h__Unwind_SjLj_Resume(c);return;
}
void f_9a840(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9a848;
L_9a848: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a7au;
r[9]=0x9a8e4u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9a88cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9a8b4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x9a8d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a848(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a7au;
r[9]=0x9a8e4u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9a88cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9a8b4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x9a8d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a8e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9a908u;h__Unwind_SjLj_Resume(c);return;
}
void f_9a924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9a92c;
L_9a92c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a86u;
r[9]=0x9a9d0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9a970u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9a998u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x9a9b4u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x9a9bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a92c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a86u;
r[9]=0x9a9d0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9a970u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9a998u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x9a9b4u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x9a9bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a9d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9a9f4u;h__Unwind_SjLj_Resume(c);return;
}
void f_9aa10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[2]=0xf749cu;
r[0]=0xf6a8cu;
r[3]=0x9aac4u;
W32(r[13]+0x24u,r[7]);
r[1]=R32(r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9aa50u;h__Unwind_SjLj_Register(c);
r[12]=0xf7504u;
r[14]=~0x0u;
W32(r[13]+0x8u,r[14]);
r[0]=R32(r[12]);
r[14]=0x9aa64u;f_b10a4(c);
r[9]=0xf7504u;
r[3]=0x1u;
r[1]=R32(r[9]);
r[0]=R32(r[1]+0x34u);
r[2]=R32(r[0]);
W32(r[13],r[0]);
r[0]=R32(r[13]);
W32(r[1]+0x34u,r[2]);
W32(r[13]+0x8u,r[3]);
r[14]=0x9aa8cu;f_9a73c(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x8u,r[12]);
r[14]=0x9aaa8u;f_b0eb8(c);
r[0]=r[13]+0x4u;
r[14]=0x9aab0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9aac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x9aad4u;h__Unwind_SjLj_Resume(c);return;
}
void f_9aae8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9aaf0;
L_9aaf0: r[1]=0x1u;
r[3]=r[1]-0x1u;
W8(r[0]+0x14u,r[1]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_9aaf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x1u;
r[3]=r[1]-0x1u;
W8(r[0]+0x14u,r[1]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_9ab04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9ab0c;
L_9ab0c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf093cu;
r[1]=r[4];
r[14]=0x9ab28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ab38;}
r[14]=0x9ab34u;f_63e00(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9ab38: r[0]=0xef7b4u;
r[1]=r[4];
r[14]=0x9ab44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ab54;}
r[14]=0x9ab50u;f_63e2c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9ab54: r[0]=0xefab0u;
r[1]=r[4];
r[14]=0x9ab60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9ab0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf093cu;
r[1]=r[4];
r[14]=0x9ab28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ab38;}
r[14]=0x9ab34u;f_63e00(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9ab38: r[0]=0xef7b4u;
r[1]=r[4];
r[14]=0x9ab44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ab54;}
r[14]=0x9ab50u;f_63e2c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9ab54: r[0]=0xefab0u;
r[1]=r[4];
r[14]=0x9ab60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9ab80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[14]=0xf6a98u;
r[12]=0x9ac38u;
W32(r[13],r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9abc4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2]+0x10u,r[9]);
W8(r[2]+0x14u,r[9]);
W32(r[2],r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x9abf8u;f_bc8ac(c);
r[0]=R32(r[13]);
r[9]=0xfa178u;
r[2]=R32(r[13]);
r[14]=0xf094cu;
r[1]=r[9]+0x44u;
r[12]=r[2]+0x2000u;
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
r[0]=r[13]+0x8u;
W32(r[12]+0xdf4u,r[14]);
r[14]=0x9ac24u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ac38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9ac5cu;h__Unwind_SjLj_Resume(c);return;
}
void f_9ac7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9ac84;
L_9ac84: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a92u;
r[9]=0x9ad20u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9acc8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9acf0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x9ad0cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ac84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a92u;
r[9]=0x9ad20u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9acc8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9acf0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x9ad0cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ad20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9ad44u;h__Unwind_SjLj_Resume(c);return;
}
void f_9ad60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9ad68;
L_9ad68: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a9eu;
r[9]=0x9ae0cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9adacu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9add4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x9adf0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x9adf8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ad68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6a9eu;
r[9]=0x9ae0cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9adacu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x9add4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x9adf0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x9adf8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ae0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x9ae30u;h__Unwind_SjLj_Resume(c);return;
}
void f_9ae4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040bcu;
r[0]=R32(r[0]);
return;
}
void f_9ae5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040bcu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x54u);
calli(c,r[3]); return;
}
void f_9ae7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0x1040bcu;
r[0]=R32(r[1]);
r[3]=R32(r[0]);
r[14]=0x9ae98u;
calli(c,R32(r[3]+0x58u));
r[0]=0xf74a4u;
r[1]=0x1040c0u;
r[0]=R32(r[0]);
r[14]=0x9aea8u;f_af3d8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_9aeb8(CPU*);
void g_9aeb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0];
r[0]=0x1040bcu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x48u);
calli(c,r[3]); return;
}
void f_9aeb8(CPU*c){o_9aeb8(c);}
void f_9aed4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x1040bcu;
r[14]=0x9aee4u;f_659c(c);
r[1]=0x9aed4u;
r[14]=0x9aeecu;f_c4f6c(c);
r[0]=R32(r[4]);
r[3]=R32(r[0]);
r[14]=0x9aefcu;
calli(c,R32(r[3]+0x50u));
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=R32(r[0]);
r[14]=0x9af14u;
calli(c,R32(r[1]+0x0u));
r[0]=0x0u;
W32(r[4],r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9af28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0x9b040u;
r[1]=0xf6aa4u;
r[9]=R32(r[12]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x9af6cu;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
W32(r[13]+0x1cu,r[3]);
r[14]=0x9af78u;f_659c(c);
r[1]=0x9aed4u;
r[14]=0x9af80u;f_68ec(c);
r[2]=R32(r[13]+0xcu);
r[14]=0xf099cu;
r[12]=0xc8u;
r[9]=r[12]-0x64u;
r[1]=R32(r[2]+0x4u);
r[0]=r[13]+0x54u;
r[2]=0xf0970u;
r[3]=0xf0984u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[9]);
r[14]=0x9afb0u;f_c5630(c);
r[1]=R32(r[13]+0x54u);
r[3]=0x1040bcu;
r[0]=0x0u;
W32(r[13]+0x14u,r[1]);
r[2]=R32(r[13]+0x14u);
W32(r[13]+0x54u,r[0]);
r[0]=R32(r[3]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x4cu,r[2]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b004;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9aff8;}
r[3]=R32(r[0]);
r[14]=0x1u;
r[2]=R32(r[3]);
W32(r[13]+0x1cu,r[14]);
{uint32_t t=r[2];r[14]=0x9aff8u;calli(c,t);}
L_9aff8: r[0]=0x1040bcu;
r[1]=R32(r[13]+0x14u);
W32(r[0],r[1]);
L_9b004: r[0]=R32(r[13]+0x54u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b024;}
r[2]=R32(r[0]);
r[12]=~0x0u;
r[9]=R32(r[2]);
W32(r[13]+0x1cu,r[12]);
{uint32_t t=r[9];r[14]=0x9b024u;calli(c,t);}
L_9b024: r[0]=r[13]+0x18u;
r[14]=0x9b02cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9b040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x54u);
r[5]=R32(r[13]+0x20u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x1cu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0x9b068u;calli(c,t);}}
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[4]);
r[14]=0x9b074u;h__Unwind_SjLj_Resume(c);return;
}
void f_9b094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf0964u;
return;
}
void f_9b0a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xfa1e8u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x9b0b8u;f_af464(c);
r[0]=r[4];
r[14]=0x9b0c0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9b0c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa1e8u;
W32(r[0],r[3]);
r[14]=0x9b0dcu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9b0e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040bcu;
r[1]=0x88u;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x44u);
calli(c,r[3]); return;
}
void o_9b100(CPU*);
void g_9b100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf74a4u;
r[3]=R32(r[1]);
W8(r[3]+0x1cu,r[0]);
return;
}
void f_9b100(CPU*c){o_9b100(c);}
void f_9b114(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040d8u;
r[0]=R32(r[0]);
return;
}
void f_9b124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[4]=0xfca28u;
r[3]=R8(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9b170;}
L_9b140: r[5]=0x1040d8u;
r[2]=R32(r[5]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9b168;}
r[0]=0x1040dcu;
r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b188;}
r[14]=0x9b164u;f_4119c(c);
W32(r[5],r[0]);
L_9b168: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9b170: r[14]=0x9b174u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_9b140;}
r[14]=0x9b180u;f_da18(c);
W8(r[4],r[5]);
goto L_9b140;
L_9b188: r[1]=r[13]+0x2u;
W8(r[13]+0x1u,r[2]);
r[0]=r[13]+0x3u;
r[2]=r[13]+0x1u;
if(k_9b198(c))goto L_9b168;
r[14]=0x9b19cu;f_413c0(c);
r[14]=0x9b1a0u;f_68304(c);
r[3]=R8(r[13]+0x3u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=(uint32_t)(int16_t)r[0];
{uint32_t sv=r[4],sn=r[1]&255;r[2]=(sn<32?sv<<sn:0);}
if(Z){goto L_9b1d4;}
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_9b1e4;}
L_9b1bc: r[12]=R8(r[13]+0x1u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9b200;}
L_9b1c8: r[3]=0x2u;
W32(r[5],r[3]);
goto L_9b168;
L_9b1d4: r[9]=R8(r[13]+0x2u);
{uint32_t x=r[2],y=r[9],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_9b1bc;}
goto L_9b168;
L_9b1e4: r[2]=R8(r[13]+0x1u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[5],r[4]);}
if(Z){goto L_9b168;}
r[14]=0x9b1f8u;f_55c64(c);
W32(r[5],r[4]);
goto L_9b168;
L_9b200: r[14]=0x9b204u;f_55c88(c);
goto L_9b1c8;
}
void f_9b214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040d4u;
r[0]=R32(r[0]);
return;
}
void f_9b224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x1040d0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x9b244u;f_af210(c);
r[1]=r[4];
r[14]=0x9b24cu;f_d1d70(c);
r[1]=0x1040d4u;
r[0]=R32(r[1]);
r[14]=0x9b258u;f_60388(c);
r[14]=0x9b25cu;f_af210(c);
r[14]=0x9b260u;f_d1d1c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9b26c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x1040d0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=0x1040d4u;
r[2]=R32(r[4]+0x4u);
r[0]=R32(r[1]);
r[1]=R32(r[4]);
r[9]=R32(r[0]);
r[14]=0x9b2a4u;
calli(c,R32(r[9]+0x18u));
r[0]=r[4];
r[14]=0x9b2acu;f_becb8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void o_9b2b8(CPU*);
void g_9b2b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x1040d0u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[4];
r[14]=0x9b2dcu;f_d46b0(c);
r[0]=r[4];
r[14]=0x9b2e4u;f_9aeb8(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9b2b8(CPU*c){o_9b2b8(c);}
void f_9b2ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
r[0]=0x9b42cu;
r[1]=0xf6ab0u;
W32(r[13]+0x28u,r[7]);
r[2]=R32(r[9]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9b32cu;h__Unwind_SjLj_Register(c);
r[3]=0x1040dcu;
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b41c;}
L_9b33c: r[0]=~0x0u;
W32(r[13]+0xcu,r[0]);
r[14]=0x9b348u;f_659c(c);
r[1]=0x9b2ecu;
r[14]=0x9b350u;f_c4f6c(c);
r[3]=0xf74a4u;
r[0]=R32(r[3]);
r[14]=0x9b35cu;f_af2e0(c);
r[14]=0x1040d0u;
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
if(Z){goto L_9b3a0;}
r[2]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[3]+0x58u;
r[14]=0x9b380u;f_d517c(c);
r[14]=R32(r[13]+0x4u);
r[3]=~0x0u;
W32(r[13]+0xcu,r[3]);
r[0]=r[14]+0x4u;
r[14]=0x9b394u;f_d517c(c);
r[9]=0x1040d0u;
r[12]=0x0u;
W32(r[9],r[12]);
L_9b3a0: r[1]=0x1040d4u;
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b3d0;}
r[14]=R32(r[0]);
r[12]=~0x0u;
r[9]=R32(r[14]+0x48u);
W32(r[13]+0xcu,r[12]);
{uint32_t t=r[9];r[14]=0x9b3c4u;calli(c,t);}
r[0]=0x1040d4u;
r[2]=0x0u;
W32(r[0],r[2]);
L_9b3d0: r[1]=~0x0u;
W32(r[13]+0xcu,r[1]);
r[14]=0x9b3dcu;f_9ae5c(c);
r[14]=0x9b3e0u;f_410dc(c);
r[14]=0x9b3e4u;f_d9b0(c);
r[14]=0x9b3e8u;f_c0c7c(c);
r[0]=0x1040e4u;
r[14]=0x9b3f0u;f_8220(c);
r[3]=0xf74a0u;
r[0]=R32(r[3]);
r[14]=0x9b3fcu;f_8220(c);
r[14]=0x9b400u;f_aeda8(c);
r[0]=r[13]+0x8u;
r[14]=0x9b408u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9b41c: r[12]=r[3]-0x1u;
W32(r[13]+0xcu,r[12]);
r[14]=0x9b428u;f_68cc8(c);
goto L_9b33c;
}
void f_9b42c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x10u);
r[6]=0x0u;
r[0]=r[5]+0x4u;
W32(r[13],r[8]);
W32(r[13]+0xcu,r[6]);
r[4]=~0x0u;
r[14]=0x9b44cu;f_d517c(c);
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[4]);
r[14]=0x9b458u;h__Unwind_SjLj_Resume(c);return;
}
void o_9b484(CPU*);
void g_9b484(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3100u;
r[13]=r[13]-0x18u;
r[12]=0xf749cu;
W32(r[13]+0x38u,r[0]);
W32(r[13]+0x34u,r[1]);
r[9]=r[13]+0x3100u;
r[1]=r[13]+0x3100u;
r[0]=r[13]+0x3100u;
r[14]=R8(r[1]+0x84u);
r[4]=R8(r[9]+0x88u);
W32(r[13]+0x2cu,r[3]);
r[3]=R8(r[0]+0x90u);
W32(r[13]+0x30u,r[2]);
r[0]=0xffffcfb4u;
r[2]=R32(r[12]);
r[9]=r[13]+0x3100u;
r[1]=0xf6ab6u;
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x24u,r[4]);
r[14]=r[13]+0xd8u;
r[4]=r[9]+0x18u;
W32(r[13]+0x20u,r[3]);
r[3]=0x9d404u;
r[12]=r[14]-0xcu;
W32(r[13]+0xc4u,r[2]);
r[2]=r[13]+0xd8u;
W32(r[13]+0xc8u,r[1]);
W32(r[4]+r[0],r[7]);
r[0]=r[2]-0x2cu;
{uint32_t t=r[12]+4;W32(t+0,r[3]);W32(t+4,r[13]);}
r[14]=0x9b510u;h__Unwind_SjLj_Register(c);
r[14]=0xf74a0u;
r[1]=~0x0u;
W32(r[13]+0xb0u,r[1]);
r[4]=0x1040dcu;
r[0]=R32(r[14]);
r[14]=0x9b528u;f_8220(c);
r[14]=0x9b52cu;f_aeda8(c);
r[14]=0x9b530u;f_659c(c);
r[1]=0x9b2ecu;
r[14]=0x9b538u;f_68ec(c);
r[12]=r[13]+0x3000u;
r[0]=0x0u;
r[9]=R32(r[12]+0x180u);
W32(r[12]+0xdcu,r[0]);
W32(r[12]+0xe0u,r[0]);
W32(r[12]+0xe4u,r[0]);
W32(r[4],r[9]);
r[0]=R32(r[12]+0x17cu);
r[14]=0x9b55cu;h_strlen(c);
r[3]=r[13]+0x3000u;
r[1]=R32(r[3]+0x17cu);
W32(r[13]+0x5cu,r[1]);
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_9b6b4;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9d278;}
L_9b580: r[2]=r[13]+0x3000u;
r[1]=R32(r[2]+0x17cu);
r[9]=R32(r[2]+0xdcu);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b6a4;}
r[1]=r[13]+0x3000u;
r[12]=R32(r[1]+0x17cu);
r[2]=~r[12];
r[3]=r[2]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[12];
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b694;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b63c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b62c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b624;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b61c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b614;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b60c;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9b60c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
L_9b614: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_9b61c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_9b624: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9b62c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b694;}
L_9b63c: r[4]=r[3];
r[1]=r[2];
{uint32_t ea=r[4];uint32_t t=R8(ea);r[4]=r[4]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
r[0]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[0]);
r[12]=R8(r[4]+0x1u);
W8(r[1]+0x1u,r[12]);
r[0]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[0]);
r[4]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[4]);
r[12]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[12]);
r[1]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[1]);
r[0]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[0]);
r[2]=r[2]+0x8u;
if(!Z){goto L_9b63c;}
L_9b694: r[0]=r[13]+0x3000u;
r[3]=R32(r[0]+0x17cu);
r[12]=r[14]-r[3];
r[9]=r[9]+r[12];
L_9b6a4: r[4]=r[13]+0x3000u;
r[14]=0x0u;
W32(r[4]+0xe0u,r[9]);
W8(r[9],r[14]);
L_9b6b4: r[12]=r[13]+0x3000u;
r[3]=0x0u;
W32(r[12]+0x50u,r[3]);
W32(r[12]+0x54u,r[3]);
W32(r[12]+0x58u,r[3]);
r[0]=R32(r[12]+0x17cu);
r[14]=0x9b6d0u;h_strlen(c);
r[2]=r[13]+0x3000u;
r[9]=R32(r[13]+0x5cu);
r[1]=R32(r[2]+0x17cu);
r[14]=r[1]+r[0];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_9b828;}
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9d2c0;}
L_9b6f4: r[0]=r[13]+0x3000u;
r[3]=R32(r[0]+0x17cu);
r[9]=R32(r[0]+0x50u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b818;}
r[1]=r[13]+0x3000u;
r[12]=R32(r[1]+0x17cu);
r[2]=~r[12];
r[3]=r[2]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[12];
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b808;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b7b0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b7a0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b798;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b790;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b788;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b780;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
L_9b780: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9b788: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_9b790: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_9b798: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
L_9b7a0: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b808;}
L_9b7b0: r[0]=r[3];
r[1]=r[2];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[4]=t;}
{uint32_t ea=r[1];W8(ea,r[4]);r[1]=r[1]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[12]);
r[4]=R8(r[0]+0x1u);
W8(r[1]+0x1u,r[4]);
r[0]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[0]);
r[12]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[12]);
r[4]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[4]);
r[1]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[1]);
r[0]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[0]);
r[2]=r[2]+0x8u;
if(!Z){goto L_9b7b0;}
L_9b808: r[2]=r[13]+0x3000u;
r[4]=R32(r[2]+0x17cu);
r[1]=r[14]-r[4];
r[9]=r[9]+r[1];
L_9b818: r[12]=r[13]+0x3000u;
r[14]=0x0u;
W32(r[12]+0x54u,r[9]);
W8(r[9],r[14]);
L_9b828: r[0]=r[13]+0x2000u;
r[4]=r[13]+0x3000u;
r[2]=0x0u;
W32(r[0]+0xfc4u,r[2]);
W32(r[0]+0xfc8u,r[2]);
W32(r[0]+0xfccu,r[2]);
r[0]=R32(r[4]+0x17cu);
r[14]=0x9b848u;h_strlen(c);
r[1]=r[13]+0x3000u;
r[9]=R32(r[13]+0x5cu);
r[3]=R32(r[1]+0x17cu);
r[14]=r[3]+r[0];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_9b9a4;}
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9d29c;}
L_9b86c: r[12]=r[13]+0x3000u;
r[3]=r[13]+0x2000u;
r[2]=R32(r[12]+0x17cu);
r[9]=R32(r[3]+0xfc4u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b994;}
r[1]=r[13]+0x3000u;
r[12]=R32(r[1]+0x17cu);
r[2]=~r[12];
r[3]=r[2]+r[14];
r[1]=r[3]&0x7u;
r[3]=r[12];
r[2]=r[9];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b984;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b92c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b91c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b914;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b90c;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b904;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9b8fc;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[1]=R8(r[12]+0x1u);}
if(!Z){r[2]=r[2]+0x1u;}
if(!Z){W8(r[9]+0x1u,r[1]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9b8fc: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_9b904: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
L_9b90c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_9b914: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9b91c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
if(Z){goto L_9b984;}
L_9b92c: r[0]=r[3];
r[1]=r[2];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
r[4]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[4]);
r[12]=R8(r[0]+0x1u);
W8(r[1]+0x1u,r[12]);
r[4]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[4]);
r[0]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[0]);
r[12]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[12]);
r[1]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[1]);
r[4]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[4]);
r[2]=r[2]+0x8u;
if(!Z){goto L_9b92c;}
L_9b984: r[0]=r[13]+0x3000u;
r[4]=R32(r[0]+0x17cu);
r[1]=r[14]-r[4];
r[9]=r[9]+r[1];
L_9b994: r[2]=r[13]+0x2000u;
r[14]=0x0u;
W32(r[2]+0xfc8u,r[9]);
W8(r[9],r[14]);
L_9b9a4: r[4]=r[13]+0x2000u;
r[1]=r[13]+0x3000u;
r[0]=0x0u;
W32(r[4]+0xf38u,r[0]);
W32(r[4]+0xf3cu,r[0]);
W32(r[4]+0xf40u,r[0]);
r[0]=R32(r[1]+0x17cu);
r[14]=0x9b9c4u;h_strlen(c);
r[3]=r[13]+0x3000u;
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[3]+0x17cu);
r[14]=r[12]+r[0];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_9bb6c;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9d2e4;}
L_9b9e8: r[2]=r[13]+0x3000u;
r[12]=r[13]+0x2000u;
r[0]=R32(r[2]+0x17cu);
r[9]=R32(r[12]+0xf38u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9bb5c;}
r[0]=r[13]+0x3000u;
r[2]=R32(r[0]+0x17cu);
r[3]=r[2];
r[1]=~r[2];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
r[2]=r[9];
r[12]=r[1]+r[14];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[12]&0x7u;
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
if(Z){goto L_9bb4c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9bab4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9baa4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba9c;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba94;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba8c;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba84;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba7c;}
r[1]=r[13]+0x3000u;
r[2]=r[2]+0x1u;
r[4]=R32(r[1]+0x17cu);
r[3]=r[3]+0x1u;
r[12]=R8(r[4]+0x1u);
W8(r[9]+0x1u,r[12]);
L_9ba7c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_9ba84: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
L_9ba8c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[4]=t;}
{uint32_t ea=r[2];W8(ea,r[4]);r[2]=r[2]+0x1u;}
L_9ba94: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[1]=t;}
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
L_9ba9c: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[2];W8(ea,r[0]);r[2]=r[2]+0x1u;}
L_9baa4: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
if(Z){goto L_9bb4c;}
L_9bab4: r[4]=r[3];
r[1]=r[2];
{uint32_t ea=r[4];uint32_t t=R8(ea);r[4]=r[4]+0x1u;r[0]=t;}
{uint32_t ea=r[1];W8(ea,r[0]);r[1]=r[1]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[12]);
r[0]=R8(r[4]+0x1u);
W8(r[1]+0x1u,r[0]);
r[4]=R8(r[3]+0x3u);
W8(r[2]+0x3u,r[4]);
r[12]=R8(r[3]+0x4u);
W8(r[2]+0x4u,r[12]);
r[0]=R8(r[3]+0x5u);
W8(r[2]+0x5u,r[0]);
r[1]=R8(r[3]+0x6u);
W8(r[2]+0x6u,r[1]);
r[4]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[2]+0x7u,r[4]);
r[2]=r[2]+0x8u;
if(!Z){goto L_9bab4;}
goto L_9bb4c;
L_9bb4c: r[4]=r[13]+0x3000u;
r[1]=R32(r[4]+0x17cu);
r[3]=r[14]-r[1];
r[9]=r[9]+r[3];
L_9bb5c: r[0]=r[13]+0x2000u;
r[14]=0x0u;
W32(r[0]+0xf3cu,r[9]);
W8(r[9],r[14]);
L_9bb6c: r[12]=r[13]+0x3000u;
r[4]=r[13]+0x3000u;
r[1]=R32(r[12]+0xe0u);
r[2]=R32(r[4]+0xe4u);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_9bbd4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xe0u);
r[2]=0x2fu;
W8(r[9],r[2]);
r[3]=R32(r[4]+0xe0u);
r[1]=R32(r[4]+0xe4u);
r[3]=r[3]+0x1u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xe0u,r[3]);
if(C){goto L_9bc0c;}
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[4]+0xe0u);
r[14]=0x74u;
W8(r[1],r[14]);
r[12]=R32(r[4]+0xe0u);
r[0]=r[12]+0x1u;
W32(r[4]+0xe0u,r[0]);
L_9bbd4: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0xe0u);
r[4]=R32(r[12]+0xe4u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bc44;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[0]=R32(r[12]+0xe0u);
r[1]=0x65u;
W8(r[0],r[1]);
r[2]=R32(r[12]+0xe0u);
r[9]=r[2]+0x1u;
W32(r[12]+0xe0u,r[9]);
L_9bc0c: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0xe0u);
r[12]=R32(r[14]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bc7c;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[0]=R32(r[14]+0xe0u);
r[2]=0x72u;
W8(r[0],r[2]);
r[9]=R32(r[14]+0xe0u);
r[3]=r[9]+0x1u;
W32(r[14]+0xe0u,r[3]);
L_9bc44: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0xe0u);
r[14]=R32(r[0]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bcb8;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[9]=R32(r[0]+0xe0u);
r[2]=0x72u;
W8(r[9],r[2]);
r[3]=R32(r[0]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[0]+0xe0u,r[1]);
L_9bc7c: r[4]=r[13]+0x3000u;
r[1]=R32(r[4]+0xe0u);
r[14]=R32(r[4]+0xe4u);
r[0]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_9bcf0;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=r[13]+0x3000u;
r[2]=0x61u;
r[12]=R32(r[1]+0xe0u);
W8(r[12],r[2]);
r[9]=R32(r[1]+0xe0u);
r[3]=r[9]+0x1u;
W32(r[1]+0xe0u,r[3]);
L_9bcb8: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0xe0u);
r[14]=R32(r[12]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bd28;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xe0u);
r[2]=0x69u;
W8(r[9],r[2]);
r[3]=R32(r[12]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[12]+0xe0u,r[1]);
L_9bcf0: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0xe0u);
r[12]=R32(r[14]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bd60;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0xe0u);
r[2]=0x6eu;
W8(r[9],r[2]);
r[3]=R32(r[14]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[14]+0xe0u,r[1]);
L_9bd28: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0xe0u);
r[14]=R32(r[0]+0xe4u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bd9c;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[3]=R32(r[0]+0xe0u);
r[9]=0x31u;
W8(r[3],r[9]);
r[1]=R32(r[0]+0xe0u);
r[4]=r[1]+0x1u;
W32(r[0]+0xe0u,r[4]);
L_9bd60: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0xe0u);
r[0]=R32(r[12]+0xe4u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bdd4;}
r[4]=r[13]+0x3000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xe0u);
r[2]=0x2eu;
W8(r[9],r[2]);
r[3]=R32(r[4]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[4]+0xe0u,r[1]);
L_9bd9c: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0xe0u);
r[14]=R32(r[12]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9be0c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xe0u);
r[2]=0x73u;
W8(r[9],r[2]);
r[3]=R32(r[12]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[12]+0xe0u,r[1]);
L_9bdd4: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0xe0u);
r[12]=R32(r[14]+0xe4u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9be44;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0xe0u);
r[2]=0x63u;
W8(r[9],r[2]);
r[3]=R32(r[14]+0xe0u);
r[1]=r[3]+0x1u;
W32(r[14]+0xe0u,r[1]);
L_9be0c: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0xe0u);
r[14]=R32(r[0]+0xe4u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9be44;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[3]=R32(r[0]+0xe0u);
r[9]=0x72u;
W8(r[3],r[9]);
r[1]=R32(r[0]+0xe0u);
r[4]=r[1]+0x1u;
W32(r[0]+0xe0u,r[4]);
L_9be44: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[0]=R32(r[12]+0x58u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9beac;}
r[4]=r[13]+0x3000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[4]+0x54u);
r[2]=0x2fu;
W8(r[14],r[2]);
r[3]=R32(r[4]+0x54u);
r[1]=R32(r[4]+0x58u);
r[3]=r[3]+0x1u;
r[9]=r[3]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x54u,r[3]);
if(C){goto L_9bee4;}
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[4]+0x54u);
r[9]=0x74u;
W8(r[1],r[9]);
r[12]=R32(r[4]+0x54u);
r[0]=r[12]+0x1u;
W32(r[4]+0x54u,r[0]);
L_9beac: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[4]=R32(r[12]+0x58u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bf1c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[12]+0x54u);
r[1]=0x65u;
W8(r[0],r[1]);
r[2]=R32(r[12]+0x54u);
r[14]=r[2]+0x1u;
W32(r[12]+0x54u,r[14]);
L_9bee4: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0x54u);
r[12]=R32(r[14]+0x58u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bf54;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[14]+0x54u);
r[1]=0x72u;
W8(r[0],r[1]);
r[2]=R32(r[14]+0x54u);
r[3]=r[2]+0x1u;
W32(r[14]+0x54u,r[3]);
L_9bf1c: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0x54u);
r[14]=R32(r[0]+0x58u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bf90;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[0]+0x54u);
r[2]=0x72u;
W8(r[1],r[2]);
r[3]=R32(r[0]+0x54u);
r[4]=r[3]+0x1u;
W32(r[0]+0x54u,r[4]);
L_9bf54: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[0]=R32(r[12]+0x58u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9bfc8;}
r[4]=r[13]+0x3000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0x54u);
r[2]=0x61u;
W8(r[9],r[2]);
r[1]=R32(r[4]+0x54u);
r[3]=r[1]+0x1u;
W32(r[4]+0x54u,r[3]);
L_9bf90: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[14]=R32(r[12]+0x58u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c000;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0x54u);
r[2]=0x69u;
W8(r[9],r[2]);
r[1]=R32(r[12]+0x54u);
r[3]=r[1]+0x1u;
W32(r[12]+0x54u,r[3]);
L_9bfc8: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0x54u);
r[12]=R32(r[14]+0x58u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c038;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0x54u);
r[2]=0x6eu;
W8(r[9],r[2]);
r[1]=R32(r[14]+0x54u);
r[3]=r[1]+0x1u;
W32(r[14]+0x54u,r[3]);
L_9c000: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0x54u);
r[14]=R32(r[0]+0x58u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c074;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[0]+0x54u);
r[9]=0x32u;
W8(r[1],r[9]);
r[3]=R32(r[0]+0x54u);
r[4]=r[3]+0x1u;
W32(r[0]+0x54u,r[4]);
L_9c038: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[0]=R32(r[12]+0x58u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c0ac;}
r[4]=r[13]+0x3000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0x54u);
r[2]=0x2eu;
W8(r[9],r[2]);
r[1]=R32(r[4]+0x54u);
r[3]=r[1]+0x1u;
W32(r[4]+0x54u,r[3]);
L_9c074: r[12]=r[13]+0x3000u;
r[1]=R32(r[12]+0x54u);
r[14]=R32(r[12]+0x58u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c0e4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0x54u);
r[2]=0x73u;
W8(r[9],r[2]);
r[1]=R32(r[12]+0x54u);
r[3]=r[1]+0x1u;
W32(r[12]+0x54u,r[3]);
L_9c0ac: r[14]=r[13]+0x3000u;
r[1]=R32(r[14]+0x54u);
r[12]=R32(r[14]+0x58u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c11c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0x54u);
r[2]=0x63u;
W8(r[9],r[2]);
r[1]=R32(r[14]+0x54u);
r[3]=r[1]+0x1u;
W32(r[14]+0x54u,r[3]);
L_9c0e4: r[0]=r[13]+0x3000u;
r[1]=R32(r[0]+0x54u);
r[14]=R32(r[0]+0x58u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c11c;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[0]+0x54u);
r[9]=0x72u;
W8(r[1],r[9]);
r[3]=R32(r[0]+0x54u);
r[4]=r[3]+0x1u;
W32(r[0]+0x54u,r[4]);
L_9c11c: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[0]=R32(r[12]+0xfccu);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c184;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[4]+0xfc8u);
r[2]=0x2fu;
W8(r[14],r[2]);
r[3]=R32(r[4]+0xfc8u);
r[1]=R32(r[4]+0xfccu);
r[3]=r[3]+0x1u;
r[9]=r[3]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xfc8u,r[3]);
if(C){goto L_9c1bc;}
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[4]+0xfc8u);
r[9]=0x74u;
W8(r[1],r[9]);
r[12]=R32(r[4]+0xfc8u);
r[0]=r[12]+0x1u;
W32(r[4]+0xfc8u,r[0]);
L_9c184: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[4]=R32(r[12]+0xfccu);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c1f4;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[12]+0xfc8u);
r[1]=0x65u;
W8(r[0],r[1]);
r[2]=R32(r[12]+0xfc8u);
r[14]=r[2]+0x1u;
W32(r[12]+0xfc8u,r[14]);
L_9c1bc: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xfc8u);
r[12]=R32(r[14]+0xfccu);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c22c;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[14]+0xfc8u);
r[1]=0x72u;
W8(r[0],r[1]);
r[2]=R32(r[14]+0xfc8u);
r[3]=r[2]+0x1u;
W32(r[14]+0xfc8u,r[3]);
L_9c1f4: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xfc8u);
r[14]=R32(r[0]+0xfccu);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c268;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[0]+0xfc8u);
r[2]=0x72u;
W8(r[1],r[2]);
r[3]=R32(r[0]+0xfc8u);
r[4]=r[3]+0x1u;
W32(r[0]+0xfc8u,r[4]);
L_9c22c: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[0]=R32(r[12]+0xfccu);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c2a0;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xfc8u);
r[2]=0x61u;
W8(r[9],r[2]);
r[1]=R32(r[4]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[4]+0xfc8u,r[3]);
L_9c268: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[14]=R32(r[12]+0xfccu);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c2d8;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xfc8u);
r[2]=0x69u;
W8(r[9],r[2]);
r[1]=R32(r[12]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[12]+0xfc8u,r[3]);
L_9c2a0: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xfc8u);
r[12]=R32(r[14]+0xfccu);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c310;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0xfc8u);
r[2]=0x6eu;
W8(r[9],r[2]);
r[1]=R32(r[14]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[14]+0xfc8u,r[3]);
L_9c2d8: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xfc8u);
r[14]=R32(r[0]+0xfccu);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c34c;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[0]+0xfc8u);
r[9]=0x2fu;
W8(r[1],r[9]);
r[3]=R32(r[0]+0xfc8u);
r[4]=r[3]+0x1u;
W32(r[0]+0xfc8u,r[4]);
L_9c310: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[0]=R32(r[12]+0xfccu);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c384;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xfc8u);
r[2]=0x30u;
W8(r[9],r[2]);
r[1]=R32(r[4]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[4]+0xfc8u,r[3]);
L_9c34c: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[14]=R32(r[12]+0xfccu);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c3bc;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xfc8u);
r[2]=0x2eu;
W8(r[9],r[2]);
r[1]=R32(r[12]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[12]+0xfc8u,r[3]);
L_9c384: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xfc8u);
r[12]=R32(r[14]+0xfccu);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c3f4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0xfc8u);
r[2]=0x70u;
W8(r[9],r[2]);
r[1]=R32(r[14]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[14]+0xfc8u,r[3]);
L_9c3bc: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xfc8u);
r[14]=R32(r[0]+0xfccu);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c430;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[0]+0xfc8u);
r[9]=0x76u;
W8(r[1],r[9]);
r[3]=R32(r[0]+0xfc8u);
r[4]=r[3]+0x1u;
W32(r[0]+0xfc8u,r[4]);
L_9c3f4: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xfc8u);
r[0]=R32(r[12]+0xfccu);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c430;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xfc8u);
r[2]=0x72u;
W8(r[9],r[2]);
r[1]=R32(r[4]+0xfc8u);
r[3]=r[1]+0x1u;
W32(r[4]+0xfc8u,r[3]);
L_9c430: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[14]=R32(r[12]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c494;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[12]+0xf3cu);
r[2]=0x2fu;
W8(r[14],r[2]);
r[3]=R32(r[12]+0xf3cu);
r[1]=R32(r[12]+0xf40u);
r[3]=r[3]+0x1u;
r[9]=r[3]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0xf3cu,r[3]);
if(C){goto L_9c4cc;}
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[12]+0xf3cu);
r[9]=0x74u;
W8(r[1],r[9]);
r[4]=R32(r[12]+0xf3cu);
r[0]=r[4]+0x1u;
W32(r[12]+0xf3cu,r[0]);
L_9c494: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xf3cu);
r[12]=R32(r[14]+0xf40u);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c504;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[4]=R32(r[14]+0xf3cu);
r[1]=0x65u;
W8(r[4],r[1]);
r[0]=R32(r[14]+0xf3cu);
r[2]=r[0]+0x1u;
W32(r[14]+0xf3cu,r[2]);
L_9c4cc: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xf3cu);
r[14]=R32(r[0]+0xf40u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c540;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[4]=R32(r[0]+0xf3cu);
r[1]=0x72u;
W8(r[4],r[1]);
r[2]=R32(r[0]+0xf3cu);
r[3]=r[2]+0x1u;
W32(r[0]+0xf3cu,r[3]);
L_9c504: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[0]=R32(r[12]+0xf40u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c578;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[4]+0xf3cu);
r[9]=0x72u;
W8(r[1],r[9]);
r[2]=R32(r[4]+0xf3cu);
r[3]=r[2]+0x1u;
W32(r[4]+0xf3cu,r[3]);
L_9c540: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[14]=R32(r[12]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c5b0;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[12]+0xf3cu);
r[9]=0x61u;
W8(r[1],r[9]);
r[2]=R32(r[12]+0xf3cu);
r[3]=r[2]+0x1u;
W32(r[12]+0xf3cu,r[3]);
L_9c578: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xf3cu);
r[12]=R32(r[14]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c5e8;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[14]+0xf3cu);
r[9]=0x69u;
W8(r[1],r[9]);
r[2]=R32(r[14]+0xf3cu);
r[3]=r[2]+0x1u;
W32(r[14]+0xf3cu,r[3]);
L_9c5b0: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xf3cu);
r[14]=R32(r[0]+0xf40u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c624;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[1]=R32(r[0]+0xf3cu);
r[2]=0x6eu;
W8(r[1],r[2]);
r[3]=R32(r[0]+0xf3cu);
r[4]=r[3]+0x1u;
W32(r[0]+0xf3cu,r[4]);
L_9c5e8: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[0]=R32(r[12]+0xf40u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c65c;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xf3cu);
r[2]=0x2fu;
W8(r[9],r[2]);
r[1]=R32(r[4]+0xf3cu);
r[3]=r[1]+0x1u;
W32(r[4]+0xf3cu,r[3]);
L_9c624: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[14]=R32(r[12]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c694;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xf3cu);
r[2]=0x31u;
W8(r[9],r[2]);
r[1]=R32(r[12]+0xf3cu);
r[3]=r[1]+0x1u;
W32(r[12]+0xf3cu,r[3]);
L_9c65c: r[14]=r[13]+0x2000u;
r[1]=R32(r[14]+0xf3cu);
r[12]=R32(r[14]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c6cc;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[14]+0xf3cu);
r[2]=0x2eu;
W8(r[9],r[2]);
r[1]=R32(r[14]+0xf3cu);
r[3]=r[1]+0x1u;
W32(r[14]+0xf3cu,r[3]);
L_9c694: r[0]=r[13]+0x2000u;
r[1]=R32(r[0]+0xf3cu);
r[14]=R32(r[0]+0xf40u);
r[12]=r[1]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c708;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[1]=R32(r[0]+0xf3cu);
r[9]=0x70u;
W8(r[1],r[9]);
r[3]=R32(r[0]+0xf3cu);
r[4]=r[3]+0x1u;
W32(r[0]+0xf3cu,r[4]);
L_9c6cc: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[0]=R32(r[12]+0xf40u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c740;}
r[4]=r[13]+0x2000u;
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[4]+0xf3cu);
r[2]=0x76u;
W8(r[9],r[2]);
r[1]=R32(r[4]+0xf3cu);
r[3]=r[1]+0x1u;
W32(r[4]+0xf3cu,r[3]);
L_9c708: r[12]=r[13]+0x2000u;
r[1]=R32(r[12]+0xf3cu);
r[14]=R32(r[12]+0xf40u);
r[4]=r[1]+0x1u;
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9c740;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[12]+0xf3cu);
r[2]=0x72u;
W8(r[9],r[2]);
r[1]=R32(r[12]+0xf3cu);
r[3]=r[1]+0x1u;
W32(r[12]+0xf3cu,r[3]);
L_9c740: r[3]=R32(r[13]+0x38u);
r[14]=0x7u;
r[1]=0xa8u;
r[2]=0x4u;
r[0]=R32(r[3]+0x4u);
r[4]=R32(r[0]);
r[12]=R32(r[4]);
W32(r[13]+0xb0u,r[14]);
{uint32_t t=r[12];r[14]=0x9c764u;calli(c,t);}
r[1]=0x6u;
W32(r[13]+0x60u,r[0]);
W32(r[13]+0xb0u,r[1]);
r[14]=0x9c774u;f_d41ac(c);
r[9]=R32(r[13]+0x60u);
r[2]=0x2u;
W32(r[13]+0xb0u,r[2]);
r[0]=r[9]+0x54u;
r[14]=0x9c788u;f_d41ac(c);
r[12]=0x1040d0u;
r[0]=R32(r[13]+0x60u);
r[3]=R32(r[12]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x64u,r[3]);
if(Z){goto L_9c7e4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9c7d8;}
r[4]=r[13]+0x118u;
r[3]=0x1u;
W32(r[4]-0x68u,r[3]);
r[14]=R32(r[13]+0x64u);
r[0]=r[14]+0x58u;
r[14]=0x9c7c0u;f_d517c(c);
r[0]=r[13]+0x118u;
r[2]=0x7u;
W32(r[0]-0x68u,r[2]);
r[9]=R32(r[13]+0x64u);
r[0]=r[9]+0x4u;
r[14]=0x9c7d8u;f_d517c(c);
L_9c7d8: r[12]=0x1040d0u;
r[14]=R32(r[13]+0x60u);
W32(r[12],r[14]);
L_9c7e4: r[9]=R32(r[13]+0x38u);
r[1]=0x1040d0u;
r[14]=r[13]+0x2000u;
r[3]=r[13]+0x118u;
r[2]=0x7u;
r[0]=R32(r[1]);
r[1]=R32(r[9]+0x4u);
r[9]=r[13]+0x3000u;
r[4]=R32(r[9]+0x50u);
W32(r[13],r[4]);
r[12]=R32(r[14]+0xf38u);
r[4]=r[13]+0x2000u;
W32(r[13]+0x4u,r[12]);
W32(r[3]-0x68u,r[2]);
r[2]=R32(r[9]+0xdcu);
r[3]=R32(r[4]+0xfc4u);
r[14]=0x9c828u;f_d46ec(c);
r[0]=R32(r[13]+0x38u);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x58u);
r[0]=R32(r[2]+0x54u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9c880;}
r[1]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
r[4]=0xf74a4u;
r[9]=0x0u;
W32(r[1],r[12]);
r[2]=R32(r[3]);
r[14]=R32(r[4]);
W32(r[3],r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[1]);}
W32(r[3]+0x4u,r[9]);
r[12]=R32(r[0]+0x4u);
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[12]);W32(t+8,r[14]);}
W32(r[12],r[3]);
W32(r[0]+0x4u,r[3]);
L_9c880: r[3]=0x7u;
W32(r[13]+0xb0u,r[3]);
r[14]=0x9c88cu;f_9ae7c(c);
r[14]=0x9c890u;f_8654(c);
r[14]=R32(r[13]+0x38u);
r[1]=0x1cu;
r[2]=0x4u;
r[0]=R32(r[14]+0x4u);
r[4]=R32(r[0]);
r[14]=0x9c8acu;
calli(c,R32(r[4]+0x0u));
r[2]=0xf3850u;
W32(r[13]+0x68u,r[0]);
r[4]=R32(r[13]+0x68u);
r[12]=r[2];
r[9]=R32(r[13]+0x68u);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=0x1040e8u;
W32(r[0],r[9]);
r[14]=0x9c8dcu;f_9ae4c(c);
r[9]=R32(r[13]+0x68u);
r[14]=0x0u;
W32(r[9],r[0]);
r[0]=0x1040e8u;
r[1]=R32(r[0]);
W32(r[13]+0x3cu,r[1]);
W32(r[1]+0x4u,r[14]);
r[14]=0x9c8fcu;f_bec84(c);
r[14]=0x1040e8u;
r[9]=R32(r[13]+0x3cu);
r[2]=0x3fu;
r[12]=r[13]+0x3000u;
r[3]=R32(r[14]);
r[1]=0x0u;
r[4]=r[2]-0x21u;
W32(r[9]+0xcu,r[0]);
W32(r[3]+0x10u,r[1]);
W32(r[3]+0x8u,r[1]);
W32(r[3]+0x18u,r[1]);
r[0]=R32(r[13]+0x38u);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[4]);}
W32(r[13]+0x8u,r[3]);
r[1]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x2cu);
r[3]=R32(r[12]+0x178u);
r[14]=0x9c944u;f_41cd0(c);
r[12]=0x1040e0u;
r[14]=R32(r[13]+0x34u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12],r[0]);
if(Z){goto L_9c980;}
r[4]=r[13]+0x3100u;
r[3]=r[13]+0x3100u;
r[0]=r[14];
r[1]=r[4]+0x14u;
r[2]=r[3]+0x10u;
r[14]=0x9c970u;f_f434(c);
r[2]=r[13]+0x3000u;
r[0]=R32(r[2]+0x114u);
r[1]=R32(r[2]+0x110u);
r[14]=0x9c980u;f_410c0(c);
L_9c980: r[1]=0x1040e0u;
r[12]=R32(r[13]+0x38u);
r[14]=r[13]+0x3000u;
r[9]=0x7u;
r[0]=R32(r[1]);
r[1]=R32(r[12]+0x4u);
W32(r[13]+0xb0u,r[9]);
r[2]=R32(r[14]+0x17cu);
r[14]=0x9c9a4u;f_373ac(c);
r[14]=0x9c9a8u;f_41c38(c);
W32(r[13]+0x48u,r[0]);
r[14]=0x9c9b0u;f_41c1c(c);
r[14]=R32(r[13]+0x48u);
r[4]=(r[0]<<4);
W32(r[13]+0x4cu,r[0]);
r[0]=r[13]+0x118u;
r[3]=r[0]-0x38u;
r[2]=(r[14]<<4);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x18u,r[3]);
r[0]=r[3];
r[14]=0x9c9dcu;f_bc8ac(c);
r[9]=0x5u;
W32(r[13]+0xb0u,r[9]);
r[0]=R32(r[13]+0x18u);
r[1]=0xf09b8u;
r[14]=0x9c9f0u;f_bd304(c);
r[3]=r[13]+0x2000u;
r[1]=R32(r[3]+0xe50u);
W32(r[13]+0x6cu,r[1]);
r[12]=R32(r[1]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[12]);
if(!Z){goto L_9ca28;}
goto L_9ca5c;
L_9ca10: r[1]=R32(r[13]+0x94u);
r[12]=R32(r[13]+0x6cu);
r[9]=R32(r[1]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[9]);
if(Z){goto L_9ca5c;}
L_9ca28: r[0]=R32(r[13]+0x94u);
r[4]=R32(r[0]+0x88u);
r[0]=0xefd50u;
W32(r[13]+0x70u,r[4]);
r[1]=R32(r[4]+0x28u);
r[14]=0x9ca40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ca10;}
r[14]=R32(r[13]+0x94u);
r[2]=R32(r[14]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x70u);}
if(Z){goto L_9ca60;}
L_9ca5c: r[3]=0x0u;
L_9ca60: r[1]=R32(r[3]+0x8u);
r[12]=R32(r[3]+0x10u);
r[9]=R32(r[3]+0x4u);
r[14]=R32(r[3]+0xcu);
r[2]=r[13]+0x118u;
r[3]=r[13]+0x118u;
r[0]=r[2]-0x38u;
r[4]=0x5u;
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x84u,r[1]);
W32(r[13]+0x88u,r[12]);
W32(r[13]+0x7cu,r[9]);
W32(r[13]+0x80u,r[14]);
W32(r[3]-0x68u,r[4]);
r[0]=R32(r[13]+0x14u);
r[14]=0x9caa0u;f_bc188(c);
r[14]=0x9caa4u;f_55b98(c);
r[1]=r[0];
r[0]=R32(r[13]+0x14u);
r[14]=0x9cab0u;f_bd304(c);
r[0]=r[13]+0x2000u;
r[4]=R32(r[0]+0xe50u);
W32(r[13]+0x74u,r[4]);
r[3]=R32(r[4]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[3]);
if(!Z){goto L_9cae8;}
goto L_9cb1c;
L_9cad0: r[3]=R32(r[13]+0x98u);
r[4]=R32(r[13]+0x74u);
r[1]=R32(r[3]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[1]);
if(Z){goto L_9cb1c;}
L_9cae8: r[14]=R32(r[13]+0x98u);
r[0]=0xef004u;
r[2]=R32(r[14]+0x88u);
W32(r[13]+0x78u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x9cb00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9cad0;}
r[12]=R32(r[13]+0x98u);
r[9]=R32(r[12]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x78u);}
if(Z){goto L_9cb20;}
L_9cb1c: r[0]=0x0u;
L_9cb20: r[0]=r[0]+0x4u;
r[3]=r[13]+0x30c0u;
r[4]=r[3]+0x28u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=R32(r[13]+0x38u);
r[12]=0x1040ecu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[14]=R32(r[9]+0x4u);
r[4]=R32(r[13]+0x50u);
r[9]=r[13]+0x3000u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[12]=R32(r[13]+0x54u);
W32(r[9]+0x108u,r[4]);
W32(r[13]+0x40u,r[14]);
r[4]=R32(r[13]+0x7cu);
r[14]=R32(r[13]+0x80u);
W32(r[9]+0x10cu,r[12]);
r[9]=r[13]+0x3000u;
r[12]=r[14]-r[4];
W32(r[9]+0x100u,r[12]);
r[12]=r[3]-r[1];
r[1]=r[2]-r[0];
r[2]=R32(r[13]+0x40u);
r[4]=R32(r[13]+0x88u);
r[14]=R32(r[13]+0x84u);
r[0]=0x5u;
r[9]=r[4]-r[14];
r[14]=R32(r[2]);
r[4]=r[13]+0x3000u;
W32(r[4]+0x104u,r[9]);
W32(r[4]+0xf8u,r[1]);
W32(r[4]+0xfcu,r[12]);
r[9]=R32(r[14]);
W32(r[13]+0xb0u,r[0]);
r[1]=0x8980u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[9];r[14]=0x9cbb8u;calli(c,t);}
r[1]=0xc8u;
r[4]=r[13]+0x30c0u;
r[9]=r[13]+0x3000u;
r[2]=r[1]-0xc4u;
r[3]=r[13]+0x3100u;
r[12]=r[4]+0x38u;
r[14]=r[13]+0x3100u;
W32(r[13],r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xb0u,r[2]);
W32(r[13]+0x90u,r[0]);
W32(r[13]+0x8cu,r[0]);
r[1]=R32(r[13]+0x40u);
r[2]=R32(r[9]+0x17cu);
r[3]=r[14]+0x8u;
r[14]=0x9cbfcu;f_60d40(c);
r[9]=0x1040d4u;
r[14]=R32(r[13]+0x90u);
r[0]=R32(r[9]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cc38;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cc2c;}
r[12]=R32(r[0]);
r[1]=0x5u;
r[2]=R32(r[12]+0x48u);
W32(r[13]+0xb0u,r[1]);
{uint32_t t=r[2];r[14]=0x9cc2cu;calli(c,t);}
L_9cc2c: r[0]=0x1040d4u;
r[4]=R32(r[13]+0x90u);
W32(r[0],r[4]);
L_9cc38: r[2]=R32(r[13]+0x8cu);
r[14]=r[13]+0x118u;
r[9]=0x5u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[2];}
if(!Z){r[3]=R32(r[13]+0x90u);}
W32(r[14]-0x68u,r[9]);
if(!Z){r[1]=r[3]+0x10u;}
r[3]=0xf74a4u;
r[0]=R32(r[3]);
r[14]=0x9cc64u;f_af3d8(c);
r[12]=0x1040d4u;
r[0]=R32(r[13]+0x4cu);
r[2]=0x0u;
r[3]=R32(r[13]+0x48u);
W32(r[13],r[0]);
r[1]=R32(r[12]);
r[0]=R32(r[13]+0x38u);
W32(r[13]+0x4u,r[1]);
r[1]=0x3fu;
r[14]=0x9cc8cu;f_c08f4(c);
r[1]=0x1040e8u;
r[9]=0x1040d4u;
r[4]=0x5u;
r[2]=R32(r[1]);
r[3]=R32(r[9]);
W32(r[13]+0x9cu,r[2]);
r[14]=R32(r[13]+0x9cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0xcu;}
W32(r[14]+0x4u,r[3]);
W32(r[13]+0xb0u,r[4]);
r[14]=0x9ccbcu;f_c0750(c);
r[4]=R32(r[13]+0x9cu);
W32(r[4]+0x8u,r[0]);
r[0]=0x1040e8u;
r[12]=R32(r[0]);
W32(r[13]+0xa0u,r[12]);
r[14]=0x9ccd4u;f_c0740(c);
r[3]=0x1040e8u;
r[9]=R32(r[13]+0xa0u);
r[14]=R32(r[3]);
W32(r[9]+0x10u,r[0]);
W32(r[13]+0xa4u,r[14]);
r[14]=0x9ccecu;f_c0760(c);
r[4]=R32(r[13]+0xa4u);
r[2]=R32(r[13]+0x38u);
W32(r[4]+0x14u,r[0]);
r[0]=0x1040e8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x4u);
r[2]=0x4u;
W32(r[13]+0xa8u,r[1]);
r[1]=0x1cu;
r[12]=R32(r[0]);
r[14]=0x9cd1cu;
calli(c,R32(r[12]+0x0u));
r[14]=0x3u;
W32(r[13]+0x44u,r[0]);
W32(r[13]+0xb0u,r[14]);
r[1]=R32(r[13]+0x50u);
r[2]=R32(r[13]+0x54u);
r[14]=0x9cd34u;f_55810(c);
r[9]=R32(r[13]+0xa8u);
r[12]=R32(r[13]+0x44u);
r[3]=0x5u;
W32(r[9]+0x18u,r[12]);
W32(r[13]+0xb0u,r[3]);
r[14]=0x9cd4cu;f_c0740(c);
r[1]=0x1040e8u;
r[2]=R32(r[0]);
r[4]=R32(r[1]);
r[1]=R32(r[4]+0x18u);
r[14]=0x9cd64u;
calli(c,R32(r[2]+0x18u));
r[14]=0x9cd68u;f_c0740(c);
r[14]=0x9cd6cu;f_becd4(c);
r[0]=0x1040d8u;
r[14]=R32(r[13]+0x38u);
r[2]=0xfca28u;
r[12]=0x0u;
W32(r[0],r[12]);
r[0]=R32(r[14]+0x4u);
r[9]=0x1u;
W8(r[2],r[9]);
r[1]=0xcu;
r[3]=R32(r[0]);
r[2]=r[9]+0x3u;
r[14]=0x9cda0u;
calli(c,R32(r[3]+0x0u));
r[3]=0xfca24u;
r[4]=0xf74a4u;
r[9]=0xfa200u;
r[1]=r[0];
W32(r[3],r[0]);
W32(r[0],r[9]);
r[0]=R32(r[4]);
r[14]=0x9cdc0u;f_af3d8(c);
r[12]=0x1040e0u;
r[2]=0x1040e8u;
r[14]=R32(r[13]+0x28u);
r[4]=r[13]+0x3000u;
r[0]=R32(r[12]);
r[1]=R32(r[2]);
r[3]=R32(r[13]+0x34u);
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[14]);}
r[0]=R32(r[13]+0x38u);
r[2]=R32(r[4]+0x17cu);
r[14]=0x9cdecu;f_de84(c);
r[1]=R32(r[13]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9cf78;}
r[2]=r[13]+0x3000u;
r[0]=0x0u;
r[14]=R32(r[2]+0x18cu);
r[4]=R32(r[13]+0x30u);
r[1]=R8(r[0]+r[14]);
r[9]=r[4]-0x1u;
r[3]=r[9]&0x7u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[3]);
if(!Z){goto L_9d308;}
L_9ce20: r[14]=R32(r[13]+0x30u);
r[2]=0x0u;
r[0]=r[2]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[0]);
if(Z){goto L_9cf78;}
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d0cc;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cf48;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cf24;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cf00;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cedc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ceb8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ce94;}
r[9]=r[13]+0x3000u;
r[4]=R32(r[9]+0x18cu);
r[3]=R8(r[4]+0x1u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d3e4;}
L_9ce88: r[0]=R32(r[13]+0x58u);
r[14]=r[0]+0x1u;
W32(r[13]+0x58u,r[14]);
L_9ce94: r[4]=r[13]+0x3000u;
r[14]=R32(r[13]+0x58u);
r[3]=R32(r[4]+0x18cu);
r[2]=R8(r[14]+r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d3c4;}
L_9ceac: r[14]=R32(r[13]+0x58u);
r[1]=r[14]+0x1u;
W32(r[13]+0x58u,r[1]);
L_9ceb8: r[3]=r[13]+0x3000u;
r[4]=R32(r[13]+0x58u);
r[2]=R32(r[3]+0x18cu);
r[0]=R8(r[4]+r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d324;}
L_9ced0: r[1]=R32(r[13]+0x58u);
r[4]=r[1]+0x1u;
W32(r[13]+0x58u,r[4]);
L_9cedc: r[2]=r[13]+0x3000u;
r[1]=R32(r[13]+0x58u);
r[0]=R32(r[2]+0x18cu);
r[14]=R8(r[1]+r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d364;}
L_9cef4: r[4]=R32(r[13]+0x58u);
r[12]=r[4]+0x1u;
W32(r[13]+0x58u,r[12]);
L_9cf00: r[2]=r[13]+0x3000u;
r[14]=R32(r[13]+0x58u);
r[1]=R32(r[2]+0x18cu);
r[0]=R8(r[14]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d344;}
L_9cf18: r[12]=R32(r[13]+0x58u);
r[14]=r[12]+0x1u;
W32(r[13]+0x58u,r[14]);
L_9cf24: r[2]=r[13]+0x3000u;
r[4]=R32(r[13]+0x58u);
r[1]=R32(r[2]+0x18cu);
r[0]=R8(r[4]+r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d3a4;}
L_9cf3c: r[14]=R32(r[13]+0x58u);
r[4]=r[14]+0x1u;
W32(r[13]+0x58u,r[4]);
L_9cf48: r[0]=r[13]+0x3000u;
r[1]=R32(r[13]+0x58u);
r[4]=R32(r[0]+0x18cu);
r[12]=R8(r[1]+r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d384;}
L_9cf60: r[14]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x30u);
r[9]=r[14]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[9]);
if(!Z){goto L_9d0cc;}
L_9cf78: r[14]=R32(r[13]+0x20u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9cf98;}
r[1]=r[13]+0x118u;
r[2]=0x5u;
W32(r[1]-0x68u,r[2]);
r[0]=0x1u;
r[14]=0x9cf98u;f_412d8(c);
L_9cf98: r[9]=r[13]+0x118u;
r[0]=0x7u;
r[3]=r[13]+0x118u;
W32(r[9]-0x68u,r[0]);
r[0]=r[3]-0x38u;
r[14]=0x9cfb0u;f_bca34(c);
r[12]=r[13]+0xd8u;
r[0]=r[12]-0x2cu;
r[14]=0x9cfbcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9cfd0: r[0]=r[13]+0x118u;
r[12]=0x5u;
W32(r[0]-0x68u,r[12]);
r[1]=R32(r[13]+0x24u);
r[0]=(uint32_t)(int16_t)r[14];
r[2]=R32(r[13]+0x20u);
r[14]=0x9cfecu;f_dde8(c);
r[3]=r[13]+0x3000u;
r[2]=R32(r[13]+0x58u);
r[12]=R32(r[3]+0x18cu);
r[0]=r[2]+0x1u;
W32(r[13]+0xcu,r[0]);
r[4]=R8(r[0]+r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d104;}
L_9d00c: r[3]=r[13]+0x3000u;
r[2]=R32(r[13]+0xcu);
r[12]=R32(r[3]+0x18cu);
r[0]=r[2]+0x1u;
r[4]=R8(r[0]+r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d140;}
L_9d028: r[12]=r[13]+0x3000u;
r[3]=R32(r[13]+0x58u);
r[4]=R32(r[12]+0x18cu);
r[0]=r[3]+0x3u;
r[14]=R8(r[0]+r[4]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d178;}
L_9d044: r[4]=r[13]+0x3000u;
r[12]=R32(r[13]+0x58u);
r[14]=R32(r[4]+0x18cu);
r[0]=r[12]+0x4u;
r[9]=R8(r[0]+r[14]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d1b0;}
L_9d060: r[14]=r[13]+0x3000u;
r[4]=R32(r[13]+0x58u);
r[9]=R32(r[14]+0x18cu);
r[0]=r[4]+0x5u;
r[2]=R8(r[0]+r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d1e8;}
L_9d07c: r[9]=r[13]+0x3000u;
r[14]=R32(r[13]+0x58u);
r[2]=R32(r[9]+0x18cu);
r[0]=r[14]+0x6u;
r[1]=R8(r[0]+r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d220;}
L_9d098: r[1]=r[13]+0x3000u;
r[2]=R32(r[13]+0x58u);
r[4]=R32(r[1]+0x18cu);
r[0]=r[2]+0x7u;
r[3]=R8(r[0]+r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d258;}
L_9d0b4: r[3]=R32(r[13]+0x58u);
r[0]=R32(r[13]+0x30u);
r[12]=r[3]+0x8u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[12]);
if(Z){goto L_9cf78;}
L_9d0cc: r[9]=r[13]+0x3000u;
r[14]=R32(r[13]+0x58u);
r[3]=R32(r[9]+0x18cu);
r[4]=R8(r[14]+r[3]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9cfd0;}
r[3]=r[13]+0x3000u;
r[2]=R32(r[13]+0x58u);
r[12]=R32(r[3]+0x18cu);
r[0]=r[2]+0x1u;
W32(r[13]+0xcu,r[0]);
r[4]=R8(r[0]+r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d00c;}
L_9d104: r[9]=r[13]+0x118u;
r[14]=0x5u;
W32(r[9]-0x68u,r[14]);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x20u);
r[0]=(uint32_t)(int16_t)r[1];
r[1]=R32(r[13]+0x24u);
r[14]=0x9d124u;f_dde8(c);
r[3]=r[13]+0x3000u;
r[2]=R32(r[13]+0xcu);
r[12]=R32(r[3]+0x18cu);
r[0]=r[2]+0x1u;
r[4]=R8(r[0]+r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d028;}
L_9d140: r[1]=r[13]+0x118u;
r[9]=0x5u;
W32(r[1]-0x68u,r[9]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d15cu;f_dde8(c);
r[12]=r[13]+0x3000u;
r[3]=R32(r[13]+0x58u);
r[4]=R32(r[12]+0x18cu);
r[0]=r[3]+0x3u;
r[14]=R8(r[0]+r[4]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d044;}
L_9d178: r[1]=r[13]+0x118u;
r[2]=0x5u;
W32(r[1]-0x68u,r[2]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d194u;f_dde8(c);
r[4]=r[13]+0x3000u;
r[12]=R32(r[13]+0x58u);
r[14]=R32(r[4]+0x18cu);
r[0]=r[12]+0x4u;
r[9]=R8(r[0]+r[14]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d060;}
L_9d1b0: r[3]=r[13]+0x118u;
r[1]=0x5u;
W32(r[3]-0x68u,r[1]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d1ccu;f_dde8(c);
r[14]=r[13]+0x3000u;
r[4]=R32(r[13]+0x58u);
r[9]=R32(r[14]+0x18cu);
r[0]=r[4]+0x5u;
r[2]=R8(r[0]+r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d07c;}
L_9d1e8: r[12]=r[13]+0x118u;
r[3]=0x5u;
W32(r[12]-0x68u,r[3]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d204u;f_dde8(c);
r[9]=r[13]+0x3000u;
r[14]=R32(r[13]+0x58u);
r[2]=R32(r[9]+0x18cu);
r[0]=r[14]+0x6u;
r[1]=R8(r[0]+r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d098;}
L_9d220: r[4]=r[13]+0x118u;
r[12]=0x5u;
W32(r[4]-0x68u,r[12]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d23cu;f_dde8(c);
r[1]=r[13]+0x3000u;
r[2]=R32(r[13]+0x58u);
r[4]=R32(r[1]+0x18cu);
r[0]=r[2]+0x7u;
r[3]=R8(r[0]+r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d0b4;}
L_9d258: r[9]=r[13]+0x118u;
r[14]=0x5u;
W32(r[9]-0x68u,r[14]);
r[0]=(uint32_t)(int16_t)r[0];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d274u;f_dde8(c);
goto L_9d0b4;
L_9d278: r[12]=r[13]+0x3000u;
r[9]=r[13]+0x3040u;
r[0]=r[13]+0x30c0u;
r[4]=r[9]+0x1cu;
r[3]=r[0]+0x1cu;
W32(r[12]+0xdcu,r[4]);
W32(r[12]+0xe0u,r[4]);
W32(r[12]+0xe4u,r[3]);
goto L_9b580;
L_9d29c: r[9]=r[13]+0x2000u;
r[0]=r[13]+0x2f40u;
r[1]=r[13]+0x2fc0u;
r[4]=r[0]+0x4u;
r[3]=r[1]+0x4u;
W32(r[9]+0xfc4u,r[4]);
W32(r[9]+0xfc8u,r[4]);
W32(r[9]+0xfccu,r[3]);
goto L_9b86c;
L_9d2c0: r[4]=r[13]+0x3000u;
r[12]=r[13]+0x2fc0u;
r[1]=r[13]+0x3040u;
r[2]=r[12]+0x10u;
r[9]=r[1]+0x10u;
W32(r[4]+0x50u,r[2]);
W32(r[4]+0x54u,r[2]);
W32(r[4]+0x58u,r[9]);
goto L_9b6f4;
L_9d2e4: r[9]=r[13]+0x2000u;
r[4]=r[13]+0x2e80u;
r[3]=r[13]+0x2f00u;
r[1]=r[4]+0x38u;
r[12]=r[3]+0x38u;
W32(r[9]+0xf38u,r[1]);
W32(r[9]+0xf3cu,r[1]);
W32(r[9]+0xf40u,r[12]);
goto L_9b9e8;
L_9d308: r[12]=r[13]+0x118u;
r[1]=0x5u;
W32(r[12]-0x68u,r[1]);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d320u;f_dde8(c);
goto L_9ce20;
L_9d324: r[9]=r[13]+0x118u;
r[12]=0x5u;
W32(r[9]-0x68u,r[12]);
r[0]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d340u;f_dde8(c);
goto L_9ced0;
L_9d344: r[3]=r[13]+0x118u;
r[9]=0x5u;
W32(r[3]-0x68u,r[9]);
r[0]=(uint32_t)(int16_t)r[14];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d360u;f_dde8(c);
goto L_9cf18;
L_9d364: r[3]=r[13]+0x118u;
r[9]=0x5u;
W32(r[3]-0x68u,r[9]);
r[0]=(uint32_t)(int16_t)r[1];
r[2]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x24u);
r[14]=0x9d380u;f_dde8(c);
goto L_9cef4;
L_9d384: r[3]=r[13]+0x118u;
r[2]=0x5u;
W32(r[3]-0x68u,r[2]);
r[0]=(uint32_t)(int16_t)r[1];
r[2]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x24u);
r[14]=0x9d3a0u;f_dde8(c);
goto L_9cf60;
L_9d3a4: r[3]=r[13]+0x118u;
r[9]=0x5u;
W32(r[3]-0x68u,r[9]);
r[0]=(uint32_t)(int16_t)r[4];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d3c0u;f_dde8(c);
goto L_9cf3c;
L_9d3c4: r[9]=r[13]+0x118u;
r[12]=0x5u;
W32(r[9]-0x68u,r[12]);
r[0]=(uint32_t)(int16_t)r[14];
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d3e0u;f_dde8(c);
goto L_9ceac;
L_9d3e4: r[12]=r[13]+0x118u;
r[1]=0x5u;
W32(r[12]-0x68u,r[1]);
r[0]=R32(r[13]+0x58u);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[14]=0x9d400u;f_dde8(c);
goto L_9ce88;
}
void f_9b484(CPU*c){o_9b484(c);}
void f_9d404(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[13]+0x118u;
r[3]=R32(r[2]-0x68u);
r[10]=R32(r[2]-0x64u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[10]);
if(Z){goto L_9d484;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_9d468;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d468;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d454;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d454;}
r[1]=0x0u;
W32(r[2]-0x68u,r[1]);
r[11]=R32(r[13]+0x64u);
r[0]=r[11]+0x4u;
r[14]=0x9d454u;f_d517c(c);
L_9d454: r[10]=r[13]+0x118u;
r[11]=~0x0u;
W32(r[10]-0x68u,r[11]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x9d468u;h__Unwind_SjLj_Resume(c);return;
L_9d468: r[6]=r[13]+0x118u;
r[5]=r[13]+0x118u;
r[8]=0x0u;
r[0]=r[5]-0x38u;
W32(r[6]-0x68u,r[8]);
r[14]=0x9d480u;f_bca34(c);
goto L_9d454;
L_9d484: r[6]=r[13]+0x118u;
r[8]=0x0u;
W32(r[6]-0x68u,r[8]);
r[5]=R32(r[13]+0x60u);
r[0]=r[5]+0x4u;
r[14]=0x9d49cu;f_d517c(c);
goto L_9d454;
}
void f_9d4c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf09a8u;
return;
}
void f_9d4d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xfa200u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x9d4ecu;f_af464(c);
r[0]=r[4];
r[14]=0x9d4f4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9d4fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa200u;
W32(r[0],r[3]);
r[14]=0x9d510u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9d518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x0u;
r[2]=r[0];
L_9d528: r[12]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x8u,r[12]);
if(Z){goto L_9d5fc;}
r[3]=r[3]+0x1u;
r[14]=r[3];
r[12]=R32(r[1]+(r[3]<<2));
r[9]=r[2]+0x2u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0xau,r[12]);
if(Z){goto L_9d5fc;}
r[3]=r[3]+0x1u;
r[12]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[9]+0xau,r[12]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x2u;
r[9]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0xeu,r[9]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x3u;
r[12]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x10u,r[12]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x4u;
r[9]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x12u,r[9]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x5u;
r[12]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x14u,r[12]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x6u;
r[9]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x16u,r[9]);
if(Z){goto L_9d5fc;}
r[3]=r[14]+0x7u;
r[12]=R32(r[1]+(r[3]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[2]+0x18u,r[12]);
if(Z){goto L_9d5fc;}
{uint32_t x=r[14],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14]+0x8u;
r[2]=r[2]+0x12u;
if(!Z){goto L_9d528;}
L_9d5f0: r[2]=0x0u;
W16(r[0]+0x2au,r[2]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_9d5fc: {uint32_t x=r[3],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_9d5f0;}
r[14]=(r[3]<<1);
r[1]=r[14]+0x8u;
r[14]=r[0]+r[1];
r[2]=0x11u-r[3];
r[9]=0x0u;
{uint32_t x=r[3],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]&0x7u;
W16(r[0]+r[1],r[9]);
r[2]=r[14]+0x2u;
r[1]=r[3]+0x1u;
if(Z){goto L_9d5f0;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d6c4;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d6b0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d6a4;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d698;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d68c;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d680;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){r[3]=0x0u;}
if(!Z){r[2]=r[2]+0x2u;}
r[1]=r[1]+0x1u;
if(!Z){W16(r[14]+0x2u,r[3]);}
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_9d680: r[1]=r[1]+0x1u;
r[12]=0x0u;
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_9d68c: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
L_9d698: r[1]=r[1]+0x1u;
r[3]=0x0u;
{uint32_t ea=r[2];W16(ea,r[3]);r[2]=r[2]+0x2u;}
L_9d6a4: r[1]=r[1]+0x1u;
r[12]=0x0u;
{uint32_t ea=r[2];W16(ea,r[12]);r[2]=r[2]+0x2u;}
L_9d6b0: r[1]=r[1]+0x1u;
r[9]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W16(ea,r[9]);r[2]=r[2]+0x2u;}
if(Z){goto L_9d5f0;}
L_9d6c4: r[3]=r[2];
r[1]=r[1]+0x8u;
r[12]=0x0u;
{uint32_t x=r[1],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[3];W16(ea,r[12]);r[3]=r[3]+0x2u;}
W16(r[2]+0x2u,r[12]);
W16(r[3]+0x2u,r[12]);
W16(r[2]+0x6u,r[12]);
W16(r[2]+0x8u,r[12]);
W16(r[2]+0xau,r[12]);
W16(r[2]+0xcu,r[12]);
W16(r[2]+0xeu,r[12]);
r[2]=r[2]+0x10u;
if(!Z){goto L_9d6c4;}
goto L_9d5f0;
}
void f_9d700(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[3]=r[1]+0x4u;
r[0]=R32(r[0]+r[3]);
return;
}
void f_9d710(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0xc78u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9d970;}
r[12]=R32(r[4]+0xc04u);
r[2]=R32(r[4]+0xc00u);
r[9]=r[12]+0x4u;
r[3]=R32(r[2]+r[9]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=0x0u;}
if(Z){goto L_9d95c;}
r[14]=r[4]+0xc00u;
r[12]=r[0]-0x1u;
r[2]=r[14]+0xcu;
{uint32_t x=r[12],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
r[9]=0x0u;
if(Z){goto L_9d850;}
r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d850;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d834;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d818;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d7fc;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d7e0;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d7c4;}
r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d7c4: r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d7e0: r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d7fc: r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d818: r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d834: r[3]=R32(r[2]+0x4u);
r[9]=r[9]+0x1u;
r[12]=r[3]+0x4u;
{uint32_t ea=r[2];uint32_t t=R32(ea);r[2]=r[2]+0xcu;r[3]=t;}
r[3]=R32(r[3]+r[12]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
L_9d850: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[9];
if(Z){goto L_9d970;}
r[3]=R32(r[2]+0x4u);
r[12]=R32(r[2]);
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0xcu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0xcu);
r[9]=r[9]+0x1u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x18u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x18u);
r[9]=r[14]+0x2u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x24u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x24u);
r[9]=r[14]+0x3u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x30u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x30u);
r[9]=r[14]+0x4u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x3cu;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x3cu);
r[9]=r[14]+0x5u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x48u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x48u);
r[9]=r[14]+0x6u;
r[3]=r[3]+0x4u;
r[3]=R32(r[12]+r[3]);
r[12]=r[2]+0x54u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d95c;}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[2]+0x54u);
r[9]=r[14]+0x7u;
r[3]=r[3]+0x4u;
r[2]=r[2]+0x60u;
r[3]=R32(r[12]+r[3]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d850;}
L_9d95c: r[2]=(r[9]<<4);
r[1]=r[2]-(r[9]<<2);
r[0]=r[1]+0xc00u;
r[0]=r[4]+r[0];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9d970: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9d978(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[12]=R32(r[0]+0xc78u);
r[5]=r[0];
r[0]=0x0u;
r[6]=r[0];
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[1];
if((N==V)){goto L_9d9f0;}
L_9d9a0: r[8]=(r[6]<<4);
r[10]=(r[6]<<2);
r[1]=r[8]-(r[6]<<2);
r[2]=r[1]+r[5];
r[4]=R32(r[2]+0xc04u);
r[1]=R32(r[2]+0xc00u);
r[9]=r[4]+0x4u;
r[3]=R32(r[1]+r[9]);
{uint32_t x=r[3],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9da00;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0xc04u,r[0]);}
if(!Z){r[3]=R32(r[1]+r[0]);}
if(!Z){r[12]=R32(r[5]+0xc78u);}
r[6]=r[6]+0x1u;
if(!Z){r[0]=r[0]+r[3];}
r[4]=r[0];
r[0]=r[4];
L_9d9e8: {uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_9d9a0;}
L_9d9f0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9da00: r[3]=R32(r[1]+r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0xcu;}
r[14]=r[4]+r[3];
if((!Z&&N==V)){r[3]=r[12]-0x1u;}
r[0]=r[5]+r[4];
if((!Z&&N==V)){r[2]=(r[3]<<4);}
if((!Z&&N==V)){r[3]=r[2]-(r[3]<<2);}
if((!Z&&N==V)){r[3]=r[3]+r[5];}
if((!Z&&N==V)){r[1]=R32(r[3]+0xc04u);}
if((!Z&&N==V)){r[3]=R32(r[3]+0xc00u);}
if((!Z&&N==V)){r[2]=R32(r[3]+r[1]);}
if((!Z&&N==V)){r[2]=r[1]+r[2];}
r[2]=r[2]-r[14];
r[1]=r[5]+r[14];
r[14]=0x9da40u;h_memmove(c);
r[2]=R32(r[5]+0xc78u);
r[9]=r[6]+0x1u;
r[0]=r[8]-r[10];
r[12]=(r[9]<<4);
r[3]=r[2]-r[6];
r[1]=r[12]-(r[9]<<2);
r[9]=(r[3]<<4);
r[12]=r[1]+0xc00u;
r[14]=r[0]+0xc00u;
r[2]=r[9]-(r[3]<<2);
r[1]=r[5]+r[12];
r[0]=r[5]+r[14];
r[2]=r[2]-0xcu;
r[14]=0x9da78u;h_memmove(c);
r[0]=R32(r[5]+0xc78u);
r[12]=r[0]-0x1u;
r[0]=r[4];
W32(r[5]+0xc78u,r[12]);
goto L_9d9e8;
}
void f_9da8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[0]);
r[0]=R32(r[0]+0x4u);
r[3]=R32(r[5]+0x4u);
r[14]=R32(r[5]);
r[9]=r[0]+0x4u;
r[0]=r[1]+r[0];
r[6]=R32(r[1]+r[9]);
r[2]=R32(r[14]+r[3]);
r[1]=r[14]+r[3];
r[14]=0x9daccu;h_memcpy(c);
r[2]=R32(r[4]+0x4u);
r[0]=R32(r[5]);
r[9]=0x0u;
r[12]=r[2]+0x4u;
r[2]=R32(r[4]);
W32(r[4]+0x8u,r[9]);
W32(r[2]+r[12],r[6]);
r[1]=R32(r[5]+0x4u);
r[3]=R32(r[4]+0x4u);
r[1]=R32(r[0]+r[1]);
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+r[3],r[1]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]+0x4u);
r[1]=r[1]-0xcu;
r[14]=r[3]+0x8u;
r[12]=r[2]+r[14];
r[14]=r[12];
W32(r[4]+0x8u,r[12]);
L_9db18: r[2]=R32(r[14]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[2];}
if(Z){goto L_9db4c;}
r[0]=0xf386cu;
r[12]=0x0u;
L_9db30: r[3]=r[2]&0xfu;
{uint32_t x=0,y=(r[2]>>4),t;t=y;int cc=((r[2]>>3)&1);C=cc;N=t>>31;Z=!t;r[2]=t;}
r[9]=(r[3]<<3);
r[3]=r[9]+r[0];
r[9]=R32(r[3]+0x4u);
r[12]=r[12]+r[9];
if(!Z){goto L_9db30;}
L_9db4c: r[1]=r[1]-r[12];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[14]+0x4u;
r[2]=r[0]+r[12];
r[1]=r[1]-0x4u;
r[14]=r[2];
W32(r[4]+0x8u,r[2]);
goto L_9db18;
}
void f_9db74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x8u);
r[2]=R32(r[0]);
r[0]=R32(r[0]+0x4u);
L_9db88: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dc00;}
L_9db90: r[3]=(r[2]>>28);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_9dbcc;}
r[14]=0xf386cu;
L_9dba4: r[3]=(r[3]<<3);
r[9]=r[3]+r[14];
r[2]=(r[2]<<4);
r[3]=R32(r[9]+0x4u);
r[12]=r[12]+r[3];
r[0]=r[0]-r[3];
r[3]=(r[2]>>28);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_9dba4;}
L_9dbcc: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dc18;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9db88;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9db88;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9dc0c;}
L_9dbf0: r[0]=r[0]-0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!Z){goto L_9db90;}
L_9dc00: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_9dc08: r[2]=(r[2]<<4);
L_9dc0c: {uint32_t x=r[2],y=0xf0000000u,t;t=x&y;int cc=1;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_9dc08;}
goto L_9dbf0;
L_9dc18: r[0]=r[12];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9dc24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]);
r[1]=0xf386cu;
r[9]=(r[2]>>28);
r[12]=(r[2]<<4);
r[14]=(r[9]<<3);
r[3]=r[14]+r[1];
r[2]=R32(r[0]+0x4u);
r[3]=R32(r[3]+0x4u);
r[1]=R32(r[0]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]-r[3];
r[14]=r[1]+r[3];
W32(r[0],r[12]);
{uint32_t t=r[0]+4;W32(t+0,r[2]);W32(t+4,r[14]);}
if(!Z){goto L_9dc90;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9dc90;}
r[3]=R32(r[1]+r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9dc9c;}
L_9dc7c: W32(r[0],r[3]);
r[12]=r[2]-0x4u;
r[3]=r[14]+0x4u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[12]);
L_9dc90: r[0]=r[9];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_9dc98: r[3]=(r[3]<<4);
L_9dc9c: {uint32_t x=r[3],y=0xf0000000u,t;t=x&y;int cc=1;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_9dc98;}
goto L_9dc7c;
}
void f_9dcac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t t=r[1];r[2]=R32(t+0);r[9]=R32(t+4);}
r[3]=0x0u;
W32(r[0],r[3]);
r[12]=r[2]+r[9];
r[1]=R32(r[2]+r[9]);
r[14]=r[12]+0x8u;
W32(r[0]+0x8u,r[14]);
r[1]=r[1]-0x8u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x4u,r[1]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=R32(r[12]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9dd08;}
W32(r[0],r[3]);
r[12]=r[1]-0x4u;
r[3]=r[14]+0x4u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[12]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_9dd04: r[3]=(r[3]<<4);
L_9dd08: {uint32_t x=r[3],y=0xf0000000u,t;t=x&y;int cc=1;C=cc;N=t>>31;Z=!t;}
if(Z){goto L_9dd04;}
W32(r[0],r[3]);
r[12]=r[1]-0x4u;
r[3]=r[14]+0x4u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[12]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9dd28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=0xffffa596u;
r[2]=r[0];
r[5]=r[1];
r[1]=0x0u;
W32(r[0]+0xc78u,r[1]);
r[4]=r[0];
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
W32(r[0]+0x4u,r[1]);
W16(r[2]+0x4u,r[1]);
W16(r[0]+0x8u,r[3]);
r[2]=0x78u;
r[0]=r[0]+0xc00u;
r[14]=0x9dd64u;h_memset(c);
{uint32_t x=r[5],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xcu;
L_9dd70: r[12]=R32(r[4]+0xc78u);
r[2]=0x0u;
r[9]=(r[12]<<4);
r[1]=r[9]-(r[12]<<2);
r[3]=r[1]+r[4];
r[9]=r[12]+0x1u;
W32(r[3]+0xc04u,r[0]);
W32(r[4]+0xc78u,r[9]);
r[1]=R32(r[4]+r[0]);
W32(r[3]+0xc08u,r[2]);
W32(r[3]+0xc00u,r[4]);
r[0]=r[0]+r[1];
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9dd70;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9ddb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x5c0u);
r[3]=r[2]+r[1];
W32(r[0]+0x5c0u,r[3]);
return;
}
void f_9ddc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9ddc8;
L_9ddc8: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=R8(r[0]+0x5c4u);
r[4]=r[0];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[1],y=0x5000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=0x1u;
W8(r[0]+0x5c4u,r[1]);
r[3]=R32(r[0]);
r[14]=0x9ddfcu;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9de14u;
calli(c,R32(r[9]+0xcu));
r[1]=r[4];
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x8u);
r[2]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_9ddc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=R8(r[0]+0x5c4u);
r[4]=r[0];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[1],y=0x5000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=0x1u;
W8(r[0]+0x5c4u,r[1]);
r[3]=R32(r[0]);
r[14]=0x9ddfcu;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9de14u;
calli(c,R32(r[9]+0xcu));
r[1]=r[4];
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x8u);
r[2]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_9de2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9de34;
L_9de34: return;
}
void f_9de34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9de38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x34u;
r[5]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[0]);
r[4]=r[0];
r[14]=0x9de58u;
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
r[3]=R32(r[4]);
W8(r[13]+0x2fu,r[5]);
W8(r[14]+0x10u,r[0]);
r[0]=r[4];
r[14]=0x9dea8u;
calli(c,R32(r[3]+0x24u));
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9deb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x18u);
r[0]=R32(r[1]+0x18u);
r[0]=r[3]-r[0];
return;
}
void f_9dec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9dec8;
L_9dec8: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=r[0]+0x2000u;
r[4]=r[0];
r[5]=R8(r[3]+0x8cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[1],y=0x5000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=0x1u;
W8(r[3]+0x8cu,r[2]);
r[3]=R32(r[0]);
r[14]=0x9df00u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9df18u;
calli(c,R32(r[9]+0xcu));
r[2]=r[5];
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x8u);
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_9dec8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=r[0]+0x2000u;
r[4]=r[0];
r[5]=R8(r[3]+0x8cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[1],y=0x5000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=0x1u;
W8(r[3]+0x8cu,r[2]);
r[3]=R32(r[0]);
r[14]=0x9df00u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9df18u;
calli(c,R32(r[9]+0xcu));
r[2]=r[5];
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x8u);
r[1]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_9df30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9df38;
L_9df38: return;
}
void f_9df38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9df3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x104104u;
return;
}
void f_9df48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x9df64u;f_682f4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9df74;}
r[14]=0x9df70u;f_682f4(c);
r[14]=0x9df74u;f_37870(c);
L_9df74: r[6]=r[4]+0x2000u;
r[3]=R8(r[6]+0x85u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9df90;}
r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dfd0;}
L_9df90: r[8]=r[4]+0x1000u;
r[1]=r[5];
r[0]=R32(r[8]+0xf5cu);
r[14]=0x9dfa0u;f_58638(c);
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dffc;}
L_9dfac: r[0]=R8(r[6]+0x85u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dfc4;}
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dfd0;}
L_9dfc4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9dfd0: r[9]=R32(r[5]+0x8u);
r[3]=0x1u;
r[2]=R32(r[6]+0x88u);
{uint32_t sv=r[3],sn=r[9]&255;r[0]=(sn<32?sv<<sn:0);}
r[12]=~r[0];
r[1]=r[12]&r[2];
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!C){r[9]=0x0u;}
W32(r[6]+0x88u,r[1]);
W8(r[6]+0x86u,r[9]);
goto L_9dfc4;
L_9dffc: r[0]=R8(r[5]+0x7u);
r[10]=(uint32_t)(int16_t)R16(r[5]+0x4u);
r[1]=R32(r[4]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(!Z){r[3]=r[3]-0x14u;}
if(Z){{uint32_t sv=r[3],sn=r[10]&255;r[3]=(sn<32?sv<<sn:0);}}
if(!Z){{uint32_t sv=r[3],sn=r[10]&255;r[3]=r[1]|(sn<32?sv<<sn:0);}}
if(Z){r[3]=~r[3];}
if(Z){r[3]=r[3]&r[1];}
if(!Z){r[2]=r[3];}
if(Z){r[2]=r[3];}
if(!Z){W32(r[4]+0x24u,r[3]);}
if(Z){W32(r[4]+0x24u,r[3]);}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dfac;}
r[11]=(r[10]<<2);
W32(r[13],r[11]);
r[11]=(r[10]<<4);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[11]-(r[10]<<2);
r[3]=r[9]+r[10];
r[14]=(r[3]<<2);
r[12]=r[14]+r[4];
r[9]=r[12]+0x1000u;
W8(r[9]+0xfdfu,r[0]);
if(Z){goto L_9e0c8;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e0e4;}
L_9e070: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x9e080u;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9dfac;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x9e098u;
calli(c,R32(r[12]+0xcu));
r[14]=R32(r[13]);
r[2]=r[11]-r[14];
r[1]=r[2]+r[10];
r[9]=(r[1]<<2);
r[3]=r[9]+0x1f80u;
r[14]=r[3]+0x30u;
r[1]=r[4];
r[2]=r[4]+r[14];
r[12]=R32(r[0]);
r[14]=0x9e0c4u;
calli(c,R32(r[12]+0x28u));
goto L_9dfac;
L_9e0c8: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[6]+0x90u,r[1]);}
if(!Z){r[3]=R32(r[8]+0xfacu);}
if(!Z){{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[3]=0x4u;}
if(!Z){W32(r[8]+0xfacu,r[3]);}
goto L_9e070;
L_9e0e4: r[1]=R32(r[8]+0xfacu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[8]+0xfacu,r[3]);}
goto L_9e070;
}
void f_9e0f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[6]=r[0]+0x1000u;
r[5]=r[0];
r[3]=R32(r[6]+0xfacu);
r[4]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9e168;}
r[14]=0x9e120u;f_68c88(c);
r[9]=R32(r[4]+0x28u);
r[12]=0x15u;
W32(r[13],r[12]);
W32(r[13]+0xcu,r[9]);
r[1]=R32(r[6]+0xf94u);
W16(r[13]+0x4u,r[0]);
r[0]=R32(r[4]+0x24u);
r[14]=0x9e140u;h___modsi3(c);
r[1]=R8(r[4]+0x2fu);
r[2]=R32(r[5]);
W8(r[13]+0x7u,r[1]);
r[1]=r[13];
W32(r[13]+0x8u,r[0]);
r[0]=R8(r[4]+0x2eu);
W8(r[13]+0x6u,r[0]);
r[0]=r[5];
r[14]=0x9e168u;
calli(c,R32(r[2]+0x30u));
L_9e168: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9e170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[2]=r[0]+0x2000u;
r[3]=R8(r[2]+0x85u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e198;}
r[9]=R32(r[2]+0x88u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e1a0;}
L_9e198: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_9e1a0: r[14]=R32(r[2]+0x80u);
r[3]=0x0u;
r[12]=0x16u;
{uint32_t t=r[13]+4;W32(t+0,r[3]);W32(t+4,r[14]);}
W32(r[13],r[12]);
r[2]=R32(r[0]);
r[1]=r[13];
r[14]=0x9e1c4u;
calli(c,R32(r[2]+0x30u));
goto L_9e198;
}
void f_9e1c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9e1d0;
L_9e1d0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=r[0]+0x1000u;
r[2]=0xf1a0c935u;
r[12]=R32(r[3]+0xf50u);
r[9]=R32(r[3]+0xf4cu);
r[5]=r[0];
r[1]=r[12]-r[9];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];N=r[3]>>31;Z=!r[3];
if(N){r[3]=r[3]+0x6u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_9e214;}
L_9e20c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e214: r[6]=0xfdeacu;
r[0]=r[6]-0x3f4u;
r[1]=R32(r[6]+0x8b0u);
r[8]=r[1]+0x1u;
W32(r[6]+0x8b0u,r[8]);
r[14]=0x9e22cu;f_4a94(c);
r[8]=r[5]+0x2000u;
r[14]=R32(r[8]+0xd0cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if((!Z&&N==V)){goto L_9e290;}
L_9e240: r[2]=R32(r[5]+0x488u);
r[1]=R32(r[5]+0x48cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e280;}
r[4]=r[2];
L_9e254: r[2]=r[4];
r[0]=r[6];
r[1]=0x2u;
r[3]=0x1cu;
r[14]=0x9e268u;f_4a04(c);
r[9]=R32(r[5]+0x48cu);
r[4]=r[4]+0x1cu;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e254;}
r[12]=R32(r[5]+0x488u);
W32(r[5]+0x48cu,r[12]);
L_9e280: r[14]=0x9e284u;f_eaf8c(c);
W32(r[8]+0xd10u,r[0]);
r[0]=0x1u;
goto L_9e20c;
L_9e290: r[2]=r[5]+0x2c80u;
r[1]=r[2]+0x14u;
r[14]=0x9e29cu;f_9da8c(c);
r[0]=r[5]+0x2080u;
r[0]=r[0]+0x14u;
r[14]=0x9e2a8u;f_49c8(c);
goto L_9e240;
}
void f_9e1d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=r[0]+0x1000u;
r[2]=0xf1a0c935u;
r[12]=R32(r[3]+0xf50u);
r[9]=R32(r[3]+0xf4cu);
r[5]=r[0];
r[1]=r[12]-r[9];
r[0]=(uint32_t)((int32_t)r[1]>>2);
r[3]=r[0]*r[2];N=r[3]>>31;Z=!r[3];
if(N){r[3]=r[3]+0x6u;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_9e214;}
L_9e20c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e214: r[6]=0xfdeacu;
r[0]=r[6]-0x3f4u;
r[1]=R32(r[6]+0x8b0u);
r[8]=r[1]+0x1u;
W32(r[6]+0x8b0u,r[8]);
r[14]=0x9e22cu;f_4a94(c);
r[8]=r[5]+0x2000u;
r[14]=R32(r[8]+0xd0cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if((!Z&&N==V)){goto L_9e290;}
L_9e240: r[2]=R32(r[5]+0x488u);
r[1]=R32(r[5]+0x48cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e280;}
r[4]=r[2];
L_9e254: r[2]=r[4];
r[0]=r[6];
r[1]=0x2u;
r[3]=0x1cu;
r[14]=0x9e268u;f_4a04(c);
r[9]=R32(r[5]+0x48cu);
r[4]=r[4]+0x1cu;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e254;}
r[12]=R32(r[5]+0x488u);
W32(r[5]+0x48cu,r[12]);
L_9e280: r[14]=0x9e284u;f_eaf8c(c);
W32(r[8]+0xd10u,r[0]);
r[0]=0x1u;
goto L_9e20c;
L_9e290: r[2]=r[5]+0x2c80u;
r[1]=r[2]+0x14u;
r[14]=0x9e29cu;f_9da8c(c);
r[0]=r[5]+0x2080u;
r[0]=r[0]+0x14u;
r[14]=0x9e2a8u;f_49c8(c);
goto L_9e240;
}
void f_9e2b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9e2bc;
L_9e2bc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x20u;
r[8]=r[0];
r[0]=0xfdeacu;
r[1]=R32(r[0]+0x8b0u);
r[2]=r[1]+0x1u;
W32(r[0]+0x8b0u,r[2]);
r[0]=r[0]-0x3f4u;
r[14]=0x9e2e8u;f_4a94(c);
r[3]=R32(r[8]+0x5c0u);
{uint32_t x=r[3],y=0x1000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if((!Z&&N==V)){goto L_9e308;}
L_9e2f8: r[0]=0x1u;
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e308: r[1]=R32(r[8]);
r[0]=r[8];
r[14]=0x9e318u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9e2f8;}
r[4]=R32(r[8]+0x18u);
r[5]=0x0u;
{uint32_t t=r[13];W32(t+0,r[4]);W32(t+4,r[5]);}
r[4]=r[8];
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[5]);
W32(r[13]+0x14u,r[5]);
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x1cu,r[5]);
goto L_9e354;
L_9e34c: r[9]=R32(r[4]+0x14u);
W32(r[13]+(r[5]<<2),r[9]);
L_9e354: r[12]=R32(r[8]);
r[0]=r[8];
r[14]=0x9e364u;
calli(c,R32(r[12]+0x20u));
r[6]=r[5];
r[4]=r[4]+0x48u;
r[5]=r[5]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9e34c;}
r[3]=0x20u;
r[0]=r[10];
r[1]=0x4u;
r[2]=r[13];
r[14]=0x9e38cu;f_4a04(c);
r[3]=0x0u;
W32(r[8]+0x5c0u,r[3]);
goto L_9e2f8;
}
void f_9e2bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x20u;
r[8]=r[0];
r[0]=0xfdeacu;
r[1]=R32(r[0]+0x8b0u);
r[2]=r[1]+0x1u;
W32(r[0]+0x8b0u,r[2]);
r[0]=r[0]-0x3f4u;
r[14]=0x9e2e8u;f_4a94(c);
r[3]=R32(r[8]+0x5c0u);
{uint32_t x=r[3],y=0x1000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if((!Z&&N==V)){goto L_9e308;}
L_9e2f8: r[0]=0x1u;
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e308: r[1]=R32(r[8]);
r[0]=r[8];
r[14]=0x9e318u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9e2f8;}
r[4]=R32(r[8]+0x18u);
r[5]=0x0u;
{uint32_t t=r[13];W32(t+0,r[4]);W32(t+4,r[5]);}
r[4]=r[8];
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x10u,r[5]);
W32(r[13]+0x14u,r[5]);
W32(r[13]+0x18u,r[5]);
W32(r[13]+0x1cu,r[5]);
goto L_9e354;
L_9e34c: r[9]=R32(r[4]+0x14u);
W32(r[13]+(r[5]<<2),r[9]);
L_9e354: r[12]=R32(r[8]);
r[0]=r[8];
r[14]=0x9e364u;
calli(c,R32(r[12]+0x20u));
r[6]=r[5];
r[4]=r[4]+0x48u;
r[5]=r[5]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9e34c;}
r[3]=0x20u;
r[0]=r[10];
r[1]=0x4u;
r[2]=r[13];
r[14]=0x9e38cu;f_4a04(c);
r[3]=0x0u;
W32(r[8]+0x5c0u,r[3]);
goto L_9e2f8;
}
void f_9e39c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9e3a4;
L_9e3a4: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[0]=0xfdeacu;
r[4]=0x0u;
r[1]=R32(r[0]+0x8b0u);
r[2]=r[1]+0x1u;
W32(r[0]+0x8b0u,r[2]);
r[0]=r[0]-0x3f4u;
r[14]=0x9e3d0u;f_4a94(c);
r[1]=R32(r[5]+0x18u);
r[2]=r[13];
r[3]=0x20u;
W32(r[13],r[1]);
r[1]=0x4u;
W32(r[13]+0x4u,r[4]);
W32(r[13]+0x8u,r[4]);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
r[14]=0x9e404u;f_4a04(c);
W32(r[5]+0x5c0u,r[4]);
r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x9e418u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e444;}
r[12]=R32(r[5]);
r[0]=r[5];
r[14]=0x9e430u;
calli(c,R32(r[12]+0xcu));
r[1]=r[5];
r[2]=0x1u;
r[9]=R32(r[0]);
r[14]=0x9e444u;
calli(c,R32(r[9]+0x8u));
L_9e444: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9e3a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[0]=0xfdeacu;
r[4]=0x0u;
r[1]=R32(r[0]+0x8b0u);
r[2]=r[1]+0x1u;
W32(r[0]+0x8b0u,r[2]);
r[0]=r[0]-0x3f4u;
r[14]=0x9e3d0u;f_4a94(c);
r[1]=R32(r[5]+0x18u);
r[2]=r[13];
r[3]=0x20u;
W32(r[13],r[1]);
r[1]=0x4u;
W32(r[13]+0x4u,r[4]);
W32(r[13]+0x8u,r[4]);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
r[14]=0x9e404u;f_4a04(c);
W32(r[5]+0x5c0u,r[4]);
r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x9e418u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e444;}
r[12]=R32(r[5]);
r[0]=r[5];
r[14]=0x9e430u;
calli(c,R32(r[12]+0xcu));
r[1]=r[5];
r[2]=0x1u;
r[9]=R32(r[0]);
r[14]=0x9e444u;
calli(c,R32(r[9]+0x8u));
L_9e444: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9e450(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9e458;
L_9e458: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x1000u;
r[3]=R32(r[0]+0xfacu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=r[4]+0x2000u;
r[1]=R32(r[2]+0xd0cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[4]+0x2c80u;}
if((!Z&&N==V)){r[0]=r[0]+0x14u;}
if((Z||N!=V)){goto L_9e4a4;}
r[12]=r[4]+0x1f40u;
r[1]=0x5u;
r[2]=r[12]+0x24u;
r[3]=0x48u;
r[14]=0x9e4a0u;f_4a04(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9e4a4: r[9]=r[4]+0x2080u;
r[0]=r[9]+0x14u;
r[1]=0x1u;
r[14]=0x9e4b4u;f_4a94(c);
r[12]=r[4]+0x1f40u;
r[1]=0x5u;
r[2]=r[12]+0x24u;
r[3]=0x48u;
r[14]=0x9e4c8u;f_4a04(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9e458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x1000u;
r[3]=R32(r[0]+0xfacu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=r[4]+0x2000u;
r[1]=R32(r[2]+0xd0cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[4]+0x2c80u;}
if((!Z&&N==V)){r[0]=r[0]+0x14u;}
if((Z||N!=V)){goto L_9e4a4;}
r[12]=r[4]+0x1f40u;
r[1]=0x5u;
r[2]=r[12]+0x24u;
r[3]=0x48u;
r[14]=0x9e4a0u;f_4a04(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9e4a4: r[9]=r[4]+0x2080u;
r[0]=r[9]+0x14u;
r[1]=0x1u;
r[14]=0x9e4b4u;f_4a94(c);
r[12]=r[4]+0x1f40u;
r[1]=0x5u;
r[2]=r[12]+0x24u;
r[3]=0x48u;
r[14]=0x9e4c8u;f_4a04(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9e4cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[5]=r[0];
r[8]=r[0]+0x1000u;
r[0]=r[0]+0x1f40u;
r[11]=r[2];
r[0]=r[0]+0x24u;
r[2]=0x48u;
r[14]=0x9e4f8u;h_memcpy(c);
r[3]=R32(r[8]+0xf8cu);
r[4]=0x0u;
W32(r[5]+0x1cu,r[4]);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x18u,r[4]);
if((Z||N!=V)){r[10]=r[5]+0x2000u;}
if((Z||N!=V)){goto L_9e5ac;}
r[6]=r[5]+0x1fc0u;
r[6]=r[6]+0x1eu;
r[10]=r[5]+0x2000u;
goto L_9e55c;
L_9e524: r[12]=0x1u;
r[9]=R32(r[5]+0x1cu);
{uint32_t sv=r[12],sn=r[4]&255;r[0]=(sn<32?sv<<sn:0);}
r[3]=R32(r[5]+0x18u);
r[1]=r[9]|r[0];
r[9]=R32(r[8]+0xf8cu);
r[4]=r[4]+0x1u;
r[14]=r[3]|r[0];
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[6],r[12]);
W32(r[5]+0x1cu,r[1]);
W32(r[5]+0x18u,r[14]);
r[6]=r[6]+0x34u;
if((Z||N!=V)){goto L_9e5ac;}
L_9e55c: r[2]=0x1f98u;
r[9]=r[5]+r[4];
r[1]=R8(r[9]+r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e524;}
r[1]=(r[4]<<4);
W32(r[10]+0x80u,r[4]);
r[0]=r[1]-(r[4]<<2);
r[3]=r[0]+r[4];
r[1]=r[11];
r[14]=(r[3]<<2);
r[12]=r[14]+0x1f80u;
r[2]=r[12]+0x30u;
r[0]=r[5]+r[2];
r[14]=0x9e598u;f_a9ba4(c);
r[9]=R32(r[8]+0xf8cu);
r[4]=r[4]+0x1u;
r[6]=r[6]+0x34u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9e55c;}
L_9e5ac: r[0]=0xfdeacu;
r[3]=r[5]+0xcu;
r[1]=R32(r[0]+0x888u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e5d8;}
r[2]=R32(r[0]+0x88cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e5d8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x88cu,r[3]);}
if(Z){goto L_9e658;}
L_9e5d8: r[1]=R32(r[8]+0xfacu);
r[0]=0xf74a4u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[0]=R32(r[0]);
r[1]=r[5]+0x4u;
if(!Z){W32(r[8]+0xfacu,r[3]);}
r[14]=0x9e5f8u;f_af31c(c);
r[3]=R32(r[8]+0xfa4u);
r[14]=0x0u;
r[0]=r[13];
r[1]=r[11];
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[14]);}
W16(r[13]+0x8u,r[14]);
r[14]=0x9e614u;f_9d518(c);
r[12]=R32(r[10]+0xd0cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=r[5]+0x2c80u;}
if((!Z&&N==V)){r[0]=r[0]+0x14u;}
if((Z||N!=V)){goto L_9e644;}
L_9e628: r[1]=0x7u;
r[2]=r[13];
r[3]=0x2cu;
r[14]=0x9e638u;f_4a04(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e644: r[9]=r[5]+0x2080u;
r[0]=r[9]+0x14u;
r[1]=0x1u;
r[14]=0x9e654u;f_4a94(c);
goto L_9e628;
L_9e658: W32(r[0]+0x888u,r[3]);
goto L_9e5d8;
}
void f_9e66c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[14]=0xf749cu;
r[9]=0xf6ac8u;
W32(r[13]+0x8u,r[1]);
r[1]=0x9e75cu;
r[12]=R32(r[14]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0x9e6bcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0xcu);
r[0]=~0x0u;
r[1]=r[2]+0xcu;
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x54u;
W32(r[13]+0x14u,r[3]);
r[14]=0x9e6dcu;f_aa464(c);
r[0]=R32(r[13]+0x58u);
r[9]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x54u);
r[14]=0x0u;
r[1]=R32(r[0]);
r[3]=0x1u;
W32(r[13]+0x58u,r[14]);
W32(r[9],r[12]);
r[2]=R32(r[1]+0x10u);
W32(r[9]+0x4u,r[0]);
W32(r[13]+0x24u,r[3]);
r[1]=R32(r[13]+0xbcu);
{uint32_t t=r[2];r[14]=0x9e710u;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[9]=(r[14]<<3);
r[12]=(r[14]<<6);
r[0]=r[9]+r[12];
r[1]=r[0]+0x1cu;
r[1]=r[2]+r[1];
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[13]);
r[14]=0x9e73cu;f_9e4cc(c);
r[0]=r[13]+0x20u;
r[14]=0x9e744u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9e75c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x14u);
r[5]=R32(r[13]+0x28u);
r[3]=R32(r[4]+0x4u);
W32(r[13]+0x10u,r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if(Z){goto L_9e7b4;}
r[9]=R32(r[13]+0x14u);
r[3]=R32(r[3]);
r[2]=0x0u;
r[0]=R32(r[9]);
r[1]=R32(r[3]+0x4u);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x18u);
{uint32_t t=r[1];r[14]=0x9e79cu;calli(c,t);}
r[11]=R32(r[13]+0x1cu);
r[8]=R32(r[13]+0x18u);
r[10]=R32(r[11]);
W32(r[8],r[10]);
r[6]=R32(r[13]+0x1cu);
W32(r[6],r[8]);
L_9e7b4: r[12]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x24u,r[12]);
r[14]=0x9e7c4u;h__Unwind_SjLj_Resume(c);return;
}
void f_9e7d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[5]=r[1];
r[1]=0xf7568u;
r[4]=r[0];
r[1]=R32(r[1]);
r[14]=0x9e7f0u;f_ae394(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[0]=0x0u;}
if(Z){goto L_9e804;}
L_9e7fc: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e804: r[1]=0xf7u;
r[0]=r[4];
r[14]=0x9e810u;f_ae06c(c);
r[1]=0x10u;
r[0]=r[4];
r[14]=0x9e81cu;f_ae350(c);
r[1]=r[5];
r[0]=r[4];
r[14]=0x9e828u;f_ae28c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_9e874;}
r[2]=r[4]+0x1000u;
r[0]=r[4]+0xc00u;
r[1]=R32(r[2]+0x8b0u);
r[0]=r[0]+0xcu;
r[3]=r[1]+0x1u;
W32(r[2]+0x8b0u,r[3]);
r[14]=0x9e84cu;f_4a94(c);
r[2]=r[13]+0x4u;
r[1]=0x3u;
{uint32_t ea=r[2]-0x4u;W32(ea,r[5]);r[2]=ea;}
r[3]=0x4u;
r[14]=0x9e860u;f_4a04(c);
r[0]=r[4];
r[1]=r[5];
r[14]=0x9e86cu;f_4ca8(c);
r[0]=0x1u;
goto L_9e7fc;
L_9e874: r[0]=r[4];
r[14]=0x9e87cu;f_4e3c(c);
r[0]=r[6];
goto L_9e7fc;
}
void f_9e888(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[10]=r[2];
r[9]=r[10];
r[3]=r[0]+0x1000u;
r[2]=r[0]+0x1f40u;
W32(r[13],r[3]);
r[8]=r[0];
r[11]=r[2]+0x24u;
r[4]=r[1];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=r[11];
r[11]=r[8]+0x2000u;
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[6]+=16;}
r[12]=r[6];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=0x0u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=~0x0u;
r[1]=R32(r[13]);
W32(r[1]+0xfa8u,r[4]);
W32(r[11]+0x80u,r[0]);
W32(r[8]+0x1cu,r[6]);
W32(r[8]+0x18u,r[6]);
r[3]=R32(r[10]+0x28u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9e9cc;}
r[0]=r[8]+0x1fc0u;
r[5]=r[10];
r[4]=r[0]+0x14u;
goto L_9e970;
L_9e920: r[14]=0x1u;
r[0]=R32(r[8]+0x1cu);
r[12]=R32(r[8]+0x18u);
{uint32_t sv=r[14],sn=r[6]&255;r[2]=(sn<32?sv<<sn:0);}
r[3]=r[0]|r[2];
r[9]=r[12]|r[2];
W32(r[8]+0x1cu,r[3]);
W32(r[8]+0x18u,r[9]);
W8(r[4]+0xau,r[14]);
L_9e944: W16(r[4]+0x8u,r[6]);
r[3]=(uint32_t)(int8_t)R8(r[5]+0x38u);
r[6]=r[6]+0x1u;
W32(r[4],r[3]);
r[2]=(uint32_t)(int8_t)R8(r[5]+0x3cu);
r[5]=r[5]+0x1u;
W32(r[4]+0x4u,r[2]);
r[12]=R32(r[10]+0x28u);
r[4]=r[4]+0x34u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9e9cc;}
L_9e970: r[1]=R8(r[5]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e920;}
r[1]=R32(r[11]+0x80u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_9e944;}
r[9]=R32(r[8]+0x18u);
r[14]=0x1u;
r[0]=r[10];
{uint32_t sv=r[14],sn=r[6]&255;r[1]=r[9]|(sn<32?sv<<sn:0);}
W32(r[11]+0x80u,r[6]);
W32(r[8]+0x18u,r[1]);
r[14]=0x9e9a4u;f_a9b14(c);
r[1]=r[0];
r[0]=(r[6]<<4);
r[3]=r[0]-(r[6]<<2);
r[2]=r[3]+r[6];
r[12]=(r[2]<<2);
r[9]=r[12]+0x1f80u;
r[14]=r[9]+0x30u;
r[0]=r[8]+r[14];
r[14]=0x9e9c8u;f_a9ba4(c);
goto L_9e944;
L_9e9cc: r[0]=0xfdeacu;
r[3]=r[8]+0xcu;
r[1]=R32(r[0]+0x888u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e9f8;}
r[4]=R32(r[0]+0x88cu);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e9f8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x88cu,r[3]);}
if(Z){goto L_9ea40;}
L_9e9f8: r[0]=0xfceacu;
r[1]=r[8]+0x10u;
r[14]=0x9ea04u;f_9e7d0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_9ea30;}
r[1]=R32(r[13]);
r[0]=0xf74a4u;
r[14]=R32(r[1]+0xfacu);
r[0]=R32(r[0]);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){W32(r[1]+0xfacu,r[3]);}
r[1]=r[8]+0x4u;
r[14]=0x9ea30u;f_af31c(c);
L_9ea30: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9ea40: W32(r[0]+0x888u,r[3]);
goto L_9e9f8;
}
void f_9ea54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=r[0]+0x8u;
r[4]=r[0];
r[0]=0xfdeacu;
r[5]=r[1];
r[1]=R32(r[0]+0x888u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ea90;}
r[2]=R32(r[0]+0x88cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ea90;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x88cu,r[3]);}
if(Z){goto L_9eab8;}
L_9ea90: r[0]=0xfceacu;
r[1]=r[4]+0xcu;
r[14]=0x9ea9cu;f_9e7d0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[4]+0x18u,r[5]);}
if(!Z){r[0]=R32(r[4]+0x14u);}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[0]=0x1u;}
if(!Z){W32(r[4]+0x14u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_9eab8: W32(r[0]+0x888u,r[3]);
goto L_9ea90;
}
void f_9eac8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x7cu;
r[4]=0x104100u;
r[5]=r[0]+0x1f80u;
r[9]=r[5]+0x30u;
r[5]=r[13]+0x48u;
r[10]=R16(r[4]);
r[11]=r[0]+0x1000u;
r[4]=r[5];
r[6]=0x0u;
r[8]=r[0];
W32(r[11]+0xf60u,r[6]);
W16(r[13]+0x48u,r[6]);
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9];
W16(r[13]+0x74u,r[10]);
W32(r[13]+0x6cu,r[6]);
W32(r[13]+0x70u,r[6]);
r[9]=r[4];
W8(r[13]+0x76u,r[6]);
W8(r[13]+0x77u,r[6]);
W8(r[13]+0x78u,r[6]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[10]=r[6];
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[14]=r[5];
r[1]=0x104100u;
r[0]=R32(r[9]+0x10u);
r[3]=r[8]+0x1fc0u;
W8(r[12]+0x10u,r[0]);
r[2]=R16(r[1]);
r[12]=r[3]+0x24u;
W32(r[13]+0x6cu,r[6]);
W16(r[13]+0x74u,r[2]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[12]=r[4];
W32(r[13]+0x70u,r[6]);
W8(r[13]+0x76u,r[6]);
W8(r[13]+0x77u,r[6]);
W8(r[13]+0x78u,r[6]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[14]=r[5];
r[1]=0x104100u;
r[0]=R32(r[9]+0x10u);
r[3]=r[8]+0x2000u;
W8(r[12]+0x10u,r[0]);
W32(r[13]+0x6cu,r[6]);
r[2]=R16(r[1]);
r[12]=r[3]+0x18u;
W32(r[13]+0x70u,r[6]);
W16(r[13]+0x74u,r[2]);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[12]=r[4];
W8(r[13]+0x76u,r[6]);
W8(r[13]+0x77u,r[6]);
W8(r[13]+0x78u,r[6]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[3]=r[8]+0x2040u;
r[1]=0x104100u;
r[0]=R32(r[9]+0x10u);
W8(r[12]+0x10u,r[0]);
W32(r[13]+0x6cu,r[6]);
W32(r[13]+0x70u,r[6]);
r[2]=R16(r[1]);
r[12]=r[3]+0xcu;
r[14]=r[12];
W16(r[13]+0x74u,r[2]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W8(r[13]+0x76u,r[6]);
W8(r[13]+0x77u,r[6]);
W8(r[13]+0x78u,r[6]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=0x3u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[2]=0x2u;
r[0]=R32(r[9]+0x10u);
r[1]=r[8]+0x1f40u;
r[9]=0x1u;
W8(r[12]+0x10u,r[0]);
r[0]=r[1]+0x24u;
W8(r[13]+0x34u,r[6]);
r[1]=r[13];
W8(r[13]+0x38u,r[6]);
W8(r[13]+0x35u,r[6]);
W8(r[13]+0x3au,r[2]);
W8(r[13]+0x3bu,r[4]);
W32(r[13]+0x44u,r[2]);
r[4]=~0x0u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x28u,r[2]);
r[2]=r[2]+0x46u;
W8(r[13]+0x39u,r[9]);
W32(r[13]+0x2cu,r[9]);
W8(r[13]+0x36u,r[6]);
W8(r[13]+0x37u,r[6]);
W32(r[13]+0x40u,r[4]);
W16(r[13],r[6]);
W32(r[13]+0x24u,r[4]);
r[14]=0x9ecccu;h_memcpy(c);
r[0]=0xf74a4u;
r[12]=R32(r[11]+0xf54u);
r[14]=R32(r[8]+0x488u);
r[3]=r[8]+0x2000u;
r[0]=R32(r[0]);
W32(r[3]+0x80u,r[4]);
W32(r[3]+0x88u,r[6]);
W32(r[3]+0xd10u,r[6]);
W8(r[3]+0x86u,r[6]);
W8(r[3]+0x84u,r[6]);
W8(r[3]+0x8cu,r[6]);
W8(r[3]+0x85u,r[6]);
W32(r[8]+0x1cu,r[6]);
W32(r[8]+0x20u,r[6]);
W32(r[8]+0x24u,r[6]);
W32(r[8]+0x18u,r[6]);
W32(r[8]+0x48cu,r[14]);
W32(r[11]+0xf50u,r[12]);
W32(r[11]+0xf4cu,r[12]);
r[14]=0x9ed1cu;f_af32c(c);
r[0]=0xfdeacu;
r[2]=r[8]+0xcu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[0]+0x888u,r[6]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[0]+0x88cu,r[6]);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ed70;}
L_9ed48: r[1]=R32(r[11]+0xfacu);
r[2]=r[8]+0x2080u;
r[0]=r[2]+0x14u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[11]+0xfacu,r[3]);}
r[14]=0x9ed64u;f_49c8(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9ed70: r[3]=R32(r[0]+0x88cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ed48;}
r[0]=r[0]-0x1000u;
r[14]=0x9ed84u;f_4e3c(c);
goto L_9ed48;
}
void f_9ed94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9eda4;
L_9eda4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6adau;
r[1]=0x9ee5cu;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9ede8u;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ee24u;f_9eac8(c);
r[12]=R32(r[13]);
r[14]=r[12]+0x1000u;
r[0]=r[12];
r[3]=R32(r[14]+0xf54u);
W32(r[14]+0xf50u,r[3]);
W32(r[14]+0xf4cu,r[3]);
r[14]=0x9ee40u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0x9ee48u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ed9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_9eda4;
L_9eda4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6adau;
r[1]=0x9ee5cu;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9ede8u;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ee24u;f_9eac8(c);
r[12]=R32(r[13]);
r[14]=r[12]+0x1000u;
r[0]=r[12];
r[3]=R32(r[14]+0xf54u);
W32(r[14]+0xf50u,r[3]);
W32(r[14]+0xf4cu,r[3]);
r[14]=0x9ee40u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0x9ee48u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9eda4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6adau;
r[1]=0x9ee5cu;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9ede8u;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ee24u;f_9eac8(c);
r[12]=R32(r[13]);
r[14]=r[12]+0x1000u;
r[0]=r[12];
r[3]=R32(r[14]+0xf54u);
W32(r[14]+0xf50u,r[3]);
W32(r[14]+0xf4cu,r[3]);
r[14]=0x9ee40u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0x9ee48u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ee5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]);
r[4]=~0x0u;
r[5]=r[8]+0x1000u;
r[6]=R32(r[5]+0xf54u);
W32(r[5]+0xf50u,r[6]);
W32(r[5]+0xf4cu,r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x9ee80u;h__Unwind_SjLj_Resume(c);return;
}
void f_9ee98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_9eea8;
L_9eea8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6ae0u;
r[1]=0x9ef58u;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9eeecu;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ef28u;f_9eac8(c);
r[3]=R32(r[13]);
r[0]=r[13]+0x4u;
r[12]=r[3]+0x1000u;
r[14]=R32(r[12]+0xf54u);
W32(r[12]+0xf50u,r[14]);
W32(r[12]+0xf4cu,r[14]);
r[14]=0x9ef44u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9eea0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_9eea8;
L_9eea8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6ae0u;
r[1]=0x9ef58u;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9eeecu;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ef28u;f_9eac8(c);
r[3]=R32(r[13]);
r[0]=r[13]+0x4u;
r[12]=r[3]+0x1000u;
r[14]=R32(r[12]+0xf54u);
W32(r[12]+0xf50u,r[14]);
W32(r[12]+0xf4cu,r[14]);
r[14]=0x9ef44u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9eea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6ae0u;
r[1]=0x9ef58u;
r[2]=R32(r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0x9eeecu;h__Unwind_SjLj_Register(c);
r[9]=0xf756cu;
r[1]=R32(r[13]);
r[14]=0xfa218u;
r[2]=0x0u;
r[0]=R32(r[9]);
r[3]=r[14]+0x68u;
r[12]=r[14]+0x7cu;
W32(r[1]+0x4u,r[3]);
W32(r[0],r[2]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[12]);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=r[1];
r[14]=0x9ef28u;f_9eac8(c);
r[3]=R32(r[13]);
r[0]=r[13]+0x4u;
r[12]=r[3]+0x1000u;
r[14]=R32(r[12]+0xf54u);
W32(r[12]+0xf50u,r[14]);
W32(r[12]+0xf4cu,r[14]);
r[14]=0x9ef44u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9ef58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]);
r[4]=~0x0u;
r[5]=r[8]+0x1000u;
r[6]=R32(r[5]+0xf54u);
W32(r[5]+0xf50u,r[6]);
W32(r[5]+0xf4cu,r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0x9ef7cu;h__Unwind_SjLj_Resume(c);return;
}
void f_9f188(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0xcu);
r[10]=0xfa324u;
r[11]=0xfa388u;
r[1]=r[6]+0x1000u;
r[8]=r[10]+0x50u;
r[2]=R32(r[1]+0xf54u);
W32(r[6]+0xcu,r[11]);
W32(r[6],r[10]);
W32(r[1]+0xf50u,r[2]);
W32(r[1]+0xf4cu,r[2]);
W32(r[6]+0x4u,r[8]);
r[5]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[5]);
r[14]=0x9f1c4u;h__Unwind_SjLj_Resume(c);return;
}
void f_9f1e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9f1e4;
L_9ef90: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13]+0xcu,r[0]);
r[0]=0xf749cu;
r[14]=0xf6ae6u;
r[12]=0x9f188u;
W32(r[13]+0x8u,r[1]);
r[4]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x28u,r[4]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x9efdcu;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x8u);
r[1]=0xfa218u;
r[4]=r[14]+0x28u;
W32(r[14]+0x488u,r[4]);
W32(r[14],r[1]);
r[2]=r[1]+0x68u;
r[3]=r[1]+0x7cu;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[14]+0x4u,r[2]);
r[2]=r[14]+0x490u;
r[9]=r[2]+0x4u;
W32(r[14]+0x10u,r[0]);
W32(r[14]+0x14u,r[1]);
r[1]=r[4]+0x460u;
W32(r[14]+0x490u,r[1]);
r[1]=R32(r[13]+0xcu);
W32(r[14]+0x48cu,r[4]);
r[4]=r[14]+0x1000u;
r[12]=0x0u;
r[0]=r[9]+0x1a80u;
r[2]=r[1]+0x1f00u;
W32(r[14]+0xcu,r[3]);
W32(r[4]+0xf54u,r[9]);
r[3]=r[0]+0x38u;
W32(r[4]+0xf50u,r[9]);
r[0]=0x2u;
W32(r[4]+0xf4cu,r[9]);
W32(r[14]+0x8u,r[12]);
r[9]=0x1u;
r[14]=~0x0u;
W32(r[13],r[4]);
W32(r[4]+0xf58u,r[3]);
W32(r[4]+0xf88u,r[14]);
W32(r[4]+0xf8cu,r[0]);
W32(r[4]+0xf94u,r[0]);
W32(r[4]+0xf90u,r[9]);
r[4]=0x3u;
W8(r[2]+0x9eu,r[0]);
W8(r[2]+0x9cu,r[12]);
W8(r[2]+0x9du,r[9]);
W8(r[2]+0x9fu,r[4]);
r[4]=R32(r[13]);
r[3]=0x104100u;
W16(r[2]+0x64u,r[12]);
W8(r[2]+0x98u,r[12]);
W32(r[4]+0xfa4u,r[14]);
W32(r[4]+0xfa8u,r[0]);
r[14]=R16(r[3]);
W8(r[2]+0x99u,r[12]);
W8(r[2]+0x9au,r[12]);
W8(r[2]+0x9bu,r[12]);
W32(r[4]+0xfd4u,r[12]);
r[3]=R32(r[13]+0xcu);
W32(r[4]+0xfd8u,r[12]);
W16(r[2]+0xdcu,r[14]);
r[0]=r[3]+0x1fc0u;
r[4]=r[0]+0x24u;
r[3]=r[3]+0x2000u;
W8(r[2]+0xdeu,r[12]);
W8(r[2]+0xdfu,r[12]);
W8(r[2]+0xe0u,r[12]);
W16(r[2]+0xb0u,r[12]);
W16(r[2]+0xe4u,r[12]);
W32(r[3]+0x8u,r[12]);
r[2]=r[4]+0x34u;
W32(r[3]+0xcu,r[12]);
W16(r[3]+0x10u,r[14]);
W8(r[3]+0x12u,r[12]);
W8(r[3]+0x13u,r[12]);
W8(r[3]+0x14u,r[12]);
W16(r[4]+0x34u,r[12]);
r[3]=r[4]+0x68u;
W16(r[4]+0x68u,r[12]);
r[4]=R32(r[13]+0xcu);
W32(r[2]+0x24u,r[12]);
W32(r[2]+0x28u,r[12]);
r[0]=r[4]+0x2080u;
W16(r[2]+0x2cu,r[14]);
W8(r[2]+0x2eu,r[12]);
W8(r[2]+0x2fu,r[12]);
W8(r[2]+0x30u,r[12]);
W32(r[3]+0x24u,r[12]);
W32(r[3]+0x28u,r[12]);
W16(r[3]+0x2cu,r[14]);
W8(r[3]+0x2eu,r[12]);
W8(r[3]+0x2fu,r[12]);
W8(r[3]+0x30u,r[12]);
r[0]=r[0]+0x14u;
W32(r[13]+0x14u,r[9]);
r[14]=0x9f148u;f_4b50(c);
r[9]=R32(r[13]);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
W32(r[9]+0xf5cu,r[3]);
r[14]=0x9f15cu;f_9eac8(c);
r[0]=0xf756cu;
r[14]=R32(r[13]+0xcu);
r[12]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[12],r[14]);
r[14]=0x9f174u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9f1e4: goto L_9ef90;
}
void f_9f1e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=r[0]+0x8u;
r[4]=r[0];
r[0]=0xfdeacu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x888u,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x88cu,r[3]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f24c;}
L_9f228: r[3]=R32(r[4]+0x14u);
r[0]=0x0u;
W32(r[4]+0x18u,r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x5bcu,r[0]);
W32(r[4]+0x5c0u,r[0]);
W8(r[4]+0x5c4u,r[0]);
if(!Z){W32(r[4]+0x14u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9f24c: r[12]=R32(r[0]+0x88cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f228;}
r[0]=r[0]-0x1000u;
r[14]=0x9f260u;f_4e3c(c);
goto L_9f228;
}
void f_9f268(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x20u;
r[5]=r[0]+0x2000u;
r[6]=r[0];
r[3]=R8(r[5]+0x84u);
r[4]=r[1];
r[2]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f2b0;}
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){{uint32_t x=r[2],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_9f2b8;}
r[1]=0x12345u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f2b8;}
L_9f2b0: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9f2b8: r[9]=~0x0u;
r[0]=r[4];
W32(r[13],r[9]);
W32(r[13]+0x18u,r[9]);
r[14]=0x9f2ccu;f_6843c(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[13];
r[14]=0x9f2dcu;h_memcpy(c);
r[4]=R8(r[5]+0x85u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f484;}
L_9f2e8: r[9]=R32(r[6]+0x48cu);
r[4]=R32(r[6]+0x488u);
r[14]=r[9]-r[4];
r[12]=(uint32_t)((int32_t)r[14]>>2);
r[14]=0xb6db6db7u;
r[3]=r[12]*r[14];
{uint32_t x=r[3],y=0x27u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9f34c;}
r[0]=R32(r[6]+0x490u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f34c;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f338;}
r[12]=r[13];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[9]=R32(r[6]+0x48cu);
r[4]=R32(r[6]+0x488u);
L_9f338: r[9]=r[9]+0x1cu;
r[2]=r[9]-r[4];
W32(r[6]+0x48cu,r[9]);
r[1]=(uint32_t)((int32_t)r[2]>>2);
r[3]=r[1]*r[14];
L_9f34c: {uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9f2b0;}
r[5]=r[9]-0x118u;
r[12]=r[5];
r[14]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[12]=r[4]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[9]-0xfcu;
r[14]=r[0];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[9]-0xe0u;
r[14]=r[2];
r[12]=r[4]+0x38u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[9]-0xc4u;
r[14]=r[1];
r[12]=r[4]+0x54u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[9]-0xa8u;
r[14]=r[0];
r[12]=r[4]+0x70u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[9]-0x8cu;
r[14]=r[2];
r[12]=r[4]+0x8cu;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[9]-0x70u;
r[14]=r[1];
r[12]=r[4]+0xa8u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[9]-0x54u;
r[14]=r[0];
r[12]=r[4]+0xc4u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[9]-0x38u;
r[14]=r[2];
r[12]=r[4]+0xe0u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[9]-0x1cu;
r[14]=r[1];
r[12]=r[4]+0xfcu;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[3]=r[5]-r[4];
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[3]&~0x3u;
r[12]=R32(r[6]+0x48cu);
r[9]=r[12]-r[0];
W32(r[6]+0x48cu,r[9]);
goto L_9f2b0;
L_9f484: r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x18u;}
if(Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_9f2e8;}
{uint32_t x=r[3],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x16u;}
if(Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_9f2e8;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x17u;}
if(Z){W32(r[13]+0x18u,r[3]);}
if(Z){goto L_9f2e8;}
r[14]=0x9f4bcu;f_eaf8c(c);
r[2]=R32(r[5]+0xd10u);
r[3]=0x78787879u;
r[14]=0xfdeacu;
r[12]=R32(r[14]+0x890u);
r[4]=r[12]-0x1u;
W32(r[13]+0x1cu,r[4]);
r[1]=r[0]-r[2];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[3]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[1]>>31);
r[9]=(uint32_t)((int32_t)r[3]>>6)-r[0];
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x18u;}
if((N==V)){r[3]=r[13]+0x1cu;}
W32(r[13]+0x18u,r[9]);
r[2]=R32(r[3]);
W32(r[13]+0x18u,r[2]);
goto L_9f2e8;
}
void f_9f510(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9f518;
L_9f518: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xfa2b8u;
r[4]=r[0];
r[2]=r[4]+0x8u;
W32(r[0],r[12]);
r[0]=r[12]+0x48u;
W32(r[4]+0x8u,r[0]);
r[0]=0xfdeacu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x888u,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x88cu,r[3]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f594;}
L_9f568: r[2]=R32(r[4]+0x14u);
r[3]=0x0u;
r[0]=r[4];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x18u,r[3]);
W32(r[4]+0x5bcu,r[3]);
W32(r[4]+0x5c0u,r[3]);
W8(r[4]+0x5c4u,r[3]);
if(!Z){W32(r[4]+0x14u,r[3]);}
r[14]=0x9f590u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9f594: r[14]=R32(r[0]+0x88cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f568;}
r[0]=r[0]-0x1000u;
r[14]=0x9f5a8u;f_4e3c(c);
goto L_9f568;
}
void f_9f518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xfa2b8u;
r[4]=r[0];
r[2]=r[4]+0x8u;
W32(r[0],r[12]);
r[0]=r[12]+0x48u;
W32(r[4]+0x8u,r[0]);
r[0]=0xfdeacu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x888u,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x88cu,r[3]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f594;}
L_9f568: r[2]=R32(r[4]+0x14u);
r[3]=0x0u;
r[0]=r[4];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x18u,r[3]);
W32(r[4]+0x5bcu,r[3]);
W32(r[4]+0x5c0u,r[3]);
W8(r[4]+0x5c4u,r[3]);
if(!Z){W32(r[4]+0x14u,r[3]);}
r[14]=0x9f590u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9f594: r[14]=R32(r[0]+0x88cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f568;}
r[0]=r[0]-0x1000u;
r[14]=0x9f5a8u;f_4e3c(c);
goto L_9f568;
}
void f_9f5b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9f5bc;
L_9f5bc: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xfa2b8u;
r[4]=r[0];
r[2]=r[4]+0x8u;
W32(r[0],r[12]);
r[0]=r[12]+0x48u;
W32(r[4]+0x8u,r[0]);
r[0]=0xfdeacu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x888u,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x88cu,r[3]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f630;}
L_9f60c: r[2]=R32(r[4]+0x14u);
r[1]=0x0u;
W32(r[4]+0x18u,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x5bcu,r[1]);
W32(r[4]+0x5c0u,r[1]);
W8(r[4]+0x5c4u,r[1]);
if(!Z){W32(r[4]+0x14u,r[1]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9f630: r[3]=R32(r[0]+0x88cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f60c;}
r[0]=r[0]-0x1000u;
r[14]=0x9f644u;f_4e3c(c);
goto L_9f60c;
}
void f_9f5bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0xfa2b8u;
r[4]=r[0];
r[2]=r[4]+0x8u;
W32(r[0],r[12]);
r[0]=r[12]+0x48u;
W32(r[4]+0x8u,r[0]);
r[0]=0xfdeacu;
r[9]=R32(r[0]+0x888u);
r[1]=R32(r[0]+0x88cu);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x888u,r[3]);}
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x0u;}
if(Z){W32(r[0]+0x88cu,r[3]);}
r[3]=R32(r[0]+0x888u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f630;}
L_9f60c: r[2]=R32(r[4]+0x14u);
r[1]=0x0u;
W32(r[4]+0x18u,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x5bcu,r[1]);
W32(r[4]+0x5c0u,r[1]);
W8(r[4]+0x5c4u,r[1]);
if(!Z){W32(r[4]+0x14u,r[1]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9f630: r[3]=R32(r[0]+0x88cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f60c;}
r[0]=r[0]-0x1000u;
r[14]=0x9f644u;f_4e3c(c);
goto L_9f60c;
}
void f_9f878(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=R32(r[13]+0x4u);
r[5]=0xfa388u;
r[4]=0xfa3acu;
r[10]=~0x0u;
W32(r[11]+0x8u,r[5]);
W32(r[11],r[4]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[10]);
r[14]=0x9f89cu;h__Unwind_SjLj_Resume(c);return;
}
void f_9f8b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9f8b8;
L_9f650: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[12]=0xf749cu;
r[6]=0xf6aecu;
r[5]=0x9f878u;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x8u;
W32(r[13],r[1]);
W32(r[13]+0x24u,r[6]);
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[5]);
W32(r[13]+0x30u,r[13]);
r[14]=0x9f698u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xfa2b8u;
r[8]=R32(r[13]);
r[6]=r[1]+0x1cu;
r[3]=r[0]+0x48u;
W32(r[1]+0x8u,r[3]);
{uint32_t t=r[8];r[2]=R32(t+0);r[3]=R32(t+4);}
r[4]=0x0u;
{uint32_t t=r[1];W32(t+0,r[0]);W32(t+4,r[4]);}
W32(r[1]+0xcu,r[2]);
W32(r[1]+0x10u,r[3]);
r[3]=r[1]+0x1cu;
L_9f6c8: r[8]=r[3]+0x48u;
r[1]=0x0u;
r[0]=0x2u;
r[12]=~0x0u;
r[14]=0x1u;
r[9]=0x3u;
r[4]=0x0u;
r[2]=r[3]+0x90u;
W8(r[3]+0x34u,r[1]);
W8(r[3]+0x38u,r[4]);
W8(r[3]+0x35u,r[1]);
W8(r[3]+0x39u,r[14]);
W8(r[3]+0x36u,r[1]);
W8(r[3]+0x3au,r[0]);
W8(r[3]+0x37u,r[1]);
W8(r[3]+0x3bu,r[9]);
W32(r[3]+0x40u,r[12]);
W32(r[3]+0x44u,r[0]);
W8(r[8]+0x34u,r[1]);
W8(r[8]+0x38u,r[1]);
W8(r[8]+0x35u,r[1]);
W8(r[8]+0x39u,r[14]);
W8(r[8]+0x36u,r[1]);
W8(r[8]+0x3au,r[0]);
W8(r[8]+0x37u,r[1]);
W8(r[8]+0x3bu,r[9]);
W32(r[8]+0x40u,r[12]);
W32(r[8]+0x44u,r[0]);
r[8]=r[3]+0xd8u;
W32(r[3]+0x24u,r[12]);
W32(r[3]+0x28u,r[0]);
W32(r[3]+0x2cu,r[14]);
W32(r[3]+0x30u,r[0]);
W16(r[3],r[1]);
W32(r[3]+0x6cu,r[12]);
W32(r[3]+0x70u,r[0]);
W32(r[3]+0x74u,r[14]);
W32(r[3]+0x78u,r[0]);
W16(r[3]+0x48u,r[4]);
W32(r[3]+0xb4u,r[12]);
W32(r[3]+0xb8u,r[0]);
W32(r[3]+0xbcu,r[14]);
r[5]=r[6]+0x5a0u;
W32(r[3]+0xc0u,r[0]);
W8(r[2]+0x34u,r[1]);
W8(r[2]+0x38u,r[1]);
W8(r[2]+0x35u,r[1]);
W8(r[2]+0x39u,r[14]);
W8(r[2]+0x36u,r[1]);
W8(r[2]+0x3au,r[0]);
W8(r[2]+0x37u,r[1]);
W8(r[2]+0x3bu,r[9]);
W8(r[8]+0x34u,r[1]);
W8(r[8]+0x38u,r[1]);
W16(r[3]+0x90u,r[4]);
W32(r[3]+0xfcu,r[12]);
W32(r[3]+0x100u,r[0]);
W32(r[3]+0x104u,r[14]);
W32(r[3]+0x108u,r[0]);
W16(r[3]+0xd8u,r[1]);
W8(r[3]+0x10du,r[1]);
W8(r[3]+0x111u,r[14]);
W8(r[3]+0x10eu,r[1]);
W8(r[3]+0x112u,r[0]);
W8(r[3]+0x10fu,r[1]);
W8(r[3]+0x113u,r[9]);
r[3]=r[3]+0x120u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x40u,r[12]);
W32(r[2]+0x44u,r[0]);
W32(r[8]+0x40u,r[12]);
W32(r[8]+0x44u,r[0]);
if(!Z){goto L_9f6c8;}
r[2]=R32(r[13]+0x4u);
r[0]=0xfceacu;
r[8]=r[2]+0x8u;
r[2]=r[0]+0x1000u;
r[9]=R32(r[2]+0x888u);
r[3]=R32(r[2]+0x88cu);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[2]+0x888u,r[4]);}
r[1]=R32(r[2]+0x888u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[2]+0x88cu,r[4]);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f860;}
L_9f820: r[8]=R32(r[13]+0x4u);
r[14]=0x0u;
r[0]=R32(r[8]+0x14u);
W32(r[8]+0x18u,r[14]);
W32(r[8]+0x5bcu,r[14]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[13]+0x8u;
W32(r[8]+0x5c0u,r[14]);
W8(r[8]+0x5c4u,r[14]);
if(!Z){W32(r[8]+0x14u,r[14]);}
r[14]=0x9f84cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9f860: r[12]=R32(r[2]+0x88cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9f820;}
W32(r[13]+0xcu,r[14]);
r[14]=0x9f874u;f_4e3c(c);
goto L_9f820;
L_9f8b8: goto L_9f650;
}
void f_9f8bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
W32(r[13]+0x8u,r[0]);
r[0]=r[0]+0x2000u;
r[8]=r[1];
r[3]=R8(r[0]+0x85u);
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fbb8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f900;}
r[0]=R32(r[1]+0x468u);
r[1]=R32(r[1]+0x46cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9fec4;}
L_9f900: r[3]=R32(r[13]+0x4u);
r[12]=R32(r[3]+0x90u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
if(Z){goto L_9fbc4;}
L_9f914: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fbb8;}
r[14]=R32(r[13]+0x8u);
r[2]=0xf1a0c935u;
r[10]=r[14]+0x1000u;
r[14]=R32(r[10]+0xf50u);
r[3]=R32(r[10]+0xf4cu);
r[0]=r[14]-r[3];
r[12]=(uint32_t)((int32_t)r[0]>>2);
r[9]=r[12]*r[2];N=r[9]>>31;Z=!r[9];
if(N){r[9]=r[9]+0x6u;}
r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9fbb8;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fe9c;}
r[2]=R32(r[8]+0x46cu);
r[0]=R32(r[8]+0x468u);
r[9]=0xb6db6db7u;
r[1]=R32(r[8]);
r[12]=r[2]-r[0];
r[3]=R32(r[8]+0x4u);
r[2]=(uint32_t)((int32_t)r[12]>>2);
W32(r[14],r[1]);
r[1]=r[2]*r[9];
W32(r[14]+0x4u,r[3]);
{uint32_t x=r[1],y=0x28u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9fe9c;}
r[9]=r[14]+0x8u;
r[3]=(r[2]<<2);
r[0]=r[9]+r[3];
W32(r[14]+0x46cu,r[0]);
W32(r[14]+0x468u,r[9]);
r[0]=R32(r[8]+0x468u);
r[8]=R32(r[8]+0x46cu);
r[12]=r[9]+0x460u;
W32(r[14]+0x470u,r[12]);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fe9c;}
r[6]=r[0]+0x1cu;
r[12]=r[8]-r[6];
r[2]=0x36db6db7u;
r[4]=(r[12]>>2);
r[1]=r[4]*r[2];
{uint32_t x=r[1],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_9fe74;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f9ec;}
r[12]=r[0];
r[5]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9f9ec: {uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[6];
r[9]=r[14]+0x24u;
r[6]=r[6]+0x1cu;
if(Z){goto L_9fe74;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fa34;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fa28;}
r[12]=r[0];
r[4]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fa28: r[0]=r[6];
r[9]=r[14]+0x40u;
r[6]=r[6]+0x1cu;
L_9fa34: {uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fa54;}
r[12]=r[0];
r[5]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fa54: r[0]=r[6];
r[9]=r[9]+0x1cu;
r[6]=r[6]+0x1cu;
goto L_9fe74;
L_9fa64: {uint32_t x=r[4],y=0x1cu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[5]=r[9]+0x1cu;
if(Z){goto L_9fa84;}
r[14]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fa84: {uint32_t x=r[4],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[6]=r[9]+0x38u;
if(Z){goto L_9faa4;}
r[14]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9faa4: {uint32_t x=r[4],y=0x54u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[5]=r[9]+0x54u;
if(Z){goto L_9fac4;}
r[14]=r[6];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fac4: r[0]=r[5];
r[4]=r[4]+0x70u;
r[9]=r[9]+0x70u;
L_9fad0: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9faf0;}
r[14]=r[0];
r[5]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9faf0: {uint32_t x=r[8],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9fa64;}
L_9faf8: r[4]=R32(r[13]);
r[9]=R32(r[4]+0xf50u);
r[1]=R32(r[4]+0xf58u);
r[2]=r[9]+0x470u;
r[0]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[9]-0x1640u;}
if(Z){r[3]=r[3]-0x4u;}
W32(r[4]+0xf50u,r[0]);
if(Z){W32(r[4]+0xf50u,r[3]);}
L_9fb20: r[14]=R32(r[13]+0x8u);
r[5]=R32(r[14]+0x24u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x4u);}
if(Z){r[3]=R32(r[0]+0x88u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=R32(r[13]);}
if(Z){r[3]=R32(r[2]+0xf4cu);}
if(Z){r[3]=R32(r[3]+0x4u);}
if(Z){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[13]+0x4u);
r[4]=R32(r[13]+0xcu);
r[5]=r[3];
r[12]=R8(r[3]+0x86u);
W32(r[3]+0x90u,r[4]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fbb8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9fbb8;}
r[14]=R32(r[13]+0x8u);
r[0]=r[14];
r[1]=R32(r[14]);
r[14]=0x9fb80u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fbac;}
r[12]=R32(r[13]+0x8u);
r[0]=r[12];
r[2]=R32(r[12]);
r[14]=0x9fb9cu;
calli(c,R32(r[2]+0xcu));
r[1]=R32(r[13]+0x8u);
r[9]=R32(r[0]);
r[14]=0x9fbacu;
calli(c,R32(r[9]+0x18u));
L_9fbac: r[0]=R32(r[13]+0x4u);
r[3]=0x0u;
W8(r[0]+0x86u,r[3]);
L_9fbb8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9fbc4: r[5]=R32(r[13]+0x8u);
r[0]=r[5]+0x1000u;
W32(r[13],r[0]);
r[5]=R32(r[0]+0xf4cu);
r[2]=R32(r[0]+0xf50u);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fcc8;}
r[10]=R32(r[5]+0x468u);
r[6]=R32(r[5]+0x46cu);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fc6c;}
r[11]=R32(r[5]+0x4u);
r[4]=r[10];
r[3]=r[11];
goto L_9fc08;
L_9fc00: r[10]=R32(r[5]+0x468u);
r[3]=r[11]-r[3];
L_9fc08: r[2]=R32(r[10]+0x18u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9fc24;}
r[1]=0xfdeacu;
r[14]=R32(r[1]+0x890u);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_9ff10;}
L_9fc24: r[1]=r[4];
r[0]=R32(r[13]+0x8u);
r[14]=0x9fc30u;f_9df48(c);
r[6]=R32(r[13]+0x4u);
r[4]=r[4]+0x1cu;
r[3]=R32(r[6]+0x90u);
r[6]=R32(r[5]+0x46cu);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[6];
if(!Z){goto L_9fc00;}
r[12]=R32(r[5]+0x468u);
r[9]=r[6]-r[12];
r[3]=r[9]&~0x3u;
L_9fc58: r[14]=R32(r[13]);
r[0]=r[2]-r[3];
W32(r[5]+0x46cu,r[0]);
r[2]=R32(r[14]+0xf50u);
r[5]=R32(r[14]+0xf4cu);
L_9fc6c: r[3]=r[2]-r[5];
r[1]=0xf1a0c935u;
r[12]=(uint32_t)((int32_t)r[3]>>2);
r[9]=r[12]*r[1];N=r[9]>>31;Z=!r[9];
if(N){r[9]=r[9]+0x6u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9fcbc;}
r[0]=R32(r[13]);
r[5]=r[5]+0x470u;
r[5]=r[5]+0x4u;
r[2]=R32(r[0]+0xf58u);
W32(r[0]+0xf4cu,r[5]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[0];}
if(Z){r[5]=r[5]-0x1a80u;}
if(Z){r[3]=r[2];}
if(Z){r[5]=r[5]-0x38u;}
if(Z){W32(r[2]+0xf4cu,r[5]);}
if(!Z){r[2]=R32(r[0]+0xf50u);}
if(Z){r[2]=R32(r[3]+0xf50u);}
L_9fcbc: {uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9fef8;}
r[5]=r[2];
L_9fcc8: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fbb8;}
L_9fcd0: r[1]=r[5]-r[2];
r[12]=0xf1a0c935u;
r[9]=(uint32_t)((int32_t)r[1]>>2);
r[14]=r[9]*r[12];N=r[14]>>31;Z=!r[14];
if(N){r[14]=r[14]+0x6u;}
r[4]=r[14]+0x1u;
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9fb20;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9faf8;}
r[2]=R32(r[8]+0x46cu);
r[14]=R32(r[8]+0x468u);
r[0]=0xb6db6db7u;
r[12]=R32(r[8]);
r[4]=r[2]-r[14];
r[9]=R32(r[8]+0x4u);
r[2]=(uint32_t)((int32_t)r[4]>>2);
W32(r[5],r[12]);
r[3]=r[2]*r[0];
W32(r[5]+0x4u,r[9]);
{uint32_t x=r[3],y=0x28u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9faf8;}
r[4]=r[5]+0x8u;
r[0]=(r[2]<<2);
r[3]=r[4]+r[0];
W32(r[5]+0x468u,r[4]);
W32(r[5]+0x46cu,r[3]);
r[0]=R32(r[8]+0x468u);
r[8]=R32(r[8]+0x46cu);
r[1]=r[4]+0x460u;
W32(r[5]+0x470u,r[1]);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9faf8;}
r[9]=r[0]+0x1cu;
r[12]=r[8]-r[9];
r[2]=0x36db6db7u;
r[14]=(r[12]>>2);
r[5]=r[14]*r[2];
{uint32_t x=r[5],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){goto L_9fad0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fd90;}
r[12]=r[0];
r[5]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fd90: {uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9];
r[4]=r[4]+0x1cu;
r[9]=r[9]+0x1cu;
if(Z){goto L_9fad0;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fdd8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fdcc;}
r[12]=r[0];
r[14]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fdcc: r[0]=r[9];
r[4]=r[4]+0x1cu;
r[9]=r[9]+0x1cu;
L_9fdd8: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fdf8;}
r[12]=r[0];
r[5]=r[4];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fdf8: r[0]=r[9];
r[4]=r[4]+0x1cu;
r[9]=r[9]+0x1cu;
goto L_9fad0;
L_9fe08: {uint32_t x=r[9],y=0x1cu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[4]=r[6]+0x1cu;
if(Z){goto L_9fe28;}
r[14]=r[6];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fe28: {uint32_t x=r[9],y=0x38u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[5]=r[6]+0x38u;
if(Z){goto L_9fe48;}
r[14]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fe48: {uint32_t x=r[9],y=0x54u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[12]=t;}
r[4]=r[6]+0x54u;
if(Z){goto L_9fe68;}
r[14]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fe68: r[0]=r[4];
r[9]=r[9]+0x70u;
r[6]=r[6]+0x70u;
L_9fe74: {uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fe94;}
r[12]=r[0];
r[4]=r[9];
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fe94: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9fe08;}
L_9fe9c: r[9]=R32(r[10]+0xf50u);
r[0]=R32(r[10]+0xf58u);
r[2]=r[9]+0x470u;
r[1]=r[2]+0x4u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[9]-0x1640u;}
if(Z){r[3]=r[3]-0x4u;}
W32(r[10]+0xf50u,r[1]);
if(Z){W32(r[10]+0xf50u,r[3]);}
goto L_9fbb8;
L_9fec4: r[9]=r[1]-r[0];
r[2]=0xb6db6db7u;
r[1]=(uint32_t)((int32_t)r[9]>>2);
r[3]=0x9deb0u;
r[1]=r[1]*r[2];
r[2]=0x1cu;
r[14]=0x9fee0u;h_qsort(c);
r[3]=R32(r[13]+0x4u);
r[12]=R32(r[3]+0x90u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
if(!Z){goto L_9f914;}
goto L_9fbc4;
L_9fef8: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[5];}
if(!Z){r[5]=r[2];}
if(!Z){r[2]=r[3];}
if(!Z){goto L_9fcd0;}
goto L_9fb20;
L_9ff10: {uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[6]-r[10];}
r[11]=r[4];
if(Z){r[2]=r[6];}
if(Z){r[3]=r[3]&~0x3u;}
if(Z){goto L_9fc58;}
r[3]=r[6]-r[4];
r[14]=r[3]-0x1cu;
r[2]=0x36db6db7u;
r[1]=(r[14]>>2);
r[12]=r[4];
r[9]=r[10];
r[0]=r[1]*r[2];
r[14]=r[0]&0x7u;
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[12]=r[4]+0x1cu;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[9]=r[10]+0x1cu;
if(Z){goto L_a016c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0080;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0058;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0038;}
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0018;}
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fff8;}
{uint32_t x=r[14],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ffd8;}
{uint32_t x=r[14],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ffb8;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[12]=r[4]+0x38u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[9]=r[10]+0x38u;
L_9ffb8: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9ffd8: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_9fff8: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0018: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0038: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0058: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0x1cu;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_a016c;}
L_a0080: r[14]=r[12];
r[4]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[14]=r[9]+0x1cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x1cu;
r[4]=r[0];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x38u;
r[4]=r[2];
r[14]=r[9]+0x38u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0x54u;
r[4]=r[1];
r[14]=r[9]+0x54u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x70u;
r[4]=r[0];
r[14]=r[9]+0x70u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x8cu;
r[4]=r[2];
r[14]=r[9]+0x8cu;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0xa8u;
r[4]=r[1];
r[14]=r[9]+0xa8u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0xc4u;
r[4]=r[0];
r[14]=r[9]+0xc4u;
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0xe0u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0xe0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(!Z){goto L_a0080;}
L_a016c: r[2]=R32(r[5]+0x46cu);
r[3]=r[11]-r[10];
r[3]=r[3]&~0x3u;
goto L_9fc58;
}
void f_a0190(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_a0198;
L_a0198: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[0]+0x2000u;
r[6]=r[0];
r[1]=R32(r[4]+0x90u);
L_a01b4: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a01d4;}
if(!Z){goto L_a01e4;}
r[0]=r[6];
r[14]=0xa01c8u;f_9f8bc(c);
r[1]=R32(r[4]+0x90u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a01b4;}
L_a01d4: r[0]=0x0u;
L_a01d8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a01e4: r[0]=r[6]+0x1000u;
r[1]=r[1]-0x1u;
r[10]=R32(r[0]+0xf4cu);
r[3]=R32(r[0]+0xf50u);
W32(r[4]+0x90u,r[1]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a028c;}
r[5]=R32(r[10]+0x468u);
r[8]=R32(r[10]+0x46cu);
r[2]=R32(r[10]+0x4u);
r[11]=r[5];
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){r[0]=0x0u;}
if(Z){goto L_a0284;}
r[1]=r[2]-r[1];
r[3]=r[5];
goto L_a023c;
L_a022c: r[2]=R32(r[13]);
r[11]=R32(r[10]+0x468u);
r[1]=r[2]-r[1];
r[3]=r[11];
L_a023c: r[2]=R32(r[3]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a0258;}
r[9]=0xfdeacu;
r[1]=R32(r[9]+0x890u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a029c;}
L_a0258: r[1]=r[5];
r[0]=r[6];
r[14]=0xa0264u;f_9df48(c);
r[8]=R32(r[10]+0x46cu);
r[5]=r[5]+0x1cu;
r[1]=R32(r[4]+0x90u);
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a022c;}
r[3]=R32(r[10]+0x468u);
r[12]=r[8]-r[3];
r[0]=r[12]&~0x3u;
L_a0284: r[0]=r[5]-r[0];
W32(r[10]+0x46cu,r[0]);
L_a028c: r[9]=R32(r[6]+0x24u);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
goto L_a01d8;
L_a029c: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[8]-r[11];}
W32(r[13]+0x4u,r[5]);
if(Z){r[0]=r[0]&~0x3u;}
if(Z){r[5]=r[8];}
if(Z){goto L_a0284;}
r[1]=r[8]-r[5];
r[2]=r[1]-0x1cu;
r[3]=0x36db6db7u;
r[4]=(r[2]>>2);
r[12]=r[11];
r[9]=r[11]+0x1cu;
r[14]=r[4]*r[3];
r[4]=r[14]&0x7u;
r[14]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[12]=r[5]+0x1cu;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a051c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0414;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03ec;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03cc;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03ac;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a038c;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a036c;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a034c;}
r[14]=r[12];
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[11]+0x38u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[12]=r[5]+0x38u;
L_a034c: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a036c: r[5]=r[12];
r[14]=r[9];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a038c: r[4]=r[12];
r[14]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03ac: r[14]=r[12];
r[5]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03cc: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03ec: r[4]=r[12];
r[14]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0x1cu;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_a051c;}
L_a0414: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[4]=r[14];
r[14]=r[9]+0x38u;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x1cu;
r[5]=r[2];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0x38u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[5]=r[3];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x54u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x54u;
r[5]=r[0];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x70u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0x70u;
r[5]=r[1];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x8cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x8cu;
r[5]=r[2];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0xa8u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0xa8u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[5]=r[3];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0xc4u;
r[9]=r[9]+0xe0u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0xc4u;
r[5]=r[0];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0xe0u;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(!Z){goto L_a0414;}
L_a051c: r[5]=R32(r[13]+0x4u);
r[1]=r[5]-r[11];
r[5]=R32(r[10]+0x46cu);
r[0]=r[1]&~0x3u;
goto L_a0284;
}
void f_a0198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=r[0]+0x2000u;
r[6]=r[0];
r[1]=R32(r[4]+0x90u);
L_a01b4: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a01d4;}
if(!Z){goto L_a01e4;}
r[0]=r[6];
r[14]=0xa01c8u;f_9f8bc(c);
r[1]=R32(r[4]+0x90u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a01b4;}
L_a01d4: r[0]=0x0u;
L_a01d8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a01e4: r[0]=r[6]+0x1000u;
r[1]=r[1]-0x1u;
r[10]=R32(r[0]+0xf4cu);
r[3]=R32(r[0]+0xf50u);
W32(r[4]+0x90u,r[1]);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a028c;}
r[5]=R32(r[10]+0x468u);
r[8]=R32(r[10]+0x46cu);
r[2]=R32(r[10]+0x4u);
r[11]=r[5];
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){r[0]=0x0u;}
if(Z){goto L_a0284;}
r[1]=r[2]-r[1];
r[3]=r[5];
goto L_a023c;
L_a022c: r[2]=R32(r[13]);
r[11]=R32(r[10]+0x468u);
r[1]=r[2]-r[1];
r[3]=r[11];
L_a023c: r[2]=R32(r[3]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a0258;}
r[9]=0xfdeacu;
r[1]=R32(r[9]+0x890u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a029c;}
L_a0258: r[1]=r[5];
r[0]=r[6];
r[14]=0xa0264u;f_9df48(c);
r[8]=R32(r[10]+0x46cu);
r[5]=r[5]+0x1cu;
r[1]=R32(r[4]+0x90u);
{uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a022c;}
r[3]=R32(r[10]+0x468u);
r[12]=r[8]-r[3];
r[0]=r[12]&~0x3u;
L_a0284: r[0]=r[5]-r[0];
W32(r[10]+0x46cu,r[0]);
L_a028c: r[9]=R32(r[6]+0x24u);
{uint32_t x=r[9],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
goto L_a01d8;
L_a029c: {uint32_t x=r[8],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[8]-r[11];}
W32(r[13]+0x4u,r[5]);
if(Z){r[0]=r[0]&~0x3u;}
if(Z){r[5]=r[8];}
if(Z){goto L_a0284;}
r[1]=r[8]-r[5];
r[2]=r[1]-0x1cu;
r[3]=0x36db6db7u;
r[4]=(r[2]>>2);
r[12]=r[11];
r[9]=r[11]+0x1cu;
r[14]=r[4]*r[3];
r[4]=r[14]&0x7u;
r[14]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[12]=r[5]+0x1cu;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a051c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0414;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03ec;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03cc;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a03ac;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a038c;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a036c;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a034c;}
r[14]=r[12];
r[12]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[11]+0x38u;
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[12]=r[5]+0x38u;
L_a034c: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a036c: r[5]=r[12];
r[14]=r[9];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a038c: r[4]=r[12];
r[14]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03ac: r[14]=r[12];
r[5]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03cc: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[9]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a03ec: r[4]=r[12];
r[14]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0x1cu;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_a051c;}
L_a0414: r[4]=r[12];
r[5]=r[9];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x1cu;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[4]=r[14];
r[14]=r[9]+0x38u;
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x1cu;
r[5]=r[2];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0x38u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[5]=r[3];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x54u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x54u;
r[5]=r[0];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x70u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0x70u;
r[5]=r[1];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0x8cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x8cu;
r[5]=r[2];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0xa8u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0xa8u;
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[5]=r[3];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9]+0xc4u;
r[9]=r[9]+0xe0u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0xc4u;
r[5]=r[0];
r[4]=r[14];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0xe0u;
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(!Z){goto L_a0414;}
L_a051c: r[5]=R32(r[13]+0x4u);
r[1]=r[5]-r[11];
r[5]=R32(r[10]+0x46cu);
r[0]=r[1]&~0x3u;
goto L_a0284;
}
void f_a0538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[1]=r[0]+0x1000u;
W32(r[13],r[0]);
r[10]=R32(r[1]+0xf4cu);
r[3]=R32(r[1]+0xf50u);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a05ec;}
r[4]=R32(r[10]+0x468u);
r[6]=R32(r[10]+0x46cu);
r[5]=r[0]+0x2000u;
r[11]=R32(r[10]+0x4u);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[4];
r[3]=R32(r[5]+0x90u);
if(Z){r[0]=0x0u;}
if(Z){goto L_a05e4;}
r[1]=r[11]-r[3];
r[3]=r[4];
goto L_a059c;
L_a0590: r[8]=R32(r[10]+0x468u);
r[1]=r[11]-r[3];
r[3]=r[8];
L_a059c: r[2]=R32(r[3]+0x18u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a05b8;}
r[9]=0xfdeacu;
r[0]=R32(r[9]+0x890u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a0604;}
L_a05b8: r[1]=r[4];
r[0]=R32(r[13]);
r[14]=0xa05c4u;f_9df48(c);
r[6]=R32(r[10]+0x46cu);
r[4]=r[4]+0x1cu;
r[3]=R32(r[5]+0x90u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0590;}
r[12]=R32(r[10]+0x468u);
r[2]=r[6]-r[12];
r[0]=r[2]&~0x3u;
L_a05e4: r[1]=r[4]-r[0];
W32(r[10]+0x46cu,r[1]);
L_a05ec: r[0]=R32(r[13]);
r[1]=0x0u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_9f8bc(c); return;
L_a0604: {uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6]-r[8];}
r[11]=r[4];
if(Z){r[0]=r[0]&~0x3u;}
if(Z){r[4]=r[6];}
if(Z){goto L_a05e4;}
r[12]=r[6]-r[4];
r[2]=r[12]-0x1cu;
r[9]=0x36db6db7u;
r[0]=(r[2]>>2);
r[5]=r[8];
r[12]=r[4]+0x1cu;
r[14]=r[0]*r[9];
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[14]&0x7u;
r[14]=r[4];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[5]=r[8]+0x1cu;
if(Z){goto L_a0884;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a077c;}
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0754;}
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0734;}
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0714;}
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a06f4;}
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a06d4;}
{uint32_t x=r[9],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a06b4;}
r[14]=r[12];
r[9]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[8]+0x38u;
r[12]=r[4]+0x38u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a06b4: r[4]=r[12];
r[9]=r[5];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[5]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a06d4: r[9]=r[12];
r[14]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[5]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a06f4: r[4]=r[12];
r[14]=r[5];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[5]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0714: r[14]=r[12];
r[9]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[5]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0734: r[4]=r[12];
r[9]=r[5];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[5]+0x1cu;
r[12]=r[12]+0x1cu;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a0754: r[9]=r[12];
r[14]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[12]+0x1cu;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1cu;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(Z){goto L_a0884;}
L_a077c: r[4]=r[12];
r[9]=r[5];
{uint32_t t=r[4];r[4]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0x1cu;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[4]=r[14];
r[14]=r[5]+0x38u;
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x1cu;
r[9]=r[0];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0x38u;
r[9]=r[1];
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0x54u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0x54u;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=r[3];
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0x70u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=r[12]+0x70u;
r[9]=r[2];
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0x8cu;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[0]=r[12]+0x8cu;
r[9]=r[0];
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0xa8u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[1]=r[12]+0xa8u;
r[9]=r[1];
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5]+0xc4u;
r[5]=r[5]+0xe0u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[3]=r[12]+0xc4u;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[9]=r[3];
r[12]=r[12]+0xe0u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[4]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
if(!Z){goto L_a077c;}
L_a0884: r[4]=R32(r[10]+0x46cu);
r[3]=r[11]-r[8];
r[0]=r[3]&~0x3u;
r[1]=r[4]-r[0];
W32(r[10]+0x46cu,r[1]);
goto L_a05ec;
}
void f_a08a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[3]=R32(r[1]+0xc78u);
r[11]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a09fc;}
r[10]=r[0]+0xc00u;
r[6]=0x0u;
r[10]=r[10]+0xcu;
goto L_a08e8;
L_a08d8: r[0]=R32(r[5]+0xc78u);
r[6]=r[6]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a09fc;}
L_a08e8: r[2]=(r[6]<<4);
r[1]=r[2]-(r[6]<<2);
r[0]=r[1]+0xc00u;
r[8]=r[5]+r[0];
r[0]=r[5]+r[0];
r[14]=0xa0900u;f_9d700(c);
r[4]=r[0];
r[1]=r[4];
r[0]=r[10];
r[14]=0xa0910u;f_9d710(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a08d8;}
r[1]=r[4];
r[4]=r[11]+0x1800u;
r[0]=r[10];
r[14]=0xa0928u;f_9d978(c);
r[9]=R16(r[4]+0xacu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a09cc;}
L_a0934: r[0]=r[13];
r[1]=r[8];
r[14]=0xa0940u;f_9dcac(c);
r[0]=r[13];
r[1]=0x9u;
r[14]=0xa094cu;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a08d8;}
r[1]=r[8];
r[0]=r[13]+0x18u;
r[14]=0xa0960u;f_9dcac(c);
r[1]=0x9u;
r[0]=r[13]+0x18u;
r[14]=0xa096cu;f_9db74(c);
r[5]=r[11]+0x1000u;
r[12]=0x0u;
W8(r[4]+0xb4u,r[12]);
r[8]=R32(r[0]);
W32(r[5]+0x890u,r[8]);
r[6]=R32(r[0]+0x4u);
r[0]=R32(r[5]+0x888u);
W32(r[5]+0x89cu,r[12]);
W32(r[5]+0x894u,r[6]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[8];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=r[6];}
if(!Z){r[14]=0xa09a8u;}
if(!Z){calli(c,R32(r[3]+0xcu));}
r[0]=R32(r[5]+0x88cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a00;}
r[3]=R32(r[0]);
r[1]=r[8];
r[2]=r[6];
r[14]=0xa09c8u;
calli(c,R32(r[3]+0xcu));
goto L_a0a00;
L_a09cc: r[0]=r[13]+0xcu;
r[1]=r[8];
r[14]=0xa09d8u;f_9dcac(c);
r[0]=r[13]+0xcu;
r[1]=0x3u;
r[14]=0xa09e4u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[11]+0xc00u;}
if(!Z){r[2]=R16(r[5]+0xau);}
if(!Z){W16(r[4]+0xacu,r[2]);}
if(!Z){W16(r[3]+0x16u,r[2]);}
goto L_a0934;
L_a09fc: r[5]=r[11]+0x1000u;
L_a0a00: r[1]=R32(r[5]+0x884u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0a30;}
r[1]=R32(r[5]+0x8b0u);
r[14]=r[11]+0xc00u;
r[0]=r[14]+0xcu;
r[2]=r[1]+0x1u;
W32(r[5]+0x8b0u,r[2]);
r[14]=0xa0a24u;f_4a94(c);
r[0]=r[11];
r[1]=0x3e8000u;
r[14]=0xa0a30u;f_4ca8(c);
L_a0a30: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a0a3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_a0a44;
L_a0a44: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x64u;
r[3]=R8(r[0]+0x5c4u);
r[4]=r[0];
r[11]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a74;}
L_a0a68: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a0a74: r[1]=R32(r[0]);
r[14]=0xa0a80u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ae4;}
L_a0a88: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0a98u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0a68;}
r[0]=r[13]+0x40u;
r[1]=r[11];
r[14]=0xa0aacu;f_9dcac(c);
r[0]=r[13]+0x40u;
r[1]=0x7u;
r[14]=0xa0ab8u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a68;}
r[14]=R32(r[4]+0x14u);
r[12]=R32(r[4]);
r[0]=r[4];
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[4]+0x14u,r[3]);}
r[14]=0xa0ae0u;
calli(c,R32(r[12]+0x18u));
goto L_a0a68;
L_a0ae4: r[0]=r[13]+0x4cu;
r[1]=r[11];
r[14]=0xa0af0u;f_9dcac(c);
r[0]=r[13]+0x4cu;
r[1]=0x5u;
r[14]=0xa0afcu;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a88;}
r[0]=r[13]+0x58u;
r[1]=r[11];
r[14]=0xa0b10u;f_9dcac(c);
L_a0b10: r[0]=R32(r[13]+0x58u);
{uint32_t x=0,y=(r[0]>>28),t;t=y;int cc=((r[0]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a0a88;}
L_a0b1c: {uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b3c;}
r[0]=r[13]+0x58u;
r[14]=0xa0b2cu;f_9dc24(c);
r[0]=R32(r[13]+0x58u);
{uint32_t x=0,y=(r[0]>>28),t;t=y;int cc=((r[0]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_a0b1c;}
goto L_a0a88;
L_a0b3c: r[10]=R32(r[13]+0x60u);
r[0]=r[13]+0x58u;
r[14]=0xa0b48u;f_9dc24(c);
r[3]=R32(r[10]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a0bd8;}
r[9]=R32(r[10]+0x28u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a0bd8;}
r[8]=R32(r[4]+0x5bcu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[6]=0x0u;}
if((!Z&&N==V)){r[5]=r[4];}
if((!Z&&N==V)){r[1]=r[6];}
if((!Z&&N==V)){goto L_a0b9c;}
goto L_a0e74;
L_a0b7c: r[12]=R32(r[10]+0x40u);
r[14]=R32(r[5]+0x5cu);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ba4;}
L_a0b8c: r[6]=r[6]+0x1u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x48u;
if((Z||N!=V)){goto L_a0e6c;}
L_a0b9c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b7c;}
L_a0ba4: r[9]=(r[6]<<3);
r[0]=(r[6]<<6);
r[8]=r[9]+r[0];
r[2]=r[8]+0x1cu;
r[1]=r[4]+r[2];
r[0]=r[10];
r[2]=0xfau;
r[14]=0xa0bc4u;f_aa0ec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0edc;}
r[8]=R32(r[4]+0x5bcu);
r[1]=0x1u;
goto L_a0b8c;
L_a0bd8: r[12]=R32(r[4]+0x5bcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a0b10;}
r[0]=R32(r[10]+0x40u);
r[2]=R32(r[4]+0x5cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x1u;}
if(Z){r[6]=0x0u;}
if(Z){r[1]=r[10];}
if(Z){goto L_a0d84;}
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[5]=r[4];
r[6]=0x0u;
if(Z){goto L_a0cd0;}
r[3]=R32(r[4]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[4]+0x48u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0cd0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0cbc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ca8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c94;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c80;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c6c;}
r[9]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c6c: r[2]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c80: r[1]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c94: r[14]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0ca8: r[3]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0cbc: r[9]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0cd0: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[6];
if(Z){goto L_a0b10;}
r[14]=R32(r[5]+0xa4u);
r[3]=r[5]+0x48u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[14]=R32(r[3]+0xa4u);
r[6]=r[6]+0x1u;
r[2]=r[5]+0x90u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[3]=R32(r[2]+0xa4u);
r[6]=r[1]+0x2u;
r[2]=r[5]+0xd8u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[9]=R32(r[2]+0xa4u);
r[6]=r[1]+0x3u;
r[2]=r[5]+0x120u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[14]=R32(r[2]+0xa4u);
r[6]=r[1]+0x4u;
r[2]=r[5]+0x168u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[3]=R32(r[2]+0xa4u);
r[6]=r[1]+0x5u;
r[2]=r[5]+0x1b0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[9]=R32(r[2]+0xa4u);
r[6]=r[1]+0x6u;
r[2]=r[5]+0x1f8u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[6]=r[1]+0x7u;
r[1]=R32(r[2]+0xa4u);
r[5]=r[5]+0x240u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0cd0;}
L_a0d7c: r[10]=r[6]+0x1u;
r[1]=r[6]+0x1u;
L_a0d84: r[0]=(r[6]<<3);
r[5]=(r[6]<<6);
r[8]=r[0]+r[5];
r[9]=r[8]+r[4];
r[12]=(r[1]<<6);
r[0]=r[9]+0x1cu;
r[2]=(r[1]<<3);
r[3]=r[2]+r[12];
r[12]=r[0];
r[14]=0x0u;
W32(r[3]+r[4],r[14]);
W32(r[9]+0x44u,r[14]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
r[9]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=(r[10]<<6);
r[5]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[9]=r[12];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[9]=(r[10]<<3);
r[2]=R32(r[4]+0x5bcu);
r[1]=r[9]+r[14];
r[9]=r[1]+0x1cu;
r[3]=r[2]-r[6];
r[0]=r[8]+0x1cu;
r[14]=(r[3]<<3);
r[12]=(r[3]<<6);
r[2]=r[14]+r[12];
r[1]=r[4]+r[9];
r[2]=r[2]-0x48u;
r[0]=r[4]+r[0];
r[14]=0xa0e20u;h_memmove(c);
r[1]=R32(r[4]+0x5bcu);
r[12]=R32(r[4]);
r[0]=r[4];
r[3]=r[1]-0x1u;
W32(r[4]+0x5bcu,r[3]);
r[14]=0xa0e3cu;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0e54u;
calli(c,R32(r[1]+0xcu));
r[1]=r[4];
r[2]=r[13];
r[9]=R32(r[0]);
r[14]=0xa0e68u;
calli(c,R32(r[9]+0x10u));
goto L_a0b10;
L_a0e6c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0b10;}
L_a0e74: r[12]=(r[8]<<3);
r[3]=(r[8]<<6);
r[1]=r[12]+r[3];
r[0]=r[1]+r[4];
r[2]=0x48u;
r[1]=r[10];
r[0]=r[0]+0x1cu;
r[14]=0xa0e94u;h_memcpy(c);
r[14]=r[8]+0x1u;
W32(r[4]+0x5bcu,r[14]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0eacu;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0ec4u;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[2]=r[10];
r[9]=R32(r[0]);
r[14]=0xa0ed8u;
calli(c,R32(r[9]+0xcu));
goto L_a0b10;
L_a0edc: r[3]=r[8]+r[4];
r[0]=r[3]+0x1cu;
r[1]=r[10];
r[2]=0x48u;
r[14]=0xa0ef0u;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0f00u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0f18u;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[2]=r[10];
r[12]=R32(r[0]);
r[14]=0xa0f2cu;
calli(c,R32(r[12]+0x14u));
goto L_a0b10;
}
void f_a0a44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x64u;
r[3]=R8(r[0]+0x5c4u);
r[4]=r[0];
r[11]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a74;}
L_a0a68: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a0a74: r[1]=R32(r[0]);
r[14]=0xa0a80u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ae4;}
L_a0a88: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0a98u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0a68;}
r[0]=r[13]+0x40u;
r[1]=r[11];
r[14]=0xa0aacu;f_9dcac(c);
r[0]=r[13]+0x40u;
r[1]=0x7u;
r[14]=0xa0ab8u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a68;}
r[14]=R32(r[4]+0x14u);
r[12]=R32(r[4]);
r[0]=r[4];
{uint32_t x=r[14],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[4]+0x14u,r[3]);}
r[14]=0xa0ae0u;
calli(c,R32(r[12]+0x18u));
goto L_a0a68;
L_a0ae4: r[0]=r[13]+0x4cu;
r[1]=r[11];
r[14]=0xa0af0u;f_9dcac(c);
r[0]=r[13]+0x4cu;
r[1]=0x5u;
r[14]=0xa0afcu;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0a88;}
r[0]=r[13]+0x58u;
r[1]=r[11];
r[14]=0xa0b10u;f_9dcac(c);
L_a0b10: r[0]=R32(r[13]+0x58u);
{uint32_t x=0,y=(r[0]>>28),t;t=y;int cc=((r[0]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a0a88;}
L_a0b1c: {uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b3c;}
r[0]=r[13]+0x58u;
r[14]=0xa0b2cu;f_9dc24(c);
r[0]=R32(r[13]+0x58u);
{uint32_t x=0,y=(r[0]>>28),t;t=y;int cc=((r[0]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_a0b1c;}
goto L_a0a88;
L_a0b3c: r[10]=R32(r[13]+0x60u);
r[0]=r[13]+0x58u;
r[14]=0xa0b48u;f_9dc24(c);
r[3]=R32(r[10]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a0bd8;}
r[9]=R32(r[10]+0x28u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_a0bd8;}
r[8]=R32(r[4]+0x5bcu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[6]=0x0u;}
if((!Z&&N==V)){r[5]=r[4];}
if((!Z&&N==V)){r[1]=r[6];}
if((!Z&&N==V)){goto L_a0b9c;}
goto L_a0e74;
L_a0b7c: r[12]=R32(r[10]+0x40u);
r[14]=R32(r[5]+0x5cu);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ba4;}
L_a0b8c: r[6]=r[6]+0x1u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x48u;
if((Z||N!=V)){goto L_a0e6c;}
L_a0b9c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b7c;}
L_a0ba4: r[9]=(r[6]<<3);
r[0]=(r[6]<<6);
r[8]=r[9]+r[0];
r[2]=r[8]+0x1cu;
r[1]=r[4]+r[2];
r[0]=r[10];
r[2]=0xfau;
r[14]=0xa0bc4u;f_aa0ec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0edc;}
r[8]=R32(r[4]+0x5bcu);
r[1]=0x1u;
goto L_a0b8c;
L_a0bd8: r[12]=R32(r[4]+0x5bcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a0b10;}
r[0]=R32(r[10]+0x40u);
r[2]=R32(r[4]+0x5cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x1u;}
if(Z){r[6]=0x0u;}
if(Z){r[1]=r[10];}
if(Z){goto L_a0d84;}
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
r[5]=r[4];
r[6]=0x0u;
if(Z){goto L_a0cd0;}
r[3]=R32(r[4]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[4]+0x48u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0cd0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0cbc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0ca8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c94;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c80;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0c6c;}
r[9]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c6c: r[2]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c80: r[1]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0c94: r[14]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0ca8: r[3]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0cbc: r[9]=R32(r[5]+0xa4u);
r[6]=r[6]+0x1u;
r[5]=r[5]+0x48u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
L_a0cd0: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[6];
if(Z){goto L_a0b10;}
r[14]=R32(r[5]+0xa4u);
r[3]=r[5]+0x48u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[14]=R32(r[3]+0xa4u);
r[6]=r[6]+0x1u;
r[2]=r[5]+0x90u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[3]=R32(r[2]+0xa4u);
r[6]=r[1]+0x2u;
r[2]=r[5]+0xd8u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[9]=R32(r[2]+0xa4u);
r[6]=r[1]+0x3u;
r[2]=r[5]+0x120u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[14]=R32(r[2]+0xa4u);
r[6]=r[1]+0x4u;
r[2]=r[5]+0x168u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[3]=R32(r[2]+0xa4u);
r[6]=r[1]+0x5u;
r[2]=r[5]+0x1b0u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[9]=R32(r[2]+0xa4u);
r[6]=r[1]+0x6u;
r[2]=r[5]+0x1f8u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0d7c;}
r[6]=r[1]+0x7u;
r[1]=R32(r[2]+0xa4u);
r[5]=r[5]+0x240u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0cd0;}
L_a0d7c: r[10]=r[6]+0x1u;
r[1]=r[6]+0x1u;
L_a0d84: r[0]=(r[6]<<3);
r[5]=(r[6]<<6);
r[8]=r[0]+r[5];
r[9]=r[8]+r[4];
r[12]=(r[1]<<6);
r[0]=r[9]+0x1cu;
r[2]=(r[1]<<3);
r[3]=r[2]+r[12];
r[12]=r[0];
r[14]=0x0u;
W32(r[3]+r[4],r[14]);
W32(r[9]+0x44u,r[14]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13];
r[9]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=(r[10]<<6);
r[5]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[9]=r[12];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[5];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[9]=(r[10]<<3);
r[2]=R32(r[4]+0x5bcu);
r[1]=r[9]+r[14];
r[9]=r[1]+0x1cu;
r[3]=r[2]-r[6];
r[0]=r[8]+0x1cu;
r[14]=(r[3]<<3);
r[12]=(r[3]<<6);
r[2]=r[14]+r[12];
r[1]=r[4]+r[9];
r[2]=r[2]-0x48u;
r[0]=r[4]+r[0];
r[14]=0xa0e20u;h_memmove(c);
r[1]=R32(r[4]+0x5bcu);
r[12]=R32(r[4]);
r[0]=r[4];
r[3]=r[1]-0x1u;
W32(r[4]+0x5bcu,r[3]);
r[14]=0xa0e3cu;
calli(c,R32(r[12]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0e54u;
calli(c,R32(r[1]+0xcu));
r[1]=r[4];
r[2]=r[13];
r[9]=R32(r[0]);
r[14]=0xa0e68u;
calli(c,R32(r[9]+0x10u));
goto L_a0b10;
L_a0e6c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a0b10;}
L_a0e74: r[12]=(r[8]<<3);
r[3]=(r[8]<<6);
r[1]=r[12]+r[3];
r[0]=r[1]+r[4];
r[2]=0x48u;
r[1]=r[10];
r[0]=r[0]+0x1cu;
r[14]=0xa0e94u;h_memcpy(c);
r[14]=r[8]+0x1u;
W32(r[4]+0x5bcu,r[14]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0eacu;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0ec4u;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[2]=r[10];
r[9]=R32(r[0]);
r[14]=0xa0ed8u;
calli(c,R32(r[9]+0xcu));
goto L_a0b10;
L_a0edc: r[3]=r[8]+r[4];
r[0]=r[3]+0x1cu;
r[1]=r[10];
r[2]=0x48u;
r[14]=0xa0ef0u;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0f00u;
calli(c,R32(r[1]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0b10;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xa0f18u;
calli(c,R32(r[2]+0xcu));
r[1]=r[4];
r[2]=r[10];
r[12]=R32(r[0]);
r[14]=0xa0f2cu;
calli(c,R32(r[12]+0x14u));
goto L_a0b10;
}
void f_a0f30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[3]=R32(r[1]+0xc78u);
W32(r[13]+0x4u,r[0]);
r[10]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a1108;}
r[2]=r[0]+0xc00u;
r[1]=r[2]+0xcu;
r[11]=0x0u;
W32(r[13],r[1]);
goto L_a0fc8;
L_a0f68: r[0]=r[13]+0x8u;
r[1]=r[5];
r[14]=0xa0f74u;f_9dcac(c);
r[0]=r[13]+0x8u;
r[1]=0x6u;
r[14]=0xa0f80u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a10c0;}
L_a0f88: r[0]=R32(r[4]+0x888u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[5];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xa0fa0u;}
if(!Z){calli(c,R32(r[3]+0x14u));}
r[0]=R32(r[4]+0x88cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[5];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xa0fb8u;}
if(!Z){calli(c,R32(r[3]+0x14u));}
L_a0fb8: r[0]=R32(r[10]+0xc78u);
r[11]=r[11]+0x1u;
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a1108;}
L_a0fc8: r[5]=(r[11]<<4);
r[4]=r[5]-(r[11]<<2);
r[0]=r[4]+0xc00u;
r[5]=r[10]+r[0];
r[0]=r[10]+r[0];
r[14]=0xa0fe0u;f_9d700(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_a0ffc;}
r[0]=R32(r[13]);
r[1]=r[4];
r[14]=0xa0ff4u;f_9d710(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0fb8;}
L_a0ffc: r[1]=r[4];
r[0]=R32(r[13]);
r[14]=0xa1008u;f_9d978(c);
r[0]=r[13]+0x14u;
r[1]=r[5];
r[14]=0xa1014u;f_9dcac(c);
r[0]=r[13]+0x14u;
r[1]=0x9u;
r[14]=0xa1020u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x4u);}
if(Z){r[4]=r[3]+0x1000u;}
if(Z){goto L_a0f68;}
r[0]=r[13]+0x2cu;
r[1]=r[5];
r[14]=0xa103cu;f_9dcac(c);
r[1]=0x9u;
r[0]=r[13]+0x2cu;
r[14]=0xa1048u;f_9db74(c);
r[6]=R32(r[13]+0x4u);
r[9]=0x0u;
r[4]=r[6]+0x1000u;
r[8]=R32(r[0]);
W32(r[4]+0x890u,r[8]);
r[6]=R32(r[0]+0x4u);
r[0]=R32(r[4]+0x888u);
W32(r[4]+0x89cu,r[9]);
W32(r[4]+0x894u,r[6]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[6];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[1]=r[8];}
if(!Z){r[14]=0xa1084u;}
if(!Z){calli(c,R32(r[3]+0x10u));}
r[0]=R32(r[4]+0x88cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[8];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=r[6];}
if(!Z){r[14]=0xa10a0u;}
if(!Z){calli(c,R32(r[3]+0x10u));}
r[0]=r[13]+0x8u;
r[1]=r[5];
r[14]=0xa10acu;f_9dcac(c);
r[0]=r[13]+0x8u;
r[1]=0x6u;
r[14]=0xa10b8u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0f88;}
L_a10c0: r[0]=r[13]+0x20u;
r[1]=r[5];
r[14]=0xa10ccu;f_9dcac(c);
r[1]=0x6u;
r[0]=r[13]+0x20u;
r[14]=0xa10d8u;f_9db74(c);
r[14]=0x0u;
W32(r[4]+0x89cu,r[14]);
r[6]=R32(r[0]);
r[0]=R32(r[13]);
r[14]=0xa10ecu;f_49c8(c);
r[1]=R32(r[13]+0x4u);
W32(r[4]+0x8b0u,r[6]);
r[2]=r[1]+0x1800u;
r[12]=r[1]+0xc00u;
r[3]=R16(r[2]+0xacu);
W16(r[12]+0x16u,r[3]);
goto L_a0f88;
L_a1108: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a1114(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xc80u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]);
r[5]=r[0];
r[10]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1148;}
L_a113c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a1148: r[0]=r[13];
r[14]=0xa1150u;f_4b50(c);
r[4]=r[13]+0x4u;
r[4]=r[4]-0x4u;
r[8]=r[5]+0x1000u;
L_a115c: r[0]=r[4];
r[14]=0xa1164u;f_49c8(c);
r[0]=0xf7568u;
r[1]=r[13]+0xc80u;
r[1]=r[1]+0x4u;
r[3]=R32(r[0]);
r[0]=r[5];
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[1]-8;W32(t+0,r[2]);W32(t+4,r[3]);r[1]-=8;}
r[2]=r[4];
r[3]=0xc00u;
r[14]=0xa118cu;f_adfd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if((Z||N!=V)){goto L_a1224;}
{uint32_t x=r[6],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a115c;}
r[0]=r[4];
r[14]=0xa11a4u;f_4998(c);
{uint32_t x=r[0],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a115c;}
r[12]=R16(r[4]+0x8u);
r[9]=0xa596u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a115c;}
r[11]=r[5]+0x1800u;
r[3]=R16(r[11]+0xacu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a11d8;}
r[14]=R16(r[4]+0xau);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a115c;}
L_a11d8: r[1]=r[5]+0x1880u;
r[1]=r[1]+0x20u;
{uint32_t t=r[4];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a1288;}
if(Z){goto L_a127c;}
L_a11f4: r[3]=0x0u;
r[1]=r[6];
r[0]=r[4];
W32(r[8]+0x8b8u,r[3]);
r[14]=0xa1208u;f_9dd28(c);
r[6]=R8(r[11]+0xb4u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1290;}
r[0]=r[5];
r[1]=r[4];
r[14]=0xa1220u;f_a08a4(c);
goto L_a115c;
L_a1224: r[2]=R32(r[8]+0x8b8u);
r[4]=r[10]+r[2];
r[12]=(uint32_t)((int32_t)r[4]>>12);
{uint32_t x=r[12],y=(uint32_t)((int32_t)r[2]>>12),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1268;}
r[0]=R32(r[8]+0x888u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xa1250u;}
if(!Z){calli(c,R32(r[3]+0x8u));}
r[0]=R32(r[8]+0x88cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xa1268u;}
if(!Z){calli(c,R32(r[3]+0x8u));}
L_a1268: W32(r[8]+0x8b8u,r[4]);
r[0]=r[5];
r[1]=r[10];
r[14]=0xa1278u;f_4ca8(c);
goto L_a113c;
L_a127c: r[9]=R32(r[1]+0x4u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_a11f4;}
L_a1288: {uint32_t t=r[1]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_a11f4;
L_a1290: r[0]=r[5];
r[1]=r[4];
r[14]=0xa129cu;f_a0f30(c);
goto L_a115c;
}
void f_a12a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_a12b0;
L_a12b0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x600u;
r[13]=r[13]-0x8u;
r[14]=0xf749cu;
r[9]=0xf6af2u;
r[2]=0xa2158u;
W32(r[13]+0x20u,r[1]);
r[12]=R32(r[14]);
r[1]=r[13]+0x78u;
W32(r[13]+0x24u,r[0]);
r[0]=r[1]-0x4u;
W32(r[13]+0x8cu,r[12]);
W32(r[13]+0x90u,r[9]);
W32(r[13]+0x94u,r[7]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0x9cu,r[13]);
r[14]=0xa1300u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[3]=R8(r[3]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1334;}
L_a1314: r[14]=r[13]+0x78u;
r[0]=r[14]-0x4u;
r[14]=0xa1320u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a1334: r[3]=r[3]-0x1u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[3]);
r[14]=0xa1344u;f_9d700(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_a1868;}
L_a1350: r[0]=R32(r[13]+0x24u);
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(Z){goto L_a1440;}
L_a1364: r[9]=0x0u-r[0];
r[2]=r[9]&r[0];
r[12]=0x55555555u;
r[1]=r[2]-0x1u;
r[14]=0x33333333u;
r[3]=r[12]&(r[1]>>1);
r[9]=r[1]-r[3];
r[12]=r[9]&r[14];
r[2]=r[14]&(r[9]>>2);
r[1]=r[2]+r[12];
r[14]=0xf0f0f0fu;
r[3]=r[1]+(r[1]>>4);
r[9]=r[3]&r[14];
r[3]=0x1u;
r[12]=r[9]+(r[9]>>8);
r[1]=r[12]+(r[12]>>16);
r[2]=r[1]&0x3fu;
W32(r[13]+0x4cu,r[2]);
r[14]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x24u);
{uint32_t sv=r[3],sn=r[14]&255;r[9]=(sn<32?sv<<sn:0);}
r[14]=R32(r[2]);
r[12]=~r[9];
r[1]=r[12]&r[0];
r[3]=~0x0u;
W32(r[2]+0x20u,r[1]);
r[9]=R32(r[14]+0xcu);
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x78u,r[3]);
{uint32_t t=r[9];r[14]=0xa13dcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1350;}
r[12]=R32(r[13]+0x24u);
r[0]=r[12];
r[1]=R32(r[12]);
r[14]=0xa13f8u;
calli(c,R32(r[1]+0xcu));
r[14]=R32(r[13]+0x4cu);
r[3]=(r[14]<<4);
r[9]=r[3]-(r[14]<<2);
r[2]=r[9]+r[14];
r[1]=(r[2]<<2);
r[3]=r[1]+0x1f80u;
r[1]=R32(r[13]+0x24u);
r[14]=r[3]+0x30u;
r[3]=0x0u;
r[2]=r[1]+r[14];
r[12]=R32(r[0]);
r[14]=0xa142cu;
calli(c,R32(r[12]+0x30u));
r[0]=R32(r[13]+0x24u);
r[0]=R32(r[0]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(!Z){goto L_a1364;}
L_a1440: r[9]=r[13]+0x5b0u;
r[14]=~0x0u;
r[0]=r[9]+0x4u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[14]=0xa1458u;f_9dcac(c);
r[2]=r[13]+0x5b0u;
r[0]=r[2]+0x4u;
r[1]=0x7u;
r[14]=0xa1468u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1d9c;}
r[3]=R32(r[13]+0x24u);
r[1]=r[3]+0x1000u;
W32(r[13]+0x1cu,r[1]);
r[3]=R32(r[1]+0xfacu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1e94;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a20b0;}
L_a1490: r[3]=r[13]+0x590u;
r[14]=~0x0u;
r[0]=r[3]+0xcu;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[14]=0xa14a8u;f_9dcac(c);
r[0]=r[13]+0x590u;
r[0]=r[0]+0xcu;
r[1]=0x1u;
r[14]=0xa14b8u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1bb0;}
L_a14c0: r[12]=~0x0u;
r[0]=r[13]+0x590u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[12]);
r[14]=0xa14d4u;f_9dcac(c);
r[0]=r[13]+0x590u;
r[1]=0x8u;
r[14]=0xa14e0u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a19c0;}
L_a14e8: r[3]=r[13]+0xa8u;
r[9]=r[3]+0x8u;
r[12]=r[9]+0x460u;
r[1]=0x1u;
W32(r[13]+0x510u,r[9]);
W32(r[13]+0x514u,r[9]);
W32(r[13]+0x518u,r[12]);
W32(r[13]+0x78u,r[1]);
r[0]=R32(r[13]+0x20u);
r[14]=0xa1510u;f_9d700(c);
r[14]=0xfdeacu;
W32(r[13]+0xa8u,r[0]);
r[2]=r[13]+0x580u;
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[14]+0x890u);
W32(r[13]+0xacu,r[0]);
r[0]=r[2]+0x4u;
r[14]=0xa1530u;f_9dcac(c);
r[1]=r[13]+0x580u;
r[0]=r[1]+0x4u;
r[1]=0x2u;
r[14]=0xa1540u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a158c;}
r[12]=r[13]+0x5c0u;
r[0]=r[12]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1558u;f_9dcac(c);
L_a1558: r[9]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[9]>>28),t;t=y;int cc=((r[9]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a158c;}
L_a1564: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a15a4;}
r[0]=0x1u;
r[12]=r[13]+0x5c0u;
W32(r[13]+0x78u,r[0]);
r[0]=r[12]+0xcu;
r[14]=0xa1580u;f_9dc24(c);
r[9]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[9]>>28),t;t=y;int cc=((r[9]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_a1564;}
L_a158c: r[1]=0x1u;
W32(r[13]+0x78u,r[1]);
r[0]=R32(r[13]+0x24u);
r[1]=r[13]+0xa8u;
r[14]=0xa15a0u;f_9f8bc(c);
goto L_a1314;
L_a15a4: r[0]=R32(r[13]+0x5d4u);
r[2]=r[3]-0x1u;
r[3]=r[13]+0x5c0u;
W32(r[13]+0x70u,r[0]);
W32(r[13]+0x78u,r[2]);
r[0]=r[3]+0xcu;
r[14]=0xa15c0u;f_9dc24(c);
r[3]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x70u);
r[1]=r[3]+0x2000u;
r[14]=R8(r[1]+0x85u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=R32(r[13]+0x514u);}
if(!Z){r[3]=R32(r[13]+0x518u);}
if(!Z){{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a160c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1600;}
r[14]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_a1600: r[2]=R32(r[13]+0x514u);
r[12]=r[2]+0x1cu;
W32(r[13]+0x514u,r[12]);
L_a160c: r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1718;}
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
r[1]=R32(r[13]+0x24u);
r[2]=r[1]+0x2000u;
W32(r[13]+0x10u,r[2]);
r[3]=R8(r[2]+0x85u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
W32(r[2]+0x90u,r[3]);
r[3]=R32(r[13]+0x24u);
r[1]=0x1u;
r[12]=0x1u;
r[14]=r[3]+0x1000u;
W8(r[2]+0x85u,r[1]);
r[0]=R32(r[14]+0xf54u);
W32(r[13]+0xcu,r[14]);
r[1]=r[9];
W32(r[14]+0xf50u,r[0]);
W32(r[14]+0xf4cu,r[0]);
r[0]=R32(r[14]+0xf5cu);
W32(r[13]+0x78u,r[12]);
r[14]=0xa1670u;f_58638(c);
r[12]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[12]+0xfacu);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x3u;}
if(!Z){W32(r[12]+0xfacu,r[3]);}
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[14]+0xfd4u);
r[3]=r[12]+0x1f00u;
r[14]=R32(r[12]);
W8(r[3]+0x9cu,r[1]);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0x8u);
W8(r[3]+0x9du,r[2]);
r[9]=R32(r[0]+0x3cu);
r[2]=0x1u;
W8(r[3]+0x9eu,r[9]);
r[1]=R32(r[0]+0x70u);
W8(r[3]+0x9fu,r[1]);
r[9]=R32(r[14]+0xcu);
W32(r[13]+0x78u,r[2]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[9];r[14]=0xa16ccu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a16f8;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[9]=R32(r[2]);
r[14]=0xa16e8u;
calli(c,R32(r[9]+0xcu));
r[12]=R32(r[0]);
r[1]=R32(r[13]+0x24u);
r[14]=0xa16f8u;
calli(c,R32(r[12]+0x14u));
L_a16f8: r[2]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[2]+0x1cu);
r[9]=R32(r[2]+0x18u);
r[14]=~r[3];
r[1]=r[14]&r[9];
W32(r[0]+0x88u,r[1]);
goto L_a1558;
L_a1718: r[0]=(uint32_t)(int16_t)R16(r[9]+0x4u);
r[1]=R32(r[13]+0x24u);
r[12]=(r[0]<<4);
r[2]=r[12]-(r[0]<<2);
r[3]=r[2]+r[0];
r[0]=r[13]+0x510u;
r[14]=(r[3]<<2);
r[12]=r[14]+r[1];
r[1]=r[12]+0x1000u;
r[3]=r[1]+0xfb0u;
r[12]=r[3];
r[2]=r[0]+0xcu;
W32(r[13],r[2]);
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x14u,r[14]);
r[14]=R32(r[13]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
W32(r[13]+0x4u,r[14]);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
W32(r[13]+0x8u,r[14]);
r[14]=r[12];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=R32(r[13]+0x8u);
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[12]+0x10u);
W8(r[1]+0x10u,r[0]);
r[3]=R32(r[13]+0x24u);
r[2]=R32(r[9]+0xcu);
r[14]=R8(r[9]+0x6u);
r[0]=0x1u;
r[1]=R32(r[3]);
W32(r[13]+0x544u,r[2]);
r[12]=R32(r[9]+0x8u);
W8(r[13]+0x54au,r[14]);
r[9]=R32(r[1]+0xcu);
W32(r[13]+0x540u,r[12]);
W32(r[13]+0x78u,r[0]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[9];r[14]=0xa17bcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1558;}
r[12]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x24u);
r[1]=r[12]+0x1f80u;
r[9]=r[1]+0x30u;
r[0]=r[2]+r[9];
r[3]=r[13]+0x510u;
W32(r[13]+0x3cu,r[0]);
r[1]=r[14]+r[9];
r[0]=r[3]+0xcu;
r[2]=0x7fu;
r[14]=0xa17f4u;f_a9e2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1558;}
r[14]=R32(r[13]);
r[12]=R32(r[13]+0x3cu);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[9]=R32(r[13]+0x4u);
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[12];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
r[12]=r[9];
r[14]=R32(r[13]+0x8u);
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[0]=R32(r[13]+0x8u);
r[3]=R32(r[0]+0x10u);
W8(r[9]+0x10u,r[3]);
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[9]=R32(r[14]);
r[14]=0xa184cu;
calli(c,R32(r[9]+0xcu));
r[2]=r[13]+0x510u;
r[3]=R32(r[0]);
r[1]=R32(r[13]+0x24u);
r[2]=r[2]+0xcu;
r[14]=0xa1864u;
calli(c,R32(r[3]+0x28u));
goto L_a1558;
L_a1868: r[0]=r[13]+0x5c0u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1874u;f_9dcac(c);
r[0]=r[13]+0x5c0u;
r[1]=0xbu;
r[14]=0xa1880u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1350;}
r[2]=r[13]+0x5f0u;
r[0]=r[2]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1898u;f_9dcac(c);
r[0]=r[13]+0x5f0u;
r[1]=0xbu;
r[0]=r[0]+0xcu;
r[14]=0xa18a8u;f_9db74(c);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[1]+0x20u);
r[1]=R32(r[0]);
W32(r[13]+0x40u,r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1314;}
r[12]=R32(r[13]+0x24u);
r[14]=r[12]+0x1000u;
r[9]=R32(r[14]+0xf8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a2144;}
r[3]=R32(r[13]+0x28u);
r[0]=r[3];
W32(r[13]+0x44u,r[3]);
goto L_a1914;
L_a18e4: r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x44u);
r[9]=r[1]+0x1000u;
r[0]=r[2]+0x1u;
r[3]=R32(r[9]+0xf8cu);
W32(r[13]+0x44u,r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a2144;}
r[14]=R32(r[13]+0x40u);
r[2]=R32(r[1]+0x20u);
r[0]=R32(r[13]+0x44u);
r[1]=R32(r[14]);
L_a1914: r[14]=0x1u;
{uint32_t sv=r[14],sn=r[0]&255;r[9]=(sn<32?sv<<sn:0);}
r[2]=r[9]&r[2];
r[0]=r[9]&r[1];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[9]);
if(Z){goto L_a18e4;}
r[1]=R32(r[13]+0x24u);
r[3]=~0x0u;
r[0]=R32(r[1]);
r[12]=R32(r[0]+0xcu);
W32(r[13]+0x78u,r[3]);
r[0]=r[1];
{uint32_t t=r[12];r[14]=0xa194cu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a18e4;}
r[2]=R32(r[13]+0x24u);
r[14]=r[2]+0x2000u;
r[9]=R32(r[14]+0x88u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a18e4;}
r[12]=R32(r[2]);
r[0]=r[2];
r[14]=0xa1978u;
calli(c,R32(r[12]+0xcu));
r[1]=R32(r[13]+0x44u);
r[14]=(r[1]<<4);
r[2]=r[14]-(r[1]<<2);
r[9]=r[2]+r[1];
r[1]=R32(r[13]+0x40u);
r[3]=(r[9]<<2);
r[14]=r[3]+0x1f80u;
r[9]=R32(r[13]+0x48u);
r[3]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[2]=r[14]+0x30u;
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=r[1]+r[2];
if(!Z){r[3]=0x1u;}
r[12]=R32(r[0]);
r[14]=0xa19bcu;
calli(c,R32(r[12]+0x30u));
goto L_a18e4;
L_a19c0: r[14]=r[13]+0x5c0u;
r[0]=r[14]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa19d0u;f_9dcac(c);
L_a19d0: r[3]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[3]>>28),t;t=y;int cc=((r[3]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14e8;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1a0c;}
L_a19e4: r[0]=r[13]+0x5c0u;
r[14]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x78u,r[14]);
r[14]=0xa19f8u;f_9dc24(c);
r[3]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[3]>>28),t;t=y;int cc=((r[3]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14e8;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a19e4;}
L_a1a0c: r[9]=R32(r[13]+0x5d4u);
r[2]=r[3]-0x9u;
r[3]=r[13]+0x5c0u;
r[0]=r[3]+0xcu;
W32(r[13]+0x6cu,r[9]);
W32(r[13]+0x78u,r[2]);
r[14]=0xa1a28u;f_9dc24(c);
r[14]=R32(r[13]+0x6cu);
r[12]=0x1u;
r[0]=R32(r[14]);
W32(r[13]+0x5cu,r[0]);
{uint32_t sv=r[12],sn=r[0]&255;r[1]=(sn<32?sv<<sn:0);}
r[9]=~r[1];
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x34u,r[9]);
r[14]=R32(r[13]+0x34u);
r[2]=R32(r[1]+0x18u);
r[12]=R32(r[1]+0x24u);
r[9]=R32(r[1]);
r[3]=r[2]&r[14];
r[0]=r[12]&r[14];
W32(r[1]+0x24u,r[0]);
W32(r[1]+0x18u,r[3]);
r[0]=r[1];
r[14]=0xa1a74u;
calli(c,R32(r[9]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0x60u,r[2]);
if(Z){goto L_a1af4;}
r[12]=R32(r[13]+0x5cu);
r[9]=(r[12]<<4);
r[2]=r[9]-(r[12]<<2);
r[14]=r[2]+r[12];
r[2]=(r[14]<<2);
r[14]=R32(r[13]+0x24u);
r[1]=r[2]+r[14];
r[3]=r[12]+r[14];
r[9]=r[1]+0x1000u;
r[1]=r[3]+0x1000u;
r[12]=R8(r[1]+0xf9cu);
r[1]=r[2]+0x1f80u;
r[2]=r[1]+0x30u;
r[1]=r[14];
r[3]=(uint32_t)(int8_t)r[12];
r[12]=r[14]+r[2];
W32(r[9]+0xfd4u,r[3]);
W32(r[13]+0x38u,r[12]);
r[3]=R32(r[0]);
r[2]=r[14]+r[2];
r[14]=0xa1ad8u;
calli(c,R32(r[3]+0x28u));
r[1]=R32(r[13]+0x60u);
r[2]=R32(r[13]+0x38u);
r[0]=r[1];
r[12]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0xa1af4u;
calli(c,R32(r[12]+0x2cu));
L_a1af4: r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[2]=R32(r[3]+0x88u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1b24;}
r[1]=R32(r[13]+0x34u);
r[12]=r[1]&r[2];
{uint32_t x=r[12],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
W8(r[3]+0x86u,r[0]);
r[0]=R32(r[13]+0x24u);
W32(r[3]+0x88u,r[12]);
L_a1b24: r[14]=R32(r[13]+0x5cu);
r[2]=0x104100u;
r[12]=r[13]+0x500u;
r[9]=0x0u;
r[1]=(r[14]<<4);
r[3]=R16(r[2]);
r[2]=r[1]-(r[14]<<2);
W32(r[13]+0x574u,r[9]);
W32(r[13]+0x578u,r[9]);
W8(r[13]+0x57eu,r[9]);
W8(r[13]+0x57fu,r[9]);
W8(r[13]+0x580u,r[9]);
W16(r[12]+0x50u,r[9]);
r[9]=r[2]+r[14];
W16(r[12]+0x7cu,r[3]);
r[2]=r[13]+0x550u;
r[12]=(r[9]<<2);
r[3]=r[12]+0x1f80u;
r[14]=r[2];
r[1]=r[3]+0x30u;
r[9]=r[0]+r[1];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
r[9]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[14];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[3]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[3]);
goto L_a19d0;
L_a1bb0: r[9]=r[13]+0x5c0u;
r[0]=r[9]+0xcu;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1bc0u;f_9dcac(c);
L_a1bc0: r[12]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[12]>>28),t;t=y;int cc=((r[12]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14c0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(Z){goto L_a1c04;}
L_a1bd8: r[0]=r[13]+0x5c0u;
r[9]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x78u,r[9]);
r[14]=0xa1becu;f_9dc24(c);
r[12]=R32(r[13]+0x5ccu);
{uint32_t x=0,y=(r[12]>>28),t;t=y;int cc=((r[12]>>27)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a14c0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(!Z){goto L_a1bd8;}
L_a1c04: r[1]=R32(r[13]+0x5d4u);
r[0]=r[13]+0x5c0u;
r[12]=~0x0u;
r[0]=r[0]+0xcu;
W32(r[13]+0x68u,r[1]);
W32(r[13]+0x78u,r[12]);
r[14]=0xa1c20u;f_9dc24(c);
r[9]=R32(r[13]+0x68u);
r[3]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
r[9]=R32(r[13]+0x24u);
W32(r[13]+0x58u,r[3]);
r[14]=(r[3]<<4);
r[2]=r[14]-(r[3]<<2);
r[1]=r[2]+r[3];
r[3]=R32(r[13]+0x24u);
r[12]=(r[1]<<2);
r[0]=r[12]+0x1f80u;
r[2]=r[0]+0x30u;
r[14]=r[9]+r[2];
r[0]=r[3]+r[2];
r[1]=R32(r[13]+0x68u);
r[2]=0x3u;
W32(r[13]+0x30u,r[14]);
r[14]=0xa1c64u;f_a9e2c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1d00;}
r[14]=R32(r[13]+0x68u);
r[12]=R32(r[13]+0x30u);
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
r[1]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[1]);
r[14]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x54u);
r[12]=R32(r[13]+0x58u);
r[9]=R32(r[14]+0x18u);
r[2]=R32(r[14]);
{uint32_t sv=r[0],sn=r[12]&255;r[3]=r[9]|(sn<32?sv<<sn:0);}
r[0]=r[14];
W32(r[14]+0x18u,r[3]);
r[14]=0xa1cccu;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1bc0;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[1]=R32(r[2]);
r[14]=0xa1ce8u;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x68u);
r[3]=R32(r[0]);
r[14]=0xa1cfcu;
calli(c,R32(r[3]+0x28u));
goto L_a1bc0;
L_a1d00: r[14]=R32(r[13]+0x68u);
r[12]=R32(r[13]+0x30u);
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
r[0]=~0x0u;
r[12]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[12]);
r[12]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x54u);
r[1]=R32(r[13]+0x58u);
r[2]=R32(r[12]+0x18u);
r[14]=R32(r[12]);
{uint32_t sv=r[9],sn=r[1]&255;r[3]=r[2]|(sn<32?sv<<sn:0);}
r[9]=R32(r[14]+0xcu);
W32(r[12]+0x18u,r[3]);
W32(r[13]+0x78u,r[0]);
r[0]=r[12];
{uint32_t t=r[9];r[14]=0xa1d68u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1bc0;}
r[1]=R32(r[13]+0x24u);
r[0]=r[1];
r[2]=R32(r[1]);
r[14]=0xa1d84u;
calli(c,R32(r[2]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x68u);
r[3]=R32(r[0]);
r[14]=0xa1d98u;
calli(c,R32(r[3]+0x24u));
goto L_a1bc0;
L_a1d9c: r[0]=r[13]+0x5a0u;
r[9]=~0x0u;
r[0]=r[0]+0x8u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[9]);
r[14]=0xa1db4u;f_9dcac(c);
r[14]=r[13]+0x5a0u;
r[0]=r[14]+0x8u;
r[1]=0x5u;
r[14]=0xa1dc4u;f_9db74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[3]=R32(r[13]+0x24u);
r[1]=r[3]+0x1000u;
W32(r[13]+0x18u,r[1]);
r[12]=R32(r[1]+0xfacu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1490;}
r[12]=r[13]+0x5d0u;
r[0]=r[12]+0x8u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1df4u;f_9dcac(c);
r[0]=r[13]+0x5d0u;
r[0]=r[0]+0x8u;
r[1]=0x5u;
r[14]=0xa1e04u;f_9db74(c);
r[9]=R32(r[13]+0x18u);
r[14]=R32(r[9]+0xfa4u);
r[2]=R32(r[0]+0x40u);
W32(r[13]+0x50u,r[0]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1490;}
r[3]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x28u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2168;}
r[9]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x50u);
r[2]=0x48u;
r[14]=r[9]+0xf60u;
r[0]=r[14]+0x4u;
r[14]=0xa1e44u;h_memcpy(c);
r[2]=R32(r[13]+0x24u);
r[0]=~0x0u;
r[3]=R32(r[2]);
r[1]=R32(r[3]+0xcu);
W32(r[13]+0x78u,r[0]);
r[0]=r[2];
{uint32_t t=r[1];r[14]=0xa1e60u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[2]=R32(r[13]+0x24u);
r[0]=r[2];
r[1]=R32(r[2]);
r[14]=0xa1e7cu;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x50u);
r[12]=R32(r[0]);
r[14]=0xa1e90u;
calli(c,R32(r[12]+0x10u));
goto L_a1490;
L_a1e94: r[0]=r[13]+0x5f0u;
r[1]=R32(r[13]+0x20u);
r[14]=0xa1ea0u;f_9dcac(c);
r[1]=0x7u;
r[0]=r[13]+0x5f0u;
r[14]=0xa1eacu;f_9db74(c);
r[1]=R32(r[0]+0x4u);
r[5]=r[0];
r[3]=(r[1]<<4);
r[14]=r[3]-(r[1]<<2);
r[0]=r[14]+r[1];
r[1]=0x1fb0u;
r[9]=(r[0]<<2);
r[0]=R32(r[13]+0x24u);
r[4]=r[9]+r[1];
r[9]=r[0]+r[4];
r[4]=r[0]+0x2000u;
r[3]=R32(r[4]+0x80u);
r[12]=(r[3]<<4);
r[2]=r[12]-(r[3]<<2);
r[14]=r[2]+r[3];
r[12]=(r[14]<<2);
r[2]=r[12]+r[1];
r[3]=r[0]+r[2];
r[14]=r[3];
r[12]=r[9];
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
r[1]=R32(r[9]+0x10u);
W8(r[14]+0x10u,r[1]);
r[1]=R32(r[4]+0x80u);
r[0]=(r[1]<<4);
r[2]=r[0]-(r[1]<<2);
r[14]=r[2]+r[1];
r[0]=R32(r[5]+0x4u);
r[12]=(r[14]<<2);
r[14]=R32(r[13]+0x24u);
r[3]=r[12]+r[14];
r[9]=r[3]+0x1f00u;
W16(r[9]+0xdcu,r[1]);
W32(r[4]+0x80u,r[0]);
r[2]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[2]+0xf8cu);
W32(r[14]+0x18u,r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a200c;}
r[12]=r[14]+0x1fc0u;
r[2]=r[14]+0x1f80u;
r[1]=r[12]+0x14u;
r[2]=r[2]+0x18u;
r[12]=r[0];
goto L_a1fd0;
L_a1f88: r[14]=R32(r[13]+0x24u);
r[0]=0x1u;
W8(r[1]+0xau,r[0]);
r[9]=R32(r[14]+0x18u);
{uint32_t sv=r[0],sn=r[12]&255;r[3]=r[9]|(sn<32?sv<<sn:0);}
r[0]=r[14];
W32(r[14]+0x18u,r[3]);
L_a1fa4: r[9]=(uint32_t)(int8_t)R8(r[2]+0x4u);
r[14]=r[0]+0x1000u;
r[12]=r[12]+0x1u;
W32(r[1],r[9]);
r[3]=(uint32_t)(int8_t)R8(r[2]+0x8u);
r[2]=r[2]+0x1u;
W32(r[1]+0x4u,r[3]);
r[9]=R32(r[14]+0xf8cu);
r[1]=r[1]+0x34u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a200c;}
L_a1fd0: r[9]=R8(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1f88;}
r[0]=R32(r[13]+0x24u);
r[3]=r[0]+0x2000u;
r[14]=R32(r[3]+0x80u);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a1fa4;}
r[9]=r[0];
r[0]=R32(r[0]+0x18u);
r[3]=0x1u;
{uint32_t sv=r[3],sn=r[12]&255;r[14]=r[0]|(sn<32?sv<<sn:0);}
r[0]=r[9];
W32(r[9]+0x18u,r[14]);
goto L_a1fa4;
L_a200c: r[9]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x24u);
r[12]=~0x0u;
r[14]=r[9]+0x1000u;
r[3]=R32(r[14]+0xfacu);
r[0]=R32(r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){W32(r[14]+0xfacu,r[3]);}
r[1]=R32(r[0]+0xcu);
W32(r[13]+0x78u,r[12]);
r[0]=R32(r[13]+0x24u);
{uint32_t t=r[1];r[14]=0xa2040u;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a209c;}
r[12]=R32(r[13]+0x24u);
r[0]=r[12];
r[9]=R32(r[12]);
r[14]=0xa205cu;
calli(c,R32(r[9]+0xcu));
r[2]=0x1u;
r[1]=R32(r[13]+0x24u);
r[3]=R32(r[0]);
r[14]=0xa2070u;
calli(c,R32(r[3]+0x8u));
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[1]=R32(r[14]);
r[14]=0xa2084u;
calli(c,R32(r[1]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=r[1]+0x1f40u;
r[2]=r[2]+0x24u;
r[12]=R32(r[0]);
r[14]=0xa209cu;
calli(c,R32(r[12]+0xcu));
L_a209c: r[2]=R32(r[13]+0x24u);
r[0]=0x1u;
r[1]=r[2]+0x2000u;
W8(r[1]+0x84u,r[0]);
goto L_a1490;
L_a20b0: r[12]=r[13]+0x5e0u;
r[1]=~0x0u;
r[0]=r[12]+0x4u;
W32(r[13]+0x78u,r[1]);
r[1]=R32(r[13]+0x20u);
r[14]=0xa20c8u;f_9dcac(c);
r[9]=r[13]+0x5e0u;
r[0]=r[9]+0x4u;
r[1]=0x7u;
r[14]=0xa20d8u;f_9db74(c);
r[14]=R32(r[13]+0x24u);
r[3]=R32(r[14]);
W32(r[13]+0x64u,r[0]);
r[0]=r[14];
r[14]=0xa20f0u;
calli(c,R32(r[3]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a2120;}
r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[2]=R32(r[14]);
r[14]=0xa210cu;
calli(c,R32(r[2]+0xcu));
r[1]=R32(r[13]+0x24u);
r[2]=0x1u;
r[3]=R32(r[0]);
r[14]=0xa2120u;
calli(c,R32(r[3]+0x8u));
L_a2120: r[2]=R32(r[13]+0x64u);
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x1cu);
r[9]=0x1u;
r[3]=R32(r[2]);
r[0]=r[12]+0x2000u;
W32(r[1]+0xfa4u,r[3]);
W8(r[0]+0x84u,r[9]);
goto L_a1490;
L_a2144: r[12]=R32(r[13]+0x40u);
r[1]=R32(r[13]+0x24u);
r[0]=R32(r[12]);
W32(r[1]+0x20u,r[0]);
goto L_a1314;
L_a2168: r[14]=R32(r[13]+0x24u);
r[0]=r[14];
r[2]=R32(r[14]);
r[14]=0xa217cu;
calli(c,R32(r[2]+0xcu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a1490;}
r[0]=R32(r[13]+0x24u);
r[12]=R32(r[0]);
r[14]=0xa2194u;
calli(c,R32(r[12]+0xcu));
r[1]=R32(r[13]+0x24u);
r[9]=R32(r[0]);
r[14]=0xa21a4u;
calli(c,R32(r[9]+0x20u));
goto L_a1490;
}
