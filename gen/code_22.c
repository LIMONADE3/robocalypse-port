#include "funcs.h"
void f_d9ba8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb1bcu;
W32(r[0],r[3]);
r[14]=0xd9bbcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d9bc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[2]=0xd9c8cu;
r[9]=0xf6d84u;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xd9c08u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xfccb8u;
r[0]=0xfb1f4u;
r[3]=0x1u;
W32(r[2],r[0]);
r[1]=R32(r[1]);
W32(r[13]+0xcu,r[3]);
r[0]=0x726f6368u;
r[14]=0xd9c2cu;h_AudioSessionRemovePropertyListenerWithUserData(c);
r[3]=R32(r[13]);
r[1]=0xfb7acu;
r[0]=R32(r[3]+0x8u);
r[1]=R32(r[1]);
r[14]=0xd9c40u;h_objc_msgSend(c);
r[14]=0xd9c44u;f_e850c(c);
r[14]=0xd9c48u;f_e851c(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=~0x0u;}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9c68u;calli(c,t);}}
r[0]=R32(r[13]);
r[14]=0xd9c70u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0xd9c78u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d9c8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=R32(r[13]+0x10u);
r[4]=~0x0u;
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x4u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9cb8u;calli(c,t);}}
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[4]);
r[14]=0xd9cc4u;h__Unwind_SjLj_Resume(c);return;
}
void f_d9ce4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[14]=0xf749cu;
r[2]=0xd9da4u;
r[9]=0xf6d8au;
W32(r[13],r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x8u;
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x20u,r[12]);
W32(r[13]+0x24u,r[9]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0xd9d28u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=0xfccb8u;
r[0]=0xfb1f4u;
r[3]=0x1u;
W32(r[2],r[0]);
r[1]=R32(r[1]);
W32(r[13]+0xcu,r[3]);
r[0]=0x726f6368u;
r[14]=0xd9d4cu;h_AudioSessionRemovePropertyListenerWithUserData(c);
r[3]=R32(r[13]);
r[1]=0xfb7acu;
r[0]=R32(r[3]+0x8u);
r[1]=R32(r[1]);
r[14]=0xd9d60u;h_objc_msgSend(c);
r[14]=0xd9d64u;f_e850c(c);
r[14]=0xd9d68u;f_e851c(c);
r[2]=R32(r[13]);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=~0x0u;}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9d88u;calli(c,t);}}
r[0]=r[13]+0x8u;
r[14]=0xd9d90u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d9da4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]);
r[6]=R32(r[13]+0x10u);
r[4]=~0x0u;
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x4u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0xcu,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xd9dd0u;calli(c,t);}}
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[4]);
r[14]=0xd9ddcu;h__Unwind_SjLj_Resume(c);return;
}
void f_d9df8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[1]=0xfb8e0u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[1]=R32(r[1]);
r[14]=0xd9e18u;h_objc_msgSend(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9e2c;}
L_d9e20: r[0]=0x0u;
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_d9e2c: r[3]=0xfb7acu;
r[0]=R32(r[4]+0x8u);
r[1]=R32(r[3]);
r[14]=0xd9e3cu;h_objc_msgSend(c);
r[14]=0xd9e40u;f_e852c(c);
r[14]=0xfb7c8u;
r[1]=0xfb9b4u;
r[0]=R32(r[1]);
r[1]=R32(r[14]);
r[14]=0xd9e54u;h_objc_msgSend(c);
r[9]=0xfb8e4u;
r[2]=R32(r[4]+0x14u);
r[3]=R32(r[4]+0x4u);
r[12]=r[4]+0x18u;
r[1]=R32(r[9]);
W32(r[13],r[12]);
r[14]=0xd9e70u;h_objc_msgSend(c);
r[2]=0x0u;
W32(r[4]+0x10u,r[2]);
W32(r[4]+0x8u,r[0]);
r[0]=0xfccb4u;
r[3]=R32(r[0]);
W32(r[4]+0xcu,r[3]);
goto L_d9e20;
}
void f_d9ea4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x4u);
r[3]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9ed8;}
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[1]=r[3]+r[0];}
if(!Z){r[0]=R32(r[3]+r[0]);}
if(Z){r[1]=r[3]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[2]=R32(r[0]+r[2]);}
r[0]=r[1];
calli(c,r[2]); return;
L_d9ed8: r[0]=0x1u;
return;
}
void f_d9ee0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[6]=r[0]+0x24u;
r[0]=r[1];
r[4]=r[1];
r[14]=0xd9efcu;h_strlen(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[6];
r[14]=0xd9f0cu;h__ZNSs6assignEPKcm(c);
r[2]=R32(r[5]+0x24u);
r[0]=r[2]-0xcu;
r[3]=R32(r[2]-0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_d9fa0;}
L_d9f20: r[1]=R32(r[0]);
r[12]=r[1]+r[2];
r[9]=(uint32_t)(int8_t)R8(r[12]-0x1u);
{uint32_t x=r[9],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9f78;}
r[4]=r[1]+0x1u;
r[1]=R32(r[0]+0x4u);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_d9f8c;}
r[14]=R32(r[0]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d9f8c;}
L_d9f50: r[12]=R32(r[2]-0xcu);
r[1]=0x2fu;
W8(r[2]+r[12],r[1]);
r[3]=R32(r[5]+0x24u);
r[2]=0x0u;
r[9]=r[3]-0xcu;
r[0]=r[4]+r[9];
W32(r[3]-0x4u,r[2]);
W32(r[3]-0xcu,r[4]);
W8(r[0]+0xcu,r[2]);
L_d9f78: r[0]=r[5]+0x28u;
r[1]=r[6];
r[14]=0xd9f84u;h__ZNSs6assignERKSs(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d9f8c: r[0]=r[6];
r[1]=r[4];
r[14]=0xd9f98u;h__ZNSs7reserveEm(c);
r[2]=R32(r[5]+0x24u);
goto L_d9f50;
L_d9fa0: r[0]=r[6];
r[14]=0xd9fa8u;h__ZNSs12_M_leak_hardEv(c);
r[2]=R32(r[5]+0x24u);
r[0]=r[2]-0xcu;
goto L_d9f20;
}
void f_d9fb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
L_d9fc4: r[0]=R32(r[6]+0x14u);
r[14]=0xd9fccu;h_CFWriteStreamCanAcceptBytes(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_da04c;}
L_d9fd4: r[8]=r[6]+0x2000u;
r[4]=R32(r[8]+0x38u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[10]=r[6]+0x38u;}
if(Z){goto L_da09c;}
L_d9fe8: r[5]=R32(r[8]+0x38u);
r[1]=r[10];
r[0]=R32(r[6]+0x14u);
r[2]=r[5];
r[14]=0xd9ffcu;h_CFWriteStreamWrite(c);
r[1]=r[0]+0x38u;
r[2]=r[5]-r[0];
r[4]=r[0];
r[1]=r[6]+r[1];
r[0]=r[10];
W32(r[8]+0x38u,r[2]);
r[14]=0xda018u;h_memmove(c);
r[0]=R32(r[6]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d9fc4;}
r[12]=R32(r[0]);
r[9]=R32(r[8]+0x3cu);
r[1]=r[4]+r[9];
r[3]=R32(r[12]+0x14u);
W32(r[8]+0x3cu,r[1]);
{uint32_t t=r[3];r[14]=0xda03cu;calli(c,t);}
r[0]=R32(r[6]+0x14u);
r[14]=0xda044u;h_CFWriteStreamCanAcceptBytes(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_d9fd4;}
L_da04c: r[0]=R32(r[6]+0x14u);
r[14]=0xda054u;h_CFWriteStreamGetStatus(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[4];}
if(!Z){goto L_da10c;}
r[0]=R32(r[6]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da074;}
r[14]=0xda070u;h_fclose(c);
W32(r[6]+0xcu,r[4]);
L_da074: r[0]=R32(r[6]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){goto L_da10c;}
r[14]=0xda088u;h_CFWriteStreamClose(c);
r[0]=R32(r[6]+0x14u);
r[14]=0xda090u;h_CFRelease(c);
r[0]=0x2u;
W32(r[6]+0x14u,r[4]);
goto L_da10c;
L_da09c: r[0]=r[6]+0x38u;
r[1]=0x1u;
r[2]=0x2000u;
r[3]=R32(r[6]+0xcu);
r[14]=0xda0b0u;h_fread(c);
r[10]=r[6]+0x38u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
W32(r[8]+0x38u,r[0]);
if((N!=V)){goto L_da0c4;}
if(!Z){goto L_d9fe8;}
L_da0c4: r[0]=R32(r[6]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da0d8;}
r[14]=0xda0d4u;h_fclose(c);
W32(r[6]+0xcu,r[4]);
L_da0d8: r[0]=R32(r[6]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da0f4;}
r[14]=0xda0e8u;h_CFWriteStreamClose(c);
r[0]=R32(r[6]+0x14u);
r[14]=0xda0f0u;h_CFRelease(c);
W32(r[6]+0x14u,r[4]);
L_da0f4: r[3]=0xf6250u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x1u;}
if((N!=V)){r[0]=0x2u;}
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[6]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
L_da10c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_da118(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=R32(r[5]+0x10u);
r[14]=0xda130u;h_CFReadStreamHasBytesAvailable(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_da1b8;}
L_da138: r[0]=R32(r[5]+0x10u);
r[1]=r[5]+0x38u;
r[2]=0x2000u;
r[14]=0xda148u;h_CFReadStreamRead(c);
r[8]=r[5]+0x38u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if((Z||N!=V)){goto L_da20c;}
r[4]=0x0u;
L_da158: r[1]=r[4]+0x38u;
r[0]=r[5]+r[1];
r[2]=r[6]-r[4];
r[1]=0x1u;
r[3]=R32(r[5]+0xcu);
r[14]=0xda170u;h_fwrite(c);
r[4]=r[4]+r[0];
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_da158;}
r[4]=r[5]+0x2000u;
r[0]=R32(r[5]+0x30u);
r[9]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[6]+r[9];
if(!Z){r[12]=R32(r[0]);}
W32(r[4]+0x3cu,r[1]);
if(!Z){r[2]=r[6];}
if(!Z){r[3]=r[8];}
if(!Z){r[14]=0xda1a8u;}
if(!Z){calli(c,R32(r[12]+0x10u));}
r[0]=R32(r[5]+0x10u);
r[14]=0xda1b0u;h_CFReadStreamHasBytesAvailable(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_da138;}
L_da1b8: r[0]=R32(r[5]+0x10u);
r[14]=0xda1c0u;h_CFReadStreamGetStatus(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[4];}
if(!Z){goto L_da204;}
r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da1e0;}
r[14]=0xda1dcu;h_fclose(c);
W32(r[5]+0xcu,r[4]);
L_da1e0: r[0]=R32(r[5]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x2u;}
if(Z){goto L_da204;}
r[14]=0xda1f4u;h_CFReadStreamClose(c);
r[0]=R32(r[5]+0x10u);
r[14]=0xda1fcu;h_CFRelease(c);
r[0]=0x2u;
W32(r[5]+0x10u,r[4]);
L_da204: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_da20c: r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da224;}
r[14]=0xda21cu;h_fclose(c);
r[3]=0x0u;
W32(r[5]+0xcu,r[3]);
L_da224: r[0]=R32(r[5]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da244;}
r[14]=0xda234u;h_CFReadStreamClose(c);
r[0]=R32(r[5]+0x10u);
r[14]=0xda23cu;h_CFRelease(c);
r[0]=0x0u;
W32(r[5]+0x10u,r[0]);
L_da244: r[3]=0xf6248u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(!Z){r[0]=0x2u;}
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[5]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_da204;
}
void f_da264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x4cu;
r[12]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xda374u;
r[2]=0xf6da4u;
r[9]=R32(r[12]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13],r[1]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xda2acu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x2u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x8u,r[1]);
r[0]=r[1];
r[2]=r[13]+0x4bu;
r[1]=R32(r[13]);
r[14]=0xda2ccu;h__ZNSsC1EPKcRKSaIcE(c);
r[14]=0x1u;
W32(r[13]+0x18u,r[14]);
r[0]=R32(r[13]+0x8u);
r[1]=0xf2650u;
r[2]=0x0u;
r[3]=r[14]+r[14];
r[14]=0xda2e8u;h__ZNKSs13find_first_ofEPKcmm(c);
goto L_da338;
L_da2ec: r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_da308;}
r[3]=0x1u;
W32(r[13]+0x18u,r[3]);
r[0]=R32(r[13]+0x8u);
r[14]=0xda308u;h__ZNSs12_M_leak_hardEv(c);
L_da308: r[12]=R32(r[13]+0x8u);
r[4]=R32(r[13]+0xcu);
r[0]=0x2fu;
r[9]=r[0]-0x2eu;
r[2]=R32(r[12]);
r[1]=0xf2650u;
r[3]=r[9]+0x1u;
W8(r[2]+r[4],r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x18u,r[9]);
r[2]=r[4]+r[9];
r[14]=0xda338u;h__ZNKSs13find_first_ofEPKcmm(c);
L_da338: r[9]=R32(r[13]+0x8u);
W32(r[13]+0xcu,r[0]);
r[3]=R32(r[9]);
r[2]=r[3]-0xcu;
r[14]=R32(r[3]-0xcu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_da2ec;}
r[0]=r[13]+0x14u;
r[14]=0xda35cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_da374(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x1cu);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da3b4;}
r[10]=R32(r[13]+0x8u);
r[8]=0xf7540u;
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[10]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da3c0;}
L_da3a4: r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x18u,r[4]);
r[14]=0xda3b4u;h__Unwind_SjLj_Resume(c);return;
L_da3b4: r[4]=~0x0u;
W32(r[13]+0x18u,r[4]);
r[14]=0xda3c0u;h__Unwind_SjLj_Resume(c);return;
L_da3c0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_da3c8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da3d8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da404;}
L_da3e4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da3c8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da3a4;}
r[1]=r[13]+0x4au;
r[14]=0xda400u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da3a4;
L_da404: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da3d8;}
r[14]=0x0u;
barrier();
goto L_da3e4;
}
void f_da430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
r[2]=0xf6dacu;
r[1]=0xda614u;
W32(r[13],r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xda474u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[13]);
r[0]=r[13]+0x48u;
r[14]=0xda488u;f_da264(c);
r[3]=0x1u;
W32(r[13]+0x18u,r[3]);
r[0]=r[13]+0x48u;
r[1]=0x2fu;
r[2]=0x0u;
r[14]=0xda4a0u;h__ZNKSs4findEcm(c);
goto L_da4ec;
L_da4a4: r[0]=R32(r[13]+0x48u);
r[4]=R32(r[0]-0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_da4c4;}
r[4]=0x1u;
W32(r[13]+0x18u,r[4]);
r[0]=r[13]+0x48u;
r[14]=0xda4c4u;h__ZNSs12_M_leak_hardEv(c);
L_da4c4: r[0]=R32(r[13]+0x48u);
r[4]=R32(r[13]+0x10u);
r[1]=0x2fu;
r[3]=0x1u;
W8(r[4]+r[0],r[1]);
r[9]=R32(r[13]+0x8u);
W32(r[13]+0x18u,r[3]);
r[0]=r[13]+0x48u;
r[2]=r[9]+r[3];
r[14]=0xda4ecu;h__ZNKSs4findEcm(c);
L_da4ec: r[12]=R32(r[13]+0x48u);
r[1]=r[0];
W32(r[13]+0x8u,r[0]);
r[0]=r[12]-0xcu;
r[2]=R32(r[12]-0xcu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_da580;}
r[14]=R32(r[0]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_da524;}
r[3]=0x1u;
W32(r[13]+0x18u,r[3]);
r[0]=r[13]+0x48u;
r[14]=0xda524u;h__ZNSs12_M_leak_hardEv(c);
L_da524: r[1]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x48u);
r[2]=0x0u;
W32(r[13]+0x10u,r[1]);
r[0]=0x1u;
W8(r[9]+r[1],r[2]);
W32(r[13]+0x18u,r[0]);
r[1]=0x1ffu;
r[0]=R32(r[13]+0x48u);
r[14]=0xda54cu;h_mkdir(c);
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_da4a4;}
r[14]=0xda560u;h___error(c);
r[14]=R32(r[0]);
{uint32_t x=r[14],y=0x11u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da4a4;}
r[9]=R32(r[13]+0x48u);
r[3]=0x0u;
W32(r[13]+0x4u,r[3]);
r[0]=r[9]-0xcu;
goto L_da588;
L_da580: r[14]=0x1u;
W32(r[13]+0x4u,r[14]);
L_da588: r[1]=0xf7540u;
r[2]=R32(r[1]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da5b8;}
L_da598: r[0]=r[13]+0x14u;
r[14]=0xda5a0u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_da5b8: r[3]=R32(r[0]+0x8u);
r[2]=r[0]+0x8u;
L_da5c0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da5d0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da5fc;}
L_da5dc: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da5c0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da598;}
r[1]=r[13]+0x4eu;
r[14]=0xda5f8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da598;
L_da5fc: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da5d0;}
r[14]=0x0u;
barrier();
goto L_da5dc;
}
void f_da614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=0xf7540u;
r[3]=R32(r[13]+0x48u);
r[8]=R32(r[13]+0x1cu);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
W32(r[13]+0xcu,r[8]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da644;}
L_da634: r[11]=~0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x18u,r[11]);
r[14]=0xda644u;h__Unwind_SjLj_Resume(c);return;
L_da644: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_da64c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da65c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da688;}
L_da668: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da64c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da634;}
r[1]=r[13]+0x4fu;
r[14]=0xda684u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da634;
L_da688: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da65c;}
r[14]=0x0u;
barrier();
goto L_da668;
}
void f_da6b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
r[14]=0xf6db2u;
r[12]=0xda8e0u;
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x40u,r[14]);
W32(r[13]+0x48u,r[12]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xda704u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x4u);
r[0]=~0x0u;
W32(r[1]+0x30u,r[9]);
r[1]=r[1]+0x28u;
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0x58u;
r[14]=0xda724u;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0x8u);
r[14]=0xda72cu;h_strlen(c);
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x8u);
r[2]=r[0];
r[0]=r[13]+0x58u;
r[14]=0xda744u;h__ZNSs6appendEPKcm(c);
r[1]=R32(r[13]+0x58u);
r[9]=0x2u;
r[0]=0x0u;
r[3]=r[9]+0x500u;
r[2]=R32(r[1]-0xcu);
W32(r[13],r[0]);
W32(r[13]+0x28u,r[9]);
r[14]=0xda764u;h_CFURLCreateWithBytes(c);
W32(r[13]+0x18u,r[0]);
r[1]=0x2u;
W32(r[13]+0x28u,r[1]);
r[0]=0x0u;
r[1]=R32(r[13]+0x18u);
r[14]=0xda77cu;h_CFWriteStreamCreateWithFTPURL(c);
r[12]=R32(r[13]+0x10u);
W32(r[12]+0x14u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0xda78cu;h_CFRelease(c);
r[9]=0xf75d8u;
r[3]=0xf75e0u;
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[9]);
r[14]=R32(r[3]);
r[0]=R32(r[1]+0x14u);
r[1]=R32(r[2]);
r[2]=R32(r[14]);
r[14]=0xda7b0u;h_CFWriteStreamSetProperty(c);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[12]+0x14u);
r[14]=0xda7bcu;h_CFWriteStreamOpen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da844;}
L_da7c4: r[2]=R32(r[13]+0x10u);
r[0]=R32(r[2]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da838;}
r[4]=0x2u;
W32(r[13]+0x28u,r[4]);
r[14]=0xda7e0u;h_CFWriteStreamClose(c);
r[9]=R32(r[13]+0x10u);
r[0]=R32(r[9]+0x14u);
r[14]=0xda7ecu;h_CFRelease(c);
r[4]=R32(r[13]+0x10u);
r[12]=0x0u;
r[1]=0x2u;
W32(r[13]+0x14u,r[1]);
W32(r[4]+0x14u,r[12]);
L_da800: r[2]=0xf7540u;
r[3]=R32(r[13]+0x58u);
r[14]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da884;}
L_da818: r[0]=r[13]+0x24u;
r[14]=0xda820u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x14u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_da838: r[0]=0x2u;
W32(r[13]+0x14u,r[0]);
goto L_da800;
L_da844: r[0]=R32(r[13]+0xcu);
r[1]=0xefda8u;
r[14]=0xda850u;h_fopen(c);
r[4]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xcu,r[0]);
if(Z){goto L_da7c4;}
r[14]=0xd9fb4u;
r[3]=r[4]+0x2000u;
r[0]=0x0u;
W32(r[4]+0x8u,r[0]);
W32(r[4]+0x4u,r[14]);
W32(r[3]+0x3cu,r[0]);
W32(r[3]+0x38u,r[0]);
W32(r[13]+0x14u,r[0]);
goto L_da800;
L_da884: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_da88c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da89c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da8c8;}
L_da8a8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da88c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da818;}
r[1]=r[13]+0x5du;
r[14]=0xda8c4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da818;
L_da8c8: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da89c;}
r[14]=0x0u;
barrier();
goto L_da8a8;
}
void f_da8e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x2cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da91c;}
r[6]=0xf7540u;
r[3]=R32(r[13]+0x58u);
W32(r[13]+0x20u,r[2]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da948;}
L_da90c: r[10]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x28u,r[10]);
r[14]=0xda91cu;h__Unwind_SjLj_Resume(c);return;
L_da91c: r[5]=0xf7540u;
r[3]=R32(r[13]+0x58u);
W32(r[13]+0x1cu,r[2]);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da98c;}
L_da938: r[8]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[8]);
r[14]=0xda948u;h__Unwind_SjLj_Resume(c);return;
L_da948: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_da950: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da960: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da9d0;}
L_da96c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da950;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da90c;}
r[1]=r[13]+0x5fu;
r[14]=0xda988u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da90c;
L_da98c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_da994: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_da9a4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_da9e8;}
L_da9b0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_da994;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_da938;}
r[1]=r[13]+0x5eu;
r[14]=0xda9ccu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_da938;
L_da9d0: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da960;}
r[14]=0x0u;
barrier();
goto L_da96c;
L_da9e8: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_da9a4;}
r[14]=0x0u;
barrier();
goto L_da9b0;
}
void f_daa20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xfcu;
r[1]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[3]=0xf6dbcu;
r[14]=0xdafe4u;
r[0]=R32(r[1]);
W32(r[13]+0x74u,r[3]);
W32(r[13]+0x7cu,r[14]);
W32(r[13]+0x70u,r[0]);
r[0]=r[13]+0x58u;
W32(r[13]+0x78u,r[7]);
W32(r[13]+0x80u,r[13]);
r[14]=0xdaa64u;h__Unwind_SjLj_Register(c);
r[9]=0xf75d0u;
r[12]=0x0u;
r[0]=0xf75dcu;
W32(r[13]+0xf0u,r[12]);
r[2]=R32(r[9]);
r[12]=0xf75e4u;
r[3]=R32(r[0]);
r[1]=R32(r[2]);
r[9]=R32(r[12]);
r[14]=R32(r[3]);
W32(r[13]+0x10u,r[1]);
r[1]=0xf75d4u;
r[2]=R32(r[9]);
W32(r[13]+0x18u,r[14]);
r[0]=R32(r[1]);
W32(r[13]+0x20u,r[2]);
r[3]=R32(r[0]);
W32(r[13]+0x28u,r[3]);
goto L_dab20;
L_daab0: r[4]=R32(r[13]+0x8u);
r[1]=r[13]+0xe8u;
r[0]=R32(r[4]+0x30u);
r[3]=R32(r[0]);
r[14]=0xdaac8u;
calli(c,R32(r[3]+0xcu));
r[14]=r[4]+0x18u;
W32(r[13]+0x54u,r[14]);
r[0]=0xcu;
r[14]=0xdaad8u;h__Znwm(c);
W32(r[13]+0x50u,r[0]);
{uint32_t x=r[0],y=0x8u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_daaf4;}
r[1]=0x1u;
W32(r[13]+0x5cu,r[1]);
r[1]=r[13]+0xecu;
r[14]=0xdaaf4u;h__ZNSsC1ERKSs(c);
L_daaf4: r[0]=0x6u;
W32(r[13]+0x5cu,r[0]);
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[13]+0x50u);
r[14]=0xdab08u;h__ZNSt15_List_node_base4hookEPS_(c);
r[1]=0xf7540u;
r[3]=R32(r[13]+0xecu);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dae64;}
L_dab20: r[12]=R32(r[13]+0x8u);
r[0]=r[12]+0x2000u;
W32(r[13]+0x4u,r[0]);
r[2]=R32(r[0]+0x38u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_daee8;}
r[4]=~0x0u;
r[12]=R32(r[13]+0x8u);
W32(r[13]+0x5cu,r[4]);
r[4]=R32(r[13]+0x8u);
r[9]=r[12]+0x38u;
r[0]=0x0u;
r[1]=r[4]+0x38u;
r[3]=r[13]+0xf0u;
W32(r[13]+0xcu,r[9]);
r[14]=0xdab60u;h_CFFTPCreateParsedResourceListing(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_daee8;}
r[9]=R32(r[13]+0x4u);
r[1]=r[0]+0x38u;
r[1]=r[4]+r[1];
r[12]=R32(r[9]+0x38u);
r[2]=r[12]-r[0];
r[0]=R32(r[13]+0xcu);
W32(r[9]+0x38u,r[2]);
r[14]=0xdab88u;h_memmove(c);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0xf0u);
r[14]=0xdab94u;h_CFDictionaryGetValue(c);
r[1]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[13]+0xf0u);
r[14]=0xdaba4u;h_CFDictionaryGetValue(c);
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0xf0u);
r[14]=0xdabb4u;h_CFDictionaryGetValue(c);
r[1]=R32(r[13]+0x28u);
W32(r[13]+0x24u,r[0]);
r[0]=R32(r[13]+0xf0u);
r[14]=0xdabc4u;h_CFDictionaryGetValue(c);
r[4]=R32(r[13]+0x14u);
r[2]=0x0u;
W32(r[13]+0x8cu,r[2]);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x90u,r[2]);
W32(r[13]+0x94u,r[2]);
W32(r[13]+0x98u,r[2]);
W32(r[13]+0x9cu,r[2]);
W32(r[13]+0xa0u,r[2]);
W32(r[13]+0xa4u,r[2]);
W32(r[13]+0xa8u,r[2]);
W32(r[13]+0xacu,r[2]);
W32(r[13]+0xb0u,r[2]);
W32(r[13]+0xb4u,r[2]);
W32(r[13]+0xb8u,r[2]);
W32(r[13]+0xbcu,r[2]);
W32(r[13]+0xc0u,r[2]);
W32(r[13]+0xe8u,r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=0xf7540u;
r[3]=R32(r[0]);
r[14]=r[3]+0xcu;
W32(r[13]+0xecu,r[14]);
if(Z){goto L_dad3c;}
r[2]=0x6u;
W32(r[13]+0x5cu,r[2]);
r[0]=r[4];
r[14]=0xdac34u;h_CFStringGetLength(c);
r[4]=r[0]+0x1u;
W32(r[13]+0x30u,r[4]);
r[0]=r[13]+0xecu;
r[1]=R32(r[13]+0x30u);
r[2]=0x0u;
r[14]=0xdac4cu;h__ZNSs6resizeEmc(c);
r[3]=R32(r[13]+0xecu);
r[14]=R32(r[3]-0x4u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_dac64;}
r[0]=r[13]+0xecu;
r[14]=0xdac64u;h__ZNSs12_M_leak_hardEv(c);
L_dac64: r[0]=0x6u;
W32(r[13]+0x5cu,r[0]);
r[1]=R32(r[13]+0xecu);
r[0]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0x30u);
r[3]=0x502u;
r[14]=0xdac80u;h_CFStringGetCString(c);
r[9]=R32(r[13]+0x8u);
r[0]=r[13]+0xe4u;
r[1]=r[9]+0x2cu;
r[14]=0xdac90u;h__ZNSsC1ERKSs(c);
r[1]=0x3u;
W32(r[13]+0x5cu,r[1]);
r[0]=r[13]+0xe4u;
r[1]=r[13]+0xecu;
r[14]=0xdaca4u;h__ZNSs6appendERKSs(c);
r[12]=0x5u;
W32(r[13]+0x5cu,r[12]);
r[0]=r[13]+0xecu;
r[1]=r[13]+0xe4u;
r[14]=0xdacb8u;h__ZNSs6assignERKSs(c);
r[4]=0xf7540u;
r[3]=R32(r[13]+0xe4u);
r[2]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daf2c;}
L_dacd0: r[1]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0xecu);
r[0]=R32(r[1]+0x28u);
r[14]=R32(r[3]-0xcu);
r[2]=R32(r[0]-0xcu);
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_daf1c;}
r[4]=0x6u;
W32(r[13]+0x5cu,r[4]);
r[0]=r[13]+0xe0u;
r[1]=r[13]+0xecu;
r[3]=r[4]-0x7u;
r[14]=0xdad04u;h__ZNSsC1ERKSsmm(c);
r[2]=0x4u;
W32(r[13]+0x5cu,r[2]);
r[0]=r[13]+0xecu;
r[1]=r[13]+0xe0u;
r[14]=0xdad18u;h__ZNSs6assignERKSs(c);
r[14]=0xf7540u;
r[3]=R32(r[13]+0xe0u);
r[9]=R32(r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daf70;}
L_dad30: r[3]=R32(r[13]+0xecu);
W32(r[13]+0xe8u,r[3]);
W32(r[13]+0x8cu,r[3]);
L_dad3c: r[2]=R32(r[13]+0x24u);
r[3]=0x4u;
W32(r[13]+0xdcu,r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dae08;}
r[12]=r[3]+0x2u;
r[0]=r[2];
W32(r[13]+0x5cu,r[12]);
r[1]=0x9u;
r[2]=r[13]+0xdcu;
r[14]=0xdad68u;h_CFNumberGetValue(c);
r[3]=R32(r[13]+0xdcu);
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_daee0;}
r[4]=R32(r[13]+0x1cu);
r[3]=0x0u;
W32(r[13]+0xdcu,r[3]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daea8;}
L_dad88: r[14]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!C){r[4]=0x0u;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=0x0u;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dae08;}
r[9]=0x6u;
W32(r[13]+0x5cu,r[9]);
r[0]=r[14];
r[14]=0xdadb4u;h_CFDateGetAbsoluteTime(c);
W32(r[13]+0x34u,r[0]);
W32(r[13]+0x38u,r[1]);
r[14]=0xdadc0u;h_CFTimeZoneCopyDefault(c);
W32(r[13]+0x3cu,r[0]);
r[1]=r[13]+0x34u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=r[13]+0xc4u;
r[3]=R32(r[13]+0x3cu);
r[14]=0xdadd8u;h_CFAbsoluteTimeGetGregorianDate(c);
r[0]=(uint32_t)(int8_t)R8(r[13]+0xc8u);
r[12]=R32(r[13]+0xc4u);
r[1]=(uint32_t)(int8_t)R8(r[13]+0xc9u);
r[3]=(uint32_t)(int8_t)R8(r[13]+0xcau);
r[14]=(uint32_t)(int8_t)R8(r[13]+0xcbu);
W32(r[13]+0xa8u,r[0]);
W32(r[13]+0xacu,r[12]);
W32(r[13]+0xa4u,r[1]);
W32(r[13]+0xa0u,r[3]);
W32(r[13]+0x9cu,r[14]);
r[0]=R32(r[13]+0x3cu);
r[14]=0xdae08u;h_CFRelease(c);
L_dae08: r[2]=0x6u;
W32(r[13]+0x5cu,r[2]);
r[0]=R32(r[13]+0xf0u);
r[14]=0xdae18u;h_CFRelease(c);
r[4]=R32(r[13]+0xdcu);
r[9]=0x0u;
W32(r[13]+0xf0u,r[9]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daab0;}
r[4]=R32(r[13]+0x8u);
r[1]=r[13]+0x8cu;
r[0]=R32(r[4]+0x30u);
r[4]=0x6u;
r[2]=R32(r[0]);
r[12]=R32(r[2]+0x8u);
W32(r[13]+0x5cu,r[4]);
{uint32_t t=r[12];r[14]=0xdae4cu;calli(c,t);}
r[1]=0xf7540u;
r[3]=R32(r[13]+0xecu);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dab20;}
L_dae64: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dae6c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dae7c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_daf04;}
L_dae88: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dae6c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dab20;}
r[1]=r[13]+0xf5u;
r[14]=0xdaea4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dab20;
L_daea8: r[2]=0x0u;
r[3]=0x0u;
r[0]=r[4];
W32(r[13]+0xd4u,r[2]);
W32(r[13]+0xd8u,r[3]);
r[1]=0xbu;
r[2]=r[13]+0xd4u;
r[14]=0xdaec8u;h_CFNumberGetValue(c);
r[2]=r[13]+0xd4u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x90u,r[2]);
W32(r[13]+0x94u,r[3]);
r[3]=R32(r[13]+0xdcu);
goto L_dad88;
L_daee0: W32(r[13]+0xdcu,r[3]);
goto L_dae08;
L_daee8: r[0]=r[13]+0x58u;
r[14]=0xdaef0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_daf04: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dae7c;}
r[14]=0x0u;
barrier();
goto L_dae88;
L_daf1c: r[12]=0x6u;
W32(r[13]+0x5cu,r[12]);
r[0]=0xf2654u;
r[14]=0xdaf2cu;h__ZSt20__throw_out_of_rangePKc(c);return;
L_daf2c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_daf34: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_daf44: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dafcc;}
L_daf50: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_daf34;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dacd0;}
r[1]=r[13]+0xfau;
r[14]=0xdaf6cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dacd0;
L_daf70: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_daf78: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_daf88: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dafb4;}
L_daf94: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_daf78;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dad30;}
r[1]=r[13]+0xf8u;
r[14]=0xdafb0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dad30;
L_dafb4: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daf88;}
r[14]=0x0u;
barrier();
goto L_daf94;
L_dafcc: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_daf44;}
r[4]=0x0u;
barrier();
goto L_daf50;
}
void f_dafe4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x5cu);
r[2]=R32(r[13]+0x60u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_db034;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db168;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db13c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db070;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db040;}
r[0]=r[2];
r[14]=0xdb020u;h___cxa_begin_catch(c);
r[10]=0x2u;
r[0]=R32(r[13]+0x50u);
r[14]=0xdb02cu;h__ZdlPv(c);
W32(r[13]+0x5cu,r[10]);
r[14]=0xdb034u;h___cxa_rethrow(c);return;
L_db034: r[11]=0x0u;
W32(r[13]+0x5cu,r[11]);
r[14]=0xdb040u;h___cxa_end_catch(c);
L_db040: r[6]=0xf7540u;
r[3]=R32(r[13]+0xecu);
r[8]=R32(r[13]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
W32(r[13]+0x48u,r[8]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db09c;}
L_db060: r[3]=~0x0u;
r[0]=R32(r[13]+0x48u);
W32(r[13]+0x5cu,r[3]);
r[14]=0xdb070u;h__Unwind_SjLj_Resume(c);return;
L_db070: r[6]=0xf7540u;
r[3]=R32(r[13]+0xe4u);
r[8]=R32(r[13]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
W32(r[13]+0x40u,r[8]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db0e0;}
L_db090: r[11]=R32(r[13]+0x40u);
W32(r[13],r[11]);
goto L_db040;
L_db09c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db0a4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db0b4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db124;}
L_db0c0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db0a4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db060;}
r[1]=r[13]+0xf6u;
r[14]=0xdb0dcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db060;
L_db0e0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db0e8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_db0f8: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db234;}
L_db104: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_db0e8;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db090;}
r[1]=r[13]+0xf9u;
r[14]=0xdb120u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db090;
L_db124: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db0b4;}
r[14]=0x0u;
barrier();
goto L_db0c0;
L_db13c: r[5]=0xf7540u;
r[0]=R32(r[13]);
r[3]=R32(r[13]+0xe0u);
r[1]=R32(r[5]);
W32(r[13]+0x44u,r[0]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db194;}
L_db15c: r[8]=R32(r[13]+0x44u);
W32(r[13],r[8]);
goto L_db040;
L_db168: r[6]=0xf7540u;
r[3]=R32(r[13]+0xe4u);
r[8]=R32(r[13]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
W32(r[13]+0x4cu,r[8]);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db1d8;}
L_db188: r[11]=R32(r[13]+0x4cu);
W32(r[13],r[11]);
goto L_db040;
L_db194: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db19c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_db1ac: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db21c;}
L_db1b8: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_db19c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db15c;}
r[1]=r[13]+0xf7u;
r[14]=0xdb1d4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db15c;
L_db1d8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db1e0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db1f0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db24c;}
L_db1fc: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db1e0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db188;}
r[1]=r[13]+0xfbu;
r[14]=0xdb218u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db188;
L_db21c: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db1ac;}
r[4]=0x0u;
barrier();
goto L_db1b8;
L_db234: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db0f8;}
r[4]=0x0u;
barrier();
goto L_db104;
L_db24c: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db1f0;}
r[14]=0x0u;
barrier();
goto L_db1fc;
}
void f_db28c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[6]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db2b8;}
r[14]=0xdb2b0u;h_fclose(c);
r[3]=0x0u;
W32(r[6]+0xcu,r[3]);
L_db2b8: r[0]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db2d8;}
r[14]=0xdb2c8u;h_CFReadStreamClose(c);
r[0]=R32(r[6]+0x10u);
r[14]=0xdb2d0u;h_CFRelease(c);
r[0]=0x0u;
W32(r[6]+0x10u,r[0]);
L_db2d8: r[0]=R32(r[6]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db2f8;}
r[14]=0xdb2e8u;h_CFWriteStreamClose(c);
r[0]=R32(r[6]+0x14u);
r[14]=0xdb2f0u;h_CFRelease(c);
r[1]=0x0u;
W32(r[6]+0x14u,r[1]);
L_db2f8: r[14]=R32(r[6]+0x20u);
r[1]=0x0u;
r[3]=r[1];
r[0]=r[6]+0x20u;
r[2]=R32(r[14]-0xcu);
r[14]=0xdb310u;h__ZNSs9_M_mutateEmmm(c);
r[12]=R32(r[6]+0x28u);
r[1]=0x0u;
r[3]=r[1];
r[0]=r[6]+0x28u;
r[2]=R32(r[12]-0xcu);
r[14]=0xdb328u;h__ZNSs9_M_mutateEmmm(c);
r[9]=R32(r[6]+0x2cu);
r[1]=0x0u;
r[3]=r[1];
r[0]=r[6]+0x2cu;
r[2]=R32(r[9]-0xcu);
r[14]=0xdb340u;h__ZNSs9_M_mutateEmmm(c);
r[8]=R32(r[6]+0x24u);
r[1]=0x0u;
r[0]=r[6]+0x24u;
r[3]=r[1];
r[2]=R32(r[8]-0xcu);
r[14]=0xdb358u;h__ZNSs9_M_mutateEmmm(c);
r[0]=R32(r[6]+0x18u);
r[8]=r[6]+0x18u;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db3a0;}
r[2]=0xf7540u;
r[4]=r[0];
r[10]=R32(r[2]);
goto L_db37c;
L_db378: r[4]=r[5];
L_db37c: r[3]=R32(r[4]+0x8u);
r[5]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db3d8;}
L_db390: r[0]=r[4];
r[14]=0xdb398u;h__ZdlPv(c);
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db378;}
L_db3a0: r[3]=r[6]+0x2000u;
r[1]=0x0u;
W32(r[3]+0x3cu,r[1]);
W32(r[3]+0x38u,r[1]);
r[3]=0xf6260u;
W32(r[6]+0x30u,r[1]);
W8(r[6]+0x34u,r[1]);
W32(r[6]+0x18u,r[8]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[6]+0x1cu,r[8]);
{uint32_t t=r[6]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_db3d8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db3e0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db3f0: ldrex(c,9,r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db41c;}
L_db3fc: {uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9];
if(!Z){goto L_db3e0;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db390;}
r[1]=r[13]+0x3u;
r[14]=0xdb418u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db390;
L_db41c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db3f0;}
r[14]=0x0u;
barrier();
goto L_db3fc;
}
void f_db440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[3]=0xf749cu;
r[12]=0xf6ddau;
r[9]=0xdb714u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x50u,r[9]);
W32(r[13],r[1]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0xdb488u;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[4]=R32(t+4);}
r[1]=r[4]+0x20u;
W32(r[13]+0xcu,r[1]);
r[14]=0xdb498u;h_strlen(c);
r[1]=R32(r[13]);
r[2]=r[0];
r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0xdb4b0u;h__ZNSs6assignEPKcm(c);
r[2]=R32(r[13]+0x4u);
r[0]=r[13]+0x60u;
r[1]=r[2]+0x24u;
r[14]=0xdb4c0u;h__ZNSsC1ERKSs(c);
r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[0]=r[13]+0x60u;
r[1]=R32(r[13]+0xcu);
r[14]=0xdb4d4u;h__ZNSs6appendERKSs(c);
r[0]=R32(r[13]+0x4u);
r[2]=0x2u;
W32(r[13]+0x30u,r[2]);
r[0]=r[0]+0x28u;
W32(r[13]+0x14u,r[0]);
r[1]=r[13]+0x60u;
r[14]=0xdb4f0u;h__ZNSs6assignERKSs(c);
r[4]=0xf7540u;
r[2]=R32(r[13]+0x60u);
r[1]=R32(r[4]);
r[0]=r[2]-0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db6b8;}
L_db508: r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x28u);
r[1]=r[3]-0xcu;
r[2]=R32(r[3]-0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_db63c;}
L_db520: r[2]=R32(r[1]);
r[14]=r[2]+r[3];
r[12]=(uint32_t)(int8_t)R8(r[14]-0x1u);
{uint32_t x=r[12],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db5a0;}
r[3]=R32(r[1]+0x4u);
r[9]=r[2]+0x1u;
W32(r[13]+0x18u,r[9]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_db554;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_db568;}
L_db554: r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[1]=R32(r[13]+0x18u);
r[0]=R32(r[13]+0x14u);
r[14]=0xdb568u;h__ZNSs7reserveEm(c);
L_db568: r[1]=R32(r[13]+0x4u);
r[4]=0x2fu;
r[2]=R32(r[1]+0x28u);
r[1]=0x0u;
r[0]=R32(r[2]-0xcu);
W8(r[2]+r[0],r[4]);
r[9]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x18u);
r[3]=R32(r[9]+0x28u);
r[12]=r[3]-0xcu;
r[4]=r[14]+r[12];
W32(r[3]-0x4u,r[1]);
W32(r[3]-0xcu,r[14]);
W8(r[4]+0xcu,r[1]);
L_db5a0: r[14]=R32(r[13]+0x4u);
r[12]=r[14]+0x18u;
r[3]=R32(r[14]+0x18u);
W32(r[13]+0x1cu,r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db60c;}
r[4]=r[3];
W32(r[13]+0x20u,r[3]);
goto L_db5d0;
L_db5c4: r[3]=R32(r[13]+0x28u);
r[4]=r[3];
W32(r[13]+0x20u,r[3]);
L_db5d0: r[3]=R32(r[3]);
r[2]=0xf7540u;
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x24u,r[3]);
r[3]=R32(r[4]+0x8u);
r[9]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db65c;}
L_db5f4: r[0]=R32(r[13]+0x20u);
r[14]=0xdb5fcu;h__ZdlPv(c);
r[0]=R32(r[13]+0x24u);
r[4]=R32(r[13]+0x1cu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db5c4;}
L_db60c: r[4]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x1cu);
r[0]=r[13]+0x2cu;
W32(r[4]+0x18u,r[1]);
W32(r[4]+0x1cu,r[1]);
r[14]=0xdb624u;h__Unwind_SjLj_Unregister(c);
r[0]=0x1u;
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_db63c: r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x30u,r[4]);
r[14]=0xdb64cu;h__ZNSs12_M_leak_hardEv(c);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[1]+0x28u);
r[1]=r[3]-0xcu;
goto L_db520;
L_db65c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db664: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db674: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db6a0;}
L_db680: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db664;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db5f4;}
r[1]=r[13]+0x64u;
r[14]=0xdb69cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db5f4;
L_db6a0: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db674;}
r[14]=0x0u;
barrier();
goto L_db680;
L_db6b8: r[3]=R32(r[2]-0x4u);
r[1]=r[2]-0x4u;
L_db6c0: r[12]=r[3];
r[2]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db6d0: ldrex(c,4,r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db6fc;}
L_db6dc: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db6c0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db508;}
r[1]=r[13]+0x65u;
r[14]=0xdb6f8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db508;
L_db6fc: strex(c,9,r[1],r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db6d0;}
r[14]=0x0u;
barrier();
goto L_db6dc;
}
void f_db714(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x34u);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db750;}
r[8]=0xf7540u;
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x10u,r[2]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db77c;}
L_db740: r[11]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x30u,r[11]);
r[14]=0xdb750u;h__Unwind_SjLj_Resume(c);return;
L_db750: r[12]=0xf7540u;
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x8u,r[2]);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db7c0;}
L_db76c: r[3]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x30u,r[3]);
r[14]=0xdb77cu;h__Unwind_SjLj_Resume(c);return;
L_db77c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db784: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db794: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db804;}
L_db7a0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db784;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db740;}
r[1]=r[13]+0x67u;
r[14]=0xdb7bcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db740;
L_db7c0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_db7c8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_db7d8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db81c;}
L_db7e4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_db7c8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db76c;}
r[1]=r[13]+0x66u;
r[14]=0xdb800u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db76c;
L_db804: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db794;}
r[14]=0x0u;
barrier();
goto L_db7a0;
L_db81c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_db7d8;}
r[14]=0x0u;
barrier();
goto L_db7e4;
}
void f_db844(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x68u;
r[3]=0xf749cu;
r[12]=0xf6de2u;
r[9]=0xdbb0cu;
W32(r[13]+0x10u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[12]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x50u,r[9]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0xdb890u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x8u);
r[0]=~0x0u;
W32(r[1]+0x30u,r[4]);
r[1]=r[2]+0x28u;
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x60u;
r[14]=0xdb8b4u;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0xcu);
r[14]=0xdb8bcu;h_strlen(c);
r[3]=0x1u;
W32(r[13]+0x30u,r[3]);
r[1]=R32(r[13]+0xcu);
r[2]=r[0];
r[0]=r[13]+0x60u;
r[14]=0xdb8d4u;h__ZNSs6appendEPKcm(c);
r[4]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x10u);
r[0]=0x2u;
r[1]=r[4]+0x2cu;
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[0]);
r[1]=r[13]+0x60u;
r[0]=r[2]+0x2cu;
r[14]=0xdb8f8u;h__ZNSs6assignERKSs(c);
r[12]=0xf7540u;
r[3]=R32(r[13]+0x60u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbab0;}
L_db910: r[0]=R32(r[13]+0x10u);
r[3]=R32(r[0]+0x2cu);
r[1]=r[3]-0xcu;
r[2]=R32(r[3]-0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_dba78;}
L_db928: r[2]=R32(r[1]);
r[9]=r[2]+r[3];
r[4]=(uint32_t)(int8_t)R8(r[9]-0x1u);
{uint32_t x=r[4],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_db9a4;}
r[12]=R32(r[1]+0x4u);
r[14]=r[2]+0x1u;
W32(r[13]+0x28u,r[14]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_db95c;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_db970;}
L_db95c: r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[1]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x24u);
r[14]=0xdb970u;h__ZNSs7reserveEm(c);
L_db970: r[14]=R32(r[13]+0x10u);
r[3]=0x2fu;
r[1]=0x0u;
r[2]=R32(r[14]+0x2cu);
r[0]=R32(r[2]-0xcu);
W8(r[2]+r[0],r[3]);
r[12]=R32(r[14]+0x2cu);
r[4]=R32(r[13]+0x28u);
r[9]=r[12]-0xcu;
r[3]=r[4]+r[9];
W32(r[12]-0x4u,r[1]);
W32(r[12]-0xcu,r[4]);
W8(r[3]+0xcu,r[1]);
L_db9a4: r[0]=R32(r[13]+0x10u);
r[3]=0x502u;
r[4]=~0x0u;
r[1]=R32(r[0]+0x2cu);
r[0]=0x0u;
r[2]=R32(r[1]-0xcu);
W32(r[13]+0x30u,r[4]);
W32(r[13],r[0]);
r[14]=0xdb9c8u;h_CFURLCreateWithBytes(c);
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[13]+0x18u);
r[0]=0x0u;
r[14]=0xdb9d8u;h_CFReadStreamCreateWithFTPURL(c);
r[4]=R32(r[13]+0x10u);
W32(r[4]+0x10u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0xdb9e8u;h_CFRelease(c);
r[14]=0xf75d8u;
r[12]=0xf75e0u;
r[0]=R32(r[4]+0x10u);
r[1]=R32(r[14]);
r[9]=R32(r[12]);
r[1]=R32(r[1]);
r[2]=R32(r[9]);
r[14]=0xdba08u;h_CFReadStreamSetProperty(c);
r[0]=R32(r[4]+0x10u);
r[14]=0xdba10u;h_CFReadStreamOpen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(!Z){goto L_dba98;}
r[9]=R32(r[13]+0x10u);
r[0]=R32(r[9]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dba50;}
r[4]=~0x0u;
W32(r[13]+0x30u,r[4]);
r[14]=0xdba38u;h_CFReadStreamClose(c);
r[14]=R32(r[13]+0x10u);
r[0]=R32(r[14]+0x10u);
r[14]=0xdba44u;h_CFRelease(c);
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x4u);
W32(r[12]+0x10u,r[1]);
L_dba50: r[0]=0x2u;
W32(r[13]+0x14u,r[0]);
L_dba58: r[0]=r[13]+0x2cu;
r[14]=0xdba60u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x14u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dba78: r[3]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[3]);
r[14]=0xdba88u;h__ZNSs12_M_leak_hardEv(c);
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[1]+0x2cu);
r[1]=r[3]-0xcu;
goto L_db928;
L_dba98: r[3]=0xdbc4cu;
r[2]=0x0u;
W32(r[4]+0x8u,r[2]);
W32(r[4]+0x4u,r[3]);
W32(r[13]+0x14u,r[2]);
goto L_dba58;
L_dbab0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbab8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbac8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbaf4;}
L_dbad4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbab8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_db910;}
r[1]=r[13]+0x66u;
r[14]=0xdbaf0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_db910;
L_dbaf4: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbac8;}
r[14]=0x0u;
barrier();
goto L_dbad4;
}
void f_dbb0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x34u);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbb48;}
r[8]=0xf7540u;
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x20u,r[2]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbb74;}
L_dbb38: r[11]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x30u,r[11]);
r[14]=0xdbb48u;h__Unwind_SjLj_Resume(c);return;
L_dbb48: r[6]=0xf7540u;
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x1cu,r[2]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbbb8;}
L_dbb64: r[10]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x30u,r[10]);
r[14]=0xdbb74u;h__Unwind_SjLj_Resume(c);return;
L_dbb74: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbb7c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbb8c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbbfc;}
L_dbb98: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbb7c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dbb38;}
r[1]=r[13]+0x67u;
r[14]=0xdbbb4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dbb38;
L_dbbb8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbbc0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbbd0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbc14;}
L_dbbdc: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbbc0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dbb64;}
r[1]=r[13]+0x65u;
r[14]=0xdbbf8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dbb64;
L_dbbfc: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbb8c;}
r[14]=0x0u;
barrier();
goto L_dbb98;
L_dbc14: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbbd0;}
r[14]=0x0u;
barrier();
goto L_dbbdc;
}
void f_dbc4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6deau;
r[3]=0xdbff4u;
r[1]=R32(r[2]);
W32(r[13]+0x4cu,r[0]);
r[0]=r[13]+0x30u;
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x50u,r[7]);
W32(r[13]+0x54u,r[3]);
W32(r[13]+0x58u,r[13]);
r[14]=0xdbc90u;h__Unwind_SjLj_Register(c);
goto L_dbcf0;
L_dbc94: r[14]=R32(r[13]+0x8u);
r[4]=~0x0u;
r[3]=r[14]+0x2000u;
r[0]=R32(r[14]+0x10u);
r[2]=R32(r[3]+0x38u);
W32(r[13]+0x34u,r[4]);
r[4]=R32(r[13]+0x8u);
r[1]=r[2]+0x38u;
r[2]=0x2000u-r[2];
r[1]=r[4]+r[1];
W32(r[13]+0x4u,r[3]);
r[14]=0xdbcc4u;h_CFReadStreamRead(c);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[14]+0x38u);
r[9]=r[0]+r[12];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x38u,r[9]);
W32(r[13]+0xcu,r[0]);
if((Z||N!=V)){goto L_dbd88;}
r[4]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x34u,r[4]);
r[14]=0xdbcf0u;f_daa20(c);
L_dbcf0: r[3]=R32(r[13]+0x8u);
r[4]=~0x0u;
r[0]=R32(r[3]+0x10u);
W32(r[13]+0x34u,r[4]);
r[14]=0xdbd04u;h_CFReadStreamHasBytesAvailable(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){goto L_dbc94;}
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[9]+0x10u);
r[14]=0xdbd1cu;h_CFReadStreamGetStatus(c);
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[13]);}
if(!Z){W32(r[13]+0x10u,r[1]);}
if(!Z){goto L_dbd68;}
r[14]=R32(r[13]+0x8u);
r[0]=R32(r[14]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbd60;}
r[4]=~0x0u;
W32(r[13]+0x34u,r[4]);
r[14]=0xdbd48u;h_CFReadStreamClose(c);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[2]+0x10u);
r[14]=0xdbd54u;h_CFRelease(c);
r[12]=R32(r[13]+0x8u);
r[0]=R32(r[13]);
W32(r[12]+0x10u,r[0]);
L_dbd60: r[1]=0x2u;
W32(r[13]+0x10u,r[1]);
L_dbd68: r[0]=r[13]+0x30u;
r[14]=0xdbd70u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dbd88: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbda8;}
r[14]=0xdbd98u;h_CFReadStreamClose(c);
r[0]=R32(r[4]+0x10u);
r[14]=0xdbda0u;h_CFRelease(c);
r[0]=0x0u;
W32(r[4]+0x10u,r[0]);
L_dbda8: r[9]=R32(r[13]+0x8u);
r[12]=r[9]+0x18u;
r[1]=R32(r[9]+0x18u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R8(r[9]+0x34u);}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_dbdd0;}
r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbe68;}
L_dbdd0: r[3]=R32(r[13]+0x8u);
r[4]=r[3]+0x18u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[4]);
if(!Z){goto L_dbdec;}
goto L_dbe30;
L_dbde8: r[1]=R32(r[13]+0x2cu);
L_dbdec: r[12]=0xf7540u;
r[3]=r[1];
W32(r[13]+0x24u,r[1]);
r[3]=R32(r[3]+0x8u);
r[4]=R32(r[12]);
r[1]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[1]);
if(!Z){goto L_dbf3c;}
L_dbe18: r[0]=R32(r[13]+0x24u);
r[14]=0xdbe20u;h__ZdlPv(c);
r[14]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x28u);
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbde8;}
L_dbe30: r[3]=0xf6258u;
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x8u);
r[4]=R32(r[13]+0x20u);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[1]+0x18u,r[4]);
W32(r[1]+0x1cu,r[4]);
{uint32_t t=r[0]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[12]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(!Z){r[1]=0x2u;}
W32(r[13]+0x10u,r[1]);
goto L_dbd68;
L_dbe68: r[0]=r[13]+0x64u;
r[1]=r[1]+0x8u;
r[4]=~0x0u;
W32(r[13]+0x34u,r[4]);
r[14]=0xdbe7cu;h__ZNSsC1ERKSs(c);
r[14]=R32(r[13]+0x8u);
r[3]=0x1u;
r[1]=R32(r[14]+0x18u);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x18u,r[1]);
r[0]=r[1];
r[14]=0xdbe98u;h__ZNSt15_List_node_base6unhookEv(c);
r[0]=R32(r[13]+0x18u);
r[12]=0xf7540u;
W32(r[13]+0x1cu,r[0]);
r[3]=R32(r[0]+0x8u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbfb0;}
L_dbeb8: r[0]=R32(r[13]+0x1cu);
r[14]=0xdbec0u;h__ZdlPv(c);
r[1]=R32(r[13]+0x8u);
r[3]=0x1u;
r[0]=r[1];
r[2]=R32(r[1]+0x30u);
W32(r[13]+0x34u,r[3]);
r[1]=R32(r[13]+0x64u);
r[14]=0xdbedcu;f_db844(c);
r[9]=0xf7540u;
r[3]=R32(r[13]+0x64u);
W32(r[13]+0x10u,r[0]);
r[2]=R32(r[9]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbd68;}
r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbf00: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbf10: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbf98;}
L_dbf1c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbf00;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dbd68;}
r[1]=r[13]+0x6au;
r[14]=0xdbf38u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dbd68;
L_dbf3c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbf44: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbf54: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dbf80;}
L_dbf60: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbf44;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dbe18;}
r[1]=r[13]+0x68u;
r[14]=0xdbf7cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dbe18;
L_dbf80: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbf54;}
r[14]=0x0u;
barrier();
goto L_dbf60;
L_dbf98: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbf10;}
r[14]=0x0u;
barrier();
goto L_dbf1c;
L_dbfb0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dbfb8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dbfc8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc024;}
L_dbfd4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dbfb8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dbeb8;}
r[1]=r[13]+0x6bu;
r[14]=0xdbff0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dbeb8;
L_dc024: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dbfc8;}
r[14]=0x0u;
barrier();
goto L_dbfd4;
}
void f_dbff4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=0xf7540u;
r[3]=R32(r[13]+0x64u);
r[8]=R32(r[13]+0x38u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
W32(r[13]+0x14u,r[8]);
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc03c;}
L_dc014: r[11]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x34u,r[11]);
r[14]=0xdc024u;h__Unwind_SjLj_Resume(c);return;
L_dc03c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc044: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc054: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc080;}
L_dc060: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc044;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc014;}
r[1]=r[13]+0x69u;
r[14]=0xdc07cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc014;
L_dc080: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc054;}
r[14]=0x0u;
barrier();
goto L_dc060;
}
void f_dc0ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=r[0];
W8(r[0]+0x34u,r[2]);
r[0]=R32(r[0]+0x18u);
r[6]=r[8]+0x18u;
r[11]=r[1];
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc110;}
r[3]=0xf7540u;
r[4]=r[0];
r[10]=R32(r[3]);
goto L_dc0ec;
L_dc0e8: r[4]=r[5];
L_dc0ec: r[3]=R32(r[4]+0x8u);
r[5]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc134;}
L_dc100: r[0]=r[4];
r[14]=0xdc108u;h__ZdlPv(c);
{uint32_t x=r[5],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc0e8;}
L_dc110: W32(r[8]+0x18u,r[6]);
W32(r[8]+0x1cu,r[6]);
r[0]=r[8];
r[1]=0xf1becu;
r[2]=r[11];
r[14]=0xdc128u;f_db844(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dc134: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc13c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc14c: ldrex(c,9,r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc178;}
L_dc158: {uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9];
if(!Z){goto L_dc13c;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc100;}
r[1]=r[13]+0x3u;
r[14]=0xdc174u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc100;
L_dc178: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc14c;}
r[14]=0x0u;
barrier();
goto L_dc158;
}
void f_dc198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[14]=0xf749cu;
r[9]=0xf6df0u;
W32(r[13]+0x10u,r[1]);
r[1]=0xdc4bcu;
r[12]=R32(r[14]);
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x8u,r[3]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0xdc1e8u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x8u);
r[3]=~0x0u;
r[1]=R32(r[13]+0xcu);
W32(r[2]+0x30u,r[0]);
r[4]=0x3u;
r[0]=r[13]+0x64u;
W32(r[13]+0x30u,r[3]);
r[14]=0xdc20cu;f_da264(c);
W32(r[13]+0x30u,r[4]);
r[0]=R32(r[13]+0x64u);
r[1]=0xf134cu;
r[14]=0xdc21cu;h_fopen(c);
r[4]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xcu,r[0]);
if(Z){goto L_dc3ac;}
L_dc22c: r[2]=R32(r[13]+0x14u);
r[0]=0x3u;
W32(r[13]+0x30u,r[0]);
r[1]=r[2]+0x28u;
r[0]=r[13]+0x60u;
r[14]=0xdc244u;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0x10u);
r[14]=0xdc24cu;h_strlen(c);
r[1]=0x1u;
W32(r[13]+0x30u,r[1]);
r[1]=R32(r[13]+0x10u);
r[2]=r[0];
r[0]=r[13]+0x60u;
r[14]=0xdc264u;h__ZNSs6appendEPKcm(c);
r[9]=0x2u;
W32(r[13]+0x30u,r[9]);
r[0]=r[13]+0x64u;
r[1]=r[13]+0x60u;
r[14]=0xdc278u;h__ZNSs6assignERKSs(c);
r[14]=0xf7540u;
r[2]=R32(r[13]+0x60u);
r[12]=R32(r[14]);
r[0]=r[2]-0xcu;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc448;}
L_dc290: r[1]=R32(r[13]+0x64u);
r[3]=0x0u;
r[4]=0x3u;
r[0]=r[3];
r[2]=R32(r[1]-0xcu);
W32(r[13],r[3]);
W32(r[13]+0x30u,r[4]);
r[3]=0x502u;
r[14]=0xdc2b4u;h_CFURLCreateWithBytes(c);
W32(r[13]+0x1cu,r[0]);
r[1]=R32(r[13]+0x1cu);
r[0]=0x0u;
r[14]=0xdc2c4u;h_CFReadStreamCreateWithFTPURL(c);
r[2]=R32(r[13]+0x14u);
W32(r[2]+0x10u,r[0]);
r[0]=R32(r[13]+0x1cu);
r[14]=0xdc2d4u;h_CFRelease(c);
r[14]=0xf75d8u;
r[9]=0xf75e0u;
r[3]=R32(r[13]+0x14u);
r[1]=R32(r[14]);
r[12]=R32(r[9]);
r[0]=R32(r[3]+0x10u);
r[1]=R32(r[1]);
r[2]=R32(r[12]);
r[14]=0xdc2f8u;h_CFReadStreamSetProperty(c);
r[4]=R32(r[13]+0x14u);
r[0]=R32(r[4]+0x10u);
r[14]=0xdc304u;h_CFReadStreamOpen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(!Z){goto L_dc384;}
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[2]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc3dc;}
L_dc320: r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc344;}
r[3]=0x3u;
W32(r[13]+0x30u,r[3]);
r[14]=0xdc338u;h_fclose(c);
r[4]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x4u);
W32(r[4]+0xcu,r[0]);
L_dc344: r[2]=0x2u;
W32(r[13]+0x18u,r[2]);
L_dc34c: r[9]=0xf7540u;
r[3]=R32(r[13]+0x64u);
r[4]=R32(r[9]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc404;}
L_dc364: r[0]=r[13]+0x2cu;
r[14]=0xdc36cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x18u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dc384: r[2]=R32(r[13]+0x14u);
r[12]=0xda118u;
r[0]=0x0u;
r[9]=r[2]+0x2000u;
W32(r[2]+0x8u,r[0]);
W32(r[2]+0x4u,r[12]);
W32(r[9]+0x3cu,r[0]);
W32(r[9]+0x38u,r[0]);
W32(r[13]+0x18u,r[0]);
goto L_dc34c;
L_dc3ac: r[0]=R32(r[13]+0x64u);
r[14]=0xdc3b4u;f_da430(c);
r[0]=R32(r[13]+0x64u);
r[1]=0xf134cu;
r[14]=0xdc3c0u;h_fopen(c);
r[3]=R32(r[13]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0xcu,r[0]);
if(!Z){goto L_dc22c;}
r[12]=0x2u;
W32(r[13]+0x18u,r[12]);
goto L_dc34c;
L_dc3dc: r[1]=0x3u;
W32(r[13]+0x30u,r[1]);
r[14]=0xdc3e8u;h_CFReadStreamClose(c);
r[4]=R32(r[13]+0x14u);
r[0]=R32(r[4]+0x10u);
r[14]=0xdc3f4u;h_CFRelease(c);
r[14]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x14u);
W32(r[4]+0x10u,r[14]);
goto L_dc320;
L_dc404: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc40c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dc41c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc48c;}
L_dc428: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dc40c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc364;}
r[1]=r[13]+0x6bu;
r[14]=0xdc444u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc364;
L_dc448: r[3]=R32(r[2]-0x4u);
r[1]=r[2]-0x4u;
L_dc450: r[12]=r[3];
r[2]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc460: ldrex(c,4,r[1]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc4a4;}
L_dc46c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc450;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc290;}
r[1]=r[13]+0x6du;
r[14]=0xdc488u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc290;
L_dc48c: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc41c;}
r[4]=0x0u;
barrier();
goto L_dc428;
L_dc4a4: strex(c,14,r[1],r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc460;}
r[14]=0x0u;
barrier();
goto L_dc46c;
}
void f_dc4bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[13]+0x30u);
r[3]=R32(r[13]+0x34u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc520;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc4f4;}
r[6]=0xf7540u;
W32(r[13]+0x28u,r[3]);
r[3]=R32(r[13]+0x60u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc544;}
L_dc4f0: r[3]=R32(r[13]+0x28u);
L_dc4f4: r[6]=0xf7540u;
W32(r[13]+0x24u,r[3]);
r[3]=R32(r[13]+0x64u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc588;}
L_dc510: r[10]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[10]);
r[14]=0xdc520u;h__Unwind_SjLj_Resume(c);return;
L_dc520: r[11]=0xf7540u;
W32(r[13]+0x20u,r[3]);
r[3]=R32(r[13]+0x60u);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc5cc;}
L_dc53c: r[3]=R32(r[13]+0x20u);
goto L_dc4f4;
L_dc544: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc54c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dc55c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc628;}
L_dc568: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dc54c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc4f0;}
r[1]=r[13]+0x6fu;
r[14]=0xdc584u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc4f0;
L_dc588: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc590: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc5a0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc610;}
L_dc5ac: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc590;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc510;}
r[1]=r[13]+0x6cu;
r[14]=0xdc5c8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc510;
L_dc5cc: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc5d4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc5e4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc640;}
L_dc5f0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc5d4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc53c;}
r[1]=r[13]+0x6eu;
r[14]=0xdc60cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc53c;
L_dc610: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc5a0;}
r[14]=0x0u;
barrier();
goto L_dc5ac;
L_dc628: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc55c;}
r[4]=0x0u;
barrier();
goto L_dc568;
L_dc640: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc5e4;}
r[14]=0x0u;
barrier();
goto L_dc5f0;
}
void f_dc67c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[12]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xdc740u;
r[1]=0xf6e00u;
r[9]=R32(r[12]);
W32(r[13]+0x4cu,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x50u,r[13]);
r[14]=0xdc6c0u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[3]=0xfb210u;
r[12]=0xf7540u;
r[1]=0x0u;
W32(r[0],r[3]);
r[3]=0xf6268u;
r[14]=r[0]+0x18u;
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[1]);
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x30u,r[1]);
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
r[2]=R32(r[12]);
W32(r[0]+0x18u,r[14]);
W32(r[0]+0x1cu,r[14]);
r[9]=r[2]+0xcu;
W32(r[0]+0x20u,r[9]);
W32(r[0]+0x24u,r[9]);
W32(r[0]+0x28u,r[9]);
W32(r[0]+0x2cu,r[9]);
r[3]=0x1u;
W32(r[13]+0x2cu,r[3]);
r[14]=0xdc724u;f_db28c(c);
r[0]=r[13]+0x28u;
r[14]=0xdc72cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_dc740(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]);
r[5]=0xf7540u;
r[8]=R32(r[13]+0x30u);
r[3]=R32(r[6]+0x2cu);
r[4]=R32(r[5]);
W32(r[13]+0x4u,r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc840;}
L_dc764: {uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=0xf7540u;
W32(r[13]+0x8u,r[3]);
r[3]=R32(r[2]+0x28u);
r[11]=R32(r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc99c;}
L_dc784: r[0]=R32(r[13]);
r[12]=0xf7540u;
r[4]=R32(r[13]+0x8u);
r[3]=R32(r[0]+0x24u);
r[1]=R32(r[12]);
W32(r[13]+0xcu,r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc958;}
L_dc7a8: r[10]=R32(r[13]);
r[8]=0xf7540u;
r[11]=R32(r[13]+0xcu);
r[3]=R32(r[10]+0x20u);
r[6]=R32(r[8]);
W32(r[13]+0x10u,r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc914;}
L_dc7cc: r[2]=R32(r[13]);
r[3]=R32(r[13]+0x10u);
r[14]=r[2]+0x18u;
W32(r[13]+0x14u,r[3]);
r[3]=R32(r[2]+0x18u);
W32(r[13]+0x20u,r[14]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc8f8;}
W32(r[13]+0x18u,r[3]);
L_dc7f0: r[0]=R32(r[13]+0x18u);
r[12]=0xf7540u;
r[5]=R32(r[13]+0x18u);
r[3]=R32(r[0]+0x8u);
r[1]=R32(r[12]);
r[4]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[4]);
W32(r[13]+0x1cu,r[4]);
if(!Z){goto L_dc884;}
L_dc81c: r[0]=R32(r[13]+0x18u);
r[14]=0xdc824u;h__ZdlPv(c);
r[10]=R32(r[13]+0x20u);
r[8]=R32(r[13]+0x1cu);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc8f8;}
r[11]=R32(r[13]+0x24u);
W32(r[13]+0x18u,r[11]);
goto L_dc7f0;
L_dc840: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc848: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc858: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc8c8;}
L_dc864: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc848;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc764;}
r[1]=r[13]+0x63u;
r[14]=0xdc880u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc764;
L_dc884: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc88c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc89c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc8e0;}
L_dc8a8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc88c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc81c;}
r[1]=r[13]+0x5fu;
r[14]=0xdc8c4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc81c;
L_dc8c8: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc858;}
r[14]=0x0u;
barrier();
goto L_dc864;
L_dc8e0: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc89c;}
r[14]=0x0u;
barrier();
goto L_dc8a8;
L_dc8f8: r[14]=R32(r[13]);
r[2]=0xfb240u;
r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[14],r[2]);
W32(r[13]+0x2cu,r[9]);
r[14]=0xdc914u;h__Unwind_SjLj_Resume(c);return;
L_dc914: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc91c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dc92c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc9f8;}
L_dc938: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dc91c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc7cc;}
r[1]=r[13]+0x60u;
r[14]=0xdc954u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc7cc;
L_dc958: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc960: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dc970: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dc9e0;}
L_dc97c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dc960;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc7a8;}
r[1]=r[13]+0x61u;
r[14]=0xdc998u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc7a8;
L_dc99c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dc9a4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dc9b4: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dca10;}
L_dc9c0: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dc9a4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dc784;}
r[1]=r[13]+0x62u;
r[14]=0xdc9dcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dc784;
L_dc9e0: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc970;}
r[14]=0x0u;
barrier();
goto L_dc97c;
L_dc9f8: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc92c;}
r[4]=0x0u;
barrier();
goto L_dc938;
L_dca10: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dc9b4;}
r[4]=0x0u;
barrier();
goto L_dc9c0;
}
void f_dca44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[2]=0xf749cu;
r[3]=0xf6e06u;
r[14]=0xdcb00u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[2]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13],r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xdca8cu;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[9]=R32(t+4);}
r[0]=~0x0u;
r[1]=R32(r[2]);
W32(r[13]+0xcu,r[9]);
r[12]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[1]=0x2040u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xdcab4u;calli(c,t);}
r[3]=0x1u;
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x8u,r[0]);
r[14]=0xdcac4u;f_dc67c(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[9]=0x0u;
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[1]);
W32(r[0],r[1]);
r[0]=r[13]+0x10u;
r[14]=0xdcae8u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_dcb00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xdcb10u;h__Unwind_SjLj_Resume(c);return;
}
void f_dcb1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x20u);
return;
}
void f_dcb24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb240u;
W32(r[0],r[3]);
r[14]=0xdcb38u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dcb40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb240u;
W32(r[0],r[3]);
return;
}
void f_dcb50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
r[12]=0xf749cu;
r[1]=0xdce78u;
r[4]=0xf6dd4u;
W32(r[13],r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x38u;
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x5cu,r[1]);
W32(r[13]+0x60u,r[13]);
r[14]=0xdcb94u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb210u;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0x3cu,r[3]);
r[0]=r[2];
r[14]=0xdcbb0u;f_db28c(c);
r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x2cu);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcdd4;}
L_dcbcc: r[14]=R32(r[13]);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x28u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcd90;}
L_dcbe8: r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x24u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcd4c;}
L_dcc04: r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x20u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcd08;}
L_dcc20: r[9]=R32(r[13]);
r[4]=r[9]+0x18u;
r[12]=R32(r[9]+0x18u);
W32(r[13]+0x2cu,r[4]);
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x24u,r[12]);}
if(!Z){r[4]=r[12];}
if(!Z){r[14]=r[12];}
if(!Z){goto L_dcc54;}
goto L_dcc90;
L_dcc48: r[4]=R32(r[13]+0x30u);
r[14]=r[4];
W32(r[13]+0x24u,r[4]);
L_dcc54: r[1]=0xf7540u;
r[3]=R32(r[14]+0x8u);
r[4]=R32(r[4]);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
W32(r[13]+0x30u,r[4]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[4]);
if(!Z){goto L_dccac;}
L_dcc78: r[0]=R32(r[13]+0x24u);
r[14]=0xdcc80u;h__ZdlPv(c);
r[3]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcc48;}
L_dcc90: r[0]=r[13]+0x38u;
r[14]=0xdcc98u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dccac: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dccb4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dccc4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dccf0;}
L_dccd0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dccb4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcc78;}
r[1]=r[13]+0x6eu;
r[14]=0xdccecu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcc78;
L_dccf0: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dccc4;}
r[14]=0x0u;
barrier();
goto L_dccd0;
L_dcd08: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcd10: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dcd20: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dce60;}
L_dcd2c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dcd10;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcc20;}
r[1]=r[13]+0x70u;
r[14]=0xdcd48u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcc20;
L_dcd4c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcd54: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dcd64: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dce48;}
L_dcd70: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dcd54;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcc04;}
r[1]=r[13]+0x72u;
r[14]=0xdcd8cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcc04;
L_dcd90: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcd98: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dcda8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dce30;}
L_dcdb4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dcd98;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcbe8;}
r[1]=r[13]+0x74u;
r[14]=0xdcdd0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcbe8;
L_dcdd4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcddc: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dcdec: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dce18;}
L_dcdf8: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dcddc;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcbcc;}
r[1]=r[13]+0x76u;
r[14]=0xdce14u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcbcc;
L_dce18: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcdec;}
r[4]=0x0u;
barrier();
goto L_dcdf8;
L_dce30: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcda8;}
r[14]=0x0u;
barrier();
goto L_dcdb4;
L_dce48: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcd64;}
r[4]=0x0u;
barrier();
goto L_dcd70;
L_dce60: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcd20;}
r[14]=0x0u;
barrier();
goto L_dcd2c;
}
void f_dce78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]);
r[5]=0xf7540u;
r[8]=R32(r[13]+0x40u);
r[3]=R32(r[6]+0x2cu);
r[14]=R32(r[5]);
W32(r[13]+0x14u,r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcf7c;}
L_dce9c: r[6]=R32(r[13]);
r[3]=R32(r[13]+0x14u);
r[5]=0xf7540u;
W32(r[13]+0x10u,r[3]);
r[3]=R32(r[6]+0x28u);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd0cc;}
L_dcec0: r[12]=R32(r[13]);
r[4]=0xf7540u;
r[14]=R32(r[13]+0x10u);
r[3]=R32(r[12]+0x24u);
r[10]=R32(r[4]);
W32(r[13]+0xcu,r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd088;}
L_dcee4: r[8]=R32(r[13]);
r[3]=R32(r[13]+0xcu);
r[6]=0xf7540u;
W32(r[13]+0x8u,r[3]);
r[3]=R32(r[8]+0x20u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd044;}
L_dcf08: r[11]=R32(r[13]);
r[2]=R32(r[13]+0x8u);
r[4]=r[11]+0x18u;
r[3]=R32(r[11]+0x18u);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x20u,r[4]);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd034;}
W32(r[13]+0x18u,r[3]);
L_dcf2c: r[0]=R32(r[13]+0x18u);
r[5]=0xf7540u;
r[8]=R32(r[13]+0x18u);
r[3]=R32(r[0]+0x8u);
r[1]=R32(r[5]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[6]);
W32(r[13]+0x1cu,r[6]);
if(!Z){goto L_dcfc0;}
L_dcf58: r[0]=R32(r[13]+0x18u);
r[14]=0xdcf60u;h__ZdlPv(c);
r[14]=R32(r[13]+0x1cu);
r[3]=R32(r[13]+0x20u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd034;}
r[12]=R32(r[13]+0x34u);
W32(r[13]+0x18u,r[12]);
goto L_dcf2c;
L_dcf7c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcf84: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dcf94: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd004;}
L_dcfa0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dcf84;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dce9c;}
r[1]=r[13]+0x77u;
r[14]=0xdcfbcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dce9c;
L_dcfc0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dcfc8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dcfd8: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd01c;}
L_dcfe4: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dcfc8;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcf58;}
r[1]=r[13]+0x6fu;
r[14]=0xdd000u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcf58;
L_dd004: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcf94;}
r[14]=0x0u;
barrier();
goto L_dcfa0;
L_dd01c: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dcfd8;}
r[4]=0x0u;
barrier();
goto L_dcfe4;
L_dd034: r[9]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x3cu,r[9]);
r[14]=0xdd044u;h__Unwind_SjLj_Resume(c);return;
L_dd044: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd04c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd05c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd128;}
L_dd068: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd04c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcf08;}
r[1]=r[13]+0x71u;
r[14]=0xdd084u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcf08;
L_dd088: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd090: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dd0a0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd110;}
L_dd0ac: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dd090;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcee4;}
r[1]=r[13]+0x73u;
r[14]=0xdd0c8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcee4;
L_dd0cc: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd0d4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd0e4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd140;}
L_dd0f0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd0d4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dcec0;}
r[1]=r[13]+0x75u;
r[14]=0xdd10cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dcec0;
L_dd110: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd0a0;}
r[4]=0x0u;
barrier();
goto L_dd0ac;
L_dd128: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd05c;}
r[14]=0x0u;
barrier();
goto L_dd068;
L_dd140: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd0e4;}
r[14]=0x0u;
barrier();
goto L_dd0f0;
}
void f_dd16c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x78u;
r[12]=0xf749cu;
r[1]=0xdd49cu;
r[4]=0xf6dfau;
W32(r[13],r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x38u;
W32(r[13]+0x54u,r[4]);
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x58u,r[7]);
W32(r[13]+0x5cu,r[1]);
W32(r[13]+0x60u,r[13]);
r[14]=0xdd1b0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[0]=0xfb210u;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0x3cu,r[3]);
r[0]=r[2];
r[14]=0xdd1ccu;f_db28c(c);
r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x2cu);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd3f8;}
L_dd1e8: r[14]=R32(r[13]);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x28u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd3b4;}
L_dd204: r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x24u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd370;}
L_dd220: r[0]=R32(r[13]);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x20u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd32c;}
L_dd23c: r[9]=R32(r[13]);
r[4]=r[9]+0x18u;
r[12]=R32(r[9]+0x18u);
W32(r[13]+0x2cu,r[4]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x24u,r[12]);}
if(!Z){r[4]=r[12];}
if(!Z){r[14]=r[12];}
if(!Z){goto L_dd270;}
goto L_dd2ac;
L_dd264: r[4]=R32(r[13]+0x30u);
r[14]=r[4];
W32(r[13]+0x24u,r[4]);
L_dd270: r[1]=0xf7540u;
r[3]=R32(r[14]+0x8u);
r[4]=R32(r[4]);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
W32(r[13]+0x30u,r[4]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[4]);
if(!Z){goto L_dd2d0;}
L_dd294: r[0]=R32(r[13]+0x24u);
r[14]=0xdd29cu;h__ZdlPv(c);
r[3]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x28u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd264;}
L_dd2ac: r[0]=R32(r[13]);
r[14]=0xdd2b4u;h__ZdlPv(c);
r[0]=r[13]+0x38u;
r[14]=0xdd2bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dd2d0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd2d8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd2e8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd314;}
L_dd2f4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd2d8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd294;}
r[1]=r[13]+0x6eu;
r[14]=0xdd310u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd294;
L_dd314: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd2e8;}
r[14]=0x0u;
barrier();
goto L_dd2f4;
L_dd32c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd334: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd344: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd484;}
L_dd350: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd334;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd23c;}
r[1]=r[13]+0x70u;
r[14]=0xdd36cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd23c;
L_dd370: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd378: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dd388: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd46c;}
L_dd394: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dd378;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd220;}
r[1]=r[13]+0x72u;
r[14]=0xdd3b0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd220;
L_dd3b4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd3bc: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd3cc: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd454;}
L_dd3d8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd3bc;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd204;}
r[1]=r[13]+0x74u;
r[14]=0xdd3f4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd204;
L_dd3f8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd400: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dd410: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd43c;}
L_dd41c: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dd400;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd1e8;}
r[1]=r[13]+0x76u;
r[14]=0xdd438u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd1e8;
L_dd43c: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd410;}
r[4]=0x0u;
barrier();
goto L_dd41c;
L_dd454: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd3cc;}
r[14]=0x0u;
barrier();
goto L_dd3d8;
L_dd46c: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd388;}
r[4]=0x0u;
barrier();
goto L_dd394;
L_dd484: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd344;}
r[14]=0x0u;
barrier();
goto L_dd350;
}
void f_dd49c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]);
r[5]=0xf7540u;
r[8]=R32(r[13]+0x40u);
r[3]=R32(r[6]+0x2cu);
r[14]=R32(r[5]);
W32(r[13]+0x4u,r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd5a0;}
L_dd4c0: r[6]=R32(r[13]);
r[3]=R32(r[13]+0x4u);
r[5]=0xf7540u;
W32(r[13]+0x8u,r[3]);
r[3]=R32(r[6]+0x28u);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd6f0;}
L_dd4e4: r[12]=R32(r[13]);
r[4]=0xf7540u;
r[14]=R32(r[13]+0x8u);
r[3]=R32(r[12]+0x24u);
r[10]=R32(r[4]);
W32(r[13]+0xcu,r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd6ac;}
L_dd508: r[8]=R32(r[13]);
r[3]=R32(r[13]+0xcu);
r[6]=0xf7540u;
W32(r[13]+0x10u,r[3]);
r[3]=R32(r[8]+0x20u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd668;}
L_dd52c: r[11]=R32(r[13]);
r[2]=R32(r[13]+0x10u);
r[4]=r[11]+0x18u;
r[3]=R32(r[11]+0x18u);
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x20u,r[4]);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd658;}
W32(r[13]+0x18u,r[3]);
L_dd550: r[0]=R32(r[13]+0x18u);
r[5]=0xf7540u;
r[8]=R32(r[13]+0x18u);
r[3]=R32(r[0]+0x8u);
r[1]=R32(r[5]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[6]);
W32(r[13]+0x1cu,r[6]);
if(!Z){goto L_dd5e4;}
L_dd57c: r[0]=R32(r[13]+0x18u);
r[14]=0xdd584u;h__ZdlPv(c);
r[14]=R32(r[13]+0x1cu);
r[3]=R32(r[13]+0x20u);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd658;}
r[12]=R32(r[13]+0x34u);
W32(r[13]+0x18u,r[12]);
goto L_dd550;
L_dd5a0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd5a8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd5b8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd628;}
L_dd5c4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd5a8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd4c0;}
r[1]=r[13]+0x77u;
r[14]=0xdd5e0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd4c0;
L_dd5e4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd5ec: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dd5fc: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd640;}
L_dd608: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dd5ec;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd57c;}
r[1]=r[13]+0x6fu;
r[14]=0xdd624u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd57c;
L_dd628: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd5b8;}
r[14]=0x0u;
barrier();
goto L_dd5c4;
L_dd640: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd5fc;}
r[4]=0x0u;
barrier();
goto L_dd608;
L_dd658: r[9]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x3cu,r[9]);
r[14]=0xdd668u;h__Unwind_SjLj_Resume(c);return;
L_dd668: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd670: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd680: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd74c;}
L_dd68c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd670;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd52c;}
r[1]=r[13]+0x71u;
r[14]=0xdd6a8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd52c;
L_dd6ac: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd6b4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dd6c4: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd734;}
L_dd6d0: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dd6b4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd508;}
r[1]=r[13]+0x73u;
r[14]=0xdd6ecu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd508;
L_dd6f0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dd6f8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dd708: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd764;}
L_dd714: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dd6f8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dd4e4;}
r[1]=r[13]+0x75u;
r[14]=0xdd730u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dd4e4;
L_dd734: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd6c4;}
r[4]=0x0u;
barrier();
goto L_dd6d0;
L_dd74c: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd680;}
r[14]=0x0u;
barrier();
goto L_dd68c;
L_dd764: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dd708;}
r[14]=0x0u;
barrier();
goto L_dd714;
}
void f_dd794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x5cu);
r[3]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd7c8;}
r[0]=R32(r[0]+0x60u);
{uint32_t x=r[0],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[1]=r[3]+r[0];}
if(!Z){r[0]=R32(r[3]+r[0]);}
if(Z){r[1]=r[3]+(uint32_t)((int32_t)r[0]>>1);}
if(!Z){r[2]=R32(r[0]+r[2]);}
r[0]=r[1];
calli(c,r[2]); return;
L_dd7c8: r[0]=0x1u;
return;
}
void f_dd7d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_dd7d8;
L_dd7d8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x64u);
r[8]=r[1];
r[1]=r[0]+0x28u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2];
if(Z){goto L_dd97c;}
r[6]=R32(r[0]+0x4cu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd97c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd938;}
r[14]=0xf74b8u;
r[12]=R32(r[0]+0x8u);
r[1]=R8(r[3]);
r[9]=r[5]-0x1u;
r[2]=R32(r[14]);
r[14]=r[9]&0x3u;
r[9]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[2]+(r[1]<<2));
r[12]=r[9]^(r[12]>>8);
r[9]=0x1u;
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[12]);
if(Z){goto L_dd938;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd8bc;}
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd898;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd87c;}
r[1]=R8(r[3]+0x1u);
r[9]=r[9]+r[9];
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
L_dd87c: r[1]=R8(r[9]+r[3]);
r[9]=r[9]+0x1u;
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
L_dd898: r[1]=R8(r[9]+r[3]);
r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
if(Z){goto L_dd938;}
L_dd8bc: r[1]=R8(r[9]+r[3]);
r[14]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[14];
r[14]=R32(r[2]+(r[1]<<2));
r[12]=r[14]^(r[12]>>8);
r[14]=r[9]+0x1u;
W32(r[0]+0x8u,r[12]);
r[1]=R8(r[14]+r[3]);
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
r[1]=r[14]+0x1u;
W32(r[0]+0x8u,r[12]);
r[14]=R8(r[1]+r[3]);
r[1]=r[14]^r[12];
r[14]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[14]<<2));
r[1]=r[1]^(r[12]>>8);
r[12]=r[9]+0x3u;
W32(r[0]+0x8u,r[1]);
r[14]=R8(r[12]+r[3]);
r[9]=r[9]+0x4u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]^r[1];
r[14]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[2]+(r[14]<<2));
r[14]=r[12]^(r[1]>>8);
r[12]=r[14];
W32(r[0]+0x8u,r[14]);
if(!Z){goto L_dd8bc;}
L_dd938: r[2]=R32(r[4]+0x18u);
r[3]=R32(r[6]);
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[8];
if(Z){r[0]=R32(r[0]+0x8u);}
r[12]=R32(r[3]+0xcu);
if(Z){r[0]=~r[0];}
if(Z){W32(r[4]+0x18u,r[0]);}
r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){W32(r[4]+0x14u,r[8]);}
r[0]=r[6];
r[3]=R32(r[4]+0x14u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_dd97c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_dd7d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x64u);
r[8]=r[1];
r[1]=r[0]+0x28u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2];
if(Z){goto L_dd97c;}
r[6]=R32(r[0]+0x4cu);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd97c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd938;}
r[14]=0xf74b8u;
r[12]=R32(r[0]+0x8u);
r[1]=R8(r[3]);
r[9]=r[5]-0x1u;
r[2]=R32(r[14]);
r[14]=r[9]&0x3u;
r[9]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[9];
r[9]=R32(r[2]+(r[1]<<2));
r[12]=r[9]^(r[12]>>8);
r[9]=0x1u;
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[12]);
if(Z){goto L_dd938;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd8bc;}
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd898;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dd87c;}
r[1]=R8(r[3]+0x1u);
r[9]=r[9]+r[9];
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
L_dd87c: r[1]=R8(r[9]+r[3]);
r[9]=r[9]+0x1u;
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
L_dd898: r[1]=R8(r[9]+r[3]);
r[9]=r[9]+0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
W32(r[0]+0x8u,r[12]);
if(Z){goto L_dd938;}
L_dd8bc: r[1]=R8(r[9]+r[3]);
r[14]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[14];
r[14]=R32(r[2]+(r[1]<<2));
r[12]=r[14]^(r[12]>>8);
r[14]=r[9]+0x1u;
W32(r[0]+0x8u,r[12]);
r[1]=R8(r[14]+r[3]);
r[1]=r[1]^r[12];
r[1]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[1]<<2));
r[12]=r[1]^(r[12]>>8);
r[1]=r[14]+0x1u;
W32(r[0]+0x8u,r[12]);
r[14]=R8(r[1]+r[3]);
r[1]=r[14]^r[12];
r[14]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[2]+(r[14]<<2));
r[1]=r[1]^(r[12]>>8);
r[12]=r[9]+0x3u;
W32(r[0]+0x8u,r[1]);
r[14]=R8(r[12]+r[3]);
r[9]=r[9]+0x4u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[14]^r[1];
r[14]=(uint32_t)(uint8_t)r[12];
r[12]=R32(r[2]+(r[14]<<2));
r[14]=r[12]^(r[1]>>8);
r[12]=r[14];
W32(r[0]+0x8u,r[14]);
if(!Z){goto L_dd8bc;}
L_dd938: r[2]=R32(r[4]+0x18u);
r[3]=R32(r[6]);
r[1]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[8];
if(Z){r[0]=R32(r[0]+0x8u);}
r[12]=R32(r[3]+0xcu);
if(Z){r[0]=~r[0];}
if(Z){W32(r[4]+0x18u,r[0]);}
r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){W32(r[4]+0x14u,r[8]);}
r[0]=r[6];
r[3]=R32(r[4]+0x14u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_dd97c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_dd988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_dd990;
L_dd990: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x64u);
r[3]=r[0]+0x28u;
r[2]=r[1];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=R32(r[0]);
r[3]=R32(r[12]+0x14u);
r[14]=R32(r[1]+0xcu);
r[1]=R32(r[12]+0x10u);
r[12]=r[14];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_dd990(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0x64u);
r[3]=r[0]+0x28u;
r[2]=r[1];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=R32(r[0]);
r[3]=R32(r[12]+0x14u);
r[14]=R32(r[1]+0xcu);
r[1]=R32(r[12]+0x10u);
r[12]=r[14];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
calli(c,r[12]); return;
}
void f_dd9d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[11]=R32(r[0]+0xcu);
r[0]=r[0]+0x4u;
W32(r[13]+0x4u,r[1]);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){goto L_ddb18;}
r[2]=r[1]+0x4u;
r[10]=r[2];
W32(r[13]+0x8u,r[11]);
W32(r[13],r[2]);
L_dda0c: r[3]=R32(r[13]+0x4u);
r[5]=R32(r[3]+0x8u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dda6c;}
r[8]=R32(r[11]+0x10u);
r[6]=R32(r[8]-0xcu);
L_dda24: r[0]=R32(r[5]+0x10u);
r[1]=r[8];
r[4]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x14u;}
if((!C||Z)){r[2]=r[13]+0x10u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xdda4cu;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddafc;}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_ddb00;}
L_dda5c: r[10]=r[5];
r[5]=R32(r[5]+0x8u);
L_dda64: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dda24;}
L_dda6c: r[5]=R32(r[13]);
{uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ddb0c;}
r[0]=R32(r[11]+0x10u);
r[1]=R32(r[10]+0x10u);
r[5]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[5]);
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
if((!C||Z)){r[2]=r[13]+0x14u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xddaa4u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddb08;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_ddb0c;}
L_ddab4: r[14]=R32(r[13]);
r[0]=r[10];
L_ddabc: {uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x18u);}
if(!Z){{uint32_t x=r[2],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_ddad8;}
r[1]=R32(r[11]+0x18u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ddb28;}
L_ddad8: r[0]=R32(r[13]+0x8u);
r[14]=0xddae0u;h__ZSt18_Rb_tree_incrementPKSt18_Rb_tree_node_base(c);
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(Z){goto L_ddb18;}
r[10]=R32(r[13]);
r[11]=r[0];
goto L_dda0c;
L_ddafc: if((N==V)){goto L_dda5c;}
L_ddb00: r[5]=R32(r[5]+0xcu);
goto L_dda64;
L_ddb08: if((N==V)){goto L_ddab4;}
L_ddb0c: r[0]=R32(r[13]);
r[14]=r[0];
goto L_ddabc;
L_ddb18: r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ddb28: r[1]=r[14];
r[14]=0xddb30u;h__ZSt28_Rb_tree_rebalance_for_erasePSt18_Rb_tree_node_baseRS_(c);
r[9]=0xf7540u;
r[2]=R32(r[9]);
r[3]=R32(r[0]+0x10u);
r[4]=r[0];
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddb68;}
L_ddb4c: r[0]=r[4];
r[14]=0xddb54u;h__ZdlPv(c);
r[12]=R32(r[13]+0x4u);
r[3]=R32(r[12]+0x14u);
r[0]=r[3]-0x1u;
W32(r[12]+0x14u,r[0]);
goto L_ddad8;
L_ddb68: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_ddb80;
L_ddb74: {uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[5];
if(Z){goto L_ddbb4;}
L_ddb80: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_ddb90: ldrex(c,5,r[2]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddb74;}
strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddb90;}
r[14]=0x0u;
barrier();
goto L_ddb74;
L_ddbb4: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ddb4c;}
r[1]=r[13]+0x1bu;
r[14]=0xddbc4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_ddb4c;
}
void f_ddbcc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[2]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6e20u;
r[3]=0xddd80u;
r[1]=R32(r[2]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xddc10u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[0]=R32(r[1]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ddc40;}
r[9]=R32(r[1]+0x64u);
r[14]=R32(r[0]);
r[4]=~0x0u;
r[1]=R32(r[9]+0x10u);
r[12]=R32(r[14]+0x8u);
r[2]=R32(r[9]+0x14u);
W32(r[13]+0x18u,r[4]);
{uint32_t t=r[12];r[14]=0xddc40u;calli(c,t);}
L_ddc40: r[2]=R32(r[13]);
r[0]=~0x0u;
r[12]=R32(r[2]+0x64u);
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x48u;
r[1]=r[12]+0x10u;
W32(r[13]+0xcu,r[1]);
r[1]=r[2]+0x54u;
r[14]=0xddc64u;h__ZNSsC1ERKSs(c);
r[3]=0x1u;
W32(r[13]+0x18u,r[3]);
r[0]=r[13]+0x48u;
r[1]=R32(r[13]+0xcu);
r[14]=0xddc78u;h__ZNSs6appendERKSs(c);
r[2]=R32(r[13]);
r[0]=~0x0u;
r[4]=0x2u;
W32(r[2]+0x8u,r[0]);
r[0]=R32(r[2]+0x50u);
r[14]=R32(r[2]+0x64u);
r[2]=R32(r[13]+0x48u);
r[3]=R32(r[0]);
r[1]=R32(r[14]+0x10u);
r[9]=R32(r[3]+0x14u);
W32(r[13]+0x18u,r[4]);
r[4]=R32(r[13]);
r[3]=r[4]+0x4u;
{uint32_t t=r[9];r[14]=0xddcb0u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddd08;}
r[1]=R32(r[4]);
r[0]=R32(r[13]);
r[14]=0xddcc8u;
calli(c,R32(r[1]+0xcu));
r[2]=0x2u;
W32(r[13]+0x4u,r[2]);
L_ddcd0: r[12]=0xf7540u;
r[3]=R32(r[13]+0x48u);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddd24;}
L_ddce8: r[0]=r[13]+0x14u;
r[14]=0xddcf0u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ddd08: r[9]=R32(r[13]);
r[14]=0xdf384u;
r[12]=0x0u;
W32(r[9]+0x60u,r[12]);
W32(r[9]+0x5cu,r[14]);
W32(r[13]+0x4u,r[12]);
goto L_ddcd0;
L_ddd24: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_ddd2c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_ddd3c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ddd68;}
L_ddd48: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_ddd2c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ddce8;}
r[1]=r[13]+0x4du;
r[14]=0xddd64u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_ddce8;
L_ddd68: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddd3c;}
r[14]=0x0u;
barrier();
goto L_ddd48;
}
void f_ddd80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x1cu);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dddbc;}
r[8]=0xf7540u;
r[3]=R32(r[13]+0x48u);
W32(r[13]+0x10u,r[2]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddde8;}
L_dddac: r[11]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x18u,r[11]);
r[14]=0xdddbcu;h__Unwind_SjLj_Resume(c);return;
L_dddbc: r[6]=0xf7540u;
r[3]=R32(r[13]+0x48u);
W32(r[13]+0x8u,r[2]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dde2c;}
L_dddd8: r[10]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x18u,r[10]);
r[14]=0xddde8u;h__Unwind_SjLj_Resume(c);return;
L_ddde8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dddf0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dde00: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dde70;}
L_dde0c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dddf0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dddac;}
r[1]=r[13]+0x4fu;
r[14]=0xdde28u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dddac;
L_dde2c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dde34: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dde44: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dde88;}
L_dde50: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dde34;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dddd8;}
r[1]=r[13]+0x4eu;
r[14]=0xdde6cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dddd8;
L_dde70: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dde00;}
r[14]=0x0u;
barrier();
goto L_dde0c;
L_dde88: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dde44;}
r[14]=0x0u;
barrier();
goto L_dde50;
}
void f_ddeb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ddee8;}
r[1]=R32(r[0]);
r[14]=0xddee0u;
calli(c,R32(r[1]+0x18u));
r[3]=0x0u;
W32(r[5]+0x50u,r[3]);
L_ddee8: r[0]=r[5]+0xcu;
r[1]=R32(r[5]+0x14u);
r[14]=0xddef4u;f_e1680(c);
r[4]=0x0u;
r[12]=r[5]+0x10u;
r[0]=r[5]+0x24u;
r[1]=R32(r[5]+0x2cu);
W32(r[5]+0x18u,r[12]);
W32(r[5]+0x1cu,r[12]);
W32(r[5]+0x14u,r[4]);
W32(r[5]+0x20u,r[4]);
r[14]=0xddf18u;f_e1680(c);
r[8]=R32(r[5]+0x54u);
r[9]=r[5]+0x28u;
W32(r[5]+0x38u,r[4]);
r[0]=r[5]+0x54u;
r[2]=R32(r[8]-0xcu);
r[1]=r[4];
r[3]=r[4];
W32(r[5]+0x30u,r[9]);
W32(r[5]+0x34u,r[9]);
W32(r[5]+0x64u,r[9]);
W32(r[5]+0x2cu,r[4]);
r[14]=0xddf48u;h__ZNSs9_M_mutateEmmm(c);
r[6]=R32(r[5]+0x58u);
r[0]=r[5]+0x58u;
r[3]=r[4];
r[1]=r[4];
r[2]=R32(r[6]-0xcu);
r[14]=0xddf60u;h__ZNSs9_M_mutateEmmm(c);
r[3]=0xf6298u;
r[8]=R32(r[5]+0x3cu);
r[6]=R32(r[5]+0x40u);
r[0]=~0x0u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x4cu,r[4]);
W32(r[5]+0x8u,r[0]);
W32(r[5]+0x5cu,r[2]);
W32(r[5]+0x60u,r[3]);
if(Z){goto L_ddfb4;}
r[4]=0xf7540u;
r[10]=R32(r[4]);
r[4]=r[8];
L_ddf98: r[3]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddfd8;}
L_ddfa8: r[4]=r[4]+0x4u;
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddf98;}
L_ddfb4: r[1]=0xfccbcu;
r[0]=r[5]+0x3cu;
r[3]=r[4];
r[2]=r[1]+0x8u;
W32(r[5]+0x40u,r[8]);
r[14]=0xddfccu;f_e1f94(c);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ddfd8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_ddfe0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_ddff0: ldrex(c,9,r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de01c;}
L_ddffc: {uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9];
if(!Z){goto L_ddfe0;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ddfa8;}
r[1]=r[13]+0x3u;
r[14]=0xde018u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_ddfa8;
L_de01c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ddff0;}
r[14]=0x0u;
barrier();
goto L_ddffc;
}
void f_de044(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd0u;
r[2]=0xf749cu;
r[14]=0xf6e5cu;
r[12]=0xde834u;
W32(r[13],r[0]);
r[3]=R32(r[2]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x58u,r[14]);
W32(r[13]+0x54u,r[3]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x60u,r[12]);
W32(r[13]+0x64u,r[13]);
r[14]=0xde088u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[9]=0xf7540u;
r[2]=R32(r[0]+0x3cu);
r[1]=R32(r[9]);
r[3]=R32(r[0]+0x40u);
r[4]=r[1]+0xcu;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xb4u,r[4]);
if(!Z){goto L_de0bc;}
goto L_de590;
L_de0b4: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de154;}
L_de0bc: r[12]=R32(r[13]);
r[0]=0x9u;
r[9]=R32(r[12]+0x40u);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0xb8u;
r[1]=r[9]-0x4u;
r[14]=0xde0d8u;h__ZNSs6assignERKSs(c);
r[9]=R32(r[13]);
r[1]=0xf7540u;
r[0]=R32(r[9]+0x40u);
r[4]=R32(r[1]);
r[12]=r[0]-0x4u;
r[3]=R32(r[0]-0x4u);
W32(r[9]+0x40u,r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de4f0;}
L_de100: r[3]=0x9u;
W32(r[13]+0x40u,r[3]);
r[0]=R32(r[13]+0xb8u);
r[14]=0xde110u;f_d6f90(c);
W32(r[13]+0x30u,r[0]);
r[14]=0xde118u;h_strlen(c);
r[1]=R32(r[13]+0x30u);
r[2]=r[0];
r[0]=r[13]+0xb4u;
r[14]=0xde128u;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0xb4u);
r[1]=0x0u;
r[14]=0xde134u;h_access(c);
r[1]=R32(r[13]);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
W32(r[13]+0x8u,r[0]);
r[2]=R32(r[1]+0x3cu);
r[4]=R32(r[1]+0x40u);
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de0b4;}
L_de154: r[3]=0xf6280u;
r[1]=R32(r[13]);
r[14]=0x9u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[1]+0x5cu,r[2]);
W32(r[1]+0x60u,r[3]);
r[12]=R32(r[13]);
r[2]=R32(r[13]);
r[3]=r[1]+0x24u;
W32(r[13]+0x34u,r[3]);
r[1]=R32(r[12]+0x2cu);
r[0]=r[2]+0x24u;
W32(r[13]+0x40u,r[14]);
r[14]=0xde18cu;f_e1680(c);
r[4]=R32(r[13]);
r[3]=R32(r[13]+0x8u);
r[14]=0x0u;
r[2]=r[4]+0x28u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x30u,r[2]);
W32(r[4]+0x2cu,r[14]);
W32(r[4]+0x34u,r[2]);
W32(r[4]+0x38u,r[14]);
if(Z){goto L_de2e8;}
r[0]=R32(r[4]+0x50u);
r[1]=0x9u;
r[2]=R32(r[13]+0xb8u);
r[3]=r[4]+0x4u;
r[12]=R32(r[0]);
r[9]=R32(r[12]+0x10u);
W32(r[13]+0x40u,r[1]);
r[1]=R32(r[13]+0xb4u);
{uint32_t t=r[9];r[14]=0xde1d8u;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de498;}
r[0]=r[13]+0xb0u;
r[1]=r[13]+0xb8u;
r[14]=0xde1ecu;h__ZNSsC1ERKSs(c);
r[0]=0x8u;
W32(r[13]+0x40u,r[0]);
r[1]=r[13]+0xb0u;
r[0]=r[13]+0x9cu;
r[14]=0xde200u;h__ZNSsC1ERKSs(c);
r[3]=0x0u;
r[14]=0x7u;
W32(r[13]+0xa4u,r[3]);
W32(r[13]+0xa0u,r[3]);
W32(r[13]+0x40u,r[14]);
r[0]=r[13]+0x90u;
r[1]=r[13]+0x9cu;
r[14]=0xde220u;h__ZNSsC1ERKSs(c);
r[1]=R32(r[13]+0xa4u);
r[9]=R32(r[13]+0xa0u);
r[2]=0x6u;
W32(r[13]+0x98u,r[1]);
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x94u,r[9]);
r[0]=r[13]+0x70u;
r[1]=R32(r[13]+0x34u);
r[2]=r[13]+0x90u;
r[14]=0xde248u;f_e126c(c);
r[2]=r[13]+0x70u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[12]=0xf7540u;
r[3]=R32(r[13]+0x90u);
W32(r[4]+0x64u,r[2]);
r[4]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de63c;}
L_de26c: r[2]=0xf7540u;
r[3]=R32(r[13]+0x9cu);
r[14]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de750;}
L_de284: r[4]=0xf7540u;
r[3]=R32(r[13]+0xb0u);
r[1]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de79c;}
L_de29c: r[3]=R32(r[13]);
r[0]=R32(r[3]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de2c8;}
r[1]=R32(r[0]);
r[14]=0x9u;
r[2]=0x0u;
r[4]=R32(r[1]+0x8u);
W32(r[13]+0x40u,r[14]);
r[1]=R32(r[13]+0xb8u);
{uint32_t t=r[4];r[14]=0xde2c8u;calli(c,t);}
L_de2c8: r[2]=R32(r[13]);
r[0]=0x0u;
r[12]=0xdee08u;
W32(r[2]+0x60u,r[0]);
r[4]=R32(r[13]);
W32(r[4]+0x5cu,r[12]);
W32(r[13]+0x4u,r[0]);
goto L_de4a0;
L_de2e8: r[9]=0x9u;
W32(r[13]+0x40u,r[9]);
r[0]=r[13]+0xb8u;
r[1]=0xf266cu;
r[2]=0x11u;
r[14]=0xde300u;h__ZNSs6assignEPKcm(c);
r[3]=R32(r[13]);
r[0]=r[13]+0xacu;
r[1]=r[3]+0x54u;
r[14]=0xde310u;h__ZNSsC1ERKSs(c);
r[4]=0x1u;
W32(r[13]+0x40u,r[4]);
r[0]=r[13]+0xacu;
r[1]=r[13]+0xb8u;
r[14]=0xde324u;h__ZNSs6appendERKSs(c);
r[14]=0x5u;
W32(r[13]+0x40u,r[14]);
r[0]=r[13]+0xb4u;
r[1]=r[13]+0xacu;
r[14]=0xde338u;h__ZNSs6assignERKSs(c);
r[12]=0xf7540u;
r[3]=R32(r[13]+0xacu);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de54c;}
L_de350: r[4]=R32(r[13]);
r[2]=0x9u;
r[1]=0xf2680u;
r[0]=R32(r[4]+0x50u);
r[4]=R32(r[13]);
r[3]=R32(r[0]);
r[12]=R32(r[3]+0x14u);
W32(r[13]+0x40u,r[2]);
r[3]=r[4]+0x4u;
r[2]=R32(r[13]+0xb4u);
{uint32_t t=r[12];r[14]=0xde37cu;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de498;}
r[0]=0x9u;
W32(r[13]+0x40u,r[0]);
r[1]=r[13]+0xb8u;
r[0]=r[13]+0xa8u;
r[14]=0xde398u;h__ZNSsC1ERKSs(c);
r[14]=0x4u;
W32(r[13]+0x40u,r[14]);
r[0]=r[13]+0x84u;
r[1]=r[13]+0xa8u;
r[14]=0xde3acu;h__ZNSsC1ERKSs(c);
r[9]=0x0u;
r[1]=r[9]+0x3u;
W32(r[13]+0x40u,r[1]);
W32(r[13]+0x8cu,r[9]);
W32(r[13]+0x88u,r[9]);
r[0]=r[13]+0x78u;
r[1]=r[13]+0x84u;
r[14]=0xde3ccu;h__ZNSsC1ERKSs(c);
r[2]=R32(r[13]+0x88u);
r[3]=R32(r[13]+0x8cu);
r[12]=0x2u;
W32(r[13]+0x7cu,r[2]);
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x40u,r[12]);
r[0]=r[13]+0x70u;
r[1]=R32(r[13]+0x34u);
r[2]=r[13]+0x78u;
r[14]=0xde3f4u;f_e126c(c);
r[14]=0xf7540u;
r[2]=r[13]+0x70u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[13]);
r[3]=R32(r[13]+0x78u);
r[4]=R32(r[14]);
W32(r[0]+0x64u,r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de7e8;}
L_de41c: r[12]=0xf7540u;
r[3]=R32(r[13]+0x84u);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de6b8;}
L_de434: r[4]=0xf7540u;
r[3]=R32(r[13]+0xa8u);
r[2]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de704;}
L_de44c: r[3]=R32(r[13]);
r[0]=R32(r[3]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de478;}
r[4]=R32(r[0]);
r[2]=0x9u;
r[1]=R32(r[13]+0xb8u);
r[9]=R32(r[4]+0x8u);
W32(r[13]+0x40u,r[2]);
r[2]=0x0u;
{uint32_t t=r[9];r[14]=0xde478u;calli(c,t);}
L_de478: r[12]=R32(r[13]);
r[0]=0x0u;
r[1]=0xe0bc0u;
W32(r[12]+0x60u,r[0]);
r[4]=R32(r[13]);
W32(r[4]+0x5cu,r[1]);
W32(r[13]+0x4u,r[0]);
goto L_de4a0;
L_de498: r[14]=0x2u;
W32(r[13]+0x4u,r[14]);
L_de4a0: r[2]=0xf7540u;
r[3]=R32(r[13]+0xb4u);
r[9]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de5e0;}
L_de4b8: r[12]=0xf7540u;
r[3]=R32(r[13]+0xb8u);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de59c;}
L_de4d0: r[0]=r[13]+0x3cu;
r[14]=0xde4d8u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_de4f0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de4f8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de508: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de534;}
L_de514: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_de4f8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de100;}
r[1]=r[13]+0xcfu;
r[14]=0xde530u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de100;
L_de534: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de508;}
r[14]=0x0u;
barrier();
goto L_de514;
L_de54c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de554: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de564: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de6a0;}
L_de570: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_de554;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de350;}
r[1]=r[13]+0xc7u;
r[14]=0xde58cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de350;
L_de590: r[9]=0x0u;
W32(r[13]+0x8u,r[9]);
goto L_de154;
L_de59c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de5a4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_de5b4: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de688;}
L_de5c0: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_de5a4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de4d0;}
r[1]=r[13]+0xbcu;
r[14]=0xde5dcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de4d0;
L_de5e0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de5e8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de5f8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de624;}
L_de604: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_de5e8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de4b8;}
r[1]=r[13]+0xbeu;
r[14]=0xde620u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de4b8;
L_de624: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de5f8;}
r[14]=0x0u;
barrier();
goto L_de604;
L_de63c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de654;
L_de648: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(Z){goto L_decc4;}
L_de654: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_de664: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de648;}
strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de664;}
r[4]=0x0u;
barrier();
goto L_de648;
L_de688: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de5b4;}
r[4]=0x0u;
barrier();
goto L_de5c0;
L_de6a0: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de564;}
r[14]=0x0u;
barrier();
goto L_de570;
L_de6b8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de6d0;
L_de6c4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_dec9c;}
L_de6d0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de6e0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de6c4;}
strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de6e0;}
r[14]=0x0u;
barrier();
goto L_de6c4;
L_de704: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de71c;
L_de710: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_decb0;}
L_de71c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de72c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de710;}
strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de72c;}
r[14]=0x0u;
barrier();
goto L_de710;
L_de750: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de768;
L_de75c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_decd8;}
L_de768: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de778: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de75c;}
strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de778;}
r[14]=0x0u;
barrier();
goto L_de75c;
L_de79c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de7b4;
L_de7a8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_ded00;}
L_de7b4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de7c4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de7a8;}
strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de7c4;}
r[14]=0x0u;
barrier();
goto L_de7a8;
L_de7e8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_de800;
L_de7f4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_decec;}
L_de800: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de810: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de7f4;}
strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de810;}
r[14]=0x0u;
barrier();
goto L_de7f4;
L_dec9c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de434;}
r[1]=r[13]+0xc2u;
r[14]=0xdecacu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de434;
L_decb0: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de44c;}
r[1]=r[13]+0xc0u;
r[14]=0xdecc0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de44c;
L_decc4: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de26c;}
r[1]=r[13]+0xceu;
r[14]=0xdecd4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de26c;
L_decd8: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de284;}
r[1]=r[13]+0xcbu;
r[14]=0xdece8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de284;
L_decec: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de41c;}
r[1]=r[13]+0xc5u;
r[14]=0xdecfcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de41c;
L_ded00: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de29c;}
r[1]=r[13]+0xc9u;
r[14]=0xded10u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de29c;
}
void f_de834(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[13]+0x40u);
r[3]=R32(r[13]+0x44u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deb98;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_debb8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_debd8;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dea04;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de8e8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de908;}
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de928;}
{uint32_t x=r[2],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de89c;}
r[8]=0xf7540u;
W32(r[13]+0x38u,r[3]);
r[3]=R32(r[13]+0xacu);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ded14;}
L_de898: r[3]=R32(r[13]+0x38u);
L_de89c: r[11]=0xf7540u;
W32(r[13]+0x28u,r[3]);
r[3]=R32(r[13]+0xb4u);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_deb0c;}
L_de8b8: r[3]=R32(r[13]+0x28u);
r[8]=0xf7540u;
W32(r[13]+0x2cu,r[3]);
r[3]=R32(r[13]+0xb8u);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_deac8;}
L_de8d8: r[0]=~0x0u;
W32(r[13]+0x40u,r[0]);
r[0]=R32(r[13]+0x2cu);
r[14]=0xde8e8u;h__Unwind_SjLj_Resume(c);return;
L_de8e8: r[6]=0xf7540u;
W32(r[13]+0xcu,r[3]);
r[3]=R32(r[13]+0x90u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dea28;}
L_de904: r[3]=R32(r[13]+0xcu);
L_de908: r[11]=0xf7540u;
W32(r[13]+0x10u,r[3]);
r[3]=R32(r[13]+0x9cu);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de990;}
L_de924: r[3]=R32(r[13]+0x10u);
L_de928: r[2]=0xf7540u;
W32(r[13]+0x14u,r[3]);
r[3]=R32(r[13]+0xb0u);
r[12]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de94c;}
L_de944: r[3]=R32(r[13]+0x14u);
goto L_de89c;
L_de94c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de954: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de964: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de9d4;}
L_de970: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_de954;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de944;}
r[1]=r[13]+0xcau;
r[14]=0xde98cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de944;
L_de990: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_de998: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_de9a8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_de9ec;}
L_de9b4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_de998;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de924;}
r[1]=r[13]+0xccu;
r[14]=0xde9d0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de924;
L_de9d4: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de964;}
r[14]=0x0u;
barrier();
goto L_de970;
L_de9ec: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_de9a8;}
r[14]=0x0u;
barrier();
goto L_de9b4;
L_dea04: r[5]=0xf7540u;
W32(r[13]+0x18u,r[3]);
r[3]=R32(r[13]+0xacu);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dea6c;}
L_dea20: r[3]=R32(r[13]+0x18u);
goto L_de89c;
L_dea28: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dea30: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dea40: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deab0;}
L_dea4c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dea30;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de904;}
r[1]=r[13]+0xcdu;
r[14]=0xdea68u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de904;
L_dea6c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dea74: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dea84: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deb68;}
L_dea90: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dea74;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dea20;}
r[1]=r[13]+0xc6u;
r[14]=0xdeaacu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dea20;
L_deab0: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dea40;}
r[14]=0x0u;
barrier();
goto L_dea4c;
L_deac8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dead0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_deae0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deb50;}
L_deaec: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dead0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de8d8;}
r[1]=r[13]+0xbdu;
r[14]=0xdeb08u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de8d8;
L_deb0c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_deb14: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_deb24: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deb80;}
L_deb30: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_deb14;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de8b8;}
r[1]=r[13]+0xbfu;
r[14]=0xdeb4cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de8b8;
L_deb50: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_deae0;}
r[4]=0x0u;
barrier();
goto L_deaec;
L_deb68: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dea84;}
r[14]=0x0u;
barrier();
goto L_dea90;
L_deb80: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_deb24;}
r[14]=0x0u;
barrier();
goto L_deb30;
L_deb98: r[10]=0xf7540u;
W32(r[13]+0x1cu,r[3]);
r[3]=R32(r[13]+0x78u);
r[8]=R32(r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ded58;}
L_debb4: r[3]=R32(r[13]+0x1cu);
L_debb8: r[6]=0xf7540u;
W32(r[13]+0x20u,r[3]);
r[3]=R32(r[13]+0x84u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dec40;}
L_debd4: r[3]=R32(r[13]+0x20u);
L_debd8: r[12]=0xf7540u;
W32(r[13]+0x24u,r[3]);
r[3]=R32(r[13]+0xa8u);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_debfc;}
L_debf4: r[3]=R32(r[13]+0x24u);
goto L_de89c;
L_debfc: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dec04: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dec14: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dec84;}
L_dec20: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dec04;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_debf4;}
r[1]=r[13]+0xc1u;
r[14]=0xdec3cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_debf4;
L_dec40: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dec48: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dec58: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dedb4;}
L_dec64: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dec48;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_debd4;}
r[1]=r[13]+0xc3u;
r[14]=0xdec80u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_debd4;
L_dec84: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dec14;}
r[14]=0x0u;
barrier();
goto L_dec20;
L_ded14: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_ded1c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_ded2c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ded9c;}
L_ded38: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_ded1c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_de898;}
r[1]=r[13]+0xc8u;
r[14]=0xded54u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_de898;
L_ded58: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_ded60: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_ded70: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dedcc;}
L_ded7c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_ded60;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_debb4;}
r[1]=r[13]+0xc4u;
r[14]=0xded98u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_debb4;
L_ded9c: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ded2c;}
r[14]=0x0u;
barrier();
goto L_ded38;
L_dedb4: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dec58;}
r[14]=0x0u;
barrier();
goto L_dec64;
L_dedcc: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ded70;}
r[14]=0x0u;
barrier();
goto L_ded7c;
}
void f_dee08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[0]=R32(r[0]+0x50u);
r[3]=R32(r[0]);
r[14]=0xdee24u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_dee54;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[5];
r[1]=R32(r[5]);
r[14]=0xdee4cu;
calli(c,R32(r[1]+0xcu));
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_dee54: r[0]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_de044(c); return;
}
void f_dee60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x7cu;
r[3]=0xf749cu;
r[12]=0xf6e72u;
r[9]=0xdf124u;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x34u;
W32(r[13]+0x50u,r[12]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x58u,r[9]);
W32(r[13]+0x5cu,r[13]);
r[14]=0xdeea4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[4]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x30u);
r[4]=r[4]+0x28u;
r[2]=r[1]+0xcu;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x2cu,r[4]);
if(Z){goto L_def08;}
L_deed0: r[2]=R32(r[13]+0x4u);
r[4]=R32(r[13]+0x30u);
r[0]=~0x0u;
r[1]=r[2]+0x10u;
W32(r[13]+0x38u,r[0]);
r[2]=r[4]+0x10u;
r[0]=R32(r[13]+0x14u);
r[14]=0xdeef0u;f_e13c8(c);
r[0]=R32(r[13]+0x30u);
r[14]=0xdeef8u;h__ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base(c);
r[4]=R32(r[13]+0x2cu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[0]);
if(!Z){goto L_deed0;}
L_def08: r[3]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x4u);
r[12]=~0x0u;
r[14]=r[3]+0x54u;
r[0]=r[13]+0x70u;
r[1]=r[9]+0x54u;
W32(r[13]+0x18u,r[14]);
W32(r[13]+0x38u,r[12]);
r[14]=0xdef2cu;h__ZNSsC1ERKSs(c);
r[1]=0x2u;
W32(r[13]+0x38u,r[1]);
r[0]=r[13]+0x70u;
r[1]=0xf266cu;
r[2]=0x11u;
r[14]=0xdef44u;h__ZNSs6appendEPKcm(c);
r[2]=0x4u;
W32(r[13]+0x38u,r[2]);
r[0]=R32(r[13]+0x70u);
r[14]=0xdef54u;h_remove(c);
r[12]=0xf7540u;
r[3]=R32(r[13]+0x70u);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df06c;}
L_def6c: r[2]=~0x0u;
r[0]=r[13]+0x6cu;
r[1]=R32(r[13]+0x18u);
W32(r[13]+0x38u,r[2]);
r[14]=0xdef80u;h__ZNSsC1ERKSs(c);
r[3]=0x1u;
W32(r[13]+0x38u,r[3]);
r[0]=r[13]+0x6cu;
r[1]=0xf2680u;
r[2]=0x11u;
r[14]=0xdef98u;h__ZNSs6appendEPKcm(c);
r[9]=0x3u;
W32(r[13]+0x38u,r[9]);
r[0]=R32(r[13]+0x6cu);
r[1]=0xf134cu;
r[14]=0xdefacu;h_fopen(c);
r[12]=0xf7540u;
r[3]=R32(r[13]+0x6cu);
W32(r[13]+0x8u,r[0]);
r[1]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df0b0;}
L_defc8: r[0]=R32(r[13]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df050;}
r[12]=R32(r[13]+0x4u);
r[2]=r[12]+0x10u;
r[1]=R32(r[12]+0x18u);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x68u,r[2]);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df040;}
W32(r[13]+0x24u,r[1]);
goto L_deffc;
L_deff8: r[1]=r[0];
L_deffc: r[0]=R32(r[1]+0x14u);
r[2]=R32(r[1]+0x10u);
r[3]=R32(r[1]+0x18u);
r[14]=~0x0u;
r[1]=0xf2694u;
W32(r[13],r[0]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x38u,r[14]);
r[14]=0xdf020u;h_fprintf(c);
r[0]=R32(r[13]+0x24u);
r[14]=0xdf028u;h__ZSt18_Rb_tree_incrementPKSt18_Rb_tree_node_base(c);
r[1]=R32(r[13]+0x28u);
W32(r[13]+0x68u,r[1]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[0]);
r[4]=r[0];
if(!Z){goto L_deff8;}
L_df040: r[9]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x38u,r[9]);
r[14]=0xdf050u;h_fclose(c);
L_df050: r[0]=r[13]+0x34u;
r[14]=0xdf058u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_df06c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df074: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df084: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df10c;}
L_df090: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df074;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_def6c;}
r[1]=r[13]+0x79u;
r[14]=0xdf0acu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_def6c;
L_df0b0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df0b8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df0c8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df0f4;}
L_df0d4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df0b8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_defc8;}
r[1]=r[13]+0x77u;
r[14]=0xdf0f0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_defc8;
L_df0f4: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df0c8;}
r[14]=0x0u;
barrier();
goto L_df0d4;
L_df10c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df084;}
r[14]=0x0u;
barrier();
goto L_df090;
}
void f_df124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x38u);
r[2]=R32(r[13]+0x3cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df170;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df268;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df23c;}
r[6]=0xf7540u;
r[3]=R32(r[13]+0x6cu);
W32(r[13]+0x20u,r[2]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df19c;}
L_df160: r[10]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x38u,r[10]);
r[14]=0xdf170u;h__Unwind_SjLj_Resume(c);return;
L_df170: r[6]=0xf7540u;
r[3]=R32(r[13]+0x70u);
W32(r[13]+0x1cu,r[2]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df1e0;}
L_df18c: r[10]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x38u,r[10]);
r[14]=0xdf19cu;h__Unwind_SjLj_Resume(c);return;
L_df19c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df1a4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df1b4: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df224;}
L_df1c0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df1a4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df160;}
r[1]=r[13]+0x78u;
r[14]=0xdf1dcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df160;
L_df1e0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df1e8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df1f8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df334;}
L_df204: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df1e8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df18c;}
r[1]=r[13]+0x7bu;
r[14]=0xdf220u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df18c;
L_df224: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df1b4;}
r[14]=0x0u;
barrier();
goto L_df1c0;
L_df23c: r[4]=0xf7540u;
r[3]=R32(r[13]+0x70u);
W32(r[13]+0xcu,r[2]);
r[11]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df294;}
L_df258: r[0]=~0x0u;
W32(r[13]+0x38u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0xdf268u;h__Unwind_SjLj_Resume(c);return;
L_df268: r[4]=0xf7540u;
r[3]=R32(r[13]+0x6cu);
W32(r[13]+0x10u,r[2]);
r[11]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df2d8;}
L_df284: r[3]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x38u,r[3]);
r[14]=0xdf294u;h__Unwind_SjLj_Resume(c);return;
L_df294: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df29c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df2ac: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df31c;}
L_df2b8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df29c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df258;}
r[1]=r[13]+0x7au;
r[14]=0xdf2d4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df258;
L_df2d8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df2e0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_df2f0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df34c;}
L_df2fc: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_df2e0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df284;}
r[1]=r[13]+0x76u;
r[14]=0xdf318u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df284;
L_df31c: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df2ac;}
r[14]=0x0u;
barrier();
goto L_df2b8;
L_df334: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df1f8;}
r[14]=0x0u;
barrier();
goto L_df204;
L_df34c: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df2f0;}
r[4]=0x0u;
barrier();
goto L_df2fc;
}
void f_df384(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x50u);
r[3]=R32(r[0]);
r[14]=0xdf3a8u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(!Z){goto L_df3d4;}
r[0]=r[5];
r[1]=R32(r[5]);
r[14]=0xdf3c4u;
calli(c,R32(r[1]+0xcu));
r[0]=r[4];
L_df3c8: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_df3d4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_df3c8;}
r[0]=R32(r[5]+0x64u);
r[1]=r[5]+0x28u;
r[14]=0xdf3ecu;h__ZSt28_Rb_tree_rebalance_for_erasePSt18_Rb_tree_node_baseRS_(c);
r[9]=0xf7540u;
r[6]=r[5]+0x28u;
r[2]=R32(r[9]);
r[3]=R32(r[0]+0x10u);
r[4]=r[0];
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df45c;}
L_df40c: r[0]=r[4];
r[14]=0xdf414u;h__ZdlPv(c);
r[3]=R32(r[5]+0x38u);
r[0]=R32(r[5]+0x30u);
r[12]=r[3]-0x1u;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x38u,r[12]);
W32(r[5]+0x64u,r[0]);
if(Z){goto L_df43c;}
r[0]=r[5];
r[14]=0xdf438u;f_ddbcc(c);
goto L_df3c8;
L_df43c: r[3]=0xf6270u;
r[0]=r[5];
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[5]+0x5cu,r[2]);
W32(r[5]+0x60u,r[3]);
r[14]=0xdf454u;f_dee60(c);
r[0]=0x1u;
goto L_df3c8;
L_df45c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df464: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df474: ldrex(c,8,r[2]);
{uint32_t x=r[8],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df4a0;}
L_df480: {uint32_t x=r[8],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[8];
if(!Z){goto L_df464;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df40c;}
r[1]=r[13]+0x3u;
r[14]=0xdf49cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df40c;
L_df4a0: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df474;}
r[14]=0x0u;
barrier();
goto L_df480;
}
void f_df4c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[14]=0xf749cu;
r[12]=0xdf5ccu;
r[4]=0xf6e7eu;
W32(r[13]+0x8u,r[0]);
r[3]=R32(r[14]);
r[0]=r[13]+0x24u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x3cu,r[3]);
W32(r[13]+0x40u,r[4]);
W32(r[13]+0x48u,r[12]);
r[4]=0xf6288u;
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xdf50cu;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x8u);
r[1]=0xfb270u;
r[0]=~0x0u;
r[14]=r[9]+0x10u;
r[2]=r[1]+0x24u;
{uint32_t t=r[9];W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[9]+0x8u,r[0]);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=0x0u;
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=R32(r[13]+0x8u);
r[12]=r[3]+0x28u;
W32(r[3]+0x18u,r[14]);
W32(r[3]+0x1cu,r[14]);
W32(r[3]+0x20u,r[9]);
W32(r[3]+0x10u,r[9]);
W32(r[3]+0x14u,r[9]);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=R32(r[13]+0x8u);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x3u;
r[1]=0xf7540u;
W32(r[4]+0x38u,r[9]);
W32(r[4]+0x28u,r[9]);
W32(r[4]+0x2cu,r[9]);
W32(r[4]+0x30u,r[12]);
W32(r[4]+0x34u,r[12]);
W32(r[4]+0x3cu,r[9]);
W32(r[4]+0x40u,r[9]);
r[2]=R32(r[1]);
r[14]=R32(r[13]+0x4u);
W32(r[4]+0x44u,r[9]);
r[0]=r[2]+0xcu;
W32(r[4]+0x54u,r[0]);
W32(r[4]+0x58u,r[0]);
W32(r[4]+0x48u,r[14]);
W32(r[4]+0x50u,r[9]);
W32(r[4]+0x64u,r[9]);
r[0]=r[4];
W32(r[13]+0x28u,r[3]);
r[14]=0xdf5b0u;f_ddeb4(c);
r[0]=r[13]+0x24u;
r[14]=0xdf5b8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_df5cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[10]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[10]);
if(Z){goto L_df700;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df60c;}
L_df5e8: r[2]=R32(r[13]+0x8u);
r[0]=0xfb2b4u;
r[1]=0xfb2d0u;
r[9]=~0x0u;
W32(r[2],r[0]);
r[0]=R32(r[13]);
W32(r[2]+0x4u,r[1]);
W32(r[13]+0x28u,r[9]);
r[14]=0xdf60cu;h__Unwind_SjLj_Resume(c);return;
L_df60c: r[8]=R32(r[13]+0x8u);
r[6]=0xf7540u;
r[10]=R32(r[13]);
r[3]=R32(r[8]+0x58u);
r[5]=R32(r[6]);
W32(r[13]+0xcu,r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df730;}
L_df630: r[0]=R32(r[13]+0x8u);
r[2]=0xf7540u;
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0x54u);
r[9]=R32(r[2]);
W32(r[13]+0x10u,r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df7d0;}
L_df654: r[5]=R32(r[13]+0x8u);
r[0]=R32(r[5]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]+0x18u);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x28u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xdf674u;calli(c,t);}}
r[4]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x10u);
r[12]=R32(r[4]+0x40u);
W32(r[13]+0x14u,r[3]);
r[3]=R32(r[4]+0x3cu);
W32(r[13]+0x1cu,r[12]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df6cc;}
W32(r[13]+0x20u,r[3]);
L_df698: r[10]=R32(r[13]+0x20u);
r[8]=0xf7540u;
r[3]=R32(r[10]);
r[6]=R32(r[8]);
r[0]=r[3]-0xcu;
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df774;}
L_df6b4: r[0]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0x1cu);
r[9]=r[0]+0x4u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[9]);
if(!Z){goto L_df698;}
L_df6cc: r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df6e0;}
r[14]=0xdf6e0u;h__ZdlPv(c);
L_df6e0: r[14]=R32(r[13]+0x8u);
r[4]=R32(r[13]+0x14u);
r[12]=0x2u;
r[0]=r[14]+0x24u;
r[1]=R32(r[14]+0x2cu);
W32(r[13],r[4]);
W32(r[13]+0x28u,r[12]);
r[14]=0xdf700u;f_e1680(c);
L_df700: r[6]=R32(r[13]+0x8u);
r[8]=R32(r[13]);
r[3]=R32(r[13]+0x8u);
r[5]=0x1u;
r[1]=R32(r[6]+0x14u);
W32(r[13]+0x18u,r[8]);
W32(r[13]+0x28u,r[5]);
r[0]=r[3]+0xcu;
r[14]=0xdf724u;f_e1680(c);
r[11]=R32(r[13]+0x18u);
W32(r[13],r[11]);
goto L_df5e8;
L_df730: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df738: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df748: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df7b8;}
L_df754: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df738;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df630;}
r[1]=r[13]+0x5bu;
r[14]=0xdf770u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df630;
L_df774: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df77c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_df78c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df814;}
L_df798: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_df77c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df6b4;}
r[1]=r[13]+0x59u;
r[14]=0xdf7b4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df6b4;
L_df7b8: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df748;}
r[14]=0x0u;
barrier();
goto L_df754;
L_df7d0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_df7d8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_df7e8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df82c;}
L_df7f4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_df7d8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_df654;}
r[1]=r[13]+0x5au;
r[14]=0xdf810u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_df654;
L_df814: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df78c;}
r[4]=0x0u;
barrier();
goto L_df798;
L_df82c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_df7e8;}
r[14]=0x0u;
barrier();
goto L_df7f4;
}
void f_df864(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[2]=0xf749cu;
r[3]=0xf6e88u;
r[14]=0xdf924u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[2]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[3]);
W32(r[13],r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xdf8acu;h__Unwind_SjLj_Register(c);
{uint32_t t=r[13];r[2]=R32(t+0);r[9]=R32(t+4);}
r[0]=~0x0u;
r[1]=R32(r[2]);
W32(r[13]+0xcu,r[9]);
r[12]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[1]=0x68u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xdf8d4u;calli(c,t);}
r[3]=0x1u;
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[13]);
W32(r[13]+0x8u,r[0]);
r[14]=0xdf8e8u;f_df4c0(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x8u);
r[9]=0x0u;
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[1]);
W32(r[0],r[1]);
r[0]=r[13]+0x10u;
r[14]=0xdf90cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x4u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_df924(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xdf934u;h__Unwind_SjLj_Resume(c);return;
}
void f_df940(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x244u;
W32(r[13]+0x8u,r[0]);
r[0]=0xf749cu;
r[4]=0xf6288u;
r[3]=0xf6eaeu;
W32(r[13],r[2]);
r[14]=0xdffc0u;
r[2]=R32(r[0]);
r[0]=r[13]+0x64u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x7cu,r[2]);
W32(r[13]+0x80u,r[3]);
W32(r[13]+0x84u,r[7]);
W32(r[13]+0x88u,r[14]);
W32(r[13]+0x8cu,r[13]);
r[14]=0xdf990u;h__Unwind_SjLj_Register(c);
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=0x8u;
r[9]=R32(r[13]+0x8u);
r[12]=r[9]+0x4u;
W32(r[13]+0x28u,r[9]);
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[1]=0x0u;
r[2]=R32(r[13]+0x8u);
r[3]=r[13]+0x240u;
W32(r[13]+0x2cu,r[12]);
r[0]=r[13]+0x230u;
W32(r[2]+0x14u,r[1]);
W32(r[2]+0x4u,r[1]);
W32(r[2]+0x8u,r[1]);
W32(r[2]+0xcu,r[12]);
W32(r[2]+0x10u,r[12]);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0x68u,r[4]);
r[2]=R32(r[13]);
r[3]=r[3]+0x3u;
r[14]=0xdf9e4u;h__ZNSsC1EPKcmRKSaIcE(c);
r[12]=0x7u;
W32(r[13]+0x68u,r[12]);
r[0]=r[13]+0x150u;
r[1]=r[13]+0x230u;
r[2]=r[4];
r[14]=0xdf9fcu;h__ZNSt19basic_istringstreamIcSt11char_traitsIcESaIcEEC1ERKSsSt13_Ios_Openmode(c);
r[9]=0xf7540u;
r[3]=R32(r[13]+0x230u);
r[1]=R32(r[9]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dff34;}
L_dfa14: r[1]=0xf75e8u;
r[0]=R32(r[1]);
r[12]=R32(r[0]+0x4u);
r[3]=R32(r[0]+0x8u);
r[2]=r[12]-0xcu;
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x44u,r[3]);
L_dfa34: r[0]=R32(r[13]+0x194u);
{uint32_t x=r[0],y=0x5u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){goto L_dfd74;}
r[3]=0xf7540u;
r[2]=R32(r[13]+0x150u);
r[1]=r[13]+0x150u;
r[9]=0x6u;
r[14]=R32(r[3]);
r[4]=R32(r[2]-0xcu);
W32(r[13]+0x68u,r[9]);
r[12]=r[14]+0xcu;
r[0]=r[1]+r[4];
W32(r[13]+0x22cu,r[12]);
W32(r[13]+0x228u,r[12]);
r[1]=0xau;
r[14]=0xdfa74u;h__ZNKSt9basic_iosIcSt11char_traitsIcEE5widenEc(c);
r[4]=0x6u;
r[2]=(uint32_t)(int8_t)r[0];
W32(r[13]+0x68u,r[4]);
r[0]=r[13]+0x150u;
r[1]=r[13]+0x22cu;
r[14]=0xdfa8cu;h__ZSt7getlineIcSt11char_traitsIcESaIcEERSt13basic_istreamIT_T0_ES7_RSbIS4_S5_T1_ES4_(c);
r[0]=r[13]+0x98u;
r[1]=r[13]+0x22cu;
r[2]=0x8u;
r[14]=0xdfa9cu;h__ZNSt19basic_istringstreamIcSt11char_traitsIcESaIcEEC1ERKSsSt13_Ios_Openmode(c);
r[3]=0x0u;
r[14]=r[3]-0x1u;
r[9]=r[14]+0x6u;
W32(r[13]+0x214u,r[3]);
W32(r[13]+0x218u,r[14]);
W32(r[13]+0x68u,r[9]);
r[0]=r[13]+0x98u;
r[1]=r[13]+0x228u;
r[14]=0xdfac0u;h__ZStrsIcSt11char_traitsIcESaIcEERSt13basic_istreamIT_T0_ES7_RSbIS4_S5_T1_E(c);
r[1]=r[13]+0x218u;
r[14]=0xdfac8u;h__ZNSi10_M_extractIjEERSiRT_(c);
r[1]=r[13]+0x214u;
r[14]=0xdfad0u;h__ZNSi10_M_extractImEERSiRT_(c);
r[2]=R32(r[13]+0x28u);
r[0]=R32(r[13]+0x2cu);
r[3]=R32(r[2]+0x8u);
W32(r[13]+0x60u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dfb78;}
r[1]=r[3];
W32(r[13]+0x5cu,r[3]);
L_dfaf0: r[14]=R32(r[1]+0x10u);
r[9]=R32(r[13]+0x228u);
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[13]+0x228u);
r[12]=R32(r[14]-0xcu);
W32(r[13]+0x21cu,r[12]);
r[4]=R32(r[9]-0xcu);
W32(r[13]+0x38u,r[12]);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=r[13]+0x220u;}
if(C){r[2]=r[13]+0x21cu;}
W32(r[13]+0x220u,r[4]);
W32(r[13]+0x34u,r[4]);
r[2]=R32(r[2]);
r[14]=0xdfb2cu;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfb48;}
r[1]=R32(r[13]+0x34u);
r[3]=R32(r[13]+0x38u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x1u;}
if((C&&!Z)){r[0]=~0x0u;}
L_dfb48: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=R32(r[13]+0x5cu);}
if((N!=V)){r[14]=R32(r[13]+0x5cu);}
if((N==V)){W32(r[13]+0x60u,r[3]);}
if((N==V)){r[4]=R32(r[3]+0x8u);}
if((N!=V)){r[14]=R32(r[14]+0xcu);}
if((N==V)){r[1]=r[4];}
if((N!=V)){r[1]=r[14];}
if((N==V)){W32(r[13]+0x5cu,r[4]);}
if((N!=V)){W32(r[13]+0x5cu,r[14]);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfaf0;}
L_dfb78: r[2]=R32(r[13]+0x60u);
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x58u,r[2]);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dfbf4;}
r[3]=R32(r[13]+0x228u);
r[14]=R32(r[2]+0x10u);
W32(r[13]+0x54u,r[2]);
r[12]=R32(r[13]+0x54u);
r[9]=R32(r[3]-0xcu);
r[0]=R32(r[13]+0x228u);
W32(r[13]+0x220u,r[9]);
r[2]=R32(r[14]-0xcu);
W32(r[13]+0x40u,r[9]);
r[1]=R32(r[12]+0x10u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x21cu,r[2]);
if(!C){r[2]=r[13]+0x21cu;}
if(C){r[2]=r[13]+0x220u;}
r[2]=R32(r[2]);
r[14]=0xdfbd0u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfbec;}
r[1]=R32(r[13]+0x3cu);
r[12]=R32(r[13]+0x40u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x1u;}
if((C&&!Z)){r[0]=~0x0u;}
L_dfbec: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_dfc50;}
L_dfbf4: r[0]=0x5u;
W32(r[13]+0x68u,r[0]);
r[1]=r[13]+0x228u;
r[0]=r[13]+0x208u;
r[14]=0xdfc08u;h__ZNSsC1ERKSs(c);
r[2]=0x0u;
r[9]=r[2]+0x2u;
W32(r[13]+0x210u,r[2]);
W32(r[13]+0x20cu,r[2]);
W32(r[13]+0x68u,r[9]);
r[0]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x58u);
r[2]=r[13]+0x208u;
r[14]=0xdfc2cu;f_e13c8(c);
r[4]=0xf7540u;
r[3]=R32(r[13]+0x208u);
W32(r[13]+0x50u,r[0]);
r[14]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[14]=R32(r[13]+0x50u);}
if(Z){W32(r[13]+0x54u,r[14]);}
if(!Z){goto L_dfe7c;}
L_dfc50: r[1]=0xf75ecu;
r[2]=r[13]+0x214u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[13]+0x54u);
r[4]=0xf75f8u;
r[12]=R32(r[1]);
W32(r[0]+0x14u,r[2]);
W32(r[0]+0x18u,r[3]);
r[2]=0xf7540u;
r[3]=r[12]+0xcu;
r[14]=R32(r[4]);
W32(r[13]+0x98u,r[3]);
r[3]=R32(r[13]+0xc4u);
r[1]=R32(r[2]);
r[0]=r[14]+0x8u;
W32(r[13]+0xa0u,r[0]);
r[0]=r[3]-0xcu;
r[9]=r[12]+0x20u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xc8u,r[9]);
if(!Z){goto L_dfe34;}
L_dfca4: r[1]=0xf75f4u;
r[0]=r[13]+0xbcu;
r[3]=R32(r[1]);
r[12]=r[3]+0x8u;
W32(r[13]+0xa0u,r[12]);
r[14]=0xdfcbcu;h__ZNSt6localeD1Ev(c);
r[4]=R32(r[13]+0x48u);
r[1]=0xf75f0u;
r[9]=R32(r[13]+0x4cu);
r[14]=r[13]+0x98u;
r[2]=R32(r[4]);
r[3]=R32(r[1]);
r[4]=R32(r[13]+0x44u);
W32(r[13]+0x98u,r[9]);
r[0]=0x0u;
r[12]=r[3]+0x8u;
r[9]=0x6u;
W32(r[14]+r[2],r[4]);
W32(r[13]+0x9cu,r[0]);
W32(r[13]+0xc8u,r[12]);
W32(r[13]+0x68u,r[9]);
r[0]=r[13]+0xc8u;
r[14]=0xdfd00u;h__ZNSt8ios_baseD2Ev(c);
r[14]=0xf7540u;
r[3]=R32(r[13]+0x228u);
r[2]=R32(r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfdec;}
L_dfd18: r[14]=0xf7540u;
r[3]=R32(r[13]+0x22cu);
r[12]=R32(r[14]);
r[0]=r[3]-0xcu;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dfa34;}
r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dfd38: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_dfd48: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dff04;}
L_dfd54: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_dfd38;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dfa34;}
r[1]=r[13]+0x238u;
r[14]=0xdfd70u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dfa34;
L_dfd74: r[1]=0x4u;
r[3]=r[13]+0x240u;
W32(r[13]+0x68u,r[1]);
r[0]=r[13]+0x224u;
r[1]=0xf1becu;
r[2]=r[3]+0x2u;
r[14]=0xdfd90u;h__ZNSsC1EPKcRKSaIcE(c);
r[9]=0x3u;
W32(r[13]+0x68u,r[9]);
r[0]=R32(r[13]+0x28u);
r[1]=r[13]+0x224u;
r[14]=0xdfda4u;f_e2dd8(c);
r[12]=0xf7540u;
r[3]=R32(r[13]+0x224u);
r[2]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dff78;}
L_dfdbc: r[0]=0x9u;
W32(r[13]+0x68u,r[0]);
r[0]=r[13]+0x150u;
r[14]=0xdfdccu;h__ZNSt19basic_istringstreamIcSt11char_traitsIcESaIcEED1Ev(c);
r[0]=r[13]+0x64u;
r[14]=0xdfdd4u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x8u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_dfdec: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dfdf4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dfe04: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dfeec;}
L_dfe10: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dfdf4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dfd18;}
r[2]=r[13]+0x238u;
r[1]=r[2]+0x2u;
r[14]=0xdfe30u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dfd18;
L_dfe34: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dfe3c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dfe4c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dfed4;}
L_dfe58: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dfe3c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dfca4;}
r[4]=r[13]+0x23cu;
r[1]=r[4]+0x1u;
r[14]=0xdfe78u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dfca4;
L_dfe7c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dfe84: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dfe94: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dff1c;}
L_dfea0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dfe84;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x50u);}
if((!Z&&N==V)){W32(r[13]+0x54u,r[1]);}
if((!Z&&N==V)){goto L_dfc50;}
r[12]=r[13]+0x23cu;
r[1]=r[12]+0x3u;
r[14]=0xdfec8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
r[3]=R32(r[13]+0x50u);
W32(r[13]+0x54u,r[3]);
goto L_dfc50;
L_dfed4: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfe4c;}
r[14]=0x0u;
barrier();
goto L_dfe58;
L_dfeec: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfe04;}
r[14]=0x0u;
barrier();
goto L_dfe10;
L_dff04: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfd48;}
r[4]=0x0u;
barrier();
goto L_dfd54;
L_dff1c: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dfe94;}
r[14]=0x0u;
barrier();
goto L_dfea0;
L_dff34: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dff3c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dff4c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0014;}
L_dff58: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dff3c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dfa14;}
r[1]=r[13]+0x240u;
r[14]=0xdff74u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dfa14;
L_dff78: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_dff80: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_dff90: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e002c;}
L_dff9c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_dff80;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_dfdbc;}
r[3]=r[13]+0x234u;
r[1]=r[3]+0x3u;
r[14]=0xdffbcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_dfdbc;
L_e0014: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dff4c;}
r[14]=0x0u;
barrier();
goto L_dff58;
L_e002c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_dff90;}
r[14]=0x0u;
barrier();
goto L_dff9c;
}
void f_dffc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x68u);
r[0]=R32(r[13]+0x6cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0044;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e039c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0144;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0064;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0104;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0210;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e01e4;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e01e4;}
r[6]=~0x0u;
W32(r[13]+0x68u,r[6]);
r[14]=0xe0014u;h__Unwind_SjLj_Resume(c);return;
L_e0044: r[5]=0xf7540u;
r[3]=R32(r[13]+0x208u);
W32(r[13]+0x30u,r[0]);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0408;}
L_e0060: r[0]=R32(r[13]+0x30u);
L_e0064: r[12]=0xf75ecu;
r[8]=0xf75f8u;
r[11]=0xf7540u;
r[3]=R32(r[13]+0xc4u);
r[4]=R32(r[12]);
r[6]=R32(r[8]);
r[10]=R32(r[11]);
W32(r[13]+0x10u,r[0]);
r[0]=r[4]+0x20u;
W32(r[13]+0xc8u,r[0]);
r[0]=r[3]-0xcu;
r[9]=r[4]+0xcu;
r[5]=r[6]+0x8u;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x98u,r[9]);
W32(r[13]+0xa0u,r[5]);
if(!Z){goto L_e0480;}
L_e00a8: r[12]=0xf75f4u;
r[0]=r[13]+0xbcu;
r[10]=0xf75f0u;
r[5]=r[13]+0x98u;
r[9]=R32(r[12]);
r[4]=r[9]+0x8u;
W32(r[13]+0xa0u,r[4]);
r[14]=0xe00c8u;h__ZNSt6localeD1Ev(c);
r[8]=R32(r[13]+0x48u);
r[0]=R32(r[13]+0x4cu);
r[2]=R32(r[10]);
r[6]=R32(r[13]+0x44u);
r[11]=R32(r[8]);
W32(r[13]+0x98u,r[0]);
r[1]=0x0u;
r[3]=r[2]+0x8u;
r[0]=r[13]+0xc8u;
W32(r[5]+r[11],r[6]);
W32(r[13]+0x9cu,r[1]);
W32(r[13]+0xc8u,r[3]);
W32(r[13]+0x68u,r[1]);
r[14]=0xe0100u;h__ZNSt8ios_baseD2Ev(c);
r[0]=R32(r[13]+0x10u);
L_e0104: r[1]=0xf7540u;
r[3]=R32(r[13]+0x228u);
W32(r[13]+0x14u,r[0]);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e02f4;}
L_e0120: r[5]=0xf7540u;
r[3]=R32(r[13]+0x22cu);
r[6]=R32(r[13]+0x14u);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
W32(r[13]+0x18u,r[6]);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0234;}
L_e0140: r[0]=R32(r[13]+0x18u);
L_e0144: W32(r[13]+0x20u,r[0]);
r[0]=0xf75ecu;
r[2]=0xf75f8u;
r[4]=0xf7540u;
r[14]=R32(r[0]);
r[9]=R32(r[2]);
r[8]=R32(r[4]);
r[3]=r[14]+0xcu;
W32(r[13]+0x150u,r[3]);
r[3]=R32(r[13]+0x17cu);
r[12]=r[14]+0x20u;
r[1]=r[9]+0x8u;
r[0]=r[3]-0xcu;
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x180u,r[12]);
W32(r[13]+0x158u,r[1]);
if(!Z){goto L_e027c;}
L_e0188: r[10]=0xf75f4u;
r[4]=0xf75f0u;
r[5]=0x0u;
r[0]=R32(r[10]);
r[3]=r[0]+0x8u;
r[0]=r[13]+0x174u;
W32(r[13]+0x158u,r[3]);
r[14]=0xe01a8u;h__ZNSt6localeD1Ev(c);
r[12]=R32(r[13]+0x48u);
r[8]=R32(r[4]);
r[14]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x44u);
r[1]=R32(r[12]);
r[9]=r[13]+0x150u;
r[0]=r[13]+0x180u;
r[6]=r[8]+0x8u;
W32(r[13]+0x150u,r[14]);
W32(r[13]+0x154u,r[5]);
W32(r[9]+r[1],r[2]);
W32(r[13]+0x180u,r[6]);
W32(r[13]+0x68u,r[5]);
r[14]=0xe01e0u;h__ZNSt8ios_baseD2Ev(c);
r[0]=R32(r[13]+0x20u);
L_e01e4: r[11]=R32(r[13]+0x28u);
r[5]=0x1u;
W32(r[13]+0x24u,r[0]);
r[0]=r[11];
r[1]=R32(r[11]+0x8u);
W32(r[13]+0x68u,r[5]);
r[14]=0xe0200u;f_e1680(c);
r[8]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x68u,r[8]);
r[14]=0xe0210u;h__Unwind_SjLj_Resume(c);return;
L_e0210: r[6]=0xf7540u;
r[3]=R32(r[13]+0x230u);
W32(r[13]+0xcu,r[0]);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e033c;}
L_e022c: r[0]=R32(r[13]+0xcu);
goto L_e01e4;
L_e0234: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e023c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e024c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e02c4;}
L_e0258: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e023c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0140;}
r[4]=r[13]+0x238u;
r[1]=r[4]+0x1u;
r[14]=0xe0278u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0140;
L_e027c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0284: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0294: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e02dc;}
L_e02a0: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0284;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0188;}
r[11]=r[13]+0x234u;
r[1]=r[11]+0x1u;
r[14]=0xe02c0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0188;
L_e02c4: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e024c;}
r[4]=0x0u;
barrier();
goto L_e0258;
L_e02dc: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0294;}
r[14]=0x0u;
barrier();
goto L_e02a0;
L_e02f4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e02fc: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e030c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0384;}
L_e0318: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e02fc;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0120;}
r[3]=r[13]+0x238u;
r[1]=r[3]+0x3u;
r[14]=0xe0338u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0120;
L_e033c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0344: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e0354: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0468;}
L_e0360: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e0344;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e022c;}
r[10]=r[13]+0x240u;
r[1]=r[10]+0x1u;
r[14]=0xe0380u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e022c;
L_e0384: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e030c;}
r[14]=0x0u;
barrier();
goto L_e0318;
L_e039c: r[11]=0xf7540u;
r[3]=R32(r[13]+0x224u);
W32(r[13]+0x1cu,r[0]);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e03c0;}
L_e03b8: r[0]=R32(r[13]+0x1cu);
goto L_e0144;
L_e03c0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e03c8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e03d8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0450;}
L_e03e4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e03c8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e03b8;}
r[6]=r[13]+0x234u;
r[1]=r[6]+0x2u;
r[14]=0xe0404u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e03b8;
L_e0408: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0410: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e0420: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e04c4;}
L_e042c: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e0410;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0060;}
r[8]=r[13]+0x23cu;
r[1]=r[8]+0x2u;
r[14]=0xe044cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0060;
L_e0450: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e03d8;}
r[14]=0x0u;
barrier();
goto L_e03e4;
L_e0468: strex(c,8,r[2],r[1]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0354;}
r[4]=0x0u;
barrier();
goto L_e0360;
L_e0480: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0488: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0498: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e04dc;}
L_e04a4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0488;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e00a8;}
r[1]=r[13]+0x23cu;
r[14]=0xe04c0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e00a8;
L_e04c4: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0420;}
r[4]=0x0u;
barrier();
goto L_e042c;
L_e04dc: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0498;}
r[14]=0x0u;
barrier();
goto L_e04a4;
}
void f_e0520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x98u;
r[14]=0xf749cu;
r[9]=0xf6ec4u;
W32(r[13]+0x4u,r[1]);
r[1]=0xe0938u;
r[12]=R32(r[14]);
W32(r[13]+0x8u,r[0]);
r[0]=r[13]+0x3cu;
W32(r[13]+0x54u,r[12]);
W32(r[13]+0x58u,r[9]);
W32(r[13],r[2]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x5cu,r[7]);
W32(r[13]+0x64u,r[13]);
r[14]=0xe056cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x8u);
r[0]=~0x0u;
W32(r[13]+0x40u,r[0]);
r[1]=r[2]+0x54u;
r[0]=r[13]+0x8cu;
r[14]=0xe0584u;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xe058cu;h_strlen(c);
r[3]=0x4u;
W32(r[13]+0x40u,r[3]);
r[1]=R32(r[13]+0x4u);
r[2]=r[0];
r[0]=r[13]+0x8cu;
r[14]=0xe05a4u;h__ZNSs6appendEPKcm(c);
r[3]=0x7u;
W32(r[13]+0x40u,r[3]);
r[0]=R32(r[13]+0x8cu);
r[1]=0xefda8u;
r[14]=0xe05b8u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if(Z){goto L_e07b4;}
L_e05c4: r[1]=0x0u;
r[2]=0x2u;
r[14]=0xe05d0u;h_fseek(c);
r[0]=0x7u;
W32(r[13]+0x40u,r[0]);
r[0]=R32(r[13]+0x14u);
r[14]=0xe05e0u;h_ftell(c);
r[1]=0x0u;
W32(r[13]+0xcu,r[0]);
r[2]=r[1];
r[0]=R32(r[13]+0x14u);
r[14]=0xe05f4u;h_fseek(c);
r[14]=R32(r[13]+0x8u);
r[0]=R32(r[14]+0x48u);
r[1]=R32(r[0]);
r[14]=0xe0608u;
calli(c,R32(r[1]+0x4u));
W32(r[13]+0x18u,r[0]);
r[12]=R32(r[0]);
r[1]=R32(r[13]+0xcu);
r[2]=0x4u;
r[14]=0xe0620u;
calli(c,R32(r[12]+0x0u));
W32(r[13]+0x10u,r[0]);
r[1]=0x1u;
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x14u);
r[14]=0xe0634u;h_fread(c);
r[0]=R32(r[13]+0x14u);
r[14]=0xe063cu;h_fclose(c);
r[0]=r[13]+0x70u;
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[14]=0xe064cu;f_df940(c);
r[2]=R32(r[13]);
r[9]=r[13]+0x70u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[2]);
if(Z){goto L_e0750;}
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e06cc;}
W32(r[13]+0x38u,r[3]);
goto L_e067c;
L_e0674: r[3]=r[1];
W32(r[13]+0x38u,r[1]);
L_e067c: r[2]=0x5u;
r[1]=R32(r[3]+0xcu);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x40u,r[2]);
r[14]=0xe0690u;f_e1680(c);
r[14]=R32(r[13]+0x38u);
r[0]=R32(r[13]+0x38u);
r[1]=0xf7540u;
r[3]=R32(r[14]+0x8u);
r[4]=R32(r[1]);
W32(r[13]+0x34u,r[3]);
r[3]=R32(r[0]+0x10u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0834;}
L_e06b8: r[0]=R32(r[13]+0x38u);
r[14]=0xe06c0u;h__ZdlPv(c);
r[1]=R32(r[13]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0674;}
L_e06cc: r[4]=R32(r[13]);
r[3]=0x0u;
r[12]=R32(r[13]);
W32(r[4]+0x8u,r[3]);
r[1]=R32(r[13]+0x78u);
r[2]=r[12]+0x4u;
W32(r[12]+0xcu,r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x10u,r[2]);
W32(r[4]+0x14u,r[3]);
if(Z){goto L_e0750;}
r[0]=r[3]+0x5u;
W32(r[13]+0x40u,r[0]);
r[0]=R32(r[13]+0x30u);
r[14]=0xe0708u;f_e1c40(c);
W32(r[4]+0x8u,r[0]);
goto L_e0714;
L_e0710: r[0]=r[3];
L_e0714: r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0710;}
r[1]=R32(r[13]);
r[2]=R32(r[1]+0x8u);
W32(r[1]+0xcu,r[0]);
goto L_e0734;
L_e0730: r[2]=r[3];
L_e0734: r[3]=R32(r[2]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0730;}
r[14]=R32(r[13]);
W32(r[14]+0x10u,r[2]);
r[2]=R32(r[13]+0x84u);
W32(r[14]+0x14u,r[2]);
L_e0750: r[3]=0x2u;
W32(r[13]+0x40u,r[3]);
r[0]=r[13]+0x70u;
r[1]=R32(r[13]+0x78u);
r[14]=0xe0764u;f_e1680(c);
r[1]=R32(r[13]+0x18u);
r[12]=0x7u;
r[0]=R32(r[1]);
r[9]=R32(r[0]+0x8u);
W32(r[13]+0x40u,r[12]);
r[0]=R32(r[13]+0x18u);
{uint32_t t=r[9];r[14]=0xe0780u;calli(c,t);}
r[2]=0xf7540u;
r[3]=R32(r[13]+0x8cu);
r[14]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0890;}
L_e0798: r[0]=r[13]+0x3cu;
r[14]=0xe07a0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e07b4: r[2]=R32(r[13]+0x8u);
r[0]=0x7u;
W32(r[13]+0x40u,r[0]);
r[1]=r[2]+0x58u;
r[0]=r[13]+0x88u;
r[14]=0xe07ccu;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0x4u);
r[14]=0xe07d4u;h_strlen(c);
r[1]=0x3u;
W32(r[13]+0x40u,r[1]);
r[1]=R32(r[13]+0x4u);
r[2]=r[0];
r[0]=r[13]+0x88u;
r[14]=0xe07ecu;h__ZNSs6appendEPKcm(c);
r[9]=0x6u;
W32(r[13]+0x40u,r[9]);
r[0]=r[13]+0x8cu;
r[1]=r[13]+0x88u;
r[14]=0xe0800u;h__ZNSs6assignERKSs(c);
r[2]=0xf7540u;
r[3]=R32(r[13]+0x88u);
r[12]=R32(r[2]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e08ec;}
L_e0818: r[3]=0x7u;
W32(r[13]+0x40u,r[3]);
r[0]=R32(r[13]+0x8cu);
r[1]=0xefda8u;
r[14]=0xe082cu;h_fopen(c);
W32(r[13]+0x14u,r[0]);
goto L_e05c4;
L_e0834: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e083c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e084c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0878;}
L_e0858: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e083c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e06b8;}
r[1]=r[13]+0x93u;
r[14]=0xe0874u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e06b8;
L_e0878: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e084c;}
r[14]=0x0u;
barrier();
goto L_e0858;
L_e0890: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0898: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e08a8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e08d4;}
L_e08b4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0898;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0798;}
r[1]=r[13]+0x91u;
r[14]=0xe08d0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0798;
L_e08d4: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e08a8;}
r[14]=0x0u;
barrier();
goto L_e08b4;
L_e08ec: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_e0904;
L_e08f8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(Z){goto L_e0994;}
L_e0904: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0914: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e08f8;}
strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0914;}
r[14]=0x0u;
barrier();
goto L_e08f8;
L_e0994: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0818;}
r[1]=r[13]+0x95u;
r[14]=0xe09a4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0818;
}
void f_e0938(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[13]+0x40u);
r[3]=R32(r[13]+0x44u);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0968;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0aa0;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0a74;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0a10;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e09ec;}
L_e0968: r[11]=0xf7540u;
W32(r[13]+0x24u,r[3]);
r[3]=R32(r[13]+0x8cu);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e09a8;}
L_e0984: r[6]=~0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x40u,r[6]);
r[14]=0xe0994u;h__Unwind_SjLj_Resume(c);return;
L_e09a8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e09b0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e09c0: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0b7c;}
L_e09cc: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e09b0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0984;}
r[1]=r[13]+0x92u;
r[14]=0xe09e8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0984;
L_e09ec: r[5]=0xf7540u;
W32(r[13]+0x1cu,r[3]);
r[3]=R32(r[13]+0x88u);
r[4]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0a30;}
L_e0a08: r[3]=R32(r[13]+0x1cu);
goto L_e0968;
L_e0a10: r[8]=0x1u;
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x40u,r[8]);
r[0]=r[13]+0x70u;
r[1]=R32(r[13]+0x78u);
r[14]=0xe0a28u;f_e1680(c);
r[3]=R32(r[13]+0x20u);
goto L_e0968;
L_e0a30: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0a38: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0a48: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0b94;}
L_e0a54: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0a38;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0a08;}
r[1]=r[13]+0x94u;
r[14]=0xe0a70u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0a08;
L_e0a74: r[5]=0xf7540u;
W32(r[13]+0x28u,r[3]);
r[3]=R32(r[13]+0x8cu);
r[4]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0ac4;}
L_e0a90: r[8]=~0x0u;
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x40u,r[8]);
r[14]=0xe0aa0u;h__Unwind_SjLj_Resume(c);return;
L_e0aa0: r[11]=0xf7540u;
W32(r[13]+0x2cu,r[3]);
r[3]=R32(r[13]+0x88u);
r[10]=R32(r[11]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0b08;}
L_e0abc: r[3]=R32(r[13]+0x2cu);
goto L_e0968;
L_e0ac4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0acc: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0adc: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0b4c;}
L_e0ae8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0acc;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0a90;}
r[1]=r[13]+0x97u;
r[14]=0xe0b04u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0a90;
L_e0b08: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e0b10: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e0b20: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0b64;}
L_e0b2c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e0b10;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0abc;}
r[1]=r[13]+0x96u;
r[14]=0xe0b48u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e0abc;
L_e0b4c: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0adc;}
r[14]=0x0u;
barrier();
goto L_e0ae8;
L_e0b64: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0b20;}
r[14]=0x0u;
barrier();
goto L_e0b2c;
L_e0b7c: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e09c0;}
r[14]=0x0u;
barrier();
goto L_e09cc;
L_e0b94: strex(c,6,r[2],r[1]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0a48;}
r[14]=0x0u;
barrier();
goto L_e0a54;
}
void f_e0bc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[0];
r[0]=R32(r[0]+0x50u);
r[3]=R32(r[0]);
r[14]=0xe0be0u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if(!Z){goto L_e0c08;}
r[0]=r[4];
r[1]=R32(r[4]);
r[14]=0xe0bfcu;
calli(c,R32(r[1]+0xcu));
r[0]=r[5];
L_e0c00: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e0c08: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(!Z){goto L_e0c00;}
r[0]=r[4]+0x24u;
r[1]=R32(r[4]+0x2cu);
r[14]=0xe0c20u;f_e1680(c);
r[6]=r[4]+0x28u;
r[2]=0x0u;
r[8]=r[4]+0x24u;
W32(r[4]+0x2cu,r[2]);
W32(r[4]+0x38u,r[2]);
r[0]=r[4];
r[1]=0xf266cu;
r[2]=r[8];
W32(r[4]+0x30u,r[6]);
W32(r[4]+0x34u,r[6]);
r[14]=0xe0c4cu;f_e0520(c);
r[0]=r[4]+0xcu;
r[1]=r[8];
r[14]=0xe0c58u;f_dd9d4(c);
r[0]=R32(r[4]+0x30u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x64u,r[0]);
if(!Z){goto L_e0c80;}
r[3]=0xf6278u;
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x5cu,r[0]);
W32(r[4]+0x60u,r[1]);
r[0]=r[5];
goto L_e0c00;
L_e0c80: r[0]=r[4];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_ddbcc(c); return;
}
void f_e0c98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x6cu;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
r[1]=0xf6ed6u;
W32(r[13],r[3]);
r[2]=R32(r[9]);
r[3]=0xe0ff8u;
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x54u,r[13]);
r[14]=0xe0ce8u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_e0d24;}
L_e0cfc: r[0]=0x2u;
W32(r[13]+0x10u,r[0]);
L_e0d04: r[0]=r[13]+0x2cu;
r[14]=0xe0d0cu;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e0d24: r[2]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0xccu);
r[0]=r[1];
r[3]=r[2]+0x54u;
W32(r[2]+0x4cu,r[9]);
W32(r[13]+0x18u,r[3]);
r[14]=0xe0d40u;h_strlen(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[0];
r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x18u);
r[14]=0xe0d58u;h__ZNSs6assignEPKcm(c);
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[14]+0x54u);
r[1]=r[3]-0xcu;
r[12]=R32(r[3]-0x4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_e0f74;}
L_e0d70: r[2]=R32(r[1]);
r[14]=r[2]+r[3];
r[12]=(uint32_t)(int8_t)R8(r[14]-0x1u);
{uint32_t x=r[12],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0ddc;}
r[0]=R32(r[1]+0x4u);
r[3]=r[2]+0x1u;
W32(r[13]+0x1cu,r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_e0f44;}
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0f44;}
L_e0da4: r[14]=R32(r[13]+0xcu);
r[1]=0x2fu;
r[12]=R32(r[14]+0x54u);
r[9]=R32(r[12]-0xcu);
W8(r[12]+r[9],r[1]);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x1cu);
r[1]=0x0u;
r[3]=R32(r[2]+0x54u);
r[14]=r[3]-0xcu;
r[12]=r[0]+r[14];
W32(r[3]-0x4u,r[1]);
W32(r[3]-0xcu,r[0]);
W8(r[12]+0xcu,r[1]);
L_e0ddc: r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]);
r[3]=r[2]+0x58u;
W32(r[13]+0x20u,r[3]);
r[14]=0xe0df0u;h_strlen(c);
r[1]=R32(r[13]);
r[2]=r[0];
r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xe0e08u;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0xcu);
r[3]=R32(r[0]+0x58u);
r[2]=r[3]-0xcu;
r[9]=R32(r[3]-0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0fac;}
L_e0e20: r[1]=R32(r[2]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_e0f8c;}
L_e0e2c: r[1]=R32(r[2]);
r[12]=r[1]+r[3];
r[3]=(uint32_t)(int8_t)R8(r[12]-0x1u);
{uint32_t x=r[3],y=0x2fu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0e94;}
r[14]=R32(r[2]+0x4u);
r[1]=r[1]+0x1u;
W32(r[13]+0x24u,r[1]);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_e0f5c;}
r[9]=R32(r[2]+0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e0f5c;}
L_e0e60: r[9]=R32(r[13]+0xcu);
r[3]=0x2fu;
r[2]=R32(r[9]+0x58u);
r[12]=R32(r[2]-0xcu);
W8(r[2]+r[12],r[3]);
r[1]=R32(r[9]+0x58u);
r[0]=R32(r[13]+0x24u);
r[12]=0x0u;
r[14]=r[1]-0xcu;
r[3]=r[0]+r[14];
W32(r[1]-0x4u,r[12]);
W32(r[1]-0xcu,r[0]);
W8(r[3]+0xcu,r[12]);
L_e0e94: r[0]=R32(r[13]+0xcu);
r[2]=~0x0u;
W32(r[13]+0x30u,r[2]);
r[1]=0xf2680u;
r[2]=r[0]+0xcu;
r[14]=0xe0eacu;f_e0520(c);
r[12]=R32(r[13]+0xcu);
r[0]=r[13]+0x68u;
r[1]=R32(r[12]+0x48u);
r[14]=0xe0ebcu;f_dca44(c);
r[9]=R32(r[13]+0x68u);
r[1]=R32(r[13]+0xcu);
r[3]=0x0u;
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[13]+0x28u);
W32(r[13]+0x68u,r[3]);
r[14]=R32(r[13]+0x28u);
W32(r[13]+0x64u,r[0]);
W32(r[13]+0x60u,r[0]);
r[0]=R32(r[1]+0x50u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e0fcc;}
L_e0eec: r[0]=R32(r[13]+0x68u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0f0c;}
r[1]=R32(r[0]);
r[2]=~0x0u;
r[12]=R32(r[1]+0x18u);
W32(r[13]+0x30u,r[2]);
{uint32_t t=r[12];r[14]=0xe0f0cu;calli(c,t);}
L_e0f0c: r[12]=R32(r[13]+0xcu);
r[3]=~0x0u;
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[12]+0x50u);
r[14]=R32(r[0]);
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x30u,r[3]);
{uint32_t t=r[9];r[14]=0xe0f2cu;calli(c,t);}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0cfc;}
r[0]=R32(r[13]+0xcu);
r[14]=0xe0f3cu;f_de044(c);
W32(r[13]+0x10u,r[0]);
goto L_e0d04;
L_e0f44: r[9]=~0x0u;
r[0]=R32(r[13]+0x18u);
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0x30u,r[9]);
r[14]=0xe0f58u;h__ZNSs7reserveEm(c);
goto L_e0da4;
L_e0f5c: r[2]=~0x0u;
r[0]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[2]);
r[14]=0xe0f70u;h__ZNSs7reserveEm(c);
goto L_e0e60;
L_e0f74: r[0]=R32(r[13]+0x18u);
r[14]=0xe0f7cu;h__ZNSs12_M_leak_hardEv(c);
r[1]=R32(r[13]+0xcu);
r[3]=R32(r[1]+0x54u);
r[1]=r[3]-0xcu;
goto L_e0d70;
L_e0f8c: r[0]=~0x0u;
W32(r[13]+0x30u,r[0]);
r[0]=R32(r[13]+0x20u);
r[14]=0xe0f9cu;h__ZNSs12_M_leak_hardEv(c);
r[9]=R32(r[13]+0xcu);
r[3]=R32(r[9]+0x58u);
r[2]=r[3]-0xcu;
goto L_e0e2c;
L_e0fac: r[14]=r[0];
r[1]=r[14]+0x54u;
r[0]=R32(r[13]+0x20u);
r[14]=0xe0fbcu;h__ZNSs6assignERKSs(c);
r[12]=R32(r[13]+0xcu);
r[3]=R32(r[12]+0x58u);
r[2]=r[3]-0xcu;
goto L_e0e20;
L_e0fcc: {uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e0fe8;}
r[14]=R32(r[0]);
r[3]=0x1u;
r[1]=R32(r[14]+0x18u);
W32(r[13]+0x30u,r[3]);
{uint32_t t=r[1];r[14]=0xe0fe8u;calli(c,t);}
L_e0fe8: r[9]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0x28u);
W32(r[9]+0x50u,r[0]);
goto L_e0eec;
}
void f_e0ff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[13]+0x68u);
r[5]=R32(r[13]+0x34u);
r[4]=~0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[5]);
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[2]=R32(r[3]+0x18u);}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[13]+0x30u,r[3]);}
if(!Z){{uint32_t t=r[2];r[14]=0xe1020u;calli(c,t);}}
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x30u,r[4]);
r[14]=0xe102cu;h__Unwind_SjLj_Resume(c);return;
}
void f_e103c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e1040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e1044(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e1048(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e104c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb2b4u;
W32(r[0],r[3]);
r[14]=0xe1060u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e1068(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb2b4u;
W32(r[0],r[3]);
return;
}
void f_e1078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb2d0u;
W32(r[0],r[3]);
r[14]=0xe108cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e1094(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb2d0u;
W32(r[0],r[3]);
return;
}
void f_e10a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[9]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0xf6e0cu;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
r[2]=R32(r[9]);
r[3]=0xe1214u;
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x3cu,r[2]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xe10f4u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1198;}
L_e1100: r[0]=0x1u;
W32(r[13]+0x14u,r[0]);
L_e1108: r[12]=~0x0u;
r[0]=0x1cu;
W32(r[13]+0x28u,r[12]);
r[14]=0xe1118u;h__Znwm(c);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_e1148;}
r[3]=0x1u;
W32(r[13]+0x28u,r[3]);
r[1]=R32(r[13]+0x4u);
r[14]=0xe1134u;h__ZNSsC1ERKSs(c);
r[14]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x18u);
{uint32_t t=r[14]+4;r[2]=R32(t+0);r[9]=R32(t+4);}
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x18u,r[9]);
L_e1148: r[9]=R32(r[13]+0x10u);
r[1]=~0x0u;
W32(r[13]+0x28u,r[1]);
r[3]=r[9]+0x4u;
r[0]=R32(r[13]+0x14u);
r[1]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x8u);
r[14]=0xe1168u;h__ZSt29_Rb_tree_insert_and_rebalancebPSt18_Rb_tree_node_baseS0_RS_(c);
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[0]+0x14u);
r[12]=r[3]+0x1u;
W32(r[0]+0x14u,r[12]);
r[0]=r[13]+0x24u;
r[14]=0xe1180u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x18u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e1198: r[12]=R32(r[13]+0x10u);
r[14]=r[12]+0x4u;
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1100;}
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]);
r[1]=R32(r[12]+0x10u);
r[2]=R32(r[0]-0xcu);
W32(r[13]+0x5cu,r[2]);
r[3]=R32(r[1]-0xcu);
W32(r[13]+0x20u,r[2]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x58u;}
if((!C||Z)){r[2]=r[13]+0x5cu;}
W32(r[13]+0x58u,r[3]);
W32(r[13]+0x1cu,r[3]);
r[2]=R32(r[2]);
r[14]=0xe11e4u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1200;}
r[14]=R32(r[13]+0x20u);
r[9]=R32(r[13]+0x1cu);
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x1u;}
if(!C){r[0]=~0x0u;}
L_e1200: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[2]=0x0u;}
if((N==V)){W32(r[13]+0x14u,r[2]);}
if((N==V)){goto L_e1108;}
goto L_e1100;
}
void f_e1214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x2cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_e1244;}
r[0]=r[2];
r[14]=0xe1230u;h___cxa_begin_catch(c);
r[5]=0x2u;
r[0]=R32(r[13]+0x18u);
r[14]=0xe123cu;h__ZdlPv(c);
W32(r[13]+0x28u,r[5]);
r[14]=0xe1244u;h___cxa_rethrow(c);return;
L_e1244: r[8]=0x0u;
W32(r[13]+0x28u,r[8]);
r[6]=~0x0u;
r[14]=0xe1254u;h___cxa_end_catch(c);
r[0]=R32(r[13]);
W32(r[13]+0x28u,r[6]);
r[14]=0xe1260u;h__Unwind_SjLj_Resume(c);return;
}
void f_e126c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[3]=R32(r[1]+0x8u);
r[11]=r[0];
W32(r[13]+0x4u,r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
r[5]=r[1]+0x4u;
if(Z){goto L_e136c;}
r[8]=R32(r[2]);
r[5]=r[3];
r[6]=R32(r[8]-0xcu);
L_e12a4: r[1]=R32(r[5]+0x10u);
W32(r[13]+0x8u,r[6]);
r[0]=r[8];
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=r[13]+0xcu;}
if(C){r[2]=r[13]+0x8u;}
W32(r[13]+0xcu,r[4]);
r[2]=R32(r[2]);
r[14]=0xe12ccu;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=(r[0]>>31);}
if(!Z){goto L_e12e8;}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_e1304;}
if((!C||Z)){r[0]=0x0u;}
if((C&&!Z)){r[0]=0x1u;}
L_e12e8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[5]+0x8u);}
if(Z){goto L_e1304;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1310;}
L_e12fc: r[5]=r[3];
goto L_e12a4;
L_e1304: r[3]=R32(r[5]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e12fc;}
L_e1310: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[5];}
if(!Z){goto L_e136c;}
L_e131c: r[0]=R32(r[10]+0x10u);
r[1]=r[8];
r[4]=R32(r[0]-0xcu);
W32(r[13]+0x8u,r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=r[13]+0x8u;}
if(C){r[2]=r[13]+0xcu;}
W32(r[13]+0xcu,r[4]);
r[2]=R32(r[2]);
r[14]=0xe1344u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e139c;}
if((N!=V)){goto L_e13a4;}
L_e1350: r[9]=0x0u;
W32(r[11],r[10]);
W8(r[11]+0x4u,r[9]);
L_e135c: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e136c: r[2]=R32(r[13]+0x4u);
r[3]=R32(r[2]+0xcu);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[2];}
if(Z){goto L_e13a8;}
r[0]=r[5];
r[14]=0xe1388u;h__ZSt18_Rb_tree_decrementPSt18_Rb_tree_node_base(c);
r[10]=r[0];
r[0]=R32(r[13]);
r[8]=R32(r[0]);
r[6]=R32(r[8]-0xcu);
goto L_e131c;
L_e139c: {uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e1350;}
L_e13a4: r[0]=R32(r[13]+0x4u);
L_e13a8: r[1]=0x0u;
r[2]=r[5];
r[3]=R32(r[13]);
r[14]=0xe13b8u;f_e10a4(c);
r[1]=0x1u;
W8(r[11]+0x4u,r[1]);
W32(r[11],r[0]);
goto L_e135c;
}
void f_e13c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[3]=r[0]+0x4u;
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
r[11]=r[1];
W32(r[13],r[2]);
r[10]=r[1];
if(Z){goto L_e15c4;}
r[8]=R32(r[2]);
r[6]=R32(r[1]+0x10u);
r[0]=r[8];
r[5]=R32(r[8]-0xcu);
r[1]=r[6];
W32(r[13]+0x10u,r[5]);
r[4]=R32(r[6]-0xcu);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x14u;}
if((!C||Z)){r[2]=r[13]+0x10u;}
W32(r[13]+0x14u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe1428u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e14c8;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_e14cc;}
L_e1438: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0xcu);
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[2];}
if(Z){goto L_e14a4;}
r[0]=r[11];
r[14]=0xe1454u;h__ZSt18_Rb_tree_decrementPSt18_Rb_tree_node_base(c);
r[4]=R32(r[13]);
r[1]=R32(r[4]);
r[6]=r[0];
r[0]=R32(r[0]+0x10u);
r[5]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[5]);
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
if((!C||Z)){r[2]=r[13]+0x14u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe1488u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e15b8;}
if((N==V)){goto L_e15a0;}
L_e1494: r[1]=R32(r[6]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[13]+0x4u);}
if(Z){goto L_e1634;}
L_e14a4: r[1]=r[11];
r[2]=r[11];
r[3]=R32(r[13]);
r[14]=0xe14b4u;f_e10a4(c);
r[10]=r[0];
L_e14b8: r[0]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e14c8: if((N!=V)){goto L_e1438;}
L_e14cc: {uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=r[13]+0x14u;}
if(C){r[2]=r[13]+0x10u;}
W32(r[13]+0x10u,r[4]);
W32(r[13]+0x14u,r[5]);
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[2]);
r[14]=0xe14f0u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1584;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e14b8;}
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[11],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e164c;}
L_e1510: r[0]=r[11];
r[14]=0xe1518u;h__ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base(c);
r[5]=R32(r[13]);
r[6]=r[0];
r[0]=R32(r[5]);
r[1]=R32(r[6]+0x10u);
r[5]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[5]);
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
if((!C||Z)){r[2]=r[13]+0x14u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe154cu;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e162c;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_e15a0;}
L_e155c: r[1]=R32(r[11]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1668;}
r[0]=R32(r[13]+0x4u);
r[1]=r[6];
r[2]=r[6];
r[3]=R32(r[13]);
r[14]=0xe157cu;f_e10a4(c);
r[10]=r[0];
goto L_e14b8;
L_e1584: if((N==V)){goto L_e14b8;}
r[2]=R32(r[13]+0x4u);
r[9]=R32(r[2]+0x10u);
{uint32_t x=r[11],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1510;}
goto L_e164c;
L_e159c: if((N!=V)){goto L_e1610;}
L_e15a0: r[0]=r[13]+0x8u;
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]);
r[14]=0xe15b0u;f_e126c(c);
r[10]=R32(r[13]+0x8u);
goto L_e14b8;
L_e15b8: {uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_e15a0;}
goto L_e1494;
L_e15c4: r[1]=R32(r[0]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e15a0;}
r[6]=R32(r[0]+0x10u);
r[1]=R32(r[2]);
r[0]=R32(r[6]+0x10u);
r[5]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[5]);
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
if((!C||Z)){r[2]=r[13]+0x14u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe1600u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e159c;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_e15a0;}
L_e1610: r[0]=R32(r[13]+0x4u);
r[1]=0x0u;
r[2]=r[6];
r[3]=R32(r[13]);
r[14]=0xe1624u;f_e10a4(c);
r[10]=r[0];
goto L_e14b8;
L_e162c: if((N!=V)){goto L_e155c;}
goto L_e15a0;
L_e1634: r[0]=R32(r[13]+0x4u);
r[2]=r[6];
r[3]=R32(r[13]);
r[14]=0xe1644u;f_e10a4(c);
r[10]=r[0];
goto L_e14b8;
L_e164c: r[0]=r[2];
r[1]=0x0u;
r[2]=r[11];
r[3]=R32(r[13]);
r[14]=0xe1660u;f_e10a4(c);
r[10]=r[0];
goto L_e14b8;
L_e1668: r[0]=R32(r[13]+0x4u);
r[2]=r[11];
r[3]=R32(r[13]);
r[14]=0xe1678u;f_e10a4(c);
r[10]=r[0];
goto L_e14b8;
}
void f_e1680(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x24u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
W32(r[13],r[1]);
if(Z){goto L_e1994;}
r[3]=0xf7540u;
r[8]=R32(r[3]);
L_e16a8: r[2]=R32(r[13]);
r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1a9c;}
W32(r[13]+0x14u,r[0]);
L_e16bc: r[1]=R32(r[13]+0x14u);
r[0]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1934;}
W32(r[13]+0x10u,r[0]);
L_e16d0: r[5]=R32(r[13]+0x10u);
r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e19b4;}
W32(r[13]+0xcu,r[0]);
L_e16e4: r[9]=R32(r[13]+0xcu);
r[0]=R32(r[9]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1964;}
W32(r[13]+0x8u,r[0]);
L_e16f8: r[14]=R32(r[13]+0x8u);
r[0]=R32(r[14]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1904;}
r[2]=r[0];
W32(r[13]+0x4u,r[0]);
L_e1710: r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1828;}
r[11]=r[0];
L_e1720: r[0]=R32(r[11]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e17a0;}
r[6]=r[0];
L_e1730: r[0]=R32(r[6]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1778;}
r[4]=r[0];
goto L_e1748;
L_e1744: r[4]=r[5];
L_e1748: r[0]=r[10];
r[1]=R32(r[4]+0xcu);
r[14]=0xe1754u;f_e1680(c);
r[3]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e17cc;}
L_e1768: r[0]=r[4];
r[14]=0xe1770u;h__ZdlPv(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1744;}
L_e1778: r[3]=R32(r[6]+0x10u);
r[4]=R32(r[6]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e185c;}
L_e178c: r[0]=r[6];
r[14]=0xe1794u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4];}
if(!Z){goto L_e1730;}
L_e17a0: r[3]=R32(r[11]+0x10u);
r[4]=R32(r[11]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e18b8;}
L_e17b4: r[0]=r[11];
r[14]=0xe17bcu;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1828;}
r[11]=r[4];
goto L_e1720;
L_e17cc: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e17d4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e17e4: ldrex(c,9,r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1810;}
L_e17f0: {uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9];
if(!Z){goto L_e17d4;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e1768;}
r[1]=r[13]+0x23u;
r[14]=0xe180cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e1768;
L_e1810: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e17e4;}
r[14]=0x0u;
barrier();
goto L_e17f0;
L_e1828: r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x10u);
r[4]=R32(r[0]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1b6c;}
L_e1840: r[0]=R32(r[13]+0x4u);
r[14]=0xe1848u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1904;}
r[2]=r[4];
W32(r[13]+0x4u,r[4]);
goto L_e1710;
L_e185c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1864: r[12]=r[3];
r[1]=r[3]-0x1u;
r[9]=0x0u;
barrier();
L_e1874: ldrex(c,5,r[2]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e18a0;}
L_e1880: {uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[5];
if(!Z){goto L_e1864;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e178c;}
r[1]=r[13]+0x22u;
r[14]=0xe189cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e178c;
L_e18a0: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1874;}
r[9]=0x0u;
barrier();
goto L_e1880;
L_e18b8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
goto L_e18d0;
L_e18c4: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(Z){goto L_e19a0;}
L_e18d0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e18e0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e18c4;}
strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e18e0;}
r[5]=0x0u;
barrier();
goto L_e18c4;
L_e1904: r[12]=R32(r[13]+0x8u);
r[3]=R32(r[12]+0x10u);
r[4]=R32(r[12]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1acc;}
L_e191c: r[0]=R32(r[13]+0x8u);
r[14]=0xe1924u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1964;}
W32(r[13]+0x8u,r[4]);
goto L_e16f8;
L_e1934: r[14]=R32(r[13]+0x14u);
r[3]=R32(r[14]+0x10u);
r[4]=R32(r[14]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e19e4;}
L_e194c: r[0]=R32(r[13]+0x14u);
r[14]=0xe1954u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1a9c;}
W32(r[13]+0x14u,r[4]);
goto L_e16bc;
L_e1964: r[2]=R32(r[13]+0xcu);
r[3]=R32(r[2]+0x10u);
r[4]=R32(r[2]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1bb0;}
L_e197c: r[0]=R32(r[13]+0xcu);
r[14]=0xe1984u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e19b4;}
W32(r[13]+0xcu,r[4]);
goto L_e16e4;
L_e1994: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e19a0: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e17b4;}
r[1]=r[13]+0x21u;
r[14]=0xe19b0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e17b4;
L_e19b4: r[1]=R32(r[13]+0x10u);
r[3]=R32(r[1]+0x10u);
r[4]=R32(r[1]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1a28;}
L_e19cc: r[0]=R32(r[13]+0x10u);
r[14]=0xe19d4u;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1934;}
W32(r[13]+0x10u,r[4]);
goto L_e16d0;
L_e19e4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e19ec: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e19fc: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1a6c;}
L_e1a08: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e19ec;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e194c;}
r[1]=r[13]+0x1cu;
r[14]=0xe1a24u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e194c;
L_e1a28: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1a30: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e1a40: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1a84;}
L_e1a4c: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e1a30;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e19cc;}
r[1]=r[13]+0x1du;
r[14]=0xe1a68u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e19cc;
L_e1a6c: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e19fc;}
r[5]=0x0u;
barrier();
goto L_e1a08;
L_e1a84: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1a40;}
r[5]=0x0u;
barrier();
goto L_e1a4c;
L_e1a9c: r[9]=R32(r[13]);
r[3]=R32(r[9]+0x10u);
r[4]=R32(r[9]+0x8u);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1b10;}
L_e1ab4: r[0]=R32(r[13]);
r[14]=0xe1abcu;h__ZdlPv(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1994;}
W32(r[13],r[4]);
goto L_e16a8;
L_e1acc: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1ad4: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e1ae4: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1b54;}
L_e1af0: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e1ad4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e191c;}
r[1]=r[13]+0x1fu;
r[14]=0xe1b0cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e191c;
L_e1b10: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1b18: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e1b28: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1c0c;}
L_e1b34: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e1b18;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e1ab4;}
r[1]=r[13]+0x1bu;
r[14]=0xe1b50u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e1ab4;
L_e1b54: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1ae4;}
r[5]=0x0u;
barrier();
goto L_e1af0;
L_e1b6c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1b74: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e1b84: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1bf4;}
L_e1b90: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e1b74;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e1840;}
r[1]=r[13]+0x20u;
r[14]=0xe1bacu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e1840;
L_e1bb0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1bb8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[5]=0x0u;
barrier();
L_e1bc8: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1c24;}
L_e1bd4: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e1bb8;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e197c;}
r[1]=r[13]+0x1eu;
r[14]=0xe1bf0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e197c;
L_e1bf4: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1b84;}
r[5]=0x0u;
barrier();
goto L_e1b90;
L_e1c0c: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1b28;}
r[5]=0x0u;
barrier();
goto L_e1b34;
L_e1c24: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1bc8;}
r[5]=0x0u;
barrier();
goto L_e1bd4;
}
void f_e1c40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[9]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xe1e2cu;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x4u,r[2]);
r[1]=0xf6e28u;
r[2]=R32(r[9]);
W32(r[13]+0x50u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[1]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x54u,r[13]);
r[14]=0xe1c8cu;h__Unwind_SjLj_Register(c);
r[3]=~0x0u;
r[0]=0x1cu;
W32(r[13]+0x30u,r[3]);
r[14]=0xe1c9cu;h__Znwm(c);
W32(r[13]+0x10u,r[0]);
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_e1cd4;}
r[4]=R32(r[13]+0x8u);
r[12]=0x3u;
W32(r[13]+0x30u,r[12]);
r[1]=r[4]+0x10u;
r[14]=0xe1cbcu;h__ZNSsC1ERKSs(c);
r[0]=R32(r[13]+0x8u);
r[4]=R32(r[13]+0x10u);
r[14]=R32(r[0]+0x14u);
r[3]=R32(r[0]+0x18u);
W32(r[4]+0x14u,r[14]);
W32(r[4]+0x18u,r[3]);
L_e1cd4: r[14]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x4u);
r[9]=0x0u;
r[12]=R32(r[14]);
W32(r[1]+0x8u,r[9]);
W32(r[1]+0xcu,r[9]);
W32(r[1],r[12]);
W32(r[1]+0x4u,r[2]);
r[1]=R32(r[14]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x18u,r[14]);}
if(Z){goto L_e1d2c;}
r[4]=0x6u;
W32(r[13]+0x18u,r[14]);
W32(r[13]+0x30u,r[4]);
r[0]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x10u);
r[14]=0xe1d20u;f_e1c40(c);
r[4]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x18u);
W32(r[4]+0xcu,r[0]);
L_e1d2c: r[3]=R32(r[14]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1e0c;}
r[14]=R32(r[13]+0x10u);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x24u,r[14]);
goto L_e1d54;
L_e1d48: r[4]=R32(r[13]+0x14u);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0x24u,r[4]);
L_e1d54: r[0]=0x6u;
W32(r[13]+0x30u,r[0]);
r[0]=0x1cu;
r[14]=0xe1d64u;h__Znwm(c);
W32(r[13]+0x14u,r[0]);
{uint32_t x=r[0],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_e1d9c;}
r[9]=R32(r[13]+0x28u);
r[1]=0x1u;
W32(r[13]+0x30u,r[1]);
r[1]=r[9]+0x10u;
r[14]=0xe1d84u;h__ZNSsC1ERKSs(c);
r[3]=R32(r[13]+0x28u);
r[12]=R32(r[13]+0x14u);
r[2]=R32(r[3]+0x14u);
r[4]=R32(r[3]+0x18u);
W32(r[12]+0x14u,r[2]);
W32(r[12]+0x18u,r[4]);
L_e1d9c: r[14]=R32(r[13]+0x28u);
r[2]=R32(r[13]+0x14u);
r[9]=0x0u;
r[0]=R32(r[13]+0x24u);
r[1]=R32(r[14]);
W32(r[2]+0xcu,r[9]);
W32(r[2]+0x8u,r[9]);
W32(r[2],r[1]);
r[1]=R32(r[14]+0xcu);
W32(r[0]+0x8u,r[2]);
W32(r[2]+0x4u,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[14];
if(Z){W32(r[13]+0x1cu,r[14]);}
if(Z){r[2]=r[14];}
if(Z){goto L_e1e00;}
r[3]=R32(r[13]+0x28u);
r[12]=0x6u;
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x1cu,r[3]);
r[0]=R32(r[13]+0xcu);
r[14]=0xe1df4u;f_e1c40(c);
r[2]=R32(r[13]+0x14u);
W32(r[2]+0xcu,r[0]);
r[2]=R32(r[13]+0x1cu);
L_e1e00: r[3]=R32(r[2]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1d48;}
L_e1e0c: r[0]=r[13]+0x2cu;
r[14]=0xe1e14u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x10u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e1e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[14]);
if(Z){goto L_e1e7c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1f00;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1ee4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1ee4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1e88;}
r[0]=r[14];
r[14]=0xe1e68u;h___cxa_begin_catch(c);
r[6]=0x2u;
r[0]=R32(r[13]+0x14u);
r[14]=0xe1e74u;h__ZdlPv(c);
W32(r[13]+0x30u,r[6]);
r[14]=0xe1e7cu;h___cxa_rethrow(c);return;
L_e1e7c: r[8]=0x0u;
W32(r[13]+0x30u,r[8]);
r[14]=0xe1e88u;h___cxa_end_catch(c);
L_e1e88: r[0]=R32(r[13]);
r[14]=0xe1e90u;h___cxa_begin_catch(c);
L_e1e90: r[4]=R32(r[13]+0x10u);
r[10]=0x5u;
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[4]+0xcu);
W32(r[13]+0x30u,r[10]);
r[14]=0xe1ea8u;f_e1680(c);
r[5]=0xf7540u;
r[3]=R32(r[4]+0x10u);
r[6]=R32(r[4]+0x8u);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
W32(r[13]+0x20u,r[6]);
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1f28;}
L_e1ec8: r[0]=R32(r[13]+0x10u);
r[14]=0xe1ed0u;h__ZdlPv(c);
r[1]=R32(r[13]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1f1c;}
W32(r[13]+0x10u,r[1]);
goto L_e1e90;
L_e1ee4: r[1]=0x0u;
W32(r[13]+0x30u,r[1]);
r[14]=0xe1ef0u;h___cxa_end_catch(c);
r[9]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x30u,r[9]);
r[14]=0xe1f00u;h__Unwind_SjLj_Resume(c);return;
L_e1f00: r[0]=R32(r[13]);
r[14]=0xe1f08u;h___cxa_begin_catch(c);
r[5]=0x4u;
r[0]=R32(r[13]+0x10u);
r[14]=0xe1f14u;h__ZdlPv(c);
W32(r[13]+0x30u,r[5]);
r[14]=0xe1f1cu;h___cxa_rethrow(c);return;
L_e1f1c: r[0]=0x5u;
W32(r[13]+0x30u,r[0]);
r[14]=0xe1f28u;h___cxa_rethrow(c);return;
L_e1f28: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e1f30: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e1f40: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1f6c;}
L_e1f4c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e1f30;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e1ec8;}
r[1]=r[13]+0x63u;
r[14]=0xe1f68u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e1ec8;
L_e1f6c: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e1f40;}
r[14]=0x0u;
barrier();
goto L_e1f4c;
}
void f_e1f94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x130u;
r[4]=0xf749cu;
W32(r[13]+0x9cu,r[0]);
r[3]=0xf6e44u;
r[14]=0xe2bd8u;
r[0]=R32(r[4]);
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x94u,r[2]);
W32(r[13]+0x10cu,r[0]);
r[0]=r[13]+0xf4u;
W32(r[13]+0x110u,r[3]);
W32(r[13]+0x118u,r[14]);
W32(r[13]+0x114u,r[7]);
W32(r[13]+0x11cu,r[13]);
r[14]=0xe1fe0u;h__Unwind_SjLj_Register(c);
r[9]=R32(r[13]+0x94u);
r[12]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x9cu);
r[14]=R32(r[13]+0x9cu);
r[1]=r[9]-r[12];
W32(r[13]+0x90u,r[1]);
r[2]=(uint32_t)((int32_t)r[1]>>2);
r[4]=R32(r[4]);
r[0]=R32(r[14]+0x8u);
W32(r[13]+0xb4u,r[2]);
r[1]=R32(r[13]+0xb4u);
r[3]=r[0]-r[4];
W32(r[13]+0xc0u,r[4]);
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_e2848;}
r[1]=R32(r[14]+0x4u);
r[14]=R32(r[13]+0xb4u);
r[12]=r[1]-r[4];
W32(r[13]+0xc8u,r[1]);
r[3]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_e2328;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_e22b8;}
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xb4u);
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[14]=t;}
r[9]=r[1]-0x1u;
r[4]=r[9]&0x3u;
W32(r[13]+0x80u,r[9]);
W32(r[13]+0x14u,r[0]);
W32(r[13]+0x1cu,r[14]);
r[0]=r[14];
W32(r[13]+0x7cu,r[4]);
r[14]=0xe206cu;h_strlen(c);
r[12]=~0x0u;
r[1]=R32(r[13]+0x1cu);
W32(r[13]+0xf8u,r[12]);
r[2]=r[0];
r[0]=R32(r[13]+0xc0u);
r[14]=0xe2084u;h__ZNSs6assignEPKcm(c);
r[3]=R32(r[13]+0xc0u);
r[1]=R32(r[13]+0x80u);
r[2]=r[3]+0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd8u,r[2]);
W32(r[13]+0xe0u,r[1]);
if(Z){goto L_e2298;}
r[4]=R32(r[13]+0x7cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e21a0;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2154;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e210c;}
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[2]+0x4u);
W32(r[13]+0x28u,r[1]);
r[0]=r[1];
r[14]=0xe20d0u;h_strlen(c);
r[9]=~0x0u;
r[1]=R32(r[13]+0x28u);
W32(r[13]+0xf8u,r[9]);
r[2]=r[0];
r[0]=R32(r[13]+0xd8u);
r[14]=0xe20e8u;h__ZNSs6assignEPKcm(c);
r[4]=R32(r[13]+0x14u);
r[14]=R32(r[13]+0xe0u);
r[3]=R32(r[13]+0xd8u);
r[0]=r[4]+0x4u;
r[12]=r[14]-0x1u;
r[2]=r[3]+0x4u;
W32(r[13]+0x14u,r[0]);
W32(r[13]+0xe0u,r[12]);
W32(r[13]+0xd8u,r[2]);
L_e210c: r[1]=R32(r[13]+0x14u);
r[4]=~0x0u;
{uint32_t ea=r[1];uint32_t t=R32(ea);r[1]=r[1]+0x4u;r[9]=t;}
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x2cu,r[9]);
r[0]=r[9];
r[14]=0xe2128u;h_strlen(c);
r[1]=R32(r[13]+0x2cu);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0xd8u);
r[14]=0xe213cu;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0xe0u);
r[12]=R32(r[13]+0xd8u);
r[14]=r[0]-0x1u;
r[3]=r[12]+0x4u;
W32(r[13]+0xe0u,r[14]);
W32(r[13]+0xd8u,r[3]);
L_e2154: r[9]=R32(r[13]+0x14u);
{uint32_t ea=r[9];uint32_t t=R32(ea);r[9]=r[9]+0x4u;r[4]=t;}
W32(r[13]+0x14u,r[9]);
W32(r[13]+0xb8u,r[4]);
r[0]=r[4];
r[14]=0xe216cu;h_strlen(c);
r[1]=R32(r[13]+0xb8u);
r[2]=r[0];
r[0]=~0x0u;
W32(r[13]+0xf8u,r[0]);
r[0]=R32(r[13]+0xd8u);
r[14]=0xe2184u;h__ZNSs6assignEPKcm(c);
r[14]=R32(r[13]+0xd8u);
r[3]=R32(r[13]+0xe0u);
r[12]=r[14]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0xd8u,r[12]);
W32(r[13]+0xe0u,r[2]);
if(Z){goto L_e2298;}
L_e21a0: r[14]=R32(r[13]+0x14u);
{uint32_t ea=r[14];uint32_t t=R32(ea);r[14]=r[14]+0x4u;r[4]=t;}
W32(r[13]+0x78u,r[14]);
W32(r[13]+0x20u,r[4]);
r[0]=r[4];
r[14]=0xe21b8u;h_strlen(c);
r[12]=~0x0u;
r[1]=R32(r[13]+0x20u);
W32(r[13]+0xf8u,r[12]);
r[2]=r[0];
r[0]=R32(r[13]+0xd8u);
r[14]=0xe21d0u;h__ZNSs6assignEPKcm(c);
r[2]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0xd8u);
r[1]=R32(r[2]+0x4u);
r[4]=r[3]+0x4u;
W32(r[13]+0x74u,r[4]);
W32(r[13],r[1]);
r[0]=r[1];
r[14]=0xe21f0u;h_strlen(c);
r[9]=~0x0u;
r[1]=R32(r[13]);
W32(r[13]+0xf8u,r[9]);
r[2]=r[0];
r[0]=R32(r[13]+0x74u);
r[14]=0xe2208u;h__ZNSs6assignEPKcm(c);
r[14]=R32(r[13]+0x78u);
r[0]=r[4]+0x4u;
W32(r[13]+0x44u,r[0]);
r[4]=~0x0u;
r[12]=R32(r[14]+0x4u);
W32(r[13]+0x24u,r[12]);
r[0]=r[12];
r[14]=0xe2228u;h_strlen(c);
r[1]=R32(r[13]+0x24u);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0x44u);
r[14]=0xe223cu;h__ZNSs6assignEPKcm(c);
r[1]=R32(r[13]+0x14u);
r[3]=R32(r[13]+0xd8u);
r[9]=R32(r[1]+0xcu);
r[2]=r[3]+0xcu;
W32(r[13]+0x48u,r[2]);
W32(r[13]+0x4u,r[9]);
r[0]=r[9];
r[14]=0xe225cu;h_strlen(c);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0x48u);
r[14]=0xe2270u;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0xd8u);
r[2]=R32(r[13]+0xe0u);
r[14]=r[0]+0x10u;
r[3]=r[12]+0x10u;
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0x14u,r[14]);
W32(r[13]+0xd8u,r[3]);
W32(r[13]+0xe0u,r[1]);
if(!Z){goto L_e21a0;}
L_e2298: r[4]=R32(r[13]+0x9cu);
r[12]=R32(r[13]+0xb4u);
r[2]=R32(r[13]+0xc0u);
r[14]=R32(r[4]+0x4u);
r[3]=(r[12]<<2);
r[9]=r[2]+r[3];
W32(r[13]+0xc0u,r[9]);
W32(r[13]+0xc8u,r[14]);
L_e22b8: r[1]=R32(r[13]+0xc8u);
r[14]=R32(r[13]+0xc0u);
{uint32_t x=r[1],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2300;}
r[1]=r[14];
W32(r[13]+0xd4u,r[14]);
L_e22d0: r[4]=0xf7540u;
r[3]=R32(r[1]);
r[14]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2b10;}
L_e22e8: r[2]=R32(r[13]+0xd4u);
r[0]=R32(r[13]+0xc8u);
r[1]=r[2]+0x4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xd4u,r[1]);
if(!Z){goto L_e22d0;}
L_e2300: r[3]=R32(r[13]+0x9cu);
r[4]=R32(r[13]+0xc0u);
W32(r[3]+0x4u,r[4]);
L_e230c: r[0]=r[13]+0xf4u;
r[14]=0xe2314u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e2328: r[12]=(r[3]<<2);
r[14]=R32(r[13]+0x10u);
r[3]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[14]+r[12];
W32(r[13]+0x18u,r[1]);
if((Z||N!=V)){goto L_e25a4;}
r[0]=R32(r[13]+0x10u);
r[9]=r[3]-0x1u;
r[2]=r[9]&0x3u;
W32(r[13]+0x64u,r[9]);
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[12]=t;}
W32(r[13]+0x60u,r[2]);
W32(r[13]+0x98u,r[0]);
W32(r[13]+0x30u,r[12]);
r[0]=r[12];
r[14]=0xe236cu;h_strlen(c);
r[1]=~0x0u;
W32(r[13]+0xf8u,r[1]);
r[1]=R32(r[13]+0x30u);
r[2]=r[0];
r[0]=R32(r[13]+0xc0u);
r[14]=0xe2384u;h__ZNSs6assignEPKcm(c);
r[14]=R32(r[13]+0xc0u);
r[4]=R32(r[13]+0x64u);
r[3]=r[14]+0x4u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xdcu,r[3]);
W32(r[13]+0xbcu,r[4]);
if(Z){goto L_e2598;}
r[1]=R32(r[13]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e24a0;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2454;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e240c;}
r[4]=R32(r[13]+0x10u);
r[2]=R32(r[4]+0x4u);
W32(r[13]+0x3cu,r[2]);
r[0]=r[2];
r[14]=0xe23d0u;h_strlen(c);
r[9]=~0x0u;
r[1]=R32(r[13]+0x3cu);
W32(r[13]+0xf8u,r[9]);
r[2]=r[0];
r[0]=R32(r[13]+0xdcu);
r[14]=0xe23e8u;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0x98u);
r[1]=R32(r[13]+0xbcu);
r[3]=R32(r[13]+0xdcu);
r[12]=r[0]+0x4u;
r[14]=r[1]-0x1u;
r[4]=r[3]+0x4u;
W32(r[13]+0x98u,r[12]);
W32(r[13]+0xbcu,r[14]);
W32(r[13]+0xdcu,r[4]);
L_e240c: r[0]=R32(r[13]+0x98u);
r[4]=~0x0u;
{uint32_t ea=r[0];uint32_t t=R32(ea);r[0]=r[0]+0x4u;r[9]=t;}
W32(r[13]+0x98u,r[0]);
W32(r[13]+0x40u,r[9]);
r[0]=r[9];
r[14]=0xe2428u;h_strlen(c);
r[1]=R32(r[13]+0x40u);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0xdcu);
r[14]=0xe243cu;h__ZNSs6assignEPKcm(c);
r[12]=R32(r[13]+0xbcu);
r[14]=R32(r[13]+0xdcu);
r[1]=r[12]+r[4];
r[3]=r[14]+0x4u;
W32(r[13]+0xbcu,r[1]);
W32(r[13]+0xdcu,r[3]);
L_e2454: r[9]=R32(r[13]+0x98u);
{uint32_t ea=r[9];uint32_t t=R32(ea);r[9]=r[9]+0x4u;r[4]=t;}
W32(r[13]+0x98u,r[9]);
W32(r[13]+0xc4u,r[4]);
r[0]=r[4];
r[14]=0xe246cu;h_strlen(c);
r[12]=~0x0u;
r[1]=R32(r[13]+0xc4u);
W32(r[13]+0xf8u,r[12]);
r[2]=r[0];
r[0]=R32(r[13]+0xdcu);
r[14]=0xe2484u;h__ZNSs6assignEPKcm(c);
r[1]=R32(r[13]+0xdcu);
r[3]=R32(r[13]+0xbcu);
r[14]=r[1]+0x4u;
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0xdcu,r[14]);
W32(r[13]+0xbcu,r[2]);
if(Z){goto L_e2598;}
L_e24a0: r[1]=R32(r[13]+0x98u);
{uint32_t ea=r[1];uint32_t t=R32(ea);r[1]=r[1]+0x4u;r[12]=t;}
W32(r[13]+0x34u,r[12]);
r[0]=r[12];
W32(r[13]+0x58u,r[1]);
r[14]=0xe24b8u;h_strlen(c);
r[14]=~0x0u;
r[1]=R32(r[13]+0x34u);
W32(r[13]+0xf8u,r[14]);
r[2]=r[0];
r[0]=R32(r[13]+0xdcu);
r[14]=0xe24d0u;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0x98u);
r[3]=R32(r[13]+0xdcu);
r[2]=R32(r[0]+0x4u);
r[4]=r[3]+0x4u;
W32(r[13]+0x5cu,r[4]);
W32(r[13]+0x8u,r[2]);
r[0]=r[2];
r[14]=0xe24f0u;h_strlen(c);
r[9]=~0x0u;
r[1]=R32(r[13]+0x8u);
W32(r[13]+0xf8u,r[9]);
r[2]=r[0];
r[0]=R32(r[13]+0x5cu);
r[14]=0xe2508u;h__ZNSs6assignEPKcm(c);
r[1]=R32(r[13]+0x58u);
r[12]=r[4]+0x4u;
W32(r[13]+0x50u,r[12]);
r[4]=~0x0u;
r[14]=R32(r[1]+0x4u);
W32(r[13]+0x38u,r[14]);
r[0]=r[14];
r[14]=0xe2528u;h_strlen(c);
r[1]=R32(r[13]+0x38u);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0x50u);
r[14]=0xe253cu;h__ZNSs6assignEPKcm(c);
r[0]=R32(r[13]+0x98u);
r[3]=R32(r[13]+0xdcu);
r[9]=R32(r[0]+0xcu);
r[2]=r[3]+0xcu;
W32(r[13]+0x54u,r[2]);
W32(r[13]+0xcu,r[9]);
r[0]=r[9];
r[14]=0xe255cu;h_strlen(c);
r[1]=R32(r[13]+0xcu);
W32(r[13]+0xf8u,r[4]);
r[2]=r[0];
r[0]=R32(r[13]+0x54u);
r[14]=0xe2570u;h__ZNSs6assignEPKcm(c);
r[12]=R32(r[13]+0x98u);
r[14]=R32(r[13]+0xdcu);
r[2]=R32(r[13]+0xbcu);
r[1]=r[12]+0x10u;
r[3]=r[14]+0x10u;
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
W32(r[13]+0x98u,r[1]);
W32(r[13]+0xdcu,r[3]);
W32(r[13]+0xbcu,r[0]);
if(!Z){goto L_e24a0;}
L_e2598: r[9]=R32(r[13]+0x9cu);
r[4]=R32(r[9]+0x4u);
W32(r[13]+0xc8u,r[4]);
L_e25a4: r[2]=R32(r[13]+0x94u);
r[0]=R32(r[13]+0x18u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[13]+0xc8u);}
if(Z){W32(r[13]+0xe4u,r[4]);}
if(Z){goto L_e2838;}
r[4]=r[2];
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0xc8u);
r[12]=r[4]-r[2];
r[3]=r[12]-0x4u;
r[0]=r[14];
r[1]=(r[3]>>2);
r[9]=r[1]&0x3u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf0u,r[14]);
W32(r[13]+0x70u,r[9]);
W32(r[13]+0xe4u,r[0]);
if(Z){goto L_e260c;}
r[1]=R32(r[2]);
r[0]=0x1u;
r[2]=r[13]+0x128u;
W32(r[13]+0xf8u,r[0]);
r[2]=r[2]+0x3u;
r[0]=r[14];
r[14]=0xe260cu;h__ZNSsC1EPKcRKSaIcE(c);
L_e260c: r[12]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0xe4u);
r[3]=R32(r[13]+0xe4u);
r[9]=R32(r[13]+0x94u);
r[4]=r[12]+0x4u;
r[14]=r[14]+0x4u;
r[1]=r[3]+0x4u;
{uint32_t x=r[9],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[4]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0xe4u,r[1]);
if(Z){goto L_e2838;}
r[3]=R32(r[13]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2738;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e26e4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e269c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2680;}
r[0]=R32(r[13]+0x18u);
r[2]=0x1u;
r[4]=r[13]+0x128u;
r[1]=R32(r[0]+0x4u);
W32(r[13]+0xf8u,r[2]);
r[0]=r[14];
r[2]=r[4]+0x3u;
r[14]=0xe2680u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2680: r[14]=R32(r[13]+0xa4u);
r[1]=R32(r[13]+0x4cu);
r[3]=r[14]+0x4u;
r[9]=r[1]+0x4u;
W32(r[13]+0xa4u,r[3]);
W32(r[13]+0x4cu,r[9]);
W32(r[13]+0xe4u,r[9]);
L_e269c: r[2]=R32(r[13]+0x4cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e26c8;}
r[0]=R32(r[13]+0xa4u);
r[4]=0x1u;
r[12]=r[13]+0x128u;
r[1]=R32(r[0]);
r[0]=r[2];
W32(r[13]+0xf8u,r[4]);
r[2]=r[12]+0x3u;
r[14]=0xe26c8u;h__ZNSsC1EPKcRKSaIcE(c);
L_e26c8: r[3]=R32(r[13]+0xa4u);
r[9]=R32(r[13]+0x4cu);
r[1]=r[3]+0x4u;
r[2]=r[9]+0x4u;
W32(r[13]+0xa4u,r[1]);
W32(r[13]+0x4cu,r[2]);
W32(r[13]+0xe4u,r[2]);
L_e26e4: r[1]=R32(r[13]+0x4cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2710;}
r[4]=R32(r[13]+0xa4u);
r[12]=0x1u;
r[14]=r[13]+0x128u;
r[0]=r[1];
r[2]=r[14]+0x3u;
r[1]=R32(r[4]);
W32(r[13]+0xf8u,r[12]);
r[14]=0xe2710u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2710: r[1]=R32(r[13]+0xa4u);
r[9]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x94u);
r[0]=r[1]+0x4u;
r[4]=r[9]+0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[0]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0xe4u,r[4]);
if(Z){goto L_e2838;}
L_e2738: r[14]=R32(r[13]+0x4cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2764;}
r[12]=R32(r[13]+0xa4u);
r[3]=0x1u;
r[2]=r[13]+0x128u;
r[0]=r[14];
r[1]=R32(r[12]);
r[2]=r[2]+0x3u;
W32(r[13]+0xf8u,r[3]);
r[14]=0xe2764u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2764: r[0]=R32(r[13]+0xa4u);
r[12]=R32(r[13]+0x4cu);
r[14]=R32(r[13]+0x4cu);
r[4]=r[0]+0x4u;
r[2]=r[12]+0x4u;
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x6cu,r[4]);
W32(r[13]+0xe4u,r[2]);
W32(r[13]+0x68u,r[3]);
if(Z){goto L_e27ac;}
r[3]=R32(r[13]+0xa4u);
r[9]=0x1u;
r[0]=r[2];
r[2]=r[13]+0x128u;
r[1]=R32(r[3]+0x4u);
r[2]=r[2]+0x3u;
W32(r[13]+0xf8u,r[9]);
r[14]=0xe27acu;h__ZNSsC1EPKcRKSaIcE(c);
L_e27ac: r[1]=R32(r[13]+0x68u);
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[14]=t;}
W32(r[13]+0xe4u,r[14]);
if(Z){goto L_e27dc;}
r[4]=R32(r[13]+0x6cu);
r[12]=0x1u;
r[0]=r[14];
r[14]=r[13]+0x128u;
r[1]=R32(r[4]+0x4u);
r[2]=r[14]+0x3u;
W32(r[13]+0xf8u,r[12]);
r[14]=0xe27dcu;h__ZNSsC1EPKcRKSaIcE(c);
L_e27dc: r[2]=R32(r[13]+0xe4u);
r[4]=R32(r[13]+0x4cu);
r[0]=r[2]+0x4u;
W32(r[13]+0xe4u,r[0]);
{uint32_t x=r[4],y=0xcu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(Z){goto L_e2810;}
r[14]=R32(r[13]+0xa4u);
r[3]=0x1u;
r[9]=r[13]+0x128u;
r[2]=r[9]+0x3u;
r[1]=R32(r[14]+0xcu);
W32(r[13]+0xf8u,r[3]);
r[14]=0xe2810u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2810: r[9]=R32(r[13]+0xa4u);
r[2]=R32(r[13]+0x4cu);
r[12]=R32(r[13]+0x94u);
r[1]=r[9]+0x10u;
r[0]=r[2]+0x10u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa4u,r[1]);
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0xe4u,r[0]);
if(!Z){goto L_e2738;}
L_e2838: r[14]=R32(r[13]+0x9cu);
r[1]=R32(r[13]+0xe4u);
W32(r[14]+0x4u,r[1]);
goto L_e230c;
L_e2848: {uint32_t x=r[1],y=0xc0000001u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_e2bcc;}
r[3]=R32(r[13]+0xb4u);
r[9]=R32(r[13]+0xb4u);
r[12]=~0x0u;
W32(r[13]+0xf8u,r[12]);
r[14]=(r[3]<<2);
r[0]=(r[9]<<2);
W32(r[13]+0xacu,r[14]);
r[14]=0xe2870u;h__Znwm(c);
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x94u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xa0u,r[0]);
W32(r[13]+0xa8u,r[0]);
if(Z){goto L_e2a7c;}
r[1]=R32(r[13]+0x90u);
W32(r[13]+0xd0u,r[0]);
W32(r[13]+0xecu,r[0]);
r[9]=r[1]-0x4u;
r[2]=(r[9]>>2);
{uint32_t x=r[2],y=0x3u,t;t=x&y;N=t>>31;Z=!t;r[4]=t;}
W32(r[13]+0x88u,r[4]);
if(Z){goto L_e2a30;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e28cc;}
r[2]=R32(r[13]+0x10u);
r[9]=0x3u;
r[4]=r[13]+0x12cu;
r[1]=R32(r[2]);
W32(r[13]+0xf8u,r[9]);
r[2]=r[4]+0x3u;
r[14]=0xe28ccu;h__ZNSsC1EPKcRKSaIcE(c);
L_e28cc: r[3]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0xd0u);
r[2]=R32(r[13]+0x88u);
r[14]=r[3]+0x4u;
r[1]=r[0]+0x4u;
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[14]);
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xecu,r[1]);
if(Z){goto L_e2a30;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e293c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2920;}
r[1]=R32(r[14]);
r[12]=r[13]+0x12cu;
r[14]=0x3u;
W32(r[13]+0xf8u,r[14]);
r[0]=R32(r[13]+0xd0u);
r[2]=r[12]+0x3u;
r[14]=0xe2920u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2920: r[2]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0xd0u);
r[9]=r[2]+0x4u;
r[1]=r[4]+0x4u;
W32(r[13]+0x10u,r[9]);
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xecu,r[1]);
L_e293c: r[14]=R32(r[13]+0xecu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2968;}
r[12]=R32(r[13]+0x10u);
r[0]=0x3u;
r[3]=r[13]+0x12cu;
r[2]=r[3]+0x3u;
r[1]=R32(r[12]);
W32(r[13]+0xf8u,r[0]);
r[0]=r[14];
r[14]=0xe2968u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2968: r[9]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xd0u);
r[4]=r[9]+0x4u;
r[14]=r[1]+0x4u;
W32(r[13]+0x10u,r[4]);
W32(r[13]+0xd0u,r[14]);
W32(r[13]+0xecu,r[14]);
goto L_e2a30;
L_e2988: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xecu,r[3]);
if(Z){goto L_e29b4;}
r[12]=R32(r[13]+0x10u);
r[0]=r[3];
r[2]=r[13]+0x12cu;
r[3]=0x3u;
r[1]=R32(r[12]+0x4u);
r[2]=r[2]+0x3u;
W32(r[13]+0xf8u,r[3]);
r[14]=0xe29b4u;h__ZNSsC1EPKcRKSaIcE(c);
L_e29b4: r[0]=R32(r[13]+0xecu);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
W32(r[13]+0xecu,r[1]);
if(Z){goto L_e29e4;}
r[9]=R32(r[13]+0x84u);
r[4]=0x3u;
r[14]=r[13]+0x12cu;
r[0]=r[1];
r[2]=r[14]+0x3u;
r[1]=R32(r[9]+0x4u);
W32(r[13]+0xf8u,r[4]);
r[14]=0xe29e4u;h__ZNSsC1EPKcRKSaIcE(c);
L_e29e4: r[1]=R32(r[13]+0xd0u);
{uint32_t x=r[1],y=0xcu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0xecu,r[3]);
if(Z){goto L_e2a14;}
r[12]=R32(r[13]+0x10u);
r[0]=r[3];
r[2]=r[13]+0x12cu;
r[3]=0x3u;
r[1]=R32(r[12]+0xcu);
r[2]=r[2]+0x3u;
W32(r[13]+0xf8u,r[3]);
r[14]=0xe2a14u;h__ZNSsC1EPKcRKSaIcE(c);
L_e2a14: r[9]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0xd0u);
r[4]=r[9]+0x10u;
r[0]=r[14]+0x10u;
W32(r[13]+0x10u,r[4]);
W32(r[13]+0xd0u,r[0]);
W32(r[13]+0xecu,r[0]);
L_e2a30: r[2]=R32(r[13]+0xecu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2a5c;}
r[14]=R32(r[13]+0x10u);
r[0]=0x3u;
r[12]=r[13]+0x12cu;
r[1]=R32(r[14]);
W32(r[13]+0xf8u,r[0]);
r[0]=r[2];
r[2]=r[12]+0x3u;
r[14]=0xe2a5cu;h__ZNSsC1EPKcRKSaIcE(c);
L_e2a5c: r[3]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x94u);
r[9]=R32(r[13]+0xd0u);
r[4]=r[3]+0x4u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x84u,r[4]);
r[3]=r[9]+0x4u;
if(!Z){goto L_e2988;}
L_e2a7c: r[12]=R32(r[13]+0x9cu);
r[1]=R32(r[12]+0x4u);
r[2]=R32(r[12]);
W32(r[13]+0xb0u,r[1]);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[4]=R32(r[13]+0xb0u);}
if(Z){goto L_e2ae0;}
W32(r[13]+0xccu,r[2]);
L_e2a9c: r[0]=R32(r[13]+0xccu);
r[4]=0xf7540u;
r[3]=R32(r[0]);
r[14]=R32(r[4]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2b54;}
L_e2ab8: r[1]=R32(r[13]+0xccu);
r[12]=R32(r[13]+0xb0u);
r[3]=r[1]+0x4u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xccu,r[3]);
if(!Z){goto L_e2a9c;}
r[4]=R32(r[13]+0x9cu);
r[14]=R32(r[4]);
r[4]=r[14];
W32(r[13]+0xb0u,r[14]);
L_e2ae0: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2af0;}
r[0]=r[4];
r[14]=0xe2af0u;h__ZdlPv(c);
L_e2af0: r[0]=R32(r[13]+0x9cu);
r[3]=R32(r[13]+0xa0u);
r[2]=R32(r[13]+0xacu);
W32(r[0],r[3]);
r[9]=r[3]+r[2];
W32(r[0]+0x4u,r[9]);
W32(r[0]+0x8u,r[9]);
goto L_e230c;
L_e2b10: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e2b18: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e2b28: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2b9c;}
L_e2b34: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e2b18;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e22e8;}
r[1]=r[13]+0x12cu;
r[14]=0xe2b50u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e22e8;
L_e2b54: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e2b5c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e2b6c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2bb4;}
L_e2b78: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e2b5c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e2ab8;}
r[2]=r[13]+0x12cu;
r[1]=r[2]+0x1u;
r[14]=0xe2b98u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e2ab8;
L_e2b9c: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2b28;}
r[14]=0x0u;
barrier();
goto L_e2b34;
L_e2bb4: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2b6c;}
r[14]=0x0u;
barrier();
goto L_e2b78;
L_e2bcc: r[5]=~0x0u;
W32(r[13]+0xf8u,r[5]);
r[14]=0xe2bd8u;h__ZSt17__throw_bad_allocv(c);return;
}
void f_e2bd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0xf8u);
r[6]=R32(r[13]+0xfcu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8cu,r[6]);
if(Z){goto L_e2c5c;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2d0c;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2cd8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2c5c;}
r[0]=R32(r[13]+0x8cu);
r[14]=0xe2c0cu;h___cxa_begin_catch(c);
r[10]=R32(r[13]+0xe4u);
r[8]=R32(r[13]+0xc8u);
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2c50;}
L_e2c1c: r[4]=R32(r[13]+0xf0u);
r[5]=0xf7540u;
r[3]=R32(r[4]);
r[11]=R32(r[5]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2c78;}
L_e2c38: r[12]=R32(r[13]+0xf0u);
r[0]=R32(r[13]+0xe4u);
r[3]=r[12]+0x4u;
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xf0u,r[3]);
if(!Z){goto L_e2c1c;}
L_e2c50: r[6]=0x2u;
W32(r[13]+0xf8u,r[6]);
r[14]=0xe2c5cu;h___cxa_rethrow(c);return;
L_e2c5c: r[1]=0x0u;
W32(r[13]+0xf8u,r[1]);
r[14]=0xe2c68u;h___cxa_end_catch(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x8cu);
W32(r[13]+0xf8u,r[14]);
r[14]=0xe2c78u;h__Unwind_SjLj_Resume(c);return;
L_e2c78: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e2c80: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e2c90: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2cc0;}
L_e2c9c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e2c80;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e2c38;}
r[2]=r[13]+0x128u;
r[1]=r[2]+0x2u;
r[14]=0xe2cbcu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e2c38;
L_e2cc0: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2c90;}
r[14]=0x0u;
barrier();
goto L_e2c9c;
L_e2cd8: r[1]=0x0u;
W32(r[13]+0xf8u,r[1]);
r[14]=0xe2ce4u;h___cxa_end_catch(c);
r[0]=R32(r[13]+0x8cu);
r[14]=0xe2cecu;h___cxa_begin_catch(c);
r[3]=R32(r[13]+0xa8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2d00;}
r[0]=R32(r[13]+0xa0u);
r[14]=0xe2d00u;h__ZdlPv(c);
L_e2d00: r[12]=0x5u;
W32(r[13]+0xf8u,r[12]);
r[14]=0xe2d0cu;h___cxa_rethrow(c);return;
L_e2d0c: r[0]=R32(r[13]+0x8cu);
r[14]=0xe2d14u;h___cxa_begin_catch(c);
r[14]=R32(r[13]+0xa0u);
r[6]=R32(r[13]+0xecu);
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2d5c;}
W32(r[13]+0xe8u,r[14]);
L_e2d28: r[11]=R32(r[13]+0xe8u);
r[10]=0xf7540u;
r[3]=R32(r[11]);
r[8]=R32(r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2d68;}
L_e2d44: r[2]=R32(r[13]+0xe8u);
r[0]=R32(r[13]+0xecu);
r[4]=r[2]+0x4u;
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[4]);
if(!Z){goto L_e2d28;}
L_e2d5c: r[9]=0x4u;
W32(r[13]+0xf8u,r[9]);
r[14]=0xe2d68u;h___cxa_rethrow(c);return;
L_e2d68: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e2d70: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e2d80: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2db0;}
L_e2d8c: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e2d70;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e2d44;}
r[14]=r[13]+0x12cu;
r[1]=r[14]+0x2u;
r[14]=0xe2dacu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e2d44;
L_e2db0: strex(c,5,r[2],r[1]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2d80;}
r[4]=0x0u;
barrier();
goto L_e2d8c;
}
void f_e2dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[2]=R32(r[0]+0x8u);
r[3]=r[0]+0x4u;
r[10]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[13]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[11]=r[0]+0x4u;
if(Z){r[12]=r[3];}
if(Z){goto L_e2ecc;}
r[8]=R32(r[1]);
r[5]=r[2];
W32(r[13]+0xcu,r[3]);
r[6]=R32(r[8]-0xcu);
L_e2e18: r[0]=R32(r[5]+0x10u);
r[1]=r[8];
r[4]=R32(r[0]-0xcu);
W32(r[13]+0x14u,r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x14u;}
if((!C||Z)){r[2]=r[13]+0x10u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe2e40u;h_memcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2f64;}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_e2f68;}
L_e2e50: W32(r[13]+0xcu,r[5]);
r[5]=R32(r[5]+0x8u);
L_e2e58: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2e18;}
r[12]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x4u);
goto L_e2e84;
L_e2e6c: {uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e2ec0;}
L_e2e74: r[11]=r[5];
r[5]=R32(r[5]+0x8u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2ecc;}
L_e2e84: r[1]=R32(r[5]+0x10u);
W32(r[13]+0x14u,r[6]);
W32(r[13],r[12]);
r[0]=r[8];
r[4]=R32(r[1]-0xcu);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[2]=r[13]+0x10u;}
if(C){r[2]=r[13]+0x14u;}
W32(r[13]+0x10u,r[4]);
r[2]=R32(r[2]);
r[14]=0xe2eb0u;h_memcmp(c);
r[12]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2e6c;}
if((N!=V)){goto L_e2e74;}
L_e2ec0: r[5]=R32(r[5]+0xcu);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2e84;}
L_e2ecc: r[3]=R32(r[10]+0xcu);
r[8]=R32(r[10]+0x14u);
r[4]=r[12];
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[9]=R32(r[13]+0x8u);}
if(Z){{uint32_t x=r[11],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_e2f70;}
{uint32_t x=r[12],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x0u;}
if(Z){goto L_e2f54;}
r[2]=0xf7540u;
r[5]=r[12];
r[6]=R32(r[2]);
goto L_e2f08;
L_e2f04: r[4]=r[5];
L_e2f08: r[0]=r[5];
r[14]=0xe2f10u;h__ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base(c);
r[1]=R32(r[13]+0x8u);
r[5]=r[0];
r[0]=r[4];
r[14]=0xe2f20u;h__ZSt28_Rb_tree_rebalance_for_erasePSt18_Rb_tree_node_baseRS_(c);
r[3]=R32(r[0]+0x10u);
r[4]=r[0];
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2f98;}
L_e2f34: r[0]=r[4];
r[14]=0xe2f3cu;h__ZdlPv(c);
r[1]=R32(r[10]+0x14u);
{uint32_t x=r[11],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[1]-0x1u;
W32(r[10]+0x14u,r[3]);
if(!Z){goto L_e2f04;}
r[8]=r[8]-r[3];
L_e2f54: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e2f64: if((N==V)){goto L_e2e50;}
L_e2f68: r[5]=R32(r[5]+0xcu);
goto L_e2e58;
L_e2f70: r[0]=r[10];
r[1]=R32(r[13]+0x4u);
r[14]=0xe2f7cu;f_e1680(c);
r[14]=R32(r[13]+0x8u);
r[0]=0x0u;
W32(r[10]+0x8u,r[0]);
W32(r[10]+0xcu,r[14]);
W32(r[10]+0x10u,r[14]);
W32(r[10]+0x14u,r[0]);
goto L_e2f54;
L_e2f98: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e2fa0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e2fb0: ldrex(c,9,r[2]);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e2fdc;}
L_e2fbc: {uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[9];
if(!Z){goto L_e2fa0;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e2f34;}
r[1]=r[13]+0x1bu;
r[14]=0xe2fd8u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e2f34;
L_e2fdc: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e2fb0;}
r[14]=0x0u;
barrier();
goto L_e2fbc;
}
void f_e2ff8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e3000;
L_e3000: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[14]=0xf749cu;
r[9]=0xf6e8eu;
r[4]=0xe3288u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x28u;
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0x50u,r[13]);
r[14]=0xe3044u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xfb270u;
r[3]=0x5u;
r[0]=r[1]+0x24u;
W32(r[2]+0x4u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x2cu,r[3]);
r[14]=0xe3068u;f_ddeb4(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x58u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3214;}
L_e3084: r[14]=R32(r[13]+0x4u);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x54u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e31d0;}
L_e30a0: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e30c4;}
r[2]=R32(r[0]);
r[3]=0x6u;
r[9]=R32(r[2]+0x18u);
W32(r[13]+0x2cu,r[3]);
{uint32_t t=r[9];r[14]=0xe30c4u;calli(c,t);}
L_e30c4: r[0]=R32(r[13]+0x4u);
r[2]=R32(r[0]+0x40u);
r[3]=R32(r[0]+0x3cu);
W32(r[13]+0x1cu,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3114;}
W32(r[13]+0x20u,r[3]);
L_e30e0: r[4]=R32(r[13]+0x20u);
r[1]=0xf7540u;
r[3]=R32(r[4]);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3174;}
L_e30fc: r[2]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x1cu);
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[12]);
if(!Z){goto L_e30e0;}
L_e3114: r[4]=R32(r[13]+0x4u);
r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3128;}
r[14]=0xe3128u;h__ZdlPv(c);
L_e3128: r[14]=R32(r[13]+0x4u);
r[0]=0x3u;
r[1]=R32(r[14]+0x2cu);
W32(r[13]+0x2cu,r[0]);
r[0]=r[14]+0x24u;
r[14]=0xe3140u;f_e1680(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x1u;
r[0]=r[9]+0xcu;
r[1]=R32(r[9]+0x14u);
W32(r[13]+0x2cu,r[12]);
r[14]=0xe3158u;f_e1680(c);
r[0]=r[13]+0x28u;
r[14]=0xe3160u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e3174: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e317c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e318c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e31b8;}
L_e3198: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e317c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e30fc;}
r[1]=r[13]+0x5eu;
r[14]=0xe31b4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e30fc;
L_e31b8: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e318c;}
r[14]=0x0u;
barrier();
goto L_e3198;
L_e31d0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e31d8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e31e8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3270;}
L_e31f4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e31d8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e30a0;}
r[1]=r[13]+0x60u;
r[14]=0xe3210u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e30a0;
L_e3214: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e321c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e322c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3258;}
L_e3238: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e321c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3084;}
r[1]=r[13]+0x62u;
r[14]=0xe3254u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3084;
L_e3258: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e322c;}
r[4]=0x0u;
barrier();
goto L_e3238;
L_e3270: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e31e8;}
r[14]=0x0u;
barrier();
goto L_e31f4;
}
void f_e3000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x64u;
r[14]=0xf749cu;
r[9]=0xf6e8eu;
r[4]=0xe3288u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x28u;
W32(r[13]+0x44u,r[9]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[4]);
W32(r[13]+0x50u,r[13]);
r[14]=0xe3044u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xfb270u;
r[3]=0x5u;
r[0]=r[1]+0x24u;
W32(r[2]+0x4u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x2cu,r[3]);
r[14]=0xe3068u;f_ddeb4(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x58u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3214;}
L_e3084: r[14]=R32(r[13]+0x4u);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x54u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e31d0;}
L_e30a0: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e30c4;}
r[2]=R32(r[0]);
r[3]=0x6u;
r[9]=R32(r[2]+0x18u);
W32(r[13]+0x2cu,r[3]);
{uint32_t t=r[9];r[14]=0xe30c4u;calli(c,t);}
L_e30c4: r[0]=R32(r[13]+0x4u);
r[2]=R32(r[0]+0x40u);
r[3]=R32(r[0]+0x3cu);
W32(r[13]+0x1cu,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3114;}
W32(r[13]+0x20u,r[3]);
L_e30e0: r[4]=R32(r[13]+0x20u);
r[1]=0xf7540u;
r[3]=R32(r[4]);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3174;}
L_e30fc: r[2]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x1cu);
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[12]);
if(!Z){goto L_e30e0;}
L_e3114: r[4]=R32(r[13]+0x4u);
r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3128;}
r[14]=0xe3128u;h__ZdlPv(c);
L_e3128: r[14]=R32(r[13]+0x4u);
r[0]=0x3u;
r[1]=R32(r[14]+0x2cu);
W32(r[13]+0x2cu,r[0]);
r[0]=r[14]+0x24u;
r[14]=0xe3140u;f_e1680(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x1u;
r[0]=r[9]+0xcu;
r[1]=R32(r[9]+0x14u);
W32(r[13]+0x2cu,r[12]);
r[14]=0xe3158u;f_e1680(c);
r[0]=r[13]+0x28u;
r[14]=0xe3160u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e3174: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e317c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e318c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e31b8;}
L_e3198: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e317c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e30fc;}
r[1]=r[13]+0x5eu;
r[14]=0xe31b4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e30fc;
L_e31b8: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e318c;}
r[14]=0x0u;
barrier();
goto L_e3198;
L_e31d0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e31d8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e31e8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3270;}
L_e31f4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e31d8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e30a0;}
r[1]=r[13]+0x60u;
r[14]=0xe3210u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e30a0;
L_e3214: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e321c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e322c: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3258;}
L_e3238: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e321c;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3084;}
r[1]=r[13]+0x62u;
r[14]=0xe3254u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3084;
L_e3258: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e322c;}
r[4]=0x0u;
barrier();
goto L_e3238;
L_e3270: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e31e8;}
r[14]=0x0u;
barrier();
goto L_e31f4;
}
void f_e3288(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x2cu);
r[14]=R32(r[13]+0x30u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[14]);
if(Z){goto L_e32cc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e33e0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e33e0;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e32dc;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3350;}
r[0]=~0x0u;
W32(r[13]+0x2cu,r[0]);
r[0]=r[14];
r[14]=0xe32ccu;h__Unwind_SjLj_Resume(c);return;
L_e32cc: r[2]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x2cu,r[2]);
r[14]=0xe32dcu;h__Unwind_SjLj_Resume(c);return;
L_e32dc: r[8]=R32(r[13]+0x4u);
r[6]=0xf7540u;
r[10]=R32(r[13]);
r[3]=R32(r[8]+0x58u);
r[5]=R32(r[6]);
W32(r[13]+0x14u,r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3454;}
L_e3300: r[8]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x14u);
r[6]=0xf7540u;
W32(r[13]+0x10u,r[3]);
r[3]=R32(r[8]+0x54u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3410;}
L_e3324: r[11]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[11]+0x50u);
W32(r[13],r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3350;}
r[14]=R32(r[0]);
r[12]=0x0u;
r[4]=R32(r[14]+0x18u);
W32(r[13]+0x2cu,r[12]);
{uint32_t t=r[4];r[14]=0xe3350u;calli(c,t);}
L_e3350: r[5]=R32(r[13]+0x4u);
r[6]=R32(r[13]);
r[0]=R32(r[5]+0x40u);
r[2]=R32(r[5]+0x3cu);
W32(r[13]+0xcu,r[6]);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e33a8;}
W32(r[13]+0x24u,r[2]);
L_e3374: r[11]=R32(r[13]+0x24u);
r[10]=0xf7540u;
r[3]=R32(r[11]);
r[8]=R32(r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e34b0;}
L_e3390: r[12]=R32(r[13]+0x24u);
r[4]=R32(r[13]+0x18u);
r[1]=r[12]+0x4u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x24u,r[1]);
if(!Z){goto L_e3374;}
L_e33a8: r[9]=R32(r[13]+0x4u);
r[0]=R32(r[9]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e33bc;}
r[14]=0xe33bcu;h__ZdlPv(c);
L_e33bc: r[8]=R32(r[13]+0x4u);
r[10]=R32(r[13]+0xcu);
r[5]=R32(r[13]+0x4u);
r[6]=0x4u;
r[1]=R32(r[8]+0x2cu);
W32(r[13],r[10]);
W32(r[13]+0x2cu,r[6]);
r[0]=r[5]+0x24u;
r[14]=0xe33e0u;f_e1680(c);
L_e33e0: {uint32_t t=r[13];r[1]=R32(t+0);r[3]=R32(t+4);}
r[11]=R32(r[13]+0x4u);
r[4]=0x2u;
W32(r[13]+0x8u,r[1]);
r[0]=r[11]+0xcu;
r[1]=R32(r[3]+0x14u);
W32(r[13]+0x2cu,r[4]);
r[14]=0xe3400u;f_e1680(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x2cu,r[14]);
r[14]=0xe3410u;h__Unwind_SjLj_Resume(c);return;
L_e3410: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3418: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3428: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3498;}
L_e3434: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3418;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3324;}
r[1]=r[13]+0x61u;
r[14]=0xe3450u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3324;
L_e3454: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e345c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e346c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e350c;}
L_e3478: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e345c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3300;}
r[1]=r[13]+0x63u;
r[14]=0xe3494u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3300;
L_e3498: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3428;}
r[14]=0x0u;
barrier();
goto L_e3434;
L_e34b0: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e34b8: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e34c8: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e34f4;}
L_e34d4: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e34b8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3390;}
r[1]=r[13]+0x5fu;
r[14]=0xe34f0u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3390;
L_e34f4: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e34c8;}
r[14]=0x0u;
barrier();
goto L_e34d4;
L_e350c: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e346c;}
r[14]=0x0u;
barrier();
goto L_e3478;
}
void f_e3538(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e3540;
L_e3540: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[14]=0xf749cu;
r[9]=0xf6e9eu;
r[4]=0xe3890u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x34u;
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x58u,r[4]);
W32(r[13]+0x5cu,r[13]);
r[14]=0xe3584u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xfb270u;
r[3]=0x5u;
r[0]=r[1]+0x24u;
W32(r[2]+0x4u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x38u,r[3]);
r[14]=0xe35a8u;f_ddeb4(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x58u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e37d8;}
L_e35c4: r[14]=R32(r[13]+0x4u);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x54u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e381c;}
L_e35e0: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3604;}
r[2]=R32(r[0]);
r[3]=0x6u;
r[9]=R32(r[2]+0x18u);
W32(r[13]+0x38u,r[3]);
{uint32_t t=r[9];r[14]=0xe3604u;calli(c,t);}
L_e3604: r[0]=R32(r[13]+0x4u);
r[2]=R32(r[0]+0x40u);
r[3]=R32(r[0]+0x3cu);
W32(r[13]+0x1cu,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3654;}
W32(r[13]+0x30u,r[3]);
L_e3620: r[4]=R32(r[13]+0x30u);
r[1]=0xf7540u;
r[3]=R32(r[4]);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3764;}
L_e363c: r[2]=R32(r[13]+0x30u);
r[3]=R32(r[13]+0x1cu);
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[12]);
if(!Z){goto L_e3620;}
L_e3654: r[4]=R32(r[13]+0x4u);
r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3668;}
r[14]=0xe3668u;h__ZdlPv(c);
L_e3668: r[14]=R32(r[13]+0x4u);
r[0]=0x3u;
r[1]=R32(r[14]+0x2cu);
W32(r[13]+0x38u,r[0]);
r[0]=r[14]+0x24u;
r[14]=0xe3680u;f_e1680(c);
r[12]=R32(r[13]+0x4u);
r[9]=r[12]+0xcu;
r[1]=R32(r[12]+0x14u);
W32(r[13]+0x28u,r[9]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x24u,r[1]);}
if(!Z){r[14]=r[1];}
if(!Z){goto L_e36ac;}
goto L_e36fc;
L_e36a4: r[14]=r[2];
W32(r[13]+0x24u,r[2]);
L_e36ac: r[0]=0x1u;
r[1]=R32(r[14]+0xcu);
W32(r[13]+0x38u,r[0]);
r[0]=R32(r[13]+0x28u);
r[14]=0xe36c0u;f_e1680(c);
r[4]=R32(r[13]+0x24u);
r[9]=0xf7540u;
r[12]=R32(r[4]+0x8u);
r[4]=R32(r[13]+0x24u);
r[1]=R32(r[9]);
W32(r[13]+0x20u,r[12]);
r[3]=R32(r[4]+0x10u);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3720;}
L_e36e8: r[0]=R32(r[13]+0x24u);
r[14]=0xe36f0u;h__ZdlPv(c);
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e36a4;}
L_e36fc: r[0]=R32(r[13]+0x4u);
r[14]=0xe3704u;h__ZdlPv(c);
r[0]=r[13]+0x34u;
r[14]=0xe370cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e3720: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3728: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3738: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e37a8;}
L_e3744: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3728;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e36e8;}
r[1]=r[13]+0x69u;
r[14]=0xe3760u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e36e8;
L_e3764: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e376c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e377c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e37c0;}
L_e3788: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e376c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e363c;}
r[1]=r[13]+0x6au;
r[14]=0xe37a4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e363c;
L_e37a8: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3738;}
r[14]=0x0u;
barrier();
goto L_e3744;
L_e37c0: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e377c;}
r[14]=0x0u;
barrier();
goto L_e3788;
L_e37d8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e37e0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e37f0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3878;}
L_e37fc: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e37e0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e35c4;}
r[1]=r[13]+0x6eu;
r[14]=0xe3818u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e35c4;
L_e381c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3824: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3834: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3860;}
L_e3840: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3824;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e35e0;}
r[1]=r[13]+0x6cu;
r[14]=0xe385cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e35e0;
L_e3860: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3834;}
r[14]=0x0u;
barrier();
goto L_e3840;
L_e3878: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e37f0;}
r[4]=0x0u;
barrier();
goto L_e37fc;
}
void f_e3540(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x70u;
r[14]=0xf749cu;
r[9]=0xf6e9eu;
r[4]=0xe3890u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x34u;
W32(r[13]+0x50u,r[9]);
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x54u,r[7]);
W32(r[13]+0x58u,r[4]);
W32(r[13]+0x5cu,r[13]);
r[14]=0xe3584u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=0xfb270u;
r[3]=0x5u;
r[0]=r[1]+0x24u;
W32(r[2]+0x4u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x38u,r[3]);
r[14]=0xe35a8u;f_ddeb4(c);
r[0]=R32(r[13]+0x4u);
r[1]=0xf7540u;
r[3]=R32(r[0]+0x58u);
r[2]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e37d8;}
L_e35c4: r[14]=R32(r[13]+0x4u);
r[12]=0xf7540u;
r[3]=R32(r[14]+0x54u);
r[9]=R32(r[12]);
r[0]=r[3]-0xcu;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e381c;}
L_e35e0: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x50u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3604;}
r[2]=R32(r[0]);
r[3]=0x6u;
r[9]=R32(r[2]+0x18u);
W32(r[13]+0x38u,r[3]);
{uint32_t t=r[9];r[14]=0xe3604u;calli(c,t);}
L_e3604: r[0]=R32(r[13]+0x4u);
r[2]=R32(r[0]+0x40u);
r[3]=R32(r[0]+0x3cu);
W32(r[13]+0x1cu,r[2]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3654;}
W32(r[13]+0x30u,r[3]);
L_e3620: r[4]=R32(r[13]+0x30u);
r[1]=0xf7540u;
r[3]=R32(r[4]);
r[14]=R32(r[1]);
r[0]=r[3]-0xcu;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3764;}
L_e363c: r[2]=R32(r[13]+0x30u);
r[3]=R32(r[13]+0x1cu);
r[12]=r[2]+0x4u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[12]);
if(!Z){goto L_e3620;}
L_e3654: r[4]=R32(r[13]+0x4u);
r[0]=R32(r[4]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3668;}
r[14]=0xe3668u;h__ZdlPv(c);
L_e3668: r[14]=R32(r[13]+0x4u);
r[0]=0x3u;
r[1]=R32(r[14]+0x2cu);
W32(r[13]+0x38u,r[0]);
r[0]=r[14]+0x24u;
r[14]=0xe3680u;f_e1680(c);
r[12]=R32(r[13]+0x4u);
r[9]=r[12]+0xcu;
r[1]=R32(r[12]+0x14u);
W32(r[13]+0x28u,r[9]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[13]+0x24u,r[1]);}
if(!Z){r[14]=r[1];}
if(!Z){goto L_e36ac;}
goto L_e36fc;
L_e36a4: r[14]=r[2];
W32(r[13]+0x24u,r[2]);
L_e36ac: r[0]=0x1u;
r[1]=R32(r[14]+0xcu);
W32(r[13]+0x38u,r[0]);
r[0]=R32(r[13]+0x28u);
r[14]=0xe36c0u;f_e1680(c);
r[4]=R32(r[13]+0x24u);
r[9]=0xf7540u;
r[12]=R32(r[4]+0x8u);
r[4]=R32(r[13]+0x24u);
r[1]=R32(r[9]);
W32(r[13]+0x20u,r[12]);
r[3]=R32(r[4]+0x10u);
r[0]=r[3]-0xcu;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3720;}
L_e36e8: r[0]=R32(r[13]+0x24u);
r[14]=0xe36f0u;h__ZdlPv(c);
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e36a4;}
L_e36fc: r[0]=R32(r[13]+0x4u);
r[14]=0xe3704u;h__ZdlPv(c);
r[0]=r[13]+0x34u;
r[14]=0xe370cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e3720: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3728: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3738: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e37a8;}
L_e3744: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3728;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e36e8;}
r[1]=r[13]+0x69u;
r[14]=0xe3760u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e36e8;
L_e3764: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e376c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e377c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e37c0;}
L_e3788: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e376c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e363c;}
r[1]=r[13]+0x6au;
r[14]=0xe37a4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e363c;
L_e37a8: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3738;}
r[14]=0x0u;
barrier();
goto L_e3744;
L_e37c0: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e377c;}
r[14]=0x0u;
barrier();
goto L_e3788;
L_e37d8: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e37e0: r[12]=r[3];
r[1]=r[3]-0x1u;
r[4]=0x0u;
barrier();
L_e37f0: ldrex(c,14,r[2]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3878;}
L_e37fc: {uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[14];
if(!Z){goto L_e37e0;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e35c4;}
r[1]=r[13]+0x6eu;
r[14]=0xe3818u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e35c4;
L_e381c: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3824: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3834: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3860;}
L_e3840: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3824;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e35e0;}
r[1]=r[13]+0x6cu;
r[14]=0xe385cu;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e35e0;
L_e3860: strex(c,9,r[2],r[1]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3834;}
r[14]=0x0u;
barrier();
goto L_e3840;
L_e3878: strex(c,4,r[2],r[1]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e37f0;}
r[4]=0x0u;
barrier();
goto L_e37fc;
}
void f_e3890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x38u);
r[4]=R32(r[13]+0x3cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_e38d4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e39e8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e39e8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e38e4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3958;}
r[5]=~0x0u;
r[0]=r[4];
W32(r[13]+0x38u,r[5]);
r[14]=0xe38d4u;h__Unwind_SjLj_Resume(c);return;
L_e38d4: r[2]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x38u,r[2]);
r[14]=0xe38e4u;h__Unwind_SjLj_Resume(c);return;
L_e38e4: r[8]=R32(r[13]+0x4u);
r[6]=0xf7540u;
r[10]=R32(r[13]);
r[3]=R32(r[8]+0x58u);
r[5]=R32(r[6]);
W32(r[13]+0x8u,r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3a58;}
L_e3908: r[8]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x8u);
r[6]=0xf7540u;
W32(r[13]+0xcu,r[3]);
r[3]=R32(r[8]+0x54u);
r[5]=R32(r[6]);
r[0]=r[3]-0xcu;
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3a14;}
L_e392c: r[11]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[0]=R32(r[11]+0x50u);
W32(r[13],r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3958;}
r[14]=R32(r[0]);
r[12]=0x0u;
r[4]=R32(r[14]+0x18u);
W32(r[13]+0x38u,r[12]);
{uint32_t t=r[4];r[14]=0xe3958u;calli(c,t);}
L_e3958: r[5]=R32(r[13]+0x4u);
r[6]=R32(r[13]);
r[0]=R32(r[5]+0x40u);
r[2]=R32(r[5]+0x3cu);
W32(r[13]+0x10u,r[6]);
W32(r[13]+0x18u,r[0]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e39b0;}
W32(r[13]+0x2cu,r[2]);
L_e397c: r[11]=R32(r[13]+0x2cu);
r[10]=0xf7540u;
r[3]=R32(r[11]);
r[8]=R32(r[10]);
r[0]=r[3]-0xcu;
{uint32_t x=r[0],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3ab4;}
L_e3998: r[12]=R32(r[13]+0x2cu);
r[4]=R32(r[13]+0x18u);
r[1]=r[12]+0x4u;
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[1]);
if(!Z){goto L_e397c;}
L_e39b0: r[9]=R32(r[13]+0x4u);
r[0]=R32(r[9]+0x3cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e39c4;}
r[14]=0xe39c4u;h__ZdlPv(c);
L_e39c4: r[8]=R32(r[13]+0x4u);
r[10]=R32(r[13]+0x10u);
r[5]=R32(r[13]+0x4u);
r[6]=0x4u;
r[1]=R32(r[8]+0x2cu);
W32(r[13],r[10]);
W32(r[13]+0x38u,r[6]);
r[0]=r[5]+0x24u;
r[14]=0xe39e8u;f_e1680(c);
L_e39e8: {uint32_t t=r[13];r[3]=R32(t+0);r[11]=R32(t+4);}
r[4]=0x2u;
r[0]=r[11]+0xcu;
r[1]=R32(r[11]+0x14u);
W32(r[13]+0x14u,r[3]);
W32(r[13]+0x38u,r[4]);
r[14]=0xe3a04u;f_e1680(c);
r[14]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x38u,r[14]);
r[14]=0xe3a14u;h__Unwind_SjLj_Resume(c);return;
L_e3a14: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3a1c: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3a2c: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3a9c;}
L_e3a38: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3a1c;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e392c;}
r[1]=r[13]+0x6du;
r[14]=0xe3a54u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e392c;
L_e3a58: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3a60: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3a70: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3b10;}
L_e3a7c: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3a60;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3908;}
r[1]=r[13]+0x6fu;
r[14]=0xe3a98u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3908;
L_e3a9c: strex(c,10,r[2],r[1]);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3a2c;}
r[14]=0x0u;
barrier();
goto L_e3a38;
L_e3ab4: r[2]=r[3]-0x4u;
r[3]=R32(r[3]-0x4u);
L_e3abc: r[12]=r[3];
r[1]=r[3]-0x1u;
r[14]=0x0u;
barrier();
L_e3acc: ldrex(c,4,r[2]);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3af8;}
L_e3ad8: {uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[4];
if(!Z){goto L_e3abc;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3998;}
r[1]=r[13]+0x6bu;
r[14]=0xe3af4u;h__ZNSs4_Rep10_M_destroyERKSaIcE(c);
goto L_e3998;
L_e3af8: strex(c,14,r[2],r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3acc;}
r[14]=0x0u;
barrier();
goto L_e3ad8;
L_e3b10: strex(c,11,r[2],r[1]);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3a70;}
r[14]=0x0u;
barrier();
goto L_e3a7c;
}
void f_e3b40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x70726d3fu;
return;
}
void f_e3b4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
r[1]=0x0u;
return;
}
void f_e3b58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x70726d3fu;
return;
}
void f_e3b64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[0]+0x58u);
r[0]=r[1];
r[1]=r[3];
r[3]=r[13];
r[14]=0xe3b88u;h_AudioQueueAllocateBufferWithPacketDescriptions(c);
r[0]=R32(r[13]);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e3b94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[2]=r[13]+0x4u;
r[3]=0x4u;
{uint32_t ea=r[2]-0x4u;W32(ea,r[3]);r[2]=ea;}
r[5]=r[0];
r[6]=r[1];
r[0]=R32(r[0]+0x8u);
r[1]=0x6d676963u;
r[3]=r[3]-0x4u;
r[14]=0xe3bc4u;h_AudioFileGetPropertyInfo(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3bd8;}
r[0]=R32(r[13]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3be0;}
L_e3bd8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e3be0: r[14]=0xe3be4u;h_malloc(c);
r[2]=r[13];
r[1]=0x6d676963u;
r[4]=r[0];
r[3]=r[4];
r[0]=R32(r[5]+0x8u);
r[14]=0xe3bfcu;h_AudioFileGetProperty(c);
r[0]=r[6];
r[1]=0x61716d63u;
r[2]=r[4];
r[3]=R32(r[13]);
r[14]=0xe3c10u;h_AudioQueueSetProperty(c);
r[0]=r[4];
r[14]=0xe3c18u;h_free(c);
goto L_e3bd8;
}
void f_e3c24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[0]);
r[14]=0xe3c44u;h_free(c);
r[0]=0x0u;
W32(r[4],r[0]);
W32(r[4]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e3c54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
r[6]=R32(r[13]+0x24u);
r[5]=r[3];
r[3]=R32(r[0]+0x48u);
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
W32(r[6],r[3]);
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=R32(r[5]+0x4u);
r[3]=R32(r[5]+0x14u);
r[1]=0x0u;
W32(r[13]+0xcu,r[2]);
r[2]=r[5]+0x8u;
W32(r[13]+0x8u,r[6]);
r[14]=0xe3c98u;h_AudioFileReadPackets(c);
r[0]=R32(r[4]+0x4cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[6]);}
W32(r[5]+0x18u,r[0]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e3cb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[2]=0xf7574u;
r[5]=0xf75fcu;
r[1]=R32(r[2]);
r[4]=R32(r[1]);
r[14]=0xe3cd0u;f_d72bc(c);
r[3]=R32(r[5]);
r[2]=0x600u;
r[3]=R32(r[3]);
r[1]=r[0];
r[0]=r[4];
r[14]=0xe3ce8u;h_CFStringCreateWithCStringNoCopy(c);
r[2]=0x0u;
r[3]=r[2];
r[5]=r[0];
r[1]=r[5];
r[0]=r[4];
r[14]=0xe3d00u;h_CFURLCreateWithFileSystemPath(c);
r[3]=r[13]+0x4u;
r[2]=0x0u;
{uint32_t ea=r[3]-0x4u;W32(ea,r[2]);r[3]=ea;}
r[1]=0x1u;
r[4]=r[0];
r[14]=0xe3d18u;h_AudioFileOpenURL(c);
r[0]=r[4];
r[14]=0xe3d20u;h_CFRelease(c);
r[0]=r[5];
r[14]=0xe3d28u;h_CFRelease(c);
r[0]=R32(r[13]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e3d3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[2];
r[12]=r[3];
r[2]=r[3];
r[3]=0x0u;
{uint32_t x=r[2],y=r[1],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[14]=R32(r[0]+0x4u);
r[3]=r[3]+r[5]+C;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[0];
r[4]=r[1];
r[0]=r[14];
r[1]=0x0u;
if((!Z&&N==V)){goto L_e3da8;}
if(Z){goto L_e3da0;}
L_e3d7c: r[0]=R32(r[13]+0x14u);
r[1]=R32(r[9]);
r[2]=r[12];
W32(r[0],r[12]);
r[1]=r[1]+r[4];
r[0]=R32(r[13]+0x10u);
r[14]=0xe3d98u;h_memcpy(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_e3da0: {uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e3d7c;}
L_e3da8: r[12]=r[14]-r[4];
goto L_e3d7c;
}
void f_e3db0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
c->v.u[12]=R32(r[0]+12u+0);c->v.u[13]=R32(r[0]+12u+4);
c->v.u[14]=R32(r[1]+12u+0);c->v.u[15]=R32(r[1]+12u+4);
vcmp(c,c->v.d[6],c->v.d[7]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(!Z){goto L_e3de0;}
r[2]=R32(r[0]+0x14u);
r[3]=R32(r[1]+0x14u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x18u);}
if(Z){r[3]=R32(r[1]+0x18u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_e3de8;}
L_e3de0: r[0]=0x0u;
return;
L_e3de8: r[12]=R32(r[0]+0x1cu);
r[9]=R32(r[1]+0x1cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x20u);}
if(Z){r[3]=R32(r[1]+0x20u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_e3de0;}
r[2]=R32(r[0]+0x24u);
r[3]=R32(r[1]+0x24u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x28u);}
if(Z){r[3]=R32(r[1]+0x28u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_e3de0;}
r[12]=R32(r[0]+0x2cu);
r[9]=R32(r[1]+0x2cu);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3de0;}
r[2]=R32(r[0]+0x50u);
r[3]=R32(r[1]+0x44u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){r[2]=R32(r[0]+0x54u);}
if(C){r[3]=R32(r[1]+0x48u);}
if(C){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!C){goto L_e3de0;}
r[9]=R32(r[0]+0x58u);
r[0]=R32(r[1]+0x4cu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[0]=0x0u;}
if(C){r[0]=0x1u;}
return;
}
void f_e3e64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[14]=0xe3e80u;h_AudioFileClose(c);
r[3]=R32(r[4]+0x4u);
r[5]=0x0u;
W32(r[4]+0x8u,r[5]);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]);
r[14]=0xe3e9cu;h_free(c);
W32(r[4],r[5]);
W32(r[4]+0x4u,r[5]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e3ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x10u;
r[3]=R32(r[0]+0x4u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3edc;}
r[0]=R32(r[0]);
r[14]=0xe3ed0u;h_free(c);
r[0]=0x0u;
W32(r[4],r[0]);
W32(r[4]+0x4u,r[0]);
L_e3edc: r[0]=r[5];
r[14]=0xe3ee4u;f_d6a24(c);
W32(r[4]+0x4u,r[0]);
r[14]=0xe3eecu;h_malloc(c);
r[1]=R32(r[4]+0x4u);
r[2]=r[5];
W32(r[4],r[0]);
r[14]=0xe3efcu;f_d6e60(c);
r[2]=0xe3b58u;
r[9]=r[13]+0x10u;
r[1]=0x0u;
{uint32_t ea=r[9]-0x4u;W32(ea,r[1]);r[9]=ea;}
r[0]=r[4];
W32(r[13],r[2]);
W32(r[13]+0x4u,r[1]);
r[2]=0xe3b40u;
r[1]=0xe3d3cu;
r[3]=0xe3b4cu;
W32(r[13]+0x8u,r[9]);
r[14]=0xe3f2cu;h_AudioFileOpenWithCallbacks(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e41ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e41ec;
L_e3f48: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-16;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);r[13]-=16;}
r[13]=r[13]-0x18u;
r[1]=0x28u;
r[4]=r[0];
r[3]=r[0]+0xcu;
W32(r[13]+0x10u,r[1]);
r[2]=r[13]+0x10u;
r[1]=0x64666d74u;
r[0]=R32(r[0]+0x8u);
r[14]=0xe3f7cu;h_AudioFileGetProperty(c);
r[3]=0x4u;
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[4]+0x8u);
r[1]=0x706b7562u;
r[2]=r[13]+0x10u;
r[3]=r[13]+0x14u;
r[14]=0xe3f98u;h_AudioFileGetProperty(c);
r[6]=R32(r[4]+0x20u);
r[5]=R32(r[13]+0x14u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[5]);
if(!Z){goto L_e4188;}
r[2]=0xf62a0u;
r[8]=R32(r[2]);
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
r[3]=R32(r[2]);
W32(r[4]+0x44u,r[3]);
L_e3fc4: {uint32_t x=r[3],y=0x14000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e4088;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x14000u;}
if(!C){W32(r[4]+0x44u,r[3]);}
L_e3fd8: r[0]=R32(r[4]+0x44u);
r[1]=r[5];
r[14]=0xe3fe4u;h___udivsi3(c);
r[8]=R32(r[4]+0x1cu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[4]+0x48u,r[0]);
if(!Z){r[0]=0x0u;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4cu,r[0]);
if(Z){goto L_e4124;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4098;}
c->v.u[12]=R32(0xe4014u+428u+0);c->v.u[13]=R32(0xe4014u+428u+4);
c->v.u[8]=R32(r[4]+12u+0);c->v.u[9]=R32(r[4]+12u+4);
c->v.u[14]=R32(0xe401cu+428u+0);c->v.u[15]=R32(0xe401cu+428u+4);
c->v.d[4]=c->v.d[4]/c->v.d[6];
c->v.d[5]=c->v.d[7]/c->v.d[4];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4028u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[5]=f2uz(c->v.d[6]);
r[5]=c->v.u[5];
W32(r[13]+16u+0,c->v.u[5]);
L_e4038: r[12]=0xf62a0u;
r[14]=R32(r[12]);
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[12]=r[13]+0x10u;}
r[3]=R32(r[12]);
W32(r[4]+0x50u,r[3]);
L_e4050: {uint32_t x=r[3],y=0x14000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e4114;}
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=0x14000u;}
if((C&&!Z)){W32(r[4]+0x50u,r[3]);}
L_e4064: r[0]=R32(r[4]+0x50u);
r[1]=r[5];
r[14]=0xe4070u;h___udivsi3(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[4]+0x54u,r[0]);
if(!Z){r[0]=0x0u;}
W32(r[4]+0x58u,r[0]);
goto L_e40a8;
L_e4088: {uint32_t x=r[3],y=0x800u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x800u;}
if(!C){W32(r[4]+0x44u,r[3]);}
goto L_e3fd8;
L_e4098: r[0]=r[4]+0x44u;
r[9]=r[4]+0x50u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_e40a8: r[1]=0x8u;
W32(r[13]+0x10u,r[1]);
r[2]=r[13]+0x10u;
r[1]=0x70636e74u;
r[3]=r[4]+0x34u;
r[0]=R32(r[4]+0x8u);
r[14]=0xe40c4u;h_AudioFileGetProperty(c);
r[3]=0x10u;
W32(r[13]+0x10u,r[3]);
r[2]=r[13]+r[3];
r[0]=R32(r[4]+0x8u);
r[3]=r[13];
r[1]=0x706e666fu;
r[14]=0xe40e0u;h_AudioFileGetProperty(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x40u,r[3]);}
if(!Z){W32(r[4]+0x3cu,r[3]);}
if(Z){r[12]=R32(r[13]+0x8u);}
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){W32(r[4]+0x3cu,r[12]);}
if(Z){W32(r[4]+0x40u,r[2]);}
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);r[13]+=16;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e4114: {uint32_t x=r[3],y=0x800u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x800u;}
if(!C){W32(r[4]+0x50u,r[3]);}
goto L_e4064;
L_e4124: c->v.u[3]=r[6];
c->v.u[18]=R32(r[4]+12u+0);c->v.u[19]=R32(r[4]+12u+4);
c->v.d[8]=c->v.u[3];
c->v.u[2]=R32(0xe4138u+144u+0);c->v.u[3]=R32(0xe4138u+144u+4);
c->v.d[6]=c->v.d[9]/c->v.d[8];
c->v.d[5]=c->v.d[1]/c->v.d[6];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4144u;h_ceil(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[1]=f2uz(c->v.d[6]);
r[5]=c->v.u[1];
W32(r[13]+16u+0,c->v.u[1]);
if(Z){goto L_e4038;}
c->v.u[6]=R32(0xe4164u+108u+0);c->v.u[7]=R32(0xe4164u+108u+4);
c->v.d[3]=(c->v.d[9]*c->v.d[3]);
c->v.d[5]=c->v.d[3]/c->v.d[8];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4170u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[4]=f2uz(c->v.d[6]);
r[9]=c->v.u[4];
r[3]=r[5]*r[9];
W32(r[4]+0x50u,r[3]);
goto L_e4050;
L_e4188: c->v.u[0]=R32(0xe4190u+64u+0);c->v.u[1]=R32(0xe4190u+64u+4);
c->v.u[12]=R32(r[4]+12u+0);c->v.u[13]=R32(r[4]+12u+4);
c->v.u[10]=r[6];
c->v.d[6]=(c->v.d[6]*c->v.d[0]);
c->v.d[7]=c->v.u[10];
c->v.d[5]=c->v.d[6]/c->v.d[7];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe41a8u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[13]=f2uz(c->v.d[6]);
r[0]=c->v.u[13];
r[3]=r[5]*r[0];
W32(r[4]+0x44u,r[3]);
goto L_e3fc4;
L_e41ec: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[6]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4220;}
r[14]=0xe420cu;h_AudioFileClose(c);
r[3]=R32(r[4]+0x4u);
r[5]=0x0u;
W32(r[4]+0x8u,r[5]);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e423c;}
L_e4220: r[0]=r[4];
r[1]=r[6];
r[14]=0xe422cu;f_e3ea8(c);
W32(r[4]+0x8u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_e3f48;
L_e423c: r[0]=R32(r[4]);
r[14]=0xe4244u;h_free(c);
W32(r[4],r[5]);
W32(r[4]+0x4u,r[5]);
goto L_e4220;
}
void f_e4250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e4250;
L_e3f48: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t t=r[13]-16;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);r[13]-=16;}
r[13]=r[13]-0x18u;
r[1]=0x28u;
r[4]=r[0];
r[3]=r[0]+0xcu;
W32(r[13]+0x10u,r[1]);
r[2]=r[13]+0x10u;
r[1]=0x64666d74u;
r[0]=R32(r[0]+0x8u);
r[14]=0xe3f7cu;h_AudioFileGetProperty(c);
r[3]=0x4u;
W32(r[13]+0x10u,r[3]);
r[0]=R32(r[4]+0x8u);
r[1]=0x706b7562u;
r[2]=r[13]+0x10u;
r[3]=r[13]+0x14u;
r[14]=0xe3f98u;h_AudioFileGetProperty(c);
r[6]=R32(r[4]+0x20u);
r[5]=R32(r[13]+0x14u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[5]);
if(!Z){goto L_e4188;}
r[2]=0xf62a0u;
r[8]=R32(r[2]);
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[2]=r[13]+0x10u;}
r[3]=R32(r[2]);
W32(r[4]+0x44u,r[3]);
L_e3fc4: {uint32_t x=r[3],y=0x14000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e4088;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x14000u;}
if(!C){W32(r[4]+0x44u,r[3]);}
L_e3fd8: r[0]=R32(r[4]+0x44u);
r[1]=r[5];
r[14]=0xe3fe4u;h___udivsi3(c);
r[8]=R32(r[4]+0x1cu);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[4]+0x48u,r[0]);
if(!Z){r[0]=0x0u;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x4cu,r[0]);
if(Z){goto L_e4124;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4098;}
c->v.u[12]=R32(0xe4014u+428u+0);c->v.u[13]=R32(0xe4014u+428u+4);
c->v.u[8]=R32(r[4]+12u+0);c->v.u[9]=R32(r[4]+12u+4);
c->v.u[14]=R32(0xe401cu+428u+0);c->v.u[15]=R32(0xe401cu+428u+4);
c->v.d[4]=c->v.d[4]/c->v.d[6];
c->v.d[5]=c->v.d[7]/c->v.d[4];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4028u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[5]=f2uz(c->v.d[6]);
r[5]=c->v.u[5];
W32(r[13]+16u+0,c->v.u[5]);
L_e4038: r[12]=0xf62a0u;
r[14]=R32(r[12]);
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[12]=r[13]+0x10u;}
r[3]=R32(r[12]);
W32(r[4]+0x50u,r[3]);
L_e4050: {uint32_t x=r[3],y=0x14000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e4114;}
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[3]=0x14000u;}
if((C&&!Z)){W32(r[4]+0x50u,r[3]);}
L_e4064: r[0]=R32(r[4]+0x50u);
r[1]=r[5];
r[14]=0xe4070u;h___udivsi3(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[4]+0x54u,r[0]);
if(!Z){r[0]=0x0u;}
W32(r[4]+0x58u,r[0]);
goto L_e40a8;
L_e4088: {uint32_t x=r[3],y=0x800u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x800u;}
if(!C){W32(r[4]+0x44u,r[3]);}
goto L_e3fd8;
L_e4098: r[0]=r[4]+0x44u;
r[9]=r[4]+0x50u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
L_e40a8: r[1]=0x8u;
W32(r[13]+0x10u,r[1]);
r[2]=r[13]+0x10u;
r[1]=0x70636e74u;
r[3]=r[4]+0x34u;
r[0]=R32(r[4]+0x8u);
r[14]=0xe40c4u;h_AudioFileGetProperty(c);
r[3]=0x10u;
W32(r[13]+0x10u,r[3]);
r[2]=r[13]+r[3];
r[0]=R32(r[4]+0x8u);
r[3]=r[13];
r[1]=0x706e666fu;
r[14]=0xe40e0u;h_AudioFileGetProperty(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[4]+0x40u,r[3]);}
if(!Z){W32(r[4]+0x3cu,r[3]);}
if(Z){r[12]=R32(r[13]+0x8u);}
if(Z){r[2]=R32(r[13]+0xcu);}
if(Z){W32(r[4]+0x3cu,r[12]);}
if(Z){W32(r[4]+0x40u,r[2]);}
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);r[13]+=16;}
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e4114: {uint32_t x=r[3],y=0x800u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=0x800u;}
if(!C){W32(r[4]+0x50u,r[3]);}
goto L_e4064;
L_e4124: c->v.u[3]=r[6];
c->v.u[18]=R32(r[4]+12u+0);c->v.u[19]=R32(r[4]+12u+4);
c->v.d[8]=c->v.u[3];
c->v.u[2]=R32(0xe4138u+144u+0);c->v.u[3]=R32(0xe4138u+144u+4);
c->v.d[6]=c->v.d[9]/c->v.d[8];
c->v.d[5]=c->v.d[1]/c->v.d[6];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4144u;h_ceil(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[1]=f2uz(c->v.d[6]);
r[5]=c->v.u[1];
W32(r[13]+16u+0,c->v.u[1]);
if(Z){goto L_e4038;}
c->v.u[6]=R32(0xe4164u+108u+0);c->v.u[7]=R32(0xe4164u+108u+4);
c->v.d[3]=(c->v.d[9]*c->v.d[3]);
c->v.d[5]=c->v.d[3]/c->v.d[8];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe4170u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[4]=f2uz(c->v.d[6]);
r[9]=c->v.u[4];
r[3]=r[5]*r[9];
W32(r[4]+0x50u,r[3]);
goto L_e4050;
L_e4188: c->v.u[0]=R32(0xe4190u+64u+0);c->v.u[1]=R32(0xe4190u+64u+4);
c->v.u[12]=R32(r[4]+12u+0);c->v.u[13]=R32(r[4]+12u+4);
c->v.u[10]=r[6];
c->v.d[6]=(c->v.d[6]*c->v.d[0]);
c->v.d[7]=c->v.u[10];
c->v.d[5]=c->v.d[6]/c->v.d[7];
r[0]=c->v.u[10];r[1]=c->v.u[11];
r[14]=0xe41a8u;h_ceil(c);
c->v.u[12]=r[0];c->v.u[13]=r[1];
c->v.u[13]=f2uz(c->v.d[6]);
r[0]=c->v.u[13];
r[3]=r[5]*r[0];
W32(r[4]+0x44u,r[3]);
goto L_e3fc4;
L_e4250: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[6]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4284;}
r[14]=0xe4270u;h_AudioFileClose(c);
r[3]=R32(r[4]+0x4u);
r[5]=0x0u;
W32(r[4]+0x8u,r[5]);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e429c;}
L_e4284: r[0]=r[6];
r[14]=0xe428cu;f_e3cb0(c);
W32(r[4]+0x8u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_e3f48;
L_e429c: r[0]=R32(r[4]);
r[14]=0xe42a4u;h_free(c);
W32(r[4],r[5]);
W32(r[4]+0x4u,r[5]);
goto L_e4284;
}
void f_e42b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e42cc;}
r[2]=r[3]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[1];W32(t+0,r[2]);W32(t+4,r[3]);}
return;
L_e42cc: r[2]=0x0u;
r[3]=0x0u;
{uint32_t t=r[1];W32(t+0,r[2]);W32(t+4,r[3]);}
return;
}
void f_e42dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[1]+0x6cu);
r[2]=r[1]+0x68u;
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[9]);}
r[3]=R32(r[1]+0x6cu);
W32(r[0]+0xcu,r[1]);
W32(r[1]+0x6cu,r[0]);
W32(r[3],r[0]);
return;
}
void f_e42fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x5cu;
r[4]=r[0];
r[6]=r[1];
r[1]=r[0]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);}
r[0]=R32(r[0]+0x4u);
r[3]=R32(r[0]+0x34u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e43fc;}
L_e432c: r[14]=r[13]+0x58u;
r[3]=r[6];
W32(r[13],r[14]);
r[14]=0xe433cu;f_e3c54(c);
r[3]=R32(r[13]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4454;}
r[0]=r[4]+0x8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[0],y=r[1],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
r[2]=r[3];
r[3]=0x0u;
if(Z){r[12]=R32(r[4]+0x4u);}
if(!Z){r[12]=R32(r[4]+0x4u);}
if(!Z){r[11]=0x0u;}
if(Z){r[11]=R32(r[12]+0x3cu);}
{uint32_t x=r[2],y=r[0],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[3]=r[3]+r[1]+C;
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
r[10]=R32(r[12]+0x34u);
{uint32_t x=r[10],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4478;}
L_e4388: r[10]=0x0u;
L_e438c: r[3]=R8(r[4]+0x40u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e44a8;}
L_e4398: r[2]=0x0u;
W32(r[13]+0x10u,r[3]);
r[1]=r[6];
r[3]=r[2];
r[0]=R32(r[4]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x14u,r[2]);
W32(r[13],r[11]);
W32(r[13]+0x4u,r[10]);
r[14]=0xe43c4u;h_AudioQueueEnqueueBufferWithParameters(c);
r[1]=R32(r[4]+0x4u);
r[9]=R32(r[13]+0x58u);
c->v.u[4]=R32(r[4]+68u+0);c->v.u[5]=R32(r[4]+68u+4);
r[12]=R32(r[1]+0x20u);
r[0]=r[12]*r[9];
r[2]=r[0]-r[11];
r[3]=r[2]-r[10];
c->v.u[13]=r[3];
c->v.d[1]=c->v.u[13];
c->v.d[0]=c->v.d[2]+c->v.d[1];
W32(r[4]+68u+0,c->v.u[0]);W32(r[4]+68u+4,c->v.u[1]);
L_e43f0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e43fc: r[9]=R32(r[0]+0x38u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e432c;}
r[0]=R32(r[4]+0xb8u);
r[2]=R32(r[4]+0xb4u);
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e43f0;}
{uint32_t t=r[0];r[1]=R32(t+0);r[9]=R32(t+4);}
r[12]=0x0u;
W32(r[0]+0x8u,r[6]);
W32(r[9],r[1]);
r[3]=R32(r[0]);
W32(r[0],r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[9]);}
W32(r[0]+0x4u,r[12]);
r[1]=R32(r[2]+0x4u);
W32(r[0]+0x4u,r[1]);
W32(r[1],r[0]);
W32(r[2]+0x4u,r[0]);
goto L_e43f0;
L_e4454: r[3]=R32(r[4]+0x4u);
r[0]=r[4];
r[1]=r[6];
r[2]=r[3]+0x34u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
r[14]=0xe4474u;f_e42fc(c);
goto L_e43f0;
L_e4478: r[2]=R32(r[12]+0x38u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4388;}
r[0]=R8(r[4]+0x10u);
r[10]=R32(r[12]+0x40u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e438c;}
r[2]=0x0u;
r[3]=0x0u;
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
goto L_e438c;
L_e44a8: r[1]=0x0u;
r[3]=r[1];
r[0]=R32(r[4]);
r[2]=r[13]+0x18u;
r[14]=0xe44bcu;h_AudioQueueGetCurrentTime(c);
c->v.u[12]=R32(r[4]+68u+0);c->v.u[13]=R32(r[4]+68u+4);
c->v.u[14]=R32(r[13]+24u+0);c->v.u[15]=R32(r[13]+24u+4);
r[8]=r[13]+0x18u;
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=0x0u;}
if((Z||N!=V)){goto L_e4514;}
r[12]=r[8];
r[5]=r[4]+0x44u;
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[14]=r[5];
r[9]=r[12];
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
r[12]=r[14];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
r[14]=r[12];
{uint32_t t=r[9];r[9]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[14]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[14];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=r[5];
L_e4514: r[1]=0x0u;
W8(r[4]+0x40u,r[1]);
goto L_e4398;
}
void f_e4520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
W32(r[0]+0x10u,r[1]);
r[0]=R32(r[0]+0x8u);
r[2]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=0x1u;
r[14]=0xe4550u;h_AudioQueueSetParameter(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e4554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[3]=0xf749cu;
r[12]=0xf6ee8u;
r[9]=0xe4600u;
W32(r[13]+0x8u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x14u;
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xe459cu;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x8u);
r[0]=0x1u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0xcu,r[2]);
r[3]=R32(r[13]+0xcu);
r[1]=r[2]+0x14u;
W32(r[13]+0x10u,r[1]);
r[0]=r[3]+0x14u;
r[14]=0xe45c0u;h_pthread_mutex_lock(c);
r[0]=0x2u;
W32(r[13]+0x18u,r[0]);
r[1]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0xcu);
r[14]=0xe45d4u;f_e42fc(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x18u,r[1]);
r[14]=0xe45e4u;h_pthread_mutex_unlock(c);
r[0]=r[13]+0x14u;
r[14]=0xe45ecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e4600(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x18u);
r[5]=R32(r[13]+0x1cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){goto L_e4624;}
r[6]=0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x18u,r[6]);
r[14]=0xe4624u;h_pthread_mutex_unlock(c);
L_e4624: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[8]);
r[14]=0xe4634u;h__Unwind_SjLj_Resume(c);return;
}
void f_e4644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x40u;
r[4]=R32(r[0]+0x8u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e46c0;}
{uint32_t t=r[4]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
r[3]=R32(r[1]+0x34u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4678;}
L_e466c: r[0]=0x0u;
L_e4670: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_e4678: r[9]=R32(r[4]+0xcu);
r[0]=R32(r[1]+0x38u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e466c;}
r[1]=0x0u;
r[0]=R32(r[4]);
r[2]=r[13];
r[3]=r[1];
r[14]=0xe469cu;h_AudioQueueGetCurrentTime(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e46c0;}
c->v.u[14]=R32(r[4]+68u+0);c->v.u[15]=R32(r[4]+68u+4);
c->v.u[12]=R32(r[13]+0u+0);c->v.u[13]=R32(r[13]+0u+4);
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
goto L_e4670;
L_e46c0: r[0]=0x1u;
goto L_e4670;
}
void f_e46c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
r[9]=0xf749cu;
W32(r[13]+0x14u,r[0]);
r[0]=0xf6ef0u;
r[14]=0xe488cu;
r[3]=R32(r[9]);
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x44u,r[14]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0xe4710u;h__Unwind_SjLj_Register(c);
r[12]=0xf7600u;
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x14u);
r[9]=R32(r[12]);
r[2]=R8(r[1]+0xcu);
r[14]=R32(r[1]+0x8u);
W32(r[13]+0x1cu,r[0]);
r[3]=R32(r[9]);
W8(r[0]+0x10u,r[2]);
r[2]=~0x0u;
W32(r[0]+0x4u,r[14]);
r[1]=0xe4554u;
W32(r[13],r[3]);
W32(r[13]+0x8u,r[0]);
r[3]=0x0u;
W32(r[13]+0x24u,r[2]);
r[0]=r[14]+0xcu;
r[2]=R32(r[13]+0x14u);
W32(r[13]+0x4u,r[3]);
r[14]=0xe4760u;h_AudioQueueNewOutput(c);
r[12]=R32(r[13]+0x1cu);
r[0]=R32(r[12]+0x4u);
r[1]=R32(r[12]);
r[14]=0xe4770u;f_e3b94(c);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[13]+0x1cu);
r[9]=0x0u;
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=R32(r[13]+0x1cu);
W8(r[0]+0x40u,r[9]);
W32(r[1]+0x8u,r[2]);
W32(r[1]+0xcu,r[3]);
r[0]=R32(r[1]);
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x10u);
if(Z){goto L_e47b0;}
r[1]=0x1u;
r[14]=0xe47acu;h_AudioQueueSetParameter(c);
r[1]=R32(r[13]+0x1cu);
L_e47b0: r[0]=R32(r[1]);
r[3]=~0x0u;
r[1]=0x0u;
W32(r[13]+0x24u,r[3]);
r[14]=0xe47c4u;h_AudioQueueStart(c);
r[14]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x1cu);
r[2]=0x1u;
r[1]=r[14]+0x14u;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x24u,r[2]);
r[0]=r[12]+0x14u;
r[14]=0xe47e4u;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x14u);
r[12]=0x2u;
r[1]=r[12]-0x2u;
r[2]=r[9]+0x44u;
r[0]=R32(r[9]);
r[3]=r[1];
W32(r[13]+0x24u,r[12]);
r[14]=0xe4804u;h_AudioQueueGetCurrentTime(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4820;}
r[0]=R32(r[13]+0x14u);
r[2]=0x0u;
r[3]=0x0u;
W32(r[0]+0x44u,r[2]);
W32(r[0]+0x48u,r[3]);
L_e4820: r[14]=R32(r[13]+0x14u);
r[2]=0x2u;
r[0]=R32(r[14]+0x4u);
r[1]=R32(r[14]);
W32(r[13]+0x24u,r[2]);
r[14]=0xe4838u;f_e3b64(c);
r[1]=r[0];
r[0]=R32(r[13]+0x1cu);
r[14]=0xe4844u;f_e42fc(c);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[1]);
r[14]=0xe4854u;f_e3b64(c);
r[1]=r[0];
r[0]=R32(r[13]+0x1cu);
r[14]=0xe4860u;f_e42fc(c);
r[3]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x24u,r[3]);
r[14]=0xe4870u;h_pthread_mutex_unlock(c);
r[0]=r[13]+0x20u;
r[14]=0xe4878u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e488c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x28u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(Z){goto L_e48b0;}
r[5]=~0x0u;
r[0]=r[2];
W32(r[13]+0x24u,r[5]);
r[14]=0xe48b0u;h__Unwind_SjLj_Resume(c);return;
L_e48b0: r[8]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x24u,r[8]);
r[6]=~0x0u;
r[14]=0xe48c4u;h_pthread_mutex_unlock(c);
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x24u,r[6]);
r[14]=0xe48d0u;h__Unwind_SjLj_Resume(c);return;
}
void f_e48e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x2cu;
r[3]=(r[2]<<6);
r[5]=r[0];
r[12]=R32(r[1]);
r[4]=r[2];
r[6]=r[3]-(r[2]<<4);
r[0]=r[1];
r[1]=r[3]-(r[2]<<4);
r[2]=0x4u;
r[14]=0xe4918u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[0];
W32(r[5]+0x4u,r[0]);
W32(r[5]+0x8u,r[0]);
if(Z){goto L_e4a2c;}
r[3]=r[12]+0x30u;
r[9]=r[4]-0x2u;
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]&0x7u;
W32(r[3]-0x30u,r[3]);
r[1]=r[4]-0x1u;
if(Z){goto L_e4a24;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e49d8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e49c4;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e49b8;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e49ac;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e49a0;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4994;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=r[12]+0x60u;}
if(!Z){r[1]=r[1]-0x1u;}
if(!Z){W32(r[3]-0x30u,r[3]);}
r[1]=r[1]-0x1u;
r[3]=r[3]+0x30u;
W32(r[3]-0x30u,r[3]);
L_e4994: r[3]=r[3]+0x30u;
r[1]=r[1]-0x1u;
W32(r[3]-0x30u,r[3]);
L_e49a0: r[3]=r[3]+0x30u;
r[1]=r[1]-0x1u;
W32(r[3]-0x30u,r[3]);
L_e49ac: r[3]=r[3]+0x30u;
r[1]=r[1]-0x1u;
W32(r[3]-0x30u,r[3]);
L_e49b8: r[3]=r[3]+0x30u;
r[1]=r[1]-0x1u;
W32(r[3]-0x30u,r[3]);
L_e49c4: r[3]=r[3]+0x30u;
r[1]=r[1]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]-0x30u,r[3]);
if(Z){goto L_e4a24;}
L_e49d8: r[0]=r[3]+0x30u;
r[14]=r[3]+0x60u;
W32(r[0]-0x30u,r[0]);
r[9]=r[3]+0x90u;
W32(r[14]-0x30u,r[14]);
r[2]=r[3]+0xc0u;
r[4]=r[3]+0xf0u;
r[0]=r[3]+0x120u;
r[14]=r[3]+0x150u;
r[1]=r[1]-0x8u;
r[3]=r[3]+0x180u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]-0x30u,r[9]);
W32(r[2]-0x30u,r[2]);
W32(r[4]-0x30u,r[4]);
W32(r[0]-0x30u,r[0]);
W32(r[14]-0x30u,r[14]);
W32(r[3]-0x30u,r[3]);
if(!Z){goto L_e49d8;}
L_e4a24: r[0]=r[6]+r[12];
r[0]=r[0]-0x30u;
L_e4a2c: r[4]=0x0u;
W32(r[0],r[4]);
r[0]=r[13];
r[14]=0xe4a3cu;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13];
r[14]=0xe4a48u;h_pthread_attr_setdetachstate(c);
r[2]=0xfccc4u;
r[0]=r[5]+0x18u;
r[1]=r[13];
r[3]=r[5];
r[2]=R32(r[2]);
r[14]=0xe4a60u;h_pthread_create(c);
W8(r[5]+0x1u,r[4]);
r[4]=0x103890u;
r[6]=0x1u;
W8(r[5],r[6]);
r[0]=R8(r[4]);
W32(r[4]+0x4u,r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4aac;}
r[1]=r[0];
r[2]=0xe5cccu;
r[3]=r[4];
r[14]=0xe4a90u;h_AudioSessionInitialize(c);
r[1]=0x6c697665u;
r[2]=r[13]+0x2cu;
r[0]=0x61636174u;
{uint32_t ea=r[2]-0x4u;W32(ea,r[1]);r[2]=ea;}
r[1]=0x4u;
r[14]=0xe4aa8u;h_AudioSessionSetProperty(c);
W8(r[4],r[6]);
L_e4aac: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e4ac8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[9]=0xf749cu;
W32(r[13],r[0]);
r[0]=0xf6ef8u;
r[3]=0xe4b7cu;
r[2]=R32(r[9]);
W32(r[13]+0x28u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x24u,r[2]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[3]);
W32(r[13]+0x34u,r[13]);
r[14]=0xe4b0cu;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
r[1]=R32(r[1]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[1]);
if(Z){goto L_e4b60;}
r[14]=r[1]+0x14u;
r[12]=0x1u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x10u,r[12]);
r[0]=r[1]+0x14u;
r[14]=0xe4b38u;h_pthread_mutex_lock(c);
r[0]=R32(r[13]+0x4u);
r[1]=~0x0u;
r[3]=R32(r[0]+0x4u);
r[2]=r[3]+0x34u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[1]);
r[14]=0xe4b60u;h_pthread_mutex_unlock(c);
L_e4b60: r[0]=r[13]+0xcu;
r[14]=0xe4b68u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e4b7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xe4b8cu;h__Unwind_SjLj_Resume(c);return;
}
void f_e4b98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x8cu;
r[3]=0xf749cu;
r[12]=0xf6efeu;
r[9]=0xe4e28u;
W32(r[13]+0x8u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x18u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xe4be0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x8u);
r[3]=~0x0u;
r[0]=R32(r[2]+0x8u);
r[2]=r[13]+0x4cu;
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[1]);
r[1]=0x0u;
W32(r[13]+0x1cu,r[3]);
r[3]=r[1];
r[14]=0xe4c0cu;h_AudioQueueGetCurrentTime(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4c2c;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[1]+0x4u);
r[1]=R32(r[13]+0xcu);
r[14]=0xe4c24u;f_e3db0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4d34;}
L_e4c2c: r[9]=~0x0u;
r[0]=0xf26a0u;
W32(r[13]+0x1cu,r[9]);
r[14]=0xe4c3cu;f_e9124(c);
r[14]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x8u);
r[1]=0x2u;
r[12]=r[14]+0x14u;
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x1cu,r[1]);
r[0]=r[3]+0x14u;
r[14]=0xe4c5cu;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x8u);
r[1]=~0x0u;
r[3]=R32(r[9]+0x4u);
r[2]=r[3]+0x34u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x1cu,r[1]);
r[14]=0xe4c88u;h_pthread_mutex_unlock(c);
r[3]=R32(r[13]+0x8u);
r[1]=0x1u;
r[0]=R32(r[3]);
r[14]=0xe4c98u;h_AudioQueueDispose(c);
r[14]=R32(r[13]+0x8u);
r[2]=0x0u;
r[3]=0x0u;
W32(r[14]+0x8u,r[2]);
W32(r[14]+0xcu,r[3]);
r[2]=R32(r[14]+0xb4u);
r[3]=R32(r[2]);
goto L_e4cec;
L_e4cb8: r[9]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x8u);
r[14]=R32(r[3]);
r[0]=R32(r[9]+0xb8u);
W32(r[3]+0x4u,r[0]);
r[2]=R32(r[0]);
W32(r[3],r[2]);
W32(r[0],r[3]);
r[1]=R32(r[3]);
r[2]=R32(r[12]+0xb4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[14];
L_e4cec: {uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4cb8;}
r[12]=R32(r[13]+0x8u);
W32(r[3],r[3]);
r[1]=R32(r[13]+0x4u);
r[3]=~0x0u;
r[14]=R32(r[12]+0xb4u);
r[0]=r[12];
W32(r[14]+0x4u,r[14]);
W32(r[13]+0x1cu,r[3]);
r[14]=0xe4d18u;f_e46c8(c);
L_e4d18: r[0]=r[13]+0x18u;
r[14]=0xe4d20u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e4d34: r[12]=R32(r[13]+0x8u);
r[2]=R32(r[13]+0x8u);
r[0]=0x1u;
r[9]=r[12]+0x14u;
W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x14u,r[9]);
r[0]=r[2]+0x14u;
r[14]=0xe4d54u;h_pthread_mutex_lock(c);
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x8u);
r[3]=R8(r[12]+0xcu);
r[9]=R32(r[1]+0xb4u);
r[14]=R32(r[12]+0x8u);
W8(r[1]+0x10u,r[3]);
{uint32_t t=r[12];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[1]+0x4u,r[14]);
W32(r[1]+0x8u,r[2]);
W32(r[1]+0xcu,r[3]);
r[2]=R32(r[9]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
W8(r[1]+0x40u,r[0]);
goto L_e4dd8;
L_e4d90: r[9]=R32(r[13]+0x8u);
r[0]=R32(r[3]+0x4u);
r[2]=R32(r[3]);
r[1]=R32(r[3]+0x8u);
r[12]=R32(r[9]+0xb8u);
W32(r[0],r[2]);
W32(r[2]+0x4u,r[0]);
W32(r[3]+0x4u,r[12]);
r[14]=R32(r[12]);
W32(r[3],r[14]);
W32(r[12],r[3]);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[3]);}
r[0]=0x3u;
W32(r[13]+0x1cu,r[0]);
r[0]=R32(r[13]+0x8u);
r[14]=0xe4dd8u;f_e42fc(c);
L_e4dd8: r[9]=R32(r[13]+0x8u);
r[1]=R32(r[9]+0xb4u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4e14;}
r[14]=R32(r[13]+0x8u);
{uint32_t t=r[14]+4;r[0]=R32(t+0);r[12]=R32(t+4);}
r[2]=R32(r[0]+0x34u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4d90;}
r[2]=R32(r[13]+0x8u);
r[9]=R32(r[0]+0x38u);
r[1]=R32(r[2]+0xcu);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4d90;}
L_e4e14: r[2]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[2]);
r[14]=0xe4e24u;h_pthread_mutex_unlock(c);
goto L_e4d18;
}
void f_e4e28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x1cu);
r[2]=R32(r[13]+0x20u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[2]);
if(Z){goto L_e4e64;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e4e54;}
r[4]=~0x0u;
r[0]=r[2];
W32(r[13]+0x1cu,r[4]);
r[14]=0xe4e54u;h__Unwind_SjLj_Resume(c);return;
L_e4e54: r[5]=0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[5]);
r[14]=0xe4e64u;h_pthread_mutex_unlock(c);
L_e4e64: r[6]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x1cu,r[6]);
r[14]=0xe4e74u;h__Unwind_SjLj_Resume(c);return;
}
void f_e4e84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[2]=0xf749cu;
r[12]=0xf6f08u;
r[9]=0xe5014u;
W32(r[13],r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x30u,r[13]);
r[14]=0xe4ec8u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]);
r[2]=R32(r[13]);
r[3]=0x1u;
r[1]=r[0]+0x14u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0xcu,r[3]);
r[0]=r[2]+0x14u;
r[14]=0xe4ee8u;h_pthread_mutex_lock(c);
r[9]=R32(r[13]);
r[0]=~0x0u;
r[3]=R32(r[9]+0x4u);
r[2]=r[3]+0x34u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[9]+0x8u,r[2]);
W32(r[9]+0xcu,r[3]);
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[13]+0x4u);
r[14]=0xe4f10u;h_pthread_mutex_unlock(c);
r[3]=R32(r[13]);
r[1]=0x1u;
r[0]=R32(r[3]);
r[14]=0xe4f20u;h_AudioQueueDispose(c);
r[1]=R32(r[13]);
r[3]=0x0u;
r[2]=0x0u;
r[0]=R32(r[1]+0xb4u);
W32(r[1]+0x8u,r[2]);
W32(r[1]+0xcu,r[3]);
r[3]=R32(r[0]);
goto L_e4f6c;
L_e4f40: r[2]=R32(r[13]);
r[12]=R32(r[3]);
r[9]=R32(r[2]+0xb8u);
W32(r[3]+0x4u,r[9]);
r[1]=R32(r[9]);
W32(r[3],r[1]);
W32(r[9],r[3]);
r[14]=R32(r[3]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[3]);}
r[3]=r[12];
L_e4f6c: {uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4f40;}
W32(r[0],r[0]);
W32(r[0]+0x4u,r[0]);
r[0]=R32(r[13]);
r[9]=r[0]+0x84u;
r[12]=R32(r[0]+0xb4u);
r[3]=R32(r[12]);
goto L_e4fb8;
L_e4f90: r[2]=R32(r[9]+0x34u);
r[14]=R32(r[3]);
W32(r[3]+0x4u,r[2]);
r[1]=R32(r[2]);
W32(r[3],r[1]);
W32(r[2],r[3]);
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x4u,r[3]);}
r[3]=r[14];
L_e4fb8: {uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e4f90;}
r[14]=R32(r[9]+0x34u);
W32(r[12],r[12]);
r[3]=~0x0u;
r[0]=r[0]+0x14u;
r[2]=R32(r[14]);
{uint32_t t=r[12];W32(t+0,r[2]);W32(t+4,r[14]);}
W32(r[14],r[12]);
r[9]=R32(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x4u,r[12]);}
W32(r[13]+0xcu,r[3]);
r[14]=0xe4ff0u;h_pthread_mutex_destroy(c);
r[0]=R32(r[13]);
r[14]=0xe4ff8u;h__ZdlPv(c);
r[0]=r[13]+0x8u;
r[14]=0xe5000u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e5014(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[4]);
r[14]=0xe5024u;h__Unwind_SjLj_Resume(c);return;
}
void f_e5034(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xa0u;
r[14]=0xf749cu;
W32(r[13]+0x8u,r[3]);
r[9]=0xf6f0eu;
r[3]=(uint32_t)(uint8_t)r[2];
r[12]=R32(r[14]);
r[2]=0xe5478u;
W32(r[13]+0x14u,r[0]);
r[0]=r[13]+0x58u;
W32(r[13]+0x10u,r[1]);
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x70u,r[12]);
W32(r[13]+0x74u,r[9]);
W32(r[13]+0x78u,r[7]);
W32(r[13]+0x7cu,r[2]);
W32(r[13]+0x80u,r[13]);
r[14]=0xe5088u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[1]+0xcu);
W32(r[13]+0x18u,r[0]);
r[3]=R32(r[0]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_e50e0;}
r[1]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0xcu);
{uint32_t t=r[1];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x14u,r[12]);
W8(r[0]+0x18u,r[9]);
W32(r[0]+0x1cu,r[2]);
W32(r[0]+0x20u,r[3]);
L_e50c4: r[0]=r[13]+0x58u;
r[14]=0xe50ccu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e50e0: r[0]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x14u);
{uint32_t t=r[0];r[2]=R32(t+0);r[3]=R32(t+4);}
r[1]=R32(r[9]+0x10u);
W32(r[13]+0x8cu,r[2]);
W32(r[13]+0x90u,r[3]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[3]);
r[3]=R32(r[13]+0x14u);
W32(r[13]+0x40u,r[1]);
r[14]=R32(r[3]+0x8u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[14]);
if(Z){goto L_e525c;}
r[2]=R32(r[13]+0x18u);
r[12]=R32(r[13]+0x18u);
r[14]=0x7u;
r[3]=r[2]+0x1cu;
W32(r[13]+0x24u,r[3]);
W32(r[13]+0x5cu,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xe5138u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x18u);
r[14]=R32(r[13]+0x18u);
r[12]=0x0u;
r[0]=~0x0u;
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x20u,r[9]);
r[3]=R32(r[9]);
W32(r[9]+0x2cu,r[12]);
W32(r[14]+0x4u,r[3]);
W32(r[13]+0x5cu,r[0]);
r[0]=R32(r[13]+0x24u);
r[14]=0xe5168u;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5190;}
r[9]=R32(r[0]);
r[14]=0xe5184u;
calli(c,R32(r[9]+0x4u));
r[1]=R32(r[13]+0x20u);
r[0]=0x0u;
W32(r[1]+0x2cu,r[0]);
L_e5190: r[1]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x20u);
r[9]=r[1]+0x8u;
r[1]=0xe4b98u;
r[12]=R32(r[3]+0x8u);
r[14]=0xfb2f0u;
r[2]=0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[0]+0x8u,r[14]);
W32(r[0]+0x14u,r[12]);
r[2]=R32(r[13]+0x14u);
r[0]=r[13]+0x44u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[12]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x40u);
r[14]=R32(r[13]+0xcu);
W32(r[9]+0x10u,r[0]);
W32(r[9]+0x14u,r[1]);
W32(r[9]+0x18u,r[12]);
r[1]=R32(r[13]+0x20u);
r[12]=R32(r[2]+0xcu);
W32(r[9]+0x20u,r[3]);
W8(r[9]+0x1cu,r[14]);
r[3]=r[12]+0x1cu;
r[14]=0x5u;
W32(r[1]+0x2cu,r[9]);
W32(r[13]+0x4cu,r[12]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x5cu,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xe5214u;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x4cu);
r[0]=R32(r[13]+0x28u);
r[2]=0x6u;
r[14]=r[9]+0x10u;
r[3]=R32(r[9]+0x14u);
W32(r[0],r[14]);
W32(r[0]+0x4u,r[3]);
r[12]=R32(r[9]+0x14u);
W32(r[9]+0x14u,r[0]);
W32(r[12],r[0]);
W32(r[13]+0x5cu,r[2]);
r[0]=r[9]+0x48u;
r[14]=0xe5248u;h_pthread_cond_signal(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x5cu,r[1]);
r[14]=0xe5258u;h_pthread_mutex_unlock(c);
goto L_e50c4;
L_e525c: r[0]=~0x0u;
W32(r[13]+0x5cu,r[0]);
r[0]=0xbcu;
r[14]=0xe526cu;h__Znwm(c);
r[2]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x4u);
r[3]=0x0u;
r[9]=0x4u;
W32(r[0]+0x4u,r[2]);
r[2]=0x0u;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
W8(r[0]+0x10u,r[1]);
W32(r[13]+0x1cu,r[0]);
W32(r[13]+0x5cu,r[9]);
r[0]=r[0]+0x14u;
r[14]=0xe52a4u;h_pthread_mutex_init(c);
r[1]=R32(r[13]+0x1cu);
r[0]=0x0u;
r[2]=r[1]+0x90u;
r[3]=r[1]+0x84u;
r[14]=r[1]+0xa8u;
W32(r[3]+0x4u,r[0]);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x4u,r[3]);
W32(r[1]+0xb8u,r[3]);
r[3]=r[1]+0x9cu;
W32(r[1]+0x84u,r[2]);
W32(r[3]+0x4u,r[2]);
W32(r[1]+0x90u,r[3]);
W32(r[14]+0x4u,r[3]);
W8(r[1]+0x40u,r[0]);
W32(r[1]+0x9cu,r[14]);
W32(r[1]+0xa8u,r[0]);
if(Z){r[2]=r[0];}
if(Z){r[3]=R32(r[13]+0x1cu);}
if(Z){goto L_e5320;}
r[1]=R32(r[2]+0x4u);
r[12]=R32(r[13]+0x1cu);
r[9]=R32(r[13]+0x1cu);
W32(r[1],r[3]);
r[14]=R32(r[12]+0x90u);
r[3]=r[9];
W32(r[9]+0x90u,r[0]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14]+0x4u,r[1]);}
W32(r[2]+0x4u,r[0]);
r[0]=r[2];
L_e5320: r[14]=R32(r[13]+0x14u);
W32(r[2],r[0]);
W32(r[2]+0x4u,r[0]);
W32(r[3]+0xb4u,r[2]);
r[0]=R32(r[14]+0xcu);
W32(r[14]+0x8u,r[3]);
r[3]=0x3u;
r[9]=r[0]+0x1cu;
W32(r[13]+0x50u,r[0]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x5cu,r[3]);
r[0]=r[0]+0x1cu;
r[14]=0xe5354u;h_pthread_mutex_lock(c);
r[1]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x50u);
r[0]=0x0u;
r[12]=~0x0u;
r[14]=R32(r[1]+0x4u);
W32(r[13]+0x30u,r[14]);
r[2]=R32(r[13]+0x30u);
r[3]=R32(r[14]);
W32(r[2]+0x2cu,r[0]);
r[0]=R32(r[13]+0x34u);
W32(r[9]+0x4u,r[3]);
W32(r[13]+0x5cu,r[12]);
r[14]=0xe5388u;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x30u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e53b0;}
r[9]=R32(r[0]);
r[14]=0xe53a4u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[13]+0x30u);
r[12]=0x0u;
W32(r[2]+0x2cu,r[12]);
L_e53b0: r[3]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x30u);
r[1]=0xe46c8u;
r[14]=0xfb2f0u;
r[9]=r[0]+0x8u;
r[12]=R32(r[3]+0x8u);
r[2]=0x0u;
{uint32_t t=r[9]+4;W32(t+0,r[1]);W32(t+4,r[2]);}
W32(r[0]+0x8u,r[14]);
W32(r[0]+0x14u,r[12]);
r[2]=R32(r[13]+0x14u);
r[0]=r[13]+0x44u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
r[14]=R32(r[13]+0xcu);
r[3]=R32(r[13]+0x40u);
r[12]=R32(r[13]+0x10u);
W32(r[9]+0x10u,r[0]);
W32(r[9]+0x14u,r[1]);
W8(r[9]+0x1cu,r[14]);
r[1]=R32(r[13]+0x30u);
r[14]=R32(r[2]+0xcu);
W32(r[9]+0x20u,r[3]);
r[0]=0x1u;
r[3]=r[14]+0x1cu;
W32(r[9]+0x18u,r[12]);
W32(r[1]+0x2cu,r[9]);
W32(r[13]+0x54u,r[14]);
W32(r[13]+0x5cu,r[0]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x3cu,r[3]);
r[0]=r[14]+0x1cu;
r[14]=0xe5430u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x54u);
r[0]=R32(r[13]+0x38u);
r[1]=0x2u;
r[14]=r[2]+0x10u;
r[3]=R32(r[2]+0x14u);
W32(r[0],r[14]);
W32(r[0]+0x4u,r[3]);
r[12]=R32(r[2]+0x14u);
W32(r[2]+0x14u,r[0]);
W32(r[12],r[0]);
W32(r[13]+0x5cu,r[1]);
r[0]=r[2]+0x48u;
r[14]=0xe5464u;h_pthread_cond_signal(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x5cu,r[9]);
r[14]=0xe5474u;h_pthread_mutex_unlock(c);
goto L_e50c4;
}
void f_e5478(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x5cu);
r[12]=R32(r[13]+0x60u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[12]);
if(Z){goto L_e54c4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e54d4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e54e4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e54d4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e54fc;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e54d4;}
r[8]=~0x0u;
r[0]=r[12];
W32(r[13]+0x5cu,r[8]);
r[14]=0xe54c4u;h__Unwind_SjLj_Resume(c);return;
L_e54c4: r[10]=0x0u;
r[0]=R32(r[13]+0x3cu);
W32(r[13]+0x5cu,r[10]);
r[14]=0xe54d4u;h_pthread_mutex_unlock(c);
L_e54d4: r[11]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x5cu,r[11]);
r[14]=0xe54e4u;h__Unwind_SjLj_Resume(c);return;
L_e54e4: r[0]=R32(r[13]+0x1cu);
r[14]=0xe54ecu;h__ZdlPv(c);
r[6]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x5cu,r[6]);
r[14]=0xe54fcu;h__Unwind_SjLj_Resume(c);return;
L_e54fc: r[5]=0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x5cu,r[5]);
r[4]=~0x0u;
r[14]=0xe5510u;h_pthread_mutex_unlock(c);
r[0]=R32(r[13]);
W32(r[13]+0x5cu,r[4]);
r[14]=0xe551cu;h__Unwind_SjLj_Resume(c);return;
}
void f_e5534(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=0x103890u;
r[5]=R32(r[3]+0x4u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf26bcu;
r[1]=R32(r[5]+0x70u);
r[14]=0xe5558u;f_e9124(c);
r[3]=R32(r[5]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x70u,r[0]);
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0x1u;
r[14]=0xe557cu;h_AudioSessionSetActive(c);
{uint32_t ea=r[5]+0x68u;uint32_t t=R32(ea);r[5]=ea;r[4]=t;}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_e5588: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e55a4;}
r[0]=r[4];
r[2]=R8(r[4]+0x18u);
r[3]=r[4]+0x1cu;
r[14]=0xe55a4u;f_e5034(c);
L_e55a4: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5588;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e55bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[2]=0xf6f20u;
r[3]=0xe575cu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xe5600u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[0]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[1]);
if(Z){goto L_e5740;}
r[2]=R32(r[13]+0x4u);
r[9]=0x0u;
r[1]=0x3u;
r[3]=R32(r[2]+0xcu);
W32(r[2]+0x8u,r[9]);
W32(r[13]+0x28u,r[1]);
W32(r[13]+0xcu,r[3]);
r[14]=R32(r[13]+0xcu);
r[0]=r[3]+0x1cu;
W32(r[13]+0x14u,r[0]);
r[0]=r[14]+0x1cu;
r[14]=0xe5644u;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0xcu);
r[0]=R32(r[13]+0xcu);
r[14]=0x0u;
r[12]=r[14]-0x1u;
r[2]=R32(r[9]+0x4u);
W32(r[13]+0x10u,r[2]);
r[1]=R32(r[13]+0x10u);
r[3]=R32(r[2]);
W32(r[0]+0x4u,r[3]);
r[0]=R32(r[13]+0x14u);
W32(r[1]+0x2cu,r[14]);
W32(r[13]+0x28u,r[12]);
r[14]=0xe5678u;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e56a4;}
r[1]=R32(r[0]);
r[14]=0xe5694u;
calli(c,R32(r[1]+0x4u));
r[12]=R32(r[13]+0x10u);
r[14]=0x0u;
r[1]=r[12];
W32(r[12]+0x2cu,r[14]);
L_e56a4: r[2]=R32(r[13]+0x8u);
r[9]=0xfb304u;
r[3]=r[1]+0x8u;
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x8u,r[9]);
r[1]=0xe4e84u;
r[0]=0x0u;
W32(r[3]+0x8u,r[0]);
W32(r[3]+0x4u,r[1]);
r[14]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x10u);
r[0]=0x1u;
r[9]=R32(r[14]+0xcu);
W32(r[12]+0x2cu,r[3]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x20u,r[9]);
r[3]=R32(r[13]+0x20u);
r[2]=r[9]+0x1cu;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x1cu,r[2]);
r[0]=r[3]+0x1cu;
r[14]=0xe56fcu;h_pthread_mutex_lock(c);
r[12]=R32(r[13]+0x20u);
r[1]=R32(r[13]+0x18u);
r[14]=0x2u;
r[0]=r[12]+0x10u;
r[2]=R32(r[12]+0x14u);
W32(r[1],r[0]);
r[0]=r[12]+0x48u;
W32(r[1]+0x4u,r[2]);
r[3]=R32(r[12]+0x14u);
W32(r[12]+0x14u,r[1]);
W32(r[3],r[1]);
W32(r[13]+0x28u,r[14]);
r[14]=0xe5730u;h_pthread_cond_signal(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[9]);
r[14]=0xe5740u;h_pthread_mutex_unlock(c);
L_e5740: r[0]=r[13]+0x24u;
r[14]=0xe5748u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e575c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[1]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_e5788;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5798;}
r[4]=~0x0u;
r[0]=r[1];
W32(r[13]+0x28u,r[4]);
r[14]=0xe5788u;h__Unwind_SjLj_Resume(c);return;
L_e5788: r[5]=0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[5]);
r[14]=0xe5798u;h_pthread_mutex_unlock(c);
L_e5798: r[6]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x28u,r[6]);
r[14]=0xe57a8u;h__Unwind_SjLj_Resume(c);return;
}
void f_e57bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=0x103890u;
r[5]=R32(r[3]+0x4u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf26bcu;
r[1]=R32(r[5]+0x70u);
r[14]=0xe57e0u;f_e9124(c);
r[3]=R32(r[5]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x70u,r[0]);
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0x1u;
r[14]=0xe5804u;h_AudioSessionSetActive(c);
{uint32_t ea=r[5]+0x68u;uint32_t t=R32(ea);r[5]=ea;r[4]=t;}
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_e5810: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e582c;}
r[0]=r[4];
r[2]=R8(r[4]+0x18u);
r[3]=r[4]+0x1cu;
r[14]=0xe582cu;f_e5034(c);
L_e582c: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5810;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e5c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x4cu);
r[1]=R32(r[13]+0x50u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
if(Z){goto L_e5c70;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5c80;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5c90;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_e5c80;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5c70;}
r[6]=~0x0u;
r[0]=r[1];
W32(r[13]+0x4cu,r[6]);
r[14]=0xe5c70u;h__Unwind_SjLj_Resume(c);return;
L_e5c70: r[8]=0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x4cu,r[8]);
r[14]=0xe5c80u;h_pthread_mutex_unlock(c);
L_e5c80: r[10]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x4cu,r[10]);
r[14]=0xe5c90u;h__Unwind_SjLj_Resume(c);return;
L_e5c90: r[5]=0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x4cu,r[5]);
r[4]=~0x0u;
r[14]=0xe5ca4u;h_pthread_mutex_unlock(c);
r[0]=R32(r[13]);
W32(r[13]+0x4cu,r[4]);
r[14]=0xe5cb0u;h__Unwind_SjLj_Resume(c);return;
}
void f_e5ccc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e5ccc;
L_e5844: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xe4u;
r[2]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6f2au;
r[3]=0xe5c28u;
r[1]=R32(r[2]);
W32(r[13]+0x64u,r[0]);
r[0]=r[13]+0x48u;
W32(r[13]+0x6cu,r[3]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x68u,r[7]);
W32(r[13]+0x70u,r[13]);
r[14]=0xe5888u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5bec;}
r[14]=r[0]+0x1cu;
r[12]=r[3]+0x6u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x4cu,r[12]);
r[0]=r[0]+0x1cu;
r[14]=0xe58b0u;h_pthread_mutex_lock(c);
r[0]=R32(r[13]+0x4u);
r[2]=0x1u;
r[1]=r[2]+0x6u;
r[9]=r[0]+0x48u;
W8(r[0]+0x1u,r[2]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x4cu,r[1]);
r[0]=r[0]+0x48u;
r[14]=0xe58d4u;h_pthread_cond_signal(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x4cu,r[2]);
r[14]=0xe58e4u;h_pthread_mutex_unlock(c);
r[3]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[3]+0x18u);
r[14]=0xe58f4u;h_pthread_join(c);
r[14]=R32(r[13]+0x4u);
r[0]=0x0u;
W32(r[13]+0x38u,r[14]);
W8(r[14]+0x1u,r[0]);
r[0]=r[13]+0xbcu;
r[14]=0xe590cu;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13]+0xbcu;
r[14]=0xe5918u;h_pthread_attr_setdetachstate(c);
r[2]=0xfccc4u;
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=r[12]+0x18u;
r[0]=r[1]+0x18u;
r[2]=R32(r[2]);
r[1]=r[13]+0xbcu;
W32(r[13]+0x3cu,r[9]);
r[14]=0xe5940u;h_pthread_create(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[3]+0x68u);
r[12]=r[0]+0x68u;
W32(r[13]+0x8u,r[12]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[14]);
if(!Z){goto L_e5ad8;}
goto L_e5b60;
L_e5964: r[3]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[3]+0x8u);
r[2]=r[1]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=R32(r[1]+0x4u);
r[12]=R8(r[1]+0x10u);
W32(r[9]+0x14u,r[14]);
W32(r[9]+0x1cu,r[2]);
W32(r[9]+0x20u,r[3]);
W8(r[9]+0x18u,r[12]);
L_e5990: r[1]=R32(r[13]+0x44u);
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_e5ac0;}
r[12]=R32(r[1]+0xcu);
r[14]=0x0u;
r[9]=0x5u;
r[0]=r[12]+0x1cu;
W32(r[1]+0x8u,r[14]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x24u,r[0]);
W32(r[13]+0x4cu,r[9]);
r[14]=0xe59ccu;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x1cu);
r[0]=0x0u;
r[3]=~0x0u;
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x20u,r[9]);
r[14]=R32(r[9]);
W32(r[9]+0x2cu,r[0]);
r[0]=R32(r[13]+0x24u);
W32(r[12]+0x4u,r[14]);
W32(r[13]+0x4cu,r[3]);
r[14]=0xe59fcu;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5a24;}
r[9]=R32(r[0]);
r[14]=0xe5a18u;
calli(c,R32(r[9]+0x4u));
r[1]=R32(r[13]+0x20u);
r[3]=0x0u;
W32(r[1]+0x2cu,r[3]);
L_e5a24: r[9]=R32(r[13]+0x20u);
r[12]=0xe4e84u;
r[0]=0x0u;
r[3]=r[9]+0x8u;
r[14]=R32(r[13]+0x18u);
W32(r[3]+0x8u,r[0]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[13]+0x14u);
r[2]=0xfb304u;
W32(r[9]+0x14u,r[14]);
r[0]=0x3u;
r[12]=R32(r[1]+0xcu);
W32(r[9]+0x8u,r[2]);
r[2]=R32(r[13]+0x20u);
r[14]=r[12]+0x1cu;
W32(r[9]+0x2cu,r[3]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xe5a7cu;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x40u);
r[12]=R32(r[13]+0x28u);
r[3]=0x4u;
r[14]=r[9]+0x10u;
r[2]=R32(r[9]+0x14u);
W32(r[12],r[14]);
W32(r[12]+0x4u,r[2]);
r[0]=R32(r[9]+0x14u);
W32(r[9]+0x14u,r[12]);
W32(r[0],r[12]);
W32(r[13]+0x4cu,r[3]);
r[0]=r[9]+0x48u;
r[14]=0xe5ab0u;h_pthread_cond_signal(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x4cu,r[1]);
r[14]=0xe5ac0u;h_pthread_mutex_unlock(c);
L_e5ac0: r[3]=R32(r[13]+0x44u);
r[12]=R32(r[13]+0x8u);
r[9]=R32(r[3]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[9]);
if(Z){goto L_e5b60;}
L_e5ad8: r[1]=R32(r[13]+0x44u);
W32(r[13]+0xcu,r[1]);
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_e5b50;}
{uint32_t t=r[2]+4;r[9]=R32(t+0);r[14]=R32(t+4);}
r[12]=R32(r[9]+0x34u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x10u);}
if(Z){r[2]=R32(r[3]+0xcu);}
if(Z){r[3]=R32(r[9]+0x38u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_e5964;}
r[2]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[1]=0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x4cu,r[3]);
r[2]=r[13]+0x7cu;
r[3]=r[1];
r[14]=0xe5b30u;h_AudioQueueGetCurrentTime(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5b50;}
r[0]=R32(r[13]+0x10u);
c->v.u[12]=R32(r[13]+124u+0);c->v.u[13]=R32(r[13]+124u+4);
c->v.u[14]=R32(r[0]+68u+0);c->v.u[15]=R32(r[0]+68u+4);
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){goto L_e5964;}
L_e5b50: r[1]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[1]+0x14u,r[2]);
goto L_e5990;
L_e5b60: r[0]=0x1u;
W32(r[13]+0x4cu,r[0]);
r[0]=R32(r[13]+0x34u);
r[14]=0xe5b70u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x4u);
r[1]=0x1u;
r[14]=r[1]+r[1];
r[0]=R32(r[13]+0x30u);
W8(r[2]+0x1u,r[1]);
W32(r[13]+0x4cu,r[14]);
r[14]=0xe5b8cu;h_pthread_cond_signal(c);
r[0]=~0x0u;
W32(r[13]+0x4cu,r[0]);
r[0]=R32(r[13]+0x34u);
r[14]=0xe5b9cu;h_pthread_mutex_unlock(c);
r[14]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[14]+0x18u);
r[14]=0xe5bacu;h_pthread_join(c);
r[12]=R32(r[13]+0x4u);
r[3]=0x0u;
r[0]=r[13]+0xbcu;
W8(r[12]+0x1u,r[3]);
r[14]=0xe5bc0u;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13]+0xbcu;
r[14]=0xe5bccu;h_pthread_attr_setdetachstate(c);
r[9]=0xfccc4u;
r[0]=R32(r[13]+0x3cu);
r[1]=r[13]+0xbcu;
r[3]=R32(r[13]+0x38u);
r[2]=R32(r[9]);
r[14]=0xe5be4u;h_pthread_create(c);
r[0]=0x0u;
r[14]=0xe5becu;h_AudioSessionSetActive(c);
L_e5bec: r[12]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[0]=0xf26d4u;
r[3]=R32(r[12]+0x70u);
r[1]=r[3]+0x1u;
W32(r[12]+0x70u,r[1]);
W32(r[13]+0x4cu,r[9]);
r[14]=0xe5c0cu;f_e9124(c);
r[0]=r[13]+0x48u;
r[14]=0xe5c14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e5ccc: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_e5d64;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf2714u;
r[14]=0xe5cf0u;f_e9124(c);
r[5]=R32(r[4]+0x4u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0xf26bcu;
r[1]=R32(r[5]+0x70u);
r[14]=0xe5d08u;f_e9124(c);
r[3]=R32(r[5]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x70u,r[3]);
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=0x1u;
r[14]=0xe5d2cu;h_AudioSessionSetActive(c);
{uint32_t ea=r[5]+0x68u;uint32_t t=R32(ea);r[5]=ea;r[4]=t;}
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
L_e5d38: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5d54;}
r[0]=r[4];
r[2]=R8(r[4]+0x18u);
r[3]=r[4]+0x1cu;
r[14]=0xe5d54u;f_e5034(c);
L_e5d54: r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5d38;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_e5d64: r[0]=0xf26f0u;
r[14]=0xe5d6cu;f_e9124(c);
r[0]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
goto L_e5844;
}
void f_e5d8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e5d8c;
L_e5844: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xe4u;
r[2]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6f2au;
r[3]=0xe5c28u;
r[1]=R32(r[2]);
W32(r[13]+0x64u,r[0]);
r[0]=r[13]+0x48u;
W32(r[13]+0x6cu,r[3]);
W32(r[13]+0x60u,r[1]);
W32(r[13]+0x68u,r[7]);
W32(r[13]+0x70u,r[13]);
r[14]=0xe5888u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[3]=R32(r[0]+0x70u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5bec;}
r[14]=r[0]+0x1cu;
r[12]=r[3]+0x6u;
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x4cu,r[12]);
r[0]=r[0]+0x1cu;
r[14]=0xe58b0u;h_pthread_mutex_lock(c);
r[0]=R32(r[13]+0x4u);
r[2]=0x1u;
r[1]=r[2]+0x6u;
r[9]=r[0]+0x48u;
W8(r[0]+0x1u,r[2]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x4cu,r[1]);
r[0]=r[0]+0x48u;
r[14]=0xe58d4u;h_pthread_cond_signal(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x4cu,r[2]);
r[14]=0xe58e4u;h_pthread_mutex_unlock(c);
r[3]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[3]+0x18u);
r[14]=0xe58f4u;h_pthread_join(c);
r[14]=R32(r[13]+0x4u);
r[0]=0x0u;
W32(r[13]+0x38u,r[14]);
W8(r[14]+0x1u,r[0]);
r[0]=r[13]+0xbcu;
r[14]=0xe590cu;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13]+0xbcu;
r[14]=0xe5918u;h_pthread_attr_setdetachstate(c);
r[2]=0xfccc4u;
r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[13]+0x4u);
r[9]=r[12]+0x18u;
r[0]=r[1]+0x18u;
r[2]=R32(r[2]);
r[1]=r[13]+0xbcu;
W32(r[13]+0x3cu,r[9]);
r[14]=0xe5940u;h_pthread_create(c);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[3]+0x68u);
r[12]=r[0]+0x68u;
W32(r[13]+0x8u,r[12]);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[14]);
if(!Z){goto L_e5ad8;}
goto L_e5b60;
L_e5964: r[3]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0xcu);
r[1]=R32(r[3]+0x8u);
r[2]=r[1]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[14]=R32(r[1]+0x4u);
r[12]=R8(r[1]+0x10u);
W32(r[9]+0x14u,r[14]);
W32(r[9]+0x1cu,r[2]);
W32(r[9]+0x20u,r[3]);
W8(r[9]+0x18u,r[12]);
L_e5990: r[1]=R32(r[13]+0x44u);
W32(r[13]+0x14u,r[1]);
r[0]=R32(r[1]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_e5ac0;}
r[12]=R32(r[1]+0xcu);
r[14]=0x0u;
r[9]=0x5u;
r[0]=r[12]+0x1cu;
W32(r[1]+0x8u,r[14]);
W32(r[13]+0x1cu,r[12]);
W32(r[13]+0x24u,r[0]);
W32(r[13]+0x4cu,r[9]);
r[14]=0xe59ccu;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x1cu);
r[12]=R32(r[13]+0x1cu);
r[0]=0x0u;
r[3]=~0x0u;
r[9]=R32(r[2]+0x4u);
W32(r[13]+0x20u,r[9]);
r[14]=R32(r[9]);
W32(r[9]+0x2cu,r[0]);
r[0]=R32(r[13]+0x24u);
W32(r[12]+0x4u,r[14]);
W32(r[13]+0x4cu,r[3]);
r[14]=0xe59fcu;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x20u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5a24;}
r[9]=R32(r[0]);
r[14]=0xe5a18u;
calli(c,R32(r[9]+0x4u));
r[1]=R32(r[13]+0x20u);
r[3]=0x0u;
W32(r[1]+0x2cu,r[3]);
L_e5a24: r[9]=R32(r[13]+0x20u);
r[12]=0xe4e84u;
r[0]=0x0u;
r[3]=r[9]+0x8u;
r[14]=R32(r[13]+0x18u);
W32(r[3]+0x8u,r[0]);
W32(r[3]+0x4u,r[12]);
r[1]=R32(r[13]+0x14u);
r[2]=0xfb304u;
W32(r[9]+0x14u,r[14]);
r[0]=0x3u;
r[12]=R32(r[1]+0xcu);
W32(r[9]+0x8u,r[2]);
r[2]=R32(r[13]+0x20u);
r[14]=r[12]+0x1cu;
W32(r[9]+0x2cu,r[3]);
W32(r[13]+0x40u,r[12]);
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xe5a7cu;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x40u);
r[12]=R32(r[13]+0x28u);
r[3]=0x4u;
r[14]=r[9]+0x10u;
r[2]=R32(r[9]+0x14u);
W32(r[12],r[14]);
W32(r[12]+0x4u,r[2]);
r[0]=R32(r[9]+0x14u);
W32(r[9]+0x14u,r[12]);
W32(r[0],r[12]);
W32(r[13]+0x4cu,r[3]);
r[0]=r[9]+0x48u;
r[14]=0xe5ab0u;h_pthread_cond_signal(c);
r[1]=~0x0u;
r[0]=R32(r[13]+0x2cu);
W32(r[13]+0x4cu,r[1]);
r[14]=0xe5ac0u;h_pthread_mutex_unlock(c);
L_e5ac0: r[3]=R32(r[13]+0x44u);
r[12]=R32(r[13]+0x8u);
r[9]=R32(r[3]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x44u,r[9]);
if(Z){goto L_e5b60;}
L_e5ad8: r[1]=R32(r[13]+0x44u);
W32(r[13]+0xcu,r[1]);
r[2]=R32(r[1]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[2]);
if(Z){goto L_e5b50;}
{uint32_t t=r[2]+4;r[9]=R32(t+0);r[14]=R32(t+4);}
r[12]=R32(r[9]+0x34u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x10u);}
if(Z){r[2]=R32(r[3]+0xcu);}
if(Z){r[3]=R32(r[9]+0x38u);}
if(Z){{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_e5964;}
r[2]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[1]=0x0u;
r[0]=R32(r[2]);
W32(r[13]+0x4cu,r[3]);
r[2]=r[13]+0x7cu;
r[3]=r[1];
r[14]=0xe5b30u;h_AudioQueueGetCurrentTime(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5b50;}
r[0]=R32(r[13]+0x10u);
c->v.u[12]=R32(r[13]+124u+0);c->v.u[13]=R32(r[13]+124u+4);
c->v.u[14]=R32(r[0]+68u+0);c->v.u[15]=R32(r[0]+68u+4);
vcmp(c,c->v.d[7],c->v.d[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){goto L_e5964;}
L_e5b50: r[1]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[1]+0x14u,r[2]);
goto L_e5990;
L_e5b60: r[0]=0x1u;
W32(r[13]+0x4cu,r[0]);
r[0]=R32(r[13]+0x34u);
r[14]=0xe5b70u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x4u);
r[1]=0x1u;
r[14]=r[1]+r[1];
r[0]=R32(r[13]+0x30u);
W8(r[2]+0x1u,r[1]);
W32(r[13]+0x4cu,r[14]);
r[14]=0xe5b8cu;h_pthread_cond_signal(c);
r[0]=~0x0u;
W32(r[13]+0x4cu,r[0]);
r[0]=R32(r[13]+0x34u);
r[14]=0xe5b9cu;h_pthread_mutex_unlock(c);
r[14]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[14]+0x18u);
r[14]=0xe5bacu;h_pthread_join(c);
r[12]=R32(r[13]+0x4u);
r[3]=0x0u;
r[0]=r[13]+0xbcu;
W8(r[12]+0x1u,r[3]);
r[14]=0xe5bc0u;h_pthread_attr_init(c);
r[1]=0x1u;
r[0]=r[13]+0xbcu;
r[14]=0xe5bccu;h_pthread_attr_setdetachstate(c);
r[9]=0xfccc4u;
r[0]=R32(r[13]+0x3cu);
r[1]=r[13]+0xbcu;
r[3]=R32(r[13]+0x38u);
r[2]=R32(r[9]);
r[14]=0xe5be4u;h_pthread_create(c);
r[0]=0x0u;
r[14]=0xe5becu;h_AudioSessionSetActive(c);
L_e5bec: r[12]=R32(r[13]+0x4u);
r[9]=~0x0u;
r[0]=0xf26d4u;
r[3]=R32(r[12]+0x70u);
r[1]=r[3]+0x1u;
W32(r[12]+0x70u,r[1]);
W32(r[13]+0x4cu,r[9]);
r[14]=0xe5c0cu;f_e9124(c);
r[0]=r[13]+0x48u;
r[14]=0xe5c14u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e5d8c: r[0]=0x103890u;
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
goto L_e5844;
}
void f_e5da4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[12]=0xf749cu;
r[2]=0xf6f3cu;
r[3]=0xe5f58u;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x24u;
W32(r[13]+0x40u,r[2]);
W32(r[13]+0x3cu,r[9]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x4cu,r[13]);
r[14]=0xe5de8u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[0]+0x8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[1]);
if(Z){goto L_e5f24;}
r[2]=R32(r[13]+0x4u);
r[0]=0x0u;
r[1]=r[0]+0x3u;
r[14]=R32(r[2]+0xcu);
W32(r[2]+0x8u,r[0]);
W32(r[13]+0x28u,r[1]);
r[3]=r[14]+0x1cu;
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x14u,r[3]);
r[0]=r[14]+0x1cu;
r[14]=0xe5e28u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0xcu);
r[12]=0x0u;
r[9]=r[12]+0x4u;
r[3]=R32(r[2]+0x4u);
W32(r[13]+0x10u,r[3]);
r[14]=R32(r[13]+0x10u);
r[0]=R32(r[3]);
W32(r[14]+0x2cu,r[12]);
W32(r[1]+0x4u,r[0]);
W32(r[13]+0x28u,r[9]);
r[0]=R32(r[13]+0x14u);
r[14]=0xe5e5cu;h_pthread_mutex_unlock(c);
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5e88;}
r[9]=R32(r[0]);
r[14]=0xe5e78u;
calli(c,R32(r[9]+0x4u));
r[12]=R32(r[13]+0x10u);
r[14]=0x0u;
r[1]=r[12];
W32(r[12]+0x2cu,r[14]);
L_e5e88: r[2]=R32(r[13]+0x8u);
r[3]=0xfb304u;
r[14]=r[1]+0x8u;
W32(r[1]+0x14u,r[2]);
W32(r[1]+0x8u,r[3]);
r[1]=0xe4e84u;
r[0]=0x0u;
W32(r[14]+0x8u,r[0]);
W32(r[14]+0x4u,r[1]);
r[12]=R32(r[13]+0x4u);
r[9]=R32(r[13]+0x10u);
r[0]=0x1u;
r[3]=R32(r[12]+0xcu);
W32(r[9]+0x2cu,r[14]);
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x20u,r[3]);
r[1]=R32(r[13]+0x20u);
r[2]=r[3]+0x1cu;
W32(r[13]+0x28u,r[0]);
W32(r[13]+0x1cu,r[2]);
r[0]=r[1]+0x1cu;
r[14]=0xe5ee0u;h_pthread_mutex_lock(c);
r[9]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x18u);
r[12]=0x2u;
r[0]=r[9]+0x10u;
r[2]=R32(r[9]+0x14u);
W32(r[14],r[0]);
r[0]=r[9]+0x48u;
W32(r[14]+0x4u,r[2]);
r[1]=R32(r[9]+0x14u);
W32(r[9]+0x14u,r[14]);
W32(r[1],r[14]);
W32(r[13]+0x28u,r[12]);
r[14]=0xe5f14u;h_pthread_cond_signal(c);
r[3]=0x4u;
W32(r[13]+0x28u,r[3]);
r[0]=R32(r[13]+0x1cu);
r[14]=0xe5f24u;h_pthread_mutex_unlock(c);
L_e5f24: r[0]=R32(r[13]+0x4u);
r[14]=R32(r[13]+0x4u);
{uint32_t t=r[0];r[1]=R32(t+0);r[12]=R32(t+4);}
r[0]=r[13]+0x24u;
W32(r[12],r[1]);
r[9]=R32(r[14]);
W32(r[9]+0x4u,r[12]);
r[14]=0xe5f44u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e5f58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x28u);
r[5]=R32(r[13]+0x2cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){goto L_e5f7c;}
r[6]=0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x28u,r[6]);
r[14]=0xe5f7cu;h_pthread_mutex_unlock(c);
L_e5f7c: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x28u,r[8]);
r[14]=0xe5f8cu;h__Unwind_SjLj_Resume(c);return;
}
void f_e5fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[3]=0xf749cu;
r[12]=0xf6f48u;
r[9]=0xe60bcu;
W32(r[13]+0x4u,r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[13]);
r[14]=0xe5fe4u;h__Unwind_SjLj_Register(c);
r[1]=0x103890u;
r[2]=0x0u;
W32(r[1]+0x4u,r[2]);
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x68u;
r[3]=R8(r[2]);
W32(r[2]+0x68u,r[0]);
W32(r[2]+0x6cu,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e606c;}
r[0]=0x1u;
r[1]=r[2]+0x1cu;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x8u,r[1]);
r[0]=r[2]+0x1cu;
r[14]=0xe6024u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x4u);
r[12]=0x1u;
r[9]=r[12]+r[12];
r[0]=r[2]+0x48u;
W8(r[2]+0x1u,r[12]);
W32(r[13]+0x10u,r[9]);
r[14]=0xe6040u;h_pthread_cond_signal(c);
r[14]=0x3u;
W32(r[13]+0x10u,r[14]);
r[0]=R32(r[13]+0x8u);
r[14]=0xe6050u;h_pthread_mutex_unlock(c);
r[3]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[3]+0x18u);
r[14]=0xe6060u;h_pthread_join(c);
r[2]=R32(r[13]+0x4u);
r[0]=0x0u;
W8(r[2],r[0]);
L_e606c: r[1]=0x4u;
W32(r[13]+0x10u,r[1]);
r[0]=r[2]+0x48u;
r[14]=0xe607cu;h_pthread_cond_destroy(c);
r[2]=R32(r[13]+0x4u);
r[9]=0x5u;
W32(r[13]+0x10u,r[9]);
r[0]=r[2]+0x1cu;
r[14]=0xe6090u;h_pthread_mutex_destroy(c);
r[14]=R32(r[13]+0x4u);
r[0]=r[13]+0xcu;
r[3]=r[14]+0x10u;
W32(r[14]+0x10u,r[3]);
W32(r[14]+0x14u,r[3]);
r[14]=0xe60a8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e60bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x14u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_e6130;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e60e8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e60fc;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6110;}
L_e60e8: r[6]=R32(r[13]+0x4u);
r[8]=0x0u;
W32(r[13]+0x10u,r[8]);
r[0]=r[6]+0x48u;
r[14]=0xe60fcu;h_pthread_cond_destroy(c);
L_e60fc: r[10]=R32(r[13]+0x4u);
r[11]=0x0u;
W32(r[13]+0x10u,r[11]);
r[0]=r[10]+0x1cu;
r[14]=0xe6110u;h_pthread_mutex_destroy(c);
L_e6110: r[12]=R32(r[13]+0x4u);
r[4]=~0x0u;
r[0]=R32(r[13]);
r[5]=r[12]+0x10u;
W32(r[12]+0x10u,r[5]);
W32(r[12]+0x14u,r[5]);
W32(r[13]+0x10u,r[4]);
r[14]=0xe6130u;h__Unwind_SjLj_Resume(c);return;
L_e6130: r[5]=0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x10u,r[5]);
r[14]=0xe6140u;h_pthread_mutex_unlock(c);
goto L_e60e8;
}
void f_e6154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
r[1]=r[0];
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=(uint32_t)((int32_t)r[3]>>1);}
if(!Z){r[2]=R32(r[1]+0xcu);}
if(!Z){r[12]=R32(r[1]+0x4u);}
if(Z){r[2]=R32(r[1]+0xcu);}
if(Z){r[0]=(uint32_t)((int32_t)r[3]>>1);}
if(!Z){r[3]=R32(r[2]+(uint32_t)((int32_t)r[3]>>1));}
if(Z){r[12]=R32(r[1]+0x4u);}
r[0]=r[0]+r[2];
r[1]=r[1]+0x10u;
if(!Z){r[12]=R32(r[3]+r[12]);}
calli(c,r[12]); return;
}
void f_e618c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x1u,t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[12]=(uint32_t)((int32_t)r[3]>>1);}
if(!Z){r[2]=R32(r[0]+0xcu);}
if(!Z){r[0]=R32(r[0]+0x4u);}
if(Z){r[2]=R32(r[0]+0xcu);}
if(Z){r[12]=(uint32_t)((int32_t)r[3]>>1);}
if(!Z){r[3]=R32(r[2]+(uint32_t)((int32_t)r[3]>>1));}
if(Z){r[1]=R32(r[0]+0x4u);}
if(!Z){r[1]=R32(r[3]+r[0]);}
r[0]=r[12]+r[2];
calli(c,r[1]); return;
}
void f_e61bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb304u;
W32(r[0],r[3]);
r[14]=0xe61d0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e61d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb304u;
W32(r[0],r[3]);
return;
}
void f_e61e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xfb2f0u;
W32(r[0],r[3]);
r[14]=0xe61fcu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e6204(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfb2f0u;
W32(r[0],r[3]);
return;
}
void f_e6214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6edcu;
r[3]=0xe63b8u;
r[2]=R32(r[9]);
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x40u,r[3]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xe6258u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[2]=r[1];
r[3]=r[1];
W32(r[13]+0x8u,r[1]);
L_e6268: r[12]=R32(r[13]+0x8u);
r[0]=r[2]+0x1cu;
r[1]=r[3]+0x1cu;
r[14]=0x3u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x20u,r[14]);
r[0]=r[12]+0x1cu;
r[14]=0xe628cu;h_pthread_mutex_lock(c);
goto L_e62b4;
L_e6290: r[2]=R32(r[13]+0x8u);
r[3]=R8(r[2]+0x1u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6388;}
r[3]=r[3]+0x4u;
W32(r[13]+0x20u,r[3]);
r[0]=r[2]+0x48u;
r[1]=R32(r[13]+0x18u);
r[14]=0xe62b4u;h_pthread_cond_wait(c);
L_e62b4: r[12]=R32(r[13]+0x8u);
r[9]=r[12]+0x10u;
r[2]=R32(r[12]+0x10u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6290;}
W32(r[13]+0x14u,r[2]);
r[1]=R32(r[13]+0x14u);
r[2]=R32(r[2]+0x4u);
r[12]=R32(r[13]+0x8u);
r[0]=~0x0u;
r[3]=R32(r[1]);
r[9]=r[12]+0x1cu;
W32(r[13]+0xcu,r[9]);
W32(r[2],r[3]);
r[14]=R32(r[1]);
r[3]=R32(r[13]+0x8u);
W32(r[14]+0x4u,r[2]);
W32(r[13]+0x20u,r[0]);
r[0]=r[3]+0x1cu;
r[14]=0xe6304u;h_pthread_mutex_unlock(c);
r[14]=R32(r[13]+0x14u);
r[0]=R32(r[14]+0x2cu);
r[1]=R32(r[0]);
r[14]=0xe6318u;
calli(c,R32(r[1]+0x0u));
r[2]=0x2u;
W32(r[13]+0x20u,r[2]);
r[0]=R32(r[13]+0x10u);
r[14]=0xe6328u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x14u);
r[0]=R32(r[2]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e635c;}
r[14]=R32(r[0]);
r[12]=0x1u;
r[9]=R32(r[14]+0x4u);
W32(r[13]+0x20u,r[12]);
{uint32_t t=r[9];r[14]=0xe634cu;calli(c,t);}
r[0]=R32(r[13]+0x14u);
r[2]=0x0u;
W32(r[0]+0x2cu,r[2]);
r[2]=r[0];
L_e635c: r[9]=R32(r[13]+0x8u);
r[1]=~0x0u;
r[3]=R32(r[9]+0x4u);
W32(r[2],r[3]);
r[0]=R32(r[13]+0xcu);
W32(r[9]+0x4u,r[2]);
W32(r[13]+0x20u,r[1]);
r[14]=0xe637cu;h_pthread_mutex_unlock(c);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x8u);
goto L_e6268;
L_e6388: r[12]=~0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x20u,r[12]);
r[14]=0xe6398u;h_pthread_mutex_unlock(c);
r[0]=r[13]+0x1cu;
r[14]=0xe63a0u;h__Unwind_SjLj_Unregister(c);
r[0]=0x0u;
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e63b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x20u);
r[4]=R32(r[13]+0x24u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13],r[4]);
if(Z){goto L_e6408;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e63f8;}
r[6]=0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x20u,r[6]);
r[5]=~0x0u;
r[14]=0xe63ecu;h_pthread_mutex_unlock(c);
r[0]=R32(r[13]);
W32(r[13]+0x20u,r[5]);
r[14]=0xe63f8u;h__Unwind_SjLj_Resume(c);return;
L_e63f8: r[8]=0x0u;
r[0]=R32(r[13]+0x10u);
W32(r[13]+0x20u,r[8]);
r[14]=0xe6408u;h_pthread_mutex_unlock(c);
L_e6408: r[10]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x20u,r[10]);
r[14]=0xe6418u;h__Unwind_SjLj_Resume(c);return;
}
void f_e6424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=r[0]+0x14cu;
{uint32_t t=r[1];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
return;
}
void f_e6434(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x128u,r[3]);
return;
}
void f_e6440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x1u;
W8(r[0]+0x148u,r[3]);
return;
}
void f_e644c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W8(r[0]+0x148u,r[3]);
return;
}
void f_e6458(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x15cu,r[1]);
return;
}
void f_e6460(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x8u;
c->v.u[2]=r[1];
c->v.u[13]=R32(0xe647cu+156u+0);
c->v.u[12]=r[2];
c->v.u[15]=R32(r[0]+304u+0);
c->v.s[1]=(int32_t)c->v.u[2];
r[4]=r[0];
c->v.s[0]=(int32_t)c->v.u[12];
c->v.s[14]=(c->v.s[1]*c->v.s[13]);
c->v.s[16]=(c->v.s[0]*c->v.s[13]);
vcmp(c,c->v.s[14],c->v.s[15]);
W32(r[0]+300u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e64e4;}
c->v.u[4]=R32(0xe64acu+112u+0);
W32(r[0]+304u+0,c->v.u[14]);
r[3]=0x0u;
W32(r[13]+0x4u,r[3]);
vcmp(c,c->v.s[14],c->v.s[4]);
W32(r[13]+0u+0,c->v.u[4]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[1]=r[0]+0x130u;}
if((!Z&&N==V)){r[1]=r[13];}
r[0]=r[0]+0x100u;
c->v.u[3]=R32(r[1]+0u+0);
vcmp(c,c->v.s[3],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[3]=R32(r[13]+4u+0);}
r[1]=c->v.u[3];
r[14]=0xe64e4u;f_e4520(c);
L_e64e4: r[0]=r[4]+0x88u;
r[1]=c->v.u[16];
r[14]=0xe64f0u;f_e4520(c);
r[0]=r[4]+0xb0u;
r[1]=c->v.u[16];
r[14]=0xe64fcu;f_e4520(c);
r[0]=r[4]+0xd8u;
r[1]=c->v.u[16];
r[14]=0xe6508u;f_e4520(c);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e6520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x100u;
r[14]=0xe6530u;f_e4644(c);
r[0]=r[0]^0x1u;
r[0]=(uint32_t)(uint8_t)r[0];
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e653c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
W32(r[13],r[3]);
r[3]=R32(r[0]+0x144u);
r[8]=r[0];
r[11]=r[1];
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=r[2];
r[10]=R8(r[13]+0x24u);
if(Z){goto L_e65c4;}
r[5]=0x0u;
goto L_e6584;
L_e6574: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e65c4;}
r[5]=r[5]+0x1u;
L_e6584: r[0]=R32(r[4]+0x4u);
r[1]=r[6];
r[14]=0xe6590u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6574;}
L_e6598: r[0]=R32(r[8]);
W32(r[13]+0x24u,r[10]);
r[1]=r[11];
r[2]=r[5];
r[12]=R32(r[0]+0x10u);
r[3]=R32(r[13]);
r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_e65c4: r[5]=~0x0u;
goto L_e6598;
}
void f_e65cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=(r[1]<<2);
r[1]=(r[1]<<4);
r[9]=r[2]+r[1];
r[3]=R32(r[0]+0x10u);
r[12]=(r[9]<<2);
r[2]=r[9]+r[12];
r[1]=r[3]+r[2];
W32(r[0]+0x128u,r[1]);
return;
}
void f_e65f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x134u);
r[2]=R32(r[0]+0x138u);
r[12]=r[1];
r[3]=r[1]+r[3];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x134u,r[3]);
if((N!=V)){goto L_e662c;}
r[9]=r[3]-r[2];
r[2]=0x1u;
W32(r[0]+0x134u,r[9]);
W8(r[0]+0xacu,r[2]);
W8(r[0]+0xd4u,r[2]);
W8(r[0]+0xfcu,r[2]);
L_e662c: r[14]=R32(r[0]+0x13cu);
r[2]=R32(r[0]+0x140u);
r[3]=r[12]+r[14];
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x13cu,r[3]);
if((N!=V)){goto L_e665c;}
r[12]=0x1u;
r[3]=r[3]-r[2];
W32(r[0]+0x13cu,r[3]);
W8(r[0]+0xadu,r[12]);
W8(r[0]+0xd5u,r[12]);
W8(r[0]+0xfdu,r[12]);
L_e665c: r[0]=r[0]+0x100u;
r[14]=0xe6664u;f_e8310(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e6668(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x10u;
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if(Z){goto L_e66d8;}
r[2]=R8(r[0]+0x148u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e66d8;}
r[3]=R8(r[0]+0xacu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e66e0;}
L_e669c: r[2]=R8(r[4]+0xd4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6740;}
L_e66a8: r[3]=R8(r[4]+0xfcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6760;}
L_e66b4: r[9]=R8(r[4]+0xacu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e67c4;}
r[12]=R8(r[4]+0xd4u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e682c;}
r[0]=R8(r[4]+0xfcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6824;}
L_e66d8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e66e0: r[0]=R8(r[0]+0xadu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6780;}
L_e66ec: r[1]=R8(r[4]+0xaeu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e669c;}
r[0]=0x0u;
L_e66fc: r[1]=(r[5]<<5);
r[2]=(r[0]<<3);
r[3]=r[1]-(r[5]<<3);
r[6]=r[3]-r[5];
r[5]=0x0u;
r[9]=(r[6]<<2);
r[3]=r[13]+0x10u;
r[6]=0x0u;
r[0]=(r[0]<<5);
r[12]=R32(r[4]+0x8u);
{uint32_t t=r[3]-8;W32(t+0,r[5]);W32(t+4,r[6]);r[3]-=8;}
r[5]=r[2]+r[0];
r[14]=r[5]+0x88u;
r[0]=r[4]+r[14];
r[1]=r[9]+r[12];
r[2]=0x0u;
goto L_e6808;
L_e6740: r[9]=R8(r[4]+0xd5u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6794;}
L_e674c: r[12]=R8(r[4]+0xd6u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e66a8;}
r[0]=0x1u;
goto L_e66fc;
L_e6760: r[0]=R8(r[4]+0xfdu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e67ac;}
L_e676c: r[2]=R8(r[4]+0xfeu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e66b4;}
r[0]=0x2u;
goto L_e66fc;
L_e6780: r[0]=r[4]+0x88u;
W8(r[4]+0xadu,r[2]);
r[14]=0xe678cu;f_e4644(c);
W8(r[4]+0xaeu,r[0]);
goto L_e66ec;
L_e6794: r[14]=0x0u;
r[0]=r[4]+0xb0u;
W8(r[4]+0xd5u,r[14]);
r[14]=0xe67a4u;f_e4644(c);
W8(r[4]+0xd6u,r[0]);
goto L_e674c;
L_e67ac: r[1]=0x0u;
r[0]=r[4]+0xd8u;
W8(r[4]+0xfdu,r[1]);
r[14]=0xe67bcu;f_e4644(c);
W8(r[4]+0xfeu,r[0]);
goto L_e676c;
L_e67c4: r[0]=0x0u;
L_e67c8: r[9]=(r[5]<<5);
r[2]=0x0u;
r[3]=0x0u;
r[14]=r[9]-(r[5]<<3);
r[1]=r[14]-r[5];
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
r[12]=(r[0]<<5);
r[3]=(r[0]<<3);
r[9]=R32(r[4]+0x8u);
r[5]=r[3]+r[12];
r[2]=r[5]+0x88u;
r[14]=(r[1]<<2);
r[0]=r[4]+r[2];
r[1]=r[14]+r[9];
r[2]=0x0u;
r[3]=r[13];
L_e6808: r[14]=0xe680cu;f_e5034(c);
r[0]=r[5]+r[4];
r[2]=0x0u;
W8(r[0]+0xacu,r[2]);
W8(r[0]+0xadu,r[2]);
W8(r[0]+0xaeu,r[2]);
goto L_e66d8;
L_e6824: r[0]=0x2u;
goto L_e67c8;
L_e682c: r[0]=0x1u;
goto L_e67c8;
}
void f_e6834(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=R32(r[0]+0x16cu);
r[10]=r[0]+0x16cu;
r[6]=r[0];
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[1];
r[5]=r[0]+0x16cu;
if(Z){goto L_e6884;}
L_e685c: r[3]=R32(r[4]+0x8u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_e688c;}
r[2]=r[3]-r[8];
W32(r[4]+0x8u,r[2]);
r[2]=R32(r[4]);
r[5]=r[4];
r[4]=r[2];
L_e687c: {uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e685c;}
L_e6884: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e688c: r[1]=R32(r[4]+0x4u);
r[0]=r[6];
r[14]=0xe6898u;f_e6668(c);
r[3]=R32(r[5]);
r[2]=R32(r[4]);
r[1]=R32(r[6]+0x160u);
r[0]=R32(r[3]);
r[4]=r[2];
W32(r[5],r[0]);
W32(r[3],r[1]);
W32(r[6]+0x160u,r[3]);
goto L_e687c;
}
void f_e68bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[5]=r[0]+0x100u;
r[0]=r[0]+0x100u;
r[14]=0xe68d8u;f_e4ac8(c);
c->v.u[15]=R32(r[4]+300u+0);
c->v.u[14]=R32(r[4]+304u+0);
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e692c;}
c->v.u[0]=R32(0xe68f4u+432u+0);
W32(r[4]+304u+0,c->v.u[15]);
r[3]=0x0u;
W32(r[13]+0x4u,r[3]);
vcmp(c,c->v.s[15],c->v.s[0]);
W32(r[13]+0u+0,c->v.u[0]);
r[0]=r[5];
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[1]=r[13];}
if((Z||N!=V)){r[1]=r[4]+0x130u;}
c->v.u[15]=R32(r[1]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+4u+0);}
r[1]=c->v.u[15];
r[14]=0xe692cu;f_e4520(c);
L_e692c: r[14]=R32(r[4]+0xcu);
r[0]=0x0u;
W32(r[4]+0x128u,r[0]);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x124u,r[0]);
if(Z){goto L_e6a9c;}
r[0]=R32(r[4]+0x10u);
r[3]=0x1u;
r[4]=0x0u;
r[5]=0x0u;
r[1]=r[14]-0x1u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]&0x3u;
W32(r[0]+0x5cu,r[4]);
W32(r[0]+0x60u,r[5]);
r[12]=r[3];
if((!C||Z)){goto L_e6a9c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e69f8;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e69c0;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6998;}
r[3]=r[3]+r[3];
r[12]=r[3];
W32(r[0]+0xc0u,r[4]);
W32(r[0]+0xc4u,r[5]);
L_e6998: r[2]=(r[3]<<2);
r[9]=(r[3]<<4);
r[3]=r[2]+r[9];
r[1]=(r[3]<<2);
r[9]=r[3]+r[1];
r[2]=r[9]+r[0];
r[3]=r[12]+0x1u;
r[12]=r[12]+0x1u;
W32(r[2]+0x5cu,r[4]);
W32(r[2]+0x60u,r[5]);
L_e69c0: r[2]=(r[3]<<2);
r[1]=(r[3]<<4);
r[9]=r[2]+r[1];
r[2]=(r[9]<<2);
r[3]=r[9]+r[2];
r[1]=r[3]+r[0];
r[2]=0x0u;
r[3]=0x0u;
W32(r[1]+0x5cu,r[2]);
W32(r[1]+0x60u,r[3]);
r[3]=r[12]+0x1u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x1u;
if((!C||Z)){goto L_e6a9c;}
L_e69f8: r[2]=(r[3]<<2);
r[3]=(r[3]<<4);
r[5]=r[2]+r[3];
r[9]=(r[5]<<2);
r[4]=r[5]+r[9];
r[1]=r[4]+r[0];
r[5]=0x0u;
r[4]=0x0u;
W32(r[1]+0x5cu,r[4]);
W32(r[1]+0x60u,r[5]);
r[1]=r[12]+0x1u;
r[2]=(r[1]<<2);
r[9]=(r[1]<<4);
r[3]=r[2]+r[9];
r[1]=r[1]+0x1u;
r[2]=(r[3]<<2);
r[9]=r[3]+r[2];
r[3]=r[9]+r[0];
r[2]=(r[1]<<2);
r[9]=(r[1]<<4);
W32(r[3]+0x5cu,r[4]);
W32(r[3]+0x60u,r[5]);
r[3]=r[2]+r[9];
r[2]=(r[3]<<2);
r[9]=r[3]+r[2];
r[3]=r[9]+r[0];
r[2]=r[1]+0x1u;
W32(r[3]+0x5cu,r[4]);
W32(r[3]+0x60u,r[5]);
r[9]=(r[2]<<2);
r[3]=(r[2]<<4);
r[1]=r[9]+r[3];
r[2]=(r[1]<<2);
r[9]=r[1]+r[2];
r[3]=r[9]+r[0];
W32(r[3]+0x5cu,r[4]);
W32(r[3]+0x60u,r[5]);
r[3]=r[12]+0x4u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if((C&&!Z)){goto L_e69f8;}
L_e6a9c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_e6aa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x74u;
r[12]=0xf749cu;
r[2]=0xf6f56u;
r[1]=0xe6e0cu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[12]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x28u,r[9]);
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xe6aecu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[3]=~0x0u;
W32(r[13]+0x14u,r[3]);
r[0]=r[0]+0x100u;
W32(r[13]+0x8u,r[0]);
r[14]=0xe6b04u;f_e55bc(c);
r[3]=R32(r[13]+0x4u);
c->v.u[15]=R32(r[3]+300u+0);
c->v.u[14]=R32(r[3]+304u+0);
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e6b6c;}
c->v.u[1]=R32(0xe6b24u+796u+0);
W32(r[3]+304u+0,c->v.u[15]);
r[3]=0x0u;
W32(r[13]+0x70u,r[3]);
vcmp(c,c->v.s[15],c->v.s[1]);
W32(r[13]+108u+0,c->v.u[1]);
c->v.u[15]=R32(0xe6b3cu+776u+0);
r[14]=~0x0u;
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
r[0]=R32(r[13]+0x8u);
if((Z||N!=V)){r[12]=R32(r[13]+0x4u);}
if((!Z&&N==V)){r[3]=r[13]+0x6cu;}
if((Z||N!=V)){r[3]=r[12]+0x130u;}
c->v.u[0]=R32(r[3]+0u+0);
W32(r[13]+0x14u,r[14]);
vcmp(c,c->v.s[0],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[1]=c->v.u[15];}
if((!Z&&N==V)){r[1]=c->v.u[0];}
r[14]=0xe6b6cu;f_e4520(c);
L_e6b6c: r[0]=R32(r[13]+0x4u);
r[1]=0x0u;
r[14]=R32(r[0]+0xcu);
W32(r[0]+0x128u,r[1]);
W32(r[0]+0x124u,r[1]);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6ce0;}
r[12]=R32(r[0]+0x10u);
r[4]=r[14]-0x1u;
r[2]=r[4]&0x3u;
r[5]=0x0u;
r[4]=0x0u;
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x5cu,r[4]);
W32(r[12]+0x60u,r[5]);
r[3]=0x1u;
if(Z){goto L_e6ce0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6c3c;}
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6c04;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6bdc;}
r[0]=r[0]+r[3];
r[3]=r[0];
W32(r[12]+0xc0u,r[4]);
W32(r[12]+0xc4u,r[5]);
L_e6bdc: r[2]=(r[3]<<2);
r[1]=(r[3]<<4);
r[9]=r[2]+r[1];
r[0]=r[0]+0x1u;
r[2]=(r[9]<<2);
r[3]=r[9]+r[2];
r[1]=r[3]+r[12];
r[3]=r[0];
W32(r[1]+0x5cu,r[4]);
W32(r[1]+0x60u,r[5]);
L_e6c04: r[2]=(r[3]<<2);
r[9]=(r[3]<<4);
r[1]=r[2]+r[9];
r[0]=r[0]+0x1u;
r[2]=(r[1]<<2);
r[3]=r[1]+r[2];
r[9]=r[3]+r[12];
r[2]=0x0u;
r[3]=0x0u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x5cu,r[2]);
W32(r[9]+0x60u,r[3]);
r[3]=r[0];
if(Z){goto L_e6ce0;}
L_e6c3c: r[2]=(r[3]<<2);
r[3]=(r[3]<<4);
r[4]=r[2]+r[3];
r[9]=(r[4]<<2);
r[5]=r[4]+r[9];
r[1]=r[5]+r[12];
r[4]=0x0u;
r[5]=0x0u;
W32(r[1]+0x5cu,r[4]);
W32(r[1]+0x60u,r[5]);
r[1]=r[0]+0x1u;
r[2]=(r[1]<<2);
r[9]=(r[1]<<4);
r[3]=r[2]+r[9];
r[2]=(r[3]<<2);
r[9]=r[3]+r[2];
r[3]=r[9]+r[12];
r[9]=r[1]+0x1u;
W32(r[3]+0x5cu,r[4]);
W32(r[3]+0x60u,r[5]);
r[2]=(r[9]<<2);
r[3]=(r[9]<<4);
r[1]=r[2]+r[3];
r[9]=(r[1]<<2);
r[3]=r[1]+r[9];
r[9]=r[0]+0x3u;
r[2]=r[3]+r[12];
r[1]=(r[9]<<2);
r[3]=(r[9]<<4);
r[9]=r[1]+r[3];
W32(r[2]+0x5cu,r[4]);
W32(r[2]+0x60u,r[5]);
r[2]=(r[9]<<2);
r[1]=r[9]+r[2];
r[3]=r[1]+r[12];
r[0]=r[0]+0x4u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x5cu,r[4]);
W32(r[3]+0x60u,r[5]);
r[3]=r[0];
if(!Z){goto L_e6c3c;}
L_e6ce0: r[2]=R32(r[13]+0x4u);
r[0]=~0x0u;
W32(r[13]+0x14u,r[0]);
r[0]=r[2]+0x88u;
r[14]=0xe6cf4u;f_e55bc(c);
r[14]=R32(r[13]+0x4u);
r[3]=0x1u;
r[0]=r[14]+0xb0u;
W8(r[14]+0xadu,r[3]);
r[14]=0xe6d08u;f_e55bc(c);
r[9]=R32(r[13]+0x4u);
r[12]=0x1u;
r[0]=r[9]+0xd8u;
W8(r[9]+0xd5u,r[12]);
r[14]=0xe6d1cu;f_e55bc(c);
r[2]=R32(r[13]+0x4u);
r[0]=0x1u;
r[1]=r[2]+0x16cu;
r[3]=R32(r[2]+0x16cu);
W8(r[2]+0xfdu,r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6d5c;}
L_e6d38: r[9]=R32(r[13]+0x4u);
r[14]=R32(r[3]);
r[12]=R32(r[9]+0x160u);
W32(r[9]+0x16cu,r[14]);
W32(r[3],r[12]);
W32(r[9]+0x160u,r[3]);
r[3]=R32(r[9]+0x16cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6d38;}
L_e6d5c: r[3]=R32(r[13]+0x4u);
r[1]=0x1u;
W32(r[13]+0x14u,r[1]);
r[0]=r[3]+0x30u;
W32(r[13]+0xcu,r[0]);
r[14]=0xe6d74u;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x4u);
r[9]=0x1u;
r[0]=r[9]+r[9];
W8(r[2]+0x15u,r[9]);
W32(r[13]+0x14u,r[0]);
r[0]=r[2]+0x5cu;
r[14]=0xe6d90u;h_pthread_cond_signal(c);
r[0]=~0x0u;
W32(r[13]+0x14u,r[0]);
r[0]=R32(r[13]+0xcu);
r[14]=0xe6da0u;h_pthread_mutex_unlock(c);
r[9]=R32(r[13]+0x4u);
r[1]=0x0u;
r[0]=R32(r[9]+0x2cu);
r[14]=0xe6db0u;h_pthread_join(c);
r[2]=R32(r[13]+0x4u);
r[3]=0x0u;
r[0]=r[13]+0x44u;
W8(r[2]+0x15u,r[3]);
r[14]=0xe6dc4u;h_pthread_attr_init(c);
r[0]=r[13]+0x44u;
r[1]=0x1u;
r[14]=0xe6dd0u;h_pthread_attr_setdetachstate(c);
r[14]=0xfccc8u;
r[1]=R32(r[13]+0x4u);
r[12]=R32(r[13]+0x4u);
r[0]=r[1]+0x2cu;
r[2]=R32(r[14]);
r[1]=r[13]+0x44u;
r[3]=r[12]+0x14u;
r[14]=0xe6df0u;h_pthread_create(c);
r[0]=r[13]+0x10u;
r[14]=0xe6df8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e6e0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x14u);
r[5]=R32(r[13]+0x18u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){goto L_e6e30;}
r[6]=0x0u;
r[0]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[6]);
r[14]=0xe6e30u;h_pthread_mutex_unlock(c);
L_e6e30: r[8]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x14u,r[8]);
r[14]=0xe6e40u;h__Unwind_SjLj_Resume(c);return;
}
void f_e6e5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]+0x144u);
r[8]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[10]=r[2];
if(Z){goto L_e6ee4;}
r[5]=0x0u;
goto L_e6e98;
L_e6e88: r[4]=R32(r[4]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6ee4;}
r[5]=r[5]+0x1u;
L_e6e98: r[0]=R32(r[4]+0x4u);
r[1]=r[6];
r[14]=0xe6ea4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e6e88;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6ef0;}
L_e6eb4: r[3]=R32(r[8]+0x160u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6edc;}
r[0]=R32(r[3]);
r[2]=R32(r[8]+0x16cu);
W32(r[3]+0x4u,r[5]);
W32(r[8]+0x160u,r[0]);
W32(r[3],r[2]);
W32(r[3]+0x8u,r[10]);
W32(r[8]+0x16cu,r[3]);
L_e6edc: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e6ee4: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=~0x0u;
if(!Z){goto L_e6eb4;}
L_e6ef0: r[0]=r[8];
r[1]=r[5];
r[14]=0xe6efcu;f_e6668(c);
goto L_e6edc;
}
void f_e6f00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[3];
r[12]=R32(r[1]);
r[3]=R32(r[4]+0x14cu);
r[6]=r[2];
r[0]=R8(r[13]+0x14u);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[1]+0x4u);
if((N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[4]+0x154u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[4]+0x150u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[4]+0x158u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[4]+0x15cu);}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_e6f78;}
r[9]=R32(r[0]);
r[1]=r[12];
r[14]=0xe6f70u;
calli(c,R32(r[9]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_e6f78: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e6fac;}
r[3]=R32(r[4]+0x160u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[3]);
r[2]=R32(r[4]+0x16cu);
W32(r[3]+0x4u,r[6]);
W32(r[4]+0x160u,r[0]);
W32(r[3],r[2]);
W32(r[3]+0x8u,r[5]);
W32(r[4]+0x16cu,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e6fac: r[0]=r[4];
r[1]=r[6];
r[14]=0xe6fb8u;f_e6668(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e6fc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x80u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
r[12]=0xf6f5eu;
r[9]=0xe71a0u;
W32(r[13]+0x10u,r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x1cu;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x34u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x3cu,r[7]);
W32(r[13]+0x44u,r[13]);
r[14]=0xe700cu;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x10u);
r[3]=~0x0u;
r[1]=r[0]+0x100u;
r[0]=r[2]+0x100u;
W32(r[13]+0x20u,r[3]);
W32(r[13]+0x14u,r[1]);
r[14]=0xe702cu;f_e55bc(c);
r[3]=R32(r[13]+0x10u);
c->v.u[15]=R32(r[3]+300u+0);
c->v.u[14]=R32(r[3]+304u+0);
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e7094;}
c->v.u[1]=R32(0xe704cu+392u+0);
W32(r[3]+304u+0,c->v.u[15]);
r[1]=0x0u;
W32(r[13]+0x7cu,r[1]);
vcmp(c,c->v.s[15],c->v.s[1]);
W32(r[13]+120u+0,c->v.u[1]);
c->v.u[15]=R32(0xe7064u+372u+0);
r[0]=R32(r[13]+0x14u);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[12]=R32(r[13]+0x10u);}
if((!Z&&N==V)){r[3]=r[13]+0x78u;}
if((Z||N!=V)){r[3]=r[12]+0x130u;}
c->v.u[0]=R32(r[3]+0u+0);
r[3]=~0x0u;
W32(r[13]+0x20u,r[3]);
vcmp(c,c->v.s[0],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[1]=c->v.u[15];}
if((!Z&&N==V)){r[1]=c->v.u[0];}
r[14]=0xe7094u;f_e4520(c);
L_e7094: r[9]=R32(r[13]+0x10u);
r[12]=0x0u;
r[0]=r[12]+0x1u;
r[14]=r[9]+0x30u;
W32(r[9]+0x128u,r[12]);
W32(r[9]+0x124u,r[12]);
W32(r[13]+0x18u,r[14]);
W32(r[13]+0x20u,r[0]);
r[0]=r[9]+0x30u;
r[14]=0xe70bcu;h_pthread_mutex_lock(c);
r[2]=R32(r[13]+0x10u);
r[1]=0x1u;
r[3]=r[1]+r[1];
r[0]=r[2]+0x5cu;
W8(r[2]+0x15u,r[1]);
W32(r[13]+0x20u,r[3]);
r[14]=0xe70d8u;h_pthread_cond_signal(c);
r[2]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x20u,r[2]);
r[14]=0xe70e8u;h_pthread_mutex_unlock(c);
r[14]=R32(r[13]+0x10u);
r[1]=0x0u;
r[0]=R32(r[14]+0x2cu);
r[14]=0xe70f8u;h_pthread_join(c);
r[1]=R32(r[13]+0x10u);
r[0]=0x0u;
W8(r[1]+0x15u,r[0]);
r[0]=r[13]+0x50u;
r[14]=0xe710cu;h_pthread_attr_init(c);
r[0]=r[13]+0x50u;
r[1]=0x1u;
r[14]=0xe7118u;h_pthread_attr_setdetachstate(c);
r[9]=0xfccc8u;
r[3]=R32(r[13]+0x10u);
r[1]=r[13]+0x50u;
r[2]=R32(r[9]);
r[0]=r[3]+0x2cu;
r[3]=r[3]+0x14u;
r[14]=0xe7134u;h_pthread_create(c);
r[12]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x10u);
r[2]=(r[12]<<2);
r[14]=(r[12]<<4);
r[9]=r[2]+r[14];
r[2]=R32(r[1]+0x10u);
r[0]=(r[9]<<2);
r[3]=r[9]+r[0];
r[0]=r[3]+r[2];
r[1]=R32(r[13]+0x8u);
W32(r[13],r[3]);
r[14]=0xe7164u;f_e4250(c);
r[14]=R32(r[13]+0x10u);
r[12]=R32(r[13]);
r[2]=0x0u;
r[3]=0x0u;
r[0]=R32(r[14]+0x10u);
r[9]=r[12]+r[0];
r[0]=r[13]+0x1cu;
W32(r[9]+0x5cu,r[2]);
W32(r[9]+0x60u,r[3]);
r[14]=0xe718cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e71a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x20u);
r[5]=R32(r[13]+0x24u);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[5]);
if(!Z){goto L_e71c4;}
r[6]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x20u,r[6]);
r[14]=0xe71c4u;h_pthread_mutex_unlock(c);
L_e71c4: r[8]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x20u,r[8]);
r[14]=0xe71d4u;h__Unwind_SjLj_Resume(c);return;
}
void f_e71f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[14]=0xf749cu;
r[9]=0xf6f66u;
r[2]=0xe73acu;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[13]);
r[14]=0xe7234u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xfb318u;
r[3]=0x5u;
W32(r[1],r[0]);
W32(r[13]+0x30u,r[3]);
r[0]=r[1];
r[14]=0xe7250u;f_e6aa8(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x6u;
r[0]=r[1]+0x16cu;
W32(r[1]+0x16cu,r[0]);
W32(r[13]+0x30u,r[3]);
r[0]=r[1]+0x100u;
r[14]=0xe726cu;f_e5da4(c);
r[3]=R32(r[13]+0x4u);
r[9]=0x7u;
W32(r[13]+0x30u,r[9]);
r[0]=r[3]+0xd8u;
r[14]=0xe7280u;f_e5da4(c);
r[14]=R32(r[13]+0x4u);
r[12]=0x7u;
W32(r[13]+0x30u,r[12]);
r[0]=r[14]+0xb0u;
r[14]=0xe7294u;f_e5da4(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x7u;
W32(r[13]+0x30u,r[0]);
r[0]=r[1]+0x88u;
r[14]=0xe72a8u;f_e5da4(c);
r[2]=R32(r[13]+0x4u);
r[9]=0x8u;
W32(r[13]+0x30u,r[9]);
r[0]=r[2]+0x14u;
r[14]=0xe72bcu;f_e5fa0(c);
goto L_e7308;
L_e72c0: r[3]=r[0]-0x1u;
r[2]=R32(r[1]+0x10u);
W32(r[1]+0xcu,r[3]);
r[14]=(r[3]<<2);
r[1]=(r[3]<<4);
r[0]=r[14]+r[1];
r[3]=0x3u;
r[12]=(r[0]<<2);
r[1]=r[0]+r[12];
r[9]=r[2]+r[1];
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x30u,r[3]);
r[0]=r[2]+r[1];
r[14]=0xe72f8u;f_e3e64(c);
r[2]=0x9u;
W32(r[13]+0x30u,r[2]);
r[0]=R32(r[13]+0x1cu);
r[14]=0xe7308u;f_e3c24(c);
L_e7308: r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e72c0;}
W32(r[1]+0x10u,r[0]);
goto L_e7364;
L_e7320: r[3]=r[0]-0x1u;
r[12]=R32(r[2]+0x8u);
r[9]=(r[3]<<5);
W32(r[2]+0x4u,r[3]);
r[2]=r[9]-(r[3]<<3);
r[0]=r[2]-r[3];
r[14]=0x1u;
r[9]=(r[0]<<2);
r[1]=r[12]+r[9];
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[14]);
r[0]=r[12]+r[9];
r[14]=0xe7354u;f_e3e64(c);
r[12]=0xau;
W32(r[13]+0x30u,r[12]);
r[0]=R32(r[13]+0x24u);
r[14]=0xe7364u;f_e3c24(c);
L_e7364: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7320;}
r[1]=R32(r[13]+0x4u);
r[0]=0xfaab0u;
r[2]=0x0u;
W32(r[1],r[0]);
r[0]=r[1];
W32(r[1]+0x8u,r[2]);
r[14]=0xe7390u;h__ZdlPv(c);
r[0]=r[13]+0x2cu;
r[14]=0xe7398u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e73ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x30u);
r[11]=R32(r[13]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[11]);
if(Z){goto L_e75ec;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e75d8;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e742c;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e74c4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e74e0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7538;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e754c;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e743c;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7410;}
r[4]=0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[4]);
r[14]=0xe7410u;f_e3c24(c);
L_e7410: r[6]=R32(r[13]+0x4u);
r[8]=0xfaab0u;
r[5]=~0x0u;
r[0]=R32(r[13]);
W32(r[6],r[8]);
W32(r[13]+0x30u,r[5]);
r[14]=0xe742cu;h__Unwind_SjLj_Resume(c);return;
L_e742c: r[9]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x30u,r[9]);
r[14]=0xe743cu;f_e3c24(c);
L_e743c: r[5]=R32(r[13]+0x4u);
r[6]=R32(r[13]);
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x10u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e74ac;}
L_e7454: r[14]=r[0]-0x1u;
r[3]=R32(r[13]+0x4u);
r[1]=(r[14]<<5);
r[11]=0x2u;
r[12]=r[1]-(r[14]<<3);
r[10]=R32(r[3]+0x8u);
r[0]=r[12]-r[14];
W32(r[3]+0x4u,r[14]);
r[8]=(r[0]<<2);
r[9]=r[10]+r[8];
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x30u,r[11]);
r[0]=r[10]+r[8];
r[14]=0xe748cu;f_e3e64(c);
r[0]=R32(r[13]+0x20u);
r[5]=0x0u;
W32(r[13]+0x30u,r[5]);
r[14]=0xe749cu;f_e3c24(c);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7454;}
L_e74ac: r[8]=R32(r[13]+0x4u);
r[6]=R32(r[13]+0x10u);
r[10]=0x0u;
W32(r[8]+0x8u,r[10]);
W32(r[13],r[6]);
goto L_e7410;
L_e74c4: r[4]=R32(r[13]+0x4u);
r[5]=0x0u;
r[6]=r[4]+0x16cu;
r[0]=r[4]+0x100u;
W32(r[4]+0x16cu,r[6]);
W32(r[13]+0x30u,r[5]);
r[14]=0xe74e0u;f_e5da4(c);
L_e74e0: r[2]=R32(r[13]+0x4u);
{uint32_t t=r[13];r[9]=R32(t+0);r[11]=R32(t+4);}
r[10]=r[2]+0x100u;
r[8]=r[11]+0x88u;
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x14u,r[10]);
W32(r[13]+0x28u,r[8]);
if(Z){goto L_e7530;}
L_e7504: r[0]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[13]+0x30u,r[3]);
r[1]=r[0]-0x28u;
r[0]=r[1];
W32(r[13]+0x14u,r[1]);
r[14]=0xe7520u;f_e5da4(c);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x28u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7504;}
L_e7530: r[4]=R32(r[13]+0x8u);
W32(r[13],r[4]);
L_e7538: r[5]=R32(r[13]+0x4u);
r[6]=0x0u;
W32(r[13]+0x30u,r[6]);
r[0]=r[5]+0x14u;
r[14]=0xe754cu;f_e5fa0(c);
L_e754c: r[8]=R32(r[13]+0x4u);
r[10]=R32(r[13]);
r[0]=R32(r[8]+0xcu);
W32(r[13]+0xcu,r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e75c0;}
L_e7564: r[6]=r[0]-0x1u;
r[2]=R32(r[13]+0x4u);
r[4]=(r[6]<<2);
r[5]=(r[6]<<4);
r[0]=r[4]+r[5];
r[12]=R32(r[2]+0x10u);
r[3]=(r[0]<<2);
r[11]=r[0]+r[3];
r[1]=r[12]+r[11];
r[14]=0x4u;
W32(r[2]+0xcu,r[6]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x30u,r[14]);
r[0]=r[12]+r[11];
r[14]=0xe75a0u;f_e3e64(c);
r[0]=R32(r[13]+0x18u);
r[10]=0x0u;
W32(r[13]+0x30u,r[10]);
r[14]=0xe75b0u;f_e3c24(c);
r[8]=R32(r[13]+0x4u);
r[0]=R32(r[8]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7564;}
L_e75c0: r[12]=R32(r[13]+0x4u);
r[11]=R32(r[13]+0xcu);
r[14]=0x0u;
W32(r[12]+0x10u,r[14]);
W32(r[13],r[11]);
goto L_e743c;
L_e75d8: r[4]=0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x30u,r[4]);
r[14]=0xe75e8u;f_e3c24(c);
goto L_e743c;
L_e75ec: r[4]=0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x30u,r[4]);
r[14]=0xe75fcu;f_e3c24(c);
goto L_e7410;
}
void f_e7c74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x70u);
r[10]=R32(r[13]+0x74u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[10]);
if(Z){goto L_e7cdc;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7ebc;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7d78;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7e98;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7ea8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7d88;}
r[14]=0x0u;
r[0]=R32(r[13]+0x60u);
W32(r[13]+0x70u,r[14]);
r[14]=0xe7cc0u;f_e3c24(c);
L_e7cc0: r[11]=R32(r[13]+0x10u);
r[4]=0xfaab0u;
r[0]=~0x0u;
W32(r[11],r[4]);
W32(r[13]+0x70u,r[0]);
r[0]=R32(r[13]+0x4u);
r[14]=0xe7cdcu;h__Unwind_SjLj_Resume(c);return;
L_e7cdc: r[11]=0x0u;
r[0]=R32(r[13]+0x5cu);
W32(r[13]+0x70u,r[11]);
r[14]=0xe7cecu;f_e3c24(c);
L_e7cec: r[14]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x4u);
r[0]=R32(r[14]+0x4u);
W32(r[13]+0x24u,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7d60;}
L_e7d04: r[4]=r[0]-0x1u;
r[8]=R32(r[13]+0x10u);
r[5]=(r[4]<<5);
r[6]=R32(r[13]+0x10u);
r[11]=r[5]-(r[4]<<3);
r[2]=R32(r[8]+0x8u);
r[0]=r[11]-r[4];
r[1]=0x1u;
r[9]=(r[0]<<2);
r[3]=r[2]+r[9];
W32(r[6]+0x4u,r[4]);
W32(r[13]+0x60u,r[3]);
W32(r[13]+0x70u,r[1]);
r[0]=r[2]+r[9];
r[14]=0xe7d40u;f_e3e64(c);
r[9]=0x0u;
r[0]=R32(r[13]+0x60u);
W32(r[13]+0x70u,r[9]);
r[14]=0xe7d50u;f_e3c24(c);
r[12]=R32(r[13]+0x10u);
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7d04;}
L_e7d60: r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x24u);
r[3]=0x0u;
W32(r[1]+0x8u,r[3]);
W32(r[13]+0x4u,r[2]);
goto L_e7cc0;
L_e7d78: r[8]=0x0u;
r[0]=R32(r[13]+0x48u);
W32(r[13]+0x70u,r[8]);
r[14]=0xe7d88u;f_e3c24(c);
L_e7d88: r[6]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x2cu);
r[8]=0x0u;
r[10]=r[6]+0x100u;
r[0]=r[6]+0x100u;
W32(r[6]+0x16cu,r[14]);
W32(r[13],r[10]);
W32(r[13]+0x70u,r[8]);
r[14]=0xe7dacu;f_e5da4(c);
r[11]=R32(r[13]);
r[4]=R32(r[13]+0x28u);
r[5]=R32(r[13]+0x4u);
W32(r[13]+0x30u,r[11]);
{uint32_t x=r[4],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[5]);
if(Z){goto L_e7df0;}
L_e7dc8: r[2]=R32(r[13]+0x30u);
r[9]=0x0u;
W32(r[13]+0x70u,r[9]);
r[0]=r[2]-0x28u;
W32(r[13]+0x30u,r[0]);
r[14]=0xe7de0u;f_e5da4(c);
r[1]=R32(r[13]+0x30u);
r[12]=R32(r[13]+0x28u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7dc8;}
L_e7df0: r[3]=R32(r[13]+0x1cu);
r[0]=0x0u;
W32(r[13]+0x70u,r[0]);
r[0]=R32(r[13]+0x58u);
W32(r[13]+0x4u,r[3]);
r[14]=0xe7e08u;f_e5fa0(c);
L_e7e08: r[11]=R32(r[13]+0x10u);
r[4]=R32(r[13]+0x4u);
r[0]=R32(r[11]+0xcu);
W32(r[13]+0x20u,r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e7e80;}
L_e7e20: r[2]=r[0]-0x1u;
r[3]=R32(r[13]+0x10u);
r[1]=(r[2]<<2);
r[9]=(r[2]<<4);
r[14]=r[1]+r[9];
r[6]=R32(r[3]+0x10u);
r[0]=R32(r[13]+0x10u);
r[12]=(r[14]<<2);
r[5]=r[14]+r[12];
r[10]=r[6]+r[5];
r[8]=0x2u;
W32(r[0]+0xcu,r[2]);
W32(r[13]+0x5cu,r[10]);
W32(r[13]+0x70u,r[8]);
r[0]=r[6]+r[5];
r[14]=0xe7e60u;f_e3e64(c);
r[0]=R32(r[13]+0x5cu);
r[5]=0x0u;
W32(r[13]+0x70u,r[5]);
r[14]=0xe7e70u;f_e3c24(c);
r[4]=R32(r[13]+0x10u);
r[0]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7e20;}
L_e7e80: r[8]=R32(r[13]+0x10u);
r[6]=R32(r[13]+0x20u);
r[10]=0x0u;
W32(r[8]+0x10u,r[10]);
W32(r[13]+0x4u,r[6]);
goto L_e7cec;
L_e7e98: r[4]=0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x70u,r[4]);
r[14]=0xe7ea8u;h_pthread_mutex_destroy(c);
L_e7ea8: r[5]=R32(r[13]+0x10u);
r[6]=R32(r[13]+0x38u);
W32(r[5]+0x24u,r[6]);
W32(r[5]+0x28u,r[6]);
goto L_e7e08;
L_e7ebc: r[10]=0x0u;
r[0]=R32(r[13]+0x50u);
W32(r[13]+0x70u,r[10]);
r[14]=0xe7eccu;f_e3c24(c);
goto L_e7d88;
}
void f_e7eec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e7eec;
L_e7618: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xa0u;
r[3]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[12]=0xf6f7eu;
r[14]=0xe7c74u;
r[0]=R32(r[3]);
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x84u,r[0]);
r[0]=r[13]+0x6cu;
W32(r[13]+0x88u,r[12]);
W32(r[13]+0x8cu,r[7]);
W32(r[13]+0x90u,r[14]);
W32(r[13]+0x94u,r[13]);
r[14]=0xe7664u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x10u);
r[1]=0xfb318u;
r[3]=0x6u;
r[9]=r[0]+0x24u;
W32(r[0],r[1]);
r[2]=r[0]+0x30u;
r[1]=0x0u;
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x8u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[1]);
W32(r[0]+0x18u,r[1]);
W32(r[0]+0x1cu,r[1]);
W32(r[0]+0x24u,r[9]);
W32(r[0]+0x28u,r[9]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x34u,r[2]);
W32(r[13]+0x70u,r[3]);
r[0]=r[0]+0x30u;
r[14]=0xe76b4u;h_pthread_mutex_init(c);
r[2]=R32(r[13]+0x10u);
r[9]=0x5u;
W32(r[13]+0x70u,r[9]);
r[0]=r[2]+0x5cu;
r[1]=0x0u;
r[14]=0xe76ccu;h_pthread_cond_init(c);
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x10u);
r[14]=0x0u;
r[0]=r[1]+0x7cu;
W32(r[1]+0x7cu,r[0]);
W32(r[1]+0x80u,r[0]);
r[2]=r[1]+0x88u;
r[0]=0x3f800000u;
r[3]=0x0u;
W32(r[1]+0x90u,r[14]);
W32(r[1]+0x94u,r[14]);
W32(r[1]+0x98u,r[0]);
W32(r[1]+0x9cu,r[14]);
W8(r[1]+0x14u,r[3]);
W32(r[1]+0x84u,r[14]);
W32(r[13]+0x28u,r[2]);
r[1]=0x0u;
r[2]=0x0u;
r[3]=r[9]+0xd8u;
W32(r[9]+0xa4u,r[1]);
W32(r[9]+0xa8u,r[2]);
W32(r[9]+0xccu,r[1]);
W32(r[9]+0xd0u,r[2]);
W32(r[9]+0xb8u,r[14]);
W32(r[9]+0xbcu,r[14]);
W32(r[9]+0xc0u,r[0]);
W32(r[9]+0xc4u,r[14]);
r[9]=R32(r[13]+0x10u);
r[14]=0x0u;
W32(r[3]+0x8u,r[14]);
W32(r[3]+0xcu,r[14]);
W32(r[3]+0x14u,r[14]);
W32(r[9]+0x108u,r[14]);
W32(r[9]+0x10cu,r[14]);
W32(r[9]+0x114u,r[14]);
r[14]=R32(r[13]+0x10u);
r[12]=0x80000000u;
W32(r[3]+0x1cu,r[1]);
W32(r[3]+0x20u,r[2]);
W32(r[3]+0x10u,r[0]);
W32(r[9]+0x11cu,r[1]);
W32(r[9]+0x120u,r[2]);
W32(r[9]+0x110u,r[0]);
r[2]=0x0u;
r[3]=r[14]+0x16cu;
r[0]=r[14]+0x14u;
r[1]=r[12]+0x80000007u;
W32(r[14]+0x138u,r[12]);
W32(r[14]+0x134u,r[12]);
W32(r[14]+0x140u,r[12]);
W32(r[14]+0x13cu,r[12]);
W32(r[14]+0x14cu,r[2]);
W32(r[14]+0x150u,r[2]);
W32(r[14]+0x154u,r[2]);
W32(r[14]+0x158u,r[2]);
W32(r[14]+0x160u,r[2]);
W32(r[14]+0x164u,r[2]);
W32(r[14]+0x16cu,r[3]);
W32(r[13]+0x58u,r[0]);
W32(r[13]+0x70u,r[1]);
W32(r[13]+0x2cu,r[3]);
r[0]=r[14]+0x14u;
r[1]=R32(r[13]+0xcu);
r[2]=0x19u;
r[14]=0xe77d0u;f_e48e4(c);
r[12]=0x7u;
W32(r[13]+0x70u,r[12]);
r[0]=R32(r[13]+0xcu);
r[1]=0xeec68u;
r[14]=0xe77e4u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0x3cu,r[0]);}
if(Z){goto L_e7880;}
r[9]=R32(r[0]);
W32(r[13]+0x3cu,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_e7880;}
r[2]=r[0]+0x4u;
r[14]=0x0u;
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x68u,r[0]);
W32(r[13]+0x40u,r[14]);
L_e7814: r[0]=0x7u;
W32(r[13]+0x70u,r[0]);
r[0]=R32(r[13]+0x44u);
r[14]=0xe7824u;f_e84f4(c);
r[12]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x40u);
r[9]=R32(r[13]+0x3cu);
r[3]=R32(r[12]);
r[0]=r[3]-0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[1]=R32(r[13]+0x44u);}
if((Z||N!=V)){r[2]=R32(r[13]+0x44u);}
if((!Z&&N==V)){r[3]=R32(r[1]+0xcu);}
if((Z||N!=V)){W32(r[2]+0xcu,r[3]);}
if((!Z&&N==V)){r[3]=r[1]+r[3];}
if((!Z&&N==V)){W32(r[1]+0xcu,r[3]);}
r[1]=R32(r[13]+0x40u);
if((!Z&&N==V)){W32(r[13]+0x44u,r[3]);}
r[3]=R32(r[9]);
r[14]=r[1]+0x1u;
W32(r[13]+0x40u,r[14]);
r[12]=R32(r[13]+0x40u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e7814;}
r[9]=R32(r[13]+0x68u);
W32(r[13]+0x3cu,r[9]);
L_e7880: r[1]=R32(r[13]+0x3cu);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[1]);
W32(r[2]+0x144u,r[1]);
W32(r[13]+0x14u,r[14]);
goto L_e78e0;
L_e7898: r[2]=r[0]-0x1u;
r[3]=r[12];
r[0]=(r[2]<<5);
r[12]=R32(r[12]+0x8u);
r[1]=r[0]-(r[2]<<3);
r[14]=r[1]-r[2];
W32(r[3]+0x4u,r[2]);
r[0]=(r[14]<<2);
r[9]=r[12]+r[0];
r[3]=0x4u;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x70u,r[3]);
r[0]=r[12]+r[0];
r[14]=0xe78d0u;f_e3e64(c);
r[12]=0x7u;
W32(r[13]+0x70u,r[12]);
r[0]=R32(r[13]+0x48u);
r[14]=0xe78e0u;f_e3c24(c);
L_e78e0: r[12]=R32(r[13]+0x10u);
r[0]=R32(r[12]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7898;}
r[14]=R32(r[13]+0x14u);
r[2]=R32(r[13]+0xcu);
W32(r[12]+0x8u,r[0]);
W32(r[13]+0x4cu,r[14]);
r[9]=(r[14]<<5);
r[3]=R32(r[2]);
r[1]=r[9]-(r[14]<<3);
r[0]=0x7u;
r[14]=r[1]-r[14];
r[9]=R32(r[3]);
W32(r[13]+0x70u,r[0]);
r[1]=(r[14]<<2);
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[9];r[14]=0xe792cu;calli(c,t);}
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[1]+0x4u);
W32(r[1]+0x8u,r[0]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e79e8;}
L_e7944: r[1]=R32(r[13]+0x10u);
r[9]=(r[3]<<5);
r[12]=r[9]-(r[3]<<3);
r[0]=r[12]-r[3];
r[14]=R32(r[1]+0x8u);
r[12]=R32(r[13]+0x10u);
r[2]=(r[0]<<2);
{uint32_t x=r[2],y=r[14],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[1]=0x0u;}
if(!Z){W32(r[9]+0x4u,r[1]);}
r[3]=R32(r[12]+0x4u);
r[0]=R32(r[13]+0x4cu);
if(!Z){W32(r[2]+r[14],r[1]);}
r[3]=r[3]+0x1u;
if(!Z){W32(r[9]+0x8u,r[1]);}
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[12]+0x4u,r[3]);
if((C&&!Z)){goto L_e7944;}
r[2]=R32(r[13]+0x10u);
r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e79f8;}
L_e799c: r[3]=r[0]-0x1u;
r[12]=r[2];
r[14]=(r[3]<<4);
r[9]=(r[3]<<2);
r[0]=r[9]+r[14];
r[2]=R32(r[2]+0x10u);
W32(r[12]+0xcu,r[3]);
r[12]=(r[0]<<2);
r[14]=r[0]+r[12];
r[1]=r[2]+r[14];
r[3]=0x3u;
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x70u,r[3]);
r[0]=r[2]+r[14];
r[14]=0xe79d8u;f_e3e64(c);
r[2]=0x7u;
W32(r[13]+0x70u,r[2]);
r[0]=R32(r[13]+0x50u);
r[14]=0xe79e8u;f_e3c24(c);
L_e79e8: r[2]=R32(r[13]+0x10u);
r[0]=R32(r[2]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e799c;}
L_e79f8: r[14]=R32(r[13]+0xcu);
r[9]=R32(r[13]+0x8u);
W32(r[2]+0x10u,r[0]);
r[2]=0x4u;
r[0]=R32(r[14]);
r[1]=(r[9]<<2);
r[3]=(r[9]<<4);
r[14]=r[1]+r[3];
W32(r[13]+0x54u,r[9]);
r[9]=R32(r[0]);
r[0]=0x7u;
r[12]=(r[14]<<2);
W32(r[13]+0x70u,r[0]);
r[1]=r[14]+r[12];
r[0]=R32(r[13]+0xcu);
{uint32_t t=r[9];r[14]=0xe7a38u;calli(c,t);}
r[1]=R32(r[13]+0x10u);
r[12]=R32(r[13]+0x54u);
r[3]=R32(r[1]+0xcu);
W32(r[1]+0x10u,r[0]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_e7ab0;}
L_e7a50: r[12]=(r[3]<<2);
r[14]=(r[3]<<4);
r[9]=R32(r[13]+0x10u);
r[3]=r[12]+r[14];
r[2]=(r[3]<<2);
r[2]=r[3]+r[2];
r[3]=R32(r[9]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e7a94;}
r[0]=0x0u;
W32(r[2]+r[3],r[0]);
r[2]=0x0u;
r[3]=0x0u;
W32(r[1]+0x4u,r[0]);
W32(r[1]+0x8u,r[0]);
W32(r[1]+0x5cu,r[2]);
W32(r[1]+0x60u,r[3]);
L_e7a94: r[9]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x54u);
r[2]=R32(r[9]+0xcu);
r[3]=r[2]+0x1u;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0xcu,r[3]);
if((C&&!Z)){goto L_e7a50;}
L_e7ab0: r[12]=R32(r[13]+0x10u);
r[14]=R32(r[12]+0x144u);
{uint32_t x=r[14],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x18u,r[3]);
if(Z){goto L_e7b10;}
r[0]=0x0u;
W32(r[13]+0x64u,r[0]);
L_e7acc: r[1]=R32(r[13]+0x10u);
r[14]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x64u);
r[3]=0x7u;
r[9]=R32(r[1]+0x8u);
r[1]=R32(r[14]+0x8u);
W32(r[13]+0x70u,r[3]);
r[0]=r[2]+r[9];
r[14]=0xe7af0u;f_e41ec(c);
r[0]=R32(r[13]+0x18u);
r[2]=R32(r[13]+0x64u);
r[12]=R32(r[0]+0xcu);
r[9]=r[2]+0x5cu;
W32(r[13]+0x64u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[12]);
if(!Z){goto L_e7acc;}
L_e7b10: r[14]=R32(r[13]+0x10u);
r[12]=0x0u;
r[3]=0x7u;
r[0]=r[14]+0x100u;
r[1]=R32(r[14]+0x110u);
W32(r[14]+0x124u,r[12]);
W32(r[14]+0x128u,r[12]);
W32(r[14]+0x12cu,r[1]);
W32(r[14]+0x130u,r[1]);
W32(r[13]+0x70u,r[3]);
r[1]=R32(r[13]+0x58u);
r[14]=0xe7b40u;f_e42dc(c);
r[9]=R32(r[13]+0x10u);
r[0]=0x1u;
r[2]=0x0u;
r[1]=R32(r[13]+0x58u);
W8(r[9]+0xacu,r[0]);
W8(r[9]+0xadu,r[0]);
W8(r[9]+0xaeu,r[2]);
r[0]=r[9]+0x88u;
r[14]=0xe7b64u;f_e42dc(c);
r[14]=R32(r[13]+0x10u);
r[1]=0x1u;
r[3]=0x0u;
r[0]=r[14]+0xb0u;
W8(r[14]+0xd4u,r[1]);
W8(r[14]+0xd5u,r[1]);
W8(r[14]+0xd6u,r[3]);
r[1]=R32(r[13]+0x58u);
r[14]=0xe7b88u;f_e42dc(c);
r[9]=R32(r[13]+0x10u);
r[0]=0x1u;
r[2]=0x0u;
r[1]=R32(r[13]+0x58u);
W8(r[9]+0xfcu,r[0]);
W8(r[9]+0xfdu,r[0]);
W8(r[9]+0xfeu,r[2]);
r[0]=r[9]+0xd8u;
r[14]=0xe7bacu;f_e42dc(c);
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[9]=0x199u;
r[14]=0x0u;
r[0]=0x0u;
r[2]=0x400u;
W8(r[12]+0x148u,r[0]);
W32(r[12]+0x138u,r[2]);
W32(r[12]+0x15cu,r[14]);
W32(r[12]+0x134u,r[14]);
W32(r[12]+0x140u,r[9]);
W32(r[12]+0x13cu,r[14]);
r[3]=R32(r[1]);
r[0]=r[1];
r[2]=0x4u;
r[1]=r[14]+0x258u;
r[14]=0xe7bf4u;
calli(c,R32(r[3]+0x0u));
r[3]=R32(r[13]+0x10u);
r[2]=r[0]+0xcu;
r[1]=0x30u;
W32(r[3]+0x160u,r[0]);
W32(r[3]+0x164u,r[0]);
W32(r[2]-0xcu,r[2]);
L_e7c0c: r[9]=r[2]+0xcu;
r[12]=r[2]+0x18u;
r[14]=r[2]+0x24u;
W32(r[9]-0xcu,r[9]);
r[3]=r[2]+0x30u;
W32(r[12]-0xcu,r[12]);
r[9]=r[2]+0x3cu;
W32(r[14]-0xcu,r[14]);
r[12]=r[2]+0x48u;
r[14]=r[2]+0x54u;
r[2]=r[2]+0x60u;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
W32(r[3]-0xcu,r[3]);
W32(r[9]-0xcu,r[9]);
W32(r[12]-0xcu,r[12]);
W32(r[14]-0xcu,r[14]);
W32(r[2]-0xcu,r[2]);
if(!Z){goto L_e7c0c;}
W32(r[0]+0x24cu,r[1]);
r[0]=r[13]+0x6cu;
r[14]=0xe7c60u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e7eec: goto L_e7618;
}
void f_e80a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x30u);
r[11]=R32(r[13]+0x34u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[11]);
if(Z){goto L_e82e4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e82d0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8124;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e81bc;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e81d8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8230;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8244;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8134;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8108;}
r[4]=0x0u;
r[0]=R32(r[13]+0x24u);
W32(r[13]+0x30u,r[4]);
r[14]=0xe8108u;f_e3c24(c);
L_e8108: r[6]=R32(r[13]+0x4u);
r[8]=0xfaab0u;
r[5]=~0x0u;
r[0]=R32(r[13]);
W32(r[6],r[8]);
W32(r[13]+0x30u,r[5]);
r[14]=0xe8124u;h__Unwind_SjLj_Resume(c);return;
L_e8124: r[9]=0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x30u,r[9]);
r[14]=0xe8134u;f_e3c24(c);
L_e8134: r[5]=R32(r[13]+0x4u);
r[6]=R32(r[13]);
r[0]=R32(r[5]+0x4u);
W32(r[13]+0x10u,r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e81a4;}
L_e814c: r[14]=r[0]-0x1u;
r[3]=R32(r[13]+0x4u);
r[1]=(r[14]<<5);
r[11]=0x2u;
r[12]=r[1]-(r[14]<<3);
r[10]=R32(r[3]+0x8u);
r[0]=r[12]-r[14];
W32(r[3]+0x4u,r[14]);
r[8]=(r[0]<<2);
r[9]=r[10]+r[8];
W32(r[13]+0x20u,r[9]);
W32(r[13]+0x30u,r[11]);
r[0]=r[10]+r[8];
r[14]=0xe8184u;f_e3e64(c);
r[0]=R32(r[13]+0x20u);
r[5]=0x0u;
W32(r[13]+0x30u,r[5]);
r[14]=0xe8194u;f_e3c24(c);
r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e814c;}
L_e81a4: r[8]=R32(r[13]+0x4u);
r[6]=R32(r[13]+0x10u);
r[10]=0x0u;
W32(r[8]+0x8u,r[10]);
W32(r[13],r[6]);
goto L_e8108;
L_e81bc: r[4]=R32(r[13]+0x4u);
r[5]=0x0u;
r[6]=r[4]+0x16cu;
r[0]=r[4]+0x100u;
W32(r[4]+0x16cu,r[6]);
W32(r[13]+0x30u,r[5]);
r[14]=0xe81d8u;f_e5da4(c);
L_e81d8: r[2]=R32(r[13]+0x4u);
{uint32_t t=r[13];r[9]=R32(t+0);r[11]=R32(t+4);}
r[10]=r[2]+0x100u;
r[8]=r[11]+0x88u;
{uint32_t x=r[10],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x14u,r[10]);
W32(r[13]+0x28u,r[8]);
if(Z){goto L_e8228;}
L_e81fc: r[0]=R32(r[13]+0x14u);
r[3]=0x0u;
W32(r[13]+0x30u,r[3]);
r[1]=r[0]-0x28u;
r[0]=r[1];
W32(r[13]+0x14u,r[1]);
r[14]=0xe8218u;f_e5da4(c);
r[14]=R32(r[13]+0x14u);
r[12]=R32(r[13]+0x28u);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e81fc;}
L_e8228: r[4]=R32(r[13]+0x8u);
W32(r[13],r[4]);
L_e8230: r[5]=R32(r[13]+0x4u);
r[6]=0x0u;
W32(r[13]+0x30u,r[6]);
r[0]=r[5]+0x14u;
r[14]=0xe8244u;f_e5fa0(c);
L_e8244: r[8]=R32(r[13]+0x4u);
r[10]=R32(r[13]);
r[0]=R32(r[8]+0xcu);
W32(r[13]+0xcu,r[10]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e82b8;}
L_e825c: r[6]=r[0]-0x1u;
r[2]=R32(r[13]+0x4u);
r[4]=(r[6]<<2);
r[5]=(r[6]<<4);
r[0]=r[4]+r[5];
r[12]=R32(r[2]+0x10u);
r[3]=(r[0]<<2);
r[11]=r[0]+r[3];
r[1]=r[12]+r[11];
r[14]=0x4u;
W32(r[2]+0xcu,r[6]);
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x30u,r[14]);
r[0]=r[12]+r[11];
r[14]=0xe8298u;f_e3e64(c);
r[0]=R32(r[13]+0x18u);
r[10]=0x0u;
W32(r[13]+0x30u,r[10]);
r[14]=0xe82a8u;f_e3c24(c);
r[8]=R32(r[13]+0x4u);
r[0]=R32(r[8]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e825c;}
L_e82b8: r[12]=R32(r[13]+0x4u);
r[11]=R32(r[13]+0xcu);
r[14]=0x0u;
W32(r[12]+0x10u,r[14]);
W32(r[13],r[11]);
goto L_e8134;
L_e82d0: r[4]=0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x30u,r[4]);
r[14]=0xe82e0u;f_e3c24(c);
goto L_e8134;
L_e82e4: r[4]=0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x30u,r[4]);
r[14]=0xe82f4u;f_e3c24(c);
goto L_e8108;
}
void f_e830c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_e830c;
L_e7ef0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[14]=0xf749cu;
r[9]=0xf6f90u;
r[2]=0xe80a4u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[13]);
r[14]=0xe7f34u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[0]=0xfb318u;
r[3]=0x5u;
W32(r[1],r[0]);
W32(r[13]+0x30u,r[3]);
r[0]=r[1];
r[14]=0xe7f50u;f_e6aa8(c);
r[1]=R32(r[13]+0x4u);
r[3]=0x6u;
r[0]=r[1]+0x16cu;
W32(r[1]+0x16cu,r[0]);
W32(r[13]+0x30u,r[3]);
r[0]=r[1]+0x100u;
r[14]=0xe7f6cu;f_e5da4(c);
r[3]=R32(r[13]+0x4u);
r[9]=0x7u;
W32(r[13]+0x30u,r[9]);
r[0]=r[3]+0xd8u;
r[14]=0xe7f80u;f_e5da4(c);
r[14]=R32(r[13]+0x4u);
r[12]=0x7u;
W32(r[13]+0x30u,r[12]);
r[0]=r[14]+0xb0u;
r[14]=0xe7f94u;f_e5da4(c);
r[1]=R32(r[13]+0x4u);
r[0]=0x7u;
W32(r[13]+0x30u,r[0]);
r[0]=r[1]+0x88u;
r[14]=0xe7fa8u;f_e5da4(c);
r[2]=R32(r[13]+0x4u);
r[9]=0x8u;
W32(r[13]+0x30u,r[9]);
r[0]=r[2]+0x14u;
r[14]=0xe7fbcu;f_e5fa0(c);
goto L_e8008;
L_e7fc0: r[3]=r[0]-0x1u;
r[2]=R32(r[1]+0x10u);
W32(r[1]+0xcu,r[3]);
r[14]=(r[3]<<2);
r[1]=(r[3]<<4);
r[0]=r[14]+r[1];
r[3]=0x3u;
r[12]=(r[0]<<2);
r[1]=r[0]+r[12];
r[9]=r[2]+r[1];
W32(r[13]+0x1cu,r[9]);
W32(r[13]+0x30u,r[3]);
r[0]=r[2]+r[1];
r[14]=0xe7ff8u;f_e3e64(c);
r[2]=0x9u;
W32(r[13]+0x30u,r[2]);
r[0]=R32(r[13]+0x1cu);
r[14]=0xe8008u;f_e3c24(c);
L_e8008: r[1]=R32(r[13]+0x4u);
r[0]=R32(r[1]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7fc0;}
W32(r[1]+0x10u,r[0]);
goto L_e8064;
L_e8020: r[3]=r[0]-0x1u;
r[12]=R32(r[2]+0x8u);
r[9]=(r[3]<<5);
W32(r[2]+0x4u,r[3]);
r[2]=r[9]-(r[3]<<3);
r[0]=r[2]-r[3];
r[14]=0x1u;
r[9]=(r[0]<<2);
r[1]=r[12]+r[9];
W32(r[13]+0x24u,r[1]);
W32(r[13]+0x30u,r[14]);
r[0]=r[12]+r[9];
r[14]=0xe8054u;f_e3e64(c);
r[12]=0xau;
W32(r[13]+0x30u,r[12]);
r[0]=R32(r[13]+0x24u);
r[14]=0xe8064u;f_e3c24(c);
L_e8064: r[2]=R32(r[13]+0x4u);
r[0]=R32(r[2]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8020;}
r[1]=R32(r[13]+0x4u);
r[0]=0xfaab0u;
r[2]=0x0u;
W32(r[1],r[0]);
r[0]=r[13]+0x2cu;
W32(r[1]+0x8u,r[2]);
r[14]=0xe8090u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e830c: goto L_e7ef0;
}
void f_e8310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x1cu;
c->v.u[1]=r[1];
c->v.u[0]=R32(0xe8328u+440u+0);
c->v.u[14]=R32(0xe832cu+440u+0);
r[1]=R32(r[0]+0x24u);
c->v.s[15]=(int32_t)c->v.u[1];
r[4]=r[0];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
c->v.s[15]=(c->v.s[15]*c->v.s[0]);
c->v.s[13]=c->v.s[15]/c->v.s[14];
if(Z){goto L_e83fc;}
r[3]=R32(r[0]+0x28u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8464;}
c->v.u[15]=R32(r[0]+48u+0);
c->v.u[5]=R32(0xe835cu+396u+0);
vcmp(c,c->v.s[15],c->v.s[5]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N!=V)){goto L_e83bc;}
c->v.s[14]=c->v.s[15]-c->v.s[13];
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e83b4;}
c->v.u[6]=R32(0xe837cu+368u+0);
W32(r[0]+48u+0,c->v.u[14]);
r[1]=0x0u;
W32(r[13]+0xcu,r[1]);
vcmp(c,c->v.s[14],c->v.s[6]);
W32(r[13]+8u+0,c->v.u[6]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[1]=r[13]+0x8u;}
if((Z||N!=V)){r[1]=r[0]+0x30u;}
c->v.u[15]=R32(r[1]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+12u+0);}
L_e83a8: r[0]=r[4];
r[1]=c->v.u[15];
r[14]=0xe83b4u;f_e4520(c);
L_e83b4: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_e83bc: r[1]=r[1]+0x5cu;
r[14]=0xe83c4u;f_e42b0(c);
c->v.u[14]=R32(0xe83ccu+292u+0);
c->v.u[7]=R32(r[4]+48u+0);
vcmp(c,c->v.s[7],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e83e8;}
r[0]=r[4];
r[1]=0x0u;
W32(r[4]+48u+0,c->v.u[14]);
r[14]=0xe83e8u;f_e4520(c);
L_e83e8: r[0]=r[4];
r[14]=0xe83f0u;f_e4ac8(c);
r[2]=0x0u;
W32(r[4]+0x24u,r[2]);
goto L_e83b4;
L_e83fc: r[1]=R32(r[0]+0x28u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e83b4;}
c->v.u[15]=R32(r[0]+48u+0);
c->v.u[8]=R32(0xe8414u+212u+0);
vcmp(c,c->v.s[15],c->v.s[8]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((N==V)){goto L_e84cc;}
c->v.s[14]=c->v.s[13]+c->v.s[15];
vcmp(c,c->v.s[15],c->v.s[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e83b4;}
c->v.u[9]=R32(0xe8434u+184u+0);
W32(r[0]+48u+0,c->v.u[14]);
r[9]=0x0u;
W32(r[13]+0x4u,r[9]);
vcmp(c,c->v.s[14],c->v.s[9]);
W32(r[13]+0u+0,c->v.u[9]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[1]=r[13];}
if((Z||N!=V)){r[1]=r[0]+0x30u;}
c->v.u[15]=R32(r[1]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+4u+0);}
goto L_e83a8;
L_e8464: c->v.u[12]=R32(r[0]+48u+0);
c->v.s[3]=c->v.s[13]+c->v.s[12];
W32(r[13]+24u+0,c->v.u[3]);
c->v.u[2]=R32(r[0]+44u+0);
vcmp(c,c->v.s[3],c->v.s[2]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[3]=r[13]+0x18u;}
if((!Z&&N==V)){r[3]=r[0]+0x2cu;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[12],c->v.s[15]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if(Z){goto L_e83b4;}
c->v.u[4]=R32(0xe849cu+80u+0);
W32(r[0]+48u+0,c->v.u[15]);
r[0]=0x0u;
W32(r[13]+0x14u,r[0]);
vcmp(c,c->v.s[15],c->v.s[4]);
W32(r[13]+16u+0,c->v.u[4]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[1]=r[13]+0x10u;}
if((Z||N!=V)){r[1]=r[4]+0x30u;}
c->v.u[15]=R32(r[1]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+20u+0);}
goto L_e83a8;
L_e84cc: r[2]=0x1u;
r[3]=r[1]+0x5cu;
W32(r[0]+0x24u,r[1]);
r[14]=0xe84dcu;f_e5034(c);
goto L_e83b4;
}
void f_e84f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[9]=R32(r[0]+0x4u);
r[1]=R32(r[0]+0x8u);
r[2]=r[9]+r[0];
r[3]=r[1]+r[0];
{uint32_t t=r[0]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
return;
}
void f_e850c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8518u;f_e57bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e851c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8528u;f_e5534(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e852c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8538u;f_e5d8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e853c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
r[14]=0xf6fa8u;
r[9]=0xe8600u;
W32(r[13]+0x8u,r[0]);
r[3]=R32(r[12]);
r[0]=r[13]+0x10u;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x28u,r[3]);
W32(r[13],r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[9]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0xe8588u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0x4u);
r[0]=~0x0u;
r[1]=R32(r[2]);
r[12]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[1]=0x170u;
r[0]=r[2];
r[2]=0x4u;
{uint32_t t=r[12];r[14]=0xe85acu;calli(c,t);}
r[3]=0x1u;
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]);
W32(r[13]+0xcu,r[0]);
r[14]=0xe85c4u;f_e7eec(c);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0xcu);
r[1]=0x0u;
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x48u,r[0]);
W32(r[13]+0x44u,r[0]);
W32(r[2],r[0]);
r[0]=r[13]+0x10u;
r[14]=0xe85e8u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0x8u);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e8600(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0xe8610u;h__Unwind_SjLj_Resume(c);return;
}
void f_e861c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x158u;
r[14]=0xf749cu;
r[9]=0xf6faeu;
r[1]=0xe8cf4u;
W32(r[13]+0x8u,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xe8660u;h__Unwind_SjLj_Register(c);
r[2]=0x7cu;
r[0]=r[13]+0x48u;
r[1]=0xf62e4u;
r[14]=0xe8670u;h_memcpy(c);
r[2]=R32(r[13]+0x48u);
r[0]=0x12492479u;
r[3]=r[2]^r[0];
r[2]=0x249248f2u;
r[0]=0x4u;
W32(r[13]+0x48u,r[3]);
L_e8688: r[12]=r[13]+0x48u;
r[9]=r[2]+0x12400000u;
r[3]=R32(r[0]+r[12]);
r[1]=r[9]+0x92000u;
r[14]=r[2]^r[3];
r[3]=0x49248f20u;
r[2]=r[1]+0x470u;
r[2]=r[2]+0x9u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+r[12],r[14]);
r[0]=r[0]+0x4u;
if(!Z){goto L_e8688;}
r[1]=0x0u;
r[2]=r[1]-0x1u;
W32(r[13]+0xc4u,r[1]);
W32(r[13]+0xc8u,r[1]);
W32(r[13]+0xccu,r[1]);
W32(r[13]+0xd0u,r[1]);
W32(r[13]+0xd4u,r[1]);
W32(r[13]+0xd8u,r[1]);
W32(r[13]+0xdcu,r[1]);
W32(r[13]+0xe0u,r[1]);
W32(r[13]+0xe4u,r[1]);
W32(r[13]+0xe8u,r[1]);
W32(r[13]+0x18u,r[2]);
r[0]=r[13]+0x48u;
r[1]=r[13]+0xc4u;
r[2]=0xau;
r[14]=0xe86fcu;f_e9fe8(c);
r[0]=R32(r[13]+0xc4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8ce4;}
r[2]=0x18u;
r[0]=r[13]+0xefu;
r[1]=0xf62cbu;
r[14]=0xe8718u;h_memcpy(c);
r[2]=R8(r[13]+0xf0u);
r[14]=R8(r[13]+0xefu);
r[12]=r[2]^0xa6u;
W8(r[13]+0xf0u,r[12]);
r[2]=0xf9u;
r[12]=0x2u;
r[0]=r[14]^0x53u;
W8(r[13]+0xefu,r[0]);
L_e8738: r[1]=r[13]+0xefu;
r[9]=r[2]+0x53u;
r[3]=R8(r[12]+r[1]);
r[0]=r[3]^r[2];
W8(r[12]+r[1],r[0]);
r[0]=(uint32_t)(uint8_t)r[9];
r[9]=r[12]+0x1u;
r[2]=r[0]+0x53u;
r[14]=R8(r[9]+r[1]);
r[3]=r[14]^r[0];
r[0]=(uint32_t)(uint8_t)r[2];
r[2]=r[9]+0x1u;
W8(r[9]+r[1],r[3]);
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x3u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x4u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x5u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x6u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x7u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x8u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x9u;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0xau;
r[0]=(uint32_t)(uint8_t)r[9];
r[14]=R8(r[2]+r[1]);
r[9]=r[0]+0x53u;
r[12]=r[12]+0xbu;
r[3]=r[14]^r[0];
W8(r[2]+r[1],r[3]);
r[2]=(uint32_t)(uint8_t)r[9];
{uint32_t x=r[2],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8738;}
r[0]=0xf7574u;
r[12]=~0x0u;
r[1]=r[13]+0xefu;
r[2]=0x8000100u;
r[3]=R32(r[0]);
W32(r[13]+0x18u,r[12]);
r[14]=R32(r[3]);
W32(r[13]+0xcu,r[14]);
r[0]=R32(r[13]+0xcu);
r[14]=0xe8874u;h_CFStringCreateWithCString(c);
r[9]=0x7u;
W32(r[13]+0x18u,r[9]);
W32(r[13]+0x154u,r[0]);
r[14]=0xe8884u;h_CFBundleGetMainBundle(c);
r[14]=0xe8888u;h_CFBundleCopyBundleURL(c);
r[2]=0x6u;
W32(r[13]+0x150u,r[0]);
W32(r[13]+0x18u,r[2]);
r[1]=0x0u;
r[14]=0xe889cu;h_CFURLCopyFileSystemPath(c);
r[1]=0x5u;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x14cu,r[0]);
r[1]=R32(r[13]+0x154u);
r[14]=0xe88b0u;h_CFStringHasPrefix(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8cd8;}
r[0]=R32(r[13]+0x14cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e88d0;}
r[9]=0x6u;
W32(r[13]+0x18u,r[9]);
r[14]=0xe88d0u;h_CFRelease(c);
L_e88d0: r[0]=R32(r[13]+0x150u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e88e8;}
r[12]=0x7u;
W32(r[13]+0x18u,r[12]);
r[14]=0xe88e8u;h_CFRelease(c);
L_e88e8: r[0]=R32(r[13]+0x154u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8900;}
r[14]=~0x0u;
W32(r[13]+0x18u,r[14]);
r[14]=0xe8900u;h_CFRelease(c);
L_e8900: r[12]=r[13]+0x130u;
r[0]=r[12]+0x3u;
r[1]=0xf62bau;
r[2]=0x11u;
r[14]=0xe8914u;h_memcpy(c);
r[0]=R8(r[13]+0x133u);
r[2]=R8(r[13]+0x134u);
r[1]=~0x59u;
r[9]=r[0]^0x53u;
W8(r[13]+0x133u,r[9]);
r[9]=R8(r[13]+0x136u);
r[3]=r[2]^r[1];
r[14]=R8(r[13]+0x135u);
r[1]=r[9]^0x4cu;
r[2]=R8(r[13]+0x137u);
W8(r[13]+0x136u,r[1]);
r[1]=R8(r[13]+0x139u);
W8(r[13]+0x134u,r[3]);
r[12]=~0x6u;
r[3]=~0x60u;
r[0]=r[14]^r[12];
r[14]=r[2]^r[3];
r[12]=R8(r[13]+0x138u);
r[2]=R8(r[13]+0x13au);
r[3]=r[1]^0x45u;
W8(r[13]+0x139u,r[3]);
r[3]=R8(r[13]+0x13cu);
W8(r[13]+0x135u,r[0]);
W8(r[13]+0x137u,r[14]);
r[0]=~0xdu;
r[14]=~0x67u;
r[9]=r[12]^r[0];
r[12]=r[2]^r[14];
r[0]=R8(r[13]+0x13bu);
r[2]=R8(r[13]+0x13du);
r[14]=r[3]^0x3eu;
W8(r[13]+0x138u,r[9]);
W8(r[13]+0x13au,r[12]);
r[9]=~0x14u;
W8(r[13]+0x13cu,r[14]);
r[12]=~0x6eu;
r[14]=R8(r[13]+0x13fu);
r[1]=r[0]^r[9];
r[0]=r[2]^r[12];
r[9]=R8(r[13]+0x13eu);
r[2]=R8(r[13]+0x140u);
r[12]=r[14]^0x37u;
W8(r[13]+0x13bu,r[1]);
W8(r[13]+0x13du,r[0]);
r[1]=~0x1bu;
r[0]=~0x75u;
r[3]=r[9]^r[1];
W8(r[13]+0x13fu,r[12]);
r[9]=r[2]^r[0];
r[12]=R8(r[13]+0x142u);
r[1]=R8(r[13]+0x141u);
r[0]=R8(r[13]+0x143u);
W8(r[13]+0x13eu,r[3]);
W8(r[13]+0x140u,r[9]);
r[3]=~0x22u;
r[9]=~0x7cu;
r[14]=r[1]^r[3];
r[2]=r[12]^0x30u;
r[1]=r[0]^r[9];
r[3]=r[13]+0x11cu;
W8(r[13]+0x141u,r[14]);
W8(r[13]+0x142u,r[2]);
r[0]=r[3]+0x1u;
W8(r[13]+0x143u,r[1]);
r[2]=0x16u;
r[1]=0xf62a4u;
r[14]=0xe8a20u;h_memcpy(c);
r[14]=R8(r[13]+0x11du);
r[2]=R8(r[13]+0x11eu);
r[12]=r[14]^0x53u;
r[0]=r[2]^0xa6u;
W8(r[13]+0x11du,r[12]);
r[2]=0xf9u;
r[12]=0x2u;
W8(r[13]+0x11eu,r[0]);
L_e8a40: r[1]=r[13]+0x11cu;
r[1]=r[1]+0x1u;
r[14]=r[2]+0x53u;
r[3]=R8(r[12]+r[1]);
r[9]=r[3]^r[2];
W8(r[12]+r[1],r[9]);
r[9]=(uint32_t)(uint8_t)r[14];
r[14]=r[12]+0x1u;
r[2]=r[9]+0x53u;
r[0]=R8(r[14]+r[1]);
r[3]=r[0]^r[9];
r[9]=(uint32_t)(uint8_t)r[2];
r[2]=r[14]+0x1u;
W8(r[14]+r[1],r[3]);
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x3u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x4u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x5u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x6u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x7u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x8u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=r[12]+0x9u;
r[9]=(uint32_t)(uint8_t)r[14];
r[0]=R8(r[2]+r[1]);
r[14]=r[9]+0x53u;
r[12]=r[12]+0xau;
r[3]=r[0]^r[9];
W8(r[2]+r[1],r[3]);
r[2]=(uint32_t)(uint8_t)r[14];
{uint32_t x=r[2],y=0x75u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8a40;}
r[0]=~0x0u;
W32(r[13]+0x18u,r[0]);
r[14]=0xe8b4cu;h_CFBundleGetMainBundle(c);
r[14]=0xe8b50u;h_CFBundleCopyBundleURL(c);
r[3]=0x4u;
W32(r[13]+0x18u,r[3]);
r[1]=0x0u;
W32(r[13]+0x150u,r[0]);
r[14]=0xe8b64u;h_CFURLCopyFileSystemPath(c);
r[2]=0x3u;
W32(r[13]+0x14cu,r[0]);
W32(r[13]+0x18u,r[2]);
r[0]=R32(r[13]+0xcu);
r[1]=0x0u;
r[14]=0xe8b7cu;h_CFStringCreateMutable(c);
r[1]=0x2u;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x148u,r[0]);
r[1]=R32(r[13]+0x14cu);
r[14]=0xe8b90u;h_CFStringAppend(c);
r[9]=r[13]+0x11cu;
r[0]=R32(r[13]+0x148u);
r[1]=r[9]+0x1u;
r[2]=0x8000100u;
r[14]=0xe8ba4u;h_CFStringAppendCString(c);
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x148u);
r[2]=0x8000100u;
r[3]=0x3fu;
r[14]=0xe8bb8u;h_CFStringCreateExternalRepresentation(c);
r[12]=0x1u;
W32(r[13]+0x144u,r[0]);
W32(r[13]+0x18u,r[12]);
r[14]=0xe8bc8u;h_CFDataGetBytePtr(c);
r[1]=0xefda8u;
r[14]=0xe8bd0u;h_fopen(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_e8cc8;}
r[0]=r[13]+0x104u;
r[1]=0x0u;
r[2]=0x16u;
r[0]=r[0]+0x3u;
r[14]=0xe8bf0u;h_memset(c);
r[14]=0x1u;
r[3]=r[13]+0x104u;
r[0]=r[3]+0x3u;
W32(r[13]+0x18u,r[14]);
r[1]=r[14];
r[2]=r[14]+0x15u;
r[3]=R32(r[13]+0x10u);
r[14]=0xe8c10u;h_fread(c);
r[2]=r[13]+0x130u;
r[0]=r[2]+0x3u;
r[14]=0xe8c1cu;h_strlen(c);
r[9]=r[13]+0x130u;
r[1]=r[13]+0x104u;
r[1]=r[1]+0x3u;
r[2]=r[0];
r[0]=r[9]+0x3u;
r[14]=0xe8c34u;h_strncmp(c);
W32(r[13],r[0]);
r[0]=R32(r[13]+0x10u);
r[14]=0xe8c40u;h_fclose(c);
r[12]=R32(r[13]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8cc8;}
r[0]=R32(r[13]+0x144u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8c64;}
r[14]=0x2u;
W32(r[13]+0x18u,r[14]);
r[14]=0xe8c64u;h_CFRelease(c);
L_e8c64: r[0]=R32(r[13]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8c7c;}
r[3]=0x3u;
W32(r[13]+0x18u,r[3]);
r[14]=0xe8c7cu;h_CFRelease(c);
L_e8c7c: r[0]=R32(r[13]+0x14cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8c94;}
r[1]=0x4u;
W32(r[13]+0x18u,r[1]);
r[14]=0xe8c94u;h_CFRelease(c);
L_e8c94: r[0]=R32(r[13]+0x150u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8cac;}
r[9]=~0x0u;
W32(r[13]+0x18u,r[9]);
r[14]=0xe8cacu;h_CFRelease(c);
L_e8cac: r[0]=r[13]+0x14u;
r[14]=0xe8cb4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e8cc8: r[0]=R32(r[13]+0x8u);
r[14]=0xe8cd0u;f_eac30(c);
L_e8cd0: r[0]=0x14u;
r[14]=0xe8cd8u;h_exit(c);return;
L_e8cd8: r[0]=R32(r[13]+0x8u);
r[14]=0xe8ce0u;f_eac30(c);
goto L_e8cd0;
L_e8ce4: r[0]=R32(r[13]+0x8u);
r[14]=0xe8cecu;f_eac30(c);
r[0]=0x14u;
r[14]=0xe8cf4u;h_exit(c);return;
}
void f_e8cf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x18u);
r[6]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[6]);
if(Z){goto L_e8d48;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d60;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d78;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8da0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8db8;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8dd0;}
r[0]=R32(r[13]+0x144u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d48;}
r[8]=0x0u;
W32(r[13]+0x18u,r[8]);
r[14]=0xe8d48u;h_CFRelease(c);
L_e8d48: r[0]=R32(r[13]+0x148u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d60;}
r[10]=0x0u;
W32(r[13]+0x18u,r[10]);
r[14]=0xe8d60u;h_CFRelease(c);
L_e8d60: r[0]=R32(r[13]+0x14cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d78;}
r[11]=0x0u;
W32(r[13]+0x18u,r[11]);
r[14]=0xe8d78u;h_CFRelease(c);
L_e8d78: r[0]=R32(r[13]+0x150u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8d90;}
L_e8d84: r[4]=0x0u;
W32(r[13]+0x18u,r[4]);
r[14]=0xe8d90u;h_CFRelease(c);
L_e8d90: r[5]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[5]);
r[14]=0xe8da0u;h__Unwind_SjLj_Resume(c);return;
L_e8da0: r[0]=R32(r[13]+0x14cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8db8;}
r[4]=0x0u;
W32(r[13]+0x18u,r[4]);
r[14]=0xe8db8u;h_CFRelease(c);
L_e8db8: r[0]=R32(r[13]+0x150u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8dd0;}
r[5]=0x0u;
W32(r[13]+0x18u,r[5]);
r[14]=0xe8dd0u;h_CFRelease(c);
L_e8dd0: r[0]=R32(r[13]+0x154u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8d84;}
goto L_e8d90;
}
void f_e8e14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
calli(c,r[3]); return;
}
void f_e8e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8e2cu;f_e851c(c);
r[14]=0xe8e30u;f_eafdc(c);
r[14]=0xe8e34u;f_d95f8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e8e38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8e44u;f_eb030(c);
r[14]=0xe8e48u;f_e852c(c);
r[14]=0xe8e4cu;f_d95e0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e8e50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xe8e5cu;f_ead34(c);
r[14]=0xe8e60u;f_c445c(c);
r[14]=0xe8e64u;f_ead34(c);
r[14]=0xe8e68u;h_srand(c);
r[14]=0xe8e6cu;f_d72f4(c);
r[14]=0xe8e70u;f_e9120(c);
r[14]=0xe8e74u;f_eb04c(c);
r[14]=0xe8e78u;f_c5150(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e8e7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
W32(r[0]+0x24u,r[3]);
r[4]=r[0];
r[5]=r[1];
r[6]=r[2];
r[14]=0xe8e9cu;f_e8e50(c);
r[0]=0xde1u;
r[14]=0xe8ea4u;h_glEnable(c);
r[2]=0x1e01u;
r[0]=0x2300u;
r[1]=0x2200u;
r[14]=0xe8eb4u;h_glTexEnvx(c);
r[0]=0x302u;
r[1]=0x303u;
r[14]=0xe8ec0u;h_glBlendFunc(c);
r[0]=0x0u;
r[1]=r[0];
r[2]=r[5];
r[3]=r[6];
r[14]=0xe8ed4u;h_glViewport(c);
r[0]=0x1701u;
r[14]=0xe8edcu;h_glMatrixMode(c);
r[14]=0xe8ee0u;h_glLoadIdentity(c);
r[2]=0x80000000u;
r[1]=r[2]-0x1u;
r[0]=0x0u;
r[3]=r[0];
W32(r[13],r[2]);
W32(r[13]+0x4u,r[1]);
r[2]=(r[6]<<16);
r[1]=(r[5]<<16);
r[14]=0xe8f04u;h_glOrthox(c);
r[0]=0x0u;
W32(r[4]+0x4u,r[0]);
W32(r[4]+0x8u,r[0]);
r[3]=R32(r[4]);
r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
W32(r[4]+0xcu,r[5]);
W32(r[4]+0x10u,r[6]);
r[14]=0xe8f30u;
calli(c,R32(r[3]+0x0u));
r[14]=0xe8f34u;f_eaf8c(c);
W32(r[4]+0x20u,r[0]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e8f54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=0x112204u;
r[5]=r[0];
c->v.u[15]=R32(0xe8f6cu+180u+0);
r[6]=r[5]+0x18u;
r[3]=(uint32_t)(int8_t)R8(r[4]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x11220cu;}
if(!Z){r[2]=0x11220cu;}
if(Z){W8(r[2],r[3]);}
if(Z){W8(r[2]+0x1u,r[3]);}
if(Z){W8(r[2]+0x2u,r[3]);}
if(Z){r[3]=r[3]-0x1u;}
if(Z){W8(r[2]+0x3u,r[3]);}
if(Z){r[3]=r[3]+0x2u;}
if(Z){W8(r[4],r[3]);}
r[0]=R8(r[2]);
r[1]=R8(r[2]+0x1u);
r[2]=R8(r[2]+0x2u);
r[3]=0x3f800000u;
c->v.u[1]=r[0];
c->v.u[0]=r[1];
c->v.u[11]=r[2];
c->v.s[12]=c->v.u[1];
c->v.s[13]=c->v.u[0];
c->v.s[14]=c->v.u[11];
c->v.s[11]=c->v.s[12]/c->v.s[15];
c->v.s[12]=c->v.s[13]/c->v.s[15];
r[0]=c->v.u[11];
c->v.s[13]=c->v.s[14]/c->v.s[15];
r[1]=c->v.u[12];
r[2]=c->v.u[13];
r[14]=0xe8fdcu;h_glClearColor(c);
r[0]=0x4000u;
r[14]=0xe8fe4u;h_glClear(c);
r[4]=R32(r[5]+0x18u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=r[5]+0x4u;
L_e8ff4: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=r[5];
r[9]=R32(r[0]);
r[14]=0xe9010u;
calli(c,R32(r[9]+0x8u));
r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e8ff4;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e902c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[4]=R32(r[0]+0x18u);
r[10]=r[0]+0x18u;
r[8]=r[0];
{uint32_t x=r[4],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[13];W32(t+0,r[1]);W32(t+4,r[2]);}
if(Z){goto L_e909c;}
L_e9054: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=r[4];}
if(!Z){r[5]=r[4]-0x4u;}
r[3]=R32(r[8]);
r[0]=R32(r[5]);
r[1]=r[8];
r[2]=r[13];
r[6]=R32(r[0]+0x10u);
r[0]=r[13]+0x8u;
r[14]=0xe9080u;
calli(c,R32(r[3]+0xcu));
r[0]=r[5];
r[1]=r[13];
r[2]=r[13]+0x8u;
{uint32_t t=r[6];r[14]=0xe9090u;calli(c,t);}
r[4]=R32(r[4]);
{uint32_t x=r[10],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e9054;}
L_e909c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e90a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[0];
r[14]=0xe90bcu;f_eaf8c(c);
r[1]=R32(r[6]+0x20u);
r[3]=R32(r[6]);
r[5]=r[6]+0x18u;
r[8]=r[0]-r[1];
r[10]=r[0];
r[1]=r[8];
r[0]=r[6];
r[14]=0xe90e0u;
calli(c,R32(r[3]+0x4u));
r[4]=R32(r[6]+0x18u);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e9114;}
L_e90ec: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(!Z){r[0]=r[4]-0x4u;}
r[1]=r[8];
r[2]=R32(r[0]);
r[14]=0xe9108u;
calli(c,R32(r[2]+0xcu));
r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e90ec;}
L_e9114: W32(r[6]+0x20u,r[10]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e9120(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_e9124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[13]-=16;}
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x4u;
r[3]=r[13]+0x10u;
r[0]=R32(r[13]+0xcu);
r[1]=r[13]+0x10u;
W32(r[13],r[3]);
r[14]=0xe9148u;h_vprintf(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
r[13]=r[13]+0x10u;
return;
}
