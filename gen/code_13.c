#include "funcs.h"
void f_7af4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf678cu;
r[9]=0x7afe8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7af90u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7afb8u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7afd4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7afe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7b00cu;h__Unwind_SjLj_Resume(c);return;
}
void f_7b028(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7b038u;f_61f08(c);
r[1]=r[4];
r[14]=0x7b040u;f_f6a4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7b044(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7b054u;f_61f08(c);
r[1]=r[4];
r[14]=0x7b05cu;f_f260(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7b060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7b070u;f_61f08(c);
r[1]=r[4];
r[14]=0x7b078u;f_f780(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7b07c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7b08cu;f_61f08(c);
r[1]=r[4];
r[14]=0x7b094u;f_f514(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7b098(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7b0a8u;f_61f08(c);
r[1]=r[4];
r[14]=0x7b0b0u;f_f27c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7b0b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[9]=r[0]+0x1cu;
W32(r[13]+0x4u,r[0]);
r[0]=r[0]+0x1cu;
W32(r[13]+0x14u,r[9]);
r[14]=0x7b0d8u;f_bc188(c);
r[6]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x14u);
r[5]=r[6]+0x2000u;
W32(r[13],r[5]);
r[1]=R32(r[5]+0xdf4u);
r[14]=0x7b0f0u;f_bd304(c);
r[2]=R32(r[13]);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0xe90u);
r[4]=r[1]+0xcu;
W32(r[1]+0x70u,r[4]);
W32(r[2]+0xe94u,r[0]);
r[1]=0x3u;
r[0]=R32(r[13]+0x14u);
r[14]=0x7b114u;f_bc308(c);
r[3]=R32(r[13]);
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b138;}
goto L_7b158;
L_7b12c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b158;}
L_7b138: r[5]=R32(r[4]+0x88u);
r[0]=0xf00d8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7b148u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b12c;}
r[0]=r[5];
goto L_7b15c;
L_7b158: r[0]=0x0u;
L_7b15c: r[3]=R32(r[0]);
r[1]=0x1u;
r[14]=0x7b16cu;
calli(c,R32(r[3]+0x14u));
r[12]=0x0u;
r[2]=r[12];
W32(r[13]+0x8u,r[12]);
L_7b178: {uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[2]){case 0: goto L_7b2a8; case 1: goto L_7b298; case 2: goto L_7b288; case 3: goto L_7b278; case 4: goto L_7b2b8; case 5: goto L_7b268; default: trap(c,0x7b17c);}}
goto L_7b19c;
L_7b19c: r[0]=0x0u;
r[6]=r[0];
W32(r[13]+0xcu,r[0]);
L_7b1a8: r[12]=R32(r[13]);
r[5]=R32(r[12]+0xd8cu);
r[4]=R32(r[5]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b1cc;}
goto L_7b1f0;
L_7b1c0: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f0;}
L_7b1cc: r[8]=R32(r[4]+0x88u);
r[0]=r[6];
r[1]=R32(r[8]+0x28u);
r[14]=0x7b1dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b1c0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b404;}
L_7b1f0: r[12]=0x0u;
W32(r[13]+0x10u,r[12]);
L_7b1f8: r[0]=R32(r[13]+0xcu);
r[14]=0x7b200u;f_7b098(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b3f4;}
r[0]=R32(r[13]);
r[3]=R32(r[0]+0xe9cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){W32(r[0]+0xe9cu,r[2]);}
L_7b21c: r[9]=R32(r[13]+0x8u);
r[2]=r[9]+0x1u;
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[2]);
if(!Z){goto L_7b178;}
r[12]=R32(r[13]);
r[3]=R32(r[12]+0xe9cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b3e8;}
r[8]=r[3]-0x1u;
{uint32_t x=r[8],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[8]){case 0: goto L_7b6f0; case 1: goto L_7b6f8; case 2: goto L_7b700; case 3: goto L_7b708; case 4: goto L_7b710; case 5: goto L_7b718; default: trap(c,0x7b248);}}
goto L_7b56c;
L_7b268: r[6]=0xf007cu;
r[2]=0x4u;
W32(r[13]+0xcu,r[2]);
goto L_7b1a8;
L_7b278: r[6]=0xf00bcu;
r[9]=0x5u;
W32(r[13]+0xcu,r[9]);
goto L_7b1a8;
L_7b288: r[6]=0xf00acu;
r[5]=0x3u;
W32(r[13]+0xcu,r[5]);
goto L_7b1a8;
L_7b298: r[6]=0xf009cu;
r[4]=0x1u;
W32(r[13]+0xcu,r[4]);
goto L_7b1a8;
L_7b2a8: r[6]=0xf008cu;
r[1]=0x2u;
W32(r[13]+0xcu,r[1]);
goto L_7b1a8;
L_7b2b8: r[6]=0xf00c8u;
r[14]=0x6u;
W32(r[13]+0xcu,r[14]);
goto L_7b1a8;
L_7b2c8: r[0]=r[10]-r[11];
r[2]=r[11];
r[4]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7b33c;}
r[0]=0x0u;
L_7b2e0: r[12]=R32(r[2]+(r[0]<<2));
r[9]=0x0u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[9]);
r[3]=R32(r[12]+0x30u);
r[1]=R32(r[13]);
r[6]=R32(r[13]+0x24u);
r[0]=r[0]+0x1u;
r[4]=R32(r[3]+0x28u);
r[9]=R32(r[1]+0xe94u);
r[14]=r[4]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x20u;}
if((N==V)){r[3]=r[13]+0x28u;}
W32(r[13]+0x20u,r[14]);
r[2]=R32(r[3]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[6]);}
if((N!=V)){W32(r[12]+0x38u,r[2]);}
r[2]=R32(r[1]+0xe90u);
r[3]=r[9]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7b2e0;}
L_7b33c: r[6]=R32(r[5]+0x30u);
r[4]=0x1u;
r[14]=r[4]-0x1u;
W32(r[13]+0x1cu,r[14]);
W32(r[13]+0x28u,r[4]);
r[2]=R32(r[6]+0x28u);
r[1]=R32(r[13]+0x1cu);
r[12]=r[2]-0x1u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x18u;}
if((N==V)){r[3]=r[13]+0x28u;}
W32(r[13]+0x18u,r[12]);
r[0]=R32(r[3]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[1]);}
if((N!=V)){W32(r[5]+0x38u,r[0]);}
L_7b37c: {uint32_t t=r[13];r[1]=R32(t+0);r[12]=R32(t+4);}
r[3]=0x1fu;
r[9]=r[12]+0x2dc0u;
r[0]=R32(r[1]+0xe9cu);
r[2]=r[9]+0x38u;
r[1]=R32(r[13]+0x14u);
r[14]=0x7b398u;f_78454(c);
r[3]=R32(r[13]);
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b3bc;}
goto L_7b720;
L_7b3b0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b720;}
L_7b3bc: r[5]=R32(r[4]+0x88u);
r[0]=0xf00d8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7b3ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b3b0;}
r[0]=r[5];
L_7b3d8: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x7b3e8u;
calli(c,R32(r[2]+0x14u));
L_7b3e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7b3f4: r[2]=R32(r[13]+0x10u);
r[1]=0x1u;
W8(r[2]+0x34u,r[1]);
goto L_7b21c;
L_7b404: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[8]);
if(Z){goto L_7b1f8;}
r[14]=R32(r[13]);
r[6]=R32(r[14]+0xe90u);
r[11]=R32(r[14]+0xe94u);
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b540;}
r[1]=r[11]-r[6];
r[12]=R32(r[6]);
r[10]=r[1]-0x4u;
r[5]=R32(r[8]+0x28u);
r[0]=(r[10]>>2);
r[10]=r[0]&0x3u;
r[1]=r[5];
r[0]=R32(r[12]+0x28u);
r[14]=0x7b448u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[4]=r[6]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b540;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b4d0;}
{uint32_t x=r[10],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b4ac;}
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b490;}
r[2]=R32(r[6]+0x4u);
r[1]=r[5];
r[0]=R32(r[2]+0x28u);
r[14]=0x7b484u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[4]=r[4]+0x4u;
L_7b490: r[14]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[14]+0x28u);
r[14]=0x7b4a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[4]=r[4]+0x4u;
L_7b4ac: r[3]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[3]+0x28u);
r[14]=0x7b4bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[4]=r[4]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b540;}
L_7b4d0: r[2]=R32(r[4]);
r[1]=r[5];
r[0]=R32(r[2]+0x28u);
r[14]=0x7b4e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[9]=R32(r[4]+0x4u);
r[1]=r[5];
r[6]=r[4]+0x4u;
r[0]=R32(r[9]+0x28u);
r[14]=0x7b4fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[12]=R32(r[6]+0x4u);
r[1]=r[5];
r[0]=R32(r[12]+0x28u);
r[14]=0x7b514u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[1]=R32(r[4]+0xcu);
r[0]=R32(r[1]+0x28u);
r[1]=r[5];
r[14]=0x7b52cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[4]=r[4]+0x10u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b4d0;}
L_7b540: r[14]=R32(r[13]);
r[0]=R32(r[14]+0xe98u);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b1f8;}
r[0]=R32(r[13]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[11],r[8]);}
r[9]=R32(r[0]+0xe94u);
r[1]=r[9]+0x4u;
W32(r[0]+0xe94u,r[1]);
goto L_7b1f8;
L_7b56c: r[8]=0x0u;
L_7b570: r[10]=R32(r[13]);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b594;}
goto L_7b5b8;
L_7b588: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b5b8;}
L_7b594: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x7b5a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b588;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b5bc;}
L_7b5b8: r[5]=0x0u;
L_7b5bc: r[6]=R32(r[13]);
r[11]=R32(r[6]+0xe90u);
r[10]=R32(r[6]+0xe94u);
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b37c;}
r[4]=R32(r[11]);
r[9]=r[10]-r[11];
r[6]=R32(r[5]+0x28u);
r[8]=r[9]-0x4u;
r[0]=R32(r[4]+0x28u);
r[3]=(r[8]>>2);
r[1]=r[6];
r[8]=r[3]&0x3u;
r[14]=0x7b5f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[4]=r[11]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b37c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b67c;}
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b658;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b63c;}
r[12]=R32(r[11]+0x4u);
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x7b630u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[4]=r[4]+0x4u;
L_7b63c: r[1]=R32(r[4]);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x7b64cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[4]=r[4]+0x4u;
L_7b658: r[2]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[2]+0x28u);
r[14]=0x7b668u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[4]=r[4]+0x4u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b37c;}
L_7b67c: r[14]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x7b68cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[14]=R32(r[4]+0x4u);
r[1]=r[6];
r[8]=r[4]+0x4u;
r[0]=R32(r[14]+0x28u);
r[14]=0x7b6a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[3]=R32(r[8]+0x4u);
r[1]=r[6];
r[0]=R32(r[3]+0x28u);
r[14]=0x7b6c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[9]=R32(r[4]+0xcu);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x7b6d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b2c8;}
r[4]=r[4]+0x10u;
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b67c;}
goto L_7b37c;
L_7b6f0: r[8]=0xf009cu;
goto L_7b570;
L_7b6f8: r[8]=0xf008cu;
goto L_7b570;
L_7b700: r[8]=0xf00acu;
goto L_7b570;
L_7b708: r[8]=0xf007cu;
goto L_7b570;
L_7b710: r[8]=0xf00bcu;
goto L_7b570;
L_7b718: r[8]=0xf00c8u;
goto L_7b570;
L_7b720: r[0]=0x0u;
goto L_7b3d8;
}
void f_7b744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0]+0x2000u;
r[2]=r[0]+0x2dc0u;
r[12]=R32(r[3]+0xe9cu);
r[1]=r[0]+0x1cu;
r[2]=r[2]+0x38u;
r[0]=r[12];
r[3]=0x1fu;
r[14]=0x7b76cu;f_78454(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_7b770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7b778;
L_7b778: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x74u;
r[12]=0xf749cu;
r[1]=0x7bc48u;
W32(r[13]+0xcu,r[2]);
r[2]=0xf679cu;
r[9]=R32(r[12]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x7b7c0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xe90u);
r[3]=R32(r[3]+0xe94u);
W32(r[13]+0x14u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_7bb58;}
r[2]=R32(r[13]+0xcu);
r[12]=r[3]-r[1];
r[9]=r[12]-0x4u;
r[12]=R32(r[1]);
r[2]=R32(r[2]+0x28u);
r[14]=(r[9]>>2);
r[3]=r[14]&0x3u;
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[12]+0x28u);
r[1]=r[2];
r[14]=0x7b810u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[14]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0x24u);
r[1]=r[14]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[1]);
if(Z){goto L_7b964;}
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b8d0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b89c;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b874;}
r[12]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x20u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x7b860u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[2]=R32(r[13]+0x28u);
r[0]=r[2]+0x4u;
W32(r[13]+0x28u,r[0]);
L_7b874: r[3]=R32(r[13]+0x28u);
r[1]=R32(r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=0x7b888u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[9]=R32(r[13]+0x28u);
r[14]=r[9]+0x4u;
W32(r[13]+0x28u,r[14]);
L_7b89c: r[0]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[12]=R32(r[0]);
r[0]=R32(r[12]+0x28u);
r[14]=0x7b8b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[3]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x24u);
r[2]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[2]);
if(Z){goto L_7b964;}
L_7b8d0: r[0]=R32(r[13]+0x28u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=0x7b8e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[9]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=R32(r[9]+0x4u);
r[12]=r[0]+0x4u;
W32(r[13],r[12]);
r[0]=R32(r[14]+0x28u);
r[14]=0x7b90cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[1]=R32(r[13]);
r[2]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[2]+0x28u);
r[14]=0x7b928u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[14]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[3]=R32(r[14]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x7b944u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[0]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x24u);
r[9]=r[0]+0x10u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[9]);
if(!Z){goto L_7b8d0;}
L_7b964: r[0]=0xf008cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x2u;}
if(Z){goto L_7b9a4;}
r[0]=0xf009cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b990u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b9e4;}
r[9]=R32(r[13]+0x10u);
r[0]=0x1u;
r[3]=r[9]+0x2000u;
L_7b9a4: r[14]=R32(r[13]+0x10u);
W32(r[3]+0xe9cu,r[0]);
r[3]=~0x0u;
r[2]=r[14]+0x2dc0u;
W32(r[13]+0x30u,r[3]);
r[1]=r[14]+0x1cu;
r[2]=r[2]+0x38u;
r[3]=r[3]+0x20u;
r[14]=0x7b9c8u;f_78454(c);
L_7b9c8: r[0]=r[13]+0x2cu;
r[14]=0x7b9d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7b9e4: r[0]=0xf00acu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b9f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x3u;}
if(Z){goto L_7b9a4;}
r[0]=0xf00bcu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x5u;}
if(Z){goto L_7b9a4;}
r[0]=0xf00c8u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x6u;}
if(Z){goto L_7b9a4;}
r[0]=0xf007cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba50u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x4u;}
if(Z){goto L_7b9a4;}
r[0]=0xf0054u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7bb68;}
r[12]=R32(r[13]+0x10u);
r[1]=0x1u;
W8(r[12]+0x14u,r[1]);
W32(r[12]+0x10u,r[0]);
goto L_7b9c8;
L_7ba8c: r[2]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x24u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7bb04;}
L_7baa4: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x6cu,r[14]);
W32(r[13]+0x70u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x10u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x68u;}
if((N==V)){r[3]=r[13]+0x70u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x68u,r[1]);
r[2]=R32(r[9]+0xe90u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe94u);
r[3]=R32(r[13]+0x6cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7baa4;}
L_7bb04: r[0]=R32(r[13]+0xcu);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0x64u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0x70u,r[1]);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x60u;}
if((N==V)){r[3]=r[13]+0x70u;}
W32(r[13]+0x60u,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x64u);
W32(r[13]+0x20u,r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
goto L_7b964;
L_7bb58: r[3]=R32(r[13]+0xcu);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x20u,r[14]);
goto L_7b964;
L_7bb68: r[0]=0xf00d8u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7bb74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_7b9c8;}
r[9]=0xf7504u;
r[14]=0xf7504u;
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[9]);
r[2]=R32(r[14]);
r[0]=r[1]+0x2000u;
r[14]=R32(r[13]+0x8u);
r[9]=R32(r[12]+0x34u);
r[12]=R32(r[0]+0xe9cu);
r[0]=0x1u;
r[3]=R32(r[9]);
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
W32(r[2]+0x34u,r[3]);
r[2]=0xf8e94u;
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x1cu,r[9]);
r[3]=r[2]+0x3cu;
W32(r[9],r[2]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x30u,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x7bbdcu;f_bc8ac(c);
r[12]=R32(r[13]+0x1cu);
r[0]=0xf00e8u;
r[9]=0xf7544u;
r[2]=r[12]+0x2000u;
W32(r[2]+0xdf4u,r[0]);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[9]);
r[9]=R32(r[13]+0x18u);
W32(r[2]+0xef8u,r[0]);
r[0]=0xf7504u;
r[14]=r[1]+0x8u;
W32(r[12],r[14]);
r[3]=r[1]+0x48u;
r[14]=r[12]+0x2f00u;
W32(r[12]+0xcu,r[3]);
r[1]=~0x0u;
r[3]=r[14]+0x10u;
W32(r[2]+0xefcu,r[9]);
W32(r[2]+0xf10u,r[14]);
W32(r[2]+0xf14u,r[14]);
W32(r[2]+0xf18u,r[3]);
r[0]=R32(r[0]);
W32(r[13]+0x30u,r[1]);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x7bc44u;f_b0eb8(c);
goto L_7b9c8;
}
void f_7b778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x74u;
r[12]=0xf749cu;
r[1]=0x7bc48u;
W32(r[13]+0xcu,r[2]);
r[2]=0xf679cu;
r[9]=R32(r[12]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0x7b7c0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xe90u);
r[3]=R32(r[3]+0xe94u);
W32(r[13]+0x14u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[3]);
if(Z){goto L_7bb58;}
r[2]=R32(r[13]+0xcu);
r[12]=r[3]-r[1];
r[9]=r[12]-0x4u;
r[12]=R32(r[1]);
r[2]=R32(r[2]+0x28u);
r[14]=(r[9]>>2);
r[3]=r[14]&0x3u;
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[12]+0x28u);
r[1]=r[2];
r[14]=0x7b810u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[14]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0x24u);
r[1]=r[14]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[1]);
if(Z){goto L_7b964;}
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b8d0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b89c;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7b874;}
r[12]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x20u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x7b860u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[2]=R32(r[13]+0x28u);
r[0]=r[2]+0x4u;
W32(r[13]+0x28u,r[0]);
L_7b874: r[3]=R32(r[13]+0x28u);
r[1]=R32(r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=0x7b888u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[9]=R32(r[13]+0x28u);
r[14]=r[9]+0x4u;
W32(r[13]+0x28u,r[14]);
L_7b89c: r[0]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[12]=R32(r[0]);
r[0]=R32(r[12]+0x28u);
r[14]=0x7b8b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[3]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x24u);
r[2]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[2]);
if(Z){goto L_7b964;}
L_7b8d0: r[0]=R32(r[13]+0x28u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=0x7b8e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[9]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[14]=R32(r[9]+0x4u);
r[12]=r[0]+0x4u;
W32(r[13],r[12]);
r[0]=R32(r[14]+0x28u);
r[14]=0x7b90cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[1]=R32(r[13]);
r[2]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[2]+0x28u);
r[14]=0x7b928u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[14]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x20u);
r[3]=R32(r[14]+0xcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x7b944u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ba8c;}
r[0]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x24u);
r[9]=r[0]+0x10u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[9]);
if(!Z){goto L_7b8d0;}
L_7b964: r[0]=0xf008cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x2u;}
if(Z){goto L_7b9a4;}
r[0]=0xf009cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b990u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7b9e4;}
r[9]=R32(r[13]+0x10u);
r[0]=0x1u;
r[3]=r[9]+0x2000u;
L_7b9a4: r[14]=R32(r[13]+0x10u);
W32(r[3]+0xe9cu,r[0]);
r[3]=~0x0u;
r[2]=r[14]+0x2dc0u;
W32(r[13]+0x30u,r[3]);
r[1]=r[14]+0x1cu;
r[2]=r[2]+0x38u;
r[3]=r[3]+0x20u;
r[14]=0x7b9c8u;f_78454(c);
L_7b9c8: r[0]=r[13]+0x2cu;
r[14]=0x7b9d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7b9e4: r[0]=0xf00acu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7b9f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x3u;}
if(Z){goto L_7b9a4;}
r[0]=0xf00bcu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x5u;}
if(Z){goto L_7b9a4;}
r[0]=0xf00c8u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x6u;}
if(Z){goto L_7b9a4;}
r[0]=0xf007cu;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba50u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x10u);}
if(Z){r[3]=r[0]+0x2000u;}
if(Z){r[0]=0x4u;}
if(Z){goto L_7b9a4;}
r[0]=0xf0054u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7ba70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7bb68;}
r[12]=R32(r[13]+0x10u);
r[1]=0x1u;
W8(r[12]+0x14u,r[1]);
W32(r[12]+0x10u,r[0]);
goto L_7b9c8;
L_7ba8c: r[2]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x24u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7bb04;}
L_7baa4: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x6cu,r[14]);
W32(r[13]+0x70u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x10u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x68u;}
if((N==V)){r[3]=r[13]+0x70u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x68u,r[1]);
r[2]=R32(r[9]+0xe90u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe94u);
r[3]=R32(r[13]+0x6cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7baa4;}
L_7bb04: r[0]=R32(r[13]+0xcu);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0x64u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0x70u,r[1]);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x60u;}
if((N==V)){r[3]=r[13]+0x70u;}
W32(r[13]+0x60u,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x64u);
W32(r[13]+0x20u,r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
goto L_7b964;
L_7bb58: r[3]=R32(r[13]+0xcu);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x20u,r[14]);
goto L_7b964;
L_7bb68: r[0]=0xf00d8u;
r[1]=R32(r[13]+0x20u);
r[14]=0x7bb74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_7b9c8;}
r[9]=0xf7504u;
r[14]=0xf7504u;
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[9]);
r[2]=R32(r[14]);
r[0]=r[1]+0x2000u;
r[14]=R32(r[13]+0x8u);
r[9]=R32(r[12]+0x34u);
r[12]=R32(r[0]+0xe9cu);
r[0]=0x1u;
r[3]=R32(r[9]);
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
W32(r[2]+0x34u,r[3]);
r[2]=0xf8e94u;
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x1cu,r[9]);
r[3]=r[2]+0x3cu;
W32(r[9],r[2]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0x30u,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x7bbdcu;f_bc8ac(c);
r[12]=R32(r[13]+0x1cu);
r[0]=0xf00e8u;
r[9]=0xf7544u;
r[2]=r[12]+0x2000u;
W32(r[2]+0xdf4u,r[0]);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[9]);
r[9]=R32(r[13]+0x18u);
W32(r[2]+0xef8u,r[0]);
r[0]=0xf7504u;
r[14]=r[1]+0x8u;
W32(r[12],r[14]);
r[3]=r[1]+0x48u;
r[14]=r[12]+0x2f00u;
W32(r[12]+0xcu,r[3]);
r[1]=~0x0u;
r[3]=r[14]+0x10u;
W32(r[2]+0xefcu,r[9]);
W32(r[2]+0xf10u,r[14]);
W32(r[2]+0xf14u,r[14]);
W32(r[2]+0xf18u,r[3]);
r[0]=R32(r[0]);
W32(r[13]+0x30u,r[1]);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x1cu);
r[14]=0x7bc44u;f_b0eb8(c);
goto L_7b9c8;
}
void f_7bc48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x1cu);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[0]=R32(r[13]+0x34u);
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x30u,r[4]);
r[14]=0x7bc6cu;h__Unwind_SjLj_Resume(c);return;
}
void f_7bcb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7bcb8;
L_7bcb8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67a2u;
r[9]=0x7bd54u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7bcfcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7bd24u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7bd40u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7bcb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67a2u;
r[9]=0x7bd54u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7bcfcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7bd24u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7bd40u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7bd54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7bd78u;h__Unwind_SjLj_Resume(c);return;
}
void f_7bd94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7bd9c;
L_7bd9c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67a8u;
r[9]=0x7be40u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7bde0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7be08u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7be24u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7be2cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7bd9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67a8u;
r[9]=0x7be40u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7bde0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7be08u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7be24u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7be2cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7be40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7be64u;h__Unwind_SjLj_Resume(c);return;
}
void f_7be80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x7be8cu;f_bf150(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_7c14c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x3cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c184;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c190;}
r[3]=0xf8f38u;
r[1]=R32(r[13]+0x28u);
L_7c16c: r[12]=0xf8f64u;
r[11]=~0x0u;
W32(r[1]+0xcu,r[3]);
W32(r[1],r[12]);
W32(r[13]+0x38u,r[11]);
r[14]=0x7c184u;h__Unwind_SjLj_Resume(c);return;
L_7c184: r[3]=0xf8f38u;
r[1]=R32(r[13]+0x10u);
goto L_7c16c;
L_7c190: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x1u;
W32(r[13]+0x8u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x28u,r[8]);
W32(r[13]+0x38u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x7c1bcu;f_bca34(c);
r[0]=R32(r[13]+0x28u);
r[14]=0xf8f38u;
r[9]=0xf8f64u;
r[3]=~0x0u;
W32(r[0]+0xcu,r[14]);
W32(r[0],r[9]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x38u,r[3]);
r[14]=0x7c1e0u;h__Unwind_SjLj_Resume(c);return;
}
void f_7c20c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7c20c;
L_7be90: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[1]=0xf67aeu;
r[14]=0x7c14cu;
W32(r[13]+0x54u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x34u;
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x58u,r[14]);
W32(r[13]+0x5cu,r[13]);
r[14]=0x7bed4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[2]=0xf8e94u;
r[12]=0x0u;
r[3]=0x2u;
r[0]=r[2]+0x3cu;
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[2]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x38u,r[3]);
r[0]=r[1]+0x1cu;
r[14]=0x7bf08u;f_bc8ac(c);
r[0]=R32(r[13]);
r[1]=R32(r[13]);
r[9]=0xf9708u;
r[14]=0xf016cu;
r[12]=r[1]+0x2000u;
r[3]=r[0]+0x2dc0u;
W32(r[0],r[9]);
r[2]=r[9]+0x40u;
r[1]=r[3]+0x38u;
r[9]=0x0u;
W32(r[0]+0xcu,r[2]);
W32(r[12]+0xdf4u,r[14]);
r[2]=r[9]+0x3u;
r[14]=r[1]+0x18u;
W32(r[12]+0xe10u,r[1]);
W32(r[12]+0xe14u,r[1]);
W32(r[12]+0xe18u,r[14]);
W32(r[12]+0xe34u,r[9]);
r[0]=0xf015cu;
W32(r[13]+0x38u,r[2]);
r[14]=0x7bf5cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c044;}
L_7bf64: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c028;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7c028;}
r[9]=R32(r[13]);
r[14]=r[0]+0x4u;
r[3]=0x0u;
r[2]=r[9]+0x2e00u;
r[0]=r[2]+0x1cu;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0xcu,r[3]);
L_7bf98: r[12]=R32(r[13]+0x4u);
r[3]=R32(r[12]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7bff8;}
r[2]=r[3]+0x4u;
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7bfd0;}
L_7bfbc: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7bfbc;}
L_7bfd0: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7bff8;}
r[3]=0x3u;
W32(r[13]+0x38u,r[3]);
r[14]=0x7bfe4u;f_276ac(c);
r[1]=R32(r[13]+0xcu);
r[14]=0x7bfecu;f_27824(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=R32(r[13]+0x2cu);}
if((!C||Z)){W32(r[1],r[0]);}
L_7bff8: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x2cu);
r[0]=r[2]+0x1u;
r[9]=r[14]+0x4u;
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x2cu,r[9]);
if(!Z){goto L_7bf98;}
r[1]=0x3u;
W32(r[13]+0x38u,r[1]);
r[0]=0x1u;
r[14]=0x7c028u;f_beb30(c);
L_7c028: r[0]=r[13]+0x34u;
r[14]=0x7c030u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7c044: r[2]=0xf7498u;
r[12]=0x3u;
r[0]=R32(r[2]);
r[3]=R32(r[0]);
W32(r[13]+0x38u,r[12]);
r[0]=0xf015cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x7c064u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_7c084;}
L_7c070: r[1]=0x3u;
W32(r[13]+0x38u,r[1]);
r[0]=0xf015cu;
r[14]=0x7c080u;f_8498(c);
goto L_7bf64;
L_7c084: r[0]=R32(r[13]+0x14u);
r[1]=0xf015cu;
r[14]=0x7c090u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c070;}
r[9]=R32(r[0]);
W32(r[13]+0x1cu,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[13]+0x30u,r[0]);}
if((Z||N!=V)){goto L_7c128;}
r[3]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x18u);
r[12]=r[3]+0x4u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x20u,r[14]);
L_7c0c8: r[0]=0x3u;
W32(r[13]+0x38u,r[0]);
r[0]=R32(r[13]+0x24u);
r[14]=0x7c0d8u;f_248a0(c);
r[2]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x1cu);
r[0]=R32(r[2]);
r[9]=R32(r[14]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x24u);}
if((Z||N!=V)){r[1]=R32(r[13]+0x24u);}
if((!Z&&N==V)){r[3]=R32(r[2]+0x4u);}
if((Z||N!=V)){W32(r[1]+0x4u,r[3]);}
r[1]=R32(r[13]+0x20u);
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x4u,r[3]);}
r[2]=r[1]+0x1u;
if((!Z&&N==V)){W32(r[13]+0x24u,r[3]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
if((!Z&&N==V)){goto L_7c0c8;}
L_7c128: r[9]=0xf74a0u;
r[14]=0x3u;
W32(r[13]+0x38u,r[14]);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[9]);
r[2]=R32(r[13]+0x30u);
r[3]=0xf015cu;
r[14]=0x7c148u;f_8368(c);
goto L_7c070;
L_7c20c: goto L_7be90;
}
void f_7c210(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x180u;
r[2]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf67b8u;
r[3]=0x7cd7cu;
r[1]=R32(r[2]);
W32(r[13]+0xd4u,r[0]);
r[0]=r[13]+0xb8u;
W32(r[13]+0xdcu,r[3]);
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xd8u,r[7]);
W32(r[13]+0xe0u,r[13]);
r[14]=0x7c254u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[12]=r[14]+0x1cu;
r[0]=r[2]+0x1cu;
r[1]=0x1u;
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xbcu,r[9]);
r[14]=0x7c278u;f_bc308(c);
r[0]=R32(r[13]+0x8u);
r[1]=0x2u;
r[14]=0x7c284u;f_bc308(c);
r[0]=R32(r[13]+0x8u);
r[1]=0x8u;
r[14]=0x7c290u;f_bc308(c);
r[1]=R32(r[13]+0x4u);
r[0]=r[1]+0x2000u;
r[3]=R32(r[0]+0xe34u);
r[0]=0xf015cu;
W32(r[13]+0x1cu,r[3]);
r[14]=0x7c2a8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cc84;}
L_7c2b0: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7caa0;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7caa0;}
r[2]=R32(r[13]+0x1cu);
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7caa0;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7caa0;}
r[0]=r[0]+0x4u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if((Z||N!=V)){goto L_7c310;}
r[1]=R32(r[13]+0x14u);
r[3]=r[2];
L_7c2f8: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x14u,r[1]);
if((!Z&&N==V)){goto L_7c2f8;}
L_7c310: r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7caa0;}
r[3]=~0x0u;
W32(r[13]+0xbcu,r[3]);
r[14]=0x7c328u;f_276ac(c);
r[1]=R32(r[13]+0x1cu);
r[14]=0x7c330u;f_27824(c);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[1]+0x4u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if((Z||N!=V)){goto L_7caa0;}
r[9]=r[3]+0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[9]);
if((Z||N!=V)){goto L_7c388;}
r[2]=0x0u;
L_7c35c: r[9]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[9]+0x10u);
r[14]=r[1]-0x1u;
r[0]=r[14]-r[2];
W32(r[13]+0x18u,r[3]);
r[12]=R32(r[13]+0x18u);
r[2]=r[2]+0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7c35c;}
L_7c388: r[2]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7caa0;}
r[0]=~0x0u;
W32(r[13]+0xbcu,r[0]);
r[1]=0x1u;
r[0]=R32(r[13]+0x8u);
r[14]=0x7c3a8u;f_bc298(c);
r[12]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7c6f4;}
r[9]=0x4du;
r[3]=r[9]-0x8u;
r[14]=r[3]-0x1u;
W8(r[13]+0xf5u,r[3]);
r[3]=R32(r[13]+0x4u);
r[12]=r[14]-0x3u;
r[1]=r[13]+0xf4u;
r[2]=r[12]+0xbu;
W8(r[13]+0xf6u,r[14]);
W8(r[13]+0xf8u,r[2]);
W32(r[13]+0x174u,r[1]);
r[14]=r[3]+0x2000u;
r[1]=r[13]+0x174u;
r[2]=r[13]+0xfau;
W8(r[13]+0xf4u,r[9]);
r[0]=0x0u;
r[9]=r[13]+0xf9u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0xf7u,r[12]);
W8(r[13]+0xf9u,r[0]);
W32(r[13]+0x17cu,r[1]);
W32(r[13]+0x178u,r[9]);
r[3]=R32(r[14]+0xe34u);
if(C){goto L_7c43c;}
W32(r[13]+0x178u,r[2]);
r[2]=r[13]+0xfbu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3]+0x31u;
if(!C){r[3]=0x5fu;}
W8(r[13]+0xfau,r[0]);
W8(r[13]+0xf9u,r[12]);
if(!C){W8(r[13]+0xfbu,r[0]);}
if(!C){W8(r[13]+0xfau,r[3]);}
if(!C){W32(r[13]+0x178u,r[2]);}
L_7c43c: r[1]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[0]=r[1]+0x1u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c4a4;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x178u);
r[2]=0x4cu;
W8(r[1],r[2]);
r[3]=R32(r[13]+0x178u);
r[9]=R32(r[13]+0x17cu);
r[3]=r[3]+0x1u;
r[14]=r[3]+0x1u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x178u,r[3]);
if((!C||Z)){goto L_7c4d0;}
W8(r[3]+0x1u,r[0]);
r[14]=R32(r[13]+0x178u);
r[9]=0x45u;
W8(r[14],r[9]);
r[0]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[12]=r[0]+0x1u;
r[1]=r[12];
W32(r[13]+0x178u,r[12]);
L_7c4a4: r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c50c;}
r[14]=0x0u;
W8(r[1]+0x1u,r[14]);
r[12]=R32(r[13]+0x178u);
r[0]=0x56u;
W8(r[12],r[0]);
r[2]=R32(r[13]+0x178u);
r[1]=r[2]+0x1u;
W32(r[13]+0x178u,r[1]);
L_7c4d0: r[1]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c50c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[12]=R32(r[13]+0x178u);
r[2]=0x45u;
W8(r[12],r[2]);
r[1]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[3]=r[1]+0x1u;
r[1]=r[3];
W32(r[13]+0x178u,r[3]);
L_7c50c: r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7c56c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[1]=R32(r[13]+0x178u);
r[2]=0x4cu;
W8(r[1],r[2]);
r[12]=R32(r[13]+0x178u);
r[3]=R32(r[13]+0x17cu);
r[1]=r[12]+0x1u;
r[9]=r[1]+0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x178u,r[1]);
if((!C||Z)){goto L_7c598;}
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x178u);
r[9]=r[3]+0x30u;
W8(r[14],r[9]);
r[0]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[1]=r[0]+0x1u;
W32(r[13]+0x178u,r[1]);
L_7c56c: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c598;}
r[9]=0x0u;
W8(r[1]+0x1u,r[9]);
r[0]=R32(r[13]+0x178u);
r[14]=0x5fu;
W8(r[0],r[14]);
r[2]=R32(r[13]+0x178u);
r[1]=r[2]+0x1u;
W32(r[13]+0x178u,r[1]);
L_7c598: r[1]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c600;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[13]+0x178u);
r[9]=0x49u;
W8(r[14],r[9]);
r[2]=R32(r[13]+0x178u);
r[1]=R32(r[13]+0x17cu);
r[3]=r[2]+0x1u;
r[12]=r[3]+0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x178u,r[3]);
if((!C||Z)){goto L_7c62c;}
W8(r[3]+0x1u,r[0]);
r[12]=R32(r[13]+0x178u);
r[1]=0x43u;
W8(r[12],r[1]);
r[3]=R32(r[13]+0x178u);
r[2]=R32(r[13]+0x17cu);
r[0]=r[3]+0x1u;
r[1]=r[0];
W32(r[13]+0x178u,r[0]);
L_7c600: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7c660;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[0]=R32(r[13]+0x178u);
r[3]=0x4fu;
W8(r[0],r[3]);
r[9]=R32(r[13]+0x178u);
r[2]=r[9]+0x1u;
W32(r[13]+0x178u,r[2]);
L_7c62c: r[1]=R32(r[13]+0x178u);
r[14]=R32(r[13]+0x17cu);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7c660;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[0]=R32(r[13]+0x178u);
r[3]=0x4eu;
W8(r[0],r[3]);
r[9]=R32(r[13]+0x178u);
r[1]=r[9]+0x1u;
W32(r[13]+0x178u,r[1]);
L_7c660: r[0]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x174u);
r[9]=r[0]+0x2000u;
W32(r[13]+0x44u,r[3]);
r[1]=R32(r[9]+0xd8cu);
W32(r[13]+0x3cu,r[1]);
r[2]=R32(r[1]);
r[14]=R32(r[13]+0x3cu);
W32(r[13]+0x90u,r[2]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c6a8;}
goto L_7cabc;
L_7c690: r[3]=R32(r[13]+0x90u);
r[9]=R32(r[13]+0x3cu);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x90u,r[0]);
if(Z){goto L_7cabc;}
L_7c6a8: r[14]=R32(r[13]+0x90u);
r[0]=R32(r[13]+0x44u);
r[12]=R32(r[14]+0x88u);
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x7c6c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c690;}
r[1]=R32(r[13]+0x90u);
r[2]=R32(r[1]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(!Z){goto L_7cabc;}
r[2]=R32(r[0]);
r[14]=0x1u;
r[1]=0x0u;
r[12]=R32(r[2]+0x14u);
W32(r[13]+0xbcu,r[14]);
{uint32_t t=r[12];r[14]=0x7c6f4u;calli(c,t);}
L_7c6f4: r[3]=R32(r[13]+0x4u);
r[0]=r[3]+0x2000u;
r[1]=R32(r[0]+0xd8cu);
W32(r[13]+0x48u,r[1]);
r[9]=R32(r[1]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[9]);
if(!Z){goto L_7c730;}
goto L_7c764;
L_7c718: r[3]=R32(r[13]+0x94u);
r[0]=R32(r[13]+0x48u);
r[9]=R32(r[3]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[9]);
if(Z){goto L_7c764;}
L_7c730: r[14]=R32(r[13]+0x94u);
r[0]=0xf00f8u;
r[12]=R32(r[14]+0x88u);
W32(r[13]+0x4cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x7c748u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c718;}
r[1]=R32(r[13]+0x94u);
r[2]=R32(r[1]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x4cu);}
if(Z){goto L_7c768;}
L_7c764: r[2]=0x0u;
L_7c768: r[3]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0x4u);
r[1]=r[9]+0x2000u;
W32(r[2]+0x38u,r[0]);
r[2]=R32(r[1]+0xd8cu);
W32(r[13]+0x50u,r[2]);
r[12]=R32(r[2]);
r[14]=R32(r[13]+0x50u);
W32(r[13]+0x98u,r[12]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c7b4;}
goto L_7c7e8;
L_7c79c: r[3]=R32(r[13]+0x98u);
r[9]=R32(r[13]+0x50u);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[0]);
if(Z){goto L_7c7e8;}
L_7c7b4: r[14]=R32(r[13]+0x98u);
r[0]=0xf0104u;
r[12]=R32(r[14]+0x88u);
W32(r[13]+0x54u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x7c7ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c79c;}
r[1]=R32(r[13]+0x98u);
r[2]=R32(r[1]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x54u);}
if(Z){goto L_7c7ec;}
L_7c7e8: r[2]=0x0u;
L_7c7ec: r[14]=R32(r[13]+0x18u);
r[12]=R32(r[14]+0x10u);
r[1]=R32(r[14]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x38u,r[1]);
if(Z){goto L_7c9d4;}
r[9]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=0x2u;
W32(r[13]+0xbcu,r[9]);
r[14]=0x7c818u;f_bc298(c);
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cadc;}
r[14]=R32(r[13]+0x4u);
r[3]=r[14]+0x2000u;
r[0]=R32(r[3]+0xd8cu);
W32(r[13]+0x58u,r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x9cu,r[12]);
if(!Z){goto L_7c860;}
goto L_7c898;
L_7c848: r[14]=R32(r[13]+0x9cu);
r[12]=R32(r[13]+0x58u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x9cu,r[3]);
if(Z){goto L_7c898;}
L_7c860: r[1]=R32(r[13]+0x9cu);
r[0]=0xf0110u;
r[2]=R32(r[1]+0x88u);
W32(r[13]+0x5cu,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x7c878u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c848;}
r[0]=R32(r[13]+0x9cu);
r[9]=R32(r[0]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x5cu);}
if(Z){W32(r[13]+0x20u,r[2]);}
if(Z){goto L_7c8a0;}
L_7c898: r[2]=0x0u;
W32(r[13]+0x20u,r[2]);
L_7c8a0: r[2]=~0x0u;
W32(r[13]+0xbcu,r[2]);
r[14]=0x7c8acu;f_b0258(c);
r[3]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x4u);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x39u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xe8u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[3]+0x38u,r[0]);
r[0]=r[12]+0x2000u;
r[1]=R32(r[0]+0xd8cu);
W32(r[13]+0x60u,r[1]);
r[9]=R32(r[1]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[9]);
if(!Z){goto L_7c904;}
goto L_7c938;
L_7c8ec: r[2]=R32(r[13]+0xa0u);
r[3]=R32(r[13]+0x60u);
r[14]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[14]);
if(Z){goto L_7c938;}
L_7c904: r[1]=R32(r[13]+0xa0u);
r[0]=0xf0120u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x64u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x7c91cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c8ec;}
r[12]=R32(r[13]+0xa0u);
r[0]=R32(r[12]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x64u);}
if(Z){goto L_7c93c;}
L_7c938: r[2]=0x0u;
L_7c93c: r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x18u);
r[12]=r[14]+0x2000u;
r[9]=R32(r[1]+0x10u);
r[0]=R32(r[12]+0xd8cu);
W32(r[13]+0x68u,r[0]);
r[3]=R32(r[9]+0x4u);
r[1]=R32(r[13]+0x68u);
r[9]=R32(r[0]);
W32(r[2]+0x38u,r[3]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[9]);
if(!Z){goto L_7c98c;}
goto L_7c9c0;
L_7c974: r[1]=R32(r[13]+0xa4u);
r[3]=R32(r[13]+0x68u);
r[9]=R32(r[1]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[9]);
if(Z){goto L_7c9c0;}
L_7c98c: r[0]=R32(r[13]+0xa4u);
r[2]=R32(r[0]+0x88u);
r[0]=0xf0130u;
W32(r[13]+0x6cu,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x7c9a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7c974;}
r[14]=R32(r[13]+0xa4u);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x6cu);}
if(Z){goto L_7c9c4;}
L_7c9c0: r[2]=0x0u;
L_7c9c4: r[12]=R32(r[13]+0x18u);
r[0]=R32(r[12]+0x10u);
r[1]=R32(r[0]+0xcu);
W32(r[2]+0x38u,r[1]);
L_7c9d4: r[12]=R32(r[13]+0x14u);
r[3]=~0x0u;
r[1]=R32(r[12]);
W32(r[13]+0xbcu,r[3]);
W32(r[13]+0x10u,r[1]);
r[14]=0x7c9ecu;f_276ac(c);
r[9]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x10u);
r[2]=(r[9]<<2);
r[1]=r[12]+0x2e00u;
r[1]=r[1]+0x38u;
r[14]=r[2]+r[0];
r[2]=0x7fu;
r[0]=R32(r[14]+0x10u);
W32(r[13],r[0]);
r[0]=r[13]+0xecu;
r[14]=0x7ca1cu;f_eb548(c);
r[3]=R32(r[13]+0x4u);
r[9]=r[3]+0x2000u;
r[14]=R32(r[9]+0xd8cu);
W32(r[13]+0x88u,r[14]);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[2]);
if(!Z){goto L_7ca58;}
goto L_7ca8c;
L_7ca40: r[12]=R32(r[13]+0xb4u);
r[3]=R32(r[13]+0x88u);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[1]);
if(Z){goto L_7ca8c;}
L_7ca58: r[0]=R32(r[13]+0xb4u);
r[14]=R32(r[0]+0x88u);
r[0]=0xf0140u;
W32(r[13]+0x8cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x7ca70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ca40;}
r[9]=R32(r[13]+0xb4u);
r[2]=R32(r[9]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x8cu);}
if(Z){goto L_7ca90;}
L_7ca8c: r[2]=0x0u;
L_7ca90: r[9]=R32(r[13]+0x4u);
r[0]=r[9]+0x2e00u;
r[14]=r[0]+0x38u;
W32(r[2]+0x38u,r[14]);
L_7caa0: r[0]=r[13]+0xb8u;
r[14]=0x7caa8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7cabc: r[0]=0x0u;
r[14]=0x1u;
r[2]=R32(r[0]);
r[1]=0x0u;
r[12]=R32(r[2]+0x14u);
W32(r[13]+0xbcu,r[14]);
{uint32_t t=r[12];r[14]=0x7cad8u;calli(c,t);}
goto L_7c6f4;
L_7cadc: r[9]=R32(r[13]+0x4u);
r[14]=r[9]+0x2000u;
r[12]=R32(r[14]+0xd8cu);
W32(r[13]+0x70u,r[12]);
r[2]=R32(r[12]);
r[0]=R32(r[13]+0x70u);
W32(r[13]+0xa8u,r[2]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7cb1c;}
goto L_7cb50;
L_7cb04: r[9]=R32(r[13]+0xa8u);
r[12]=R32(r[13]+0x70u);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa8u,r[14]);
if(Z){goto L_7cb50;}
L_7cb1c: r[1]=R32(r[13]+0xa8u);
r[0]=0xf0120u;
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x74u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x7cb34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7cb04;}
r[0]=R32(r[13]+0xa8u);
r[2]=R32(r[0]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x74u);}
if(Z){goto L_7cb54;}
L_7cb50: r[0]=0x0u;
L_7cb54: r[9]=R32(r[0]);
r[14]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[9]+0x14u);
W32(r[13]+0xbcu,r[14]);
{uint32_t t=r[12];r[14]=0x7cb6cu;calli(c,t);}
r[0]=R32(r[13]+0x4u);
r[2]=r[0]+0x2000u;
r[3]=R32(r[2]+0xd8cu);
W32(r[13]+0x78u,r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[1]);
if(!Z){goto L_7cba8;}
goto L_7cbe0;
L_7cb90: r[9]=R32(r[13]+0xacu);
r[12]=R32(r[13]+0x78u);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[14]);
if(Z){goto L_7cbe0;}
L_7cba8: r[1]=R32(r[13]+0xacu);
r[0]=0xf0110u;
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x7cu,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x7cbc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7cb90;}
r[0]=R32(r[13]+0xacu);
r[2]=R32(r[0]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x7cu);}
if(Z){W32(r[13]+0x24u,r[2]);}
if(Z){goto L_7cbe8;}
L_7cbe0: r[3]=0x0u;
W32(r[13]+0x24u,r[3]);
L_7cbe8: r[3]=~0x0u;
W32(r[13]+0xbcu,r[3]);
r[14]=0x7cbf4u;f_b0258(c);
r[14]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x3au,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xecu);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[14]+0x38u,r[0]);
r[0]=r[12]+0x2000u;
r[1]=R32(r[0]+0xd8cu);
W32(r[13]+0x80u,r[1]);
r[2]=R32(r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb0u,r[2]);
if(!Z){goto L_7cc4c;}
goto L_7c9c0;
L_7cc34: r[3]=R32(r[13]+0xb0u);
r[14]=R32(r[13]+0x80u);
r[9]=R32(r[3]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb0u,r[9]);
if(Z){goto L_7c9c0;}
L_7cc4c: r[1]=R32(r[13]+0xb0u);
r[0]=0xf0130u;
r[2]=R32(r[1]+0x88u);
W32(r[13]+0x84u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x7cc64u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7cc34;}
r[12]=R32(r[13]+0xb0u);
r[0]=R32(r[12]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x84u);}
if(!Z){goto L_7c9c0;}
goto L_7c9c4;
L_7cc84: r[3]=0xf7498u;
r[9]=~0x0u;
r[0]=0xf015cu;
r[14]=R32(r[3]);
r[12]=R32(r[14]);
W32(r[13]+0xbcu,r[9]);
W32(r[13]+0x28u,r[12]);
r[14]=0x7cca4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[0]);
if(Z){goto L_7ccc4;}
L_7ccb0: r[1]=~0x0u;
r[0]=0xf015cu;
W32(r[13]+0xbcu,r[1]);
r[14]=0x7ccc0u;f_8498(c);
goto L_7c2b0;
L_7ccc4: r[0]=R32(r[13]+0x28u);
r[1]=0xf015cu;
r[14]=0x7ccd0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ccb0;}
r[1]=R32(r[0]);
W32(r[13]+0x30u,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7cd58;}
r[2]=r[0]+0x4u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x34u,r[0]);
L_7ccf8: r[12]=~0x0u;
r[0]=R32(r[13]+0x38u);
W32(r[13]+0xbcu,r[12]);
r[14]=0x7cd08u;f_248a0(c);
r[2]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x30u);
r[9]=R32(r[2]);
r[12]=R32(r[14]);
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x38u);}
if((Z||N!=V)){r[1]=R32(r[13]+0x38u);}
if((!Z&&N==V)){r[3]=R32(r[2]+0x4u);}
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x4u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x38u,r[3]);}
if((Z||N!=V)){W32(r[1]+0x4u,r[3]);}
r[3]=R32(r[13]+0x34u);
r[9]=r[3]+0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[9]);
if((!Z&&N==V)){goto L_7ccf8;}
L_7cd58: r[14]=0xf74a0u;
r[3]=~0x0u;
W32(r[13]+0xbcu,r[3]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[14]);
r[2]=R32(r[13]+0x30u);
r[3]=0xf015cu;
r[14]=0x7cd78u;f_8368(c);
goto L_7ccb0;
}
void f_7cd7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0xc0u);
W32(r[13]+0xbcu,r[4]);
r[14]=0x7cd8cu;h__Unwind_SjLj_Resume(c);return;
}
void f_7cdc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7cdc8;
L_7cdc8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x114u;
r[9]=0xf749cu;
W32(r[13]+0x1cu,r[0]);
r[0]=0x7d488u;
W32(r[13]+0x18u,r[2]);
r[4]=R32(r[9]);
r[2]=0xf67beu;
W32(r[13]+0x5cu,r[0]);
r[0]=r[13]+0x38u;
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x50u,r[4]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x60u,r[13]);
r[14]=0x7ce10u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x1cu);
r[3]=r[1]+0x2000u;
r[2]=R32(r[3]+0xe10u);
r[3]=R32(r[3]+0xe14u);
W32(r[13]+0x24u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if(Z){goto L_7d478;}
r[1]=r[2];
r[2]=R32(r[13]+0x18u);
r[14]=r[3]-r[1];
r[0]=r[14]-0x4u;
r[9]=R32(r[1]);
r[4]=R32(r[2]+0x28u);
r[3]=(r[0]>>2);
r[12]=r[3]&0x3u;
W32(r[13]+0x28u,r[4]);
W32(r[13]+0x14u,r[12]);
r[0]=R32(r[9]+0x28u);
r[1]=r[4];
r[14]=0x7ce64u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x30u);
r[4]=r[12]+0x4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[4]);
if(Z){goto L_7cfb8;}
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cf24;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cef0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cec8;}
r[0]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[0]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x7ceb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[9]=R32(r[13]+0x34u);
r[14]=r[9]+0x4u;
W32(r[13]+0x34u,r[14]);
L_7cec8: r[4]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[2]=R32(r[4]);
r[0]=R32(r[2]+0x28u);
r[14]=0x7cedcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x34u);
r[1]=r[12]+0x4u;
W32(r[13]+0x34u,r[1]);
L_7cef0: r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[0]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7cf04u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[2]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x30u);
r[14]=r[2]+0x4u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[14]);
if(Z){goto L_7cfb8;}
L_7cf24: r[1]=R32(r[13]+0x34u);
r[3]=R32(r[1]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[3]+0x28u);
r[14]=0x7cf38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x34u);
r[4]=R32(r[1]+0x4u);
r[12]=r[3]+0x4u;
W32(r[13]+0x10u,r[12]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[4]+0x28u);
r[14]=0x7cf60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x28u);
r[14]=R32(r[0]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x7cf7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[2]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[9]=R32(r[2]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x7cf98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x30u);
r[4]=r[12]+0x10u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[4]);
if(!Z){goto L_7cf24;}
L_7cfb8: r[1]=R32(r[13]+0x28u);
r[0]=0xf0054u;
r[14]=0x7cfc4u;h_strcmp(c);
r[1]=0xf0154u;
r[2]=0x7u;
r[4]=0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[12]=R32(r[13]+0x1cu);}
if(Z){W32(r[12]+0x10u,r[0]);}
r[0]=r[13]+0xf9u;
if(Z){W8(r[12]+0x14u,r[3]);}
r[14]=0x7cfecu;h_memcpy(c);
r[3]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[4]);
r[14]=r[3]+0x2e00u;
r[12]=r[14]+0x1cu;
W32(r[13]+0x2cu,r[12]);
L_7d000: r[4]=0x6u;
{uint32_t x=r[4],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
W32(r[13]+0xecu,r[0]);
if((Z||N!=V)){r[3]=r[13]+0x6cu;}
if((Z||N!=V)){W32(r[13]+0xecu,r[3]);}
r[4]=R32(r[13]+0xecu);
r[2]=0x4du;
r[1]=r[2]-0x8u;
W32(r[13]+0xf0u,r[0]);
r[12]=r[4];
if((Z||N!=V)){W32(r[13]+0xf0u,r[3]);}
r[9]=r[1]-0x1u;
if((Z||N!=V)){r[3]=r[13]+0xecu;}
W32(r[13]+0xf4u,r[0]);
if((Z||N!=V)){W32(r[13]+0xf4u,r[3]);}
r[3]=r[9]-0x3u;
{uint32_t ea=r[12];W8(ea,r[2]);r[12]=r[12]+0x1u;}
r[14]=r[3]+0xbu;
r[2]=r[4]+0x5u;
W8(r[4]+0x1u,r[1]);
W8(r[12]+0x1u,r[9]);
W8(r[12]+0x2u,r[3]);
W8(r[12]+0x3u,r[14]);
W32(r[13]+0xf0u,r[2]);
W8(r[4]+0x5u,r[0]);
r[12]=R32(r[13]+0xf0u);
r[9]=R32(r[13]+0xf4u);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0xcu,r[9]);
if(C){goto L_7d0bc;}
W8(r[12]+0x1u,r[0]);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0xf0u);
r[1]=r[2]+0x31u;
W8(r[9],r[1]);
r[3]=R32(r[13]+0xf0u);
r[0]=R32(r[13]+0xf4u);
r[14]=r[3]+0x1u;
r[12]=r[14]+0x1u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xf0u,r[14]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[0]);
L_7d0bc: r[4]=r[13]+0xf9u;
W32(r[13],r[4]);
r[0]=r[13]+0xf9u;
r[14]=0x7d0ccu;h_strlen(c);
r[12]=R32(r[13]);
r[14]=r[13]+0xf9u;
r[4]=r[0];
r[0]=r[0]+r[14];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d300;}
r[3]=r[4]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[9]=0x0u;
if(Z){goto L_7d2a4;}
r[3]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0xcu);
r[0]=r[13]+0xf9u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R8(r[9]+r[0]);
if(C){goto L_7d130;}
r[12]=R32(r[13]+0x4u);
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[12]=R32(r[13]+0xf0u);
r[2]=r[12]+0x1u;
W32(r[13]+0xf0u,r[2]);
L_7d130: r[14]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xcu,r[2]);
if(Z){goto L_7d2a4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d19c;}
r[12]=R32(r[13]+0x4u);
r[2]=R8(r[9]+r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d188;}
r[0]=0x0u;
W8(r[12]+0x1u,r[0]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[3]=R32(r[13]+0xf0u);
r[12]=r[3]+0x1u;
W32(r[13]+0xf0u,r[12]);
L_7d188: r[1]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0xcu,r[2]);
L_7d19c: r[12]=r[13]+0xf9u;
r[14]=R32(r[13]+0xcu);
r[2]=R8(r[9]+r[12]);
r[12]=R32(r[13]+0x4u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d1d4;}
r[14]=0x0u;
W8(r[12]+0x1u,r[14]);
r[1]=R32(r[13]+0xf0u);
W8(r[1],r[2]);
r[2]=R32(r[13]+0xf0u);
r[0]=r[2]+0x1u;
W32(r[13]+0xf0u,r[0]);
L_7d1d4: r[12]=R32(r[13]+0xf0u);
r[3]=R32(r[13]+0xf4u);
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xcu,r[3]);
goto L_7d2a4;
L_7d1ec: r[12]=R32(r[13]+0xf0u);
r[3]=R32(r[13]+0xf4u);
r[14]=R8(r[1]+r[0]);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d220;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[3]=R32(r[13]+0xf0u);
W8(r[3],r[14]);
r[12]=R32(r[13]+0xf0u);
r[14]=r[12]+0x1u;
W32(r[13]+0xf0u,r[14]);
L_7d220: r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0xf0u);
r[14]=R32(r[13]+0xf4u);
r[12]=R8(r[2]+r[0]);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d25c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[12]);
r[1]=R32(r[13]+0xf0u);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[13]+0xf0u,r[12]);
L_7d25c: r[14]=r[9]+0x3u;
r[2]=r[1]+0x1u;
r[12]=R8(r[14]+r[0]);
r[0]=R32(r[13]+0xf4u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d290;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0xf0u);
W8(r[3],r[12]);
r[1]=R32(r[13]+0xf0u);
r[12]=r[1]+0x1u;
W32(r[13]+0xf0u,r[12]);
L_7d290: r[14]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[9]=r[9]+0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xcu,r[2]);
L_7d2a4: r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[0]=r[13]+0xf9u;
r[12]=r[14]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R8(r[9]+r[0]);
W32(r[13]+0x8u,r[12]);
if(C){goto L_7d2f4;}
r[1]=R32(r[13]+0x4u);
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[12]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[1]=r[12]+0x1u;
r[3]=r[1]+0x1u;
W32(r[13]+0xf0u,r[1]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[2]);
L_7d2f4: r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7d1ec;}
L_7d300: r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0xcu);
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d338;}
r[3]=0x0u;
W8(r[12],r[3]);
r[14]=R32(r[13]+0xf0u);
r[1]=r[2]+0x30u;
W8(r[14],r[1]);
r[12]=R32(r[13]+0xf0u);
r[2]=r[12]+0x1u;
W32(r[13]+0xf0u,r[2]);
L_7d338: r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0xecu);
r[1]=R32(r[9]+0x28u);
r[14]=0x7d348u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d448;}
r[3]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x2cu);
r[12]=r[3]+0x1u;
r[14]=r[1]+0x4u;
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x2cu,r[14]);
if(!Z){goto L_7d000;}
L_7d370: r[0]=r[13]+0x38u;
r[14]=0x7d378u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7d38c: r[2]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x30u);
r[9]=r[12]-r[2];
r[4]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7d3fc;}
L_7d3a4: r[4]=R32(r[2]+(r[0]<<2));
r[9]=0x0u;
W32(r[13]+0x110u,r[9]);
W32(r[13]+0x10cu,r[9]);
r[1]=R32(r[4]+0x30u);
r[2]=R32(r[13]+0x1cu);
r[0]=r[0]+0x1u;
r[3]=R32(r[1]+0x28u);
r[1]=r[2]+0x2000u;
r[14]=r[3]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x108u;}
if((N==V)){r[3]=r[13]+0x110u;}
W32(r[13]+0x108u,r[14]);
r[2]=R32(r[1]+0xe10u);
r[12]=R32(r[3]);
r[3]=R32(r[1]+0xe14u);
r[9]=r[12]&~(uint32_t)((int32_t)r[12]>>31);
r[14]=r[3]-r[2];
W32(r[4]+0x38u,r[9]);
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[14]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7d3a4;}
L_7d3fc: r[9]=R32(r[13]+0x18u);
r[2]=0x1u;
r[0]=r[2]-0x1u;
W32(r[13]+0x110u,r[2]);
r[1]=R32(r[9]+0x30u);
W32(r[13]+0x104u,r[0]);
r[2]=R32(r[13]+0x18u);
r[3]=R32(r[1]+0x28u);
r[0]=R32(r[2]+0x28u);
r[14]=r[3]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x100u;}
if((!Z&&N==V)){r[3]=r[13]+0x110u;}
W32(r[13]+0x100u,r[14]);
r[12]=R32(r[3]);
W32(r[13]+0x28u,r[0]);
r[4]=r[12]&~(uint32_t)((int32_t)r[12]>>31);
W32(r[2]+0x38u,r[4]);
goto L_7cfb8;
L_7d448: r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x20u);
r[3]=r[12]+0x2000u;
r[0]=R32(r[3]+0xe34u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d370;}
W32(r[3]+0xe34u,r[1]);
r[2]=0x1u;
W32(r[13]+0x3cu,r[2]);
r[0]=r[12];
r[14]=0x7d474u;f_7c210(c);
goto L_7d370;
L_7d478: r[14]=R32(r[13]+0x18u);
r[12]=R32(r[14]+0x28u);
W32(r[13]+0x28u,r[12]);
goto L_7cfb8;
}
void f_7cdc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x114u;
r[9]=0xf749cu;
W32(r[13]+0x1cu,r[0]);
r[0]=0x7d488u;
W32(r[13]+0x18u,r[2]);
r[4]=R32(r[9]);
r[2]=0xf67beu;
W32(r[13]+0x5cu,r[0]);
r[0]=r[13]+0x38u;
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x50u,r[4]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x60u,r[13]);
r[14]=0x7ce10u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x1cu);
r[3]=r[1]+0x2000u;
r[2]=R32(r[3]+0xe10u);
r[3]=R32(r[3]+0xe14u);
W32(r[13]+0x24u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if(Z){goto L_7d478;}
r[1]=r[2];
r[2]=R32(r[13]+0x18u);
r[14]=r[3]-r[1];
r[0]=r[14]-0x4u;
r[9]=R32(r[1]);
r[4]=R32(r[2]+0x28u);
r[3]=(r[0]>>2);
r[12]=r[3]&0x3u;
W32(r[13]+0x28u,r[4]);
W32(r[13]+0x14u,r[12]);
r[0]=R32(r[9]+0x28u);
r[1]=r[4];
r[14]=0x7ce64u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x30u);
r[4]=r[12]+0x4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[4]);
if(Z){goto L_7cfb8;}
r[12]=R32(r[13]+0x14u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cf24;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cef0;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7cec8;}
r[0]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[0]+0x4u);
r[0]=R32(r[3]+0x28u);
r[14]=0x7ceb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[9]=R32(r[13]+0x34u);
r[14]=r[9]+0x4u;
W32(r[13]+0x34u,r[14]);
L_7cec8: r[4]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[2]=R32(r[4]);
r[0]=R32(r[2]+0x28u);
r[14]=0x7cedcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x34u);
r[1]=r[12]+0x4u;
W32(r[13]+0x34u,r[1]);
L_7cef0: r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[3]=R32(r[0]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7cf04u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[2]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x30u);
r[14]=r[2]+0x4u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[14]);
if(Z){goto L_7cfb8;}
L_7cf24: r[1]=R32(r[13]+0x34u);
r[3]=R32(r[1]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[3]+0x28u);
r[14]=0x7cf38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x34u);
r[4]=R32(r[1]+0x4u);
r[12]=r[3]+0x4u;
W32(r[13]+0x10u,r[12]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[4]+0x28u);
r[14]=0x7cf60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x28u);
r[14]=R32(r[0]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x7cf7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[2]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x28u);
r[9]=R32(r[2]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x7cf98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d38c;}
r[12]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x30u);
r[4]=r[12]+0x10u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[4]);
if(!Z){goto L_7cf24;}
L_7cfb8: r[1]=R32(r[13]+0x28u);
r[0]=0xf0054u;
r[14]=0x7cfc4u;h_strcmp(c);
r[1]=0xf0154u;
r[2]=0x7u;
r[4]=0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[12]=R32(r[13]+0x1cu);}
if(Z){W32(r[12]+0x10u,r[0]);}
r[0]=r[13]+0xf9u;
if(Z){W8(r[12]+0x14u,r[3]);}
r[14]=0x7cfecu;h_memcpy(c);
r[3]=R32(r[13]+0x1cu);
W32(r[13]+0x20u,r[4]);
r[14]=r[3]+0x2e00u;
r[12]=r[14]+0x1cu;
W32(r[13]+0x2cu,r[12]);
L_7d000: r[4]=0x6u;
{uint32_t x=r[4],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
W32(r[13]+0xecu,r[0]);
if((Z||N!=V)){r[3]=r[13]+0x6cu;}
if((Z||N!=V)){W32(r[13]+0xecu,r[3]);}
r[4]=R32(r[13]+0xecu);
r[2]=0x4du;
r[1]=r[2]-0x8u;
W32(r[13]+0xf0u,r[0]);
r[12]=r[4];
if((Z||N!=V)){W32(r[13]+0xf0u,r[3]);}
r[9]=r[1]-0x1u;
if((Z||N!=V)){r[3]=r[13]+0xecu;}
W32(r[13]+0xf4u,r[0]);
if((Z||N!=V)){W32(r[13]+0xf4u,r[3]);}
r[3]=r[9]-0x3u;
{uint32_t ea=r[12];W8(ea,r[2]);r[12]=r[12]+0x1u;}
r[14]=r[3]+0xbu;
r[2]=r[4]+0x5u;
W8(r[4]+0x1u,r[1]);
W8(r[12]+0x1u,r[9]);
W8(r[12]+0x2u,r[3]);
W8(r[12]+0x3u,r[14]);
W32(r[13]+0xf0u,r[2]);
W8(r[4]+0x5u,r[0]);
r[12]=R32(r[13]+0xf0u);
r[9]=R32(r[13]+0xf4u);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[12]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0xcu,r[9]);
if(C){goto L_7d0bc;}
W8(r[12]+0x1u,r[0]);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0xf0u);
r[1]=r[2]+0x31u;
W8(r[9],r[1]);
r[3]=R32(r[13]+0xf0u);
r[0]=R32(r[13]+0xf4u);
r[14]=r[3]+0x1u;
r[12]=r[14]+0x1u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xf0u,r[14]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0xcu,r[0]);
L_7d0bc: r[4]=r[13]+0xf9u;
W32(r[13],r[4]);
r[0]=r[13]+0xf9u;
r[14]=0x7d0ccu;h_strlen(c);
r[12]=R32(r[13]);
r[14]=r[13]+0xf9u;
r[4]=r[0];
r[0]=r[0]+r[14];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d300;}
r[3]=r[4]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[9]=0x0u;
if(Z){goto L_7d2a4;}
r[3]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0xcu);
r[0]=r[13]+0xf9u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R8(r[9]+r[0]);
if(C){goto L_7d130;}
r[12]=R32(r[13]+0x4u);
r[3]=0x0u;
W8(r[12]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[12]=R32(r[13]+0xf0u);
r[2]=r[12]+0x1u;
W32(r[13]+0xf0u,r[2]);
L_7d130: r[14]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xcu,r[2]);
if(Z){goto L_7d2a4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d19c;}
r[12]=R32(r[13]+0x4u);
r[2]=R8(r[9]+r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[12]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d188;}
r[0]=0x0u;
W8(r[12]+0x1u,r[0]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[3]=R32(r[13]+0xf0u);
r[12]=r[3]+0x1u;
W32(r[13]+0xf0u,r[12]);
L_7d188: r[1]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0xcu,r[2]);
L_7d19c: r[12]=r[13]+0xf9u;
r[14]=R32(r[13]+0xcu);
r[2]=R8(r[9]+r[12]);
r[12]=R32(r[13]+0x4u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d1d4;}
r[14]=0x0u;
W8(r[12]+0x1u,r[14]);
r[1]=R32(r[13]+0xf0u);
W8(r[1],r[2]);
r[2]=R32(r[13]+0xf0u);
r[0]=r[2]+0x1u;
W32(r[13]+0xf0u,r[0]);
L_7d1d4: r[12]=R32(r[13]+0xf0u);
r[3]=R32(r[13]+0xf4u);
r[9]=r[9]+0x1u;
W32(r[13]+0x4u,r[12]);
W32(r[13]+0xcu,r[3]);
goto L_7d2a4;
L_7d1ec: r[12]=R32(r[13]+0xf0u);
r[3]=R32(r[13]+0xf4u);
r[14]=R8(r[1]+r[0]);
r[2]=r[12]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d220;}
r[2]=0x0u;
W8(r[12]+0x1u,r[2]);
r[3]=R32(r[13]+0xf0u);
W8(r[3],r[14]);
r[12]=R32(r[13]+0xf0u);
r[14]=r[12]+0x1u;
W32(r[13]+0xf0u,r[14]);
L_7d220: r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0xf0u);
r[14]=R32(r[13]+0xf4u);
r[12]=R8(r[2]+r[0]);
r[3]=r[1]+0x1u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d25c;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[12]);
r[1]=R32(r[13]+0xf0u);
r[12]=r[1]+0x1u;
r[1]=r[12];
W32(r[13]+0xf0u,r[12]);
L_7d25c: r[14]=r[9]+0x3u;
r[2]=r[1]+0x1u;
r[12]=R8(r[14]+r[0]);
r[0]=R32(r[13]+0xf4u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d290;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0xf0u);
W8(r[3],r[12]);
r[1]=R32(r[13]+0xf0u);
r[12]=r[1]+0x1u;
W32(r[13]+0xf0u,r[12]);
L_7d290: r[14]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[9]=r[9]+0x4u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xcu,r[2]);
L_7d2a4: r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[0]=r[13]+0xf9u;
r[12]=r[14]+0x1u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R8(r[9]+r[0]);
W32(r[13]+0x8u,r[12]);
if(C){goto L_7d2f4;}
r[1]=R32(r[13]+0x4u);
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[14]=R32(r[13]+0xf0u);
W8(r[14],r[2]);
r[12]=R32(r[13]+0xf0u);
r[2]=R32(r[13]+0xf4u);
r[1]=r[12]+0x1u;
r[3]=r[1]+0x1u;
W32(r[13]+0xf0u,r[1]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0xcu,r[2]);
L_7d2f4: r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7d1ec;}
L_7d300: r[0]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0xcu);
r[2]=R32(r[0]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d338;}
r[3]=0x0u;
W8(r[12],r[3]);
r[14]=R32(r[13]+0xf0u);
r[1]=r[2]+0x30u;
W8(r[14],r[1]);
r[12]=R32(r[13]+0xf0u);
r[2]=r[12]+0x1u;
W32(r[13]+0xf0u,r[2]);
L_7d338: r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0xecu);
r[1]=R32(r[9]+0x28u);
r[14]=0x7d348u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d448;}
r[3]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x2cu);
r[12]=r[3]+0x1u;
r[14]=r[1]+0x4u;
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x2cu,r[14]);
if(!Z){goto L_7d000;}
L_7d370: r[0]=r[13]+0x38u;
r[14]=0x7d378u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7d38c: r[2]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x30u);
r[9]=r[12]-r[2];
r[4]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7d3fc;}
L_7d3a4: r[4]=R32(r[2]+(r[0]<<2));
r[9]=0x0u;
W32(r[13]+0x110u,r[9]);
W32(r[13]+0x10cu,r[9]);
r[1]=R32(r[4]+0x30u);
r[2]=R32(r[13]+0x1cu);
r[0]=r[0]+0x1u;
r[3]=R32(r[1]+0x28u);
r[1]=r[2]+0x2000u;
r[14]=r[3]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x108u;}
if((N==V)){r[3]=r[13]+0x110u;}
W32(r[13]+0x108u,r[14]);
r[2]=R32(r[1]+0xe10u);
r[12]=R32(r[3]);
r[3]=R32(r[1]+0xe14u);
r[9]=r[12]&~(uint32_t)((int32_t)r[12]>>31);
r[14]=r[3]-r[2];
W32(r[4]+0x38u,r[9]);
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[14]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7d3a4;}
L_7d3fc: r[9]=R32(r[13]+0x18u);
r[2]=0x1u;
r[0]=r[2]-0x1u;
W32(r[13]+0x110u,r[2]);
r[1]=R32(r[9]+0x30u);
W32(r[13]+0x104u,r[0]);
r[2]=R32(r[13]+0x18u);
r[3]=R32(r[1]+0x28u);
r[0]=R32(r[2]+0x28u);
r[14]=r[3]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x100u;}
if((!Z&&N==V)){r[3]=r[13]+0x110u;}
W32(r[13]+0x100u,r[14]);
r[12]=R32(r[3]);
W32(r[13]+0x28u,r[0]);
r[4]=r[12]&~(uint32_t)((int32_t)r[12]>>31);
W32(r[2]+0x38u,r[4]);
goto L_7cfb8;
L_7d448: r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[13]+0x20u);
r[3]=r[12]+0x2000u;
r[0]=R32(r[3]+0xe34u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d370;}
W32(r[3]+0xe34u,r[1]);
r[2]=0x1u;
W32(r[13]+0x3cu,r[2]);
r[0]=r[12];
r[14]=0x7d474u;f_7c210(c);
goto L_7d370;
L_7d478: r[14]=R32(r[13]+0x18u);
r[12]=R32(r[14]+0x28u);
W32(r[13]+0x28u,r[12]);
goto L_7cfb8;
}
void f_7d488(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x40u);
W32(r[13]+0x3cu,r[5]);
r[14]=0x7d498u;h__Unwind_SjLj_Resume(c);return;
}
void f_7d4ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x14cu;
r[12]=0xf749cu;
W32(r[13]+0x18u,r[0]);
r[0]=0xf67c4u;
r[3]=0x7ddb8u;
r[9]=R32(r[12]);
W32(r[13]+0x94u,r[0]);
r[0]=r[13]+0x78u;
W32(r[13]+0x90u,r[9]);
W32(r[13]+0x9cu,r[3]);
W32(r[13]+0x98u,r[7]);
W32(r[13]+0xa0u,r[13]);
r[14]=0x7d4f0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x18u);
r[2]=~0x0u;
W32(r[13]+0x7cu,r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0x20u,r[0]);
r[14]=0x7d508u;f_bc188(c);
r[14]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x20u);
r[12]=r[14]+0x2000u;
W32(r[13]+0x14u,r[12]);
r[1]=R32(r[12]+0xdf4u);
r[14]=0x7d520u;f_bd304(c);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
r[3]=R32(r[1]+0xe10u);
r[9]=r[0]+0xcu;
W32(r[0]+0x70u,r[9]);
W32(r[1]+0xe14u,r[3]);
r[0]=R32(r[13]+0x20u);
r[1]=0x4u;
r[14]=0x7d544u;f_bc308(c);
r[2]=0x0u;
W32(r[13]+0x1cu,r[2]);
L_7d54c: r[1]=0x6u;
{uint32_t x=r[1],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
W32(r[13]+0x12cu,r[0]);
if((Z||N!=V)){r[3]=r[13]+0xacu;}
if((Z||N!=V)){W32(r[13]+0x12cu,r[3]);}
r[1]=R32(r[13]+0x12cu);
W32(r[13]+0x130u,r[0]);
r[12]=0x4du;
if((Z||N!=V)){W32(r[13]+0x130u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x12cu;}
W32(r[13]+0x134u,r[0]);
if((Z||N!=V)){W32(r[13]+0x134u,r[3]);}
r[3]=r[12]-0x8u;
r[9]=r[1];
r[2]=r[3]-0x1u;
r[14]=r[2]-0x3u;
{uint32_t ea=r[9];W8(ea,r[12]);r[9]=r[9]+0x1u;}
W8(r[1]+0x1u,r[3]);
r[12]=r[14]+0xbu;
r[3]=r[1]+0x5u;
W8(r[9]+0x1u,r[2]);
W8(r[9]+0x2u,r[14]);
W8(r[9]+0x3u,r[12]);
W32(r[13]+0x130u,r[3]);
W8(r[1]+0x5u,r[0]);
r[1]=R32(r[13]+0x130u);
r[14]=R32(r[13]+0x134u);
r[2]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d614;}
W8(r[1]+0x1u,r[0]);
r[3]=R32(r[13]+0x130u);
r[1]=R32(r[13]+0x1cu);
r[12]=r[1]+0x31u;
W8(r[3],r[12]);
r[2]=R32(r[13]+0x130u);
r[9]=R32(r[13]+0x134u);
r[3]=r[2]+0x1u;
r[14]=r[3]+0x1u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x130u,r[3]);
if(C){goto L_7d614;}
W8(r[3]+0x1u,r[0]);
r[14]=R32(r[13]+0x130u);
r[2]=0x5fu;
W8(r[14],r[2]);
r[9]=R32(r[13]+0x130u);
r[0]=r[9]+0x1u;
W32(r[13]+0x130u,r[0]);
L_7d614: r[1]=R32(r[13]+0x130u);
r[2]=R32(r[13]+0x134u);
r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7d67c;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[14]=R32(r[13]+0x130u);
r[2]=0x4cu;
W8(r[14],r[2]);
r[9]=R32(r[13]+0x130u);
r[1]=R32(r[13]+0x134u);
r[3]=r[9]+0x1u;
r[12]=r[3]+0x1u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x130u,r[3]);
if((!C||Z)){goto L_7d6a8;}
W8(r[3]+0x1u,r[0]);
r[12]=R32(r[13]+0x130u);
r[1]=0x45u;
W8(r[12],r[1]);
r[3]=R32(r[13]+0x130u);
r[2]=R32(r[13]+0x134u);
r[0]=r[3]+0x1u;
r[1]=r[0];
W32(r[13]+0x130u,r[0]);
L_7d67c: r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7d6e0;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[0]=R32(r[13]+0x130u);
r[3]=0x56u;
W8(r[0],r[3]);
r[2]=R32(r[13]+0x130u);
r[14]=r[2]+0x1u;
W32(r[13]+0x130u,r[14]);
L_7d6a8: r[1]=R32(r[13]+0x130u);
r[2]=R32(r[13]+0x134u);
r[9]=r[1]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7d6e0;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[0]=R32(r[13]+0x130u);
r[2]=0x45u;
W8(r[0],r[2]);
r[14]=R32(r[13]+0x130u);
r[2]=R32(r[13]+0x134u);
r[1]=r[14]+0x1u;
W32(r[13]+0x130u,r[1]);
L_7d6e0: r[3]=R32(r[13]+0x130u);
r[1]=r[3]+0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7d718;}
r[0]=0x0u;
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[13]+0x130u);
r[14]=r[0]+0x4cu;
W8(r[1],r[14]);
r[9]=R32(r[13]+0x130u);
r[2]=R32(r[13]+0x134u);
r[12]=r[9]+0x1u;
r[1]=r[12]+0x1u;
W32(r[13]+0x130u,r[12]);
L_7d718: r[0]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x18u);
r[12]=0x2e1cu;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=(r[0]<<2);
r[3]=r[14]+r[9];
r[0]=R32(r[3]+r[12]);
if((!C||Z)){goto L_7d758;}
r[9]=0x0u;
W8(r[1],r[9]);
r[12]=R32(r[13]+0x130u);
r[3]=r[0]+0x30u;
W8(r[12],r[3]);
r[1]=R32(r[13]+0x130u);
r[2]=r[1]+0x1u;
W32(r[13]+0x130u,r[2]);
L_7d758: r[12]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x12cu);
r[1]=r[12]+0x2000u;
W32(r[13]+0x2cu,r[3]);
r[2]=R32(r[1]+0xd8cu);
W32(r[13]+0x64u,r[2]);
r[0]=R32(r[2]);
r[14]=R32(r[13]+0x64u);
W32(r[13]+0x24u,r[0]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[0]);
if(!Z){goto L_7d7a4;}
goto L_7d7d4;
L_7d78c: r[3]=R32(r[13]+0x54u);
r[1]=R32(r[13]+0x64u);
r[12]=R32(r[3]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[12]);
if(Z){goto L_7d7d4;}
L_7d7a4: r[14]=R32(r[13]+0x54u);
r[0]=R32(r[13]+0x2cu);
r[9]=R32(r[14]+0x88u);
W32(r[13]+0x28u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x7d7bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7d78c;}
r[2]=R32(r[13]+0x54u);
r[0]=R32(r[2]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7db94;}
L_7d7d4: r[9]=R32(r[13]+0x24u);
r[3]=R32(r[13]+0x64u);
r[14]=R32(r[13]+0x2cu);
W32(r[13]+0x58u,r[9]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[14]);
if(!Z){goto L_7d80c;}
goto L_7d840;
L_7d7f4: r[14]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x64u);
r[9]=R32(r[14]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[9]);
if(Z){goto L_7d840;}
L_7d80c: r[0]=R32(r[13]+0x58u);
r[2]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x38u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x7d824u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7d7f4;}
r[1]=R32(r[13]+0x58u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x38u);}
if(Z){goto L_7d844;}
L_7d840: r[0]=0x0u;
L_7d844: r[1]=R32(r[0]);
r[12]=0x1u;
r[2]=R32(r[1]+0x14u);
W32(r[13]+0x7cu,r[12]);
r[1]=0x0u;
{uint32_t t=r[2];r[14]=0x7d85cu;calli(c,t);}
r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
r[2]=r[9]+0x2000u;
r[3]=R32(r[2]+0xe34u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d8b4;}
L_7d874: r[14]=R32(r[13]+0x1cu);
r[3]=r[14]+0x1u;
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[3]);
if(!Z){goto L_7d54c;}
r[2]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x7cu,r[2]);
r[14]=0x7d898u;f_7c210(c);
r[0]=r[13]+0x78u;
r[14]=0x7d8a0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7d8b4: r[14]=R32(r[13]+0x12cu);
r[2]=R32(r[2]+0xd8cu);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x40u,r[2]);
goto L_7d8f0;
L_7d8c8: r[0]=R32(r[13]+0x5cu);
r[1]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x48u);
W32(r[13]+0x44u,r[1]);
r[3]=R32(r[13]+0x44u);
r[1]=R32(r[3]+0x28u);
r[14]=0x7d8e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dd9c;}
r[2]=R32(r[13]+0x5cu);
L_7d8f0: r[2]=R32(r[2]);
r[12]=R32(r[13]+0x40u);
W32(r[13]+0x5cu,r[2]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7d8c8;}
L_7d904: r[2]=0x0u;
W32(r[13]+0x68u,r[2]);
L_7d90c: r[1]=R32(r[13]+0x18u);
r[0]=r[1]+0x2000u;
r[12]=R32(r[0]+0xe10u);
r[3]=R32(r[0]+0xe14u);
W32(r[13]+0x74u,r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[3]);
if(Z){goto L_7d874;}
r[0]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x68u);
r[3]=r[2]-r[0];
r[9]=r[3]-0x4u;
r[3]=R32(r[0]);
r[1]=R32(r[1]+0x28u);
r[12]=(r[9]>>2);
r[14]=r[12]&0x3u;
W32(r[13]+0x6cu,r[1]);
W32(r[13]+0x10u,r[14]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7d960u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[12]=R32(r[13]+0x74u);
r[14]=R32(r[13]+0x50u);
r[0]=r[12]+0x4u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[0]);
if(Z){goto L_7d874;}
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7da20;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d9ec;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d9c4;}
r[3]=R32(r[13]+0x74u);
r[1]=R32(r[13]+0x6cu);
r[9]=R32(r[3]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x7d9b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[1]=R32(r[13]+0x4cu);
r[2]=r[1]+0x4u;
W32(r[13]+0x4cu,r[2]);
L_7d9c4: r[0]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x28u);
r[14]=0x7d9d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[9]=R32(r[13]+0x4cu);
r[12]=r[9]+0x4u;
W32(r[13]+0x4cu,r[12]);
L_7d9ec: r[2]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[3]=R32(r[2]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7da00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[0]=R32(r[13]+0x4cu);
r[14]=R32(r[13]+0x50u);
r[1]=r[0]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[1]);
if(Z){goto L_7d874;}
L_7da20: r[14]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[9]=R32(r[14]);
r[0]=R32(r[9]+0x28u);
r[14]=0x7da34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
L_7da3c: r[9]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[12]=R32(r[9]+0x4u);
r[3]=r[2]+0x4u;
W32(r[13]+0xcu,r[3]);
r[0]=R32(r[12]+0x28u);
r[14]=0x7da5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[1]=R32(r[13]+0xcu);
r[14]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x6cu);
r[0]=R32(r[14]+0x28u);
r[14]=0x7da78u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[0]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[12]=R32(r[0]+0xcu);
r[0]=R32(r[12]+0x28u);
r[14]=0x7da94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dad0;}
r[3]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x50u);
r[9]=r[3]+0x10u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[9]);
if(Z){goto L_7d874;}
r[14]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x6cu);
r[9]=R32(r[14]);
r[0]=R32(r[9]+0x28u);
r[14]=0x7dac8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7da3c;}
L_7dad0: r[2]=R32(r[13]+0x74u);
r[1]=R32(r[13]+0x50u);
r[3]=r[1]-r[2];
r[12]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7db48;}
L_7dae8: r[1]=R32(r[2]+(r[0]<<2));
r[9]=0x0u;
W32(r[13]+0x144u,r[9]);
W32(r[13]+0x148u,r[9]);
r[2]=R32(r[1]+0x30u);
r[0]=r[0]+0x1u;
r[12]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x18u);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x140u;}
if((N==V)){r[3]=r[13]+0x148u;}
r[12]=r[2]+0x2000u;
W32(r[13]+0x140u,r[14]);
r[2]=R32(r[12]+0xe10u);
r[9]=R32(r[3]);
r[14]=R32(r[12]+0xe14u);
r[3]=R32(r[13]+0x144u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[1]+0x38u,r[3]);}
if((N!=V)){W32(r[1]+0x38u,r[9]);}
r[9]=r[14]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7dae8;}
L_7db48: r[9]=R32(r[13]+0x68u);
r[1]=0x1u;
r[0]=r[1]-0x1u;
W32(r[13]+0x13cu,r[0]);
r[2]=R32(r[9]+0x30u);
W32(r[13]+0x148u,r[1]);
r[0]=R32(r[13]+0x68u);
r[12]=R32(r[2]+0x28u);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x138u;}
if((N==V)){r[3]=r[13]+0x148u;}
W32(r[13]+0x138u,r[14]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x13cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[1]);}
goto L_7d874;
L_7db94: r[3]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x30u,r[3]);
r[2]=r[0]+0x2000u;
r[14]=R32(r[2]+0xe10u);
r[9]=R32(r[2]+0xe14u);
W32(r[13],r[14]);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[9]);
if(Z){goto L_7dd4c;}
r[12]=R32(r[13]);
r[14]=R32(r[13]+0x70u);
r[1]=R32(r[13]+0x30u);
r[3]=r[14]-r[12];
r[2]=r[3]-0x4u;
r[14]=R32(r[12]);
r[1]=R32(r[1]+0x28u);
r[9]=(r[2]>>2);
r[0]=r[9]&0x3u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x60u,r[1]);
r[0]=R32(r[14]+0x28u);
r[14]=0x7dbf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[9]=R32(r[13]);
r[0]=R32(r[13]+0x70u);
r[12]=r[9]+0x4u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[12]);
if(Z){goto L_7dd4c;}
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dcb8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dc84;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7dc5c;}
r[3]=R32(r[13]);
r[1]=R32(r[13]+0x60u);
r[2]=R32(r[3]+0x4u);
r[0]=R32(r[2]+0x28u);
r[14]=0x7dc48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[1]=R32(r[13]+0x34u);
r[14]=r[1]+0x4u;
W32(r[13]+0x34u,r[14]);
L_7dc5c: r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x60u);
r[12]=R32(r[0]);
r[0]=R32(r[12]+0x28u);
r[14]=0x7dc70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[2]=R32(r[13]+0x34u);
r[9]=r[2]+0x4u;
W32(r[13]+0x34u,r[9]);
L_7dc84: r[14]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x60u);
r[3]=R32(r[14]);
r[0]=R32(r[3]+0x28u);
r[14]=0x7dc98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[0]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x70u);
r[1]=r[0]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[1]);
if(Z){goto L_7dd4c;}
L_7dcb8: r[3]=R32(r[13]+0x34u);
r[1]=R32(r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x60u);
r[14]=0x7dcccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[2]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x60u);
r[9]=R32(r[2]+0x4u);
r[3]=r[14]+0x4u;
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[9]+0x28u);
r[14]=0x7dcf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[1]=R32(r[13]+0x4u);
r[12]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0x60u);
r[0]=R32(r[12]+0x28u);
r[14]=0x7dd10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[0]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x60u);
r[9]=R32(r[0]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x7dd2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
r[3]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x70u);
r[2]=r[3]+0x10u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[2]);
if(!Z){goto L_7dcb8;}
L_7dd4c: r[9]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x70u);
r[2]=r[9]+0x2000u;
r[12]=R32(r[2]+0xe18u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7d7d4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
r[12]=R32(r[2]+0xe14u);
if(!Z){r[0]=R32(r[13]+0x30u);}
r[9]=R32(r[13]+0x12cu);
if(!Z){W32(r[1],r[0]);}
r[0]=r[12]+0x4u;
W32(r[2]+0xe14u,r[0]);
r[2]=R32(r[2]+0xd8cu);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x64u,r[2]);
r[14]=R32(r[2]);
W32(r[13]+0x24u,r[14]);
goto L_7d7d4;
L_7dd9c: r[14]=R32(r[13]+0x5cu);
r[9]=R32(r[14]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x44u);}
if(Z){W32(r[13]+0x68u,r[1]);}
if(!Z){goto L_7d904;}
goto L_7d90c;
}
void f_7ddb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x80u);
W32(r[13]+0x7cu,r[4]);
r[14]=0x7ddc8u;h__Unwind_SjLj_Resume(c);return;
}
void f_7ddd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7dde0;
L_7dde0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67cau;
r[9]=0x7de84u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7de24u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7de4cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7de68u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7de70u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7dde0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67cau;
r[9]=0x7de84u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7de24u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7de4cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x7de68u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7de70u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7de84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7dea8u;h__Unwind_SjLj_Resume(c);return;
}
void f_7dec4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7decc;
L_7decc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67d0u;
r[9]=0x7df68u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7df10u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7df38u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7df54u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7decc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf67d0u;
r[9]=0x7df68u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7df10u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7df38u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x7df54u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7df68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7df8cu;h__Unwind_SjLj_Resume(c);return;
}
void f_7dfa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[1];
r[5]=r[0]+0x1cu;
r[6]=r[0];
r[0]=r[0]+0x1cu;
r[14]=0x7dfc4u;f_bc378(c);
r[0]=r[5];
r[1]=r[4];
r[14]=0x7dfd0u;f_bc0f0(c);
r[0]=r[6]+0x2dc0u;
r[1]=r[4];
r[0]=r[0]+0x3cu;
r[14]=0x7dfe0u;f_bb73c(c);
r[0]=r[5];
r[1]=r[4];
r[14]=0x7dfecu;f_bc248(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7dff0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x7e000u;f_bf150(c);
r[1]=r[4]+0x2d00u;
r[0]=R8(r[1]+0xf8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x7e014u;f_6360c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e018(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7e020;
L_7e020: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0054u;
r[14]=0x7e038u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0054u;
r[14]=0x7e038u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[0]+0x2dc0u;
r[0]=r[0]+0x3cu;
r[14]=0x7e068u;f_bb860(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e07c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7e084;
L_7e084: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0174u;
r[14]=0x7e09cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e084(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0174u;
r[14]=0x7e09cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7e0b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[4]=r[8]+0x2000u;
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x7e0d4u;f_bc188(c);
r[1]=R32(r[4]+0xdf4u);
r[0]=r[5];
r[14]=0x7e0e0u;f_bd304(c);
r[6]=R32(r[4]+0xd8cu);
r[3]=r[8]+0xcu;
W32(r[8]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e108;}
goto L_7e130;
L_7e0fc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e130;}
L_7e108: r[5]=R32(r[4]+0x88u);
r[0]=0xf0188u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7e118u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e0fc;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[5];}
if(Z){goto L_7e134;}
L_7e130: r[1]=0x0u;
L_7e134: r[2]=r[8]+0x2dc0u;
r[0]=r[2]+0x3cu;
r[14]=0x7e140u;f_bb68c(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7e788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e7c8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e874;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e820;}
r[14]=R32(r[13]+0x1cu);
r[5]=0xf8f38u;
r[11]=0xf8f64u;
r[9]=~0x0u;
W32(r[14]+0xcu,r[5]);
W32(r[14],r[11]);
W32(r[13]+0x24u,r[9]);
r[14]=0x7e7c8u;h__Unwind_SjLj_Resume(c);return;
L_7e7c8: r[6]=R32(r[13]+0x18u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
r[5]=~0x0u;
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
W32(r[13]+0x24u,r[5]);
r[14]=0x7e7e8u;h__Unwind_SjLj_Resume(c);return;
L_7e7e8: r[2]=r[1]+0x1000u;
W32(r[3],r[3]);
r[3]=R32(r[2]+0x2e0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(Z){goto L_7e820;}
r[8]=R32(r[2]+0x2e4u);
W32(r[3]+0x4u,r[8]);
r[10]=R32(r[8]);
W32(r[3],r[10]);
W32(r[8],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
L_7e820: r[4]=R32(r[13]+0xcu);
r[12]=0xf8e94u;
r[2]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[0]);
r[3]=r[12]+0x3cu;
r[0]=0x1u;
W32(r[4],r[12]);
W32(r[4]+0xcu,r[3]);
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[0]);
r[0]=r[4]+0x1cu;
r[14]=0x7e850u;f_bca34(c);
r[1]=R32(r[13]+0x1cu);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
r[6]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[1]+0xcu,r[10]);
W32(r[1],r[8]);
W32(r[13]+0x24u,r[6]);
r[14]=0x7e874u;h__Unwind_SjLj_Resume(c);return;
L_7e874: r[6]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0xcu);
r[12]=0xf7548u;
r[5]=r[6]+0x2e40u;
r[1]=r[5]+0x18u;
r[11]=r[1]+0x1000u;
r[8]=r[2]+0x2000u;
r[2]=R32(r[11]+0x2e0u);
r[4]=R32(r[12]);
r[3]=R32(r[2]);
r[10]=r[4]+0x8u;
W32(r[8]+0xdfcu,r[10]);
L_7e8a4: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e7e8;}
r[9]=r[1]+0x1000u;
r[14]=R32(r[3]);
r[5]=R32(r[9]+0x2e4u);
r[2]=R32(r[9]+0x2e0u);
W32(r[3]+0x4u,r[5]);
r[6]=R32(r[5]);
W32(r[3],r[6]);
W32(r[5],r[3]);
r[11]=R32(r[3]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[11]+0x4u,r[3]);}
r[3]=r[14];
goto L_7e8a4;
}
void f_7e90c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7e90c;
L_7e14c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[3]=0xf749cu;
r[14]=0xf67d6u;
r[12]=0x7e788u;
W32(r[13]+0xcu,r[0]);
r[2]=R32(r[3]);
r[0]=(uint32_t)(uint8_t)r[1];
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[13]);
r[14]=0x7e198u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[1]=0xf8e94u;
r[4]=0x0u;
r[3]=0x2u;
r[0]=r[1]+0x3cu;
W32(r[9]+0xcu,r[0]);
W32(r[9]+0x10u,r[4]);
W8(r[9]+0x14u,r[4]);
W32(r[9],r[1]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x24u,r[3]);
r[0]=r[9]+0x1cu;
r[14]=0x7e1ccu;f_bc8ac(c);
r[1]=R32(r[13]+0xcu);
r[4]=0xf0190u;
r[3]=0xf9774u;
r[0]=r[1]+0x2000u;
r[14]=R32(r[13]+0x8u);
r[12]=r[1]+0x2d00u;
W32(r[0]+0xdf4u,r[4]);
r[2]=r[3]+0x44u;
r[9]=0x4u;
r[4]=r[1]+0x2dc0u;
W32(r[1],r[3]);
W32(r[1]+0xcu,r[2]);
W8(r[12]+0xf8u,r[14]);
r[0]=r[4]+0x3cu;
W32(r[13]+0x24u,r[9]);
r[14]=0x7e20cu;f_bbbb0(c);
r[14]=R32(r[13]+0xcu);
r[0]=0x4140u;
r[1]=R32(r[13]+0xcu);
r[9]=r[14]+0x4000u;
r[12]=r[14]+r[0];
W32(r[13]+0x4u,r[9]);
W32(r[9]+0x1c0u,r[12]);
W32(r[9]+0x1c4u,r[12]);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[4]=r[1]+0x4100u;
r[14]=0x0u;
r[3]=r[4]+0xc0u;
W32(r[12]+r[0],r[14]);
r[0]=0xf36c0u;
W32(r[2]+0x1c8u,r[3]);
r[14]=0x7e250u;h_wcslen(c);
r[9]=R32(r[13]+0x4u);
r[4]=R32(r[13]+0x4u);
r[1]=R32(r[9]+0x1c8u);
r[3]=R32(r[4]+0x1c4u);
r[2]=r[1]-0x4u;
r[14]=r[2]-r[3];
r[12]=(uint32_t)((int32_t)r[14]>>2);
W32(r[13]+0x58u,r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13]+0x58u;}
if((Z||N!=V)){r[3]=r[13]+0x54u;}
W32(r[13]+0x54u,r[0]);
r[9]=R32(r[3]);
r[1]=(r[9]<<2);
r[9]=0xf36c0u;
r[4]=r[1]+r[9];
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e440;}
r[3]=r[4]-r[9];
r[14]=r[3]-0x4u;
r[0]=R32(r[13]+0xcu);
r[1]=(r[14]>>2);
r[14]=r[1]&0x3u;
r[1]=r[0]+0x4000u;
r[12]=R32(r[9]);
r[3]=R32(r[1]+0x1c4u);
r[2]=R32(r[1]+0x1c8u);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3],r[12]);}
r[12]=r[9]+0x4u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[1]+0x1c4u,r[0]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e440;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e388;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e350;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e320;}
r[0]=R32(r[1]+0x1c4u);
r[2]=R32(r[1]+0x1c8u);
r[14]=R32(r[9]+0x4u);
r[9]=r[0]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[0]+0x4u,r[2]);}
if(!C){W32(r[0],r[14]);}
if(!C){W32(r[1]+0x1c4u,r[9]);}
L_7e320: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[12]);
r[12]=r[12]+0x4u;
r[9]=r[2]+0x4000u;
r[3]=R32(r[9]+0x1c4u);
r[1]=R32(r[9]+0x1c8u);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[9]+0x1c4u,r[0]);}
L_7e350: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[12]);
r[12]=r[12]+0x4u;
r[9]=r[2]+0x4000u;
r[3]=R32(r[9]+0x1c4u);
r[1]=R32(r[9]+0x1c8u);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[9]+0x1c4u,r[0]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e440;}
L_7e388: r[14]=R32(r[13]+0xcu);
r[9]=R32(r[12]);
r[2]=r[14]+0x4000u;
r[14]=r[12]+0x4u;
r[3]=R32(r[2]+0x1c4u);
r[1]=R32(r[2]+0x1c8u);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){W32(r[2]+0x1c4u,r[0]);}
r[0]=R32(r[13]+0xcu);
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[9]);}
r[3]=r[0]+0x4000u;
r[9]=R32(r[12]+0x4u);
r[2]=R32(r[3]+0x1c4u);
r[1]=R32(r[3]+0x1c8u);
r[0]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7e3f0;}
r[1]=0x0u;
W32(r[2]+0x4u,r[1]);
r[1]=R32(r[3]+0x1c8u);
W32(r[2],r[9]);
r[2]=r[0];
W32(r[3]+0x1c4u,r[0]);
L_7e3f0: r[0]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[14]+0x4u);
if(C){goto L_7e418;}
r[1]=R32(r[3]+0x1c8u);
r[9]=0x0u;
W32(r[2]+0x4u,r[9]);
W32(r[2],r[14]);
r[2]=r[0];
W32(r[3]+0x1c4u,r[0]);
L_7e418: r[14]=R32(r[12]+0xcu);
r[0]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[12]=r[12]+0x10u;
if(!C){W32(r[2]+0x4u,r[1]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[3]+0x1c4u,r[0]);}
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e388;}
L_7e440: r[4]=0x3u;
W32(r[13]+0x24u,r[4]);
r[14]=0x7e44cu;f_aee78(c);
W32(r[13],r[0]);
r[14]=0x7e454u;h_wcslen(c);
r[2]=R32(r[13]+0xcu);
r[4]=r[2]+0x4000u;
r[12]=R32(r[4]+0x1c8u);
r[1]=R32(r[4]+0x1c4u);
r[14]=r[12]-0x4u;
r[9]=r[14]-r[1];
r[12]=R32(r[13]);
r[3]=(uint32_t)((int32_t)r[9]>>2);
W32(r[13]+0x54u,r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[13]+0x54u;}
if((Z||N!=V)){r[3]=r[13]+0x58u;}
W32(r[13]+0x58u,r[0]);
r[0]=R32(r[3]);
r[2]=(r[0]<<2);
r[4]=r[12]+r[2];
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e64c;}
r[1]=R32(r[13]);
r[14]=R32(r[13]+0xcu);
r[3]=r[4]-r[1];
r[9]=R32(r[1]);
r[1]=r[14]+0x4000u;
r[12]=r[3]-0x4u;
r[3]=R32(r[1]+0x1c4u);
r[2]=R32(r[1]+0x1c8u);
r[0]=(r[12]>>2);
r[12]=r[0]&0x3u;
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
r[2]=R32(r[13]);
if(!C){W32(r[1]+0x1c4u,r[0]);}
if(!C){W32(r[3],r[9]);}
r[0]=r[2]+0x4u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e64c;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e594;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e55c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e52c;}
r[12]=R32(r[1]+0x1c4u);
r[14]=R32(r[2]+0x4u);
r[2]=R32(r[1]+0x1c8u);
r[9]=r[12]+0x4u;
r[0]=r[0]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[12]+0x4u,r[2]);}
if(!C){W32(r[12],r[14]);}
if(!C){W32(r[1]+0x1c4u,r[9]);}
L_7e52c: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[0]);
r[0]=r[0]+0x4u;
r[9]=r[2]+0x4000u;
r[3]=R32(r[9]+0x1c4u);
r[1]=R32(r[9]+0x1c8u);
r[12]=r[3]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[9]+0x1c4u,r[12]);}
L_7e55c: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[0]);
r[0]=r[0]+0x4u;
r[9]=r[2]+0x4000u;
r[3]=R32(r[9]+0x1c4u);
r[1]=R32(r[9]+0x1c8u);
r[12]=r[3]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[9]+0x1c4u,r[12]);}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e64c;}
L_7e594: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[0]);
r[9]=r[2]+0x4000u;
r[3]=R32(r[9]+0x1c4u);
r[1]=R32(r[9]+0x1c8u);
r[12]=r[3]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){W32(r[9]+0x1c4u,r[12]);}
r[12]=R32(r[13]+0xcu);
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[14]);}
r[3]=r[12]+0x4000u;
r[14]=r[0]+0x4u;
r[2]=R32(r[3]+0x1c4u);
r[1]=R32(r[3]+0x1c8u);
r[9]=R32(r[0]+0x4u);
r[12]=r[2]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7e5fc;}
r[1]=0x0u;
W32(r[2]+0x4u,r[1]);
r[1]=R32(r[3]+0x1c8u);
W32(r[2],r[9]);
r[2]=r[12];
W32(r[3]+0x1c4u,r[12]);
L_7e5fc: r[12]=r[2]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[14]+0x4u);
if(C){goto L_7e624;}
r[1]=R32(r[3]+0x1c8u);
r[9]=0x0u;
W32(r[2]+0x4u,r[9]);
W32(r[2],r[14]);
r[2]=r[12];
W32(r[3]+0x1c4u,r[12]);
L_7e624: r[14]=R32(r[0]+0xcu);
r[12]=r[2]+0x4u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[0]=r[0]+0x10u;
if(!C){W32(r[2]+0x4u,r[1]);}
if(!C){W32(r[2],r[14]);}
if(!C){W32(r[3]+0x1c4u,r[12]);}
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e594;}
L_7e64c: r[0]=0x3u;
r[9]=0x0u;
W32(r[13]+0x24u,r[0]);
W32(r[13]+0x5cu,r[9]);
r[0]=r[13]+0x5cu;
r[14]=0x7e664u;f_b0268(c);
r[12]=R32(r[13]+0x5cu);
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7e740;}
r[3]=0x0u;
W32(r[13]+0x10u,r[3]);
goto L_7e720;
L_7e680: {uint32_t x=r[3],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x4u;}
if(Z){r[1]=R32(r[13]+0xcu);}
if(!Z){r[2]=R32(r[13]+0xcu);}
if(Z){r[9]=0x0u;}
if(Z){r[3]=r[1]+0x4000u;}
if(Z){r[2]=r[1];}
if(Z){r[14]=R32(r[3]+0x1c0u);}
if(!Z){r[14]=r[0];}
if(!Z){r[9]=0x0u;}
L_7e6a8: r[12]=r[2]+0x4000u;
r[2]=R32(r[12]+0x13cu);
r[1]=R32(r[12]+0x138u);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7e6f8;}
{uint32_t t=r[3];r[2]=R32(t+0);r[12]=R32(t+4);}
W32(r[3]+0x8u,r[14]);
W8(r[3]+0xcu,r[9]);
W32(r[12],r[2]);
r[2]=R32(r[3]);
W32(r[3],r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[12]);}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
r[14]=R32(r[1]+0x4u);
W32(r[3]+0x4u,r[14]);
W32(r[14],r[3]);
W32(r[1]+0x4u,r[3]);
L_7e6f8: r[1]=0x0u;
r[14]=0x7e700u;h_wcschr(c);
r[14]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x5cu);
r[3]=r[14]+0x1u;
W32(r[13]+0x10u,r[3]);
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7e740;}
r[0]=r[0]+0x4u;
L_7e720: r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x5eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e680;}
r[2]=R32(r[13]+0xcu);
r[0]=r[0]+0x4u;
r[14]=r[0];
r[9]=0x1u;
goto L_7e6a8;
L_7e740: r[14]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0xcu);
r[0]=0x3u;
r[3]=r[14]+0x4000u;
r[12]=r[1]+0x2000u;
r[9]=R32(r[3]+0x138u);
r[2]=R32(r[9]);
W32(r[12]+0xe54u,r[2]);
W32(r[13]+0x24u,r[0]);
r[0]=0x2u;
r[14]=0x7e76cu;f_beb30(c);
r[0]=r[13]+0x20u;
r[14]=0x7e774u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7e90c: r[1]=(uint32_t)(uint8_t)r[1];
goto L_7e14c;
}
void f_7e914(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7e91c;
L_7e91c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[9]=0xf67e2u;
r[1]=0x7ea64u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7e960u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]);
r[0]=0xf9774u;
r[14]=0xf7548u;
r[2]=r[0]+0x44u;
W32(r[12]+0xcu,r[2]);
r[2]=R32(r[13]);
W32(r[12],r[0]);
r[0]=r[12]+0x2000u;
r[12]=r[2]+0x2e40u;
r[12]=r[12]+0x18u;
r[3]=r[12]+0x1000u;
r[9]=R32(r[14]);
r[14]=R32(r[3]+0x2e0u);
r[1]=r[9]+0x8u;
W32(r[0]+0xdfcu,r[1]);
r[2]=R32(r[14]);
goto L_7e9d0;
L_7e9a4: r[3]=r[12]+0x1000u;
r[0]=R32(r[2]);
r[9]=R32(r[3]+0x2e4u);
W32(r[2]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[2],r[1]);
W32(r[9],r[2]);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[2]=r[0];
L_7e9d0: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e9a4;}
r[14]=r[12]+0x1000u;
W32(r[2],r[2]);
r[3]=R32(r[14]+0x2e4u);
r[0]=0xf8e94u;
r[9]=R32(r[13]);
W32(r[2]+0x4u,r[3]);
r[12]=R32(r[3]);
r[14]=r[0]+0x3cu;
W32(r[13]+0x4u,r[9]);
W32(r[2],r[12]);
W32(r[3],r[2]);
r[1]=R32(r[2]);
r[12]=R32(r[13]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[2]=0x1u;
W32(r[12],r[0]);
W32(r[12]+0xcu,r[14]);
r[0]=r[12]+0x1cu;
W32(r[13]+0xcu,r[2]);
r[14]=0x7ea2cu;f_bca34(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xf8f64u;
r[9]=0xf8f38u;
W32(r[2],r[0]);
r[0]=R32(r[13]);
W32(r[2]+0xcu,r[9]);
r[14]=0x7ea48u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7ea50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7e91c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[9]=0xf67e2u;
r[1]=0x7ea64u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7e960u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]);
r[0]=0xf9774u;
r[14]=0xf7548u;
r[2]=r[0]+0x44u;
W32(r[12]+0xcu,r[2]);
r[2]=R32(r[13]);
W32(r[12],r[0]);
r[0]=r[12]+0x2000u;
r[12]=r[2]+0x2e40u;
r[12]=r[12]+0x18u;
r[3]=r[12]+0x1000u;
r[9]=R32(r[14]);
r[14]=R32(r[3]+0x2e0u);
r[1]=r[9]+0x8u;
W32(r[0]+0xdfcu,r[1]);
r[2]=R32(r[14]);
goto L_7e9d0;
L_7e9a4: r[3]=r[12]+0x1000u;
r[0]=R32(r[2]);
r[9]=R32(r[3]+0x2e4u);
W32(r[2]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[2],r[1]);
W32(r[9],r[2]);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[2]=r[0];
L_7e9d0: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7e9a4;}
r[14]=r[12]+0x1000u;
W32(r[2],r[2]);
r[3]=R32(r[14]+0x2e4u);
r[0]=0xf8e94u;
r[9]=R32(r[13]);
W32(r[2]+0x4u,r[3]);
r[12]=R32(r[3]);
r[14]=r[0]+0x3cu;
W32(r[13]+0x4u,r[9]);
W32(r[2],r[12]);
W32(r[3],r[2]);
r[1]=R32(r[2]);
r[12]=R32(r[13]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[2]);}
r[2]=0x1u;
W32(r[12],r[0]);
W32(r[12]+0xcu,r[14]);
r[0]=r[12]+0x1cu;
W32(r[13]+0xcu,r[2]);
r[14]=0x7ea2cu;f_bca34(c);
r[2]=R32(r[13]+0x4u);
r[0]=0xf8f64u;
r[9]=0xf8f38u;
W32(r[2],r[0]);
r[0]=R32(r[13]);
W32(r[2]+0xcu,r[9]);
r[14]=0x7ea48u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x7ea50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7ea64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7ea88u;h__Unwind_SjLj_Resume(c);return;
}
void f_7eaac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7eab4;
L_7eab4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[9]=0xf67e8u;
r[1]=0x7ec04u;
W32(r[13],r[0]);
r[12]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7eaf8u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]);
r[0]=0xf9774u;
r[12]=0xf7548u;
r[2]=r[0]+0x44u;
W32(r[14]+0xcu,r[2]);
r[2]=R32(r[13]);
W32(r[14],r[0]);
r[0]=r[14]+0x2000u;
r[14]=r[2]+0x2e40u;
r[14]=r[14]+0x18u;
r[3]=r[14]+0x1000u;
r[9]=R32(r[12]);
r[2]=R32(r[3]+0x2e0u);
r[1]=r[9]+0x8u;
W32(r[0]+0xdfcu,r[1]);
r[3]=R32(r[2]);
goto L_7eb6c;
L_7eb3c: r[0]=r[14]+0x1000u;
r[9]=R32(r[3]);
r[12]=R32(r[0]+0x2e4u);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x2e0u);
r[3]=r[9];
L_7eb6c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7eb3c;}
r[12]=r[14]+0x1000u;
W32(r[3],r[3]);
r[14]=R32(r[12]+0x2e0u);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[12]=R32(r[12]+0x2e4u);}
W32(r[13]+0x4u,r[2]);
r[0]=r[9]+0x3cu;
if(!Z){W32(r[14]+0x4u,r[12]);}
if(!Z){r[1]=R32(r[12]);}
r[3]=0x1u;
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[12],r[14]);}
if(!Z){r[12]=R32(r[14]);}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[12]+0x4u,r[14]);}
r[14]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[0]);
W32(r[14],r[9]);
r[0]=r[14]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7ebd4u;f_bca34(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[0]);
r[0]=r[13]+0x8u;
W32(r[1],r[3]);
r[14]=0x7ebf0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7eab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[9]=0xf67e8u;
r[1]=0x7ec04u;
W32(r[13],r[0]);
r[12]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x7eaf8u;h__Unwind_SjLj_Register(c);
r[14]=R32(r[13]);
r[0]=0xf9774u;
r[12]=0xf7548u;
r[2]=r[0]+0x44u;
W32(r[14]+0xcu,r[2]);
r[2]=R32(r[13]);
W32(r[14],r[0]);
r[0]=r[14]+0x2000u;
r[14]=r[2]+0x2e40u;
r[14]=r[14]+0x18u;
r[3]=r[14]+0x1000u;
r[9]=R32(r[12]);
r[2]=R32(r[3]+0x2e0u);
r[1]=r[9]+0x8u;
W32(r[0]+0xdfcu,r[1]);
r[3]=R32(r[2]);
goto L_7eb6c;
L_7eb3c: r[0]=r[14]+0x1000u;
r[9]=R32(r[3]);
r[12]=R32(r[0]+0x2e4u);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x2e0u);
r[3]=r[9];
L_7eb6c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7eb3c;}
r[12]=r[14]+0x1000u;
W32(r[3],r[3]);
r[14]=R32(r[12]+0x2e0u);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[12]=R32(r[12]+0x2e4u);}
W32(r[13]+0x4u,r[2]);
r[0]=r[9]+0x3cu;
if(!Z){W32(r[14]+0x4u,r[12]);}
if(!Z){r[1]=R32(r[12]);}
r[3]=0x1u;
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[12],r[14]);}
if(!Z){r[12]=R32(r[14]);}
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[12]+0x4u,r[14]);}
r[14]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[0]);
W32(r[14],r[9]);
r[0]=r[14]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x7ebd4u;f_bca34(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[0]);
r[0]=r[13]+0x8u;
W32(r[1],r[3]);
r[14]=0x7ebf0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7ec04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x7ec28u;h__Unwind_SjLj_Resume(c);return;
}
void f_7ef50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7ef50;
L_7ec4c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[4]=r[0];
r[0]=0xf01c4u;
r[14]=0x7ec68u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee98;}
L_7ec70: r[12]=R32(r[0]);
r[10]=r[4]+0x2000u;
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[11]=r[12]-0x1u;
W32(r[13]+0xcu,r[11]);
r[8]=R32(r[10]+0xdf8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0x2dc0u;}
W32(r[13],r[10]);
if((N!=V)){r[0]=r[13]+0xcu;}
if((N==V)){r[0]=r[0]+0x38u;}
r[4]=R32(r[13]);
r[6]=R32(r[0]);
W32(r[13]+0x8u,r[14]);
r[10]=r[6]&~(uint32_t)((int32_t)r[6]>>31);
r[6]=R32(r[4]+0xd8cu);
W32(r[4]+0xdf8u,r[10]);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_7ece8;}
goto L_7ee80;
L_7ecdc: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee80;}
L_7ece8: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ecf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ecdc;}
L_7ed00: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]+0x1u;}
if(Z){goto L_7ed18;}
{uint32_t x=r[10],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_7ed18: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[3]);
r[4]=r[8];
if(!Z){goto L_7ed38;}
goto L_7ee78;
L_7ed2c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee78;}
L_7ed38: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed2c;}
L_7ed50: r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_7ed6c;}
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
L_7ed6c: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[0]);
r[4]=r[8];
if(!Z){goto L_7ed8c;}
goto L_7edb4;
L_7ed80: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7edb4;}
L_7ed8c: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed80;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7edb8;}
L_7edb4: r[0]=0x0u;
L_7edb8: r[12]=R32(r[13]+0x8u);
r[9]=R32(r[0]);
r[1]=r[12]^0x1u;
r[14]=0x7edccu;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee6c;}
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edfc;}
goto L_7ee20;
L_7edf0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee20;}
L_7edfc: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ee0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edf0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee24;}
L_7ee20: r[5]=0x0u;
L_7ee24: r[0]=R32(r[13]);
r[3]=R32(r[0]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7ee88;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ee88;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1]+0x4u;
if((Z||N!=V)){goto L_7ee64;}
L_7ee50: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7ee50;}
L_7ee64: r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
L_7ee6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7ee78: r[5]=0x0u;
goto L_7ed50;
L_7ee80: r[5]=0x0u;
goto L_7ed00;
L_7ee88: r[0]=0x0u;
r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
goto L_7ee6c;
L_7ee98: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xf01c4u;
r[14]=0x7eeacu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_7eec0;}
L_7eeb4: r[0]=0xf01c4u;
r[14]=0x7eebcu;f_8498(c);
goto L_7ec70;
L_7eec0: r[0]=r[10];
r[1]=0xf01c4u;
r[14]=0x7eeccu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_7eeb4;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ef1c;}
r[5]=r[8]+0x4u;
L_7eee4: r[0]=r[5];
r[14]=0x7eeecu;f_8d238(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x8u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x8u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x8u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_7eee4;}
L_7ef1c: r[5]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xf01c4u;
r[0]=R32(r[5]);
r[14]=0x7ef34u;f_8368(c);
goto L_7eeb4;
L_7ef50: r[0]=r[0]-0xcu;
goto L_7ef58;
L_7ef58: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf0054u;
r[1]=r[4];
r[14]=0x7ef74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf01a8u;
r[1]=r[4];
r[14]=0x7ef94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7efcc;}
r[0]=0xf019cu;
r[1]=r[4];
r[14]=0x7efa8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=r[5]+0x2000u;
r[0]=r[5];
r[12]=R32(r[1]+0xdf8u);
r[9]=r[12]-0x1u;
W32(r[1]+0xdf8u,r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_7ec4c;
L_7efcc: r[2]=r[5]+0x2000u;
r[0]=R32(r[2]+0xdf8u);
r[3]=r[0]+0x1u;
W32(r[2]+0xdf8u,r[3]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_7ec4c;
}
void f_7ef58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7ef58;
L_7ec4c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[4]=r[0];
r[0]=0xf01c4u;
r[14]=0x7ec68u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee98;}
L_7ec70: r[12]=R32(r[0]);
r[10]=r[4]+0x2000u;
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[11]=r[12]-0x1u;
W32(r[13]+0xcu,r[11]);
r[8]=R32(r[10]+0xdf8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0x2dc0u;}
W32(r[13],r[10]);
if((N!=V)){r[0]=r[13]+0xcu;}
if((N==V)){r[0]=r[0]+0x38u;}
r[4]=R32(r[13]);
r[6]=R32(r[0]);
W32(r[13]+0x8u,r[14]);
r[10]=r[6]&~(uint32_t)((int32_t)r[6]>>31);
r[6]=R32(r[4]+0xd8cu);
W32(r[4]+0xdf8u,r[10]);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_7ece8;}
goto L_7ee80;
L_7ecdc: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee80;}
L_7ece8: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ecf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ecdc;}
L_7ed00: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]+0x1u;}
if(Z){goto L_7ed18;}
{uint32_t x=r[10],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_7ed18: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[3]);
r[4]=r[8];
if(!Z){goto L_7ed38;}
goto L_7ee78;
L_7ed2c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee78;}
L_7ed38: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed2c;}
L_7ed50: r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_7ed6c;}
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
L_7ed6c: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[0]);
r[4]=r[8];
if(!Z){goto L_7ed8c;}
goto L_7edb4;
L_7ed80: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7edb4;}
L_7ed8c: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed80;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7edb8;}
L_7edb4: r[0]=0x0u;
L_7edb8: r[12]=R32(r[13]+0x8u);
r[9]=R32(r[0]);
r[1]=r[12]^0x1u;
r[14]=0x7edccu;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee6c;}
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edfc;}
goto L_7ee20;
L_7edf0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee20;}
L_7edfc: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ee0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edf0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee24;}
L_7ee20: r[5]=0x0u;
L_7ee24: r[0]=R32(r[13]);
r[3]=R32(r[0]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7ee88;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ee88;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1]+0x4u;
if((Z||N!=V)){goto L_7ee64;}
L_7ee50: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7ee50;}
L_7ee64: r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
L_7ee6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7ee78: r[5]=0x0u;
goto L_7ed50;
L_7ee80: r[5]=0x0u;
goto L_7ed00;
L_7ee88: r[0]=0x0u;
r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
goto L_7ee6c;
L_7ee98: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xf01c4u;
r[14]=0x7eeacu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_7eec0;}
L_7eeb4: r[0]=0xf01c4u;
r[14]=0x7eebcu;f_8498(c);
goto L_7ec70;
L_7eec0: r[0]=r[10];
r[1]=0xf01c4u;
r[14]=0x7eeccu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_7eeb4;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ef1c;}
r[5]=r[8]+0x4u;
L_7eee4: r[0]=r[5];
r[14]=0x7eeecu;f_8d238(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x8u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x8u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x8u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_7eee4;}
L_7ef1c: r[5]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xf01c4u;
r[0]=R32(r[5]);
r[14]=0x7ef34u;f_8368(c);
goto L_7eeb4;
L_7ef58: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf0054u;
r[1]=r[4];
r[14]=0x7ef74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf01a8u;
r[1]=r[4];
r[14]=0x7ef94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7efcc;}
r[0]=0xf019cu;
r[1]=r[4];
r[14]=0x7efa8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=r[5]+0x2000u;
r[0]=r[5];
r[12]=R32(r[1]+0xdf8u);
r[9]=r[12]-0x1u;
W32(r[1]+0xdf8u,r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_7ec4c;
L_7efcc: r[2]=r[5]+0x2000u;
r[0]=R32(r[2]+0xdf8u);
r[3]=r[0]+0x1u;
W32(r[2]+0xdf8u,r[3]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_7ec4c;
}
void f_7eff4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_7eff4;
L_7ec4c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[4]=r[0];
r[0]=0xf01c4u;
r[14]=0x7ec68u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee98;}
L_7ec70: r[12]=R32(r[0]);
r[10]=r[4]+0x2000u;
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[11]=r[12]-0x1u;
W32(r[13]+0xcu,r[11]);
r[8]=R32(r[10]+0xdf8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[11],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0x2dc0u;}
W32(r[13],r[10]);
if((N!=V)){r[0]=r[13]+0xcu;}
if((N==V)){r[0]=r[0]+0x38u;}
r[4]=R32(r[13]);
r[6]=R32(r[0]);
W32(r[13]+0x8u,r[14]);
r[10]=r[6]&~(uint32_t)((int32_t)r[6]>>31);
r[6]=R32(r[4]+0xd8cu);
W32(r[4]+0xdf8u,r[10]);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_7ece8;}
goto L_7ee80;
L_7ecdc: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee80;}
L_7ece8: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ecf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ecdc;}
L_7ed00: r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]+0x1u;}
if(Z){goto L_7ed18;}
{uint32_t x=r[10],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
L_7ed18: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[3]);
r[4]=r[8];
if(!Z){goto L_7ed38;}
goto L_7ee78;
L_7ed2c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee78;}
L_7ed38: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed2c;}
L_7ed50: r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_7ed6c;}
{uint32_t x=r[11],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
L_7ed6c: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x34u,r[0]);
r[4]=r[8];
if(!Z){goto L_7ed8c;}
goto L_7edb4;
L_7ed80: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7edb4;}
L_7ed8c: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ed9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ed80;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_7edb8;}
L_7edb4: r[0]=0x0u;
L_7edb8: r[12]=R32(r[13]+0x8u);
r[9]=R32(r[0]);
r[1]=r[12]^0x1u;
r[14]=0x7edccu;
calli(c,R32(r[9]+0x14u));
r[2]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee6c;}
r[5]=R32(r[13]);
r[6]=R32(r[5]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edfc;}
goto L_7ee20;
L_7edf0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee20;}
L_7edfc: r[5]=R32(r[4]+0x88u);
r[0]=0xf01b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x7ee0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7edf0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ee24;}
L_7ee20: r[5]=0x0u;
L_7ee24: r[0]=R32(r[13]);
r[3]=R32(r[0]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_7ee88;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[1]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ee88;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1]+0x4u;
if((Z||N!=V)){goto L_7ee64;}
L_7ee50: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7ee50;}
L_7ee64: r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
L_7ee6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_7ee78: r[5]=0x0u;
goto L_7ed50;
L_7ee80: r[5]=0x0u;
goto L_7ed00;
L_7ee88: r[0]=0x0u;
r[1]=R32(r[0]+0x4u);
W32(r[5]+0x38u,r[1]);
goto L_7ee6c;
L_7ee98: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xf01c4u;
r[14]=0x7eeacu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_7eec0;}
L_7eeb4: r[0]=0xf01c4u;
r[14]=0x7eebcu;f_8498(c);
goto L_7ec70;
L_7eec0: r[0]=r[10];
r[1]=0xf01c4u;
r[14]=0x7eeccu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_7eeb4;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_7ef1c;}
r[5]=r[8]+0x4u;
L_7eee4: r[0]=r[5];
r[14]=0x7eeecu;f_8d238(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x8u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x8u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x8u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_7eee4;}
L_7ef1c: r[5]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xf01c4u;
r[0]=R32(r[5]);
r[14]=0x7ef34u;f_8368(c);
goto L_7eeb4;
L_7eff4: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x7f00cu;f_bc188(c);
r[2]=r[4]+0x2000u;
r[0]=r[5];
r[1]=R32(r[2]+0xdf4u);
r[14]=0x7f01cu;f_bd304(c);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_7ec4c;
}
void f_7f030(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7f038;
L_7f038: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[3]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf67eeu;
r[12]=0x7f104u;
r[0]=R32(r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7f07cu;h__Unwind_SjLj_Register(c);
r[9]=0xf97e4u;
r[2]=R32(r[13]);
r[0]=0xf74a0u;
r[1]=r[9]+0x40u;
r[3]=0x3u;
W32(r[2],r[9]);
W32(r[2]+0xcu,r[1]);
r[0]=R32(r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x7f0a4u;f_8220(c);
r[14]=0x7f0a8u;f_aeda8(c);
r[12]=R32(r[13]);
r[3]=0xf8e94u;
r[2]=R32(r[13]);
r[14]=0x1u;
r[0]=r[3]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12],r[3]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x14u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x7f0d4u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
r[14]=0x7f0f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7f038(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[3]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf67eeu;
r[12]=0x7f104u;
r[0]=R32(r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7f07cu;h__Unwind_SjLj_Register(c);
r[9]=0xf97e4u;
r[2]=R32(r[13]);
r[0]=0xf74a0u;
r[1]=r[9]+0x40u;
r[3]=0x3u;
W32(r[2],r[9]);
W32(r[2]+0xcu,r[1]);
r[0]=R32(r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x7f0a4u;f_8220(c);
r[14]=0x7f0a8u;f_aeda8(c);
r[12]=R32(r[13]);
r[3]=0xf8e94u;
r[2]=R32(r[13]);
r[14]=0x1u;
r[0]=r[3]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12],r[3]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x14u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x7f0d4u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
r[14]=0x7f0f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7f104(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f13c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f148;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_7f124: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x7f13cu;h__Unwind_SjLj_Resume(c);return;
L_7f13c: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_7f124;
L_7f148: r[4]=R32(r[13]);
r[8]=0xf8e94u;
r[10]=R32(r[13]);
r[5]=0x2u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x4u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0x8u,r[10]);
W32(r[13]+0x14u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x7f178u;f_bca34(c);
r[2]=R32(r[13]+0x8u);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[2]+0xcu,r[9]);
W32(r[2],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x7f19cu;h__Unwind_SjLj_Resume(c);return;
}
void f_7f1c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_7f1c8;
L_7f1c8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[3]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf67f8u;
r[12]=0x7f29cu;
r[0]=R32(r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7f20cu;h__Unwind_SjLj_Register(c);
r[9]=0xf97e4u;
r[2]=R32(r[13]);
r[0]=0xf74a0u;
r[1]=r[9]+0x40u;
r[3]=0x3u;
W32(r[2],r[9]);
W32(r[2]+0xcu,r[1]);
r[0]=R32(r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x7f234u;f_8220(c);
r[14]=0x7f238u;f_aeda8(c);
r[12]=R32(r[13]);
r[3]=0xf8e94u;
r[2]=R32(r[13]);
r[14]=0x1u;
r[0]=r[3]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12],r[3]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x14u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x7f264u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
r[14]=0x7f280u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x7f288u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7f1c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
r[3]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf67f8u;
r[12]=0x7f29cu;
r[0]=R32(r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0x7f20cu;h__Unwind_SjLj_Register(c);
r[9]=0xf97e4u;
r[2]=R32(r[13]);
r[0]=0xf74a0u;
r[1]=r[9]+0x40u;
r[3]=0x3u;
W32(r[2],r[9]);
W32(r[2]+0xcu,r[1]);
r[0]=R32(r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x7f234u;f_8220(c);
r[14]=0x7f238u;f_aeda8(c);
r[12]=R32(r[13]);
r[3]=0xf8e94u;
r[2]=R32(r[13]);
r[14]=0x1u;
r[0]=r[3]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12],r[3]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x14u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0x7f264u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[12]);
W32(r[1],r[9]);
r[14]=0x7f280u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x7f288u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_7f29c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f2d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f2e0;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_7f2bc: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x7f2d4u;h__Unwind_SjLj_Resume(c);return;
L_7f2d4: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_7f2bc;
L_7f2e0: r[4]=R32(r[13]);
r[8]=0xf8e94u;
r[10]=R32(r[13]);
r[5]=0x2u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x4u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0x8u,r[10]);
W32(r[13]+0x14u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x7f310u;f_bca34(c);
r[2]=R32(r[13]+0x8u);
r[9]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[2]+0xcu,r[9]);
W32(r[2],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x7f334u;h__Unwind_SjLj_Resume(c);return;
}
void f_7f358(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x7f370u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f39c;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4]+0x2000u;
r[0]=R32(r[0]+0xe1cu);
r[14]=0x7f38cu;f_6f938(c);
r[14]=0x7f390u;f_6fcb8(c);
r[0]=0x0u;
r[14]=0x7f398u;f_63d3c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_7f39c: r[1]=r[4]+0x2000u;
r[0]=R32(r[1]+0xe1cu);
r[14]=0x7f3a8u;f_6f938(c);
r[14]=0x7f3acu;f_6f9bc(c);
r[14]=0x7f3b0u;f_64a58(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7f3b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_7f3f4;}
r[2]=r[0]+0x2000u;
r[3]=R32(r[2]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[2]+0xe1cu);
r[14]=0x7f3e0u;f_6f938(c);
r[14]=0x7f3e4u;f_6fb80(c);
r[0]=0x1u;
W8(r[4]+0x14u,r[0]);
W32(r[4]+0x10u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_7f3f4: r[2]=r[0]+0x2000u;
r[3]=R32(r[2]+0xdf8u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x2u;}
if(Z){W32(r[0]+0x10u,r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[2]+0xe1cu);
r[14]=0x7f420u;f_6f938(c);
r[14]=0x7f424u;f_6f9bc(c);
r[14]=0x7f428u;f_64bb4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_7f42c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xb40u;
r[1]=0xf749cu;
W32(r[13]+0x20u,r[0]);
r[0]=0xf6802u;
r[3]=0x81524u;
r[4]=R32(r[1]);
r[14]=r[13]+0xe0u;
W32(r[13]+0xf0u,r[0]);
r[0]=r[14]-0xcu;
W32(r[13]+0xecu,r[4]);
W32(r[13]+0xf8u,r[3]);
W32(r[13]+0xf4u,r[7]);
W32(r[13]+0xfcu,r[13]);
r[14]=0x7f474u;h__Unwind_SjLj_Register(c);
r[9]=0x41u;
r[5]=r[9]+0x15u;
r[4]=r[5]-0x11u;
r[0]=r[4]+0x7u;
r[2]=r[13]+0xa90u;
r[3]=r[0]+0x3u;
W32(r[13]+0xb10u,r[2]);
r[2]=0x5fu;
r[14]=r[3]+0x5u;
W8(r[13]+0xa94u,r[2]);
W8(r[13]+0xa99u,r[2]);
r[2]=0xf01e6u;
r[1]=0x53u;
r[12]=r[13]+0xb10u;
W8(r[13]+0xa93u,r[4]);
W8(r[13]+0xa98u,r[14]);
r[4]=r[13]+0xa00u;
r[14]=r[13]+0xa00u;
W32(r[13]+0xb18u,r[12]);
W8(r[13]+0xa90u,r[1]);
r[12]=r[13]+0xa90u;
W8(r[13]+0xa95u,r[1]);
W8(r[13]+0xa96u,r[0]);
r[1]=r[4]+0x4u;
r[0]=r[13]+0xa80u;
r[14]=r[14]+0x4u;
W8(r[13]+0xa91u,r[9]);
W8(r[13]+0xa97u,r[3]);
r[9]=r[12]+0xau;
r[3]=r[0]+0x4u;
W32(r[13]+0xa84u,r[1]);
W32(r[13]+0xa88u,r[1]);
r[0]=r[14];
r[1]=r[2]-0x11u;
r[12]=r[2]+0x1u;
W8(r[13]+0xa92u,r[5]);
r[5]=0x0u;
W32(r[13]+0xb14u,r[9]);
W8(r[13]+0xa9au,r[5]);
W32(r[13]+0xa8cu,r[3]);
L_7f514: r[3]=R8(r[1]-0x1u);
r[9]=r[0];
{uint32_t ea=r[9];W8(ea,r[3]);r[9]=r[9]+0x1u;}
r[5]=R8(r[1]);
W8(r[0]+0x1u,r[5]);
r[2]=R8(r[1]+0x1u);
W8(r[9]+0x1u,r[2]);
r[4]=R8(r[1]+0x2u);
W8(r[0]+0x3u,r[4]);
r[3]=R8(r[1]+0x3u);
W8(r[0]+0x4u,r[3]);
r[5]=R8(r[1]+0x4u);
W8(r[0]+0x5u,r[5]);
r[9]=R8(r[1]+0x5u);
W8(r[0]+0x6u,r[9]);
r[2]=R8(r[1]+0x6u);
W8(r[0]+0x7u,r[2]);
r[4]=R8(r[1]+0x7u);
r[1]=r[1]+0x9u;
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[0]+0x8u,r[4]);
r[0]=r[0]+0x9u;
if(!Z){goto L_7f514;}
r[2]=r[14]+0x12u;
r[9]=0x0u;
W32(r[13]+0xa88u,r[2]);
r[1]=0x44u;
W8(r[14]+0x12u,r[9]);
r[5]=r[13]+0x9f0u;
r[14]=r[13]+0x970u;
r[3]=r[14]+0x8u;
r[0]=r[5]+0x8u;
r[4]=r[1]-0x3u;
W32(r[13]+0xa00u,r[0]);
W8(r[13]+0x978u,r[1]);
W8(r[13]+0x979u,r[4]);
r[0]=0x54u;
r[1]=0x5fu;
r[9]=0x45u;
r[5]=0x4fu;
r[14]=0x53u;
r[4]=0x4cu;
W32(r[13]+0x9f8u,r[3]);
r[12]=r[3]+0xau;
W8(r[3]+0x3u,r[9]);
W8(r[3]+0x7u,r[5]);
W8(r[3]+0x2u,r[0]);
W8(r[3]+0x4u,r[1]);
W8(r[3]+0x5u,r[14]);
W8(r[3]+0x6u,r[4]);
W8(r[3]+0x8u,r[0]);
W8(r[3]+0x9u,r[1]);
r[3]=r[13]+0x8e0u;
r[3]=r[3]+0xcu;
W32(r[13]+0x9fcu,r[12]);
r[2]=0x0u;
r[12]=r[13]+0x960u;
W8(r[13]+0x982u,r[2]);
r[2]=r[12]+0xcu;
r[12]=0x49u;
W32(r[13]+0x974u,r[2]);
W8(r[13]+0x8edu,r[12]);
W32(r[13]+0x96cu,r[3]);
W8(r[13]+0x8ecu,r[0]);
r[2]=r[12]+0x4u;
W8(r[3]+0x3u,r[9]);
W8(r[3]+0x7u,r[5]);
r[12]=r[3]+0xau;
r[9]=0x0u;
r[5]=0x3u;
W8(r[3]+0x2u,r[2]);
W8(r[3]+0x4u,r[1]);
W8(r[3]+0x5u,r[14]);
W8(r[3]+0x6u,r[4]);
W8(r[3]+0x8u,r[0]);
W8(r[3]+0x9u,r[1]);
W32(r[13]+0x970u,r[12]);
W8(r[13]+0x8f6u,r[9]);
W32(r[13]+0xd8u,r[5]);
r[14]=0x7f654u;f_6f92c(c);
r[3]=r[4]-0x4cu;
r[12]=0x1u;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0xc8u,r[12]);
L_7f668: r[2]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x24u);
r[4]=R32(r[13]+0xc8u);
r[9]=r[13]+0xb10u;
r[5]=R32(r[2]+0x50u);
r[1]=(r[14]<<4);
r[3]=r[4]+0x30u;
r[0]=r[1]+r[5];
r[12]=(uint32_t)(uint8_t)r[3];
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[9]+0xcu;
W32(r[13]+0x2cu,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(!Z){goto L_80b64;}
r[0]=r[0]+0x3u;
W32(r[13]+0xd8u,r[0]);
r[14]=0x7f6b0u;f_61f18(c);
r[3]=R32(r[13]+0xb20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_811cc;}
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_811cc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_7f6e8;}
L_7f6d4: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_7f6d4;}
L_7f6e8: r[3]=R32(r[13]+0xb24u);
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8116c;}
r[5]=R32(r[0]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8116c;}
r[14]=r[0]+0x4u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[14]);
if((Z||N!=V)){goto L_7f730;}
L_7f714: r[2]=R32(r[13]+0x30u);
r[3]=r[3]-0x1u;
r[9]=R32(r[2]+0x1cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x30u,r[9]);
if((!Z&&N==V)){goto L_7f714;}
L_7f730: r[3]=r[13]+0xb20u;
r[0]=r[3]+0x8u;
r[14]=0x7f73cu;h_localtime(c);
r[12]=R32(r[13]+0x30u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[0]);
if(Z){goto L_8117c;}
r[4]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0xb24u);
r[0]=0x3u;
r[3]=(r[4]<<10);
r[5]=r[14]+0x1u;
r[12]=r[3]-(r[4]<<2);
r[2]=r[12]+0x2e00u;
r[9]=r[2]+0x20u;
r[1]=r[1]+r[9];
r[4]=r[13]+0x110u;
W32(r[13]+0xd8u,r[0]);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0xb8u,r[1]);
W32(r[13],r[5]);
r[0]=r[4]-0x8u;
r[2]=0xffu;
r[3]=0xf36e8u;
r[14]=0x7f798u;f_eb548(c);
r[0]=0x0u;
W32(r[13]+0x50cu,r[0]);
W32(r[13]+0x510u,r[0]);
W32(r[13]+0x514u,r[0]);
r[0]=R32(r[13]+0xb8u);
r[14]=0x7f7b0u;h_wcslen(c);
r[4]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x20u);
r[3]=(r[4]<<8);
r[12]=r[3]-r[4];
r[2]=r[12]+r[0];
r[0]=R32(r[13]+0xb8u);
r[9]=(r[2]<<2);
r[14]=r[9]+0x2e00u;
r[5]=r[14]+0x20u;
r[14]=r[1]+r[5];
r[1]=r[14]-r[0];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_7f918;}
r[5]=r[3]+0x1u;
{uint32_t x=r[5],y=0xfeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x110u;}
if((Z||N!=V)){W32(r[13]+0x50cu,r[3]);}
if((Z||N!=V)){W32(r[13]+0x510u,r[3]);}
if((Z||N!=V)){r[3]=r[3]+0x3fcu;}
if((Z||N!=V)){W32(r[13]+0x514u,r[3]);}
r[3]=R32(r[13]+0xb8u);
r[2]=R32(r[13]+0x50cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f90c;}
r[4]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x1cu);
r[0]=r[3];
r[9]=r[1]-0x4u;
r[3]=R32(r[4]+r[12]);
r[5]=(r[9]>>2);
r[1]=r[5]&0x7u;
{uint32_t ea=r[2];W32(ea,r[3]);r[2]=r[2]+0x4u;}
r[3]=r[0]+0x4u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f90c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f8b4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f8a4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f89c;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f894;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f88c;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f884;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[1]=R32(r[0]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_7f884: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_7f88c: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_7f894: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[4]=t;}
{uint32_t ea=r[2];W32(ea,r[4]);r[2]=r[2]+0x4u;}
L_7f89c: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[5]=t;}
{uint32_t ea=r[2];W32(ea,r[5]);r[2]=r[2]+0x4u;}
L_7f8a4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
if(Z){goto L_7f90c;}
L_7f8b4: r[0]=r[3];
r[9]=r[2];
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[4]=t;}
{uint32_t ea=r[9];W32(ea,r[4]);r[9]=r[9]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[1]=R32(r[0]+0x4u);
W32(r[9]+0x4u,r[1]);
r[5]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[5]);
r[4]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[4]);
r[12]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[12]);
r[0]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[0]);
r[1]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[1]);
r[2]=r[2]+0x20u;
if(!Z){goto L_7f8b4;}
L_7f90c: r[1]=0x0u;
W32(r[13]+0x510u,r[2]);
W32(r[2],r[1]);
L_7f918: r[12]=R32(r[13]+0x30u);
r[2]=R32(r[12]+0x14u);
r[0]=r[2];
W32(r[13]+0x4u,r[2]);
r[14]=0x7f92cu;h_wcslen(c);
r[14]=R32(r[13]+0x4u);
r[9]=(r[0]<<2);
r[4]=r[14]+r[9];
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fac8;}
r[9]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x510u);
r[2]=R32(r[13]+0x514u);
r[5]=r[4]-r[9];
r[1]=r[5]-0x4u;
r[0]=r[14]+0x4u;
r[3]=(r[1]>>2);
r[1]=r[3]&0x3u;
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[9]);
if(!C){r[2]=0x0u;}
if(!C){W32(r[14]+0x4u,r[2]);}
r[2]=r[3]+0x4u;
if(!C){W32(r[14],r[12]);}
if(!C){W32(r[13]+0x510u,r[0]);}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fac8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fa20;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f9f0;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7f9c8;}
r[14]=R32(r[13]+0x510u);
r[9]=R32(r[13]+0x514u);
r[12]=R32(r[3]+0x4u);
r[0]=r[14]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[14]+0x4u,r[1]);}
if(!C){W32(r[14],r[12]);}
if(!C){W32(r[13]+0x510u,r[0]);}
L_7f9c8: r[3]=R32(r[13]+0x510u);
r[1]=R32(r[13]+0x514u);
r[0]=R32(r[2]);
r[5]=r[3]+0x4u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x510u,r[5]);}
L_7f9f0: r[9]=R32(r[13]+0x510u);
r[5]=R32(r[13]+0x514u);
r[12]=R32(r[2]);
r[14]=r[9]+0x4u;
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[9]+0x4u,r[1]);}
if(!C){W32(r[9],r[12]);}
if(!C){W32(r[13]+0x510u,r[14]);}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fac8;}
L_7fa20: r[3]=R32(r[13]+0x510u);
r[1]=R32(r[13]+0x514u);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7fa50;}
r[1]=R32(r[13]+0x514u);
r[5]=0x0u;
W32(r[3]+0x4u,r[5]);
W32(r[3],r[12]);
r[3]=r[0];
W32(r[13]+0x510u,r[0]);
L_7fa50: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_7fa7c;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x514u);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x510u,r[0]);
L_7fa7c: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_7faa0;}
r[1]=R32(r[13]+0x514u);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x510u,r[0]);
L_7faa0: r[9]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[9]);}
if(!C){W32(r[13]+0x510u,r[0]);}
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7fa20;}
L_7fac8: r[1]=R32(r[13]+0x50cu);
r[2]=0xffu;
r[0]=R32(r[13]+0xb8u);
r[14]=0x7fad8u;h_wcsncpy(c);
r[2]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x20u);
r[4]=0x0u;
r[9]=(r[2]<<10);
r[14]=r[9]-(r[2]<<2);
r[0]=r[14]+r[1];
r[3]=r[0]+0x3000u;
W32(r[3]+0x218u,r[4]);
L_7faf8: r[0]=R32(r[13]+0x9fcu);
r[3]=R32(r[13]+0x9f8u);
r[9]=0x0u;
r[4]=r[0]+0x2u;
r[5]=r[4]-r[3];
{uint32_t x=r[5],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x860u;}
if((Z||N!=V)){W32(r[13]+0x8e4u,r[3]);}
r[12]=R32(r[13]+0x8e4u);
if((Z||N!=V)){W32(r[13]+0x8e0u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x8e0u;}
if((Z||N!=V)){W32(r[13]+0x8e8u,r[3]);}
W8(r[12],r[9]);
r[12]=R32(r[13]+0x9f8u);
r[4]=R32(r[13]+0x9fcu);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_814e4;}
r[2]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[14]=~r[12];
r[3]=r[2]+0x1u;
r[0]=r[14]+r[4];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]&0x3u;
r[0]=R8(r[12]);
if(C){goto L_7fb80;}
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x8e4u);
W8(r[2],r[0]);
r[1]=R32(r[13]+0x8e4u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x8e8u);
r[3]=r[2]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fb80: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fd1c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fc48;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fc08;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fbd4;}
r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if(C){goto L_7fbd0;}
W8(r[2]+0x1u,r[9]);
r[5]=R32(r[13]+0x8e4u);
W8(r[5],r[12]);
r[12]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[2]=r[12]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fbd0: r[0]=r[0]+0x1u;
L_7fbd4: r[9]=r[2]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_7fc04;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[1]=R32(r[13]+0x8e4u);
W8(r[1],r[12]);
r[14]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[2]=r[14]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fc04: r[0]=r[0]+0x1u;
L_7fc08: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_7fc3c;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[2]=R32(r[13]+0x8e4u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fc3c: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fd1c;}
L_7fc48: r[9]=r[2]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_7fc78;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[2]=R32(r[13]+0x8e4u);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x8e4u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x8e8u);
W32(r[13]+0x8e4u,r[2]);
L_7fc78: r[9]=r[2]+0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if(C){goto L_7fcac;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[3]=R32(r[13]+0x8e4u);
W8(r[3],r[12]);
r[1]=R32(r[13]+0x8e4u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x8e8u);
W32(r[13]+0x8e4u,r[2]);
L_7fcac: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_7fcdc;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x8e4u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[2]=r[12]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fcdc: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if(C){goto L_7fd10;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[3]=R32(r[13]+0x8e4u);
W8(r[3],r[12]);
r[1]=R32(r[13]+0x8e4u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x8e8u);
r[3]=r[2]+0x1u;
W32(r[13]+0x8e4u,r[2]);
L_7fd10: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7fc48;}
L_7fd1c: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_7fd44;}
r[14]=0x0u;
W8(r[3],r[14]);
r[4]=R32(r[13]+0x8e4u);
r[0]=R32(r[13]+0x2cu);
W8(r[4],r[0]);
r[3]=R32(r[13]+0x8e4u);
r[12]=r[3]+0x1u;
W32(r[13]+0x8e4u,r[12]);
L_7fd44: r[5]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x8e0u);
r[2]=r[5]+0x2000u;
W32(r[13]+0x40u,r[12]);
r[9]=R32(r[2]+0xd8cu);
W32(r[13]+0x38u,r[9]);
r[1]=R32(r[9]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x9cu,r[1]);
if(!Z){goto L_7fd88;}
goto L_7fdbc;
L_7fd70: r[2]=R32(r[13]+0x9cu);
r[9]=R32(r[13]+0x38u);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x9cu,r[1]);
if(Z){goto L_7fdbc;}
L_7fd88: r[4]=R32(r[13]+0x9cu);
r[0]=R32(r[13]+0x40u);
r[3]=R32(r[4]+0x88u);
W32(r[13]+0x3cu,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x7fda0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7fd70;}
r[14]=R32(r[13]+0x9cu);
r[0]=R32(r[14]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x3cu);}
if(Z){goto L_7fdc0;}
L_7fdbc: r[0]=0x0u;
L_7fdc0: r[4]=R32(r[13]+0x34u);
r[5]=0x51eb851fu;
r[9]=R32(r[13]+0x34u);
r[3]=R32(r[4]+0x14u);
r[2]=R32(r[9]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[9]+0xcu);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[5]*(int32_t)r[3]);r[4]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[12]=(uint32_t)((int32_t)r[3]>>31);
r[5]=(uint32_t)((int32_t)r[14]>>5)-r[12];
r[9]=r[2]+0x1u;
r[4]=(r[5]<<2);
r[12]=(r[5]<<4);
r[5]=r[4]+r[12];
r[12]=0x2u;
r[14]=(r[5]<<2);
r[4]=r[5]+r[14];
r[5]=r[3]-r[4];
W32(r[13]+0xd8u,r[12]);
r[2]=(uint32_t)(int16_t)r[9];
r[3]=(uint32_t)(int16_t)r[5];
r[14]=0x7fe14u;f_b9b18(c);
r[3]=R32(r[13]+0x970u);
r[1]=R32(r[13]+0x96cu);
r[12]=r[3]+0x2u;
r[0]=r[12]-r[1];
{uint32_t x=r[0],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_7fe48;}
r[2]=r[13]+0x7d0u;
r[5]=r[13]+0x850u;
r[4]=r[2]+0x4u;
r[14]=r[5]+0x4u;
W32(r[13]+0x854u,r[4]);
W32(r[13]+0x858u,r[4]);
W32(r[13]+0x85cu,r[14]);
L_7fe48: r[0]=R32(r[13]+0x858u);
r[9]=0x0u;
W8(r[0],r[9]);
r[12]=R32(r[13]+0x96cu);
r[4]=R32(r[13]+0x970u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_814d4;}
r[2]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[14]=~r[12];
r[3]=r[2]+0x1u;
r[0]=r[14]+r[4];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]&0x3u;
r[0]=R8(r[12]);
if((!C||Z)){goto L_7fea8;}
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x858u);
W8(r[2],r[0]);
r[3]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[3]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x858u,r[2]);
L_7fea8: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80044;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ff70;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7ff30;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_7fefc;}
r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if((!C||Z)){goto L_7fef8;}
W8(r[2]+0x1u,r[9]);
r[1]=R32(r[13]+0x858u);
W8(r[1],r[12]);
r[9]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[9]+0x1u;
W32(r[13]+0x858u,r[2]);
L_7fef8: r[0]=r[0]+0x1u;
L_7fefc: r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_7ff2c;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[3]=R32(r[13]+0x858u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[12]+0x1u;
W32(r[13]+0x858u,r[2]);
L_7ff2c: r[0]=r[0]+0x1u;
L_7ff30: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_7ff64;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0x858u);
W8(r[2],r[12]);
r[9]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[9]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x858u,r[2]);
L_7ff64: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80044;}
L_7ff70: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_7ffa0;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[14]=R32(r[13]+0x858u);
W8(r[14],r[12]);
r[1]=R32(r[13]+0x858u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x85cu);
W32(r[13]+0x858u,r[2]);
L_7ffa0: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if((!C||Z)){goto L_7ffd4;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[5]=R32(r[13]+0x858u);
W8(r[5],r[12]);
r[12]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[12]+0x1u;
W32(r[13]+0x858u,r[2]);
L_7ffd4: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_80004;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0x858u);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x858u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x85cu);
W32(r[13]+0x858u,r[2]);
L_80004: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if((!C||Z)){goto L_80038;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[5]=R32(r[13]+0x858u);
W8(r[5],r[12]);
r[12]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x858u,r[2]);
L_80038: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_7ff70;}
L_80044: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8006c;}
r[9]=0x0u;
W8(r[3],r[9]);
r[2]=R32(r[13]+0x858u);
r[0]=R32(r[13]+0x2cu);
W8(r[2],r[0]);
r[4]=R32(r[13]+0x858u);
r[12]=r[4]+0x1u;
W32(r[13]+0x858u,r[12]);
L_8006c: r[5]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x854u);
r[14]=r[5]+0x2000u;
W32(r[13]+0x4cu,r[12]);
r[3]=R32(r[14]+0xd8cu);
W32(r[13]+0x44u,r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[1]);
if(!Z){goto L_800b0;}
goto L_800e4;
L_80098: r[14]=R32(r[13]+0xa0u);
r[1]=R32(r[13]+0x44u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[3]);
if(Z){goto L_800e4;}
L_800b0: r[2]=R32(r[13]+0xa0u);
r[0]=R32(r[13]+0x4cu);
r[4]=R32(r[2]+0x88u);
W32(r[13]+0x48u,r[4]);
r[1]=R32(r[4]+0x28u);
r[14]=0x800c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80098;}
r[9]=R32(r[13]+0xa0u);
r[0]=R32(r[9]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x48u);}
if(Z){goto L_800e8;}
L_800e4: r[0]=0x0u;
L_800e8: r[12]=R32(r[13]+0x34u);
r[5]=0x1u;
r[1]=(uint32_t)(int16_t)R16(r[12]+0x8u);
r[2]=(uint32_t)(int16_t)R16(r[12]+0x4u);
W32(r[13]+0xd8u,r[5]);
r[14]=0x80100u;f_b9b60(c);
L_80100: r[0]=R32(r[13]+0xa88u);
r[3]=R32(r[13]+0xa84u);
r[2]=r[0]+0x2u;
r[4]=r[2]-r[3];
{uint32_t x=r[4],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x630u;}
if((Z||N!=V)){W32(r[13]+0x6b4u,r[3]);}
r[12]=R32(r[13]+0x6b4u);
if((Z||N!=V)){W32(r[13]+0x6b0u,r[3]);}
r[4]=0x0u;
if((Z||N!=V)){r[3]=r[13]+0x6b0u;}
if((Z||N!=V)){W32(r[13]+0x6b8u,r[3]);}
W8(r[12],r[4]);
r[12]=R32(r[13]+0xa84u);
r[9]=R32(r[13]+0xa88u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_813bc;}
r[2]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[14]=~r[12];
r[3]=r[2]+0x1u;
r[0]=r[14]+r[9];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]&0x3u;
r[0]=R8(r[12]);
if((!C||Z)){goto L_80188;}
W8(r[2]+0x1u,r[4]);
r[2]=R32(r[13]+0x6b4u);
W8(r[2],r[0]);
r[3]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[3]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_80188: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80324;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80250;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80210;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_801dc;}
r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if((!C||Z)){goto L_801d8;}
W8(r[2]+0x1u,r[4]);
r[1]=R32(r[13]+0x6b4u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[12]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_801d8: r[0]=r[0]+0x1u;
L_801dc: r[4]=r[2]+0x1u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_8020c;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[3]=R32(r[13]+0x6b4u);
W8(r[3],r[12]);
r[14]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[14]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_8020c: r[0]=r[0]+0x1u;
L_80210: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80244;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0x6b4u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_80244: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80324;}
L_80250: r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80280;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[4]=R32(r[13]+0x6b4u);
W8(r[4],r[12]);
r[1]=R32(r[13]+0x6b4u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x6b8u);
W32(r[13]+0x6b4u,r[2]);
L_80280: r[4]=r[2]+0x1u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if((!C||Z)){goto L_802b4;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[5]=R32(r[13]+0x6b4u);
W8(r[5],r[12]);
r[3]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[3]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_802b4: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_802e4;}
r[4]=0x0u;
W8(r[2]+0x1u,r[4]);
r[2]=R32(r[13]+0x6b4u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[12]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_802e4: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if((!C||Z)){goto L_80318;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[5]=R32(r[13]+0x6b4u);
W8(r[5],r[12]);
r[3]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[2]=r[3]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x6b4u,r[2]);
L_80318: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80250;}
L_80324: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8034c;}
r[14]=0x0u;
W8(r[3],r[14]);
r[2]=R32(r[13]+0x6b4u);
r[0]=R32(r[13]+0x2cu);
W8(r[2],r[0]);
r[12]=R32(r[13]+0x6b4u);
r[9]=r[12]+0x1u;
W32(r[13]+0x6b4u,r[9]);
L_8034c: r[4]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x6b0u);
r[3]=r[4]+0x2000u;
W32(r[13]+0x70u,r[9]);
r[5]=R32(r[3]+0xd8cu);
W32(r[13]+0x68u,r[5]);
r[1]=R32(r[5]);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[1]);
if(!Z){goto L_803b0;}
goto L_803e8;
L_80398: r[4]=R32(r[13]+0xacu);
r[3]=R32(r[13]+0x68u);
r[1]=R32(r[4]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[1]);
if(Z){goto L_803e8;}
L_803b0: r[0]=R32(r[13]+0xacu);
r[2]=R32(r[0]+0x88u);
r[0]=R32(r[13]+0x70u);
W32(r[13]+0x6cu,r[2]);
r[12]=R32(r[13]+0x6cu);
r[1]=R32(r[12]+0x28u);
r[14]=0x803ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80398;}
r[5]=R32(r[13]+0xacu);
r[14]=R32(r[5]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x6cu);}
if(Z){goto L_803ec;}
L_803e8: r[3]=0x0u;
L_803ec: r[0]=R32(r[13]+0xb14u);
r[12]=R32(r[13]+0xb10u);
r[14]=R32(r[13]+0xb8u);
r[2]=r[0]+0x2u;
r[9]=r[2]-r[12];
{uint32_t x=r[9],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x38u,r[14]);
if((!Z&&N==V)){goto L_80424;}
r[3]=r[13]+0x5b0u;
r[1]=r[3]-0xcu;
r[5]=r[1]+0x80u;
W32(r[13]+0x624u,r[1]);
W32(r[13]+0x628u,r[1]);
W32(r[13]+0x62cu,r[5]);
L_80424: r[9]=R32(r[13]+0x628u);
r[4]=0x0u;
W8(r[9],r[4]);
r[12]=R32(r[13]+0xb10u);
r[9]=R32(r[13]+0xb14u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_813cc;}
r[2]=R32(r[13]+0x628u);
r[14]=~r[12];
r[1]=R32(r[13]+0x62cu);
r[3]=r[14]+r[9];
r[14]=r[3]&0x3u;
r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R8(r[12]);
if((!C||Z)){goto L_80484;}
W8(r[2]+0x1u,r[4]);
r[2]=R32(r[13]+0x628u);
W8(r[2],r[0]);
r[1]=R32(r[13]+0x628u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x62cu);
r[3]=r[2]+0x1u;
W32(r[13]+0x628u,r[2]);
L_80484: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80620;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8054c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8050c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_804d8;}
r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if((!C||Z)){goto L_804d4;}
W8(r[2]+0x1u,r[4]);
r[3]=R32(r[13]+0x628u);
W8(r[3],r[12]);
r[4]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[4]+0x1u;
W32(r[13]+0x628u,r[2]);
L_804d4: r[0]=r[0]+0x1u;
L_804d8: r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80508;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[1]=R32(r[13]+0x628u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[12]+0x1u;
W32(r[13]+0x628u,r[2]);
L_80508: r[0]=r[0]+0x1u;
L_8050c: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80540;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0x628u);
W8(r[2],r[12]);
r[4]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[4]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x628u,r[2]);
L_80540: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80620;}
L_8054c: r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_8057c;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[2]=R32(r[13]+0x628u);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[12]+0x1u;
W32(r[13]+0x628u,r[2]);
L_8057c: r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if((!C||Z)){goto L_805b0;}
r[4]=0x0u;
W8(r[2]+0x1u,r[4]);
r[1]=R32(r[13]+0x628u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[12]+0x1u;
W32(r[13]+0x628u,r[2]);
L_805b0: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_805e0;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[2]=R32(r[13]+0x628u);
W8(r[2],r[12]);
r[3]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[3]+0x1u;
W32(r[13]+0x628u,r[2]);
L_805e0: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if((!C||Z)){goto L_80614;}
r[4]=0x0u;
W8(r[2]+0x1u,r[4]);
r[1]=R32(r[13]+0x628u);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x628u,r[2]);
L_80614: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8054c;}
L_80620: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_80648;}
r[4]=0x0u;
W8(r[3],r[4]);
r[3]=R32(r[13]+0x628u);
r[9]=R32(r[13]+0x2cu);
W8(r[3],r[9]);
r[1]=R32(r[13]+0x628u);
r[0]=r[1]+0x1u;
W32(r[13]+0x628u,r[0]);
L_80648: r[5]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x624u);
r[2]=r[5]+0x2000u;
W32(r[13]+0x7cu,r[0]);
r[12]=R32(r[2]+0xd8cu);
W32(r[13]+0x74u,r[12]);
r[14]=R32(r[12]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb0u,r[14]);
if(!Z){goto L_8068c;}
goto L_806c0;
L_80674: r[5]=R32(r[13]+0xb0u);
r[2]=R32(r[13]+0x74u);
r[12]=R32(r[5]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb0u,r[12]);
if(Z){goto L_806c0;}
L_8068c: r[9]=R32(r[13]+0xb0u);
r[0]=R32(r[13]+0x7cu);
r[1]=R32(r[9]+0x88u);
W32(r[13]+0x78u,r[1]);
r[3]=R32(r[13]+0x78u);
r[1]=R32(r[3]+0x28u);
r[14]=0x806a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80674;}
r[4]=R32(r[13]+0xb0u);
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_811d4;}
L_806c0: r[9]=R32(r[13]+0xc8u);
r[2]=r[9]+0x1u;
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[9]);
W32(r[13]+0xc8u,r[2]);
if(!Z){goto L_7f668;}
r[0]=R32(r[13]+0xb14u);
r[5]=R32(r[13]+0x20u);
r[4]=R32(r[13]+0xb10u);
r[12]=r[0]+0x2u;
r[1]=r[5]+0x2000u;
r[14]=r[12]-r[4];
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[1]+0xe1cu);
if((!Z&&N==V)){goto L_80714;}
r[9]=r[13]+0x520u;
r[3]=r[9]-0x8u;
r[2]=r[3]+0x80u;
W32(r[13]+0x598u,r[3]);
W32(r[13]+0x59cu,r[3]);
W32(r[13]+0x5a0u,r[2]);
L_80714: r[14]=R32(r[13]+0x59cu);
r[9]=0x0u;
W8(r[14],r[9]);
r[12]=R32(r[13]+0xb10u);
r[4]=R32(r[13]+0xb14u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81514;}
r[2]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[14]=~r[12];
r[3]=r[2]+0x1u;
r[0]=r[14]+r[4];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]&0x3u;
r[0]=R8(r[12]);
if((C&&!Z)){goto L_813dc;}
L_80754: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_808f0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8081c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_807dc;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_807a8;}
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if((!C||Z)){goto L_807a4;}
W8(r[2]+0x1u,r[9]);
r[9]=R32(r[13]+0x59cu);
W8(r[9],r[12]);
r[12]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[12]+0x1u;
W32(r[13]+0x59cu,r[2]);
L_807a4: r[0]=r[0]+0x1u;
L_807a8: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_807d8;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[2]=R32(r[13]+0x59cu);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x59cu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x5a0u);
W32(r[13]+0x59cu,r[2]);
L_807d8: r[0]=r[0]+0x1u;
L_807dc: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80810;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[9]=R32(r[13]+0x59cu);
W8(r[9],r[12]);
r[12]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x59cu,r[2]);
L_80810: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_808f0;}
L_8081c: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_8084c;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[1]=R32(r[13]+0x59cu);
W8(r[1],r[12]);
r[12]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[12]+0x1u;
W32(r[13]+0x59cu,r[2]);
L_8084c: r[9]=r[2]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if((!C||Z)){goto L_80880;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0x59cu);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x59cu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x5a0u);
W32(r[13]+0x59cu,r[2]);
L_80880: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_808b0;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[9]=R32(r[13]+0x59cu);
W8(r[9],r[12]);
r[12]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[12]+0x1u;
W32(r[13]+0x59cu,r[2]);
L_808b0: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if((!C||Z)){goto L_808e4;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[2]=R32(r[13]+0x59cu);
W8(r[2],r[12]);
r[3]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[3]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x59cu,r[2]);
L_808e4: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8081c;}
L_808f0: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_80918;}
r[12]=0x0u;
W8(r[3],r[12]);
r[14]=R32(r[13]+0x59cu);
r[4]=r[5]+0x31u;
W8(r[14],r[4]);
r[2]=R32(r[13]+0x59cu);
r[0]=r[2]+0x1u;
W32(r[13]+0x59cu,r[0]);
L_80918: r[0]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x598u);
r[9]=r[0]+0x2000u;
W32(r[13]+0x90u,r[2]);
r[1]=R32(r[9]+0xd8cu);
W32(r[13]+0x88u,r[1]);
r[3]=R32(r[1]);
r[4]=R32(r[13]+0x88u);
W32(r[13]+0xb4u,r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80960;}
goto L_80998;
L_80948: r[2]=R32(r[13]+0xb4u);
r[9]=R32(r[13]+0x88u);
r[0]=R32(r[2]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[0]);
if(Z){goto L_80998;}
L_80960: r[12]=R32(r[13]+0xb4u);
r[0]=R32(r[13]+0x90u);
r[14]=R32(r[12]+0x88u);
W32(r[13]+0x8cu,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x80978u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80948;}
r[1]=R32(r[13]+0xb4u);
r[3]=R32(r[1]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x8cu);}
if(Z){W32(r[13]+0xc0u,r[1]);}
if(Z){goto L_809a0;}
L_80998: r[4]=0x0u;
W32(r[13]+0xc0u,r[4]);
L_809a0: r[1]=R32(r[13]+0x20u);
r[3]=r[1]+0x2000u;
r[14]=R32(r[3]+0xe10u);
r[12]=R32(r[3]+0xe14u);
W32(r[13]+0xd0u,r[14]);
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[12]);
if(Z){goto L_80b44;}
r[14]=R32(r[13]+0xd0u);
r[0]=R32(r[13]+0x98u);
r[12]=R32(r[13]+0xc0u);
r[2]=r[0]-r[14];
r[1]=r[2]-0x4u;
r[2]=R32(r[14]);
r[9]=R32(r[12]+0x28u);
r[3]=(r[1]>>2);
r[0]=r[3]&0x3u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0xc4u,r[9]);
r[0]=R32(r[2]+0x28u);
r[1]=r[9];
r[14]=0x809f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[3]=R32(r[13]+0xd0u);
r[14]=R32(r[13]+0x98u);
r[9]=r[3]+0x4u;
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x94u,r[9]);
if(Z){goto L_80b44;}
r[4]=R32(r[13]+0x18u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80ab4;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80a84;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80a5c;}
r[1]=R32(r[13]+0xd0u);
r[4]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0xc4u);
r[0]=R32(r[4]+0x28u);
r[14]=0x80a48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[0]=R32(r[13]+0x94u);
r[2]=r[0]+0x4u;
W32(r[13]+0x94u,r[2]);
L_80a5c: r[9]=R32(r[13]+0x94u);
r[1]=R32(r[13]+0xc4u);
r[12]=R32(r[9]);
r[0]=R32(r[12]+0x28u);
r[14]=0x80a70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[3]=R32(r[13]+0x94u);
r[14]=r[3]+0x4u;
W32(r[13]+0x94u,r[14]);
L_80a84: r[4]=R32(r[13]+0x94u);
r[1]=R32(r[4]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xc4u);
r[14]=0x80a98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[2]=R32(r[13]+0x98u);
r[4]=r[4]+0x4u;
W32(r[13]+0x94u,r[4]);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80b44;}
L_80ab4: r[9]=R32(r[13]+0x94u);
r[1]=R32(r[13]+0xc4u);
r[4]=R32(r[9]);
r[0]=R32(r[4]+0x28u);
r[14]=0x80ac8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[0]=R32(r[13]+0x94u);
r[9]=R32(r[13]+0x94u);
r[1]=R32(r[13]+0xc4u);
r[4]=R32(r[0]+0x4u);
r[12]=r[9]+0x4u;
W32(r[13]+0x14u,r[12]);
r[0]=R32(r[4]+0x28u);
r[14]=0x80af0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[3]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0xc4u);
r[14]=R32(r[3]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x80b0cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[4]=R32(r[13]+0x94u);
r[1]=R32(r[4]+0xcu);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xc4u);
r[14]=0x80b28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81400;}
r[2]=R32(r[13]+0x98u);
r[4]=r[4]+0x10u;
W32(r[13]+0x94u,r[4]);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80ab4;}
L_80b44: r[1]=r[13]+0xe0u;
r[0]=r[1]-0xcu;
r[14]=0x80b50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_80b64: r[5]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x20u);
r[4]=0x3u;
W32(r[13]+0xd8u,r[4]);
r[14]=(r[5]<<10);
r[3]=r[14]-(r[5]<<2);
r[1]=r[3]+0x2e00u;
r[0]=r[1]+0x20u;
r[2]=r[9]+r[0];
W32(r[13]+0xb8u,r[2]);
r[14]=0x80b90u;f_b0258(c);
r[9]=R32(r[0]);
r[2]=0xffu;
{uint32_t x=r[9],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x2cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=R32(r[13]+0xb8u);
r[14]=0x80bb0u;h_wcsncpy(c);
r[0]=R32(r[13]+0x9fcu);
r[4]=R32(r[13]+0x9f8u);
r[2]=r[0]+0x2u;
r[12]=r[2]-r[4];
{uint32_t x=r[12],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_80be4;}
r[5]=r[13]+0x740u;
r[3]=r[13]+0x7c0u;
r[14]=r[5]+0x8u;
r[1]=r[3]+0x8u;
W32(r[13]+0x7c8u,r[14]);
W32(r[13]+0x7ccu,r[14]);
W32(r[13]+0x7d0u,r[1]);
L_80be4: r[12]=R32(r[13]+0x7ccu);
r[9]=0x0u;
W8(r[12],r[9]);
r[12]=R32(r[13]+0x9f8u);
r[4]=R32(r[13]+0x9fcu);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81504;}
r[2]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[14]=~r[12];
r[3]=r[2]+0x1u;
r[0]=r[14]+r[4];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]&0x3u;
r[0]=R8(r[12]);
if((!C||Z)){goto L_80c44;}
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x7ccu);
W8(r[2],r[0]);
r[1]=R32(r[13]+0x7ccu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x7d0u);
r[3]=r[2]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80c44: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80de0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80d0c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80ccc;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80c98;}
r[5]=r[2]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if((!C||Z)){goto L_80c94;}
W8(r[2]+0x1u,r[9]);
r[3]=R32(r[13]+0x7ccu);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[2]=r[12]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80c94: r[0]=r[0]+0x1u;
L_80c98: r[9]=r[2]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80cc8;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[1]=R32(r[13]+0x7ccu);
W8(r[1],r[12]);
r[14]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[2]=r[14]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80cc8: r[0]=r[0]+0x1u;
L_80ccc: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80d00;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0x7ccu);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80d00: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80de0;}
L_80d0c: r[9]=r[2]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if((!C||Z)){goto L_80d3c;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[2]=R32(r[13]+0x7ccu);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x7ccu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x7d0u);
W32(r[13]+0x7ccu,r[2]);
L_80d3c: r[9]=r[2]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if((!C||Z)){goto L_80d70;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[5]=R32(r[13]+0x7ccu);
W8(r[5],r[12]);
r[1]=R32(r[13]+0x7ccu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x7d0u);
W32(r[13]+0x7ccu,r[2]);
L_80d70: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_80da0;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x7ccu);
W8(r[2],r[12]);
r[12]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[2]=r[12]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80da0: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if((!C||Z)){goto L_80dd4;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[5]=R32(r[13]+0x7ccu);
W8(r[5],r[12]);
r[1]=R32(r[13]+0x7ccu);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x7d0u);
r[3]=r[2]+0x1u;
W32(r[13]+0x7ccu,r[2]);
L_80dd4: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80d0c;}
L_80de0: {uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_80e08;}
r[4]=0x0u;
W8(r[3],r[4]);
r[5]=R32(r[13]+0x7ccu);
r[12]=R32(r[13]+0x2cu);
W8(r[5],r[12]);
r[14]=R32(r[13]+0x7ccu);
r[0]=r[14]+0x1u;
W32(r[13]+0x7ccu,r[0]);
L_80e08: r[0]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x7c8u);
r[3]=r[0]+0x2000u;
W32(r[13]+0x58u,r[14]);
r[2]=R32(r[3]+0xd8cu);
W32(r[13]+0x50u,r[2]);
r[1]=R32(r[2]);
r[9]=R32(r[13]+0x50u);
W32(r[13]+0xa4u,r[1]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80e50;}
goto L_80e84;
L_80e38: r[3]=R32(r[13]+0xa4u);
r[2]=R32(r[13]+0x50u);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[1]);
if(Z){goto L_80e84;}
L_80e50: r[12]=R32(r[13]+0xa4u);
r[0]=R32(r[13]+0x58u);
r[5]=R32(r[12]+0x88u);
W32(r[13]+0x54u,r[5]);
r[1]=R32(r[5]+0x28u);
r[14]=0x80e68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80e38;}
r[9]=R32(r[13]+0xa4u);
r[4]=R32(r[9]+0x8cu);
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x54u);}
if(Z){goto L_80e88;}
L_80e84: r[2]=0x0u;
L_80e88: r[12]=R32(r[13]+0x970u);
r[14]=R32(r[13]+0x96cu);
r[4]=0xf36fcu;
r[5]=r[12]+0x2u;
r[0]=r[5]-r[14];
{uint32_t x=r[0],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x38u,r[4]);
if((!Z&&N==V)){goto L_80ec0;}
r[1]=r[13]+0x6c0u;
r[2]=r[1]-0x4u;
r[9]=r[2]+0x80u;
W32(r[13]+0x73cu,r[2]);
W32(r[13]+0x740u,r[2]);
W32(r[13]+0x744u,r[9]);
L_80ec0: r[3]=R32(r[13]+0x740u);
r[9]=0x0u;
W8(r[3],r[9]);
r[12]=R32(r[13]+0x96cu);
r[4]=R32(r[13]+0x970u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_814f4;}
r[2]=R32(r[13]+0x740u);
r[14]=~r[12];
r[1]=R32(r[13]+0x744u);
r[3]=r[14]+r[4];
r[14]=r[3]&0x3u;
r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R8(r[12]);
if(C){goto L_80f20;}
W8(r[2]+0x1u,r[9]);
r[2]=R32(r[13]+0x740u);
W8(r[2],r[0]);
r[5]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[5]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x740u,r[2]);
L_80f20: r[0]=r[12]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_810bc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80fe8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80fa8;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_80f74;}
r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[12]+0x1u);
if(C){goto L_80f70;}
W8(r[2]+0x1u,r[9]);
r[1]=R32(r[13]+0x740u);
W8(r[1],r[12]);
r[9]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[9]+0x1u;
W32(r[13]+0x740u,r[2]);
L_80f70: r[0]=r[0]+0x1u;
L_80f74: r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_80fa4;}
r[3]=0x0u;
W8(r[2]+0x1u,r[3]);
r[5]=R32(r[13]+0x740u);
W8(r[5],r[12]);
r[12]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[12]+0x1u;
W32(r[13]+0x740u,r[2]);
L_80fa4: r[0]=r[0]+0x1u;
L_80fa8: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_80fdc;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[2]=R32(r[13]+0x740u);
W8(r[2],r[12]);
r[9]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[9]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x740u,r[2]);
L_80fdc: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_810bc;}
L_80fe8: r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]);
if(C){goto L_81018;}
r[1]=0x0u;
W8(r[2]+0x1u,r[1]);
r[9]=R32(r[13]+0x740u);
W8(r[9],r[12]);
r[5]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[5]+0x1u;
W32(r[13]+0x740u,r[2]);
L_81018: r[5]=r[2]+0x1u;
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[0]+0x1u;
r[12]=R8(r[0]+0x1u);
if(C){goto L_8104c;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[3]=R32(r[13]+0x740u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[12]+0x1u;
W32(r[13]+0x740u,r[2]);
L_8104c: r[12]=R8(r[14]+0x1u);
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_8107c;}
r[5]=0x0u;
W8(r[2]+0x1u,r[5]);
r[2]=R32(r[13]+0x740u);
W8(r[2],r[12]);
r[1]=R32(r[13]+0x740u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x744u);
W32(r[13]+0x740u,r[2]);
L_8107c: r[3]=r[2]+0x1u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R8(r[0]+0x3u);
if(C){goto L_810b0;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[3]=R32(r[13]+0x740u);
W8(r[3],r[12]);
r[12]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[2]=r[12]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x740u,r[2]);
L_810b0: r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_80fe8;}
L_810bc: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_810e4;}
r[0]=0x0u;
W8(r[3],r[0]);
r[2]=R32(r[13]+0x740u);
r[3]=R32(r[13]+0x2cu);
W8(r[2],r[3]);
r[4]=R32(r[13]+0x740u);
r[12]=r[4]+0x1u;
W32(r[13]+0x740u,r[12]);
L_810e4: r[1]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x73cu);
r[9]=r[1]+0x2000u;
W32(r[13]+0x64u,r[12]);
r[5]=R32(r[9]+0xd8cu);
W32(r[13]+0x5cu,r[5]);
r[14]=R32(r[5]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa8u,r[14]);
if(!Z){goto L_81128;}
goto L_8115c;
L_81110: r[9]=R32(r[13]+0xa8u);
r[5]=R32(r[13]+0x5cu);
r[14]=R32(r[9]);
{uint32_t x=r[5],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa8u,r[14]);
if(Z){goto L_8115c;}
L_81128: r[2]=R32(r[13]+0xa8u);
r[0]=R32(r[13]+0x64u);
r[4]=R32(r[2]+0x88u);
W32(r[13]+0x60u,r[4]);
r[1]=R32(r[4]+0x28u);
r[14]=0x81140u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81110;}
r[0]=R32(r[13]+0xa8u);
r[3]=R32(r[0]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x60u);}
if(Z){goto L_81160;}
L_8115c: r[2]=0x0u;
L_81160: r[1]=0xf36fcu;
W32(r[2]+0x38u,r[1]);
goto L_80100;
L_8116c: r[3]=r[13]+0xb20u;
r[0]=r[3]+0x8u;
r[14]=0x81178u;h_localtime(c);
W32(r[13]+0x34u,r[0]);
L_8117c: r[9]=R32(r[13]+0x24u);
r[4]=R32(r[13]+0x20u);
r[12]=0x3u;
W32(r[13]+0xd8u,r[12]);
r[1]=(r[9]<<10);
r[14]=r[1]-(r[9]<<2);
r[0]=r[14]+0x2e00u;
r[3]=r[0]+0x20u;
r[5]=r[4]+r[3];
W32(r[13]+0xb8u,r[5]);
r[14]=0x811a8u;f_b0258(c);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x38u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xffu;
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xe4u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=R32(r[13]+0xb8u);
r[14]=0x811c8u;h_wcsncpy(c);
goto L_7faf8;
L_811cc: r[0]=0x0u;
goto L_7f6e8;
L_811d4: r[12]=R32(r[13]+0x78u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[9]=R32(r[13]+0x20u);
W32(r[13]+0x80u,r[12]);
r[3]=r[9]+0x2000u;
r[1]=R32(r[3]+0xe10u);
r[0]=R32(r[3]+0xe14u);
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[0]);
if(Z){goto L_81388;}
r[14]=R32(r[13]+0x80u);
r[1]=R32(r[13]+0xccu);
r[4]=R32(r[13]+0x8u);
r[2]=R32(r[14]+0x28u);
r[3]=r[1]-r[4];
r[9]=r[3]-0x4u;
r[5]=R32(r[4]);
r[12]=(r[9]>>2);
r[0]=r[12]&0x3u;
W32(r[13]+0xbcu,r[2]);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0xbcu);
r[0]=R32(r[5]+0x28u);
r[14]=0x8123cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[0]=R32(r[13]+0x8u);
r[4]=R32(r[13]+0xccu);
r[5]=r[0]+0x4u;
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[5]);
if(Z){goto L_81388;}
r[12]=R32(r[13]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_812f8;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_812c8;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_812a0;}
r[9]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0xbcu);
r[12]=R32(r[9]+0x4u);
r[0]=R32(r[12]+0x28u);
r[14]=0x8128cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[1]=R32(r[13]+0x84u);
r[3]=r[1]+0x4u;
W32(r[13]+0x84u,r[3]);
L_812a0: r[2]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0xbcu);
r[14]=R32(r[2]);
r[0]=R32(r[14]+0x28u);
r[14]=0x812b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[4]=R32(r[13]+0x84u);
r[5]=r[4]+0x4u;
W32(r[13]+0x84u,r[5]);
L_812c8: r[4]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0xbcu);
r[12]=R32(r[4]);
r[0]=R32(r[12]+0x28u);
r[14]=0x812dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[9]=R32(r[13]+0xccu);
r[0]=r[4]+0x4u;
W32(r[13]+0x84u,r[0]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81388;}
L_812f8: r[12]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0xbcu);
r[4]=R32(r[12]);
r[0]=R32(r[4]+0x28u);
r[14]=0x8130cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[1]=R32(r[13]+0x84u);
r[2]=R32(r[13]+0x84u);
r[3]=R32(r[1]+0x4u);
r[14]=r[2]+0x4u;
W32(r[13]+0xcu,r[14]);
r[1]=R32(r[13]+0xbcu);
r[0]=R32(r[3]+0x28u);
r[14]=0x81334u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[4]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0xbcu);
r[5]=R32(r[4]+0x4u);
r[0]=R32(r[5]+0x28u);
r[14]=0x81350u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[4]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0xbcu);
r[12]=R32(r[4]+0xcu);
r[0]=R32(r[12]+0x28u);
r[14]=0x8136cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
r[9]=R32(r[13]+0xccu);
r[0]=r[4]+0x10u;
W32(r[13]+0x84u,r[0]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_812f8;}
L_81388: r[4]=R32(r[13]+0x20u);
r[2]=r[4]+0x2000u;
r[4]=R32(r[13]+0xccu);
r[5]=R32(r[2]+0xe18u);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_806c0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[2]+0xe14u);
if(!Z){r[3]=R32(r[13]+0x80u);}
r[5]=r[0]+0x4u;
if(!Z){W32(r[4],r[3]);}
W32(r[2]+0xe14u,r[5]);
goto L_806c0;
L_813bc: r[14]=R32(r[13]+0x6b4u);
r[1]=R32(r[13]+0x6b8u);
r[3]=r[14]+0x1u;
goto L_80324;
L_813cc: r[4]=R32(r[13]+0x628u);
r[1]=R32(r[13]+0x62cu);
r[3]=r[4]+0x1u;
goto L_80620;
L_813dc: W8(r[2]+0x1u,r[9]);
r[1]=R32(r[13]+0x59cu);
W8(r[1],r[0]);
r[3]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[2]=r[3]+0x1u;
r[3]=r[2]+0x1u;
W32(r[13]+0x59cu,r[2]);
goto L_80754;
L_81400: r[2]=R32(r[13]+0xd0u);
r[4]=R32(r[13]+0x98u);
r[12]=r[4]-r[2];
r[14]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_81480;}
L_81418: r[14]=R32(r[2]+(r[0]<<2));
r[12]=0x0u;
W32(r[13]+0xb38u,r[12]);
W32(r[13]+0xb3cu,r[12]);
r[2]=R32(r[14]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x20u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xb30u;}
if((N==V)){r[3]=r[13]+0xb30u;}
if((N!=V)){r[3]=r[3]+0x4u;}
if((N==V)){r[3]=r[3]+0xcu;}
r[9]=r[2]+0x2000u;
W32(r[13]+0xb34u,r[1]);
r[2]=R32(r[9]+0xe10u);
r[12]=R32(r[3]);
r[1]=R32(r[9]+0xe14u);
r[3]=R32(r[13]+0xb38u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[14]+0x38u,r[3]);}
if((N!=V)){W32(r[14]+0x38u,r[12]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_81418;}
L_81480: r[12]=R32(r[13]+0xc0u);
r[14]=0x1u;
r[0]=r[14]-0x1u;
W32(r[13]+0xb30u,r[0]);
r[2]=R32(r[12]+0x30u);
W32(r[13]+0xb3cu,r[14]);
r[0]=R32(r[13]+0xc0u);
r[9]=R32(r[2]+0x28u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xb20u;}
if((N==V)){r[3]=r[13]+0xb30u;}
if((N!=V)){r[3]=r[3]+0xcu;}
if((N==V)){r[3]=r[3]+0xcu;}
W32(r[13]+0xb2cu,r[1]);
r[14]=R32(r[3]);
r[3]=R32(r[13]+0xb30u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[14]);}
goto L_80b44;
L_814d4: r[9]=R32(r[13]+0x858u);
r[1]=R32(r[13]+0x85cu);
r[3]=r[9]+0x1u;
goto L_80044;
L_814e4: r[14]=R32(r[13]+0x8e4u);
r[1]=R32(r[13]+0x8e8u);
r[3]=r[14]+0x1u;
goto L_7fd1c;
L_814f4: r[0]=R32(r[13]+0x740u);
r[1]=R32(r[13]+0x744u);
r[3]=r[0]+0x1u;
goto L_810bc;
L_81504: r[4]=R32(r[13]+0x7ccu);
r[1]=R32(r[13]+0x7d0u);
r[3]=r[4]+0x1u;
goto L_80de0;
L_81514: r[4]=R32(r[13]+0x59cu);
r[1]=R32(r[13]+0x5a0u);
r[3]=r[4]+0x1u;
goto L_808f0;
}
void f_81524(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=~0x0u;
r[0]=R32(r[13]+0xdcu);
W32(r[13]+0xd8u,r[6]);
r[14]=0x81534u;h__Unwind_SjLj_Resume(c);return;
}
void f_81534(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[4]=r[5]+0x2000u;
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x81554u;f_bc188(c);
r[0]=r[8];
r[1]=R32(r[4]+0xdf4u);
r[14]=0x81560u;f_bd304(c);
r[0]=R32(r[4]+0xe10u);
r[6]=r[5]+0xcu;
W32(r[5]+0x70u,r[6]);
W32(r[4]+0xe14u,r[0]);
r[0]=r[5];
r[14]=0x81578u;f_7f42c(c);
r[6]=R32(r[4]+0xd8cu);
r[1]=R32(r[4]+0xdf8u);
r[3]=0x10fu;
r[2]=0x10eu;
r[4]=R32(r[6]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[3];}
if(Z){r[8]=r[2];}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_815b0;}
goto L_815d4;
L_815a4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_815d4;}
L_815b0: r[5]=R32(r[4]+0x88u);
r[0]=0xf01e8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x815c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_815a4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_815d8;}
L_815d4: r[5]=0x0u;
L_815d8: r[14]=0x815dcu;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[8]+0x1u;}
if((N==V)){r[0]=0xfc73cu;}
if((N!=V)){r[0]=R32(r[0]+(r[3]<<2));}
if((N==V)){r[0]=R32(r[0]);}
W32(r[5]+0x38u,r[0]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_81610(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_81618;
L_81618: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x134u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[14]=0xf6812u;
r[12]=0x81e20u;
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[0]);
r[0]=r[13]+0x60u;
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x78u,r[3]);
W32(r[13]+0x84u,r[12]);
W32(r[13]+0x80u,r[7]);
W32(r[13]+0x88u,r[13]);
r[14]=0x81660u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[0]=0xef718u;
r[1]=R32(r[9]+0x28u);
r[14]=0x81670u;h_strcmp(c);
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x10u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
r[1]=r[2]+0x2000u;
r[0]=R32(r[1]+0xe10u);
r[3]=R32(r[1]+0xe14u);
W32(r[13]+0x24u,r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[3]);
if(Z){goto L_81830;}
r[9]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0xcu);
r[3]=r[0]-r[9];
r[14]=r[3]-0x4u;
r[3]=R32(r[9]);
r[12]=R32(r[2]+0x28u);
r[1]=(r[14]>>2);
r[0]=r[1]&0x3u;
W32(r[13]+0x4u,r[0]);
W32(r[13]+0x54u,r[12]);
r[0]=R32(r[3]+0x28u);
r[1]=r[12];
r[14]=0x816dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[1]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x58u);
r[12]=r[1]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[12]);
if(Z){goto L_81830;}
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8179c;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81768;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81740;}
r[3]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x54u);
r[14]=R32(r[3]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x8172cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[2]=R32(r[13]+0x5cu);
r[0]=r[2]+0x4u;
W32(r[13]+0x5cu,r[0]);
L_81740: r[9]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x54u);
r[12]=R32(r[9]);
r[0]=R32(r[12]+0x28u);
r[14]=0x81754u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[14]=R32(r[13]+0x5cu);
r[1]=r[14]+0x4u;
W32(r[13]+0x5cu,r[1]);
L_81768: r[0]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x54u);
r[3]=R32(r[0]);
r[0]=R32(r[3]+0x28u);
r[14]=0x8177cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[13]+0x58u);
r[2]=r[9]+0x4u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[2]);
if(Z){goto L_81830;}
L_8179c: r[1]=R32(r[13]+0x5cu);
r[2]=R32(r[1]);
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[2]+0x28u);
r[14]=0x817b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[14]=R32(r[13]+0x5cu);
r[0]=R32(r[13]+0x5cu);
r[1]=R32(r[14]+0x4u);
r[3]=r[0]+0x4u;
W32(r[13],r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x54u);
r[14]=0x817d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[12]=R32(r[13]);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[12]+0x4u);
r[0]=R32(r[2]+0x28u);
r[14]=0x817f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[1]=R32(r[13]+0x5cu);
r[9]=R32(r[1]+0xcu);
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[9]+0x28u);
r[14]=0x81810u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[0]=R32(r[13]+0x5cu);
r[3]=R32(r[13]+0x58u);
r[14]=r[0]+0x10u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[14]);
if(!Z){goto L_8179c;}
L_81830: r[2]=0x41u;
r[9]=r[2]+0x15u;
r[14]=r[9]-0x11u;
r[3]=r[14]+0x7u;
W8(r[13]+0x95u,r[2]);
W8(r[13]+0x9au,r[3]);
r[2]=r[3]+0x3u;
r[3]=R32(r[13]+0x10u);
W8(r[13]+0x97u,r[14]);
W8(r[13]+0x9bu,r[2]);
r[1]=0x53u;
r[14]=r[2]+0x5u;
r[2]=r[3]+0x2000u;
W8(r[13]+0x94u,r[1]);
W8(r[13]+0x96u,r[9]);
W8(r[13]+0x99u,r[1]);
r[12]=0x0u;
r[9]=0x5fu;
r[1]=r[13]+0x9eu;
W8(r[13]+0x98u,r[9]);
W8(r[13]+0x9du,r[9]);
W32(r[13]+0x118u,r[1]);
W8(r[13]+0x9eu,r[12]);
W8(r[13]+0x9cu,r[14]);
r[0]=r[13]+0x94u;
r[14]=R32(r[2]+0xe1cu);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x114u,r[0]);
r[9]=r[13]+0x9fu;
r[0]=r[13]+0x114u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=r[14]+0x31u;}
W32(r[13]+0x11cu,r[0]);
if(!C){W8(r[13]+0x9fu,r[12]);}
if(!C){W8(r[13]+0x9eu,r[14]);}
if(!C){W32(r[13]+0x118u,r[9]);}
r[3]=R32(r[1]+0x28u);
W32(r[13]+0x8u,r[2]);
r[0]=R32(r[13]+0x114u);
W32(r[13]+0x28u,r[3]);
r[1]=r[3];
r[14]=0x818d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ac8;}
r[0]=0xef70cu;
r[1]=R32(r[13]+0x28u);
r[14]=0x818ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ac8;}
L_818f4: r[9]=R32(r[13]+0x10u);
r[0]=r[9]+0x2000u;
r[2]=R32(r[0]+0xe10u);
r[3]=R32(r[0]+0xe14u);
r[14]=r[3]-r[2];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_81b20;}
r[14]=R32(r[2]);
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){goto L_81aa0;}
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[0]=0x0u;
if(Z){goto L_819f4;}
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819f4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819e0;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819cc;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819b8;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819a4;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81990;}
r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_81990: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819a4: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819b8: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819cc: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819e0: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819f4: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){goto L_81b20;}
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x1u;
r[3]=R32(r[2]+(r[0]<<2));
r[14]=R32(r[3]+0x38u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x2u;
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x3u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x4u;
r[3]=R32(r[2]+(r[0]<<2));
r[14]=R32(r[3]+0x38u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x5u;
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x6u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x7u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_819f4;}
L_81aa0: r[2]=R32(r[13]+0x10u);
r[12]=r[2]+0x2000u;
W32(r[12]+0xe1cu,r[0]);
r[0]=r[13]+0x60u;
r[14]=0x81ab4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_81ac8: r[12]=0x7u;
W32(r[13]+0x64u,r[12]);
r[14]=0x81ad4u;f_6f92c(c);
r[1]=R32(r[13]+0x8u);
r[14]=R32(r[0]+0x50u);
r[9]=R32(r[1]+0xe1cu);
r[3]=R32(r[14]+(r[9]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81b28;}
r[0]=R32(r[1]+0xdf8u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81d14;}
r[2]=0x7u;
W32(r[13]+0x64u,r[2]);
r[14]=0x81b04u;f_6f978(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81c08;}
r[12]=R32(r[13]+0x10u);
r[2]=0x1u;
W8(r[12]+0x14u,r[2]);
W32(r[12]+0x10u,r[2]);
goto L_818f4;
L_81b20: r[0]=~0x0u;
goto L_81aa0;
L_81b28: r[3]=R32(r[1]+0xdf8u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x10u);}
if(Z){r[2]=r[3]+0x2u;}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[2]);}
goto L_818f4;
L_81b44: r[2]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x58u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_81bbc;}
L_81b5c: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x12cu,r[14]);
W32(r[13]+0x130u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x10u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x128u;}
if((N==V)){r[3]=r[13]+0x130u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x128u,r[1]);
r[2]=R32(r[9]+0xe10u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe14u);
r[3]=R32(r[13]+0x12cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_81b5c;}
L_81bbc: r[14]=R32(r[13]+0xcu);
r[12]=0x1u;
r[0]=r[12]-0x1u;
W32(r[13]+0x124u,r[0]);
r[2]=R32(r[14]+0x30u);
W32(r[13]+0x130u,r[12]);
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[2]+0x28u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x120u;}
if((N==V)){r[3]=r[13]+0x130u;}
W32(r[13]+0x120u,r[1]);
r[12]=R32(r[3]);
r[3]=R32(r[13]+0x124u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[12]);}
goto L_81830;
L_81c08: r[12]=R32(r[13]+0x10u);
W32(r[13]+0x50u,r[12]);
r[14]=0x81c14u;f_b0258(c);
r[9]=R32(r[0]);
r[14]=0x131u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4c8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=0x7u;
W32(r[13]+0x64u,r[3]);
r[14]=0x81c40u;f_b0258(c);
r[2]=R32(r[0]);
r[12]=0x132u;
r[14]=0x0u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xf8e94u;
if((!Z&&N==V)){r[0]=R32(r[0]+0x4ccu);}
if((Z||N!=V)){r[3]=0xfc73cu;}
r[2]=r[12]+0x3cu;
if((!Z&&N==V)){W32(r[13]+0x20u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[9]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x20u,r[3]);}
r[0]=0x2u;
r[3]=R32(r[9]+0x34u);
r[1]=R32(r[3]);
W32(r[3]+0x10u,r[14]);
W8(r[3]+0x14u,r[14]);
W32(r[9]+0x34u,r[1]);
W32(r[3],r[12]);
W32(r[3]+0xcu,r[2]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x44u,r[3]);
r[0]=r[3]+0x1cu;
r[14]=0x81ca8u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x3cu);
r[14]=0xf01f4u;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x3cu);
r[9]=r[3]+0x2000u;
r[3]=0x7u;
W32(r[9]+0xdf4u,r[14]);
r[2]=r[12]+0x8u;
r[1]=r[12]+0x48u;
r[14]=r[3]-0x4u;
W32(r[0],r[2]);
W32(r[0]+0xcu,r[1]);
W32(r[9]+0xdfcu,r[3]);
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x64u,r[14]);
r[2]=R32(r[13]+0x20u);
r[3]=r[14]-0x3u;
r[14]=0x81cf4u;f_8231c(c);
r[9]=0xf7504u;
r[1]=0x7u;
W32(r[13]+0x64u,r[1]);
r[2]=R32(r[13]+0x50u);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x3cu);
r[14]=0x81d10u;f_b0eb8(c);
goto L_818f4;
L_81d14: r[14]=R32(r[13]+0x10u);
r[3]=0x7u;
W32(r[13]+0x64u,r[3]);
W32(r[13]+0x4cu,r[14]);
r[14]=0x81d28u;f_b0258(c);
r[1]=R32(r[0]);
r[9]=0x7u;
{uint32_t x=r[1],y=0x37u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xe0u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x14u,r[0]);}
W32(r[13]+0x64u,r[9]);
if((Z||N!=V)){W32(r[13]+0x14u,r[3]);}
r[14]=0x81d50u;f_b0258(c);
r[12]=R32(r[0]);
r[14]=0x0u;
{uint32_t x=r[12],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x18u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[1]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x18u,r[3]);}
r[3]=0xf8e94u;
r[0]=0x5u;
r[9]=R32(r[1]+0x34u);
r[12]=r[3]+0x3cu;
r[2]=R32(r[9]);
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
W32(r[1]+0x34u,r[2]);
W32(r[9],r[3]);
W32(r[9]+0xcu,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x34u,r[9]);
r[0]=r[9]+0x1cu;
r[14]=0x81db4u;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0x2cu);
r[3]=0xf01f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x2cu);
r[9]=r[14]+0x2000u;
r[14]=0x7u;
r[1]=r[2]+0x48u;
W32(r[9]+0xdf4u,r[3]);
r[12]=r[2]+0x8u;
r[3]=r[14]-0x1u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[12]);
W32(r[9]+0xdfcu,r[14]);
r[1]=R32(r[13]+0x14u);
W32(r[13]+0x64u,r[3]);
r[2]=R32(r[13]+0x18u);
r[3]=r[3]-0x6u;
r[14]=0x81e00u;f_8231c(c);
r[9]=0xf7504u;
r[1]=0x7u;
W32(r[13]+0x64u,r[1]);
r[2]=R32(r[13]+0x4cu);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x2cu);
r[14]=0x81e1cu;f_b0eb8(c);
goto L_818f4;
}
void f_81618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x134u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[14]=0xf6812u;
r[12]=0x81e20u;
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[0]);
r[0]=r[13]+0x60u;
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x78u,r[3]);
W32(r[13]+0x84u,r[12]);
W32(r[13]+0x80u,r[7]);
W32(r[13]+0x88u,r[13]);
r[14]=0x81660u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[0]=0xef718u;
r[1]=R32(r[9]+0x28u);
r[14]=0x81670u;h_strcmp(c);
r[2]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x10u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
r[1]=r[2]+0x2000u;
r[0]=R32(r[1]+0xe10u);
r[3]=R32(r[1]+0xe14u);
W32(r[13]+0x24u,r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[3]);
if(Z){goto L_81830;}
r[9]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x58u);
r[2]=R32(r[13]+0xcu);
r[3]=r[0]-r[9];
r[14]=r[3]-0x4u;
r[3]=R32(r[9]);
r[12]=R32(r[2]+0x28u);
r[1]=(r[14]>>2);
r[0]=r[1]&0x3u;
W32(r[13]+0x4u,r[0]);
W32(r[13]+0x54u,r[12]);
r[0]=R32(r[3]+0x28u);
r[1]=r[12];
r[14]=0x816dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[1]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x58u);
r[12]=r[1]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[12]);
if(Z){goto L_81830;}
r[0]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8179c;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81768;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81740;}
r[3]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x54u);
r[14]=R32(r[3]+0x4u);
r[0]=R32(r[14]+0x28u);
r[14]=0x8172cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[2]=R32(r[13]+0x5cu);
r[0]=r[2]+0x4u;
W32(r[13]+0x5cu,r[0]);
L_81740: r[9]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x54u);
r[12]=R32(r[9]);
r[0]=R32(r[12]+0x28u);
r[14]=0x81754u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[14]=R32(r[13]+0x5cu);
r[1]=r[14]+0x4u;
W32(r[13]+0x5cu,r[1]);
L_81768: r[0]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x54u);
r[3]=R32(r[0]);
r[0]=R32(r[3]+0x28u);
r[14]=0x8177cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[9]=R32(r[13]+0x5cu);
r[12]=R32(r[13]+0x58u);
r[2]=r[9]+0x4u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[2]);
if(Z){goto L_81830;}
L_8179c: r[1]=R32(r[13]+0x5cu);
r[2]=R32(r[1]);
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[2]+0x28u);
r[14]=0x817b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[14]=R32(r[13]+0x5cu);
r[0]=R32(r[13]+0x5cu);
r[1]=R32(r[14]+0x4u);
r[3]=r[0]+0x4u;
W32(r[13],r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x54u);
r[14]=0x817d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[12]=R32(r[13]);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[12]+0x4u);
r[0]=R32(r[2]+0x28u);
r[14]=0x817f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[1]=R32(r[13]+0x5cu);
r[9]=R32(r[1]+0xcu);
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[9]+0x28u);
r[14]=0x81810u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81b44;}
r[0]=R32(r[13]+0x5cu);
r[3]=R32(r[13]+0x58u);
r[14]=r[0]+0x10u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x5cu,r[14]);
if(!Z){goto L_8179c;}
L_81830: r[2]=0x41u;
r[9]=r[2]+0x15u;
r[14]=r[9]-0x11u;
r[3]=r[14]+0x7u;
W8(r[13]+0x95u,r[2]);
W8(r[13]+0x9au,r[3]);
r[2]=r[3]+0x3u;
r[3]=R32(r[13]+0x10u);
W8(r[13]+0x97u,r[14]);
W8(r[13]+0x9bu,r[2]);
r[1]=0x53u;
r[14]=r[2]+0x5u;
r[2]=r[3]+0x2000u;
W8(r[13]+0x94u,r[1]);
W8(r[13]+0x96u,r[9]);
W8(r[13]+0x99u,r[1]);
r[12]=0x0u;
r[9]=0x5fu;
r[1]=r[13]+0x9eu;
W8(r[13]+0x98u,r[9]);
W8(r[13]+0x9du,r[9]);
W32(r[13]+0x118u,r[1]);
W8(r[13]+0x9eu,r[12]);
W8(r[13]+0x9cu,r[14]);
r[0]=r[13]+0x94u;
r[14]=R32(r[2]+0xe1cu);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x114u,r[0]);
r[9]=r[13]+0x9fu;
r[0]=r[13]+0x114u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[14]=r[14]+0x31u;}
W32(r[13]+0x11cu,r[0]);
if(!C){W8(r[13]+0x9fu,r[12]);}
if(!C){W8(r[13]+0x9eu,r[14]);}
if(!C){W32(r[13]+0x118u,r[9]);}
r[3]=R32(r[1]+0x28u);
W32(r[13]+0x8u,r[2]);
r[0]=R32(r[13]+0x114u);
W32(r[13]+0x28u,r[3]);
r[1]=r[3];
r[14]=0x818d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ac8;}
r[0]=0xef70cu;
r[1]=R32(r[13]+0x28u);
r[14]=0x818ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ac8;}
L_818f4: r[9]=R32(r[13]+0x10u);
r[0]=r[9]+0x2000u;
r[2]=R32(r[0]+0xe10u);
r[3]=R32(r[0]+0xe14u);
r[14]=r[3]-r[2];
r[12]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_81b20;}
r[14]=R32(r[2]);
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){goto L_81aa0;}
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
r[0]=0x0u;
if(Z){goto L_819f4;}
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819f4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819e0;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819cc;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819b8;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_819a4;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81990;}
r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_81990: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819a4: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819b8: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819cc: r[0]=r[0]+0x1u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819e0: r[0]=r[0]+0x1u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
L_819f4: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){goto L_81b20;}
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x1u;
r[3]=R32(r[2]+(r[0]<<2));
r[14]=R32(r[3]+0x38u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x2u;
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x3u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x4u;
r[3]=R32(r[2]+(r[0]<<2));
r[14]=R32(r[3]+0x38u);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x5u;
r[14]=R32(r[2]+(r[0]<<2));
r[9]=R32(r[14]+0x38u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x6u;
r[9]=R32(r[2]+(r[0]<<2));
r[3]=R32(r[9]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81aa0;}
r[0]=r[1]+0x7u;
r[14]=R32(r[2]+(r[0]<<2));
r[1]=R32(r[14]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_819f4;}
L_81aa0: r[2]=R32(r[13]+0x10u);
r[12]=r[2]+0x2000u;
W32(r[12]+0xe1cu,r[0]);
r[0]=r[13]+0x60u;
r[14]=0x81ab4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_81ac8: r[12]=0x7u;
W32(r[13]+0x64u,r[12]);
r[14]=0x81ad4u;f_6f92c(c);
r[1]=R32(r[13]+0x8u);
r[14]=R32(r[0]+0x50u);
r[9]=R32(r[1]+0xe1cu);
r[3]=R32(r[14]+(r[9]<<4));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81b28;}
r[0]=R32(r[1]+0xdf8u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81d14;}
r[2]=0x7u;
W32(r[13]+0x64u,r[2]);
r[14]=0x81b04u;f_6f978(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_81c08;}
r[12]=R32(r[13]+0x10u);
r[2]=0x1u;
W8(r[12]+0x14u,r[2]);
W32(r[12]+0x10u,r[2]);
goto L_818f4;
L_81b20: r[0]=~0x0u;
goto L_81aa0;
L_81b28: r[3]=R32(r[1]+0xdf8u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[13]+0x10u);}
if(Z){r[2]=r[3]+0x2u;}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[2]);}
goto L_818f4;
L_81b44: r[2]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x58u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_81bbc;}
L_81b5c: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x12cu,r[14]);
W32(r[13]+0x130u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x10u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x128u;}
if((N==V)){r[3]=r[13]+0x130u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x128u,r[1]);
r[2]=R32(r[9]+0xe10u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe14u);
r[3]=R32(r[13]+0x12cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_81b5c;}
L_81bbc: r[14]=R32(r[13]+0xcu);
r[12]=0x1u;
r[0]=r[12]-0x1u;
W32(r[13]+0x124u,r[0]);
r[2]=R32(r[14]+0x30u);
W32(r[13]+0x130u,r[12]);
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[2]+0x28u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x120u;}
if((N==V)){r[3]=r[13]+0x130u;}
W32(r[13]+0x120u,r[1]);
r[12]=R32(r[3]);
r[3]=R32(r[13]+0x124u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[0]+0x38u,r[3]);}
if((N!=V)){W32(r[0]+0x38u,r[12]);}
goto L_81830;
L_81c08: r[12]=R32(r[13]+0x10u);
W32(r[13]+0x50u,r[12]);
r[14]=0x81c14u;f_b0258(c);
r[9]=R32(r[0]);
r[14]=0x131u;
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4c8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=0x7u;
W32(r[13]+0x64u,r[3]);
r[14]=0x81c40u;f_b0258(c);
r[2]=R32(r[0]);
r[12]=0x132u;
r[14]=0x0u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xf8e94u;
if((!Z&&N==V)){r[0]=R32(r[0]+0x4ccu);}
if((Z||N!=V)){r[3]=0xfc73cu;}
r[2]=r[12]+0x3cu;
if((!Z&&N==V)){W32(r[13]+0x20u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[9]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x20u,r[3]);}
r[0]=0x2u;
r[3]=R32(r[9]+0x34u);
r[1]=R32(r[3]);
W32(r[3]+0x10u,r[14]);
W8(r[3]+0x14u,r[14]);
W32(r[9]+0x34u,r[1]);
W32(r[3],r[12]);
W32(r[3]+0xcu,r[2]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x44u,r[3]);
r[0]=r[3]+0x1cu;
r[14]=0x81ca8u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x3cu);
r[14]=0xf01f4u;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x3cu);
r[9]=r[3]+0x2000u;
r[3]=0x7u;
W32(r[9]+0xdf4u,r[14]);
r[2]=r[12]+0x8u;
r[1]=r[12]+0x48u;
r[14]=r[3]-0x4u;
W32(r[0],r[2]);
W32(r[0]+0xcu,r[1]);
W32(r[9]+0xdfcu,r[3]);
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x64u,r[14]);
r[2]=R32(r[13]+0x20u);
r[3]=r[14]-0x3u;
r[14]=0x81cf4u;f_8231c(c);
r[9]=0xf7504u;
r[1]=0x7u;
W32(r[13]+0x64u,r[1]);
r[2]=R32(r[13]+0x50u);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x3cu);
r[14]=0x81d10u;f_b0eb8(c);
goto L_818f4;
L_81d14: r[14]=R32(r[13]+0x10u);
r[3]=0x7u;
W32(r[13]+0x64u,r[3]);
W32(r[13]+0x4cu,r[14]);
r[14]=0x81d28u;f_b0258(c);
r[1]=R32(r[0]);
r[9]=0x7u;
{uint32_t x=r[1],y=0x37u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xe0u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x14u,r[0]);}
W32(r[13]+0x64u,r[9]);
if((Z||N!=V)){W32(r[13]+0x14u,r[3]);}
r[14]=0x81d50u;f_b0258(c);
r[12]=R32(r[0]);
r[14]=0x0u;
{uint32_t x=r[12],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x18u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[1]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x18u,r[3]);}
r[3]=0xf8e94u;
r[0]=0x5u;
r[9]=R32(r[1]+0x34u);
r[12]=r[3]+0x3cu;
r[2]=R32(r[9]);
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
W32(r[1]+0x34u,r[2]);
W32(r[9],r[3]);
W32(r[9]+0xcu,r[12]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x34u,r[9]);
r[0]=r[9]+0x1cu;
r[14]=0x81db4u;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0x2cu);
r[3]=0xf01f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x2cu);
r[9]=r[14]+0x2000u;
r[14]=0x7u;
r[1]=r[2]+0x48u;
W32(r[9]+0xdf4u,r[3]);
r[12]=r[2]+0x8u;
r[3]=r[14]-0x1u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[12]);
W32(r[9]+0xdfcu,r[14]);
r[1]=R32(r[13]+0x14u);
W32(r[13]+0x64u,r[3]);
r[2]=R32(r[13]+0x18u);
r[3]=r[3]-0x6u;
r[14]=0x81e00u;f_8231c(c);
r[9]=0xf7504u;
r[1]=0x7u;
W32(r[13]+0x64u,r[1]);
r[2]=R32(r[13]+0x4cu);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x2cu);
r[14]=0x81e1cu;f_b0eb8(c);
goto L_818f4;
}
void f_81e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x64u);
r[0]=R32(r[13]+0x68u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81f38;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ef0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ed8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81ec0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81e78;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_81e6c;}
r[2]=R32(r[13]+0x48u);
r[3]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[14]);
L_81e6c: r[10]=~0x0u;
W32(r[13]+0x64u,r[10]);
r[14]=0x81e78u;h__Unwind_SjLj_Resume(c);return;
L_81e78: r[1]=R32(r[13]+0x2cu);
r[2]=0xf8e94u;
r[11]=0x4u;
W32(r[13]+0x30u,r[0]);
r[9]=r[2]+0x3cu;
W32(r[1],r[2]);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x64u,r[11]);
r[0]=r[1]+0x1cu;
r[14]=0x81ea4u;f_bca34(c);
r[0]=R32(r[13]+0x38u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x30u);
goto L_81e6c;
L_81ec0: r[4]=R32(r[13]+0x34u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_81e6c;
L_81ed8: r[12]=R32(r[13]+0x38u);
r[14]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[12]+0xcu,r[14]);
W32(r[12],r[3]);
goto L_81e6c;
L_81ef0: r[1]=R32(r[13]+0x3cu);
r[12]=0xf8e94u;
r[5]=0x1u;
W32(r[13]+0x40u,r[0]);
r[9]=r[12]+0x3cu;
W32(r[1],r[12]);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x64u,r[5]);
r[0]=r[1]+0x1cu;
r[14]=0x81f1cu;f_bca34(c);
r[0]=R32(r[13]+0x48u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
W32(r[0]+0xcu,r[8]);
W32(r[0],r[6]);
r[0]=R32(r[13]+0x40u);
goto L_81e6c;
L_81f38: r[6]=R32(r[13]+0x44u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
goto L_81e6c;
}
void f_82090(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_820c8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_820d4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
L_820b0: r[12]=0xf8f64u;
r[11]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[12]);
W32(r[13]+0x18u,r[11]);
r[14]=0x820c8u;h__Unwind_SjLj_Resume(c);return;
L_820c8: r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
goto L_820b0;
L_820d4: r[4]=R32(r[13]+0x4u);
r[8]=0xf8e94u;
r[10]=R32(r[13]+0x4u);
r[5]=0x1u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x8u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x18u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x82104u;f_bca34(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf8f38u;
r[14]=0xf8f64u;
r[0]=~0x0u;
W32(r[2]+0xcu,r[1]);
W32(r[2],r[14]);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0x82128u;h__Unwind_SjLj_Resume(c);return;
}
void f_82148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_82148;
L_81f88: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
W32(r[13],r[1]);
r[14]=0x82090u;
r[1]=0xf682au;
r[3]=R32(r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x81fd0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xf8e94u;
r[12]=0x0u;
r[3]=0x2u;
r[0]=r[2]+0x3cu;
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[2]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x18u,r[3]);
r[0]=r[1]+0x1cu;
r[14]=0x82004u;f_bc8ac(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4u);
r[14]=0xf9850u;
r[1]=0xf0200u;
r[9]=r[3]+0x2000u;
r[2]=R32(r[13]);
r[3]=r[0]+0x2dc0u;
r[12]=r[14]+0x40u;
W32(r[9]+0xdf4u,r[1]);
r[1]=r[3]+0x3cu;
W32(r[0],r[14]);
W32(r[0]+0xcu,r[12]);
W32(r[9]+0xdf8u,r[2]);
r[14]=r[1]+0x14u;
r[12]=0x0u;
r[2]=0x3u;
W32(r[9]+0xe10u,r[1]);
W32(r[9]+0xe14u,r[1]);
W32(r[9]+0xe18u,r[14]);
W32(r[9]+0xe1cu,r[12]);
W32(r[13]+0x18u,r[2]);
r[14]=0x8205cu;f_6f9a4(c);
r[9]=0x3u;
W32(r[13]+0x18u,r[9]);
r[14]=0x82068u;f_6f948(c);
r[9]=R32(r[13]+0x4u);
r[3]=r[9]+0x2000u;
W32(r[3]+0xe1cu,r[0]);
r[0]=r[13]+0x14u;
r[14]=0x8207cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_82148: goto L_81f88;
}
void f_8214c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82154;
L_82154: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf680cu;
r[9]=0x821f8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82198u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x821c0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x821dcu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x821e4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf680cu;
r[9]=0x821f8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82198u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x821c0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x821dcu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x821e4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_821f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8221cu;h__Unwind_SjLj_Resume(c);return;
}
void f_82238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82240;
L_82240: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6824u;
r[9]=0x822dcu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82284u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x822acu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x822c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6824u;
r[9]=0x822dcu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82284u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x822acu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x822c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_822dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x82300u;h__Unwind_SjLj_Resume(c);return;
}
void f_8231c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[1];
r[1]=r[0]+0x2000u;
r[4]=r[0];
W32(r[1]+0xdf8u,r[3]);
r[5]=r[4]+0x3000u;
r[1]=r[2];
r[0]=r[0]+0x2e00u;
r[2]=0x100u;
r[14]=0x8234cu;h_wcsncpy(c);
r[6]=0x0u;
r[0]=r[4]+0x3200u;
r[1]=r[8];
r[2]=0x100u;
W32(r[5]+0x200u,r[6]);
r[14]=0x82364u;h_wcsncpy(c);
r[3]=R32(r[4]);
W32(r[5]+0x600u,r[6]);
r[0]=r[4];
r[3]=R32(r[3]+0xcu);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_82380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0x1u;
r[3]=r[1]-0x1u;
W8(r[0]+0x14u,r[1]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_82394(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8239c;
L_8239c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=R32(r[2]+0x28u);
r[4]=r[0];
r[0]=0xf0210u;
r[1]=r[5];
r[14]=0x823b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_823d8;}
r[0]=r[4]+0x2000u;
r[2]=0x1u;
r[3]=R32(r[0]+0xdfcu);
W8(r[4]+0x14u,r[2]);
W32(r[4]+0x10u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_823d8: r[0]=0xf021cu;
r[1]=r[5];
r[14]=0x823e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf0228u;
r[1]=r[5];
r[14]=0x82404u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x7u;}
if(Z){W32(r[4]+0x10u,r[3]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_8239c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=R32(r[2]+0x28u);
r[4]=r[0];
r[0]=0xf0210u;
r[1]=r[5];
r[14]=0x823b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_823d8;}
r[0]=r[4]+0x2000u;
r[2]=0x1u;
r[3]=R32(r[0]+0xdfcu);
W8(r[4]+0x14u,r[2]);
W32(r[4]+0x10u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_823d8: r[0]=0xf021cu;
r[1]=r[5];
r[14]=0x823e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf0228u;
r[1]=r[5];
r[14]=0x82404u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x7u;}
if(Z){W32(r[4]+0x10u,r[3]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_82428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[0];
r[8]=r[10]+0x2000u;
r[4]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x82448u;f_bc188(c);
r[0]=r[4];
r[1]=R32(r[8]+0xdf4u);
r[14]=0x82454u;f_bd304(c);
r[6]=R32(r[8]+0xd8cu);
r[3]=r[10]+0xcu;
W32(r[10]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8247c;}
goto L_824a0;
L_82470: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_824a0;}
L_8247c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0234u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8248cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82470;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_824a4;}
L_824a0: r[5]=0x0u;
L_824a4: r[6]=R32(r[8]+0xd8cu);
r[1]=r[10]+0x3200u;
W32(r[5]+0x38u,r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_824cc;}
goto L_824f0;
L_824c0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_824f0;}
L_824cc: r[5]=R32(r[4]+0x88u);
r[0]=0xf023cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x824dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_824c0;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_824f4;}
L_824f0: r[5]=0x0u;
L_824f4: r[6]=r[10]+0x2e00u;
W32(r[5]+0x38u,r[6]);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8251c;}
goto L_82544;
L_82510: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82544;}
L_8251c: r[5]=R32(r[4]+0x88u);
r[0]=0xf023cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8252cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82510;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_82548;}
L_82544: r[0]=0x0u;
L_82548: r[14]=R32(r[8]+0xdf8u);
r[12]=R32(r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0x82560u;
calli(c,R32(r[12]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82580;}
goto L_825a0;
L_82574: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_825a0;}
L_82580: r[5]=R32(r[4]+0x88u);
r[0]=0xf0210u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82590u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82574;}
r[0]=r[5];
goto L_825a4;
L_825a0: r[0]=0x0u;
L_825a4: r[4]=R32(r[8]+0xdf8u);
r[3]=R32(r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0x825bcu;
calli(c,R32(r[3]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_825dc;}
goto L_825fc;
L_825d0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_825fc;}
L_825dc: r[5]=R32(r[4]+0x88u);
r[0]=0xf021cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x825ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_825d0;}
r[0]=r[5];
goto L_82600;
L_825fc: r[0]=0x0u;
L_82600: r[1]=R32(r[8]+0xdf8u);
r[2]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0x82618u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82638;}
goto L_82658;
L_8262c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82658;}
L_82638: r[5]=R32(r[4]+0x88u);
r[0]=0xf0228u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82648u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8262c;}
r[0]=r[5];
goto L_8265c;
L_82658: r[0]=0x0u;
L_8265c: r[12]=R32(r[0]);
r[9]=R32(r[8]+0xdf8u);
r[3]=R32(r[12]+0x14u);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_82690(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_82698(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x1cu;
r[14]=0x826a8u;f_bc8b0(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_826b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_826b8;
L_826b8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6834u;
r[9]=0x82754u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x826fcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82724u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x82740u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_826b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6834u;
r[9]=0x82754u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x826fcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82724u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x82740u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82754(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x82778u;h__Unwind_SjLj_Resume(c);return;
}
void f_82794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8279c;
L_8279c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf683au;
r[9]=0x82840u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x827e0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82808u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x82824u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8282cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8279c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf683au;
r[9]=0x82840u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x827e0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82808u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x82824u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8282cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82840(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x82864u;h__Unwind_SjLj_Resume(c);return;
}
void f_82880(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x8288cu;f_bf150(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_82890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82898;
L_82898: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0248u;
r[14]=0x828b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4]+0x2000u;
r[0]=R32(r[0]+0xdf8u);
r[14]=0x828c4u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_82898(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0248u;
r[14]=0x828b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4]+0x2000u;
r[0]=R32(r[0]+0xdf8u);
r[14]=0x828c4u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_828cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
W32(r[13],r[0]);
r[14]=0x828e4u;f_27680(c);
r[3]=R32(r[13]);
r[11]=r[3]+0x2000u;
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(!Z){goto L_82910;}
goto L_82b64;
L_82904: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82b64;}
L_82910: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x82920u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82904;}
L_82928: r[6]=R32(r[11]+0xd8cu);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[8]=0x0u;}
if((Z||N!=V)){r[8]=0x1u;}
W8(r[5]+0x34u,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82958;}
goto L_82b5c;
L_8294c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82b5c;}
L_82958: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82968u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8294c;}
L_82970: r[6]=R32(r[11]+0xd8cu);
W8(r[5]+0x34u,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82994;}
goto L_82b54;
L_82988: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82b54;}
L_82994: r[5]=R32(r[4]+0x88u);
r[0]=0xf0258u;
r[1]=R32(r[5]+0x28u);
r[14]=0x829a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82988;}
L_829ac: r[2]=R32(r[13]);
r[1]=R32(r[13]);
r[9]=(r[10]>>31);
r[0]=r[2]+0x1cu;
W32(r[13]+0x4u,r[0]);
r[0]=r[1]+0x1cu;
r[1]=0x1u;
W8(r[5]+0x34u,r[9]);
r[14]=0x829d0u;f_bc308(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_82b48;}
r[3]=R32(r[11]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_82c00;}
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_82b6c;}
r[6]=R32(r[11]+0xd8cu);
W32(r[11]+0xdf8u,r[10]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82a10;}
goto L_82bf8;
L_82a04: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82bf8;}
L_82a10: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82a20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82a04;}
L_82a28: r[8]=0x1u;
W8(r[5]+0x34u,r[8]);
L_82a30: r[14]=0x82a34u;f_276ac(c);
r[3]=R32(r[11]+0xdf8u);
r[14]=r[0]+r[3];
r[0]=(uint32_t)(int8_t)R8(r[14]+0x28u);
r[14]=0x82a44u;f_61f4c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_82b48;}
r[0]=R32(r[13]+0x4u);
r[1]=0x1u;
r[14]=0x82a58u;f_bc298(c);
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82a78;}
goto L_82bf0;
L_82a6c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82bf0;}
L_82a78: r[5]=R32(r[4]+0x88u);
r[0]=0xf0248u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82a88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82a6c;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_82bf0;}
L_82aa0: r[1]=(uint32_t)(int16_t)R16(r[8]);
r[14]=0x82aa8u;f_b94d8(c);
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82ac8;}
goto L_82aec;
L_82abc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82aec;}
L_82ac8: r[5]=R32(r[4]+0x88u);
r[0]=0xf0268u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82ad8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82abc;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82af0;}
L_82aec: r[5]=0x0u;
L_82af0: r[6]=R32(r[11]+0xd8cu);
r[2]=R32(r[8]+0xcu);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[2]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82b18;}
goto L_82b3c;
L_82b0c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82b3c;}
L_82b18: r[5]=R32(r[4]+0x88u);
r[0]=0xf0278u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82b28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82b0c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82b40;}
L_82b3c: r[5]=0x0u;
L_82b40: r[12]=R32(r[8]+0x10u);
W32(r[5]+0x38u,r[12]);
L_82b48: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_82b54: r[5]=0x0u;
goto L_829ac;
L_82b5c: r[5]=0x0u;
goto L_82970;
L_82b64: r[5]=0x0u;
goto L_82928;
L_82b6c: r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82b8c;}
goto L_82c54;
L_82b80: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82c54;}
L_82b8c: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x82b9cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82b80;}
L_82ba4: r[6]=0x0u;
W8(r[5]+0x34u,r[6]);
r[6]=R32(r[11]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82bcc;}
goto L_82c44;
L_82bc0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82c44;}
L_82bcc: r[5]=R32(r[4]+0x88u);
r[0]=0xf01a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82bdcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82bc0;}
r[12]=0x0u;
W8(r[5]+0x34u,r[12]);
goto L_82a30;
L_82bf0: r[0]=0x0u;
goto L_82aa0;
L_82bf8: r[5]=0x0u;
goto L_82a28;
L_82c00: r[6]=R32(r[11]+0xd8cu);
r[4]=0x0u;
W32(r[11]+0xdf8u,r[4]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82c28;}
goto L_82bf8;
L_82c1c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82bf8;}
L_82c28: r[5]=R32(r[4]+0x88u);
r[0]=0xf019cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x82c38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82c1c;}
goto L_82a28;
L_82c44: r[5]=0x0u;
r[12]=0x0u;
W8(r[5]+0x34u,r[12]);
goto L_82a30;
L_82c54: r[5]=0x0u;
goto L_82ba4;
}
void f_82c74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82c7c;
L_82c7c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf019cu;
r[1]=r[4];
r[14]=0x82c98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82cbc;}
r[2]=r[5]+0x2000u;
r[0]=R32(r[2]+0xdf8u);
r[3]=r[0]-0x1u;
W32(r[2]+0xdf8u,r[3]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_828cc(c); return;
L_82cbc: r[0]=0xf01a8u;
r[1]=r[4];
r[14]=0x82cc8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82cec;}
r[1]=r[5]+0x2000u;
r[0]=r[5];
r[12]=R32(r[1]+0xdf8u);
r[9]=r[12]+0x1u;
W32(r[1]+0xdf8u,r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_828cc(c); return;
L_82cec: r[0]=0xf0258u;
r[1]=r[4];
r[14]=0x82cf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82d1c;}
r[14]=0x82d04u;f_276ac(c);
r[3]=r[5]+0x2000u;
r[2]=R32(r[3]+0xdf8u);
r[14]=r[0]+r[2];
r[0]=(uint32_t)(int8_t)R8(r[14]+0x28u);
r[14]=0x82d18u;f_6250c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_82d1c: r[0]=0xf0054u;
r[1]=r[4];
r[14]=0x82d28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_82c7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf019cu;
r[1]=r[4];
r[14]=0x82c98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82cbc;}
r[2]=r[5]+0x2000u;
r[0]=R32(r[2]+0xdf8u);
r[3]=r[0]-0x1u;
W32(r[2]+0xdf8u,r[3]);
r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_828cc(c); return;
L_82cbc: r[0]=0xf01a8u;
r[1]=r[4];
r[14]=0x82cc8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82cec;}
r[1]=r[5]+0x2000u;
r[0]=r[5];
r[12]=R32(r[1]+0xdf8u);
r[9]=r[12]+0x1u;
W32(r[1]+0xdf8u,r[9]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_828cc(c); return;
L_82cec: r[0]=0xf0258u;
r[1]=r[4];
r[14]=0x82cf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82d1c;}
r[14]=0x82d04u;f_276ac(c);
r[3]=r[5]+0x2000u;
r[2]=R32(r[3]+0xdf8u);
r[14]=r[0]+r[2];
r[0]=(uint32_t)(int8_t)R8(r[14]+0x28u);
r[14]=0x82d18u;f_6250c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_82d1c: r[0]=0xf0054u;
r[1]=r[4];
r[14]=0x82d28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[5]+0x14u,r[3]);}
if(Z){W32(r[5]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_82d4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[10]=r[0];
r[8]=r[10]+0x2000u;
r[4]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x82d70u;f_bc188(c);
r[0]=r[4];
r[1]=R32(r[8]+0xdf4u);
r[14]=0x82d7cu;f_bd304(c);
r[6]=R32(r[8]+0xd8cu);
r[3]=r[10]+0xcu;
W32(r[10]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82da4;}
goto L_82dc8;
L_82d98: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82dc8;}
L_82da4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0248u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82db4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82d98;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82dcc;}
L_82dc8: r[5]=0x0u;
L_82dcc: r[0]=r[5]+0x4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=r[2]-r[0];
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=0x0u;
W32(r[13]+0x8u,r[6]);
r[6]=R32(r[8]+0xd8cu);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
W32(r[13],r[1]);
r[4]=R32(r[6]);
r[9]=r[12]-r[2];
W32(r[13]+0xcu,r[9]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if(!Z){goto L_82e1c;}
goto L_82e44;
L_82e10: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_82e44;}
L_82e1c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0248u;
r[1]=R32(r[5]+0x28u);
r[14]=0x82e2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_82e10;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_82e48;}
L_82e44: r[0]=0x0u;
L_82e48: r[1]=r[13];
r[14]=0x82e50u;f_b94c8(c);
r[0]=r[10];
r[14]=0x82e58u;f_828cc(c);
r[14]=0x82e5cu;f_bec84(c);
r[9]=R32(r[0]);
r[14]=0x82e68u;
calli(c,R32(r[9]+0xcu));
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82e78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82e80;
L_82e80: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6840u;
r[9]=0x82f1cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82ec4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82eecu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x82f08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82e80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6840u;
r[9]=0x82f1cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82ec4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82eecu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x82f08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82f1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x82f40u;h__Unwind_SjLj_Resume(c);return;
}
void f_82f5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_82f64;
L_82f64: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6846u;
r[9]=0x83008u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82fa8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82fd0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x82fecu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x82ff4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_82f64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6846u;
r[9]=0x83008u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x82fa8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x82fd0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x82fecu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x82ff4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_83008(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8302cu;h__Unwind_SjLj_Resume(c);return;
}
void f_83048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x4u);
r[2]=R32(r[0]+0x8u);
r[3]=R32(r[0]+0xcu);
r[9]=r[12]+r[0];
r[1]=r[2]+r[0];
W32(r[0]+0x4u,r[9]);
W32(r[0]+0x8u,r[1]);
r[9]=R32(r[0]+0x10u);
r[1]=R32(r[0]+0x14u);
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[3]);
return;
}
void f_83088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x83094u;f_61f3c(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_830b8; case 1: goto L_830d8; case 2: goto L_830fc; case 3: goto L_83120; case 4: goto L_830c8; default: trap(c,0x8309c);}}
goto L_830c4;
L_830b8: r[0]=0x0u;
r[14]=0x830c0u;f_61fac(c);
r[14]=0x830c4u;f_65108(c);
L_830c4: {uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_830c8: r[0]=0x0u;
r[14]=0x830d0u;f_61fac(c);
L_830d0: r[14]=0x830d4u;f_64a58(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_830d8: r[0]=0x0u;
r[14]=0x830e0u;f_61fac(c);
r[14]=0xf74b4u;
r[12]=R32(r[14]);
r[9]=R8(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_830d0;}
r[14]=0x830f8u;f_6360c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_830fc: r[0]=0x0u;
r[14]=0x83104u;f_61fac(c);
r[2]=0xf74b4u;
r[1]=R32(r[2]);
r[3]=R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83130;}
r[14]=0x8311cu;f_632c4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_83120: r[0]=0x0u;
r[14]=0x83128u;f_61fac(c);
r[14]=0x8312cu;f_64bb4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_83130: r[0]=0x1u;
r[14]=0x83138u;f_636e4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_83140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x8314cu;f_61f18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x3u;
r[14]=0x8315cu;f_61fac(c);
r[14]=0x83160u;f_61f18(c);
r[4]=r[0];
r[14]=0x83168u;f_6388c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N!=V)){goto L_831a8;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_831a8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_8319c;}
L_83188: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_83188;}
L_8319c: r[0]=R32(r[0]+0x4u);
r[14]=0x831a4u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_831a8: r[0]=0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x831b4u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_831b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x1u;
r[14]=0x831c8u;f_61fac(c);
r[14]=0x831ccu;f_62424(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_831d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x831dcu;f_61f18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x2u;
r[14]=0x831ecu;f_61fac(c);
r[14]=0x831f0u;f_61f18(c);
r[4]=r[0];
r[14]=0x831f8u;f_6388c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N!=V)){goto L_83238;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_83238;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_8322c;}
L_83218: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_83218;}
L_8322c: r[0]=R32(r[0]);
r[14]=0x83234u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_83238: r[0]=0x0u;
r[0]=R32(r[0]);
r[14]=0x83244u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_83248(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x83254u;f_61f18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x4u;
r[14]=0x83264u;f_61fac(c);
r[14]=0x83268u;f_61f18(c);
r[4]=r[0];
r[14]=0x83270u;f_6388c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N!=V)){goto L_832ec;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_832ec;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_832a4;}
L_83290: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_83290;}
L_832a4: r[4]=R32(r[0]+0xcu);
r[14]=0x832acu;f_63878(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N!=V)){goto L_83300;}
L_832b4: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_83300;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_832e0;}
L_832cc: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_832cc;}
L_832e0: r[0]=R32(r[0]+0x4u);
r[14]=0x832e8u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_832ec: r[0]=0x0u;
r[4]=R32(r[0]+0xcu);
r[14]=0x832f8u;f_63878(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N==V)){goto L_832b4;}
L_83300: r[0]=0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0x8330cu;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_83310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=0x8331cu;f_61f18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x83328u;f_63878(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x5u;
r[14]=0x83338u;f_61fac(c);
r[14]=0x8333cu;f_61f18(c);
r[4]=r[0];
r[14]=0x83344u;f_6388c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((N!=V)){goto L_833c0;}
r[2]=R32(r[4]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_833c0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_83378;}
L_83364: r[0]=R32(r[0]+0x10u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_83364;}
L_83378: r[4]=R32(r[0]+0xcu);
r[14]=0x83380u;f_63878(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_833c8;}
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_833c8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4]+0x4u;
if((Z||N!=V)){goto L_833b4;}
L_833a0: r[0]=R32(r[0]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_833a0;}
L_833b4: r[0]=R32(r[0]+0x8u);
r[14]=0x833bcu;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_833c0: r[0]=0x0u;
goto L_83378;
L_833c8: r[0]=0x0u;
r[0]=R32(r[0]+0x8u);
r[14]=0x833d4u;f_6250c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_833d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf74b4u;
r[0]=R32(r[2]);
r[3]=R8(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x83400u;f_63e2c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_83408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[4]=r[0];
r[10]=r[4]+0x2000u;
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x8342cu;f_bc188(c);
r[1]=R32(r[10]+0xdf4u);
r[0]=r[5];
r[14]=0x83438u;f_bd304(c);
r[8]=R32(r[10]+0xd8cu);
r[1]=R32(r[10]+0xe04u);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[2]=R32(r[8]);
W32(r[13]+0xcu,r[1]);
W32(r[10]+0xe08u,r[1]);
{uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
r[4]=r[2];
if(!Z){goto L_83474;}
goto L_83498;
L_83468: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
L_83474: r[6]=R32(r[4]+0x88u);
r[0]=0xf0288u;
r[1]=R32(r[6]+0x28u);
r[14]=0x83484u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83468;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8398c;}
L_83498: r[4]=R32(r[13]+0x10u);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_834b4;}
goto L_834d8;
L_834a8: r[4]=R32(r[4]);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
L_834b4: r[6]=R32(r[4]+0x88u);
r[0]=0xf02a0u;
r[1]=R32(r[6]+0x28u);
r[14]=0x834c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_834a8;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83b0c;}
L_834d8: r[3]=R32(r[10]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if(Z){r[6]=0xf0288u;}
if(Z){goto L_834fc;}
r[11]=0xf02a0u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x0u;}
if(Z){r[6]=r[11];}
L_834fc: r[4]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83518;}
goto L_83544;
L_8350c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83544;}
L_83518: r[5]=R32(r[4]+0x88u);
r[0]=r[6];
r[1]=R32(r[5]+0x28u);
r[14]=0x83528u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8350c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x1cu,r[5]);}
if(Z){W32(r[13]+0x8u,r[5]);}
if(Z){goto L_83550;}
L_83544: r[12]=0x0u;
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x8u,r[12]);
L_83550: r[14]=R32(r[10]+0xe04u);
r[11]=R32(r[10]+0xe08u);
W32(r[13]+0x20u,r[14]);
{uint32_t x=r[11],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8368c;}
r[0]=R32(r[13]+0x20u);
r[12]=R32(r[13]+0x1cu);
r[3]=r[11]-r[0];
r[9]=R32(r[0]);
r[4]=R32(r[12]+0x28u);
r[5]=r[3]-0x4u;
r[0]=R32(r[9]+0x28u);
r[1]=r[4];
r[14]=0x83588u;h_strcmp(c);
r[6]=(r[5]>>2);
r[5]=r[6]&0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[2]=R32(r[13]+0x20u);
r[6]=r[2]+0x4u;
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8368c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8361c;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_835f8;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_835dc;}
r[14]=R32(r[2]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x835d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[6]=r[6]+0x4u;
L_835dc: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x835ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[6]=r[6]+0x4u;
L_835f8: r[1]=R32(r[6]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x83608u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[6]=r[6]+0x4u;
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8368c;}
L_8361c: r[2]=R32(r[6]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x8362cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[9]=R32(r[6]+0x4u);
r[1]=r[4];
r[5]=r[6]+0x4u;
r[0]=R32(r[9]+0x28u);
r[14]=0x83648u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[3]=R32(r[5]+0x4u);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x83660u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[12]=R32(r[6]+0xcu);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x83678u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83824;}
r[6]=r[6]+0x10u;
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8361c;}
L_8368c: r[4]=R32(r[13]+0x18u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_838fc;}
L_83698: r[4]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_836b4;}
goto L_836dc;
L_836a8: r[4]=R32(r[4]);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_836dc;}
L_836b4: r[5]=R32(r[4]+0x88u);
r[0]=0xf02ccu;
r[1]=R32(r[5]+0x28u);
r[14]=0x836c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_836a8;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_836e0;}
L_836dc: r[6]=0x0u;
L_836e0: r[12]=R32(r[13]+0x8u);
r[0]=0xf0288u;
r[4]=R32(r[6]);
r[1]=R32(r[12]+0x28u);
r[14]=0x836f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[0]=r[6];
r[14]=0x83708u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83728;}
goto L_83750;
L_8371c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83750;}
L_83728: r[5]=R32(r[4]+0x88u);
r[0]=0xf02d8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x83738u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8371c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_83754;}
L_83750: r[6]=0x0u;
L_83754: r[1]=R32(r[6]);
r[2]=R32(r[13]+0x8u);
r[0]=0xf0288u;
r[4]=R32(r[1]+0x14u);
r[1]=R32(r[2]+0x28u);
r[14]=0x8376cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(Z){goto L_83784;}
r[9]=0xf74b4u;
r[0]=R32(r[9]);
r[1]=R8(r[0]);
L_83784: r[0]=r[6];
{uint32_t t=r[4];r[14]=0x8378cu;calli(c,t);}
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_837ac;}
goto L_837d4;
L_837a0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_837d4;}
L_837ac: r[5]=R32(r[4]+0x88u);
r[0]=0xf02e4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x837bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_837a0;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_837d8;}
L_837d4: r[6]=0x0u;
L_837d8: r[3]=R32(r[13]+0x8u);
r[12]=R32(r[6]);
r[0]=0xf0288u;
r[1]=R32(r[3]+0x28u);
r[4]=R32(r[12]+0x14u);
r[14]=0x837f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(Z){goto L_83810;}
r[1]=0xf74b4u;
r[2]=R32(r[1]);
r[14]=R8(r[2]);
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
L_83810: r[0]=r[6];
{uint32_t t=r[4];r[14]=0x83818u;calli(c,t);}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_83824: r[2]=R32(r[13]+0x20u);
r[1]=r[11]-r[2];
r[8]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_83894;}
r[0]=0x0u;
L_8383c: r[9]=R32(r[2]+(r[0]<<2));
r[1]=0x0u;
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x34u,r[1]);
r[8]=R32(r[9]+0x30u);
r[12]=R32(r[13]+0x30u);
r[0]=r[0]+0x1u;
r[2]=R32(r[8]+0x28u);
r[14]=r[2]-0x1u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x2cu;}
if((N==V)){r[3]=r[13]+0x34u;}
W32(r[13]+0x2cu,r[14]);
r[2]=R32(r[10]+0xe04u);
r[6]=R32(r[3]);
r[3]=R32(r[10]+0xe08u);
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[9]+0x38u,r[12]);}
if((N!=V)){W32(r[9]+0x38u,r[6]);}
r[4]=r[3]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[4]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8383c;}
L_83894: r[8]=R32(r[13]+0x1cu);
r[0]=0x1u;
r[1]=r[0]-0x1u;
W32(r[13]+0x34u,r[0]);
r[2]=R32(r[8]+0x30u);
W32(r[13]+0x28u,r[1]);
r[4]=R32(r[10]+0xdf8u);
r[8]=R32(r[10]+0xd8cu);
r[14]=R32(r[2]+0x28u);
r[9]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[4]);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x24u;}
if((N==V)){r[3]=r[13]+0x34u;}
W32(r[13]+0x24u,r[12]);
r[4]=R32(r[13]+0x18u);
r[6]=R32(r[3]);
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[8]);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[9]+0x38u,r[3]);}
if((N!=V)){W32(r[9]+0x38u,r[6]);}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(!Z){goto L_83698;}
L_838fc: r[4]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83918;}
goto L_83ca8;
L_8390c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ca8;}
L_83918: r[6]=R32(r[4]+0x88u);
r[0]=0xf02b0u;
r[1]=R32(r[6]+0x28u);
r[14]=0x83928u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8390c;}
L_83930: r[11]=0xf74b4u;
r[8]=R32(r[10]+0xd8cu);
r[9]=R32(r[11]);
r[4]=R32(r[8]);
r[11]=R8(r[9]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[6]+0x34u,r[11]);
if(!Z){goto L_83960;}
goto L_83c90;
L_83954: r[4]=R32(r[4]);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83c90;}
L_83960: r[6]=R32(r[4]+0x88u);
r[0]=0xf02bcu;
r[1]=R32(r[6]+0x28u);
r[14]=0x83970u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83954;}
r[8]=R32(r[10]+0xd8cu);
W8(r[6]+0x34u,r[11]);
r[6]=R32(r[8]);
W32(r[13]+0x10u,r[6]);
goto L_83698;
L_8398c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[11]=R32(r[10]+0xe04u);
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[11],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ad8;}
r[3]=R32(r[13]+0xcu);
r[14]=R32(r[11]);
r[4]=R32(r[6]+0x28u);
r[9]=r[3]-r[11];
r[1]=r[9]-0x4u;
r[0]=(r[1]>>2);
r[2]=r[0]&0x3u;
W32(r[13],r[2]);
r[0]=R32(r[14]+0x28u);
r[1]=r[4];
r[14]=0x839d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[12]=R32(r[13]+0xcu);
r[5]=r[11]+0x4u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ad8;}
r[3]=R32(r[13]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83a64;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83a3c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83a20;}
r[14]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x83a14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[5]=r[5]+0x4u;
L_83a20: r[11]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[11]+0x28u);
r[14]=0x83a30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[5]=r[5]+0x4u;
L_83a3c: r[2]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x83a4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[0]=R32(r[13]+0xcu);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ad8;}
L_83a64: r[11]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[11]+0x28u);
r[14]=0x83a74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[1]=R32(r[5]+0x4u);
r[11]=r[5]+0x4u;
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x83a90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[9]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x83aa8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x83ac0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[12]=R32(r[13]+0xcu);
r[5]=r[5]+0x10u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83a64;}
L_83ad8: r[11]=R32(r[10]+0xe0cu);
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83498;}
r[12]=R32(r[10]+0xe08u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1],r[6]);}
r[8]=r[12]+0x4u;
W32(r[10]+0xe08u,r[8]);
r[8]=R32(r[10]+0xd8cu);
r[6]=R32(r[8]);
W32(r[13]+0x10u,r[6]);
goto L_83498;
L_83b0c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[2]=R32(r[10]+0xe08u);
r[11]=R32(r[10]+0xe04u);
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[2],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83c5c;}
r[3]=R32(r[13]+0x14u);
r[14]=R32(r[11]);
r[4]=R32(r[6]+0x28u);
r[9]=r[3]-r[11];
r[1]=r[9]-0x4u;
r[2]=(r[1]>>2);
r[0]=r[2]&0x3u;
W32(r[13]+0x4u,r[0]);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x83b54u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[12]=R32(r[13]+0x14u);
r[5]=r[11]+0x4u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83c5c;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83be8;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83bc0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ba4;}
r[14]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x83b98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[5]=r[5]+0x4u;
L_83ba4: r[11]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[11]+0x28u);
r[14]=0x83bb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[5]=r[5]+0x4u;
L_83bc0: r[2]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x83bd0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[0]=R32(r[13]+0x14u);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83c5c;}
L_83be8: r[1]=R32(r[5]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x83bf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[1]=R32(r[5]+0x4u);
r[11]=r[5]+0x4u;
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x83c14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[9]=R32(r[11]+0x4u);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x83c2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x83c44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[12]=R32(r[13]+0x14u);
r[5]=r[5]+0x10u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83be8;}
L_83c5c: r[4]=R32(r[10]+0xe0cu);
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_834d8;}
r[8]=R32(r[10]+0xd8cu);
r[0]=R32(r[10]+0xe08u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[6]);}
r[4]=R32(r[8]);
r[3]=r[0]+0x4u;
W32(r[10]+0xe08u,r[3]);
W32(r[13]+0x10u,r[4]);
goto L_834d8;
L_83c90: r[8]=R32(r[10]+0xd8cu);
r[6]=0x0u;
W8(r[6]+0x34u,r[11]);
r[6]=R32(r[8]);
W32(r[13]+0x10u,r[6]);
goto L_83698;
L_83ca8: r[6]=0x0u;
goto L_83930;
}
void f_83cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_83cd8;
L_83cd8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x144u;
r[12]=0xf749cu;
r[1]=0x84ab0u;
W32(r[13]+0x18u,r[2]);
r[2]=0xf6858u;
r[9]=R32(r[12]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[13]+0xfcu;
W32(r[13]+0x120u,r[1]);
W32(r[13]+0x114u,r[9]);
W32(r[13]+0x118u,r[2]);
W32(r[13]+0x11cu,r[7]);
W32(r[13]+0x124u,r[13]);
r[14]=0x83d20u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x1cu);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xe04u);
r[3]=R32(r[3]+0xe08u);
W32(r[13]+0x38u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf4u,r[3]);
if(Z){goto L_845a4;}
r[2]=R32(r[13]+0x18u);
r[12]=r[3]-r[1];
r[9]=r[12]-0x4u;
r[12]=R32(r[1]);
r[14]=R32(r[2]+0x28u);
r[3]=(r[9]>>2);
r[0]=r[3]&0x3u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xf0u,r[14]);
r[0]=R32(r[12]+0x28u);
r[1]=r[14];
r[14]=0x83d70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[3]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0xf4u);
r[1]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[1]);
if(Z){goto L_83ec4;}
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83e30;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83dfc;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83dd4;}
r[12]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0xf0u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x83dc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[2]=R32(r[13]+0xf8u);
r[0]=r[2]+0x4u;
W32(r[13]+0xf8u,r[0]);
L_83dd4: r[14]=R32(r[13]+0xf8u);
r[1]=R32(r[14]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xf0u);
r[14]=0x83de8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[9]=R32(r[13]+0xf8u);
r[3]=r[9]+0x4u;
W32(r[13]+0xf8u,r[3]);
L_83dfc: r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[12]=R32(r[0]);
r[0]=R32(r[12]+0x28u);
r[14]=0x83e10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[14]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf4u);
r[2]=r[14]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[2]);
if(Z){goto L_83ec4;}
L_83e30: r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xf0u);
r[14]=0x83e44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[9]=R32(r[13]+0xf8u);
r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[3]=R32(r[9]+0x4u);
r[12]=r[0]+0x4u;
W32(r[13]+0x4u,r[12]);
r[0]=R32(r[3]+0x28u);
r[14]=0x83e6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0xf0u);
r[0]=R32(r[2]+0x28u);
r[14]=0x83e88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[3]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[14]=R32(r[3]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x83ea4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[0]=R32(r[13]+0xf8u);
r[12]=R32(r[13]+0xf4u);
r[9]=r[0]+0x10u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[9]);
if(!Z){goto L_83e30;}
L_83ec4: r[0]=0xf0288u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x83ed0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84248;}
L_83ed8: r[14]=R32(r[13]+0x1cu);
r[2]=r[14]+0x2000u;
r[3]=R32(r[2]+0xd8cu);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x3cu,r[3]);
r[9]=R32(r[3]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[9]);
if(!Z){goto L_83f18;}
goto L_83f4c;
L_83f00: r[14]=R32(r[13]+0xc8u);
r[3]=R32(r[13]+0x3cu);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[2]);
if(Z){goto L_83f4c;}
L_83f18: r[0]=R32(r[13]+0xc8u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02ccu;
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x83f30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83f00;}
r[9]=R32(r[13]+0xc8u);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(Z){goto L_83f50;}
L_83f4c: r[0]=0x0u;
L_83f50: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x0u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x83f68u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[0]);
if(!Z){goto L_83fa4;}
goto L_83fd8;
L_83f8c: r[14]=R32(r[13]+0xccu);
r[2]=R32(r[13]+0x44u);
r[3]=R32(r[14]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[3]);
if(Z){goto L_83fd8;}
L_83fa4: r[0]=R32(r[13]+0xccu);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02d8u;
W32(r[13]+0x48u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x83fbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83f8c;}
r[9]=R32(r[13]+0xccu);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x48u);}
if(Z){goto L_83fdc;}
L_83fd8: r[0]=0x0u;
L_83fdc: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x83ff4u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[0]=R32(r[1]+0xd8cu);
W32(r[13]+0x4cu,r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[12]);
if(!Z){goto L_84030;}
goto L_84064;
L_84018: r[14]=R32(r[13]+0xd0u);
r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[3]);
if(Z){goto L_84064;}
L_84030: r[0]=R32(r[13]+0xd0u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02e4u;
W32(r[13]+0x50u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x84048u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84018;}
r[9]=R32(r[13]+0xd0u);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x50u);}
if(Z){goto L_84068;}
L_84064: r[0]=0x0u;
L_84068: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x84080u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x54u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[0]);
if(!Z){goto L_840bc;}
goto L_84500;
L_840a4: r[2]=R32(r[13]+0xd4u);
r[1]=R32(r[13]+0x54u);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[9]);
if(Z){goto L_84500;}
L_840bc: r[0]=R32(r[13]+0xd4u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02b0u;
W32(r[13]+0x58u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x840d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_840a4;}
r[2]=R32(r[13]+0x58u);
L_840e0: r[0]=R32(r[13]+0x1cu);
r[1]=0x0u;
W8(r[2]+0x34u,r[1]);
r[12]=r[0]+0x2000u;
r[3]=R32(r[12]+0xd8cu);
W32(r[13]+0x5cu,r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[14]);
if(!Z){goto L_84124;}
goto L_844f8;
L_8410c: r[12]=R32(r[13]+0xd8u);
r[14]=R32(r[13]+0x5cu);
r[3]=R32(r[12]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[3]);
if(Z){goto L_844f8;}
L_84124: r[2]=R32(r[13]+0xd8u);
r[0]=0xf02bcu;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x60u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x8413cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8410c;}
r[2]=R32(r[13]+0x60u);
L_84148: r[0]=0x0u;
W8(r[2]+0x34u,r[0]);
L_84150: r[0]=r[13]+0xfcu;
r[14]=0x84158u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8416c: r[2]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0xf4u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_841e4;}
L_84184: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x1cu);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x138u;}
if((N==V)){r[3]=r[13]+0x140u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x138u,r[1]);
r[2]=R32(r[9]+0xe04u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe08u);
r[3]=R32(r[13]+0x13cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_84184;}
L_841e4: r[0]=R32(r[13]+0x18u);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0x134u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0x140u,r[1]);
r[12]=R32(r[13]+0x18u);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x130u;}
if((N==V)){r[3]=r[13]+0x140u;}
W32(r[13]+0x130u,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x134u);
W32(r[13]+0xf0u,r[0]);
r[0]=0xf0288u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
r[1]=R32(r[13]+0xf0u);
r[14]=0x84240u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ed8;}
L_84248: r[0]=0xf02a0u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x84254u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84518;}
r[12]=R32(r[13]+0x1cu);
r[14]=0x1u;
r[3]=r[12]+0x2000u;
r[2]=R32(r[3]+0xd8cu);
W32(r[3]+0xdf8u,r[14]);
W32(r[13]+0x64u,r[2]);
r[1]=R32(r[2]);
r[9]=R32(r[13]+0x64u);
W32(r[13]+0xdcu,r[1]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_842a4;}
goto L_842d8;
L_8428c: r[12]=R32(r[13]+0xdcu);
r[14]=R32(r[13]+0x64u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xdcu,r[3]);
if(Z){goto L_842d8;}
L_842a4: r[0]=R32(r[13]+0xdcu);
r[1]=R32(r[0]+0x88u);
r[0]=0xf02ccu;
W32(r[13]+0x68u,r[1]);
r[1]=R32(r[1]+0x28u);
r[14]=0x842bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8428c;}
r[2]=R32(r[13]+0xdcu);
r[9]=R32(r[2]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x68u);}
if(Z){goto L_842dc;}
L_842d8: r[0]=0x0u;
L_842dc: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x100u,r[14]);
{uint32_t t=r[12];r[14]=0x842f4u;calli(c,t);}
r[2]=R32(r[13]+0x1cu);
r[9]=r[2]+0x2000u;
r[1]=R32(r[9]+0xd8cu);
W32(r[13]+0x6cu,r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe0u,r[0]);
if(!Z){goto L_84330;}
goto L_84364;
L_84318: r[3]=R32(r[13]+0xe0u);
r[12]=R32(r[13]+0x6cu);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe0u,r[14]);
if(Z){goto L_84364;}
L_84330: r[1]=R32(r[13]+0xe0u);
r[0]=0xf02d8u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x70u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x84348u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84318;}
r[0]=R32(r[13]+0xe0u);
r[2]=R32(r[0]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x70u);}
if(Z){goto L_84368;}
L_84364: r[0]=0x0u;
L_84368: r[2]=0xf74b4u;
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[2]);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x100u,r[14]);
r[9]=R8(r[1]);
W32(r[13]+0x20u,r[9]);
r[1]=R32(r[13]+0x20u);
{uint32_t t=r[12];r[14]=0x84390u;calli(c,t);}
r[0]=R32(r[13]+0x1cu);
r[2]=r[0]+0x2000u;
r[1]=R32(r[2]+0xd8cu);
W32(r[13]+0x74u,r[1]);
r[9]=R32(r[1]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe4u,r[9]);
if(!Z){goto L_843cc;}
goto L_84400;
L_843b4: r[1]=R32(r[13]+0xe4u);
r[2]=R32(r[13]+0x74u);
r[9]=R32(r[1]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe4u,r[9]);
if(Z){goto L_84400;}
L_843cc: r[0]=R32(r[13]+0xe4u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02e4u;
W32(r[13]+0x78u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x843e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_843b4;}
r[3]=R32(r[13]+0xe4u);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x78u);}
if(Z){goto L_84404;}
L_84400: r[0]=0x0u;
L_84404: r[12]=R32(r[0]);
r[2]=R32(r[13]+0x20u);
r[1]=~0x0u;
r[9]=R32(r[12]+0x14u);
W32(r[13]+0x100u,r[1]);
r[1]=r[2]^0x1u;
{uint32_t t=r[9];r[14]=0x84420u;calli(c,t);}
r[3]=R32(r[13]+0x1cu);
r[14]=r[3]+0x2000u;
r[0]=R32(r[14]+0xd8cu);
W32(r[13]+0x7cu,r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[12]);
if(!Z){goto L_8445c;}
goto L_84510;
L_84444: r[2]=R32(r[13]+0xe8u);
r[9]=R32(r[13]+0x7cu);
r[3]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[3]);
if(Z){goto L_84510;}
L_8445c: r[0]=R32(r[13]+0xe8u);
r[14]=R32(r[0]+0x88u);
r[0]=0xf02b0u;
W32(r[13]+0x80u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x84474u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84444;}
r[3]=R32(r[13]+0x80u);
L_84480: r[9]=R32(r[13]+0x20u);
W8(r[3]+0x34u,r[9]);
r[3]=R32(r[13]+0x1cu);
r[0]=r[3]+0x2000u;
r[14]=R32(r[0]+0xd8cu);
W32(r[13]+0x84u,r[14]);
r[1]=R32(r[14]);
r[12]=R32(r[13]+0x84u);
W32(r[13]+0xecu,r[1]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_844c8;}
goto L_84508;
L_844b0: r[0]=R32(r[13]+0xecu);
r[14]=R32(r[13]+0x84u);
r[12]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xecu,r[12]);
if(Z){goto L_84508;}
L_844c8: r[1]=R32(r[13]+0xecu);
r[0]=0xf02bcu;
r[2]=R32(r[1]+0x88u);
W32(r[13]+0x88u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x844e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_844b0;}
r[3]=R32(r[13]+0x88u);
L_844ec: r[9]=R32(r[13]+0x20u);
W8(r[3]+0x34u,r[9]);
goto L_84150;
L_844f8: r[2]=0x0u;
goto L_84148;
L_84500: r[2]=0x0u;
goto L_840e0;
L_84508: r[3]=0x0u;
goto L_844ec;
L_84510: r[3]=0x0u;
goto L_84480;
L_84518: r[0]=0xf02b0u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x84524u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_846d4;}
r[2]=R32(r[13]+0x1cu);
r[3]=r[2]+0x2000u;
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[3]+0xdf8u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_845b4;}
r[2]=~0x0u;
W32(r[13]+0x100u,r[2]);
r[14]=0x84550u;f_9df3c(c);
r[1]=0xf7504u;
r[3]=R32(r[13]+0x14u);
r[9]=0x7u;
r[2]=r[0];
r[0]=R32(r[1]);
r[1]=R32(r[3]+0xdf8u);
r[12]=R32(r[0]+0x34u);
r[14]=R32(r[12]);
W32(r[13]+0xa0u,r[12]);
W32(r[0]+0x34u,r[14]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0xa0u);
r[14]=0x84584u;f_88b5c(c);
r[9]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0xa0u);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x100u,r[3]);
r[14]=0x845a0u;f_b0eb8(c);
goto L_84150;
L_845a4: r[3]=R32(r[13]+0x18u);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0xf0u,r[14]);
goto L_83ec4;
L_845b4: r[14]=0xf74b4u;
r[12]=R32(r[14]);
r[2]=R8(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_847dc;}
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[14]=0x845d4u;f_b0258(c);
r[12]=~0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x24u,r[0]);}
W32(r[13]+0x100u,r[12]);
if((Z||N!=V)){W32(r[13]+0x24u,r[3]);}
r[14]=0x845fcu;f_b0258(c);
r[3]=0x125u;
r[9]=0xf7504u;
r[14]=0x0u;
r[1]=R32(r[9]);
r[9]=0xau;
r[12]=R32(r[1]+0x34u);
W32(r[12]+0x10u,r[14]);
W8(r[12]+0x14u,r[14]);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x28u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x28u,r[3]);}
r[0]=R32(r[12]);
W32(r[13]+0x8cu,r[12]);
r[3]=r[2]+0x3cu;
W32(r[1]+0x34u,r[0]);
r[0]=R32(r[13]+0x8cu);
W32(r[13]+0x94u,r[12]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x100u,r[9]);
r[0]=r[0]+0x1cu;
r[14]=0x84668u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x8cu);
r[9]=0xf02f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x8cu);
r[12]=r[3]+0x2000u;
r[3]=0x7u;
r[1]=r[2]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[2]+0x48u;
r[9]=r[3]+0x4u;
W32(r[0],r[1]);
W32(r[12]+0xdfcu,r[3]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x100u,r[9]);
r[2]=R32(r[13]+0x28u);
r[3]=r[9]-0xbu;
r[14]=0x846b4u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x8cu);
r[2]=R32(r[13]+0x1cu);
r[0]=R32(r[12]);
W32(r[13]+0x100u,r[14]);
r[14]=0x846d0u;f_b0eb8(c);
goto L_84150;
L_846d4: r[0]=0xf02bcu;
r[1]=R32(r[13]+0xf0u);
r[14]=0x846e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84824;}
r[0]=R32(r[13]+0x1cu);
r[12]=r[0]+0x2000u;
W32(r[13]+0x10u,r[12]);
r[1]=R32(r[12]+0xdf8u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84948;}
r[0]=0xf74b4u;
r[12]=R32(r[0]);
r[9]=R8(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[9]);
if(Z){goto L_84848;}
r[2]=~0x0u;
W32(r[13]+0x100u,r[2]);
r[14]=0x84724u;f_61f28(c);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[2];}
if(!Z){r[3]=R32(r[0]+0x20u);}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[1]=0x4u;}
if(!Z){W32(r[13]+0x34u,r[1]);}
if(!Z){goto L_84770;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x20u);}
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[14]=0x2u;}
if(!Z){r[14]=0x3u;}
W32(r[13]+0x34u,r[14]);
L_84770: r[0]=~0x0u;
W32(r[13]+0x100u,r[0]);
r[14]=0x8477cu;f_9df3c(c);
r[12]=0xf7504u;
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[12]);
r[3]=r[1]+0x2000u;
r[12]=0x2u;
r[3]=R32(r[3]+0xdf8u);
r[14]=R32(r[9]+0x34u);
r[1]=0x1u;
r[2]=R32(r[14]);
W32(r[13]+0xb8u,r[14]);
W32(r[9]+0x34u,r[2]);
W32(r[13]+0x100u,r[12]);
r[2]=R32(r[13]+0x34u);
W32(r[13],r[0]);
r[0]=R32(r[13]+0xb8u);
r[14]=0x847bcu;f_89ebc(c);
r[3]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[2]=0x0u;
r[0]=R32(r[3]);
r[1]=R32(r[13]+0xb8u);
r[14]=0x847d8u;f_b0eb8(c);
goto L_84150;
L_847dc: r[14]=0xf7504u;
r[9]=0x8u;
r[12]=R32(r[14]);
r[3]=R32(r[12]+0x34u);
r[0]=R32(r[3]);
W32(r[13]+0x9cu,r[3]);
W32(r[12]+0x34u,r[0]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0x9cu);
r[14]=0x84804u;f_9a2b0(c);
r[2]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[1]=R32(r[13]+0x9cu);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x84820u;f_b0eb8(c);
goto L_84150;
L_84824: r[1]=R32(r[13]+0xf0u);
r[0]=0xef718u;
r[14]=0x84830u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x1cu);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_84150;
L_84848: r[3]=~0x0u;
W32(r[13]+0x100u,r[3]);
r[14]=0x84854u;f_9df3c(c);
r[9]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[14]=R32(r[9]+0xdf8u);
W32(r[13]+0xbcu,r[0]);
r[0]=0xf7504u;
r[12]=R32(r[0]);
r[0]=0xf8e94u;
r[3]=R32(r[12]+0x34u);
r[2]=R32(r[3]);
W32(r[13]+0xc4u,r[3]);
r[9]=R32(r[13]+0xc4u);
W32(r[12]+0x34u,r[2]);
r[12]=r[0]+0x3cu;
r[2]=0x1u;
W32(r[9],r[0]);
W32(r[3]+0x10u,r[1]);
W8(r[3]+0x14u,r[1]);
W32(r[9]+0xcu,r[12]);
W32(r[13]+0xc0u,r[14]);
W32(r[13]+0x100u,r[2]);
r[0]=r[9]+0x1cu;
r[14]=0x848acu;f_bc8ac(c);
r[9]=R32(r[13]+0xc4u);
r[0]=0xf754cu;
r[3]=0xf0300u;
r[14]=r[9]+0x2000u;
r[9]=R32(r[13]+0xc4u);
r[1]=R32(r[0]);
W32(r[14]+0xdf4u,r[3]);
r[3]=r[9]+0x2dc0u;
r[0]=r[3]+0x38u;
r[12]=r[1]+0x8u;
W32(r[9],r[12]);
r[12]=r[0]+0xcu;
W32(r[14]+0xe0cu,r[12]);
r[12]=R32(r[13]+0xbcu);
r[2]=r[1]+0x50u;
r[3]=R32(r[13]+0xc4u);
r[1]=R32(r[13]+0xc0u);
W32(r[9]+0xcu,r[2]);
r[9]=R32(r[13]+0xcu);
r[2]=0x1u;
W32(r[14]+0xe04u,r[0]);
W32(r[14]+0xe08u,r[0]);
W32(r[14]+0xe10u,r[2]);
W32(r[14]+0xe20u,r[1]);
r[0]=r[3]+0x2e00u;
r[1]=0xf7504u;
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[14]+0xe14u,r[9]);
W32(r[14]+0xe18u,r[9]);
W32(r[14]+0xe1cu,r[9]);
r[9]=r[0]+0x20u;
r[14]=~0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[1]);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0xc4u);
W32(r[13]+0x100u,r[14]);
r[14]=0x84944u;f_b0eb8(c);
goto L_84150;
L_84948: r[9]=0xf74b4u;
r[2]=R32(r[9]);
r[14]=R8(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84a64;}
r[12]=~0x0u;
W32(r[13]+0x100u,r[12]);
r[14]=0x84968u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x2cu,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x2cu,r[3]);}
W32(r[13]+0x100u,r[0]);
r[14]=0x84990u;f_b0258(c);
r[3]=0x125u;
r[1]=0xf7504u;
r[12]=R32(r[1]);
r[1]=0x5u;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x0u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x30u,r[0]);}
r[0]=0xf8e94u;
if((Z||N!=V)){W32(r[13]+0x30u,r[3]);}
r[2]=R32(r[9]);
r[3]=r[0]+0x3cu;
W32(r[9],r[0]);
W32(r[12]+0x34u,r[2]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0xa4u,r[9]);
W32(r[13]+0xacu,r[9]);
W32(r[13]+0x100u,r[1]);
r[0]=r[9]+0x1cu;
r[14]=0x849f8u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0xa4u);
r[3]=0xf02f4u;
r[9]=R32(r[0]);
r[0]=R32(r[13]+0xa4u);
r[1]=r[2]+0x2000u;
r[2]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[12]=r[9]+0x8u;
r[3]=r[2]-0x1u;
r[14]=r[9]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x2cu);
W32(r[13]+0x100u,r[3]);
r[2]=R32(r[13]+0x30u);
r[3]=r[3]-0x6u;
r[14]=0x84a44u;f_8231c(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=R32(r[13]+0x1cu);
W32(r[13]+0x100u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xa4u);
r[14]=0x84a60u;f_b0eb8(c);
goto L_84150;
L_84a64: r[2]=0xf7504u;
r[9]=0x3u;
r[0]=R32(r[2]);
r[2]=r[1];
r[12]=R32(r[0]+0x34u);
r[3]=R32(r[12]);
W32(r[13]+0xb4u,r[12]);
W32(r[0]+0x34u,r[3]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0xb4u);
r[14]=0x84a90u;f_9a2b0(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=0x0u;
W32(r[13]+0x100u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xb4u);
r[14]=0x84aacu;f_b0eb8(c);
goto L_84150;
}
void f_83cd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x144u;
r[12]=0xf749cu;
r[1]=0x84ab0u;
W32(r[13]+0x18u,r[2]);
r[2]=0xf6858u;
r[9]=R32(r[12]);
W32(r[13]+0x1cu,r[0]);
r[0]=r[13]+0xfcu;
W32(r[13]+0x120u,r[1]);
W32(r[13]+0x114u,r[9]);
W32(r[13]+0x118u,r[2]);
W32(r[13]+0x11cu,r[7]);
W32(r[13]+0x124u,r[13]);
r[14]=0x83d20u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x1cu);
r[3]=r[0]+0x2000u;
r[1]=R32(r[3]+0xe04u);
r[3]=R32(r[3]+0xe08u);
W32(r[13]+0x38u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf4u,r[3]);
if(Z){goto L_845a4;}
r[2]=R32(r[13]+0x18u);
r[12]=r[3]-r[1];
r[9]=r[12]-0x4u;
r[12]=R32(r[1]);
r[14]=R32(r[2]+0x28u);
r[3]=(r[9]>>2);
r[0]=r[3]&0x3u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xf0u,r[14]);
r[0]=R32(r[12]+0x28u);
r[1]=r[14];
r[14]=0x83d70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[3]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0xf4u);
r[1]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[1]);
if(Z){goto L_83ec4;}
r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83e30;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83dfc;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83dd4;}
r[12]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0xf0u);
r[9]=R32(r[12]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x83dc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[2]=R32(r[13]+0xf8u);
r[0]=r[2]+0x4u;
W32(r[13]+0xf8u,r[0]);
L_83dd4: r[14]=R32(r[13]+0xf8u);
r[1]=R32(r[14]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xf0u);
r[14]=0x83de8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[9]=R32(r[13]+0xf8u);
r[3]=r[9]+0x4u;
W32(r[13]+0xf8u,r[3]);
L_83dfc: r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[12]=R32(r[0]);
r[0]=R32(r[12]+0x28u);
r[14]=0x83e10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[14]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf4u);
r[2]=r[14]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[2]);
if(Z){goto L_83ec4;}
L_83e30: r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0xf0u);
r[14]=0x83e44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[9]=R32(r[13]+0xf8u);
r[0]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[3]=R32(r[9]+0x4u);
r[12]=r[0]+0x4u;
W32(r[13]+0x4u,r[12]);
r[0]=R32(r[3]+0x28u);
r[14]=0x83e6cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0xf0u);
r[0]=R32(r[2]+0x28u);
r[14]=0x83e88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[3]=R32(r[13]+0xf8u);
r[1]=R32(r[13]+0xf0u);
r[14]=R32(r[3]+0xcu);
r[0]=R32(r[14]+0x28u);
r[14]=0x83ea4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8416c;}
r[0]=R32(r[13]+0xf8u);
r[12]=R32(r[13]+0xf4u);
r[9]=r[0]+0x10u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[9]);
if(!Z){goto L_83e30;}
L_83ec4: r[0]=0xf0288u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x83ed0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84248;}
L_83ed8: r[14]=R32(r[13]+0x1cu);
r[2]=r[14]+0x2000u;
r[3]=R32(r[2]+0xd8cu);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x3cu,r[3]);
r[9]=R32(r[3]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[9]);
if(!Z){goto L_83f18;}
goto L_83f4c;
L_83f00: r[14]=R32(r[13]+0xc8u);
r[3]=R32(r[13]+0x3cu);
r[2]=R32(r[14]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[2]);
if(Z){goto L_83f4c;}
L_83f18: r[0]=R32(r[13]+0xc8u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02ccu;
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x83f30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83f00;}
r[9]=R32(r[13]+0xc8u);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(Z){goto L_83f50;}
L_83f4c: r[0]=0x0u;
L_83f50: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x0u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x83f68u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[0]);
if(!Z){goto L_83fa4;}
goto L_83fd8;
L_83f8c: r[14]=R32(r[13]+0xccu);
r[2]=R32(r[13]+0x44u);
r[3]=R32(r[14]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[3]);
if(Z){goto L_83fd8;}
L_83fa4: r[0]=R32(r[13]+0xccu);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02d8u;
W32(r[13]+0x48u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x83fbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_83f8c;}
r[9]=R32(r[13]+0xccu);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x48u);}
if(Z){goto L_83fdc;}
L_83fd8: r[0]=0x0u;
L_83fdc: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x83ff4u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[0]=R32(r[1]+0xd8cu);
W32(r[13]+0x4cu,r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[12]);
if(!Z){goto L_84030;}
goto L_84064;
L_84018: r[14]=R32(r[13]+0xd0u);
r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[3]);
if(Z){goto L_84064;}
L_84030: r[0]=R32(r[13]+0xd0u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02e4u;
W32(r[13]+0x50u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x84048u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84018;}
r[9]=R32(r[13]+0xd0u);
r[1]=R32(r[9]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x50u);}
if(Z){goto L_84068;}
L_84064: r[0]=0x0u;
L_84068: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x100u,r[3]);
{uint32_t t=r[2];r[14]=0x84080u;calli(c,t);}
r[9]=R32(r[13]+0x1cu);
r[1]=r[9]+0x2000u;
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x54u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[0]);
if(!Z){goto L_840bc;}
goto L_84500;
L_840a4: r[2]=R32(r[13]+0xd4u);
r[1]=R32(r[13]+0x54u);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[9]);
if(Z){goto L_84500;}
L_840bc: r[0]=R32(r[13]+0xd4u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02b0u;
W32(r[13]+0x58u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x840d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_840a4;}
r[2]=R32(r[13]+0x58u);
L_840e0: r[0]=R32(r[13]+0x1cu);
r[1]=0x0u;
W8(r[2]+0x34u,r[1]);
r[12]=r[0]+0x2000u;
r[3]=R32(r[12]+0xd8cu);
W32(r[13]+0x5cu,r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[14]);
if(!Z){goto L_84124;}
goto L_844f8;
L_8410c: r[12]=R32(r[13]+0xd8u);
r[14]=R32(r[13]+0x5cu);
r[3]=R32(r[12]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[3]);
if(Z){goto L_844f8;}
L_84124: r[2]=R32(r[13]+0xd8u);
r[0]=0xf02bcu;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x60u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x8413cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8410c;}
r[2]=R32(r[13]+0x60u);
L_84148: r[0]=0x0u;
W8(r[2]+0x34u,r[0]);
L_84150: r[0]=r[13]+0xfcu;
r[14]=0x84158u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8416c: r[2]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0xf4u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_841e4;}
L_84184: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0x13cu,r[14]);
W32(r[13]+0x140u,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x1cu);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x138u;}
if((N==V)){r[3]=r[13]+0x140u;}
r[9]=r[2]+0x2000u;
W32(r[13]+0x138u,r[1]);
r[2]=R32(r[9]+0xe04u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe08u);
r[3]=R32(r[13]+0x13cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_84184;}
L_841e4: r[0]=R32(r[13]+0x18u);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0x134u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0x140u,r[1]);
r[12]=R32(r[13]+0x18u);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x130u;}
if((N==V)){r[3]=r[13]+0x140u;}
W32(r[13]+0x130u,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0x134u);
W32(r[13]+0xf0u,r[0]);
r[0]=0xf0288u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
r[1]=R32(r[13]+0xf0u);
r[14]=0x84240u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_83ed8;}
L_84248: r[0]=0xf02a0u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x84254u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84518;}
r[12]=R32(r[13]+0x1cu);
r[14]=0x1u;
r[3]=r[12]+0x2000u;
r[2]=R32(r[3]+0xd8cu);
W32(r[3]+0xdf8u,r[14]);
W32(r[13]+0x64u,r[2]);
r[1]=R32(r[2]);
r[9]=R32(r[13]+0x64u);
W32(r[13]+0xdcu,r[1]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_842a4;}
goto L_842d8;
L_8428c: r[12]=R32(r[13]+0xdcu);
r[14]=R32(r[13]+0x64u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xdcu,r[3]);
if(Z){goto L_842d8;}
L_842a4: r[0]=R32(r[13]+0xdcu);
r[1]=R32(r[0]+0x88u);
r[0]=0xf02ccu;
W32(r[13]+0x68u,r[1]);
r[1]=R32(r[1]+0x28u);
r[14]=0x842bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8428c;}
r[2]=R32(r[13]+0xdcu);
r[9]=R32(r[2]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x68u);}
if(Z){goto L_842dc;}
L_842d8: r[0]=0x0u;
L_842dc: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x100u,r[14]);
{uint32_t t=r[12];r[14]=0x842f4u;calli(c,t);}
r[2]=R32(r[13]+0x1cu);
r[9]=r[2]+0x2000u;
r[1]=R32(r[9]+0xd8cu);
W32(r[13]+0x6cu,r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe0u,r[0]);
if(!Z){goto L_84330;}
goto L_84364;
L_84318: r[3]=R32(r[13]+0xe0u);
r[12]=R32(r[13]+0x6cu);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe0u,r[14]);
if(Z){goto L_84364;}
L_84330: r[1]=R32(r[13]+0xe0u);
r[0]=0xf02d8u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x70u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x84348u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84318;}
r[0]=R32(r[13]+0xe0u);
r[2]=R32(r[0]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x70u);}
if(Z){goto L_84368;}
L_84364: r[0]=0x0u;
L_84368: r[2]=0xf74b4u;
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[2]);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x100u,r[14]);
r[9]=R8(r[1]);
W32(r[13]+0x20u,r[9]);
r[1]=R32(r[13]+0x20u);
{uint32_t t=r[12];r[14]=0x84390u;calli(c,t);}
r[0]=R32(r[13]+0x1cu);
r[2]=r[0]+0x2000u;
r[1]=R32(r[2]+0xd8cu);
W32(r[13]+0x74u,r[1]);
r[9]=R32(r[1]);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe4u,r[9]);
if(!Z){goto L_843cc;}
goto L_84400;
L_843b4: r[1]=R32(r[13]+0xe4u);
r[2]=R32(r[13]+0x74u);
r[9]=R32(r[1]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe4u,r[9]);
if(Z){goto L_84400;}
L_843cc: r[0]=R32(r[13]+0xe4u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf02e4u;
W32(r[13]+0x78u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x843e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_843b4;}
r[3]=R32(r[13]+0xe4u);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x78u);}
if(Z){goto L_84404;}
L_84400: r[0]=0x0u;
L_84404: r[12]=R32(r[0]);
r[2]=R32(r[13]+0x20u);
r[1]=~0x0u;
r[9]=R32(r[12]+0x14u);
W32(r[13]+0x100u,r[1]);
r[1]=r[2]^0x1u;
{uint32_t t=r[9];r[14]=0x84420u;calli(c,t);}
r[3]=R32(r[13]+0x1cu);
r[14]=r[3]+0x2000u;
r[0]=R32(r[14]+0xd8cu);
W32(r[13]+0x7cu,r[0]);
r[12]=R32(r[0]);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[12]);
if(!Z){goto L_8445c;}
goto L_84510;
L_84444: r[2]=R32(r[13]+0xe8u);
r[9]=R32(r[13]+0x7cu);
r[3]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[3]);
if(Z){goto L_84510;}
L_8445c: r[0]=R32(r[13]+0xe8u);
r[14]=R32(r[0]+0x88u);
r[0]=0xf02b0u;
W32(r[13]+0x80u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x84474u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84444;}
r[3]=R32(r[13]+0x80u);
L_84480: r[9]=R32(r[13]+0x20u);
W8(r[3]+0x34u,r[9]);
r[3]=R32(r[13]+0x1cu);
r[0]=r[3]+0x2000u;
r[14]=R32(r[0]+0xd8cu);
W32(r[13]+0x84u,r[14]);
r[1]=R32(r[14]);
r[12]=R32(r[13]+0x84u);
W32(r[13]+0xecu,r[1]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_844c8;}
goto L_84508;
L_844b0: r[0]=R32(r[13]+0xecu);
r[14]=R32(r[13]+0x84u);
r[12]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xecu,r[12]);
if(Z){goto L_84508;}
L_844c8: r[1]=R32(r[13]+0xecu);
r[0]=0xf02bcu;
r[2]=R32(r[1]+0x88u);
W32(r[13]+0x88u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x844e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_844b0;}
r[3]=R32(r[13]+0x88u);
L_844ec: r[9]=R32(r[13]+0x20u);
W8(r[3]+0x34u,r[9]);
goto L_84150;
L_844f8: r[2]=0x0u;
goto L_84148;
L_84500: r[2]=0x0u;
goto L_840e0;
L_84508: r[3]=0x0u;
goto L_844ec;
L_84510: r[3]=0x0u;
goto L_84480;
L_84518: r[0]=0xf02b0u;
r[1]=R32(r[13]+0xf0u);
r[14]=0x84524u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_846d4;}
r[2]=R32(r[13]+0x1cu);
r[3]=r[2]+0x2000u;
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[3]+0xdf8u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_845b4;}
r[2]=~0x0u;
W32(r[13]+0x100u,r[2]);
r[14]=0x84550u;f_9df3c(c);
r[1]=0xf7504u;
r[3]=R32(r[13]+0x14u);
r[9]=0x7u;
r[2]=r[0];
r[0]=R32(r[1]);
r[1]=R32(r[3]+0xdf8u);
r[12]=R32(r[0]+0x34u);
r[14]=R32(r[12]);
W32(r[13]+0xa0u,r[12]);
W32(r[0]+0x34u,r[14]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0xa0u);
r[14]=0x84584u;f_88b5c(c);
r[9]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0xa0u);
r[2]=0x0u;
r[0]=R32(r[9]);
W32(r[13]+0x100u,r[3]);
r[14]=0x845a0u;f_b0eb8(c);
goto L_84150;
L_845a4: r[3]=R32(r[13]+0x18u);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0xf0u,r[14]);
goto L_83ec4;
L_845b4: r[14]=0xf74b4u;
r[12]=R32(r[14]);
r[2]=R8(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_847dc;}
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[14]=0x845d4u;f_b0258(c);
r[12]=~0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x24u,r[0]);}
W32(r[13]+0x100u,r[12]);
if((Z||N!=V)){W32(r[13]+0x24u,r[3]);}
r[14]=0x845fcu;f_b0258(c);
r[3]=0x125u;
r[9]=0xf7504u;
r[14]=0x0u;
r[1]=R32(r[9]);
r[9]=0xau;
r[12]=R32(r[1]+0x34u);
W32(r[12]+0x10u,r[14]);
W8(r[12]+0x14u,r[14]);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x28u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x28u,r[3]);}
r[0]=R32(r[12]);
W32(r[13]+0x8cu,r[12]);
r[3]=r[2]+0x3cu;
W32(r[1]+0x34u,r[0]);
r[0]=R32(r[13]+0x8cu);
W32(r[13]+0x94u,r[12]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0x100u,r[9]);
r[0]=r[0]+0x1cu;
r[14]=0x84668u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x8cu);
r[9]=0xf02f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x8cu);
r[12]=r[3]+0x2000u;
r[3]=0x7u;
r[1]=r[2]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[2]+0x48u;
r[9]=r[3]+0x4u;
W32(r[0],r[1]);
W32(r[12]+0xdfcu,r[3]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x100u,r[9]);
r[2]=R32(r[13]+0x28u);
r[3]=r[9]-0xbu;
r[14]=0x846b4u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x8cu);
r[2]=R32(r[13]+0x1cu);
r[0]=R32(r[12]);
W32(r[13]+0x100u,r[14]);
r[14]=0x846d0u;f_b0eb8(c);
goto L_84150;
L_846d4: r[0]=0xf02bcu;
r[1]=R32(r[13]+0xf0u);
r[14]=0x846e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84824;}
r[0]=R32(r[13]+0x1cu);
r[12]=r[0]+0x2000u;
W32(r[13]+0x10u,r[12]);
r[1]=R32(r[12]+0xdf8u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84948;}
r[0]=0xf74b4u;
r[12]=R32(r[0]);
r[9]=R8(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[9]);
if(Z){goto L_84848;}
r[2]=~0x0u;
W32(r[13]+0x100u,r[2]);
r[14]=0x84724u;f_61f28(c);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[2];}
if(!Z){r[3]=R32(r[0]+0x20u);}
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x4u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[1]=0x4u;}
if(!Z){W32(r[13]+0x34u,r[1]);}
if(!Z){goto L_84770;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x20u);}
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x2u,t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[14]=0x2u;}
if(!Z){r[14]=0x3u;}
W32(r[13]+0x34u,r[14]);
L_84770: r[0]=~0x0u;
W32(r[13]+0x100u,r[0]);
r[14]=0x8477cu;f_9df3c(c);
r[12]=0xf7504u;
r[1]=R32(r[13]+0x1cu);
r[9]=R32(r[12]);
r[3]=r[1]+0x2000u;
r[12]=0x2u;
r[3]=R32(r[3]+0xdf8u);
r[14]=R32(r[9]+0x34u);
r[1]=0x1u;
r[2]=R32(r[14]);
W32(r[13]+0xb8u,r[14]);
W32(r[9]+0x34u,r[2]);
W32(r[13]+0x100u,r[12]);
r[2]=R32(r[13]+0x34u);
W32(r[13],r[0]);
r[0]=R32(r[13]+0xb8u);
r[14]=0x847bcu;f_89ebc(c);
r[3]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[2]=0x0u;
r[0]=R32(r[3]);
r[1]=R32(r[13]+0xb8u);
r[14]=0x847d8u;f_b0eb8(c);
goto L_84150;
L_847dc: r[14]=0xf7504u;
r[9]=0x8u;
r[12]=R32(r[14]);
r[3]=R32(r[12]+0x34u);
r[0]=R32(r[3]);
W32(r[13]+0x9cu,r[3]);
W32(r[12]+0x34u,r[0]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0x9cu);
r[14]=0x84804u;f_9a2b0(c);
r[2]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x100u,r[1]);
r[1]=R32(r[13]+0x9cu);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x84820u;f_b0eb8(c);
goto L_84150;
L_84824: r[1]=R32(r[13]+0xf0u);
r[0]=0xef718u;
r[14]=0x84830u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x1cu);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_84150;
L_84848: r[3]=~0x0u;
W32(r[13]+0x100u,r[3]);
r[14]=0x84854u;f_9df3c(c);
r[9]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[14]=R32(r[9]+0xdf8u);
W32(r[13]+0xbcu,r[0]);
r[0]=0xf7504u;
r[12]=R32(r[0]);
r[0]=0xf8e94u;
r[3]=R32(r[12]+0x34u);
r[2]=R32(r[3]);
W32(r[13]+0xc4u,r[3]);
r[9]=R32(r[13]+0xc4u);
W32(r[12]+0x34u,r[2]);
r[12]=r[0]+0x3cu;
r[2]=0x1u;
W32(r[9],r[0]);
W32(r[3]+0x10u,r[1]);
W8(r[3]+0x14u,r[1]);
W32(r[9]+0xcu,r[12]);
W32(r[13]+0xc0u,r[14]);
W32(r[13]+0x100u,r[2]);
r[0]=r[9]+0x1cu;
r[14]=0x848acu;f_bc8ac(c);
r[9]=R32(r[13]+0xc4u);
r[0]=0xf754cu;
r[3]=0xf0300u;
r[14]=r[9]+0x2000u;
r[9]=R32(r[13]+0xc4u);
r[1]=R32(r[0]);
W32(r[14]+0xdf4u,r[3]);
r[3]=r[9]+0x2dc0u;
r[0]=r[3]+0x38u;
r[12]=r[1]+0x8u;
W32(r[9],r[12]);
r[12]=r[0]+0xcu;
W32(r[14]+0xe0cu,r[12]);
r[12]=R32(r[13]+0xbcu);
r[2]=r[1]+0x50u;
r[3]=R32(r[13]+0xc4u);
r[1]=R32(r[13]+0xc0u);
W32(r[9]+0xcu,r[2]);
r[9]=R32(r[13]+0xcu);
r[2]=0x1u;
W32(r[14]+0xe04u,r[0]);
W32(r[14]+0xe08u,r[0]);
W32(r[14]+0xe10u,r[2]);
W32(r[14]+0xe20u,r[1]);
r[0]=r[3]+0x2e00u;
r[1]=0xf7504u;
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[14]+0xe14u,r[9]);
W32(r[14]+0xe18u,r[9]);
W32(r[14]+0xe1cu,r[9]);
r[9]=r[0]+0x20u;
r[14]=~0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=R32(r[1]);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0xc4u);
W32(r[13]+0x100u,r[14]);
r[14]=0x84944u;f_b0eb8(c);
goto L_84150;
L_84948: r[9]=0xf74b4u;
r[2]=R32(r[9]);
r[14]=R8(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84a64;}
r[12]=~0x0u;
W32(r[13]+0x100u,r[12]);
r[14]=0x84968u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x2cu,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x2cu,r[3]);}
W32(r[13]+0x100u,r[0]);
r[14]=0x84990u;f_b0258(c);
r[3]=0x125u;
r[1]=0xf7504u;
r[12]=R32(r[1]);
r[1]=0x5u;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x0u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
W32(r[9]+0x10u,r[14]);
W8(r[9]+0x14u,r[14]);
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x30u,r[0]);}
r[0]=0xf8e94u;
if((Z||N!=V)){W32(r[13]+0x30u,r[3]);}
r[2]=R32(r[9]);
r[3]=r[0]+0x3cu;
W32(r[9],r[0]);
W32(r[12]+0x34u,r[2]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0xa4u,r[9]);
W32(r[13]+0xacu,r[9]);
W32(r[13]+0x100u,r[1]);
r[0]=r[9]+0x1cu;
r[14]=0x849f8u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0xa4u);
r[3]=0xf02f4u;
r[9]=R32(r[0]);
r[0]=R32(r[13]+0xa4u);
r[1]=r[2]+0x2000u;
r[2]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[12]=r[9]+0x8u;
r[3]=r[2]-0x1u;
r[14]=r[9]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[12]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x2cu);
W32(r[13]+0x100u,r[3]);
r[2]=R32(r[13]+0x30u);
r[3]=r[3]-0x6u;
r[14]=0x84a44u;f_8231c(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=R32(r[13]+0x1cu);
W32(r[13]+0x100u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xa4u);
r[14]=0x84a60u;f_b0eb8(c);
goto L_84150;
L_84a64: r[2]=0xf7504u;
r[9]=0x3u;
r[0]=R32(r[2]);
r[2]=r[1];
r[12]=R32(r[0]+0x34u);
r[3]=R32(r[12]);
W32(r[13]+0xb4u,r[12]);
W32(r[0]+0x34u,r[3]);
W32(r[13]+0x100u,r[9]);
r[0]=R32(r[13]+0xb4u);
r[14]=0x84a90u;f_9a2b0(c);
r[1]=0xf7504u;
r[14]=~0x0u;
r[2]=0x0u;
W32(r[13]+0x100u,r[14]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xb4u);
r[14]=0x84aacu;f_b0eb8(c);
goto L_84150;
}
void f_84ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x100u);
r[0]=R32(r[13]+0x104u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b1c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b1c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84c00;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84be8;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84ba0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b1c;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b1c;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b88;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b70;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84b28;}
r[10]=R32(r[13]+0xc4u);
r[4]=0xf8f38u;
r[11]=0xf8f64u;
W32(r[10]+0xcu,r[4]);
W32(r[10],r[11]);
L_84b1c: r[5]=~0x0u;
W32(r[13]+0x100u,r[5]);
r[14]=0x84b28u;h__Unwind_SjLj_Resume(c);return;
L_84b28: r[14]=R32(r[13]+0x8cu);
r[2]=0xf8e94u;
r[11]=0x9u;
W32(r[13]+0x90u,r[0]);
r[12]=r[2]+0x3cu;
W32(r[14],r[2]);
W32(r[14]+0xcu,r[12]);
W32(r[13]+0x98u,r[14]);
W32(r[13]+0x100u,r[11]);
r[0]=r[14]+0x1cu;
r[14]=0x84b54u;f_bca34(c);
r[0]=R32(r[13]+0x98u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x90u);
goto L_84b1c;
L_84b70: r[4]=R32(r[13]+0x94u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_84b1c;
L_84b88: r[1]=R32(r[13]+0x98u);
r[3]=0xf8f38u;
r[9]=0xf8f64u;
W32(r[1]+0xcu,r[3]);
W32(r[1],r[9]);
goto L_84b1c;
L_84ba0: r[14]=R32(r[13]+0xa4u);
r[9]=0xf8e94u;
r[5]=0x4u;
W32(r[13]+0xa8u,r[0]);
r[1]=r[9]+0x3cu;
W32(r[14],r[9]);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0xb0u,r[14]);
W32(r[13]+0x100u,r[5]);
r[0]=r[14]+0x1cu;
r[14]=0x84bccu;f_bca34(c);
r[0]=R32(r[13]+0xb0u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
W32(r[0]+0xcu,r[8]);
W32(r[0],r[6]);
r[0]=R32(r[13]+0xa8u);
goto L_84b1c;
L_84be8: r[6]=R32(r[13]+0xacu);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
goto L_84b1c;
L_84c00: r[12]=R32(r[13]+0xb0u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[12]+0xcu,r[2]);
W32(r[12],r[3]);
goto L_84b1c;
}
void f_84c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_84c78;
L_84c78: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf684cu;
r[9]=0x84d1cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x84cbcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x84ce4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x84d00u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x84d08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_84c78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf684cu;
r[9]=0x84d1cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x84cbcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x84ce4u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x84d00u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x84d08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_84d1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x84d40u;h__Unwind_SjLj_Resume(c);return;
}
void f_84d5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_84d64;
L_84d64: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6852u;
r[9]=0x84e00u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x84da8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x84dd0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x84decu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_84d64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6852u;
r[9]=0x84e00u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x84da8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x84dd0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x84decu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_84e00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x84e24u;h__Unwind_SjLj_Resume(c);return;
}
void f_84e40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[11]=r[0];
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
r[14]=0x84e60u;f_61f28(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=0x0u;}
if((Z||N!=V)){r[10]=r[11]+0x2000u;}
if((Z||N!=V)){goto L_84f1c;}
r[9]=0x0u;
r[14]=r[9];
r[10]=r[11]+0x2000u;
L_84e80: {uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_84eb0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_84eb0;}
r[3]=r[14];
L_84e9c: r[2]=R32(r[2]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_84e9c;}
L_84eb0: r[1]=R32(r[10]+0xe10u);
r[3]=R32(r[2]);
{uint32_t x=r[1],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){goto L_84f10;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_84ef0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+0x4u;
if((Z||N!=V)){goto L_84ef0;}
r[3]=r[14];
L_84edc: r[2]=R32(r[2]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_84edc;}
L_84ef0: r[12]=(r[9]<<2);
r[8]=r[12]+r[11];
r[4]=r[8]+0x2000u;
r[6]=R32(r[2]+0x14u);
W32(r[4]+0xe2cu,r[14]);
r[12]=R32(r[0]);
r[9]=r[9]+0x1u;
W32(r[4]+0xf2cu,r[6]);
L_84f10: r[14]=r[14]+0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_84e80;}
L_84f1c: r[6]=R32(r[10]+0xd8cu);
W32(r[10]+0xe18u,r[9]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84f40;}
goto L_84f70;
L_84f34: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84f70;}
L_84f40: r[5]=R32(r[4]+0x88u);
W32(r[13],r[9]);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x84f54u;h_strcmp(c);
r[9]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84f34;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[5];}
if(Z){goto L_84f74;}
L_84f70: r[8]=0x0u;
L_84f74: r[14]=r[11]+0x2f00u;
r[2]=r[14]+0x2cu;
r[0]=r[8];
r[1]=R32(r[13]+0x8u);
W32(r[8]+0x48u,r[2]);
W32(r[8]+0x30u,r[9]);
r[14]=0x84f90u;f_b95a0(c);
r[0]=r[8];
r[1]=R32(r[13]+0x4u);
r[14]=0x84f9cu;f_b9be8(c);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84fbc;}
goto L_84fe4;
L_84fb0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_84fe4;}
L_84fbc: r[5]=R32(r[4]+0x88u);
r[0]=0xf0328u;
r[1]=R32(r[5]+0x28u);
r[14]=0x84fccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_84fb0;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_84fe8;}
L_84fe4: r[6]=0x0u;
L_84fe8: r[0]=r[8];
r[4]=R32(r[8]+0x30u);
r[14]=0x84ff4u;f_b9584(c);
r[1]=r[4]+0x1u;
r[3]=r[1]-r[0];
W32(r[6]+0x34u,r[3]);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85020;}
goto L_85048;
L_85014: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85048;}
L_85020: r[5]=R32(r[4]+0x88u);
r[0]=0xf0328u;
r[1]=R32(r[5]+0x28u);
r[14]=0x85030u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85014;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8504c;}
L_85048: r[0]=0x0u;
L_8504c: r[1]=R32(r[13]+0x4u);
r[14]=0x85054u;f_b9e50(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_85068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_85070;
L_85070: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0328u;
r[4]=r[2];
r[14]=0x85090u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850f8;}
r[0]=r[5]+0x2000u;
r[8]=R32(r[4]+0x38u);
r[6]=R32(r[0]+0xd8cu);
W32(r[0]+0xe1cu,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850c4;}
goto L_850ec;
L_850b8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_850ec;}
L_850c4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x850d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850b8;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_850f0;}
L_850ec: r[0]=0x0u;
L_850f0: r[1]=r[8];
r[14]=0x850f8u;f_b9be8(c);
L_850f8: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_85070(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0328u;
r[4]=r[2];
r[14]=0x85090u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850f8;}
r[0]=r[5]+0x2000u;
r[8]=R32(r[4]+0x38u);
r[6]=R32(r[0]+0xd8cu);
W32(r[0]+0xe1cu,r[8]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850c4;}
goto L_850ec;
L_850b8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_850ec;}
L_850c4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x850d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_850b8;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_850f0;}
L_850ec: r[0]=0x0u;
L_850f0: r[1]=r[8];
r[14]=0x850f8u;f_b9be8(c);
L_850f8: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_85108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
W32(r[13],r[0]);
r[11]=r[1];
r[14]=0x85124u;f_61f28(c);
r[2]=R32(r[13]);
r[8]=r[2]+0x2000u;
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(!Z){goto L_85150;}
goto L_85174;
L_85144: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85174;}
L_85150: r[5]=R32(r[4]+0x88u);
r[0]=0xf0334u;
r[1]=R32(r[5]+0x28u);
r[14]=0x85160u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85144;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85178;}
L_85174: r[5]=0x0u;
L_85178: r[4]=R32(r[13]);
r[11]=(r[11]<<2);
r[1]=r[11]+r[4];
r[0]=r[1]+0x2000u;
r[2]=R32(r[0]+0xe2cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_85360;}
r[6]=R32(r[10]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_85360;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_851c0;}
L_851ac: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_851ac;}
L_851c0: r[6]=R32(r[8]+0xd8cu);
r[9]=R32(r[3]+0x14u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_851e8;}
goto L_8520c;
L_851dc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8520c;}
L_851e8: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x851f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_851dc;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85210;}
L_8520c: r[5]=0x0u;
L_85210: r[2]=R32(r[13]);
r[3]=r[11]+r[2];
r[14]=r[3]+0x2000u;
r[2]=R32(r[14]+0xe2cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_85358;}
r[0]=R32(r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_85358;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_85254;}
L_85240: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_85240;}
L_85254: r[6]=R32(r[8]+0xd8cu);
r[1]=R32(r[3]+0x18u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[1]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8527c;}
goto L_852a4;
L_85270: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_852a4;}
L_8527c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8528cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85270;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_852a8;}
L_852a4: r[0]=0x0u;
L_852a8: r[1]=R32(r[8]+0xe14u);
r[14]=0x852b0u;f_b95a0(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_852d0;}
goto L_852f8;
L_852c4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_852f8;}
L_852d0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x852e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_852c4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(Z){goto L_852fc;}
L_852f8: r[2]=0x0u;
L_852fc: r[3]=R32(r[13]);
r[14]=r[11]+r[3];
r[12]=r[14]+0x2000u;
r[0]=R32(r[12]+0xe2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_85368;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_85368;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_85340;}
L_8532c: r[3]=R32(r[3]+0x1cu);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8532c;}
L_85340: r[0]=r[2];
r[1]=(uint32_t)(int16_t)R16(r[3]+0x8u);
r[14]=0x8534cu;f_b94d8(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_85358: r[3]=0x0u;
goto L_85254;
L_85360: r[3]=0x0u;
goto L_851c0;
L_85368: r[3]=0x0u;
goto L_85340;
}
void f_85380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_85388;
L_85388: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0318u;
r[4]=r[2];
r[14]=0x853a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x3cu);
r[3]=r[5]+0x2000u;
r[0]=r[5];
W32(r[3]+0xe14u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_85108(c); return;
}
void f_85388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0318u;
r[4]=r[2];
r[14]=0x853a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x3cu);
r[3]=r[5]+0x2000u;
r[0]=r[5];
W32(r[3]+0xe14u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_85108(c); return;
}
void f_853c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[5]=r[0];
r[4]=r[0]+0x1cu;
r[1]=0x1u;
r[0]=r[0]+0x1cu;
r[8]=r[5]+0x2000u;
r[14]=0x853f0u;f_bc298(c);
r[0]=r[4];
r[1]=0x2u;
r[14]=0x853fcu;f_bc308(c);
r[3]=R32(r[8]+0xe10u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_857dc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_858e8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(Z){goto L_859ec;}
L_8541c: r[10]=R32(r[8]+0xe04u);
r[8]=R32(r[8]+0xe08u);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85548;}
r[2]=r[8]-r[10];
r[14]=R32(r[10]);
r[5]=r[2]-0x4u;
r[6]=R32(r[11]+0x28u);
r[0]=(r[5]>>2);
r[5]=r[0]&0x3u;
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x85450u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[4]=r[10]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85548;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_854d8;}
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_854b4;}
{uint32_t x=r[5],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85498;}
r[1]=R32(r[10]+0x4u);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x8548cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[4]=r[4]+0x4u;
L_85498: r[9]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x854a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[4]=r[4]+0x4u;
L_854b4: r[3]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[3]+0x28u);
r[14]=0x854c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[4]=r[4]+0x4u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85548;}
L_854d8: r[1]=R32(r[4]);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x854e8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[12]=R32(r[4]+0x4u);
r[1]=r[6];
r[5]=r[4]+0x4u;
r[0]=R32(r[12]+0x28u);
r[14]=0x85504u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[14]=R32(r[5]+0x4u);
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x8551cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[2]=R32(r[4]+0xcu);
r[1]=r[6];
r[0]=R32(r[2]+0x28u);
r[14]=0x85534u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85554;}
r[4]=r[4]+0x10u;
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_854d8;}
L_85548: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_85554: r[9]=r[8]-r[10];
r[0]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8579c;}
r[9]=r[0]-0x1u;
r[1]=r[9]&0x3u;
r[9]=R32(r[10]);
r[2]=0x0u;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[2]);
r[12]=R32(r[9]+0x30u);
r[3]=R32(r[12]+0x28u);
r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
r[2]=r[2]+0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x38u,r[3]);
if(Z){goto L_8579c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85694;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8564c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8560c;}
r[1]=R32(r[10]+(r[2]<<2));
r[12]=0x0u;
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[3]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[9]=R32(r[3]+0x28u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[3]);
L_8560c: r[1]=R32(r[10]+(r[2]<<2));
r[3]=0x0u;
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[3]);
r[9]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[12]=R32(r[9]+0x28u);
r[3]=r[12]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[9]);
L_8564c: r[1]=R32(r[10]+(r[2]<<2));
r[9]=0x0u;
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[9]);
r[12]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[3]=R32(r[12]+0x28u);
r[9]=r[3]-0x1u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[9]);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[12]);
if(Z){goto L_8579c;}
L_85694: r[1]=R32(r[10]+(r[2]<<2));
r[12]=0x0u;
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[9]=R32(r[1]+0x30u);
r[2]=r[2]+0x1u;
r[3]=R32(r[9]+0x28u);
r[12]=r[3]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x8u;}
if((N==V)){r[3]=r[13]+0x10u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
r[12]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[10]+(r[2]<<2));
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[3]=R32(r[1]+0x30u);
r[9]=R32(r[3]+0x28u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
r[9]=r[2]+0x1u;
r[12]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[10]+(r[9]<<2));
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[3]=R32(r[1]+0x30u);
r[9]=R32(r[3]+0x28u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
r[9]=r[2]+0x2u;
r[12]=0x0u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x3u;
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
W32(r[1]+0x38u,r[3]);
r[1]=R32(r[10]+(r[9]<<2));
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x10u,r[12]);
r[3]=R32(r[1]+0x30u);
r[9]=R32(r[3]+0x28u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){r[3]=r[13]+0x8u;}
W32(r[13]+0x8u,r[12]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=R32(r[13]+0xcu);}
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x38u,r[3]);
if(!Z){goto L_85694;}
L_8579c: r[3]=R32(r[11]+0x30u);
r[12]=0x1u;
r[9]=r[12]-0x1u;
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x10u,r[12]);
r[1]=R32(r[3]+0x28u);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13];}
if((!Z&&N==V)){r[3]=r[13]+0x10u;}
W32(r[13],r[0]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0x4u);}
W32(r[11]+0x38u,r[2]);
goto L_85548;
L_857dc: r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_857fc;}
goto L_85824;
L_857f0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85824;}
L_857fc: r[5]=R32(r[4]+0x88u);
r[0]=0xf0364u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8580cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_857f0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_85828;}
L_85824: r[0]=0x0u;
L_85828: r[2]=R32(r[0]);
r[1]=0x1u;
r[14]=0x85838u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85858;}
goto L_85880;
L_8584c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85880;}
L_85858: r[5]=R32(r[4]+0x88u);
r[0]=0xf036cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x85868u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8584c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_85884;}
L_85880: r[0]=0x0u;
L_85884: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x85894u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_858b4;}
goto L_858dc;
L_858a8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_858dc;}
L_858b4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0380u;
r[1]=R32(r[5]+0x28u);
r[14]=0x858c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_858a8;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[5];}
if(Z){goto L_858e0;}
L_858dc: r[12]=0x0u;
L_858e0: r[11]=r[12];
goto L_8541c;
L_858e8: r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_859c0;}
L_858f8: r[0]=0x0u;
L_858fc: r[6]=R32(r[0]);
r[1]=0x1u;
r[14]=0x8590cu;
calli(c,R32(r[6]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8592c;}
goto L_85954;
L_85920: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85954;}
L_8592c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0394u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8593cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85920;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_85958;}
L_85954: r[0]=0x0u;
L_85958: r[10]=R32(r[0]);
r[1]=0x0u;
r[14]=0x85968u;
calli(c,R32(r[10]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85988;}
goto L_858dc;
L_8597c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_858dc;}
L_85988: r[5]=R32(r[4]+0x88u);
r[0]=0xf03a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x85998u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8597c;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[5];}
if(!Z){goto L_858dc;}
goto L_858e0;
L_859b4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_858f8;}
L_859c0: r[5]=R32(r[4]+0x88u);
r[0]=0xf038cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x859d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_859b4;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_858f8;}
goto L_858fc;
L_859ec: r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85a0c;}
goto L_85a34;
L_85a00: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85a34;}
L_85a0c: r[5]=R32(r[4]+0x88u);
r[0]=0xf03b4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x85a1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85a00;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_85a38;}
L_85a34: r[0]=0x0u;
L_85a38: r[3]=R32(r[0]);
r[1]=0x1u;
r[14]=0x85a48u;
calli(c,R32(r[3]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85a68;}
goto L_85a90;
L_85a5c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85a90;}
L_85a68: r[5]=R32(r[4]+0x88u);
r[0]=0xf03bcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x85a78u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85a5c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_85a94;}
L_85a90: r[0]=0x0u;
L_85a94: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x85aa4u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85ac4;}
goto L_85aec;
L_85ab8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85aec;}
L_85ac4: r[5]=R32(r[4]+0x88u);
r[0]=0xf03d0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x85ad4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85ab8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=r[5];}
if(Z){goto L_85af0;}
L_85aec: r[14]=0x0u;
L_85af0: r[11]=r[14];
goto L_8541c;
}
void f_85b1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_85b24;
L_85b24: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd0u;
r[12]=0xf749cu;
W32(r[13]+0x30u,r[0]);
r[0]=0x8632cu;
W32(r[13]+0x2cu,r[2]);
r[9]=R32(r[12]);
r[2]=0xf6872u;
W32(r[13]+0xacu,r[0]);
r[0]=r[13]+0x88u;
W32(r[13]+0xa4u,r[2]);
W32(r[13]+0xa0u,r[9]);
W32(r[13]+0xa8u,r[7]);
W32(r[13]+0xb0u,r[13]);
r[14]=0x85b6cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x30u);
r[3]=r[1]+0x2000u;
r[2]=R32(r[3]+0xe04u);
r[3]=R32(r[3]+0xe08u);
W32(r[13]+0x38u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[3]);
if(Z){goto L_86080;}
r[0]=r[2];
r[2]=R32(r[13]+0x2cu);
r[3]=r[3]-r[0];
r[9]=r[3]-0x4u;
r[3]=R32(r[0]);
r[14]=R32(r[2]+0x28u);
r[1]=(r[9]>>2);
r[12]=r[1]&0x3u;
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x8u,r[12]);
r[0]=R32(r[3]+0x28u);
r[1]=r[14];
r[14]=0x85bc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[1]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x80u);
r[14]=r[1]+0x4u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[14]);
if(Z){goto L_85d14;}
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c80;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c4c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c24;}
r[3]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[3]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x85c10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[2]=R32(r[13]+0x84u);
r[12]=r[2]+0x4u;
W32(r[13]+0x84u,r[12]);
L_85c24: r[0]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x28u);
r[14]=0x85c38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[9]=R32(r[13]+0x84u);
r[1]=r[9]+0x4u;
W32(r[13]+0x84u,r[1]);
L_85c4c: r[12]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[3]=R32(r[12]);
r[0]=R32(r[3]+0x28u);
r[14]=0x85c60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[0]=R32(r[13]+0x84u);
r[14]=R32(r[13]+0x80u);
r[2]=r[0]+0x4u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[2]);
if(Z){goto L_85d14;}
L_85c80: r[0]=R32(r[13]+0x84u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x7cu);
r[14]=0x85c94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[9]=R32(r[13]+0x84u);
r[12]=R32(r[13]+0x84u);
r[1]=R32(r[9]+0x4u);
r[3]=r[12]+0x4u;
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x7cu);
r[14]=0x85cbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x7cu);
r[2]=R32(r[14]+0x4u);
r[0]=R32(r[2]+0x28u);
r[14]=0x85cd8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[0]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[0]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x85cf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[12]=R32(r[13]+0x84u);
r[3]=R32(r[13]+0x80u);
r[1]=r[12]+0x10u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[1]);
if(!Z){goto L_85c80;}
L_85d14: r[0]=0xf0380u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85d20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(!Z){goto L_85d9c;}
r[1]=R32(r[13]+0x30u);
r[14]=0x1u;
r[2]=r[14]-0x2u;
r[12]=r[1]+0x2000u;
W32(r[13]+0x24u,r[12]);
r[0]=R32(r[13]+0x24u);
W32(r[0]+0xe10u,r[14]);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x8cu,r[2]);
r[14]=0x85d54u;f_853c8(c);
r[9]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x30u);
r[1]=r[2];
W32(r[9]+0xe14u,r[2]);
W32(r[9]+0xe1cu,r[2]);
r[14]=0x85d70u;f_84e40(c);
r[3]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x85d80u;f_85108(c);
L_85d80: r[0]=r[13]+0x88u;
r[14]=0x85d88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_85d9c: r[0]=0xf03a8u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85da8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(!Z){goto L_85e08;}
r[12]=R32(r[13]+0x30u);
r[14]=0x2u;
r[2]=r[14]-0x3u;
r[0]=r[12]+0x2000u;
W32(r[13]+0x1cu,r[0]);
W32(r[0]+0xe10u,r[14]);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x8cu,r[2]);
r[14]=0x85dd8u;f_853c8(c);
r[9]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x30u);
r[1]=r[2];
W32(r[9]+0xe14u,r[2]);
W32(r[9]+0xe1cu,r[2]);
r[14]=0x85df4u;f_84e40(c);
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x85e04u;f_85108(c);
goto L_85d80;
L_85e08: r[0]=0xf03d0u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85e14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_8602c;}
r[0]=0xf03dcu;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85e2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86090;}
r[14]=R32(r[13]+0x30u);
r[3]=r[14]+0x2000u;
r[12]=R32(r[3]+0xd8cu);
r[2]=R32(r[3]+0xe1cu);
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(N){r[9]=0x0u;}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe1cu,r[9]);
W32(r[13]+0x68u,r[1]);
if(!Z){goto L_85e80;}
goto L_85eb4;
L_85e68: r[14]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x3cu);
r[9]=R32(r[14]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[9]);
if(Z){goto L_85eb4;}
L_85e80: r[0]=R32(r[13]+0x68u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x85e98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85e68;}
r[3]=R32(r[13]+0x68u);
r[1]=R32(r[3]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(Z){goto L_85eb8;}
L_85eb4: r[0]=0x0u;
L_85eb8: r[2]=R32(r[13]+0x30u);
r[3]=~0x0u;
r[9]=r[2]+0x2000u;
W32(r[13]+0x10u,r[9]);
r[1]=R32(r[9]+0xe1cu);
W32(r[13]+0x8cu,r[3]);
r[14]=0x85ed4u;f_b9be8(c);
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[0]);
if(!Z){goto L_85f0c;}
goto L_85f40;
L_85ef4: r[2]=R32(r[13]+0x6cu);
r[3]=R32(r[13]+0x44u);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[9]);
if(Z){goto L_85f40;}
L_85f0c: r[0]=R32(r[13]+0x6cu);
r[14]=R32(r[0]+0x88u);
r[0]=0xf0328u;
W32(r[13]+0x48u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x85f24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85ef4;}
r[12]=R32(r[13]+0x6cu);
r[1]=R32(r[12]+0x8cu);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x48u);}
if(Z){goto L_85f44;}
L_85f40: r[0]=0x0u;
L_85f44: r[1]=R32(r[13]+0x30u);
r[3]=~0x0u;
r[9]=r[1]+0x2000u;
r[1]=R32(r[9]+0xe1cu);
W32(r[13]+0x8cu,r[3]);
r[14]=0x85f5cu;f_b9e50(c);
goto L_85d80;
L_85f60: r[2]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0x80u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_85fd8;}
L_85f78: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0xc8u,r[14]);
W32(r[13]+0xccu,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x30u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xc4u;}
if((N==V)){r[3]=r[13]+0xccu;}
r[9]=r[2]+0x2000u;
W32(r[13]+0xc4u,r[1]);
r[2]=R32(r[9]+0xe04u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe08u);
r[3]=R32(r[13]+0xc8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_85f78;}
L_85fd8: r[0]=R32(r[13]+0x2cu);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0xc0u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0xccu,r[1]);
r[12]=R32(r[13]+0x2cu);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xbcu;}
if((N==V)){r[3]=r[13]+0xccu;}
W32(r[13]+0xbcu,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0xc0u);
W32(r[13]+0x7cu,r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
goto L_85d14;
L_8602c: r[0]=R32(r[13]+0x30u);
r[2]=0x4u;
r[9]=r[2]-0x5u;
r[14]=r[0]+0x2000u;
r[0]=R32(r[13]+0x30u);
W32(r[14]+0xe10u,r[2]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x8cu,r[9]);
r[14]=0x86050u;f_853c8(c);
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x30u);
W32(r[1]+0xe14u,r[2]);
W32(r[1]+0xe1cu,r[2]);
r[1]=r[2];
r[14]=0x8606cu;f_84e40(c);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x8607cu;f_85108(c);
goto L_85d80;
L_86080: r[3]=R32(r[13]+0x2cu);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x7cu,r[14]);
goto L_85d14;
L_86090: r[0]=0xf03e8u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x8609cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86250;}
r[14]=R32(r[13]+0x30u);
r[12]=r[14]+0x2000u;
r[1]=R32(r[12]+0xd8cu);
r[2]=R32(r[12]+0xe1cu);
r[3]=R32(r[12]+0xe18u);
W32(r[13]+0x4cu,r[1]);
r[0]=R32(r[1]);
r[14]=R32(r[13]+0x4cu);
r[9]=r[2]+0x1u;
W32(r[12]+0xe1cu,r[9]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x70u,r[0]);
if(!Z){goto L_860f8;}
goto L_8612c;
L_860e0: r[14]=R32(r[13]+0x70u);
r[2]=R32(r[13]+0x4cu);
r[9]=R32(r[14]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[9]);
if(Z){goto L_8612c;}
L_860f8: r[0]=R32(r[13]+0x70u);
r[1]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x50u,r[1]);
r[1]=R32(r[1]+0x28u);
r[14]=0x86110u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_860e0;}
r[3]=R32(r[13]+0x70u);
r[12]=R32(r[3]+0x8cu);
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x50u);}
if(Z){goto L_86130;}
L_8612c: r[0]=0x0u;
L_86130: r[1]=~0x0u;
W32(r[13]+0x8cu,r[1]);
r[14]=0x8613cu;f_b9584(c);
r[2]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x34u);
r[3]=r[2]+0x2000u;
r[12]=R32(r[3]+0xe1cu);
r[9]=r[14]-r[0];
r[0]=R32(r[3]+0xd8cu);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[3]+0xe1cu,r[9]);}
W32(r[13]+0x54u,r[0]);
r[1]=R32(r[0]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[1]);
if(!Z){goto L_8618c;}
goto L_861c0;
L_86174: r[1]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x54u);
r[14]=R32(r[1]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[14]);
if(Z){goto L_861c0;}
L_8618c: r[0]=R32(r[13]+0x74u);
r[3]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x58u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x861a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86174;}
r[12]=R32(r[13]+0x74u);
r[9]=R32(r[12]+0x8cu);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x58u);}
if(Z){goto L_861c4;}
L_861c0: r[0]=0x0u;
L_861c4: r[2]=R32(r[13]+0x30u);
r[12]=~0x0u;
r[14]=r[2]+0x2000u;
W32(r[13]+0xcu,r[14]);
r[1]=R32(r[14]+0xe1cu);
W32(r[13]+0x8cu,r[12]);
r[14]=0x861e0u;f_b9be8(c);
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[9]+0xd8cu);
W32(r[13]+0x5cu,r[0]);
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[3]);
if(!Z){goto L_86218;}
goto L_85f40;
L_86200: r[2]=R32(r[13]+0x78u);
r[14]=R32(r[13]+0x5cu);
r[12]=R32(r[2]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[12]);
if(Z){goto L_85f40;}
L_86218: r[1]=R32(r[13]+0x78u);
r[0]=0xf0328u;
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x60u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x86230u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86200;}
r[9]=R32(r[13]+0x78u);
r[0]=R32(r[9]+0x8cu);
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x60u);}
if(!Z){goto L_85f40;}
goto L_85f44;
L_86250: r[0]=0xf03f4u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x8625cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86308;}
r[14]=R32(r[13]+0x30u);
r[12]=r[14]+0x2000u;
r[0]=R32(r[12]+0xe10u);
{uint32_t x=0,y=(uint32_t)((int32_t)r[0]>>1),t;t=y;int cc=((r[0]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[2]=0x2u;}
if(Z){goto L_8628c;}
r[2]=0x2u;
L_86280: {uint32_t x=0,y=(uint32_t)((int32_t)r[3]>>1),t;t=y;int cc=((r[3]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[2]=r[2]+0x1u;
if(!Z){goto L_86280;}
L_8628c: r[1]=0xf7504u;
r[14]=R32(r[13]+0x30u);
r[0]=R32(r[1]);
r[9]=r[14]+0x2000u;
r[1]=R32(r[13]+0x30u);
r[14]=R32(r[9]+0xe14u);
r[3]=R32(r[0]+0x34u);
r[12]=R32(r[3]);
W32(r[13]+0x64u,r[3]);
W32(r[0]+0x34u,r[12]);
r[12]=(r[14]<<2);
r[0]=r[12]+r[1];
r[12]=R32(r[13]+0x30u);
r[3]=r[0]+0x2000u;
r[14]=r[12]+0x2e00u;
r[1]=R32(r[3]+0xe2cu);
r[0]=r[14]+0x24u;
r[3]=R32(r[9]+0xe20u);
r[9]=0x1u;
W32(r[13],r[0]);
W32(r[13]+0x8cu,r[9]);
r[0]=R32(r[13]+0x64u);
r[14]=0x862e8u;f_89ebc(c);
r[2]=0xf7504u;
r[9]=~0x0u;
r[1]=R32(r[13]+0x64u);
W32(r[13]+0x8cu,r[9]);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x86304u;f_b0eb8(c);
goto L_85d80;
L_86308: r[1]=R32(r[13]+0x7cu);
r[0]=0xef718u;
r[14]=0x86314u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x30u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_85d80;
}
void f_85b24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd0u;
r[12]=0xf749cu;
W32(r[13]+0x30u,r[0]);
r[0]=0x8632cu;
W32(r[13]+0x2cu,r[2]);
r[9]=R32(r[12]);
r[2]=0xf6872u;
W32(r[13]+0xacu,r[0]);
r[0]=r[13]+0x88u;
W32(r[13]+0xa4u,r[2]);
W32(r[13]+0xa0u,r[9]);
W32(r[13]+0xa8u,r[7]);
W32(r[13]+0xb0u,r[13]);
r[14]=0x85b6cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x30u);
r[3]=r[1]+0x2000u;
r[2]=R32(r[3]+0xe04u);
r[3]=R32(r[3]+0xe08u);
W32(r[13]+0x38u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x80u,r[3]);
if(Z){goto L_86080;}
r[0]=r[2];
r[2]=R32(r[13]+0x2cu);
r[3]=r[3]-r[0];
r[9]=r[3]-0x4u;
r[3]=R32(r[0]);
r[14]=R32(r[2]+0x28u);
r[1]=(r[9]>>2);
r[12]=r[1]&0x3u;
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x8u,r[12]);
r[0]=R32(r[3]+0x28u);
r[1]=r[14];
r[14]=0x85bc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[1]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x80u);
r[14]=r[1]+0x4u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[14]);
if(Z){goto L_85d14;}
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c80;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c4c;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85c24;}
r[3]=R32(r[13]+0x38u);
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[3]+0x4u);
r[0]=R32(r[9]+0x28u);
r[14]=0x85c10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[2]=R32(r[13]+0x84u);
r[12]=r[2]+0x4u;
W32(r[13]+0x84u,r[12]);
L_85c24: r[0]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x28u);
r[14]=0x85c38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[9]=R32(r[13]+0x84u);
r[1]=r[9]+0x4u;
W32(r[13]+0x84u,r[1]);
L_85c4c: r[12]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[3]=R32(r[12]);
r[0]=R32(r[3]+0x28u);
r[14]=0x85c60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[0]=R32(r[13]+0x84u);
r[14]=R32(r[13]+0x80u);
r[2]=r[0]+0x4u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[2]);
if(Z){goto L_85d14;}
L_85c80: r[0]=R32(r[13]+0x84u);
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x7cu);
r[14]=0x85c94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[9]=R32(r[13]+0x84u);
r[12]=R32(r[13]+0x84u);
r[1]=R32(r[9]+0x4u);
r[3]=r[12]+0x4u;
W32(r[13]+0x4u,r[3]);
r[0]=R32(r[1]+0x28u);
r[1]=R32(r[13]+0x7cu);
r[14]=0x85cbcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x7cu);
r[2]=R32(r[14]+0x4u);
r[0]=R32(r[2]+0x28u);
r[14]=0x85cd8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[0]=R32(r[13]+0x84u);
r[1]=R32(r[13]+0x7cu);
r[9]=R32(r[0]+0xcu);
r[0]=R32(r[9]+0x28u);
r[14]=0x85cf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_85f60;}
r[12]=R32(r[13]+0x84u);
r[3]=R32(r[13]+0x80u);
r[1]=r[12]+0x10u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[1]);
if(!Z){goto L_85c80;}
L_85d14: r[0]=0xf0380u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85d20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(!Z){goto L_85d9c;}
r[1]=R32(r[13]+0x30u);
r[14]=0x1u;
r[2]=r[14]-0x2u;
r[12]=r[1]+0x2000u;
W32(r[13]+0x24u,r[12]);
r[0]=R32(r[13]+0x24u);
W32(r[0]+0xe10u,r[14]);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x8cu,r[2]);
r[14]=0x85d54u;f_853c8(c);
r[9]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x30u);
r[1]=r[2];
W32(r[9]+0xe14u,r[2]);
W32(r[9]+0xe1cu,r[2]);
r[14]=0x85d70u;f_84e40(c);
r[3]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x85d80u;f_85108(c);
L_85d80: r[0]=r[13]+0x88u;
r[14]=0x85d88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_85d9c: r[0]=0xf03a8u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85da8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(!Z){goto L_85e08;}
r[12]=R32(r[13]+0x30u);
r[14]=0x2u;
r[2]=r[14]-0x3u;
r[0]=r[12]+0x2000u;
W32(r[13]+0x1cu,r[0]);
W32(r[0]+0xe10u,r[14]);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x8cu,r[2]);
r[14]=0x85dd8u;f_853c8(c);
r[9]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x30u);
r[1]=r[2];
W32(r[9]+0xe14u,r[2]);
W32(r[9]+0xe1cu,r[2]);
r[14]=0x85df4u;f_84e40(c);
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x85e04u;f_85108(c);
goto L_85d80;
L_85e08: r[0]=0xf03d0u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85e14u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_8602c;}
r[0]=0xf03dcu;
r[1]=R32(r[13]+0x7cu);
r[14]=0x85e2cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86090;}
r[14]=R32(r[13]+0x30u);
r[3]=r[14]+0x2000u;
r[12]=R32(r[3]+0xd8cu);
r[2]=R32(r[3]+0xe1cu);
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[12]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(N){r[9]=0x0u;}
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe1cu,r[9]);
W32(r[13]+0x68u,r[1]);
if(!Z){goto L_85e80;}
goto L_85eb4;
L_85e68: r[14]=R32(r[13]+0x68u);
r[2]=R32(r[13]+0x3cu);
r[9]=R32(r[14]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[9]);
if(Z){goto L_85eb4;}
L_85e80: r[0]=R32(r[13]+0x68u);
r[12]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x40u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x85e98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85e68;}
r[3]=R32(r[13]+0x68u);
r[1]=R32(r[3]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x40u);}
if(Z){goto L_85eb8;}
L_85eb4: r[0]=0x0u;
L_85eb8: r[2]=R32(r[13]+0x30u);
r[3]=~0x0u;
r[9]=r[2]+0x2000u;
W32(r[13]+0x10u,r[9]);
r[1]=R32(r[9]+0xe1cu);
W32(r[13]+0x8cu,r[3]);
r[14]=0x85ed4u;f_b9be8(c);
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[1]+0xd8cu);
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[12]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[0]);
if(!Z){goto L_85f0c;}
goto L_85f40;
L_85ef4: r[2]=R32(r[13]+0x6cu);
r[3]=R32(r[13]+0x44u);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[9]);
if(Z){goto L_85f40;}
L_85f0c: r[0]=R32(r[13]+0x6cu);
r[14]=R32(r[0]+0x88u);
r[0]=0xf0328u;
W32(r[13]+0x48u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x85f24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_85ef4;}
r[12]=R32(r[13]+0x6cu);
r[1]=R32(r[12]+0x8cu);
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x48u);}
if(Z){goto L_85f44;}
L_85f40: r[0]=0x0u;
L_85f44: r[1]=R32(r[13]+0x30u);
r[3]=~0x0u;
r[9]=r[1]+0x2000u;
r[1]=R32(r[9]+0xe1cu);
W32(r[13]+0x8cu,r[3]);
r[14]=0x85f5cu;f_b9e50(c);
goto L_85d80;
L_85f60: r[2]=R32(r[13]+0x38u);
r[14]=R32(r[13]+0x80u);
r[12]=r[14]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_85fd8;}
L_85f78: r[12]=R32(r[2]+(r[0]<<2));
r[14]=0x0u;
W32(r[13]+0xc8u,r[14]);
W32(r[13]+0xccu,r[14]);
r[2]=R32(r[12]+0x30u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x28u);
r[2]=R32(r[13]+0x30u);
r[1]=r[9]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xc4u;}
if((N==V)){r[3]=r[13]+0xccu;}
r[9]=r[2]+0x2000u;
W32(r[13]+0xc4u,r[1]);
r[2]=R32(r[9]+0xe04u);
r[14]=R32(r[3]);
r[1]=R32(r[9]+0xe08u);
r[3]=R32(r[13]+0xc8u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[14]);}
r[3]=r[1]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_85f78;}
L_85fd8: r[0]=R32(r[13]+0x2cu);
r[1]=0x1u;
r[12]=r[1]-0x1u;
W32(r[13]+0xc0u,r[12]);
r[14]=R32(r[0]+0x30u);
W32(r[13]+0xccu,r[1]);
r[12]=R32(r[13]+0x2cu);
r[2]=R32(r[14]+0x28u);
r[0]=R32(r[12]+0x28u);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0xbcu;}
if((N==V)){r[3]=r[13]+0xccu;}
W32(r[13]+0xbcu,r[9]);
r[1]=R32(r[3]);
r[3]=R32(r[13]+0xc0u);
W32(r[13]+0x7cu,r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[12]+0x38u,r[3]);}
if((N!=V)){W32(r[12]+0x38u,r[1]);}
goto L_85d14;
L_8602c: r[0]=R32(r[13]+0x30u);
r[2]=0x4u;
r[9]=r[2]-0x5u;
r[14]=r[0]+0x2000u;
r[0]=R32(r[13]+0x30u);
W32(r[14]+0xe10u,r[2]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x8cu,r[9]);
r[14]=0x86050u;f_853c8(c);
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x30u);
W32(r[1]+0xe14u,r[2]);
W32(r[1]+0xe1cu,r[2]);
r[1]=r[2];
r[14]=0x8606cu;f_84e40(c);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[3]+0xe14u);
r[14]=0x8607cu;f_85108(c);
goto L_85d80;
L_86080: r[3]=R32(r[13]+0x2cu);
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x7cu,r[14]);
goto L_85d14;
L_86090: r[0]=0xf03e8u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x8609cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86250;}
r[14]=R32(r[13]+0x30u);
r[12]=r[14]+0x2000u;
r[1]=R32(r[12]+0xd8cu);
r[2]=R32(r[12]+0xe1cu);
r[3]=R32(r[12]+0xe18u);
W32(r[13]+0x4cu,r[1]);
r[0]=R32(r[1]);
r[14]=R32(r[13]+0x4cu);
r[9]=r[2]+0x1u;
W32(r[12]+0xe1cu,r[9]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x70u,r[0]);
if(!Z){goto L_860f8;}
goto L_8612c;
L_860e0: r[14]=R32(r[13]+0x70u);
r[2]=R32(r[13]+0x4cu);
r[9]=R32(r[14]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[9]);
if(Z){goto L_8612c;}
L_860f8: r[0]=R32(r[13]+0x70u);
r[1]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x50u,r[1]);
r[1]=R32(r[1]+0x28u);
r[14]=0x86110u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_860e0;}
r[3]=R32(r[13]+0x70u);
r[12]=R32(r[3]+0x8cu);
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x50u);}
if(Z){goto L_86130;}
L_8612c: r[0]=0x0u;
L_86130: r[1]=~0x0u;
W32(r[13]+0x8cu,r[1]);
r[14]=0x8613cu;f_b9584(c);
r[2]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x34u);
r[3]=r[2]+0x2000u;
r[12]=R32(r[3]+0xe1cu);
r[9]=r[14]-r[0];
r[0]=R32(r[3]+0xd8cu);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[3]+0xe1cu,r[9]);}
W32(r[13]+0x54u,r[0]);
r[1]=R32(r[0]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[1]);
if(!Z){goto L_8618c;}
goto L_861c0;
L_86174: r[1]=R32(r[13]+0x74u);
r[2]=R32(r[13]+0x54u);
r[14]=R32(r[1]);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[14]);
if(Z){goto L_861c0;}
L_8618c: r[0]=R32(r[13]+0x74u);
r[3]=R32(r[0]+0x88u);
r[0]=0xf0318u;
W32(r[13]+0x58u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x861a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86174;}
r[12]=R32(r[13]+0x74u);
r[9]=R32(r[12]+0x8cu);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x58u);}
if(Z){goto L_861c4;}
L_861c0: r[0]=0x0u;
L_861c4: r[2]=R32(r[13]+0x30u);
r[12]=~0x0u;
r[14]=r[2]+0x2000u;
W32(r[13]+0xcu,r[14]);
r[1]=R32(r[14]+0xe1cu);
W32(r[13]+0x8cu,r[12]);
r[14]=0x861e0u;f_b9be8(c);
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[9]+0xd8cu);
W32(r[13]+0x5cu,r[0]);
r[3]=R32(r[0]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[3]);
if(!Z){goto L_86218;}
goto L_85f40;
L_86200: r[2]=R32(r[13]+0x78u);
r[14]=R32(r[13]+0x5cu);
r[12]=R32(r[2]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[12]);
if(Z){goto L_85f40;}
L_86218: r[1]=R32(r[13]+0x78u);
r[0]=0xf0328u;
r[3]=R32(r[1]+0x88u);
W32(r[13]+0x60u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x86230u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86200;}
r[9]=R32(r[13]+0x78u);
r[0]=R32(r[9]+0x8cu);
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x60u);}
if(!Z){goto L_85f40;}
goto L_85f44;
L_86250: r[0]=0xf03f4u;
r[1]=R32(r[13]+0x7cu);
r[14]=0x8625cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86308;}
r[14]=R32(r[13]+0x30u);
r[12]=r[14]+0x2000u;
r[0]=R32(r[12]+0xe10u);
{uint32_t x=0,y=(uint32_t)((int32_t)r[0]>>1),t;t=y;int cc=((r[0]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[2]=0x2u;}
if(Z){goto L_8628c;}
r[2]=0x2u;
L_86280: {uint32_t x=0,y=(uint32_t)((int32_t)r[3]>>1),t;t=y;int cc=((r[3]>>0)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[2]=r[2]+0x1u;
if(!Z){goto L_86280;}
L_8628c: r[1]=0xf7504u;
r[14]=R32(r[13]+0x30u);
r[0]=R32(r[1]);
r[9]=r[14]+0x2000u;
r[1]=R32(r[13]+0x30u);
r[14]=R32(r[9]+0xe14u);
r[3]=R32(r[0]+0x34u);
r[12]=R32(r[3]);
W32(r[13]+0x64u,r[3]);
W32(r[0]+0x34u,r[12]);
r[12]=(r[14]<<2);
r[0]=r[12]+r[1];
r[12]=R32(r[13]+0x30u);
r[3]=r[0]+0x2000u;
r[14]=r[12]+0x2e00u;
r[1]=R32(r[3]+0xe2cu);
r[0]=r[14]+0x24u;
r[3]=R32(r[9]+0xe20u);
r[9]=0x1u;
W32(r[13],r[0]);
W32(r[13]+0x8cu,r[9]);
r[0]=R32(r[13]+0x64u);
r[14]=0x862e8u;f_89ebc(c);
r[2]=0xf7504u;
r[9]=~0x0u;
r[1]=R32(r[13]+0x64u);
W32(r[13]+0x8cu,r[9]);
r[0]=R32(r[2]);
r[2]=0x0u;
r[14]=0x86304u;f_b0eb8(c);
goto L_85d80;
L_86308: r[1]=R32(r[13]+0x7cu);
r[0]=0xef718u;
r[14]=0x86314u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x30u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_85d80;
}
void f_8632c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x90u);
W32(r[13]+0x8cu,r[4]);
r[14]=0x8633cu;h__Unwind_SjLj_Resume(c);return;
}
void f_86370(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
r[4]=r[0]+0x1cu;
W32(r[13]+0x4u,r[0]);
r[0]=r[0]+0x1cu;
r[14]=0x86390u;f_bc188(c);
r[9]=R32(r[13]+0x4u);
r[0]=r[4];
r[6]=r[9]+0x2000u;
W32(r[13],r[6]);
r[1]=R32(r[6]+0xdf4u);
r[14]=0x863a8u;f_bd304(c);
r[2]=R32(r[13]);
{uint32_t t=r[13];r[1]=R32(t+0);r[4]=R32(t+4);}
r[6]=R32(r[2]+0xd8cu);
r[0]=R32(r[1]+0xe04u);
r[5]=r[4]+0xcu;
W32(r[4]+0x70u,r[5]);
r[3]=R32(r[6]);
W32(r[13]+0x8u,r[0]);
W32(r[2]+0xe08u,r[0]);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[3]);
r[4]=r[3];
if(!Z){goto L_863ec;}
goto L_86410;
L_863e0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
L_863ec: r[8]=R32(r[4]+0x88u);
r[0]=0xf0380u;
r[1]=R32(r[8]+0x28u);
r[14]=0x863fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_863e0;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_865a0;}
L_86410: r[4]=R32(r[13]+0xcu);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8642c;}
goto L_86450;
L_86420: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
L_8642c: r[8]=R32(r[4]+0x88u);
r[0]=0xf03a8u;
r[1]=R32(r[8]+0x28u);
r[14]=0x8643cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86420;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86724;}
L_86450: r[4]=R32(r[13]+0xcu);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8646c;}
goto L_86490;
L_86460: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
L_8646c: r[5]=R32(r[4]+0x88u);
r[0]=0xf03d0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8647cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86460;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_868ac;}
L_86490: r[0]=R32(r[13]+0x4u);
r[14]=0x86498u;f_853c8(c);
r[6]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[6]+0xe14u);
r[2]=R32(r[6]+0xe1cu);
r[14]=0x864acu;f_84e40(c);
r[2]=R32(r[13]);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[2]+0xe14u);
r[14]=0x864bcu;f_85108(c);
r[3]=R32(r[13]);
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_864e0;}
goto L_86504;
L_864d4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86504;}
L_864e0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x864f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_864d4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86508;}
L_86504: r[5]=0x0u;
L_86508: r[0]=r[5]+0x4u;
r[9]=r[13]+0x14u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[9]=0x0u;
r[1]=R32(r[13]);
r[3]=r[13]+0x18u;
{uint32_t t=r[3];r[3]=R32(t+0);r[6]=R32(t+4);r[14]=R32(t+8);}
r[12]=r[6]-r[0];
r[6]=R32(r[1]+0xd8cu);
r[4]=r[14]-r[3];
W32(r[13]+0x20u,r[4]);
W32(r[13]+0x1cu,r[12]);
r[4]=R32(r[6]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x14u,r[9]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86560;}
goto L_86588;
L_86554: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86588;}
L_86560: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86570u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86554;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8658c;}
L_86588: r[0]=0x0u;
L_8658c: r[1]=r[13]+0x14u;
r[14]=0x86594u;f_b94c8(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_865a0: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[3]=R32(r[13]);
r[14]=R32(r[13]+0x8u);
r[10]=R32(r[3]+0xe04u);
{uint32_t x=r[14],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_866e8;}
r[0]=R32(r[13]+0x8u);
r[5]=R32(r[10]);
r[4]=R32(r[8]+0x28u);
r[1]=r[0]-r[10];
r[11]=r[1]-0x4u;
r[0]=R32(r[5]+0x28u);
r[9]=(r[11]>>2);
r[1]=r[4];
r[11]=r[9]&0x3u;
r[14]=0x865e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[12]=R32(r[13]+0x8u);
r[5]=r[10]+0x4u;
{uint32_t x=r[12],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_866e8;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86674;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8664c;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86630;}
r[14]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x86624u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[5]=r[5]+0x4u;
L_86630: r[3]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x86640u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[5]=r[5]+0x4u;
L_8664c: r[2]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x8665cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[9]=R32(r[13]+0x8u);
r[5]=r[5]+0x4u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_866e8;}
L_86674: r[2]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x86684u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[1]=R32(r[5]+0x4u);
r[10]=r[5]+0x4u;
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x866a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[12]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[12]+0x28u);
r[14]=0x866b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[14]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x866d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[0]=R32(r[13]+0x8u);
r[5]=r[5]+0x10u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86674;}
L_866e8: r[12]=R32(r[13]);
r[2]=R32(r[13]+0x8u);
r[5]=R32(r[12]+0xe0cu);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86410;}
r[1]=R32(r[13]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[6]=R32(r[1]+0xe08u);
r[5]=r[6]+0x4u;
r[6]=R32(r[1]+0xd8cu);
W32(r[1]+0xe08u,r[5]);
r[0]=R32(r[6]);
W32(r[13]+0xcu,r[0]);
goto L_86410;
L_86724: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[12]=R32(r[13]);
r[4]=R32(r[12]+0xe08u);
r[10]=R32(r[12]+0xe04u);
W32(r[13]+0x10u,r[4]);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86870;}
r[14]=R32(r[13]+0x10u);
r[5]=R32(r[10]);
r[4]=R32(r[8]+0x28u);
r[12]=r[14]-r[10];
r[11]=r[12]-0x4u;
r[1]=r[4];
r[0]=(r[11]>>2);
r[11]=r[0]&0x3u;
r[0]=R32(r[5]+0x28u);
r[14]=0x8676cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[3]=R32(r[13]+0x10u);
r[5]=r[10]+0x4u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86870;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_867fc;}
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_867d4;}
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_867b8;}
r[2]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[2]+0x28u);
r[14]=0x867acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[5]=r[5]+0x4u;
L_867b8: r[9]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[9]+0x28u);
r[14]=0x867c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[5]=r[5]+0x4u;
L_867d4: r[1]=R32(r[5]);
r[0]=R32(r[1]+0x28u);
r[1]=r[4];
r[14]=0x867e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[0]=R32(r[13]+0x10u);
r[5]=r[5]+0x4u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86870;}
L_867fc: r[14]=R32(r[5]);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x8680cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[12]=R32(r[5]+0x4u);
r[1]=r[4];
r[10]=r[5]+0x4u;
r[0]=R32(r[12]+0x28u);
r[14]=0x86828u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[14]=R32(r[10]+0x4u);
r[1]=r[4];
r[0]=R32(r[14]+0x28u);
r[14]=0x86840u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=R32(r[3]+0x28u);
r[14]=0x86858u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
r[2]=R32(r[13]+0x10u);
r[5]=r[5]+0x10u;
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_867fc;}
L_86870: r[14]=R32(r[13]);
r[2]=R32(r[13]+0x10u);
r[4]=R32(r[14]+0xe0cu);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86450;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2],r[8]);}
r[2]=R32(r[13]);
r[6]=R32(r[2]+0xd8cu);
r[1]=R32(r[2]+0xe08u);
r[3]=R32(r[6]);
r[0]=r[1]+0x4u;
W32(r[2]+0xe08u,r[0]);
W32(r[13]+0xcu,r[3]);
goto L_86450;
L_868ac: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[9]=R32(r[13]);
r[8]=R32(r[9]+0xe04u);
r[11]=R32(r[9]+0xe08u);
{uint32_t x=r[8],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_869e4;}
r[1]=r[11]-r[8];
r[9]=R32(r[8]);
r[10]=r[1]-0x4u;
r[6]=R32(r[5]+0x28u);
r[0]=(r[10]>>2);
r[10]=r[0]&0x3u;
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x868ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[4]=r[8]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_869e4;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86974;}
{uint32_t x=r[10],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86950;}
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86934;}
r[12]=R32(r[8]+0x4u);
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x86928u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[4]=r[4]+0x4u;
L_86934: r[14]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[14]+0x28u);
r[14]=0x86944u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[4]=r[4]+0x4u;
L_86950: r[3]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[3]+0x28u);
r[14]=0x86960u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[4]=r[4]+0x4u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_869e4;}
L_86974: r[12]=R32(r[4]);
r[1]=r[6];
r[0]=R32(r[12]+0x28u);
r[14]=0x86984u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[2]=R32(r[4]+0x4u);
r[1]=r[6];
r[8]=r[4]+0x4u;
r[0]=R32(r[2]+0x28u);
r[14]=0x869a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[9]=R32(r[8]+0x4u);
r[1]=r[6];
r[0]=R32(r[9]+0x28u);
r[14]=0x869b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[1]=R32(r[4]+0xcu);
r[0]=R32(r[1]+0x28u);
r[1]=r[6];
r[14]=0x869d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
r[4]=r[4]+0x10u;
{uint32_t x=r[11],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86974;}
L_869e4: r[2]=R32(r[13]);
r[3]=R32(r[2]+0xe0cu);
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86490;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[11],r[5]);}
r[5]=R32(r[13]);
r[14]=R32(r[5]+0xe08u);
r[4]=r[14]+0x4u;
W32(r[5]+0xe08u,r[4]);
goto L_86490;
}
void f_86a20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_86a28;
L_86a28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6878u;
r[9]=0x86accu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x86a6cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x86a94u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x86ab0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x86ab8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_86a28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6878u;
r[9]=0x86accu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x86a6cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x86a94u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x86ab0u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x86ab8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_86acc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x86af0u;h__Unwind_SjLj_Resume(c);return;
}
void f_86b0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_86b14;
L_86b14: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf687eu;
r[9]=0x86bb0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x86b58u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x86b80u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x86b9cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_86b14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf687eu;
r[9]=0x86bb0u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x86b58u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x86b80u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x86b9cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_86bb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x86bd4u;h__Unwind_SjLj_Resume(c);return;
}
void f_86bf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x86c00u;f_c4778(c);
r[1]=0x3u;
r[14]=0x86c08u;f_c496c(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x86c18u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x86c24u;f_6360c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_86c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x8u,r[1]);
r[8]=r[0]+0x1cu;
r[1]=0x1u;
r[0]=r[0]+0x1cu;
r[14]=0x86c50u;f_bc308(c);
r[1]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_86f9c;}
r[5]=R32(r[13]+0xcu);
r[4]=r[5]+0x2000u;
W32(r[13],r[4]);
r[6]=R32(r[4]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86c88;}
goto L_86f94;
L_86c7c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86f94;}
L_86c88: r[5]=R32(r[4]+0x88u);
r[0]=0xf02b0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86c98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86c7c;}
L_86ca0: r[1]=0x0u;
r[0]=r[8];
W8(r[5]+0x34u,r[1]);
r[1]=0x2u;
r[14]=0x86cb4u;f_bc298(c);
r[14]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0xcu);
r[4]=(r[14]<<2);
r[8]=r[4]+r[12];
r[9]=r[8]+0x6000u;
W32(r[13]+0x4u,r[4]);
r[8]=R32(r[9]+0xf14u);
r[14]=0x86cd4u;f_61f28(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if((N!=V)){goto L_86f68;}
r[11]=R32(r[0]);
{uint32_t x=r[8],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_86f68;}
r[10]=R32(r[13]);
r[6]=R32(r[10]+0xd8cu);
r[10]=R32(r[6]);
{uint32_t x=r[6],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
if(!Z){goto L_86d14;}
goto L_86d38;
L_86d08: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86d38;}
L_86d14: r[5]=R32(r[4]+0x88u);
r[0]=0xf0334u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86d24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86d08;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86d3c;}
L_86d38: r[5]=0x0u;
L_86d3c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_86d70;}
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3]+0x4u;
if((Z||N!=V)){goto L_86d70;}
r[3]=r[8];
L_86d5c: r[2]=R32(r[2]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_86d5c;}
L_86d70: r[4]=R32(r[2]+0x14u);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x38u,r[4]);
r[4]=r[10];
if(!Z){goto L_86d94;}
goto L_86db8;
L_86d88: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86db8;}
L_86d94: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86da4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86d88;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86dbc;}
L_86db8: r[5]=0x0u;
L_86dbc: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_86df0;}
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0x4u;
if((Z||N!=V)){goto L_86df0;}
r[3]=r[8];
L_86ddc: r[2]=R32(r[2]+0x1cu);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_86ddc;}
L_86df0: r[12]=R32(r[2]+0x18u);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
W32(r[5]+0x38u,r[12]);
if(!Z){goto L_86e14;}
goto L_86f8c;
L_86e08: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86f8c;}
L_86e14: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86e24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86e08;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_86f8c;}
L_86e3c: {uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((Z||N!=V)){goto L_86e6c;}
r[14]=R32(r[13]+0x10u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14]+0x4u;
if((Z||N!=V)){goto L_86e6c;}
L_86e58: r[3]=R32(r[3]+0x1cu);
r[8]=r[8]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_86e58;}
L_86e6c: r[1]=(uint32_t)(int16_t)R16(r[3]+0x8u);
r[14]=0x86e74u;f_b94d8(c);
r[1]=R32(r[13]);
r[6]=R32(r[1]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86e98;}
goto L_86ec0;
L_86e8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86ec0;}
L_86e98: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86ea8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86e8c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_86ec4;}
L_86ec0: r[0]=0x0u;
L_86ec4: r[1]=R32(r[13]+0x8u);
r[14]=0x86eccu;f_b95a0(c);
r[12]=0xf0404u;
r[9]=r[13]+0x14u;
r[4]=r[9];
r[6]=r[12];
{uint32_t t=r[6];r[6]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[0]=R32(r[12]+0x10u);
W32(r[9]+0x10u,r[0]);
r[1]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0xcu);
r[9]=R8(r[13]+0x26u);
r[3]=R32(r[13]);
r[6]=r[1]+r[14];
r[12]=r[6]+0x7000u;
r[2]=R32(r[12]+0x14u);
r[4]=r[9]+r[2];
W8(r[13]+0x26u,r[4]);
r[6]=R32(r[3]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86f30;}
goto L_86f74;
L_86f24: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86f74;}
L_86f30: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x14u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86f40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86f24;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_86f74;}
r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x86f68u;
calli(c,R32(r[2]+0x14u));
L_86f68: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_86f74: r[0]=0x0u;
r[1]=0x0u;
r[2]=R32(r[0]);
r[14]=0x86f88u;
calli(c,R32(r[2]+0x14u));
goto L_86f68;
L_86f8c: r[0]=0x0u;
goto L_86e3c;
L_86f94: r[5]=0x0u;
goto L_86ca0;
L_86f9c: r[0]=r[8];
r[1]=0x2u;
r[14]=0x86fa8u;f_bc308(c);
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+0x2000u;
r[6]=R32(r[0]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86fd0;}
goto L_86ff4;
L_86fc4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_86ff4;}
L_86fd0: r[5]=R32(r[4]+0x88u);
r[0]=0xf02b0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x86fe0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_86fc4;}
L_86fe8: r[3]=0x1u;
W8(r[5]+0x34u,r[3]);
goto L_86f68;
L_86ff4: r[5]=0x0u;
goto L_86fe8;
}
void f_87014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8701c;
L_8701c: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0318u;
r[4]=r[2];
r[14]=0x87038u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x3cu);
r[3]=r[5]+0x2000u;
r[0]=r[5];
W32(r[3]+0xe08u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_86c28(c); return;
}
void f_8701c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0318u;
r[4]=r[2];
r[14]=0x87038u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[1]=R32(r[4]+0x3cu);
r[3]=r[5]+0x2000u;
r[0]=r[5];
W32(r[3]+0xe08u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_86c28(c); return;
}
void f_8705c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=r[0];
r[8]=r[10]+0x2000u;
r[11]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x87080u;f_bc188(c);
r[0]=r[11];
r[1]=R32(r[8]+0xdf4u);
r[14]=0x8708cu;f_bd304(c);
r[6]=R32(r[8]+0xd8cu);
r[3]=r[10]+0xcu;
W32(r[10]+0x70u,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_870b4;}
goto L_870d8;
L_870a8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_870d8;}
L_870b4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x870c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_870a8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_870dc;}
L_870d8: r[5]=0x0u;
L_870dc: r[0]=r[5]+0x4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[4]=r[2]-r[0];
r[6]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x8u,r[4]);
r[1]=0x0u;
r[5]=r[6]-r[2];
r[6]=R32(r[8]+0xd8cu);
W32(r[13]+0xcu,r[5]);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[1]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8712c;}
goto L_87154;
L_87120: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87154;}
L_8712c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8713cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87120;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_87158;}
L_87154: r[0]=0x0u;
L_87158: r[1]=r[13];
r[14]=0x87160u;f_b94c8(c);
r[0]=r[11];
r[1]=0x2u;
r[14]=0x8716cu;f_bc308(c);
r[0]=r[11];
r[1]=0x1u;
r[14]=0x87178u;f_bc308(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87198;}
goto L_871bc;
L_8718c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_871bc;}
L_87198: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x871a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8718c;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_871c0;}
L_871bc: r[5]=0x0u;
L_871c0: r[2]=r[10]+0x6e00u;
r[6]=r[2]+0x14u;
W32(r[5]+0x48u,r[6]);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[8]+0xe10u);
W32(r[5]+0x30u,r[4]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_871f4;}
goto L_8721c;
L_871e8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8721c;}
L_871f4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0318u;
r[1]=R32(r[5]+0x28u);
r[14]=0x87204u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_871e8;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_87220;}
L_8721c: r[0]=0x0u;
L_87220: r[1]=R32(r[8]+0xe0cu);
r[14]=0x87228u;f_b9be8(c);
r[0]=r[10];
r[1]=R32(r[8]+0xe08u);
r[14]=0x87234u;f_86c28(c);
r[12]=R32(r[8]+0xe10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87258;}
r[0]=r[11];
r[1]=0x4u;
r[14]=0x8724cu;f_bc298(c);
L_8724c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87258: r[0]=r[11];
r[1]=0x4u;
r[14]=0x87264u;f_bc308(c);
goto L_8724c;
}
void f_87270(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x194u;
r[14]=0xf749cu;
r[9]=0xf6884u;
W32(r[13]+0x10u,r[2]);
r[2]=0x87b4cu;
r[12]=R32(r[14]);
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x50u;
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x68u,r[12]);
W32(r[13]+0x6cu,r[9]);
W32(r[13]+0x74u,r[2]);
W32(r[13]+0x70u,r[7]);
W32(r[13]+0x78u,r[13]);
r[14]=0x872bcu;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x54u,r[0]);
r[14]=0x872c8u;f_61f28(c);
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[13]+0x18u);
r[3]=r[0]+0x2000u;
W32(r[3]+0xe10u,r[1]);
if((Z||N!=V)){goto L_87948;}
r[1]=R32(r[13]+0x14u);
r[3]=r[0]+0x6f00u;
r[0]=0x0u;
W32(r[13]+0x28u,r[0]);
r[0]=r[1];
r[4]=r[3]+0x14u;
r[14]=R32(r[0]+0x24u);
W32(r[13]+0x44u,r[1]);
r[1]=r[4];
W32(r[13]+0x48u,r[4]);
W32(r[1],r[14]);
r[12]=R32(r[0]+0x28u);
W32(r[13]+0x1cu,r[0]);
W32(r[1]+0x100u,r[12]);
r[2]=R32(r[0]+0x24u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_87930;}
L_87328: r[12]=R32(r[13]+0x24u);
r[4]=R32(r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_87930;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[12]+0x4u;
if((Z||N!=V)){goto L_87358;}
L_87344: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_87344;}
L_87358: r[9]=R32(r[3]+0x14u);
r[3]=0x0u;
W32(r[13]+0x184u,r[3]);
W32(r[13],r[9]);
r[0]=R32(r[13]);
W32(r[13]+0x188u,r[3]);
W32(r[13]+0x18cu,r[3]);
r[14]=0x87378u;h_wcslen(c);
r[1]=R32(r[13]);
r[0]=(r[0]<<2);
r[14]=r[1]+r[0];
r[1]=r[14]-r[1];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_874bc;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x3fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]);
if((Z||N!=V)){r[3]=r[13]+0x84u;}
if((Z||N!=V)){W32(r[13]+0x184u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x188u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x184u;}
if((Z||N!=V)){W32(r[13]+0x18cu,r[3]);}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x184u);
if(Z){goto L_874b0;}
r[0]=r[1]-0x4u;
r[3]=(r[0]>>2);
r[0]=r[3]&0x7u;
r[3]=R32(r[13]);
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
if(Z){goto L_874b0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87458;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87448;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87440;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87438;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87430;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87428;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[12]=R32(r[13]);}
if(!Z){r[1]=R32(r[12]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[4]=t;}
{uint32_t ea=r[2];W32(ea,r[4]);r[2]=r[2]+0x4u;}
L_87428: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_87430: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_87438: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_87440: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_87448: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[4]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[4]);r[2]=r[2]+0x4u;}
if(Z){goto L_874b0;}
L_87458: r[0]=r[3];
r[9]=r[2];
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[4]=t;}
{uint32_t ea=r[9];W32(ea,r[4]);r[9]=r[9]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[1]=R32(r[0]+0x4u);
W32(r[9]+0x4u,r[1]);
r[4]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[4]);
r[0]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[0]);
r[12]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[12]);
r[1]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[1]);
r[9]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[9]);
r[2]=r[2]+0x20u;
if(!Z){goto L_87458;}
L_874b0: r[14]=0x0u;
W32(r[13]+0x188u,r[2]);
W32(r[2],r[14]);
L_874bc: r[0]=0xf3740u;
r[14]=0x874c4u;h_wcslen(c);
r[4]=0xf3740u;
r[1]=(r[0]<<2);
r[0]=r[1]+r[4];
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87664;}
r[9]=0xf3740u;
r[1]=R32(r[13]+0x188u);
r[2]=R32(r[13]+0x18cu);
r[4]=r[0]-r[9];
r[14]=r[4]-0x4u;
r[12]=R32(r[9]);
r[4]=r[1]+0x4u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[1],r[12]);}
if(!C){W32(r[1]+0x4u,r[2]);}
r[1]=0xf3740u;
r[3]=(r[14]>>2);
if(!C){W32(r[13]+0x188u,r[4]);}
r[12]=r[1]+0x4u;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[3]&0x3u;
if(Z){goto L_87664;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_875b8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87588;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87560;}
r[9]=R32(r[13]+0x188u);
r[2]=R32(r[13]+0x18cu);
r[3]=R32(r[1]+0x4u);
r[1]=r[9]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[9]+0x4u,r[2]);}
if(!C){W32(r[9],r[3]);}
if(!C){W32(r[13]+0x188u,r[1]);}
L_87560: r[1]=R32(r[13]+0x188u);
r[9]=R32(r[13]+0x18cu);
r[14]=R32(r[12]);
r[4]=r[1]+0x4u;
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if(!C){r[2]=0x0u;}
if(!C){W32(r[1]+0x4u,r[2]);}
if(!C){W32(r[1],r[14]);}
if(!C){W32(r[13]+0x188u,r[4]);}
L_87588: r[3]=R32(r[13]+0x188u);
r[2]=R32(r[13]+0x18cu);
r[1]=R32(r[12]);
r[4]=r[3]+0x4u;
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x4u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[1]);}
if(!C){W32(r[13]+0x188u,r[4]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87664;}
L_875b8: r[3]=R32(r[13]+0x188u);
r[2]=R32(r[13]+0x18cu);
r[14]=R32(r[12]);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_875e8;}
r[2]=R32(r[13]+0x18cu);
r[9]=0x0u;
W32(r[3]+0x4u,r[9]);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x188u,r[1]);
L_875e8: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[12]+0x4u;
r[9]=R32(r[12]+0x4u);
if(C){goto L_87614;}
r[2]=R32(r[13]+0x18cu);
r[4]=0x0u;
W32(r[3]+0x4u,r[4]);
W32(r[3],r[9]);
r[3]=r[1];
W32(r[13]+0x188u,r[1]);
L_87614: r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[14]+0x4u);
if(C){goto L_8763c;}
r[2]=R32(r[13]+0x18cu);
r[9]=0x0u;
W32(r[3]+0x4u,r[9]);
W32(r[3],r[14]);
r[3]=r[1];
W32(r[13]+0x188u,r[1]);
L_8763c: r[14]=R32(r[12]+0xcu);
r[1]=r[3]+0x4u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
r[12]=r[12]+0x10u;
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[14]);}
if(!C){W32(r[13]+0x188u,r[1]);}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_875b8;}
L_87664: r[0]=0x1u;
W32(r[13]+0x54u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[14]=0x87674u;f_a9b14(c);
W32(r[13]+0x4u,r[0]);
r[14]=0x8767cu;h_wcslen(c);
r[1]=R32(r[13]+0x4u);
r[3]=(r[0]<<2);
r[4]=r[1]+r[3];
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87938;}
r[3]=r[1];
r[12]=r[4]-r[3];
r[9]=r[12]-0x4u;
r[1]=R32(r[13]+0x188u);
r[0]=R32(r[13]+0x18cu);
r[2]=(r[9]>>2);
r[14]=r[2]&0x3u;
r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=R32(r[3]);
if(C){goto L_876d4;}
r[3]=0x0u;
W32(r[1]+0x4u,r[3]);
W32(r[1],r[9]);
W32(r[13]+0x188u,r[2]);
r[1]=r[2];
r[2]=r[2]+0x4u;
L_876d4: r[3]=R32(r[13]+0x4u);
r[12]=r[3]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8785c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87798;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8775c;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8772c;}
r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[3]+0x4u);
if(C){goto L_87728;}
r[0]=R32(r[13]+0x188u);
r[9]=0x0u;
W32(r[1]+0x4u,r[9]);
{uint32_t ea=r[0];W32(ea,r[14]);r[0]=r[0]+0x4u;}
r[1]=r[0];
W32(r[13]+0x188u,r[0]);
r[0]=R32(r[13]+0x18cu);
L_87728: r[12]=r[12]+0x4u;
L_8772c: r[3]=r[1]+0x4u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]);
if(C){goto L_87758;}
r[2]=R32(r[13]+0x188u);
r[0]=0x0u;
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[13]+0x18cu);
{uint32_t ea=r[2];W32(ea,r[14]);r[2]=r[2]+0x4u;}
r[1]=r[2];
W32(r[13]+0x188u,r[2]);
L_87758: r[12]=r[12]+0x4u;
L_8775c: r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]);
if(C){goto L_8778c;}
r[9]=R32(r[13]+0x188u);
r[0]=R32(r[13]+0x18cu);
r[3]=0x0u;
W32(r[1]+0x4u,r[3]);
{uint32_t ea=r[9];W32(ea,r[14]);r[9]=r[9]+0x4u;}
r[1]=r[9];
r[2]=r[9]+0x4u;
W32(r[13]+0x188u,r[9]);
L_8778c: r[12]=r[12]+0x4u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8785c;}
L_87798: r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]);
if(C){goto L_877c4;}
r[9]=R32(r[13]+0x188u);
r[0]=0x0u;
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[13]+0x18cu);
{uint32_t ea=r[9];W32(ea,r[14]);r[9]=r[9]+0x4u;}
r[1]=r[9];
W32(r[13]+0x188u,r[9]);
L_877c4: r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[12]+0x4u;
r[14]=R32(r[12]+0x4u);
if(C){goto L_877f4;}
r[0]=R32(r[13]+0x188u);
r[3]=0x0u;
W32(r[1]+0x4u,r[3]);
{uint32_t ea=r[0];W32(ea,r[14]);r[0]=r[0]+0x4u;}
r[1]=r[0];
W32(r[13]+0x188u,r[0]);
r[0]=R32(r[13]+0x18cu);
L_877f4: r[14]=R32(r[9]+0x4u);
r[9]=r[1]+0x4u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_87820;}
r[2]=R32(r[13]+0x188u);
r[0]=0x0u;
W32(r[1]+0x4u,r[0]);
r[0]=R32(r[13]+0x18cu);
{uint32_t ea=r[2];W32(ea,r[14]);r[2]=r[2]+0x4u;}
r[1]=r[2];
W32(r[13]+0x188u,r[2]);
L_87820: r[2]=r[1]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[12]+0xcu);
if(C){goto L_87850;}
r[3]=R32(r[13]+0x188u);
r[0]=R32(r[13]+0x18cu);
r[9]=0x0u;
W32(r[1]+0x4u,r[9]);
{uint32_t ea=r[3];W32(ea,r[14]);r[3]=r[3]+0x4u;}
r[1]=r[3];
r[2]=r[3]+0x4u;
W32(r[13]+0x188u,r[3]);
L_87850: r[12]=r[12]+0x10u;
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87798;}
L_8785c: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_8787c;}
r[14]=R32(r[13]+0x188u);
r[3]=0x0u;
r[1]=0x3eu;
W32(r[2],r[3]);
{uint32_t ea=r[14];W32(ea,r[1]);r[14]=r[14]+0x4u;}
W32(r[13]+0x188u,r[14]);
L_8787c: r[3]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x18u);
r[1]=(r[3]<<8);
r[0]=r[1]+0x2e00u;
r[9]=r[0]+0x14u;
r[2]=r[14]+r[9];
r[0]=r[12]+r[9];
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x20u,r[2]);
r[1]=R32(r[13]+0x184u);
r[2]=0x40u;
r[14]=0x878b0u;h_wcsncpy(c);
r[9]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0xcu);
r[14]=0x2f10u;
r[1]=0x0u;
r[0]=r[9]+r[3];
r[3]=r[9]+0x2000u;
W32(r[0]+r[14],r[1]);
r[12]=R32(r[13]+0x28u);
r[14]=R32(r[13]+0x48u);
r[2]=R32(r[13]+0x20u);
r[9]=R32(r[3]+0xe10u);
r[1]=R32(r[13]+0x44u);
r[12]=r[12]+0x1u;
W32(r[14]-0x100u,r[2]);
r[0]=r[1]+0x40u;
r[2]=r[14]+0x4u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x10u,r[9]);
W32(r[13]+0x44u,r[0]);
W32(r[13]+0x48u,r[2]);
if((Z||N!=V)){goto L_87948;}
r[0]=R32(r[13]+0x44u);
r[1]=R32(r[13]+0x48u);
W32(r[13]+0x1cu,r[0]);
r[14]=R32(r[0]+0x24u);
W32(r[1],r[14]);
r[12]=R32(r[0]+0x28u);
W32(r[1]+0x100u,r[12]);
r[2]=R32(r[0]+0x24u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_87328;}
L_87930: r[3]=0x0u;
goto L_87358;
L_87938: r[12]=R32(r[13]+0x188u);
r[0]=R32(r[13]+0x18cu);
r[2]=r[12]+0x4u;
goto L_8785c;
L_87948: r[9]=R32(r[13]+0x18u);
r[3]=r[9]+0x2000u;
r[2]=R32(r[3]+0xe08u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_87b38;}
L_8795c: r[9]=R32(r[13]+0x18u);
r[3]=r[9]+0x2000u;
r[1]=R32(r[3]+0xe10u);
r[0]=r[1]-0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0xd8cu);
if((N!=V)){W32(r[3]+0xe08u,r[0]);}
W32(r[13]+0x2cu,r[2]);
r[14]=R32(r[2]);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[14]);
if(!Z){goto L_879a8;}
goto L_879dc;
L_87990: r[9]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[0]);
if(Z){goto L_879dc;}
L_879a8: r[2]=R32(r[13]+0x3cu);
r[0]=0xf0318u;
r[12]=R32(r[2]+0x88u);
W32(r[13]+0x30u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x879c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87990;}
r[3]=R32(r[13]+0x3cu);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x30u);}
if(Z){goto L_879e0;}
L_879dc: r[2]=0x0u;
L_879e0: r[9]=R32(r[13]+0x18u);
r[1]=r[9]+0x2000u;
r[0]=r[9]+0x6e00u;
r[14]=R32(r[1]+0xe10u);
r[3]=r[0]+0x14u;
W32(r[2]+0x48u,r[3]);
W32(r[2]+0x30u,r[14]);
r[2]=0x0u;
W32(r[13]+0x190u,r[2]);
r[12]=R32(r[1]+0xe0cu);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=R32(r[13]+0x18u);}
if((N==V)){r[0]=R32(r[13]+0x18u);}
if((N!=V)){r[3]=r[12]+0x2e00u;}
if((N==V)){r[3]=r[0]+0x2e00u;}
if((N!=V)){r[3]=r[3]+0x10u;}
if((N==V)){r[3]=r[3]+0xcu;}
if((N!=V)){r[1]=r[12];}
if((N==V)){r[1]=r[0];}
r[9]=R32(r[3]);
r[3]=r[1]+0x2000u;
r[14]=R32(r[3]+0xd8cu);
r[0]=r[9]&~(uint32_t)((int32_t)r[9]>>31);
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x34u,r[14]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x4cu);
W32(r[13]+0x40u,r[2]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xe0cu,r[1]);
if(!Z){goto L_87a7c;}
goto L_87ab4;
L_87a64: r[12]=R32(r[13]+0x40u);
r[9]=R32(r[13]+0x34u);
r[0]=R32(r[12]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[0]);
if(Z){goto L_87ab4;}
L_87a7c: r[1]=R32(r[13]+0x40u);
r[0]=0xf0318u;
r[14]=R32(r[1]+0x88u);
W32(r[13]+0x38u,r[14]);
r[12]=R32(r[13]+0x38u);
r[1]=R32(r[12]+0x28u);
r[14]=0x87a98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87a64;}
r[3]=R32(r[13]+0x40u);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x38u);}
if(Z){goto L_87ab8;}
L_87ab4: r[0]=0x0u;
L_87ab8: r[9]=~0x0u;
r[1]=R32(r[13]+0x4cu);
W32(r[13]+0x54u,r[9]);
r[14]=0x87ac8u;f_b9be8(c);
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x18u);
r[2]=r[3]+0x2000u;
W32(r[13]+0x8u,r[2]);
r[1]=R32(r[2]+0xe08u);
r[14]=0x87ae0u;f_86c28(c);
r[1]=R32(r[13]+0x8u);
r[14]=R32(r[1]+0xe10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87b1c;}
r[12]=R32(r[13]+0x18u);
r[1]=0x4u;
r[0]=r[12]+0x1cu;
r[14]=0x87b00u;f_bc298(c);
L_87b00: r[0]=r[13]+0x50u;
r[14]=0x87b08u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87b1c: r[14]=R32(r[13]+0x18u);
r[0]=~0x0u;
W32(r[13]+0x54u,r[0]);
r[1]=0x4u;
r[0]=r[14]+0x1cu;
r[14]=0x87b34u;f_bc308(c);
goto L_87b00;
L_87b38: r[12]=R32(r[13]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0xe08u,r[2]);}
goto L_8795c;
}
void f_87b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=~0x0u;
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x54u,r[5]);
r[14]=0x87b5cu;h__Unwind_SjLj_Resume(c);return;
}
void f_87b74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_87b80;
L_87b80: f_87270(c); return;
}
void f_87b80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
f_87270(c); return;
}
void f_87b84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_87b90;
L_87b90: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[12]=0xf749cu;
r[14]=(uint32_t)(uint8_t)r[2];
r[3]=0x87d7cu;
r[2]=0xf688au;
r[9]=R32(r[12]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x54u,r[13]);
r[14]=0x87be0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[0]=r[1]+0x7000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0x114u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87c10;}
r[3]=~0x0u;
W32(r[13]+0x30u,r[3]);
r[14]=0x87c04u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0x114u,r[1]);
L_87c10: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87c9c;}
r[2]=~0x0u;
W32(r[13]+0x30u,r[2]);
r[14]=0x87c28u;f_685d8(c);
r[0]=0x0u;
r[14]=0x87c30u;f_68344(c);
r[1]=0xf7504u;
r[3]=R32(r[13]+0xcu);
r[9]=0x4u;
r[14]=R32(r[1]);
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x8u);
r[12]=R32(r[14]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[14]+0x34u,r[0]);
W32(r[13]+0x30u,r[9]);
r[0]=R32(r[13]+0x14u);
r[14]=0x87c64u;f_8c978(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[9]);
W32(r[13]+0x30u,r[12]);
r[14]=0x87c80u;f_b0eb8(c);
L_87c80: r[0]=r[13]+0x2cu;
r[14]=0x87c88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87c9c: r[3]=~0x0u;
W32(r[13]+0x30u,r[3]);
r[14]=0x87ca8u;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[3]=0xf8e94u;
r[0]=0x2u;
r[9]=R32(r[12]+0x34u);
r[1]=r[3]+0x3cu;
r[14]=R32(r[9]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x20u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0x18u);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[3]);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0x30u,r[0]);
r[0]=r[14]+0x1cu;
r[14]=0x87d10u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x18u);
r[9]=0xf0418u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0x18u);
r[12]=r[2]+0x2000u;
r[2]=0x7u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x4u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x30u,r[9]);
r[2]=0xf374cu;
r[3]=r[9]-0x2u;
r[14]=0x87d5cu;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[12]);
W32(r[13]+0x30u,r[14]);
r[14]=0x87d78u;f_b0eb8(c);
goto L_87c80;
}
void f_87b90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[12]=0xf749cu;
r[14]=(uint32_t)(uint8_t)r[2];
r[3]=0x87d7cu;
r[2]=0xf688au;
r[9]=R32(r[12]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x54u,r[13]);
r[14]=0x87be0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[0]=r[1]+0x7000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0x114u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87c10;}
r[3]=~0x0u;
W32(r[13]+0x30u,r[3]);
r[14]=0x87c04u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0x114u,r[1]);
L_87c10: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87c9c;}
r[2]=~0x0u;
W32(r[13]+0x30u,r[2]);
r[14]=0x87c28u;f_685d8(c);
r[0]=0x0u;
r[14]=0x87c30u;f_68344(c);
r[1]=0xf7504u;
r[3]=R32(r[13]+0xcu);
r[9]=0x4u;
r[14]=R32(r[1]);
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x8u);
r[12]=R32(r[14]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[14]+0x34u,r[0]);
W32(r[13]+0x30u,r[9]);
r[0]=R32(r[13]+0x14u);
r[14]=0x87c64u;f_8c978(c);
r[9]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[9]);
W32(r[13]+0x30u,r[12]);
r[14]=0x87c80u;f_b0eb8(c);
L_87c80: r[0]=r[13]+0x2cu;
r[14]=0x87c88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87c9c: r[3]=~0x0u;
W32(r[13]+0x30u,r[3]);
r[14]=0x87ca8u;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[3]=0xf8e94u;
r[0]=0x2u;
r[9]=R32(r[12]+0x34u);
r[1]=r[3]+0x3cu;
r[14]=R32(r[9]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x20u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0x18u);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[3]);
W32(r[14]+0xcu,r[1]);
W32(r[13]+0x30u,r[0]);
r[0]=r[14]+0x1cu;
r[14]=0x87d10u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x18u);
r[9]=0xf0418u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0x18u);
r[12]=r[2]+0x2000u;
r[2]=0x7u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x4u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x30u,r[9]);
r[2]=0xf374cu;
r[3]=r[9]-0x2u;
r[14]=0x87d5cu;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[12]);
W32(r[13]+0x30u,r[14]);
r[14]=0x87d78u;f_b0eb8(c);
goto L_87c80;
}
void f_87d7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87e08;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87dbc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_87db0;}
r[9]=R32(r[13]+0x24u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[2]);
W32(r[9],r[3]);
L_87db0: r[6]=~0x0u;
W32(r[13]+0x30u,r[6]);
r[14]=0x87dbcu;h__Unwind_SjLj_Resume(c);return;
L_87dbc: r[10]=R32(r[13]+0x18u);
r[14]=0xf8e94u;
r[1]=R32(r[13]+0x18u);
r[11]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[13]+0x1cu,r[0]);
W32(r[10],r[14]);
W32(r[10]+0xcu,r[12]);
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x87decu;f_bca34(c);
r[0]=R32(r[13]+0x24u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x1cu);
goto L_87db0;
L_87e08: r[4]=R32(r[13]+0x20u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_87db0;
}
void f_87e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_87e54;
L_87e54: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[12]=0xf749cu;
r[3]=0x8801cu;
W32(r[13]+0x4u,r[2]);
r[2]=0xf6896u;
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0x87e9cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xf02b0u;
r[14]=0x87eb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87ff8;}
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x2000u;
W32(r[13],r[0]);
r[14]=R32(r[0]+0xe08u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_87ff8;}
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[14]=0x87ee0u;f_68cc8(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]+0xe08u);
W32(r[13]+0x24u,r[0]);
r[14]=0x87ef0u;f_aee84(c);
r[1]=r[0];
r[0]=R32(r[13]+0x24u);
r[14]=0x87efcu;f_68a54(c);
r[14]=0x87f00u;f_b0258(c);
r[12]=0x112u;
r[2]=0xf7504u;
r[1]=R32(r[2]);
r[2]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
r[12]=r[14]+0x3cu;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[1]+0x34u);
r[9]=R32(r[3]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x1cu,r[3]);
W32(r[1]+0x34u,r[9]);
r[9]=R32(r[13]+0x14u);
W32(r[9]+0x10u,r[0]);
W8(r[9]+0x14u,r[0]);
W32(r[9],r[14]);
W32(r[9]+0xcu,r[12]);
r[0]=r[9]+0x1cu;
W32(r[13]+0x2cu,r[2]);
r[14]=0x87f6cu;f_bc8ac(c);
r[9]=0xf7538u;
r[0]=R32(r[13]+0x14u);
r[2]=0xf0418u;
r[1]=R32(r[9]);
r[12]=r[0]+0x2000u;
W32(r[12]+0xdf4u,r[2]);
r[2]=0x7u;
r[3]=r[1]+0x8u;
r[9]=r[2]-0x4u;
r[14]=r[1]+0x48u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x2cu,r[9]);
r[2]=0xf374cu;
r[3]=r[9]-0x1u;
r[14]=0x87fb4u;f_8231c(c);
r[0]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[2]=0x0u;
r[0]=R32(r[0]);
r[1]=R32(r[13]+0x14u);
r[14]=0x87fd0u;f_b0eb8(c);
r[14]=R32(r[13]+0x8u);
r[12]=r[14]+0x7000u;
W32(r[12]+0x114u,r[0]);
L_87fdc: r[0]=r[13]+0x28u;
r[14]=0x87fe4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87ff8: r[0]=0xef718u;
r[1]=R32(r[13]+0x10u);
r[14]=0x88004u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[13]+0x8u);}
if(Z){r[3]=0x1u;}
if(Z){W8(r[9]+0x14u,r[3]);}
if(Z){W32(r[9]+0x10u,r[0]);}
goto L_87fdc;
}
void f_87e54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[12]=0xf749cu;
r[3]=0x8801cu;
W32(r[13]+0x4u,r[2]);
r[2]=0xf6896u;
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0x87e9cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x10u,r[0]);
r[1]=R32(r[13]+0x10u);
r[0]=0xf02b0u;
r[14]=0x87eb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_87ff8;}
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x2000u;
W32(r[13],r[0]);
r[14]=R32(r[0]+0xe08u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_87ff8;}
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[14]=0x87ee0u;f_68cc8(c);
r[3]=R32(r[13]);
r[0]=R32(r[3]+0xe08u);
W32(r[13]+0x24u,r[0]);
r[14]=0x87ef0u;f_aee84(c);
r[1]=r[0];
r[0]=R32(r[13]+0x24u);
r[14]=0x87efcu;f_68a54(c);
r[14]=0x87f00u;f_b0258(c);
r[12]=0x112u;
r[2]=0xf7504u;
r[1]=R32(r[2]);
r[2]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
r[12]=r[14]+0x3cu;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0x0u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[1]+0x34u);
r[9]=R32(r[3]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x1cu,r[3]);
W32(r[1]+0x34u,r[9]);
r[9]=R32(r[13]+0x14u);
W32(r[9]+0x10u,r[0]);
W8(r[9]+0x14u,r[0]);
W32(r[9],r[14]);
W32(r[9]+0xcu,r[12]);
r[0]=r[9]+0x1cu;
W32(r[13]+0x2cu,r[2]);
r[14]=0x87f6cu;f_bc8ac(c);
r[9]=0xf7538u;
r[0]=R32(r[13]+0x14u);
r[2]=0xf0418u;
r[1]=R32(r[9]);
r[12]=r[0]+0x2000u;
W32(r[12]+0xdf4u,r[2]);
r[2]=0x7u;
r[3]=r[1]+0x8u;
r[9]=r[2]-0x4u;
r[14]=r[1]+0x48u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x2cu,r[9]);
r[2]=0xf374cu;
r[3]=r[9]-0x1u;
r[14]=0x87fb4u;f_8231c(c);
r[0]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x2cu,r[1]);
r[2]=0x0u;
r[0]=R32(r[0]);
r[1]=R32(r[13]+0x14u);
r[14]=0x87fd0u;f_b0eb8(c);
r[14]=R32(r[13]+0x8u);
r[12]=r[14]+0x7000u;
W32(r[12]+0x114u,r[0]);
L_87fdc: r[0]=r[13]+0x28u;
r[14]=0x87fe4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_87ff8: r[0]=0xef718u;
r[1]=R32(r[13]+0x10u);
r[14]=0x88004u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[13]+0x8u);}
if(Z){r[3]=0x1u;}
if(Z){W8(r[9]+0x14u,r[3]);}
if(Z){W32(r[9]+0x10u,r[0]);}
goto L_87fdc;
}
void f_8801c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x30u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88054;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8806c;}
r[1]=R32(r[13]+0x20u);
r[9]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[1]+0xcu,r[9]);
W32(r[1],r[3]);
L_88048: r[6]=~0x0u;
W32(r[13]+0x2cu,r[6]);
r[14]=0x88054u;h__Unwind_SjLj_Resume(c);return;
L_88054: r[4]=R32(r[13]+0x1cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_88048;
L_8806c: r[10]=R32(r[13]+0x14u);
r[12]=0xf8e94u;
r[14]=R32(r[13]+0x14u);
W32(r[13]+0x18u,r[0]);
r[11]=0x1u;
r[0]=r[12]+0x3cu;
W32(r[10]+0xcu,r[0]);
W32(r[10],r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x2cu,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x8809cu;f_bca34(c);
r[2]=R32(r[13]+0x20u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
r[0]=R32(r[13]+0x18u);
W32(r[2]+0xcu,r[5]);
W32(r[2],r[4]);
goto L_88048;
}
void f_880f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_88104;
L_88104: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68a0u;
r[14]=0x881dcu;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x88148u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88174u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8817cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x881a4u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x881c0u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x881c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_880fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_88104;
L_88104: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68a0u;
r[14]=0x881dcu;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x88148u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88174u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8817cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x881a4u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x881c0u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x881c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_88104(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68a0u;
r[14]=0x881dcu;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x88148u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88174u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8817cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x881a4u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x881c0u;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x881c8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_881dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88214;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88220;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_881fc: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x88214u;h__Unwind_SjLj_Resume(c);return;
L_88214: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_881fc;
L_88220: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x8824cu;f_bca34(c);
r[9]=R32(r[13]+0x8u);
r[12]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[9]+0xcu,r[12]);
W32(r[9],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x88270u;h__Unwind_SjLj_Resume(c);return;
}
void f_88290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_882a4;
L_882a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68aau;
r[14]=0x88374u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x882e8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88314u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8831cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x88344u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x88360u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8829c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_882a4;
L_882a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68aau;
r[14]=0x88374u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x882e8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88314u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8831cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x88344u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x88360u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_882a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf68aau;
r[14]=0x88374u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x882e8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9a78u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[12]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
W32(r[2]+0xdf8u,r[0]);
W32(r[13]+0x14u,r[3]);
r[14]=0x88314u;f_685d8(c);
r[0]=0x0u;
r[14]=0x8831cu;f_68344(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x88344u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x88360u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_88374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_883ac;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_883b8;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_88394: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x883acu;h__Unwind_SjLj_Resume(c);return;
L_883ac: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_88394;
L_883b8: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x883e4u;f_bca34(c);
r[9]=R32(r[13]+0x8u);
r[12]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[9]+0xcu,r[12]);
W32(r[9],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x88408u;h__Unwind_SjLj_Resume(c);return;
}
void f_88428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_88434;
L_88434: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[12]=0xf749cu;
r[2]=0xf68b4u;
r[3]=0x885b8u;
r[14]=(uint32_t)(uint8_t)r[1];
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x48u,r[13]);
r[14]=0x88480u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x7000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0x114u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_884b0;}
r[3]=~0x0u;
W32(r[13]+0x24u,r[3]);
r[14]=0x884a4u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0x114u,r[1]);
L_884b0: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_884d8;}
L_884bc: r[0]=r[13]+0x20u;
r[14]=0x884c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_884d8: r[0]=r[3]-0x1u;
W32(r[13]+0x24u,r[0]);
r[14]=0x884e4u;f_b0258(c);
r[12]=0xf7504u;
r[1]=0x0u;
r[9]=R32(r[12]);
r[12]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0xf8e94u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[9]+0x34u);
r[14]=r[0]+0x3cu;
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x18u,r[3]);
W32(r[9]+0x34u,r[2]);
r[9]=R32(r[13]+0x10u);
W32(r[9],r[0]);
W32(r[9]+0x10u,r[1]);
W8(r[9]+0x14u,r[1]);
W32(r[9]+0xcu,r[14]);
r[0]=r[9]+0x1cu;
W32(r[13]+0x24u,r[12]);
r[14]=0x8854cu;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x10u);
r[3]=0xf0418u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x10u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[14]=r[2]+0x8u;
r[12]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[14]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x24u,r[3]);
r[2]=0xf374cu;
r[3]=r[3]-0x2u;
r[14]=0x88598u;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]+0x8u);
W32(r[13]+0x24u,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x10u);
r[14]=0x885b4u;f_b0eb8(c);
goto L_884bc;
}
void f_88434(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[12]=0xf749cu;
r[2]=0xf68b4u;
r[3]=0x885b8u;
r[14]=(uint32_t)(uint8_t)r[1];
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x48u,r[13]);
r[14]=0x88480u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x7000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0x114u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_884b0;}
r[3]=~0x0u;
W32(r[13]+0x24u,r[3]);
r[14]=0x884a4u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0x114u,r[1]);
L_884b0: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_884d8;}
L_884bc: r[0]=r[13]+0x20u;
r[14]=0x884c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_884d8: r[0]=r[3]-0x1u;
W32(r[13]+0x24u,r[0]);
r[14]=0x884e4u;f_b0258(c);
r[12]=0xf7504u;
r[1]=0x0u;
r[9]=R32(r[12]);
r[12]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0xf8e94u;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[9]+0x34u);
r[14]=r[0]+0x3cu;
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[3]);
W32(r[13]+0x18u,r[3]);
W32(r[9]+0x34u,r[2]);
r[9]=R32(r[13]+0x10u);
W32(r[9],r[0]);
W32(r[9]+0x10u,r[1]);
W8(r[9]+0x14u,r[1]);
W32(r[9]+0xcu,r[14]);
r[0]=r[9]+0x1cu;
W32(r[13]+0x24u,r[12]);
r[14]=0x8854cu;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x10u);
r[3]=0xf0418u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x10u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[14]=r[2]+0x8u;
r[12]=r[2]+0x48u;
r[3]=r[9]-0x4u;
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[14]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x24u,r[3]);
r[2]=0xf374cu;
r[3]=r[3]-0x2u;
r[14]=0x88598u;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]+0x8u);
W32(r[13]+0x24u,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x10u);
r[14]=0x885b4u;f_b0eb8(c);
goto L_884bc;
}
void f_885b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_885f0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88608;}
r[14]=R32(r[13]+0x1cu);
r[9]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[14]+0xcu,r[9]);
W32(r[14],r[3]);
L_885e4: r[6]=~0x0u;
W32(r[13]+0x24u,r[6]);
r[14]=0x885f0u;h__Unwind_SjLj_Resume(c);return;
L_885f0: r[4]=R32(r[13]+0x18u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_885e4;
L_88608: r[10]=R32(r[13]+0x10u);
r[12]=0xf8e94u;
r[2]=R32(r[13]+0x10u);
r[11]=0x1u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x14u,r[0]);
W32(r[10],r[12]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x24u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x88638u;f_bca34(c);
r[0]=R32(r[13]+0x1cu);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x14u);
goto L_885e4;
}
void f_88680(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[3]=0xf749cu;
r[14]=0xf68beu;
r[12]=0x8881cu;
W32(r[13],r[0]);
r[2]=R32(r[3]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x886c4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=~0x0u;
W32(r[13]+0x20u,r[9]);
r[0]=r[1]+0x2dc0u;
r[0]=r[0]+0x38u;
r[14]=0x886dcu;f_68344(c);
r[2]=R32(r[13]);
r[3]=r[2]+0x2000u;
r[1]=r[2]+0x2e00u;
r[0]=R32(r[3]+0xdfcu);
r[14]=0x886f0u;f_68634(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_88718;}
L_886fc: r[0]=r[13]+0x1cu;
r[14]=0x88704u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_88718: r[1]=R32(r[13]);
r[2]=0x1u;
r[3]=r[2]+0x8u;
W32(r[1]+0x10u,r[3]);
W8(r[1]+0x14u,r[2]);
r[14]=0x88730u;f_b0258(c);
r[14]=R32(r[13]+0x8u);
r[12]=0x12fu;
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[12];}
if(Z){r[2]=0x130u;}
r[12]=0xf8e94u;
r[14]=0x0u;
r[9]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]+0x1u;}
if((N==V)){r[3]=0xfc73cu;}
if((N!=V)){r[3]=R32(r[0]+(r[3]<<2));}
r[0]=0xf7504u;
r[9]=r[12]+0x3cu;
if((N==V)){r[3]=R32(r[3]);}
if((N!=V)){W32(r[13]+0x4u,r[3]);}
r[1]=R32(r[0]);
if((N==V)){W32(r[13]+0x4u,r[3]);}
r[0]=0x2u;
r[3]=R32(r[1]+0x34u);
r[2]=R32(r[3]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x14u,r[3]);
W32(r[1]+0x34u,r[2]);
r[1]=R32(r[13]+0xcu);
W32(r[1]+0x10u,r[14]);
W8(r[1]+0x14u,r[14]);
W32(r[1],r[12]);
W32(r[1]+0xcu,r[9]);
W32(r[13]+0x20u,r[0]);
r[0]=r[1]+0x1cu;
r[14]=0x887b0u;f_bc8ac(c);
r[0]=0xf7538u;
r[12]=R32(r[13]+0xcu);
r[9]=0xf0418u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=r[12]+0x2000u;
r[12]=0x7u;
r[3]=r[2]+0x8u;
r[1]=r[2]+0x48u;
W32(r[14]+0xdf4u,r[9]);
r[9]=r[12]-0x4u;
W32(r[0],r[3]);
W32(r[0]+0xcu,r[1]);
W32(r[14]+0xdfcu,r[12]);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[9]);
r[2]=0xf374cu;
r[3]=r[9]-0x2u;
r[14]=0x887fcu;f_8231c(c);
r[14]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x20u,r[1]);
r[2]=0x0u;
r[0]=R32(r[14]);
r[1]=R32(r[13]+0xcu);
r[14]=0x88818u;f_b0eb8(c);
goto L_886fc;
}
void f_8881c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88854;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8886c;}
r[9]=R32(r[13]+0x18u);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[12]);
W32(r[9],r[3]);
L_88848: r[6]=~0x0u;
W32(r[13]+0x20u,r[6]);
r[14]=0x88854u;h__Unwind_SjLj_Resume(c);return;
L_88854: r[4]=R32(r[13]+0x14u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_88848;
L_8886c: r[1]=R32(r[13]+0xcu);
r[2]=0xf8e94u;
r[11]=0x1u;
W32(r[13]+0x10u,r[0]);
r[14]=r[2]+0x3cu;
W32(r[1],r[2]);
W32(r[1]+0xcu,r[14]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x20u,r[11]);
r[0]=r[1]+0x1cu;
r[14]=0x88898u;f_bca34(c);
r[0]=R32(r[13]+0x18u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x10u);
goto L_88848;
}
void f_888e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x4u;}
if(Z){W32(r[0]+0x10u,r[3]);}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x88914u;f_68cc8(c);
r[14]=0x88918u;f_685d8(c);
r[1]=0x0u;
r[0]=r[4];
r[2]=r[1];
r[14]=0x88928u;f_87270(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_88680(c); return;
}
void f_88a74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88aac;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88acc;}
r[6]=R32(r[13]+0x18u);
r[12]=0xf8f38u;
r[8]=0xf8f64u;
r[5]=~0x0u;
W32(r[6]+0xcu,r[12]);
W32(r[6],r[8]);
W32(r[13]+0x20u,r[5]);
r[14]=0x88aacu;h__Unwind_SjLj_Resume(c);return;
L_88aac: r[5]=R32(r[13]+0x14u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x20u,r[4]);
r[14]=0x88accu;h__Unwind_SjLj_Resume(c);return;
L_88acc: r[4]=R32(r[13]+0xcu);
r[10]=R32(r[13]+0xcu);
W32(r[13]+0x10u,r[0]);
r[0]=0xf8e94u;
r[2]=0xf906cu;
r[9]=R32(r[13]+0xcu);
r[14]=r[4]+0x2000u;
r[1]=r[0]+0x3cu;
r[11]=0x1u;
W32(r[14]+0xdf8u,r[2]);
W32(r[13]+0x18u,r[9]);
W32(r[10],r[0]);
W32(r[10]+0xcu,r[1]);
r[0]=r[10]+0x1cu;
W32(r[13]+0x20u,r[11]);
r[14]=0x88b0cu;f_bca34(c);
r[10]=R32(r[13]+0x18u);
r[1]=0xf8f38u;
r[11]=0xf8f64u;
r[3]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[10]+0xcu,r[1]);
W32(r[10],r[11]);
W32(r[13]+0x20u,r[3]);
r[14]=0x88b30u;h__Unwind_SjLj_Resume(c);return;
}
void f_88b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_88b5c;
L_88934: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[3]=0xf68c8u;
r[12]=0x88a74u;
r[0]=R32(r[1]);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x44u,r[13]);
r[14]=0x88980u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0xcu);
r[1]=0xf8e94u;
r[2]=0x0u;
r[3]=0x2u;
r[0]=r[1]+0x3cu;
W32(r[9]+0xcu,r[0]);
W32(r[9]+0x10u,r[2]);
W8(r[9]+0x14u,r[2]);
W32(r[9],r[1]);
W32(r[13]+0x14u,r[9]);
W32(r[13]+0x20u,r[3]);
r[0]=r[9]+0x1cu;
r[14]=0x889b4u;f_bc8ac(c);
r[12]=R32(r[13]+0xcu);
r[9]=0xf9a78u;
r[3]=R32(r[13]+0x8u);
r[1]=r[12]+0x2000u;
W32(r[12],r[9]);
r[2]=r[9]+0x50u;
r[0]=r[9]+0x7cu;
r[9]=R32(r[13]+0x4u);
W32(r[12]+0xcu,r[2]);
W32(r[1]+0xdfcu,r[3]);
W32(r[1]+0xdf8u,r[0]);
{uint32_t t=r[9];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[12]+0x2e00u;
r[14]=0xf0424u;
r[12]=0x0u;
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=R32(r[13]+0xcu);
W32(r[1]+0xdf4u,r[14]);
r[3]=~0x0u;
r[14]=r[2]+0x7000u;
r[9]=0x3u;
W32(r[1]+0xe08u,r[3]);
W32(r[1]+0xe0cu,r[3]);
W32(r[1]+0xe10u,r[12]);
W32(r[14]+0x114u,r[12]);
W32(r[13]+0x20u,r[9]);
r[14]=0x88a20u;f_c4778(c);
r[12]=0xf7524u;
r[3]=0xef64cu;
r[2]=0x3u;
r[1]=r[0];
W32(r[13],r[3]);
W32(r[13]+0x20u,r[2]);
r[0]=r[13]+0x50u;
r[3]=R32(r[12]);
r[14]=0x88a44u;f_c4970(c);
r[0]=r[13]+0x50u;
r[1]=0x0u;
r[14]=0x88a50u;f_68458(c);
r[0]=R32(r[13]+0xcu);
r[14]=0x88a58u;f_88680(c);
r[0]=r[13]+0x1cu;
r[14]=0x88a60u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_88b5c: goto L_88934;
}
void f_88b60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x4u;}
if(Z){W32(r[0]+0x10u,r[3]);}
r[14]=0x88b88u;f_c4778(c);
r[1]=0x3u;
r[14]=0x88b90u;f_c496c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_88b94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[14]=0x88ba8u;f_61f28(c);
r[8]=r[4]+0x2000u;
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(!Z){goto L_88bd0;}
goto L_88bf4;
L_88bc4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88bf4;}
L_88bd0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0334u;
r[1]=R32(r[5]+0x28u);
r[14]=0x88be0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88bc4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88bf8;}
L_88bf4: r[5]=0x0u;
L_88bf8: r[2]=R32(r[8]+0xe08u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_88d60;}
r[0]=R32(r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_88d60;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_88c30;}
L_88c1c: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_88c1c;}
L_88c30: r[6]=R32(r[8]+0xd8cu);
r[1]=R32(r[3]+0x14u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[1]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88c58;}
goto L_88c7c;
L_88c4c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88c7c;}
L_88c58: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x88c68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88c4c;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88c80;}
L_88c7c: r[5]=0x0u;
L_88c80: r[2]=R32(r[8]+0xe08u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_88d58;}
r[6]=R32(r[10]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_88d58;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_88cb8;}
L_88ca4: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_88ca4;}
L_88cb8: r[6]=R32(r[8]+0xd8cu);
r[9]=R32(r[3]+0x18u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88ce0;}
goto L_88d08;
L_88cd4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88d08;}
L_88ce0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x88cf0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88cd4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(Z){goto L_88d0c;}
L_88d08: r[2]=0x0u;
L_88d0c: r[0]=R32(r[8]+0xe08u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_88d68;}
r[14]=R32(r[10]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_88d68;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_88d44;}
L_88d30: r[3]=R32(r[3]+0x1cu);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_88d30;}
L_88d44: r[0]=r[2];
r[1]=(uint32_t)(int16_t)R16(r[3]+0x8u);
r[14]=0x88d50u;f_b94d8(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_88d58: r[3]=0x0u;
goto L_88cb8;
L_88d60: r[3]=0x0u;
goto L_88c30;
L_88d68: r[3]=0x0u;
goto L_88d44;
}
void f_88d7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x48u;
r[4]=r[0]+0x1cu;
W32(r[13],r[0]);
r[0]=r[0]+0x1cu;
r[14]=0x88d9cu;f_bc188(c);
r[14]=R32(r[13]);
r[0]=r[4];
r[6]=r[13]+0x2cu;
r[10]=r[14]+0x2000u;
r[8]=r[6];
r[1]=R32(r[10]+0xdf4u);
r[14]=0x88db8u;f_bd304(c);
r[2]=R32(r[13]);
r[0]=r[4];
r[1]=0x1u;
r[3]=r[2]+0xcu;
W32(r[2]+0x70u,r[3]);
r[14]=0x88dd0u;f_bc308(c);
r[9]=0xf0438u;
r[12]=0xf0448u;
r[14]=r[13]+0x8u;
r[4]=r[14];
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[12];
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);r[8]+=12;}
r[1]=(r[3]>>16);
W16(r[6]+0xcu,r[3]);
W8(r[6]+0xeu,r[1]);
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[2]=0xdu;
r[0]=R32(r[12]+0x10u);
r[1]=0xf045cu;
W32(r[14]+0x10u,r[0]);
r[0]=r[13]+0x3bu;
r[14]=0x88e18u;h_memcpy(c);
r[3]=R32(r[10]+0xe0cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_89098;}
r[12]=R32(r[13]);
r[0]=0x0u;
W32(r[13]+0x4u,r[0]);
r[11]=r[12]+0x2e00u;
r[11]=r[11]+0x34u;
L_88e38: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88e58;}
goto L_88e7c;
L_88e4c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88e7c;}
L_88e58: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x2cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x88e68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88e4c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88e80;}
L_88e7c: r[5]=0x0u;
L_88e80: r[8]=R32(r[11]-0x10u);
r[4]=R32(r[13]);
r[6]=R32(r[10]+0xd8cu);
r[3]=(r[8]<<2);
r[2]=r[3]+r[4];
r[9]=r[2]+0x2000u;
r[4]=R32(r[6]);
r[1]=R32(r[9]+0xdfcu);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x3cu,r[1]);
if(!Z){goto L_88ebc;}
goto L_88ee0;
L_88eb0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88ee0;}
L_88ebc: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x2cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x88eccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88eb0;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88ee4;}
L_88ee0: r[5]=0x0u;
L_88ee4: r[6]=R32(r[10]+0xd8cu);
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
W8(r[5]+0x34u,r[0]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88f14;}
goto L_88f3c;
L_88f08: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88f3c;}
L_88f14: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x88f24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88f08;}
r[8]=R32(r[4]+0x8cu);
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_88f40;}
L_88f3c: r[0]=0x0u;
L_88f40: r[1]=R32(r[11]);
r[14]=0x88f48u;f_b9968(c);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88f68;}
goto L_88f90;
L_88f5c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88f90;}
L_88f68: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x2cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x88f78u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88f5c;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_88f94;}
L_88f90: r[0]=0x0u;
L_88f94: r[5]=R32(r[0]);
r[1]=0x0u;
r[14]=0x88fa4u;
calli(c,R32(r[5]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88fc4;}
goto L_88fec;
L_88fb8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_88fec;}
L_88fc4: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x88fd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_88fb8;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_88ff0;}
L_88fec: r[0]=0x0u;
L_88ff0: r[9]=R32(r[0]);
r[1]=0x0u;
r[14]=0x89000u;
calli(c,R32(r[9]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89020;}
goto L_893bc;
L_89014: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_893bc;}
L_89020: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x3bu;
r[1]=R32(r[5]+0x28u);
r[14]=0x89030u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89014;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_893bc;}
L_89048: r[9]=R32(r[0]);
r[1]=0x0u;
r[14]=0x89058u;
calli(c,R32(r[9]+0x14u));
r[6]=R8(r[13]+0x32u);
r[12]=R8(r[13]+0xeu);
r[0]=R8(r[13]+0x41u);
r[4]=R32(r[13]+0x4u);
r[5]=r[6]+0x1u;
r[8]=r[12]+0x1u;
r[14]=r[0]+0x1u;
W8(r[13]+0x32u,r[5]);
W8(r[13]+0xeu,r[8]);
W8(r[13]+0x41u,r[14]);
r[3]=R32(r[10]+0xe0cu);
r[2]=r[4]+0x1u;
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[11]+0x4u;
if((!Z&&N==V)){goto L_88e38;}
L_89098: r[2]=R32(r[10]+0xe14u);
r[3]=R32(r[10]+0xe10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[13]+0x32u;}
if(!Z){r[2]=r[13]+0xeu;}
r[1]=r[3]+0x31u;
W8(r[2],r[1]);
r[0]=R32(r[13]);
r[14]=0x890bcu;f_88b94(c);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_890dc;}
goto L_89100;
L_890d0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89100;}
L_890dc: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x890ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_890d0;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89104;}
L_89100: r[5]=0x0u;
L_89104: r[4]=r[5]+0x4u;
r[6]=R32(r[10]+0xd8cu);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[13]+0x1cu;
r[4]=0x0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
W32(r[13]+0x1cu,r[4]);
r[5]=r[13]+0x20u;
{uint32_t t=r[5];r[5]=R32(t+0);r[9]=R32(t+4);r[12]=R32(t+8);}
W32(r[13]+0x20u,r[4]);
r[4]=R32(r[6]);
r[0]=r[9]-r[0];
r[8]=r[12]-r[5];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[8]);
W32(r[13]+0x24u,r[0]);
if(!Z){goto L_89158;}
goto L_89180;
L_8914c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89180;}
L_89158: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x89168u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8914c;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_89184;}
L_89180: r[0]=0x0u;
L_89184: r[1]=r[13]+0x1cu;
r[14]=0x8918cu;f_b94c8(c);
r[5]=R32(r[10]+0xe0cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[8]=0x0u;}
if((Z||N!=V)){goto L_89370;}
r[2]=R32(r[13]);
r[4]=0x1u;
r[8]=0x0u;
r[0]=r[2]+0x2e00u;
r[0]=r[0]+0x24u;
r[6]=r[5]-0x1u;
r[3]=R32(r[0]);
r[14]=r[8];
r[12]=r[8];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[6]&0x3u;
if((!C||Z)){goto L_893fc;}
L_891cc: r[9]=0x0u;
r[1]=r[9]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if(Z){goto L_89364;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_892a8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89268;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89230;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89228;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_8921c;}
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
L_8921c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89228: r[1]=r[1]+0x1u;
r[3]=r[3]+0x4u;
L_89230: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89260;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_89254;}
r[6]=R32(r[3]+0x10u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
L_89254: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89260: r[1]=r[1]+0x1u;
r[3]=r[3]+0x4u;
L_89268: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89298;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_8928c;}
r[0]=R32(r[3]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
L_8928c: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89298: r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if(Z){goto L_89364;}
L_892a8: r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_892d4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x1u;
if(Z){r[4]=R32(r[3]+0x10u);}
if(!Z){r[0]=R32(r[3]+0x10u);}
if(!Z){{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[8]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
L_892d4: r[6]=r[1]+0x1u;
r[1]=R32(r[3]+0x4u);
r[2]=r[3]+0x4u;
r[0]=r[3]+0x4u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89304;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_893ec;}
L_892f8: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89304: r[1]=R32(r[2]+0x4u);
r[3]=r[2]+0x4u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8932c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(!Z){goto L_893dc;}
L_89320: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_8932c: r[1]=R32(r[2]+0x8u);
r[3]=r[2]+0x8u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89354;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(!Z){goto L_893cc;}
L_89348: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89354: r[1]=r[6]+0x3u;
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0xcu;
if(!Z){goto L_892a8;}
L_89364: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[12];}
if(Z){r[8]=0x0u;}
L_89370: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89390;}
goto L_893c4;
L_89384: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_893c4;}
L_89390: r[5]=R32(r[4]+0x88u);
r[0]=0xf02bcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x893a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89384;}
L_893a8: r[3]=r[8]^0x1u;
W8(r[5]+0x34u,r[3]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_893bc: r[0]=0x0u;
goto L_89048;
L_893c4: r[5]=0x0u;
goto L_893a8;
L_893cc: r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
goto L_89348;
L_893dc: r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
goto L_89320;
L_893ec: r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=0x1u;}
goto L_892f8;
L_893fc: r[4]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[8];}
if(Z){r[12]=0x1u;}
r[14]=r[8]+0x1u;
goto L_891cc;
}
void f_89428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_89430;
L_89430: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
W32(r[13]+0x4u,r[2]);
r[2]=r[0]+0x2000u;
r[11]=r[0];
r[10]=R32(r[2]+0xe0cu);
W32(r[13],r[2]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_89868;}
r[0]=r[13]+0x9u;
r[1]=0xf0438u;
r[2]=0xfu;
r[14]=0x8946cu;h_memcpy(c);
r[0]=R32(r[13]+0x4u);
r[3]=r[10]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[6]=t;}
r[8]=0x0u;
r[5]=R32(r[0]+0x28u);
if(Z){goto L_894fc;}
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89490u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[2]=R8(r[13]+0xfu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x1u;
r[4]=r[2]+0x1u;
W8(r[13]+0xfu,r[4]);
if(Z){goto L_894fc;}
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_894d8;}
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x894c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[8]=r[8]+0x1u;
r[6]=r[4]+0x1u;
W8(r[13]+0xfu,r[6]);
L_894d8: r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x894e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[12]=R8(r[13]+0xfu);
r[8]=r[8]+0x1u;
r[1]=r[12]+0x1u;
W8(r[13]+0xfu,r[1]);
L_894fc: r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89508u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
L_89510: r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R8(r[13]+0xfu);
r[6]=r[8];
if(Z){goto L_89868;}
r[4]=r[3]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89538u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[0]=(uint32_t)(uint8_t)r[4];
r[4]=r[0]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89558u;h_strcmp(c);
r[8]=r[8]+0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[3]=(uint32_t)(uint8_t)r[4];
r[4]=r[3]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x8957cu;h_strcmp(c);
r[8]=r[6]+0x2u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[9]=r[4]+0x1u;
W8(r[13]+0xfu,r[9]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x8959cu;h_strcmp(c);
r[8]=r[6]+0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89510;}
L_895a8: r[1]=(r[8]<<2);
r[6]=r[1]+r[11];
r[5]=r[6]+0x2000u;
r[4]=R32(r[5]+0xe24u);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u;}
if((!Z&&N==V)){r[12]=r[2];}
if((!Z&&N==V)){r[0]=r[12];}
if((!Z&&N==V)){goto L_895dc;}
r[12]=r[2];
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
L_895dc: r[5]=r[1]+r[11];
r[3]=r[5]+0x2000u;
r[9]=(r[2]<<2);
W32(r[3]+0xe24u,r[12]);
r[12]=R32(r[13]+0x4u);
r[1]=r[9]+r[11];
r[6]=r[1]+0x2000u;
r[14]=r[11]+0x2e00u;
W8(r[12]+0x34u,r[0]);
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[6]+0xdfcu);
r[5]=r[10]-0x1u;
r[1]=r[5]&0x3u;
W32(r[0]+0x3cu,r[4]);
r[0]=r[14]+0x24u;
r[4]=0x1u;
r[3]=R32(r[0]);
r[14]=0x0u;
r[12]=r[14];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[14];
if((C&&!Z)){goto L_89648;}
r[4]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[14];}
if(Z){r[12]=0x1u;}
r[14]=r[14]+0x1u;
L_89648: r[9]=0x0u;
r[2]=r[9]+0x1u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if(Z){goto L_89804;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89724;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_896e4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_896ac;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_896a4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_89698;}
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89698: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_896a4: r[2]=r[2]+0x1u;
r[3]=r[3]+0x4u;
L_896ac: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_896dc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_896d0;}
r[0]=R32(r[3]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_896d0: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_896dc: r[2]=r[2]+0x1u;
r[3]=r[3]+0x4u;
L_896e4: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89714;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_89708;}
r[5]=R32(r[3]+0x10u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89708: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89714: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if(Z){goto L_89804;}
L_89724: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89750;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x1u;
if(Z){r[4]=R32(r[3]+0x10u);}
if(!Z){r[0]=R32(r[3]+0x10u);}
if(!Z){{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
L_89750: r[5]=r[2]+0x1u;
r[2]=R32(r[3]+0x4u);
r[1]=r[3]+0x4u;
r[0]=r[3]+0x4u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8978c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[1]+0x10u);}
if(Z){goto L_89780;}
r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89780: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_8978c: r[2]=R32(r[1]+0x4u);
r[3]=r[1]+0x4u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_897c0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_897b4;}
r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_897b4: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_897c0: r[2]=R32(r[1]+0x8u);
r[3]=r[1]+0x8u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_897f4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_897e8;}
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_897e8: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_897f4: r[2]=r[5]+0x3u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0xcu;
if(!Z){goto L_89724;}
L_89804: r[1]=R32(r[13]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[12];}
if(Z){r[10]=0x0u;}
r[6]=R32(r[1]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89834;}
goto L_89874;
L_89828: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89874;}
L_89834: r[5]=R32(r[4]+0x88u);
r[0]=0xf02bcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x89844u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89828;}
r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[3]=r[10]^0x1u;
r[12]=0x0u;
W8(r[5]+0x34u,r[3]);
W32(r[2]+0xe10u,r[8]);
W32(r[9]+0xe14u,r[12]);
L_89868: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_89874: r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[5]=0x0u;
r[3]=r[10]^0x1u;
r[12]=0x0u;
W8(r[5]+0x34u,r[3]);
W32(r[2]+0xe10u,r[8]);
W32(r[9]+0xe14u,r[12]);
goto L_89868;
}
void f_89430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
W32(r[13]+0x4u,r[2]);
r[2]=r[0]+0x2000u;
r[11]=r[0];
r[10]=R32(r[2]+0xe0cu);
W32(r[13],r[2]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_89868;}
r[0]=r[13]+0x9u;
r[1]=0xf0438u;
r[2]=0xfu;
r[14]=0x8946cu;h_memcpy(c);
r[0]=R32(r[13]+0x4u);
r[3]=r[10]-0x1u;
{uint32_t x=r[3],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[6]=t;}
r[8]=0x0u;
r[5]=R32(r[0]+0x28u);
if(Z){goto L_894fc;}
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89490u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[2]=R8(r[13]+0xfu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x1u;
r[4]=r[2]+0x1u;
W8(r[13]+0xfu,r[4]);
if(Z){goto L_894fc;}
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_894d8;}
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x894c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[8]=r[8]+0x1u;
r[6]=r[4]+0x1u;
W8(r[13]+0xfu,r[6]);
L_894d8: r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x894e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[12]=R8(r[13]+0xfu);
r[8]=r[8]+0x1u;
r[1]=r[12]+0x1u;
W8(r[13]+0xfu,r[1]);
L_894fc: r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89508u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
L_89510: r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R8(r[13]+0xfu);
r[6]=r[8];
if(Z){goto L_89868;}
r[4]=r[3]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89538u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[0]=(uint32_t)(uint8_t)r[4];
r[4]=r[0]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x89558u;h_strcmp(c);
r[8]=r[8]+0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[3]=(uint32_t)(uint8_t)r[4];
r[4]=r[3]+0x1u;
W8(r[13]+0xfu,r[4]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x8957cu;h_strcmp(c);
r[8]=r[6]+0x2u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_895a8;}
r[9]=r[4]+0x1u;
W8(r[13]+0xfu,r[9]);
r[0]=r[13]+0x9u;
r[1]=r[5];
r[14]=0x8959cu;h_strcmp(c);
r[8]=r[6]+0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89510;}
L_895a8: r[1]=(r[8]<<2);
r[6]=r[1]+r[11];
r[5]=r[6]+0x2000u;
r[4]=R32(r[5]+0xe24u);
r[2]=r[4]+0x1u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u;}
if((!Z&&N==V)){r[12]=r[2];}
if((!Z&&N==V)){r[0]=r[12];}
if((!Z&&N==V)){goto L_895dc;}
r[12]=r[2];
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
L_895dc: r[5]=r[1]+r[11];
r[3]=r[5]+0x2000u;
r[9]=(r[2]<<2);
W32(r[3]+0xe24u,r[12]);
r[12]=R32(r[13]+0x4u);
r[1]=r[9]+r[11];
r[6]=r[1]+0x2000u;
r[14]=r[11]+0x2e00u;
W8(r[12]+0x34u,r[0]);
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[6]+0xdfcu);
r[5]=r[10]-0x1u;
r[1]=r[5]&0x3u;
W32(r[0]+0x3cu,r[4]);
r[0]=r[14]+0x24u;
r[4]=0x1u;
r[3]=R32(r[0]);
r[14]=0x0u;
r[12]=r[14];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[14];
if((C&&!Z)){goto L_89648;}
r[4]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[14];}
if(Z){r[12]=0x1u;}
r[14]=r[14]+0x1u;
L_89648: r[9]=0x0u;
r[2]=r[9]+0x1u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if(Z){goto L_89804;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89724;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_896e4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_896ac;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_896a4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_89698;}
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89698: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_896a4: r[2]=r[2]+0x1u;
r[3]=r[3]+0x4u;
L_896ac: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_896dc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_896d0;}
r[0]=R32(r[3]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_896d0: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_896dc: r[2]=r[2]+0x1u;
r[3]=r[3]+0x4u;
L_896e4: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89714;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_89708;}
r[5]=R32(r[3]+0x10u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89708: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_89714: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if(Z){goto L_89804;}
L_89724: r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_89750;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x1u;
if(Z){r[4]=R32(r[3]+0x10u);}
if(!Z){r[0]=R32(r[3]+0x10u);}
if(!Z){{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
L_89750: r[5]=r[2]+0x1u;
r[2]=R32(r[3]+0x4u);
r[1]=r[3]+0x4u;
r[0]=r[3]+0x4u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8978c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[1]+0x10u);}
if(Z){goto L_89780;}
r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_89780: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_8978c: r[2]=R32(r[1]+0x4u);
r[3]=r[1]+0x4u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_897c0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_897b4;}
r[9]=R32(r[3]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_897b4: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_897c0: r[2]=R32(r[1]+0x8u);
r[3]=r[1]+0x8u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_897f4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[3]+0x10u);}
if(Z){goto L_897e8;}
r[14]=R32(r[3]+0x10u);
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_897e8: {uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=0x1u;}
r[14]=0x1u;
L_897f4: r[2]=r[5]+0x3u;
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0xcu;
if(!Z){goto L_89724;}
L_89804: r[1]=R32(r[13]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[12];}
if(Z){r[10]=0x0u;}
r[6]=R32(r[1]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89834;}
goto L_89874;
L_89828: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89874;}
L_89834: r[5]=R32(r[4]+0x88u);
r[0]=0xf02bcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x89844u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89828;}
r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[3]=r[10]^0x1u;
r[12]=0x0u;
W8(r[5]+0x34u,r[3]);
W32(r[2]+0xe10u,r[8]);
W32(r[9]+0xe14u,r[12]);
L_89868: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_89874: r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[5]=0x0u;
r[3]=r[10]^0x1u;
r[12]=0x0u;
W8(r[5]+0x34u,r[3]);
W32(r[2]+0xe10u,r[8]);
W32(r[9]+0xe14u,r[12]);
goto L_89868;
}
void f_898a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x40u;
r[3]=R32(r[0]);
r[5]=r[0];
r[14]=0x898bcu;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_898e4;}
r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0x898d4u;
calli(c,R32(r[9]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89c0c;}
L_898dc: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_898e4: r[4]=0x0u;
W16(r[13],r[4]);
W8(r[13]+0x34u,r[4]);
W8(r[13]+0x35u,r[4]);
W8(r[13]+0x36u,r[4]);
W8(r[13]+0x37u,r[4]);
r[4]=r[5]+0x2000u;
r[9]=0x2u;
r[6]=0x0u;
r[2]=0x3u;
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x30u,r[9]);
W8(r[13]+0x3au,r[9]);
W8(r[13]+0x3bu,r[2]);
W32(r[13]+0x2cu,r[0]);
W8(r[13]+0x38u,r[6]);
W8(r[13]+0x39u,r[0]);
r[1]=R32(r[4]+0xe08u);
W32(r[13]+0x24u,r[1]);
r[14]=0x89934u;f_aee84(c);
r[1]=r[0];
r[0]=r[13];
r[14]=0x89940u;f_a991c(c);
r[0]=R32(r[4]+0xe0cu);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=r[6];}
if((Z||N!=V)){goto L_899c0;}
r[12]=r[5]+0x2e00u;
r[0]=r[12]+0x24u;
r[9]=r[6];
r[1]=0x0u;
r[12]=r[13];
L_89964: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(uint32_t)(uint8_t)r[1];}
if(Z){goto L_899a4;}
r[14]=r[13]+0x40u;
r[3]=r[14]+r[9];
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
r[2]=R32(r[0]+0x10u);
W8(r[3]-0xcu,r[14]);
r[9]=r[9]+0x1u;
r[14]=r[2]-0x1u;
r[2]=(uint32_t)(uint8_t)r[1];
W8(r[3]-0x8u,r[14]);
W8(r[3]-0x4u,r[1]);
L_899a4: r[14]=r[12]+r[1];
r[1]=r[1]+0x1u;
W8(r[14]+0x3cu,r[2]);
r[3]=R32(r[4]+0xe0cu);
r[0]=r[0]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_89964;}
L_899c0: r[12]=0x0u;
r[2]=r[12];
r[4]=r[12];
L_899cc: {uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_89bd4;}
L_899d4: {uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_89bbc;}
r[1]=R8(r[13]+0x38u);
r[14]=r[9]+r[13];
r[2]=~r[13];
r[0]=r[2]+r[14];
r[3]=(uint32_t)(int8_t)r[1];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[1]-0x1u;}
r[1]=r[13]+0x1u;
if((N!=V)){W8(r[13]+0x38u,r[3]);}
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]&0x7u;
if(Z){goto L_89bbc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89af4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89ad4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89abc;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89aa4;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89a8c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89a74;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89a5c;}
r[0]=R8(r[13]+0x39u);
r[1]=r[13]+0x2u;
r[3]=(uint32_t)(int8_t)r[0];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0]-0x1u;}
if((N!=V)){W8(r[13]+0x39u,r[3]);}
L_89a5c: r[2]=R8(r[1]+0x38u);
r[0]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
L_89a74: r[2]=R8(r[1]+0x38u);
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
L_89a8c: r[0]=R8(r[1]+0x38u);
r[2]=(uint32_t)(int8_t)r[0];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
L_89aa4: r[0]=R8(r[1]+0x38u);
r[3]=(uint32_t)(int8_t)r[0];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
L_89abc: r[2]=R8(r[1]+0x38u);
r[0]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
L_89ad4: r[2]=R8(r[1]+0x38u);
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89bbc;}
L_89af4: r[2]=R8(r[1]+0x38u);
r[0]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[1]+0x38u,r[3]);}
r[0]=R8(r[1]+0x39u);
r[2]=r[1]+0x1u;
r[3]=(uint32_t)(int8_t)r[0];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0]-0x1u;}
if((N!=V)){W8(r[2]+0x38u,r[3]);}
r[0]=r[2]+0x1u;
r[2]=R8(r[2]+0x39u);
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
r[2]=R8(r[1]+0x3bu);
r[0]=r[1]+0x3u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
r[2]=R8(r[1]+0x3cu);
r[0]=r[1]+0x4u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
r[2]=R8(r[1]+0x3du);
r[0]=r[1]+0x5u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
r[2]=R8(r[1]+0x3eu);
r[0]=r[1]+0x6u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
r[2]=R8(r[1]+0x3fu);
r[0]=r[1]+0x7u;
r[1]=r[1]+0x8u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]-0x1u;}
if((N!=V)){W8(r[0]+0x38u,r[3]);}
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89af4;}
L_89bbc: r[4]=r[4]+0x1u;
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_89bf4;}
r[2]=0x0u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_899d4;}
L_89bd4: r[1]=r[13]+0x40u;
r[3]=r[1]+r[2];
r[0]=(uint32_t)(int8_t)R8(r[3]-0x8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]+0x1u;}
if(Z){goto L_89bbc;}
r[2]=r[2]+0x1u;
goto L_899cc;
L_89bf4: r[0]=r[13];
r[1]=0x1u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x28u,r[9]);
r[14]=0x89c08u;f_64cd4(c);
goto L_898dc;
L_89c0c: r[14]=0x89c10u;f_6360c(c);
goto L_898dc;
}
void f_89ddc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89e14;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_89e34;}
r[14]=R32(r[13]+0x18u);
r[9]=0xf8f38u;
r[2]=0xf8f64u;
r[12]=~0x0u;
W32(r[14]+0xcu,r[9]);
W32(r[14],r[2]);
W32(r[13]+0x20u,r[12]);
r[14]=0x89e14u;h__Unwind_SjLj_Resume(c);return;
L_89e14: r[5]=R32(r[13]+0x14u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
W32(r[13]+0x20u,r[4]);
r[14]=0x89e34u;h__Unwind_SjLj_Resume(c);return;
L_89e34: r[6]=R32(r[13]+0xcu);
r[5]=0xf8e94u;
r[1]=0xf90b8u;
r[8]=r[6]+0x2000u;
r[4]=r[5]+0x3cu;
r[11]=0x1u;
W32(r[8]+0xdf8u,r[1]);
W32(r[13]+0x10u,r[0]);
W32(r[6],r[5]);
W32(r[6]+0xcu,r[4]);
W32(r[13]+0x18u,r[6]);
W32(r[13]+0x20u,r[11]);
r[0]=r[6]+0x1cu;
r[14]=0x89e6cu;f_bca34(c);
r[10]=R32(r[13]+0x18u);
r[11]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=~0x0u;
W32(r[10]+0xcu,r[11]);
W32(r[10],r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0x89e90u;h__Unwind_SjLj_Resume(c);return;
}
void f_89ebc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_89ebc;
L_89c14: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
W32(r[13]+0xcu,r[0]);
r[0]=0xf749cu;
W32(r[13]+0x8u,r[1]);
W32(r[13],r[3]);
r[1]=0xf68deu;
r[3]=R32(r[0]);
r[14]=0x89ddcu;
r[0]=r[13]+0x1cu;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x44u,r[13]);
r[14]=0x89c64u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[2]=0xf8e94u;
r[12]=0x0u;
r[3]=0x2u;
r[0]=r[2]+0x3cu;
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[2]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x20u,r[3]);
r[0]=r[1]+0x1cu;
r[14]=0x89c98u;f_bc8ac(c);
r[14]=R32(r[13]+0xcu);
r[3]=0xf9b10u;
r[2]=0xf0478u;
r[9]=r[14]+0x2000u;
W32(r[14],r[3]);
r[12]=r[3]+0x48u;
r[1]=r[3]+0x74u;
r[3]=R32(r[13]+0xcu);
W32(r[9]+0xdf8u,r[1]);
W32(r[9]+0xdf4u,r[2]);
r[1]=r[3]+0x2e00u;
r[3]=R32(r[13]+0xb0u);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x4u);
W32(r[9]+0xe08u,r[2]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0xcu,r[12]);
W32(r[9]+0xe0cu,r[14]);
r[0]=R32(r[13]);
r[14]=r[1]+0x20u;
r[12]=0x0u;
W32(r[9]+0xe10u,r[12]);
W32(r[9]+0xe14u,r[12]);
{uint32_t t=r[14]-4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[12]=0x0u;
r[2]=0x3u;
W32(r[9]+0xe18u,r[0]);
W32(r[9]+0xe44u,r[12]);
W32(r[13]+0x20u,r[2]);
r[14]=0x89d14u;f_b0258(c);
r[12]=R32(r[0]);
r[1]=R32(r[13]+0xcu);
r[9]=0x3u;
{uint32_t x=r[12],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]+0x2000u;
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xc0u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[3]+0xdfcu,r[0]);
W32(r[13]+0x20u,r[9]);
r[14]=0x89d40u;f_b0258(c);
r[9]=R32(r[0]);
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[9],y=0x30u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[2]+0x2000u;
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xc4u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[14]+0xe00u,r[0]);
r[0]=0x3u;
W32(r[13]+0x20u,r[0]);
r[14]=0x89d6cu;f_b0258(c);
r[3]=R32(r[0]);
r[9]=0x0u;
{uint32_t x=r[3],y=0x31u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=R32(r[13]+0xcu);
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xc8u);}
r[12]=r[3]+0x2000u;
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[12]+0xe24u,r[9]);
W32(r[12]+0xe28u,r[9]);
W32(r[12]+0xe04u,r[0]);
r[0]=0x1u;
r[2]=r[0]+r[0];
r[14]=r[2]+0x1u;
W32(r[12]+0xe34u,r[0]);
r[1]=r[14]+0x1u;
r[0]=r[13]+0x1cu;
W32(r[12]+0xe38u,r[2]);
W32(r[12]+0xe2cu,r[9]);
W32(r[12]+0xe3cu,r[14]);
W32(r[12]+0xe30u,r[9]);
W32(r[12]+0xe40u,r[1]);
r[14]=0x89dc8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_89ebc: goto L_89c14;
}
void f_89ec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_89ec8;
L_89ec8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x118u;
r[14]=0xf749cu;
r[9]=0xf68e8u;
W32(r[13]+0x10u,r[2]);
r[2]=0x8acc0u;
r[12]=R32(r[14]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x74u;
W32(r[13]+0x8cu,r[12]);
W32(r[13]+0x90u,r[9]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0x94u,r[7]);
W32(r[13]+0x9cu,r[13]);
r[14]=0x89f10u;h__Unwind_SjLj_Register(c);
r[1]=0xf0438u;
r[2]=0xfu;
r[0]=r[13]+0xfdu;
r[14]=0x89f20u;h_memcpy(c);
r[1]=0xf0448u;
r[0]=r[13]+0xe9u;
r[2]=0x14u;
r[14]=0x89f30u;h_memcpy(c);
r[0]=R32(r[13]+0x14u);
r[1]=r[0]+0x2000u;
r[3]=R32(r[1]+0xe0cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if((Z||N!=V)){goto L_8a2b0;}
r[8]=0x0u;
W32(r[13]+0x24u,r[8]);
goto L_89fa8;
L_89f54: r[0]=r[13]+0xe9u;
r[1]=R32(r[13]+0x2cu);
r[14]=0x89f60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_8a814;}
r[8]=R32(r[13]+0x24u);
r[14]=R8(r[13]+0x103u);
r[2]=R8(r[13]+0xefu);
r[12]=r[8]+0x1u;
r[8]=R32(r[13]+0x14u);
r[9]=r[14]+0x1u;
r[1]=r[2]+0x1u;
r[0]=r[8]+0x2000u;
W8(r[13]+0x103u,r[9]);
W8(r[13]+0xefu,r[1]);
r[3]=R32(r[0]+0xe0cu);
W32(r[13]+0x24u,r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if((Z||N!=V)){goto L_8a2b0;}
L_89fa8: r[1]=R32(r[13]+0x10u);
r[0]=r[13]+0xfdu;
r[3]=R32(r[1]+0x28u);
W32(r[13]+0x2cu,r[3]);
r[1]=r[3];
r[14]=0x89fc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89f54;}
r[8]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x14u);
r[14]=(r[8]<<2);
r[9]=r[14]+r[12];
r[2]=r[9]+0x2000u;
r[5]=R32(r[2]+0xe24u);
r[2]=r[5]+0x1u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[0];}
if((!Z&&N==V)){r[1]=r[2];}
if((Z||N!=V)){goto L_8ac00;}
L_89ff4: r[8]=R32(r[13]+0x24u);
r[9]=(r[2]<<2);
r[3]=(r[8]<<2);
r[8]=R32(r[13]+0x14u);
r[12]=r[3]+r[8];
r[14]=r[12]+0x2000u;
r[3]=R32(r[13]+0x10u);
W32(r[14]+0xe24u,r[2]);
r[2]=r[9]+r[8];
r[0]=r[8]+0x2000u;
r[5]=r[2]+0x2000u;
W8(r[3]+0x34u,r[1]);
r[1]=R32(r[5]+0xdfcu);
r[5]=R32(r[0]+0xe0cu);
W32(r[3]+0x3cu,r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x30u,r[0]);}
if((Z||N!=V)){goto L_8a22c;}
r[2]=0x2e24u;
r[3]=r[5]-0x1u;
r[12]=r[3]&0x3u;
r[4]=0x1u;
r[3]=R32(r[8]+r[2]);
r[6]=0x0u;
r[9]=r[8]+r[2];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[6];
r[14]=r[6];
if((!C||Z)){goto L_8ac3c;}
L_8a06c: r[3]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0x4u;
if(Z){goto L_8a220;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a154;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a110;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a0d4;}
r[3]=R32(r[9]+0x4u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a0cc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a0bc;}
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a0bc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a0cc: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a0d4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a108;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a0f8;}
r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a0f8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a108: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a110: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a144;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a134;}
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a134: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a144: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8a220;}
L_8a154: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a184;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x10u);}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[1]=0x1u;}
L_8a184: r[3]=R32(r[2]+0x4u);
r[9]=r[0]+0x1u;
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((C&&!Z)){goto L_8a1b8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[12]+0x10u);}
if(!Z){goto L_8ac2c;}
L_8a1a8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a1b8: r[3]=R32(r[12]+0x4u);
r[2]=r[12]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a1e4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac1c;}
L_8a1d4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a1e4: r[3]=R32(r[12]+0x8u);
r[2]=r[12]+0x8u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a210;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac0c;}
L_8a200: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a210: r[0]=r[9]+0x3u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+0xcu;
if(!Z){goto L_8a154;}
L_8a220: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x0u;}
W32(r[13]+0x30u,r[14]);
L_8a22c: r[9]=R32(r[13]+0x14u);
r[2]=r[9]+0x2000u;
r[1]=R32(r[2]+0xd8cu);
W32(r[13]+0x34u,r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[0]);
if(!Z){goto L_8a268;}
goto L_8ac9c;
L_8a250: r[8]=R32(r[13]+0x6cu);
r[3]=R32(r[13]+0x34u);
r[8]=R32(r[8]);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[8]);
if(Z){goto L_8ac9c;}
L_8a268: r[12]=R32(r[13]+0x6cu);
r[0]=0xf02bcu;
r[14]=R32(r[12]+0x88u);
W32(r[13]+0x38u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x8a280u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a250;}
r[2]=R32(r[13]+0x38u);
L_8a28c: r[12]=R32(r[13]+0x30u);
r[9]=R32(r[13]+0x14u);
r[1]=0x0u;
r[14]=r[12]^0x1u;
W8(r[2]+0x34u,r[14]);
r[2]=R32(r[13]+0x24u);
r[0]=r[9]+0x2000u;
W32(r[0]+0xe10u,r[2]);
W32(r[0]+0xe14u,r[1]);
L_8a2b0: r[3]=R32(r[13]+0x10u);
r[0]=0xf02bcu;
r[12]=R32(r[3]+0x28u);
W32(r[13]+0x48u,r[12]);
r[1]=r[12];
r[14]=0x8a2c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_8aae8;}
r[12]=R32(r[13]+0x14u);
r[1]=0x2u;
r[2]=0x1u;
r[14]=r[12]+0x2000u;
r[3]=r[1]+r[2];
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xd4u,r[2]);
W32(r[13]+0xd8u,r[1]);
W8(r[13]+0xe1u,r[2]);
W8(r[13]+0xe2u,r[1]);
W8(r[13]+0xe3u,r[3]);
W8(r[13]+0xe0u,r[0]);
r[9]=R32(r[14]+0xe08u);
r[2]=~0x0u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xccu,r[9]);
W32(r[13]+0x78u,r[2]);
W16(r[13]+0xa8u,r[0]);
W8(r[13]+0xdcu,r[0]);
W8(r[13]+0xddu,r[0]);
W8(r[13]+0xdeu,r[0]);
W8(r[13]+0xdfu,r[0]);
r[14]=0x8a330u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0xa8u;
r[14]=0x8a33cu;f_a991c(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xe0cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[13]+0x8u);}
if((Z||N!=V)){goto L_8a3cc;}
r[9]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x8u);
r[0]=r[9]+0x2e00u;
r[0]=r[0]+0x24u;
r[1]=r[14];
L_8a364: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(uint32_t)(uint8_t)r[1];}
if(Z){goto L_8a3a4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
r[2]=R32(r[0]+0x10u);
r[8]=r[13]+0x118u;
r[12]=r[8]+r[14];
r[3]=r[2]-0x1u;
r[14]=r[14]+0x1u;
r[2]=(uint32_t)(uint8_t)r[1];
W8(r[12]-0x3cu,r[9]);
W8(r[12]-0x38u,r[3]);
W8(r[12]-0x34u,r[1]);
L_8a3a4: r[12]=r[13]+0xa8u;
r[9]=r[12]+r[1];
r[1]=r[1]+0x1u;
W8(r[9]+0x3cu,r[2]);
r[2]=R32(r[13]+0x14u);
r[0]=r[0]+0x4u;
r[3]=r[2]+0x2000u;
r[12]=R32(r[3]+0xe0cu);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a364;}
L_8a3cc: r[12]=0x0u;
r[2]=r[12];
r[9]=r[12];
W32(r[13]+0xd0u,r[14]);
L_8a3dc: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8a438;}
L_8a3e4: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_8a41c;}
L_8a3f0: r[14]=r[13]+0xa8u;
r[1]=r[14]+r[0];
r[14]=R32(r[13]+0xd0u);
r[2]=R8(r[1]+0x38u);
r[0]=r[0]+0x1u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2]-0x1u;}
if((!Z&&N==V)){W8(r[1]+0x38u,r[3]);}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a3f0;}
L_8a41c: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a458;}
r[14]=R32(r[13]+0xd0u);
r[2]=0x0u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8a3e4;}
L_8a438: r[0]=r[13]+0x118u;
r[3]=r[0]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]-0x38u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]+0x1u;}
if(Z){goto L_8a41c;}
r[2]=r[2]+0x1u;
goto L_8a3dc;
L_8a458: r[9]=R32(r[13]+0x14u);
W32(r[13]+0xd8u,r[12]);
r[12]=r[9]+0x2000u;
r[9]=R32(r[12]+0xe0cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8acac;}
r[8]=r[9]-0x1u;
r[2]=0x2e24u;
r[0]=r[8]&0x7u;
r[8]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[8]+r[2]);
r[14]=r[1]+r[2];
r[1]=0x0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x0u;
r[12]=r[3]+0x1u;
if(Z){r[1]=r[1]+0x1u;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]+0x4u;
if(Z){goto L_8a6a0;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a5cc;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a5a4;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a584;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a564;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a544;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a524;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a504;}
r[0]=R32(r[14]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a4fc;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a4fc: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a504: r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a51c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a51c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a524: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a53c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a53c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a544: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a55c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a55c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a564: r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a57c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a57c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a584: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a59c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a59c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a5a4: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a5bc;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a5bc: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8a6a0;}
L_8a5cc: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a5e4;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a5e4: r[14]=R32(r[2]+0x4u);
r[0]=r[2]+0x4u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a600;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a600: r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a618;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a618: r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a630;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a630: r[14]=R32(r[2]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a648;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a648: r[3]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a660;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a660: r[0]=R32(r[2]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a678;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a678: r[14]=R32(r[2]+0x1cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a690;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a690: r[12]=r[12]+0x8u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x20u;
if(!Z){goto L_8a5cc;}
L_8a6a0: {uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8acac;}
L_8a6a8: r[0]=~0x0u;
W32(r[13]+0x78u,r[0]);
r[14]=0x8a6b4u;f_c4778(c);
r[8]=0xf7524u;
r[9]=0xef64cu;
r[2]=0x3u;
r[3]=R32(r[8]);
W32(r[13],r[9]);
r[1]=r[0];
r[0]=r[13]+0x10cu;
r[14]=0x8a6d4u;f_c4970(c);
r[1]=0x0u;
r[0]=r[13]+0x10cu;
r[14]=0x8a6e0u;f_68458(c);
r[8]=R32(r[13]+0x14u);
r[12]=r[8]+0x2dc0u;
r[0]=r[12]+0x38u;
r[14]=0x8a6f0u;f_68364(c);
r[14]=r[8]+0x2000u;
r[3]=r[8]+0x2e00u;
r[2]=r[3]+0x1cu;
r[0]=R32(r[14]+0xe18u);
r[1]=r[13]+0xa8u;
r[3]=0x0u;
r[14]=0x8a70cu;f_68db8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(!Z){goto L_8ab0c;}
r[14]=0x8a71cu;f_b0258(c);
r[3]=0x112u;
r[2]=0xf7504u;
r[12]=0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0xf8e94u;
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
r[0]=R32(r[2]);
if((Z||N!=V)){r[3]=R32(r[3]);}
r[2]=0x5u;
r[9]=R32(r[0]+0x34u);
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=r[14]+0x3cu;
r[1]=R32(r[9]);
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x54u,r[9]);
W32(r[0]+0x34u,r[1]);
r[1]=R32(r[13]+0x4cu);
r[0]=r[1]+0x1cu;
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[3]);
W32(r[13]+0x78u,r[2]);
r[14]=0x8a788u;f_bc8ac(c);
r[12]=0xf7538u;
r[0]=R32(r[13]+0x4cu);
r[9]=0xf046cu;
r[2]=R32(r[12]);
r[1]=r[0]+0x2000u;
W32(r[1]+0xdf4u,r[9]);
r[9]=0x7u;
r[3]=r[2]+0x48u;
r[14]=r[2]+0x8u;
r[12]=r[9]-0x1u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[14]);
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x78u,r[12]);
r[2]=0xf3770u;
r[3]=r[12]-0x4u;
r[14]=0x8a7d0u;f_8231c(c);
r[0]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0x4cu);
r[2]=0x0u;
r[0]=R32(r[0]);
W32(r[13]+0x78u,r[3]);
r[14]=0x8a7ecu;f_b0eb8(c);
r[1]=R32(r[13]+0x14u);
r[2]=r[1]+0x2000u;
W32(r[2]+0xe44u,r[0]);
L_8a7f8: r[0]=r[13]+0x74u;
r[14]=0x8a800u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8a814: r[12]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
r[5]=~0x0u;
r[9]=(r[12]<<2);
r[2]=r[9]+r[14];
r[8]=r[2]+0x2000u;
r[1]=R32(r[8]+0xe34u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=0x1u;}
r[0]=R32(r[13]+0x10u);
W32(r[8]+0xe34u,r[1]);
W32(r[13]+0x78u,r[5]);
r[14]=0x8a850u;f_b9968(c);
r[1]=R32(r[13]+0x14u);
r[3]=r[1]+0x2000u;
r[5]=R32(r[3]+0xe0cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0xcu);}
if((Z||N!=V)){W32(r[13]+0x3cu,r[2]);}
if((Z||N!=V)){goto L_8aa5c;}
r[2]=0x2e24u;
r[8]=r[1];
r[3]=r[5]-0x1u;
r[12]=r[3]&0x3u;
r[3]=R32(r[8]+r[2]);
r[6]=R32(r[13]+0xcu);
r[4]=0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[2];
r[14]=r[6];
r[1]=r[6];
r[0]=r[6];
if((!C||Z)){goto L_8ac84;}
L_8a8a0: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0x4u;
if(Z){goto L_8aa50;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a984;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a940;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a904;}
r[3]=R32(r[9]+0x4u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a8fc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a8ec;}
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a8ec: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a8fc: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a904: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a938;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a928;}
r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a928: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a938: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a940: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a974;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a964;}
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a964: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a974: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8aa50;}
L_8a984: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a9b4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x10u);}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[1]=0x1u;}
L_8a9b4: r[3]=R32(r[2]+0x4u);
r[9]=r[0]+0x1u;
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((C&&!Z)){goto L_8a9e8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[12]+0x10u);}
if(!Z){goto L_8ac74;}
L_8a9d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a9e8: r[3]=R32(r[12]+0x4u);
r[2]=r[12]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8aa14;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac64;}
L_8aa04: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8aa14: r[3]=R32(r[12]+0x8u);
r[2]=r[12]+0x8u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8aa40;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac54;}
L_8aa30: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8aa40: r[0]=r[9]+0x3u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+0xcu;
if(!Z){goto L_8a984;}
L_8aa50: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x0u;}
W32(r[13]+0x3cu,r[14]);
L_8aa5c: r[8]=R32(r[13]+0x14u);
r[1]=r[8]+0x2000u;
r[3]=R32(r[1]+0xd8cu);
W32(r[13]+0x40u,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[0]);
if(!Z){goto L_8aa98;}
goto L_8aca4;
L_8aa80: r[8]=R32(r[13]+0x70u);
r[12]=R32(r[8]);
r[8]=R32(r[13]+0x40u);
W32(r[13]+0x70u,r[12]);
{uint32_t x=r[12],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8aca4;}
L_8aa98: r[14]=R32(r[13]+0x70u);
r[0]=0xf02bcu;
r[9]=R32(r[14]+0x88u);
W32(r[13]+0x44u,r[9]);
r[2]=R32(r[13]+0x44u);
r[1]=R32(r[2]+0x28u);
r[14]=0x8aab4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8aa80;}
r[2]=R32(r[13]+0x44u);
L_8aac0: r[14]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x24u);
r[0]=0x1u;
r[9]=r[14]^0x1u;
W8(r[2]+0x34u,r[9]);
r[2]=R32(r[13]+0x14u);
r[3]=r[2]+0x2000u;
W32(r[3]+0xe10u,r[1]);
W32(r[3]+0xe14u,r[0]);
goto L_8a2b0;
L_8aae8: r[1]=R32(r[13]+0x48u);
r[0]=0xef718u;
r[14]=0x8aaf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x14u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_8a7f8;
L_8ab0c: r[8]=~0x0u;
W32(r[13]+0x78u,r[8]);
r[14]=0x8ab18u;f_b0258(c);
r[8]=R32(r[13]+0x28u);
r[1]=0x12fu;
r[12]=0xf7504u;
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[1];}
if(Z){r[2]=0x130u;}
r[14]=R32(r[12]);
r[1]=0x0u;
r[12]=0x2u;
r[9]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]+0x1u;}
if((N==V)){r[3]=0xfc73cu;}
if((N!=V)){r[3]=R32(r[0]+(r[3]<<2));}
r[0]=R32(r[14]+0x34u);
r[2]=0xf8e94u;
if((N==V)){r[3]=R32(r[3]);}
if((N!=V)){W32(r[13]+0x20u,r[3]);}
r[9]=r[2]+0x3cu;
if((N==V)){W32(r[13]+0x20u,r[3]);}
r[3]=R32(r[0]);
W32(r[13]+0x5cu,r[0]);
W32(r[13]+0x64u,r[0]);
W32(r[14]+0x34u,r[3]);
r[14]=R32(r[13]+0x5cu);
r[0]=r[14]+0x1cu;
W32(r[14]+0x10u,r[1]);
W8(r[14]+0x14u,r[1]);
W32(r[14],r[2]);
W32(r[14]+0xcu,r[9]);
W32(r[13]+0x78u,r[12]);
r[14]=0x8ab98u;f_bc8ac(c);
r[14]=0xf7538u;
r[0]=R32(r[13]+0x5cu);
r[2]=0xf046cu;
r[9]=R32(r[14]);
r[12]=r[0]+0x2000u;
W32(r[12]+0xdf4u,r[2]);
r[2]=0x7u;
r[14]=r[2]-0x4u;
r[1]=r[9]+0x8u;
r[3]=r[9]+0x48u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[12]+0xdfcu,r[2]);
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[2]=0xf3770u;
r[3]=r[14]-0x2u;
r[14]=0x8abe0u;f_8231c(c);
r[0]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x5cu);
r[2]=0x0u;
r[0]=R32(r[0]);
W32(r[13]+0x78u,r[12]);
r[14]=0x8abfcu;f_b0eb8(c);
goto L_8a7f8;
L_8ac00: if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_89ff4;
L_8ac0c: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a200;
L_8ac1c: r[0]=R32(r[2]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a1d4;
L_8ac2c: r[2]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a1a8;
L_8ac3c: r[4]=R32(r[9]+0x10u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
goto L_8a06c;
L_8ac54: r[8]=R32(r[2]+0x10u);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8aa30;
L_8ac64: r[0]=R32(r[2]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8aa04;
L_8ac74: r[2]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a9d8;
L_8ac84: r[4]=R32(r[9]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
goto L_8a8a0;
L_8ac9c: r[2]=0x0u;
goto L_8a28c;
L_8aca4: r[2]=0x0u;
goto L_8aac0;
L_8acac: r[1]=R32(r[13]+0x14u);
r[2]=0x1u;
W8(r[1]+0x14u,r[2]);
W32(r[1]+0x10u,r[2]);
goto L_8a7f8;
}
void f_89ec8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x118u;
r[14]=0xf749cu;
r[9]=0xf68e8u;
W32(r[13]+0x10u,r[2]);
r[2]=0x8acc0u;
r[12]=R32(r[14]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x74u;
W32(r[13]+0x8cu,r[12]);
W32(r[13]+0x90u,r[9]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0x94u,r[7]);
W32(r[13]+0x9cu,r[13]);
r[14]=0x89f10u;h__Unwind_SjLj_Register(c);
r[1]=0xf0438u;
r[2]=0xfu;
r[0]=r[13]+0xfdu;
r[14]=0x89f20u;h_memcpy(c);
r[1]=0xf0448u;
r[0]=r[13]+0xe9u;
r[2]=0x14u;
r[14]=0x89f30u;h_memcpy(c);
r[0]=R32(r[13]+0x14u);
r[1]=r[0]+0x2000u;
r[3]=R32(r[1]+0xe0cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if((Z||N!=V)){goto L_8a2b0;}
r[8]=0x0u;
W32(r[13]+0x24u,r[8]);
goto L_89fa8;
L_89f54: r[0]=r[13]+0xe9u;
r[1]=R32(r[13]+0x2cu);
r[14]=0x89f60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_8a814;}
r[8]=R32(r[13]+0x24u);
r[14]=R8(r[13]+0x103u);
r[2]=R8(r[13]+0xefu);
r[12]=r[8]+0x1u;
r[8]=R32(r[13]+0x14u);
r[9]=r[14]+0x1u;
r[1]=r[2]+0x1u;
r[0]=r[8]+0x2000u;
W8(r[13]+0x103u,r[9]);
W8(r[13]+0xefu,r[1]);
r[3]=R32(r[0]+0xe0cu);
W32(r[13]+0x24u,r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[3]);
if((Z||N!=V)){goto L_8a2b0;}
L_89fa8: r[1]=R32(r[13]+0x10u);
r[0]=r[13]+0xfdu;
r[3]=R32(r[1]+0x28u);
W32(r[13]+0x2cu,r[3]);
r[1]=r[3];
r[14]=0x89fc0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_89f54;}
r[8]=R32(r[13]+0x24u);
r[12]=R32(r[13]+0x14u);
r[14]=(r[8]<<2);
r[9]=r[14]+r[12];
r[2]=r[9]+0x2000u;
r[5]=R32(r[2]+0xe24u);
r[2]=r[5]+0x1u;
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[0];}
if((!Z&&N==V)){r[1]=r[2];}
if((Z||N!=V)){goto L_8ac00;}
L_89ff4: r[8]=R32(r[13]+0x24u);
r[9]=(r[2]<<2);
r[3]=(r[8]<<2);
r[8]=R32(r[13]+0x14u);
r[12]=r[3]+r[8];
r[14]=r[12]+0x2000u;
r[3]=R32(r[13]+0x10u);
W32(r[14]+0xe24u,r[2]);
r[2]=r[9]+r[8];
r[0]=r[8]+0x2000u;
r[5]=r[2]+0x2000u;
W8(r[3]+0x34u,r[1]);
r[1]=R32(r[5]+0xdfcu);
r[5]=R32(r[0]+0xe0cu);
W32(r[3]+0x3cu,r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){W32(r[13]+0x30u,r[0]);}
if((Z||N!=V)){goto L_8a22c;}
r[2]=0x2e24u;
r[3]=r[5]-0x1u;
r[12]=r[3]&0x3u;
r[4]=0x1u;
r[3]=R32(r[8]+r[2]);
r[6]=0x0u;
r[9]=r[8]+r[2];
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[6];
r[14]=r[6];
if((!C||Z)){goto L_8ac3c;}
L_8a06c: r[3]=0x0u;
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0x4u;
if(Z){goto L_8a220;}
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a154;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a110;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a0d4;}
r[3]=R32(r[9]+0x4u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a0cc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a0bc;}
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a0bc: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a0cc: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a0d4: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a108;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a0f8;}
r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a0f8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a108: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a110: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a144;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a134;}
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a134: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a144: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8a220;}
L_8a154: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a184;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x10u);}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[1]=0x1u;}
L_8a184: r[3]=R32(r[2]+0x4u);
r[9]=r[0]+0x1u;
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((C&&!Z)){goto L_8a1b8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[12]+0x10u);}
if(!Z){goto L_8ac2c;}
L_8a1a8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a1b8: r[3]=R32(r[12]+0x4u);
r[2]=r[12]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a1e4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac1c;}
L_8a1d4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a1e4: r[3]=R32(r[12]+0x8u);
r[2]=r[12]+0x8u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a210;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac0c;}
L_8a200: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a210: r[0]=r[9]+0x3u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+0xcu;
if(!Z){goto L_8a154;}
L_8a220: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x0u;}
W32(r[13]+0x30u,r[14]);
L_8a22c: r[9]=R32(r[13]+0x14u);
r[2]=r[9]+0x2000u;
r[1]=R32(r[2]+0xd8cu);
W32(r[13]+0x34u,r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[0]);
if(!Z){goto L_8a268;}
goto L_8ac9c;
L_8a250: r[8]=R32(r[13]+0x6cu);
r[3]=R32(r[13]+0x34u);
r[8]=R32(r[8]);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x6cu,r[8]);
if(Z){goto L_8ac9c;}
L_8a268: r[12]=R32(r[13]+0x6cu);
r[0]=0xf02bcu;
r[14]=R32(r[12]+0x88u);
W32(r[13]+0x38u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x8a280u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a250;}
r[2]=R32(r[13]+0x38u);
L_8a28c: r[12]=R32(r[13]+0x30u);
r[9]=R32(r[13]+0x14u);
r[1]=0x0u;
r[14]=r[12]^0x1u;
W8(r[2]+0x34u,r[14]);
r[2]=R32(r[13]+0x24u);
r[0]=r[9]+0x2000u;
W32(r[0]+0xe10u,r[2]);
W32(r[0]+0xe14u,r[1]);
L_8a2b0: r[3]=R32(r[13]+0x10u);
r[0]=0xf02bcu;
r[12]=R32(r[3]+0x28u);
W32(r[13]+0x48u,r[12]);
r[1]=r[12];
r[14]=0x8a2c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_8aae8;}
r[12]=R32(r[13]+0x14u);
r[1]=0x2u;
r[2]=0x1u;
r[14]=r[12]+0x2000u;
r[3]=r[1]+r[2];
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xd4u,r[2]);
W32(r[13]+0xd8u,r[1]);
W8(r[13]+0xe1u,r[2]);
W8(r[13]+0xe2u,r[1]);
W8(r[13]+0xe3u,r[3]);
W8(r[13]+0xe0u,r[0]);
r[9]=R32(r[14]+0xe08u);
r[2]=~0x0u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0xccu,r[9]);
W32(r[13]+0x78u,r[2]);
W16(r[13]+0xa8u,r[0]);
W8(r[13]+0xdcu,r[0]);
W8(r[13]+0xddu,r[0]);
W8(r[13]+0xdeu,r[0]);
W8(r[13]+0xdfu,r[0]);
r[14]=0x8a330u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0xa8u;
r[14]=0x8a33cu;f_a991c(c);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xe0cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=R32(r[13]+0x8u);}
if((Z||N!=V)){goto L_8a3cc;}
r[9]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0x8u);
r[0]=r[9]+0x2e00u;
r[0]=r[0]+0x24u;
r[1]=r[14];
L_8a364: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(uint32_t)(uint8_t)r[1];}
if(Z){goto L_8a3a4;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=0x0u;}
if(Z){r[9]=0x1u;}
r[2]=R32(r[0]+0x10u);
r[8]=r[13]+0x118u;
r[12]=r[8]+r[14];
r[3]=r[2]-0x1u;
r[14]=r[14]+0x1u;
r[2]=(uint32_t)(uint8_t)r[1];
W8(r[12]-0x3cu,r[9]);
W8(r[12]-0x38u,r[3]);
W8(r[12]-0x34u,r[1]);
L_8a3a4: r[12]=r[13]+0xa8u;
r[9]=r[12]+r[1];
r[1]=r[1]+0x1u;
W8(r[9]+0x3cu,r[2]);
r[2]=R32(r[13]+0x14u);
r[0]=r[0]+0x4u;
r[3]=r[2]+0x2000u;
r[12]=R32(r[3]+0xe0cu);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a364;}
L_8a3cc: r[12]=0x0u;
r[2]=r[12];
r[9]=r[12];
W32(r[13]+0xd0u,r[14]);
L_8a3dc: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8a438;}
L_8a3e4: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_8a41c;}
L_8a3f0: r[14]=r[13]+0xa8u;
r[1]=r[14]+r[0];
r[14]=R32(r[13]+0xd0u);
r[2]=R8(r[1]+0x38u);
r[0]=r[0]+0x1u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2]-0x1u;}
if((!Z&&N==V)){W8(r[1]+0x38u,r[3]);}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a3f0;}
L_8a41c: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a458;}
r[14]=R32(r[13]+0xd0u);
r[2]=0x0u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8a3e4;}
L_8a438: r[0]=r[13]+0x118u;
r[3]=r[0]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]-0x38u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]+0x1u;}
if(Z){goto L_8a41c;}
r[2]=r[2]+0x1u;
goto L_8a3dc;
L_8a458: r[9]=R32(r[13]+0x14u);
W32(r[13]+0xd8u,r[12]);
r[12]=r[9]+0x2000u;
r[9]=R32(r[12]+0xe0cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8acac;}
r[8]=r[9]-0x1u;
r[2]=0x2e24u;
r[0]=r[8]&0x7u;
r[8]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[8]+r[2]);
r[14]=r[1]+r[2];
r[1]=0x0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x0u;
r[12]=r[3]+0x1u;
if(Z){r[1]=r[1]+0x1u;}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[14]+0x4u;
if(Z){goto L_8a6a0;}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a5cc;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a5a4;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a584;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a564;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a544;}
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a524;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a504;}
r[0]=R32(r[14]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a4fc;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a4fc: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a504: r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a51c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a51c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a524: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a53c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a53c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a544: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a55c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a55c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a564: r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a57c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a57c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a584: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a59c;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a59c: r[12]=r[12]+0x1u;
r[2]=r[2]+0x4u;
L_8a5a4: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a5bc;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a5bc: r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8a6a0;}
L_8a5cc: r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a5e4;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a5e4: r[14]=R32(r[2]+0x4u);
r[0]=r[2]+0x4u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a600;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a600: r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a618;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a618: r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a630;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a630: r[14]=R32(r[2]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a648;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a648: r[3]=R32(r[2]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a660;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a660: r[0]=R32(r[2]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a678;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a678: r[14]=R32(r[2]+0x1cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8a690;}
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8a6a8;}
L_8a690: r[12]=r[12]+0x8u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x20u;
if(!Z){goto L_8a5cc;}
L_8a6a0: {uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8acac;}
L_8a6a8: r[0]=~0x0u;
W32(r[13]+0x78u,r[0]);
r[14]=0x8a6b4u;f_c4778(c);
r[8]=0xf7524u;
r[9]=0xef64cu;
r[2]=0x3u;
r[3]=R32(r[8]);
W32(r[13],r[9]);
r[1]=r[0];
r[0]=r[13]+0x10cu;
r[14]=0x8a6d4u;f_c4970(c);
r[1]=0x0u;
r[0]=r[13]+0x10cu;
r[14]=0x8a6e0u;f_68458(c);
r[8]=R32(r[13]+0x14u);
r[12]=r[8]+0x2dc0u;
r[0]=r[12]+0x38u;
r[14]=0x8a6f0u;f_68364(c);
r[14]=r[8]+0x2000u;
r[3]=r[8]+0x2e00u;
r[2]=r[3]+0x1cu;
r[0]=R32(r[14]+0xe18u);
r[1]=r[13]+0xa8u;
r[3]=0x0u;
r[14]=0x8a70cu;f_68db8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(!Z){goto L_8ab0c;}
r[14]=0x8a71cu;f_b0258(c);
r[3]=0x112u;
r[2]=0xf7504u;
r[12]=0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0xf8e94u;
if((!Z&&N==V)){r[0]=R32(r[0]+0x44cu);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
r[0]=R32(r[2]);
if((Z||N!=V)){r[3]=R32(r[3]);}
r[2]=0x5u;
r[9]=R32(r[0]+0x34u);
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[3]=r[14]+0x3cu;
r[1]=R32(r[9]);
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x54u,r[9]);
W32(r[0]+0x34u,r[1]);
r[1]=R32(r[13]+0x4cu);
r[0]=r[1]+0x1cu;
W32(r[1]+0x10u,r[12]);
W8(r[1]+0x14u,r[12]);
W32(r[1],r[14]);
W32(r[1]+0xcu,r[3]);
W32(r[13]+0x78u,r[2]);
r[14]=0x8a788u;f_bc8ac(c);
r[12]=0xf7538u;
r[0]=R32(r[13]+0x4cu);
r[9]=0xf046cu;
r[2]=R32(r[12]);
r[1]=r[0]+0x2000u;
W32(r[1]+0xdf4u,r[9]);
r[9]=0x7u;
r[3]=r[2]+0x48u;
r[14]=r[2]+0x8u;
r[12]=r[9]-0x1u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[9]);
W32(r[0],r[14]);
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x78u,r[12]);
r[2]=0xf3770u;
r[3]=r[12]-0x4u;
r[14]=0x8a7d0u;f_8231c(c);
r[0]=0xf7504u;
r[3]=~0x0u;
r[1]=R32(r[13]+0x4cu);
r[2]=0x0u;
r[0]=R32(r[0]);
W32(r[13]+0x78u,r[3]);
r[14]=0x8a7ecu;f_b0eb8(c);
r[1]=R32(r[13]+0x14u);
r[2]=r[1]+0x2000u;
W32(r[2]+0xe44u,r[0]);
L_8a7f8: r[0]=r[13]+0x74u;
r[14]=0x8a800u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8a814: r[12]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
r[5]=~0x0u;
r[9]=(r[12]<<2);
r[2]=r[9]+r[14];
r[8]=r[2]+0x2000u;
r[1]=R32(r[8]+0xe34u);
r[1]=r[1]+0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=0x1u;}
r[0]=R32(r[13]+0x10u);
W32(r[8]+0xe34u,r[1]);
W32(r[13]+0x78u,r[5]);
r[14]=0x8a850u;f_b9968(c);
r[1]=R32(r[13]+0x14u);
r[3]=r[1]+0x2000u;
r[5]=R32(r[3]+0xe0cu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=R32(r[13]+0xcu);}
if((Z||N!=V)){W32(r[13]+0x3cu,r[2]);}
if((Z||N!=V)){goto L_8aa5c;}
r[2]=0x2e24u;
r[8]=r[1];
r[3]=r[5]-0x1u;
r[12]=r[3]&0x3u;
r[3]=R32(r[8]+r[2]);
r[6]=R32(r[13]+0xcu);
r[4]=0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[2];
r[14]=r[6];
r[1]=r[6];
r[0]=r[6];
if((!C||Z)){goto L_8ac84;}
L_8a8a0: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0x4u;
if(Z){goto L_8aa50;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a984;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a940;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8a904;}
r[3]=R32(r[9]+0x4u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a8fc;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a8ec;}
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a8ec: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a8fc: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a904: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a938;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a928;}
r[12]=R32(r[2]+0x10u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a928: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a938: r[0]=r[0]+0x1u;
r[2]=r[2]+0x4u;
L_8a940: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a974;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(Z){goto L_8a964;}
r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
L_8a964: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a974: r[0]=r[0]+0x1u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(Z){goto L_8aa50;}
L_8a984: r[3]=R32(r[2]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8a9b4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[2]+0x10u);}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[1]=0x1u;}
L_8a9b4: r[3]=R32(r[2]+0x4u);
r[9]=r[0]+0x1u;
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((C&&!Z)){goto L_8a9e8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[12]+0x10u);}
if(!Z){goto L_8ac74;}
L_8a9d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8a9e8: r[3]=R32(r[12]+0x4u);
r[2]=r[12]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8aa14;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac64;}
L_8aa04: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8aa14: r[3]=R32(r[12]+0x8u);
r[2]=r[12]+0x8u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_8aa40;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[2]+0x10u);}
if(!Z){goto L_8ac54;}
L_8aa30: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
L_8aa40: r[0]=r[9]+0x3u;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+0xcu;
if(!Z){goto L_8a984;}
L_8aa50: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=0x0u;}
W32(r[13]+0x3cu,r[14]);
L_8aa5c: r[8]=R32(r[13]+0x14u);
r[1]=r[8]+0x2000u;
r[3]=R32(r[1]+0xd8cu);
W32(r[13]+0x40u,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[0]);
if(!Z){goto L_8aa98;}
goto L_8aca4;
L_8aa80: r[8]=R32(r[13]+0x70u);
r[12]=R32(r[8]);
r[8]=R32(r[13]+0x40u);
W32(r[13]+0x70u,r[12]);
{uint32_t x=r[12],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8aca4;}
L_8aa98: r[14]=R32(r[13]+0x70u);
r[0]=0xf02bcu;
r[9]=R32(r[14]+0x88u);
W32(r[13]+0x44u,r[9]);
r[2]=R32(r[13]+0x44u);
r[1]=R32(r[2]+0x28u);
r[14]=0x8aab4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8aa80;}
r[2]=R32(r[13]+0x44u);
L_8aac0: r[14]=R32(r[13]+0x3cu);
r[1]=R32(r[13]+0x24u);
r[0]=0x1u;
r[9]=r[14]^0x1u;
W8(r[2]+0x34u,r[9]);
r[2]=R32(r[13]+0x14u);
r[3]=r[2]+0x2000u;
W32(r[3]+0xe10u,r[1]);
W32(r[3]+0xe14u,r[0]);
goto L_8a2b0;
L_8aae8: r[1]=R32(r[13]+0x48u);
r[0]=0xef718u;
r[14]=0x8aaf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){r[1]=R32(r[13]+0x14u);}
if(Z){W8(r[1]+0x14u,r[3]);}
if(Z){W32(r[1]+0x10u,r[0]);}
goto L_8a7f8;
L_8ab0c: r[8]=~0x0u;
W32(r[13]+0x78u,r[8]);
r[14]=0x8ab18u;f_b0258(c);
r[8]=R32(r[13]+0x28u);
r[1]=0x12fu;
r[12]=0xf7504u;
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[1];}
if(Z){r[2]=0x130u;}
r[14]=R32(r[12]);
r[1]=0x0u;
r[12]=0x2u;
r[9]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[2]+0x1u;}
if((N==V)){r[3]=0xfc73cu;}
if((N!=V)){r[3]=R32(r[0]+(r[3]<<2));}
r[0]=R32(r[14]+0x34u);
r[2]=0xf8e94u;
if((N==V)){r[3]=R32(r[3]);}
if((N!=V)){W32(r[13]+0x20u,r[3]);}
r[9]=r[2]+0x3cu;
if((N==V)){W32(r[13]+0x20u,r[3]);}
r[3]=R32(r[0]);
W32(r[13]+0x5cu,r[0]);
W32(r[13]+0x64u,r[0]);
W32(r[14]+0x34u,r[3]);
r[14]=R32(r[13]+0x5cu);
r[0]=r[14]+0x1cu;
W32(r[14]+0x10u,r[1]);
W8(r[14]+0x14u,r[1]);
W32(r[14],r[2]);
W32(r[14]+0xcu,r[9]);
W32(r[13]+0x78u,r[12]);
r[14]=0x8ab98u;f_bc8ac(c);
r[14]=0xf7538u;
r[0]=R32(r[13]+0x5cu);
r[2]=0xf046cu;
r[9]=R32(r[14]);
r[12]=r[0]+0x2000u;
W32(r[12]+0xdf4u,r[2]);
r[2]=0x7u;
r[14]=r[2]-0x4u;
r[1]=r[9]+0x8u;
r[3]=r[9]+0x48u;
W32(r[0],r[1]);
W32(r[0]+0xcu,r[3]);
W32(r[12]+0xdfcu,r[2]);
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x78u,r[14]);
r[2]=0xf3770u;
r[3]=r[14]-0x2u;
r[14]=0x8abe0u;f_8231c(c);
r[0]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x5cu);
r[2]=0x0u;
r[0]=R32(r[0]);
W32(r[13]+0x78u,r[12]);
r[14]=0x8abfcu;f_b0eb8(c);
goto L_8a7f8;
L_8ac00: if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
goto L_89ff4;
L_8ac0c: r[1]=R32(r[2]+0x10u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a200;
L_8ac1c: r[0]=R32(r[2]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a1d4;
L_8ac2c: r[2]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a1a8;
L_8ac3c: r[4]=R32(r[9]+0x10u);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
goto L_8a06c;
L_8ac54: r[8]=R32(r[2]+0x10u);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8aa30;
L_8ac64: r[0]=R32(r[2]+0x10u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8aa04;
L_8ac74: r[2]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=0x1u;}
goto L_8a9d8;
L_8ac84: r[4]=R32(r[9]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x1u;}
if(Z){r[14]=0x1u;}
goto L_8a8a0;
L_8ac9c: r[2]=0x0u;
goto L_8a28c;
L_8aca4: r[2]=0x0u;
goto L_8aac0;
L_8acac: r[1]=R32(r[13]+0x14u);
r[2]=0x1u;
W8(r[1]+0x14u,r[2]);
W32(r[1]+0x10u,r[2]);
goto L_8a7f8;
}
void f_8acc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x78u);
r[0]=R32(r[13]+0x7cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ad10;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ada0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ad88;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ad70;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ad28;}
r[9]=R32(r[13]+0x68u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[1]);
W32(r[9],r[3]);
L_8ad04: r[10]=~0x0u;
W32(r[13]+0x78u,r[10]);
r[14]=0x8ad10u;h__Unwind_SjLj_Resume(c);return;
L_8ad10: r[6]=R32(r[13]+0x64u);
r[11]=0xf8f38u;
r[10]=0xf8f64u;
W32(r[6]+0xcu,r[11]);
W32(r[6],r[10]);
goto L_8ad04;
L_8ad28: r[1]=0xf8e94u;
W32(r[13]+0x50u,r[0]);
r[0]=R32(r[13]+0x4cu);
r[8]=r[1]+0x3cu;
r[5]=0x4u;
W32(r[13]+0x58u,r[0]);
W32(r[0],r[1]);
W32(r[0]+0xcu,r[8]);
W32(r[13]+0x78u,r[5]);
r[0]=r[0]+0x1cu;
r[14]=0x8ad54u;f_bca34(c);
r[12]=R32(r[13]+0x58u);
r[4]=0xf8f38u;
r[9]=0xf8f64u;
r[0]=R32(r[13]+0x50u);
W32(r[12]+0xcu,r[4]);
W32(r[12],r[9]);
goto L_8ad04;
L_8ad70: r[4]=R32(r[13]+0x54u);
r[10]=0xf8f38u;
r[6]=0xf8f64u;
W32(r[4]+0xcu,r[10]);
W32(r[4],r[6]);
goto L_8ad04;
L_8ad88: r[2]=R32(r[13]+0x58u);
r[14]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[2]+0xcu,r[14]);
W32(r[2],r[3]);
goto L_8ad04;
L_8ada0: r[8]=R32(r[13]+0x5cu);
r[12]=0xf8e94u;
W32(r[13]+0x60u,r[0]);
r[4]=0x1u;
r[0]=r[12]+0x3cu;
W32(r[8]+0xcu,r[0]);
W32(r[8],r[12]);
W32(r[13]+0x68u,r[8]);
W32(r[13]+0x78u,r[4]);
r[0]=r[8]+0x1cu;
r[14]=0x8adccu;f_bca34(c);
r[14]=R32(r[13]+0x68u);
r[6]=0xf8f38u;
r[2]=0xf8f64u;
r[0]=R32(r[13]+0x60u);
W32(r[14]+0xcu,r[6]);
W32(r[14],r[2]);
goto L_8ad04;
}
void f_8ae38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8ae44;
L_8ae44: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x9cu;
r[12]=0xf749cu;
r[2]=0xf68f8u;
r[3]=0x8b1acu;
r[14]=(uint32_t)(uint8_t)r[1];
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x50u,r[13]);
r[14]=0x8ae90u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x2000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0xe44u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8aec0;}
r[3]=~0x0u;
W32(r[13]+0x2cu,r[3]);
r[14]=0x8aeb4u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0xe44u,r[1]);
L_8aec0: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b0c0;}
r[0]=R32(r[13]);
r[2]=0x2u;
r[9]=0x1u;
r[1]=0x3u;
r[12]=0x0u;
W32(r[13]+0x84u,r[2]);
W32(r[13]+0x88u,r[9]);
W32(r[13]+0x8cu,r[2]);
W8(r[13]+0x95u,r[9]);
W8(r[13]+0x96u,r[2]);
W8(r[13]+0x94u,r[12]);
W8(r[13]+0x97u,r[1]);
r[14]=R32(r[0]+0xe08u);
r[3]=0x0u;
r[12]=~0x0u;
W32(r[13]+0x80u,r[14]);
W16(r[13]+0x5cu,r[3]);
W8(r[13]+0x90u,r[3]);
W8(r[13]+0x91u,r[3]);
W8(r[13]+0x92u,r[3]);
W8(r[13]+0x93u,r[3]);
W32(r[13]+0x2cu,r[12]);
r[14]=0x8af28u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0x5cu;
r[14]=0x8af34u;f_a991c(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]+0xe0cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((Z||N!=V)){goto L_8afc4;}
r[0]=R32(r[13]+0x8u);
r[14]=r[0]+0x2e00u;
r[0]=r[14]+0x24u;
r[14]=0x0u;
r[1]=r[14];
L_8af5c: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(uint32_t)(uint8_t)r[1];}
if(Z){goto L_8af9c;}
r[9]=r[13]+0x9cu;
r[3]=r[9]+r[14];
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
r[14]=r[14]+0x1u;
r[2]=r[9]-0x1u;
W8(r[3]-0x8u,r[2]);
r[2]=(uint32_t)(uint8_t)r[1];
W8(r[3]-0xcu,r[12]);
W8(r[3]-0x4u,r[1]);
L_8af9c: r[3]=r[13]+0x5cu;
r[9]=r[3]+r[1];
r[1]=r[1]+0x1u;
W8(r[9]+0x3cu,r[2]);
r[2]=R32(r[13]+0x8u);
r[0]=r[0]+0x4u;
r[12]=r[2]+0x2000u;
r[3]=R32(r[12]+0xe0cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8af5c;}
L_8afc4: r[12]=0x0u;
r[2]=r[12];
r[9]=r[12];
W32(r[13]+0x84u,r[14]);
L_8afd4: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8b030;}
L_8afdc: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_8b014;}
L_8afe8: r[14]=r[13]+0x5cu;
r[1]=r[14]+r[0];
r[14]=R32(r[13]+0x84u);
r[2]=R8(r[1]+0x38u);
r[0]=r[0]+0x1u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2]-0x1u;}
if((!Z&&N==V)){W8(r[1]+0x38u,r[3]);}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8afe8;}
L_8b014: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8b050;}
r[14]=R32(r[13]+0x84u);
r[2]=0x0u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8afdc;}
L_8b030: r[0]=r[13]+0x9cu;
r[3]=r[0]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]-0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]+0x1u;}
if(Z){goto L_8b014;}
r[2]=r[2]+0x1u;
goto L_8afd4;
L_8b050: r[2]=0xf7504u;
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x8cu,r[12]);
r[12]=0x4u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[0]+0x34u);
r[1]=R32(r[9]);
W32(r[13]+0x10u,r[9]);
W32(r[0]+0x34u,r[1]);
W32(r[13]+0x2cu,r[12]);
r[0]=R32(r[13]+0x10u);
r[1]=r[13]+0x5cu;
r[14]=0x8b088u;f_8c978(c);
r[14]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x24u);
r[0]=R32(r[14]);
W32(r[13]+0x2cu,r[12]);
r[14]=0x8b0a4u;f_b0eb8(c);
L_8b0a4: r[0]=r[13]+0x28u;
r[14]=0x8b0acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b0c0: r[0]=r[2];
r[2]=~0x0u;
W32(r[13]+0x2cu,r[2]);
r[14]=0x8b0d0u;f_68364(c);
r[14]=0x8b0d4u;f_b0258(c);
r[2]=0xf8e94u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[0]=0x2u;
r[3]=0x0u;
r[14]=R32(r[12]+0x34u);
r[9]=R32(r[14]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x1cu,r[14]);
W32(r[12]+0x34u,r[9]);
r[9]=R32(r[13]+0x14u);
W32(r[9]+0x10u,r[3]);
W8(r[9]+0x14u,r[3]);
W32(r[9],r[2]);
W32(r[9]+0xcu,r[1]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x8b13cu;f_bc8ac(c);
r[12]=R32(r[13]+0x14u);
r[3]=0xf7538u;
r[14]=0xf046cu;
r[9]=r[12]+0x2000u;
r[12]=0x7u;
r[1]=R32(r[3]);
W32(r[9]+0xdf4u,r[14]);
r[14]=R32(r[13]+0x14u);
r[2]=r[1]+0x8u;
r[0]=r[1]+0x48u;
r[3]=r[12]-0x4u;
W32(r[14],r[2]);
W32(r[14]+0xcu,r[0]);
W32(r[9]+0xdfcu,r[12]);
r[0]=r[14];
W32(r[13]+0x2cu,r[3]);
r[1]=R32(r[13]+0xcu);
r[2]=0xf3770u;
r[3]=r[3]-0x2u;
r[14]=0x8b18cu;f_8231c(c);
r[9]=0xf7504u;
r[0]=~0x0u;
W32(r[13]+0x2cu,r[0]);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[9]);
r[2]=R32(r[13]+0x8u);
r[14]=0x8b1a8u;f_b0eb8(c);
goto L_8b0a4;
}
void f_8ae44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x9cu;
r[12]=0xf749cu;
r[2]=0xf68f8u;
r[3]=0x8b1acu;
r[14]=(uint32_t)(uint8_t)r[1];
r[9]=R32(r[12]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x50u,r[13]);
r[14]=0x8ae90u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[1]+0x2000u;
W32(r[13],r[0]);
r[0]=R32(r[0]+0xe44u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8aec0;}
r[3]=~0x0u;
W32(r[13]+0x2cu,r[3]);
r[14]=0x8aeb4u;f_82380(c);
r[0]=R32(r[13]);
r[1]=0x0u;
W32(r[0]+0xe44u,r[1]);
L_8aec0: r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b0c0;}
r[0]=R32(r[13]);
r[2]=0x2u;
r[9]=0x1u;
r[1]=0x3u;
r[12]=0x0u;
W32(r[13]+0x84u,r[2]);
W32(r[13]+0x88u,r[9]);
W32(r[13]+0x8cu,r[2]);
W8(r[13]+0x95u,r[9]);
W8(r[13]+0x96u,r[2]);
W8(r[13]+0x94u,r[12]);
W8(r[13]+0x97u,r[1]);
r[14]=R32(r[0]+0xe08u);
r[3]=0x0u;
r[12]=~0x0u;
W32(r[13]+0x80u,r[14]);
W16(r[13]+0x5cu,r[3]);
W8(r[13]+0x90u,r[3]);
W8(r[13]+0x91u,r[3]);
W8(r[13]+0x92u,r[3]);
W8(r[13]+0x93u,r[3]);
W32(r[13]+0x2cu,r[12]);
r[14]=0x8af28u;f_aee84(c);
r[1]=r[0];
r[0]=r[13]+0x5cu;
r[14]=0x8af34u;f_a991c(c);
r[9]=R32(r[13]);
r[2]=R32(r[9]+0xe0cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((Z||N!=V)){goto L_8afc4;}
r[0]=R32(r[13]+0x8u);
r[14]=r[0]+0x2e00u;
r[0]=r[14]+0x24u;
r[14]=0x0u;
r[1]=r[14];
L_8af5c: r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=(uint32_t)(uint8_t)r[1];}
if(Z){goto L_8af9c;}
r[9]=r[13]+0x9cu;
r[3]=r[9]+r[14];
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(Z){r[12]=0x1u;}
r[14]=r[14]+0x1u;
r[2]=r[9]-0x1u;
W8(r[3]-0x8u,r[2]);
r[2]=(uint32_t)(uint8_t)r[1];
W8(r[3]-0xcu,r[12]);
W8(r[3]-0x4u,r[1]);
L_8af9c: r[3]=r[13]+0x5cu;
r[9]=r[3]+r[1];
r[1]=r[1]+0x1u;
W8(r[9]+0x3cu,r[2]);
r[2]=R32(r[13]+0x8u);
r[0]=r[0]+0x4u;
r[12]=r[2]+0x2000u;
r[3]=R32(r[12]+0xe0cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8af5c;}
L_8afc4: r[12]=0x0u;
r[2]=r[12];
r[9]=r[12];
W32(r[13]+0x84u,r[14]);
L_8afd4: {uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8b030;}
L_8afdc: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_8b014;}
L_8afe8: r[14]=r[13]+0x5cu;
r[1]=r[14]+r[0];
r[14]=R32(r[13]+0x84u);
r[2]=R8(r[1]+0x38u);
r[0]=r[0]+0x1u;
r[3]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[2]-0x1u;}
if((!Z&&N==V)){W8(r[1]+0x38u,r[3]);}
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8afe8;}
L_8b014: r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8b050;}
r[14]=R32(r[13]+0x84u);
r[2]=0x0u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8afdc;}
L_8b030: r[0]=r[13]+0x9cu;
r[3]=r[0]+r[2];
r[1]=(uint32_t)(int8_t)R8(r[3]-0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]+0x1u;}
if(Z){goto L_8b014;}
r[2]=r[2]+0x1u;
goto L_8afd4;
L_8b050: r[2]=0xf7504u;
r[3]=R32(r[13]+0x8u);
W32(r[13]+0x8cu,r[12]);
r[12]=0x4u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[3]);
r[9]=R32(r[0]+0x34u);
r[1]=R32(r[9]);
W32(r[13]+0x10u,r[9]);
W32(r[0]+0x34u,r[1]);
W32(r[13]+0x2cu,r[12]);
r[0]=R32(r[13]+0x10u);
r[1]=r[13]+0x5cu;
r[14]=0x8b088u;f_8c978(c);
r[14]=0xf7504u;
r[12]=~0x0u;
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x24u);
r[0]=R32(r[14]);
W32(r[13]+0x2cu,r[12]);
r[14]=0x8b0a4u;f_b0eb8(c);
L_8b0a4: r[0]=r[13]+0x28u;
r[14]=0x8b0acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b0c0: r[0]=r[2];
r[2]=~0x0u;
W32(r[13]+0x2cu,r[2]);
r[14]=0x8b0d0u;f_68364(c);
r[14]=0x8b0d4u;f_b0258(c);
r[2]=0xf8e94u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[0]=0x2u;
r[3]=0x0u;
r[14]=R32(r[12]+0x34u);
r[9]=R32(r[14]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x1cu,r[14]);
W32(r[12]+0x34u,r[9]);
r[9]=R32(r[13]+0x14u);
W32(r[9]+0x10u,r[3]);
W8(r[9]+0x14u,r[3]);
W32(r[9],r[2]);
W32(r[9]+0xcu,r[1]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[9]+0x1cu;
r[14]=0x8b13cu;f_bc8ac(c);
r[12]=R32(r[13]+0x14u);
r[3]=0xf7538u;
r[14]=0xf046cu;
r[9]=r[12]+0x2000u;
r[12]=0x7u;
r[1]=R32(r[3]);
W32(r[9]+0xdf4u,r[14]);
r[14]=R32(r[13]+0x14u);
r[2]=r[1]+0x8u;
r[0]=r[1]+0x48u;
r[3]=r[12]-0x4u;
W32(r[14],r[2]);
W32(r[14]+0xcu,r[0]);
W32(r[9]+0xdfcu,r[12]);
r[0]=r[14];
W32(r[13]+0x2cu,r[3]);
r[1]=R32(r[13]+0xcu);
r[2]=0xf3770u;
r[3]=r[3]-0x2u;
r[14]=0x8b18cu;f_8231c(c);
r[9]=0xf7504u;
r[0]=~0x0u;
W32(r[13]+0x2cu,r[0]);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[9]);
r[2]=R32(r[13]+0x8u);
r[14]=0x8b1a8u;f_b0eb8(c);
goto L_8b0a4;
}
void f_8b1ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x30u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b234;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b1ec;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b1e0;}
r[1]=R32(r[13]+0x20u);
r[3]=0xf8f38u;
r[2]=0xf8f64u;
W32(r[1]+0xcu,r[3]);
W32(r[1],r[2]);
L_8b1e0: r[5]=~0x0u;
W32(r[13]+0x2cu,r[5]);
r[14]=0x8b1ecu;h__Unwind_SjLj_Resume(c);return;
L_8b1ec: r[9]=R32(r[13]+0x14u);
W32(r[13]+0x18u,r[0]);
r[0]=0xf8e94u;
r[10]=0x1u;
W32(r[13]+0x20u,r[9]);
r[11]=r[0]+0x3cu;
W32(r[9],r[0]);
W32(r[9]+0xcu,r[11]);
r[0]=r[9]+0x1cu;
W32(r[13]+0x2cu,r[10]);
r[14]=0x8b218u;f_bca34(c);
r[14]=R32(r[13]+0x20u);
r[4]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]+0x18u);
W32(r[14]+0xcu,r[4]);
W32(r[14],r[12]);
goto L_8b1e0;
L_8b234: r[4]=R32(r[13]+0x1cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_8b1e0;
}
void f_8b278(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8b28c;
L_8b28c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf68d2u;
r[3]=0x8b344u;
r[1]=R32(r[9]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b2d0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[14]=0xf9b84u;
r[12]=r[2]+0x2000u;
r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[0]=r[1]+0x3cu;
r[3]=0x1u;
W32(r[12]+0xdf8u,r[14]);
W32(r[13]+0x4u,r[9]);
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b30cu;f_bca34(c);
r[12]=R32(r[13]+0x4u);
r[2]=0xf8f38u;
r[14]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[12]+0xcu,r[2]);
W32(r[12],r[14]);
r[14]=0x8b328u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8b330u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b284(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8b28c;
L_8b28c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf68d2u;
r[3]=0x8b344u;
r[1]=R32(r[9]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b2d0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[14]=0xf9b84u;
r[12]=r[2]+0x2000u;
r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[0]=r[1]+0x3cu;
r[3]=0x1u;
W32(r[12]+0xdf8u,r[14]);
W32(r[13]+0x4u,r[9]);
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b30cu;f_bca34(c);
r[12]=R32(r[13]+0x4u);
r[2]=0xf8f38u;
r[14]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[12]+0xcu,r[2]);
W32(r[12],r[14]);
r[14]=0x8b328u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8b330u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf68d2u;
r[3]=0x8b344u;
r[1]=R32(r[9]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b2d0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[14]=0xf9b84u;
r[12]=r[2]+0x2000u;
r[2]=R32(r[13]);
r[9]=R32(r[13]);
r[0]=r[1]+0x3cu;
r[3]=0x1u;
W32(r[12]+0xdf8u,r[14]);
W32(r[13]+0x4u,r[9]);
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b30cu;f_bca34(c);
r[12]=R32(r[13]+0x4u);
r[2]=0xf8f38u;
r[14]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[12]+0xcu,r[2]);
W32(r[12],r[14]);
r[14]=0x8b328u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8b330u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
