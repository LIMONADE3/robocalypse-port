#include "funcs.h"
void f_bf930(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
W32(r[13]+0x8u,r[0]);
r[0]=0xf749cu;
W32(r[13],r[2]);
r[14]=0xbf9ecu;
r[2]=0xf6c8cu;
r[3]=R32(r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[13]);
r[14]=0xbf97cu;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[12]=0xfaba8u;
r[9]=0x0u;
r[3]=0x1u;
W32(r[2]+0x8u,r[1]);
W32(r[2]+0xcu,r[0]);
W32(r[2],r[12]);
W8(r[2]+0x4u,r[9]);
W8(r[2]+0x5u,r[9]);
r[0]=r[2]+0x10u;
W32(r[13]+0x10u,r[3]);
r[1]=0xf40bcu;
r[14]=0xbf9b0u;f_c8560(c);
r[1]=R32(r[13]+0x8u);
r[9]=0x0u;
r[0]=r[1];
W32(r[1]+0xd4u,r[9]);
W32(r[1]+0xd8u,r[9]);
W32(r[1]+0xdcu,r[9]);
W32(r[1]+0xe0u,r[9]);
r[14]=0xbf9d0u;f_bf820(c);
r[0]=r[13]+0xcu;
r[14]=0xbf9d8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bf9ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x8u);
r[6]=0xfab88u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xbfa08u;h__Unwind_SjLj_Resume(c);return;
}
void f_bfa20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[0];
r[0]=0x1u;
r[3]=R8(r[8]+0x5u);
W8(r[8]+0x4u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bfac4;}
r[1]=0x2u;
r[0]=R32(r[8]+0x8u);
r[14]=0xbfa50u;f_bc298(c);
r[0]=R32(r[8]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0xbfa68u;}
if(!Z){calli(c,R32(r[3]+0x0u));}
r[2]=R32(r[8]+0x8u);
r[1]=r[2]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bfa9c;}
L_bfa80: r[5]=0x0u;
L_bfa84: r[12]=r[8]+0xf0u;
W32(r[5]+0x38u,r[12]);
goto L_bfad0;
L_bfa90: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bfa80;}
L_bfa9c: r[5]=R32(r[4]+0x88u);
r[0]=0xf17b8u;
r[1]=R32(r[5]+0x28u);
r[14]=0xbfaacu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bfa90;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bfa80;}
goto L_bfa84;
L_bfac4: r[0]=R32(r[8]+0x8u);
r[1]=0x2u;
r[14]=0xbfad0u;f_bc308(c);
L_bfad0: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bfadc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R8(r[0]+0x4u);
return;
}
void f_bfae4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=(uint32_t)(int16_t)r[1];
r[1]=0x10b7a2u;
r[3]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[1]=0x24u;
r[0]=R32(r[0]+0x8u);
r[9]=(uint32_t)((int32_t)(int16_t)(r[12]>>0)*(int32_t)(int16_t)(r[1]>>0));
r[3]=R32(r[2]);
r[2]=R32(r[2]+0x4u);
r[12]=r[9]+r[0];
W32(r[9]+r[0],r[3]);
W32(r[12]+0x4u,r[2]);
return;
}
void f_bfb20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){return;}
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
r[2]=R32(r[0]+0x8u);
r[12]=(r[1]<<2);
r[9]=(r[1]<<5);
r[1]=r[12]+r[9];
r[1]=r[2]+r[1];
r[2]=R32(r[1]+0x20u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=R32(r[1]+0x1cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x20u,r[2]);}
r[9]=R32(r[1]+0x20u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x1cu,r[12]);}
r[2]=R32(r[0]+0x10u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0x1cu);}
if(Z){W32(r[0]+0x10u,r[3]);}
W32(r[1]+0x20u,r[1]);
r[3]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x1cu,r[1]);}
if(Z){W32(r[0]+0xcu,r[1]);}
W32(r[0]+0x14u,r[1]);
return;
}
void f_bfb9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bfc30;}
r[12]=R32(r[0]+0x14u);
r[9]=R32(r[0]+0x10u);
r[1]=0x0u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=R32(r[3]+0x1cu);}
if(Z){W32(r[0]+0xcu,r[2]);}
if(Z){W32(r[0]+0x14u,r[2]);}
if(!Z){W32(r[0]+0xcu,r[2]);}
W32(r[3]+0x20u,r[1]);
W32(r[3]+0x1cu,r[9]);
r[2]=R32(r[0]+0x10u);
r[1]=0x38e38e39u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x20u,r[3]);}
r[2]=R32(r[0]+0x8u);
W32(r[0]+0x10u,r[3]);
r[12]=r[3]-r[2];
r[9]=(uint32_t)((int32_t)r[12]>>2);
r[0]=r[9]*r[1];
r[3]=(uint32_t)(int16_t)r[0];
L_bfbfc: r[0]=(uint32_t)(uint16_t)r[3];
r[12]=0x24u;
r[1]=0x1u;
r[9]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[12]>>0));
r[0]=(uint32_t)(int16_t)r[0];
r[3]=r[9]+r[2];
r[2]=0x0u;
W32(r[3]+0x8u,r[2]);
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x10u,r[2]);
W8(r[3]+0x18u,r[1]);
W32(r[3]+0x14u,r[2]);
return;
L_bfc30: r[3]=0x10b7a2u;
r[2]=R32(r[0]+0x8u);
r[3]=(uint32_t)(int16_t)R16(r[3]);
goto L_bfbfc;
}
void f_bfc48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x10b7a2u;
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=R32(r[0]+0x8u);
r[3]=(r[1]<<2);
r[9]=(r[1]<<5);
r[1]=r[3]+r[9];
r[0]=r[1]+r[12];
W32(r[0]+0x14u,r[2]);
return;
}
void f_bfc7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x10b7a2u;
r[1]=(uint32_t)(int16_t)r[1];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=R32(r[0]+0x8u);
r[3]=(r[1]<<2);
r[9]=(r[1]<<5);
r[1]=r[3]+r[9];
r[0]=r[1]+r[12];
W32(r[0]+0x10u,r[2]);
return;
}
void f_bfcb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0x10b7a2u;
r[1]=(uint32_t)(int16_t)r[1];
r[2]=(uint32_t)(uint8_t)r[2];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[12]=R32(r[0]+0x8u);
r[3]=(r[1]<<2);
r[9]=(r[1]<<5);
r[1]=r[3]+r[9];
r[0]=r[1]+r[12];
W8(r[0]+0x18u,r[2]);
return;
}
void f_bfce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=(uint32_t)(int16_t)r[1];
r[1]=0x10b7a2u;
r[12]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=0x24u;
r[9]=R32(r[0]+0x8u);
r[12]=(uint32_t)((int32_t)(int16_t)(r[14]>>0)*(int32_t)(int16_t)(r[1]>>0));
r[0]=r[12]+r[9];
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_bfd24(CPU*);
void g_bfd24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13]+0xcu,r[0]);
r[0]=0xf749cu;
r[12]=0xbfef4u;
W32(r[13]+0x4u,r[2]);
W32(r[13],r[3]);
r[2]=0xf6c92u;
r[3]=R32(r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xbfd74u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[14]=0xfabc8u;
r[9]=0x80u;
r[3]=0x1u;
W32(r[1],r[14]);
r[0]=R32(r[2]);
W32(r[1]+0x4u,r[9]);
r[1]=0x1200u;
r[12]=R32(r[0]);
W32(r[13]+0x14u,r[3]);
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xbfdacu;calli(c,t);}
r[12]=r[0]+0x24u;
r[3]=r[0];
r[14]=0x48u;
r[1]=0x0u;
W32(r[0]+0x4u,r[1]);
W32(r[0],r[1]);
W32(r[0]+0x24u,r[1]);
W32(r[12]+0x4u,r[1]);
L_bfdcc: r[12]=r[0]+r[14];
r[2]=0x0u;
r[9]=r[14]+0x24u;
W32(r[12]+0x4u,r[2]);
r[1]=r[0]+r[9];
r[12]=r[14]+0x48u;
W32(r[14]+r[0],r[2]);
W32(r[9]+r[0],r[2]);
r[9]=r[0]+r[12];
W32(r[1]+0x4u,r[2]);
r[1]=r[14]+0x6cu;
W32(r[12]+r[0],r[2]);
W32(r[9]+0x4u,r[2]);
r[12]=r[0]+r[1];
r[9]=r[14]+0x90u;
W32(r[1]+r[0],r[2]);
r[1]=r[0]+r[9];
W32(r[12]+0x4u,r[2]);
r[12]=r[14]+0xb4u;
W32(r[9]+r[0],r[2]);
W32(r[1]+0x4u,r[2]);
r[9]=r[0]+r[12];
r[1]=r[14]+0xd8u;
W32(r[12]+r[0],r[2]);
r[12]=r[0]+r[1];
W32(r[9]+0x4u,r[2]);
r[9]=r[14]+0xfcu;
W32(r[12]+0x4u,r[2]);
r[12]=r[14]+0x120u;
W32(r[1]+r[0],r[2]);
r[14]=r[14]+0x144u;
W32(r[9]+r[0],r[2]);
r[1]=r[0]+r[9];
r[9]=r[0]+r[12];
{uint32_t x=r[14],y=0x1200u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[2]);
W32(r[12]+r[0],r[2]);
W32(r[9]+0x4u,r[2]);
if(!Z){goto L_bfdcc;}
r[0]=R32(r[13]+0xcu);
r[2]=R32(r[0]+0x4u);
W32(r[0]+0x8u,r[3]);
W32(r[0]+0xcu,r[3]);
r[12]=(r[2]<<2);
r[14]=(r[2]<<5);
r[9]=r[12]+r[14];
r[1]=r[9]+r[3];
r[2]=r[1]-0x24u;
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[3];
W32(r[1]+0x14u,r[2]);
if((C&&!Z)){goto L_bfeac;}
goto L_bfec0;
L_bfea4: r[1]=R32(r[13]+0xcu);
r[12]=r[3];
L_bfeac: r[3]=r[12]+0x24u;
{uint32_t t=r[3]-8;W32(t+0,r[3]);W32(t+4,r[12]);}
r[2]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_bfea4;}
L_bfec0: {uint32_t t=r[13];r[3]=R32(t+0);r[9]=R32(t+4);}
r[14]=0x0u;
r[0]=r[13]+0x10u;
W32(r[2]+0x20u,r[2]);
W32(r[1]+0x18u,r[9]);
W32(r[1]+0x10u,r[14]);
W32(r[1]+0x1cu,r[3]);
r[14]=0xbfee0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_bfd24(CPU*c){o_bfd24(c);}
void f_bfef4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0xcu);
r[6]=0xfabfcu;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xbff10u;h__Unwind_SjLj_Resume(c);return;
}
void f_bff24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=0x10b7a2u;
r[4]=R32(r[0]+0x1cu);
r[6]=r[1];
r[5]=R32(r[0]+0x18u);
r[3]=(uint32_t)(int16_t)R16(r[8]);
r[2]=(uint32_t)(int16_t)R16(r[4]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bff60;}
r[3]=0x2u;
r[0]=r[5];
r[14]=0xbff5cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_bff60: r[2]=(uint32_t)(int16_t)R16(r[4]+0x2u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bff80;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xbff7cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_bff80: r[2]=(uint32_t)(int16_t)R16(r[4]+0x1cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bffa0;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xbff9cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_bffa0: r[2]=(uint32_t)(int16_t)R16(r[4]+0x1eu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bffc0;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xbffbcu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_bffc0: r[2]=(uint32_t)(int16_t)R16(r[4]+0x38u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bffe0;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xbffdcu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_bffe0: r[2]=(uint32_t)(int16_t)R16(r[4]+0x3au);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0000;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xbfffcu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_c0000: r[2]=(uint32_t)(int16_t)R16(r[4]+0x54u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0020;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xc001cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_c0020: r[2]=(uint32_t)(int16_t)R16(r[4]+0x56u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0040;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xc003cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_c0040: r[2]=(uint32_t)(int16_t)R16(r[4]+0x58u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0060;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xc005cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_c0060: r[2]=(uint32_t)(int16_t)R16(r[4]+0x5au);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0080;}
r[3]=0x2u;
r[0]=r[5];
r[1]=r[6];
r[14]=0xc007cu;f_cf338(c);
r[3]=(uint32_t)(int16_t)R16(r[8]);
L_c0080: r[2]=(uint32_t)(int16_t)R16(r[4]+0x5cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c009c;}
r[0]=r[5];
r[1]=r[6];
r[3]=0x2u;
r[14]=0xc009cu;f_cf338(c);
L_c009c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c00a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[3]=R32(r[1]+0x10u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c03fc;}
r[10]=R32(r[1]+0x4u);
r[2]=(r[3]<<5);
r[1]=(r[3]<<2);
W32(r[13]+0x24u,r[10]);
r[10]=R32(r[0]+0x1cu);
W32(r[13]+0x4u,r[1]);
r[1]=r[2]-(r[3]<<2);
W32(r[13],r[2]);
r[2]=r[1]+r[10];
r[0]=R32(r[5]);
r[9]=R32(r[2]+0x4u);
r[14]=R32(r[5]+0xcu);
r[3]=R32(r[2]+0x8u);
W32(r[13]+0x18u,r[9]);
r[8]=r[9]+(r[9]>>31);
r[9]=R32(r[5]+0x8u);
r[12]=R32(r[13]+0x24u);
r[6]=(uint32_t)((int32_t)r[8]>>1);
{uint32_t x=r[9],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[6]);
r[6]=r[0]-(uint32_t)((int32_t)r[8]>>1);
r[8]=r[12]-r[3];
if((N==V)){goto L_c0408;}
c->v.u[2]=r[9];
c->v.u[12]=r[14];
r[12]=R32(r[2]+0xcu);
r[11]=R32(r[2]+0x14u);
c->v.s[14]=(int32_t)c->v.u[2];
c->v.s[1]=(int32_t)c->v.u[12];
r[2]=r[11]-r[12];
c->v.u[0]=R32(0xc014cu+884u+0);
c->v.u[3]=r[2];
r[1]=r[6]+r[12];
W32(r[13]+0x1cu,r[1]);
r[2]=R32(r[13]+0x1cu);
c->v.s[13]=(int32_t)c->v.u[3];
c->v.s[14]=c->v.s[14]/c->v.s[1];
r[0]=r[6]+r[11];
r[1]=(uint32_t)(int16_t)R16(r[10]+0x54u);
r[12]=R32(r[13]+0x24u);
r[8]=(uint32_t)(uint16_t)r[8];
W32(r[13]+0x20u,r[0]);
W32(r[13]+0xcu,r[8]);
r[0]=R32(r[4]+0x18u);
c->v.s[0]+=(c->v.s[13]*c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[0]);
r[9]=c->v.u[15];
r[3]=r[9]+r[2];
r[9]=0x10b7a2u;
r[11]=(uint32_t)(uint16_t)r[3];
W32(r[13]+0x10u,r[11]);
r[11]=(uint32_t)(uint16_t)r[12];
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[10];}
if(Z){goto L_c021c;}
r[8]=(uint32_t)(uint16_t)r[2];
r[14]=0xc01b4u;f_cf318(c);
r[3]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x10u);
r[2]=0x0u;
r[14]=0x80u;
W16(r[4]+0x24u,r[2]);
W16(r[4]+0x26u,r[2]);
W16(r[4]+0x2cu,r[2]);
W16(r[4]+0x36u,r[2]);
r[0]=0x5u;
r[1]=0x0u;
r[2]=0x4u;
W16(r[4]+0x20u,r[8]);
W16(r[4]+0x22u,r[3]);
W16(r[4]+0x28u,r[8]);
W16(r[4]+0x2au,r[11]);
W16(r[4]+0x2eu,r[14]);
W16(r[4]+0x30u,r[9]);
W16(r[4]+0x32u,r[3]);
W16(r[4]+0x34u,r[14]);
W16(r[4]+0x38u,r[9]);
W16(r[4]+0x3au,r[11]);
W16(r[4]+0x3cu,r[14]);
W16(r[4]+0x3eu,r[14]);
r[14]=0xc0214u;h_glDrawArrays(c);
r[0]=R32(r[4]+0x18u);
r[1]=R32(r[4]+0x1cu);
L_c021c: r[12]=0x10b7a2u;
r[1]=(uint32_t)(int16_t)R16(r[1]+0x56u);
r[2]=(uint32_t)(int16_t)R16(r[12]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c02a8;}
r[3]=R32(r[13]+0x20u);
r[8]=(uint32_t)(uint16_t)r[3];
r[14]=0xc023cu;f_cf318(c);
r[2]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0xcu);
r[0]=0x80u;
r[14]=0x0u;
W16(r[4]+0x20u,r[2]);
W16(r[4]+0x28u,r[2]);
W16(r[4]+0x2eu,r[0]);
W16(r[4]+0x34u,r[0]);
W16(r[4]+0x3cu,r[0]);
W16(r[4]+0x3eu,r[0]);
r[1]=0x0u;
r[0]=0x5u;
r[2]=0x4u;
W16(r[4]+0x22u,r[9]);
W16(r[4]+0x24u,r[14]);
W16(r[4]+0x26u,r[14]);
W16(r[4]+0x2au,r[11]);
W16(r[4]+0x2cu,r[14]);
W16(r[4]+0x30u,r[8]);
W16(r[4]+0x32u,r[9]);
W16(r[4]+0x36u,r[14]);
W16(r[4]+0x38u,r[8]);
W16(r[4]+0x3au,r[11]);
r[14]=0xc029cu;h_glDrawArrays(c);
r[1]=0x10b7a2u;
r[0]=R32(r[4]+0x18u);
r[2]=(uint32_t)(int16_t)R16(r[1]);
L_c02a8: r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]);
r[9]=r[3]-r[1];
r[12]=r[9]+r[10];
r[1]=(uint32_t)(int16_t)R16(r[12]+0x2u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0334;}
r[10]=R32(r[13]+0x18u);
r[8]=(uint32_t)(uint16_t)r[6];
r[12]=r[6]+r[10];
r[10]=(uint32_t)(uint16_t)r[12];
r[14]=0xc02d8u;f_cf318(c);
r[2]=R32(r[13]+0xcu);
r[0]=0x80u;
r[14]=0x0u;
W16(r[4]+0x22u,r[2]);
W16(r[4]+0x2eu,r[0]);
W16(r[4]+0x32u,r[2]);
W16(r[4]+0x34u,r[0]);
W16(r[4]+0x3cu,r[0]);
W16(r[4]+0x3eu,r[0]);
r[1]=0x0u;
r[0]=0x5u;
r[2]=0x4u;
W16(r[4]+0x20u,r[8]);
W16(r[4]+0x24u,r[14]);
W16(r[4]+0x26u,r[14]);
W16(r[4]+0x28u,r[8]);
W16(r[4]+0x2au,r[11]);
W16(r[4]+0x2cu,r[14]);
W16(r[4]+0x30u,r[10]);
W16(r[4]+0x36u,r[14]);
W16(r[4]+0x38u,r[10]);
W16(r[4]+0x3au,r[11]);
r[14]=0xc0334u;h_glDrawArrays(c);
L_c0334: r[9]=R32(r[13]+0x8u);
r[6]=r[6]-r[9];
L_c033c: r[1]=R32(r[5]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c03fc;}
r[9]=0x10b7a2u;
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R16(r[9]);
if(Z){goto L_c04b4;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c04a8;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(uint32_t)(uint16_t)r[2];}
if(Z){r[3]=R32(r[4]+0x1cu);}
if(Z){r[3]=R16(r[3]+0x58u);}
L_c0370: {uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]+0x18u);
r[1]=(uint32_t)(int16_t)r[3];
if(Z){goto L_c03fc;}
r[8]=(uint32_t)(uint16_t)r[6];
r[6]=R32(r[13]+0x24u);
r[9]=r[8]-0x8u;
r[12]=r[8]+0x8u;
r[3]=r[6]-0x10u;
r[5]=(uint32_t)(uint16_t)r[9];
r[6]=(uint32_t)(uint16_t)r[3];
r[8]=(uint32_t)(uint16_t)r[12];
r[14]=0xc03a4u;f_cf318(c);
r[2]=0x80u;
r[14]=0x0u;
W16(r[4]+0x2eu,r[2]);
W16(r[4]+0x34u,r[2]);
W16(r[4]+0x3cu,r[2]);
W16(r[4]+0x3eu,r[2]);
r[0]=0x5u;
r[1]=0x0u;
r[2]=0x4u;
W16(r[4]+0x20u,r[5]);
W16(r[4]+0x22u,r[6]);
W16(r[4]+0x24u,r[14]);
W16(r[4]+0x26u,r[14]);
W16(r[4]+0x28u,r[5]);
W16(r[4]+0x2au,r[11]);
W16(r[4]+0x2cu,r[14]);
W16(r[4]+0x30u,r[8]);
W16(r[4]+0x32u,r[6]);
W16(r[4]+0x36u,r[14]);
W16(r[4]+0x38u,r[8]);
W16(r[4]+0x3au,r[11]);
r[14]=0xc03fcu;h_glDrawArrays(c);
L_c03fc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c0408: r[2]=0x10b7a2u;
r[1]=(uint32_t)(int16_t)R16(r[1]+r[10]);
r[0]=R32(r[4]+0x18u);
r[11]=(uint32_t)(uint16_t)r[12];
r[3]=(uint32_t)(int16_t)R16(r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[13]+0x8u);}
if(Z){r[6]=r[6]+r[2];}
if(Z){goto L_c033c;}
r[3]=R32(r[13]+0x8u);
r[10]=(uint32_t)(uint16_t)r[6];
r[8]=(uint32_t)(uint16_t)r[8];
r[6]=r[6]+r[3];
r[12]=(uint32_t)(uint16_t)r[6];
W32(r[13]+0x14u,r[12]);
r[14]=0xc0448u;f_cf318(c);
r[1]=R32(r[13]+0x14u);
r[0]=0x80u;
r[14]=0x0u;
W16(r[4]+0x2eu,r[0]);
W16(r[4]+0x30u,r[1]);
W16(r[4]+0x34u,r[0]);
W16(r[4]+0x38u,r[1]);
W16(r[4]+0x3cu,r[0]);
W16(r[4]+0x3eu,r[0]);
r[1]=0x0u;
r[0]=0x5u;
r[2]=0x4u;
W16(r[4]+0x20u,r[10]);
W16(r[4]+0x22u,r[8]);
W16(r[4]+0x24u,r[14]);
W16(r[4]+0x26u,r[14]);
W16(r[4]+0x28u,r[10]);
W16(r[4]+0x2au,r[11]);
W16(r[4]+0x2cu,r[14]);
W16(r[4]+0x32u,r[8]);
W16(r[4]+0x36u,r[14]);
W16(r[4]+0x3au,r[11]);
r[14]=0xc04a4u;h_glDrawArrays(c);
goto L_c033c;
L_c04a8: r[1]=R32(r[4]+0x1cu);
r[3]=R16(r[1]+0x5cu);
goto L_c0370;
L_c04b4: r[0]=R32(r[4]+0x1cu);
r[3]=R16(r[0]+0x5au);
goto L_c0370;
}
void f_c04c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=r[0];
r[0]=0xbe2u;
r[4]=r[1];
r[14]=0xc04e4u;h_glEnable(c);
r[1]=0x1402u;
r[2]=0x8u;
r[3]=r[5]+0x20u;
r[0]=0x2u;
r[14]=0xc04f8u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xc0500u;h_glEnableClientState(c);
r[1]=0x1402u;
r[2]=0x8u;
r[3]=r[5]+0x24u;
r[0]=0x2u;
r[14]=0xc0514u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xc051cu;h_glEnableClientState(c);
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[4]);
r[0]=R32(r[4]+0x4u);
r[11]=r[1]+0x4u;
r[1]=R32(r[5]+0x10u);
r[3]=R32(r[4]+0x8u);
r[6]=r[2]-0x10u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0]-0x4u;
r[8]=r[3]+0x10u;
if(Z){goto L_c05b4;}
L_c0548: r[3]=R32(r[1]+0x8u);
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c05a8;}
r[9]=R32(r[1]+0xcu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c057c;}
r[12]=R32(r[1]+0x10u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c057c;}
r[14]=R32(r[1]+0x14u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c05a8;}
L_c057c: r[1]=R8(r[4]+0x18u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c05a8;}
r[3]=R32(r[4]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c05a8;}
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c05a8;}
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[10],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c05c4;}
L_c05a8: r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c0548;}
L_c05b4: r[0]=0xbe2u;
r[14]=0xc05bcu;h_glDisable(c);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c05c4: {uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c05a8;}
r[1]=r[4];
r[0]=r[5];
r[14]=0xc05d8u;f_c00a8(c);
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c0548;}
goto L_c05b4;
}
void f_c05f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfabfcu;
W32(r[0],r[3]);
r[14]=0xc060cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c0614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfabfcu;
W32(r[0],r[3]);
return;
}
void f_c0624(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfabfcu;
W32(r[0],r[3]);
return;
}
void f_c0634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfabfcu;
W32(r[0],r[3]);
r[14]=0xc0648u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c0650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
W32(r[13]+0x4u,r[2]);
r[2]=0xf749cu;
r[14]=0xc0724u;
W32(r[13],r[3]);
r[3]=0xf6c98u;
r[12]=R32(r[2]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xc06a0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0xcu);
r[0]=~0x0u;
r[1]=R32(r[2]);
W32(r[13]+0x14u,r[9]);
r[12]=R32(r[1]);
W32(r[13]+0x1cu,r[0]);
r[1]=0x40u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xc06ccu;calli(c,t);}
r[3]=0x1u;
W32(r[13]+0x1cu,r[3]);
r[1]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[13]);
W32(r[13]+0x10u,r[0]);
r[14]=0xc06e8u;f_bfd24(c);
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x10u);
r[9]=0x0u;
W32(r[13]+0x54u,r[9]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x4cu,r[1]);
W32(r[0],r[1]);
r[0]=r[13]+0x18u;
r[14]=0xc070cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c0724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0xc0734u;h__Unwind_SjLj_Resume(c);return;
}
void f_c0740(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7b0u;
r[0]=R32(r[0]);
return;
}
void f_c0750(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7acu;
r[0]=R32(r[0]);
return;
}
void f_c0760(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7b4u;
r[0]=R32(r[0]);
return;
}
void f_c0770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[0]=0xf17fcu;
r[14]=0xc0780u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=0xf7498u;
r[0]=R32(r[3]);
r[4]=R32(r[0]);
r[0]=0xf17fcu;
r[14]=0xc079cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c07b0;}
L_c07a4: r[0]=0xf17fcu;
r[14]=0xc07acu;f_8498(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c07b0: r[0]=r[4];
r[1]=0xf17fcu;
r[14]=0xc07bcu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_c07a4;}
r[1]=0xf74a0u;
r[3]=0xf17fcu;
r[0]=R32(r[1]);
r[1]=r[4];
r[14]=0xc07d8u;f_8368(c);
goto L_c07a4;
}
void f_c07e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7acu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x2cu);
calli(c,r[3]); return;
}
void o_c0800(CPU*);
void g_c0800(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x24u;
r[9]=r[1];
r[12]=r[0];
r[4]=r[2];
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=0x10d794u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=R32(r[9]);
r[0]=R32(r[9]+0x4u);
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x14u,r[0]);
r[14]=R32(r[9]+0xcu);
r[2]=R32(r[9]+0x8u);
r[9]=r[14]+r[0];
r[0]=0x10b7acu;
r[12]=r[2]+r[1];
r[2]=r[9]+(r[9]>>31);
r[3]=r[12]+(r[12]>>31);
r[0]=R32(r[0]);
r[12]=(uint32_t)((int32_t)r[3]>>1);
r[1]=(uint32_t)((int32_t)r[2]>>1);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x1cu,r[12]);
r[3]=R32(r[0]);
r[1]=r[13];
r[14]=0xc0880u;
calli(c,R32(r[3]+0x1cu));
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c0800(CPU*c){o_c0800(c);}
void o_c0890(CPU*);
void g_c0890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=0x10b7acu;
r[0]=R32(r[9]);
r[4]=R32(r[0]);
r[14]=0xc08acu;
calli(c,R32(r[4]+0x20u));
r[1]=0x10b7b4u;
r[4]=0x10d794u;
r[0]=R32(r[1]);
r[1]=r[4];
r[2]=R32(r[0]);
r[14]=0xc08c8u;
calli(c,R32(r[2]+0x24u));
r[0]=0x10b7b0u;
r[1]=r[4];
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x24u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_c0890(CPU*c){o_c0890(c);}
void f_c08f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x88u;
W32(r[13]+0x1cu,r[0]);
r[0]=0xf749cu;
r[14]=0xc0bc4u;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x10u,r[3]);
r[1]=(uint32_t)(uint8_t)r[2];
r[3]=R32(r[0]);
r[2]=0xf6ca4u;
r[0]=r[13]+0x30u;
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0x54u,r[14]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x50u,r[7]);
W32(r[13]+0x58u,r[13]);
r[14]=0xc0948u;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
W32(r[13]+0x34u,r[12]);
r[14]=0xc0954u;f_659c(c);
r[1]=0xc0c7cu;
r[14]=0xc095cu;f_68ec(c);
r[0]=0x10b7b8u;
r[1]=0xf17dcu;
r[14]=0xc0968u;f_cf488(c);
r[9]=R32(r[13]+0x1cu);
r[0]=r[13]+0x84u;
r[2]=0x10b7b8u;
r[1]=R32(r[9]+0x4u);
r[14]=0xc097cu;f_cf234(c);
r[1]=R32(r[13]+0x84u);
r[3]=0x10b7acu;
r[0]=0x0u;
W32(r[13]+0x24u,r[1]);
r[2]=R32(r[13]+0x24u);
W32(r[13]+0x84u,r[0]);
r[0]=R32(r[3]);
W32(r[13]+0x78u,r[2]);
W32(r[13]+0x74u,r[2]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c09d0;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c09c4;}
r[14]=R32(r[0]);
r[12]=0x3u;
r[9]=R32(r[14]);
W32(r[13]+0x34u,r[12]);
{uint32_t t=r[9];r[14]=0xc09c4u;calli(c,t);}
L_c09c4: r[2]=0x10b7acu;
r[3]=R32(r[13]+0x24u);
W32(r[2],r[3]);
L_c09d0: r[0]=R32(r[13]+0x84u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c09f0;}
r[12]=R32(r[0]);
r[9]=~0x0u;
r[1]=R32(r[12]);
W32(r[13]+0x34u,r[9]);
{uint32_t t=r[1];r[14]=0xc09f0u;calli(c,t);}
L_c09f0: r[0]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0xecu);
r[1]=R32(r[0]+0x4u);
r[9]=~0x0u;
W32(r[13],r[2]);
r[0]=r[13]+0x80u;
r[2]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0xe8u);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x8u,r[12]);
W32(r[13]+0x34u,r[9]);
r[14]=0xc0a28u;f_c1298(c);
r[3]=R32(r[13]+0x80u);
r[2]=0x10b7b0u;
r[0]=0x0u;
W32(r[13]+0x28u,r[3]);
r[14]=R32(r[13]+0x28u);
W32(r[13]+0x80u,r[0]);
r[0]=R32(r[2]);
W32(r[13]+0x70u,r[14]);
W32(r[13]+0x6cu,r[14]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0a7c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0a70;}
r[9]=R32(r[0]);
r[3]=0x2u;
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x34u,r[3]);
{uint32_t t=r[1];r[14]=0xc0a70u;calli(c,t);}
L_c0a70: r[12]=0x10b7b0u;
r[14]=R32(r[13]+0x28u);
W32(r[12],r[14]);
L_c0a7c: r[0]=R32(r[13]+0x80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0a9c;}
r[3]=R32(r[0]);
r[1]=~0x0u;
r[2]=R32(r[3]+0x4u);
W32(r[13]+0x34u,r[1]);
{uint32_t t=r[2];r[14]=0xc0a9cu;calli(c,t);}
L_c0a9c: r[3]=R32(r[13]+0x1cu);
r[2]=~0x0u;
r[1]=R32(r[3]+0x4u);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x20u,r[1]);
r[14]=0xc0ab4u;f_c0770(c);
r[1]=R32(r[13]+0x20u);
r[2]=0x10b7b8u;
r[3]=r[0];
r[0]=r[13]+0x7cu;
r[14]=0xc0ac8u;f_c0650(c);
r[14]=R32(r[13]+0x7cu);
r[12]=0x10b7b4u;
r[0]=0x0u;
W32(r[13]+0x2cu,r[14]);
r[9]=R32(r[13]+0x2cu);
W32(r[13]+0x7cu,r[0]);
r[0]=R32(r[12]);
W32(r[13]+0x68u,r[9]);
W32(r[13]+0x64u,r[9]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0b1c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0b10;}
r[14]=R32(r[0]);
r[12]=0x1u;
r[9]=R32(r[14]);
W32(r[13]+0x34u,r[12]);
{uint32_t t=r[9];r[14]=0xc0b10u;calli(c,t);}
L_c0b10: r[0]=0x10b7b4u;
r[2]=R32(r[13]+0x2cu);
W32(r[0],r[2]);
L_c0b1c: r[0]=R32(r[13]+0x7cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0b3c;}
r[9]=R32(r[0]);
r[3]=~0x0u;
r[1]=R32(r[9]);
W32(r[13]+0x34u,r[3]);
{uint32_t t=r[1];r[14]=0xc0b3cu;calli(c,t);}
L_c0b3c: r[1]=0x10b7acu;
r[3]=R32(r[13]+0x1cu);
r[2]=~0x0u;
r[0]=R32(r[1]);
r[1]=R32(r[3]+0x4u);
r[14]=R32(r[0]);
r[12]=R32(r[14]+0x28u);
W32(r[13]+0x34u,r[2]);
r[2]=0xf17e8u;
{uint32_t t=r[12];r[14]=0xc0b64u;calli(c,t);}
r[0]=0x10b7b4u;
r[9]=R32(r[13]+0x1cu);
r[0]=R32(r[0]);
r[1]=R32(r[9]+0x4u);
r[3]=R32(r[0]);
r[14]=0xc0b80u;
calli(c,R32(r[3]+0x28u));
r[14]=0x10b7acu;
r[1]=0x10d784u;
r[0]=R32(r[14]);
r[2]=R32(r[0]);
r[14]=0xc0b98u;
calli(c,R32(r[2]+0x3cu));
r[12]=0xf74a4u;
r[1]=0x10d788u;
r[0]=R32(r[12]);
r[14]=0xc0ba8u;f_af3d8(c);
r[0]=r[13]+0x30u;
r[14]=0xc0bb0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c0bc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x34u);
r[8]=R32(r[13]+0x38u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[8]);
if(Z){goto L_c0c20;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0c10;}
r[0]=R32(r[13]+0x7cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0c00;}
L_c0bec: r[4]=R32(r[0]);
r[11]=0x0u;
r[10]=R32(r[4]);
W32(r[13]+0x34u,r[11]);
{uint32_t t=r[10];r[14]=0xc0c00u;calli(c,t);}
L_c0c00: r[5]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x34u,r[5]);
r[14]=0xc0c10u;h__Unwind_SjLj_Resume(c);return;
L_c0c10: r[0]=R32(r[13]+0x84u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c0bec;}
goto L_c0c00;
L_c0c20: r[0]=R32(r[13]+0x80u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0c00;}
r[6]=R32(r[0]);
r[5]=0x0u;
r[4]=R32(r[6]+0x4u);
W32(r[13]+0x34u,r[5]);
{uint32_t t=r[4];r[14]=0xc0c40u;calli(c,t);}
goto L_c0c00;
}
void f_c0c7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x80u;
r[12]=0xf749cu;
r[0]=0xc0f28u;
r[1]=0xf6caeu;
W32(r[13]+0x24u,r[7]);
r[9]=R32(r[12]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xc0cbcu;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
W32(r[13]+0x8u,r[3]);
r[14]=0xc0cc8u;f_659c(c);
r[1]=0xc0c7cu;
r[14]=0xc0cd0u;f_c4f6c(c);
r[2]=0x10b7acu;
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0cf8;}
r[3]=R32(r[0]);
r[14]=0xc0cecu;
calli(c,R32(r[3]+0x0u));
r[14]=0x10b7acu;
r[2]=0x0u;
W32(r[14],r[2]);
L_c0cf8: r[12]=0xfcc64u;
r[9]=0x10b7acu;
r[0]=0x0u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xfcc64u;
if(!Z){r[2]=0xfcc64u;}
if(!Z){r[3]=0xfac30u;}
W32(r[13]+0x70u,r[0]);
W32(r[13]+0x7cu,r[0]);
r[0]=R32(r[9]);
if(!Z){W32(r[2],r[3]);}
W32(r[13]+0x6cu,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x74u,r[1]);
W32(r[13]+0x78u,r[1]);
W32(r[13]+0x68u,r[1]);
if(Z){goto L_c0d64;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0d58;}
r[3]=R32(r[0]);
r[14]=0x3u;
r[2]=R32(r[3]);
W32(r[13]+0x8u,r[14]);
{uint32_t t=r[2];r[14]=0xc0d58u;calli(c,t);}
L_c0d58: r[1]=0x10b7acu;
r[9]=0xfcc64u;
W32(r[1],r[9]);
L_c0d64: r[0]=R32(r[13]+0x7cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0d84;}
r[14]=R32(r[0]);
r[2]=~0x0u;
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[2]);
{uint32_t t=r[12];r[14]=0xc0d84u;calli(c,t);}
L_c0d84: r[3]=0x10b7b0u;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0db4;}
r[2]=R32(r[0]);
r[12]=~0x0u;
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[12]);
{uint32_t t=r[9];r[14]=0xc0da8u;calli(c,t);}
r[0]=0x10b7b0u;
r[1]=0x0u;
W32(r[0],r[1]);
L_c0db4: r[1]=0xfcc70u;
r[0]=0x0u;
r[14]=0xfcc70u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[0]);
if(!Z){r[2]=0xfcc70u;}
if(!Z){r[3]=0xfacc0u;}
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x54u,r[14]);
if(!Z){W32(r[2],r[3]);}
r[3]=0x10b7b0u;
W32(r[13]+0x5cu,r[14]);
W32(r[13]+0x60u,r[14]);
W32(r[13]+0x50u,r[14]);
r[0]=R32(r[3]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0e20;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0e14;}
r[2]=R32(r[0]);
r[12]=0x2u;
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x8u,r[12]);
{uint32_t t=r[9];r[14]=0xc0e14u;calli(c,t);}
L_c0e14: r[14]=0x10b7b0u;
r[3]=0xfcc70u;
W32(r[14],r[3]);
L_c0e20: r[0]=R32(r[13]+0x64u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0e40;}
r[12]=R32(r[0]);
r[9]=~0x0u;
r[1]=R32(r[12]+0x4u);
W32(r[13]+0x8u,r[9]);
{uint32_t t=r[1];r[14]=0xc0e40u;calli(c,t);}
L_c0e40: r[2]=0x10b7b4u;
r[0]=R32(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0e70;}
r[9]=R32(r[0]);
r[3]=~0x0u;
r[1]=R32(r[9]);
W32(r[13]+0x8u,r[3]);
{uint32_t t=r[1];r[14]=0xc0e64u;calli(c,t);}
r[0]=0x10b7b4u;
r[14]=0x0u;
W32(r[0],r[14]);
L_c0e70: r[14]=0xfcc74u;
r[0]=0x0u;
r[12]=0xfcc74u;
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x40u,r[0]);
if(!Z){r[2]=0xfcc74u;}
if(!Z){r[3]=0xfad20u;}
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x3cu,r[12]);
if(!Z){W32(r[2],r[3]);}
r[2]=0x10b7b4u;
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x38u,r[12]);
r[0]=R32(r[2]);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0edc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0ed0;}
r[9]=R32(r[0]);
r[3]=0x1u;
r[1]=R32(r[9]);
W32(r[13]+0x8u,r[3]);
{uint32_t t=r[1];r[14]=0xc0ed0u;calli(c,t);}
L_c0ed0: r[12]=0x10b7b4u;
r[2]=0xfcc74u;
W32(r[12],r[2]);
L_c0edc: r[0]=R32(r[13]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0efc;}
r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[3]);
W32(r[13]+0x8u,r[14]);
{uint32_t t=r[1];r[14]=0xc0efcu;calli(c,t);}
L_c0efc: r[0]=~0x0u;
W32(r[13]+0x8u,r[0]);
r[0]=0x10b7b8u;
r[14]=0xc0f0cu;f_cf390(c);
r[0]=r[13]+0x4u;
r[14]=0xc0f14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c0f28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x8u);
r[8]=R32(r[13]+0xcu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[8]);
if(Z){goto L_c0f84;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0f74;}
r[0]=R32(r[13]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0f64;}
L_c0f50: r[4]=R32(r[0]);
r[11]=0x0u;
r[10]=R32(r[4]);
W32(r[13]+0x8u,r[11]);
{uint32_t t=r[10];r[14]=0xc0f64u;calli(c,t);}
L_c0f64: r[5]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x8u,r[5]);
r[14]=0xc0f74u;h__Unwind_SjLj_Resume(c);return;
L_c0f74: r[0]=R32(r[13]+0x7cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c0f50;}
goto L_c0f64;
L_c0f84: r[0]=R32(r[13]+0x64u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0f64;}
r[6]=R32(r[0]);
r[5]=0x0u;
r[4]=R32(r[6]+0x4u);
W32(r[13]+0x8u,r[5]);
{uint32_t t=r[4];r[14]=0xc0fa4u;calli(c,t);}
goto L_c0f64;
}
void f_c0fe4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c0fec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c0ff4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c0ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1004(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1008(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c100c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1010(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c101c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1028(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c102c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c1034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c103c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c1044(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c104c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=~0x0u;
return;
}
void f_c1058(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c105c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1060(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c1068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c106c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1070(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c107c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1080(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1084(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c1088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf17ccu;
return;
}
void f_c1094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xfcc78u;
r[1]=R32(r[0]);
r[0]=0xfcc68u;
r[3]=(uint32_t)(int8_t)R8(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0xfcc68u;}
if(Z){W32(r[2],r[3]);}
if(Z){W32(r[2]+0x4u,r[3]);}
if(Z){r[3]=r[3]+0x1u;}
if(Z){W8(r[1],r[3]);}
return;
}
void f_c10c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfad54u;
W32(r[0],r[3]);
r[14]=0xc10dcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c10e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfad54u;
W32(r[0],r[3]);
return;
}
void f_c10f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfacf0u;
W32(r[0],r[3]);
r[14]=0xc1108u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c1110(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfacf0u;
W32(r[0],r[3]);
return;
}
void f_c1120(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfac78u;
W32(r[0],r[3]);
r[14]=0xc1134u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c113c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfac78u;
W32(r[0],r[3]);
return;
}
void f_c114c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfac78u;
W32(r[0],r[3]);
return;
}
void f_c115c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xc1168u;f_276ac(c);
r[3]=R8(r[0]+0x9u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0xf74a4u;
r[2]=R32(r[0]);
r[0]=R32(r[2]+0x38u);
r[1]=R32(r[0]);
r[14]=0xc1190u;
calli(c,R32(r[1]+0x1cu));
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c11a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xfad6cu;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0xc11b8u;f_af464(c);
r[0]=r[4];
r[14]=0xc11c0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c11c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfad6cu;
W32(r[0],r[3]);
r[14]=0xc11dcu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c11e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10b7acu;
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x24u);
calli(c,r[3]); return;
}
void f_c11fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfacf0u;
W32(r[0],r[3]);
r[14]=0xc1210u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c1218(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfabfcu;
W32(r[0],r[3]);
r[14]=0xc122cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c1234(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x10b7b0u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=R32(r[0]);
r[3]=R32(r[0]);
r[14]=0xc1254u;
calli(c,R32(r[3]+0x0u));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c125c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfacf0u;
W32(r[0],r[3]);
return;
}
void f_c126c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfac78u;
W32(r[0],r[3]);
r[14]=0xc1280u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c1288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfabfcu;
W32(r[0],r[3]);
return;
}
void o_c1298(CPU*);
void g_c1298(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
W32(r[13]+0xcu,r[2]);
r[2]=0xf749cu;
r[12]=0xc1494u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x8u,r[3]);
r[9]=R32(r[2]);
r[3]=R8(r[13]+0xccu);
r[1]=0xf6cb8u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0xc12f0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x14u);
r[3]=~0x0u;
r[1]=0x24u;
r[0]=R32(r[2]);
W32(r[13]+0x24u,r[14]);
r[9]=R32(r[0]);
W32(r[13]+0x2cu,r[3]);
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[9];r[14]=0xc131cu;calli(c,t);}
r[12]=R32(r[13]+0xc8u);
r[14]=R32(r[13]+0x10u);
r[1]=0xfad84u;
r[3]=0x5u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[12]);}
W32(r[13]+0x18u,r[0]);
r[9]=R32(r[14]);
r[0]=R32(r[13]+0xc8u);
r[12]=R32(r[9]);
r[2]=(r[0]<<2);
r[1]=(r[0]<<4);
W32(r[13]+0x2cu,r[3]);
r[1]=r[2]+r[1];
r[0]=R32(r[13]+0x10u);
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xc135cu;calli(c,t);}
r[14]=R32(r[13]+0x18u);
r[3]=R32(r[14]+0x4u);
W32(r[14]+0x8u,r[0]);
W32(r[14]+0xcu,r[0]);
r[2]=(r[3]<<2);
r[9]=(r[3]<<4);
r[1]=r[2]+r[9];
r[12]=r[1]+r[0];
r[2]=r[12]-0x14u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x14u,r[2]);
if((C&&!Z)){goto L_c1394;}
goto L_c13a8;
L_c1390: r[0]=r[3];
L_c1394: r[3]=r[0]+0x14u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[0]);
if((C&&!Z)){goto L_c1390;}
L_c13a8: r[14]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x18u);
W32(r[2]+0x10u,r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[14]);
r[1]=R32(r[13]+0xd0u);
r[3]=0x0u;
W8(r[12]+0x1cu,r[2]);
r[2]=0x4u;
W32(r[12]+0x20u,r[1]);
r[9]=R32(r[0]);
W32(r[12]+0x10u,r[3]);
W32(r[12]+0x18u,r[3]);
W32(r[13]+0x2cu,r[2]);
r[0]=r[14];
r[1]=0x33cu;
{uint32_t t=r[9];r[14]=0xc13ecu;calli(c,t);}
r[3]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[1]=0xf1810u;
r[12]=0x3u;
r[14]=r[3]+(r[3]>>31);
r[9]=r[2]+(r[2]>>31);
W32(r[13],r[1]);
W32(r[13]+0x20u,r[0]);
W32(r[13]+0x2cu,r[12]);
r[1]=R32(r[13]+0x10u);
r[2]=(uint32_t)((int32_t)r[14]>>1);
r[3]=(uint32_t)((int32_t)r[9]>>1);
r[14]=0xc1420u;f_c3190(c);
r[14]=R32(r[13]+0x18u);
r[9]=R32(r[13]+0x20u);
r[0]=R32(r[14]+0x18u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c1458;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c144c;}
r[12]=0x2u;
W32(r[13]+0x2cu,r[12]);
r[0]=r[0]+0x2ecu;
r[14]=0xc144cu;f_d517c(c);
L_c144c: r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x20u);
W32(r[0]+0x18u,r[1]);
L_c1458: r[2]=R32(r[13]+0x24u);
r[3]=R32(r[13]+0x18u);
r[9]=0x0u;
r[0]=r[13]+0x28u;
W32(r[13]+0x64u,r[9]);
W32(r[13]+0x60u,r[3]);
W32(r[13]+0x5cu,r[3]);
W32(r[2],r[3]);
r[14]=0xc147cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x14u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c1298(CPU*c){o_c1298(c);}
void f_c1494(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x30u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c14cc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c14cc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c14cc;}
L_c14b4: r[8]=R32(r[13]+0x18u);
r[10]=0xfacf0u;
r[6]=~0x0u;
W32(r[8],r[10]);
W32(r[13]+0x2cu,r[6]);
r[14]=0xc14ccu;h__Unwind_SjLj_Resume(c);return;
L_c14cc: r[4]=R32(r[13]+0x18u);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c14f0;}
r[5]=0x1u;
W32(r[13]+0x2cu,r[5]);
r[0]=r[0]+0x2ecu;
r[14]=0xc14f0u;f_d517c(c);
L_c14f0: r[0]=R32(r[13]+0x1cu);
goto L_c14b4;
}
void o_c1510(CPU*);
void g_c1510(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xcu);
r[2]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c15a4;}
r[12]=R32(r[0]+0x14u);
r[9]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(!Z){r[1]=R32(r[3]+0xcu);}
if(Z){W32(r[0]+0xcu,r[1]);}
if(Z){W32(r[0]+0x14u,r[1]);}
if(!Z){W32(r[0]+0xcu,r[1]);}
r[1]=0x0u;
W32(r[3]+0x10u,r[1]);
W32(r[3]+0xcu,r[9]);
r[0]=R32(r[0]+0x10u);
r[1]=0xcccccccdu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x10u,r[3]);}
r[12]=R32(r[2]+0x8u);
W32(r[2]+0x10u,r[3]);
r[9]=r[3]-r[12];
r[0]=(uint32_t)((int32_t)r[9]>>2);
r[3]=r[0]*r[1];
r[0]=(uint32_t)(int16_t)r[3];
r[3]=0x10d7a4u;
r[3]=(uint32_t)(int16_t)R16(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_c1584: r[1]=R32(r[2]+0x8u);
r[9]=(r[0]<<2);
r[3]=(r[0]<<4);
r[12]=r[9]+r[3];
r[9]=r[12]+r[1];
r[2]=0x0u;
W32(r[9]+0x8u,r[2]);
return;
L_c15a4: r[3]=0x10d7a4u;
r[0]=(uint32_t)(int16_t)R16(r[3]);
r[3]=(uint32_t)(int16_t)R16(r[3]);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1584;}
return;
}
void f_c1510(CPU*c){o_c1510(c);}
void f_c15c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[1]+0x4u,r[3]);}
if(Z){return;}
r[0]=r[3]+0x4u;
r[3]=R32(r[3]+0x8u);
r[2]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t ea=r[2]+0x4u;W32(ea,r[0]);r[2]=ea;}
W32(r[1]+0x8u,r[3]);
if(!Z){W32(r[3],r[2]);}
r[1]=R32(r[1]+0x4u);
W32(r[1]+0x4u,r[2]);
return;
}
void f_c15fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[3]=R32(r[1]+0x8u);
r[2]=(uint32_t)(int16_t)r[2];
W32(r[13]+0x4u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=r[1];
W32(r[13],r[2]);
if(Z){goto L_c1770;}
{uint32_t x=r[3],y=0x3fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c177c;}
{uint32_t x=r[3],y=0x5fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c17f4;}
{uint32_t x=r[3],y=0x7fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c19a4;}
r[0]=r[3]+0x1fu;
r[10]=(uint32_t)((int32_t)r[0]>>5);
r[4]=0x0u-r[10];
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[4]);
if((N==V)){r[2]=r[10]*r[10];}
if((N==V)){r[6]=r[4];}
if((N==V)){W32(r[13]+0xcu,r[2]);}
if((N!=V)){goto L_c1738;}
L_c1664: r[5]=r[6]*r[6];
W32(r[13]+0x8u,r[5]);
r[5]=R32(r[13]+0x10u);
goto L_c1680;
L_c1674: r[5]=r[5]+0x1u;
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c172c;}
L_c1680: r[12]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0xcu);
r[9]=r[5]*r[5]+r[12];
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c1674;}
r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[2]=R32(t+0);r[14]=R32(t+4);}
r[0]=R32(r[3]+0x18u);
r[1]=r[6]+r[2];
r[3]=R32(r[13]);
r[2]=r[5]+r[14];
r[14]=0xc16b0u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c1674;}
r[1]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[4]=R32(t+0);r[8]=R32(t+4);}
r[0]=R32(r[1]+0x18u);
r[2]=r[5]+r[8];
r[1]=r[6]+r[4];
r[14]=0xc16d0u;f_c3204(c);
r[8]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c16f0;}
goto L_c1674;
L_c16e8: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1674;}
L_c16f0: r[14]=R32(r[11]);
r[12]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[6]+r[14];
r[2]=r[5]+r[12];
r[3]=r[8];
r[14]=0xc1714u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c16e8;}
r[5]=r[5]+0x1u;
{uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c1680;}
L_c172c: r[6]=r[6]+0x1u;
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c1664;}
L_c1738: r[2]=R32(r[13]+0x4u);
r[4]=R32(r[2]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1754;}
goto L_c1770;
L_c174c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1770;}
L_c1754: r[0]=r[4];
r[3]=R32(r[4]);
r[14]=0xc1764u;
calli(c,R32(r[3]+0x8u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c174c;}
L_c1770: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c177c: r[0]=R32(r[0]+0x18u);
r[1]=R32(r[1]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[14]=0xc1790u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c1738;}
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[11]+0x4u);
r[0]=R32(r[1]+0x18u);
r[1]=R32(r[11]);
r[14]=0xc17acu;f_c3204(c);
r[3]=R32(r[13]+0x4u);
r[4]=R32(r[3]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c17cc;}
goto L_c1770;
L_c17c4: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1738;}
L_c17cc: r[0]=r[4];
r[12]=R32(r[4]);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=r[5];
r[14]=0xc17e4u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c17c4;}
goto L_c1738;
L_c17f4: r[4]=R32(r[13]+0x4u);
r[1]=R32(r[1]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[14]=0xc180cu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1f14;}
L_c1814: r[2]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[3]=R32(r[13]);
r[0]=R32(r[2]+0x18u);
r[1]=r[14]+0x1u;
r[2]=R32(r[11]+0x4u);
r[14]=0xc1830u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1fd0;}
L_c1838: r[2]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[2]+0x18u);
r[2]=r[4]+0x1u;
r[14]=0xc1850u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1f6c;}
L_c1858: r[14]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[14]+0x18u);
r[1]=r[1]-0x1u;
r[14]=0xc1870u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1e40;}
L_c1878: r[1]=R32(r[13]+0x4u);
r[9]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[9]-0x1u;
r[1]=R32(r[11]);
r[14]=0xc1894u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1ddc;}
L_c189c: r[1]=R32(r[13]+0x4u);
r[9]=R32(r[11]);
r[4]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[4]-0x1u;
r[1]=r[9]-0x1u;
r[14]=0xc18bcu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1d6c;}
L_c18c4: r[14]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[14]+0x18u);
r[1]=r[1]+0x1u;
r[2]=r[4]+0x1u;
r[14]=0xc18e0u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1d04;}
L_c18e8: r[2]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[4]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[2]+0x18u);
r[1]=r[14]+0x1u;
r[2]=r[4]-0x1u;
r[14]=0xc1908u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1ea8;}
L_c1910: r[2]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[4]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[2]+0x18u);
r[1]=r[14]-0x1u;
r[2]=r[4]+0x1u;
r[14]=0xc1930u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c1738;}
r[12]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[2]=r[5]+0x1u;
r[0]=R32(r[12]+0x18u);
r[1]=r[9]-0x1u;
r[14]=0xc1954u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1974;}
goto L_c1770;
L_c196c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1738;}
L_c1974: {uint32_t t=r[11];r[1]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[2]=r[3]+0x1u;
r[9]=R32(r[4]);
r[1]=r[1]-0x1u;
r[3]=r[5];
r[14]=0xc1994u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c196c;}
goto L_c1738;
L_c19a4: r[4]=R32(r[13]+0x4u);
r[1]=R32(r[1]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[14]=0xc19bcu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c281c;}
L_c19c4: r[3]=R32(r[13]+0x4u);
r[9]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=R32(r[3]+0x18u);
r[1]=r[9]+0x1u;
r[3]=R32(r[13]);
r[14]=0xc19e0u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c27b4;}
L_c19e8: r[2]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[2]+0x18u);
r[2]=r[4]+0x1u;
r[14]=0xc1a00u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2750;}
L_c1a08: r[4]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[1]-0x1u;
r[14]=0xc1a20u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c26e8;}
L_c1a28: r[1]=R32(r[13]+0x4u);
r[14]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[14]-0x1u;
r[1]=R32(r[11]);
r[14]=0xc1a44u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2684;}
L_c1a4c: r[3]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[12]=R32(r[11]+0x4u);
r[0]=R32(r[3]+0x18u);
r[1]=r[14]-0x1u;
r[2]=r[12]-0x1u;
r[3]=R32(r[13]);
r[14]=0xc1a6cu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2618;}
L_c1a74: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[0]=R32(r[3]+0x18u);
r[1]=r[1]+0x1u;
r[2]=r[4]+0x1u;
r[3]=R32(r[13]);
r[14]=0xc1a90u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c25a8;}
L_c1a98: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[0]=R32(r[3]+0x18u);
r[1]=r[1]+0x1u;
r[2]=r[4]-0x1u;
r[3]=R32(r[13]);
r[14]=0xc1ab4u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2538;}
L_c1abc: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[0]=R32(r[3]+0x18u);
r[1]=r[1]-0x1u;
r[2]=r[4]+0x1u;
r[3]=R32(r[13]);
r[14]=0xc1ad8u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c24c8;}
L_c1ae0: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[0]=R32(r[3]+0x18u);
r[1]=r[1]-0x1u;
r[2]=r[4]+0x2u;
r[3]=R32(r[13]);
r[14]=0xc1afcu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2458;}
L_c1b04: r[1]=R32(r[13]+0x4u);
r[4]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[4]+0x2u;
r[1]=R32(r[11]);
r[14]=0xc1b20u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c23f4;}
L_c1b28: r[1]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[4]=R32(t+0);r[14]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[14]+0x2u;
r[1]=r[4]+0x1u;
r[14]=0xc1b44u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2384;}
L_c1b4c: r[9]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[4]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[9]+0x18u);
r[1]=r[1]-0x1u;
r[2]=r[4]-0x2u;
r[14]=0xc1b68u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2314;}
L_c1b70: r[1]=R32(r[13]+0x4u);
r[4]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[4]-0x2u;
r[1]=R32(r[11]);
r[14]=0xc1b8cu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c22b0;}
L_c1b94: r[4]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[14]+0x1u;
r[2]=r[2]-0x2u;
r[14]=0xc1bb4u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2244;}
L_c1bbc: r[1]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[4]=R32(t+0);r[14]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[14]-0x1u;
r[1]=r[4]+0x2u;
r[14]=0xc1bd8u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c21d8;}
L_c1be0: r[4]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[14]+0x2u;
r[14]=0xc1bfcu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2170;}
L_c1c04: r[4]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[14]+0x2u;
r[2]=r[2]+0x1u;
r[14]=0xc1c24u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2108;}
L_c1c2c: r[1]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[4]=R32(t+0);r[14]=R32(t+4);}
r[3]=R32(r[13]);
r[0]=R32(r[1]+0x18u);
r[2]=r[14]-0x1u;
r[1]=r[4]-0x2u;
r[14]=0xc1c48u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c209c;}
L_c1c50: r[4]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[14]-0x2u;
r[14]=0xc1c6cu;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2034;}
L_c1c74: r[4]=R32(r[13]+0x4u);
r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[3]=R32(r[13]);
r[0]=R32(r[4]+0x18u);
r[1]=r[14]-0x2u;
r[2]=r[2]+0x1u;
r[14]=0xc1c94u;f_c3194(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c1738;}
r[9]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]+0x1u;
r[0]=R32(r[9]+0x18u);
r[1]=r[1]-0x2u;
r[14]=0xc1cb4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1cd4;}
goto L_c1770;
L_c1ccc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1738;}
L_c1cd4: {uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[2]-0x2u;
r[12]=R32(r[4]);
r[2]=r[3]+0x1u;
r[3]=r[5];
r[14]=0xc1cf4u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1ccc;}
goto L_c1738;
L_c1d04: r[12]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[2]=R32(t+0);r[5]=R32(t+4);}
r[1]=r[2]+0x1u;
r[0]=R32(r[12]+0x18u);
r[2]=r[5]+0x1u;
r[14]=0xc1d1cu;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1d3c;}
goto L_c18e8;
L_c1d34: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c18e8;}
L_c1d3c: {uint32_t t=r[11];r[1]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[2]=r[3]+0x1u;
r[9]=R32(r[4]);
r[1]=r[1]+0x1u;
r[3]=r[5];
r[14]=0xc1d5cu;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1d34;}
goto L_c18e8;
L_c1d6c: r[2]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[14]=R32(r[11]);
r[0]=R32(r[2]+0x18u);
r[1]=r[14]-0x1u;
r[2]=r[5]-0x1u;
r[14]=0xc1d88u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1da8;}
goto L_c18c4;
L_c1da0: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c18c4;}
L_c1da8: r[3]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[0]=r[4];
r[2]=r[3]-0x1u;
r[12]=R32(r[4]);
r[1]=r[9]-0x1u;
r[3]=r[5];
r[14]=0xc1dccu;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1da0;}
goto L_c18c4;
L_c1ddc: r[2]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[14]=R32(t+4);}
r[0]=R32(r[2]+0x18u);
r[2]=r[14]-0x1u;
r[14]=0xc1df0u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1e10;}
goto L_c189c;
L_c1e08: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c189c;}
L_c1e10: r[3]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[2]=r[3]-0x1u;
r[1]=R32(r[11]);
r[3]=r[5];
r[14]=0xc1e30u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1e08;}
goto L_c189c;
L_c1e40: r[5]=R32(r[13]+0x4u);
r[4]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=R32(r[5]+0x18u);
r[1]=r[4]-0x1u;
r[14]=0xc1e58u;f_c3204(c);
r[2]=R32(r[13]+0x4u);
r[4]=R32(r[2]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c1e78;}
goto L_c1878;
L_c1e70: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1878;}
L_c1e78: r[3]=R32(r[11]);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[3]-0x1u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc1e98u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1e70;}
goto L_c1878;
L_c1ea8: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]-0x1u;
r[0]=R32(r[9]+0x18u);
r[1]=r[12]+0x1u;
r[14]=0xc1ec4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1ee4;}
goto L_c1910;
L_c1edc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1910;}
L_c1ee4: {uint32_t t=r[11];r[1]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[2]=r[3]-0x1u;
r[12]=R32(r[4]);
r[1]=r[1]+0x1u;
r[3]=r[5];
r[14]=0xc1f04u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1edc;}
goto L_c1910;
L_c1f14: r[5]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=R32(r[5]+0x18u);
r[14]=0xc1f24u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1f44;}
goto L_c1814;
L_c1f3c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1814;}
L_c1f44: r[0]=r[4];
r[9]=R32(r[4]);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=r[5];
r[14]=0xc1f5cu;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1f3c;}
goto L_c1814;
L_c1f6c: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]+0x1u;
r[0]=R32(r[3]+0x18u);
r[14]=0xc1f80u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1fa0;}
goto L_c1858;
L_c1f98: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1858;}
L_c1fa0: r[9]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=R32(r[11]);
r[2]=r[9]+0x1u;
r[3]=r[5];
r[14]=0xc1fc0u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1f98;}
goto L_c1858;
L_c1fd0: r[12]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=R32(r[12]+0x18u);
r[1]=r[1]+0x1u;
r[14]=0xc1fe4u;f_c3204(c);
r[3]=R32(r[13]+0x4u);
r[4]=R32(r[3]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2004;}
goto L_c1838;
L_c1ffc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1838;}
L_c2004: r[14]=R32(r[11]);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[14]+0x1u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc2024u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c1ffc;}
goto L_c1838;
L_c2034: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[1]=r[5]-0x2u;
r[0]=R32(r[9]+0x18u);
r[14]=0xc204cu;f_c3204(c);
r[1]=R32(r[13]+0x4u);
r[4]=R32(r[1]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c206c;}
goto L_c1c74;
L_c2064: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1c74;}
L_c206c: r[3]=R32(r[11]);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[3]-0x2u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc208cu;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2064;}
goto L_c1c74;
L_c209c: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]-0x1u;
r[0]=R32(r[9]+0x18u);
r[1]=r[12]-0x2u;
r[14]=0xc20b8u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c20d8;}
goto L_c1c50;
L_c20d0: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1c50;}
L_c20d8: {uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[2]-0x2u;
r[12]=R32(r[4]);
r[2]=r[3]-0x1u;
r[3]=r[5];
r[14]=0xc20f8u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c20d0;}
goto L_c1c50;
L_c2108: r[12]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]+0x1u;
r[0]=R32(r[12]+0x18u);
r[1]=r[1]+0x2u;
r[14]=0xc2120u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2140;}
goto L_c1c2c;
L_c2138: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1c2c;}
L_c2140: {uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[2]+0x2u;
r[9]=R32(r[4]);
r[2]=r[3]+0x1u;
r[3]=r[5];
r[14]=0xc2160u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2138;}
goto L_c1c2c;
L_c2170: r[12]=R32(r[13]+0x4u);
r[5]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[1]=r[5]+0x2u;
r[0]=R32(r[12]+0x18u);
r[14]=0xc2188u;f_c3204(c);
r[1]=R32(r[13]+0x4u);
r[4]=R32(r[1]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c21a8;}
goto L_c1c04;
L_c21a0: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1c04;}
L_c21a8: r[3]=R32(r[11]);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[3]+0x2u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc21c8u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c21a0;}
goto L_c1c04;
L_c21d8: r[12]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[2]=r[5]-0x1u;
r[0]=R32(r[12]+0x18u);
r[1]=r[9]+0x2u;
r[14]=0xc21f4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2214;}
goto L_c1be0;
L_c220c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1be0;}
L_c2214: {uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[2]+0x2u;
r[9]=R32(r[4]);
r[2]=r[3]-0x1u;
r[3]=r[5];
r[14]=0xc2234u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c220c;}
goto L_c1be0;
L_c2244: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]-0x2u;
r[1]=r[12]+0x1u;
r[0]=R32(r[9]+0x18u);
r[14]=0xc2260u;f_c3204(c);
r[1]=R32(r[13]+0x4u);
r[4]=R32(r[1]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2280;}
goto L_c1bbc;
L_c2278: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1bbc;}
L_c2280: {uint32_t t=r[11];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[4];
r[1]=r[2]+0x1u;
r[12]=R32(r[4]);
r[2]=r[3]-0x2u;
r[3]=r[5];
r[14]=0xc22a0u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2278;}
goto L_c1bbc;
L_c22b0: r[12]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]-0x2u;
r[0]=R32(r[12]+0x18u);
r[14]=0xc22c4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c22e4;}
goto L_c1b94;
L_c22dc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1b94;}
L_c22e4: r[3]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[2]=r[3]-0x2u;
r[1]=R32(r[11]);
r[3]=r[5];
r[14]=0xc2304u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c22dc;}
goto L_c1b94;
L_c2314: r[3]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]-0x2u;
r[0]=R32(r[3]+0x18u);
r[1]=r[12]-0x1u;
r[14]=0xc2330u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2350;}
goto L_c1b70;
L_c2348: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1b70;}
L_c2350: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[14]-0x1u;
r[2]=r[2]-0x2u;
r[3]=r[5];
r[14]=0xc2374u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2348;}
goto L_c1b70;
L_c2384: r[3]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[2]=r[5]+0x2u;
r[0]=R32(r[3]+0x18u);
r[1]=r[9]+0x1u;
r[14]=0xc23a0u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c23c0;}
goto L_c1b4c;
L_c23b8: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1b4c;}
L_c23c0: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[14]+0x1u;
r[2]=r[2]+0x2u;
r[3]=r[5];
r[14]=0xc23e4u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c23b8;}
goto L_c1b4c;
L_c23f4: r[9]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]+0x2u;
r[0]=R32(r[9]+0x18u);
r[14]=0xc2408u;f_c3204(c);
r[3]=R32(r[13]+0x4u);
r[4]=R32(r[3]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2428;}
goto L_c1b28;
L_c2420: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1b28;}
L_c2428: r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=R32(r[11]);
r[2]=r[2]+0x2u;
r[3]=r[5];
r[14]=0xc2448u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2420;}
goto L_c1b28;
L_c2458: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]+0x2u;
r[0]=R32(r[9]+0x18u);
r[1]=r[12]-0x1u;
r[14]=0xc2474u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2494;}
goto L_c1b04;
L_c248c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1b04;}
L_c2494: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[14]-0x1u;
r[2]=r[2]+0x2u;
r[3]=r[5];
r[14]=0xc24b8u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c248c;}
goto L_c1b04;
L_c24c8: r[12]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[2]=r[5]+0x1u;
r[0]=R32(r[12]+0x18u);
r[1]=r[9]-0x1u;
r[14]=0xc24e4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2504;}
goto L_c1ae0;
L_c24fc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1ae0;}
L_c2504: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[14]-0x1u;
r[2]=r[2]+0x1u;
r[3]=r[5];
r[14]=0xc2528u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c24fc;}
goto L_c1ae0;
L_c2538: r[9]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[12]=R32(r[11]);
r[2]=r[5]-0x1u;
r[0]=R32(r[9]+0x18u);
r[1]=r[12]+0x1u;
r[14]=0xc2554u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2574;}
goto L_c1abc;
L_c256c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1abc;}
L_c2574: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[14]+0x1u;
r[2]=r[2]-0x1u;
r[3]=r[5];
r[14]=0xc2598u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c256c;}
goto L_c1abc;
L_c25a8: r[12]=R32(r[13]+0x4u);
r[5]=R32(r[11]+0x4u);
r[9]=R32(r[11]);
r[2]=r[5]+0x1u;
r[0]=R32(r[12]+0x18u);
r[1]=r[9]+0x1u;
r[14]=0xc25c4u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c25e4;}
goto L_c1a98;
L_c25dc: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1a98;}
L_c25e4: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=r[14]+0x1u;
r[2]=r[2]+0x1u;
r[3]=r[5];
r[14]=0xc2608u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c25dc;}
goto L_c1a98;
L_c2618: r[9]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[4]=R32(t+0);r[5]=R32(t+4);}
r[1]=r[4]-0x1u;
r[2]=r[5]-0x1u;
r[0]=R32(r[9]+0x18u);
r[14]=0xc2630u;f_c3204(c);
r[1]=R32(r[13]+0x4u);
r[4]=R32(r[1]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2650;}
goto L_c1a74;
L_c2648: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1a74;}
L_c2650: r[14]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[14]-0x1u;
r[2]=r[2]-0x1u;
r[3]=r[5];
r[14]=0xc2674u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2648;}
goto L_c1a74;
L_c2684: r[4]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[0]=R32(r[4]+0x18u);
r[2]=r[5]-0x1u;
r[14]=0xc2698u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c26b8;}
goto L_c1a4c;
L_c26b0: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1a4c;}
L_c26b8: r[2]=R32(r[11]+0x4u);
r[0]=r[4];
r[9]=R32(r[4]);
r[1]=R32(r[11]);
r[2]=r[2]-0x1u;
r[3]=r[5];
r[14]=0xc26d8u;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c26b0;}
goto L_c1a4c;
L_c26e8: r[2]=R32(r[13]+0x4u);
r[9]=R32(r[11]);
r[0]=R32(r[2]+0x18u);
r[1]=r[9]-0x1u;
r[2]=R32(r[11]+0x4u);
r[14]=0xc2700u;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2720;}
goto L_c1a28;
L_c2718: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1a28;}
L_c2720: r[3]=R32(r[11]);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[3]-0x1u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc2740u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2718;}
goto L_c1a28;
L_c2750: r[3]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[1]=R32(t+0);r[5]=R32(t+4);}
r[2]=r[5]+0x1u;
r[0]=R32(r[3]+0x18u);
r[14]=0xc2764u;f_c3204(c);
r[9]=R32(r[13]+0x4u);
r[4]=R32(r[9]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2784;}
goto L_c1a08;
L_c277c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c1a08;}
L_c2784: r[14]=R32(r[11]+0x4u);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=R32(r[11]);
r[2]=r[14]+0x1u;
r[3]=r[5];
r[14]=0xc27a4u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c277c;}
goto L_c1a08;
L_c27b4: r[1]=R32(r[13]+0x4u);
r[5]=R32(r[11]);
r[2]=R32(r[11]+0x4u);
r[0]=R32(r[1]+0x18u);
r[1]=r[5]+0x1u;
r[14]=0xc27ccu;f_c3204(c);
r[5]=r[0];
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c27ec;}
goto L_c19e8;
L_c27e4: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c19e8;}
L_c27ec: r[14]=R32(r[11]);
r[0]=r[4];
r[12]=R32(r[4]);
r[1]=r[14]+0x1u;
r[2]=R32(r[11]+0x4u);
r[3]=r[5];
r[14]=0xc280cu;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c27e4;}
goto L_c19e8;
L_c281c: r[2]=R32(r[13]+0x4u);
r[1]=R32(r[11]);
r[0]=R32(r[2]+0x18u);
r[2]=R32(r[11]+0x4u);
r[14]=0xc2830u;f_c3204(c);
r[14]=R32(r[13]+0x4u);
r[4]=R32(r[14]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_c2850;}
goto L_c19c4;
L_c2848: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c19c4;}
L_c2850: r[0]=r[4];
r[12]=R32(r[4]);
{uint32_t t=r[11];r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=r[5];
r[14]=0xc2868u;
calli(c,R32(r[12]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2848;}
goto L_c19c4;
}
void f_c2878(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(N){r[12]=r[1]+0x2fu;}
if(!N){r[12]=r[14];}
W32(r[13]+0x8u,r[3]);
{uint32_t x=r[2],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){r[1]=r[2]+0x2fu;}
if(!N){r[1]=r[3];}
r[9]=(uint32_t)((int32_t)r[12]>>5);
r[2]=(uint32_t)((int32_t)r[1]>>5);
W32(r[13]+0x4u,r[2]);
r[1]=r[13];
r[2]=(uint32_t)(int16_t)R16(r[13]+0x14u);
W32(r[13],r[9]);
r[14]=0xc28bcu;f_c15fc(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c28c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x18u);
r[14]=0xc28d4u;f_c35f8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c28d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(N){r[1]=r[1]+0x2fu;}
if(!N){r[1]=r[9];}
{uint32_t x=r[2],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(N){r[2]=r[2]+0x2fu;}
if(!N){r[2]=r[3];}
r[1]=(uint32_t)((int32_t)r[1]>>5);
r[2]=(uint32_t)((int32_t)r[2]>>5);
r[0]=R32(r[0]+0x18u);
r[14]=0xc2908u;f_c3204(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c290c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x18u);
r[6]=r[0];
r[2]=R32(r[3]+0x2dcu);
r[10]=R32(r[3]+0x2e0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if((!Z&&N==V)){r[8]=0x0u;}
if((Z||N!=V)){goto L_c2b18;}
L_c293c: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c2b08;}
r[11]=0x0u;
r[5]=r[10]-0x1u;
r[4]=r[5]&0x7u;
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[2]=r[11];
r[3]=0x1u;
r[5]=r[11]+0x1u;
r[14]=0xc2968u;f_c3194(c);
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2b08;}
{uint32_t x=r[4],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2a58;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2a38;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2a20;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2a08;}
{uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c29f0;}
{uint32_t x=r[4],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c29d8;}
{uint32_t x=r[4],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c29c0;}
r[2]=r[5];
r[3]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[14]=0xc29bcu;f_c3194(c);
r[5]=r[5]+0x1u;
L_c29c0: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=r[11]+0x1u;
r[14]=0xc29d4u;f_c3194(c);
r[5]=r[5]+0x1u;
L_c29d8: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[14]=0xc29ecu;f_c3194(c);
r[5]=r[5]+0x1u;
L_c29f0: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[14]=0xc2a04u;f_c3194(c);
r[5]=r[5]+0x1u;
L_c2a08: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[14]=0xc2a1cu;f_c3194(c);
r[5]=r[5]+0x1u;
L_c2a20: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[14]=0xc2a34u;f_c3194(c);
r[5]=r[5]+0x1u;
L_c2a38: r[2]=r[5];
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[5]=r[5]+0x1u;
r[14]=0xc2a50u;f_c3194(c);
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2b08;}
L_c2a58: r[2]=r[5];
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2a6cu;f_c3194(c);
r[4]=r[5]+0x1u;
r[2]=r[5]+0x1u;
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2a84u;f_c3194(c);
r[1]=r[8];
r[2]=r[4]+0x1u;
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2a98u;f_c3194(c);
r[2]=r[5]+0x3u;
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2aacu;f_c3194(c);
r[2]=r[5]+0x4u;
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2ac0u;f_c3194(c);
r[2]=r[5]+0x5u;
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2ad4u;f_c3194(c);
r[2]=r[5]+0x6u;
r[1]=r[8];
r[3]=0x1u;
r[0]=R32(r[6]+0x18u);
r[14]=0xc2ae8u;f_c3194(c);
r[2]=r[5]+0x7u;
r[0]=R32(r[6]+0x18u);
r[1]=r[8];
r[3]=0x1u;
r[5]=r[5]+0x8u;
r[14]=0xc2b00u;f_c3194(c);
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2a58;}
L_c2b08: r[0]=R32(r[13]);
r[8]=r[8]+0x1u;
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c293c;}
L_c2b18: r[4]=R32(r[6]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2b30;}
goto L_c2b4c;
L_c2b28: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c2b4c;}
L_c2b30: r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0xc2b40u;
calli(c,R32(r[1]+0x4u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2b28;}
L_c2b4c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c2b58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[9]=(uint32_t)(int16_t)r[1];
r[1]=0x10d7a4u;
r[5]=r[0];
r[14]=r[2];
r[4]=r[3];
r[0]=(uint32_t)(int16_t)R16(r[1]);
r[6]=R32(r[13]+0x1cu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2bf0;}
r[12]=0x3e6u;
r[2]=r[6]-0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c2bf0;}
r[4]=0x14u;
r[1]=R32(r[5]+0x8u);
r[2]=(uint32_t)((int32_t)(int16_t)(r[9]>>0)*(int32_t)(int16_t)(r[4]>>0));
{uint32_t x=r[14],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[4]=r[2]+r[1];
if(N){r[10]=r[14]+0x2fu;}
{uint32_t x=r[3],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(N){r[0]=r[3]+0x2fu;}
r[3]=R32(r[4]+0x8u);
r[8]=(uint32_t)((int32_t)r[10]>>5);
r[10]=(uint32_t)((int32_t)r[0]>>5);
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2c0c;}
L_c2bcc: r[14]=R8(r[5]+0x1cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2bf8;}
L_c2bd8: r[0]=r[5];
r[1]=r[4];
r[2]=0x1u;
W32(r[4]+0x8u,r[6]);
{uint32_t t=r[4];W32(t+0,r[8]);W32(t+4,r[10]);}
r[14]=0xc2bf0u;f_c15fc(c);
L_c2bf0: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c2bf8: r[0]=r[5];
r[1]=r[4];
r[2]=~0x0u;
r[14]=0xc2c08u;f_c15fc(c);
goto L_c2bd8;
L_c2c0c: r[9]=R32(r[2]+r[1]);
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2bcc;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2bcc;}
goto L_c2bf0;
}
void f_c2c30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R8(r[0]+0x1cu);
r[5]=r[0];
r[4]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c2cc4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_c2c54: r[0]=R32(r[5]+0x4u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=R32(r[5]+0x8u);
r[1]=(r[4]<<4);
r[2]=(r[4]<<2);
r[12]=r[2]+r[1];
r[1]=r[12]+r[3];
r[3]=R32(r[1]+0x10u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[12]=R32(r[1]+0xcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[12]+0x10u,r[3]);}
if(!Z){r[3]=R32(r[1]+0x10u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0xcu,r[12]);}
r[0]=R32(r[5]+0x10u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[1]+0xcu);}
if(Z){W32(r[5]+0x10u,r[3]);}
W32(r[1]+0x10u,r[1]);
r[9]=R32(r[5]+0x14u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0xcu,r[1]);}
if(Z){W32(r[5]+0xcu,r[1]);}
W32(r[5]+0x14u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_c2cc4: r[9]=0x14u;
r[2]=R32(r[0]+0x8u);
r[1]=(uint32_t)((int32_t)(int16_t)(r[4]>>0)*(int32_t)(int16_t)(r[9]>>0));
r[1]=r[1]+r[2];
r[2]=~0x0u;
r[14]=0xc2cdcu;f_c15fc(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c2c54;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c2ce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xc2d84u;
r[1]=0xf6cc6u;
r[2]=R32(r[9]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xc2d2cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[3]=0xfad84u;
r[0]=R32(r[2]+0x18u);
W32(r[2],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2d58;}
r[12]=0x1u;
W32(r[13]+0x8u,r[12]);
r[0]=r[0]+0x2ecu;
r[14]=0xc2d54u;f_d517c(c);
r[2]=R32(r[13]);
L_c2d58: r[14]=0xfacf0u;
r[0]=r[2];
W32(r[2],r[14]);
r[14]=0xc2d68u;h__ZdlPv(c);
r[0]=r[13]+0x4u;
r[14]=0xc2d70u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c2d84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=0xfacf0u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0xc2da0u;h__Unwind_SjLj_Resume(c);return;
}
void f_c2db8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x38u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xc2e4cu;
r[1]=0xf6cccu;
r[2]=R32(r[9]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x4u;
W32(r[13]+0x1cu,r[2]);
W32(r[13]+0x20u,r[1]);
W32(r[13]+0x24u,r[7]);
W32(r[13]+0x2cu,r[13]);
r[14]=0xc2dfcu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[3]=0xfad84u;
r[0]=R32(r[2]+0x18u);
W32(r[2],r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2e28;}
r[12]=0x1u;
W32(r[13]+0x8u,r[12]);
r[0]=r[0]+0x2ecu;
r[14]=0xc2e24u;f_d517c(c);
r[2]=R32(r[13]);
L_c2e28: r[14]=0xfacf0u;
r[0]=r[13]+0x4u;
W32(r[2],r[14]);
r[14]=0xc2e38u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c2e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=0xfacf0u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x8u,r[4]);
r[14]=0xc2e68u;h__Unwind_SjLj_Resume(c);return;
}
void f_c3150(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x1cu);
r[5]=R32(r[13]+0x20u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(Z){goto L_c3174;}
r[6]=0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[6]);
r[14]=0xc3174u;f_d517c(c);
L_c3174: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[8]);
r[14]=0xc3184u;h__Unwind_SjLj_Resume(c);return;
}
void f_c3190(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_c3190;
L_c2e80: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0xf6cd2u;
r[12]=0xc3150u;
W32(r[13]+0xcu,r[1]);
r[1]=R32(r[2]);
W32(r[13]+0x34u,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x30u,r[1]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xc2ed0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x4u);
r[14]=0x0u;
r[9]=r[0]+0x200u;
r[3]=r[0]+0x1e0u;
r[1]=0x0u;
W32(r[0]+0x298u,r[3]);
W16(r[9]+0x9cu,r[14]);
r[3]=r[2]+0x1u;
W16(r[9]+0x9eu,r[14]);
W16(r[9]+0xa0u,r[14]);
W16(r[9]+0xa2u,r[14]);
W16(r[9]+0xa4u,r[14]);
W16(r[9]+0xa6u,r[14]);
W16(r[9]+0xa8u,r[14]);
W16(r[9]+0xaau,r[14]);
W16(r[9]+0xacu,r[14]);
W16(r[9]+0xaeu,r[14]);
W16(r[9]+0xb0u,r[14]);
W16(r[9]+0xb2u,r[14]);
W16(r[9]+0xb4u,r[14]);
W16(r[9]+0xb6u,r[14]);
W16(r[9]+0xb8u,r[14]);
W16(r[9]+0xbau,r[14]);
W16(r[9]+0xbcu,r[14]);
W16(r[9]+0xbeu,r[14]);
W16(r[9]+0xc0u,r[14]);
W16(r[9]+0xc2u,r[14]);
W16(r[9]+0xc4u,r[14]);
W16(r[9]+0xc6u,r[14]);
W16(r[9]+0xc8u,r[14]);
W16(r[9]+0xcau,r[14]);
W16(r[9]+0xccu,r[14]);
W16(r[9]+0xceu,r[14]);
W16(r[9]+0xd0u,r[14]);
W16(r[9]+0xd2u,r[14]);
W16(r[9]+0xd4u,r[14]);
W16(r[9]+0xd6u,r[14]);
W32(r[0]+0x294u,r[0]);
W32(r[0]+0x2d8u,r[1]);
r[12]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x10u);
r[14]=r[12]+0x1u;
r[0]=R32(r[2]);
r[1]=r[14]*r[3];
W32(r[9]+0x2e0u,r[3]);
r[3]=0x2u;
W32(r[9]+0x2e4u,r[1]);
r[12]=R32(r[0]);
W32(r[9]+0x2dcu,r[14]);
W32(r[13]+0x1cu,r[3]);
r[0]=R32(r[13]+0xcu);
r[1]=(r[1]<<1);
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xc2fb0u;calli(c,t);}
r[9]=R32(r[13]+0x10u);
r[14]=0x1u;
r[1]=R32(r[13]+0xcu);
r[12]=r[9]+0x2ecu;
W32(r[9]+0x2d8u,r[0]);
r[0]=0x0u;
r[3]=r[0]+0x4000u;
W32(r[9]+0x2ecu,r[0]);
W8(r[9]+0x2e8u,r[14]);
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x14u,r[12]);
W32(r[13]+0x1cu,r[14]);
r[0]=r[9]+0x2ecu;
r[2]=R32(r[13]+0xb4u);
r[3]=r[13]+0x4cu;
r[14]=0xc2ff4u;f_d5304(c);
r[14]=0xc2ff8u;f_8578(c);
r[1]=R32(r[0]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c3100;}
r[9]=R32(r[13]+0x10u);
r[2]=R32(r[9]+0x2dcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){goto L_c306c;}
L_c3018: r[14]=R32(r[13]+0x10u);
r[3]=R32(r[14]+0x2e0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_c3058;}
L_c302c: r[1]=R32(r[13]+0x10u);
r[3]=r[0]*r[3]+r[2];
r[2]=r[2]+0x1u;
r[9]=R32(r[1]+0x2d8u);
r[1]=R32(r[13]+0x10u);
r[14]=(r[3]<<1);
r[12]=0x1u;
W16(r[14]+r[9],r[12]);
r[3]=R32(r[1]+0x2e0u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c302c;}
L_c3058: r[2]=R32(r[13]+0x10u);
r[0]=r[0]+0x1u;
r[9]=R32(r[2]+0x2dcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c3018;}
L_c306c: r[0]=R32(r[13]+0x10u);
r[12]=0x0u;
r[9]=0x40u;
r[3]=r[0]+0x200u;
r[0]=0x0u;
r[2]=0x20u;
r[14]=0x60u;
W16(r[3]+0xb2u,r[12]);
W16(r[3]+0xb0u,r[12]);
W16(r[3]+0xbcu,r[9]);
W16(r[3]+0xbau,r[12]);
W16(r[3]+0xc2u,r[12]);
W16(r[3]+0xc0u,r[9]);
W16(r[3]+0xcau,r[12]);
r[9]=0x80u;
r[1]=0x20u;
r[12]=0xa0u;
W16(r[3]+0xd2u,r[0]);
r[0]=r[13]+0x18u;
W16(r[3]+0xb6u,r[2]);
W16(r[3]+0xb4u,r[2]);
W16(r[3]+0xbeu,r[2]);
W16(r[3]+0xb8u,r[2]);
W16(r[3]+0xc6u,r[2]);
W16(r[3]+0xc4u,r[14]);
W16(r[3]+0xceu,r[2]);
W16(r[3]+0xccu,r[9]);
W16(r[3]+0xc8u,r[14]);
W16(r[3]+0xd6u,r[1]);
W16(r[3]+0xd4u,r[12]);
W16(r[3]+0xd0u,r[9]);
r[14]=0xc30ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c3100: r[14]=R32(r[13]+0x10u);
r[3]=R32(r[14]+0x2dcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=R32(r[14]+0x2e0u);}
if((!Z&&N==V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_c306c;}
r[2]=0x0u;
L_c311c: r[12]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x10u);
r[3]=(r[2]<<1);
r[0]=0x0u;
r[14]=R32(r[12]+0x2d8u);
r[1]=R32(r[9]+0x2e0u);
r[12]=R32(r[9]+0x2dcu);
r[2]=r[2]+0x1u;
W16(r[3]+r[14],r[0]);
r[0]=r[12]*r[1];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c311c;}
goto L_c306c;
L_c3190: goto L_c2e80;
}
void f_c3194(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=~r[1];
{uint32_t x=r[12],y=r[2],t;t=x&~y;N=t>>31;Z=!t;r[12]=t;}
r[3]=(uint32_t)(int16_t)r[3];
if(!N){goto L_c31fc;}
r[12]=R32(r[0]+0x2dcu);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=R32(r[0]+0x2e0u);}
if((N!=V)){{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((N==V)){goto L_c31fc;}
r[9]=r[12]*r[1];
r[0]=R32(r[0]+0x2d8u);
r[2]=(r[2]<<1);
r[1]=(r[9]<<1);
r[0]=r[1]+r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R16(r[0]+r[2]);
if((Z||N!=V)){goto L_c31f0;}
r[3]=0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[0]+r[2],r[3]);
if(!Z){goto L_c31fc;}
L_c31e8: r[0]=0x1u;
return;
L_c31f0: r[12]=0x0u;
W16(r[0]+r[2],r[12]);
if(!Z){goto L_c31e8;}
L_c31fc: r[0]=0x0u;
return;
}
void f_c3204(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x2e8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){return;}
r[9]=~r[1];
{uint32_t x=r[9],y=r[2],t;t=x&~y;N=t>>31;Z=!t;r[3]=t;}
if(N){goto L_c3228;}
L_c3220: r[0]=0x0u;
return;
L_c3228: r[12]=R32(r[0]+0x2dcu);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c3220;}
r[3]=R32(r[0]+0x2e0u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c3220;}
r[12]=r[3]*r[1]+r[2];
r[9]=R32(r[0]+0x2d8u);
r[1]=(r[12]<<1);
r[0]=(uint32_t)(int16_t)R16(r[1]+r[9]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_c3260(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[14]=R8(r[13]+0x20u);
r[10]=(uint32_t)(int16_t)r[1];
r[1]=R8(r[13]+0x24u);
r[3]=(uint32_t)(uint8_t)r[3];
r[8]=R8(r[13]+0x28u);
r[11]=(uint32_t)(int16_t)r[2];
r[2]=r[14]+r[3];
r[5]=r[0];
r[0]=r[2]+r[1];
r[12]=r[0]+r[8];
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c33fc;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_c32b8; case 1: goto L_c34e0; case 2: goto L_c3434; case 3: goto L_c3490; default: trap(c,0xc32a0);}}
goto L_c3404;
L_c32b8: r[0]=r[5]+0x200u;
r[6]=R16(r[0]+0xb6u);
r[4]=R16(r[0]+0xb4u);
r[9]=R16(r[0]+0xb2u);
r[2]=R16(r[0]+0xb0u);
L_c32cc: W16(r[0]+0xacu,r[4]);
W16(r[0]+0xaeu,r[9]);
W16(r[0]+0xa8u,r[4]);
W16(r[0]+0xaau,r[6]);
W16(r[0]+0xa0u,r[2]);
W16(r[0]+0xa2u,r[9]);
W16(r[0]+0xa4u,r[2]);
W16(r[0]+0xa6u,r[6]);
L_c32ec: r[9]=R32(r[5]+0x294u);
W16(r[0]+0x9eu,r[11]);
W16(r[0]+0x9cu,r[10]);
r[12]=r[9]-r[5];
W16(r[9],r[10]);
r[1]=R16(r[0]+0x9eu);
r[14]=(uint32_t)((int32_t)r[12]>>3);
W16(r[9]+0x2u,r[1]);
r[3]=R16(r[0]+0xa0u);
r[12]=(uint32_t)(uint16_t)r[14];
W16(r[9]+0x4u,r[3]);
r[2]=R16(r[0]+0xa2u);
W16(r[9]+0x6u,r[2]);
r[1]=R16(r[0]+0x9cu);
W16(r[9]+0x8u,r[1]);
r[3]=R16(r[0]+0x9eu);
r[2]=r[3]+0x20u;
W16(r[9]+0xau,r[2]);
r[1]=R16(r[0]+0xa4u);
W16(r[9]+0xcu,r[1]);
r[3]=R16(r[0]+0xa6u);
W16(r[9]+0xeu,r[3]);
r[2]=R16(r[0]+0x9cu);
r[1]=r[2]+0x20u;
W16(r[9]+0x10u,r[1]);
r[3]=R16(r[0]+0x9eu);
W16(r[9]+0x12u,r[3]);
r[2]=R16(r[0]+0xacu);
W16(r[9]+0x14u,r[2]);
r[1]=R16(r[0]+0xaeu);
W16(r[9]+0x16u,r[1]);
r[3]=R16(r[0]+0x9cu);
r[2]=r[3]+0x20u;
W16(r[9]+0x18u,r[2]);
r[1]=R16(r[0]+0x9eu);
r[3]=r[1]+0x20u;
W16(r[9]+0x1au,r[3]);
r[2]=R16(r[0]+0xa8u);
r[1]=r[9]+0x20u;
W16(r[9]+0x1cu,r[2]);
r[0]=R16(r[0]+0xaau);
r[2]=r[12]+0x2u;
W16(r[9]+0x1eu,r[0]);
r[3]=R32(r[5]+0x298u);
W32(r[5]+0x294u,r[1]);
r[0]=r[12]+0x1u;
r[1]=r[3];
r[9]=r[12]+0x3u;
{uint32_t ea=r[1];W16(ea,r[14]);r[1]=r[1]+0x2u;}
W16(r[3]+0x2u,r[0]);
W16(r[1]+0x2u,r[2]);
W16(r[1]+0x4u,r[2]);
W16(r[1]+0x6u,r[0]);
W16(r[1]+0x8u,r[9]);
r[3]=r[5]+0x294u;
r[1]=r[1]+0xau;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x298u,r[1]);
if(!Z){goto L_c33fc;}
r[4]=r[5]+0x1e0u;
r[14]=r[1]-r[4];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[14]>>1);
r[2]=0x1403u;
r[3]=r[4];
r[14]=0xc33f4u;h_glDrawElements(c);
W32(r[5]+0x294u,r[5]);
W32(r[5]+0x298u,r[4]);
L_c33fc: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c3404: r[6]=0x0u;
r[4]=r[6];
r[9]=r[6];
r[2]=r[6];
r[0]=r[5]+0x200u;
L_c3418: {uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[12]){case 0: goto L_c32cc; case 1: goto L_c34f4; case 2: goto L_c3530; case 3: goto L_c34a4; default: trap(c,0xc341c);}}
goto L_c32ec;
L_c3434: {uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c35dc;}
r[0]=r[5]+0x200u;
r[6]=R16(r[0]+0xbeu);
r[4]=R16(r[0]+0xbcu);
r[9]=R16(r[0]+0xbau);
r[2]=R16(r[0]+0xb8u);
L_c3450: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3564;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c35b8;}
L_c3460: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_c3594;}
W16(r[0]+0xa8u,r[4]);
W16(r[0]+0xaau,r[9]);
W16(r[0]+0xacu,r[4]);
W16(r[0]+0xaeu,r[6]);
W16(r[0]+0xa4u,r[2]);
W16(r[0]+0xa6u,r[9]);
W16(r[0]+0xa0u,r[2]);
W16(r[0]+0xa2u,r[6]);
goto L_c32ec;
L_c3490: r[0]=r[5]+0x200u;
r[6]=R16(r[0]+0xc6u);
r[4]=R16(r[0]+0xc4u);
r[9]=R16(r[0]+0xc2u);
r[2]=R16(r[0]+0xc0u);
L_c34a4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c32cc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3540;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c350c;}
L_c34bc: W16(r[0]+0xa0u,r[4]);
W16(r[0]+0xa2u,r[9]);
W16(r[0]+0xacu,r[4]);
W16(r[0]+0xaeu,r[6]);
W16(r[0]+0xa4u,r[2]);
W16(r[0]+0xa6u,r[9]);
W16(r[0]+0xa8u,r[2]);
W16(r[0]+0xaau,r[6]);
goto L_c32ec;
L_c34e0: r[0]=r[5]+0x200u;
r[6]=R16(r[0]+0xceu);
r[4]=R16(r[0]+0xccu);
r[9]=R16(r[0]+0xcau);
r[2]=R16(r[0]+0xc8u);
L_c34f4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c32cc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c3540;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c34bc;}
L_c350c: W16(r[0]+0xa4u,r[4]);
W16(r[0]+0xa6u,r[9]);
W16(r[0]+0xa0u,r[4]);
W16(r[0]+0xa2u,r[6]);
W16(r[0]+0xa8u,r[2]);
W16(r[0]+0xaau,r[9]);
W16(r[0]+0xacu,r[2]);
W16(r[0]+0xaeu,r[6]);
goto L_c32ec;
L_c3530: {uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c3450;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c32cc;}
L_c3540: W16(r[0]+0xa8u,r[4]);
W16(r[0]+0xaau,r[9]);
W16(r[0]+0xa4u,r[4]);
W16(r[0]+0xa6u,r[6]);
W16(r[0]+0xacu,r[2]);
W16(r[0]+0xaeu,r[9]);
W16(r[0]+0xa0u,r[2]);
W16(r[0]+0xa2u,r[6]);
goto L_c32ec;
L_c3564: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_c3460;}
W16(r[0]+0xacu,r[4]);
W16(r[0]+0xaeu,r[9]);
W16(r[0]+0xa0u,r[4]);
W16(r[0]+0xa2u,r[6]);
W16(r[0]+0xa8u,r[2]);
W16(r[0]+0xaau,r[9]);
W16(r[0]+0xa4u,r[2]);
W16(r[0]+0xa6u,r[6]);
goto L_c32ec;
L_c3594: W16(r[0]+0xa4u,r[4]);
W16(r[0]+0xa6u,r[9]);
W16(r[0]+0xa8u,r[4]);
W16(r[0]+0xaau,r[6]);
W16(r[0]+0xa0u,r[2]);
W16(r[0]+0xa2u,r[9]);
W16(r[0]+0xacu,r[2]);
W16(r[0]+0xaeu,r[6]);
goto L_c32ec;
L_c35b8: W16(r[0]+0xa0u,r[4]);
W16(r[0]+0xa2u,r[9]);
W16(r[0]+0xa4u,r[4]);
W16(r[0]+0xa6u,r[6]);
W16(r[0]+0xacu,r[2]);
W16(r[0]+0xaeu,r[9]);
W16(r[0]+0xa8u,r[2]);
W16(r[0]+0xaau,r[6]);
goto L_c32ec;
L_c35dc: r[0]=r[5]+0x200u;
r[6]=R16(r[0]+0xd6u);
r[4]=R16(r[0]+0xd4u);
r[9]=R16(r[0]+0xd2u);
r[2]=R16(r[0]+0xd0u);
goto L_c3418;
}
void f_c35f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x68u;
r[4]=R32(r[1]);
r[12]=0x0u;
W32(r[13]+0x60u,r[12]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[4]+0x1fu;
if((N==V)){r[9]=r[4];}
r[8]=r[0];
r[6]=(uint32_t)((int32_t)r[9]>>5);
W32(r[13]+0x64u,r[6]);
r[14]=R32(r[0]+0x2dcu);
r[2]=R32(r[8]+0x2e0u);
r[0]=0x0u;
r[12]=r[14]-0x1u;
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x64u;}
if((!Z&&N==V)){r[3]=r[13]+0x5cu;}
W32(r[13]+0x5cu,r[12]);
r[6]=R32(r[3]);
r[14]=R32(r[1]+0x4u);
W32(r[13]+0x54u,r[0]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14]+0x1fu;
if((Z||N!=V)){r[6]=R32(r[13]+0x60u);}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[14];}
r[0]=r[2]-0x1u;
r[9]=(uint32_t)((int32_t)r[3]>>5);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x58u;}
if((!Z&&N==V)){r[3]=r[13]+0x50u;}
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x50u,r[0]);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[3]);
if((Z||N!=V)){r[2]=R32(r[13]+0x54u);}
if((Z||N!=V)){W32(r[13]+0xcu,r[2]);}
r[2]=R32(r[1]+0x8u);
W32(r[13]+0x44u,r[12]);
r[9]=r[2]+0x1fu;
r[3]=r[9]-r[4];
r[4]=r[3]+0x1fu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[4];}
r[2]=0x0u;
r[9]=r[6]+(uint32_t)((int32_t)r[3]>>5);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x44u;}
if((N==V)){r[3]=r[13]+0x4cu;}
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x48u,r[2]);
r[4]=R32(r[3]);
r[2]=R32(r[1]+0xcu);
W32(r[13]+0x38u,r[0]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[4]);
if((Z||N!=V)){r[3]=R32(r[13]+0x48u);}
r[4]=0x0u;
W32(r[13]+0x3cu,r[4]);
if((Z||N!=V)){W32(r[13]+0x10u,r[3]);}
r[3]=r[2]+0x1fu;
r[12]=r[3]-r[14];
r[9]=r[12]+0x1fu;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0xcu);
if((N!=V)){r[12]=r[9];}
r[1]=r[14]+(uint32_t)((int32_t)r[12]>>5);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x38u;}
if((N==V)){r[3]=r[13]+0x40u;}
W32(r[13]+0x40u,r[1]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if((Z||N!=V)){r[1]=R32(r[13]+0x3cu);}
r[0]=0xbe2u;
if((Z||N!=V)){W32(r[13]+0x14u,r[1]);}
r[14]=0xc3740u;h_glEnable(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x104u;
r[14]=0xc3750u;h_glTexEnvx(c);
r[0]=0x0u;
r[1]=r[0];
r[2]=r[0];
r[3]=0x9696u;
r[14]=0xc3764u;h_glColor4x(c);
r[1]=0x1402u;
r[2]=0x8u;
r[3]=r[8];
r[0]=0x2u;
r[14]=0xc3778u;h_glVertexPointer(c);
r[0]=0x8074u;
r[14]=0xc3780u;h_glEnableClientState(c);
r[2]=0x8u;
r[3]=r[8]+0x4u;
r[1]=0x1402u;
r[0]=0x2u;
r[14]=0xc3794u;h_glTexCoordPointer(c);
r[0]=0x8078u;
r[14]=0xc379cu;h_glEnableClientState(c);
r[0]=r[8]+0x2ecu;
r[14]=0xc37a4u;f_d51a4(c);
r[9]=R32(r[13]+0x10u);
r[2]=R32(r[8]+0x2dcu);
r[3]=R32(r[8]+0x2e0u);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x24u,r[3]);
if((!Z&&N==V)){goto L_c3934;}
r[2]=R32(r[13]+0xcu);
r[0]=(r[6]<<5);
r[1]=0x0u;
W32(r[13]+0x1cu,r[0]);
r[4]=(r[2]<<5);
W32(r[13]+0x28u,r[4]);
W32(r[13]+0x2cu,r[1]);
L_c37dc: r[3]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0xcu);
r[14]=r[9]+r[12];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[6]+0x1u;}
r[1]=(uint32_t)(uint16_t)r[14];
if((!Z&&N==V)){W32(r[13]+0x18u,r[3]);}
if((!Z&&N==V)){goto L_c3914;}
r[10]=r[2];
r[2]=R32(r[13]+0x24u);
r[0]=R32(r[13]+0x20u);
r[5]=(uint32_t)(int16_t)r[1];
r[4]=r[2]-0x1u;
W32(r[13]+0x34u,r[4]);
W32(r[13]+0x30u,r[5]);
r[4]=r[10];
r[5]=(r[10]<<1);
r[11]=r[0]-0x1u;
r[10]=0x0u;
r[1]=r[6]+0x1u;
W32(r[13]+0x18u,r[1]);
L_c3838: r[0]=R32(r[8]+0x2e0u);
r[9]=R32(r[13]+0x28u);
{uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[10]+r[9];
r[14]=r[0]*r[6];
r[2]=(uint32_t)(uint16_t)r[12];
r[12]=R32(r[8]+0x2d8u);
r[3]=(r[14]<<1);
if((Z||N!=V)){r[9]=0x0u;}
r[14]=r[12]+r[3];
r[3]=R16(r[14]+r[5]);
if((Z||N!=V)){goto L_c3884;}
r[9]=R32(r[13]+0x18u);
r[1]=r[9]*r[0];
r[1]=(r[1]<<1);
r[9]=r[1]+r[12];
r[1]=(uint32_t)(int16_t)R16(r[9]+r[5]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[9]=0x1u;}
L_c3884: r[1]=R32(r[13]+0x34u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((Z||N!=V)){goto L_c38a4;}
r[1]=r[5]+r[14];
r[1]=(uint32_t)(int16_t)R16(r[1]+0x2u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[14]=0x1u;}
L_c38a4: {uint32_t x=r[11],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x34u);}
if((!Z&&N==V)){{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){goto L_c38d8;}
r[1]=R32(r[13]+0x18u);
r[0]=r[1]*r[0];
r[1]=(r[0]<<1);
r[1]=r[1]+r[12];
r[12]=r[1]+r[5];
r[0]=(uint32_t)(int16_t)R16(r[12]+0x2u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
L_c38d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x1u;}
W32(r[13]+0x8u,r[1]);
r[2]=(uint32_t)(int16_t)r[2];
r[0]=r[8];
r[1]=R32(r[13]+0x30u);
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[14]);}
r[14]=0xc38f8u;f_c3260(c);
r[2]=R32(r[13]+0x14u);
r[4]=r[4]+0x1u;
r[3]=r[10]+0x20u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=(uint32_t)(uint16_t)r[3];
r[5]=r[5]+0x2u;
if((N==V)){goto L_c3838;}
L_c3914: r[9]=R32(r[13]+0x2cu);
r[6]=R32(r[13]+0x18u);
r[4]=R32(r[13]+0x10u);
r[12]=r[9]+0x20u;
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=(uint32_t)(uint16_t)r[12];
W32(r[13]+0x2cu,r[14]);
if((N==V)){goto L_c37dc;}
L_c3934: r[1]=R32(r[8]+0x298u);
r[4]=r[8]+0x1e0u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3964;}
r[1]=r[1]-r[4];
r[0]=0x4u;
r[1]=(uint32_t)((int32_t)r[1]>>1);
r[2]=0x1403u;
r[3]=r[4];
r[14]=0xc395cu;h_glDrawElements(c);
W32(r[8]+0x294u,r[8]);
W32(r[8]+0x298u,r[4]);
L_c3964: r[0]=0xbe2u;
r[14]=0xc396cu;h_glDisable(c);
r[0]=0x2300u;
r[1]=0x2200u;
r[2]=0x1e01u;
r[14]=0xc397cu;h_glTexEnvx(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c39a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x5cu,r[2]);
W32(r[0]+0x60u,r[3]);
r[3]=R32(r[13]);
W32(r[0]+0x58u,r[1]);
W32(r[0]+0x64u,r[3]);
return;
}
void f_c39bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R8(r[0]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3a00;}
r[14]=R32(r[0]+0x58u);
r[9]=R32(r[0]+0x60u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(!Z){W8(r[14]+0x38u,r[12]);}
if(!Z){r[12]=0x3f800000u;}
if(!Z){W32(r[14]+0x3cu,r[12]);}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[12]=0x0u;}
if(!Z){W8(r[9]+0x38u,r[12]);}
if(!Z){r[12]=0x3f800000u;}
if(!Z){W32(r[9]+0x3cu,r[12]);}
L_c3a00: r[14]=0xc3a04u;f_b941c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c3a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[12]=R32(r[13]+0x10u);
r[4]=r[0];
W32(r[13],r[12]);
r[14]=0xc3a24u;f_b9474(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_c3a68;}
r[3]=R8(r[4]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3a68;}
r[9]=R32(r[4]+0x58u);
r[0]=R32(r[4]+0x60u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W8(r[9]+0x38u,r[2]);}
if(!Z){r[2]=0x3f800000u;}
if(!Z){W32(r[9]+0x3cu,r[2]);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W8(r[0]+0x38u,r[3]);}
if(!Z){r[3]=0x3f800000u;}
if(!Z){W32(r[0]+0x3cu,r[3]);}
L_c3a68: r[0]=r[1];
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c3a74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0xc3a84u;f_b94f4(c);
r[0]=0xfadb4u;
r[3]=0x0u;
W32(r[4]+0x58u,r[3]);
W32(r[4],r[0]);
W32(r[4]+0x5cu,r[3]);
W32(r[4]+0x60u,r[3]);
W32(r[4]+0x64u,r[3]);
W8(r[4]+0x68u,r[3]);
W32(r[4]+0x6cu,r[3]);
W32(r[4]+0x70u,r[3]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c3ab4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[12]=R32(r[13]+0x10u);
r[4]=r[0];
W32(r[13],r[12]);
r[14]=0xc3ad0u;f_b942c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_c3b44;}
r[3]=R8(r[4]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3b44;}
r[2]=R32(r[4]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3b14;}
r[12]=R32(r[4]+0x30u);
c->v.u[14]=R32(0xc3afcu+84u+0);
r[0]=0x1u;
W8(r[2]+0x38u,r[0]);
r[9]=R32(r[12]+0x14u);
c->v.u[0]=r[9];
c->v.s[15]=(int32_t)c->v.u[0];
c->v.s[15]=(c->v.s[15]*c->v.s[14]);
W32(r[2]+60u+0,c->v.u[15]);
L_c3b14: r[3]=R32(r[4]+0x60u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3b44;}
r[9]=R32(r[4]+0x30u);
c->v.u[2]=R32(0xc3b2cu+36u+0);
r[2]=0x1u;
W8(r[3]+0x38u,r[2]);
r[0]=R32(r[9]+0x14u);
c->v.u[3]=r[0];
c->v.s[1]=(int32_t)c->v.u[3];
c->v.s[1]=(c->v.s[1]*c->v.s[2]);
W32(r[3]+60u+0,c->v.u[1]);
L_c3b44: r[0]=r[1];
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c3b54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x38u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3c24;}
L_c3b70: r[14]=0xc3b74u;f_bb0e0(c);
r[0]=R8(r[4]+0x24u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3bc4;}
r[1]=R32(r[4]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_c3b8c: r[1]=R32(r[4]+0xcu);
r[12]=R32(r[4]+0x10u);
r[2]=R32(r[4]+0x6cu);
r[9]=R32(r[4]+0x70u);
r[3]=r[1]-r[2];
r[0]=r[12]-r[9];
{uint32_t t=r[4]+4;r[1]=R32(t+0);r[12]=R32(t+4);}
W32(r[4]+0xcu,r[3]);
W32(r[4]+0x10u,r[0]);
r[3]=r[1]-r[2];
r[0]=r[12]-r[9];
W32(r[4]+0x4u,r[3]);
W32(r[4]+0x8u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_c3bc4: r[0]=R32(r[4]+0x60u);
r[1]=r[5];
r[9]=R32(r[0]);
r[14]=0xc3bd8u;
calli(c,R32(r[9]+0x24u));
r[0]=R32(r[4]+0x64u);
r[1]=r[5];
r[3]=R32(r[0]);
r[14]=0xc3becu;
calli(c,R32(r[3]+0x24u));
r[0]=R32(r[4]+0x58u);
r[1]=r[5];
r[2]=R32(r[0]);
r[14]=0xc3c00u;
calli(c,R32(r[2]+0x24u));
r[0]=R32(r[4]+0x5cu);
r[1]=r[5];
r[12]=R32(r[0]);
r[14]=0xc3c14u;
calli(c,R32(r[12]+0x24u));
r[1]=R32(r[4]+0x38u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
goto L_c3b8c;
L_c3c24: r[2]=R32(r[0]+0x6cu);
r[9]=R32(r[0]+0xcu);
r[14]=R32(r[0]+0x10u);
r[12]=R32(r[0]+0x70u);
r[3]=r[9]+r[2];
W32(r[0]+0xcu,r[3]);
r[9]=r[14]+r[12];
r[3]=R32(r[0]+0x4u);
W32(r[0]+0x10u,r[9]);
r[9]=R32(r[0]+0x8u);
r[14]=r[3]+r[2];
W32(r[0]+0x4u,r[14]);
r[2]=r[9]+r[12];
W32(r[0]+0x8u,r[2]);
goto L_c3b70;
}
void f_c3c60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfa97cu;
W32(r[0],r[3]);
return;
}
void f_c3c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfa97cu;
W32(r[0],r[3]);
r[14]=0xc3c84u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c3c8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c3c90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x68u);
r[12]=R32(r[0]);
r[12]=R32(r[12]+0x8u);
calli(c,r[12]); return;
}
void f_c3ca0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[0]=R32(r[0]+20u+0);c->v.u[1]=R32(r[0]+20u+4);
c->v.u[2]=r[1];c->v.u[3]=r[2];
c->v.u[12]=R32(0xc3cb0u+208u+0);c->v.u[13]=R32(0xc3cb0u+208u+4);
c->v.d[7]=c->v.d[1]-c->v.d[0];
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(!N){goto L_c3cd0;}
c->v.u[8]=R32(r[0]+68u+0);c->v.u[9]=R32(r[0]+68u+4);
c->v.u[4]=R32(0xc3cc8u+192u+0);c->v.u[5]=R32(0xc3cc8u+192u+4);
vcmp(c,c->v.d[4],c->v.d[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){goto L_c3ce8;}
L_c3cd0: r[3]=0xfcc7cu;
r[1]=0x0u;
W32(r[0]+0x10u,r[1]);
r[12]=R32(r[3]);
W32(r[0]+0xcu,r[12]);
return;
L_c3ce8: r[3]=R32(r[0]+0x20u);
r[1]=R32(r[0]+0x1cu);
c->v.u[15]=r[3];
c->v.u[13]=r[1];
c->v.d[5]=(int32_t)c->v.u[15];
c->v.d[3]=(int32_t)c->v.u[13];
c->v.d[7]=(c->v.d[5]*c->v.d[5]);
c->v.d[7]+=(c->v.d[3]*c->v.d[3]);
c->v.d[6]=sqrt(c->v.d[7]);
vcmp(c,c->v.d[6],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){goto L_c3cd0;}
c->v.d[7]=c->v.d[6]/c->v.d[4];
c->v.u[0]=R32(0xc3d24u+108u+0);c->v.u[1]=R32(0xc3d24u+108u+4);
c->v.u[8]=R32(0xc3d28u+112u+0);c->v.u[9]=R32(0xc3d28u+112u+4);
r[2]=0x0u;
r[3]=0x0u;
r[9]=0x0u;
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x48u,r[3]);
W32(r[0]+0x5cu,r[2]);
W32(r[0]+0x60u,r[3]);
W32(r[0]+0x4cu,r[2]);
W32(r[0]+0x50u,r[3]);
W32(r[0]+0x54u,r[2]);
W32(r[0]+0x58u,r[3]);
r[2]=0xc419cu;
W32(r[0]+0x10u,r[9]);
W32(r[0]+0xcu,r[2]);
c->v.d[7]=(c->v.d[7]*c->v.d[0]);
W32(r[0]+36u+0,c->v.u[14]);W32(r[0]+36u+4,c->v.u[15]);
c->v.d[7]=c->v.d[7]/c->v.d[4];
W32(r[0]+60u+0,c->v.u[14]);W32(r[0]+60u+4,c->v.u[15]);
c->v.d[7]=c->v.d[5]/c->v.d[6];
W32(r[0]+52u+0,c->v.u[14]);W32(r[0]+52u+4,c->v.u[15]);
c->v.d[7]=c->v.d[3]/c->v.d[6];
W32(r[0]+44u+0,c->v.u[14]);W32(r[0]+44u+4,c->v.u[15]);
return;
}
void f_c3da8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x68u);
r[3]=R32(r[0]);
r[14]=0xc3dc0u;
calli(c,R32(r[3]+0x14u));
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c3dc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x68u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
calli(c,r[3]); return;
}
void f_c3dd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[8]=r[2];c->v.u[9]=r[3];
r[2]=R32(r[1]);
c->v.u[14]=R32(r[0]+20u+0);c->v.u[15]=R32(r[0]+20u+4);
r[12]=R32(r[1]+0x4u);
c->v.u[12]=R32(0xc3decu+144u+0);c->v.u[13]=R32(0xc3decu+144u+4);
r[9]=r[2]*r[2];
c->v.d[5]=c->v.d[4]-c->v.d[7];
r[3]=r[12]*r[12]+r[9];
c->v.u[15]=r[3];
c->v.d[0]=(int32_t)c->v.u[15];
c->v.d[7]=(c->v.d[5]*c->v.d[5]);
c->v.d[7]=c->v.d[0]/c->v.d[7];
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_c3e5c;}
c->v.u[4]=R32(r[0]+68u+0);c->v.u[5]=R32(r[0]+68u+4);
r[3]=R32(r[0]+0x1cu);
c->v.d[1]=c->v.d[2]+c->v.d[5];
r[9]=r[3]+r[2];
r[3]=R32(r[0]+0x20u);
W32(r[0]+0x1cu,r[9]);
r[2]=r[3]+r[12];
W32(r[0]+0x20u,r[2]);
W32(r[0]+68u+0,c->v.u[2]);W32(r[0]+68u+4,c->v.u[3]);
L_c3e34: r[2]=R32(r[0]+0x4u);
r[12]=R32(r[1]);
r[9]=R32(r[0]+0x8u);
W32(r[0]+20u+0,c->v.u[8]);W32(r[0]+20u+4,c->v.u[9]);
r[3]=r[2]+r[12];
r[2]=R32(r[1]+0x4u);
W32(r[0]+0x4u,r[3]);
r[1]=r[9]+r[2];
W32(r[0]+0x8u,r[1]);
return;
L_c3e5c: r[2]=0x0u;
r[3]=0x0u;
r[12]=0x0u;
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x48u,r[3]);
W32(r[0]+0x1cu,r[12]);
W32(r[0]+0x20u,r[12]);
goto L_c3e34;
}
void f_c3e84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[4]);W32(t+4,r[5]);r[13]-=8;}
r[5]=0x0u;
W32(r[0]+0x8u,r[5]);
r[3]=R32(r[1]+0x4u);
W32(r[0]+0x4u,r[5]);
r[2]=R32(r[1]);
r[4]=0xfae10u;
c->v.u[15]=r[3];
r[5]=0x0u;
c->v.u[0]=r[2];
W32(r[0],r[4]);
c->v.d[5]=(int32_t)c->v.u[15];
r[4]=0x0u;
c->v.d[4]=(int32_t)c->v.u[0];
W32(r[0]+0xcu,r[4]);
W32(r[0]+0x10u,r[5]);
W32(r[0]+0x14u,r[4]);
W32(r[0]+0x18u,r[5]);
W32(r[0]+0x2cu,r[4]);
W32(r[0]+0x30u,r[5]);
W32(r[0]+0x34u,r[4]);
W32(r[0]+0x38u,r[5]);
c->v.d[7]=(c->v.d[5]*c->v.d[5]);
W32(r[0]+0x24u,r[4]);
W32(r[0]+0x28u,r[5]);
c->v.d[7]+=(c->v.d[4]*c->v.d[4]);
c->v.d[6]=sqrt(c->v.d[7]);
c->v.u[14]=R32(0xc3ef8u+84u+0);c->v.u[15]=R32(0xc3ef8u+84u+4);
c->v.d[7]=c->v.d[6]/c->v.d[7];
vcmp(c,c->v.d[6],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
W32(r[0]+28u+0,c->v.u[14]);W32(r[0]+28u+4,c->v.u[15]);
if((Z||N!=V)){goto L_c3f38;}
c->v.d[7]=c->v.d[5]/c->v.d[6];
W32(r[0]+20u+0,c->v.u[14]);W32(r[0]+20u+4,c->v.u[15]);
c->v.d[7]=c->v.d[4]/c->v.d[6];
W32(r[0]+12u+0,c->v.u[14]);W32(r[0]+12u+4,c->v.u[15]);
L_c3f18: r[2]=0x0u;
r[3]=0x0u;
W32(r[0]+0x2cu,r[2]);
W32(r[0]+0x30u,r[3]);
W32(r[0]+0x34u,r[2]);
W32(r[0]+0x38u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[4]=R32(t+0);r[5]=R32(t+4);}
return;
L_c3f38: W32(r[0]+0xcu,r[4]);
W32(r[0]+0x10u,r[5]);
W32(r[0]+0x14u,r[4]);
W32(r[0]+0x18u,r[5]);
goto L_c3f18;
}
void o_c3f5c(CPU*);
void g_c3f5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x68u);
r[5]=r[3];
r[3]=R32(r[0]);
r[14]=0xc3f7cu;
calli(c,R32(r[3]+0x18u));
r[3]=R32(r[4]+0x68u);
{uint32_t t=r[3]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
{uint32_t t=r[5];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=0x0u;
W32(r[3]+0x4u,r[2]);
W32(r[3]+0x8u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3fb8;}
r[9]=R32(r[3]);
r[0]=r[3];
r[14]=0xc3fb4u;
calli(c,R32(r[9]+0x0u));
W32(r[4]+0x68u,r[5]);
L_c3fb8: r[12]=0xfae58u;
r[0]=r[4]+0x4u;
W32(r[4]+0x8u,r[5]);
W32(r[4]+0xcu,r[5]);
W32(r[4]+0x4u,r[12]);
W32(r[4]+0x68u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c3f5c(CPU*c){o_c3f5c(c);}
void f_c3fd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x68u);
r[6]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4008;}
r[1]=R32(r[0]);
r[14]=0xc4000u;
calli(c,R32(r[1]+0x0u));
r[3]=0x0u;
W32(r[4]+0x68u,r[3]);
L_c4008: r[0]=r[4]+0x4u;
r[1]=r[6];
r[14]=0xc4014u;f_c3e84(c);
r[5]=r[4]+0x4u;
W32(r[4]+0x68u,r[5]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c4024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x68u);
r[5]=r[1];
r[6]=r[2];
r[3]=R32(r[0]);
r[14]=0xc4048u;
calli(c,R32(r[3]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4070;}
r[1]=R32(r[0]);
r[14]=0xc4068u;
calli(c,R32(r[1]+0x0u));
r[0]=0x0u;
W32(r[4]+0x68u,r[0]);
L_c4070: r[0]=0xfcc80u;
r[2]=0xfae34u;
r[1]=0x0u;
r[3]=0x0u;
r[9]=R32(r[0]);
r[12]=r[4]+0x4u;
W32(r[4]+0x4u,r[2]);
r[2]=0x0u;
W32(r[4]+0x8u,r[1]);
W32(r[4]+0xcu,r[1]);
W32(r[4]+0x20u,r[1]);
W32(r[4]+0x24u,r[1]);
W32(r[4]+0x30u,r[2]);
W32(r[4]+0x34u,r[3]);
W32(r[4]+0x38u,r[2]);
W32(r[4]+0x3cu,r[3]);
W32(r[4]+0x50u,r[2]);
W32(r[4]+0x54u,r[3]);
W32(r[4]+0x58u,r[2]);
W32(r[4]+0x5cu,r[3]);
W32(r[4]+0x14u,r[1]);
W32(r[4]+0x10u,r[9]);
W32(r[4]+0x18u,r[5]);
W32(r[4]+0x1cu,r[6]);
W32(r[4]+0x48u,r[2]);
W32(r[4]+0x4cu,r[3]);
W32(r[4]+0x68u,r[12]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c40e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[14]=R32(r[0]+36u+0);c->v.u[15]=R32(r[0]+36u+4);
c->v.u[4]=r[1];c->v.u[5]=r[2];
c->v.u[12]=R32(r[0]+28u+0);c->v.u[13]=R32(r[0]+28u+4);
c->v.d[7]=c->v.d[7]+c->v.d[2];
vcmp(c,c->v.d[7],c->v.d[6]);
W32(r[0]+36u+0,c->v.u[14]);W32(r[0]+36u+4,c->v.u[15]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(N){r[2]=0x1u;}
if(N){goto L_c411c;}
c->v.u[0]=R32(0xc4114u+120u+0);c->v.u[1]=R32(0xc4114u+120u+4);
r[2]=0x0u;
c->v.d[7]=c->v.d[6]+c->v.d[0];
W32(r[0]+36u+0,c->v.u[14]);W32(r[0]+36u+4,c->v.u[15]);
L_c411c: c->v.u[12]=R32(0xc4124u+112u+0);c->v.u[13]=R32(0xc4124u+112u+4);
c->v.u[0]=R32(r[0]+44u+0);c->v.u[1]=R32(r[0]+44u+4);
c->v.u[10]=R32(r[0]+12u+0);c->v.u[11]=R32(r[0]+12u+4);
r[3]=R32(r[0]+0x4u);
c->v.d[6]=(c->v.d[7]*c->v.d[6]);
c->v.u[14]=R32(r[0]+20u+0);c->v.u[15]=R32(r[0]+20u+4);
c->v.d[3]=(c->v.d[0]);
c->v.d[3]=-c->v.d[3]+(c->v.d[6]*c->v.d[5]);
c->v.u[10]=R32(r[0]+52u+0);c->v.u[11]=R32(r[0]+52u+4);
c->v.d[4]=(c->v.d[5]);
c->v.d[4]=-c->v.d[4]+(c->v.d[6]*c->v.d[7]);
c->v.u[7]=f2sz(c->v.d[3]);
c->v.u[13]=f2sz(c->v.d[4]);
c->v.d[2]=(int32_t)c->v.u[7];
r[9]=c->v.u[7];
r[12]=r[3]+r[9];
r[9]=R32(r[0]+0x8u);
c->v.d[4]=(int32_t)c->v.u[13];
c->v.d[7]=c->v.d[0]+c->v.d[2];
r[1]=c->v.u[13];
W32(r[0]+0x4u,r[12]);
r[3]=r[9]+r[1];
W32(r[0]+0x8u,r[3]);
c->v.d[1]=c->v.d[5]+c->v.d[4];
W32(r[0]+44u+0,c->v.u[14]);W32(r[0]+44u+4,c->v.u[15]);
W32(r[0]+52u+0,c->v.u[2]);W32(r[0]+52u+4,c->v.u[3]);
r[0]=r[2];
return;
}
void f_c419c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[2]=R32(r[0]+68u+0);c->v.u[3]=R32(r[0]+68u+4);
c->v.u[4]=r[1];c->v.u[5]=r[2];
c->v.u[12]=R32(r[0]+60u+0);c->v.u[13]=R32(r[0]+60u+4);
c->v.u[10]=R32(r[0]+36u+0);c->v.u[11]=R32(r[0]+36u+4);
c->v.u[14]=R32(r[0]+92u+0);c->v.u[15]=R32(r[0]+92u+4);
c->v.d[0]=c->v.d[1]+c->v.d[2];
c->v.d[6]=(c->v.d[0]*c->v.d[6]);
W32(r[0]+68u+0,c->v.u[0]);W32(r[0]+68u+4,c->v.u[1]);
c->v.d[6]=(c->v.d[0]*c->v.d[6]);
c->v.d[6]=-c->v.d[6]+(c->v.d[0]*c->v.d[5]);
vcmp(c,c->v.d[6],c->v.d[7]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){goto L_c423c;}
c->v.u[8]=R32(r[0]+76u+0);c->v.u[9]=R32(r[0]+76u+4);
c->v.u[10]=R32(r[0]+44u+0);c->v.u[11]=R32(r[0]+44u+4);
c->v.u[0]=R32(r[0]+52u+0);c->v.u[1]=R32(r[0]+52u+4);
r[12]=R32(r[0]+0x4u);
c->v.d[3]=(c->v.d[4]);
r[1]=R32(r[0]+0x8u);
W32(r[0]+92u+0,c->v.u[12]);W32(r[0]+92u+4,c->v.u[13]);
c->v.d[3]=-c->v.d[3]+(c->v.d[6]*c->v.d[5]);
c->v.u[10]=R32(r[0]+84u+0);c->v.u[11]=R32(r[0]+84u+4);
c->v.d[2]=(c->v.d[5]);
c->v.d[2]=-c->v.d[2]+(c->v.d[6]*c->v.d[0]);
c->v.u[6]=f2sz(c->v.d[3]);
c->v.u[7]=f2sz(c->v.d[2]);
c->v.d[1]=(int32_t)c->v.u[6];
r[3]=c->v.u[6];
r[9]=r[12]+r[3];
W32(r[0]+0x4u,r[9]);
c->v.d[7]=(int32_t)c->v.u[7];
c->v.d[0]=c->v.d[4]+c->v.d[1];
r[2]=c->v.u[7];
r[3]=r[1]+r[2];
W32(r[0]+0x8u,r[3]);
c->v.d[4]=c->v.d[5]+c->v.d[7];
W32(r[0]+76u+0,c->v.u[0]);W32(r[0]+76u+4,c->v.u[1]);
W32(r[0]+84u+0,c->v.u[8]);W32(r[0]+84u+4,c->v.u[9]);
r[0]=0x1u;
return;
L_c423c: r[9]=0xfcc7cu;
r[1]=0x0u;
W32(r[0]+0x10u,r[1]);
r[2]=R32(r[9]);
W32(r[0]+0xcu,r[2]);
r[0]=r[1];
return;
}
void f_c425c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4288;}
r[1]=R32(r[0]);
r[14]=0xc4280u;
calli(c,R32(r[1]+0x0u));
r[3]=0x0u;
W32(r[4]+0x68u,r[3]);
L_c4288: r[0]=0xfae58u;
r[9]=0x0u;
r[2]=r[4]+0x4u;
W32(r[4]+0x8u,r[9]);
W32(r[4]+0xcu,r[9]);
W32(r[4]+0x4u,r[0]);
W32(r[4]+0x68u,r[2]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c42b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=0xfadf8u;
r[2]=0xfae58u;
r[3]=r[0];
r[1]=0x0u;
{uint32_t ea=r[3];W32(ea,r[9]);r[3]=r[3]+0x4u;}
W32(r[3]+0x4u,r[1]);
W32(r[3]+0x8u,r[1]);
W32(r[0]+0x4u,r[2]);
W32(r[0]+0x68u,r[3]);
return;
}
void f_c42e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x68u);
r[3]=R32(r[0]);
r[14]=0xc4300u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4324;}
r[1]=R32(r[0]);
r[14]=0xc4320u;
calli(c,R32(r[1]+0x0u));
W32(r[4]+0x68u,r[5]);
L_c4324: r[0]=0xfae58u;
r[2]=r[4]+0x4u;
W32(r[4]+0x8u,r[5]);
W32(r[4]+0xcu,r[5]);
W32(r[4]+0x4u,r[0]);
W32(r[4]+0x68u,r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c4344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c4348(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c434c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c4354(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c435c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c4364(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c436c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c4374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=R32(r[0]+0x10u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[12]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[14]=r[3]+r[12];}
if(!Z){r[0]=R32(r[3]+0xcu);}
if(!Z){r[12]=R32(r[3]+r[12]);}
if(Z){r[14]=r[3]+(uint32_t)((int32_t)r[0]>>1);}
if(Z){r[12]=R32(r[3]+0xcu);}
if(!Z){r[12]=R32(r[12]+r[0]);}
r[0]=r[14];
{uint32_t t=r[12];r[14]=0xc43acu;calli(c,t);}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c43b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c43b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c43c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c43c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c43c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_c43d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_c43d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfae58u;
W32(r[0],r[3]);
r[14]=0xc43ecu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c43f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfae58u;
W32(r[0],r[3]);
return;
}
void f_c4404(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfae34u;
W32(r[0],r[3]);
r[14]=0xc4418u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c4420(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfae34u;
W32(r[0],r[3]);
return;
}
void f_c4430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfae10u;
W32(r[0],r[3]);
r[14]=0xc4444u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c444c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfae10u;
W32(r[0],r[3]);
return;
}
void f_c445c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x10d7b4u;
{uint32_t x=r[0],y=0x3e8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2],r[0]);
if((!Z&&N==V)){r[0]=0x0u-r[0];}
if((!Z&&N==V)){W32(r[2],r[0]);}
if((!Z&&N==V)){return;}
{uint32_t x=r[0],y=0x3e8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=0xfeac52c8u;}
if((!Z&&N==V)){r[3]=r[0]+r[3];}
if((!Z&&N==V)){W32(r[2],r[3]);}
return;
}
void f_c4490(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[1]=r[1]-r[0];
{uint32_t x=r[1],y=0x8000000bu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1]+0x1u;
if((C&&!Z)){goto L_c44bc;}
r[14]=0xc44b0u;h_rand(c);
r[1]=r[5];
r[14]=0xc44b8u;h___modsi3(c);
r[4]=r[4]+r[0];
L_c44bc: r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c44c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[4]=(uint32_t)(int16_t)R16(r[0]);
r[1]=r[2]+0x1u;
r[5]=r[1]-r[4];
r[3]=r[5]-0x1u;
{uint32_t x=r[3],y=0x8000000bu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c44f8;}
r[14]=0xc44ecu;h_rand(c);
r[1]=r[5];
r[14]=0xc44f4u;h___modsi3(c);
r[4]=r[4]+r[0];
L_c44f8: r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c4500(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=(uint32_t)(int16_t)R16(r[0]+0x2u);
r[2]=(uint32_t)(int16_t)R16(r[0]);
r[0]=(r[5]<<6);
r[1]=r[0]+0x1u;
r[4]=(r[2]<<6);
r[5]=r[1]-(r[2]<<6);
r[3]=r[5]-0x1u;
{uint32_t x=r[3],y=0x8000000bu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c453c;}
r[14]=0xc4530u;h_rand(c);
r[1]=r[5];
r[14]=0xc4538u;h___modsi3(c);
r[4]=r[4]+r[0];
L_c453c: r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c4544(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[11]=0x10d7b4u;
r[6]=r[0];
r[4]=R32(r[11]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4750;}
r[1]=r[1]-r[0];
{uint32_t x=r[1],y=0x8000000bu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[8]=r[1]+0x1u;
if((C&&!Z)){goto L_c4750;}
r[0]=~0x80000009u;
r[1]=r[8];
r[14]=0xc4580u;h___modsi3(c);
r[10]=0x10d838u;
r[9]=0x10d7b8u;
r[5]=~0x8000000au;
r[12]=R32(r[10]);
r[5]=r[5]-r[0];
L_c4594: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c45a4;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c46dc;}
L_c45a4: r[3]=0x0u-r[4];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[4]=r[3];}
if((N!=V)){r[4]=0x1u;}
r[0]=0x27u;
L_c45b8: r[14]=0x834e0b5fu;
r[12]=0x1f31du;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[4]*(int32_t)r[14]);r[1]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[2]=r[14]+r[4];
r[1]=(uint32_t)((int32_t)r[4]>>31);
r[14]=(uint32_t)((int32_t)r[2]>>16)-r[1];
r[1]=0x41a7u;
r[2]=r[14]*r[12];
r[12]=0xb14u;
r[3]=r[4]-r[2];
r[2]=r[3]*r[1];
r[4]=r[14]*r[12];
r[12]=r[0]-0x1u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(N){r[1]=r[1]-0x80000001u;}
{uint32_t x=r[0],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[9]+(r[0]<<2),r[1]);}
r[14]=r[0]-0x1u;
r[0]=0x834e0b5fu;
r[4]=0x1f31du;
r[3]=(uint32_t)((int32_t)r[1]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=r[0]+r[1];
r[0]=(uint32_t)((int32_t)r[2]>>16)-r[3];
r[2]=r[0]*r[4];
r[4]=0x41a7u;
r[3]=r[1]-r[2];
r[2]=r[3]*r[4];
r[3]=0xb14u;
r[4]=0x834e0b5fu;
r[1]=r[0]*r[3];
r[0]=0x1f31du;
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(N){r[2]=r[2]-0x80000001u;}
{uint32_t x=r[14],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[4]);r[1]=(uint32_t)t;r[4]=(uint32_t)(t>>32);}
if((Z||N!=V)){W32(r[9]+(r[14]<<2),r[2]);}
r[1]=r[4]+r[2];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[1]=(uint32_t)((int32_t)r[1]>>16)-r[3];
r[14]=r[12]-0x1u;
r[4]=r[1]*r[0];
r[0]=0x41a7u;
r[3]=r[2]-r[4];
r[4]=0xb14u;
r[2]=r[3]*r[0];
r[3]=r[1]*r[4];
r[0]=0x834e0b5fu;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(N){r[2]=r[2]-0x80000001u;}
r[3]=0x1f31du;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[0]);r[1]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[1]=r[0]+r[2];
r[4]=(uint32_t)((int32_t)r[2]>>31);
r[0]=(uint32_t)((int32_t)r[1]>>16)-r[4];
{uint32_t x=r[14],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0]*r[3];
if((Z||N!=V)){W32(r[9]+(r[14]<<2),r[2]);}
r[3]=r[2]-r[4];
r[4]=0x41a7u;
r[14]=r[12]-0x2u;
r[2]=r[3]*r[4];
r[3]=0xb14u;
r[4]=r[0]*r[3];
r[0]=r[12]-0x3u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(N){r[4]=r[1]-0x80000001u;}
if(!N){r[4]=r[1];}
{uint32_t x=r[14],y=0x1fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[9]+(r[14]<<2),r[4]);}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c45b8;}
r[12]=R32(r[9]);
L_c46dc: r[0]=0x834e0b5fu;
r[14]=0x1f31du;
r[1]=(uint32_t)((int32_t)r[4]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[4]*(int32_t)r[0]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[2]=r[0]+r[4];
r[0]=(uint32_t)((int32_t)r[2]>>16)-r[1];
r[1]=0x41a7u;
r[2]=r[0]*r[14];
r[14]=0xb14u;
r[3]=r[4]-r[2];
r[2]=r[3]*r[1];
r[4]=r[0]*r[14];
r[3]=r[12]-0xfc000001u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!N){r[4]=r[1];}
if(N){r[4]=r[1]-0x80000001u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[12];}
r[0]=(uint32_t)((int32_t)r[3]>>26);
r[12]=R32(r[9]+(r[0]<<2));
W32(r[9]+(r[0]<<2),r[4]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_c4594;}
r[0]=r[12];
r[1]=r[8];
W32(r[10],r[12]);
W32(r[11],r[4]);
r[14]=0xc474cu;h___umodsi3(c);
r[6]=r[6]+r[0];
L_c4750: r[0]=r[6];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c4778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x10d840u;
return;
}
void f_c4784(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x1cu);
return;
}
void o_c478c(CPU*);
void g_c478c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0xcu;
r[14]=0xc479cu;f_c55f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c478c(CPU*c){o_c478c(c);}
void f_c47a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xc47acu;f_c5458(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c47b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[3]=0x199u;
r[8]=r[0]+0x1000u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=r[1];}
if((N==V)){r[6]=r[3];}
r[3]=R32(r[8]+0xc44u);
r[5]=R32(r[3]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4840;}
r[0]=R32(r[3]+0x4u);
W32(r[13]+0x4u,r[0]);
W32(r[8]+0xc4cu,r[0]);
L_c47f0: r[1]=R32(r[5]+0x64u);
r[4]=R32(r[1]);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4824;}
L_c4800: r[0]=R32(r[4]+0x8u);
r[1]=r[6];
r[9]=R32(r[0]);
r[14]=0xc4814u;
calli(c,R32(r[9]+0x0u));
r[4]=R32(r[4]);
r[2]=R32(r[5]+0x64u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4800;}
L_c4824: r[12]=R32(r[8]+0xc4cu);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[5]=R32(r[5]);}
if(!Z){goto L_c47f0;}
r[3]=R32(r[8]+0xc44u);
W32(r[13],r[3]);
W32(r[8]+0xc4cu,r[3]);
L_c4840: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c496c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_c496c;
L_c4850: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[4]=r[0]+0x1000u;
r[6]=r[0];
r[3]=R32(r[4]+0xc44u);
r[5]=r[1];
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4958;}
L_c4878: r[3]=R32(r[3]+0x4u);
r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c4958;}
W32(r[13],r[3]);
r[9]=R32(r[4]+0xc4cu);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[9]+0x4u);}
if(Z){W32(r[4]+0xc4cu,r[9]);}
r[14]=0xc48a4u;
calli(c,R32(r[3]+0xcu));
r[1]=R32(r[4]+0xc44u);
r[14]=R32(r[1]+0x4u);
r[9]=r[14]+0x10u;
r[3]=R32(r[14]);
r[0]=R32(r[14]+0x4u);
W32(r[3]+0x4u,r[0]);
W32(r[0],r[3]);
r[0]=R32(r[14]+0x64u);
r[3]=R32(r[0]);
goto L_c48f4;
L_c48cc: r[2]=R32(r[9]+0x58u);
r[12]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
r[3]=r[12];
L_c48f4: {uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c48cc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[0]);
if(!Z){r[3]=R32(r[9]+0x58u);}
W32(r[0]+0x4u,r[0]);
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=R32(r[4]+0xc48u);
W32(r[14]+0x4u,r[0]);
r[9]=R32(r[0]);
W32(r[14],r[9]);
W32(r[0],r[14]);
r[3]=R32(r[14]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[14]);}
r[3]=R32(r[4]+0xc44u);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4878;}
L_c4958: r[0]=r[6];
r[1]=r[5];
r[14]=0xc4964u;f_c54fc(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c496c: goto L_c4850;
}
void f_c4970(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x68u;
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
r[4]=r[2];
r[0]=r[1];
W32(r[13],r[3]);
if(!Z){r[11]=r[1]+0x1000u;}
if(Z){goto L_c4bfc;}
L_c499c: r[10]=0x0u;
r[5]=~0x80000000u;
r[2]=R32(r[13]+0x88u);
r[1]=r[4];
W32(r[6]+0x8u,r[5]);
W32(r[6]+0x4u,r[10]);
r[14]=0xc49b8u;f_c5460(c);
r[8]=r[13]+0x18u;
r[9]=r[13]+0x24u;
r[2]=r[13]+0x30u;
r[3]=r[13]+0x3cu;
r[12]=r[13]+0x48u;
r[14]=r[13]+0x54u;
W32(r[13]+0x18u,r[8]);
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x3cu,r[12]);
W32(r[13]+0x48u,r[14]);
W32(r[13]+0x54u,r[10]);
W32(r[13]+0xcu,r[9]);
r[5]=r[13]+0xcu;
W32(r[13]+0x1cu,r[8]);
W32(r[13]+0x60u,r[8]);
W32(r[6]+0x8u,r[4]);
W32(r[13]+0x4u,r[4]);
W32(r[13]+0x64u,r[5]);
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x4cu,r[3]);
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x28u,r[5]);
r[8]=R32(r[11]+0xc44u);
W32(r[6]+0x4u,r[0]);
r[0]=R32(r[11]+0xc48u);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4b64;}
{uint32_t t=r[14];r[3]=R32(t+0);r[9]=R32(t+4);}
{uint32_t t=r[13]+4;r[1]=R32(t+0);r[12]=R32(t+4);}
W32(r[9],r[3]);
r[4]=R32(r[14]);
r[0]=r[14]+0x10u;
W32(r[14]+0xcu,r[12]);
r[12]=r[14]+0x1cu;
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[4]+0x4u,r[9]);}
r[2]=r[14]+0x34u;
W32(r[14]+0x4u,r[10]);
r[3]=r[14]+0x40u;
W32(r[0]+0x4u,r[10]);
r[9]=r[14]+0x4cu;
W32(r[12]+0x4u,r[0]);
W32(r[14]+0x8u,r[1]);
W32(r[14]+0x68u,r[0]);
r[1]=r[14]+0x58u;
r[0]=r[14]+0x28u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x4u,r[12]);
W32(r[14]+0x4cu,r[1]);
W32(r[2]+0x4u,r[0]);
r[4]=r[10];
W32(r[3]+0x4u,r[2]);
W32(r[14],r[10]);
W32(r[9]+0x4u,r[3]);
W32(r[14]+0x10u,r[12]);
W32(r[1]+0x4u,r[9]);
W32(r[14]+0x1cu,r[0]);
W32(r[14]+0x28u,r[2]);
W32(r[14]+0x34u,r[3]);
W32(r[14]+0x40u,r[9]);
W32(r[14]+0x58u,r[10]);
if(Z){r[1]=r[12];}
if(Z){goto L_c4ae4;}
r[2]=R32(r[12]+0x4u);
r[1]=r[12];
W32(r[2],r[0]);
r[0]=R32(r[14]+0x1cu);
W32(r[14]+0x1cu,r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[2]);}
W32(r[12]+0x4u,r[10]);
L_c4ae4: W32(r[14]+0x64u,r[1]);
r[9]=R32(r[13]+0x60u);
W32(r[1],r[12]);
W32(r[1]+0x4u,r[12]);
r[0]=R32(r[9]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4b54;}
r[4]=R32(r[14]+0x68u);
L_c4b04: r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4b48;}
r[1]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
W32(r[1],r[2]);
r[2]=R32(r[3]);
W32(r[3],r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[1]);}
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[1]=R32(r[12]+0x4u);
r[2]=R32(r[0]+0x8u);
{uint32_t t=r[3]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[1],r[3]);
W32(r[12]+0x4u,r[3]);
L_c4b48: r[0]=R32(r[0]);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4b04;}
L_c4b54: r[12]=R32(r[8]+0x4u);
{uint32_t t=r[14];W32(t+0,r[8]);W32(t+4,r[12]);}
W32(r[12],r[14]);
W32(r[8]+0x4u,r[14]);
L_c4b64: r[2]=R32(r[13]+0x60u);
r[0]=R32(r[5]+0x54u);
r[3]=R32(r[2]);
goto L_c4ba0;
L_c4b74: r[2]=R32(r[5]+0x58u);
r[9]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[12]=R32(r[2]);
W32(r[3],r[12]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
r[2]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[9];
L_c4ba0: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4b74;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[3]);
if(!Z){r[3]=R32(r[5]+0x58u);}
W32(r[0]+0x4u,r[0]);
r[1]=R32(r[11]+0xc44u);
if(!Z){W32(r[0]+0x4u,r[3]);}
if(!Z){r[2]=R32(r[3]);}
r[9]=R32(r[13]);
if(!Z){W32(r[0],r[2]);}
if(!Z){W32(r[3],r[0]);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){W32(r[3]+0x4u,r[0]);}
r[0]=R32(r[1]+0x4u);
r[3]=r[0]+0x10u;
W32(r[0]+0xcu,r[9]);
W32(r[6],r[3]);
r[0]=r[6];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c4bfc: r[11]=r[1]+0x1000u;
r[3]=R32(r[11]+0xc44u);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c499c;}
r[1]=R32(r[3]+0x4u);
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[4]=r[3]+0x1u;}
goto L_c499c;
}
void f_c4c24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x104u);
{uint32_t x=r[2],y=0x3bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[3]+r[2];}
if((!Z&&N==V)){r[3]=r[3]+0x3bu;}
r[2]=0x88888889u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[2]);r[12]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[9]=r[2]+r[3];
r[2]=(uint32_t)((int32_t)r[3]>>31);
r[12]=(uint32_t)((int32_t)r[9]>>5)-r[2];
r[9]=(r[12]<<6);
r[2]=r[9]-(r[12]<<2);
r[12]=r[3]-r[2];
r[9]=(r[12]<<2);
r[3]=r[9]+r[0];
r[2]=R32(r[3]+0x14u);
W32(r[3]+0x14u,r[1]);
W32(r[1]+0x4u,r[2]);
return;
}
void f_c4c70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0x40u;
W32(r[4],r[0]);
r[9]=R32(r[1]);
r[0]=r[1];
r[2]=0x4u;
r[1]=0x1000u;
r[14]=0xc4c9cu;
calli(c,R32(r[9]+0x0u));
r[2]=R32(r[4]);
r[1]=(r[2]<<6);
r[3]=r[1]+r[0];
r[2]=r[3]-0x40u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4u,r[0]);
W32(r[4]+0x8u,r[0]);
W32(r[4]+0x10u,r[2]);
if((C&&!Z)){goto L_c4cc8;}
goto L_c4ce0;
L_c4cc4: r[0]=r[3];
L_c4cc8: r[3]=r[0]+0x40u;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[0]);
r[2]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c4cc4;}
L_c4ce0: W32(r[2]+0x3cu,r[2]);
r[1]=r[4]+0x8u;
r[2]=r[4]+0x4u;
r[12]=r[4]+0xcu;
r[0]=0x10u;
r[3]=0x0u;
W32(r[4]+0x14u,r[3]);
W32(r[4]+0xcu,r[3]);
W32(r[2]+0x14u,r[3]);
W8(r[4]+0x108u,r[3]);
W32(r[1]+0x14u,r[3]);
W32(r[4]+0x104u,r[3]);
W32(r[12]+0x14u,r[3]);
L_c4d14: r[2]=r[0]+0x4u;
r[1]=r[4]+r[0];
r[3]=r[4]+r[2];
r[12]=0x0u;
W32(r[1]+0x14u,r[12]);
r[9]=r[2]+0x4u;
W32(r[3]+0x14u,r[12]);
r[3]=r[0]+0xcu;
r[1]=r[4]+r[9];
r[9]=r[4]+r[3];
r[2]=r[0]+0x10u;
r[3]=r[0]+0x14u;
W32(r[1]+0x14u,r[12]);
W32(r[9]+0x14u,r[12]);
r[1]=r[4]+r[2];
r[9]=r[4]+r[3];
r[2]=r[0]+0x18u;
r[3]=r[0]+0x1cu;
W32(r[1]+0x14u,r[12]);
r[0]=r[0]+0x20u;
W32(r[9]+0x14u,r[12]);
r[1]=r[4]+r[2];
r[9]=r[4]+r[3];
{uint32_t x=r[0],y=0xf0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x14u,r[12]);
W32(r[9]+0x14u,r[12]);
if(!Z){goto L_c4d14;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c4d84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4de8;}
r[1]=R32(r[0]+0x10u);
r[12]=R32(r[0]+0xcu);
r[9]=0x0u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x0u;}
if(!Z){r[2]=R32(r[3]+0x38u);}
if(Z){W32(r[0]+0x8u,r[2]);}
if(Z){W32(r[0]+0x10u,r[2]);}
if(!Z){W32(r[0]+0x8u,r[2]);}
W32(r[3]+0x3cu,r[9]);
W32(r[3]+0x38u,r[12]);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x3cu,r[3]);}
r[2]=R32(r[0]+0x4u);
W32(r[0]+0xcu,r[3]);
r[1]=r[3]-r[2];
r[0]=(uint32_t)((int32_t)r[1]>>6);
r[3]=(uint32_t)(int16_t)r[0];
r[0]=(r[3]<<6);
r[0]=r[0]+r[2];
return;
L_c4de8: r[3]=0x10f5aau;
r[2]=R32(r[0]+0x4u);
r[3]=(uint32_t)(int16_t)R16(r[3]);
r[0]=(r[3]<<6);
r[0]=r[0]+r[2];
return;
}
void f_c4e04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[0]=0x1u;
r[3]=R32(r[5]+0x104u);
W8(r[5]+0x108u,r[0]);
r[6]=(r[3]<<2);
L_c4e20: r[3]=r[6]+r[5];
r[4]=R32(r[3]+0x14u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4ee4;}
L_c4e30: {uint32_t t=r[4];r[1]=R32(t+0);r[12]=R32(t+4);}
r[0]=r[4];
W32(r[3]+0x14u,r[12]);
r[14]=0xc4e44u;
calli(c,R32(r[1]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[4];}
if(!Z){r[3]=R32(r[4]);}
if(!Z){r[14]=0xc4e58u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[1]=R32(r[5]+0x4u);
r[9]=r[4]-r[1];
r[2]=(uint32_t)((int32_t)r[9]>>6);
r[3]=(uint32_t)(int16_t)r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c4e20;}
r[0]=R32(r[5]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_c4e20;}
r[9]=(r[3]<<6);
r[3]=r[1]+r[9];
r[2]=R32(r[3]+0x3cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4e20;}
r[3]=R32(r[4]+0x38u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[4]+0x3cu);}
if(!Z){W32(r[3]+0x3cu,r[2]);}
r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x38u,r[3]);}
r[12]=R32(r[5]+0xcu);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x38u);}
if(Z){W32(r[5]+0xcu,r[3]);}
W32(r[4]+0x3cu,r[4]);
r[1]=R32(r[5]+0x10u);
r[3]=r[6]+r[5];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x38u,r[4]);}
if(Z){W32(r[5]+0x8u,r[4]);}
W32(r[5]+0x10u,r[4]);
r[4]=R32(r[3]+0x14u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4e30;}
L_c4ee4: r[3]=R32(r[5]+0x104u);
r[2]=0x88888889u;
W8(r[5]+0x108u,r[4]);
r[12]=r[3]+0x1u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[2]);r[1]=(uint32_t)t;r[2]=(uint32_t)(t>>32);}
r[1]=r[2]+r[12];
r[9]=(uint32_t)((int32_t)r[12]>>31);
r[0]=(uint32_t)((int32_t)r[1]>>5)-r[9];
r[1]=(r[0]<<6);
r[2]=r[1]-(r[0]<<2);
r[9]=r[12]-r[2];
W32(r[5]+0x104u,r[9]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c4f1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xf181cu;
return;
}
void f_c4f28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xfae8cu;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0xc4f40u;h__ZNSt9exceptionD2Ev(c);
r[0]=r[4];
r[14]=0xc4f48u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c4f50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfae8cu;
W32(r[0],r[3]);
r[14]=0xc4f64u;h__ZNSt9exceptionD2Ev(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c4f6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x108u);
r[3]=R32(r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4f8c;}
goto L_c4fcc;
L_c4f80: r[3]=R32(r[3]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4fcc;}
L_c4f8c: r[2]=R32(r[3]+0x8u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4f80;}
L_c4f98: r[12]=R32(r[3]+0x4u);
r[0]=R32(r[0]+0x10cu);
r[9]=R32(r[3]);
W32(r[12],r[9]);
r[1]=R32(r[0]);
W32(r[9]+0x4u,r[12]);
W32(r[3]+0x4u,r[0]);
W32(r[3],r[1]);
W32(r[0],r[3]);
r[2]=R32(r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x4u,r[3]);}
return;
L_c4fcc: r[3]=r[12];
goto L_c4f98;
}
void f_c4fd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=R32(r[0]+0x108u);
r[4]=r[0];
r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_c4ff0: r[14]=0xc4ff8u;
calli(c,R32(r[3]+0x8u));
r[0]=R32(r[4]+0x108u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4ff0;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c500c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if((Z||N!=V)){goto L_c5078;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c508c;}
if(Z){r[0]=0x4000u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=0x0u-r[1];
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[12]=r[0];}
if((!Z&&N==V)){r[4]=0x4000u;}
if((!Z&&N==V)){goto L_c50b8;}
if((N==V)){r[0]=0x6000u;}
if((N==V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=r[3];
r[1]=r[0];
r[4]=0x8000u;
L_c5054: r[0]=r[2];
r[14]=0xc505cu;f_c5408(c);
r[1]=0xf40dcu;
r[9]=(uint32_t)((int32_t)r[0]>>5);
r[2]=(r[9]<<1);
r[3]=R16(r[2]+r[1]);
r[0]=r[4]-r[3];
r[0]=(uint32_t)(uint16_t)r[0];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c5078: if(!Z){goto L_c50e0;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x8000u;}
if((N==V)){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c508c: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c50ac;}
if((!Z&&N==V)){r[2]=r[1];}
if((Z||N!=V)){r[0]=0x2000u;}
if((!Z&&N==V)){r[1]=r[3];}
if((!Z&&N==V)){r[4]=0x4000u;}
if((!Z&&N==V)){goto L_c5054;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c50ac: r[12]=r[3];
r[4]=0x0u;
r[3]=r[1];
L_c50b8: r[1]=r[3];
r[0]=r[12];
r[14]=0xc50c4u;f_c5408(c);
r[1]=0xf40dcu;
r[2]=(uint32_t)((int32_t)r[0]>>5);
r[0]=(r[2]<<1);
r[3]=R16(r[0]+r[1]);
r[12]=r[4]+r[3];
r[0]=(uint32_t)(uint16_t)r[12];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c50e0: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x0u-r[3];
if((N!=V)){goto L_c511c;}
if(Z){r[0]=0xc000u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[1];}
if((N!=V)){r[3]=r[14];}
if((N!=V)){r[4]=0xc000u;}
if((N!=V)){goto L_c50b8;}
if((Z||N!=V)){r[0]=0xe000u;}
if((!Z&&N==V)){r[2]=r[14];}
if((!Z&&N==V)){r[4]=0x0u;}
if((!Z&&N==V)){goto L_c5054;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_c511c: r[4]=0x0u-r[1];
{uint32_t x=r[14],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[4];}
if((N!=V)){r[12]=r[14];}
if((N!=V)){r[4]=0x8000u;}
if((N!=V)){goto L_c50b8;}
if((!Z&&N==V)){r[2]=r[4];}
if((Z||N!=V)){r[0]=0xa000u;}
if((!Z&&N==V)){r[1]=r[14];}
if((!Z&&N==V)){r[4]=0xc000u;}
if((!Z&&N==V)){goto L_c5054;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_c5150(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=0xff844u;
r[10]=0x0u;
r[6]=0x1u;
r[5]=r[10];
goto L_c51e8;
L_c5170: c->v.u[1]=R32(0xc5178u+484u+0);
c->v.u[15]=R32(0xc517cu+484u+0);
c->v.s[1]+=(c->v.s[13]*c->v.s[15]);
c->v.u[0]=f2sz(c->v.s[1]);
r[3]=c->v.u[0];
r[2]=(uint32_t)(uint16_t)r[3];
L_c5188: r[14]=0xff844u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[5]+r[8];
if(Z){r[3]=r[10]+r[14];}
if(Z){r[3]=r[3]+0x2000u;}
if(Z){r[1]=r[12]+0x2000u;}
W16(r[5]+r[8],r[2]);
if(Z){W16(r[3],r[2]);}
if(Z){r[3]=0x0u-r[2];}
if(Z){W16(r[1],r[3]);}
if(Z){goto L_c51dc;}
r[0]=r[10]+r[14];
r[1]=r[0]+0x4000u;
r[9]=0x0u-r[2];
W16(r[1],r[9]);
r[3]=r[0]+0x2000u;
r[1]=r[12]+0x2000u;
{uint32_t x=r[6],y=0x400u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[3],r[2]);
W16(r[1],r[9]);
if((!Z&&N==V)){goto L_c5234;}
L_c51dc: r[6]=r[6]+0x1u;
r[10]=r[10]-0x4u;
r[5]=r[5]+0x4u;
L_c51e8: r[4]=r[6]-0x1u;
c->v.u[13]=r[4];
c->v.d[7]=(int32_t)c->v.u[13];
c->v.u[12]=R32(0xc51fcu+360u+0);c->v.u[13]=R32(0xc51fcu+360u+4);
c->v.d[7]=(c->v.d[7]*c->v.d[6]);
c->v.s[14]=c->v.d[7];
r[0]=c->v.u[14];
r[14]=0xc5208u;h_sinf(c);
c->v.u[13]=r[0];
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){goto L_c5170;}
c->v.u[3]=R32(0xc5220u+316u+0);
c->v.u[4]=R32(0xc5224u+316u+0);
c->v.s[3]=-c->v.s[3]+(c->v.s[13]*c->v.s[4]);
c->v.u[2]=f2sz(c->v.s[3]);
r[0]=c->v.u[2];
r[2]=(uint32_t)(uint16_t)r[0];
goto L_c5188;
L_c5234: r[2]=0x100848u;
r[9]=0x1000u;
W16(r[14]+0x2u,r[9]);
r[3]=r[2]+0x2fc0u;
r[1]=R16(r[2]);
r[0]=r[3]+0x3au;
r[12]=r[8]+0x4u;
W16(r[14]+0x6u,r[1]);
W16(r[0],r[1]);
r[0]=0x1004u;
r[2]=r[8]+0x8u;
r[14]=r[8]-0x4u;
r[1]=r[8]-0x8u;
r[9]=R16(r[12]+r[0]);
W16(r[12]+0x6u,r[9]);
r[12]=0x3ffeu;
W16(r[14]+r[12],r[9]);
r[3]=R16(r[2]+r[0]);
r[9]=r[8]+0xcu;
W16(r[2]+0x6u,r[3]);
W16(r[1]+r[12],r[3]);
r[14]=R16(r[9]+r[0]);
r[2]=r[8]-0xcu;
W16(r[9]+0x6u,r[14]);
W16(r[2]+r[12],r[14]);
r[12]=0x10u;
L_c529c: r[14]=0x1004u;
r[0]=r[12]+r[8];
r[3]=r[8]-r[12];
r[2]=R16(r[0]+r[14]);
W16(r[0]+0x6u,r[2]);
r[0]=0x3ffeu;
W16(r[3]+r[0],r[2]);
r[3]=r[12]+0x4u;
r[9]=r[3]+r[8];
r[2]=r[8]-r[3];
r[1]=R16(r[9]+r[14]);
W16(r[9]+0x6u,r[1]);
W16(r[2]+r[0],r[1]);
r[1]=r[3]+0x4u;
r[9]=r[1]+r[8];
r[3]=r[8]-r[1];
r[2]=R16(r[9]+r[14]);
r[1]=r[12]+0xcu;
W16(r[9]+0x6u,r[2]);
r[9]=r[1]+r[8];
W16(r[3]+r[0],r[2]);
r[2]=R16(r[9]+r[14]);
r[3]=r[8]-r[1];
r[1]=r[12]+0x10u;
W16(r[9]+0x6u,r[2]);
r[9]=r[1]+r[8];
W16(r[3]+r[0],r[2]);
r[2]=R16(r[9]+r[14]);
r[3]=r[8]-r[1];
r[1]=r[12]+0x14u;
W16(r[9]+0x6u,r[2]);
r[9]=r[1]+r[8];
W16(r[3]+r[0],r[2]);
r[2]=R16(r[9]+r[14]);
r[3]=r[8]-r[1];
r[1]=r[12]+0x18u;
W16(r[9]+0x6u,r[2]);
r[9]=r[1]+r[8];
W16(r[3]+r[0],r[2]);
r[2]=R16(r[9]+r[14]);
r[3]=r[8]-r[1];
r[12]=r[12]+0x1cu;
{uint32_t x=r[12],y=0x2000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[9]+0x6u,r[2]);
W16(r[3]+r[0],r[2]);
if(!Z){goto L_c529c;}
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_c537c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x4u);
r[2]=R32(r[0]);
r[3]=R32(r[0]+0x8u);
c->v.u[14]=R32(0xc5390u+108u+0);
c->v.u[13]=r[1];
c->v.u[2]=r[2];
c->v.u[11]=r[3];
c->v.s[0]=(int32_t)c->v.u[13];
c->v.s[1]=(int32_t)c->v.u[2];
c->v.s[15]=(int32_t)c->v.u[11];
c->v.s[13]=(c->v.s[0]*c->v.s[14]);
c->v.s[12]=(c->v.s[1]*c->v.s[14]);
c->v.s[14]=(c->v.s[15]*c->v.s[14]);
c->v.s[15]=(c->v.s[13]*c->v.s[13]);
c->v.s[15]+=(c->v.s[12]*c->v.s[12]);
c->v.s[15]+=(c->v.s[14]*c->v.s[14]);
c->v.s[13]=sqrtf(c->v.s[15]);
vcmp(c,c->v.s[13],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){goto L_c53e4;}
c->v.u[4]=R32(0xc53d4u+44u+0);
c->v.u[5]=R32(0xc53d8u+44u+0);
c->v.s[4]+=(c->v.s[13]*c->v.s[5]);
c->v.u[3]=f2sz(c->v.s[4]);
r[0]=c->v.u[3];
return;
L_c53e4: c->v.u[8]=R32(0xc53ecu+24u+0);
c->v.u[7]=R32(0xc53f0u+16u+0);
c->v.s[7]=-c->v.s[7]+(c->v.s[13]*c->v.s[8]);
c->v.u[6]=f2sz(c->v.s[7]);
r[0]=c->v.u[6];
return;
}
void f_c5408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x80000000u,t;t=x&y;int cc=1;C=cc;N=t>>31;Z=!t;r[5]=t;}
r[12]=r[0];
if(!Z){r[12]=0x0u-r[0];}
r[2]=r[12];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[4]=r[1]&0x80000000u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1];
if(!Z){r[14]=0x0u-r[1];}
r[1]=(r[3]<<12);
r[1]=r[1]|(r[12]>>20);
r[0]=(r[2]<<12);
r[2]=r[14];
r[3]=(uint32_t)((int32_t)r[2]>>31);
r[14]=0xc544cu;h___divdi3(c);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u-r[0];}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c5458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
return;
}
void f_c5460(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x648u);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c54f4;}
r[9]=(r[0]<<5);
r[0]=r[9]-0xcu;
r[0]=r[4]+r[0];
r[14]=0xc5490u;f_c55e4(c);
{uint32_t t=r[4];r[1]=R32(t+0);r[3]=R32(t+4);}
r[2]=r[0]-r[1];
r[1]=r[0];
r[0]=R32(r[4]+0x648u);
r[2]=r[3]-r[2];
L_c54a4: r[14]=(r[0]<<5);
r[9]=r[14]+r[4];
W32(r[9]+0xcu,r[5]);
r[0]=R32(r[4]+0x648u);
r[12]=(r[0]<<5);
r[3]=r[12]+r[4];
r[14]=r[12]+0x14u;
r[0]=r[4]+r[14];
W32(r[3]+0x10u,r[6]);
r[14]=0xc54ccu;f_6bf8(c);
r[2]=R32(r[4]+0x648u);
r[3]=r[2]+0x1u;
r[1]=(r[2]<<5);
r[9]=r[1]+0x14u;
r[0]=r[4]+r[9];
r[12]=r[1]+0x8u;
W32(r[4]+0x650u,r[0]);
r[0]=r[4]+r[12];
W32(r[4]+0x648u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c54f4: {uint32_t t=r[4];r[1]=R32(t+0);r[2]=R32(t+4);}
goto L_c54a4;
}
void f_c54fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x648u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c556c;}
r[0]=r[3]-0x1u;
r[0]=(r[0]<<5);
r[1]=r[0]+r[4];
r[3]=R32(r[1]+0xcu);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c554c;}
goto L_c5578;
L_c5534: r[12]=r[3]-0x1u;
r[0]=(r[12]<<5);
r[9]=r[0]+r[4];
r[2]=R32(r[9]+0xcu);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c5578;}
L_c554c: r[14]=r[0]+0x14u;
r[0]=r[4]+r[14];
r[14]=0xc5558u;f_c55c8(c);
r[3]=R32(r[4]+0x648u);
r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x648u,r[3]);
if((!Z&&N==V)){goto L_c5534;}
L_c556c: r[0]=0x0u;
W32(r[4]+0x650u,r[0]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_c5578: r[1]=r[0]+0x14u;
r[0]=r[4]+r[1];
r[5]=r[4]+r[1];
r[14]=0xc5588u;f_c55ec(c);
W32(r[4]+0x650u,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c5590(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_c5594(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xc55a4u;f_c55bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c55a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4u);
r[14]=0xc55b8u;f_c5614(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_c55bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x4u);
W32(r[0]+0xcu,r[3]);
return;
}
void f_c55c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x4u);
W32(r[0],r[3]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_c55d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_c55e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
return;
}
void f_c55ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
