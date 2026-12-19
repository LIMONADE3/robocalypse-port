#include "funcs.h"
void f_8b344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8b368u;h__Unwind_SjLj_Resume(c);return;
}
void f_8b388(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8b39c;
L_8b39c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[3]=0xf68d8u;
r[1]=0x8b448u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b3e0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[2]=0xf8e94u;
r[14]=0xf9b10u;
r[9]=r[1]+0x2000u;
r[0]=r[2]+0x3cu;
r[12]=r[14]+0x74u;
r[3]=0x1u;
W32(r[9]+0xdf8u,r[12]);
W32(r[13]+0x4u,r[1]);
W32(r[1]+0xcu,r[0]);
W32(r[1],r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b418u;f_bca34(c);
r[9]=R32(r[13]+0x4u);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x8u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[12]);
r[14]=0x8b434u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b394(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8b39c;
L_8b39c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[3]=0xf68d8u;
r[1]=0x8b448u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b3e0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[2]=0xf8e94u;
r[14]=0xf9b10u;
r[9]=r[1]+0x2000u;
r[0]=r[2]+0x3cu;
r[12]=r[14]+0x74u;
r[3]=0x1u;
W32(r[9]+0xdf8u,r[12]);
W32(r[13]+0x4u,r[1]);
W32(r[1]+0xcu,r[0]);
W32(r[1],r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b418u;f_bca34(c);
r[9]=R32(r[13]+0x4u);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x8u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[12]);
r[14]=0x8b434u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b39c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[3]=0xf68d8u;
r[1]=0x8b448u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x20u,r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8b3e0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[2]=0xf8e94u;
r[14]=0xf9b10u;
r[9]=r[1]+0x2000u;
r[0]=r[2]+0x3cu;
r[12]=r[14]+0x74u;
r[3]=0x1u;
W32(r[9]+0xdf8u,r[12]);
W32(r[13]+0x4u,r[1]);
W32(r[1]+0xcu,r[0]);
W32(r[1],r[2]);
r[0]=r[1]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8b418u;f_bca34(c);
r[9]=R32(r[13]+0x4u);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x8u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[12]);
r[14]=0x8b434u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8b46cu;h__Unwind_SjLj_Resume(c);return;
}
void f_8b48c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[0]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x4u;}
if(Z){W32(r[0]+0x10u,r[3]);}
r[14]=0x8b4acu;f_c4778(c);
r[1]=0x3u;
r[14]=0x8b4b4u;f_c496c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8b4b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]);
r[4]=r[0];
r[14]=0x8b4d0u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b4f8;}
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x8b4e8u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x8b4f4u;f_6360c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_8b4f8: r[0]=r[0]-0x1u;
r[14]=0x8b500u;f_68364(c);
r[0]=r[4]+0x2dc0u;
r[0]=r[0]+0x3cu;
r[1]=0x0u;
r[14]=0x8b510u;f_64cd4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8b514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8b520;
L_8b520: r[3]=0x1u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_8b520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[3]);
return;
}
void f_8b530(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8b538;
L_8b538: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x14u;
r[12]=0xf0448u;
r[6]=r[0];
r[8]=r[2];
r[5]=r[12];
r[4]=r[13];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[6]+0x2000u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[0]=R32(r[12]+0x10u);
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[5]+0xe24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8b608;}
r[4]=0x0u;
goto L_8b5a0;
L_8b584: r[12]=R8(r[13]+0x6u);
r[4]=r[4]+0x1u;
r[1]=r[12]+0x1u;
W8(r[13]+0x6u,r[1]);
r[0]=R32(r[5]+0xe24u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8b608;}
L_8b5a0: r[14]=0x8b5a4u;f_68304(c);
r[1]=(uint32_t)(int16_t)r[4];
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b584;}
r[0]=r[13];
r[1]=R32(r[8]+0x28u);
r[14]=0x8b5c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b584;}
r[14]=R32(r[5]+0xe2cu);
r[1]=r[4]+r[6];
r[3]=r[14]-0x1u;
r[14]=r[1]+0x2000u;
r[12]=(uint32_t)(int8_t)r[3];
r[9]=R8(r[14]+0xe34u);
r[2]=r[9]+0x1u;
W8(r[14]+0xe34u,r[2]);
r[4]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W8(r[14]+0xe34u,r[0]);}
r[3]=R8(r[14]+0xe34u);
r[9]=r[1]+0x3000u;
r[1]=R8(r[9]+0x3cu);
r[0]=(uint32_t)(int8_t)r[3];
r[14]=0x8b608u;f_68530(c);
L_8b608: r[4]=R32(r[8]+0x28u);
r[0]=0xf0490u;
r[1]=r[4];
r[14]=0x8b618u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b650;}
r[14]=0x8b624u;f_68304(c);
r[0]=(uint32_t)(int16_t)r[0]+r[6];
r[3]=r[0]+0x2000u;
r[14]=r[0]+0x3000u;
r[9]=R8(r[3]+0xe34u);
r[2]=R8(r[14]+0x3cu);
r[0]=(uint32_t)(int8_t)r[9];
r[1]=r[2]^0x1u;
r[14]=0x8b644u;f_68530(c);
L_8b644: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b650: r[0]=0xef718u;
r[1]=r[4];
r[14]=0x8b65cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[0]);}
goto L_8b644;
}
void f_8b538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x14u;
r[12]=0xf0448u;
r[6]=r[0];
r[8]=r[2];
r[5]=r[12];
r[4]=r[13];
{uint32_t t=r[5];r[5]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[5]=r[6]+0x2000u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[4]+=16;}
r[0]=R32(r[12]+0x10u);
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[5]+0xe24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8b608;}
r[4]=0x0u;
goto L_8b5a0;
L_8b584: r[12]=R8(r[13]+0x6u);
r[4]=r[4]+0x1u;
r[1]=r[12]+0x1u;
W8(r[13]+0x6u,r[1]);
r[0]=R32(r[5]+0xe24u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8b608;}
L_8b5a0: r[14]=0x8b5a4u;f_68304(c);
r[1]=(uint32_t)(int16_t)r[4];
r[2]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b584;}
r[0]=r[13];
r[1]=R32(r[8]+0x28u);
r[14]=0x8b5c0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b584;}
r[14]=R32(r[5]+0xe2cu);
r[1]=r[4]+r[6];
r[3]=r[14]-0x1u;
r[14]=r[1]+0x2000u;
r[12]=(uint32_t)(int8_t)r[3];
r[9]=R8(r[14]+0xe34u);
r[2]=r[9]+0x1u;
W8(r[14]+0xe34u,r[2]);
r[4]=(uint32_t)(int8_t)r[2];
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W8(r[14]+0xe34u,r[0]);}
r[3]=R8(r[14]+0xe34u);
r[9]=r[1]+0x3000u;
r[1]=R8(r[9]+0x3cu);
r[0]=(uint32_t)(int8_t)r[3];
r[14]=0x8b608u;f_68530(c);
L_8b608: r[4]=R32(r[8]+0x28u);
r[0]=0xf0490u;
r[1]=r[4];
r[14]=0x8b618u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b650;}
r[14]=0x8b624u;f_68304(c);
r[0]=(uint32_t)(int16_t)r[0]+r[6];
r[3]=r[0]+0x2000u;
r[14]=r[0]+0x3000u;
r[9]=R8(r[3]+0xe34u);
r[2]=R8(r[14]+0x3cu);
r[0]=(uint32_t)(int8_t)r[9];
r[1]=r[2]^0x1u;
r[14]=0x8b644u;f_68530(c);
L_8b644: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8b650: r[0]=0xef718u;
r[1]=r[4];
r[14]=0x8b65cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[6]+0x14u,r[3]);}
if(Z){W32(r[6]+0x10u,r[0]);}
goto L_8b644;
}
void f_8b67c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x68u;
r[4]=0x0u;
W32(r[13]+0x4u,r[0]);
r[2]=0xdu;
r[0]=r[13]+0x5bu;
r[1]=0xf045cu;
W32(r[13]+0x8u,r[4]);
W32(r[13]+0xcu,r[4]);
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x1cu,r[4]);
W32(r[13]+0x20u,r[4]);
W32(r[13]+0x24u,r[4]);
W32(r[13]+0x28u,r[4]);
W32(r[13]+0x2cu,r[4]);
W32(r[13]+0x30u,r[4]);
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x38u,r[4]);
W32(r[13]+0x3cu,r[4]);
W32(r[13]+0x40u,r[4]);
W32(r[13]+0x44u,r[4]);
r[14]=0x8b6e4u;h_memcpy(c);
r[2]=R32(r[13]+0x4u);
r[11]=r[4];
r[8]=r[13]+0x48u;
r[10]=r[2]+0x2000u;
L_8b6f4: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b714;}
goto L_8b738;
L_8b708: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b738;}
L_8b714: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x5bu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8b724u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b708;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b73c;}
L_8b738: r[5]=0x0u;
L_8b73c: r[14]=r[5]+0x4u;
r[12]=r[13]+0x8u;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[11]+r[12];
r[1]=r[13]+0x48u;
r[2]=0x10u;
r[14]=0x8b75cu;h_memcpy(c);
r[0]=r[5];
r[1]=0x1u;
r[9]=R32(r[5]);
r[14]=0x8b770u;
calli(c,R32(r[9]+0x14u));
r[1]=R8(r[13]+0x61u);
r[11]=r[11]+0x10u;
{uint32_t x=r[11],y=0x40u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1]+0x1u;
W8(r[13]+0x61u,r[0]);
if(!Z){goto L_8b6f4;}
r[2]=R32(r[10]+0xe24u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8b844;}
r[8]=0x0u;
L_8b798: r[0]=R32(r[13]+0x4u);
r[3]=0x2e38u;
r[4]=r[0]+r[8];
r[6]=R8(r[4]+r[3]);
r[5]=r[6]+0x31u;
W8(r[13]+0x61u,r[5]);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b7d0;}
goto L_8b7f4;
L_8b7c4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b7f4;}
L_8b7d0: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x5bu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8b7e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b7c4;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b7f8;}
L_8b7f4: r[5]=0x0u;
L_8b7f8: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=0x0u;
r[14]=0x8b80cu;
calli(c,R32(r[9]+0x14u));
r[0]=(r[8]<<4);
r[3]=r[13]+0x8u;
r[14]=r[0]+r[3];
r[12]=R32(r[5]);
r[2]=R32(r[14]+0xcu);
r[0]=r[5];
r[8]=r[8]+0x1u;
W32(r[13],r[2]);
{uint32_t t=r[14];r[1]=R32(t+0);r[2]=R32(t+4);r[3]=R32(t+8);}
r[14]=0x8b838u;
calli(c,R32(r[12]+0x20u));
r[9]=R32(r[10]+0xe24u);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8b798;}
L_8b844: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8b858(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x50u;
r[1]=0x1u;
W32(r[13],r[0]);
r[0]=r[0]+0x1cu;
r[14]=0x8b878u;f_bc308(c);
r[1]=0xf04b0u;
r[2]=0x15u;
r[0]=r[13]+0xeu;
r[14]=0x8b888u;h_memcpy(c);
r[1]=0xf0448u;
r[2]=0x14u;
r[0]=r[13]+0x23u;
r[14]=0x8b898u;h_memcpy(c);
r[2]=0xdu;
r[1]=0xf04c8u;
r[0]=r[13]+0x37u;
r[14]=0x8b8a8u;h_memcpy(c);
r[1]=R32(r[13]);
r[10]=r[1]+0x2000u;
r[3]=R32(r[10]+0xe24u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x1u;}
if((Z||N!=V)){W32(r[13]+0x4u,r[2]);}
if((Z||N!=V)){goto L_8bbec;}
r[8]=r[1]+0x2e00u;
r[8]=r[8]+0x33u;
r[1]=0x1u;
r[2]=0x0u;
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
L_8b8d8: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b8f8;}
goto L_8b91c;
L_8b8ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b91c;}
L_8b8f8: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0xeu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8b908u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b8ec;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b920;}
L_8b91c: r[5]=0x0u;
L_8b920: r[3]=R32(r[5]+0x30u);
r[11]=R8(r[8]+0x209u);
r[2]=0x0u;
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4cu,r[11]);
r[14]=R32(r[3]+0x28u);
r[6]=R32(r[10]+0xd8cu);
r[9]=R32(r[13]+0x48u);
r[12]=r[14]-0x1u;
{uint32_t x=r[12],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x44u;}
if((N==V)){r[3]=r[13]+0x4cu;}
W32(r[13]+0x44u,r[12]);
r[4]=R32(r[3]);
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){W32(r[5]+0x38u,r[9]);}
if((N!=V)){W32(r[5]+0x38u,r[4]);}
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b980;}
goto L_8b9a8;
L_8b974: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8b9a8;}
L_8b980: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x23u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8b990u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b974;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8b9ac;}
L_8b9a8: r[0]=0x0u;
L_8b9ac: r[5]=(uint32_t)(int8_t)R8(r[8]+0x1u);
r[1]=r[5]+0x1u;
r[14]=0x8b9b8u;f_b9968(c);
r[4]=R8(r[8]+0x209u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bddc;}
L_8b9c4: r[11]=0x1u;
L_8b9c8: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b9e8;}
goto L_8ba0c;
L_8b9dc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ba0c;}
L_8b9e8: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x23u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8b9f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8b9dc;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ba10;}
L_8ba0c: r[5]=0x0u;
L_8ba10: r[6]=R32(r[10]+0xd8cu);
W8(r[5]+0x34u,r[11]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ba34;}
goto L_8ba58;
L_8ba28: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ba58;}
L_8ba34: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x37u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8ba44u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ba28;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ba5c;}
L_8ba58: r[5]=0x0u;
L_8ba5c: r[6]=R32(r[13]+0x8u);
r[2]=R32(r[13]);
r[1]=(r[6]<<7);
r[6]=R32(r[10]+0xd8cu);
r[3]=r[1]+0x2e00u;
r[14]=r[3]+0x3cu;
r[4]=r[2]+r[14];
W32(r[5]+0x38u,r[4]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ba98;}
goto L_8bac0;
L_8ba8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bac0;}
L_8ba98: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0xeu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8baa8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ba8c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8bac4;}
L_8bac0: r[0]=0x0u;
L_8bac4: r[5]=R32(r[0]);
r[1]=0x0u;
r[14]=0x8bad4u;
calli(c,R32(r[5]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8baf4;}
goto L_8bb1c;
L_8bae8: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bb1c;}
L_8baf4: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x23u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bb04u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bae8;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8bb20;}
L_8bb1c: r[0]=0x0u;
L_8bb20: r[12]=R32(r[0]);
r[1]=0x0u;
r[14]=0x8bb30u;
calli(c,R32(r[12]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bb50;}
goto L_8bb78;
L_8bb44: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bb78;}
L_8bb50: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x37u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bb60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bb44;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8bb7c;}
L_8bb78: r[0]=0x0u;
L_8bb7c: r[1]=0x0u;
r[5]=R32(r[0]);
r[14]=0x8bb8cu;
calli(c,R32(r[5]+0x14u));
r[3]=R8(r[13]+0x29u);
r[6]=R8(r[13]+0x14u);
r[14]=R8(r[13]+0x3du);
r[2]=r[3]+0x1u;
W8(r[13]+0x29u,r[2]);
r[2]=R32(r[13]+0x8u);
r[1]=r[6]+0x1u;
r[4]=r[14]+0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x14u,r[1]);
W8(r[13]+0x3du,r[4]);
if((Z||N!=V)){goto L_8bbd4;}
r[12]=(uint32_t)(int8_t)R8(r[8]+0x1u);
r[9]=(uint32_t)(int8_t)R8(r[8]);
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
W32(r[13]+0x4u,r[0]);
L_8bbd4: r[4]=R32(r[10]+0xe24u);
r[11]=r[2]+0x1u;
W32(r[13]+0x8u,r[11]);
{uint32_t x=r[4],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x1u;
if((!Z&&N==V)){goto L_8b8d8;}
L_8bbec: r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bc0c;}
goto L_8bc34;
L_8bc00: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bc34;}
L_8bc0c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bc1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bc00;}
r[8]=R32(r[4]+0x8cu);
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8bc38;}
L_8bc34: r[0]=0x0u;
L_8bc38: r[2]=R32(r[0]);
r[1]=R32(r[13]+0x4u);
r[14]=0x8bc48u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bc68;}
goto L_8bc90;
L_8bc5c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bc90;}
L_8bc68: r[5]=R32(r[4]+0x88u);
r[0]=0xf04a0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bc78u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bc5c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8bc94;}
L_8bc90: r[0]=0x0u;
L_8bc94: r[6]=R32(r[13]+0x4u);
r[3]=R32(r[0]);
r[1]=r[6]^0x1u;
r[1]=(uint32_t)(uint8_t)r[1];
r[14]=0x8bcacu;
calli(c,R32(r[3]+0x14u));
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bccc;}
goto L_8be28;
L_8bcc0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8be28;}
L_8bccc: r[5]=R32(r[4]+0x88u);
r[0]=0xf0490u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bcdcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bcc0;}
L_8bce4: r[0]=R32(r[13]+0x4u);
W8(r[5]+0x34u,r[0]);
r[14]=0x8bcf0u;f_68304(c);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=(uint32_t)(int16_t)r[0];
if(!Z){goto L_8bd14;}
goto L_8be20;
L_8bd08: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8be20;}
L_8bd14: r[5]=R32(r[4]+0x88u);
r[0]=0xf0490u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bd24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bd08;}
L_8bd2c: r[2]=R32(r[13]);
r[11]=r[8]+r[2];
r[12]=r[11]+0x3000u;
r[9]=R8(r[12]+0x3cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bdfc;}
r[14]=0x8bd48u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=R32(r[0]+0x490u);}
if((N!=V)){goto L_8be14;}
L_8bd58: r[12]=R32(r[13]+0x4u);
W32(r[5]+0x3cu,r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bdd0;}
r[5]=r[8]+0x31u;
W8(r[13]+0x29u,r[5]);
r[6]=R32(r[10]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bd90;}
goto L_8bdb4;
L_8bd84: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bdb4;}
L_8bd90: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x23u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bda0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bd84;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bdb8;}
L_8bdb4: r[5]=0x0u;
L_8bdb8: r[3]=r[11]+0x2000u;
r[1]=0x0u;
W8(r[5]+0x34u,r[1]);
r[2]=R8(r[3]+0xe34u);
r[0]=(uint32_t)(int8_t)r[2];
r[14]=0x8bdd0u;f_68530(c);
L_8bdd0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8bddc: r[14]=0x8bde0u;f_68304(c);
r[9]=R32(r[13]+0x8u);
r[6]=(uint32_t)(int16_t)r[9];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[4];}
if(!Z){goto L_8b9c4;}
goto L_8b9c8;
L_8bdfc: r[14]=0x8be00u;f_b0258(c);
r[1]=0x122u;
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x48cu);}
if((!Z&&N==V)){goto L_8bd58;}
L_8be14: r[0]=0xfc73cu;
r[0]=R32(r[0]);
goto L_8bd58;
L_8be20: r[5]=0x0u;
goto L_8bd2c;
L_8be28: r[5]=0x0u;
goto L_8bce4;
}
void f_8bf30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8bf30;
L_8be50: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[0]+0x2000u;
r[5]=(uint32_t)(int16_t)R16(r[1]+0x2cu);
r[3]=R32(r[0]+0xe24u);
r[6]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8bf24;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bee0;}
r[0]=r[1];
r[14]=0x8be8cu;f_a9d9c(c);
r[8]=(r[5]<<7);
r[14]=r[8]+0x2e00u;
r[12]=r[14]+0x3cu;
r[2]=0x1fu;
r[1]=r[0];
r[0]=r[4]+r[12];
r[14]=0x8bea8u;h_wcsncpy(c);
r[9]=r[8]+r[4];
r[0]=r[9]+0x2000u;
r[2]=R8(r[6]+0x2eu);
W32(r[0]+0xeb8u,r[10]);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
W8(r[1]+0x3cu,r[2]);
L_8bec4: r[1]=R32(r[6]+0x24u);
r[3]=r[0]+0x2000u;
r[0]=r[4];
W8(r[3]+0xe34u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_8b858(c); return;
L_8bee0: r[14]=0x8bee4u;f_b0258(c);
r[14]=(r[5]<<7);
r[12]=r[14]+0x2e00u;
r[9]=r[12]+0x3cu;
r[2]=0x1fu;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xccu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[4]+r[9];
r[14]=0x8bf10u;h_wcsncpy(c);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
r[2]=0x0u;
W8(r[1]+0x3cu,r[2]);
goto L_8bec4;
L_8bf24: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8bf30: r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8bf3c;
L_8bf3c: r[2]=0x1u;
goto L_8be50;
}
void f_8bf3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8bf3c;
L_8be50: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[0]+0x2000u;
r[5]=(uint32_t)(int16_t)R16(r[1]+0x2cu);
r[3]=R32(r[0]+0xe24u);
r[6]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8bf24;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bee0;}
r[0]=r[1];
r[14]=0x8be8cu;f_a9d9c(c);
r[8]=(r[5]<<7);
r[14]=r[8]+0x2e00u;
r[12]=r[14]+0x3cu;
r[2]=0x1fu;
r[1]=r[0];
r[0]=r[4]+r[12];
r[14]=0x8bea8u;h_wcsncpy(c);
r[9]=r[8]+r[4];
r[0]=r[9]+0x2000u;
r[2]=R8(r[6]+0x2eu);
W32(r[0]+0xeb8u,r[10]);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
W8(r[1]+0x3cu,r[2]);
L_8bec4: r[1]=R32(r[6]+0x24u);
r[3]=r[0]+0x2000u;
r[0]=r[4];
W8(r[3]+0xe34u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_8b858(c); return;
L_8bee0: r[14]=0x8bee4u;f_b0258(c);
r[14]=(r[5]<<7);
r[12]=r[14]+0x2e00u;
r[9]=r[12]+0x3cu;
r[2]=0x1fu;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xccu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[4]+r[9];
r[14]=0x8bf10u;h_wcsncpy(c);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
r[2]=0x0u;
W8(r[1]+0x3cu,r[2]);
goto L_8bec4;
L_8bf24: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8bf3c: r[2]=0x1u;
goto L_8be50;
}
void f_8bf44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8bf44;
L_8be50: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[0]+0x2000u;
r[5]=(uint32_t)(int16_t)R16(r[1]+0x2cu);
r[3]=R32(r[0]+0xe24u);
r[6]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8bf24;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bee0;}
r[0]=r[1];
r[14]=0x8be8cu;f_a9d9c(c);
r[8]=(r[5]<<7);
r[14]=r[8]+0x2e00u;
r[12]=r[14]+0x3cu;
r[2]=0x1fu;
r[1]=r[0];
r[0]=r[4]+r[12];
r[14]=0x8bea8u;h_wcsncpy(c);
r[9]=r[8]+r[4];
r[0]=r[9]+0x2000u;
r[2]=R8(r[6]+0x2eu);
W32(r[0]+0xeb8u,r[10]);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
W8(r[1]+0x3cu,r[2]);
L_8bec4: r[1]=R32(r[6]+0x24u);
r[3]=r[0]+0x2000u;
r[0]=r[4];
W8(r[3]+0xe34u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_8b858(c); return;
L_8bee0: r[14]=0x8bee4u;f_b0258(c);
r[14]=(r[5]<<7);
r[12]=r[14]+0x2e00u;
r[9]=r[12]+0x3cu;
r[2]=0x1fu;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xccu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[4]+r[9];
r[14]=0x8bf10u;h_wcsncpy(c);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
r[2]=0x0u;
W8(r[1]+0x3cu,r[2]);
goto L_8bec4;
L_8bf24: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8bf44: r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8bf50;
L_8bf50: r[2]=0x0u;
goto L_8be50;
}
void f_8bf50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8bf50;
L_8be50: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[0]+0x2000u;
r[5]=(uint32_t)(int16_t)R16(r[1]+0x2cu);
r[3]=R32(r[0]+0xe24u);
r[6]=r[1];
r[10]=(uint32_t)(uint8_t)r[2];
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8bf24;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bee0;}
r[0]=r[1];
r[14]=0x8be8cu;f_a9d9c(c);
r[8]=(r[5]<<7);
r[14]=r[8]+0x2e00u;
r[12]=r[14]+0x3cu;
r[2]=0x1fu;
r[1]=r[0];
r[0]=r[4]+r[12];
r[14]=0x8bea8u;h_wcsncpy(c);
r[9]=r[8]+r[4];
r[0]=r[9]+0x2000u;
r[2]=R8(r[6]+0x2eu);
W32(r[0]+0xeb8u,r[10]);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
W8(r[1]+0x3cu,r[2]);
L_8bec4: r[1]=R32(r[6]+0x24u);
r[3]=r[0]+0x2000u;
r[0]=r[4];
W8(r[3]+0xe34u,r[1]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_8b858(c); return;
L_8bee0: r[14]=0x8bee4u;f_b0258(c);
r[14]=(r[5]<<7);
r[12]=r[14]+0x2e00u;
r[9]=r[12]+0x3cu;
r[2]=0x1fu;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xccu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[4]+r[9];
r[14]=0x8bf10u;h_wcsncpy(c);
r[0]=r[5]+r[4];
r[1]=r[0]+0x3000u;
r[2]=0x0u;
W8(r[1]+0x3cu,r[2]);
goto L_8bec4;
L_8bf24: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8bf50: r[2]=0x0u;
goto L_8be50;
}
void f_8bf58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[14]=0x8bf6cu;f_61f28(c);
r[8]=r[4]+0x2000u;
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(!Z){goto L_8bf94;}
goto L_8bfb8;
L_8bf88: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bfb8;}
L_8bf94: r[5]=R32(r[4]+0x88u);
r[0]=0xf0334u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8bfa4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8bf88;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8bfbc;}
L_8bfb8: r[5]=0x0u;
L_8bfbc: r[2]=R32(r[8]+0xe20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8c180;}
r[0]=R32(r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8c180;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_8bff4;}
L_8bfe0: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8bfe0;}
L_8bff4: r[6]=R32(r[8]+0xd8cu);
r[1]=R32(r[3]+0x14u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[1]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c01c;}
goto L_8c040;
L_8c010: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c040;}
L_8c01c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8c02cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c010;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c044;}
L_8c040: r[5]=0x0u;
L_8c044: r[2]=R32(r[8]+0xe20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8c178;}
r[6]=R32(r[10]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8c178;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_8c07c;}
L_8c068: r[3]=R32(r[3]+0x1cu);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8c068;}
L_8c07c: r[6]=R32(r[8]+0xd8cu);
r[9]=R32(r[3]+0x18u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c0a4;}
goto L_8c0cc;
L_8c098: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c0cc;}
L_8c0a4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0344u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8c0b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c098;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8c0d0;}
L_8c0cc: r[0]=0x0u;
L_8c0d0: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x8c0e0u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c100;}
goto L_8c128;
L_8c0f4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c128;}
L_8c100: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8c110u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c0f4;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[5];}
if(Z){goto L_8c12c;}
L_8c128: r[2]=0x0u;
L_8c12c: r[0]=R32(r[8]+0xe20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8c188;}
r[3]=R32(r[10]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8c188;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[10]+0x4u;
if((Z||N!=V)){goto L_8c164;}
L_8c150: r[3]=R32(r[3]+0x1cu);
r[0]=r[0]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8c150;}
L_8c164: r[0]=r[2];
r[1]=(uint32_t)(int16_t)R16(r[3]+0x8u);
r[14]=0x8c170u;f_b94d8(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8c178: r[3]=0x0u;
goto L_8c07c;
L_8c180: r[3]=0x0u;
goto L_8bff4;
L_8c188: r[3]=0x0u;
goto L_8c164;
}
void f_8c19c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x8c1c0u;f_bc188(c);
r[1]=R32(r[8]+0xdf4u);
r[0]=r[5];
r[14]=0x8c1ccu;f_bd304(c);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[0]=r[4];
r[14]=0x8c1dcu;f_8b67c(c);
r[0]=r[4];
r[14]=0x8c1e4u;f_8bf58(c);
r[0]=r[4];
r[14]=0x8c1ecu;f_8b858(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c20c;}
goto L_8c230;
L_8c200: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c230;}
L_8c20c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8c21cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c200;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c234;}
L_8c230: r[5]=0x0u;
L_8c234: r[0]=r[5]+0x4u;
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
if(!Z){goto L_8c284;}
goto L_8c2ac;
L_8c278: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c2ac;}
L_8c284: r[5]=R32(r[4]+0x88u);
r[0]=0xf0354u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8c294u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c278;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8c2b0;}
L_8c2ac: r[0]=0x0u;
L_8c2b0: r[1]=r[13];
r[14]=0x8c2b8u;f_b94c8(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8c2c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8c2d4;
L_8c2d4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[9]=0xf749cu;
r[12]=(uint32_t)(uint8_t)r[1];
r[3]=0x8c428u;
r[1]=0xf6904u;
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13],r[12]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x44u,r[13]);
r[14]=0x8c320u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c348;}
L_8c32c: r[0]=r[13]+0x1cu;
r[14]=0x8c334u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8c348: r[1]=~0x0u;
W32(r[13]+0x20u,r[1]);
r[14]=0x8c354u;f_b0258(c);
r[1]=0xf8e94u;
r[2]=0x0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[0]=0x2u;
r[3]=r[1]+0x3cu;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[9]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x14u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[1]);
W32(r[14]+0xcu,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=r[14]+0x1cu;
r[14]=0x8c3bcu;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0xcu);
r[9]=0xf04d8u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[12]=r[2]+0x2000u;
r[2]=0x7u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x4u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[9]);
r[2]=0xf3794u;
r[3]=r[9]-0x2u;
r[14]=0x8c408u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[12]);
W32(r[13]+0x20u,r[14]);
r[14]=0x8c424u;f_b0eb8(c);
goto L_8c32c;
}
void f_8c2d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[9]=0xf749cu;
r[12]=(uint32_t)(uint8_t)r[1];
r[3]=0x8c428u;
r[1]=0xf6904u;
r[2]=R32(r[9]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13],r[12]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x44u,r[13]);
r[14]=0x8c320u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c348;}
L_8c32c: r[0]=r[13]+0x1cu;
r[14]=0x8c334u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8c348: r[1]=~0x0u;
W32(r[13]+0x20u,r[1]);
r[14]=0x8c354u;f_b0258(c);
r[1]=0xf8e94u;
r[2]=0x0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[0]=0x2u;
r[3]=r[1]+0x3cu;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[9]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x14u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[1]);
W32(r[14]+0xcu,r[3]);
W32(r[13]+0x20u,r[0]);
r[0]=r[14]+0x1cu;
r[14]=0x8c3bcu;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0xcu);
r[9]=0xf04d8u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[12]=r[2]+0x2000u;
r[2]=0x7u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x4u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[9]);
r[2]=0xf3794u;
r[3]=r[9]-0x2u;
r[14]=0x8c408u;f_8231c(c);
r[12]=0xf7504u;
r[14]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[12]);
W32(r[13]+0x20u,r[14]);
r[14]=0x8c424u;f_b0eb8(c);
goto L_8c32c;
}
void f_8c428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c460;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c478;}
r[9]=R32(r[13]+0x18u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[2]);
W32(r[9],r[3]);
L_8c454: r[6]=~0x0u;
W32(r[13]+0x20u,r[6]);
r[14]=0x8c460u;h__Unwind_SjLj_Resume(c);return;
L_8c460: r[4]=R32(r[13]+0x14u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_8c454;
L_8c478: r[10]=R32(r[13]+0xcu);
r[14]=0xf8e94u;
r[1]=R32(r[13]+0xcu);
r[11]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[13]+0x10u,r[0]);
W32(r[10],r[14]);
W32(r[10]+0xcu,r[12]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x20u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x8c4a8u;f_bca34(c);
r[0]=R32(r[13]+0x18u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x10u);
goto L_8c454;
}
void f_8c4f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8c504;
L_8c504: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf690eu;
r[14]=0x8c5d8u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8c548u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c578u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c5a0u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8c5bcu;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x8c5c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8c4fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8c504;
L_8c504: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf690eu;
r[14]=0x8c5d8u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8c548u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c578u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c5a0u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8c5bcu;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x8c5c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8c504(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf690eu;
r[14]=0x8c5d8u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8c548u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c578u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8c5a0u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=R32(r[13]);
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8c5bcu;h__ZdlPv(c);
r[0]=r[13]+0x10u;
r[14]=0x8c5c4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8c5d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c610;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c61c;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_8c5f8: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x8c610u;h__Unwind_SjLj_Resume(c);return;
L_8c610: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_8c5f8;
L_8c61c: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x8c648u;f_bca34(c);
r[9]=R32(r[13]+0x8u);
r[12]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[9]+0xcu,r[12]);
W32(r[9],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x8c66cu;h__Unwind_SjLj_Resume(c);return;
}
void f_8c89c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c8d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8c8f4;}
r[12]=R32(r[13]+0x18u);
r[3]=0xf8f38u;
r[1]=0xf8f64u;
r[2]=~0x0u;
W32(r[12]+0xcu,r[3]);
W32(r[12],r[1]);
W32(r[13]+0x28u,r[2]);
r[14]=0x8c8d4u;h__Unwind_SjLj_Resume(c);return;
L_8c8d4: r[6]=R32(r[13]+0x14u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
r[5]=~0x0u;
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
W32(r[13]+0x28u,r[5]);
r[14]=0x8c8f4u;h__Unwind_SjLj_Resume(c);return;
L_8c8f4: r[8]=R32(r[13]+0x4u);
r[6]=0xf8e94u;
r[14]=0xf90b8u;
r[10]=r[8]+0x2000u;
r[5]=r[6]+0x3cu;
r[4]=0x1u;
W32(r[10]+0xdf8u,r[14]);
W32(r[13]+0x10u,r[0]);
W32(r[8],r[6]);
W32(r[8]+0xcu,r[5]);
W32(r[13]+0x18u,r[8]);
W32(r[13]+0x28u,r[4]);
r[0]=r[8]+0x1cu;
r[14]=0x8c92cu;f_bca34(c);
r[9]=R32(r[13]+0x18u);
r[4]=0xf8f38u;
r[11]=0xf8f64u;
r[0]=~0x0u;
W32(r[9]+0xcu,r[4]);
W32(r[9],r[11]);
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0x8c950u;h__Unwind_SjLj_Resume(c);return;
}
void f_8c978(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8c978;
L_8c68c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[3]=0xf749cu;
W32(r[13],r[1]);
r[14]=0xf6918u;
r[12]=0x8c89cu;
r[1]=R32(r[3]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x8c6d4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=0xf8e94u;
r[9]=0x0u;
r[3]=0x2u;
r[0]=r[2]+0x3cu;
W32(r[1]+0xcu,r[0]);
W32(r[1]+0x10u,r[9]);
W8(r[1]+0x14u,r[9]);
W32(r[1],r[2]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x28u,r[3]);
r[0]=r[1]+0x1cu;
r[14]=0x8c708u;f_bc8ac(c);
r[0]=R32(r[13]+0x4u);
r[3]=0xf9bb4u;
r[14]=R32(r[13]+0x4u);
r[12]=0xf04e4u;
r[9]=r[3]+0x58u;
W32(r[0]+0xcu,r[9]);
r[9]=R32(r[13]);
r[4]=r[14]+0x2000u;
r[1]=r[3]+0x84u;
r[2]=r[4]+0xdf0u;
W32(r[14],r[3]);
W32(r[4]+0xdf4u,r[12]);
W32(r[4]+0xdf8u,r[1]);
r[12]=r[2]+0xcu;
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
r[0]=R32(r[4]+0xe24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8c868;}
r[0]=R32(r[13]+0x4u);
r[2]=0x0u;
W32(r[13]+0xcu,r[2]);
r[3]=r[0]+0x3000u;
r[1]=r[3]+0x3cu;
W32(r[13]+0x1cu,r[1]);
goto L_8c80c;
L_8c794: r[14]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[12]=0x3u;
W32(r[13]+0x28u,r[12]);
r[9]=(r[14]<<7);
r[0]=r[9]+0x2e00u;
r[3]=r[0]+0x3cu;
r[1]=r[2]+r[3];
W32(r[13]+0x8u,r[1]);
r[14]=0x8c7bcu;f_b0258(c);
r[12]=R32(r[0]);
r[2]=0x1fu;
{uint32_t x=r[12],y=0x30u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xc4u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=R32(r[13]+0x8u);
r[14]=0x8c7dcu;h_wcsncpy(c);
L_8c7dc: r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0xcu);
r[9]=r[14]+0x2000u;
r[3]=R32(r[9]+0xe24u);
r[1]=R8(r[12]-0x20cu);
r[0]=r[2]+0x1u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[12];W8(ea,r[1]);r[12]=r[12]+0x1u;}
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x1cu,r[12]);
if((Z||N!=V)){goto L_8c868;}
L_8c80c: r[14]=R32(r[13]+0x1cu);
r[9]=R8(r[14]-0x20cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8c794;}
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x4u);
r[1]=0x3u;
W32(r[13]+0x28u,r[1]);
r[14]=(r[12]<<7);
r[9]=r[14]+0x2e00u;
r[0]=r[9]+0x3cu;
r[3]=r[2]+r[0];
W32(r[13]+0x20u,r[3]);
r[14]=0x8c844u;f_b0258(c);
r[1]=R32(r[0]);
r[2]=0x1fu;
{uint32_t x=r[1],y=0x32u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xccu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=R32(r[13]+0x20u);
r[14]=0x8c864u;h_wcsncpy(c);
goto L_8c7dc;
L_8c868: r[3]=R32(r[13]+0x4u);
r[9]=0x3u;
W32(r[13]+0x28u,r[9]);
r[0]=r[3]+0x2dc0u;
r[0]=r[0]+0x38u;
r[14]=0x8c880u;f_68364(c);
r[0]=r[13]+0x24u;
r[14]=0x8c888u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8c978: goto L_8c68c;
}
void f_8c97c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8c988;
L_8c988: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf6922u;
r[12]=0x8cac4u;
r[0]=R32(r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x8c9ccu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
W32(r[13]+0x1cu,r[9]);
r[14]=0x8c9d8u;f_b0258(c);
r[9]=0xf8e94u;
r[12]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[9]+0x3cu;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x4u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x4u,r[3]);}
r[3]=0xf7504u;
r[0]=R32(r[3]);
r[3]=0x2u;
r[14]=R32(r[0]+0x34u);
r[2]=R32(r[14]);
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x10u,r[14]);
W32(r[0]+0x34u,r[2]);
r[0]=R32(r[13]+0x8u);
W32(r[0]+0x10u,r[12]);
W8(r[0]+0x14u,r[12]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x8ca40u;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x8u);
r[3]=0xf04d8u;
r[14]=R32(r[0]);
r[0]=R32(r[13]+0x8u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[2]=r[14]+0x8u;
r[3]=r[9]-0x4u;
r[12]=r[14]+0x48u;
W32(r[0],r[2]);
W32(r[1]+0xdfcu,r[9]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0x1cu,r[3]);
r[2]=0xf3794u;
r[3]=r[3]-0x2u;
r[14]=0x8ca8cu;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]);
W32(r[13]+0x1cu,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x8u);
r[14]=0x8caa8u;f_b0eb8(c);
r[0]=r[13]+0x18u;
r[14]=0x8cab0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8c988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[14]=0xf6922u;
r[12]=0x8cac4u;
r[0]=R32(r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x8c9ccu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
W32(r[13]+0x1cu,r[9]);
r[14]=0x8c9d8u;f_b0258(c);
r[9]=0xf8e94u;
r[12]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[9]+0x3cu;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x4u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x4u,r[3]);}
r[3]=0xf7504u;
r[0]=R32(r[3]);
r[3]=0x2u;
r[14]=R32(r[0]+0x34u);
r[2]=R32(r[14]);
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x10u,r[14]);
W32(r[0]+0x34u,r[2]);
r[0]=R32(r[13]+0x8u);
W32(r[0]+0x10u,r[12]);
W8(r[0]+0x14u,r[12]);
W32(r[0],r[9]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0x1cu,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x8ca40u;f_bc8ac(c);
r[0]=0xf7538u;
r[9]=R32(r[13]+0x8u);
r[3]=0xf04d8u;
r[14]=R32(r[0]);
r[0]=R32(r[13]+0x8u);
r[1]=r[9]+0x2000u;
r[9]=0x7u;
W32(r[1]+0xdf4u,r[3]);
r[2]=r[14]+0x8u;
r[3]=r[9]-0x4u;
r[12]=r[14]+0x48u;
W32(r[0],r[2]);
W32(r[1]+0xdfcu,r[9]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0x1cu,r[3]);
r[2]=0xf3794u;
r[3]=r[3]-0x2u;
r[14]=0x8ca8cu;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]);
W32(r[13]+0x1cu,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x8u);
r[14]=0x8caa8u;f_b0eb8(c);
r[0]=r[13]+0x18u;
r[14]=0x8cab0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8cac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8cafc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8cb14;}
r[2]=R32(r[13]+0x14u);
r[9]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[2]+0xcu,r[9]);
W32(r[2],r[3]);
L_8caf0: r[6]=~0x0u;
W32(r[13]+0x1cu,r[6]);
r[14]=0x8cafcu;h__Unwind_SjLj_Resume(c);return;
L_8cafc: r[4]=R32(r[13]+0x10u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_8caf0;
L_8cb14: r[10]=R32(r[13]+0x8u);
r[12]=0xf8e94u;
r[14]=R32(r[13]+0x8u);
r[11]=0x1u;
r[1]=r[12]+0x3cu;
W32(r[13]+0xcu,r[0]);
W32(r[10],r[12]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x14u,r[14]);
W32(r[13]+0x1cu,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x8cb44u;f_bca34(c);
r[0]=R32(r[13]+0x14u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0xcu);
goto L_8caf0;
}
void f_8cb90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8cba4;
L_8cba4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf692cu;
r[14]=0x8cc70u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8cbe8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc18u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc40u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8cc5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8cb9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8cba4;
L_8cba4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf692cu;
r[14]=0x8cc70u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8cbe8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc18u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc40u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8cc5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8cba4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[3]=0xf692cu;
r[14]=0x8cc70u;
W32(r[13]+0x30u,r[7]);
r[2]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[13]);
r[14]=0x8cbe8u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[9]=0xf9bb4u;
r[3]=0x3u;
r[2]=r[1]+0x2000u;
r[0]=r[9]+0x84u;
r[12]=r[9]+0x58u;
W32(r[2]+0xdf8u,r[0]);
W32(r[1],r[9]);
W32(r[1]+0xcu,r[12]);
r[0]=0x0u;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc18u;f_68364(c);
r[2]=R32(r[13]);
r[9]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0xcu,r[2]);
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
r[0]=r[2]+0x1cu;
W32(r[13]+0x14u,r[3]);
r[14]=0x8cc40u;f_bca34(c);
r[1]=R32(r[13]+0xcu);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
r[0]=r[13]+0x10u;
W32(r[1]+0xcu,r[14]);
W32(r[1],r[12]);
r[14]=0x8cc5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8cc70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8cca8;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ccb4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
L_8cc90: r[5]=0xf8f64u;
r[4]=~0x0u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[5]);
W32(r[13]+0x14u,r[4]);
r[14]=0x8cca8u;h__Unwind_SjLj_Resume(c);return;
L_8cca8: r[3]=0xf8f38u;
r[2]=R32(r[13]+0x8u);
goto L_8cc90;
L_8ccb4: r[8]=R32(r[13]);
r[10]=0xf8e94u;
r[5]=0x2u;
W32(r[13]+0x4u,r[0]);
r[6]=r[10]+0x3cu;
W32(r[8],r[10]);
W32(r[8]+0xcu,r[6]);
W32(r[13]+0x8u,r[8]);
W32(r[13]+0x14u,r[5]);
r[0]=r[8]+0x1cu;
r[14]=0x8cce0u;f_bca34(c);
r[9]=R32(r[13]+0x8u);
r[12]=0xf8f38u;
r[1]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[9]+0xcu,r[12]);
W32(r[9],r[1]);
W32(r[13]+0x14u,r[11]);
r[14]=0x8cd04u;h__Unwind_SjLj_Resume(c);return;
}
void f_8cd24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1f8u;
r[0]=r[0]-0x2c00u;
goto L_8cd30;
L_8cd30: return;
}
void f_8cd30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_8cd34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x8cd40u;f_83088(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8cd44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x30u;
r[2]=r[0]+0x3000u;
r[10]=r[0];
r[3]=R8(r[2]+0x4u);
W32(r[13],r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ceb8;}
r[11]=r[0]+0x2000u;
W32(r[13]+0xcu,r[3]);
r[6]=R32(r[11]+0xd8cu);
W32(r[13]+0x10u,r[3]);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_8cd9c;}
goto L_8cdc4;
L_8cd90: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8cdc4;}
L_8cd9c: r[5]=R32(r[4]+0x88u);
r[0]=0xf04fcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8cdacu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8cd90;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x4u,r[5]);}
if(Z){goto L_8cdcc;}
L_8cdc4: r[0]=0x0u;
W32(r[13]+0x4u,r[0]);
L_8cdcc: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_8cde8;}
goto L_8ce10;
L_8cddc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ce10;}
L_8cde8: r[5]=R32(r[4]+0x88u);
r[0]=0xf050cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8cdf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8cddc;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=r[5];}
if(Z){goto L_8ce14;}
L_8ce10: r[6]=0x0u;
L_8ce14: r[0]=r[6];
r[14]=0x8ce1cu;f_b9574(c);
r[14]=0x8ce20u;f_b0224(c);
r[12]=R32(r[13]);
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[11]+0xff8u);
r[14]=R32(r[11]+0xffcu);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[14]);
r[4]=r[0];
r[0]=r[10]+0x2dc0u;
r[3]=r[0]+0x38u;
W32(r[13]+0x8u,r[3]);
r[0]=R16(r[1]+0x2cu);
r[9]=R32(r[12]);
W16(r[13]+0x18u,r[0]);
W32(r[13]+0x14u,r[9]);
r[14]=0x8ce5cu;f_b0290(c);
W32(r[13]+0x1cu,r[0]);
r[14]=0x8ce64u;f_b02a0(c);
r[3]=R32(r[4]);
W32(r[13]+0x20u,r[0]);
r[0]=r[4];
r[14]=0x8ce78u;
calli(c,R32(r[3]+0x18u));
W32(r[13]+0x24u,r[0]);
r[14]=R32(r[6]+0x30u);
r[0]=r[4];
W32(r[13]+0x28u,r[14]);
r[2]=R32(r[4]);
r[14]=0x8ce94u;
calli(c,R32(r[2]+0x14u));
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x8u;
r[14]=0x8cea0u;f_d9610(c);
r[9]=R32(r[13]);
r[12]=0x1u;
W8(r[9]+0x4u,r[12]);
L_8ceac: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8ceb8: r[14]=0x8cebcu;f_d98d8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[10]+0x14u,r[3]);}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W32(r[10]+0x10u,r[3]);}
goto L_8ceac;
}
void f_8cedc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
r[2]=0xf693cu;
r[3]=R32(r[0]);
r[14]=0x8d024u;
r[0]=r[13]+0x1cu;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x44u,r[13]);
r[14]=0x8cf2cu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x10u);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[1]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x20u,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x8cf60u;f_bc8ac(c);
r[1]=R32(r[13]+0x10u);
r[0]=0xf051cu;
r[12]=R32(r[13]+0x4u);
r[9]=r[1]+0x2000u;
r[2]=0xf9c68u;
W32(r[9]+0xdf4u,r[0]);
r[0]=R32(r[13]+0x10u);
{uint32_t t=r[12];r[1]=R32(t+0);r[3]=R32(t+4);}
r[12]=R32(r[13]+0x10u);
r[14]=r[2]+0x3cu;
W32(r[0]+0xcu,r[14]);
r[14]=r[0]+0x3000u;
W32(r[0],r[2]);
W32(r[9]+0xff8u,r[1]);
W32(r[9]+0xffcu,r[3]);
r[2]=0x0u;
r[9]=r[12]+0x2dc0u;
W8(r[14]+0x4u,r[2]);
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0x38u;
r[2]=0xffu;
W32(r[13],r[14]);
r[14]=0x8cfbcu;h_strncpy(c);
r[1]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d010;}
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x8u);
r[14]=r[2]+0x2ec0u;
r[12]=r[14]+0x38u;
r[0]=r[12];
r[2]=0xffu;
W32(r[13]+0x14u,r[12]);
r[14]=0x8cfe8u;h_strncpy(c);
r[9]=R32(r[13]);
r[3]=R32(r[13]+0x14u);
W32(r[9],r[3]);
L_8cff4: r[0]=r[13]+0x1cu;
r[14]=0x8cffcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8d010: r[9]=R32(r[13]+0x10u);
r[0]=0x0u;
r[1]=r[9]+0x3000u;
W32(r[1],r[0]);
goto L_8cff4;
}
void f_8d024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x18u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x20u,r[4]);
r[14]=0x8d048u;h__Unwind_SjLj_Resume(c);return;
}
void f_8d068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8d070;
L_8d070: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6936u;
r[9]=0x8d10cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8d0b4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8d0dcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x8d0f8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8d070(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6936u;
r[9]=0x8d10cu;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8d0b4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8d0dcu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x8d0f8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8d10c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8d130u;h__Unwind_SjLj_Resume(c);return;
}
void f_8d14c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8d154;
L_8d154: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6942u;
r[9]=0x8d1f8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8d198u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8d1c0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x8d1dcu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8d1e4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8d154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6942u;
r[9]=0x8d1f8u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8d198u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8d1c0u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x8d1dcu;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8d1e4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8d1f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8d21cu;h__Unwind_SjLj_Resume(c);return;
}
void f_8d238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x4u);
r[3]=r[1]+r[0];
W32(r[0]+0x4u,r[3]);
return;
}
void f_8d248(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[1],r[0]);
r[1]=R32(r[0]+0x4u);
r[3]=r[1]+r[0];
W32(r[0]+0x4u,r[3]);
return;
}
void f_8d25c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8d264;
L_8d264: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0228u;
r[14]=0x8d27cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x7u;}
if(Z){W32(r[4]+0x10u,r[3]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8d264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0228u;
r[14]=0x8d27cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){r[3]=r[3]+0x7u;}
if(Z){W32(r[4]+0x10u,r[3]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8d958(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x50u);
W32(r[13]+0x4cu,r[4]);
r[14]=0x8d968u;h__Unwind_SjLj_Resume(c);return;
}
void f_8d988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_8d988;
L_8d298: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x108u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6948u;
r[3]=0x8d958u;
r[2]=R32(r[9]);
W32(r[13]+0x64u,r[0]);
r[0]=r[13]+0x48u;
W32(r[13]+0x60u,r[2]);
W32(r[13]+0x6cu,r[3]);
W32(r[13]+0x68u,r[7]);
W32(r[13]+0x70u,r[13]);
r[14]=0x8d2dcu;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
r[0]=0xf0548u;
W32(r[13]+0x4cu,r[1]);
r[14]=0x8d2ecu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d860;}
L_8d2f4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d824;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8d824;}
r[14]=R32(r[13]);
r[0]=R32(r[0]+0x4u);
r[12]=r[14]+0x2000u;
r[3]=R32(r[12]+0xdf8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8d824;}
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8d824;}
r[0]=r[0]+0x4u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if((Z||N!=V)){goto L_8d358;}
L_8d33c: r[9]=R32(r[13]+0x4u);
r[3]=r[3]-0x1u;
r[2]=R32(r[9]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x4u,r[2]);
if((!Z&&N==V)){goto L_8d33c;}
L_8d358: r[3]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d824;}
r[0]=~0x0u;
W32(r[13]+0x4cu,r[0]);
r[14]=0x8d370u;f_276ac(c);
r[1]=R32(r[13]);
r[2]=r[1]+0x2000u;
r[1]=R32(r[2]+0xdf8u);
r[14]=0x8d380u;f_27824(c);
r[14]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0x4u);
r[12]=R32(r[3]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8d824;}
r[9]=r[3]+0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[9]);
if((Z||N!=V)){goto L_8d3d0;}
r[2]=0x0u;
L_8d3a8: r[9]=R32(r[13]+0x8u);
r[14]=r[0]-0x1u;
r[3]=r[14]-r[2];
r[2]=r[2]+0x1u;
r[1]=R32(r[9]+0x10u);
W32(r[13]+0x8u,r[1]);
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8d3a8;}
L_8d3d0: r[2]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d824;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d720;}
r[2]=0x4du;
r[9]=r[2]-0x8u;
r[14]=r[9]-0x1u;
r[3]=r[14]-0x3u;
W8(r[13]+0x7eu,r[14]);
r[14]=R32(r[13]);
r[1]=r[13]+0x7cu;
W8(r[13]+0x7cu,r[2]);
r[2]=r[3]+0xbu;
W8(r[13]+0x7fu,r[3]);
W8(r[13]+0x80u,r[2]);
W32(r[13]+0xfcu,r[1]);
r[3]=r[14]+0x2000u;
r[1]=r[13]+0xfcu;
r[2]=r[13]+0x82u;
W8(r[13]+0x7du,r[9]);
r[12]=0x0u;
r[9]=r[13]+0x81u;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[13]+0x81u,r[12]);
W32(r[13]+0x104u,r[1]);
W32(r[13]+0x100u,r[9]);
r[3]=R32(r[3]+0xdf8u);
if(C){goto L_8d46c;}
r[14]=r[13]+0x83u;
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x31u;
W8(r[13]+0x81u,r[3]);
if((C&&!Z)){r[3]=0x5fu;}
W8(r[13]+0x82u,r[12]);
W32(r[13]+0x100u,r[2]);
if((C&&!Z)){W8(r[13]+0x83u,r[12]);}
if((C&&!Z)){W8(r[13]+0x82u,r[3]);}
if((C&&!Z)){W32(r[13]+0x100u,r[14]);}
L_8d46c: r[1]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x104u);
r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d4d4;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0x100u);
r[14]=0x4cu;
W8(r[1],r[14]);
r[2]=R32(r[13]+0x100u);
r[1]=R32(r[13]+0x104u);
r[3]=r[2]+0x1u;
r[9]=r[3]+0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x100u,r[3]);
if((!C||Z)){goto L_8d504;}
W8(r[3]+0x1u,r[12]);
r[9]=R32(r[13]+0x100u);
r[2]=0x45u;
W8(r[9],r[2]);
r[12]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x104u);
r[3]=r[12]+0x1u;
r[1]=r[3];
W32(r[13]+0x100u,r[3]);
L_8d4d4: r[14]=r[1]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d534;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[12]=R32(r[13]+0x100u);
r[9]=0x56u;
W8(r[12],r[9]);
r[3]=R32(r[13]+0x100u);
r[1]=r[3]+0x1u;
W32(r[13]+0x100u,r[1]);
r[1]=R32(r[13]+0x104u);
L_8d504: r[2]=R32(r[13]+0x100u);
r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d570;}
r[9]=0x0u;
W8(r[2]+0x1u,r[9]);
r[3]=R32(r[13]+0x100u);
r[12]=0x45u;
W8(r[3],r[12]);
r[1]=R32(r[13]+0x100u);
r[14]=r[1]+0x1u;
W32(r[13]+0x100u,r[14]);
L_8d534: r[2]=R32(r[13]+0x100u);
r[1]=R32(r[13]+0x104u);
r[14]=r[2]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_8d59c;}
r[12]=0x0u;
W8(r[2]+0x1u,r[12]);
r[3]=R32(r[13]+0x100u);
r[2]=0x4cu;
W8(r[3],r[2]);
r[1]=R32(r[13]+0x100u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0x104u);
r[3]=r[2]+0x1u;
W32(r[13]+0x100u,r[2]);
L_8d570: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_8d59c;}
r[1]=0x0u;
W8(r[3],r[1]);
r[9]=R32(r[13]+0x100u);
r[14]=r[0]+0x30u;
W8(r[9],r[14]);
r[0]=R32(r[13]+0x100u);
r[1]=R32(r[13]+0x104u);
r[2]=r[0]+0x1u;
W32(r[13]+0x100u,r[2]);
L_8d59c: r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d5c8;}
r[14]=0x0u;
W8(r[2]+0x1u,r[14]);
r[0]=R32(r[13]+0x100u);
r[9]=0x5fu;
W8(r[0],r[9]);
r[12]=R32(r[13]+0x100u);
r[2]=r[12]+0x1u;
W32(r[13]+0x100u,r[2]);
L_8d5c8: r[1]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x104u);
r[3]=r[1]+0x1u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d630;}
r[0]=0x0u;
W8(r[1]+0x1u,r[0]);
r[9]=R32(r[13]+0x100u);
r[14]=0x49u;
W8(r[9],r[14]);
r[12]=R32(r[13]+0x100u);
r[1]=R32(r[13]+0x104u);
r[3]=r[12]+0x1u;
r[2]=r[3]+0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x100u,r[3]);
if((!C||Z)){goto L_8d65c;}
W8(r[3]+0x1u,r[0]);
r[1]=R32(r[13]+0x100u);
r[2]=0x43u;
W8(r[1],r[2]);
r[3]=R32(r[13]+0x100u);
r[2]=R32(r[13]+0x104u);
r[0]=r[3]+0x1u;
r[1]=r[0];
W32(r[13]+0x100u,r[0]);
L_8d630: r[12]=r[1]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8d690;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[0]=R32(r[13]+0x100u);
r[3]=0x4fu;
W8(r[0],r[3]);
r[14]=R32(r[13]+0x100u);
r[9]=r[14]+0x1u;
W32(r[13]+0x100u,r[9]);
L_8d65c: r[1]=R32(r[13]+0x100u);
r[12]=R32(r[13]+0x104u);
r[9]=r[1]+0x1u;
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_8d690;}
r[2]=0x0u;
W8(r[1]+0x1u,r[2]);
r[0]=R32(r[13]+0x100u);
r[3]=0x4eu;
W8(r[0],r[3]);
r[14]=R32(r[13]+0x100u);
r[1]=r[14]+0x1u;
W32(r[13]+0x100u,r[1]);
L_8d690: r[1]=R32(r[13]);
r[0]=R32(r[13]+0xfcu);
r[14]=r[1]+0x2000u;
W32(r[13]+0x28u,r[0]);
r[12]=R32(r[14]+0xd8cu);
W32(r[13]+0x20u,r[12]);
r[9]=R32(r[12]);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[9]);
if(!Z){goto L_8d6d4;}
goto L_8d840;
L_8d6bc: r[0]=R32(r[13]+0x3cu);
r[14]=R32(r[13]+0x20u);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[1]);
if(Z){goto L_8d840;}
L_8d6d4: r[2]=R32(r[13]+0x3cu);
r[0]=R32(r[13]+0x28u);
r[3]=R32(r[2]+0x88u);
W32(r[13]+0x24u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x8d6ecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8d6bc;}
r[9]=R32(r[13]+0x3cu);
r[12]=R32(r[9]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x24u);}
if(!Z){goto L_8d840;}
r[12]=R32(r[0]);
r[3]=0x1u;
r[1]=0x0u;
r[2]=R32(r[12]+0x14u);
W32(r[13]+0x4cu,r[3]);
{uint32_t t=r[2];r[14]=0x8d720u;calli(c,t);}
L_8d720: r[1]=R32(r[13]);
r[0]=r[1]+0x2000u;
r[9]=R32(r[0]+0xd8cu);
W32(r[13]+0x2cu,r[9]);
r[14]=R32(r[9]);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[14]);
if(!Z){goto L_8d75c;}
goto L_8d790;
L_8d744: r[1]=R32(r[13]+0x40u);
r[0]=R32(r[13]+0x2cu);
r[14]=R32(r[1]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[14]);
if(Z){goto L_8d790;}
L_8d75c: r[3]=R32(r[13]+0x40u);
r[0]=0xf0530u;
r[2]=R32(r[3]+0x88u);
W32(r[13]+0x30u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x8d774u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8d744;}
r[9]=R32(r[13]+0x40u);
r[12]=R32(r[9]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x30u);}
if(Z){goto L_8d794;}
L_8d790: r[2]=0x0u;
L_8d794: r[14]=R32(r[13]);
r[1]=R32(r[13]+0x8u);
r[9]=r[14]+0x2000u;
r[3]=R32(r[9]+0xd8cu);
r[0]=R32(r[1]+0x4u);
W32(r[13]+0x34u,r[3]);
W32(r[2]+0x38u,r[0]);
r[12]=R32(r[13]+0x34u);
r[2]=R32(r[3]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[2]);
if(!Z){goto L_8d7e0;}
goto L_8d814;
L_8d7c8: r[1]=R32(r[13]+0x44u);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[0]);
if(Z){goto L_8d814;}
L_8d7e0: r[12]=R32(r[13]+0x44u);
r[0]=0xf053cu;
r[2]=R32(r[12]+0x88u);
W32(r[13]+0x38u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x8d7f8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8d7c8;}
r[9]=R32(r[13]+0x44u);
r[3]=R32(r[9]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x38u);}
if(Z){goto L_8d818;}
L_8d814: r[2]=0x0u;
L_8d818: r[3]=R32(r[13]+0x8u);
r[12]=R32(r[3]+0x8u);
W32(r[2]+0x38u,r[12]);
L_8d824: r[0]=r[13]+0x48u;
r[14]=0x8d82cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8d840: r[0]=0x0u;
r[3]=0x1u;
r[12]=R32(r[0]);
r[1]=0x0u;
r[2]=R32(r[12]+0x14u);
W32(r[13]+0x4cu,r[3]);
{uint32_t t=r[2];r[14]=0x8d85cu;calli(c,t);}
goto L_8d720;
L_8d860: r[3]=0xf7498u;
r[12]=~0x0u;
r[0]=0xf0548u;
r[1]=R32(r[3]);
r[14]=R32(r[1]);
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0xcu,r[14]);
r[14]=0x8d880u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_8d8a0;}
L_8d88c: r[2]=~0x0u;
r[0]=0xf0548u;
W32(r[13]+0x4cu,r[2]);
r[14]=0x8d89cu;f_8498(c);
goto L_8d2f4;
L_8d8a0: r[0]=R32(r[13]+0xcu);
r[1]=0xf0548u;
r[14]=0x8d8acu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8d88c;}
r[2]=R32(r[0]);
W32(r[13]+0x14u,r[0]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8d934;}
r[9]=r[0]+0x4u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x18u,r[0]);
L_8d8d4: r[14]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x4cu,r[14]);
r[14]=0x8d8e4u;f_248a0(c);
r[12]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x18u);
r[9]=R32(r[12]);
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[2]=R32(r[13]+0x1cu);}
if((Z||N!=V)){r[1]=R32(r[13]+0x1cu);}
if((!Z&&N==V)){r[3]=R32(r[2]+0x4u);}
if((Z||N!=V)){W32(r[1]+0x4u,r[3]);}
r[1]=R32(r[13]+0x14u);
if((!Z&&N==V)){r[3]=r[2]+r[3];}
if((!Z&&N==V)){W32(r[2]+0x4u,r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[3]);}
r[3]=R32(r[13]+0x18u);
r[14]=R32(r[1]);
r[12]=r[3]+0x1u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[12]);
if((!Z&&N==V)){goto L_8d8d4;}
L_8d934: r[1]=0xf74a0u;
r[3]=~0x0u;
W32(r[13]+0x4cu,r[3]);
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[1]);
r[3]=0xf0548u;
r[1]=R32(r[13]+0xcu);
r[14]=0x8d954u;f_8368(c);
goto L_8d88c;
L_8d988: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x8d9a0u;f_bc188(c);
r[2]=r[4]+0x2000u;
r[0]=r[5];
r[1]=R32(r[2]+0xdf4u);
r[14]=0x8d9b0u;f_bd304(c);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_8d298;
}
void f_8d9c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
r[2]=0xf6954u;
r[14]=0x8da88u;
W32(r[13],r[1]);
r[3]=R32(r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[13]);
r[14]=0x8da0cu;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x4u);
r[1]=0xf8e94u;
r[9]=0x0u;
r[3]=0x1u;
r[0]=r[1]+0x3cu;
W32(r[12]+0xcu,r[0]);
W32(r[12]+0x10u,r[9]);
W8(r[12]+0x14u,r[9]);
W32(r[12],r[1]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x10u,r[3]);
r[0]=r[12]+0x1cu;
r[14]=0x8da40u;f_bc8ac(c);
r[0]=R32(r[13]+0x4u);
r[2]=0xf9cd0u;
r[12]=R32(r[13]+0x4u);
r[3]=0xf0558u;
r[1]=R32(r[13]);
r[9]=r[0]+0x2000u;
r[14]=r[2]+0x40u;
r[0]=r[13]+0xcu;
W32(r[9]+0xdf4u,r[3]);
W32(r[12],r[2]);
W32(r[12]+0xcu,r[14]);
W32(r[9]+0xdf8u,r[1]);
r[14]=0x8da74u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8da88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0x8daacu;h__Unwind_SjLj_Resume(c);return;
}
void f_8dacc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_8dad4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8dadc;
L_8dadc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf694eu;
r[9]=0x8db78u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8db20u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8db48u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x8db64u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8dadc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf694eu;
r[9]=0x8db78u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8db20u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8db48u;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=r[13]+0x8u;
r[14]=0x8db64u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8db78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8db9cu;h__Unwind_SjLj_Resume(c);return;
}
void f_8dbb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8dbc0;
L_8dbc0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf695au;
r[9]=0x8dc64u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8dc04u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8dc2cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x8dc48u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8dc50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8dbc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf695au;
r[9]=0x8dc64u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8dc04u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xf8e94u;
r[3]=0x1u;
W32(r[13]+0x4u,r[2]);
r[0]=r[1]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[1]);
r[0]=r[2]+0x1cu;
W32(r[13]+0xcu,r[3]);
r[14]=0x8dc2cu;f_bca34(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[0]+0xcu,r[1]);
W32(r[0],r[3]);
r[0]=R32(r[13]);
r[14]=0x8dc48u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0x8dc50u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8dc64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8dc88u;h__Unwind_SjLj_Resume(c);return;
}
void f_8dca4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[1]=0x2u;
r[4]=r[0];
r[6]=(uint32_t)(uint8_t)r[2];
r[14]=0x8dcc0u;f_71c90(c);
r[12]=0xf9d3cu;
r[0]=0x0u;
r[2]=r[4]+0x2000u;
r[9]=r[12]+0x48u;
r[1]=r[4]+0x2e00u;
r[3]=r[0]+0x1u;
W32(r[4],r[12]);
W32(r[4]+0x4u,r[9]);
W32(r[2]+0xdfcu,r[5]);
W8(r[1],r[6]);
W8(r[4]+0x8u,r[0]);
W8(r[4]+0x9u,r[3]);
W32(r[4]+0x78u,r[4]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8dcfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=r[0]+0x2e00u;
r[3]=R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ddf4;}
r[8]=r[0]+0x2000u;
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dd3c;}
goto L_8dde4;
L_8dd30: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8dde4;}
L_8dd3c: r[5]=R32(r[4]+0x88u);
r[0]=0xf0564u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8dd4cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dd30;}
L_8dd54: r[0]=R32(r[5]);
r[4]=R32(r[0]+0x14u);
r[0]=R32(r[8]+0xdfcu);
r[2]=R32(r[0]);
r[14]=0x8dd6cu;
calli(c,R32(r[2]+0x3cu));
r[1]=r[0];
r[0]=r[5];
{uint32_t t=r[4];r[14]=0x8dd78u;calli(c,t);}
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dd98;}
goto L_8ddec;
L_8dd8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ddec;}
L_8dd98: r[5]=R32(r[4]+0x88u);
r[0]=0xf0578u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8dda8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dd8c;}
L_8ddb0: r[0]=R32(r[8]+0xdfcu);
r[14]=R32(r[5]);
r[12]=R32(r[0]);
r[4]=R32(r[14]+0x14u);
r[14]=0x8ddc8u;
calli(c,R32(r[12]+0x3cu));
r[9]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[9];
r[12]=r[4];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_8dde4: r[5]=0x0u;
goto L_8dd54;
L_8ddec: r[5]=0x0u;
goto L_8ddb0;
L_8ddf4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8de04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=r[0];
r[11]=r[5]+0x2e00u;
r[4]=r[0]+0x24u;
r[0]=r[0]+0x24u;
r[14]=0x8de24u;f_bc188(c);
r[2]=R8(r[11]);
r[3]=0xf05d0u;
r[8]=r[5]+0x2000u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[4];
r[1]=0xf05c0u;
if(Z){r[1]=r[3];}
r[14]=0x8de44u;f_bd304(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8de64;}
goto L_8de88;
L_8de58: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8de88;}
L_8de64: r[5]=R32(r[4]+0x88u);
r[0]=0xef1a4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8de74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8de58;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8de8c;}
L_8de88: r[5]=0x0u;
L_8de8c: r[6]=R32(r[8]+0xd94u);
W32(r[8]+0xd9cu,r[5]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8deb0;}
goto L_8ded0;
L_8dea4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ded0;}
L_8deb0: r[5]=R32(r[4]+0x88u);
r[0]=0xf0588u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8dec0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dea4;}
r[0]=r[5];
goto L_8ded4;
L_8ded0: r[0]=0x0u;
L_8ded4: r[9]=0xf74b4u;
r[6]=R32(r[0]);
r[1]=R32(r[9]);
r[10]=R8(r[1]);
r[1]=r[10];
r[14]=0x8def0u;
calli(c,R32(r[6]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8df10;}
goto L_8df50;
L_8df04: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8df50;}
L_8df10: r[5]=R32(r[4]+0x88u);
r[0]=0xef7d0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8df20u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8df04;}
r[0]=r[5];
r[1]=r[10]^0x1u;
r[3]=R32(r[0]);
r[14]=0x8df3cu;
calli(c,R32(r[3]+0x14u));
r[12]=R8(r[11]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8df70;}
L_8df48: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8df50: r[0]=0x0u;
r[1]=r[10]^0x1u;
r[3]=R32(r[0]);
r[14]=0x8df64u;
calli(c,R32(r[3]+0x14u));
r[12]=R8(r[11]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8df48;}
L_8df70: r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8df90;}
goto L_8e040;
L_8df84: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e040;}
L_8df90: r[5]=R32(r[4]+0x88u);
r[0]=0xf0564u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8dfa0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8df84;}
L_8dfa8: r[0]=R32(r[8]+0xdfcu);
r[14]=R32(r[5]);
r[2]=R32(r[0]);
r[4]=R32(r[14]+0x14u);
r[14]=0x8dfc0u;
calli(c,R32(r[2]+0x3cu));
r[1]=r[0];
r[0]=r[5];
{uint32_t t=r[4];r[14]=0x8dfccu;calli(c,t);}
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dfec;}
goto L_8e038;
L_8dfe0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e038;}
L_8dfec: r[5]=R32(r[4]+0x88u);
r[0]=0xf0578u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8dffcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8dfe0;}
L_8e004: r[0]=R32(r[5]);
r[4]=R32(r[0]+0x14u);
r[0]=R32(r[8]+0xdfcu);
r[9]=R32(r[0]);
r[14]=0x8e01cu;
calli(c,R32(r[9]+0x3cu));
r[1]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[1];
r[12]=r[4];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_8e038: r[5]=0x0u;
goto L_8e004;
L_8e040: r[5]=0x0u;
goto L_8dfa8;
}
void f_8e068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xb0u;
r[12]=0xf749cu;
r[3]=0x8e63cu;
W32(r[13],r[2]);
r[2]=0xf6960u;
r[9]=R32(r[12]);
W32(r[13]+0x4u,r[0]);
r[0]=r[13]+0x7cu;
W32(r[13]+0x94u,r[9]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0xa0u,r[3]);
W32(r[13]+0x9cu,r[7]);
W32(r[13]+0xa4u,r[13]);
r[14]=0x8e0b0u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x28u);
W32(r[13]+0x28u,r[0]);
r[1]=R32(r[13]+0x28u);
r[0]=0xf0564u;
r[14]=0x8e0c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8e204;}
r[0]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[14]=r[0]+0x2000u;
r[12]=R32(r[14]+0xdfcu);
W32(r[13]+0x80u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]-0x28u;}
W32(r[13]+0x78u,r[12]);
r[14]=0x8e0f4u;f_b0258(c);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x114u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x454u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[3]=~0x0u;
W32(r[13]+0x80u,r[3]);
r[14]=0x8e11cu;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=0xf7504u;
if((Z||N!=V)){r[3]=R32(r[3]);}
r[12]=R32(r[0]);
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=0xf8e94u;
r[0]=0xbu;
r[9]=R32(r[12]+0x34u);
r[1]=r[3]+0x3cu;
r[14]=R32(r[9]);
W32(r[9]+0x10u,r[2]);
W8(r[9]+0x14u,r[2]);
W32(r[12]+0x34u,r[14]);
W32(r[9],r[3]);
W32(r[9]+0xcu,r[1]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x80u,r[0]);
W32(r[13]+0x34u,r[9]);
r[0]=r[9]+0x1cu;
r[14]=0x8e180u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x2cu);
r[3]=0xf05b4u;
r[12]=R32(r[0]);
r[0]=R32(r[13]+0x2cu);
r[1]=r[2]+0x2000u;
r[2]=0x2u;
W32(r[1]+0xdf4u,r[3]);
r[14]=r[12]+0x8u;
r[3]=r[2]+0xau;
r[9]=r[12]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[14]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x80u,r[3]);
r[2]=R32(r[13]+0xcu);
r[3]=r[3]-0xcu;
r[14]=0x8e1ccu;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x78u);
W32(r[13]+0x80u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x2cu);
r[14]=0x8e1e8u;f_b0eb8(c);
L_8e1e8: r[0]=r[13]+0x7cu;
r[14]=0x8e1f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8e204: r[1]=R32(r[13]+0x28u);
r[0]=0xf0578u;
r[14]=0x8e210u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_8e34c;}
r[0]=0xf0598u;
r[1]=R32(r[13]+0x28u);
r[14]=0x8e224u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8e370;}
r[0]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[12]=r[0]+0x2000u;
r[1]=R32(r[12]+0xdfcu);
W32(r[13]+0x80u,r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]-0x28u;}
W32(r[13]+0x74u,r[1]);
r[14]=0x8e250u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x114u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x454u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x10u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[3]=~0x0u;
W32(r[13]+0x80u,r[3]);
r[14]=0x8e278u;f_b0258(c);
r[12]=0xf7504u;
r[2]=0x0u;
r[1]=R32(r[12]);
r[12]=0x8u;
r[9]=R32(r[1]+0x34u);
W32(r[9]+0x10u,r[2]);
W8(r[9]+0x14u,r[2]);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x14u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x14u,r[3]);}
r[0]=R32(r[9]);
W32(r[13]+0x3cu,r[9]);
r[3]=0xf8e94u;
W32(r[1]+0x34u,r[0]);
r[0]=R32(r[13]+0x3cu);
r[14]=r[3]+0x3cu;
W32(r[13]+0x44u,r[9]);
W32(r[0],r[3]);
W32(r[0]+0xcu,r[14]);
W32(r[13]+0x80u,r[12]);
r[0]=r[0]+0x1cu;
r[14]=0x8e2e0u;f_bc8ac(c);
r[0]=0xf7538u;
r[3]=R32(r[13]+0x3cu);
r[14]=0xf05b4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x3cu);
r[9]=r[3]+0x2000u;
r[3]=0x1u;
r[1]=r[2]+0x48u;
W32(r[9]+0xdf4u,r[14]);
r[12]=r[2]+0x8u;
r[14]=r[3]+0x8u;
W32(r[0]+0xcu,r[1]);
W32(r[9]+0xdfcu,r[3]);
W32(r[0],r[12]);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x80u,r[14]);
r[2]=R32(r[13]+0x14u);
r[3]=r[14]-0x9u;
r[14]=0x8e32cu;f_8231c(c);
r[9]=0xf7504u;
r[1]=~0x0u;
W32(r[13]+0x80u,r[1]);
r[2]=R32(r[13]+0x74u);
r[0]=R32(r[9]);
r[1]=R32(r[13]+0x3cu);
r[14]=0x8e348u;f_b0eb8(c);
goto L_8e1e8;
L_8e34c: r[2]=R32(r[13]+0x4u);
r[14]=~0x0u;
r[9]=r[2]+0x2000u;
r[0]=R32(r[9]+0xdfcu);
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x30u);
W32(r[13]+0x80u,r[14]);
{uint32_t t=r[12];r[14]=0x8e36cu;calli(c,t);}
goto L_8e1e8;
L_8e370: r[0]=0xf0588u;
r[1]=R32(r[13]+0x28u);
r[14]=0x8e37cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8e394;}
r[2]=~0x0u;
W32(r[13]+0x80u,r[2]);
r[14]=0x8e390u;f_63548(c);
goto L_8e1e8;
L_8e394: r[0]=0xef7d0u;
r[1]=R32(r[13]+0x28u);
r[14]=0x8e3a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8e4cc;}
r[9]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[3]=r[9]+0x2000u;
r[12]=R32(r[3]+0xdfcu);
W32(r[13]+0x80u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=r[12]-0x28u;}
W32(r[13]+0x70u,r[12]);
r[14]=0x8e3ccu;f_b0258(c);
r[14]=0x12du;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4b8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x18u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x18u,r[3]);}
W32(r[13]+0x80u,r[0]);
r[14]=0x8e3f8u;f_b0258(c);
r[3]=0x12eu;
r[12]=0xf7504u;
r[1]=R32(r[12]);
r[14]=R32(r[1]+0x34u);
r[12]=r[14];
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0x0u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x4bcu);}
W32(r[14]+0x10u,r[9]);
W8(r[14]+0x14u,r[9]);
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[0]);}
r[0]=0xf8e94u;
if((Z||N!=V)){W32(r[13]+0x1cu,r[3]);}
r[2]=R32(r[14]);
r[3]=r[0]+0x3cu;
W32(r[14],r[0]);
W32(r[14]+0xcu,r[3]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x54u,r[14]);
r[14]=0x5u;
W32(r[1]+0x34u,r[2]);
r[0]=r[12]+0x1cu;
W32(r[13]+0x80u,r[14]);
r[14]=0x8e464u;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0x4cu);
r[9]=0xf05b4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0x4cu);
r[1]=r[14]+0x2000u;
r[3]=r[2]+0x8u;
r[14]=0x6u;
r[12]=r[2]+0x48u;
W32(r[1]+0xdf4u,r[9]);
W32(r[0],r[3]);
W32(r[1]+0xdfcu,r[14]);
W32(r[0]+0xcu,r[12]);
r[1]=R32(r[13]+0x18u);
W32(r[13]+0x80u,r[14]);
r[2]=R32(r[13]+0x1cu);
r[3]=r[14]-0x6u;
r[14]=0x8e4acu;f_8231c(c);
r[1]=0xf7504u;
r[12]=~0x0u;
r[2]=R32(r[13]+0x70u);
W32(r[13]+0x80u,r[12]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x4cu);
r[14]=0x8e4c8u;f_b0eb8(c);
goto L_8e1e8;
L_8e4cc: r[0]=0xf05a8u;
r[1]=R32(r[13]+0x28u);
r[14]=0x8e4d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8e1e8;}
r[2]=~0x0u;
W32(r[13]+0x80u,r[2]);
r[14]=0x8e4ecu;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e614;}
r[3]=R32(r[13]+0x4u);
r[2]=~0x0u;
r[14]=r[3]+0x2000u;
r[9]=R32(r[14]+0xdfcu);
W32(r[13]+0x80u,r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[9]-0x28u;}
W32(r[13]+0x6cu,r[9]);
r[14]=0x8e518u;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x114u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x454u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x20u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x20u,r[3]);}
W32(r[13]+0x80u,r[0]);
r[14]=0x8e540u;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x35u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xd8u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x24u,r[0]);}
r[0]=r[1]+0x3cu;
if((Z||N!=V)){W32(r[13]+0x24u,r[3]);}
r[3]=0xf7504u;
r[9]=R32(r[3]);
r[3]=0x2u;
r[12]=R32(r[9]+0x34u);
r[14]=R32(r[12]);
W32(r[13]+0x5cu,r[12]);
W32(r[12]+0x10u,r[2]);
W32(r[9]+0x34u,r[14]);
r[14]=R32(r[13]+0x5cu);
W8(r[12]+0x14u,r[2]);
W32(r[13]+0x64u,r[12]);
W32(r[14]+0xcu,r[0]);
W32(r[14],r[1]);
r[0]=r[14]+0x1cu;
W32(r[13]+0x80u,r[3]);
r[14]=0x8e5a8u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x5cu);
r[12]=0xf05b4u;
r[14]=R32(r[0]);
r[0]=R32(r[13]+0x5cu);
r[1]=r[2]+0x2000u;
r[2]=0x5u;
W32(r[1]+0xdf4u,r[12]);
r[3]=r[14]+0x8u;
r[12]=r[2]-0x2u;
r[9]=r[14]+0x48u;
W32(r[1]+0xdfcu,r[2]);
W32(r[0],r[3]);
W32(r[0]+0xcu,r[9]);
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x80u,r[12]);
r[2]=R32(r[13]+0x24u);
r[3]=r[12]-0x3u;
r[14]=0x8e5f4u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x6cu);
W32(r[13]+0x80u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x5cu);
r[14]=0x8e610u;f_b0eb8(c);
goto L_8e1e8;
L_8e614: r[2]=R32(r[13]+0x4u);
r[14]=~0x0u;
r[1]=r[2]+0x2000u;
r[0]=R32(r[1]+0xdfcu);
r[1]=0x5u;
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x30u);
W32(r[13]+0x80u,r[14]);
{uint32_t t=r[12];r[14]=0x8e638u;calli(c,t);}
goto L_8e1e8;
}
void f_8e63c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x80u);
r[0]=R32(r[13]+0x84u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e6bc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e848;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e830;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e818;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e7cc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e7b4;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e79c;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e750;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e738;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e720;}
{uint32_t x=r[3],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8e6d4;}
r[12]=R32(r[13]+0x68u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[12]+0xcu,r[2]);
W32(r[12],r[3]);
L_8e6b0: r[6]=~0x0u;
W32(r[13]+0x80u,r[6]);
r[14]=0x8e6bcu;h__Unwind_SjLj_Resume(c);return;
L_8e6bc: r[4]=R32(r[13]+0x64u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_8e6b0;
L_8e6d4: r[10]=R32(r[13]+0x2cu);
r[9]=0xf8e94u;
r[12]=R32(r[13]+0x2cu);
r[11]=0xau;
r[1]=r[9]+0x3cu;
W32(r[13]+0x30u,r[0]);
W32(r[10],r[9]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x80u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x8e704u;f_bca34(c);
r[0]=R32(r[13]+0x38u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x30u);
goto L_8e6b0;
L_8e720: r[4]=R32(r[13]+0x34u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_8e6b0;
L_8e738: r[14]=R32(r[13]+0x38u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[14]+0xcu,r[2]);
W32(r[14],r[3]);
goto L_8e6b0;
L_8e750: r[4]=R32(r[13]+0x3cu);
r[1]=0xf8e94u;
r[2]=R32(r[13]+0x3cu);
r[5]=0x7u;
r[9]=r[1]+0x3cu;
W32(r[13]+0x40u,r[0]);
W32(r[4],r[1]);
W32(r[4]+0xcu,r[9]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x80u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x8e780u;f_bca34(c);
r[0]=R32(r[13]+0x48u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
W32(r[0]+0xcu,r[8]);
W32(r[0],r[6]);
r[0]=R32(r[13]+0x40u);
goto L_8e6b0;
L_8e79c: r[6]=R32(r[13]+0x44u);
r[10]=0xf8f38u;
r[8]=0xf8f64u;
W32(r[6]+0xcu,r[10]);
W32(r[6],r[8]);
goto L_8e6b0;
L_8e7b4: r[12]=R32(r[13]+0x48u);
r[3]=0xf8f38u;
r[14]=0xf8f64u;
W32(r[12]+0xcu,r[3]);
W32(r[12],r[14]);
goto L_8e6b0;
L_8e7cc: r[6]=R32(r[13]+0x4cu);
r[12]=0xf8e94u;
r[2]=R32(r[13]+0x4cu);
r[8]=0x4u;
r[1]=r[12]+0x3cu;
W32(r[13]+0x50u,r[0]);
W32(r[6],r[12]);
W32(r[6]+0xcu,r[1]);
W32(r[13]+0x58u,r[2]);
W32(r[13]+0x80u,r[8]);
r[0]=r[6]+0x1cu;
r[14]=0x8e7fcu;f_bca34(c);
r[0]=R32(r[13]+0x58u);
r[11]=0xf8f38u;
r[10]=0xf8f64u;
W32(r[0]+0xcu,r[11]);
W32(r[0],r[10]);
r[0]=R32(r[13]+0x50u);
goto L_8e6b0;
L_8e818: r[10]=R32(r[13]+0x54u);
r[4]=0xf8f38u;
r[11]=0xf8f64u;
W32(r[10]+0xcu,r[4]);
W32(r[10],r[11]);
goto L_8e6b0;
L_8e830: r[9]=R32(r[13]+0x58u);
r[14]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[3]);
goto L_8e6b0;
L_8e848: r[10]=R32(r[13]+0x5cu);
r[9]=0xf8e94u;
r[14]=R32(r[13]+0x5cu);
r[11]=0x1u;
r[1]=r[9]+0x3cu;
W32(r[13]+0x60u,r[0]);
W32(r[10],r[9]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x68u,r[14]);
W32(r[13]+0x80u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x8e878u;f_bca34(c);
r[0]=R32(r[13]+0x68u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x60u);
goto L_8e6b0;
}
void f_8e8dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xf74fcu;
r[14]=0xf9d3cu;
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x8e910u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8e91c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xf74fcu;
r[14]=0xf9d3cu;
r[4]=r[0];
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x8e954u;f_bca34(c);
r[0]=r[4];
r[14]=0x8e95cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8e968(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x8e974u;f_beb1c(c);
r[14]=0x8e978u;f_bec84(c);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x38u);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[3]); return;
}
void f_8e988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8e990;
L_8e990: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf05e0u;
r[14]=0x8e9a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[4]+0x2000u;
r[3]=R32(r[1]+0xdfcu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8e990(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf05e0u;
r[14]=0x8e9a8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[1]=r[4]+0x2000u;
r[3]=R32(r[1]+0xdfcu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W8(r[4]+0x14u,r[3]);}
if(Z){W32(r[4]+0x10u,r[0]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8e9d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf697cu;
r[14]=0x8ea98u;
W32(r[13]+0x28u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[13]);
r[14]=0x8ea14u;h__Unwind_SjLj_Register(c);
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
r[14]=0x8ea48u;f_bc8ac(c);
r[0]=R32(r[13]);
r[2]=0xf9d90u;
r[12]=R32(r[13]);
r[3]=0xf062cu;
r[9]=r[0]+0x2000u;
r[1]=0x0u;
r[14]=r[2]+0x40u;
r[0]=r[13]+0x8u;
W32(r[9]+0xdf4u,r[3]);
W32(r[12],r[2]);
W32(r[12]+0xcu,r[14]);
W32(r[9]+0xdf8u,r[1]);
W32(r[9]+0xdfcu,r[1]);
W32(r[9]+0xe50u,r[1]);
r[14]=0x8ea84u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8ea98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x4u);
r[8]=0xf8f38u;
r[6]=0xf8f64u;
r[4]=~0x0u;
W32(r[5]+0xcu,r[8]);
W32(r[5],r[6]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0x8eabcu;h__Unwind_SjLj_Resume(c);return;
}
void f_8eadc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0]+0x2000u;
r[3]=0x2u;
r[6]=R32(r[8]+0xd8cu);
r[10]=r[0];
W32(r[8]+0xdfcu,r[3]);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eb18;}
goto L_8eb40;
L_8eb0c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eb40;}
L_8eb18: r[5]=R32(r[4]+0x88u);
r[0]=0xf05f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8eb28u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eb0c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8eb44;}
L_8eb40: r[0]=0x0u;
L_8eb44: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x8eb54u;
calli(c,R32(r[2]+0x14u));
r[0]=r[10]+0x1cu;
r[1]=0x1u;
r[14]=0x8eb60u;f_bc308(c);
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eb80;}
goto L_8eba8;
L_8eb74: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eba8;}
L_8eb80: r[5]=R32(r[4]+0x88u);
r[0]=0xf060cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8eb90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eb74;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8ebac;}
L_8eba8: r[0]=0x0u;
L_8ebac: r[9]=R32(r[0]);
r[1]=0x1u;
r[3]=R32(r[9]+0x14u);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_8ebcc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0]+0x2000u;
r[5]=r[0];
r[0]=R32(r[4]+0xe50u);
r[9]=R32(r[0]);
r[14]=0x8ebecu;
calli(c,R32(r[9]+0x8u));
r[14]=0x8ebf0u;f_bec84(c);
r[2]=R32(r[0]);
r[14]=0x8ebfcu;
calli(c,R32(r[2]+0x34u));
r[14]=0x8ec00u;f_beb08(c);
r[0]=0xf74a4u;
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x38u);
r[3]=R32(r[0]);
r[14]=0x8ec18u;
calli(c,R32(r[3]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=0x1u;
r[0]=r[5]+0x1cu;
W32(r[4]+0xdfcu,r[1]);
r[14]=0x8ec30u;f_bc298(c);
r[6]=R32(r[4]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ec50;}
goto L_8ec78;
L_8ec44: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ec78;}
L_8ec50: r[5]=R32(r[4]+0x88u);
r[0]=0xf060cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8ec60u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ec44;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8ec7c;}
L_8ec78: r[0]=0x0u;
L_8ec7c: r[2]=R32(r[0]);
r[1]=0x1u;
r[14]=0x8ec8cu;
calli(c,R32(r[2]+0x14u));
r[0]=0xf74a4u;
r[1]=R32(r[0]);
r[0]=R32(r[1]+0x38u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_8ecb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[5]=r[0]+0x2000u;
r[4]=r[0];
r[2]=R32(r[5]+0xdfcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]+0xdf8u);}
if(!Z){goto L_8ece8;}
r[3]=R32(r[5]+0xdf8u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ee10;}
L_8ece8: {uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_8ed08;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ed2c;}
W32(r[4]+0x10u,r[2]);
r[2]=R32(r[5]+0xdfcu);
r[0]=0x1u;
W8(r[4]+0x14u,r[0]);
L_8ed08: {uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]+0xdf8u);}
if(!Z){r[3]=r[3]+0x1u;}
if(!Z){W32(r[5]+0xdf8u,r[3]);}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8ed2c: r[0]=0xf74a4u;
r[6]=R32(r[0]);
r[0]=R32(r[6]+0x38u);
r[3]=R32(r[0]);
r[14]=0x8ed44u;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ee20;}
r[0]=R32(r[6]+0x38u);
r[2]=R32(r[0]);
r[14]=0x8ed5cu;
calli(c,R32(r[2]+0x14u));
r[4]=r[0];
r[0]=R32(r[6]+0x38u);
r[1]=R32(r[0]);
r[14]=0x8ed70u;
calli(c,R32(r[1]+0x18u));
c->v.u[0]=r[4];
r[8]=R32(r[5]+0xd8cu);
c->v.s[14]=(int32_t)c->v.u[0];
r[4]=R32(r[8]);
{uint32_t x=r[8],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.u[13]=r[0];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[16]=c->v.s[14]/c->v.s[15];
if(!Z){goto L_8eda4;}
goto L_8edc8;
L_8ed98: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8edc8;}
L_8eda4: r[6]=R32(r[4]+0x88u);
r[0]=0xf061cu;
r[1]=R32(r[6]+0x28u);
r[14]=0x8edb4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ed98;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8edcc;}
L_8edc8: r[6]=0x0u;
L_8edcc: c->v.u[2]=R32(0x8edd4u+92u+0);
W32(r[13]+8u+0,c->v.u[16]);
r[3]=0x0u;
vcmp(c,c->v.s[16],c->v.s[2]);
W32(r[13]+0u+0,c->v.u[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13];}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
c->v.u[1]=R32(r[2]+0u+0);
W32(r[13]+0x4u,r[3]);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x4u;}
r[12]=R32(r[2]);
r[2]=R32(r[5]+0xdfcu);
W32(r[6]+0x30u,r[12]);
goto L_8ed08;
L_8ee10: r[14]=0x8ee14u;f_8ebcc(c);
r[3]=R32(r[5]+0xdf8u);
r[2]=R32(r[5]+0xdfcu);
goto L_8ece8;
L_8ee20: r[0]=r[4];
r[14]=0x8ee28u;f_8eadc(c);
r[2]=R32(r[5]+0xdfcu);
goto L_8ed08;
}
void f_8ee3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[5]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0x8ee64u;f_bc188(c);
r[1]=R32(r[8]+0xdf4u);
r[0]=r[5];
r[14]=0x8ee70u;f_bd304(c);
r[1]=R32(r[8]+0xdfcu);
r[3]=r[4]+0xcu;
W32(r[4]+0x70u,r[3]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f04c;}
r[0]=r[5];
r[1]=0x1u;
r[14]=0x8ee90u;f_bc308(c);
L_8ee90: r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eeb0;}
goto L_8eed8;
L_8eea4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8eed8;}
L_8eeb0: r[5]=R32(r[4]+0x88u);
r[0]=0xf05f8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8eec0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8eea4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8eedc;}
L_8eed8: r[0]=0x0u;
L_8eedc: r[1]=R32(r[8]+0xdfcu);
r[2]=R32(r[0]);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0x8eef4u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd8cu);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ef14;}
goto L_8ef3c;
L_8ef08: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8ef3c;}
L_8ef14: r[5]=R32(r[4]+0x88u);
r[0]=0xf060cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8ef24u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ef08;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8ef40;}
L_8ef3c: r[0]=0x0u;
L_8ef40: r[3]=R32(r[8]+0xdfcu);
r[4]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[14]=0x8ef58u;
calli(c,R32(r[4]+0x14u));
r[14]=0xf74a4u;
r[4]=R32(r[14]);
r[0]=R32(r[4]+0x38u);
r[12]=R32(r[0]);
r[14]=0x8ef70u;
calli(c,R32(r[12]+0x1cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ef8c;}
L_8ef78: r[13]=r[7]-0x18u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8ef8c: r[0]=R32(r[4]+0x38u);
r[2]=R32(r[0]);
r[14]=0x8ef9cu;
calli(c,R32(r[2]+0x14u));
r[5]=r[0];
r[0]=R32(r[4]+0x38u);
r[6]=R32(r[0]);
r[14]=0x8efb0u;
calli(c,R32(r[6]+0x18u));
c->v.u[0]=r[5];
r[6]=R32(r[8]+0xd8cu);
c->v.s[14]=(int32_t)c->v.u[0];
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.u[13]=r[0];
c->v.s[15]=(int32_t)c->v.u[13];
c->v.s[16]=c->v.s[14]/c->v.s[15];
if(!Z){goto L_8efe4;}
goto L_8f008;
L_8efd8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f008;}
L_8efe4: r[5]=R32(r[4]+0x88u);
r[0]=0xf061cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8eff4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8efd8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f00c;}
L_8f008: r[5]=0x0u;
L_8f00c: c->v.u[2]=R32(0x8f014u+68u+0);
W32(r[13]+8u+0,c->v.u[16]);
r[9]=0x0u;
vcmp(c,c->v.s[16],c->v.s[2]);
W32(r[13]+0u+0,c->v.u[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13];}
if((Z||N!=V)){r[2]=r[13]+0x8u;}
c->v.u[1]=R32(r[2]+0u+0);
W32(r[13]+0x4u,r[9]);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x4u;}
r[1]=R32(r[2]);
W32(r[5]+0x30u,r[1]);
goto L_8ef78;
L_8f04c: r[0]=r[5];
r[14]=0x8f054u;f_bc298(c);
goto L_8ee90;
}
void f_8f06c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8f074;
L_8f074: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[2]=0x8f160u;
r[9]=0xf6982u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x8f0b8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xf9d90u;
r[3]=r[2]+0x2000u;
r[0]=r[1]+0x40u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[3]+0xe50u);
W32(r[2],r[1]);
W32(r[13],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f100;}
r[2]=R32(r[0]);
r[3]=0x3u;
r[1]=R32(r[2]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0x8f0f4u;calli(c,t);}
{uint32_t t=r[13];r[0]=R32(t+0);r[2]=R32(t+4);}
r[9]=0x0u;
W32(r[0]+0xe50u,r[9]);
L_8f100: r[9]=0xf8e94u;
r[12]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x8f128u;f_bca34(c);
r[14]=R32(r[13]+0x10u);
r[3]=0xf8f38u;
r[1]=0xf8f64u;
r[0]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[3]);
W32(r[14],r[1]);
r[14]=0x8f144u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x8f14cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8f074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[2]=0x8f160u;
r[9]=0xf6982u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x8f0b8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xf9d90u;
r[3]=r[2]+0x2000u;
r[0]=r[1]+0x40u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[3]+0xe50u);
W32(r[2],r[1]);
W32(r[13],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f100;}
r[2]=R32(r[0]);
r[3]=0x3u;
r[1]=R32(r[2]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0x8f0f4u;calli(c,t);}
{uint32_t t=r[13];r[0]=R32(t+0);r[2]=R32(t+4);}
r[9]=0x0u;
W32(r[0]+0xe50u,r[9]);
L_8f100: r[9]=0xf8e94u;
r[12]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x8f128u;f_bca34(c);
r[14]=R32(r[13]+0x10u);
r[3]=0xf8f38u;
r[1]=0xf8f64u;
r[0]=R32(r[13]+0x4u);
W32(r[14]+0xcu,r[3]);
W32(r[14],r[1]);
r[14]=0x8f144u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x8f14cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8f160(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f198;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f1a4;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
L_8f180: r[4]=0xf8f64u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[4]);
r[2]=~0x0u;
W32(r[13]+0x18u,r[2]);
r[14]=0x8f198u;h__Unwind_SjLj_Resume(c);return;
L_8f198: r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
goto L_8f180;
L_8f1a4: r[4]=R32(r[13]+0x4u);
r[8]=0xf8e94u;
r[10]=R32(r[13]+0x4u);
r[5]=0x2u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x8u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0xcu,r[10]);
W32(r[13]+0x18u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x8f1d4u;f_bca34(c);
r[12]=R32(r[13]+0xcu);
r[1]=0xf8f38u;
r[14]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[12]+0xcu,r[1]);
W32(r[12],r[14]);
W32(r[13]+0x18u,r[11]);
r[14]=0x8f1f8u;h__Unwind_SjLj_Resume(c);return;
}
void f_8f218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_8f220;
L_8f220: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[2]=0x8f304u;
r[9]=0xf698cu;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x8f264u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xf9d90u;
r[3]=r[2]+0x2000u;
r[0]=r[1]+0x40u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[3]+0xe50u);
W32(r[2],r[1]);
W32(r[13],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f2ac;}
r[2]=R32(r[0]);
r[3]=0x3u;
r[1]=R32(r[2]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0x8f2a0u;calli(c,t);}
{uint32_t t=r[13];r[0]=R32(t+0);r[2]=R32(t+4);}
r[9]=0x0u;
W32(r[0]+0xe50u,r[9]);
L_8f2ac: r[9]=0xf8e94u;
r[12]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x8f2d4u;f_bca34(c);
r[14]=R32(r[13]+0x10u);
r[3]=0xf8f38u;
r[1]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[14]+0xcu,r[3]);
W32(r[14],r[1]);
r[14]=0x8f2f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8f220(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[2]=0x8f304u;
r[9]=0xf698cu;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x38u,r[2]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x8f264u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xf9d90u;
r[3]=r[2]+0x2000u;
r[0]=r[1]+0x40u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[3]+0xe50u);
W32(r[2],r[1]);
W32(r[13],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f2ac;}
r[2]=R32(r[0]);
r[3]=0x3u;
r[1]=R32(r[2]);
W32(r[13]+0x18u,r[3]);
{uint32_t t=r[1];r[14]=0x8f2a0u;calli(c,t);}
{uint32_t t=r[13];r[0]=R32(t+0);r[2]=R32(t+4);}
r[9]=0x0u;
W32(r[0]+0xe50u,r[9]);
L_8f2ac: r[9]=0xf8e94u;
r[12]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=r[9]+0x3cu;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2]+0x1cu;
r[14]=0x8f2d4u;f_bca34(c);
r[14]=R32(r[13]+0x10u);
r[3]=0xf8f38u;
r[1]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[14]+0xcu,r[3]);
W32(r[14],r[1]);
r[14]=0x8f2f0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8f304(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f33c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f348;}
r[3]=0xf8f38u;
r[2]=R32(r[13]+0x10u);
L_8f324: r[4]=0xf8f64u;
W32(r[2]+0xcu,r[3]);
W32(r[2],r[4]);
r[2]=~0x0u;
W32(r[13]+0x18u,r[2]);
r[14]=0x8f33cu;h__Unwind_SjLj_Resume(c);return;
L_8f33c: r[3]=0xf8f38u;
r[2]=R32(r[13]+0xcu);
goto L_8f324;
L_8f348: r[4]=R32(r[13]+0x4u);
r[8]=0xf8e94u;
r[10]=R32(r[13]+0x4u);
r[5]=0x2u;
r[6]=r[8]+0x3cu;
W32(r[13]+0x8u,r[0]);
W32(r[4],r[8]);
W32(r[4]+0xcu,r[6]);
W32(r[13]+0xcu,r[10]);
W32(r[13]+0x18u,r[5]);
r[0]=r[4]+0x1cu;
r[14]=0x8f378u;f_bca34(c);
r[12]=R32(r[13]+0xcu);
r[1]=0xf8f38u;
r[14]=0xf8f64u;
r[11]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[12]+0xcu,r[1]);
W32(r[12],r[14]);
W32(r[13]+0x18u,r[11]);
r[14]=0x8f39cu;h__Unwind_SjLj_Resume(c);return;
}
void f_8f3bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x4u);
r[2]=r[0]+r[3];
r[12]=R32(r[0]+r[3]);
W32(r[0]+0x4u,r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[2]+0x18u);
r[3]=r[2]+0x4u;
r[9]=0x0u;
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x10u);
r[1]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x14u,r[2]);
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((N!=V)){r[2]=R32(r[3]+0x18u);}
r[14]=r[1]&0x3u;
r[1]=r[9]+0x1u;
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N==V)){W32(r[3]+0x18u,r[9]);}
if((N!=V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f4fc;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f4b8;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f47c;}
r[2]=R32(r[3]+0x14u);
r[0]=R32(r[3]+0x10u);
r[9]=r[2]+r[3];
W32(r[3]+0x14u,r[9]);
r[9]=r[12]-0x1u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((N!=V)){r[2]=R32(r[3]+0x18u);}
r[1]=r[1]+0x1u;
if((N==V)){r[2]=0x0u;}
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
if((N==V)){W32(r[3]+0x18u,r[2]);}
L_8f47c: r[9]=R32(r[3]+0x14u);
r[2]=R32(r[3]+0x10u);
r[0]=r[9]+r[3];
W32(r[3]+0x14u,r[0]);
r[0]=r[12]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[3];
if((N!=V)){r[2]=R32(r[3]+0x18u);}
W32(r[3]+0x10u,r[9]);
r[1]=r[1]+0x1u;
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
if((N==V)){r[2]=0x0u;}
if((N==V)){W32(r[3]+0x18u,r[2]);}
L_8f4b8: r[0]=R32(r[3]+0x14u);
r[9]=R32(r[3]+0x10u);
r[2]=r[0]+r[3];
W32(r[3]+0x14u,r[2]);
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+r[3];
if((N!=V)){r[2]=R32(r[3]+0x18u);}
if((N==V)){r[2]=0x0u;}
r[1]=r[1]+0x1u;
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
W32(r[3]+0x10u,r[0]);
if((N==V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
L_8f4fc: r[0]=R32(r[3]+0x14u);
r[9]=R32(r[3]+0x10u);
r[2]=r[0]+r[3];
W32(r[3]+0x14u,r[2]);
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[9]+r[3];
if((N!=V)){r[2]=R32(r[3]+0x18u);}
W32(r[3]+0x10u,r[0]);
if((N==V)){r[2]=0x0u;}
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
if((N==V)){W32(r[3]+0x18u,r[2]);}
r[2]=R32(r[3]+0x14u);
r[0]=R32(r[3]+0x10u);
r[9]=r[1]+0x1u;
r[1]=r[2]+r[3];
W32(r[3]+0x14u,r[1]);
r[1]=r[12]-0x1u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[0]+r[3];
W32(r[3]+0x10u,r[2]);
if((N!=V)){r[2]=R32(r[3]+0x18u);}
if((N==V)){r[2]=0x0u;}
if((N==V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
r[1]=r[9]+0x1u;
r[0]=R32(r[3]+0x14u);
r[2]=r[0]+r[3];
r[0]=R32(r[3]+0x10u);
W32(r[3]+0x14u,r[2]);
r[2]=r[0]+r[3];
r[0]=r[12]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x10u,r[2]);
if((N!=V)){r[2]=R32(r[3]+0x18u);}
if((N==V)){r[2]=0x0u;}
if((N==V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
r[1]=r[9]+0x2u;
r[2]=R32(r[3]+0x14u);
r[0]=r[2]+r[3];
r[2]=R32(r[3]+0x10u);
W32(r[3]+0x14u,r[0]);
r[0]=r[2]+r[3];
r[2]=r[12]-0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=0x0u;}
if((N!=V)){r[2]=R32(r[3]+0x18u);}
r[1]=r[9]+0x3u;
W32(r[3]+0x10u,r[0]);
if((N!=V)){r[2]=r[3]+r[2];}
if((N!=V)){W32(r[3]+0x18u,r[2]);}
if((N==V)){W32(r[3]+0x18u,r[2]);}
if((N!=V)){r[3]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8f4fc;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_8f5f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[3]=R32(t+4);r[9]=R32(t+8);}
r[12]=r[3]+r[0];
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
W32(r[0]+0xcu,r[12]);
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_8f61c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x8u);
r[3]=r[1]+r[0];
W32(r[0]+0x8u,r[3]);
return;
}
void f_8f62c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x2000u;
r[0]=R32(r[1]+0xe00u);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
return;
}
void f_8f640(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[12]=0x1u;
r[2]=r[0]+0x2000u;
r[9]=r[12]-0x1u;
W8(r[0]+0x8u,r[12]);
W8(r[0]+0x9u,r[9]);
W32(r[2]+0xe00u,r[1]);
r[3]=R32(r[3]+0x3cu);
calli(c,r[3]); return;
}
void f_8f664(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x8f674u;f_71bd4(c);
r[1]=r[4]+0x2e00u;
r[0]=R8(r[1]+0x4u);
r[0]=r[0]^0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_8f684(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[5]=r[1];
r[14]=0x8f698u;f_af210(c);
r[1]=r[4]+0x10u;
r[14]=0x8f6a0u;f_d1d70(c);
r[1]=r[5];
r[0]=r[4]+0x24u;
r[14]=0x8f6acu;f_bc5ec(c);
r[14]=0x8f6b0u;f_af210(c);
r[14]=0x8f6b4u;f_d1d1c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_8f6b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xf0640u;
r[14]=0x8f6d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4]+0x2000u;
r[3]=R32(r[0]+0xe00u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[0]+0xdfcu);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x28u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_8f700(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=R32(r[2]+0x28u);
r[5]=r[0];
r[0]=0xf0644u;
r[1]=r[4];
r[14]=0x8f720u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f754;}
r[14]=0x8f72cu;f_68304(c);
r[1]=0x1u;
r[0]=(uint32_t)(int16_t)r[0];
r[14]=0x8f738u;f_410f0(c);
r[0]=r[5]+0x2000u;
r[0]=R32(r[0]+0xdfcu);
r[3]=R32(r[0]);
r[14]=0x8f74cu;
calli(c,R32(r[3]+0x28u));
L_8f74c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_8f754: r[0]=0xf0658u;
r[1]=r[4];
r[14]=0x8f760u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f7a0;}
r[14]=0x8f76cu;f_68c88(c);
r[9]=~0x0u;
r[1]=r[13];
r[2]=0x8u;
W32(r[13],r[9]);
W16(r[13]+0x4u,r[0]);
r[0]=0x14u;
r[14]=0x8f788u;f_684f0(c);
r[2]=r[5]+0x2000u;
r[0]=R32(r[2]+0xdfcu);
r[1]=R32(r[0]);
r[14]=0x8f79cu;
calli(c,R32(r[1]+0x28u));
goto L_8f74c;
L_8f7a0: r[0]=0xf066cu;
r[1]=r[4];
r[14]=0x8f7acu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f74c;}
r[14]=0x8f7b8u;f_dfa0(c);
goto L_8f74c;
}
void f_8f7c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[1];
r[1]=0x5u;
r[4]=r[0];
r[14]=0x8f7e0u;f_71c90(c);
r[9]=0xf9dfcu;
r[2]=r[4]+0x2e00u;
r[1]=r[4]+0x2e00u;
r[5]=r[9]+0x48u;
W32(r[4]+0x4u,r[5]);
r[5]=r[4]+0x2000u;
r[0]=r[1]+0x8u;
W32(r[5]+0xdfcu,r[6]);
r[6]=0x0u;
W8(r[2]+0x4u,r[6]);
r[1]=r[6];
r[2]=0x13cu;
W32(r[4],r[9]);
W32(r[5]+0xe00u,r[6]);
r[14]=0x8f81cu;h_memset(c);
r[0]=~0x0u;
r[3]=r[0]+0x2u;
W32(r[5]+0xe08u,r[0]);
W8(r[4]+0x8u,r[6]);
W8(r[4]+0x9u,r[3]);
W32(r[4]+0x78u,r[4]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_8f83c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[14]=0x8f854u;f_683a4(c);
r[8]=r[4]+0x2000u;
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=~r[0];
W32(r[13],r[0]);
r[10]=(r[1]>>31);
if(!Z){goto L_8f884;}
goto L_8f8ac;
L_8f878: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f8ac;}
L_8f884: r[5]=R32(r[4]+0x88u);
r[0]=0xf0680u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8f894u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f878;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8f8b0;}
L_8f8ac: r[0]=0x0u;
L_8f8b0: r[2]=R32(r[0]);
r[1]=r[10]^0x1u;
r[14]=0x8f8c0u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[11]=r[10]^0x1u;
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f8e4;}
goto L_8f90c;
L_8f8d8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f90c;}
L_8f8e4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0690u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8f8f4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f8d8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8f910;}
L_8f90c: r[0]=0x0u;
L_8f910: r[6]=R32(r[0]);
r[1]=r[11];
r[14]=0x8f920u;
calli(c,R32(r[6]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f940;}
goto L_8f968;
L_8f934: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f968;}
L_8f940: r[5]=R32(r[4]+0x88u);
r[0]=0xf06a4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8f950u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f934;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8f96c;}
L_8f968: r[0]=0x0u;
L_8f96c: r[12]=R32(r[0]);
r[1]=r[11];
r[14]=0x8f97cu;
calli(c,R32(r[12]+0x14u));
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f9d8;}
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f9a4;}
goto L_8f9cc;
L_8f998: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8f9cc;}
L_8f9a4: r[5]=R32(r[4]+0x88u);
r[0]=0xf0690u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8f9b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8f998;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8f9d0;}
L_8f9cc: r[0]=0x0u;
L_8f9d0: r[1]=R32(r[13]);
r[14]=0x8f9d8u;f_b9924(c);
L_8f9d8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_8f9f0(CPU*);
void g_8f9f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x6cu;
W32(r[13],r[0]);
r[0]=r[0]+0x2e00u;
r[0]=r[0]+0x8u;
r[14]=0x8fa10u;f_683cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fb3c;}
r[1]=0xf06b4u;
r[2]=0xdu;
r[0]=r[13]+0x5fu;
r[14]=0x8fa28u;h_memcpy(c);
r[1]=0xf06c4u;
r[2]=0xdu;
r[0]=r[13]+0x52u;
r[14]=0x8fa38u;h_memcpy(c);
r[1]=0xf06d4u;
r[2]=0xfu;
r[0]=r[13]+0x36u;
r[14]=0x8fa48u;h_memcpy(c);
r[1]=0xf06e4u;
r[2]=0xdu;
r[0]=r[13]+0x45u;
r[14]=0x8fa58u;h_memcpy(c);
r[2]=0x25u;
r[0]=r[13]+0x11u;
r[1]=0xf06f4u;
r[14]=0x8fa68u;h_memcpy(c);
r[2]=R32(r[13]);
r[10]=0x0u;
W32(r[13]+0x4u,r[10]);
r[8]=r[2]+0x2f00u;
r[8]=r[8]+0x2cu;
r[11]=r[2]+0x2000u;
L_8fa80: r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fb48;}
L_8fa8c: r[10]=r[10]+0x1u;
{uint32_t x=r[10],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[8]+0x4u;
if(!Z){goto L_8fa80;}
r[14]=0x8faa0u;f_61f28(c);
r[8]=R32(r[11]+0xe08u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if((N!=V)){goto L_8fb3c;}
r[10]=R32(r[0]);
{uint32_t x=r[8],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_8fb3c;}
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fadc;}
goto L_8fb00;
L_8fad0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fb00;}
L_8fadc: r[5]=R32(r[4]+0x88u);
r[0]=0xf06acu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8faecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fad0;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fb04;}
L_8fb00: r[5]=0x0u;
L_8fb04: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_8fb34;}
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[3]+0x4u;
if((Z||N!=V)){goto L_8fb34;}
L_8fb20: r[0]=R32(r[0]+0x1cu);
r[8]=r[8]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_8fb20;}
L_8fb34: r[0]=R32(r[0]+0x14u);
W32(r[5]+0x38u,r[0]);
L_8fb3c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_8fb48: r[1]=R8(r[13]+0x58u);
r[5]=R8(r[13]+0x65u);
r[2]=R8(r[13]+0x3cu);
r[14]=R8(r[13]+0x4bu);
r[3]=r[1]+0x1u;
r[4]=r[5]+0x1u;
r[0]=r[2]+0x1u;
r[12]=r[14]+0x1u;
W8(r[13]+0x65u,r[4]);
W8(r[13]+0x58u,r[3]);
W8(r[13]+0x3cu,r[0]);
W8(r[13]+0x4bu,r[12]);
r[0]=r[13]+0x11u;
r[14]=0x8fb80u;h_strlen(c);
r[9]=R32(r[13]);
r[4]=0x2f3cu;
r[1]=R32(r[13]+0x4u);
r[6]=r[9]+r[10];
W32(r[13]+0xcu,r[6]);
r[5]=R32(r[13]+0xcu);
r[3]=R8(r[5]+r[4]);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_8fbb8; case 1: goto L_8fd98; case 2: goto L_8fda0; case 3: goto L_8fda8; default: trap(c,0x8fba0);}}
goto L_8fdb0;
L_8fbb8: r[1]=0x4u;
L_8fbbc: r[14]=r[13]+0x6cu;
r[9]=r[14]+r[0];
r[12]=r[3]+0x31u;
W8(r[9]-0x5cu,r[12]);
r[6]=R32(r[13]);
r[0]=r[6]+0x24u;
r[14]=0x8fbd8u;f_bc298(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fbf8;}
goto L_8fd90;
L_8fbec: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fd90;}
L_8fbf8: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x5fu;
r[1]=R32(r[5]+0x28u);
r[14]=0x8fc08u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fbec;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fd90;}
L_8fc1c: r[0]=r[5]+0x34u;
r[1]=r[13]+0x11u;
r[14]=0x8fc28u;f_b0d28(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fc48;}
goto L_8fc70;
L_8fc3c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fc70;}
L_8fc48: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x45u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8fc58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fc3c;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_8fc74;}
L_8fc70: r[0]=0x0u;
L_8fc74: r[4]=R32(r[13]+0xcu);
r[3]=r[4]+0x2f40u;
r[1]=(uint32_t)(int8_t)R8(r[3]);
r[1]=r[1]+0x1u;
r[14]=0x8fc88u;f_b9924(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fca8;}
goto L_8fccc;
L_8fc9c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fccc;}
L_8fca8: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x36u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8fcb8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fc9c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fcd0;}
L_8fccc: r[5]=0x0u;
L_8fcd0: r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8fdc0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_8fdb8;}
r[0]=r[10];
r[14]=0x8fcecu;f_41a48(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fe64;}
r[14]=0x8fcf8u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x120u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_8fe54;}
r[0]=R32(r[0]+0x480u);
r[3]=R32(r[8]);
L_8fd0c: {uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x38u,r[0]);
if(Z){goto L_8fdd0;}
L_8fd18: r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fd38;}
goto L_8fd5c;
L_8fd2c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fd5c;}
L_8fd38: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x52u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8fd48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fd2c;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fd60;}
L_8fd5c: r[5]=0x0u;
L_8fd60: r[12]=(r[10]<<3);
r[9]=(r[10]<<6);
r[3]=r[12]+r[9];
r[2]=R32(r[13]);
r[0]=r[3]+0x2e00u;
r[1]=r[0]+0xcu;
r[14]=r[2]+r[1];
W32(r[5]+0x38u,r[14]);
L_8fd80: r[1]=R32(r[13]+0x4u);
r[14]=r[1]+0x1u;
W32(r[13]+0x4u,r[14]);
goto L_8fa8c;
L_8fd90: r[5]=0x0u;
goto L_8fc1c;
L_8fd98: r[1]=0x8u;
goto L_8fbbc;
L_8fda0: r[1]=0x10u;
goto L_8fbbc;
L_8fda8: r[1]=0x20u;
goto L_8fbbc;
L_8fdb0: r[1]=0x0u;
goto L_8fbbc;
L_8fdb8: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fe38;}
L_8fdc0: r[0]=0xf37d8u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x38u,r[0]);
if(!Z){goto L_8fd18;}
L_8fdd0: r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fdf0;}
goto L_8fe14;
L_8fde4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fe14;}
L_8fdf0: r[5]=R32(r[4]+0x88u);
r[0]=r[13]+0x52u;
r[1]=R32(r[5]+0x28u);
r[14]=0x8fe00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8fde4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_8fe18;}
L_8fe14: r[5]=0x0u;
L_8fe18: r[14]=0x8fe1cu;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x30u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xc4u);}
if((Z||N!=V)){r[0]=R32(r[0]);}
W32(r[5]+0x38u,r[0]);
goto L_8fd80;
L_8fe38: r[14]=0x8fe3cu;f_b0258(c);
r[1]=0x11eu;
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x47cu);}
if((!Z&&N==V)){r[3]=R32(r[8]);}
if((!Z&&N==V)){goto L_8fd0c;}
L_8fe54: r[0]=0xfc73cu;
r[3]=R32(r[8]);
r[0]=R32(r[0]);
goto L_8fd0c;
L_8fe64: r[14]=0x8fe68u;f_b0258(c);
r[12]=0x11du;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_8fe54;}
r[0]=R32(r[0]+0x478u);
r[3]=R32(r[8]);
goto L_8fd0c;
}
void f_8f9f0(CPU*c){o_8f9f0(c);}
void f_8feb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x254u;
r[3]=0xf749cu;
r[12]=0xf6996u;
r[9]=0x90d74u;
W32(r[13]+0xcu,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x108u;
W32(r[13]+0x124u,r[12]);
W32(r[13]+0x120u,r[14]);
W32(r[13]+0x12cu,r[9]);
W32(r[13]+0x128u,r[7]);
W32(r[13]+0x130u,r[13]);
r[14]=0x8fef4u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0xcu);
r[2]=~0x0u;
W32(r[13]+0x10cu,r[2]);
r[1]=r[0]+0x24u;
r[0]=r[3]+0x24u;
W32(r[13]+0x10u,r[1]);
r[14]=0x8ff14u;f_bc188(c);
r[0]=R32(r[13]+0x10u);
r[1]=0xf0758u;
r[14]=0x8ff20u;f_bd304(c);
r[14]=0x8ff24u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(Z){goto L_90634;}
r[0]=R32(r[13]+0x10u);
r[1]=0x2u;
r[14]=0x8ff3cu;f_bc298(c);
r[1]=0x1u;
r[0]=R32(r[13]+0x10u);
r[14]=0x8ff48u;f_bc308(c);
r[0]=R32(r[13]+0xcu);
r[14]=0x8ff50u;f_8f9f0(c);
r[14]=0x8ff54u;f_68304(c);
r[1]=0x3u;
r[0]=(uint32_t)(int16_t)r[0];
r[14]=0x8ff60u;f_85c0(c);
r[9]=R32(r[13]+0xcu);
W32(r[13]+0x2cu,r[0]);
r[0]=r[9]+0x2000u;
r[2]=R32(r[0]+0xd94u);
W32(r[13]+0x30u,r[2]);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[1]);
if(!Z){goto L_905fc;}
L_8ff84: r[0]=0x0u;
L_8ff88: r[9]=R32(r[13]+0x2cu);
r[3]=0x10624dd3u;
r[12]=~0x0u;
W32(r[13]+0x10cu,r[12]);
r[14]=(uint32_t)((int32_t)r[9]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[9]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=(uint32_t)((int32_t)r[2]>>6)-r[14];
r[14]=0x8ffa8u;f_baa1c(c);
r[0]=R32(r[13]+0xcu);
r[14]=0x8ffb0u;f_8f83c(c);
L_8ffb0: r[12]=R32(r[13]+0xcu);
r[1]=r[12]+0x2000u;
r[0]=R32(r[1]+0xd94u);
W32(r[13]+0x80u,r[0]);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[9]);
if(!Z){goto L_8ffec;}
goto L_90ae4;
L_8ffd4: r[1]=R32(r[13]+0xccu);
r[12]=R32(r[13]+0x80u);
r[9]=R32(r[1]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[9]);
if(Z){goto L_90ae4;}
L_8ffec: r[3]=R32(r[13]+0xccu);
r[0]=0xf0750u;
r[2]=R32(r[3]+0x88u);
W32(r[13]+0x84u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x90004u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ffd4;}
r[0]=R32(r[13]+0xccu);
r[14]=R32(r[0]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x84u);}
if(!Z){goto L_90ae4;}
L_90020: r[14]=R32(r[13]+0xcu);
r[2]=R32(r[0]);
r[12]=~0x0u;
r[3]=r[14]+0x2000u;
W32(r[13]+0x4u,r[3]);
r[1]=R32(r[3]+0xe00u);
r[9]=R32(r[2]+0x14u);
W32(r[13]+0x10cu,r[12]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
{uint32_t t=r[9];r[14]=0x9004cu;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[3]=R32(r[14]+0xd94u);
W32(r[13]+0x88u,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[2]);
if(!Z){goto L_90084;}
goto L_90adc;
L_9006c: r[14]=R32(r[13]+0xd0u);
r[2]=R32(r[13]+0x88u);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd0u,r[3]);
if(Z){goto L_90adc;}
L_90084: r[0]=R32(r[13]+0xd0u);
r[9]=R32(r[0]+0x88u);
r[0]=0xefca0u;
W32(r[13]+0x8cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x9009cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9006c;}
r[12]=R32(r[13]+0xd0u);
r[1]=R32(r[12]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x8cu);}
if(!Z){goto L_90adc;}
L_900b8: r[2]=R32(r[13]+0xcu);
r[1]=R32(r[0]);
r[3]=~0x0u;
r[12]=r[2]+0x2000u;
W32(r[13],r[12]);
r[14]=R32(r[12]+0xe00u);
r[9]=R32(r[1]+0x14u);
W32(r[13]+0x10cu,r[3]);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
{uint32_t t=r[9];r[14]=0x900e4u;calli(c,t);}
r[1]=R32(r[13]);
r[9]=R32(r[1]+0xd94u);
r[2]=R32(r[1]+0xe00u);
W32(r[13]+0x104u,r[9]);
r[0]=R32(r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(!Z){r[12]=0x1u;}
W32(r[13]+0x14u,r[12]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x90u,r[0]);
W32(r[13]+0xd4u,r[0]);
if(!Z){goto L_90130;}
goto L_901d0;
L_90118: r[1]=R32(r[13]+0xd4u);
r[14]=R32(r[13]+0x104u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[3]);
if(Z){goto L_901d0;}
L_90130: r[0]=R32(r[13]+0xd4u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0644u;
r[1]=R32(r[9]+0x28u);
r[14]=0x90144u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90118;}
r[2]=R32(r[13]+0x90u);
r[12]=R32(r[13]+0x104u);
W32(r[13]+0xd8u,r[2]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9017c;}
goto L_90b14;
L_90164: r[1]=R32(r[13]+0xd8u);
r[3]=R32(r[13]+0x104u);
r[14]=R32(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[14]);
if(Z){goto L_90b14;}
L_9017c: r[0]=R32(r[13]+0xd8u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0644u;
W32(r[13]+0x94u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x90194u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90164;}
r[0]=R32(r[13]+0x94u);
L_901a0: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[14]);
{uint32_t t=r[12];r[14]=0x901b8u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=r[0]+0x2000u;
r[2]=R32(r[9]+0xd94u);
W32(r[13]+0x104u,r[2]);
r[12]=R32(r[2]);
W32(r[13]+0x90u,r[12]);
L_901d0: r[1]=R32(r[13]+0x90u);
r[2]=R32(r[13]+0x104u);
W32(r[13]+0xdcu,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90200;}
goto L_902a0;
L_901e8: r[3]=R32(r[13]+0xdcu);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xdcu,r[14]);
if(Z){goto L_902a0;}
L_90200: r[0]=R32(r[13]+0xdcu);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0658u;
r[1]=R32(r[9]+0x28u);
r[14]=0x90214u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_901e8;}
r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xe0u,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9024c;}
goto L_90b0c;
L_90234: r[3]=R32(r[13]+0xe0u);
r[14]=R32(r[13]+0x104u);
r[12]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe0u,r[12]);
if(Z){goto L_90b0c;}
L_9024c: r[0]=R32(r[13]+0xe0u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0658u;
W32(r[13]+0x98u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x90264u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90234;}
r[0]=R32(r[13]+0x98u);
L_90270: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[14]);
{uint32_t t=r[12];r[14]=0x90288u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=r[0]+0x2000u;
r[2]=R32(r[9]+0xd94u);
W32(r[13]+0x104u,r[2]);
r[1]=R32(r[2]);
W32(r[13]+0x90u,r[1]);
L_902a0: r[1]=R32(r[13]+0x90u);
r[2]=R32(r[13]+0x104u);
W32(r[13]+0xe4u,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_902d0;}
goto L_90370;
L_902b8: r[3]=R32(r[13]+0xe4u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe4u,r[14]);
if(Z){goto L_90370;}
L_902d0: r[0]=R32(r[13]+0xe4u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf066cu;
r[1]=R32(r[9]+0x28u);
r[14]=0x902e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_902b8;}
r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xe8u,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9031c;}
goto L_90b04;
L_90304: r[3]=R32(r[13]+0xe8u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[14]);
if(Z){goto L_90b04;}
L_9031c: r[0]=R32(r[13]+0xe8u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf066cu;
W32(r[13]+0x9cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x90334u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90304;}
r[0]=R32(r[13]+0x9cu);
L_90340: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[14]);
{uint32_t t=r[12];r[14]=0x90358u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=r[0]+0x2000u;
r[2]=R32(r[9]+0xd94u);
W32(r[13]+0x104u,r[2]);
r[1]=R32(r[2]);
W32(r[13]+0x90u,r[1]);
L_90370: r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xecu,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_903a0;}
goto L_90440;
L_90388: r[3]=R32(r[13]+0xecu);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xecu,r[14]);
if(Z){goto L_90440;}
L_903a0: r[0]=R32(r[13]+0xecu);
r[9]=R32(r[0]+0x88u);
r[0]=0xf066cu;
r[1]=R32(r[9]+0x28u);
r[14]=0x903b4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90388;}
r[1]=R32(r[13]+0x90u);
r[2]=R32(r[13]+0x104u);
W32(r[13]+0xf0u,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_903ec;}
goto L_90afc;
L_903d4: r[3]=R32(r[13]+0xf0u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf0u,r[14]);
if(Z){goto L_90afc;}
L_903ec: r[0]=R32(r[13]+0xf0u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf066cu;
W32(r[13]+0xa0u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x90404u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_903d4;}
r[0]=R32(r[13]+0xa0u);
L_90410: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[14]);
{uint32_t t=r[12];r[14]=0x90428u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=r[0]+0x2000u;
r[2]=R32(r[9]+0xd94u);
W32(r[13]+0x104u,r[2]);
r[1]=R32(r[2]);
W32(r[13]+0x90u,r[1]);
L_90440: r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xf4u,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90470;}
goto L_90510;
L_90458: r[3]=R32(r[13]+0xf4u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf4u,r[14]);
if(Z){goto L_90510;}
L_90470: r[0]=R32(r[13]+0xf4u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0644u;
r[1]=R32(r[9]+0x28u);
r[14]=0x90484u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90458;}
r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xf8u,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_904bc;}
goto L_90af4;
L_904a4: r[3]=R32(r[13]+0xf8u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf8u,r[14]);
if(Z){goto L_90af4;}
L_904bc: r[0]=R32(r[13]+0xf8u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0644u;
W32(r[13]+0xa4u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x904d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_904a4;}
r[0]=R32(r[13]+0xa4u);
L_904e0: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[14]);
{uint32_t t=r[12];r[14]=0x904f8u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=r[0]+0x2000u;
r[2]=R32(r[9]+0xd94u);
W32(r[13]+0x104u,r[2]);
r[1]=R32(r[2]);
W32(r[13]+0x90u,r[1]);
L_90510: r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0xfcu,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90540;}
goto L_905c8;
L_90528: r[3]=R32(r[13]+0xfcu);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xfcu,r[14]);
if(Z){goto L_905c8;}
L_90540: r[0]=R32(r[13]+0xfcu);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0658u;
r[1]=R32(r[9]+0x28u);
r[14]=0x90554u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90528;}
r[2]=R32(r[13]+0x90u);
r[1]=R32(r[13]+0x104u);
W32(r[13]+0x100u,r[2]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9058c;}
goto L_90aec;
L_90574: r[3]=R32(r[13]+0x100u);
r[12]=R32(r[13]+0x104u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x100u,r[14]);
if(Z){goto L_90aec;}
L_9058c: r[0]=R32(r[13]+0x100u);
r[9]=R32(r[0]+0x88u);
r[0]=0xf0658u;
W32(r[13]+0xa8u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x905a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90574;}
r[0]=R32(r[13]+0xa8u);
L_905b0: r[9]=R32(r[0]);
r[1]=~0x0u;
r[2]=R32(r[9]+0x14u);
W32(r[13]+0x10cu,r[1]);
r[1]=0x1u;
{uint32_t t=r[2];r[14]=0x905c8u;calli(c,t);}
L_905c8: r[0]=r[13]+0x108u;
r[14]=0x905d0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_905e4: r[9]=R32(r[13]+0xacu);
r[0]=R32(r[13]+0x30u);
r[1]=R32(r[9]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xacu,r[1]);
if(Z){goto L_8ff84;}
L_905fc: r[14]=R32(r[13]+0xacu);
r[0]=0xef91cu;
r[12]=R32(r[14]+0x88u);
W32(r[13]+0x34u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x90614u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_905e4;}
r[2]=R32(r[13]+0xacu);
r[3]=R32(r[2]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x34u);}
if(!Z){goto L_8ff84;}
goto L_8ff88;
L_90634: r[0]=~0x0u;
W32(r[13]+0x10cu,r[0]);
r[1]=0x2u;
r[0]=R32(r[13]+0x10u);
r[14]=0x90648u;f_bc308(c);
r[0]=R32(r[13]+0x10u);
r[1]=0x1u;
r[14]=0x90654u;f_bc298(c);
r[14]=0x90658u;f_db64(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_905c8;}
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90b1c;}
if((Z||N!=V)){goto L_90d58;}
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
W32(r[13]+0x18u,r[14]);
if(Z){goto L_90d58;}
r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x8u);
r[0]=r[2]+0x2000u;
W32(r[13]+0x20u,r[14]);
r[2]=R32(r[0]+0xe00u);
W32(r[13]+0x1cu,r[14]);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90abc;}
L_9069c: r[1]=0x5u;
{uint32_t x=r[1],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=0x0u;
W32(r[13]+0x248u,r[0]);
if((Z||N!=V)){r[3]=r[13]+0x1c8u;}
if((Z||N!=V)){W32(r[13]+0x248u,r[3]);}
r[1]=R32(r[13]+0x248u);
W32(r[13]+0x24cu,r[0]);
r[9]=0x4du;
if((Z||N!=V)){W32(r[13]+0x24cu,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x248u;}
W32(r[13]+0x250u,r[0]);
r[14]=r[9]+0x14u;
if((Z||N!=V)){W32(r[13]+0x250u,r[3]);}
r[3]=r[1];
r[2]=r[14]+0x11u;
{uint32_t ea=r[3];W8(ea,r[9]);r[3]=r[3]+0x1u;}
r[12]=r[2]-0x7u;
W8(r[1]+0x1u,r[14]);
r[9]=r[1]+0x4u;
r[14]=0x9u;
W8(r[3]+0x1u,r[2]);
W8(r[3]+0x2u,r[12]);
{uint32_t x=r[14],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24cu,r[9]);
W8(r[1]+0x4u,r[0]);
r[0]=0x0u;
W32(r[13]+0x1bcu,r[0]);
if((Z||N!=V)){r[3]=r[13]+0x13cu;}
if((Z||N!=V)){W32(r[13]+0x1bcu,r[3]);}
r[14]=R32(r[13]+0x1bcu);
r[2]=0x4du;
W32(r[13]+0x1c0u,r[0]);
r[12]=r[2]+0x14u;
if((Z||N!=V)){W32(r[13]+0x1c0u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x1bcu;}
W32(r[13]+0x1c4u,r[0]);
r[1]=r[14];
if((Z||N!=V)){W32(r[13]+0x1c4u,r[3]);}
r[3]=r[12]+0x11u;
r[9]=r[3]-0x7u;
{uint32_t ea=r[1];W8(ea,r[2]);r[1]=r[1]+0x1u;}
r[2]=r[9]-0x17u;
W8(r[14]+0x1u,r[12]);
r[12]=r[2]+0x11u;
W8(r[1]+0x1u,r[3]);
r[3]=r[12]+0x13u;
W8(r[1]+0x2u,r[9]);
W8(r[1]+0x3u,r[2]);
r[9]=r[3]-0x4u;
r[2]=r[14]+0x8u;
W8(r[1]+0x4u,r[12]);
W8(r[1]+0x5u,r[3]);
W8(r[1]+0x6u,r[9]);
W32(r[13]+0x1c0u,r[2]);
W8(r[14]+0x8u,r[0]);
r[12]=R32(r[13]+0x18u);
r[3]=R8(r[12]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_907a8;}
r[12]=R32(r[13]+0x1cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[12]+0x30u;}
if((Z||N!=V)){r[12]=r[12]+0x1u;}
if((Z||N!=V)){r[0]=(uint32_t)(uint8_t)r[3];}
if((Z||N!=V)){W32(r[13]+0x1cu,r[12]);}
if((Z||N!=V)){goto L_907c8;}
L_907a8: r[3]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=r[3];}
if((Z||N!=V)){r[3]=r[12]+0x32u;}
if((!Z&&N==V)){r[0]=0x30u;}
if((Z||N!=V)){r[0]=(uint32_t)(uint8_t)r[3];}
if((Z||N!=V)){r[12]=r[12]+0x1u;}
if((Z||N!=V)){W32(r[13]+0x20u,r[12]);}
L_907c8: r[1]=R32(r[13]+0x24cu);
r[2]=R32(r[13]+0x250u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_907f8;}
r[3]=0x0u;
W8(r[1]+0x1u,r[3]);
r[12]=R32(r[13]+0x24cu);
W8(r[12],r[0]);
r[1]=R32(r[13]+0x24cu);
r[9]=r[1]+0x1u;
W32(r[13]+0x24cu,r[9]);
L_907f8: r[1]=R32(r[13]+0x1c0u);
r[2]=R32(r[13]+0x1c4u);
r[14]=r[1]+0x1u;
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_90828;}
r[12]=0x0u;
W8(r[1]+0x1u,r[12]);
r[1]=R32(r[13]+0x1c0u);
W8(r[1],r[0]);
r[9]=R32(r[13]+0x1c0u);
r[0]=r[9]+0x1u;
W32(r[13]+0x1c0u,r[0]);
L_90828: r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x18u);
r[14]=0xf9e48u;
r[3]=R32(r[0]);
r[9]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[2]=R32(r[14]+(r[3]<<2));
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[2]);
if(Z){goto L_90cdc;}
L_90854: r[9]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x248u);
r[0]=r[9]+0x2000u;
W32(r[13]+0x50u,r[1]);
r[2]=R32(r[0]+0xd94u);
W32(r[13]+0x48u,r[2]);
r[14]=R32(r[2]);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb8u,r[14]);
if(!Z){goto L_90898;}
goto L_90cd4;
L_90880: r[1]=R32(r[13]+0xb8u);
r[9]=R32(r[13]+0x48u);
r[0]=R32(r[1]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb8u,r[0]);
if(Z){goto L_90cd4;}
L_90898: r[3]=R32(r[13]+0xb8u);
r[0]=R32(r[13]+0x50u);
r[12]=R32(r[3]+0x88u);
W32(r[13]+0x4cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x908b0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90880;}
r[14]=R32(r[13]+0xb8u);
r[2]=R32(r[14]+0x8cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x4cu);}
if(!Z){goto L_90cd4;}
L_908cc: r[12]=0x1u;
W32(r[13]+0x10cu,r[12]);
r[0]=r[0]+0x34u;
r[1]=R32(r[13]+0x28u);
r[14]=0x908e0u;f_b0d28(c);
r[0]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x1bcu);
r[14]=r[0]+0x2000u;
W32(r[13]+0x5cu,r[9]);
r[3]=R32(r[14]+0xd94u);
W32(r[13]+0x54u,r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xbcu,r[2]);
if(!Z){goto L_90924;}
goto L_90958;
L_9090c: r[9]=R32(r[13]+0xbcu);
r[14]=R32(r[13]+0x54u);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xbcu,r[0]);
if(Z){goto L_90958;}
L_90924: r[1]=R32(r[13]+0xbcu);
r[0]=R32(r[13]+0x5cu);
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x58u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x9093cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9090c;}
r[3]=R32(r[13]+0xbcu);
r[2]=R32(r[3]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x58u);}
if(Z){goto L_9095c;}
L_90958: r[3]=0x0u;
L_9095c: r[9]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x248u);
W32(r[3]+0x38u,r[9]);
r[3]=r[14]+0x2000u;
W32(r[13]+0x68u,r[0]);
r[2]=R32(r[3]+0xd94u);
W32(r[13]+0x60u,r[2]);
r[1]=R32(r[2]);
r[12]=R32(r[13]+0x60u);
W32(r[13]+0xc0u,r[1]);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_909ac;}
goto L_90ccc;
L_90994: r[9]=R32(r[13]+0xc0u);
r[0]=R32(r[13]+0x60u);
r[14]=R32(r[9]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc0u,r[14]);
if(Z){goto L_90ccc;}
L_909ac: r[1]=R32(r[13]+0xc0u);
r[0]=R32(r[13]+0x68u);
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x64u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x909c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90994;}
r[2]=R32(r[13]+0xc0u);
r[3]=R32(r[2]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x64u);}
if(!Z){goto L_90ccc;}
L_909e0: r[3]=R32(r[0]);
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[1]);
r[1]=0x0u;
{uint32_t t=r[12];r[14]=0x909f8u;calli(c,t);}
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x1bcu);
r[9]=r[12]+0x2000u;
W32(r[13]+0x74u,r[1]);
r[0]=R32(r[9]+0xd94u);
W32(r[13]+0x6cu,r[0]);
r[2]=R32(r[0]);
r[14]=R32(r[13]+0x6cu);
W32(r[13]+0xc4u,r[2]);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90a40;}
goto L_90a74;
L_90a28: r[1]=R32(r[13]+0xc4u);
r[9]=R32(r[13]+0x6cu);
r[12]=R32(r[1]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc4u,r[12]);
if(Z){goto L_90a74;}
L_90a40: r[2]=R32(r[13]+0xc4u);
r[0]=R32(r[13]+0x74u);
r[3]=R32(r[2]+0x88u);
W32(r[13]+0x70u,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x90a58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90a28;}
r[0]=R32(r[13]+0xc4u);
r[14]=R32(r[0]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x70u);}
if(Z){goto L_90a78;}
L_90a74: r[0]=0x0u;
L_90a78: r[14]=R32(r[0]);
r[3]=0x1u;
r[1]=0x0u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x10cu,r[3]);
{uint32_t t=r[2];r[14]=0x90a90u;calli(c,t);}
r[1]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0xcu);
r[9]=r[12]+0x2000u;
r[0]=R32(r[1]+0xcu);
r[2]=R32(r[9]+0xe00u);
r[3]=r[0];
W32(r[13]+0x18u,r[0]);
L_90aac: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90c28;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9069c;}
L_90abc: r[12]=R32(r[13]+0x18u);
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9069c;}
r[9]=R32(r[12]+0xcu);
r[3]=r[9];
W32(r[13]+0x18u,r[9]);
goto L_90aac;
L_90adc: r[0]=0x0u;
goto L_900b8;
L_90ae4: r[0]=0x0u;
goto L_90020;
L_90aec: r[0]=0x0u;
goto L_905b0;
L_90af4: r[0]=0x0u;
goto L_904e0;
L_90afc: r[0]=0x0u;
goto L_90410;
L_90b04: r[0]=0x0u;
goto L_90340;
L_90b0c: r[0]=0x0u;
goto L_90270;
L_90b14: r[0]=0x0u;
goto L_901a0;
L_90b1c: r[0]=R32(r[13]+0xcu);
r[3]=r[0]+0x2000u;
r[3]=R32(r[3]+0xd94u);
W32(r[13]+0x38u,r[3]);
goto L_90b54;
L_90b30: r[9]=R32(r[13]+0xb0u);
r[0]=0xf071cu;
r[12]=R32(r[9]+0x88u);
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x90b48u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90d40;}
r[3]=R32(r[13]+0xb0u);
L_90b54: r[1]=R32(r[3]);
r[14]=R32(r[13]+0x38u);
W32(r[13]+0xb0u,r[1]);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90b30;}
L_90b68: r[0]=0x0u;
L_90b6c: r[2]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[9]=R32(r[2]+0x14u);
W32(r[13]+0x10cu,r[3]);
{uint32_t t=r[9];r[14]=0x90b84u;calli(c,t);}
r[12]=R32(r[13]+0xcu);
r[14]=r[12]+0x2000u;
r[1]=R32(r[14]+0xd94u);
W32(r[13]+0x40u,r[1]);
r[0]=R32(r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[0]);
if(!Z){goto L_90bc0;}
goto L_90bf4;
L_90ba8: r[2]=R32(r[13]+0xb4u);
r[9]=R32(r[13]+0x40u);
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb4u,r[3]);
if(Z){goto L_90bf4;}
L_90bc0: r[0]=R32(r[13]+0xb4u);
r[14]=R32(r[0]+0x88u);
r[0]=0xf0734u;
W32(r[13]+0x44u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x90bd8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90ba8;}
r[12]=R32(r[13]+0xb4u);
r[1]=R32(r[12]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x44u);}
if(Z){goto L_90bf8;}
L_90bf4: r[0]=0x0u;
L_90bf8: r[3]=R32(r[0]);
r[9]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x10cu,r[9]);
{uint32_t t=r[12];r[14]=0x90c10u;calli(c,t);}
r[1]=R32(r[13]+0xcu);
r[14]=0x0u;
W32(r[13]+0x20u,r[14]);
r[0]=r[1]+0x2000u;
W32(r[13]+0x1cu,r[14]);
r[2]=R32(r[0]+0xe00u);
L_90c28: {uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90d08;}
L_90c30: r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_8ffb0;}
r[12]=R32(r[13]+0xcu);
r[1]=r[12]+0x2000u;
r[14]=R32(r[1]+0xd94u);
W32(r[13]+0x78u,r[14]);
r[9]=R32(r[14]);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[9]);
if(!Z){goto L_90c78;}
goto L_90cac;
L_90c60: r[1]=R32(r[13]+0xc8u);
r[12]=R32(r[13]+0x78u);
r[9]=R32(r[1]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[9]);
if(Z){goto L_90cac;}
L_90c78: r[0]=R32(r[13]+0xc8u);
r[3]=R32(r[0]+0x88u);
r[0]=0xf0734u;
W32(r[13]+0x7cu,r[3]);
r[1]=R32(r[3]+0x28u);
r[14]=0x90c90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90c60;}
r[14]=R32(r[13]+0xc8u);
r[2]=R32(r[14]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x7cu);}
if(Z){goto L_90cb0;}
L_90cac: r[0]=0x0u;
L_90cb0: r[14]=R32(r[0]);
r[3]=~0x0u;
r[1]=0x1u;
r[2]=R32(r[14]+0x14u);
W32(r[13]+0x10cu,r[3]);
{uint32_t t=r[2];r[14]=0x90cc8u;calli(c,t);}
goto L_8ffb0;
L_90ccc: r[0]=0x0u;
goto L_909e0;
L_90cd4: r[0]=0x0u;
goto L_908cc;
L_90cdc: r[12]=0x1u;
W32(r[13]+0x10cu,r[12]);
r[14]=0x90ce8u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x28u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x24u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x24u,r[3]);}
goto L_90854;
L_90d08: r[14]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x1cu);
r[2]=r[14]+r[3];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90c30;}
r[0]=R32(r[13]+0xcu);
r[12]=~0x0u;
r[3]=r[0]+0x2000u;
r[0]=R32(r[3]+0xdfcu);
r[1]=R32(r[0]);
r[9]=R32(r[1]+0x28u);
W32(r[13]+0x10cu,r[12]);
{uint32_t t=r[9];r[14]=0x90d3cu;calli(c,t);}
goto L_90c30;
L_90d40: r[2]=R32(r[13]+0xb0u);
r[3]=R32(r[2]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x3cu);}
if(!Z){goto L_90b68;}
goto L_90b6c;
L_90d58: r[2]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x8u);
r[9]=r[2]+0x2000u;
W32(r[13]+0x20u,r[12]);
r[2]=R32(r[9]+0xe00u);
W32(r[13]+0x1cu,r[12]);
goto L_90c28;
}
void f_90d74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x110u);
W32(r[13]+0x10cu,r[4]);
r[14]=0x90d84u;h__Unwind_SjLj_Resume(c);return;
}
void f_90dc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[0];
r[14]=0x90dd4u;f_8f83c(c);
r[14]=0x90dd8u;f_68304(c);
r[1]=0x3u;
r[0]=(uint32_t)(int16_t)r[0];
r[14]=0x90de4u;f_85c0(c);
r[3]=r[10]+0x2000u;
r[6]=R32(r[3]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[0];
if(!Z){goto L_90e0c;}
goto L_90e34;
L_90e00: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_90e34;}
L_90e0c: r[5]=R32(r[4]+0x88u);
r[0]=0xef91cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x90e1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_90e00;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_90e38;}
L_90e34: r[0]=0x0u;
L_90e38: r[9]=0x10624dd3u;
r[1]=(uint32_t)((int32_t)r[8]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[8]*(int32_t)r[9]);r[2]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[1]=(uint32_t)((int32_t)r[9]>>6)-r[1];
r[14]=0x90e4cu;f_baa1c(c);
r[0]=r[10];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_8f9f0(c); return;
}
void f_90e64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_90e68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[9]=0xf74fcu;
r[14]=0xf9dfcu;
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x90e9cu;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_90ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0xf74fcu;
r[14]=0xf9dfcu;
r[4]=r[0];
r[2]=R32(r[9]);
r[12]=r[14]+0x48u;
W32(r[0],r[14]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[0]+0x4u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x90ee0u;f_bca34(c);
r[0]=r[4];
r[14]=0x90ee8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_90ef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_90efc;
L_90efc: r[0]=r[0]+0xe8u;
return;
}
void f_90efc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0xe8u;
return;
}
void f_90f04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_90f0c;
L_90f0c: r[3]=0x1u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[1]);
return;
}
void f_90f0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0x14u,r[3]);
W32(r[0]+0x10u,r[1]);
return;
}
void f_90f1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_90f24;
L_90f24: r[3]=0x1u;
r[0]=r[0]+0xbe00u;
W8(r[0]+0x79u,r[3]);
return;
}
void f_90f24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
r[0]=r[0]+0xbe00u;
W8(r[0]+0x79u,r[3]);
return;
}
void f_90f34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_90f3c;
L_90f3c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0xacu);
r[3]=R32(r[0]+0xa4u);
r[14]=r[12]+r[3];
r[3]=R32(r[0]+0xa0u);
r[12]=R32(r[0]+0xa8u);
r[9]=r[14]+(r[14]>>31);
r[14]=(uint32_t)((int32_t)r[9]>>1);
r[9]=r[12]+r[3];
r[0]=r[9]+(r[9]>>31);
r[3]=(uint32_t)((int32_t)r[0]>>1);
W32(r[1],r[3]);
W32(r[2],r[14]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_90f3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0xacu);
r[3]=R32(r[0]+0xa4u);
r[14]=r[12]+r[3];
r[3]=R32(r[0]+0xa0u);
r[12]=R32(r[0]+0xa8u);
r[9]=r[14]+(r[14]>>31);
r[14]=(uint32_t)((int32_t)r[9]>>1);
r[9]=r[12]+r[3];
r[0]=r[9]+(r[9]>>31);
r[3]=(uint32_t)((int32_t)r[0]>>1);
W32(r[1],r[3]);
W32(r[2],r[14]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_90f78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x12000u;
r[3]=R32(r[1]+0x954u);
r[0]=R32(r[1]+0x94cu);
r[0]=r[3]-r[0];
return;
}
void f_90f8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x12000u;
r[3]=R32(r[1]+0x958u);
r[0]=R32(r[1]+0x950u);
r[0]=r[3]-r[0];
return;
}
void f_90fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_90fa8;
L_90fa8: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=r[0]+0x2f00u;
r[4]=r[0];
r[0]=r[1]+0xcu;
r[1]=0x0u;
r[14]=0x90fc4u;f_59c28(c);
r[0]=r[4]+0xbe00u;
r[0]=r[0]+0x7cu;
r[1]=0x3u;
r[14]=0x90fd4u;f_8f640(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_90fa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=r[0]+0x2f00u;
r[4]=r[0];
r[0]=r[1]+0xcu;
r[1]=0x0u;
r[14]=0x90fc4u;f_59c28(c);
r[0]=r[4]+0xbe00u;
r[0]=r[0]+0x7cu;
r[1]=0x3u;
r[14]=0x90fd4u;f_8f640(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_90fd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x90fe8u;f_bec84(c);
r[1]=R32(r[0]);
r[14]=0x90ff4u;
calli(c,R32(r[1]+0xcu));
r[14]=0x90ff8u;f_276bc(c);
r[14]=0x90ffcu;f_276f0(c);
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x9100cu;
calli(c,R32(r[3]+0x1cu));
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91040;}
{uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91038;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91030;}
r[0]=0x0u;
r[14]=0x9102cu;f_64164(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_91030: r[14]=0x91034u;f_64934(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_91038: r[14]=0x9103cu;f_63e2c(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_91040: r[0]=0x1u;
r[14]=0x91048u;f_64164(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9104c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0]+0x2f00u;
r[4]=r[4]+0xcu;
r[5]=r[0];
r[0]=r[4];
r[14]=0x91068u;f_59bdc(c);
r[1]=0x0u;
r[0]=r[4];
r[14]=0x91074u;f_59c28(c);
r[14]=0x91078u;f_9b114(c);
r[12]=r[5]+0xbe00u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x2u;}
r[0]=r[12]+0x7cu;
r[14]=0x91090u;f_8f640(c);
r[9]=r[5]+0x12800u;
r[0]=r[9]+0x100u;
r[1]=0x1u;
W8(r[0]+0x2cu,r[1]);
r[14]=0x910a4u;f_eaf8c(c);
r[3]=r[5]+0x12000u;
r[2]=0x0u;
W32(r[3]+0x934u,r[2]);
W32(r[3]+0x930u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_910b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[14]=0x910c8u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]);
r[0]=r[5];
r[6]=R32(r[3]+0x18u);
r[14]=0x910e0u;f_beb9c(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_910f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_91100;
L_91100: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[0]=r[13];
r[14]=0x91118u;f_57f04(c);
r[9]=r[13];
r[12]=r[5]+0xe8u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[4]=r[13];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x1u;
W8(r[5]+0xe4u,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_91100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x20u;
r[5]=r[0];
r[0]=r[13];
r[14]=0x91118u;f_57f04(c);
r[9]=r[13];
r[12]=r[5]+0xe8u;
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[12];
r[4]=r[13];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x1u;
W8(r[5]+0xe4u,r[3]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_91148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x91158u;f_5845c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9115c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x9116cu;f_58498(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_91170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x91180u;f_581c8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_91184(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x91194u;f_581e8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_91198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_911a0;
L_911a0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[0]+0x12000u;
r[1]=R32(r[2]+0x924u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[2]+0x928u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[0]+0x34u;
r[14]=0x911ccu;f_58380(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_911a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=r[0]+0x12000u;
r[1]=R32(r[2]+0x924u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[2]+0x928u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=r[0]+0x34u;
r[14]=0x911ccu;f_58380(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_911d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_911d8;
L_911d8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x911e8u;f_58380(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_911d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x34u;
r[14]=0x911e8u;f_58380(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_911ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_911f4;
L_911f4: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[5]=r[0]+0x12000u;
r[4]=R32(r[5]+0x4e0u);
r[3]=R32(r[5]+0x4e4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91240;}
r[0]=0x0u;
W32(r[13],r[1]);
W32(r[13]+0x4u,r[0]);
L_91220: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[13];
r[2]=R32(r[0]);
r[14]=0x91234u;
calli(c,R32(r[2]+0x34u));
r[1]=R32(r[5]+0x4e4u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91220;}
L_91240: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_911f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[5]=r[0]+0x12000u;
r[4]=R32(r[5]+0x4e0u);
r[3]=R32(r[5]+0x4e4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91240;}
r[0]=0x0u;
W32(r[13],r[1]);
W32(r[13]+0x4u,r[0]);
L_91220: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[13];
r[2]=R32(r[0]);
r[14]=0x91234u;
calli(c,R32(r[2]+0x34u));
r[1]=R32(r[5]+0x4e4u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91220;}
L_91240: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_91248(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0]+0x12000u;
r[4]=R32(r[5]+0x4e0u);
r[3]=R32(r[5]+0x4e4u);
W32(r[5]+0x95cu,r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_91268: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=R32(r[5]+0x95cu);
r[2]=R32(r[0]);
r[14]=0x9127cu;
calli(c,R32(r[2]+0x38u));
r[0]=R32(r[5]+0x4e4u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91268;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_9128c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=r[0]+0xbe00u;
r[6]=r[1];
r[3]=R8(r[0]+0x85u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91384;}
L_912b0: r[8]=0x1u;
L_912b4: r[5]=r[4]+0xed00u;
r[2]=R8(r[5]+0xc9u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[4]+0x5000u;
if(!Z){r[5]=r[8];}
r[1]=R32(r[2]+0xd20u);
r[9]=R32(r[2]+0xd28u);
if(Z){r[5]=0x0u;}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_913b4;}
r[12]=R32(r[2]+0xd24u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_913b4;}
r[0]=r[4]+0x5d00u;
L_912ec: r[14]=r[5]^0x1u;
r[3]=(uint32_t)(uint8_t)r[14];
L_912f4: r[1]=R32(r[2]+0xd20u);
W8(r[0]+0x39u,r[3]);
r[3]=R32(r[2]+0xd28u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[2]+0xd24u);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_913a0;}
L_91310: r[0]=r[5]^0x1u;
r[3]=(uint32_t)(uint8_t)r[0];
L_91318: r[9]=r[4]+0xed00u;
r[0]=r[9]+0xc0u;
W8(r[4]+0x111u,r[3]);
r[14]=0x91328u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9137c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x1u;}
if(Z){goto L_9137c;}
L_9133c: r[2]=r[4]+0x2f00u;
r[5]=r[12]^0x1u;
W8(r[2]+0x15u,r[5]);
r[5]=r[4]+0x12000u;
r[4]=R32(r[5]+0x4e4u);
L_91350: r[12]=R32(r[5]+0x4e0u);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91370;}
{uint32_t ea=r[4]-0x4u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
r[1]=r[6];
r[14]=0x91368u;f_71b84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91350;}
L_91370: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9137c: r[12]=r[5];
goto L_9133c;
L_91384: r[1]=r[4]+0xbe00u;
r[0]=r[1]+0x7cu;
r[14]=0x91390u;f_8f62c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[0];}
if(Z){goto L_912b4;}
goto L_912b0;
L_913a0: r[3]=R8(r[0]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]+0x1u;}
if(Z){goto L_91318;}
goto L_91310;
L_913b4: r[0]=r[4]+0x5d00u;
r[14]=R8(r[0]+0x1cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){goto L_912f4;}
goto L_912ec;
}
void f_913cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2cu;
goto L_913d4;
L_913d4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[4]=r[0]+0xb800u;
r[4]=r[4]+0xf4u;
W32(r[13],r[0]);
r[8]=r[1];
r[10]=r[2];
r[5]=0x0u;
r[0]=r[13]+0x4u;
r[1]=r[4];
r[2]=r[13]+0x14u;
r[11]=r[3];
W32(r[13]+0x14u,r[5]);
W32(r[13]+0x18u,r[5]);
r[14]=0x91418u;f_bc25c(c);
r[0]=r[13]+0x4u;
r[1]=r[4];
r[2]=r[8];
{uint32_t t=r[13]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
r[14]=0x9142cu;f_bc25c(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[3]-r[6];
r[3]=R32(r[13]);
r[0]=r[2]-r[5];
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x10u,r[1]);
r[0]=r[3]+0x34u;
r[1]=r[13]+0xcu;
r[2]=r[10];
r[3]=r[11];
r[14]=0x91458u;f_c3c90(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_913d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[4]=r[0]+0xb800u;
r[4]=r[4]+0xf4u;
W32(r[13],r[0]);
r[8]=r[1];
r[10]=r[2];
r[5]=0x0u;
r[0]=r[13]+0x4u;
r[1]=r[4];
r[2]=r[13]+0x14u;
r[11]=r[3];
W32(r[13]+0x14u,r[5]);
W32(r[13]+0x18u,r[5]);
r[14]=0x91418u;f_bc25c(c);
r[0]=r[13]+0x4u;
r[1]=r[4];
r[2]=r[8];
{uint32_t t=r[13]+4;r[5]=R32(t+0);r[6]=R32(t+4);}
r[14]=0x9142cu;f_bc25c(c);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=r[3]-r[6];
r[3]=R32(r[13]);
r[0]=r[2]-r[5];
W32(r[13]+0xcu,r[0]);
W32(r[13]+0x10u,r[1]);
r[0]=r[3]+0x34u;
r[1]=r[13]+0xcu;
r[2]=r[10];
r[3]=r[11];
r[14]=0x91458u;f_c3c90(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_91464(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x18u;
r[1]=r[1]-0x1u;
r[4]=r[0];
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_915f0; case 1: goto L_914ec; case 2: goto L_914a4; case 3: goto L_914a4; case 4: goto L_914d4; case 5: goto L_91520; case 6: goto L_91544; case 7: goto L_914d4; default: trap(c,0x9147c);}}
goto L_914a4;
L_914a4: r[14]=0x914a8u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_914e4;}
r[12]=0xf74b4u;
r[9]=R32(r[12]);
r[2]=R8(r[9]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_914e4;}
r[0]=r[4]+0x12000u;
r[1]=R32(r[0]+0x938u);
{uint32_t x=r[1],y=0x384000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_914e4;}
L_914d4: r[2]=0x1u;
r[3]=r[2]+0x4u;
W8(r[4]+0x14u,r[2]);
W32(r[4]+0x10u,r[3]);
L_914e4: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_914ec: r[14]=0x914f0u;f_68c88(c);
r[9]=~0x0u;
r[1]=r[13]+0xcu;
r[2]=0x8u;
W32(r[13]+0xcu,r[9]);
W16(r[13]+0x10u,r[0]);
r[0]=0x14u;
r[14]=0x9150cu;f_684f0(c);
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x9151cu;
calli(c,R32(r[2]+0x9cu));
goto L_914e4;
L_91520: r[3]=0xf74b4u;
r[0]=R32(r[3]);
r[1]=R8(r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
if(!Z){W8(r[4]+0x14u,r[3]);}
if(!Z){r[3]=r[3]+0x5u;}
if(!Z){W32(r[4]+0x10u,r[3]);}
goto L_914e4;
L_91544: r[3]=R32(r[0]);
r[14]=0x91550u;
calli(c,R32(r[3]+0x88u));
r[5]=r[0];
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_914e4;}
r[9]=R32(r[0]);
r[14]=0x9156cu;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_914e4;}
r[5]=R32(r[4]);
r[0]=r[4];
r[14]=0x91588u;
calli(c,R32(r[5]+0x88u));
r[5]=R32(r[0]+0x8u);
r[14]=0x91590u;f_68c88(c);
r[1]=r[5];
r[6]=(uint32_t)(uint16_t)r[0];
r[0]=r[13]+0x14u;
r[14]=0x915a0u;f_3a54c(c);
r[0]=R16(r[13]+0x14u);
r[14]=R16(r[13]+0x16u);
r[3]=~0x0u;
W16(r[13]+0x6u,r[0]);
r[1]=r[13];
r[2]=0xcu;
r[0]=0x6u;
W32(r[13],r[3]);
W16(r[13]+0x8u,r[14]);
W16(r[13]+0x4u,r[6]);
r[14]=0x915ccu;f_684f0(c);
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0x915dcu;
calli(c,R32(r[1]+0x90u));
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0x915ecu;
calli(c,R32(r[12]+0x74u));
goto L_914e4;
L_915f0: r[12]=0x1u;
W8(r[0]+0x14u,r[12]);
W32(r[0]+0x10u,r[12]);
goto L_914e4;
}
void f_91604(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_9160c;
L_9160c: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=R32(r[1]);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9163c;}
r[1]=R32(r[0]);
r[14]=0x91630u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916fc;}
L_9163c: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91660;}
r[9]=R32(r[0]);
r[14]=0x91654u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916ec;}
L_91660: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91684;}
r[3]=R32(r[0]);
r[14]=0x91678u;
calli(c,R32(r[3]+0x4u));
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916fc;}
L_91684: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916a8;}
r[2]=R32(r[0]);
r[14]=0x9169cu;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916b0;}
L_916a8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_916b0: r[0]=R32(r[4]+0x18u);
r[14]=0x916b8u;f_4088c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916a8;}
r[0]=R32(r[4]+0x18u);
r[14]=0x916c8u;f_4088c(c);
r[14]=r[0]+0x100u;
r[4]=R16(r[14]+0x78u);
r[14]=0x916d4u;f_68304(c);
r[9]=(uint32_t)(int16_t)r[4];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_916ec: r[0]=R32(r[4]+0x8u);
r[14]=0x916f4u;f_3a4f8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_91660;}
L_916fc: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9160c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=R32(r[1]);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9163c;}
r[1]=R32(r[0]);
r[14]=0x91630u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916fc;}
L_9163c: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91660;}
r[9]=R32(r[0]);
r[14]=0x91654u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916ec;}
L_91660: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91684;}
r[3]=R32(r[0]);
r[14]=0x91678u;
calli(c,R32(r[3]+0x4u));
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916fc;}
L_91684: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916a8;}
r[2]=R32(r[0]);
r[14]=0x9169cu;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916b0;}
L_916a8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_916b0: r[0]=R32(r[4]+0x18u);
r[14]=0x916b8u;f_4088c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_916a8;}
r[0]=R32(r[4]+0x18u);
r[14]=0x916c8u;f_4088c(c);
r[14]=r[0]+0x100u;
r[4]=R16(r[14]+0x78u);
r[14]=0x916d4u;f_68304(c);
r[9]=(uint32_t)(int16_t)r[4];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_916ec: r[0]=R32(r[4]+0x8u);
r[14]=0x916f4u;f_3a4f8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_91660;}
L_916fc: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_91704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x2e40u;
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[3]=0xffffd1e4u;
r[9]=0xf699cu;
r[1]=r[13]+0x2e40u;
r[12]=R32(r[14]);
r[2]=r[13]+0x7cu;
r[14]=0x91ab0u;
W32(r[13]+0x8u,r[0]);
r[0]=r[1]+0x3cu;
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x5cu,r[9]);
r[12]=r[2]-0x1cu;
r[9]=r[13]+0x7cu;
W32(r[0]+r[3],r[7]);
r[0]=r[9]-0x3cu;
W32(r[12]+0x4u,r[14]);
W32(r[12]+0x8u,r[13]);
r[14]=0x91764u;h__Unwind_SjLj_Register(c);
r[1]=r[13]+0x7cu;
r[2]=r[1]-0x8u;
r[0]=~0x0u;
W32(r[13]+0x44u,r[0]);
r[0]=r[2];
W32(r[13]+0x4u,r[2]);
r[14]=0x91780u;f_bc8ac(c);
r[3]=0x1u;
W32(r[13]+0x44u,r[3]);
r[14]=0x9178cu;f_55b98(c);
r[1]=r[0];
r[0]=R32(r[13]+0x4u);
r[14]=0x91798u;f_bd304(c);
r[1]=r[13]+0x2000u;
r[3]=R32(r[1]+0xde4u);
W32(r[13]+0x38u,r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x3cu,r[0]);
W32(r[13]+0x2cu,r[0]);
if(!Z){goto L_917d8;}
goto L_919a0;
L_917c0: r[1]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x38u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[3]);
if(Z){goto L_919a0;}
L_917d8: r[9]=R32(r[13]+0x2cu);
r[0]=0xef004u;
r[2]=R32(r[9]+0x88u);
W32(r[13]+0x1cu,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x917f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_917c0;}
r[14]=R32(r[13]+0x2cu);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x1cu);}
if(!Z){goto L_919a0;}
L_9180c: r[9]=r[0]+0x4u;
r[1]=r[13]+0x2e40u;
r[14]=r[1]+0xcu;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=R32(r[13]+0x8u);
r[0]=r[3]+0x12800u;
r[9]=r[3]+0x12000u;
r[12]=r[0]+0x14cu;
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[2]=R32(r[9]+0x4e0u);
r[12]=R32(r[9]+0x4e4u);
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_919bc;}
L_9184c: r[9]=R32(r[13]+0x14u);
r[3]=R32(r[9]);
W32(r[13]+0xcu,r[3]);
r[0]=R32(r[3]);
r[12]=R32(r[13]+0xcu);
r[14]=R32(r[0]+0x30u);
r[2]=R32(r[12]+0xcu);
W32(r[13]+0x10u,r[14]);
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[2]){case 0: goto L_91994; case 1: goto L_91988; case 2: goto L_9197c; case 3: goto L_91890; case 4: goto L_91890; case 5: goto L_91890; default: trap(c,0x91870);}}
goto L_91970;
L_91890: r[1]=0xef004u;
W32(r[13]+0x24u,r[1]);
L_91898: r[9]=R32(r[13]+0x3cu);
r[3]=R32(r[13]+0x38u);
W32(r[13]+0x30u,r[9]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_918c8;}
goto L_91968;
L_918b0: r[9]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x38u);
r[3]=R32(r[9]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if(Z){goto L_91968;}
L_918c8: r[1]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x24u);
r[2]=R32(r[1]+0x88u);
W32(r[13]+0x20u,r[2]);
r[1]=R32(r[2]+0x28u);
r[14]=0x918e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_918b0;}
r[14]=R32(r[13]+0x30u);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x20u);}
if(!Z){goto L_91968;}
L_918fc: r[0]=r[0]+0x4u;
r[3]=r[13]+0x2e40u;
r[14]=r[3]+0x2cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=0x1u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=r[13]+0x2e40u;
W32(r[13]+0x44u,r[12]);
r[0]=R32(r[13]+0xcu);
r[1]=r[1]+0x2cu;
r[2]=R32(r[13]+0x10u);
{uint32_t t=r[2];r[14]=0x9192cu;calli(c,t);}
r[0]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x8u);
r[14]=r[0]+0x4u;
r[1]=r[12]+0x12000u;
W32(r[13]+0x14u,r[14]);
r[2]=R32(r[1]+0x4e4u);
r[9]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_919a8;}
r[2]=r[13]+0x2000u;
r[9]=R32(r[2]+0xde4u);
W32(r[13]+0x38u,r[9]);
r[3]=R32(r[9]);
W32(r[13]+0x3cu,r[3]);
goto L_9184c;
L_91968: r[0]=0x0u;
goto L_918fc;
L_91970: r[2]=0x0u;
W32(r[13]+0x24u,r[2]);
goto L_91898;
L_9197c: r[0]=0xf07e8u;
W32(r[13]+0x24u,r[0]);
goto L_91898;
L_91988: r[14]=0xf07dcu;
W32(r[13]+0x24u,r[14]);
goto L_91898;
L_91994: r[12]=0xefd50u;
W32(r[13]+0x24u,r[12]);
goto L_91898;
L_919a0: r[0]=0x0u;
goto L_9180c;
L_919a8: r[14]=r[13]+0x2000u;
r[12]=R32(r[14]+0xde4u);
W32(r[13]+0x38u,r[12]);
r[1]=R32(r[12]);
W32(r[13]+0x18u,r[1]);
L_919bc: r[0]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x38u);
W32(r[13]+0x34u,r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_919ec;}
goto L_91aa8;
L_919d4: r[3]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x38u);
r[14]=R32(r[3]);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[14]);
if(Z){goto L_91aa8;}
L_919ec: r[2]=R32(r[13]+0x34u);
r[0]=0xefd50u;
r[9]=R32(r[2]+0x88u);
W32(r[13]+0x28u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x91a04u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_919d4;}
r[1]=R32(r[13]+0x34u);
r[12]=R32(r[1]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x28u);}
if(!Z){goto L_91aa8;}
L_91a20: r[0]=r[0]+0x4u;
r[2]=r[13]+0x2e40u;
r[14]=r[2]+0x1cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[13]+0xe70u;
r[9]=0x1u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=r[12]+0xcu;
r[2]=r[13]+0x2000u;
W32(r[3]-0xe38u,r[9]);
r[14]=R32(r[13]+0x8u);
r[12]=R32(r[2]+0xe64u);
r[9]=R32(r[2]+0xe5cu);
r[0]=r[14]+0x5d00u;
r[1]=r[14]+0x5d00u;
r[0]=r[0]+0x18u;
r[1]=r[1]+0xcu;
r[2]=r[12]-r[9];
r[14]=0x91a6cu;f_bbf50(c);
r[14]=r[13]+0xe70u;
r[9]=r[14]+0xcu;
r[3]=r[13]+0x7cu;
r[12]=~0x0u;
r[0]=r[3]-0x8u;
W32(r[9]-0xe38u,r[12]);
r[14]=0x91a88u;f_bca34(c);
r[1]=r[13]+0x7cu;
r[0]=r[1]-0x3cu;
r[14]=0x91a94u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_91aa8: r[0]=0x0u;
goto L_91a20;
}
void f_91ab0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=R32(r[13]+0x48u);
r[5]=r[13]+0x7cu;
r[0]=r[5]-0x8u;
r[6]=0x0u;
W32(r[13],r[8]);
W32(r[13]+0x44u,r[6]);
r[4]=~0x0u;
r[14]=0x91ad0u;f_bca34(c);
r[0]=R32(r[13]);
W32(r[13]+0x44u,r[4]);
r[14]=0x91adcu;h__Unwind_SjLj_Resume(c);return;
}
void f_91b00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_91b08;
L_91b08: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x28u;
r[4]=r[1];
r[6]=r[0];
r[0]=r[13];
r[14]=0x91b28u;f_57f04(c);
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
r[1]=R32(r[0]);
r[14]=0x91b40u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c54;}
L_91b4c: r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b70;}
r[9]=R32(r[0]);
r[14]=0x91b64u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c08;}
L_91b70: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b94;}
r[2]=R32(r[0]);
r[14]=0x91b88u;
calli(c,R32(r[2]+0x4u));
r[12]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91cd8;}
L_91b94: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bb8;}
r[9]=R32(r[0]);
r[14]=0x91bacu;
calli(c,R32(r[9]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91cfc;}
L_91bb8: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bdc;}
r[9]=R32(r[0]);
r[14]=0x91bd0u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91d44;}
L_91bdc: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c08;}
r[3]=R32(r[0]);
r[14]=0x91bf4u;
calli(c,R32(r[3]+0x4u));
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x14u,r[0]);}
if(Z){r[1]=R32(r[4]+0x10u);}
if(Z){W32(r[13]+0x10u,r[1]);}
L_91c08: r[1]=R32(r[6]+0xe8u);
r[0]=R32(r[13]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xecu);}
if(Z){r[3]=R32(r[13]+0x4u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_91d6c;}
L_91c24: r[14]=r[13];
r[9]=r[6]+0xe8u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x1u;
W8(r[6]+0xe4u,r[3]);
L_91c48: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_91c54: r[5]=R32(r[4]);
r[0]=R32(r[5]+0x2cu);
r[14]=0x91c60u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=R32(r[0]+0x3cu);}
r[0]=r[5];
r[2]=R32(r[5]);
r[14]=0x91c78u;
calli(c,R32(r[2]+0x3cu));
r[8]=r[0];
r[0]=r[5];
r[14]=0x91c84u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
r[12]=r[8]+0x100u;
r[8]=R16(r[12]+0x78u);
r[14]=0x91ca0u;f_68304(c);
r[9]=(uint32_t)(int16_t)r[8];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91b4c;}
r[3]=R32(r[5]);
W32(r[13]+0x20u,r[5]);
r[0]=r[5];
r[14]=0x91cc4u;
calli(c,R32(r[3]+0x20u));
W32(r[13]+0x24u,r[0]);
r[2]=r[13]+0x20u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_91b4c;
L_91cd8: r[0]=R32(r[4]+0x8u);
r[14]=0x91ce0u;f_3a4f8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_91b94;}
r[0]=R32(r[4]+0x8u);
r[3]=R32(r[4]+0xcu);
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xcu,r[3]);
goto L_91c08;
L_91cfc: r[0]=R32(r[4]+0x18u);
r[14]=0x91d04u;f_4088c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bb8;}
r[0]=R32(r[4]+0x18u);
r[14]=0x91d14u;f_4088c(c);
r[14]=r[0]+0x100u;
r[5]=R16(r[14]+0x78u);
r[14]=0x91d20u;f_68304(c);
r[2]=(uint32_t)(int16_t)r[5];
r[12]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91bb8;}
r[0]=R32(r[4]+0x18u);
r[3]=R32(r[4]+0x1cu);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[3]);
goto L_91c08;
L_91d44: r[12]=R32(r[4]);
W32(r[13]+0x4u,r[0]);
r[1]=R32(r[6]+0xe8u);
W32(r[13],r[12]);
r[0]=R32(r[13]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xecu);}
if(Z){r[3]=R32(r[13]+0x4u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
L_91d6c: r[12]=R32(r[6]+0xf0u);
r[9]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xf4u);}
if(Z){r[3]=R32(r[13]+0xcu);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
r[2]=R32(r[6]+0xf8u);
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xfcu);}
if(Z){r[3]=R32(r[13]+0x14u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
r[1]=R32(r[6]+0x100u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91c24;}
r[12]=R32(r[6]+0x104u);
r[9]=R32(r[13]+0x1cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91c24;}
goto L_91c48;
}
void f_91b08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x28u;
r[4]=r[1];
r[6]=r[0];
r[0]=r[13];
r[14]=0x91b28u;f_57f04(c);
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
r[1]=R32(r[0]);
r[14]=0x91b40u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c54;}
L_91b4c: r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b70;}
r[9]=R32(r[0]);
r[14]=0x91b64u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c08;}
L_91b70: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b94;}
r[2]=R32(r[0]);
r[14]=0x91b88u;
calli(c,R32(r[2]+0x4u));
r[12]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91cd8;}
L_91b94: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bb8;}
r[9]=R32(r[0]);
r[14]=0x91bacu;
calli(c,R32(r[9]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91cfc;}
L_91bb8: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bdc;}
r[9]=R32(r[0]);
r[14]=0x91bd0u;
calli(c,R32(r[9]+0x20u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91d44;}
L_91bdc: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91c08;}
r[3]=R32(r[0]);
r[14]=0x91bf4u;
calli(c,R32(r[3]+0x4u));
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x14u,r[0]);}
if(Z){r[1]=R32(r[4]+0x10u);}
if(Z){W32(r[13]+0x10u,r[1]);}
L_91c08: r[1]=R32(r[6]+0xe8u);
r[0]=R32(r[13]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xecu);}
if(Z){r[3]=R32(r[13]+0x4u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_91d6c;}
L_91c24: r[14]=r[13];
r[9]=r[6]+0xe8u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[9];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x1u;
W8(r[6]+0xe4u,r[3]);
L_91c48: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_91c54: r[5]=R32(r[4]);
r[0]=R32(r[5]+0x2cu);
r[14]=0x91c60u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=R32(r[0]+0x3cu);}
r[0]=r[5];
r[2]=R32(r[5]);
r[14]=0x91c78u;
calli(c,R32(r[2]+0x3cu));
r[8]=r[0];
r[0]=r[5];
r[14]=0x91c84u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91b4c;}
r[12]=r[8]+0x100u;
r[8]=R16(r[12]+0x78u);
r[14]=0x91ca0u;f_68304(c);
r[9]=(uint32_t)(int16_t)r[8];
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91b4c;}
r[3]=R32(r[5]);
W32(r[13]+0x20u,r[5]);
r[0]=r[5];
r[14]=0x91cc4u;
calli(c,R32(r[3]+0x20u));
W32(r[13]+0x24u,r[0]);
r[2]=r[13]+0x20u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_91b4c;
L_91cd8: r[0]=R32(r[4]+0x8u);
r[14]=0x91ce0u;f_3a4f8(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_91b94;}
r[0]=R32(r[4]+0x8u);
r[3]=R32(r[4]+0xcu);
W32(r[13]+0x8u,r[0]);
W32(r[13]+0xcu,r[3]);
goto L_91c08;
L_91cfc: r[0]=R32(r[4]+0x18u);
r[14]=0x91d04u;f_4088c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91bb8;}
r[0]=R32(r[4]+0x18u);
r[14]=0x91d14u;f_4088c(c);
r[14]=r[0]+0x100u;
r[5]=R16(r[14]+0x78u);
r[14]=0x91d20u;f_68304(c);
r[2]=(uint32_t)(int16_t)r[5];
r[12]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91bb8;}
r[0]=R32(r[4]+0x18u);
r[3]=R32(r[4]+0x1cu);
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[3]);
goto L_91c08;
L_91d44: r[12]=R32(r[4]);
W32(r[13]+0x4u,r[0]);
r[1]=R32(r[6]+0xe8u);
W32(r[13],r[12]);
r[0]=R32(r[13]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xecu);}
if(Z){r[3]=R32(r[13]+0x4u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
L_91d6c: r[12]=R32(r[6]+0xf0u);
r[9]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xf4u);}
if(Z){r[3]=R32(r[13]+0xcu);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
r[2]=R32(r[6]+0xf8u);
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[6]+0xfcu);}
if(Z){r[3]=R32(r[13]+0x14u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91c24;}
r[1]=R32(r[6]+0x100u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91c24;}
r[12]=R32(r[6]+0x104u);
r[9]=R32(r[13]+0x1cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91c24;}
goto L_91c48;
}
void f_91dc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=r[0]+0xe8u;
r[14]=0x91de0u;f_57d6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91ebc;}
r[0]=R32(r[4]+0xe8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91e10;}
r[1]=R32(r[0]);
r[14]=0x91e00u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0xecu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){goto L_91f94;}
L_91e10: r[0]=R32(r[4]+0xf0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91e3c;}
r[2]=R32(r[0]);
r[14]=0x91e28u;
calli(c,R32(r[2]+0x4u));
r[5]=r[0];
r[0]=R32(r[4]+0xf4u);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[6]=R32(r[4]+0xf0u);}
if(Z){goto L_91ec4;}
L_91e3c: r[0]=R32(r[4]+0xf8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91e68;}
r[5]=R32(r[0]);
r[14]=0x91e54u;
calli(c,R32(r[5]+0x4u));
r[6]=R32(r[4]+0xfcu);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(Z){r[6]=R32(r[4]+0xf8u);}
if(Z){goto L_91ec4;}
L_91e68: r[0]=R32(r[4]+0x100u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91ebc;}
r[12]=R32(r[0]);
r[14]=0x91e80u;
calli(c,R32(r[12]+0x4u));
r[9]=R32(r[4]+0x104u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_91ebc;}
r[0]=R32(r[4]+0x100u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91fa0;}
L_91e9c: r[6]=r[0]+0xcu;
r[0]=R32(r[4]+0xdcu);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0xe0u);}
if(Z){{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_91ed8;}
L_91eb4: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_91ebc: r[5]=~0x0u;
r[6]=0x0u;
L_91ec4: r[0]=R32(r[4]+0xdcu);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0xe0u);}
if(Z){{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_91eb4;}
L_91ed8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91ef8;}
r[1]=R32(r[0]);
r[14]=0x91eecu;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xe0u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_91f60;}
L_91ef8: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xe0u,r[5]);
W32(r[4]+0xdcu,r[6]);
if(Z){goto L_91eb4;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0x91f18u;
calli(c,R32(r[12]+0x4u));
r[9]=R32(r[4]+0xe0u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91eb4;}
r[14]=0x91f28u;f_9ae4c(c);
r[5]=r[0];
r[0]=R32(r[0]);
r[6]=R32(r[0]+0x24u);
r[0]=R32(r[4]+0xdcu);
r[3]=R32(r[0]);
r[14]=0x91f44u;
calli(c,R32(r[3]+0x0u));
r[2]=0x1u;
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[5];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_91f60: r[14]=0x91f64u;f_9ae4c(c);
r[14]=R32(r[0]);
r[8]=r[0];
r[0]=R32(r[4]+0xdcu);
r[10]=R32(r[14]+0x24u);
r[2]=R32(r[0]);
r[14]=0x91f80u;
calli(c,R32(r[2]+0x0u));
r[2]=0x0u;
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[8];
{uint32_t t=r[10];r[14]=0x91f90u;calli(c,t);}
goto L_91ef8;
L_91f94: r[0]=R32(r[4]+0xe8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_91e9c;}
L_91fa0: r[6]=r[0];
goto L_91ec4;
}
void f_91fa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R8(r[0]+0xe4u);
r[6]=r[0];
r[0]=r[0]+0xe8u;
r[8]=r[1];
r[14]=0x91fc8u;f_57e18(c);
{uint32_t x=r[0],y=r[4],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[6]+0xe4u,r[0]);
if(!Z){goto L_92088;}
L_91fdc: r[5]=r[6]+0x12000u;
r[0]=R32(r[5]+0xa68u);
r[14]=0x91fe8u;f_55e90(c);
r[1]=r[6]+0xed00u;
r[0]=r[1]+0xc0u;
r[14]=0x91ff4u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92074;}
L_91ffc: r[4]=R32(r[5]+0x4e0u);
r[9]=R32(r[5]+0x4e4u);
{uint32_t x=r[4],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92024;}
L_9200c: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[8];
r[14]=0x92018u;f_71bbc(c);
r[12]=R32(r[5]+0x4e4u);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9200c;}
L_92024: r[4]=r[6]+0x12800u;
r[4]=r[4]+0x100u;
r[0]=R8(r[4]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9206c;}
r[14]=0x9203cu;f_eaf8c(c);
r[2]=R32(r[5]+0x934u);
r[9]=R32(r[5]+0x930u);
r[1]=r[2]-r[9];
r[3]=r[1]+r[0];
{uint32_t x=r[3],y=0x5000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u;}
W32(r[5]+0x934u,r[3]);
if((!Z&&N==V)){r[3]=0x1u;}
W32(r[5]+0x930u,r[0]);
if((!Z&&N==V)){W8(r[4]+0x2cu,r[2]);}
if((!Z&&N==V)){W8(r[6]+0x14u,r[3]);}
if((!Z&&N==V)){W32(r[6]+0x10u,r[2]);}
L_9206c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_92074: r[2]=r[6]+0x2f00u;
r[0]=r[2]+0xcu;
r[1]=0x1u;
r[14]=0x92084u;f_59c28(c);
goto L_91ffc;
L_92088: r[0]=r[6];
r[3]=R32(r[6]);
r[14]=0x92098u;
calli(c,R32(r[3]+0x74u));
r[0]=r[6];
r[14]=0x920a0u;f_91dc8(c);
goto L_91fdc;
}
void f_920a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_920ac;
L_920ac: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x920ccu;f_bf334(c);
r[0]=r[4];
r[14]=0x920d4u;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_920ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x920ccu;f_bf334(c);
r[0]=r[4];
r[14]=0x920d4u;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_920d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_920e0;
L_920e0: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x92100u;f_bf334(c);
r[0]=r[4];
r[14]=0x92108u;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_920e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x92100u;f_bf334(c);
r[0]=r[4];
r[14]=0x92108u;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9210c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_92114;
L_92114: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x92134u;f_bf334(c);
r[0]=r[4];
r[14]=0x9213cu;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_92114(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0]+0x12400u;
r[4]=r[4]+0xecu;
r[1]=r[0]+0xb900u;
r[1]=r[1]+0x84u;
r[0]=r[4];
r[14]=0x92134u;f_bf334(c);
r[0]=r[4];
r[14]=0x9213cu;f_bf2ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_92140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=r[0]+0x34u;
r[8]=r[1];
r[14]=0x9215cu;f_5823c(c);
r[9]=r[5]+0xa0u;
r[3]=r[5]+0x12800u;
r[4]=r[3]+0x13cu;
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[6]=r[5]+0x12000u;
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[4];
r[14]=0x9217cu;f_9b26c(c);
r[1]=r[5]+0x12800u;
r[0]=r[4];
r[1]=r[1]+0x14cu;
r[2]=R32(r[6]+0x95cu);
r[14]=0x92190u;f_c0800(c);
r[0]=r[5]+0x12400u;
r[1]=R32(r[6]+0x93cu);
r[2]=R32(r[6]+0x940u);
r[0]=r[0]+0xecu;
r[14]=0x921a4u;f_bf384(c);
r[0]=r[4];
r[14]=0x921acu;f_36428(c);
r[3]=r[5]+0x5000u;
r[1]=R32(r[3]+0xd20u);
r[2]=R32(r[3]+0xd28u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92238;}
r[12]=R32(r[3]+0xd24u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92238;}
r[0]=r[5]+0x5d00u;
L_921d0: r[2]=0x1u;
L_921d4: r[4]=R32(r[3]+0xd20u);
W8(r[0]+0x38u,r[2]);
r[2]=R32(r[3]+0xd28u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0xd24u);}
if(!Z){{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_92228;}
L_921f0: r[3]=0x1u;
L_921f4: r[4]=R32(r[6]+0x4e0u);
r[0]=R32(r[6]+0x4e4u);
W8(r[5]+0x110u,r[3]);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92220;}
L_92208: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[8];
r[14]=0x92214u;f_71b6c(c);
r[1]=R32(r[6]+0x4e4u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92208;}
L_92220: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_92228: r[3]=R8(r[0]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_921f0;}
goto L_921f4;
L_92238: r[0]=r[5]+0x5d00u;
r[9]=R8(r[0]+0x1cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){goto L_921d4;}
goto L_921d0;
}
void f_92250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
f_92258(c); return;
}
void f_92258(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xacu;
r[3]=0xf749cu;
r[12]=0xf69a2u;
r[9]=0x92954u;
W32(r[13]+0x34u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x78u;
W32(r[13]+0x94u,r[12]);
W32(r[13]+0x90u,r[14]);
W32(r[13]+0x98u,r[7]);
W32(r[13]+0x9cu,r[9]);
W32(r[13]+0xa0u,r[13]);
r[14]=0x9229cu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x34u);
r[2]=r[0]+0x12000u;
r[1]=R32(r[2]+0x4e0u);
r[3]=R32(r[2]+0x4e4u);
W32(r[13]+0x40u,r[1]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_922f0;}
L_922b8: r[1]=R32(r[13]+0x40u);
r[14]=~0x0u;
{uint32_t ea=r[1];uint32_t t=R32(ea);r[1]=r[1]+0x4u;r[0]=t;}
W32(r[13]+0x40u,r[1]);
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x3cu);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[12];r[14]=0x922d8u;calli(c,t);}
r[9]=R32(r[13]+0x34u);
r[1]=R32(r[13]+0x40u);
r[0]=r[9]+0x12000u;
r[2]=R32(r[0]+0x4e4u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_922b8;}
L_922f0: r[2]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x34u);
r[0]=~0x0u;
r[3]=r[2]+0x12000u;
W32(r[13]+0x30u,r[3]);
r[9]=R32(r[3]+0x958u);
r[12]=R32(r[3]+0x954u);
r[1]=R32(r[3]+0x94cu);
r[2]=R32(r[3]+0x950u);
W32(r[13]+0x7cu,r[0]);
r[1]=r[12]-r[1];
r[2]=r[9]-r[2];
r[0]=r[14]+0x34u;
r[14]=0x92328u;f_584a4(c);
r[3]=R32(r[13]+0x34u);
r[12]=r[3]+0xbe00u;
r[14]=R8(r[3]+0xd0u);
W8(r[12]+0x79u,r[14]);
r[14]=0x9233cu;f_41c54(c);
r[1]=R32(r[13]+0x34u);
r[9]=r[1]+0x12800u;
W32(r[13]+0x3cu,r[0]);
r[0]=r[9]+0x100u;
r[2]=R8(r[0]+0x2du);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[2]);
if(!Z){goto L_925fc;}
r[0]=R32(r[1]+0xe8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9238c;}
r[1]=R32(r[0]);
r[14]=~0x0u;
r[12]=R32(r[1]+0x20u);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[12];r[14]=0x9237cu;calli(c,t);}
r[12]=R32(r[13]+0x34u);
r[2]=R32(r[12]+0xecu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92700;}
L_9238c: r[2]=R32(r[13]+0x34u);
r[0]=R32(r[2]+0xf0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_923c0;}
r[14]=R32(r[0]);
r[12]=~0x0u;
r[2]=R32(r[14]+0x4u);
W32(r[13]+0x7cu,r[12]);
{uint32_t t=r[2];r[14]=0x923b0u;calli(c,t);}
r[2]=R32(r[13]+0x34u);
r[9]=R32(r[2]+0xf4u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_927d4;}
L_923c0: r[9]=R32(r[13]+0x34u);
r[0]=R32(r[9]+0x100u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_923f4;}
r[1]=R32(r[0]);
r[2]=~0x0u;
r[12]=R32(r[1]+0x4u);
W32(r[13]+0x7cu,r[2]);
{uint32_t t=r[12];r[14]=0x923e4u;calli(c,t);}
r[1]=R32(r[13]+0x34u);
r[9]=R32(r[1]+0x104u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92880;}
L_923f4: r[14]=R32(r[13]+0x34u);
r[0]=R32(r[14]+0xe8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92428;}
r[2]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[2]+0x20u);
W32(r[13]+0x7cu,r[1]);
{uint32_t t=r[12];r[14]=0x92418u;calli(c,t);}
r[9]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xecu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92564;}
L_92428: r[14]=R32(r[13]+0x34u);
r[0]=R32(r[14]+0xf0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9245c;}
r[2]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[2]+0x4u);
W32(r[13]+0x7cu,r[1]);
{uint32_t t=r[12];r[14]=0x9244cu;calli(c,t);}
r[9]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xf4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92564;}
L_9245c: r[14]=R32(r[13]+0x34u);
r[0]=R32(r[14]+0xf8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92490;}
r[2]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[2]+0x4u);
W32(r[13]+0x7cu,r[1]);
{uint32_t t=r[12];r[14]=0x92480u;calli(c,t);}
r[9]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xfcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92564;}
L_92490: r[12]=R32(r[13]+0x34u);
r[3]=r[12]+0x12000u;
W32(r[13],r[3]);
r[0]=R32(r[3]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_924c8;}
r[2]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[2]);
W32(r[13]+0x7cu,r[1]);
{uint32_t t=r[12];r[14]=0x924bcu;calli(c,t);}
r[9]=R32(r[13]);
r[3]=0x0u;
W32(r[9]+0xa68u,r[3]);
L_924c8: r[2]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x34u);
r[0]=0x1u;
r[1]=r[2]+0x12800u;
r[12]=r[1]+0x1e0u;
r[3]=r[9]+0x8b00u;
r[14]=r[9]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
r[2]=r[3]+0x6cu;
W32(r[13]+0x74u,r[12]);
r[0]=r[12];
r[1]=r[9]+0x28u;
r[3]=r[14]+0x8u;
r[14]=0x92500u;f_57ffc(c);
r[9]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x74u);
r[0]=r[9]+0x12000u;
r[12]=r[9]+0x8b00u;
W32(r[0]+0xa68u,r[14]);
r[0]=r[9];
r[3]=r[12]+0x48u;
W32(r[14]+0x8u,r[3]);
L_92520: r[1]=r[0]+0x8b00u;
r[0]=r[1]+0x48u;
r[1]=0x0u;
W32(r[13]+0x38u,r[0]);
L_92530: r[2]=~0x0u;
W32(r[13]+0x7cu,r[2]);
r[14]=0x9253cu;f_73384(c);
r[0]=R32(r[13]+0x34u);
r[1]=0x0u;
W8(r[0]+0xe4u,r[1]);
r[0]=r[13]+0x78u;
r[14]=0x92550u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_92564: r[0]=R32(r[13]+0x34u);
r[14]=r[0]+0x12000u;
W32(r[13]+0x4u,r[14]);
r[0]=R32(r[14]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9259c;}
r[2]=R32(r[0]);
r[1]=~0x0u;
r[12]=R32(r[2]);
W32(r[13]+0x7cu,r[1]);
{uint32_t t=r[12];r[14]=0x92590u;calli(c,t);}
r[9]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[9]+0xa68u,r[3]);
L_9259c: r[14]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x34u);
r[2]=r[14]+0x12800u;
r[1]=r[2]+0x1e0u;
r[0]=0x2u;
r[3]=r[12]+0x8b00u;
r[14]=r[9]+0x5d00u;
W32(r[13]+0x70u,r[1]);
W32(r[13]+0x7cu,r[0]);
r[2]=r[3]+0x6cu;
r[0]=r[1];
r[3]=r[14]+0x8u;
r[1]=r[12]+0x28u;
r[14]=0x925d8u;f_58bf4(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x70u);
r[3]=r[14]+0x12000u;
L_925e4: r[9]=r[14]+0x8b00u;
W32(r[3]+0xa68u,r[0]);
r[3]=r[9]+0x48u;
W32(r[0]+0x8u,r[3]);
r[0]=r[14];
goto L_92520;
L_925fc: r[0]=r[1]+0xe8u;
r[14]=0x92604u;f_57d6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_92684;}
r[9]=R32(r[13]+0x30u);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92638;}
r[3]=R32(r[0]);
r[14]=0x9262cu;
calli(c,R32(r[3]+0x0u));
r[1]=R32(r[13]+0x30u);
r[12]=0x0u;
W32(r[1]+0xa68u,r[12]);
L_92638: r[14]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x34u);
r[3]=r[14]+0x12800u;
r[1]=r[3]+0x1e0u;
r[0]=0xdu;
r[2]=r[12]+0x8b00u;
r[14]=r[9]+0x5d00u;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x7cu,r[0]);
r[2]=r[2]+0x6cu;
r[0]=r[1];
r[3]=r[14]+0x8u;
r[1]=r[12]+0x28u;
r[14]=0x92674u;f_58bf4(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x44u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92684: r[9]=R32(r[13]+0x30u);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_926b4;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[1];r[14]=0x926a8u;calli(c,t);}
r[2]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x28u);
W32(r[2]+0xa68u,r[12]);
L_926b4: r[9]=R32(r[13]+0x34u);
r[14]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[3]=r[9]+0x12800u;
r[1]=r[3]+0x1e0u;
r[0]=0xcu;
r[2]=r[14]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x7cu,r[0]);
r[2]=r[2]+0x6cu;
r[0]=r[1];
r[3]=r[9]+0x8u;
r[1]=r[14]+0x28u;
r[14]=0x926f0u;f_57ffc(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x48u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92700: r[0]=R32(r[12]+0xe8u);
r[14]=0x92708u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9238c;}
r[2]=R32(r[13]+0x34u);
r[0]=R32(r[2]+0xe8u);
r[9]=R32(r[0]);
r[14]=0x92724u;
calli(c,R32(r[9]+0x3cu));
r[3]=R32(r[13]+0x3cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9238c;}
r[12]=R32(r[13]+0x30u);
r[0]=R32(r[12]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92758;}
r[1]=R32(r[0]);
r[14]=0x9274cu;
calli(c,R32(r[1]+0x0u));
r[0]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x2cu);
W32(r[0]+0xa68u,r[14]);
L_92758: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x34u);
r[1]=r[3]+0x12800u;
r[14]=r[1]+0x1e0u;
r[0]=0xbu;
r[2]=r[12]+0x8b00u;
r[3]=r[9]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
W32(r[13]+0x4cu,r[14]);
r[0]=r[14];
r[1]=r[12]+0x28u;
r[2]=r[2]+0x6cu;
r[3]=r[3]+0x8u;
r[14]=0x92794u;f_56fdc(c);
r[12]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x4cu);
r[9]=~0x0u;
r[1]=r[12]+0x8b00u;
r[2]=R32(r[12]+0xe8u);
r[3]=r[12]+0x12000u;
r[14]=r[1]+0x48u;
W32(r[3]+0xa68u,r[0]);
W32(r[0]+0x8u,r[14]);
r[0]=R32(r[2]+0x2cu);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x7cu,r[9]);
r[14]=0x927c8u;f_4fe7c(c);
r[1]=r[0];
r[0]=R32(r[13]+0x38u);
goto L_92530;
L_927d4: r[0]=R32(r[2]+0xf0u);
r[3]=R32(r[0]);
r[14]=0x927e4u;
calli(c,R32(r[3]+0x20u));
r[1]=R32(r[13]+0x3cu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_923c0;}
r[9]=R32(r[13]+0x34u);
r[0]=R32(r[9]+0xf0u);
r[14]=0x927fcu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92910;}
r[0]=R32(r[13]+0x34u);
r[2]=r[0]+0x12000u;
W32(r[13]+0x24u,r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92834;}
r[1]=R32(r[0]);
r[14]=0x92828u;
calli(c,R32(r[1]+0x0u));
r[12]=R32(r[13]+0x24u);
r[14]=0x0u;
W32(r[12]+0xa68u,r[14]);
L_92834: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[9]=R32(r[13]+0x34u);
r[1]=r[3]+0x12800u;
r[14]=r[1]+0x1e0u;
r[0]=0xau;
r[2]=r[12]+0x8b00u;
r[3]=r[9]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
W32(r[13]+0x50u,r[14]);
r[0]=r[14];
r[1]=r[12]+0x28u;
r[2]=r[2]+0x6cu;
r[3]=r[3]+0x8u;
r[14]=0x92870u;f_5c2cc(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x50u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92880: r[0]=R32(r[1]+0x100u);
r[14]=0x92888u;f_4088c(c);
r[14]=R32(r[13]+0x3cu);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_923f4;}
r[0]=R32(r[13]+0x34u);
r[3]=r[0]+0x12000u;
W32(r[13]+0x8u,r[3]);
r[0]=R32(r[3]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_928c4;}
r[2]=R32(r[0]);
r[14]=0x928b8u;
calli(c,R32(r[2]+0x0u));
r[9]=R32(r[13]+0x8u);
r[12]=0x0u;
W32(r[9]+0xa68u,r[12]);
L_928c4: r[14]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x34u);
r[2]=r[14]+0x12800u;
r[1]=r[2]+0x1e0u;
r[0]=0x3u;
r[9]=r[12]+0x8b00u;
r[14]=r[3]+0x5d00u;
W32(r[13]+0x6cu,r[1]);
W32(r[13]+0x7cu,r[0]);
r[2]=r[9]+0x6cu;
r[0]=r[1];
r[3]=r[14]+0x8u;
r[1]=r[12]+0x28u;
r[14]=0x92900u;f_5de2c(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x6cu);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92910: r[12]=R32(r[13]+0x34u);
r[2]=~0x0u;
r[0]=R32(r[12]+0xf0u);
W32(r[13]+0x7cu,r[2]);
r[14]=0x92924u;f_3a4f8(c);
r[9]=r[0]-0x1u;
{uint32_t x=r[9],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_92be4; case 1: goto L_92b64; case 2: goto L_92b64; case 3: goto L_92ae4; case 4: goto L_92a64; case 5: goto L_929e4; case 6: goto L_92964; case 7: goto L_929e4; default: trap(c,0x9292c);}}
goto L_92964;
L_92964: r[12]=R32(r[13]+0x34u);
r[9]=r[12]+0x12000u;
W32(r[13]+0xcu,r[9]);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9299c;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[1];r[14]=0x92990u;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[0]=0x0u;
W32(r[2]+0xa68u,r[0]);
L_9299c: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[0]=0x4u;
r[14]=r[3]+0x12800u;
r[1]=r[14]+0x1e0u;
W32(r[13]+0x68u,r[1]);
r[2]=r[12]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x68u);
r[2]=r[2]+0x6cu;
r[3]=r[9]+0x8u;
r[14]=0x929d4u;f_58bf4(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x68u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_929e4: r[12]=R32(r[13]+0x34u);
r[9]=r[12]+0x12000u;
W32(r[13]+0x14u,r[9]);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92a1c;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[1];r[14]=0x92a10u;calli(c,t);}
r[2]=R32(r[13]+0x14u);
r[0]=0x0u;
W32(r[2]+0xa68u,r[0]);
L_92a1c: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[0]=0x6u;
r[14]=r[3]+0x12800u;
r[1]=r[14]+0x1e0u;
W32(r[13]+0x60u,r[1]);
r[2]=r[12]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x60u);
r[2]=r[2]+0x6cu;
r[3]=r[9]+0x8u;
r[14]=0x92a54u;f_5ed4c(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x60u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92a64: r[12]=R32(r[13]+0x34u);
r[9]=r[12]+0x12000u;
W32(r[13]+0x18u,r[9]);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92a9c;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[9]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[9];r[14]=0x92a90u;calli(c,t);}
r[2]=R32(r[13]+0x18u);
r[1]=0x0u;
W32(r[2]+0xa68u,r[1]);
L_92a9c: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[0]=0x7u;
r[14]=r[3]+0x12800u;
r[1]=r[14]+0x1e0u;
W32(r[13]+0x5cu,r[1]);
r[2]=r[12]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x5cu);
r[2]=r[2]+0x6cu;
r[3]=r[9]+0x8u;
r[14]=0x92ad4u;f_5d068(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x5cu);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92ae4: r[12]=R32(r[13]+0x34u);
r[9]=r[12]+0x12000u;
W32(r[13]+0x10u,r[9]);
r[0]=R32(r[9]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92b1c;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[1];r[14]=0x92b10u;calli(c,t);}
r[2]=R32(r[13]+0x10u);
r[0]=0x0u;
W32(r[2]+0xa68u,r[0]);
L_92b1c: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[0]=0x5u;
r[14]=r[3]+0x12800u;
r[1]=r[14]+0x1e0u;
W32(r[13]+0x64u,r[1]);
r[2]=r[12]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x7cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x64u);
r[2]=r[2]+0x6cu;
r[3]=r[9]+0x8u;
r[14]=0x92b54u;f_5e8b8(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x64u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92b64: r[1]=R32(r[13]+0x34u);
r[2]=r[1]+0x12000u;
W32(r[13]+0x1cu,r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92b9c;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[9]=R32(r[3]);
W32(r[13]+0x7cu,r[14]);
{uint32_t t=r[9];r[14]=0x92b90u;calli(c,t);}
r[0]=R32(r[13]+0x1cu);
r[12]=0x0u;
W32(r[0]+0xa68u,r[12]);
L_92b9c: r[3]=R32(r[13]+0x34u);
r[12]=R32(r[13]+0x34u);
r[1]=0x8u;
r[14]=r[3]+0x12800u;
r[0]=r[14]+0x1e0u;
W32(r[13]+0x58u,r[0]);
r[2]=r[12]+0x8b00u;
r[9]=r[12]+0x5d00u;
W32(r[13]+0x7cu,r[1]);
r[0]=R32(r[13]+0x58u);
r[1]=r[12]+0x28u;
r[2]=r[2]+0x6cu;
r[3]=r[9]+0x8u;
r[14]=0x92bd4u;f_5e398(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x58u);
r[3]=r[14]+0x12000u;
goto L_925e4;
L_92be4: r[0]=R32(r[13]+0x34u);
r[14]=r[0]+0x12000u;
W32(r[13]+0x20u,r[14]);
r[0]=R32(r[14]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92c1c;}
r[12]=R32(r[0]);
r[2]=~0x0u;
r[9]=R32(r[12]);
W32(r[13]+0x7cu,r[2]);
{uint32_t t=r[9];r[14]=0x92c10u;calli(c,t);}
r[1]=R32(r[13]+0x20u);
r[3]=0x0u;
W32(r[1]+0xa68u,r[3]);
L_92c1c: r[14]=R32(r[13]+0x34u);
r[2]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x34u);
r[12]=r[14]+0x12800u;
r[1]=r[12]+0x1e0u;
r[0]=0x9u;
r[9]=r[2]+0x8b00u;
r[14]=r[3]+0x5d00u;
W32(r[13]+0x54u,r[1]);
W32(r[13]+0x7cu,r[0]);
r[3]=r[14]+0x8u;
r[0]=r[1];
r[1]=r[2]+0x28u;
r[2]=r[9]+0x6cu;
r[14]=0x92c58u;f_5cc78(c);
r[14]=R32(r[13]+0x34u);
r[0]=R32(r[13]+0x54u);
r[3]=r[14]+0x12000u;
goto L_925e4;
}
void f_92954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x80u);
W32(r[13]+0x7cu,r[4]);
r[14]=0x92964u;h__Unwind_SjLj_Resume(c);return;
}
void f_92c74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_92c7c;
L_92c7c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf69c0u;
r[2]=0x92e18u;
r[12]=R32(r[1]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x92cc4u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0xcu);
r[9]=~0x0u;
r[0]=R32(r[13]+0xcu);
r[14]=R32(r[3]);
r[1]=R32(r[14]+0x90u);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x92ce0u;calli(c,t);}
r[12]=R32(r[13]+0xcu);
r[0]=r[12]+0x12000u;
r[2]=R32(r[0]+0x4e0u);
r[3]=R32(r[0]+0x4e4u);
W32(r[13]+0x10u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92d34;}
L_92cfc: r[14]=R32(r[13]+0x10u);
r[1]=~0x0u;
{uint32_t ea=r[14];uint32_t t=R32(ea);r[14]=r[14]+0x4u;r[0]=t;}
W32(r[13]+0x10u,r[14]);
r[9]=R32(r[0]);
r[12]=R32(r[9]+0x3cu);
W32(r[13]+0x1cu,r[1]);
{uint32_t t=r[12];r[14]=0x92d1cu;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x10u);
r[3]=r[2]+0x12000u;
r[14]=R32(r[3]+0x4e4u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92cfc;}
L_92d34: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0xcu);
r[0]=~0x0u;
r[3]=r[2]+0x12000u;
W32(r[13]+0x4u,r[3]);
r[9]=R32(r[3]+0x954u);
r[1]=R32(r[3]+0x94cu);
r[12]=R32(r[3]+0x958u);
r[2]=R32(r[3]+0x950u);
r[1]=r[9]-r[1];
W32(r[13]+0x1cu,r[0]);
r[2]=r[12]-r[2];
r[0]=r[14]+0x34u;
r[14]=0x92d6cu;f_584a4(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92d94;}
r[9]=R32(r[0]);
r[14]=0x92d88u;
calli(c,R32(r[9]+0x0u));
r[12]=R32(r[13]+0x4u);
r[1]=0x0u;
W32(r[12]+0xa68u,r[1]);
L_92d94: r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[14]=r[3]+0x12800u;
r[3]=R32(r[13]+0xcu);
r[9]=r[14]+0x1e0u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[2]=r[12]+0x8b00u;
r[14]=r[3]+0x5d00u;
W32(r[13],r[1]);
W32(r[13]+0x1cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x14u);
r[2]=r[2]+0x6cu;
r[3]=r[14]+0x8u;
r[14]=0x92dd8u;f_57c24(c);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x14u);
r[12]=0x0u;
r[14]=r[2]+0x12000u;
r[9]=r[2]+0x8b00u;
r[1]=r[9]+0x48u;
W32(r[14]+0xa68u,r[0]);
W32(r[0]+0x8u,r[1]);
r[0]=r[13]+0x18u;
W8(r[2]+0xe4u,r[12]);
r[14]=0x92e04u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_92c7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
W32(r[13]+0x8u,r[1]);
r[1]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xf69c0u;
r[2]=0x92e18u;
r[12]=R32(r[1]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0x92cc4u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0xcu);
r[9]=~0x0u;
r[0]=R32(r[13]+0xcu);
r[14]=R32(r[3]);
r[1]=R32(r[14]+0x90u);
W32(r[13]+0x1cu,r[9]);
{uint32_t t=r[1];r[14]=0x92ce0u;calli(c,t);}
r[12]=R32(r[13]+0xcu);
r[0]=r[12]+0x12000u;
r[2]=R32(r[0]+0x4e0u);
r[3]=R32(r[0]+0x4e4u);
W32(r[13]+0x10u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92d34;}
L_92cfc: r[14]=R32(r[13]+0x10u);
r[1]=~0x0u;
{uint32_t ea=r[14];uint32_t t=R32(ea);r[14]=r[14]+0x4u;r[0]=t;}
W32(r[13]+0x10u,r[14]);
r[9]=R32(r[0]);
r[12]=R32(r[9]+0x3cu);
W32(r[13]+0x1cu,r[1]);
{uint32_t t=r[12];r[14]=0x92d1cu;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x10u);
r[3]=r[2]+0x12000u;
r[14]=R32(r[3]+0x4e4u);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92cfc;}
L_92d34: r[2]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0xcu);
r[0]=~0x0u;
r[3]=r[2]+0x12000u;
W32(r[13]+0x4u,r[3]);
r[9]=R32(r[3]+0x954u);
r[1]=R32(r[3]+0x94cu);
r[12]=R32(r[3]+0x958u);
r[2]=R32(r[3]+0x950u);
r[1]=r[9]-r[1];
W32(r[13]+0x1cu,r[0]);
r[2]=r[12]-r[2];
r[0]=r[14]+0x34u;
r[14]=0x92d6cu;f_584a4(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[3]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92d94;}
r[9]=R32(r[0]);
r[14]=0x92d88u;
calli(c,R32(r[9]+0x0u));
r[12]=R32(r[13]+0x4u);
r[1]=0x0u;
W32(r[12]+0xa68u,r[1]);
L_92d94: r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[14]=r[3]+0x12800u;
r[3]=R32(r[13]+0xcu);
r[9]=r[14]+0x1e0u;
r[0]=0x1u;
W32(r[13]+0x14u,r[9]);
r[2]=r[12]+0x8b00u;
r[14]=r[3]+0x5d00u;
W32(r[13],r[1]);
W32(r[13]+0x1cu,r[0]);
r[1]=r[12]+0x28u;
r[0]=R32(r[13]+0x14u);
r[2]=r[2]+0x6cu;
r[3]=r[14]+0x8u;
r[14]=0x92dd8u;f_57c24(c);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x14u);
r[12]=0x0u;
r[14]=r[2]+0x12000u;
r[9]=r[2]+0x8b00u;
r[1]=r[9]+0x48u;
W32(r[14]+0xa68u,r[0]);
W32(r[0]+0x8u,r[1]);
r[0]=r[13]+0x18u;
W8(r[2]+0xe4u,r[12]);
r[14]=0x92e04u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_92e18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0x92e28u;h__Unwind_SjLj_Resume(c);return;
}
void f_92e38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[5]=r[6]+0x12000u;
r[14]=0x92e4cu;f_91704(c);
r[4]=R32(r[5]+0x4e0u);
r[3]=R32(r[5]+0x4e4u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92e78;}
L_92e5c: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=R32(r[0]);
r[14]=0x92e6cu;
calli(c,R32(r[1]+0x3cu));
r[0]=R32(r[5]+0x4e4u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92e5c;}
L_92e78: r[12]=R32(r[5]+0x954u);
r[14]=R32(r[5]+0x94cu);
r[9]=R32(r[5]+0x958u);
r[2]=R32(r[5]+0x950u);
r[0]=r[6]+0x34u;
r[1]=r[12]-r[14];
r[2]=r[9]-r[2];
r[14]=0x92e98u;f_584a4(c);
r[0]=R32(r[6]+0xe8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92ebc;}
r[1]=R32(r[0]);
r[14]=0x92eb0u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[6]+0xecu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92ed0;}
L_92ebc: r[0]=R32(r[5]+0xa68u);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x2cu);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_92ed0: r[0]=R32(r[6]+0xe8u);
r[14]=0x92ed8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_92ebc;}
r[0]=R32(r[6]+0xe8u);
r[4]=R32(r[0]);
r[14]=0x92ef0u;
calli(c,R32(r[4]+0x3cu));
r[4]=r[0];
r[14]=0x92ef8u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_92ebc;}
r[2]=R32(r[6]+0xe8u);
r[0]=R32(r[2]+0x2cu);
r[14]=0x92f0cu;f_4fe7c(c);
r[1]=r[0];
r[0]=r[6]+0x8b00u;
r[0]=r[0]+0x48u;
r[14]=0x92f1cu;f_73384(c);
goto L_92ebc;
}
void f_92f20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_92f28;
L_92f28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x18cu;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0x93198u;
W32(r[13],r[1]);
r[2]=R32(r[9]);
r[1]=0xf69c6u;
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x92f70u;h__Unwind_SjLj_Register(c);
r[1]=0x0u;
r[2]=0x13cu;
r[0]=r[13]+0x50u;
r[14]=0x92f80u;h_memset(c);
r[3]=~0x0u;
r[0]=r[13]+0x50u;
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x20u,r[3]);
r[14]=0x92f94u;f_683cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9300c;}
r[3]=R32(r[13]+0x174u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93098;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_9309c;}
r[1]=r[3];
r[0]=r[3];
L_92fbc: r[2]=R32(r[13]+0x178u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9308c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93090;}
L_92fd0: r[2]=R32(r[13]+0x17cu);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93080;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93084;}
L_92fe4: r[2]=R32(r[13]+0x180u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_92ffc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93000;}
L_92ffc: r[1]=r[1]+0x1u;
L_93000: r[12]=r[1]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_930a4;}
L_9300c: r[1]=~0x0u;
W32(r[13]+0x20u,r[1]);
r[14]=0x93018u;f_41c54(c);
r[9]=R32(r[13]);
r[1]=0x7cu;
r[2]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
r[14]=0x93028u;f_42250(c);
r[0]=R32(r[13]);
r[14]=0x93030u;f_a9d9c(c);
r[3]=R32(r[13]+0x4u);
r[2]=0x20u;
r[1]=r[0];
r[0]=r[3]+0x12800u;
r[0]=r[0]+0x160u;
r[14]=0x93048u;h_wcsncpy(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=0x0u;
r[9]=r[14]+0x12000u;
r[1]=0x2u;
r[0]=(uint32_t)(int16_t)R16(r[2]+0x2cu);
W32(r[9]+0x9dcu,r[12]);
r[14]=0x93064u;f_410f0(c);
L_93064: r[0]=r[13]+0x1cu;
r[14]=0x9306cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_93080: r[0]=r[0]+0x1u;
L_93084: r[1]=r[1]+0x1u;
goto L_92fe4;
L_9308c: r[0]=r[0]+0x1u;
L_93090: r[1]=r[1]+0x1u;
goto L_92fd0;
L_93098: r[0]=0x1u;
L_9309c: r[1]=0x1u;
goto L_92fbc;
L_930a4: r[9]=~0x0u;
r[0]=0x1u;
W32(r[13]+0x20u,r[9]);
r[14]=0x930b4u;f_68400(c);
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x34u;
r[14]=0x930c0u;f_581d8(c);
r[14]=0x930c4u;f_b0258(c);
r[2]=0xf8e94u;
r[9]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[3]=0xf7504u;
r[14]=R32(r[3]);
r[3]=0x2u;
r[12]=R32(r[14]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[14]+0x34u,r[0]);
r[0]=R32(r[13]+0xcu);
W32(r[0]+0x10u,r[9]);
W8(r[0]+0x14u,r[9]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0x20u,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x9312cu;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0xcu);
r[12]=0xf07f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[14]+0x2000u;
r[14]=0x7u;
W32(r[1]+0xdf4u,r[12]);
r[3]=r[2]+0x48u;
r[9]=r[2]+0x8u;
r[12]=r[14]-0x4u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[14]);
W32(r[0],r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[12]);
r[2]=0xf37fcu;
r[3]=r[12]-0x2u;
r[14]=0x93178u;f_8231c(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[14]=0x93194u;f_b0eb8(c);
goto L_93064;
}
void f_92f28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x18cu;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0x93198u;
W32(r[13],r[1]);
r[2]=R32(r[9]);
r[1]=0xf69c6u;
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0x92f70u;h__Unwind_SjLj_Register(c);
r[1]=0x0u;
r[2]=0x13cu;
r[0]=r[13]+0x50u;
r[14]=0x92f80u;h_memset(c);
r[3]=~0x0u;
r[0]=r[13]+0x50u;
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x20u,r[3]);
r[14]=0x92f94u;f_683cc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9300c;}
r[3]=R32(r[13]+0x174u);
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93098;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_9309c;}
r[1]=r[3];
r[0]=r[3];
L_92fbc: r[2]=R32(r[13]+0x178u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9308c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93090;}
L_92fd0: r[2]=R32(r[13]+0x17cu);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93080;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93084;}
L_92fe4: r[2]=R32(r[13]+0x180u);
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x1u;}
if(Z){goto L_92ffc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93000;}
L_92ffc: r[1]=r[1]+0x1u;
L_93000: r[12]=r[1]-r[0];
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_930a4;}
L_9300c: r[1]=~0x0u;
W32(r[13]+0x20u,r[1]);
r[14]=0x93018u;f_41c54(c);
r[9]=R32(r[13]);
r[1]=0x7cu;
r[2]=(uint32_t)(int16_t)R16(r[9]+0x2cu);
r[14]=0x93028u;f_42250(c);
r[0]=R32(r[13]);
r[14]=0x93030u;f_a9d9c(c);
r[3]=R32(r[13]+0x4u);
r[2]=0x20u;
r[1]=r[0];
r[0]=r[3]+0x12800u;
r[0]=r[0]+0x160u;
r[14]=0x93048u;h_wcsncpy(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[14]=R32(t+4);}
r[12]=0x0u;
r[9]=r[14]+0x12000u;
r[1]=0x2u;
r[0]=(uint32_t)(int16_t)R16(r[2]+0x2cu);
W32(r[9]+0x9dcu,r[12]);
r[14]=0x93064u;f_410f0(c);
L_93064: r[0]=r[13]+0x1cu;
r[14]=0x9306cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_93080: r[0]=r[0]+0x1u;
L_93084: r[1]=r[1]+0x1u;
goto L_92fe4;
L_9308c: r[0]=r[0]+0x1u;
L_93090: r[1]=r[1]+0x1u;
goto L_92fd0;
L_93098: r[0]=0x1u;
L_9309c: r[1]=0x1u;
goto L_92fbc;
L_930a4: r[9]=~0x0u;
r[0]=0x1u;
W32(r[13]+0x20u,r[9]);
r[14]=0x930b4u;f_68400(c);
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x34u;
r[14]=0x930c0u;f_581d8(c);
r[14]=0x930c4u;f_b0258(c);
r[2]=0xf8e94u;
r[9]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x3cu;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[3]=0xf7504u;
r[14]=R32(r[3]);
r[3]=0x2u;
r[12]=R32(r[14]+0x34u);
r[0]=R32(r[12]);
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x14u,r[12]);
W32(r[14]+0x34u,r[0]);
r[0]=R32(r[13]+0xcu);
W32(r[0]+0x10u,r[9]);
W8(r[0]+0x14u,r[9]);
W32(r[0],r[2]);
W32(r[0]+0xcu,r[1]);
W32(r[13]+0x20u,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0x9312cu;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0xcu);
r[12]=0xf07f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[14]+0x2000u;
r[14]=0x7u;
W32(r[1]+0xdf4u,r[12]);
r[3]=r[2]+0x48u;
r[9]=r[2]+0x8u;
r[12]=r[14]-0x4u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[14]);
W32(r[0],r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[12]);
r[2]=0xf37fcu;
r[3]=r[12]-0x2u;
r[14]=0x93178u;f_8231c(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[14]=0x93194u;f_b0eb8(c);
goto L_93064;
}
void f_93198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_931d0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_931e8;}
r[9]=R32(r[13]+0x18u);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[12]);
L_931c4: r[6]=~0x0u;
W32(r[13]+0x20u,r[6]);
r[14]=0x931d0u;h__Unwind_SjLj_Resume(c);return;
L_931d0: r[4]=R32(r[13]+0x14u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_931c4;
L_931e8: r[10]=R32(r[13]+0xcu);
r[3]=0xf8e94u;
r[2]=R32(r[13]+0xcu);
r[11]=0x1u;
r[1]=r[3]+0x3cu;
W32(r[13]+0x10u,r[0]);
W32(r[10],r[3]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x20u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x93218u;f_bca34(c);
r[0]=R32(r[13]+0x18u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x10u);
goto L_931c4;
}
void f_93260(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_93268;
L_93268: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0]+0xed00u;
r[4]=r[4]+0xc0u;
r[5]=r[0]+0x2f00u;
r[6]=r[0];
r[0]=r[4];
r[14]=0x93288u;f_978e8(c);
r[5]=r[5]+0xcu;
r[1]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[1];
r[14]=0x9329cu;f_59d0c(c);
r[0]=r[4];
r[14]=0x932a4u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_932cc;}
r[0]=r[4];
r[14]=0x932b4u;f_98778(c);
r[2]=0x0u;
r[0]=r[6]+0xbe00u;
r[3]=r[2]+0x1u;
W8(r[0]+0x84u,r[2]);
W8(r[0]+0x85u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_932cc: r[14]=0x932d0u;f_68400(c);
r[0]=r[5];
r[14]=0x932d8u;f_58e00(c);
r[2]=0x0u;
r[0]=r[6]+0xbe00u;
r[3]=r[2]+0x1u;
W8(r[0]+0x84u,r[2]);
W8(r[0]+0x85u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_93268(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0]+0xed00u;
r[4]=r[4]+0xc0u;
r[5]=r[0]+0x2f00u;
r[6]=r[0];
r[0]=r[4];
r[14]=0x93288u;f_978e8(c);
r[5]=r[5]+0xcu;
r[1]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[1];
r[14]=0x9329cu;f_59d0c(c);
r[0]=r[4];
r[14]=0x932a4u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_932cc;}
r[0]=r[4];
r[14]=0x932b4u;f_98778(c);
r[2]=0x0u;
r[0]=r[6]+0xbe00u;
r[3]=r[2]+0x1u;
W8(r[0]+0x84u,r[2]);
W8(r[0]+0x85u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_932cc: r[14]=0x932d0u;f_68400(c);
r[0]=r[5];
r[14]=0x932d8u;f_58e00(c);
r[2]=0x0u;
r[0]=r[6]+0xbe00u;
r[3]=r[2]+0x1u;
W8(r[0]+0x84u,r[2]);
W8(r[0]+0x85u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_932f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x28u;
goto L_932f8;
L_932f8: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x93308u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9336c;}
r[1]=r[4]+0x12800u;
r[0]=r[1]+0x100u;
r[3]=R8(r[0]+0x2du);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9336c;}
r[2]=r[4]+0xed00u;
r[1]=R8(r[2]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9338c;}
L_93334: r[9]=r[4]+0xed00u;
r[0]=r[9]+0xc0u;
r[14]=0x93340u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9339c;}
r[14]=r[4]+0xbe00u;
r[0]=r[14]+0x7cu;
r[1]=0x0u;
r[14]=0x93358u;f_8f640(c);
r[12]=r[4]+0x2f00u;
r[0]=r[12]+0xcu;
r[1]=0x1u;
r[14]=0x93368u;f_59c28(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9336c: r[0]=0x1u;
r[14]=0x93374u;f_68400(c);
r[0]=r[4]+0x34u;
r[14]=0x9337cu;f_581d8(c);
r[2]=r[4]+0xed00u;
r[1]=R8(r[2]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93334;}
L_9338c: r[0]=r[4]+0xbe00u;
r[0]=r[0]+0x7cu;
r[14]=0x93398u;f_8f640(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9339c: r[3]=r[4]+0x2f00u;
r[0]=r[3]+0xcu;
r[14]=0x933a8u;f_58e00(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_932f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x93308u;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9336c;}
r[1]=r[4]+0x12800u;
r[0]=r[1]+0x100u;
r[3]=R8(r[0]+0x2du);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9336c;}
r[2]=r[4]+0xed00u;
r[1]=R8(r[2]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9338c;}
L_93334: r[9]=r[4]+0xed00u;
r[0]=r[9]+0xc0u;
r[14]=0x93340u;f_978e8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9339c;}
r[14]=r[4]+0xbe00u;
r[0]=r[14]+0x7cu;
r[1]=0x0u;
r[14]=0x93358u;f_8f640(c);
r[12]=r[4]+0x2f00u;
r[0]=r[12]+0xcu;
r[1]=0x1u;
r[14]=0x93368u;f_59c28(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9336c: r[0]=0x1u;
r[14]=0x93374u;f_68400(c);
r[0]=r[4]+0x34u;
r[14]=0x9337cu;f_581d8(c);
r[2]=r[4]+0xed00u;
r[1]=R8(r[2]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93334;}
L_9338c: r[0]=r[4]+0xbe00u;
r[0]=r[0]+0x7cu;
r[14]=0x93398u;f_8f640(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9339c: r[3]=r[4]+0x2f00u;
r[0]=r[3]+0xcu;
r[14]=0x933a8u;f_58e00(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_933ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_933b4;
L_933b4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[2]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf69d0u;
r[9]=(uint32_t)(uint8_t)r[1];
r[3]=0x9351cu;
r[1]=R32(r[2]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13],r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x44u,r[13]);
r[14]=0x93400u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93428;}
L_9340c: r[0]=r[13]+0x1cu;
r[14]=0x93414u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_93428: r[9]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x20u,r[9]);
r[14]=0x93438u;f_68400(c);
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x34u;
r[14]=0x93444u;f_581d8(c);
r[14]=0x93448u;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=r[1]+0x3cu;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[3]=0xf7504u;
r[12]=R32(r[3]);
r[3]=0x2u;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[9]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x14u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0xcu,r[0]);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[1]);
r[0]=r[14]+0x1cu;
W32(r[13]+0x20u,r[3]);
r[14]=0x934b0u;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0xcu);
r[12]=0xf07f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[14]+0x2000u;
r[14]=0x7u;
W32(r[1]+0xdf4u,r[12]);
r[3]=r[2]+0x48u;
r[9]=r[2]+0x8u;
r[12]=r[14]-0x4u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[14]);
W32(r[0],r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[12]);
r[2]=0xf37fcu;
r[3]=r[12]-0x2u;
r[14]=0x934fcu;f_8231c(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[14]=0x93518u;f_b0eb8(c);
goto L_9340c;
}
void f_933b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[2]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf69d0u;
r[9]=(uint32_t)(uint8_t)r[1];
r[3]=0x9351cu;
r[1]=R32(r[2]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13],r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x44u,r[13]);
r[14]=0x93400u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93428;}
L_9340c: r[0]=r[13]+0x1cu;
r[14]=0x93414u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_93428: r[9]=~0x0u;
r[0]=r[0]+0x1u;
W32(r[13]+0x20u,r[9]);
r[14]=0x93438u;f_68400(c);
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x34u;
r[14]=0x93444u;f_581d8(c);
r[14]=0x93448u;f_b0258(c);
r[2]=0x0u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x94u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=r[1]+0x3cu;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
r[3]=0xf7504u;
r[12]=R32(r[3]);
r[3]=0x2u;
r[9]=R32(r[12]+0x34u);
r[14]=R32(r[9]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x14u,r[9]);
W32(r[12]+0x34u,r[14]);
r[14]=R32(r[13]+0xcu);
W32(r[14]+0xcu,r[0]);
W32(r[14]+0x10u,r[2]);
W8(r[14]+0x14u,r[2]);
W32(r[14],r[1]);
r[0]=r[14]+0x1cu;
W32(r[13]+0x20u,r[3]);
r[14]=0x934b0u;f_bc8ac(c);
r[0]=0xf7538u;
r[14]=R32(r[13]+0xcu);
r[12]=0xf07f4u;
r[2]=R32(r[0]);
r[0]=R32(r[13]+0xcu);
r[1]=r[14]+0x2000u;
r[14]=0x7u;
W32(r[1]+0xdf4u,r[12]);
r[3]=r[2]+0x48u;
r[9]=r[2]+0x8u;
r[12]=r[14]-0x4u;
W32(r[0]+0xcu,r[3]);
W32(r[1]+0xdfcu,r[14]);
W32(r[0],r[9]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[12]);
r[2]=0xf37fcu;
r[3]=r[12]-0x2u;
r[14]=0x934fcu;f_8231c(c);
r[1]=0xf7504u;
r[3]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[3]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[14]=0x93518u;f_b0eb8(c);
goto L_9340c;
}
void f_9351c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93554;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9356c;}
r[9]=R32(r[13]+0x18u);
r[14]=0xf8f38u;
r[12]=0xf8f64u;
W32(r[9]+0xcu,r[14]);
W32(r[9],r[12]);
L_93548: r[6]=~0x0u;
W32(r[13]+0x20u,r[6]);
r[14]=0x93554u;h__Unwind_SjLj_Resume(c);return;
L_93554: r[4]=R32(r[13]+0x14u);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_93548;
L_9356c: r[10]=R32(r[13]+0xcu);
r[3]=0xf8e94u;
r[2]=R32(r[13]+0xcu);
r[11]=0x1u;
r[1]=r[3]+0x3cu;
W32(r[13]+0x10u,r[0]);
W32(r[10],r[3]);
W32(r[10]+0xcu,r[1]);
W32(r[13]+0x18u,r[2]);
W32(r[13]+0x20u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x9359cu;f_bca34(c);
r[0]=R32(r[13]+0x18u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x10u);
goto L_93548;
}
void f_935e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_935fc;
L_935fc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69dau;
r[1]=0x93a9cu;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93640u;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93688u;f_76224(c);
r[0]=0x0u;
r[14]=0x93690u;f_68384(c);
r[14]=0x93694u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x936a4u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_936dc;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x936d0u;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_936dc: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_93740;
L_93714: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_93740: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93714;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_937bc;
L_93790: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_937bc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93790;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x93834u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x93890u;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93900u;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93958u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x939c8u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x93a0cu;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_93a54;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x93a44u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_93a54: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x93a64u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[2];
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x93a80u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x93a88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_935ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1cu;
goto L_935fc;
L_935fc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69dau;
r[1]=0x93a9cu;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93640u;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93688u;f_76224(c);
r[0]=0x0u;
r[14]=0x93690u;f_68384(c);
r[14]=0x93694u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x936a4u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_936dc;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x936d0u;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_936dc: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_93740;
L_93714: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_93740: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93714;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_937bc;
L_93790: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_937bc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93790;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x93834u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x93890u;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93900u;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93958u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x939c8u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x93a0cu;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_93a54;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x93a44u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_93a54: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x93a64u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[2];
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x93a80u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x93a88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_935f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0xcu;
goto L_935fc;
L_935fc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69dau;
r[1]=0x93a9cu;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93640u;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93688u;f_76224(c);
r[0]=0x0u;
r[14]=0x93690u;f_68384(c);
r[14]=0x93694u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x936a4u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_936dc;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x936d0u;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_936dc: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_93740;
L_93714: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_93740: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93714;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_937bc;
L_93790: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_937bc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93790;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x93834u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x93890u;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93900u;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93958u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x939c8u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x93a0cu;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_93a54;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x93a44u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_93a54: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x93a64u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[2];
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x93a80u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x93a88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_935fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69dau;
r[1]=0x93a9cu;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93640u;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93688u;f_76224(c);
r[0]=0x0u;
r[14]=0x93690u;f_68384(c);
r[14]=0x93694u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x936a4u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_936dc;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x936d0u;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_936dc: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_93740;
L_93714: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_93740: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93714;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_937bc;
L_93790: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_937bc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_93790;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x93834u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x93890u;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93900u;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x93958u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x939c8u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x93a0cu;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_93a54;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x93a44u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_93a54: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x93a64u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[2];
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x93a80u;h__ZdlPv(c);
r[0]=r[13]+0x14u;
r[14]=0x93a88u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_93a9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[4]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[4]);
if(Z){goto L_93b28;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93c08;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93c5c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93cd0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93d28;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93d98;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93ddc;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93e1c;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93e30;}
r[6]=R32(r[13]+0xcu);
r[5]=r[6]+0x12000u;
W32(r[13]+0x4u,r[5]);
r[0]=R32(r[5]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93b28;}
r[1]=R32(r[0]);
r[14]=0x0u;
r[10]=0x0u;
r[11]=R32(r[1]);
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[11];r[14]=0x93b20u;calli(c,t);}
r[8]=R32(r[13]+0x4u);
W32(r[8]+0xa68u,r[10]);
L_93b28: r[5]=R32(r[13]+0xcu);
r[2]=0xf7564u;
r[0]=R32(r[13]+0xcu);
r[4]=r[5]+0x11c00u;
r[1]=r[4]+0x30u;
r[10]=R32(r[2]);
r[2]=R32(r[1]+0x48u);
r[9]=R32(r[13]+0x8u);
r[6]=r[0]+0xe000u;
r[11]=r[10]+0x8u;
r[3]=R32(r[2]);
r[8]=r[10]+0x50u;
W32(r[13]+0x10u,r[9]);
W32(r[6]+0xdc0u,r[11]);
W32(r[6]+0xdc4u,r[8]);
L_93b64: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93e54;}
r[6]=R32(r[1]+0x4cu);
r[4]=R32(r[3]);
r[2]=R32(r[1]+0x48u);
W32(r[3]+0x4u,r[6]);
r[8]=R32(r[6]);
W32(r[3],r[8]);
W32(r[6],r[3]);
r[5]=R32(r[3]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[5]+0x4u,r[3]);}
r[3]=r[4];
goto L_93b64;
L_93b9c: r[14]=R32(r[1]+0x48u);
W32(r[3],r[3]);
r[3]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[1]+0x4cu);}
r[8]=0xedc0u;
W32(r[14]+0x4u,r[14]);
r[6]=R32(r[3]);
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[4]=r[10]+r[8];
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[12]=0x0u;
r[11]=r[6]+0x8u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[5]=r[6]+0x50u;
r[0]=r[4]+0x24u;
if(!Z){W32(r[2]+0x4u,r[14]);}
W32(r[10]+r[8],r[11]);
W32(r[4]+0x4u,r[5]);
W32(r[13]+0x18u,r[12]);
r[14]=0x93c00u;f_bca34(c);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x8u,r[1]);
L_93c08: r[0]=0xf74fcu;
r[1]=0xf755cu;
r[4]=R32(r[13]+0xcu);
r[10]=0xbe7cu;
r[11]=R32(r[13]+0xcu);
r[8]=R32(r[0]);
r[14]=R32(r[1]);
r[9]=r[4]+0xb000u;
r[4]=r[11]+r[10];
r[12]=r[14]+0x8u;
r[2]=r[14]+0x50u;
r[3]=r[8]+0x8u;
r[6]=r[8]+0x50u;
r[5]=0x0u;
r[0]=r[4]+0x24u;
W32(r[9]+0xe7cu,r[12]);
W32(r[9]+0xe80u,r[2]);
W32(r[11]+r[10],r[3]);
W32(r[4]+0x4u,r[6]);
W32(r[13]+0x18u,r[5]);
r[14]=0x93c5cu;f_bca34(c);
L_93c5c: r[4]=0xf7560u;
r[1]=R32(r[13]+0xcu);
r[2]=0xf753cu;
r[3]=0xf74fcu;
r[5]=R32(r[4]);
r[8]=r[1]+0x8000u;
r[6]=R32(r[13]+0xcu);
r[11]=r[5]+0x8u;
W32(r[8]+0xb48u,r[11]);
r[10]=r[5]+0x54u;
r[11]=0x8b48u;
r[4]=R32(r[13]+0xcu);
r[9]=R32(r[2]);
W32(r[8]+0xb4cu,r[10]);
r[10]=R32(r[3]);
r[12]=r[6]+0xb000u;
r[14]=r[5]+0x60u;
r[0]=r[9]+0x8u;
r[5]=r[4]+r[11];
W32(r[12]+0x984u,r[0]);
r[1]=r[10]+0x8u;
r[8]=r[10]+0x50u;
r[6]=0x0u;
r[0]=r[5]+0x24u;
W32(r[12]+0x944u,r[14]);
W32(r[4]+r[11],r[1]);
W32(r[5]+0x4u,r[8]);
W32(r[13]+0x18u,r[6]);
r[14]=0x93cd0u;f_bca34(c);
L_93cd0: r[5]=0xf7554u;
r[0]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[11]=0x5d30u;
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[5]);
r[10]=R32(r[0]);
r[4]=R32(r[13]+0xcu);
r[14]=r[6]+0x5000u;
r[5]=r[9]+r[11];
r[3]=r[1]+0x8u;
r[2]=r[1]+0x50u;
r[12]=r[10]+0x8u;
r[8]=r[10]+0x50u;
r[6]=0x0u;
r[0]=r[5]+0x24u;
W32(r[14]+0xd30u,r[3]);
W32(r[14]+0xd34u,r[2]);
W32(r[4]+r[11],r[12]);
W32(r[5]+0x4u,r[8]);
W32(r[13]+0x18u,r[6]);
r[14]=0x93d28u;f_bca34(c);
L_93d28: r[4]=0xf7550u;
r[5]=R32(r[13]+0xcu);
r[1]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[0]=R32(r[4]);
r[8]=r[5]+0x2000u;
r[5]=0x2f0cu;
r[4]=R32(r[1]);
r[11]=r[0]+0x8u;
r[10]=r[0]+0xa8u;
W32(r[8]+0xf0cu,r[11]);
W32(r[8]+0xf10u,r[10]);
r[12]=r[6]+0x5000u;
r[8]=r[6]+r[5];
r[14]=r[0]+0xb4u;
r[9]=r[0]+0xf8u;
r[3]=r[0]+0x10cu;
r[2]=r[4]+0x8u;
r[11]=r[4]+0x50u;
r[10]=0x0u;
r[0]=r[8]+0x24u;
W32(r[12]+0xd08u,r[14]);
W32(r[12]+0xd0cu,r[9]);
W32(r[12]+0xd10u,r[3]);
W32(r[6]+r[5],r[2]);
W32(r[8]+0x4u,r[11]);
W32(r[13]+0x18u,r[10]);
r[14]=0x93d98u;f_bca34(c);
L_93d98: r[14]=0xf7558u;
r[5]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[8]=0x0u;
r[9]=R32(r[14]);
r[11]=R32(r[5]);
r[0]=r[9]+0x50u;
W32(r[6]+0x10cu,r[0]);
r[3]=r[9]+0x8u;
r[4]=r[11]+0x8u;
r[10]=r[11]+0x50u;
r[0]=r[6]+0x12cu;
W32(r[6]+0x108u,r[3]);
W32(r[6]+0x10cu,r[10]);
W32(r[6]+0x108u,r[4]);
W32(r[13]+0x18u,r[8]);
r[14]=0x93ddcu;f_bca34(c);
L_93ddc: r[6]=R32(r[13]+0xcu);
r[11]=0xf74f8u;
r[0]=R32(r[6]+0x9cu);
r[10]=R32(r[11]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[10]+0x8u;
W32(r[6]+0x34u,r[8]);
if(Z){goto L_93e1c;}
r[3]=R32(r[0]);
r[14]=0x0u;
r[5]=0x0u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[9];r[14]=0x93e14u;calli(c,t);}
r[4]=R32(r[13]+0xcu);
W32(r[4]+0x9cu,r[5]);
L_93e1c: r[6]=R32(r[13]+0xcu);
r[8]=0x0u;
W32(r[13]+0x18u,r[8]);
r[0]=r[6]+0x1cu;
r[14]=0x93e30u;f_af464(c);
L_93e30: r[11]=R32(r[13]+0xcu);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
r[10]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[11]+0xcu,r[5]);
W32(r[11],r[4]);
W32(r[13]+0x18u,r[10]);
r[14]=0x93e54u;h__Unwind_SjLj_Resume(c);return;
L_93e54: W32(r[3],r[3]);
r[3]=R32(r[1]+0x48u);
r[11]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[2]=R32(r[1]+0x4cu);}
r[10]=r[11]+0x11800u;
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){W32(r[2],r[3]);}
if(!Z){r[2]=R32(r[3]);}
r[1]=r[10]+0x3e0u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=R32(r[2]);
L_93e98: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_93b9c;}
r[9]=R32(r[1]+0x4cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[0]=R32(r[9]);
W32(r[3],r[0]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=r[14];
goto L_93e98;
}
void f_943c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[4]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[4]);
if(Z){goto L_9444c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9452c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94580;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_945f4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9464c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_946bc;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94700;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94740;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94754;}
r[6]=R32(r[13]+0xcu);
r[5]=r[6]+0x12000u;
W32(r[13]+0x4u,r[5]);
r[0]=R32(r[5]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9444c;}
r[1]=R32(r[0]);
r[14]=0x0u;
r[10]=0x0u;
r[11]=R32(r[1]);
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[11];r[14]=0x94444u;calli(c,t);}
r[8]=R32(r[13]+0x4u);
W32(r[8]+0xa68u,r[10]);
L_9444c: r[5]=R32(r[13]+0xcu);
r[2]=0xf7564u;
r[0]=R32(r[13]+0xcu);
r[4]=r[5]+0x11c00u;
r[1]=r[4]+0x30u;
r[10]=R32(r[2]);
r[2]=R32(r[1]+0x48u);
r[9]=R32(r[13]+0x8u);
r[6]=r[0]+0xe000u;
r[11]=r[10]+0x8u;
r[3]=R32(r[2]);
r[8]=r[10]+0x50u;
W32(r[13]+0x10u,r[9]);
W32(r[6]+0xdc0u,r[11]);
W32(r[6]+0xdc4u,r[8]);
L_94488: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94778;}
r[6]=R32(r[1]+0x4cu);
r[4]=R32(r[3]);
r[2]=R32(r[1]+0x48u);
W32(r[3]+0x4u,r[6]);
r[8]=R32(r[6]);
W32(r[3],r[8]);
W32(r[6],r[3]);
r[5]=R32(r[3]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[5]+0x4u,r[3]);}
r[3]=r[4];
goto L_94488;
L_944c0: r[14]=R32(r[1]+0x48u);
W32(r[3],r[3]);
r[3]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=R32(r[13]+0xcu);
if(!Z){r[2]=R32(r[1]+0x4cu);}
r[8]=0xedc0u;
W32(r[14]+0x4u,r[14]);
r[6]=R32(r[3]);
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14]+0x4u,r[2]);}
r[4]=r[10]+r[8];
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[12]=0x0u;
r[11]=r[6]+0x8u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[5]=r[6]+0x50u;
r[0]=r[4]+0x24u;
if(!Z){W32(r[2]+0x4u,r[14]);}
W32(r[10]+r[8],r[11]);
W32(r[4]+0x4u,r[5]);
W32(r[13]+0x18u,r[12]);
r[14]=0x94524u;f_bca34(c);
r[1]=R32(r[13]+0x10u);
W32(r[13]+0x8u,r[1]);
L_9452c: r[0]=0xf74fcu;
r[1]=0xf755cu;
r[4]=R32(r[13]+0xcu);
r[10]=0xbe7cu;
r[11]=R32(r[13]+0xcu);
r[8]=R32(r[0]);
r[14]=R32(r[1]);
r[9]=r[4]+0xb000u;
r[4]=r[11]+r[10];
r[12]=r[14]+0x8u;
r[2]=r[14]+0x50u;
r[3]=r[8]+0x8u;
r[6]=r[8]+0x50u;
r[5]=0x0u;
r[0]=r[4]+0x24u;
W32(r[9]+0xe7cu,r[12]);
W32(r[9]+0xe80u,r[2]);
W32(r[11]+r[10],r[3]);
W32(r[4]+0x4u,r[6]);
W32(r[13]+0x18u,r[5]);
r[14]=0x94580u;f_bca34(c);
L_94580: r[4]=0xf7560u;
r[1]=R32(r[13]+0xcu);
r[2]=0xf753cu;
r[3]=0xf74fcu;
r[5]=R32(r[4]);
r[8]=r[1]+0x8000u;
r[6]=R32(r[13]+0xcu);
r[11]=r[5]+0x8u;
W32(r[8]+0xb48u,r[11]);
r[10]=r[5]+0x54u;
r[11]=0x8b48u;
r[4]=R32(r[13]+0xcu);
r[9]=R32(r[2]);
W32(r[8]+0xb4cu,r[10]);
r[10]=R32(r[3]);
r[12]=r[6]+0xb000u;
r[14]=r[5]+0x60u;
r[0]=r[9]+0x8u;
r[5]=r[4]+r[11];
W32(r[12]+0x984u,r[0]);
r[1]=r[10]+0x8u;
r[8]=r[10]+0x50u;
r[6]=0x0u;
r[0]=r[5]+0x24u;
W32(r[12]+0x944u,r[14]);
W32(r[4]+r[11],r[1]);
W32(r[5]+0x4u,r[8]);
W32(r[13]+0x18u,r[6]);
r[14]=0x945f4u;f_bca34(c);
L_945f4: r[5]=0xf7554u;
r[0]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[11]=0x5d30u;
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[5]);
r[10]=R32(r[0]);
r[4]=R32(r[13]+0xcu);
r[14]=r[6]+0x5000u;
r[5]=r[9]+r[11];
r[3]=r[1]+0x8u;
r[2]=r[1]+0x50u;
r[12]=r[10]+0x8u;
r[8]=r[10]+0x50u;
r[6]=0x0u;
r[0]=r[5]+0x24u;
W32(r[14]+0xd30u,r[3]);
W32(r[14]+0xd34u,r[2]);
W32(r[4]+r[11],r[12]);
W32(r[5]+0x4u,r[8]);
W32(r[13]+0x18u,r[6]);
r[14]=0x9464cu;f_bca34(c);
L_9464c: r[4]=0xf7550u;
r[5]=R32(r[13]+0xcu);
r[1]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[0]=R32(r[4]);
r[8]=r[5]+0x2000u;
r[5]=0x2f0cu;
r[4]=R32(r[1]);
r[11]=r[0]+0x8u;
r[10]=r[0]+0xa8u;
W32(r[8]+0xf0cu,r[11]);
W32(r[8]+0xf10u,r[10]);
r[12]=r[6]+0x5000u;
r[8]=r[6]+r[5];
r[14]=r[0]+0xb4u;
r[9]=r[0]+0xf8u;
r[3]=r[0]+0x10cu;
r[2]=r[4]+0x8u;
r[11]=r[4]+0x50u;
r[10]=0x0u;
r[0]=r[8]+0x24u;
W32(r[12]+0xd08u,r[14]);
W32(r[12]+0xd0cu,r[9]);
W32(r[12]+0xd10u,r[3]);
W32(r[6]+r[5],r[2]);
W32(r[8]+0x4u,r[11]);
W32(r[13]+0x18u,r[10]);
r[14]=0x946bcu;f_bca34(c);
L_946bc: r[14]=0xf7558u;
r[5]=0xf74fcu;
r[6]=R32(r[13]+0xcu);
r[8]=0x0u;
r[9]=R32(r[14]);
r[11]=R32(r[5]);
r[0]=r[9]+0x50u;
W32(r[6]+0x10cu,r[0]);
r[3]=r[9]+0x8u;
r[4]=r[11]+0x8u;
r[10]=r[11]+0x50u;
r[0]=r[6]+0x12cu;
W32(r[6]+0x108u,r[3]);
W32(r[6]+0x10cu,r[10]);
W32(r[6]+0x108u,r[4]);
W32(r[13]+0x18u,r[8]);
r[14]=0x94700u;f_bca34(c);
L_94700: r[6]=R32(r[13]+0xcu);
r[11]=0xf74f8u;
r[0]=R32(r[6]+0x9cu);
r[10]=R32(r[11]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[10]+0x8u;
W32(r[6]+0x34u,r[8]);
if(Z){goto L_94740;}
r[3]=R32(r[0]);
r[14]=0x0u;
r[5]=0x0u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[9];r[14]=0x94738u;calli(c,t);}
r[4]=R32(r[13]+0xcu);
W32(r[4]+0x9cu,r[5]);
L_94740: r[6]=R32(r[13]+0xcu);
r[8]=0x0u;
W32(r[13]+0x18u,r[8]);
r[0]=r[6]+0x1cu;
r[14]=0x94754u;f_af464(c);
L_94754: r[11]=R32(r[13]+0xcu);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
r[10]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[11]+0xcu,r[5]);
W32(r[11],r[4]);
W32(r[13]+0x18u,r[10]);
r[14]=0x94778u;h__Unwind_SjLj_Resume(c);return;
L_94778: W32(r[3],r[3]);
r[3]=R32(r[1]+0x48u);
r[11]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[3]);
if(!Z){r[2]=R32(r[1]+0x4cu);}
r[10]=r[11]+0x11800u;
if(!Z){W32(r[3]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[3],r[1]);}
if(!Z){W32(r[2],r[3]);}
if(!Z){r[2]=R32(r[3]);}
r[1]=r[10]+0x3e0u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=R32(r[2]);
L_947bc: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_944c0;}
r[9]=R32(r[1]+0x4cu);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[9]);
r[0]=R32(r[9]);
W32(r[3],r[0]);
W32(r[9],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[1]+0x48u);
r[3]=r[14];
goto L_947bc;
}
void f_9484c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9484c;
L_93f28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69f2u;
r[1]=0x943c0u;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93f6cu;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93fb4u;f_76224(c);
r[0]=0x0u;
r[14]=0x93fbcu;f_68384(c);
r[14]=0x93fc0u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x93fd0u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94008;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x93ffcu;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_94008: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_9406c;
L_94040: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_9406c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94040;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_940e8;
L_940bc: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_940e8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_940bc;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x94160u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x941bcu;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x9422cu;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x94284u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x942f4u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x94338u;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_94380;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x94370u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_94380: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x94390u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x943acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9484c: r[0]=r[0]-0x30u;
goto L_94864;
L_94864: goto L_93f28;
}
void f_94854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_94854;
L_93f28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69f2u;
r[1]=0x943c0u;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93f6cu;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93fb4u;f_76224(c);
r[0]=0x0u;
r[14]=0x93fbcu;f_68384(c);
r[14]=0x93fc0u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x93fd0u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94008;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x93ffcu;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_94008: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_9406c;
L_94040: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_9406c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94040;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_940e8;
L_940bc: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_940e8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_940bc;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x94160u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x941bcu;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x9422cu;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x94284u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x942f4u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x94338u;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_94380;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x94370u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_94380: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x94390u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x943acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_94854: r[0]=r[0]-0x1cu;
goto L_94864;
L_94864: goto L_93f28;
}
void f_9485c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_9485c;
L_93f28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69f2u;
r[1]=0x943c0u;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93f6cu;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93fb4u;f_76224(c);
r[0]=0x0u;
r[14]=0x93fbcu;f_68384(c);
r[14]=0x93fc0u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x93fd0u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94008;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x93ffcu;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_94008: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_9406c;
L_94040: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_9406c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94040;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_940e8;
L_940bc: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_940e8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_940bc;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x94160u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x941bcu;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x9422cu;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x94284u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x942f4u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x94338u;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_94380;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x94370u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_94380: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x94390u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x943acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9485c: r[0]=r[0]-0xcu;
goto L_94864;
L_94864: goto L_93f28;
}
void f_94864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_94864;
L_93f28: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[12]=0xf749cu;
r[2]=0xf69f2u;
r[1]=0x943c0u;
W32(r[13]+0xcu,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x93f6cu;h__Unwind_SjLj_Register(c);
r[9]=0xf9e64u;
r[1]=R32(r[13]+0xcu);
r[0]=r[9]+0xdcu;
r[3]=r[9]+0xb0u;
W32(r[1]+0x1cu,r[0]);
r[0]=0xf74f0u;
W32(r[1]+0xcu,r[3]);
r[14]=r[9]+0xf4u;
r[12]=r[9]+0x13cu;
r[2]=r[9]+0x154u;
r[3]=0x1u;
W32(r[1],r[9]);
W32(r[1]+0x28u,r[14]);
W32(r[1]+0x2cu,r[12]);
W32(r[1]+0x30u,r[2]);
r[0]=R32(r[0]);
W32(r[13]+0x18u,r[3]);
r[14]=0x93fb4u;f_76224(c);
r[0]=0x0u;
r[14]=0x93fbcu;f_68384(c);
r[14]=0x93fc0u;f_e9158(c);
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x93fd0u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[13]+0xcu);
r[2]=r[0]+0x12000u;
W32(r[13],r[2]);
r[0]=R32(r[2]+0xa68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94008;}
r[3]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[3]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0x93ffcu;calli(c,t);}
r[14]=R32(r[13]);
r[1]=0x0u;
W32(r[14]+0xa68u,r[1]);
L_94008: r[9]=0xf7564u;
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[14]=r[12]+0xe000u;
r[12]=r[3]+0x11c00u;
r[0]=r[1]+0x8u;
W32(r[14]+0xdc0u,r[0]);
r[0]=r[12]+0x30u;
r[2]=r[1]+0x50u;
W32(r[14]+0xdc4u,r[2]);
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_9406c;
L_94040: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_9406c: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94040;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[3]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[0]=r[3]+0x11800u;
r[0]=r[0]+0x3e0u;
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[2]=R32(r[0]+0x48u);
r[3]=R32(r[2]);
goto L_940e8;
L_940bc: r[12]=R32(r[0]+0x4cu);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[12]);
W32(r[3],r[1]);
W32(r[12],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[2]=R32(r[0]+0x48u);
r[3]=r[9];
L_940e8: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_940bc;}
r[14]=R32(r[0]+0x48u);
W32(r[3],r[3]);
r[9]=0xf74fcu;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x4u,r[14]);
if(!Z){r[2]=R32(r[0]+0x4cu);}
r[3]=R32(r[9]);
r[12]=R32(r[13]+0xcu);
if(!Z){W32(r[14]+0x4u,r[2]);}
if(!Z){r[1]=R32(r[2]);}
if(!Z){W32(r[14],r[1]);}
if(!Z){W32(r[2],r[14]);}
if(!Z){r[2]=R32(r[14]);}
r[1]=r[3]+0x8u;
r[3]=0x3u;
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[2]+0x4u,r[14]);}
r[14]=0xedc0u;
r[2]=R32(r[13]+0xcu);
r[0]=r[2]+r[14];
r[2]=0xf74fcu;
W32(r[12]+r[14],r[1]);
r[9]=R32(r[2]);
r[14]=r[9]+0x50u;
W32(r[0]+0x4u,r[14]);
W32(r[13]+0x18u,r[3]);
r[0]=r[0]+0x24u;
r[14]=0x94160u;f_bca34(c);
r[12]=0xf755cu;
r[1]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=R32(r[12]);
r[0]=r[1]+0xb000u;
r[1]=R32(r[3]);
r[9]=r[2]+0x50u;
W32(r[0]+0xe80u,r[9]);
r[9]=0xf74fcu;
r[14]=r[2]+0x8u;
W32(r[0]+0xe7cu,r[14]);
r[2]=0xbe7cu;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[9]);
r[12]=r[1]+0x8u;
r[0]=r[14]+r[2];
W32(r[14]+r[2],r[12]);
r[1]=r[3]+0x50u;
r[12]=0x4u;
W32(r[0]+0x4u,r[1]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x941bcu;f_bca34(c);
r[2]=0xf7560u;
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[2]);
r[12]=r[14]+0x8000u;
r[14]=0xf753cu;
r[9]=r[3]+0x8u;
r[0]=r[3]+0x54u;
r[1]=r[3]+0x60u;
r[3]=0xf74fcu;
W32(r[12]+0xb48u,r[9]);
W32(r[12]+0xb4cu,r[0]);
r[2]=R32(r[14]);
r[12]=R32(r[13]+0xcu);
r[14]=0x8b48u;
r[9]=r[2]+0x8u;
r[0]=r[12]+0xb000u;
r[2]=R32(r[3]);
W32(r[0]+0x944u,r[1]);
W32(r[0]+0x984u,r[9]);
r[0]=r[12]+r[14];
r[1]=r[2]+0x8u;
r[9]=r[2]+0x50u;
r[3]=0x5u;
W32(r[0]+0x4u,r[9]);
W32(r[12]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x9422cu;f_bca34(c);
r[1]=0xf7554u;
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0xcu);
r[0]=r[3]+0x5000u;
r[14]=R32(r[1]);
r[3]=0xf74fcu;
r[2]=r[14]+0x8u;
r[9]=r[14]+0x50u;
r[14]=0x5d30u;
W32(r[0]+0xd30u,r[2]);
W32(r[0]+0xd34u,r[9]);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[3]);
r[0]=r[12]+r[14];
r[3]=0x6u;
r[1]=r[9]+0x8u;
r[12]=r[9]+0x50u;
W32(r[0]+0x4u,r[12]);
W32(r[2]+r[14],r[1]);
r[0]=r[0]+0x24u;
W32(r[13]+0x18u,r[3]);
r[14]=0x94284u;f_bca34(c);
r[9]=0xf7550u;
r[14]=R32(r[13]+0xcu);
r[12]=r[14]+0x2000u;
r[14]=R32(r[9]);
r[0]=r[14]+0x8u;
r[3]=r[14]+0xa8u;
W32(r[12]+0xf0cu,r[0]);
W32(r[12]+0xf10u,r[3]);
r[12]=R32(r[13]+0xcu);
r[3]=0xf74fcu;
r[2]=r[14]+0xf8u;
r[0]=r[12]+0x5000u;
r[1]=r[14]+0xb4u;
W32(r[0]+0xd0cu,r[2]);
r[9]=r[14]+0x10cu;
r[2]=0x2f0cu;
r[14]=R32(r[3]);
W32(r[0]+0xd08u,r[1]);
W32(r[0]+0xd10u,r[9]);
r[1]=r[14]+0x8u;
r[0]=r[12]+r[2];
W32(r[12]+r[2],r[1]);
r[9]=r[14]+0x50u;
r[12]=0x7u;
W32(r[0]+0x4u,r[9]);
W32(r[13]+0x18u,r[12]);
r[0]=r[0]+0x24u;
r[14]=0x942f4u;f_bca34(c);
r[1]=0xf7558u;
r[9]=0xf74fcu;
r[2]=R32(r[1]);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[9]);
r[12]=r[2]+0x8u;
r[14]=r[2]+0x50u;
W32(r[1]+0x108u,r[12]);
r[3]=r[0]+0x8u;
r[12]=r[0]+0x50u;
r[2]=0x8u;
W32(r[1]+0x10cu,r[14]);
W32(r[1]+0x108u,r[3]);
W32(r[1]+0x10cu,r[12]);
r[0]=r[1]+0x12cu;
W32(r[13]+0x18u,r[2]);
r[14]=0x94338u;f_bca34(c);
r[2]=R32(r[13]+0xcu);
r[0]=0xf74f8u;
r[1]=R32(r[0]);
r[0]=R32(r[2]+0x9cu);
r[12]=r[1]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[12]);
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){goto L_94380;}
r[1]=R32(r[0]);
r[12]=0x9u;
r[2]=R32(r[1]);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[2];r[14]=0x94370u;calli(c,t);}
r[0]=R32(r[13]+0xcu);
r[9]=0x0u;
r[2]=r[0];
W32(r[0]+0x9cu,r[9]);
L_94380: r[14]=0xau;
W32(r[13]+0x18u,r[14]);
r[0]=r[2]+0x1cu;
r[14]=0x94390u;f_af464(c);
r[2]=R32(r[13]+0xcu);
r[12]=0xf8f38u;
r[3]=0xf8f64u;
r[0]=r[13]+0x14u;
W32(r[2]+0xcu,r[12]);
W32(r[2],r[3]);
r[14]=0x943acu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_94864: goto L_93f28;
}
void f_94868(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=(uint32_t)(uint8_t)r[1];
r[14]=0x9487cu;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_948e4;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_948fc;}
L_9488c: r[14]=0x94890u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[1]=0x3000u;}
if(!Z){r[4]=R32(r[4]);}
if(!Z){r[14]=0x948a4u;}
if(!Z){calli(c,R32(r[4]+0x28u));}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=0x4u;}
if(!Z){r[5]=0x3u;}
r[14]=0x948b4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[12]=R32(r[4]);
r[0]=r[5];
r[6]=R32(r[12]+0x18u);
r[14]=0x948ccu;f_beb9c(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_948e4: r[14]=0x948e8u;f_c0740(c);
r[3]=R32(r[0]);
r[14]=0x948f4u;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9488c;}
L_948fc: r[9]=r[4]+0x12800u;
r[0]=r[9]+0x100u;
r[2]=0x1u;
W8(r[0]+0x2du,r[2]);
r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0x9491cu;
calli(c,R32(r[1]+0x74u));
goto L_9488c;
}
void f_94920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[6]=r[1];
r[5]=r[2];
r[0]=r[0]+0xd4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[8]=r[3];
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]-r[3]-!C;
r[14]=0x94958u;f_aff3c(c);
r[3]=0x2710u;
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_94970;}
L_94964: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_94970: r[0]=r[4]+0xd4u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);}
r[14]=0x94980u;f_b0258(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_94a44;}
r[1]=R32(r[0]);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[6]+0x1u;}
if((N!=V)){r[1]=R32(r[0]+(r[1]<<2));}
if((N==V)){goto L_94a44;}
L_9499c: r[12]=r[4]+0x12400u;
r[0]=r[12]+0xecu;
r[14]=0x949a8u;f_bf5ac(c);
r[9]=(uint32_t)((int32_t)r[8]>>16);
r[2]=(uint32_t)(int16_t)r[8];
r[4]=r[4]+0x12000u;
r[1]=(r[9]<<4);
r[3]=(r[2]<<4);
r[14]=r[3]+0x8u;
r[0]=r[1]+0x8u;
W32(r[4]+0x928u,r[14]);
W32(r[4]+0x924u,r[0]);
r[14]=0x949d0u;f_9b214(c);
r[2]=R32(r[4]+0x924u);
r[3]=R32(r[4]+0x928u);
r[4]=0x3u;
r[1]=r[4]+0x2u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[12]=R32(r[0]);
W32(r[13],r[4]);
r[14]=0x949f8u;
calli(c,R32(r[12]+0x8u));
{uint32_t x=r[6],y=0x44u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94a6c;}
{uint32_t x=r[6],y=0x1au,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94a50;}
r[14]=0x94a0cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_94964;}
r[2]=R32(r[4]);
r[0]=0x2u;
r[5]=R32(r[2]+0x18u);
L_94a20: r[14]=0x94a24u;f_beb9c(c);
r[2]=0x0u;
r[1]=r[0];
r[0]=r[4];
r[12]=r[5];
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_94a44: r[9]=0xfc73cu;
r[1]=R32(r[9]);
goto L_9499c;
L_94a50: r[14]=0x94a54u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_94964;}
r[3]=R32(r[4]);
r[0]=0x9u;
r[5]=R32(r[3]+0x18u);
goto L_94a20;
L_94a6c: r[14]=0x94a70u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_94964;}
r[14]=R32(r[4]);
r[0]=0xcu;
r[5]=R32(r[14]+0x18u);
goto L_94a20;
}
void f_94a90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x2d0u;
r[12]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0x95e0cu;
r[2]=0xf6a0au;
r[9]=R32(r[12]);
W32(r[13]+0xb4u,r[0]);
r[0]=r[13]+0x90u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0xa8u,r[9]);
W32(r[13]+0xacu,r[2]);
W32(r[13]+0xb0u,r[7]);
W32(r[13]+0xb8u,r[13]);
r[14]=0x94ad8u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[0]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=0x81u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_95d84; case 1: goto L_95cfc; case 2: goto L_95c74; case 3: goto L_95bec; case 4: goto L_95b64; case 5: goto L_95abc; case 6: goto L_95abc; case 7: goto L_94d54; case 8: goto L_95a34; case 9: goto L_95994; case 10: goto L_94d54; case 11: goto L_94d54; case 12: goto L_94d54; case 13: goto L_94d54; case 14: goto L_94d54; case 15: goto L_94d54; case 16: goto L_94d54; case 17: goto L_94d54; case 18: goto L_94d54; case 19: goto L_94d54; case 20: goto L_94d54; case 21: goto L_94d54; case 22: goto L_94d54; case 23: goto L_94d54; case 24: goto L_94d54; case 25: goto L_94d54; case 26: goto L_94d54; case 27: goto L_94d54; case 28: goto L_94d54; case 29: goto L_94d54; case 30: goto L_94d54; case 31: goto L_94d54; case 32: goto L_94d54; case 33: goto L_94d54; case 34: goto L_94d54; case 35: goto L_94d54; case 36: goto L_94d54; case 37: goto L_94d54; case 38: goto L_94d54; case 39: goto L_94d54; case 40: goto L_94d54; case 41: goto L_94d54; case 42: goto L_94d54; case 43: goto L_94d54; case 44: goto L_94d54; case 45: goto L_94d54; case 46: goto L_94d54; case 47: goto L_94d54; case 48: goto L_94d54; case 49: goto L_94d54; case 50: goto L_94d54; case 51: goto L_94d54; case 52: goto L_94d54; case 53: goto L_94d54; case 54: goto L_94d54; case 55: goto L_94d54; case 56: goto L_94d54; case 57: goto L_94d54; case 58: goto L_94d54; case 59: goto L_94d54; case 60: goto L_94d54; case 61: goto L_94d54; case 62: goto L_94d54; case 63: goto L_94d54; case 64: goto L_94d54; case 65: goto L_94d54; case 66: goto L_94d54; case 67: goto L_94d54; case 68: goto L_94d54; case 69: goto L_94d54; case 70: goto L_94d54; case 71: goto L_94d54; case 72: goto L_94d54; case 73: goto L_94d54; case 74: goto L_94d54; case 75: goto L_94d54; case 76: goto L_94d54; case 77: goto L_94d54; case 78: goto L_94d54; case 79: goto L_94d54; case 80: goto L_94d54; case 81: goto L_94d54; case 82: goto L_94d54; case 83: goto L_94d54; case 84: goto L_94d54; case 85: goto L_94d54; case 86: goto L_94d54; case 87: goto L_94d54; case 88: goto L_94d54; case 89: goto L_94d54; case 90: goto L_94d54; case 91: goto L_94d54; case 92: goto L_94d54; case 93: goto L_94d54; case 94: goto L_94d54; case 95: goto L_94d54; case 96: goto L_94d54; case 97: goto L_94d54; case 98: goto L_94d54; case 99: goto L_94d54; case 100: goto L_9590c; case 101: goto L_95884; case 102: goto L_957fc; case 103: goto L_957dc; case 104: goto L_957bc; case 105: goto L_9579c; case 106: goto L_95714; case 107: goto L_9568c; case 108: goto L_95668; case 109: goto L_95644; case 110: goto L_95620; case 111: goto L_95568; case 112: goto L_954e4; case 113: goto L_95494; case 114: goto L_95474; case 115: goto L_95454; case 116: goto L_9543c; case 117: goto L_9541c; case 118: goto L_95364; case 119: goto L_952ac; case 120: goto L_95254; case 121: goto L_94d54; case 122: goto L_95230; case 123: goto L_94ebc; case 124: goto L_94e60; case 125: goto L_94e00; case 126: goto L_94de4; case 127: goto L_94dc0; case 128: goto L_94d70; case 129: goto L_94cf8; default: trap(c,0x94ae8);}}
goto L_94d54;
L_94cf8: r[14]=~0x0u;
W32(r[13]+0x94u,r[14]);
r[14]=0x94d04u;f_b0258(c);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=0x43u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x110u);}
if((!Z&&N==V)){goto L_94d1c;}
L_94d14: r[3]=0xfc73cu;
r[1]=R32(r[3]);
L_94d1c: r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[13]+0x94u,r[14]);
r[9]=r[2]+0x12400u;
r[0]=r[9]+0xecu;
r[14]=0x94d34u;f_bf5ac(c);
r[12]=R32(r[13]+0x10u);
r[1]=0x0u;
r[0]=r[12]+0x12000u;
W32(r[0]+0x928u,r[1]);
W32(r[0]+0x924u,r[1]);
r[0]=r[12];
r[1]=0x5u;
r[14]=0x94d54u;f_910b8(c);
L_94d54: r[0]=r[13]+0x90u;
r[14]=0x94d5cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_94d70: r[1]=~0x0u;
W32(r[13]+0x94u,r[1]);
r[14]=0x94d7cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_94d54;}
r[0]=0xf74a4u;
r[9]=R32(r[0]);
r[0]=R32(r[9]+0x38u);
r[2]=R32(r[0]);
r[14]=0x94da0u;
calli(c,R32(r[2]+0x1cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94d54;}
r[14]=R32(r[13]+0x18u);
r[0]=r[14];
r[12]=R32(r[14]);
r[14]=0x94dbcu;
calli(c,R32(r[12]+0x38u));
goto L_94d54;
L_94dc0: r[14]=~0x0u;
W32(r[13]+0x94u,r[14]);
r[14]=0x94dccu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_94d54;}
r[3]=R32(r[3]);
r[14]=0x94de0u;
calli(c,R32(r[3]+0x34u));
goto L_94d54;
L_94de4: r[0]=R32(r[13]+0x10u);
r[1]=~0x0u;
r[9]=R32(r[0]);
r[12]=R32(r[9]+0x74u);
W32(r[13]+0x94u,r[1]);
{uint32_t t=r[12];r[14]=0x94dfcu;calli(c,t);}
goto L_94d54;
L_94e00: r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[14]=0x94e0cu;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x41u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x108u);}
if((!Z&&N==V)){goto L_94e24;}
L_94e1c: r[12]=0xfc73cu;
r[1]=R32(r[12]);
L_94e24: r[3]=R32(r[13]+0x10u);
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[14]=r[3]+0x12400u;
r[0]=r[14]+0xecu;
r[14]=0x94e3cu;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[9]=r[1]+0x12000u;
r[0]=r[1];
W32(r[9]+0x928u,r[2]);
W32(r[9]+0x924u,r[2]);
r[1]=0x1u;
r[14]=0x94e5cu;f_910b8(c);
goto L_94d54;
L_94e60: r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[14]=0x94e6cu;f_b0258(c);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x24u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x94u);}
if((!Z&&N==V)){goto L_94e84;}
L_94e7c: r[3]=0xfc73cu;
r[1]=R32(r[3]);
L_94e84: r[9]=R32(r[13]+0x10u);
r[14]=~0x0u;
W32(r[13]+0x94u,r[14]);
r[2]=r[9]+0x12400u;
r[0]=r[2]+0xecu;
r[14]=0x94e9cu;f_bf5ac(c);
r[0]=R32(r[13]+0x10u);
r[12]=0x0u;
r[1]=r[0]+0x12000u;
W32(r[1]+0x928u,r[12]);
W32(r[1]+0x924u,r[12]);
r[1]=0x1u;
r[14]=0x94eb8u;f_910b8(c);
goto L_94d54;
L_94ebc: r[14]=R32(r[13]+0x10u);
r[3]=0x0u;
W32(r[13]+0x2c4u,r[3]);
r[0]=r[14]+0x12800u;
r[0]=r[0]+0x160u;
W32(r[13]+0x2c8u,r[3]);
W32(r[13]+0x2ccu,r[3]);
W32(r[13]+0x8cu,r[0]);
r[14]=0x94ee0u;h_wcslen(c);
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x8cu);
r[9]=(r[0]<<2);
r[12]=r[9]+0x12800u;
r[1]=r[12]+0x160u;
r[14]=r[2]+r[1];
r[1]=r[14]-r[3];
{uint32_t x=0,y=(uint32_t)((int32_t)r[1]>>2),t;t=y;int cc=((r[1]>>1)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_95038;}
r[2]=r[3]+0x1u;
{uint32_t x=r[2],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[13]+0x8cu);
if((Z||N!=V)){r[3]=r[13]+0xc4u;}
if((Z||N!=V)){W32(r[13]+0x2c4u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x2c8u,r[3]);}
if((Z||N!=V)){r[3]=r[13]+0x2c4u;}
if((Z||N!=V)){W32(r[13]+0x2ccu,r[3]);}
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[13]+0x2c4u);
if(Z){goto L_9502c;}
r[9]=r[1]-0x4u;
r[3]=0x12960u;
r[0]=R32(r[13]+0x10u);
r[12]=(r[9]>>2);
r[1]=r[12]&0x7u;
r[12]=R32(r[13]+0x8cu);
r[9]=R32(r[0]+r[3]);
r[3]=r[12]+0x4u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
if(Z){goto L_9502c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fd4;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fc4;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fbc;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fb4;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fac;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_94fa4;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[3]+0x4u;}
if(!Z){r[1]=R32(r[12]+0x4u);}
if(!Z){{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}}
{uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_94fa4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
L_94fac: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[12]=t;}
{uint32_t ea=r[2];W32(ea,r[12]);r[2]=r[2]+0x4u;}
L_94fb4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[9]=t;}
{uint32_t ea=r[2];W32(ea,r[9]);r[2]=r[2]+0x4u;}
L_94fbc: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[1]=t;}
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
L_94fc4: {uint32_t ea=r[3];uint32_t t=R32(ea);r[3]=r[3]+0x4u;r[0]=t;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2];W32(ea,r[0]);r[2]=r[2]+0x4u;}
if(Z){goto L_9502c;}
L_94fd4: r[0]=r[3];
r[9]=r[2];
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[1]=t;}
{uint32_t ea=r[9];W32(ea,r[1]);r[9]=r[9]+0x4u;}
r[12]=R32(r[3]+0x4u);
W32(r[2]+0x4u,r[12]);
r[1]=R32(r[0]+0x4u);
W32(r[9]+0x4u,r[1]);
r[12]=R32(r[3]+0xcu);
W32(r[2]+0xcu,r[12]);
r[0]=R32(r[3]+0x10u);
W32(r[2]+0x10u,r[0]);
r[1]=R32(r[3]+0x14u);
W32(r[2]+0x14u,r[1]);
r[9]=R32(r[3]+0x18u);
W32(r[2]+0x18u,r[9]);
r[12]=R32(r[3]+0x1cu);
r[3]=r[3]+0x20u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x1cu,r[12]);
r[2]=r[2]+0x20u;
if(!Z){goto L_94fd4;}
L_9502c: r[1]=0x0u;
W32(r[13]+0x2c8u,r[2]);
W32(r[2],r[1]);
L_95038: r[9]=0x1u;
W32(r[13]+0x94u,r[9]);
r[14]=0x95044u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x25u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x98u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x4u,r[0]);}
if((Z||N!=V)){r[0]=r[3];}
if((Z||N!=V)){W32(r[13]+0x4u,r[3]);}
r[14]=0x95068u;h_wcslen(c);
r[14]=R32(r[13]+0x4u);
r[0]=(r[0]<<2);
r[9]=r[14]+r[0];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95204;}
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x2ccu);
r[3]=r[9]-r[14];
r[1]=r[3]-0x4u;
r[3]=R32(r[13]+0x2c8u);
r[0]=(r[1]>>2);
r[12]=R32(r[14]);
r[1]=r[0]&0x3u;
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=0x0u;}
if(!C){W32(r[3]+0x4u,r[2]);}
if(!C){W32(r[3],r[12]);}
r[3]=R32(r[13]+0x4u);
if(!C){W32(r[13]+0x2c8u,r[0]);}
r[2]=r[3]+0x4u;
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95204;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9515c;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9512c;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95104;}
r[0]=R32(r[13]+0x2c8u);
r[1]=R32(r[13]+0x2ccu);
r[12]=R32(r[3]+0x4u);
r[14]=r[0]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[0]+0x4u,r[1]);}
if(!C){W32(r[0],r[12]);}
if(!C){W32(r[13]+0x2c8u,r[14]);}
L_95104: r[3]=R32(r[13]+0x2c8u);
r[12]=R32(r[13]+0x2ccu);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if(!C){r[1]=0x0u;}
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x2c8u,r[14]);}
L_9512c: r[3]=R32(r[13]+0x2c8u);
r[1]=R32(r[13]+0x2ccu);
r[0]=R32(r[2]);
r[14]=r[3]+0x4u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x4u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[0]);}
if(!C){W32(r[13]+0x2c8u,r[14]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95204;}
L_9515c: r[3]=R32(r[13]+0x2c8u);
r[1]=R32(r[13]+0x2ccu);
r[12]=R32(r[2]);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_9518c;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x2ccu);
W32(r[3],r[12]);
r[3]=r[0];
W32(r[13]+0x2c8u,r[0]);
L_9518c: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
r[14]=R32(r[2]+0x4u);
if(C){goto L_951b8;}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[13]+0x2ccu);
W32(r[3],r[14]);
r[3]=r[0];
W32(r[13]+0x2c8u,r[0]);
L_951b8: r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[12]+0x4u);
if(C){goto L_951dc;}
r[1]=R32(r[13]+0x2ccu);
r[14]=0x0u;
{uint32_t t=r[3];W32(t+0,r[12]);W32(t+4,r[14]);}
r[3]=r[0];
W32(r[13]+0x2c8u,r[0]);
L_951dc: r[12]=R32(r[2]+0xcu);
r[0]=r[3]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[1]=0x0u;}
r[2]=r[2]+0x10u;
if(!C){W32(r[3]+0x4u,r[1]);}
if(!C){W32(r[3],r[12]);}
if(!C){W32(r[13]+0x2c8u,r[0]);}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9515c;}
L_95204: r[2]=R32(r[13]+0x10u);
r[9]=0x1u;
W32(r[13]+0x94u,r[9]);
r[12]=r[2]+0x12400u;
r[0]=r[12]+0xecu;
r[1]=R32(r[13]+0x2c4u);
r[14]=0x95220u;f_bf5ac(c);
r[0]=R32(r[13]+0x10u);
r[1]=0x1u;
r[14]=0x9522cu;f_910b8(c);
goto L_94d54;
L_95230: r[9]=R32(r[13]+0x10u);
r[0]=R32(r[0]+0x8u);
r[1]=r[9]+0xbe00u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
W8(r[9]+0xd0u,r[2]);
W8(r[1]+0x79u,r[2]);
goto L_94d54;
L_95254: r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[14]=0x95260u;f_b0258(c);
r[3]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[12]=r[3]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x23u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x90u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[12]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x9528cu;f_bf5ac(c);
r[9]=R32(r[13]+0x10u);
r[1]=0x0u;
r[14]=r[9]+0x12000u;
r[0]=r[9];
W32(r[14]+0x928u,r[1]);
W32(r[14]+0x924u,r[1]);
r[14]=0x952a8u;f_910b8(c);
goto L_94d54;
L_952ac: r[0]=R32(r[0]+0x8u);
r[2]=~0x0u;
W32(r[13]+0x94u,r[2]);
W32(r[13]+0x88u,r[0]);
r[14]=0x952c0u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[14]=r[12]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x22u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x8cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[14]+0xecu;
W32(r[13]+0x94u,r[3]);
r[14]=0x952ecu;f_bf5ac(c);
r[12]=R32(r[13]+0x88u);
r[9]=R32(r[13]+0x10u);
r[0]=(uint32_t)((int32_t)r[12]>>16);
r[14]=(uint32_t)(int16_t)r[12];
r[1]=r[9]+0x12000u;
r[2]=(r[0]<<4);
r[9]=(r[14]<<4);
r[3]=r[2]+0x8u;
r[0]=r[9]+0x8u;
W32(r[1]+0x924u,r[3]);
W32(r[1]+0x928u,r[0]);
r[14]=0x9531cu;f_9b214(c);
r[2]=R32(r[13]+0x10u);
r[14]=0x3u;
r[9]=r[14]-0x4u;
r[3]=r[2]+0x12000u;
r[1]=r[9]+0x6u;
r[2]=R32(r[3]+0x924u);
r[3]=R32(r[3]+0x928u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[12]=R32(r[0]);
W32(r[13],r[14]);
r[12]=R32(r[12]+0x8u);
W32(r[13]+0x94u,r[9]);
{uint32_t t=r[12];r[14]=0x95354u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[1]=0x2u;
r[14]=0x95360u;f_910b8(c);
goto L_94d54;
L_95364: r[1]=R32(r[0]+0x8u);
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
W32(r[13]+0x84u,r[1]);
r[14]=0x95378u;f_b0258(c);
r[2]=R32(r[13]+0x10u);
r[14]=~0x0u;
r[12]=r[2]+0x12400u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x21u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x88u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[12]+0xecu;
W32(r[13]+0x94u,r[14]);
r[14]=0x953a4u;f_bf5ac(c);
r[9]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x84u);
r[2]=r[9]+0x12000u;
L_953b0: r[0]=(uint32_t)((int32_t)r[12]>>16);
r[14]=(uint32_t)(int16_t)r[12];
r[3]=(r[0]<<4);
r[9]=(r[14]<<4);
r[1]=r[3]+0x8u;
r[0]=r[9]+0x8u;
W32(r[2]+0x924u,r[1]);
W32(r[2]+0x928u,r[0]);
r[14]=0x953d4u;f_9b214(c);
r[2]=R32(r[13]+0x10u);
r[12]=~0x0u;
r[1]=0x0u;
r[3]=r[2]+0x12000u;
r[2]=R32(r[3]+0x924u);
r[3]=R32(r[3]+0x928u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[14]=R32(r[0]);
W32(r[13],r[1]);
r[1]=r[12]+0x6u;
r[9]=R32(r[14]+0x8u);
W32(r[13]+0x94u,r[12]);
{uint32_t t=r[9];r[14]=0x9540cu;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[1]=0x0u;
r[14]=0x95418u;f_910b8(c);
goto L_94d54;
L_9541c: r[1]=~0x0u;
W32(r[13]+0x94u,r[1]);
r[14]=0x95428u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x20u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x84u);}
if((!Z&&N==V)){goto L_94e24;}
goto L_94e1c;
L_9543c: r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[1]=0x6u;
r[0]=R32(r[13]+0x10u);
r[14]=0x95450u;f_910b8(c);
goto L_94d54;
L_95454: r[14]=~0x0u;
W32(r[13]+0x94u,r[14]);
r[14]=0x95460u;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x80u);}
if((!Z&&N==V)){goto L_94d1c;}
goto L_94d14;
L_95474: r[2]=~0x0u;
W32(r[13]+0x94u,r[2]);
r[14]=0x95480u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x1eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x7cu);}
if((!Z&&N==V)){goto L_94d1c;}
goto L_94d14;
L_95494: r[3]=R32(r[0]+0x8u);
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
W32(r[13]+0x80u,r[3]);
r[14]=0x954a8u;f_b0258(c);
r[2]=R32(r[13]+0x10u);
r[12]=~0x0u;
r[9]=r[2]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x1du,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x78u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[9]+0xecu;
W32(r[13]+0x94u,r[12]);
r[14]=0x954d4u;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x80u);
r[2]=r[1]+0x12000u;
goto L_953b0;
L_954e4: r[3]=~0x0u;
W32(r[13]+0x94u,r[3]);
r[14]=0x954f0u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[9]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x1cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x74u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[9]+0xecu;
r[14]=0x9551cu;f_bf5ac(c);
r[9]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[1]=0x0u;
r[12]=r[9]+0x12000u;
W32(r[12]+0x928u,r[1]);
W32(r[12]+0x924u,r[1]);
r[1]=R32(r[2]+0x8u);
r[3]=(uint32_t)((int32_t)r[1]>>16);
r[2]=(uint32_t)(int16_t)r[1];
r[14]=(r[3]<<4);
r[3]=(r[2]<<4);
r[0]=r[14]+0x8u;
r[14]=r[3]+0x8u;
W32(r[12]+0x924u,r[0]);
W32(r[12]+0x928u,r[14]);
r[0]=r[9];
r[1]=0x5u;
r[14]=0x95564u;f_910b8(c);
goto L_94d54;
L_95568: r[0]=R32(r[0]+0x8u);
r[2]=~0x0u;
W32(r[13]+0x94u,r[2]);
W32(r[13]+0x7cu,r[0]);
r[14]=0x9557cu;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[14]=~0x0u;
r[9]=r[12]+0x12400u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x70u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[9]+0xecu;
W32(r[13]+0x94u,r[14]);
r[14]=0x955a8u;f_bf5ac(c);
r[14]=R32(r[13]+0x7cu);
r[1]=R32(r[13]+0x10u);
r[0]=(uint32_t)((int32_t)r[14]>>16);
r[9]=(uint32_t)(int16_t)r[14];
r[12]=r[1]+0x12000u;
r[2]=(r[0]<<4);
r[1]=(r[9]<<4);
r[3]=r[2]+0x8u;
r[0]=r[1]+0x8u;
W32(r[12]+0x924u,r[3]);
W32(r[12]+0x928u,r[0]);
r[14]=0x955d8u;f_9b214(c);
r[2]=R32(r[13]+0x10u);
r[9]=0x0u;
r[1]=r[9]-0x1u;
r[3]=r[2]+0x12000u;
r[2]=R32(r[3]+0x924u);
r[3]=R32(r[3]+0x928u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
r[14]=R32(r[0]);
W32(r[13],r[9]);
r[12]=R32(r[14]+0x8u);
W32(r[13]+0x94u,r[1]);
r[1]=r[1]+0x6u;
{uint32_t t=r[12];r[14]=0x95610u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[1]=0x5u;
r[14]=0x9561cu;f_910b8(c);
goto L_94d54;
L_95620: r[3]=R32(r[0]+0x8u);
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=R32(r[13]+0x10u);
r[1]=0x1au;
r[14]=r[0]+0x12800u;
r[2]=r[14]+0x11cu;
r[14]=0x95640u;f_94920(c);
goto L_94d54;
L_95644: r[3]=R32(r[0]+0x8u);
r[0]=R32(r[13]+0x10u);
r[1]=~0x0u;
W32(r[13]+0x94u,r[1]);
r[12]=r[0]+0x12800u;
r[1]=0x44u;
r[2]=r[12]+0x114u;
r[14]=0x95664u;f_94920(c);
goto L_94d54;
L_95668: r[3]=R32(r[0]+0x8u);
r[0]=R32(r[13]+0x10u);
r[2]=~0x0u;
W32(r[13]+0x94u,r[2]);
r[14]=r[0]+0x12800u;
r[1]=0x19u;
r[2]=r[14]+0x114u;
r[14]=0x95688u;f_94920(c);
goto L_94d54;
L_9568c: r[3]=~0x0u;
W32(r[13]+0x94u,r[3]);
r[14]=0x95698u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[9]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x12u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x4cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[9]+0xecu;
r[14]=0x956c4u;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[3]=r[1]+0x12000u;
W32(r[3]+0x928u,r[2]);
W32(r[3]+0x924u,r[2]);
r[14]=0x956dcu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x60u,r[0]);
if(Z){goto L_94d54;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[2]=R32(r[1]+0x18u);
W32(r[13]+0x5cu,r[2]);
r[14]=0x956fcu;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x5cu);
r[1]=r[0];
r[0]=R32(r[13]+0x60u);
{uint32_t t=r[9];r[14]=0x95710u;calli(c,t);}
goto L_94d54;
L_95714: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x95720u;f_b0258(c);
r[9]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[3]=r[9]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x50u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[3]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x9574cu;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x95764u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x68u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x64u,r[0]);
r[0]=0x1u;
r[14]=0x95784u;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x64u);
r[1]=r[0];
r[0]=R32(r[13]+0x68u);
{uint32_t t=r[3];r[14]=0x95798u;calli(c,t);}
goto L_94d54;
L_9579c: r[2]=~0x0u;
W32(r[13]+0x94u,r[2]);
r[14]=0x957a8u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x16u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x5cu);}
if((!Z&&N==V)){goto L_94e84;}
goto L_94e7c;
L_957bc: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x957c8u;f_b0258(c);
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x60u);}
if((!Z&&N==V)){goto L_94e24;}
goto L_94e1c;
L_957dc: r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[14]=0x957e8u;f_b0258(c);
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x18u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x64u);}
if((!Z&&N==V)){goto L_94e24;}
goto L_94e1c;
L_957fc: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x95808u;f_b0258(c);
r[3]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[9]=r[3]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x15u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x58u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[9]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x95834u;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x9584cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x78u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x74u,r[0]);
r[0]=0x1u;
r[14]=0x9586cu;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x74u);
r[1]=r[0];
r[0]=R32(r[13]+0x78u);
{uint32_t t=r[9];r[14]=0x95880u;calli(c,t);}
goto L_94d54;
L_95884: r[9]=~0x0u;
W32(r[13]+0x94u,r[9]);
r[14]=0x95890u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[3]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x54u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[3]+0xecu;
r[14]=0x958bcu;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[9]=r[1]+0x12000u;
W32(r[9]+0x928u,r[2]);
W32(r[9]+0x924u,r[2]);
r[14]=0x958d4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x70u,r[0]);
if(Z){goto L_94d54;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[2]=R32(r[1]+0x18u);
W32(r[13]+0x6cu,r[2]);
r[14]=0x958f4u;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x6cu);
r[1]=r[0];
r[0]=R32(r[13]+0x70u);
{uint32_t t=r[3];r[14]=0x95908u;calli(c,t);}
goto L_94d54;
L_9590c: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x95918u;f_b0258(c);
r[3]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[9]=r[3]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x48u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[9]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x95944u;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x9595cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x54u,r[0]);
r[0]=0x1u;
r[14]=0x9597cu;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x54u);
r[1]=r[0];
r[0]=R32(r[13]+0x58u);
{uint32_t t=r[9];r[14]=0x95990u;calli(c,t);}
goto L_94d54;
L_95994: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x959a0u;f_b0258(c);
r[9]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[3]=r[9]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0x33u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0xd0u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[3]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x959ccu;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x959e4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x44u,r[0]);
r[0]=0x1u;
r[14]=0x95a04u;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x44u);
r[1]=r[0];
r[0]=R32(r[13]+0x48u);
{uint32_t t=r[3];r[14]=0x95a18u;calli(c,t);}
goto L_94d54;
L_95a34: r[9]=~0x0u;
W32(r[13]+0x94u,r[9]);
r[14]=0x95a40u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[3]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x38u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[3]+0xecu;
r[14]=0x95a6cu;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[9]=r[1]+0x12000u;
W32(r[9]+0x928u,r[2]);
W32(r[9]+0x924u,r[2]);
r[14]=0x95a84u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[0]);
if(Z){goto L_94d54;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[2]=R32(r[1]+0x18u);
W32(r[13]+0x2cu,r[2]);
r[14]=0x95aa4u;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x2cu);
r[1]=r[0];
r[0]=R32(r[13]+0x30u);
{uint32_t t=r[3];r[14]=0x95ab8u;calli(c,t);}
goto L_94d54;
L_95abc: r[2]=0xf74a4u;
r[14]=~0x0u;
r[3]=R32(r[2]);
r[0]=R32(r[3]+0x38u);
r[12]=R32(r[0]);
r[9]=R32(r[12]+0x1cu);
W32(r[13]+0x94u,r[14]);
{uint32_t t=r[9];r[14]=0x95adcu;calli(c,t);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_94d54;}
r[14]=R32(r[13]+0x10u);
r[9]=r[14]+0x12800u;
r[0]=r[9]+0x100u;
r[1]=R8(r[0]+0x2cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[1]);
if(!Z){goto L_94d54;}
r[0]=0x1u;
r[14]=0x95b08u;f_68400(c);
r[3]=R32(r[13]+0x10u);
r[0]=r[3]+0x34u;
r[14]=0x95b14u;f_581d8(c);
r[14]=R32(r[13]+0x10u);
r[0]=r[14]+0x2f00u;
r[9]=r[0]+0xcu;
r[0]=r[9];
W32(r[13]+0x14u,r[9]);
r[14]=0x95b2cu;f_59bdc(c);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x8u);
r[14]=0x95b38u;f_59d0c(c);
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[12]);
r[2]=r[1]+0xed00u;
r[0]=r[2]+0xc0u;
{uint32_t t=r[12]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
r[14]=0x95b60u;f_989e8(c);
goto L_94d54;
L_95b64: r[9]=~0x0u;
W32(r[13]+0x94u,r[9]);
r[14]=0x95b70u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[3]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x44u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[3]+0xecu;
r[14]=0x95b9cu;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[9]=r[1]+0x12000u;
W32(r[9]+0x928u,r[2]);
W32(r[9]+0x924u,r[2]);
r[14]=0x95bb4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[0]);
if(Z){goto L_94d54;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[2]=R32(r[1]+0x18u);
W32(r[13]+0x4cu,r[2]);
r[14]=0x95bd4u;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x4cu);
r[1]=r[0];
r[0]=R32(r[13]+0x50u);
{uint32_t t=r[3];r[14]=0x95be8u;calli(c,t);}
goto L_94d54;
L_95bec: r[3]=~0x0u;
W32(r[13]+0x94u,r[3]);
r[14]=0x95bf8u;f_b0258(c);
r[12]=R32(r[13]+0x10u);
r[9]=r[12]+0x12400u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x40u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x94u,r[0]);
r[0]=r[9]+0xecu;
r[14]=0x95c24u;f_bf5ac(c);
r[1]=R32(r[13]+0x10u);
r[2]=0x0u;
r[3]=r[1]+0x12000u;
W32(r[3]+0x928u,r[2]);
W32(r[3]+0x924u,r[2]);
r[14]=0x95c3cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[0]);
if(Z){goto L_94d54;}
r[1]=R32(r[0]);
r[0]=0x1u;
r[2]=R32(r[1]+0x18u);
W32(r[13]+0x3cu,r[2]);
r[14]=0x95c5cu;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x3cu);
r[1]=r[0];
r[0]=R32(r[13]+0x40u);
{uint32_t t=r[9];r[14]=0x95c70u;calli(c,t);}
goto L_94d54;
L_95c74: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x95c80u;f_b0258(c);
r[3]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[9]=r[3]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0xeu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x3cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[9]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x95cacu;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x95cc4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x38u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x34u,r[0]);
r[0]=0x1u;
r[14]=0x95ce4u;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x34u);
r[1]=r[0];
r[0]=R32(r[13]+0x38u);
{uint32_t t=r[9];r[14]=0x95cf8u;calli(c,t);}
goto L_94d54;
L_95cfc: r[12]=~0x0u;
W32(r[13]+0x94u,r[12]);
r[14]=0x95d08u;f_b0258(c);
r[9]=R32(r[13]+0x10u);
r[2]=~0x0u;
r[3]=r[9]+0x12400u;
r[1]=R32(r[0]);
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x34u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=r[3]+0xecu;
W32(r[13]+0x94u,r[2]);
r[14]=0x95d34u;f_bf5ac(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x0u;
r[12]=r[14]+0x12000u;
W32(r[12]+0x928u,r[0]);
W32(r[12]+0x924u,r[0]);
r[14]=0x95d4cu;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_94d54;}
r[14]=R32(r[0]);
r[0]=R32(r[14]+0x18u);
W32(r[13]+0x24u,r[0]);
r[0]=0xbu;
r[14]=0x95d6cu;f_beb9c(c);
r[2]=0x0u;
r[3]=R32(r[13]+0x24u);
r[1]=r[0];
r[0]=R32(r[13]+0x28u);
{uint32_t t=r[3];r[14]=0x95d80u;calli(c,t);}
goto L_94d54;
L_95d84: r[3]=~0x0u;
W32(r[13]+0x94u,r[3]);
r[14]=0x95d90u;f_b0258(c);
r[12]=~0x0u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x30u);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x94u,r[12]);
r[9]=r[0]+0x12400u;
r[0]=r[9]+0xecu;
r[14]=0x95dbcu;f_bf5ac(c);
r[2]=R32(r[13]+0x10u);
r[1]=0x0u;
r[3]=r[2]+0x12000u;
W32(r[3]+0x928u,r[1]);
W32(r[3]+0x924u,r[1]);
r[14]=0x95dd4u;f_bec84(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if(Z){goto L_94d54;}
r[2]=R32(r[0]);
r[0]=0xau;
r[1]=R32(r[2]+0x18u);
W32(r[13]+0x1cu,r[1]);
r[14]=0x95df4u;f_beb9c(c);
r[2]=0x0u;
r[9]=R32(r[13]+0x1cu);
r[1]=r[0];
r[0]=R32(r[13]+0x20u);
{uint32_t t=r[9];r[14]=0x95e08u;calli(c,t);}
goto L_94d54;
}
void f_95e0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x98u);
W32(r[13]+0x94u,r[4]);
r[14]=0x95e1cu;h__Unwind_SjLj_Resume(c);return;
}
void f_95e1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1cu;
goto L_95e24;
L_95e24: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[14]=0xf749cu;
r[9]=0xf6a10u;
r[1]=0x96140u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x95e68u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x95e74u;f_aff5c(c);
r[2]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[13]+0x58u,r[3]);
W32(r[2]+0xd4u,r[0]);
W32(r[2]+0xd8u,r[1]);
goto L_95ea0;
L_95e8c: r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=r[13]+0x58u;
W32(r[13]+0x28u,r[2]);
r[14]=0x95ea0u;f_94a90(c);
L_95ea0: r[0]=r[13]+0x58u;
r[14]=0x95ea8u;f_412f8(c);
r[3]=R32(r[13]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95e8c;}
r[2]=R32(r[13]+0x4u);
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[3]=r[2]+0x12400u;
r[12]=r[3]+0xecu;
r[0]=r[12];
W32(r[13]+0x10u,r[12]);
r[14]=0x95ed4u;f_bf4f4(c);
r[9]=R32(r[13]+0x4u);
r[2]=r[9]+0x12000u;
W32(r[13],r[2]);
r[1]=R32(r[2]+0x90cu);
r[0]=r[1]+0x88u;
{uint32_t x=r[0],y=0x400u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x90cu,r[0]);
if((!Z&&N==V)){goto L_95fd4;}
L_95ef4: r[0]=R32(r[2]+0x910u);
r[3]=~0x0u;
W32(r[13]+0x28u,r[3]);
r[14]=0x95f04u;f_becf0(c);
r[14]=0x95f08u;f_27ab0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95f90;}
L_95f10: r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x95f1cu;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95f74;}
r[2]=0xf74b4u;
r[1]=R32(r[2]);
r[3]=R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95f74;}
r[2]=R32(r[13]+0x4u);
r[12]=r[2]+0x12800u;
r[0]=r[12]+0x100u;
r[9]=R8(r[0]+0x2cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95f74;}
r[3]=r[2]+0x12000u;
r[1]=R32(r[3]+0x938u);
r[14]=r[1]+0x88u;
{uint32_t x=r[14],y=0x384000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x938u,r[14]);
if((Z||N!=V)){goto L_95f74;}
r[3]=R32(r[3]+0xa6cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96020;}
L_95f74: r[0]=r[13]+0x24u;
r[14]=0x95f7cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_95f90: r[14]=0x95f94u;f_276f0(c);
r[14]=0x95f98u;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x42u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x10cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0x95fbcu;f_bf5ac(c);
r[9]=R32(r[13]+0x4u);
r[2]=0x0u;
r[1]=r[9]+0x12000u;
W32(r[1]+0x928u,r[2]);
W32(r[1]+0x924u,r[2]);
goto L_95f10;
L_95fd4: r[14]=0x0u;
r[12]=R32(r[13]+0x4u);
W32(r[2]+0x90cu,r[14]);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[12]+0xa8u);
r[0]=R32(r[12]+0xa0u);
r[14]=R32(r[2]+0xacu);
r[3]=R32(r[2]+0xa4u);
r[1]=r[9]+r[0];
r[12]=r[14]+r[3];
r[0]=r[1]+(r[1]>>31);
r[9]=r[12]+(r[12]>>31);
r[0]=(uint32_t)((int32_t)r[0]>>1);
r[1]=(uint32_t)((int32_t)r[9]>>1);
r[14]=0x96010u;f_422b8(c);
r[1]=R32(r[13]);
r[2]=r[1];
W32(r[1]+0x910u,r[0]);
goto L_95ef4;
L_96020: r[0]=0x1u;
r[14]=0x96028u;f_68400(c);
r[1]=R32(r[13]+0x4u);
r[0]=r[1]+0x34u;
r[14]=0x96034u;f_581d8(c);
r[14]=0x96038u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
W32(r[13]+0x28u,r[0]);
r[14]=0x96060u;f_b0258(c);
r[12]=0x125u;
r[9]=0xf7504u;
r[1]=R32(r[9]);
r[9]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
r[14]=0x0u;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=r[12]+0x3cu;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[1]+0x34u);
r[2]=R32(r[3]);
W32(r[3]+0xcu,r[0]);
W32(r[3]+0x10u,r[14]);
W32(r[1]+0x34u,r[2]);
W8(r[3]+0x14u,r[14]);
W32(r[3],r[12]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x28u,r[9]);
r[0]=r[3]+0x1cu;
r[14]=0x960c8u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x14u);
r[9]=0xf07f4u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[12]=r[2]+0x2000u;
r[2]=0x6u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x3u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[9]);
r[2]=R32(r[13]+0xcu);
r[3]=r[9]-0x3u;
r[14]=0x96114u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x96130u;f_b0eb8(c);
r[14]=R32(r[13]+0x4u);
r[12]=r[14]+0x12000u;
W32(r[12]+0xa6cu,r[0]);
goto L_95f74;
}
void f_95e24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[14]=0xf749cu;
r[9]=0xf6a10u;
r[1]=0x96140u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x95e68u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[14]=0x95e74u;f_aff5c(c);
r[2]=R32(r[13]+0x4u);
r[3]=0x0u;
W32(r[13]+0x58u,r[3]);
W32(r[2]+0xd4u,r[0]);
W32(r[2]+0xd8u,r[1]);
goto L_95ea0;
L_95e8c: r[2]=~0x0u;
r[0]=R32(r[13]+0x4u);
r[1]=r[13]+0x58u;
W32(r[13]+0x28u,r[2]);
r[14]=0x95ea0u;f_94a90(c);
L_95ea0: r[0]=r[13]+0x58u;
r[14]=0x95ea8u;f_412f8(c);
r[3]=R32(r[13]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95e8c;}
r[2]=R32(r[13]+0x4u);
r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[3]=r[2]+0x12400u;
r[12]=r[3]+0xecu;
r[0]=r[12];
W32(r[13]+0x10u,r[12]);
r[14]=0x95ed4u;f_bf4f4(c);
r[9]=R32(r[13]+0x4u);
r[2]=r[9]+0x12000u;
W32(r[13],r[2]);
r[1]=R32(r[2]+0x90cu);
r[0]=r[1]+0x88u;
{uint32_t x=r[0],y=0x400u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x90cu,r[0]);
if((!Z&&N==V)){goto L_95fd4;}
L_95ef4: r[0]=R32(r[2]+0x910u);
r[3]=~0x0u;
W32(r[13]+0x28u,r[3]);
r[14]=0x95f04u;f_becf0(c);
r[14]=0x95f08u;f_27ab0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95f90;}
L_95f10: r[14]=~0x0u;
W32(r[13]+0x28u,r[14]);
r[14]=0x95f1cu;f_63160(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95f74;}
r[2]=0xf74b4u;
r[1]=R32(r[2]);
r[3]=R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_95f74;}
r[2]=R32(r[13]+0x4u);
r[12]=r[2]+0x12800u;
r[0]=r[12]+0x100u;
r[9]=R8(r[0]+0x2cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_95f74;}
r[3]=r[2]+0x12000u;
r[1]=R32(r[3]+0x938u);
r[14]=r[1]+0x88u;
{uint32_t x=r[14],y=0x384000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x938u,r[14]);
if((Z||N!=V)){goto L_95f74;}
r[3]=R32(r[3]+0xa6cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96020;}
L_95f74: r[0]=r[13]+0x24u;
r[14]=0x95f7cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_95f90: r[14]=0x95f94u;f_276f0(c);
r[14]=0x95f98u;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x42u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xfc73cu;}
if((!Z&&N==V)){r[1]=R32(r[0]+0x10cu);}
if((Z||N!=V)){r[1]=R32(r[0]);}
r[0]=~0x0u;
W32(r[13]+0x28u,r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0x95fbcu;f_bf5ac(c);
r[9]=R32(r[13]+0x4u);
r[2]=0x0u;
r[1]=r[9]+0x12000u;
W32(r[1]+0x928u,r[2]);
W32(r[1]+0x924u,r[2]);
goto L_95f10;
L_95fd4: r[14]=0x0u;
r[12]=R32(r[13]+0x4u);
W32(r[2]+0x90cu,r[14]);
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[12]+0xa8u);
r[0]=R32(r[12]+0xa0u);
r[14]=R32(r[2]+0xacu);
r[3]=R32(r[2]+0xa4u);
r[1]=r[9]+r[0];
r[12]=r[14]+r[3];
r[0]=r[1]+(r[1]>>31);
r[9]=r[12]+(r[12]>>31);
r[0]=(uint32_t)((int32_t)r[0]>>1);
r[1]=(uint32_t)((int32_t)r[9]>>1);
r[14]=0x96010u;f_422b8(c);
r[1]=R32(r[13]);
r[2]=r[1];
W32(r[1]+0x910u,r[0]);
goto L_95ef4;
L_96020: r[0]=0x1u;
r[14]=0x96028u;f_68400(c);
r[1]=R32(r[13]+0x4u);
r[0]=r[1]+0x34u;
r[14]=0x96034u;f_581d8(c);
r[14]=0x96038u;f_b0258(c);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x124u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x494u);}
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0x8u,r[0]);}
r[0]=~0x0u;
if((Z||N!=V)){W32(r[13]+0x8u,r[3]);}
W32(r[13]+0x28u,r[0]);
r[14]=0x96060u;f_b0258(c);
r[12]=0x125u;
r[9]=0xf7504u;
r[1]=R32(r[9]);
r[9]=0x2u;
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xf8e94u;
if((Z||N!=V)){r[3]=0xfc73cu;}
if((!Z&&N==V)){r[0]=R32(r[0]+0x498u);}
r[14]=0x0u;
if((Z||N!=V)){r[3]=R32(r[3]);}
if((!Z&&N==V)){W32(r[13]+0xcu,r[0]);}
r[0]=r[12]+0x3cu;
if((Z||N!=V)){W32(r[13]+0xcu,r[3]);}
r[3]=R32(r[1]+0x34u);
r[2]=R32(r[3]);
W32(r[3]+0xcu,r[0]);
W32(r[3]+0x10u,r[14]);
W32(r[1]+0x34u,r[2]);
W8(r[3]+0x14u,r[14]);
W32(r[3],r[12]);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x28u,r[9]);
r[0]=r[3]+0x1cu;
r[14]=0x960c8u;f_bc8ac(c);
r[0]=0xf7538u;
r[2]=R32(r[13]+0x14u);
r[9]=0xf07f4u;
r[1]=R32(r[0]);
r[0]=R32(r[13]+0x14u);
r[12]=r[2]+0x2000u;
r[2]=0x6u;
r[3]=r[1]+0x8u;
W32(r[12]+0xdf4u,r[9]);
r[14]=r[1]+0x48u;
r[9]=r[2]-0x3u;
W32(r[0],r[3]);
W32(r[12]+0xdfcu,r[2]);
W32(r[0]+0xcu,r[14]);
r[1]=R32(r[13]+0x8u);
W32(r[13]+0x28u,r[9]);
r[2]=R32(r[13]+0xcu);
r[3]=r[9]-0x3u;
r[14]=0x96114u;f_8231c(c);
r[1]=0xf7504u;
r[9]=~0x0u;
r[2]=R32(r[13]+0x4u);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x96130u;f_b0eb8(c);
r[14]=R32(r[13]+0x4u);
r[12]=r[14]+0x12000u;
W32(r[12]+0xa6cu,r[0]);
goto L_95f74;
}
void f_96140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96178;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_96190;}
r[9]=R32(r[13]+0x20u);
r[2]=0xf8f38u;
r[3]=0xf8f64u;
W32(r[9]+0xcu,r[2]);
W32(r[9],r[3]);
L_9616c: r[6]=~0x0u;
W32(r[13]+0x28u,r[6]);
r[14]=0x96178u;h__Unwind_SjLj_Resume(c);return;
L_96178: r[4]=R32(r[13]+0x1cu);
r[6]=0xf8f38u;
r[5]=0xf8f64u;
W32(r[4]+0xcu,r[6]);
W32(r[4],r[5]);
goto L_9616c;
L_96190: r[10]=R32(r[13]+0x14u);
r[14]=0xf8e94u;
r[1]=R32(r[13]+0x14u);
r[11]=0x1u;
r[12]=r[14]+0x3cu;
W32(r[13]+0x18u,r[0]);
W32(r[10],r[14]);
W32(r[10]+0xcu,r[12]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x28u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0x961c0u;f_bca34(c);
r[0]=R32(r[13]+0x20u);
r[5]=0xf8f38u;
r[4]=0xf8f64u;
W32(r[0]+0xcu,r[5]);
W32(r[0],r[4]);
r[0]=R32(r[13]+0x18u);
goto L_9616c;
}
void f_9620c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x30u;
goto L_96214;
L_96214: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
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
