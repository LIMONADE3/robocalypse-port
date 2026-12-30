#include "funcs.h"
void f_e9158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x112218u;
return;
}
void f_e9164(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
W32(r[13],r[0]);
r[0]=0xfb9ecu;
r[1]=0xfb7a8u;
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xe9190u;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e91a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[3]=0xfb9ecu;
r[1]=0xfb8fcu;
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x4u;
r[4]=R32(r[3]);
r[1]=R32(r[1]);
W32(r[13]+0x8u,r[4]);
r[14]=0xe91ccu;h_objc_msgSendSuper2(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_e920c;}
W32(r[13]+0x8u,r[4]);
r[4]=0xfb884u;
r[2]=0x0u;
W32(r[13],r[2]);
r[2]=0x1u;
r[1]=R32(r[4]);
r[0]=r[13]+0x4u;
r[3]=r[2];
W32(r[13]+0x4u,r[5]);
r[14]=0xe91fcu;h_objc_msgSendSuper2(c);
r[0]=0xfc3a0u;
r[4]=R32(r[0]);
r[14]=0xe9208u;f_aebb8(c);
W32(r[5]+r[4],r[0]);
L_e920c: r[0]=r[5];
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e9228(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
c->v.u[2]=r[2];
c->v.u[0]=r[3];
r[9]=0xfc3a0u;
r[4]=r[0];
c->v.u[1]=f2sz(c->v.s[2]);
c->v.u[15]=f2sz(c->v.s[0]);
r[1]=R32(r[9]);
r[3]=r[4];
r[0]=R32(r[0]+r[1]);
r[1]=c->v.u[1];
r[2]=c->v.u[15];
r[14]=0xe9260u;f_e8e7c(c);
r[0]=0xfc39cu;
r[2]=0x0u;
r[3]=R32(r[0]);
W32(r[4]+r[3],r[2]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e927c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfc3a0u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[14]=0xe9294u;f_e8f54(c);
r[0]=0x112218u;
r[14]=0xe929cu;f_e9a0c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e92a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfc3a0u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[14]=0xe92c0u;f_e90a8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e92c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfc3a0u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[14]=0xe92e0u;f_e8e14(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e92e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf2744u;
r[14]=0xe92fcu;f_e9124(c);
r[0]=0xfc39cu;
r[2]=0x0u;
r[3]=R32(r[0]);
r[0]=0x112218u;
W32(r[4]+r[3],r[2]);
r[14]=0xe9314u;f_e9ac4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e9324(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2];
if(Z){goto L_e9374;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9364;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9358;}
r[0]=0x112218u;
r[1]=0x3u;
r[14]=0xe9354u;f_e9984(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_e9358: r[0]=0x112218u;
r[14]=0xe9360u;f_e9984(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_e9364: r[0]=0x112218u;
r[1]=0x0u;
r[14]=0xe9370u;f_e9984(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_e9374: r[0]=0x112218u;
r[1]=0x1u;
r[14]=0xe9380u;f_e9984(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e9388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfc3a0u;
r[3]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[14]=0xe93a0u;f_e8e20(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e93a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x112218u;
r[14]=0xe93bcu;f_e9ac4(c);
r[0]=0xfc3a0u;
r[3]=R32(r[0]);
r[0]=R32(r[4]+r[3]);
r[14]=0xe93ccu;f_e8e38(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e93d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x80u;
r[1]=0xfc39cu;
W32(r[13]+0x4u,r[0]);
r[10]=r[2];
r[3]=R32(r[1]);
r[3]=R32(r[0]+r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9410;}
L_e9404: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e9410: r[2]=0xfb8f8u;
r[0]=r[3]+0x10u;
W32(r[13]+0x58u,r[3]);
W32(r[13]+0x5cu,r[3]);
r[1]=R32(r[2]);
W32(r[13]+0x60u,r[3]);
W32(r[13]+0x64u,r[3]);
W32(r[13]+0x68u,r[3]);
W32(r[13]+0x6cu,r[3]);
W32(r[13]+0x70u,r[3]);
W32(r[13]+0x74u,r[3]);
W32(r[13],r[0]);
r[2]=r[13]+0x58u;
r[0]=r[10];
r[3]=r[13]+0x18u;
W32(r[13]+0x8u,r[1]);
r[14]=0xe9454u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9654;}
r[5]=R32(r[13]+0x60u);
r[4]=0xfb864u;
r[1]=r[0];
W32(r[13]+0xcu,r[0]);
r[8]=R32(r[5]);
r[11]=R32(r[4]);
r[2]=r[8];
L_e9478: r[9]=r[1]-0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[5]=t;}
r[6]=0x0u;
if(Z){goto L_e954c;}
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9498;}
r[0]=r[10];
r[14]=0xe9498u;h_objc_enumerationMutation(c);
L_e9498: r[3]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[3]+(r[6]<<2));
r[0]=r[4];
r[14]=0xe94acu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[1]=R32(r[13]+0xcu);
r[6]=r[6]+0x1u;
{uint32_t x=r[1],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e96cc;}
r[4]=R32(r[13]+0x60u);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[4]);
if(Z){goto L_e954c;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9514;}
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e94ec;}
r[0]=r[10];
r[14]=0xe94ecu;h_objc_enumerationMutation(c);
L_e94ec: r[0]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[0]+(r[6]<<2));
r[0]=r[4];
r[14]=0xe9500u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[9]=R32(r[13]+0x60u);
r[6]=r[6]+0x1u;
r[2]=R32(r[9]);
L_e9514: {uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9524;}
r[0]=r[10];
r[14]=0xe9524u;h_objc_enumerationMutation(c);
L_e9524: r[2]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[2]+(r[6]<<2));
r[0]=r[4];
r[14]=0xe9538u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[12]=R32(r[13]+0x60u);
r[6]=r[6]+0x1u;
r[2]=R32(r[12]);
L_e954c: {uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e955c;}
L_e9554: r[0]=r[10];
r[14]=0xe955cu;h_objc_enumerationMutation(c);
L_e955c: r[12]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[12]+(r[6]<<2));
r[0]=r[4];
r[14]=0xe9570u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[0]=R32(r[13]+0xcu);
r[5]=r[6]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e96cc;}
r[3]=R32(r[13]+0x60u);
r[14]=R32(r[3]);
{uint32_t x=r[8],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e95a0;}
r[0]=r[10];
r[14]=0xe95a0u;h_objc_enumerationMutation(c);
L_e95a0: r[1]=R32(r[13]+0x5cu);
r[4]=R32(r[1]+(r[5]<<2));
r[1]=r[11];
r[0]=r[4];
r[14]=0xe95b4u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[9]=R32(r[13]+0x60u);
r[4]=r[5]+0x1u;
r[0]=R32(r[9]);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e95d8;}
r[0]=r[10];
r[14]=0xe95d8u;h_objc_enumerationMutation(c);
L_e95d8: r[2]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[2]+(r[4]<<2));
r[0]=r[4];
r[14]=0xe95ecu;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[14]=R32(r[13]+0x60u);
r[4]=r[6]+0x3u;
r[12]=R32(r[14]);
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9610;}
r[0]=r[10];
r[14]=0xe9610u;h_objc_enumerationMutation(c);
L_e9610: r[3]=R32(r[13]+0x5cu);
r[1]=r[11];
r[4]=R32(r[3]+(r[4]<<2));
r[0]=r[4];
r[14]=0xe9624u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9644;}
r[4]=R32(r[13]+0x60u);
r[6]=r[6]+0x4u;
r[2]=R32(r[4]);
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e9554;}
goto L_e955c;
L_e9644: r[1]=0xfc39cu;
r[3]=R32(r[13]+0x4u);
r[14]=R32(r[1]);
W32(r[3]+r[14],r[4]);
L_e9654: r[14]=0xfc39cu;
r[12]=R32(r[13]+0x4u);
r[2]=0xfb8f4u;
r[0]=r[13]+0x10u;
r[9]=R32(r[14]);
r[3]=R32(r[13]+0x4u);
r[2]=R32(r[2]);
r[1]=R32(r[12]+r[9]);
r[14]=0xe9678u;h_objc_msgSend_stret(c);
r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=R32(r[13]+0x4u);
r[9]=0xfb8f0u;
c->v.u[2]=r[3];
c->v.u[0]=r[2];
r[3]=0xfc39cu;
r[1]=R32(r[9]);
c->v.u[1]=f2sz(c->v.s[2]);
c->v.u[15]=f2sz(c->v.s[0]);
r[12]=R32(r[3]);
r[0]=R32(r[14]+r[12]);
W32(r[13]+124u+0,c->v.u[1]);
W32(r[13]+120u+0,c->v.u[15]);
r[14]=0xe96b4u;h_objc_msgSend(c);
r[2]=r[0];
r[3]=r[1];
r[0]=0x112218u;
r[1]=r[13]+0x78u;
r[14]=0xe96c8u;f_e9a68(c);
goto L_e9404;
L_e96cc: r[2]=0x10u;
W32(r[13],r[2]);
r[0]=r[10];
r[1]=R32(r[13]+0x8u);
r[2]=r[13]+0x58u;
r[3]=r[13]+0x18u;
r[14]=0xe96e8u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9654;}
r[6]=R32(r[13]+0x60u);
r[1]=r[0];
W32(r[13]+0xcu,r[0]);
r[2]=R32(r[6]);
goto L_e9478;
}
void f_e971c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[5]=0xfc39cu;
r[4]=r[0];
r[6]=r[3];
r[0]=R32(r[5]);
r[0]=R32(r[4]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9758;}
r[1]=0xfb864u;
r[1]=R32(r[1]);
r[14]=0xe9750u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9760;}
L_e9758: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e9760: r[3]=R32(r[5]);
r[2]=0xfb8ecu;
r[0]=r[13];
r[1]=R32(r[4]+r[3]);
r[2]=R32(r[2]);
r[3]=r[4];
r[14]=0xe977cu;h_objc_msgSend_stret(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[9]=0xfb8f0u;
r[0]=r[6];
c->v.u[2]=r[3];
c->v.u[0]=r[2];
r[1]=R32(r[9]);
c->v.u[1]=f2sz(c->v.s[2]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[13]+12u+0,c->v.u[1]);
W32(r[13]+8u+0,c->v.u[15]);
r[14]=0xe97a8u;h_objc_msgSend(c);
r[2]=r[0];
r[3]=r[1];
r[0]=0x112218u;
r[1]=r[13]+0x8u;
r[14]=0xe97bcu;f_e9928(c);
r[3]=R32(r[5]);
r[2]=0xfb8e8u;
r[0]=R32(r[4]+r[3]);
r[1]=R32(r[2]);
r[14]=0xe97d0u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e97e8;}
L_e97d8: r[9]=R32(r[5]);
r[12]=0x0u;
W32(r[4]+r[9],r[12]);
goto L_e9758;
L_e97e8: r[0]=0xfc3a0u;
r[1]=R32(r[0]);
r[0]=R32(r[4]+r[1]);
r[1]=r[13]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=0xe9800u;f_e902c(c);
goto L_e97d8;
}
void f_e9820(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x1cu;
r[8]=0xfc39cu;
r[4]=r[0];
r[0]=R32(r[8]);
r[0]=R32(r[4]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e985c;}
r[1]=0xfb864u;
r[1]=R32(r[1]);
r[14]=0xe9854u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9868;}
L_e985c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e9868: r[6]=R32(r[8]);
r[5]=0xfb8f4u;
r[0]=r[13]+0x4u;
r[3]=r[4];
r[1]=R32(r[4]+r[6]);
r[2]=R32(r[5]);
r[14]=0xe9884u;h_objc_msgSend_stret(c);
r[3]=R32(r[8]);
r[2]=0xfb8ecu;
r[0]=r[13]+0x4u;
{uint32_t t=r[13]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
r[1]=R32(r[4]+r[3]);
r[2]=R32(r[2]);
r[3]=r[4];
r[14]=0xe98a4u;h_objc_msgSend_stret(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
c->v.u[1]=r[5];
c->v.u[0]=r[6];
c->v.u[5]=r[3];
c->v.u[12]=r[2];
c->v.u[14]=f2sz(c->v.s[1]);
c->v.u[13]=f2sz(c->v.s[0]);
c->v.s[4]=c->v.s[0]-c->v.s[5];
c->v.s[2]=c->v.s[1]-c->v.s[12];
r[3]=R32(r[8]);
r[2]=0xfb8f0u;
r[0]=R32(r[4]+r[3]);
r[1]=R32(r[2]);
c->v.u[3]=f2sz(c->v.s[4]);
c->v.u[15]=f2sz(c->v.s[2]);
W32(r[13]+12u+0,c->v.u[14]);
W32(r[13]+16u+0,c->v.u[13]);
W32(r[13]+24u+0,c->v.u[3]);
W32(r[13]+20u+0,c->v.u[15]);
r[14]=0xe98f4u;h_objc_msgSend(c);
r[2]=r[13]+0xcu;
W32(r[13],r[1]);
r[3]=r[0];
r[1]=r[13]+0x14u;
r[0]=0x112218u;
r[14]=0xe990cu;f_e9b14(c);
goto L_e985c;
}
void f_e9928(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x10u);
r[5]=r[1];
r[1]=r[2];
r[2]=r[3];
r[12]=R32(r[0]);
r[14]=0xe9954u;
calli(c,R32(r[12]+0x8u));
r[0]=R32(r[4]+0x14u);
{uint32_t t=r[5];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=0x1u;
r[9]=R32(r[0]);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[3]);
W32(r[13]+0x8u,r[2]);
r[12]=R32(r[9]);
r[1]=r[13];
{uint32_t t=r[12];r[14]=0xe997cu;calli(c,t);}
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e9984(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0xcu,r[3]);
W32(r[0]+0x8u,r[1]);
return;
}
void o_e9994(CPU*);
void g_e9994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x18u);
r[3]=R32(r[0]);
r[14]=0xe99b0u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=R8(r[4]+0x4u);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e9994(CPU*c){o_e9994(c);}
void o_e99c0(CPU*);
void g_e99c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x18u);
r[3]=R32(r[0]);
r[14]=0xe99dcu;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e99ec;}
r[0]=R32(r[4]+0x8u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_e99ec: r[0]=R32(r[4]+0x18u);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x4u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_e99c0(CPU*c){o_e99c0(c);}
void f_e9a00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0xcu,r[3]);
return;
}
void f_e9a0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R8(r[0]+0xcu);
r[3]=0x0u;
W8(r[0]+0x4u,r[1]);
W8(r[0]+0xcu,r[3]);
return;
}
void f_e9a20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x112238u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[3];}
W32(r[0]+0x10u,r[1]);
return;
}
void f_e9a38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x11223cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[3];}
W32(r[0]+0x14u,r[1]);
return;
}
void f_e9a50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x112240u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[3];}
W32(r[0]+0x18u,r[1]);
return;
}
void f_e9a68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=r[0];
r[0]=R32(r[0]+0x14u);
r[4]=r[2];
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=R32(r[0]);
r[9]=0x0u;
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
r[12]=R32(r[14]);
r[1]=r[13];
W32(r[13],r[9]);
r[5]=r[3];
{uint32_t t=r[12];r[14]=0xe9aa4u;calli(c,t);}
r[0]=R32(r[6]+0x10u);
r[1]=r[4];
r[2]=r[5];
r[3]=R32(r[0]);
r[14]=0xe9abcu;
calli(c,R32(r[3]+0x0u));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e9ac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x14u);
r[9]=0x3u;
r[1]=r[9]-0x3u;
W32(r[13]+0x8u,r[1]);
r[12]=R32(r[0]);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[9]);
r[1]=r[13];
r[2]=R32(r[12]);
{uint32_t t=r[2];r[14]=0xe9afcu;calli(c,t);}
r[0]=R32(r[4]+0x10u);
r[3]=R32(r[0]);
r[14]=0xe9b0cu;
calli(c,R32(r[3]+0xcu));
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e9b14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x14u);
r[5]=r[1];
r[1]=R32(r[2]+0x4u);
r[2]=R32(r[2]);
r[14]=R32(r[0]);
W32(r[13]+0x1cu,r[3]);
r[3]=0x2u;
W32(r[13],r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
r[1]=r[13];
r[9]=R32(r[14]);
{uint32_t t=r[9];r[14]=0xe9b5cu;calli(c,t);}
r[0]=R32(r[4]+0x10u);
r[1]=r[5];
r[2]=r[13]+0x1cu;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[0]);
r[14]=0xe9b78u;
calli(c,R32(r[12]+0x4u));
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
r[13]=r[13]+0x4u;
return;
}
void f_e9b88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9b8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9b90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9b94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9b98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_e9ba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x3u;
return;
}
void f_e9c20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xf29acu;
r[14]=0xe9c30u;f_e9124(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e9c38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf29e8u;
r[14]=0xe9c4cu;f_e9124(c);
r[0]=0xfc494u;
r[2]=0xfb900u;
r[3]=R32(r[0]);
r[1]=R32(r[2]);
r[0]=R32(r[4]+r[3]);
r[14]=0xe9c64u;h_objc_msgSend(c);
r[1]=0xfb7acu;
r[0]=r[4];
r[1]=R32(r[1]);
r[14]=0xe9c74u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e9c88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=0xf2a28u;
r[14]=0xe9c9cu;f_e9124(c);
r[12]=0xfb914u;
r[0]=0xfb9bcu;
r[4]=0xfb908u;
r[1]=R32(r[12]);
r[0]=R32(r[0]);
r[14]=0xe9cb4u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[4]=0xfc494u;
r[14]=0xe9cc0u;h_objc_msgSend(c);
r[2]=0xfb904u;
r[9]=R32(r[4]);
r[1]=R32(r[2]);
r[0]=R32(r[5]+r[9]);
r[14]=0xe9cd4u;h_objc_msgSend(c);
r[3]=R32(r[4]);
r[1]=0xfb810u;
r[0]=R32(r[5]+r[3]);
r[1]=R32(r[1]);
r[14]=0xe9ce8u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e9d08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=0xf2a60u;
r[14]=0xe9d1cu;f_e9124(c);
r[12]=0xfb914u;
r[0]=0xfb9bcu;
r[4]=0xfb910u;
r[1]=R32(r[12]);
r[0]=R32(r[0]);
r[14]=0xe9d34u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[4]=0xfc494u;
r[14]=0xe9d40u;h_objc_msgSend(c);
r[2]=0xfb80cu;
r[9]=R32(r[4]);
r[1]=R32(r[2]);
r[0]=R32(r[5]+r[9]);
r[14]=0xe9d54u;h_objc_msgSend(c);
r[3]=R32(r[4]);
r[1]=0xfb90cu;
r[0]=R32(r[5]+r[3]);
r[1]=R32(r[1]);
r[14]=0xe9d68u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e9d88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=0xf2aacu;
r[14]=0xe9da0u;f_e9124(c);
r[12]=0xfc498u;
r[8]=0xfc490u;
r[1]=0xfb8d0u;
r[14]=0xfb88cu;
r[9]=R32(r[12]);
r[6]=R32(r[8]);
r[1]=R32(r[1]);
r[0]=R32(r[4]+r[9]);
r[5]=R32(r[4]+r[6]);
r[6]=R32(r[14]);
r[14]=0xe9dccu;h_objc_msgSend(c);
r[1]=r[6];
r[2]=r[0];
r[0]=r[5];
r[14]=0xe9ddcu;h_objc_msgSend(c);
r[0]=0xfc494u;
r[3]=R32(r[8]);
r[1]=r[6];
r[2]=R32(r[0]);
r[0]=R32(r[4]+r[3]);
r[2]=R32(r[4]+r[2]);
r[14]=0xe9df8u;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e9e18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=0xfc498u;
r[1]=0xfb7acu;
r[5]=r[0];
r[3]=R32(r[4]);
r[4]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[1]=r[4];
r[14]=0xe9e44u;h_objc_msgSend(c);
r[14]=0xfc494u;
r[1]=r[4];
r[12]=R32(r[14]);
r[0]=R32(r[5]+r[12]);
r[14]=0xe9e58u;h_objc_msgSend(c);
r[9]=0xfc490u;
r[1]=r[4];
r[2]=R32(r[9]);
r[0]=R32(r[5]+r[2]);
r[14]=0xe9e6cu;h_objc_msgSend(c);
r[0]=0xfb9f0u;
r[1]=0xfb7a8u;
W32(r[13],r[5]);
r[3]=R32(r[0]);
r[1]=R32(r[1]);
r[0]=r[13];
W32(r[13]+0x4u,r[3]);
r[14]=0xe9e8cu;h_objc_msgSendSuper2(c);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e9eac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xfc6ccu;
r[1]=0xfb918u;
r[3]=R32(r[9]);
r[1]=R32(r[1]);
r[0]=R32(r[0]+r[3]);
r[14]=0xe9eccu;h_objc_msgSend(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e9edc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=0xfb914u;
r[4]=0xfb9c0u;
r[6]=r[1];
r[10]=r[0];
r[1]=R32(r[3]);
r[0]=R32(r[4]);
r[14]=0xe9f08u;h_objc_msgSend(c);
r[2]=0xfb924u;
r[1]=R32(r[2]);
r[14]=0xe9f14u;h_objc_msgSend(c);
r[1]=0xfb7a0u;
r[4]=R32(r[1]);
r[1]=r[4];
r[8]=r[0];
r[14]=0xe9f28u;h_objc_msgSend(c);
r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e9f94;}
r[2]=0xfb920u;
r[4]=0x0u;
r[5]=r[6]-0x4u;
r[3]=r[5];
r[1]=R32(r[2]);
r[0]=r[8];
r[2]=r[4];
r[14]=0xe9f54u;h_objc_msgSend(c);
r[1]=0xfb91cu;
r[12]=r[6]-0x3u;
r[14]=0x8c000100u;
r[11]=r[6]-0x4u;
r[1]=R32(r[1]);
r[2]=r[10];
r[3]=(r[12]<<2);
W32(r[13],r[14]);
r[14]=0xe9f78u;h_objc_msgSend(c);
r[9]=(r[11]<<2);
r[0]=r[9]+r[10];
r[1]=0xf6360u;
r[14]=0xe9f88u;h_wcscpy(c);
L_e9f88: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e9f94: r[1]=r[4];
r[0]=r[8];
r[14]=0xe9fa0u;h_objc_msgSend(c);
r[9]=0xfb91cu;
r[2]=r[10];
r[1]=R32(r[9]);
r[3]=r[0]+0x1u;
r[0]=0x8c000100u;
r[3]=(r[3]<<2);
W32(r[13],r[0]);
r[0]=r[8];
r[14]=0xe9fc4u;h_objc_msgSend(c);
goto L_e9f88;
}
void f_e9fe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf6fc0u;
r[3]=0xea210u;
W32(r[13]+0x4u,r[2]);
r[2]=R32(r[9]);
W32(r[13]+0x44u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0xea034u;h__Unwind_SjLj_Register(c);
r[12]=0xf7574u;
r[14]=R32(r[13]+0x8u);
r[1]=0x0u;
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[12]);
W32(r[14],r[1]);
r[2]=R32(r[9]);
W32(r[13]+0x10u,r[2]);
r[14]=0xea058u;h_wcslen(c);
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[1]=R32(r[13]+0xcu);
r[2]=(r[0]<<2);
r[0]=0xf75fcu;
r[3]=R32(r[0]);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[3]);
r[14]=0xea07cu;h_CFDataCreateWithBytesNoCopy(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x6cu,r[0]);
if(Z){goto L_ea138;}
r[12]=0x3u;
W32(r[13]+0x2cu,r[12]);
r[0]=R32(r[13]+0x10u);
r[2]=0x1c000100u;
r[14]=0xea09cu;h_CFStringCreateFromExternalRepresentation(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[0]);
if(Z){goto L_ea0e0;}
r[14]=0x2u;
W32(r[13]+0x2cu,r[14]);
r[14]=0xea0b4u;h_CFBundleGetMainBundle(c);
r[1]=R32(r[13]+0x68u);
r[14]=0xea0bcu;h_CFBundleGetValueForInfoDictionaryKey(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x1cu,r[1]);
if(Z){goto L_ea0e0;}
r[14]=0xea0ccu;h_CFGetTypeID(c);
W32(r[13]+0x18u,r[0]);
r[14]=0xea0d4u;h_CFStringGetTypeID(c);
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea140;}
L_ea0e0: r[3]=0x0u;
W32(r[13]+0x14u,r[3]);
L_ea0e8: r[0]=R32(r[13]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea100;}
r[1]=0x3u;
W32(r[13]+0x2cu,r[1]);
r[14]=0xea100u;h_CFRelease(c);
L_ea100: r[0]=R32(r[13]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea118;}
r[2]=~0x0u;
W32(r[13]+0x2cu,r[2]);
r[14]=0xea118u;h_CFRelease(c);
L_ea118: r[0]=r[13]+0x28u;
r[14]=0xea120u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x14u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ea138: W32(r[13]+0x14u,r[1]);
goto L_ea100;
L_ea140: r[0]=R32(r[13]+0x1cu);
r[9]=0x2u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x20u,r[0]);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x10u);
r[2]=0x1c000100u;
r[3]=r[9]+0x3du;
r[14]=0xea164u;h_CFStringCreateExternalRepresentation(c);
W32(r[13]+0x64u,r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea208;}
r[0]=0x1u;
W32(r[13]+0x2cu,r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xea180u;h_CFStringGetLength(c);
r[14]=R32(r[13]+0x4u);
W32(r[13]+0x60u,r[0]);
r[2]=0x1u;
r[12]=r[14]-0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x60u;}
if((N==V)){r[3]=r[13]+0x5cu;}
W32(r[13]+0x5cu,r[12]);
r[9]=R32(r[3]);
r[0]=R32(r[13]+0x64u);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x24u,r[9]);
r[14]=0xea1b4u;h_CFDataGetBytePtr(c);
r[12]=R32(r[13]+0x24u);
r[1]=r[0];
r[0]=R32(r[13]+0x8u);
r[2]=(r[12]<<2);
r[14]=0xea1c8u;h_memcpy(c);
r[1]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x60u);
r[9]=0x0u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
W32(r[2]+(r[1]<<2),r[9]);
W32(r[13]+0x14u,r[3]);
L_ea1ec: r[0]=R32(r[13]+0x64u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea0e8;}
r[14]=0x2u;
W32(r[13]+0x2cu,r[14]);
r[14]=0xea204u;h_CFRelease(c);
goto L_ea0e8;
L_ea208: W32(r[13]+0x14u,r[0]);
goto L_ea1ec;
}
void f_ea210(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x2cu);
r[4]=R32(r[13]+0x30u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_ea244;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea25c;}
r[0]=R32(r[13]+0x64u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea244;}
r[5]=0x0u;
W32(r[13]+0x2cu,r[5]);
r[14]=0xea244u;h_CFRelease(c);
L_ea244: r[0]=R32(r[13]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea25c;}
r[6]=0x0u;
W32(r[13]+0x2cu,r[6]);
r[14]=0xea25cu;h_CFRelease(c);
L_ea25c: r[0]=R32(r[13]+0x6cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea274;}
r[8]=0x0u;
W32(r[13]+0x2cu,r[8]);
r[14]=0xea274u;h_CFRelease(c);
L_ea274: r[10]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x2cu,r[10]);
r[14]=0xea284u;h__Unwind_SjLj_Resume(c);return;
}
void f_ea29c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x98u;
r[12]=0xf749cu;
W32(r[13]+0x10u,r[1]);
r[2]=0xf6fcau;
r[1]=0xea3f8u;
r[9]=R32(r[12]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xea2e4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x10u);
r[3]=0x0u;
r[0]=r[13]+0x55u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[0]);
W8(r[13]+0x55u,r[3]);
W8(r[13]+0x54u,r[3]);
if(!Z){r[0]=r[1];}
if(Z){goto L_ea394;}
L_ea308: r[12]=0x11228cu;
r[1]=0x11228cu;
r[3]=0x1u;
r[2]=R32(r[12]);
W32(r[13]+0x18u,r[2]);
r[9]=R32(r[2]);
W32(r[1],r[9]);
W32(r[13]+0x20u,r[3]);
r[14]=0xea32cu;f_d6f90(c);
r[1]=0xf1250u;
r[14]=0xea334u;h_fopen(c);
r[14]=R32(r[13]+0x18u);
r[3]=0x11228cu;
r[12]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x18u);
W32(r[14]+0xcu,r[0]);
W32(r[14]+0x4u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x18u);
r[2]=0xfb3bcu;
r[9]=0x0u;
W32(r[13]+0x90u,r[3]);
W32(r[13]+0x88u,r[3]);
W32(r[13]+0x8cu,r[9]);
{uint32_t t=r[0];W32(t+0,r[3]);W32(t+4,r[14]);}
r[0]=r[13]+0x1cu;
W32(r[12]+0x8u,r[9]);
W32(r[1],r[2]);
r[14]=0xea37cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x14u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ea394: r[0]=r[1];
r[14]=0xea39cu;h_time(c);
r[14]=r[0];
r[0]=r[13]+0x98u;
{uint32_t ea=r[0]-0x4u;W32(ea,r[14]);r[0]=ea;}
r[14]=0xea3acu;h_localtime(c);
r[12]=R32(r[0]+0xcu);
r[3]=R32(r[0]+0x14u);
r[14]=R32(r[0]+0x10u);
W32(r[13],r[12]);
r[9]=R32(r[0]+0x8u);
W32(r[13]+0x4u,r[9]);
r[2]=R32(r[0]+0x4u);
W32(r[13]+0x8u,r[2]);
r[1]=R32(r[0]);
r[0]=~0x0u;
W32(r[13]+0x20u,r[0]);
W32(r[13]+0xcu,r[1]);
r[0]=r[13]+0x50u;
r[2]=r[3]-0x64u;
r[1]=0xf3100u;
r[3]=r[14]+0x1u;
r[14]=0xea3f0u;f_ea424(c);
r[0]=r[13]+0x55u;
goto L_ea308;
}
void f_ea3f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0xea408u;h__Unwind_SjLj_Resume(c);return;
}
void f_ea424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[1]);W32(t+4,r[2]);W32(t+8,r[3]);r[13]-=12;}
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x10u;
r[3]=r[13]+0x20u;
r[1]=R32(r[0]);
r[2]=r[0]+0x37u;
r[4]=r[0];
W32(r[13]+0xcu,r[3]);
W32(r[13],r[3]);
r[0]=r[13]+0x4u;
r[3]=R32(r[13]+0x1cu);
r[14]=0xea458u;f_eb644(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4],r[2]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
r[13]=r[13]+0xcu;
return;
}
void f_ea470(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xea480u;h_fflush(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea484(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf3068u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea4acu;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea4bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf3078u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea4e4u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea4f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
c->v.u[13]=r[2];
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
W32(r[13],r[1]);
c->v.d[7]=c->v.s[13];
r[0]=r[3];
r[1]=0xf3088u;
r[2]=r[12];
r[3]=0xf1becu;
W32(r[13]+4u+0,c->v.u[14]);W32(r[13]+4u+4,c->v.u[15]);
r[14]=0xea528u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf3094u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea560u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea570(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf30a4u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea598u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea5a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf30b4u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea5d0u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea5e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf30c0u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea608u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
r[2]=(uint32_t)(uint16_t)r[2];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf30b4u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea644u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea654(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
{uint32_t t=r[0]+4;r[3]=R32(t+0);r[12]=R32(t+4);}
r[2]=(uint32_t)(int16_t)r[2];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=r[3];
r[1]=0xf30c0u;
r[2]=r[12];
r[3]=0xf1becu;
r[14]=0xea680u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea690(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[3]=0xf30d4u;
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[2]=0xf30ccu;
{uint32_t t=r[0]+4;r[12]=R32(t+0);r[14]=R32(t+4);}
if(!Z){r[3]=r[2];}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[12];
r[1]=0xf30dcu;
r[2]=r[14];
r[3]=0xf1becu;
r[14]=0xea6c8u;h_fprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea6e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0x8u);
r[1]=0xf30e8u;
r[3]=0xf1becu;
r[2]=r[2]-0x2u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[2]);
if((N!=V)){r[2]=0x0u;}
if((N!=V)){W32(r[0]+0x8u,r[2]);}
r[0]=R32(r[0]+0x4u);
r[14]=0xea710u;h_fprintf(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea71c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[5]=0xf1becu;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[2]=R32(r[4]+0x8u);
W32(r[13],r[1]);
r[3]=r[5];
r[1]=0xf30f0u;
r[14]=0xea748u;h_fprintf(c);
r[3]=r[5];
r[0]=R32(r[4]+0x4u);
r[1]=0xf30f8u;
r[2]=R32(r[4]+0x8u);
r[14]=0xea75cu;h_fprintf(c);
r[0]=R32(r[4]+0x8u);
r[3]=r[0]+0x2u;
W32(r[4]+0x8u,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ea77c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb444u;
W32(r[0],r[3]);
r[14]=0xea790u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ea798(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb444u;
W32(r[0],r[3]);
return;
}
void f_ea7a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[14]=0xf749cu;
r[9]=0xf6fd0u;
r[1]=0xea830u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xea7ecu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb400u;
r[3]=0x1u;
W32(r[2],r[0]);
r[0]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[3]);
r[14]=0xea808u;h_fflush(c);
r[2]=R32(r[13]);
r[3]=0xfb444u;
r[0]=r[13]+0x4u;
W32(r[2],r[3]);
r[14]=0xea81cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ea830(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=0xfb444u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0xea84cu;h__Unwind_SjLj_Resume(c);return;
}
void f_ea864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[14]=0xf749cu;
r[9]=0xf6fd6u;
r[1]=0xea8f4u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x4u;
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xea8a8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb400u;
r[3]=0x1u;
W32(r[2],r[0]);
r[0]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[3]);
r[14]=0xea8c4u;h_fflush(c);
r[2]=R32(r[13]);
r[3]=0xfb444u;
r[0]=r[2];
W32(r[2],r[3]);
r[14]=0xea8d8u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0xea8e0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ea8f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=0xfb444u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0xea910u;h__Unwind_SjLj_Resume(c);return;
}
void f_ea928(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[14]=0xf749cu;
r[9]=0xf6fdcu;
r[1]=0xea9d4u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x38u,r[13]);
r[14]=0xea96cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb3bcu;
r[3]=0x3u;
W32(r[2],r[0]);
r[0]=R32(r[2]+0xcu);
W32(r[13]+0x14u,r[3]);
r[14]=0xea988u;h_fclose(c);
r[12]=R32(r[13]);
r[3]=R32(r[13]);
r[14]=0xfb400u;
r[9]=0x1u;
r[0]=R32(r[12]+0x4u);
W32(r[12],r[14]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x14u,r[9]);
r[14]=0xea9acu;h_fflush(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xfb444u;
W32(r[2],r[0]);
r[0]=r[13]+0x10u;
r[14]=0xea9c0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ea9d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eaa04;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eaa1c;}
r[5]=R32(r[13]+0xcu);
r[6]=0xfb444u;
r[4]=~0x0u;
W32(r[5],r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0xeaa04u;h__Unwind_SjLj_Resume(c);return;
L_eaa04: r[11]=R32(r[13]+0x8u);
r[3]=0xfb444u;
r[10]=~0x0u;
W32(r[11],r[3]);
W32(r[13]+0x14u,r[10]);
r[14]=0xeaa1cu;h__Unwind_SjLj_Resume(c);return;
L_eaa1c: r[5]=R32(r[13]);
r[8]=R32(r[13]);
r[6]=0xfb400u;
r[4]=0x2u;
W32(r[13]+0x4u,r[0]);
W32(r[5],r[6]);
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[4]);
r[14]=0xeaa44u;h_fflush(c);
r[0]=R32(r[13]+0x8u);
r[1]=0xfb444u;
r[2]=~0x0u;
W32(r[0],r[1]);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x14u,r[2]);
r[14]=0xeaa60u;h__Unwind_SjLj_Resume(c);return;
}
void f_eaa7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[14]=0xf749cu;
r[9]=0xf6fe6u;
r[1]=0xeab30u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x38u,r[13]);
r[14]=0xeaac0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb3bcu;
r[3]=0x3u;
W32(r[2],r[0]);
r[0]=R32(r[2]+0xcu);
W32(r[13]+0x14u,r[3]);
r[14]=0xeaadcu;h_fclose(c);
r[12]=R32(r[13]);
r[3]=R32(r[13]);
r[14]=0xfb400u;
r[9]=0x1u;
r[0]=R32(r[12]+0x4u);
W32(r[12],r[14]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x14u,r[9]);
r[14]=0xeab00u;h_fflush(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xfb444u;
W32(r[2],r[0]);
r[0]=R32(r[13]);
r[14]=0xeab14u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0xeab1cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_eab30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eab60;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eab78;}
r[5]=R32(r[13]+0xcu);
r[6]=0xfb444u;
r[4]=~0x0u;
W32(r[5],r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0xeab60u;h__Unwind_SjLj_Resume(c);return;
L_eab60: r[11]=R32(r[13]+0x8u);
r[3]=0xfb444u;
r[10]=~0x0u;
W32(r[11],r[3]);
W32(r[13]+0x14u,r[10]);
r[14]=0xeab78u;h__Unwind_SjLj_Resume(c);return;
L_eab78: r[5]=R32(r[13]);
r[8]=R32(r[13]);
r[6]=0xfb400u;
r[4]=0x2u;
W32(r[13]+0x4u,r[0]);
W32(r[5],r[6]);
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[4]);
r[14]=0xeaba0u;h_fflush(c);
r[0]=R32(r[13]+0x8u);
r[1]=0xfb444u;
r[2]=~0x0u;
W32(r[0],r[1]);
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x14u,r[2]);
r[14]=0xeabbcu;h__Unwind_SjLj_Resume(c);return;
}
void f_eabd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb914u;
r[0]=0xfb9c4u;
r[1]=R32(r[3]);
r[0]=R32(r[0]);
r[14]=0xeabf4u;h_objc_msgSend(c);
r[2]=0xfb944u;
r[1]=R32(r[2]);
r[14]=0xeac00u;h_objc_msgSend(c);
r[1]=0xfb938u;
r[2]=0xfb5ccu;
r[1]=R32(r[1]);
r[14]=0xeac10u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eac30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=0xfb9c8u;
r[8]=0xfb7c8u;
r[6]=r[0];
r[0]=R32(r[10]);
r[1]=R32(r[8]);
r[14]=0xeac54u;h_objc_msgSend(c);
r[14]=0xfb930u;
r[12]=0xfb9ccu;
r[9]=0xfb934u;
r[8]=R32(r[14]);
r[5]=R32(r[12]);
r[4]=R32(r[9]);
r[10]=r[0];
r[0]=r[6];
r[14]=0xeac78u;h_wcslen(c);
r[1]=r[4];
r[2]=r[6];
r[4]=0xfb8a0u;
r[3]=(r[0]<<2);
r[0]=r[5];
r[14]=0xeac90u;h_objc_msgSend(c);
r[1]=r[8];
r[3]=0x9c000100u;
r[5]=0xfb9d0u;
r[2]=r[0];
r[0]=r[10];
r[14]=0xeaca8u;h_objc_msgSend(c);
r[1]=R32(r[4]);
r[6]=r[0];
r[0]=R32(r[5]);
r[14]=0xeacb8u;h_objc_msgSend(c);
r[2]=0xfb92cu;
r[3]=0xfb928u;
r[1]=R32(r[2]);
r[2]=r[6];
r[4]=R32(r[3]);
r[5]=r[0];
r[0]=0xfb9d4u;
r[0]=R32(r[0]);
r[14]=0xeacdcu;h_objc_msgSend(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[5];
r[14]=0xeacecu;h_objc_msgSend(c);
r[1]=0xfb7acu;
r[0]=r[6];
r[1]=R32(r[1]);
r[14]=0xeacfcu;h_objc_msgSend(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ead34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x0u;
r[14]=0xead44u;h_time(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ead48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfffu;
r[14]=0xead58u;h_AudioServicesPlaySystemSound(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ead60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x18u;
r[3]=0xfb9c4u;
r[14]=0xfb914u;
r[5]=0xfb944u;
r[0]=R32(r[3]);
r[1]=R32(r[14]);
r[14]=0xead84u;h_objc_msgSend(c);
r[1]=R32(r[5]);
r[14]=0xead8cu;h_objc_msgSend(c);
r[9]=0xfb9c8u;
r[2]=0xfb940u;
r[12]=0xfb93cu;
r[1]=R32(r[2]);
r[4]=R32(r[12]);
r[5]=r[0];
r[0]=R32(r[9]);
r[14]=0xeadacu;h_objc_msgSend(c);
r[1]=r[4];
r[4]=0x0u;
r[2]=r[0];
r[0]=r[5];
r[14]=0xeadc0u;h_objc_msgSend(c);
r[1]=r[0];
r[0]=0xf3130u;
r[14]=0xeadccu;h_printf(c);
r[0]=0xf3140u;
r[14]=0xeadd4u;h_printf(c);
r[1]=0x6u;
r[0]=r[1]-0x1u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0xcu,r[0]);
r[3]=r[13]+0x14u;
r[0]=r[13]+0x8u;
r[1]=0x2u;
r[2]=r[4];
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0xeae00u;h_sysctl(c);
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eae64;}
r[0]=0xf3154u;
r[14]=0xeae14u;h_puts(c);
L_eae14: r[0]=0xf3168u;
r[14]=0xeae1cu;h_printf(c);
r[4]=0x0u;
r[1]=0x6u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0xcu,r[1]);
r[0]=r[13]+0x8u;
r[1]=0x2u;
r[2]=r[4];
r[3]=r[13]+0x14u;
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0xeae48u;h_sysctl(c);
r[0]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eae90;}
r[0]=0xf3154u;
r[14]=0xeae5cu;h_puts(c);
L_eae5c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_eae64: r[0]=r[13]+0x8u;
r[1]=0x2u;
r[2]=r[13]+0x10u;
r[3]=r[13]+0x14u;
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0xeae80u;h_sysctl(c);
r[1]=R32(r[13]+0x10u);
r[0]=0xf3164u;
r[14]=0xeae8cu;h_printf(c);
goto L_eae14;
L_eae90: r[0]=r[13]+0x8u;
r[1]=0x2u;
r[2]=r[13]+0x10u;
r[3]=r[13]+0x14u;
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[14]=0xeaeacu;h_sysctl(c);
r[1]=R32(r[13]+0x10u);
r[0]=0xf3164u;
r[14]=0xeaeb8u;h_printf(c);
goto L_eae5c;
}
void f_eaee8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[12]=0x1122bcu;
r[4]=r[0];
r[14]=r[1];
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint64_t t=(uint64_t)r[4]*r[2];r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[1]=r[14]*r[2]+r[1];
r[1]=r[4]*r[3]+r[1];
r[2]=r[12]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=0xeaf18u;h___udivdi3(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eaf20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[4]=0x11229cu;
r[12]=r[0];
r[14]=r[1];
{uint32_t t=r[4];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint64_t t=(uint64_t)r[12]*r[2];r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[1]=r[14]*r[2]+r[1];
r[1]=r[12]*r[3]+r[1];
r[14]=0xeaf4cu;h___floatundisf(c);
c->v.u[16]=r[0];
r[0]=r[4]+0x8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeaf5cu;h___floatundisf(c);
c->v.u[15]=r[0];
c->v.s[14]=c->v.s[16]/c->v.s[15];
r[0]=c->v.u[14];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eaf7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xeaf88u;h_mach_absolute_time(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eaf8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0xeaf98u;h_mach_absolute_time(c);
r[3]=0x1122dcu;
r[12]=0x1122ccu;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]-r[3]-!C;
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
r[4]=r[0];
r[14]=r[1];
{uint64_t t=(uint64_t)r[4]*r[2];r[0]=(uint32_t)t;r[1]=(uint32_t)(t>>32);}
r[1]=r[14]*r[2]+r[1];
r[1]=r[4]*r[3]+r[1];
r[2]=r[12]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=0xeafd0u;h___udivdi3(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eafdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0x1122e4u;
{uint32_t t=r[6];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[2],y=r[3],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=0xeaff8u;h_mach_absolute_time(c);
r[12]=0x1122dcu;
{uint32_t t=r[6];r[4]=R32(t+0);r[5]=R32(t+4);}
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]-r[5]-!C;
{uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+r[1]+C;
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0x0u;
r[3]=0x0u;
{uint32_t t=r[6];W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_eb030(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xeb03cu;h_mach_absolute_time(c);
r[3]=0x1122e4u;
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eb04c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x64u;
r[0]=r[13]+0x5cu;
r[14]=0xeb064u;h_mach_timebase_info(c);
r[6]=R32(r[13]+0x5cu);
r[11]=R32(r[13]+0x60u);
r[4]=r[6];
r[5]=r[11];
L_eb074: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_eb0a4;}
L_eb080: {uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_eb470;}
r[0]=r[4];
r[1]=r[5];
r[14]=0xeb094u;h___umodsi3(c);
r[4]=r[0];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_eb080;}
L_eb0a4: r[1]=r[4]+r[5];
r[0]=r[6];
r[14]=0xeb0b0u;h___udivsi3(c);
r[10]=r[4]+r[5];
r[1]=r[10];
r[4]=0x0u;
r[8]=r[0];
r[0]=r[11];
r[14]=0xeb0c8u;h___udivsi3(c);
r[3]=0x3b9aca00u;
r[9]=r[8];
r[10]=0x0u;
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x58u,r[10]);
r[10]=r[8];
r[11]=0x0u;
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[13]+0x8u);
r[1]=r[2];
r[2]=0x0u;
r[5]=r[1];
r[0]=r[2];
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
{uint64_t t=(uint64_t)r[5]*r[3];r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[2]=r[0]*r[3]+r[2];
r[2]=r[5]*r[4]+r[2];
r[4]=r[1];
r[5]=r[2];
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[2]);
L_eb11c: {uint32_t x=r[10],y=r[11],t;t=x|y;N=t>>31;Z=!t;r[1]=t;}
r[12]=0x0u;
if(!Z){r[12]=0x1u;}
{uint32_t x=r[4],y=r[5],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
r[6]=0x0u;
if(!Z){r[6]=0x1u;}
r[1]=r[12]&r[6];
{uint32_t x=r[1],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_eb3c0;}
{uint32_t x=r[4],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
r[2]=r[5]+r[11]+C;
r[9]=r[4];
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x10u,r[2]);
{uint32_t x=r[9],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+r[11]+C;
r[0]=r[13]+0x54u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb168u;h___udivdi3(c);
r[6]=0x11229cu;
r[2]=r[13]+0xcu;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x4cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb184u;h___udivdi3(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
r[2]=0xf4240u;
r[14]=0x0u;
r[3]=r[4];
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[1]);
r[0]=r[5];
{uint64_t t=(uint64_t)r[3]*r[2];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[11]=r[0]*r[2]+r[5];
r[5]=r[3]*r[14]+r[11];
r[10]=r[13]+0x54u;
{uint32_t t=r[10];r[10]=R32(t+0);r[11]=R32(t+4);}
W32(r[13]+0x44u,r[4]);
W32(r[13]+0x48u,r[5]);
L_eb1bc: {uint32_t x=r[10],y=r[11],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(!Z){r[2]=0x1u;}
{uint32_t x=r[4],y=r[5],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
r[3]=0x0u;
if(!Z){r[3]=0x1u;}
r[14]=r[2]&r[3];
{uint32_t x=r[14],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_eb444;}
{uint32_t x=r[4],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
r[2]=r[5]+r[11]+C;
r[9]=r[4];
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x18u,r[2]);
{uint32_t x=r[9],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+r[11]+C;
r[0]=r[13]+0x54u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb208u;h___udivdi3(c);
r[6]=0x1122bcu;
r[2]=r[13]+0x14u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[10]=0x0u;
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x44u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb228u;h___udivdi3(c);
{uint32_t t=r[13];r[4]=R32(t+0);r[5]=R32(t+4);}
r[11]=r[4];
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[1]);
r[0]=0x3e8u;
r[6]=r[5];
{uint64_t t=(uint64_t)r[11]*r[0];r[4]=(uint32_t)t;r[5]=(uint32_t)(t>>32);}
r[5]=r[6]*r[0]+r[5];
r[5]=r[11]*r[10]+r[5];
r[10]=r[13]+0x54u;
{uint32_t t=r[10];r[10]=R32(t+0);r[11]=R32(t+4);}
W32(r[13]+0x3cu,r[4]);
W32(r[13]+0x40u,r[5]);
L_eb25c: {uint32_t x=r[10],y=r[11],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(!Z){r[2]=0x1u;}
{uint32_t x=r[4],y=r[5],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
r[3]=0x0u;
if(!Z){r[3]=0x1u;}
r[14]=r[2]&r[3];
{uint32_t x=r[14],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_eb418;}
{uint32_t x=r[4],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
r[2]=r[5]+r[11]+C;
r[12]=r[4];
W32(r[13]+0x1cu,r[1]);
W32(r[13]+0x20u,r[2]);
{uint32_t x=r[12],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+r[11]+C;
r[0]=r[13]+0x54u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb2a8u;h___udivdi3(c);
r[6]=0x1122acu;
r[2]=r[13]+0x1cu;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[11]=0x0u;
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x3cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb2c8u;h___udivdi3(c);
r[2]=R32(r[13]+0x58u);
r[12]=R32(r[13]+0x54u);
r[3]=(r[2]<<3);
r[4]=(r[12]<<3);
W32(r[13]+0x34u,r[4]);
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[1]);
r[1]=r[3]|(r[12]>>29);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=0x1dcd65u;
W32(r[13]+0x38u,r[1]);
r[6]=r[2];
r[5]=r[3];
{uint64_t t=(uint64_t)r[6]*r[0];r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[10]=r[5]*r[0]+r[3];
r[4]=r[2];
r[3]=r[6]*r[11]+r[10];
r[10]=r[13]+0x34u;
{uint32_t t=r[10];r[10]=R32(t+0);r[11]=R32(t+4);}
r[5]=r[3];
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[3]);
L_eb320: {uint32_t x=r[10],y=r[11],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
r[3]=0x0u;
if(!Z){r[3]=0x1u;}
{uint32_t x=r[4],y=r[5],t;t=x|y;N=t>>31;Z=!t;r[1]=t;}
r[14]=0x0u;
if(!Z){r[14]=0x1u;}
r[1]=r[3]&r[14];
{uint32_t x=r[1],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_eb3ec;}
{uint32_t x=r[4],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+r[11]+C;
r[0]=r[13]+0x34u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x28u,r[3]);
{uint32_t x=r[4],y=r[10],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[5]+r[11]+C;
r[14]=0xeb368u;h___udivdi3(c);
r[6]=0x1122ccu;
r[2]=r[13]+0x24u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x2cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=0xeb384u;h___udivdi3(c);
W32(r[13]+0x5cu,r[8]);
W32(r[6]+0x8u,r[0]);
W32(r[6]+0xcu,r[1]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x60u,r[0]);
r[14]=0xeb39cu;h_mach_absolute_time(c);
r[2]=0x1122dcu;
r[9]=0x1122e4u;
{uint32_t t=r[2];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=0x0u;
r[2]=0x0u;
{uint32_t t=r[9];W32(t+0,r[1]);W32(t+4,r[2]);}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eb3c0: {uint32_t x=r[5],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_eb4dc;}
if(Z){goto L_eb4d4;}
L_eb3cc: r[0]=r[10];
r[1]=r[11];
r[2]=r[4];
r[3]=r[5];
r[14]=0xeb3e0u;h___umoddi3(c);
r[10]=r[0];
r[11]=r[1];
goto L_eb11c;
L_eb3ec: {uint32_t x=r[5],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_eb504;}
if(Z){goto L_eb4fc;}
L_eb3f8: r[0]=r[10];
r[1]=r[11];
r[2]=r[4];
r[3]=r[5];
r[14]=0xeb40cu;h___umoddi3(c);
r[10]=r[0];
r[11]=r[1];
goto L_eb320;
L_eb418: {uint32_t x=r[5],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_eb4b4;}
if(Z){goto L_eb4ac;}
L_eb424: r[0]=r[10];
r[1]=r[11];
r[2]=r[4];
r[3]=r[5];
r[14]=0xeb438u;h___umoddi3(c);
r[10]=r[0];
r[11]=r[1];
goto L_eb25c;
L_eb444: {uint32_t x=r[5],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_eb48c;}
if(Z){goto L_eb484;}
L_eb450: r[0]=r[10];
r[1]=r[11];
r[2]=r[4];
r[3]=r[5];
r[14]=0xeb464u;h___umoddi3(c);
r[10]=r[0];
r[11]=r[1];
goto L_eb1bc;
L_eb470: r[0]=r[5];
r[1]=r[4];
r[14]=0xeb47cu;h___umodsi3(c);
r[5]=r[0];
goto L_eb074;
L_eb484: {uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_eb450;}
L_eb48c: r[0]=r[4];
r[1]=r[5];
r[2]=r[10];
r[3]=r[11];
r[14]=0xeb4a0u;h___umoddi3(c);
r[4]=r[0];
r[5]=r[1];
goto L_eb1bc;
L_eb4ac: {uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_eb424;}
L_eb4b4: r[0]=r[4];
r[1]=r[5];
r[2]=r[10];
r[3]=r[11];
r[14]=0xeb4c8u;h___umoddi3(c);
r[4]=r[0];
r[5]=r[1];
goto L_eb25c;
L_eb4d4: {uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_eb3cc;}
L_eb4dc: r[0]=r[4];
r[1]=r[5];
r[2]=r[10];
r[3]=r[11];
r[14]=0xeb4f0u;h___umoddi3(c);
r[4]=r[0];
r[5]=r[1];
goto L_eb11c;
L_eb4fc: {uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_eb3f8;}
L_eb504: r[0]=r[4];
r[1]=r[5];
r[2]=r[10];
r[3]=r[11];
r[14]=0xeb518u;h___umoddi3(c);
r[4]=r[0];
r[5]=r[1];
goto L_eb320;
}
void f_eb548(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t ea=r[13]-0x4u;W32(ea,r[3]);r[13]=ea;}
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[5]=r[0];
r[4]=r[2];
r[3]=r[13]+0x1cu;
r[6]=r[1];
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[13]+0x18u);
W32(r[13],r[3]);
r[14]=0xeb57cu;h_vswprintf(c);
r[3]=~r[0];
r[3]=(r[3]>>31);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(r[4]<<2);}
if(Z){r[0]=r[2]+r[6];}
if(!Z){r[3]=0x1u;}
if(Z){r[1]=r[4]-0x1u;}
if(!Z){W32(r[5],r[0]);}
if(Z){W32(r[0]-0x4u,r[3]);}
if(!Z){W8(r[5]+0x4u,r[3]);}
if(Z){W32(r[5],r[1]);}
if(Z){W8(r[5]+0x4u,r[3]);}
r[0]=r[5];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
r[13]=r[13]+0x4u;
return;
}
void f_eb5c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t ea=r[13]-0x4u;W32(ea,r[3]);r[13]=ea;}
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[5]=r[0];
r[4]=r[2];
r[3]=r[13]+0x1cu;
r[6]=r[1];
r[0]=r[1];
r[1]=r[2];
r[2]=R32(r[13]+0x18u);
W32(r[13],r[3]);
r[14]=0xeb5fcu;h_vsnprintf(c);
r[3]=~r[0];
r[3]=(r[3]>>31);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6]+r[4];}
if(!Z){r[3]=0x1u;}
if(Z){r[1]=r[4]-0x1u;}
if(Z){W8(r[0]-0x1u,r[3]);}
if(!Z){W32(r[5],r[0]);}
if(!Z){W8(r[5]+0x4u,r[3]);}
if(Z){W32(r[5],r[1]);}
if(Z){W8(r[5]+0x4u,r[3]);}
r[0]=r[5];
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
r[13]=r[13]+0x4u;
return;
}
void f_eb644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[2]-r[1];
r[5]=r[0];
r[6]=r[1];
r[0]=r[1];
r[1]=r[2]-r[1];
r[2]=r[3];
r[3]=R32(r[13]+0x14u);
r[14]=0xeb66cu;h_vsnprintf(c);
r[3]=~r[0];
r[3]=(r[3]>>31);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[3]=0x0u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[4]+r[6];}
if(Z){r[0]=r[4]-0x1u;}
r[0]=r[0]+r[6];
if(Z){W8(r[2]-0x1u,r[3]);}
if(!Z){r[3]=0x1u;}
W32(r[5],r[0]);
r[0]=r[5];
W8(r[5]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_eb6a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=(uint32_t)(uint8_t)r[1];
r[14]=0xeb6b4u;f_9b100(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eb6b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=r[2];
r[4]=r[0];
r[12]=r[0]+0xcu;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=r[4]+0x4u;
r[0]=0xf74a4u;
r[0]=R32(r[0]);
r[14]=0xeb708u;f_af31c(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eb714(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_eb71c;
L_eb71c: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xfb4f0u;
r[2]=0xf756cu;
r[4]=r[0];
r[1]=r[9]+0x50u;
W32(r[0],r[9]);
W32(r[0]+0x4u,r[1]);
r[0]=0xf74a4u;
r[3]=R32(r[2]);
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[3],r[1]);
r[14]=0xeb754u;f_af31c(c);
r[0]=r[4];
r[14]=0xeb75cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eb71c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xfb4f0u;
r[2]=0xf756cu;
r[4]=r[0];
r[1]=r[9]+0x50u;
W32(r[0],r[9]);
W32(r[0]+0x4u,r[1]);
r[0]=0xf74a4u;
r[3]=R32(r[2]);
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[3],r[1]);
r[14]=0xeb754u;f_af31c(c);
r[0]=r[4];
r[14]=0xeb75cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eb76c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_eb774;
L_eb774: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xfb4f0u;
r[2]=0xf756cu;
r[1]=r[9]+0x50u;
W32(r[0],r[9]);
W32(r[0]+0x4u,r[1]);
r[0]=0xf74a4u;
r[3]=R32(r[2]);
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[3],r[1]);
r[14]=0xeb7a8u;f_af31c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eb774(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xfb4f0u;
r[2]=0xf756cu;
r[1]=r[9]+0x50u;
W32(r[0],r[9]);
W32(r[0]+0x4u,r[1]);
r[0]=0xf74a4u;
r[3]=R32(r[2]);
r[1]=0x0u;
r[0]=R32(r[0]);
W32(r[3],r[1]);
r[14]=0xeb7a8u;f_af31c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_eb7b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_eb7c0;
L_eb7c0: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x128u);
r[5]=r[0];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb8a0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb7f4;}
L_eb7e0: r[2]=R32(r[5]+0x124u);
L_eb7e4: r[2]=r[2]+0x1u;
r[0]=0x1u;
W32(r[5]+0x124u,r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_eb7f4: r[2]=R32(r[5]+0x124u);
r[0]=R32(r[5]+0x484u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb7e4;}
r[4]=r[5]+0x460u;
r[0]=0xf324cu;
r[1]=R32(r[5]+0x46cu);
r[4]=r[4]+0xcu;
r[14]=0xeb818u;f_e9124(c);
r[0]=R32(r[5]+0x11cu);
r[1]=r[4];
r[14]=0xeb824u;f_58638(c);
r[1]=~0x0u;
W32(r[5]+0x46cu,r[1]);
r[0]=r[4];
r[1]=0x1cu;
r[2]=0x1u;
r[3]=R32(r[5]+0x148u);
r[14]=0xeb840u;h_fread(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb7f4;}
r[0]=0xf3278u;
r[14]=0xeb850u;f_e9124(c);
r[0]=0xf328cu;
r[1]=R32(r[5]+0x13cu);
r[14]=0xeb85cu;f_e9124(c);
r[0]=R32(r[5]+0x148u);
r[4]=R32(r[5]+0x13cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb878;}
r[14]=0xeb870u;h_fclose(c);
r[12]=0x0u;
W32(r[5]+0x148u,r[12]);
L_eb878: r[0]=r[4];
r[14]=0xeb880u;f_d6f90(c);
r[1]=0xf321cu;
r[14]=0xeb888u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x148u,r[0]);
if(!Z){r[0]=0x2u;}
if(Z){r[0]=0x0u;}
W32(r[5]+0x128u,r[0]);
goto L_eb7e0;
L_eb8a0: r[0]=R32(r[0]+0x464u);
goto L_eb91c;
L_eb8a8: r[1]=R32(r[3]+0x8u);
r[0]=0xf3220u;
r[2]=R32(r[5]+0x124u);
r[14]=0xeb8b8u;f_e9124(c);
r[9]=R32(r[5]+0x464u);
r[2]=0x1u;
r[1]=0x1cu;
r[3]=R32(r[9]);
r[0]=r[3]+0x8u;
r[3]=R32(r[5]+0x148u);
r[14]=0xeb8d4u;h_fwrite(c);
r[0]=R32(r[5]+0x464u);
r[14]=R32(r[0]);
r[0]=R32(r[5]+0x11cu);
r[1]=r[14]+0x8u;
r[14]=0xeb8e8u;f_58638(c);
r[0]=R32(r[5]+0x464u);
r[9]=R32(r[5]+0x468u);
r[3]=R32(r[0]);
r[2]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
W32(r[2],r[12]);
r[1]=R32(r[9]);
W32(r[12]+0x4u,r[2]);
{uint32_t t=r[3];W32(t+0,r[1]);W32(t+4,r[9]);}
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
L_eb91c: r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb8a8;}
goto L_eb7e0;
}
void f_eb7c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x128u);
r[5]=r[0];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb8a0;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb7f4;}
L_eb7e0: r[2]=R32(r[5]+0x124u);
L_eb7e4: r[2]=r[2]+0x1u;
r[0]=0x1u;
W32(r[5]+0x124u,r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_eb7f4: r[2]=R32(r[5]+0x124u);
r[0]=R32(r[5]+0x484u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb7e4;}
r[4]=r[5]+0x460u;
r[0]=0xf324cu;
r[1]=R32(r[5]+0x46cu);
r[4]=r[4]+0xcu;
r[14]=0xeb818u;f_e9124(c);
r[0]=R32(r[5]+0x11cu);
r[1]=r[4];
r[14]=0xeb824u;f_58638(c);
r[1]=~0x0u;
W32(r[5]+0x46cu,r[1]);
r[0]=r[4];
r[1]=0x1cu;
r[2]=0x1u;
r[3]=R32(r[5]+0x148u);
r[14]=0xeb840u;h_fread(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb7f4;}
r[0]=0xf3278u;
r[14]=0xeb850u;f_e9124(c);
r[0]=0xf328cu;
r[1]=R32(r[5]+0x13cu);
r[14]=0xeb85cu;f_e9124(c);
r[0]=R32(r[5]+0x148u);
r[4]=R32(r[5]+0x13cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb878;}
r[14]=0xeb870u;h_fclose(c);
r[12]=0x0u;
W32(r[5]+0x148u,r[12]);
L_eb878: r[0]=r[4];
r[14]=0xeb880u;f_d6f90(c);
r[1]=0xf321cu;
r[14]=0xeb888u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x148u,r[0]);
if(!Z){r[0]=0x2u;}
if(Z){r[0]=0x0u;}
W32(r[5]+0x128u,r[0]);
goto L_eb7e0;
L_eb8a0: r[0]=R32(r[0]+0x464u);
goto L_eb91c;
L_eb8a8: r[1]=R32(r[3]+0x8u);
r[0]=0xf3220u;
r[2]=R32(r[5]+0x124u);
r[14]=0xeb8b8u;f_e9124(c);
r[9]=R32(r[5]+0x464u);
r[2]=0x1u;
r[1]=0x1cu;
r[3]=R32(r[9]);
r[0]=r[3]+0x8u;
r[3]=R32(r[5]+0x148u);
r[14]=0xeb8d4u;h_fwrite(c);
r[0]=R32(r[5]+0x464u);
r[14]=R32(r[0]);
r[0]=R32(r[5]+0x11cu);
r[1]=r[14]+0x8u;
r[14]=0xeb8e8u;f_58638(c);
r[0]=R32(r[5]+0x464u);
r[9]=R32(r[5]+0x468u);
r[3]=R32(r[0]);
r[2]=R32(r[3]+0x4u);
r[12]=R32(r[3]);
W32(r[2],r[12]);
r[1]=R32(r[9]);
W32(r[12]+0x4u,r[2]);
{uint32_t t=r[3];W32(t+0,r[1]);W32(t+4,r[9]);}
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
L_eb91c: r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb8a8;}
goto L_eb7e0;
}
void f_eb940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x1cu;
r[9]=r[2];
r[4]=r[0];
r[8]=r[0]+0xcu;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[8];
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[5]+=16;}
r[12]=r[5];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=r[4]+0x4u;
r[0]=0xf74a4u;
r[8]=R32(r[0]);
r[0]=r[8];
r[14]=0xeb99cu;f_af31c(c);
r[0]=R32(r[4]+0x148u);
r[5]=R32(r[4]+0x13cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb9b8;}
r[14]=0xeb9b0u;h_fclose(c);
r[3]=0x0u;
W32(r[4]+0x148u,r[3]);
L_eb9b8: r[0]=r[5];
r[14]=0xeb9c0u;f_d6f90(c);
r[1]=0xefda8u;
r[14]=0xeb9c8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[4]+0x148u,r[0]);
if(Z){r[5]=R32(r[4]+0x13cu);}
if(!Z){goto L_eba08;}
L_eb9d8: r[0]=r[5];
r[14]=0xeb9e0u;f_d6f90(c);
r[1]=0xf134cu;
r[14]=0xeb9e8u;h_fopen(c);
W32(r[4]+0x148u,r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x128u,r[0]);}
if(!Z){goto L_eba6c;}
L_eb9f8: r[0]=0x1u;
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eba08: r[1]=r[4]+0x460u;
r[0]=r[1]+0xcu;
r[6]=~0x0u;
r[1]=0x1cu;
r[2]=0x1u;
W32(r[4]+0x46cu,r[6]);
r[14]=0xeba24u;h_fread(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){goto L_eba84;}
r[0]=R32(r[4]+0x148u);
r[5]=R32(r[4]+0x13cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb9d8;}
r[14]=0xeba44u;h_fclose(c);
r[0]=0x0u;
W32(r[4]+0x148u,r[0]);
r[0]=r[5];
r[14]=0xeba54u;f_d6f90(c);
r[1]=0xf134cu;
r[14]=0xeba5cu;h_fopen(c);
W32(r[4]+0x148u,r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x128u,r[0]);}
if(Z){goto L_eb9f8;}
L_eba6c: r[0]=0xf32dcu;
r[1]=R32(r[4]+0x13cu);
r[14]=0xeba78u;f_e9124(c);
r[9]=0x2u;
W32(r[4]+0x128u,r[9]);
goto L_eb9f8;
L_eba84: r[0]=R32(r[4]+0x148u);
W32(r[13],r[6]);
r[14]=0xeba90u;h_ftell(c);
r[1]=~0x1bu;
r[2]=0x2u;
r[10]=r[0];
r[0]=R32(r[4]+0x148u);
r[14]=0xebaa4u;h_fseek(c);
r[3]=R32(r[4]+0x148u);
r[1]=0x1cu;
r[2]=r[5];
r[0]=r[13];
W32(r[13],r[6]);
r[14]=0xebabcu;h_fread(c);
r[1]=r[10];
r[2]=0x0u;
r[0]=R32(r[4]+0x148u);
r[14]=0xebaccu;h_fseek(c);
r[0]=R32(r[8]+0x38u);
r[6]=R32(r[13]+0x18u);
r[2]=R32(r[0]);
r[1]=r[6];
r[14]=0xebae4u;
calli(c,R32(r[2]+0x8u));
r[0]=0xf32b0u;
r[1]=r[6];
r[2]=R32(r[4]+0x13cu);
r[14]=0xebaf4u;f_e9124(c);
W32(r[4]+0x128u,r[5]);
goto L_eb9f8;
}
void f_ebb10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x128u);
r[2]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebb48;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebbbc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[0]+0x11cu);
r[14]=0xebb44u;f_58638(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ebb48: r[0]=R32(r[0]+0x468u);
r[4]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]+0x4u);
r[3]=R32(r[4]);
r[9]=R32(r[2]+0x464u);
r[14]=0x0u;
W32(r[0],r[3]);
r[1]=R32(r[4]);
r[12]=r[14]-0x1u;
W32(r[4],r[9]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[0]);}
W32(r[4]+0x4u,r[14]);
r[3]=R32(r[9]+0x4u);
r[1]=R32(r[2]+0x124u);
r[0]=r[5];
W32(r[4]+0x4u,r[3]);
W32(r[4]+0x20u,r[1]);
W32(r[4]+0x8u,r[12]);
W32(r[3],r[4]);
W32(r[9]+0x4u,r[4]);
r[14]=0xebba8u;f_6843c(c);
r[1]=r[5];
r[2]=r[0];
r[0]=r[4]+0x8u;
r[14]=0xebbb8u;h_memcpy(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_ebbbc: r[0]=0xf3304u;
r[1]=R32(r[1]);
r[2]=R32(r[2]+0x124u);
r[14]=0xebbccu;f_e9124(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ebbd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_ebbdc;
L_ebbdc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
r[1]=0xec014u;
r[9]=0xf6ff0u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xebc20u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xfb488u;
r[3]=R32(r[1]+0x128u);
r[0]=r[2]+0x54u;
W32(r[1],r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_ebd40;}
L_ebc40: r[14]=R32(r[13]+0x4u);
r[0]=r[14]+0x14cu;
r[2]=R32(r[14]+0x464u);
r[3]=R32(r[2]);
goto L_ebc80;
L_ebc54: r[2]=R32(r[0]+0x31cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_ebc80: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ebc54;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ebcbc;}
r[14]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[14]);
r[9]=R32(r[14]);
W32(r[3],r[9]);
W32(r[14],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ebcbc: r[12]=R32(r[13]+0x4u);
r[0]=R32(r[12]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebce8;}
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
r[14]=0xebcd8u;h_fclose(c);
r[2]=R32(r[13]+0x4u);
r[12]=0x0u;
W32(r[2]+0x148u,r[12]);
r[12]=r[2];
L_ebce8: r[14]=0xf756cu;
r[9]=0xfb4f0u;
r[2]=0xf74a4u;
r[0]=R32(r[14]);
r[1]=r[9]+0x50u;
W32(r[12]+0x4u,r[1]);
r[1]=0x0u;
W32(r[12],r[9]);
W32(r[0],r[1]);
r[12]=~0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[12]);
r[14]=0xebd1cu;f_af31c(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xebd24u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0xebd2cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ebd40: r[2]=R32(r[1]+0x464u);
r[3]=R32(r[2]);
goto L_ebd80;
L_ebd4c: r[12]=R32(r[13]+0x4u);
r[9]=R32(r[3]);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0x468u);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x464u);
r[3]=r[9];
L_ebd80: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ebd4c;}
r[9]=R32(r[13]+0x4u);
W32(r[3],r[3]);
r[3]=0x1u;
r[0]=R32(r[9]+0x464u);
W32(r[0]+0x4u,r[0]);
W32(r[13]+0x14u,r[3]);
r[0]=r[13]+0x44u;
r[14]=0xebda8u;f_55b5c(c);
r[12]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x48u);
r[1]=r[12]+r[2];
r[14]=r[1]+(r[1]>>31);
r[3]=r[0]+r[9];
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[13]+0x4u);
r[12]=r[3]+(r[3]>>31);
W32(r[13]+0x58u,r[1]);
r[2]=(uint32_t)((int32_t)r[12]>>1);
r[1]=0x1cu;
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x54u,r[1]);
r[0]=0xf3324u;
r[2]=R32(r[14]+0x124u);
r[14]=0xebdf0u;f_e9124(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x468u);
r[1]=R32(r[0]+0x464u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebe44;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[9]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[9]);
W32(r[9],r[3]);
W32(r[1]+0x4u,r[3]);
L_ebe44: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[2]=R32(r[0]+0x4u);
r[0]=r[13]+0x54u;
W32(r[13]+0x8u,r[2]);
r[14]=R32(r[13]+0x8u);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xebe70u;f_6843c(c);
r[12]=R32(r[13]+0x8u);
r[2]=r[0];
r[1]=r[13]+0x54u;
r[0]=r[12]+0x8u;
r[14]=0xebe84u;h_memcpy(c);
r[3]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[2]=0x1u;
r[14]=R32(r[3]+0x464u);
r[3]=R32(r[9]+0x148u);
r[1]=R32(r[14]);
r[0]=r[1]+0x8u;
r[1]=0x1cu;
r[14]=0xebea8u;h_fwrite(c);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x464u);
r[2]=R32(r[12]+0x468u);
r[14]=R32(r[3]);
r[0]=R32(r[14]+0x4u);
r[9]=R32(r[14]);
W32(r[0],r[9]);
r[1]=R32(r[2]);
W32(r[9]+0x4u,r[0]);
r[9]=R32(r[13]+0x4u);
W32(r[14],r[1]);
W32(r[2],r[14]);
r[0]=R32(r[14]);
W32(r[14]+0x4u,r[2]);
r[2]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[14]);}
r[0]=R32(r[9]+0x120u);
W32(r[13]+0x14u,r[2]);
r[14]=0xebefcu;f_37870(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x1au;
r[3]=r[0];
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x60u,r[1]);
r[0]=0xf3344u;
r[2]=R32(r[12]+0x124u);
r[14]=0xebf1cu;f_e9124(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x468u);
r[1]=R32(r[2]+0x464u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebf70;}
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[2]);
r[9]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[0]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
W32(r[1]+0x4u,r[3]);
L_ebf70: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[9]=R32(r[0]+0x4u);
r[0]=r[13]+0x60u;
W32(r[13]+0xcu,r[9]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xebf9cu;f_6843c(c);
r[3]=R32(r[13]+0xcu);
r[2]=r[0];
r[1]=r[13]+0x60u;
r[0]=r[3]+0x8u;
r[14]=0xebfb0u;h_memcpy(c);
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[14]+0x464u);
r[3]=R32(r[14]+0x148u);
r[2]=R32(r[1]);
r[1]=0x1cu;
r[0]=r[2]+0x8u;
r[2]=0x1u;
r[14]=0xebfd0u;h_fwrite(c);
r[9]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[9]+0x464u);
r[0]=R32(r[2]+0x468u);
r[9]=R32(r[3]);
r[1]=R32(r[9]+0x4u);
r[12]=R32(r[9]);
W32(r[1],r[12]);
r[14]=R32(r[0]);
W32(r[12]+0x4u,r[1]);
W32(r[9]+0x4u,r[0]);
W32(r[9],r[14]);
W32(r[0],r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[9]);}
goto L_ebc40;
}
void f_ebbdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
r[1]=0xec014u;
r[9]=0xf6ff0u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xebc20u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xfb488u;
r[3]=R32(r[1]+0x128u);
r[0]=r[2]+0x54u;
W32(r[1],r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_ebd40;}
L_ebc40: r[14]=R32(r[13]+0x4u);
r[0]=r[14]+0x14cu;
r[2]=R32(r[14]+0x464u);
r[3]=R32(r[2]);
goto L_ebc80;
L_ebc54: r[2]=R32(r[0]+0x31cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_ebc80: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ebc54;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ebcbc;}
r[14]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[14]);
r[9]=R32(r[14]);
W32(r[3],r[9]);
W32(r[14],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ebcbc: r[12]=R32(r[13]+0x4u);
r[0]=R32(r[12]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebce8;}
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
r[14]=0xebcd8u;h_fclose(c);
r[2]=R32(r[13]+0x4u);
r[12]=0x0u;
W32(r[2]+0x148u,r[12]);
r[12]=r[2];
L_ebce8: r[14]=0xf756cu;
r[9]=0xfb4f0u;
r[2]=0xf74a4u;
r[0]=R32(r[14]);
r[1]=r[9]+0x50u;
W32(r[12]+0x4u,r[1]);
r[1]=0x0u;
W32(r[12],r[9]);
W32(r[0],r[1]);
r[12]=~0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[12]);
r[14]=0xebd1cu;f_af31c(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xebd24u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0xebd2cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ebd40: r[2]=R32(r[1]+0x464u);
r[3]=R32(r[2]);
goto L_ebd80;
L_ebd4c: r[12]=R32(r[13]+0x4u);
r[9]=R32(r[3]);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0x468u);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x464u);
r[3]=r[9];
L_ebd80: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ebd4c;}
r[9]=R32(r[13]+0x4u);
W32(r[3],r[3]);
r[3]=0x1u;
r[0]=R32(r[9]+0x464u);
W32(r[0]+0x4u,r[0]);
W32(r[13]+0x14u,r[3]);
r[0]=r[13]+0x44u;
r[14]=0xebda8u;f_55b5c(c);
r[12]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x48u);
r[1]=r[12]+r[2];
r[14]=r[1]+(r[1]>>31);
r[3]=r[0]+r[9];
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[13]+0x4u);
r[12]=r[3]+(r[3]>>31);
W32(r[13]+0x58u,r[1]);
r[2]=(uint32_t)((int32_t)r[12]>>1);
r[1]=0x1cu;
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x54u,r[1]);
r[0]=0xf3324u;
r[2]=R32(r[14]+0x124u);
r[14]=0xebdf0u;f_e9124(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x468u);
r[1]=R32(r[0]+0x464u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebe44;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[9]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[9]);
W32(r[9],r[3]);
W32(r[1]+0x4u,r[3]);
L_ebe44: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[2]=R32(r[0]+0x4u);
r[0]=r[13]+0x54u;
W32(r[13]+0x8u,r[2]);
r[14]=R32(r[13]+0x8u);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xebe70u;f_6843c(c);
r[12]=R32(r[13]+0x8u);
r[2]=r[0];
r[1]=r[13]+0x54u;
r[0]=r[12]+0x8u;
r[14]=0xebe84u;h_memcpy(c);
r[3]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[2]=0x1u;
r[14]=R32(r[3]+0x464u);
r[3]=R32(r[9]+0x148u);
r[1]=R32(r[14]);
r[0]=r[1]+0x8u;
r[1]=0x1cu;
r[14]=0xebea8u;h_fwrite(c);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x464u);
r[2]=R32(r[12]+0x468u);
r[14]=R32(r[3]);
r[0]=R32(r[14]+0x4u);
r[9]=R32(r[14]);
W32(r[0],r[9]);
r[1]=R32(r[2]);
W32(r[9]+0x4u,r[0]);
r[9]=R32(r[13]+0x4u);
W32(r[14],r[1]);
W32(r[2],r[14]);
r[0]=R32(r[14]);
W32(r[14]+0x4u,r[2]);
r[2]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[14]);}
r[0]=R32(r[9]+0x120u);
W32(r[13]+0x14u,r[2]);
r[14]=0xebefcu;f_37870(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x1au;
r[3]=r[0];
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x60u,r[1]);
r[0]=0xf3344u;
r[2]=R32(r[12]+0x124u);
r[14]=0xebf1cu;f_e9124(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x468u);
r[1]=R32(r[2]+0x464u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ebf70;}
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[2]);
r[9]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[0]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
W32(r[1]+0x4u,r[3]);
L_ebf70: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[9]=R32(r[0]+0x4u);
r[0]=r[13]+0x60u;
W32(r[13]+0xcu,r[9]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xebf9cu;f_6843c(c);
r[3]=R32(r[13]+0xcu);
r[2]=r[0];
r[1]=r[13]+0x60u;
r[0]=r[3]+0x8u;
r[14]=0xebfb0u;h_memcpy(c);
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[14]+0x464u);
r[3]=R32(r[14]+0x148u);
r[2]=R32(r[1]);
r[1]=0x1cu;
r[0]=r[2]+0x8u;
r[2]=0x1u;
r[14]=0xebfd0u;h_fwrite(c);
r[9]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[9]+0x464u);
r[0]=R32(r[2]+0x468u);
r[9]=R32(r[3]);
r[1]=R32(r[9]+0x4u);
r[12]=R32(r[9]);
W32(r[1],r[12]);
r[14]=R32(r[0]);
W32(r[12]+0x4u,r[1]);
W32(r[9]+0x4u,r[0]);
W32(r[9],r[14]);
W32(r[0],r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[9]);}
goto L_ebc40;
}
void f_ec014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_ec0d4;}
r[5]=R32(r[13]+0x4u);
r[14]=r[1];
r[0]=r[5]+0x14cu;
r[2]=R32(r[5]+0x464u);
r[3]=R32(r[2]);
L_ec03c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec074;}
r[10]=R32(r[0]+0x31cu);
r[6]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
W32(r[3]+0x4u,r[10]);
r[11]=R32(r[10]);
W32(r[3],r[11]);
W32(r[10],r[3]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[8]+0x4u,r[3]);}
r[3]=r[6];
goto L_ec03c;
L_ec074: W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ec0a8;}
r[2]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ec0a8: r[3]=R32(r[13]+0x4u);
W32(r[13],r[14]);
r[0]=R32(r[3]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec0d4;}
r[6]=0x0u;
W32(r[13]+0x14u,r[6]);
r[14]=0xec0c8u;h_fclose(c);
r[4]=R32(r[13]+0x4u);
r[5]=0x0u;
W32(r[4]+0x148u,r[5]);
L_ec0d4: r[0]=0xf756cu;
r[10]=0xf74a4u;
r[3]=0xfb4f0u;
r[14]=R32(r[13]+0x4u);
r[11]=R32(r[0]);
r[1]=0x0u;
r[9]=r[3]+0x50u;
r[0]=R32(r[10]);
{uint32_t t=r[14];W32(t+0,r[3]);W32(t+4,r[9]);}
W32(r[11],r[1]);
r[8]=~0x0u;
W32(r[13]+0x14u,r[1]);
r[14]=0xec108u;f_af31c(c);
r[0]=R32(r[13]);
W32(r[13]+0x14u,r[8]);
r[14]=0xec114u;h__Unwind_SjLj_Resume(c);return;
}
void f_ec56c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x18u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_ec62c;}
r[5]=R32(r[13]+0x4u);
r[14]=r[1];
r[0]=r[5]+0x14cu;
r[2]=R32(r[5]+0x464u);
r[3]=R32(r[2]);
L_ec594: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec5cc;}
r[10]=R32(r[0]+0x31cu);
r[6]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
W32(r[3]+0x4u,r[10]);
r[11]=R32(r[10]);
W32(r[3],r[11]);
W32(r[10],r[3]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[8]+0x4u,r[3]);}
r[3]=r[6];
goto L_ec594;
L_ec5cc: W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ec600;}
r[2]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ec600: r[3]=R32(r[13]+0x4u);
W32(r[13],r[14]);
r[0]=R32(r[3]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec62c;}
r[6]=0x0u;
W32(r[13]+0x14u,r[6]);
r[14]=0xec620u;h_fclose(c);
r[4]=R32(r[13]+0x4u);
r[5]=0x0u;
W32(r[4]+0x148u,r[5]);
L_ec62c: r[0]=0xf756cu;
r[10]=0xf74a4u;
r[3]=0xfb4f0u;
r[14]=R32(r[13]+0x4u);
r[11]=R32(r[0]);
r[1]=0x0u;
r[9]=r[3]+0x50u;
r[0]=R32(r[10]);
{uint32_t t=r[14];W32(t+0,r[3]);W32(t+4,r[9]);}
W32(r[11],r[1]);
r[8]=~0x0u;
W32(r[13]+0x14u,r[1]);
r[14]=0xec660u;f_af31c(c);
r[0]=R32(r[13]);
W32(r[13]+0x14u,r[8]);
r[14]=0xec66cu;h__Unwind_SjLj_Resume(c);return;
}
void f_ec690(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_ec690;
L_ec13c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
r[1]=0xec56cu;
r[9]=0xf6ff8u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xec180u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xfb488u;
r[3]=R32(r[1]+0x128u);
r[0]=r[2]+0x54u;
W32(r[1],r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_ec298;}
L_ec1a0: r[14]=R32(r[13]+0x4u);
r[0]=r[14]+0x14cu;
r[2]=R32(r[14]+0x464u);
r[3]=R32(r[2]);
goto L_ec1e0;
L_ec1b4: r[2]=R32(r[0]+0x31cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_ec1e0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ec1b4;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ec21c;}
r[14]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[14]);
r[9]=R32(r[14]);
W32(r[3],r[9]);
W32(r[14],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ec21c: r[12]=R32(r[13]+0x4u);
r[0]=R32(r[12]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec248;}
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
r[14]=0xec238u;h_fclose(c);
r[2]=R32(r[13]+0x4u);
r[12]=0x0u;
W32(r[2]+0x148u,r[12]);
r[12]=r[2];
L_ec248: r[14]=0xf756cu;
r[9]=0xfb4f0u;
r[2]=0xf74a4u;
r[0]=R32(r[14]);
r[1]=r[9]+0x50u;
W32(r[12]+0x4u,r[1]);
r[1]=0x0u;
W32(r[12],r[9]);
W32(r[0],r[1]);
r[12]=~0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[12]);
r[14]=0xec27cu;f_af31c(c);
r[0]=r[13]+0x10u;
r[14]=0xec284u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ec298: r[2]=R32(r[1]+0x464u);
r[3]=R32(r[2]);
goto L_ec2d8;
L_ec2a4: r[12]=R32(r[13]+0x4u);
r[9]=R32(r[3]);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0x468u);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x464u);
r[3]=r[9];
L_ec2d8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ec2a4;}
r[9]=R32(r[13]+0x4u);
W32(r[3],r[3]);
r[3]=0x1u;
r[0]=R32(r[9]+0x464u);
W32(r[0]+0x4u,r[0]);
W32(r[13]+0x14u,r[3]);
r[0]=r[13]+0x44u;
r[14]=0xec300u;f_55b5c(c);
r[12]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x48u);
r[1]=r[12]+r[2];
r[14]=r[1]+(r[1]>>31);
r[3]=r[0]+r[9];
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[13]+0x4u);
r[12]=r[3]+(r[3]>>31);
W32(r[13]+0x58u,r[1]);
r[2]=(uint32_t)((int32_t)r[12]>>1);
r[1]=0x1cu;
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x54u,r[1]);
r[0]=0xf3324u;
r[2]=R32(r[14]+0x124u);
r[14]=0xec348u;f_e9124(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x468u);
r[1]=R32(r[0]+0x464u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec39c;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[9]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[9]);
W32(r[9],r[3]);
W32(r[1]+0x4u,r[3]);
L_ec39c: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[2]=R32(r[0]+0x4u);
r[0]=r[13]+0x54u;
W32(r[13]+0x8u,r[2]);
r[14]=R32(r[13]+0x8u);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xec3c8u;f_6843c(c);
r[12]=R32(r[13]+0x8u);
r[2]=r[0];
r[1]=r[13]+0x54u;
r[0]=r[12]+0x8u;
r[14]=0xec3dcu;h_memcpy(c);
r[3]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[2]=0x1u;
r[14]=R32(r[3]+0x464u);
r[3]=R32(r[9]+0x148u);
r[1]=R32(r[14]);
r[0]=r[1]+0x8u;
r[1]=0x1cu;
r[14]=0xec400u;h_fwrite(c);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x464u);
r[2]=R32(r[12]+0x468u);
r[14]=R32(r[3]);
r[0]=R32(r[14]+0x4u);
r[9]=R32(r[14]);
W32(r[0],r[9]);
r[1]=R32(r[2]);
W32(r[9]+0x4u,r[0]);
r[9]=R32(r[13]+0x4u);
W32(r[14],r[1]);
W32(r[2],r[14]);
r[0]=R32(r[14]);
W32(r[14]+0x4u,r[2]);
r[2]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[14]);}
r[0]=R32(r[9]+0x120u);
W32(r[13]+0x14u,r[2]);
r[14]=0xec454u;f_37870(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x1au;
r[3]=r[0];
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x60u,r[1]);
r[0]=0xf3344u;
r[2]=R32(r[12]+0x124u);
r[14]=0xec474u;f_e9124(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x468u);
r[1]=R32(r[2]+0x464u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec4c8;}
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[2]);
r[9]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[0]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
W32(r[1]+0x4u,r[3]);
L_ec4c8: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[9]=R32(r[0]+0x4u);
r[0]=r[13]+0x60u;
W32(r[13]+0xcu,r[9]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xec4f4u;f_6843c(c);
r[3]=R32(r[13]+0xcu);
r[2]=r[0];
r[1]=r[13]+0x60u;
r[0]=r[3]+0x8u;
r[14]=0xec508u;h_memcpy(c);
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[14]+0x464u);
r[3]=R32(r[14]+0x148u);
r[2]=R32(r[1]);
r[1]=0x1cu;
r[0]=r[2]+0x8u;
r[2]=0x1u;
r[14]=0xec528u;h_fwrite(c);
r[9]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[9]+0x464u);
r[0]=R32(r[2]+0x468u);
r[9]=R32(r[3]);
r[1]=R32(r[9]+0x4u);
r[12]=R32(r[9]);
W32(r[1],r[12]);
r[14]=R32(r[0]);
W32(r[12]+0x4u,r[1]);
W32(r[9]+0x4u,r[0]);
W32(r[9],r[14]);
W32(r[0],r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[9]);}
goto L_ec1a0;
L_ec690: r[0]=r[0]-0x4u;
goto L_ec698;
L_ec698: goto L_ec13c;
}
void f_ec698(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_ec698;
L_ec13c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[14]=0xf749cu;
r[1]=0xec56cu;
r[9]=0xf6ff8u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xec180u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xfb488u;
r[3]=R32(r[1]+0x128u);
r[0]=r[2]+0x54u;
W32(r[1],r[2]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){goto L_ec298;}
L_ec1a0: r[14]=R32(r[13]+0x4u);
r[0]=r[14]+0x14cu;
r[2]=R32(r[14]+0x464u);
r[3]=R32(r[2]);
goto L_ec1e0;
L_ec1b4: r[2]=R32(r[0]+0x31cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[0]+0x318u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_ec1e0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ec1b4;}
W32(r[3],r[3]);
r[3]=R32(r[0]+0x318u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_ec21c;}
r[14]=R32(r[0]+0x31cu);
W32(r[3]+0x4u,r[14]);
r[9]=R32(r[14]);
W32(r[3],r[9]);
W32(r[14],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
L_ec21c: r[12]=R32(r[13]+0x4u);
r[0]=R32(r[12]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec248;}
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
r[14]=0xec238u;h_fclose(c);
r[2]=R32(r[13]+0x4u);
r[12]=0x0u;
W32(r[2]+0x148u,r[12]);
r[12]=r[2];
L_ec248: r[14]=0xf756cu;
r[9]=0xfb4f0u;
r[2]=0xf74a4u;
r[0]=R32(r[14]);
r[1]=r[9]+0x50u;
W32(r[12]+0x4u,r[1]);
r[1]=0x0u;
W32(r[12],r[9]);
W32(r[0],r[1]);
r[12]=~0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x14u,r[12]);
r[14]=0xec27cu;f_af31c(c);
r[0]=r[13]+0x10u;
r[14]=0xec284u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ec298: r[2]=R32(r[1]+0x464u);
r[3]=R32(r[2]);
goto L_ec2d8;
L_ec2a4: r[12]=R32(r[13]+0x4u);
r[9]=R32(r[3]);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[12]+0x468u);
W32(r[3]+0x4u,r[14]);
r[1]=R32(r[14]);
W32(r[3],r[1]);
W32(r[14],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x464u);
r[3]=r[9];
L_ec2d8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ec2a4;}
r[9]=R32(r[13]+0x4u);
W32(r[3],r[3]);
r[3]=0x1u;
r[0]=R32(r[9]+0x464u);
W32(r[0]+0x4u,r[0]);
W32(r[13]+0x14u,r[3]);
r[0]=r[13]+0x44u;
r[14]=0xec300u;f_55b5c(c);
r[12]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x44u);
r[0]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x48u);
r[1]=r[12]+r[2];
r[14]=r[1]+(r[1]>>31);
r[3]=r[0]+r[9];
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[14]=R32(r[13]+0x4u);
r[12]=r[3]+(r[3]>>31);
W32(r[13]+0x58u,r[1]);
r[2]=(uint32_t)((int32_t)r[12]>>1);
r[1]=0x1cu;
W32(r[13]+0x5cu,r[2]);
W32(r[13]+0x54u,r[1]);
r[0]=0xf3324u;
r[2]=R32(r[14]+0x124u);
r[14]=0xec348u;f_e9124(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x468u);
r[1]=R32(r[0]+0x464u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec39c;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[9]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[9]);
W32(r[9],r[3]);
W32(r[1]+0x4u,r[3]);
L_ec39c: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[2]=R32(r[0]+0x4u);
r[0]=r[13]+0x54u;
W32(r[13]+0x8u,r[2]);
r[14]=R32(r[13]+0x8u);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xec3c8u;f_6843c(c);
r[12]=R32(r[13]+0x8u);
r[2]=r[0];
r[1]=r[13]+0x54u;
r[0]=r[12]+0x8u;
r[14]=0xec3dcu;h_memcpy(c);
r[3]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[2]=0x1u;
r[14]=R32(r[3]+0x464u);
r[3]=R32(r[9]+0x148u);
r[1]=R32(r[14]);
r[0]=r[1]+0x8u;
r[1]=0x1cu;
r[14]=0xec400u;h_fwrite(c);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x464u);
r[2]=R32(r[12]+0x468u);
r[14]=R32(r[3]);
r[0]=R32(r[14]+0x4u);
r[9]=R32(r[14]);
W32(r[0],r[9]);
r[1]=R32(r[2]);
W32(r[9]+0x4u,r[0]);
r[9]=R32(r[13]+0x4u);
W32(r[14],r[1]);
W32(r[2],r[14]);
r[0]=R32(r[14]);
W32(r[14]+0x4u,r[2]);
r[2]=0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[14]);}
r[0]=R32(r[9]+0x120u);
W32(r[13]+0x14u,r[2]);
r[14]=0xec454u;f_37870(c);
r[12]=R32(r[13]+0x4u);
r[1]=0x1au;
r[3]=r[0];
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x60u,r[1]);
r[0]=0xf3344u;
r[2]=R32(r[12]+0x124u);
r[14]=0xec474u;f_e9124(c);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x468u);
r[1]=R32(r[2]+0x464u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec4c8;}
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[12]=0x0u;
r[14]=r[12]-0x1u;
W32(r[0],r[2]);
r[9]=R32(r[3]);
W32(r[3]+0x8u,r[14]);
W32(r[3],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
r[0]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
W32(r[1]+0x4u,r[3]);
L_ec4c8: r[12]=R32(r[13]+0x4u);
r[1]=0x1u;
r[0]=R32(r[12]+0x464u);
r[3]=R32(r[12]+0x124u);
r[9]=R32(r[0]+0x4u);
r[0]=r[13]+0x60u;
W32(r[13]+0xcu,r[9]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xec4f4u;f_6843c(c);
r[3]=R32(r[13]+0xcu);
r[2]=r[0];
r[1]=r[13]+0x60u;
r[0]=r[3]+0x8u;
r[14]=0xec508u;h_memcpy(c);
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[14]+0x464u);
r[3]=R32(r[14]+0x148u);
r[2]=R32(r[1]);
r[1]=0x1cu;
r[0]=r[2]+0x8u;
r[2]=0x1u;
r[14]=0xec528u;h_fwrite(c);
r[9]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[9]+0x464u);
r[0]=R32(r[2]+0x468u);
r[9]=R32(r[3]);
r[1]=R32(r[9]+0x4u);
r[12]=R32(r[9]);
W32(r[1],r[12]);
r[14]=R32(r[0]);
W32(r[12]+0x4u,r[1]);
W32(r[9]+0x4u,r[0]);
W32(r[9],r[14]);
W32(r[0],r[9]);
r[12]=R32(r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x4u,r[9]);}
goto L_ec1a0;
L_ec698: goto L_ec13c;
}
void f_ec9d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_ec9d4;
L_ec69c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=0xfb4f0u;
r[4]=r[0];
r[5]=r[2];
r[3]=r[6]+0x50u;
r[2]=~0x0u;
W32(r[4],r[6]);
r[6]=0x1122f2u;
r[14]=r[2]+0x3u;
r[12]=0x1u;
r[9]=r[14]+r[12];
r[0]=0x0u;
W8(r[4]+0x47u,r[9]);
r[9]=0xf756cu;
W8(r[4]+0x44u,r[0]);
W8(r[4]+0x46u,r[14]);
W32(r[4]+0x38u,r[12]);
W8(r[4]+0x45u,r[12]);
W16(r[4]+0xcu,r[0]);
r[12]=R16(r[6]);
W32(r[4]+0x4u,r[3]);
r[3]=r[4]+0xb4u;
W32(r[4]+0x30u,r[2]);
W32(r[4]+0x34u,r[14]);
W32(r[4]+0x3cu,r[14]);
W32(r[4]+0x70u,r[0]);
W32(r[4]+0x74u,r[0]);
W32(r[4]+0xa4u,r[0]);
W32(r[4]+0xa8u,r[0]);
W32(r[3]+0x24u,r[0]);
W32(r[3]+0x28u,r[0]);
r[2]=0xfb488u;
W32(r[4]+0x8u,r[0]);
W8(r[4]+0x40u,r[0]);
W8(r[4]+0x41u,r[0]);
W8(r[4]+0x42u,r[0]);
W8(r[4]+0x43u,r[0]);
W16(r[4]+0x78u,r[12]);
W8(r[4]+0x7au,r[0]);
W8(r[4]+0x7bu,r[0]);
W8(r[4]+0x7cu,r[0]);
W16(r[4]+0x4cu,r[0]);
W16(r[4]+0xacu,r[12]);
W8(r[4]+0xaeu,r[0]);
W8(r[4]+0xafu,r[0]);
W8(r[4]+0xb0u,r[0]);
W16(r[4]+0x80u,r[0]);
W16(r[3]+0x2cu,r[12]);
r[6]=R32(r[9]);
r[14]=r[4]+0xe8u;
W8(r[3]+0x2eu,r[0]);
W8(r[3]+0x2fu,r[0]);
W8(r[3]+0x30u,r[0]);
r[3]=r[2]+0x54u;
W32(r[14]+0x24u,r[0]);
W32(r[14]+0x28u,r[0]);
W8(r[14]+0x30u,r[0]);
W16(r[4]+0xb4u,r[0]);
W16(r[14]+0x2cu,r[12]);
W8(r[4]+0x116u,r[0]);
W8(r[4]+0x117u,r[0]);
W16(r[4]+0xe8u,r[0]);
W32(r[6],r[4]);
W32(r[4]+0x120u,r[0]);
W32(r[4]+0x124u,r[0]);
W32(r[4]+0x128u,r[0]);
W32(r[4]+0x13cu,r[0]);
W32(r[4]+0x140u,r[0]);
W32(r[4]+0x144u,r[0]);
{uint32_t t=r[4];W32(t+0,r[2]);W32(t+4,r[3]);}
W32(r[4]+0x11cu,r[1]);
r[0]=r[5];
r[14]=0xec7c4u;h_strlen(c);
r[14]=r[5]+r[0];
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(N){goto L_ec8f0;}
r[1]=r[6]+0x1u;
{uint32_t x=r[1],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ec9a8;}
L_ec7dc: {uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[4]+0x13cu);
if(Z){goto L_ec8e4;}
r[3]=r[5];
r[2]=~r[5];
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
r[1]=r[9];
r[0]=r[2]+r[14];
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]&0x7u;
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
if(Z){goto L_ec8e0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec888;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec878;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec870;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec868;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec860;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec858;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){r[0]=R8(r[5]+0x1u);}
if(!Z){r[1]=r[1]+0x1u;}
if(!Z){W8(r[9]+0x1u,r[0]);}
{uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
L_ec858: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[1];W8(ea,r[0]);r[1]=r[1]+0x1u;}
L_ec860: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[2]=t;}
{uint32_t ea=r[1];W8(ea,r[2]);r[1]=r[1]+0x1u;}
L_ec868: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[12]=t;}
{uint32_t ea=r[1];W8(ea,r[12]);r[1]=r[1]+0x1u;}
L_ec870: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[0]=t;}
{uint32_t ea=r[1];W8(ea,r[0]);r[1]=r[1]+0x1u;}
L_ec878: {uint32_t ea=r[3];uint32_t t=R8(ea);r[3]=r[3]+0x1u;r[2]=t;}
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[1];W8(ea,r[2]);r[1]=r[1]+0x1u;}
if(Z){goto L_ec8e0;}
L_ec888: r[0]=r[3];
r[2]=r[1];
{uint32_t ea=r[0];uint32_t t=R8(ea);r[0]=r[0]+0x1u;r[12]=t;}
{uint32_t ea=r[2];W8(ea,r[12]);r[2]=r[2]+0x1u;}
r[12]=R8(r[3]+0x1u);
W8(r[1]+0x1u,r[12]);
r[12]=R8(r[0]+0x1u);
W8(r[2]+0x1u,r[12]);
r[0]=R8(r[3]+0x3u);
W8(r[1]+0x3u,r[0]);
r[12]=R8(r[3]+0x4u);
W8(r[1]+0x4u,r[12]);
r[2]=R8(r[3]+0x5u);
W8(r[1]+0x5u,r[2]);
r[0]=R8(r[3]+0x6u);
W8(r[1]+0x6u,r[0]);
r[12]=R8(r[3]+0x7u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[1]+0x7u,r[12]);
r[1]=r[1]+0x8u;
if(!Z){goto L_ec888;}
L_ec8e0: r[9]=r[9]+r[6];
L_ec8e4: r[2]=0x0u;
W32(r[4]+0x140u,r[9]);
W8(r[9],r[2]);
L_ec8f0: r[3]=r[4]+0x14cu;
r[1]=0x0u;
W32(r[4]+0x148u,r[1]);
W32(r[4]+0x468u,r[3]);
W32(r[3]+0x4u,r[1]);
W32(r[4]+0x14cu,r[1]);
goto L_ec91c;
L_ec90c: r[9]=r[3]-0x24u;
{uint32_t x=r[1],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
if(Z){goto L_ec954;}
L_ec91c: r[3]=r[3]+0x24u;
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x24u,r[3]);
if(Z){goto L_ec954;}
L_ec930: r[0]=0x0u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
W32(r[3],r[0]);
if(!Z){goto L_ec90c;}
r[3]=r[3]+0x24u;
r[1]=r[1]+0x1u;
W32(r[3]-0x24u,r[3]);
goto L_ec930;
L_ec954: r[3]=R32(r[4]+0x468u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec990;}
r[0]=R32(r[3]+0x4u);
r[9]=R32(r[3]);
r[12]=0x0u;
r[1]=r[12]-0x1u;
W32(r[0],r[9]);
r[2]=R32(r[3]);
W32(r[3]+0x8u,r[1]);
W32(r[3],r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[0]);}
W32(r[3]+0x4u,r[12]);
L_ec990: W32(r[3],r[3]);
W32(r[3]+0x4u,r[3]);
W32(r[4]+0x464u,r[3]);
r[3]=~0x0u;
W32(r[4]+0x46cu,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ec9a8: r[9]=r[4]+0x138u;
r[12]=r[4]+0x12cu;
r[0]=r[9]+0x3u;
W32(r[4]+0x13cu,r[12]);
W32(r[4]+0x140u,r[12]);
W32(r[4]+0x144u,r[0]);
goto L_ec7dc;
L_ec9d4: goto L_ec69c;
}
void f_ec9d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0xcu;
return;
}
void f_ec9e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x38u);
return;
}
void f_ec9e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(r[1]<<4);
r[3]=r[12]-(r[1]<<2);
r[9]=r[3]+r[1];
r[2]=(r[9]<<2);
r[1]=r[2]+0x4cu;
r[0]=r[0]+r[1];
return;
}
void f_eca04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=R32(r[0]);
r[4]=r[0];
r[14]=0xeca1cu;
calli(c,R32(r[9]+0x1cu));
r[3]=0x34u;
r[2]=(uint32_t)(uint16_t)r[0];
r[1]=(uint32_t)((int32_t)(int16_t)(r[2]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[0]=r[1]+0x4cu;
r[0]=r[4]+r[0];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_eca34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=~0x0u;
return;
}
void f_eca3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_eca40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_eca48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_eca50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x120u,r[1]);
return;
}
void f_eca58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=R32(r[0]);
r[4]=r[1];
r[5]=r[0];
r[14]=0xeca74u;
calli(c,R32(r[9]+0x1cu));
r[3]=0x34u;
r[9]=r[4];
r[0]=(uint32_t)(uint16_t)r[0];
r[2]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[3]>>0));
r[1]=r[2]+0x4cu;
r[12]=r[5]+r[1];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[0]=R32(r[9]+0x10u);
W8(r[12]+0x10u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ecac0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ecac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfcea8u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ecae4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=0x103c6cu;
r[4]=R32(r[3]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]);
r[0]=r[4];
r[5]=R32(r[3]);
r[14]=0xecb10u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]);
W32(r[4],r[3]);
W32(r[5],r[4]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ecb24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=0x103c74u;
r[4]=R32(r[3]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]);
r[0]=r[4];
r[5]=R32(r[3]);
r[14]=0xecb50u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[5]);
W32(r[4],r[3]);
W32(r[5],r[4]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ecb64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xf9140u;
r[3]=0x103c88u;
W32(r[3],r[2]);
return;
}
void f_ecb7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xf9050u;
r[3]=0x103c7cu;
W32(r[3],r[2]);
return;
}
void f_ecb94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xf9088u;
r[3]=0x103c80u;
W32(r[3],r[2]);
return;
}
void f_ecbac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xf9160u;
r[3]=0x103e90u;
W32(r[3],r[2]);
return;
}
void f_ecbc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xf90e8u;
r[3]=0x103c84u;
W32(r[3],r[2]);
return;
}
void f_ecbdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ecbe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040bcu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ecc00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x1040c0u;
r[3]=0xfa1e8u;
W32(r[0],r[3]);
r[14]=0xecc18u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ecc24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[12]=0xf749cu;
r[2]=0xf6aaau;
r[1]=0xeccbcu;
r[0]=r[13]+0x8u;
r[9]=R32(r[12]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xecc64u;h__Unwind_SjLj_Register(c);
r[0]=0x1040d0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
if(Z){goto L_ecca0;}
r[14]=R32(r[13]+0x4u);
r[3]=0x1u;
W32(r[13]+0xcu,r[3]);
r[0]=r[14]+0x58u;
r[14]=0xecc8cu;f_d517c(c);
r[1]=R32(r[13]+0x4u);
r[0]=~0x0u;
W32(r[13]+0xcu,r[0]);
r[0]=r[1]+0x4u;
r[14]=0xecca0u;f_d517c(c);
L_ecca0: r[0]=r[13]+0x8u;
r[14]=0xecca8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_eccbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=R32(r[13]+0x10u);
r[6]=0x0u;
r[0]=r[5]+0x4u;
W32(r[13],r[8]);
W32(r[13]+0xcu,r[6]);
r[4]=~0x0u;
r[14]=0xeccdcu;f_d517c(c);
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[4]);
r[14]=0xecce8u;h__Unwind_SjLj_Resume(c);return;
}
void f_eccf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1040d4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x48u);
calli(c,r[3]); return;
}
void f_ecd18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
r[0]=0xecd94u;
r[1]=0xf6aceu;
W32(r[13]+0x24u,r[7]);
r[2]=R32(r[9]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xecd58u;h__Unwind_SjLj_Register(c);
r[3]=0x1u;
W32(r[13]+0x8u,r[3]);
r[0]=0xfceacu;
r[14]=0xecd68u;f_4e3c(c);
r[12]=~0x0u;
r[0]=0xfceacu;
W32(r[13]+0x8u,r[12]);
r[14]=0xecd78u;f_52a8(c);
r[0]=r[13]+0x4u;
r[14]=0xecd80u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ecd94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0xcu);
r[0]=0xfceacu;
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x8u,r[5]);
r[4]=~0x0u;
r[14]=0xecdb0u;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0x8u,r[4]);
r[14]=0xecdbcu;h__Unwind_SjLj_Resume(c);return;
}
void f_ecdd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
r[0]=0xece60u;
r[1]=0xf6b04u;
W32(r[13]+0x28u,r[7]);
r[2]=R32(r[9]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[13]);
r[14]=0xece10u;h__Unwind_SjLj_Register(c);
r[3]=0xfe770u;
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[3]);
if(Z){goto L_ece44;}
r[12]=0x1u;
r[0]=r[3];
W32(r[13]+0xcu,r[12]);
r[14]=0xece34u;f_52a8(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[14]);
r[14]=0xece44u;f_52a8(c);
L_ece44: r[0]=r[13]+0x8u;
r[14]=0xece4cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ece60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x4u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0xcu,r[5]);
r[4]=~0x0u;
r[14]=0xece7cu;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[4]);
r[14]=0xece88u;h__Unwind_SjLj_Resume(c);return;
}
void f_ece98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ece9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ecea0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfa634u;
r[3]=0xff3a0u;
W32(r[3],r[2]);
return;
}
void f_eceb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x10b2f0u;
r[3]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[2]+0x4u,r[3]);}
return;
}
void f_eced4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x10b2f8u;
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0xecef0u;f_d1cd0(c);
r[3]=0x0u;
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ecf00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xff3bcu;
r[1]=0xfa670u;
r[2]=r[3]+0xcu;
r[0]=r[1]+0x1cu;
W32(r[3],r[1]);
W32(r[3]+0x4u,r[0]);
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[2]);
return;
}
void f_ecf30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[12]=0xf749cu;
r[0]=0xed040u;
r[2]=0xf6bbeu;
W32(r[13]+0x28u,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x30u,r[13]);
r[14]=0xecf70u;h__Unwind_SjLj_Register(c);
r[0]=0x10b30cu;
r[1]=0xfa6bcu;
r[3]=R8(r[0]+0x34u);
W32(r[0],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ecfec;}
r[14]=0x1u;
W32(r[13]+0xcu,r[14]);
r[0]=r[0]+0x50u;
r[14]=0xecf98u;h_pthread_mutex_lock(c);
r[1]=0x10b30cu;
r[0]=0x1u;
r[3]=r[0]+r[0];
W8(r[1]+0x35u,r[0]);
W32(r[13]+0xcu,r[3]);
r[0]=r[1]+0x7cu;
r[14]=0xecfb4u;h_pthread_cond_signal(c);
r[2]=0x3u;
W32(r[13]+0xcu,r[2]);
r[0]=0x10b35cu;
r[14]=0xecfc4u;h_pthread_mutex_unlock(c);
r[14]=0x10b35cu;
r[9]=0x10b35cu;
r[1]=0x0u;
r[12]=r[14]-0x50u;
W32(r[13],r[12]);
r[0]=R32(r[9]-0x4u);
r[14]=0xecfe0u;h_pthread_join(c);
r[1]=R32(r[13]);
r[3]=0x0u;
W8(r[1]+0x34u,r[3]);
L_ecfec: r[0]=0x4u;
W32(r[13]+0xcu,r[0]);
r[0]=0x10b388u;
r[14]=0xecffcu;h_pthread_cond_destroy(c);
r[2]=0x5u;
W32(r[13]+0xcu,r[2]);
r[0]=0x10b35cu;
r[14]=0xed00cu;h_pthread_mutex_destroy(c);
r[9]=0x10b30cu;
r[12]=0xfa0d0u;
r[0]=r[13]+0x8u;
r[14]=r[9]+0x44u;
W32(r[9]+0x44u,r[14]);
W32(r[9]+0x48u,r[14]);
W32(r[9]+0x4u,r[12]);
r[14]=0xed02cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ed040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0xcu);
r[4]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[4]);
if(Z){goto L_ed0b4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed06c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed07c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed08c;}
L_ed06c: r[6]=0x0u;
r[0]=0x10b388u;
W32(r[13]+0xcu,r[6]);
r[14]=0xed07cu;h_pthread_cond_destroy(c);
L_ed07c: r[8]=0x0u;
r[0]=0x10b35cu;
W32(r[13]+0xcu,r[8]);
r[14]=0xed08cu;h_pthread_mutex_destroy(c);
L_ed08c: r[11]=0x10b30cu;
r[4]=0xfa0d0u;
r[10]=~0x0u;
r[5]=r[11]+0x44u;
r[0]=R32(r[13]+0x4u);
W32(r[11]+0x44u,r[5]);
W32(r[11]+0x48u,r[5]);
W32(r[11]+0x4u,r[4]);
W32(r[13]+0xcu,r[10]);
r[14]=0xed0b4u;h__Unwind_SjLj_Resume(c);return;
L_ed0b4: r[5]=0x0u;
r[0]=0x10b35cu;
W32(r[13]+0xcu,r[5]);
r[14]=0xed0c4u;h_pthread_mutex_unlock(c);
goto L_ed06c;
}
void f_ed0e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xff3f8u;
r[14]=0xed0f8u;f_b14b8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ed100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b3bcu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed120(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ed124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[0]=0xf75a0u;
r[4]=0x10b3c4u;
r[3]=R32(r[0]);
r[0]=r[4]+0x1d4u;
r[5]=r[3]+0x8u;
W32(r[4]+0x1ccu,r[5]);
r[14]=0xed148u;f_d517c(c);
r[0]=r[4]+0x178u;
W32(r[4]+0x170u,r[5]);
r[14]=0xed154u;f_d517c(c);
r[0]=r[4]+0x11cu;
W32(r[4]+0x114u,r[5]);
r[14]=0xed160u;f_d517c(c);
r[0]=r[4]+0xc0u;
W32(r[4]+0xb8u,r[5]);
r[14]=0xed16cu;f_d517c(c);
r[0]=r[4]+0x64u;
W32(r[4]+0x5cu,r[5]);
r[14]=0xed178u;f_d517c(c);
{uint32_t ea=r[4];W32(ea,r[5]);r[4]=r[4]+0x8u;}
r[0]=r[4];
r[14]=0xed184u;f_d517c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ed190(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b724u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed1b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b720u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed1d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b774u;
r[3]=R32(r[0]+0xcu);
r[12]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_ed1e4: r[3]=R32(r[12]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed1f8;}
goto L_ed21c;
L_ed1f4: r[3]=r[1];
L_ed1f8: r[1]=R32(r[3]);
r[2]=R32(r[0]+0x8u);
r[9]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[2]);
r[2]=r[9]-0x1u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[2]);
if(!Z){goto L_ed1f4;}
L_ed21c: r[1]=R32(r[0]+0xcu);
r[3]=0x0u;
W32(r[12],r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=r[12]+0x4u;
goto L_ed1e4;
}
void f_ed23c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b78cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed25c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xff434u;
r[1]=0xfab00u;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
r[14]=0xed27cu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ed288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfab68u;
r[3]=0x10b79cu;
W32(r[3],r[2]);
return;
}
void f_ed2a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[9]=0xf749cu;
r[0]=0xed3f8u;
r[1]=0xf6c9eu;
W32(r[13]+0x2cu,r[7]);
r[2]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x34u,r[13]);
r[14]=0xed2e0u;h__Unwind_SjLj_Register(c);
r[3]=0x1u;
W32(r[13]+0x10u,r[3]);
r[0]=0x10b7b8u;
r[14]=0xed2f0u;f_cf390(c);
r[2]=0x10d6f8u;
W32(r[13],r[2]);
goto L_ed300;
L_ed2fc: r[2]=R32(r[13]);
L_ed300: r[14]=~0x0u;
r[0]=r[2]-0x50u;
W32(r[13]+0x10u,r[14]);
r[14]=0xed310u;f_d517c(c);
r[9]=R32(r[13]);
r[12]=~0x0u;
W32(r[13]+0x10u,r[12]);
r[0]=r[9]-0xa0u;
r[14]=0xed324u;f_d517c(c);
r[2]=R32(r[13]);
r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[0]=r[2]-0xf0u;
r[14]=0xed338u;f_d517c(c);
r[3]=R32(r[13]);
r[1]=~0x0u;
W32(r[13]+0x10u,r[1]);
r[0]=r[3]-0x140u;
r[14]=0xed34cu;f_d517c(c);
r[12]=R32(r[13]);
r[14]=~0x0u;
W32(r[13]+0x10u,r[14]);
r[0]=r[12]-0x190u;
r[14]=0xed360u;f_d517c(c);
r[2]=R32(r[13]);
r[9]=~0x0u;
W32(r[13]+0x10u,r[9]);
r[0]=r[2]-0x1e0u;
r[14]=0xed374u;f_d517c(c);
r[1]=R32(r[13]);
r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[0]=r[1]-0x230u;
r[14]=0xed388u;f_d517c(c);
r[14]=R32(r[13]);
r[3]=~0x0u;
W32(r[13]+0x10u,r[3]);
r[0]=r[14]-0x280u;
r[14]=0xed39cu;f_d517c(c);
r[9]=R32(r[13]);
r[12]=~0x0u;
W32(r[13]+0x10u,r[12]);
r[0]=r[9]-0x2d0u;
r[14]=0xed3b0u;f_d517c(c);
r[2]=R32(r[13]);
r[0]=~0x0u;
W32(r[13]+0x10u,r[0]);
r[1]=r[2]-0x320u;
r[0]=r[1];
W32(r[13],r[1]);
r[14]=0xed3ccu;f_d517c(c);
r[14]=0x10b7b8u;
r[3]=R32(r[13]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed2fc;}
r[0]=r[13]+0xcu;
r[14]=0xed3e4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ed3f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=0x10d6a8u;
r[5]=R32(r[13]+0x14u);
W32(r[13]+0x8u,r[4]);
W32(r[13]+0x4u,r[5]);
L_ed408: r[11]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[11]);
r[14]=0xed418u;f_d517c(c);
r[10]=R32(r[13]+0x8u);
r[6]=0x10b768u;
r[8]=r[10]-0x50u;
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[8]);
if(!Z){goto L_ed408;}
r[12]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x10u,r[12]);
r[14]=0xed440u;h__Unwind_SjLj_Resume(c);return;
}
void f_ed460(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7acu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed480(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7b4u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed4a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7b0u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x4u);
calli(c,r[3]); return;
}
void f_ed4c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfad54u;
r[3]=0x10d784u;
W32(r[3],r[2]);
return;
}
void f_ed4d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10d788u;
r[3]=0xfad6cu;
W32(r[0],r[3]);
r[14]=0xed4f0u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ed4fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=0x10f498u;
r[2]=R32(r[12]+0x108u);
r[3]=R32(r[2]);
goto L_ed538;
L_ed50c: r[9]=R32(r[12]+0x10cu);
r[0]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[12]+0x108u);
r[3]=r[0];
L_ed538: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed50c;}
W32(r[3],r[3]);
r[3]=R32(r[12]+0x108u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[2]=R32(r[12]+0x10cu);}
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){W32(r[2],r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[3]);}
return;
}
void f_ed578(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=0x10ee94u;
r[3]=R32(r[5]+0x5f0u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed638;}
L_ed594: r[0]=R32(r[14]+0x64u);
r[4]=R32(r[14]);
r[9]=r[14]+0x10u;
r[3]=R32(r[0]);
goto L_ed5d0;
L_ed5a8: r[2]=R32(r[9]+0x58u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[12];
L_ed5d0: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed5a8;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[9]+0x58u);}
r[9]=R32(r[5]+0x5f4u);
W32(r[0]+0x4u,r[0]);
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
r[12]=R32(r[9]);
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[3]=0x10ee94u;
W32(r[14],r[12]);
W32(r[9],r[14]);
r[0]=R32(r[14]);
r[3]=R32(r[3]+0x5f0u);
W32(r[14]+0x4u,r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[14]);}
r[14]=r[4];
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed594;}
L_ed638: W32(r[14],r[14]);
r[14]=R32(r[5]+0x5f0u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(Z){goto L_ed6d8;}
r[0]=R32(r[14]+0x64u);
r[4]=r[14]+0x10u;
r[3]=R32(r[0]);
goto L_ed684;
L_ed65c: r[12]=R32(r[4]+0x58u);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[9];
L_ed684: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed65c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[4]+0x58u);}
W32(r[0]+0x4u,r[0]);
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=R32(r[5]+0x5f4u);
W32(r[14]+0x4u,r[0]);
r[9]=R32(r[0]);
W32(r[14],r[9]);
W32(r[0],r[14]);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[14]);}
L_ed6d8: r[2]=0x10de88u;
r[1]=0xfae7cu;
r[0]=r[2]-0x640u;
L_ed6e4: r[12]=r[2]-0x20u;
W32(r[2]-0x20u,r[1]);
{uint32_t ea=r[12]-0x20u;W32(ea,r[1]);r[12]=ea;}
W32(r[12]-0x20u,r[1]);
W32(r[2]-0x80u,r[1]);
W32(r[2]-0xa0u,r[1]);
W32(r[2]-0xc0u,r[1]);
W32(r[2]-0xe0u,r[1]);
W32(r[2]-0x100u,r[1]);
W32(r[2]-0x120u,r[1]);
W32(r[2]-0x140u,r[1]);
r[2]=r[2]-0x140u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ed6e4;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ed730(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10f5d4u;
r[14]=0xed740u;f_c8cc0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ed748(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfb020u;
r[3]=0x10387cu;
W32(r[3],r[2]);
return;
}
void f_ed760(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=0xfcc8cu;
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0xfcc88u;}
if((Z||N!=V)){goto L_ed7dc;}
r[6]=0xfcc88u;
r[5]=0x0u;
L_ed788: r[0]=R32(r[6]);
r[4]=(r[5]<<4);
r[2]=r[4]+r[0];
r[1]=R8(r[2]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed7cc;}
r[0]=R32(r[4]+r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed7b0;}
r[14]=0xed7b0u;h__ZdaPv(c);
L_ed7b0: r[12]=0xfcc88u;
r[9]=R32(r[12]);
r[0]=r[9]+r[4];
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed7cc;}
r[14]=0xed7ccu;h__ZdaPv(c);
L_ed7cc: r[3]=R32(r[8]);
r[5]=r[5]+0x1u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ed788;}
L_ed7dc: r[0]=R32(r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed7ec;}
r[14]=0xed7ecu;h__ZdaPv(c);
L_ed7ec: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_ed7fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfb164u;
r[3]=0x10f9b4u;
W32(r[3],r[2]);
return;
}
void f_ed814(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0xfa0d0u;
r[3]=0x10f9d0u;
W32(r[3],r[2]);
return;
}
void f_ed82c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10388cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]);
calli(c,r[3]); return;
}
void f_ed84c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ed850(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
