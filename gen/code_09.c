#include "funcs.h"
void f_55cd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=(uint32_t)(uint8_t)r[0];
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55cf0u;f_94868(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55cf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0x103b1cu;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0x55d20u;f_91184(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55d28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[6]=0x103b1cu;
r[8]=r[0];
r[5]=r[1];
r[4]=R32(r[6]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55d54;}
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_55d54: r[14]=0x55d58u;f_659c(c);
r[1]=0x55dd0u;
r[14]=0x55d60u;f_68ec(c);
r[0]=0xf74a4u;
r[9]=0x103b0cu;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=r[5];}
if(!Z){r[1]=r[5]+0x1cu;}
r[0]=R32(r[0]);
W32(r[9],r[4]);
W32(r[9]+0x4u,r[4]);
W32(r[9]+0x8u,r[4]);
W32(r[9]+0xcu,r[4]);
W32(r[6],r[5]);
r[14]=0x55d90u;f_af3d8(c);
r[2]=R32(r[6]);
r[0]=r[8];
r[1]=r[2]+0x12400u;
r[1]=r[1]+0xecu;
r[14]=0x55da4u;f_36540(c);
r[14]=0x55da8u;f_b0290(c);
r[1]=0x1u;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0xcu);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_55dd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x55ddcu;f_659c(c);
r[1]=0x55dd0u;
r[14]=0x55de4u;f_c4f6c(c);
r[14]=0x55de8u;f_36414(c);
r[14]=0x103b1cu;
r[0]=R32(r[14]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[0]+0x12800u;
r[0]=r[1]+0x13cu;
r[12]=0x103b0cu;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[3]=0x0u;
W32(r[14],r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55e24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xcu);
return;
}
void f_55e2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x4u);
return;
}
void f_55e34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
calli(c,r[3]); return;
}
void f_55e4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x8u);
calli(c,r[3]); return;
}
void f_55e64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
{uint32_t ea=r[13]-0x4u;W32(ea,r[4]);r[13]=ea;}
r[0]=R32(r[0]+0x8u);
W32(r[13]+0x4u,r[3]);
{uint32_t t=r[13]+4;r[3]=R32(t+0);r[4]=R32(t+4);}
r[12]=R32(r[0]);
W32(r[13]+0x8u,r[4]);
r[12]=R32(r[12]+0x18u);
{uint32_t t=r[13];r[13]+=4;r[4]=R32(t+0);}
r[13]=r[13]+0x4u;
calli(c,r[12]); return;
}
void f_55e90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
{uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x10u;r[3]=t;}
r[14]=0x55ea8u;
calli(c,R32(r[3]+0x28u));
r[0]=0xfcea0u;
r[14]=0x55eb0u;f_76238(c);
r[0]=r[4];
r[14]=0x55eb8u;f_57e18(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_55ec0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8990u;
W32(r[0],r[3]);
r[14]=0x55ed4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55edc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8990u;
W32(r[0],r[3]);
return;
}
void f_55eec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf8990u;
W32(r[0],r[3]);
return;
}
void f_55efc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[5]=r[4]+0x10u;
r[1]=r[5];
r[3]=R32(r[0]);
r[14]=0x55f20u;
calli(c,R32(r[3]+0x14u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55f40;}
r[0]=R32(r[4]+0x4u);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x18u);
r[1]=r[5];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_55f40: r[0]=R32(r[4]+0x4u);
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x10u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_55f54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x44u;
W32(r[13],r[3]);
r[3]=0xf749cu;
W32(r[13]+0x4u,r[2]);
r[14]=0xf64d8u;
r[12]=0x55ffcu;
r[2]=R32(r[3]);
W32(r[13]+0xcu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x28u,r[2]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[12]);
W32(r[13]+0x38u,r[13]);
r[14]=0x55fa4u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]+0xcu);
r[0]=R32(r[13]);
r[9]=0xf8990u;
r[1]=R32(r[13]+0x8u);
r[3]=0x1u;
W32(r[2]+0xcu,r[0]);
W32(r[2],r[9]);
W32(r[2]+0x4u,r[1]);
r[0]=r[2]+0x10u;
W32(r[13]+0x14u,r[3]);
r[14]=0x55fd0u;f_57f04(c);
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
W32(r[0]+0x54u,r[1]);
W32(r[1]+0x30u,r[0]);
r[0]=r[13]+0x10u;
r[14]=0x55fe8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_55ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0xcu);
r[6]=0xf89c8u;
r[4]=~0x0u;
W32(r[5],r[6]);
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0x56018u;h__Unwind_SjLj_Resume(c);return;
}
void f_5602c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x40u;
r[0]=r[13];
r[6]=r[1];
r[8]=r[2];
r[5]=r[3];
r[14]=0x56050u;f_57f04(c);
r[14]=r[13];
r[12]=r[5];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=r[13];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[14]=0x56070u;f_c0740(c);
r[1]=r[6];
r[2]=r[8];
r[3]=R32(r[0]);
r[14]=0x56084u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56098;}
L_5608c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_56098: r[2]=0x0u;
r[1]=r[8];
r[0]=r[6];
r[14]=0x560a8u;f_41be8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
W32(r[13]+0x38u,r[0]);
if(!Z){r[12]=R32(r[12]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x560c0u;}
if(!Z){calli(c,R32(r[12]+0x20u));}
r[3]=r[13]+0x38u;
W32(r[3]+0x4u,r[0]);
r[0]=r[13]+0x38u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[5];W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=r[8];
r[0]=r[6];
r[14]=0x560e0u;f_41b78(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
W32(r[13]+0x30u,r[0]);
if(!Z){r[9]=R32(r[9]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x560f8u;}
if(!Z){calli(c,R32(r[9]+0x4u));}
r[1]=r[13]+0x30u;
W32(r[1]+0x4u,r[0]);
r[2]=r[13]+0x30u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=R32(r[5]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x8u,r[2]);
W32(r[5]+0xcu,r[3]);
if(Z){goto L_56134;}
r[1]=R32(r[0]);
r[14]=0x56128u;
calli(c,R32(r[1]+0x20u));
r[2]=R32(r[5]+0x4u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5608c;}
L_56134: r[0]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56158;}
r[3]=R32(r[0]);
r[14]=0x5614cu;
calli(c,R32(r[3]+0x4u));
r[9]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5608c;}
L_56158: r[0]=r[6];
r[1]=r[8];
r[14]=0x56164u;f_41b20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x28u,r[0]);
if(Z){r[0]=r[0]-0x1u;}
if(Z){goto L_56180;}
r[12]=R32(r[3]);
r[14]=0x56180u;
calli(c,R32(r[12]+0x4u));
L_56180: r[14]=r[13]+0x28u;
W32(r[14]+0x4u,r[0]);
r[0]=r[13]+0x28u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x18u,r[0]);
W32(r[5]+0x1cu,r[1]);
r[0]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_561bc;}
r[1]=R32(r[0]);
r[14]=0x561b0u;
calli(c,R32(r[1]+0x4u));
r[2]=R32(r[5]+0x1cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5608c;}
L_561bc: r[1]=r[8];
r[0]=r[6];
r[14]=0x561c8u;f_41b4c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x20u,r[0]);
if(!Z){r[3]=R32(r[3]);}
if(Z){r[0]=r[0]-0x1u;}
if(!Z){r[14]=0x561e0u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
r[9]=r[13]+0x20u;
W32(r[9]+0x4u,r[0]);
r[0]=r[13]+0x20u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[5]+0x10u,r[0]);
W32(r[5]+0x14u,r[1]);
goto L_5608c;
}
void o_561fc(CPU*);
void g_561fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[10]=r[0];
r[0]=R32(r[0]+0x30u);
W32(r[13],r[3]);
r[8]=r[1];
r[3]=r[0]+0x2000u;
W32(r[13]+0x4u,r[2]);
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56244;}
goto L_56268;
L_56238: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56268;}
L_56244: r[5]=R32(r[4]+0x88u);
r[0]=0xef004u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56254u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56238;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5626c;}
L_56268: r[5]=0x0u;
L_5626c: r[0]=R32(r[10]+0x4u);
r[4]=R32(r[5]+0x10u);
r[2]=0x0u;
r[11]=R32(r[5]+0x8u);
r[6]=R32(r[5]+0xcu);
W32(r[13]+0x8u,r[4]);
r[9]=R32(r[0]);
r[4]=R32(r[5]+0x4u);
r[1]=r[13]+0xcu;
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x10u,r[2]);
r[2]=r[13]+0x10u;
r[14]=0x562a4u;
calli(c,R32(r[9]+0x8u));
r[3]=R32(r[8]);
r[2]=R32(r[8]+0x4u);
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_56310;}
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_56310;}
{uint32_t x=r[2],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_56310;}
r[12]=R32(r[13]+0x8u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_56310;}
r[1]=R32(r[13]+0xcu);
r[0]=r[6]+r[4];
r[2]=r[3]+r[1];
r[1]=R32(r[13]+0x4u);
r[12]=r[0]+(r[0]>>31);
r[9]=r[2]-(uint32_t)((int32_t)r[12]>>1);
r[12]=R32(r[13]+0x8u);
W32(r[1],r[9]);
r[3]=R32(r[13]+0x10u);
r[0]=R32(r[8]+0x4u);
r[2]=r[12]+r[11];
r[9]=r[3]+r[0];
r[3]=R32(r[13]);
r[1]=r[2]+(r[2]>>31);
r[0]=r[9]-(uint32_t)((int32_t)r[1]>>1);
W32(r[3],r[0]);
L_56310: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_561fc(CPU*c){o_561fc(c);}
void f_56320(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x34u;
r[6]=r[0];
r[1]=R32(r[2]+0x28u);
r[0]=0xef004u;
r[4]=r[2];
r[5]=r[3];
r[14]=0x56344u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56380;}
r[0]=R32(r[6]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56378;}
r[2]=R32(r[13]+0x48u);
r[12]=R32(r[0]);
r[1]=R32(r[6]+0x30u);
W32(r[13],r[2]);
r[3]=r[5];
r[2]=r[4];
r[14]=0x56378u;
calli(c,R32(r[12]+0x1cu));
L_56378: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_56380: r[3]=R32(r[13]+0x48u);
W32(r[13]+0x30u,r[0]);
W32(r[13]+0x2cu,r[0]);
W32(r[13]+0x24u,r[5]);
r[0]=r[13]+0x4u;
r[5]=r[13]+0x4u;
W32(r[13]+0x28u,r[3]);
r[14]=0x563a0u;f_57f04(c);
r[14]=r[5];
r[4]=r[6]+0x10u;
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[9]=r[4];
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
r[0]=r[6];
r[1]=r[13]+0x24u;
r[2]=r[13]+0x30u;
r[3]=r[13]+0x2cu;
r[14]=0x563d0u;f_561fc(c);
r[0]=r[6];
r[1]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x2cu);
r[3]=r[4];
r[14]=0x563e4u;f_5602c(c);
r[12]=R32(r[6]);
r[0]=r[6];
r[1]=r[4];
r[2]=R32(r[13]+0x30u);
r[3]=R32(r[13]+0x2cu);
r[14]=0x56400u;
calli(c,R32(r[12]+0x24u));
goto L_56378;
}
void f_56408(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_5640c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56410(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56418(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x4u;
W32(r[13],r[3]);
r[13]=r[13]+0x4u;
return;
}
void f_56428(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_5642c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56434(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_56438(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf89c8u;
W32(r[0],r[3]);
r[14]=0x5644cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_56454(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf89c8u;
W32(r[0],r[3]);
return;
}
void f_56700(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_56700;
L_56464: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x5cu;
r[4]=r[1];
r[8]=r[3];
r[6]=r[2];
r[11]=r[0];
r[14]=0x56488u;f_41c54(c);
W32(r[13],r[0]);
r[0]=r[4];
r[14]=0x56494u;f_57d54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){r[3]=~0x0u;}
if(Z){W32(r[13]+0x4u,r[3]);}
if(Z){goto L_564b4;}
r[3]=R32(r[5]);
r[14]=0x564b0u;
calli(c,R32(r[3]+0x4u));
W32(r[13]+0x4u,r[0]);
L_564b4: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[6]+0xfu;
if((N==V)){r[12]=r[6];}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[8]+0xfu;
if((N==V)){r[10]=r[8];}
r[0]=R8(r[11]+0x38u);
r[9]=(uint32_t)((int32_t)r[10]>>4);
r[2]=(uint32_t)((int32_t)r[12]>>4);
r[1]=(uint32_t)(int16_t)r[9];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[1]|(r[2]<<16);
if(Z){goto L_565e4;}
r[14]=0x103b22u;
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R16(r[14]);
if(Z){goto L_56514;}
r[1]=R32(r[0]);
r[14]=0x56508u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56680;}
L_56514: r[12]=0xffffu;
r[14]=(uint32_t)(uint16_t)r[5];
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x8u,r[12]);
L_56524: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56548;}
r[1]=R32(r[0]);
r[14]=0x5653cu;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_566b8;}
L_56548: r[4]=0xffffu;
r[5]=(uint32_t)(uint16_t)r[5];
L_56550: r[0]=r[13]+0x50u;
r[1]=R32(r[11]+0x34u);
r[14]=0x5655cu;f_4bf50(c);
r[1]=R32(r[11]+0x3cu);
r[2]=R16(r[13]+0x52u);
r[9]=R16(r[13]+0x50u);
r[14]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x8u);
r[3]=~0x0u;
W32(r[13]+0x20u,r[1]);
W16(r[13]+0x2au,r[2]);
r[0]=0xeu;
r[1]=r[13]+0x18u;
r[2]=0x18u;
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x1cu,r[10]);
W16(r[13]+0x26u,r[14]);
W16(r[13]+0x24u,r[12]);
W16(r[13]+0x28u,r[9]);
W16(r[13]+0x2eu,r[5]);
W16(r[13]+0x2cu,r[4]);
r[14]=0x565a8u;f_684f0(c);
r[0]=0xf74f0u;
r[1]=0x1u;
r[2]=r[13]+0x44u;
W32(r[13]+0x44u,r[6]);
r[0]=R32(r[0]);
W32(r[13]+0x48u,r[8]);
r[14]=0x565c4u;f_76298(c);
L_565c4: r[0]=r[11];
r[14]=0x565ccu;f_55e2c(c);
r[9]=R32(r[0]);
r[14]=0x565d8u;
calli(c,R32(r[9]+0x10u));
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_565e4: r[0]=r[13]+0x4cu;
r[1]=R32(r[11]+0x34u);
r[14]=0x565f0u;f_4bf50(c);
r[0]=R16(r[13]+0x4cu);
r[9]=R16(r[13]+0x4eu);
r[2]=~0x0u;
W32(r[13]+0x30u,r[2]);
W16(r[13]+0x34u,r[0]);
r[1]=r[13]+0x30u;
r[0]=0x4u;
r[2]=0xcu;
W16(r[13]+0x36u,r[9]);
W32(r[13]+0x38u,r[10]);
r[14]=0x5661cu;f_684f0(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56660;}
r[1]=R32(r[5]);
r[0]=r[5];
r[14]=0x56634u;
calli(c,R32(r[1]+0x4u));
r[12]=R32(r[13]+0x4u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56660;}
r[3]=R32(r[5]);
r[0]=r[5];
r[14]=0x56650u;
calli(c,R32(r[3]+0x20u));
r[1]=R32(r[13]);
r[14]=0x56658u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_566ec;}
L_56660: r[1]=0x0u;
L_56664: r[14]=0xf74f0u;
r[2]=r[13]+0x3cu;
W32(r[13]+0x3cu,r[6]);
W32(r[13]+0x40u,r[8]);
r[0]=R32(r[14]);
r[14]=0x5667cu;f_76298(c);
goto L_565c4;
L_56680: r[1]=R32(r[4]);
r[0]=r[13]+0x14u;
r[9]=R32(r[1]+0x28u);
r[10]=R32(r[9]+0x1cu);
r[14]=0x56694u;f_4bf50(c);
r[2]=0x4u;
r[0]=r[13]+0x58u;
r[1]=r[13]+0x14u;
r[14]=0x566a4u;h_memcpy(c);
r[2]=R16(r[13]+0x5au);
r[0]=R16(r[13]+0x58u);
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x8u,r[0]);
goto L_56524;
L_566b8: r[0]=R32(r[4]+0x8u);
r[14]=0x566c0u;f_3a75c(c);
r[1]=R32(r[4]+0x8u);
r[10]=r[0];
r[0]=r[13]+0x10u;
r[14]=0x566d0u;f_3a54c(c);
r[0]=r[13]+0x54u;
r[1]=r[13]+0x10u;
r[2]=0x4u;
r[14]=0x566e0u;h_memcpy(c);
r[5]=R16(r[13]+0x56u);
r[4]=R16(r[13]+0x54u);
goto L_56550;
L_566ec: r[1]=r[0];
goto L_56664;
L_56700: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[8]=r[3];
r[3]=R32(r[0]+0x34u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(Z){goto L_56768;}
r[0]=R32(r[3]+0x2cu);
r[14]=0x56730u;f_4fe7c(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56754;}
r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[3]=r[8];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
goto L_56464;
L_56754: r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[3]=r[8];
r[14]=0x56768u;f_55efc(c);
L_56768: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_56770(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x1cu;
r[3]=R32(r[0]+0x34u);
r[6]=r[0];
r[5]=r[1];
r[0]=R32(r[3]+0x2cu);
r[14]=0x56790u;f_4fe7c(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56870;}
r[4]=0xfc74cu;
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56868;}
r[5]=R32(r[5]+0x28u);
goto L_567bc;
L_567b0: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56868;}
L_567bc: r[1]=r[5];
r[14]=0x567c4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_567b0;}
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[6]+0x3cu,r[3]);
if((C&&!Z)){goto L_567f0;}
r[0]=r[0]+0x1u;
{uint32_t sv=r[0],sn=r[3]&255;r[2]=(sn<32?sv<<sn:0);}
{uint32_t x=r[2],y=0x650u,t;t=x&y;int cc=0;C=cc;N=t>>31;Z=!t;}
if(!Z){W8(r[6]+0x38u,r[0]);}
if(!Z){goto L_56874;}
L_567f0: {uint32_t x=r[3],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_56870;}
r[0]=r[13]+0x18u;
r[1]=R32(r[6]+0x34u);
r[14]=0x56804u;f_4bf50(c);
r[2]=0x103b22u;
r[0]=R16(r[13]+0x18u);
r[12]=R32(r[6]+0x3cu);
r[3]=R16(r[13]+0x1au);
r[14]=R16(r[2]);
r[9]=~0x0u;
r[1]=r[13];
r[2]=0x18u;
W16(r[13]+0x10u,r[0]);
r[0]=0xeu;
W32(r[13],r[9]);
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[12]);}
W16(r[13]+0xeu,r[14]);
W16(r[13]+0xcu,r[9]);
W16(r[13]+0x12u,r[3]);
W16(r[13]+0x16u,r[14]);
W16(r[13]+0x14u,r[9]);
r[14]=0x5684cu;f_684f0(c);
r[0]=r[6];
r[14]=0x56854u;f_55e2c(c);
r[1]=R32(r[0]);
r[14]=0x56860u;
calli(c,R32(r[1]+0x10u));
r[0]=0x1u;
goto L_56874;
L_56868: r[1]=~0x0u;
W32(r[6]+0x3cu,r[1]);
L_56870: r[0]=0x0u;
L_56874: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_56884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[2];
f_56770(c); return;
}
void f_5688c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x8u;
r[3]=R32(r[0]+0x34u);
r[5]=r[2];
r[4]=r[0];
r[0]=R32(r[3]+0x2cu);
r[14]=0x568acu;f_4fe7c(c);
r[14]=0x568b0u;f_71de0(c);
r[1]=R32(r[5]+0x28u);
r[14]=0x568b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_568f8;}
r[1]=R32(r[4]+0x34u);
r[2]=r[13];
r[0]=R32(r[1]+0x28u);
r[1]=r[13]+0x4u;
r[14]=0x568d4u;f_4c884(c);
r[0]=r[4];
r[14]=0x568dcu;f_55e2c(c);
r[1]=R32(r[13]+0x4u);
r[2]=R32(r[13]);
r[9]=R32(r[0]);
r[14]=0x568f0u;
calli(c,R32(r[9]+0x0u));
L_568f0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_568f8: r[0]=r[4];
r[1]=r[5];
r[14]=0x56904u;f_56770(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_568f0;}
r[0]=r[4];
r[1]=R32(r[4]+0x30u);
r[2]=r[5];
r[14]=0x5691cu;f_55e34(c);
goto L_568f0;
}
void f_56920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=R32(r[0]+0x34u);
r[8]=r[0];
r[4]=R32(r[1]+0x2cu);
r[0]=r[4];
r[14]=0x56940u;f_4fe7c(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_56970; case 1: goto L_56a50; case 2: goto L_56a94; case 3: goto L_56b48; case 4: goto L_56c00; case 5: goto L_56c44; default: trap(c,0x56948);}}
goto L_56968;
L_56968: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_56970: r[0]=r[4];
r[14]=0x56978u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56d80;}
r[6]=R32(r[8]+0x30u);
r[4]=r[6]+0x2000u;
r[6]=R32(r[4]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_569a8;}
goto L_569d0;
L_5699c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_569d0;}
L_569a8: r[5]=R32(r[4]+0x88u);
r[0]=0xef01cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x569b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5699c;}
L_569c0: r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_569d4;}
L_569d0: r[0]=0x0u;
L_569d4: r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x569e4u;
calli(c,R32(r[3]+0x14u));
r[0]=R32(r[8]+0x30u);
r[12]=r[0]+0x2000u;
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56a0c;}
goto L_56a34;
L_56a00: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56a0c: r[5]=R32(r[4]+0x88u);
r[0]=0xef02cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x56a1cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56a00;}
L_56a24: r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_56a38;}
L_56a34: r[0]=0x0u;
L_56a38: r[12]=R32(r[0]);
r[1]=0x0u;
r[3]=R32(r[12]+0x14u);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_56a50: r[1]=R32(r[8]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56a78;}
goto L_56a34;
L_56a6c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56a78: r[5]=R32(r[4]+0x88u);
r[0]=0xef040u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56a88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56a6c;}
goto L_56a24;
L_56a94: r[14]=R8(r[4]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56cf8;}
r[6]=R32(r[8]+0x30u);
r[9]=r[6]+0x2000u;
r[6]=R32(r[9]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56ac8;}
goto L_56af0;
L_56abc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56af0;}
L_56ac8: r[5]=R32(r[4]+0x88u);
r[0]=0xef058u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56ad8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56abc;}
L_56ae0: r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_56af4;}
L_56af0: r[0]=0x0u;
L_56af4: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x56b04u;
calli(c,R32(r[4]+0x14u));
r[2]=R32(r[8]+0x30u);
r[1]=r[2]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56b2c;}
goto L_56a34;
L_56b20: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56b2c: r[5]=R32(r[4]+0x88u);
r[0]=0xef070u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56b3cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56b20;}
goto L_56a24;
L_56b48: r[0]=r[4];
r[14]=0x56b50u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56dc4;}
r[4]=R32(r[8]+0x30u);
r[2]=r[4]+0x2000u;
r[6]=R32(r[2]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56b80;}
goto L_56ba8;
L_56b74: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56ba8;}
L_56b80: r[5]=R32(r[4]+0x88u);
r[0]=0xef01cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x56b90u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56b74;}
L_56b98: r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_56bac;}
L_56ba8: r[0]=0x0u;
L_56bac: r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x56bbcu;
calli(c,R32(r[3]+0x14u));
r[12]=R32(r[8]+0x30u);
r[9]=r[12]+0x2000u;
r[6]=R32(r[9]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56be4;}
goto L_56a34;
L_56bd8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56be4: r[5]=R32(r[4]+0x88u);
r[0]=0xef034u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56bf4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56bd8;}
goto L_56a24;
L_56c00: r[4]=R32(r[8]+0x30u);
r[2]=r[4]+0x2000u;
r[6]=R32(r[2]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56c28;}
goto L_56a34;
L_56c1c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56c28: r[5]=R32(r[4]+0x88u);
r[0]=0xef04cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x56c38u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56c1c;}
goto L_56a24;
L_56c44: r[14]=R8(r[4]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d3c;}
r[6]=R32(r[8]+0x30u);
r[9]=r[6]+0x2000u;
r[6]=R32(r[9]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56c78;}
goto L_56ca0;
L_56c6c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56ca0;}
L_56c78: r[5]=R32(r[4]+0x88u);
r[0]=0xef058u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56c88u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56c6c;}
L_56c90: r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_56ca4;}
L_56ca0: r[0]=0x0u;
L_56ca4: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x56cb4u;
calli(c,R32(r[4]+0x14u));
r[2]=R32(r[8]+0x30u);
r[1]=r[2]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56cdc;}
goto L_56a34;
L_56cd0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56a34;}
L_56cdc: r[5]=R32(r[4]+0x88u);
r[0]=0xef07cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x56cecu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56cd0;}
goto L_56a24;
L_56cf8: r[3]=R32(r[8]+0x30u);
r[12]=r[3]+0x2000u;
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d20;}
goto L_56af0;
L_56d14: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56af0;}
L_56d20: r[5]=R32(r[4]+0x88u);
r[0]=0xef064u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56d30u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d14;}
goto L_56ae0;
L_56d3c: r[3]=R32(r[8]+0x30u);
r[12]=r[3]+0x2000u;
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d64;}
goto L_56ca0;
L_56d58: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56ca0;}
L_56d64: r[5]=R32(r[4]+0x88u);
r[0]=0xef064u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56d74u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d58;}
goto L_56c90;
L_56d80: r[2]=R32(r[8]+0x30u);
r[3]=r[2]+0x2000u;
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56da8;}
goto L_569d0;
L_56d9c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_569d0;}
L_56da8: r[5]=R32(r[4]+0x88u);
r[0]=0xef010u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56db8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56d9c;}
goto L_569c0;
L_56dc4: r[1]=R32(r[8]+0x30u);
r[14]=r[1]+0x2000u;
r[6]=R32(r[14]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56dec;}
goto L_56ba8;
L_56de0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_56ba8;}
L_56dec: r[5]=R32(r[4]+0x88u);
r[0]=0xef010u;
r[1]=R32(r[5]+0x28u);
r[14]=0x56dfcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56de0;}
goto L_56b98;
}
void f_56e30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x56e40u;f_55e24(c);
r[1]=R32(r[4]+0x34u);
r[3]=R32(r[0]);
r[14]=0x56e50u;
calli(c,R32(r[3]+0x10u));
r[0]=R32(r[4]+0x30u);
r[1]=0xef084u;
r[14]=0x56e5cu;f_bd304(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_56920(c); return;
}
void f_56fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x18u,r[5]);
r[4]=~0x0u;
r[14]=0x56fbcu;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x56fc8u;h__Unwind_SjLj_Resume(c);return;
}
void f_56fdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_56fdc;
L_56e6c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[3]);
r[3]=0xf749cu;
r[14]=0xf64deu;
r[12]=0x56fa0u;
W32(r[13]+0x8u,r[2]);
r[2]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x56ebcu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[9]);
r[14]=0x56ed8u;f_55f54(c);
r[2]=R32(r[13]+0x10u);
r[1]=0xf89f4u;
r[0]=0x0u;
r[3]=r[0]+0x1u;
W8(r[2]+0x38u,r[0]);
W32(r[2]+0x3cu,r[0]);
W32(r[2]+0x40u,r[0]);
W32(r[2],r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x56f04u;f_55e2c(c);
r[1]=R32(r[0]);
r[14]=0x56f10u;
calli(c,R32(r[1]+0xcu));
r[0]=R32(r[0]);
r[9]=R32(r[13]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x34u,r[0]);
if(Z){goto L_56f30;}
r[14]=0x56f28u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_56f4c;}
L_56f30: r[0]=r[13]+0x14u;
r[14]=0x56f38u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_56f4c: r[0]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0x34u);
r[14]=R32(r[2]+0x2cu);
r[12]=R8(r[14]);
W8(r[0]+0x44u,r[12]);
r[0]=0x1u;
r[14]=0x56f68u;f_dbe8(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x56f70u;f_55e24(c);
r[9]=R32(r[13]+0x10u);
r[3]=R32(r[0]);
r[1]=R32(r[9]+0x34u);
r[14]=0x56f84u;
calli(c,R32(r[3]+0x10u));
r[1]=R32(r[13]+0x10u);
r[0]=R32(r[1]+0x30u);
r[1]=0xef084u;
r[14]=0x56f94u;f_bd304(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x56f9cu;f_56920(c);
goto L_56f30;
L_56fdc: goto L_56e6c;
}
void f_56fe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[11]=R32(r[0]+0x34u);
r[2]=R8(r[0]+0x44u);
r[10]=r[0];
r[1]=R32(r[11]+0x2cu);
r[3]=R8(r[1]);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57028;}
r[14]=0x57010u;f_55e2c(c);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x1cu);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_57028: r[12]=R32(r[0]+0x40u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[10]+0x40u,r[0]);
if((Z||N!=V)){goto L_57048;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_57048: r[6]=R32(r[10]+0x30u);
r[8]=0xau;
W32(r[10]+0x40u,r[8]);
r[4]=r[6]+0x2000u;
r[6]=R32(r[4]+0xd70u);
r[8]=R32(r[6]);
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_5707c;}
goto L_570a8;
L_57070: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_570a8;}
L_5707c: r[5]=R32(r[4]+0x88u);
r[0]=0xef02cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5708cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57070;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13],r[5]);}
if(Z){r[1]=r[5];}
if(Z){goto L_570b4;}
L_570a8: r[3]=0x0u;
r[1]=r[3];
W32(r[13],r[3]);
L_570b4: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574fc;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_570dc;
L_570d0: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574fc;}
L_570dc: r[1]=r[5];
r[14]=0x570e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_570d0;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_57500;}
L_570f8: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_57114;}
goto L_57140;
L_57108: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57140;}
L_57114: r[5]=R32(r[4]+0x88u);
r[0]=0xef034u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57124u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57108;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){r[1]=r[11];}
if(Z){goto L_57148;}
L_57140: r[11]=0x0u;
r[1]=r[11];
L_57148: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57528;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_57170;
L_57164: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57528;}
L_57170: r[1]=r[5];
r[14]=0x57178u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57164;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5752c;}
L_5718c: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_571a8;}
goto L_571d4;
L_5719c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_571d4;}
L_571a8: r[5]=R32(r[4]+0x88u);
r[0]=0xef040u;
r[1]=R32(r[5]+0x28u);
r[14]=0x571b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5719c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){r[1]=r[11];}
if(Z){goto L_571dc;}
L_571d4: r[11]=0x0u;
r[1]=r[11];
L_571dc: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57550;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_57204;
L_571f8: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57550;}
L_57204: r[1]=r[5];
r[14]=0x5720cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_571f8;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_57554;}
L_57220: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_5723c;}
goto L_57268;
L_57230: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57268;}
L_5723c: r[5]=R32(r[4]+0x88u);
r[0]=0xef04cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5724cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57230;}
r[11]=R32(r[4]+0x8cu);
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){r[1]=r[11];}
if(Z){goto L_57270;}
L_57268: r[11]=0x0u;
r[1]=r[11];
L_57270: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57578;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_57298;
L_5728c: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57578;}
L_57298: r[1]=r[5];
r[14]=0x572a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5728c;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5757c;}
L_572b4: {uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_572d0;}
goto L_572fc;
L_572c4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_572fc;}
L_572d0: r[5]=R32(r[4]+0x88u);
r[0]=0xef058u;
r[1]=R32(r[5]+0x28u);
r[14]=0x572e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_572c4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){r[1]=r[11];}
if(Z){goto L_57304;}
L_572fc: r[11]=0x0u;
r[1]=r[11];
L_57304: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574ac;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_5732c;
L_57320: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574ac;}
L_5732c: r[1]=r[5];
r[14]=0x57334u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57320;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_574b0;}
L_57348: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_57364;}
goto L_57390;
L_57358: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57390;}
L_57364: r[5]=R32(r[4]+0x88u);
r[0]=0xef070u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57374u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57358;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[5];}
if(Z){r[1]=r[11];}
if(Z){goto L_57398;}
L_57390: r[11]=0x0u;
r[1]=r[11];
L_57398: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574d4;}
r[5]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_573c0;
L_573b4: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_574d4;}
L_573c0: r[1]=r[5];
r[14]=0x573c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_573b4;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_574d8;}
L_573dc: {uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_573f8;}
goto L_57424;
L_573ec: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57424;}
L_573f8: r[5]=R32(r[4]+0x88u);
r[0]=0xef07cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x57408u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_573ec;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[5];}
if(Z){r[1]=r[8];}
if(Z){goto L_5742c;}
L_57424: r[8]=0x0u;
r[1]=r[8];
L_5742c: r[3]=0xfc74cu;
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57494;}
r[6]=R32(r[1]+0x28u);
r[4]=r[3];
goto L_57454;
L_57448: {uint32_t ea=r[4]+0x8u;uint32_t t=R32(ea);r[4]=ea;r[0]=t;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57494;}
L_57454: r[1]=r[6];
r[14]=0x5745cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57448;}
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_57498;}
L_57470: r[0]=r[10];
r[14]=0x57478u;f_55e24(c);
r[1]=R32(r[10]+0x34u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x14u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_57494: r[1]=~0x0u;
L_57498: r[0]=R32(r[10]+0x34u);
r[14]=0x574a0u;f_5259c(c);
r[0]=r[0]^0x1u;
W8(r[8]+0x34u,r[0]);
goto L_57470;
L_574ac: r[1]=~0x0u;
L_574b0: r[0]=R32(r[10]+0x34u);
r[14]=0x574b8u;f_5259c(c);
r[6]=R32(r[10]+0x30u);
r[4]=r[6]+0x2000u;
r[6]=R32(r[4]+0xd70u);
r[8]=R32(r[6]);
r[14]=r[0]^0x1u;
W8(r[11]+0x34u,r[14]);
goto L_57348;
L_574d4: r[1]=~0x0u;
L_574d8: r[0]=R32(r[10]+0x34u);
r[14]=0x574e0u;f_5259c(c);
r[2]=R32(r[10]+0x30u);
r[8]=r[2]+0x2000u;
r[6]=R32(r[8]+0xd70u);
r[8]=R32(r[6]);
r[1]=r[0]^0x1u;
W8(r[11]+0x34u,r[1]);
goto L_573dc;
L_574fc: r[1]=~0x0u;
L_57500: r[0]=r[11];
r[14]=0x57508u;f_5259c(c);
r[2]=R32(r[10]+0x30u);
r[1]=R32(r[13]);
r[11]=r[2]+0x2000u;
r[6]=R32(r[11]+0xd70u);
r[8]=R32(r[6]);
r[9]=r[0]^0x1u;
W8(r[1]+0x34u,r[9]);
goto L_570f8;
L_57528: r[1]=~0x0u;
L_5752c: r[0]=R32(r[10]+0x34u);
r[14]=0x57534u;f_5259c(c);
r[4]=R32(r[10]+0x30u);
r[12]=r[4]+0x2000u;
r[6]=r[0]^0x1u;
W8(r[11]+0x34u,r[6]);
r[6]=R32(r[12]+0xd70u);
r[8]=R32(r[6]);
goto L_5718c;
L_57550: r[1]=~0x0u;
L_57554: r[0]=R32(r[10]+0x34u);
r[14]=0x5755cu;f_5259c(c);
r[3]=R32(r[10]+0x30u);
r[8]=r[3]+0x2000u;
r[6]=R32(r[8]+0xd70u);
r[8]=R32(r[6]);
r[2]=r[0]^0x1u;
W8(r[11]+0x34u,r[2]);
goto L_57220;
L_57578: r[1]=~0x0u;
L_5757c: r[0]=R32(r[10]+0x34u);
r[14]=0x57584u;f_5259c(c);
r[9]=R32(r[10]+0x30u);
r[1]=r[9]+0x2000u;
r[6]=R32(r[1]+0xd70u);
r[8]=R32(r[6]);
r[0]=r[0]^0x1u;
W8(r[11]+0x34u,r[0]);
goto L_572b4;
}
void f_575c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf89f4u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x575d8u;f_55eec(c);
r[0]=r[4];
r[14]=0x575e0u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_575e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf89f4u;
W32(r[0],r[3]);
r[14]=0x575fcu;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_57604(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[1]=0xef0b4u;
r[0]=R32(r[0]+0x30u);
r[14]=0x5761cu;f_bd304(c);
r[1]=R32(r[4]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57644;}
goto L_57668;
L_57638: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57668;}
L_57644: r[5]=R32(r[4]+0x88u);
r[0]=0xef098u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57654u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57638;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5766c;}
L_57668: r[5]=0x0u;
L_5766c: r[9]=R32(r[5]);
r[0]=0x19u;
r[4]=R32(r[9]+0x14u);
r[14]=0x5767cu;f_de3c(c);
r[2]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[2];
r[12]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_5769c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
r[12]=0xf64e4u;
r[9]=0x57740u;
W32(r[13]+0x10u,r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x576ecu;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x18u,r[1]);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[14]=0x57708u;f_55f54(c);
r[2]=R32(r[13]+0x10u);
r[0]=0xf8a2cu;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2];
r[14]=0x57724u;f_57604(c);
r[0]=r[13]+0x14u;
r[14]=0x5772cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_57740(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x18u,r[5]);
r[4]=~0x0u;
r[14]=0x5775cu;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x57768u;h__Unwind_SjLj_Resume(c);return;
}
void f_57778(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[3]=r[1]+0x2000u;
r[11]=r[0];
r[6]=R32(r[3]+0xd70u);
W32(r[13],r[1]);
r[10]=r[2];
r[8]=R32(r[6]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_577bc;}
goto L_577e0;
L_577b0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_577e0;}
L_577bc: r[5]=R32(r[4]+0x88u);
r[0]=0xef0a0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x577ccu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_577b0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_577e4;}
L_577e0: r[5]=0x0u;
L_577e4: {uint32_t x=r[10],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_578c4;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_57808;}
goto L_5782c;
L_577fc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5782c;}
L_57808: r[5]=R32(r[4]+0x88u);
r[0]=0xef098u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57818u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_577fc;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57830;}
L_5782c: r[5]=0x0u;
L_57830: {uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_578e0;}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_57854;}
goto L_57878;
L_57848: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57878;}
L_57854: r[5]=R32(r[4]+0x88u);
r[0]=0xef0a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57864u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57848;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5787c;}
L_57878: r[5]=0x0u;
L_5787c: {uint32_t x=r[5],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_578a0;}
r[0]=r[11];
r[1]=R32(r[13]);
r[2]=r[10];
r[14]=0x57894u;f_55e34(c);
L_57894: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_578a0: r[14]=0x578a4u;f_68c88(c);
r[14]=~0x0u;
r[1]=r[13]+0x4u;
r[2]=0x8u;
W32(r[13]+0x4u,r[14]);
W16(r[13]+0x8u,r[0]);
r[0]=0xdu;
r[14]=0x578c0u;f_684f0(c);
goto L_57894;
L_578c4: r[0]=r[11];
r[14]=0x578ccu;f_55e2c(c);
r[1]=0x0u;
r[2]=R32(r[0]);
r[14]=0x578dcu;
calli(c,R32(r[2]+0x20u));
goto L_57894;
L_578e0: r[0]=r[11];
r[14]=0x578e8u;f_55e2c(c);
r[1]=0x1u;
r[9]=R32(r[0]);
r[14]=0x578f8u;
calli(c,R32(r[9]+0x20u));
goto L_57894;
}
void f_57908(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[8]=r[0];
r[14]=0x5791cu;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x57928u;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57aa0;}
L_57930: r[10]=0x1u;
L_57934: r[1]=R32(r[8]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5795c;}
goto L_57984;
L_57950: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57984;}
L_5795c: r[5]=R32(r[4]+0x88u);
r[0]=0xef0a0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5796cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57950;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_57988;}
L_57984: r[0]=0x0u;
L_57988: r[6]=R32(r[0]);
r[1]=r[10];
r[14]=0x57998u;
calli(c,R32(r[6]+0x14u));
r[5]=R32(r[8]+0x30u);
r[4]=r[5]+0x2000u;
r[6]=R32(r[4]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_579c0;}
goto L_579e8;
L_579b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_579e8;}
L_579c0: r[5]=R32(r[4]+0x88u);
r[0]=0xef0a8u;
r[1]=R32(r[5]+0x28u);
r[14]=0x579d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_579b4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_579ec;}
L_579e8: r[0]=0x0u;
L_579ec: r[3]=R32(r[0]);
r[1]=r[10];
r[14]=0x579fcu;
calli(c,R32(r[3]+0x14u));
r[14]=R32(r[8]+0x30u);
r[12]=r[14]+0x2000u;
r[6]=R32(r[12]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57a24;}
goto L_57a48;
L_57a18: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57a48;}
L_57a24: r[5]=R32(r[4]+0x88u);
r[0]=0xef098u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57a34u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57a18;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57a4c;}
L_57a48: r[5]=0x0u;
L_57a4c: r[2]=R32(r[5]);
r[0]=r[8];
r[6]=R32(r[2]+0x14u);
r[14]=0x57a5cu;f_55e2c(c);
r[1]=R32(r[0]);
r[14]=0x57a68u;
calli(c,R32(r[1]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_57a88;}
L_57a70: r[1]=0x1u;
L_57a74: r[0]=r[5];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_57a88: r[0]=r[0]+0x19u;
r[14]=0x57a90u;f_de3c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(Z){goto L_57a70;}
goto L_57a74;
L_57aa0: r[0]=r[0]+0x2u;
r[14]=0x57aa8u;f_db80(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[0];}
if(Z){goto L_57934;}
goto L_57930;
}
void f_57ac4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf8a2cu;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x57adcu;f_55eec(c);
r[0]=r[4];
r[14]=0x57ae4u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_57aec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8a2cu;
W32(r[0],r[3]);
r[14]=0x57b00u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_57c18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_57c18;
L_57b08: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[4]=r[1];
r[5]=r[2];
r[11]=r[0];
r[14]=0x57b28u;f_c0740(c);
r[1]=r[4];
r[2]=r[5];
r[3]=R32(r[0]);
r[14]=0x57b3cu;
calli(c,R32(r[3]+0x0u));
r[1]=r[5];
r[2]=0x0u;
W32(r[13],r[0]);
r[0]=r[4];
r[14]=0x57b50u;f_41be8(c);
r[6]=r[0];
r[14]=0x57b58u;f_68c88(c);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=R32(r[11]+0x34u);
r[10]=(uint32_t)(uint16_t)r[0];
if(Z){goto L_57c00;}
r[0]=r[13]+0x18u;
r[1]=r[6];
r[14]=0x57b74u;f_4bf50(c);
r[12]=R16(r[13]+0x1au);
r[2]=R16(r[13]+0x18u);
L_57b7c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[4]+0xfu;
if((N==V)){r[9]=r[4];}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[5]+0xfu;
if((N==V)){r[1]=r[5];}
W16(r[13]+0x10u,r[2]);
r[0]=(uint32_t)((int32_t)r[1]>>4);
r[2]=R32(r[13]);
r[3]=(uint32_t)((int32_t)r[9]>>4);
r[14]=~0x0u;
W32(r[13]+0x4u,r[14]);
r[14]=(uint32_t)(int16_t)r[0];
r[9]=r[14]|(r[3]<<16);
r[1]=r[13]+0x4u;
W8(r[13]+0x16u,r[2]);
r[0]=0xcu;
r[2]=0x14u;
W32(r[13]+0x8u,r[9]);
W16(r[13]+0x12u,r[12]);
W32(r[13]+0xcu,r[8]);
W16(r[13]+0x14u,r[10]);
r[14]=0x57bd8u;f_684f0(c);
r[0]=0x0u;
r[14]=0x57be0u;f_dbe8(c);
r[0]=r[11];
r[14]=0x57be8u;f_55e2c(c);
r[1]=R32(r[0]);
r[14]=0x57bf4u;
calli(c,R32(r[1]+0x10u));
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_57c00: r[0]=0x103b26u;
r[2]=0xffffu;
r[12]=R16(r[0]);
goto L_57b7c;
L_57c18: r[1]=r[2];
r[2]=r[3];
goto L_57b08;
}
void f_57c24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[14]=0xf749cu;
r[9]=0xf64eau;
W32(r[13]+0xcu,r[1]);
r[1]=0x57cd8u;
r[12]=R32(r[14]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x2cu,r[12]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x38u,r[1]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x57c74u;h__Unwind_SjLj_Register(c);
r[0]=~0x0u;
W32(r[13]+0x18u,r[0]);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[14]=0x57c90u;f_55f54(c);
r[2]=R32(r[13]+0x10u);
r[3]=0xf8a64u;
W32(r[2],r[3]);
r[3]=R32(r[13]+0xa8u);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x34u,r[3]);
if(Z){goto L_57cc8;}
L_57cac: r[0]=r[13]+0x14u;
r[14]=0x57cb4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_57cc8: W32(r[13]+0x18u,r[3]);
r[0]=0x8u;
r[14]=0x57cd4u;f_dbe8(c);
goto L_57cac;
}
void f_57cd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x18u,r[5]);
r[4]=~0x0u;
r[14]=0x57cf4u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x57d00u;h__Unwind_SjLj_Resume(c);return;
}
void f_57d10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0xf8a64u;
r[4]=r[0];
W32(r[0],r[3]);
r[14]=0x57d28u;f_55eec(c);
r[0]=r[4];
r[14]=0x57d30u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_57d38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf8a64u;
W32(r[0],r[3]);
r[14]=0x57d4cu;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_57d54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0xcu;}
if(Z){r[0]=R32(r[3]+0x8u);}
return;
}
void f_57d6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57d9c;}
r[1]=R32(r[0]);
r[14]=0x57d90u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57e10;}
L_57d9c: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57dc0;}
r[9]=R32(r[0]);
r[14]=0x57db4u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57e10;}
L_57dc0: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57de4;}
r[3]=R32(r[0]);
r[14]=0x57dd8u;
calli(c,R32(r[3]+0x4u));
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57e10;}
L_57de4: r[0]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57e08;}
r[2]=R32(r[0]);
r[14]=0x57dfcu;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57e10;}
L_57e08: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_57e10: r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_57e18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x20u;
r[4]=r[0];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57eb4;}
r[1]=R32(r[0]);
r[14]=0x57e40u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57eb4;}
L_57e4c: r[0]=0x0u;
r[1]=~0x0u;
W32(r[13]+0x18u,r[0]);
W32(r[13]+0x1cu,r[1]);
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x8u,r[0]);
{uint32_t t=r[4];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0xcu,r[1]);
{uint32_t t=r[13];W32(t+0,r[0]);W32(t+4,r[1]);}
W32(r[4]+0x8u,r[2]);
W32(r[4]+0xcu,r[3]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[0]=r[0]+0x1u;
W32(r[4]+0x10u,r[2]);
W32(r[4]+0x14u,r[3]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0x18u,r[2]);
W32(r[4]+0x1cu,r[3]);
L_57eac: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_57eb4: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57ed8;}
r[9]=R32(r[0]);
r[14]=0x57eccu;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57e4c;}
L_57ed8: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57efc;}
r[3]=R32(r[0]);
r[14]=0x57ef0u;
calli(c,R32(r[3]+0x4u));
r[12]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57e4c;}
L_57efc: r[0]=0x0u;
goto L_57eac;
}
void f_57f04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x20u;
r[1]=~0x0u;
r[12]=0x0u;
W32(r[0]+0x4u,r[1]);
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x1cu,r[1]);
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x1cu,r[1]);
r[2]=r[13]+0x18u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13]+0x14u,r[1]);
W32(r[13]+0x10u,r[12]);
W32(r[13]+0x8u,r[12]);
{uint32_t t=r[0];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=r[13]+0x10u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[13],r[12]);
W32(r[0]+0x8u,r[2]);
W32(r[0]+0xcu,r[3]);
W32(r[13]+0xcu,r[1]);
r[2]=r[13]+0x8u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x10u,r[2]);
W32(r[0]+0x14u,r[3]);
W32(r[13]+0x4u,r[1]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[0]+0x18u,r[2]);
W32(r[0]+0x1cu,r[3]);
r[13]=r[13]+0x20u;
return;
}
void f_57f80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[14]=0x57f90u;f_57604(c);
r[1]=R32(r[4]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57fb8;}
goto L_57fe0;
L_57fac: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_57fe0;}
L_57fb8: r[5]=R32(r[4]+0x88u);
r[0]=0xef0c0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x57fc8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_57fac;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_57fe4;}
L_57fe0: r[0]=0x0u;
L_57fe4: r[2]=R32(r[0]);
r[1]=0x1u;
r[3]=R32(r[2]+0x14u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_57ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
r[14]=0xf64f0u;
r[12]=0x58108u;
W32(r[13]+0x4u,r[3]);
r[3]=R32(r[2]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x20u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[14]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x40u,r[7]);
W32(r[13]+0x48u,r[13]);
r[14]=0x5804cu;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x24u,r[9]);
r[14]=0x58068u;f_5769c(c);
r[2]=R32(r[13]+0x8u);
r[0]=R32(r[13]+0x10u);
r[1]=0xf8a9cu;
r[3]=r[2]+0x2000u;
r[3]=R32(r[3]+0xd70u);
W32(r[0],r[1]);
W32(r[13]+0x14u,r[3]);
goto L_580a8;
L_58088: r[9]=R32(r[3]+0x88u);
r[0]=0xef0c0u;
W32(r[13]+0x18u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x5809cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_580f0;}
r[3]=R32(r[13]+0x1cu);
L_580a8: r[3]=R32(r[3]);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x1cu,r[3]);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_58088;}
L_580bc: r[0]=0x0u;
L_580c0: r[14]=R32(r[0]);
r[1]=0x1u;
r[3]=R32(r[14]+0x14u);
W32(r[13]+0x24u,r[1]);
{uint32_t t=r[3];r[14]=0x580d4u;calli(c,t);}
r[0]=r[13]+0x20u;
r[14]=0x580dcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_580f0: r[12]=R32(r[13]+0x1cu);
r[1]=R32(r[12]+0x8cu);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x18u);}
if(!Z){goto L_580bc;}
goto L_580c0;
}
void f_58108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf74f4u;
r[5]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x28u);
r[6]=0x0u;
r[10]=R32(r[11]);
r[0]=r[5];
W32(r[13],r[2]);
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x24u,r[6]);
r[14]=0x58138u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x24u,r[4]);
r[14]=0x58144u;h__Unwind_SjLj_Resume(c);return;
}
void f_5815c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf74f4u;
r[9]=0xf8a9cu;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x58184u;f_55eec(c);
r[0]=r[4];
r[14]=0x5818cu;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_58198(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf74f4u;
r[9]=0xf8a9cu;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x581bcu;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_581c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x581d4u;f_c425c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_581d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x581e4u;f_c42e4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_581e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[9]=R32(r[0]+0x70u);
r[12]=R32(r[0]+0x78u);
r[14]=R32(r[0]+0x6cu);
r[3]=r[12]-r[9];
r[12]=r[3]+(r[3]>>31);
r[3]=R32(r[0]+0x74u);
r[2]=r[2]-(uint32_t)((int32_t)r[12]>>1);
r[2]=r[9]-r[2];
r[12]=r[3]-r[14];
W32(r[13]+0x4u,r[2]);
r[9]=r[12]+(r[12]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[9]>>1);
r[3]=r[14]-r[1];
r[1]=r[13];
W32(r[13],r[3]);
r[14]=0x58234u;f_c3fd8(c);
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_5823c(CPU*);
void g_5823c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[14]=0x58250u;f_eaf7c(c);
r[3]=0x0u;
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
r[2]=r[4]+0x94u;
{uint32_t t=r[2];r[2]=R32(t+0);r[3]=R32(t+4);}
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
r[1]=r[1]-r[3]-!C;
r[14]=0x58278u;f_eaf20(c);
r[3]=r[13];
c->v.u[13]=r[0];
r[0]=r[4];
c->v.d[7]=c->v.s[13];
r[1]=c->v.u[14];r[2]=c->v.u[15];
r[14]=0x58290u;f_c3f5c(c);
r[3]=R32(r[13]);
W32(r[4]+0x94u,r[5]);
W32(r[4]+0x98u,r[6]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[13]+0x4u);}
if(!Z){goto L_582b4;}
r[2]=R32(r[13]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58324;}
L_582b4: r[14]=R32(r[4]+0x74u);
r[12]=R32(r[4]+0x6cu);
r[1]=R32(r[4]+0x78u);
r[0]=r[14]-r[3];
r[9]=R32(r[4]+0x70u);
r[14]=r[1]-r[2];
r[1]=r[12]-r[3];
r[3]=R32(r[4]+0x7cu);
r[12]=r[9]-r[2];
W32(r[4]+0x74u,r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[3]+r[0];}
if((N!=V)){r[2]=r[2]-r[1];}
W32(r[4]+0x6cu,r[1]);
W32(r[4]+0x78u,r[14]);
W32(r[4]+0x70u,r[12]);
if((N!=V)){W32(r[4]+0x74u,r[2]);}
if((N!=V)){W32(r[4]+0x6cu,r[3]);}
if((N==V)){goto L_58348;}
r[0]=R32(r[4]+0x80u);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[0]+r[14];}
if((N!=V)){r[2]=r[2]-r[12];}
if((N!=V)){W32(r[4]+0x78u,r[2]);}
if((N!=V)){W32(r[4]+0x70u,r[0]);}
if((N==V)){goto L_5832c;}
L_5831c: r[0]=r[4]+0x6cu;
r[14]=0x58324u;f_dbc8(c);
L_58324: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5832c: r[1]=R32(r[4]+0x88u);
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[14]-r[12];}
if((!Z&&N==V)){r[2]=r[1]-r[2];}
if((!Z&&N==V)){W32(r[4]+0x70u,r[2]);}
if((!Z&&N==V)){W32(r[4]+0x78u,r[1]);}
goto L_5831c;
L_58348: r[9]=R32(r[4]+0x84u);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[0]-r[1];}
r[0]=R32(r[4]+0x80u);
if((!Z&&N==V)){r[2]=r[9]-r[2];}
if((!Z&&N==V)){W32(r[4]+0x6cu,r[2]);}
if((!Z&&N==V)){W32(r[4]+0x74u,r[9]);}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=r[0]+r[14];}
if((N!=V)){r[2]=r[2]-r[12];}
if((N!=V)){W32(r[4]+0x78u,r[2]);}
if((N!=V)){W32(r[4]+0x70u,r[0]);}
if((N!=V)){goto L_5831c;}
goto L_5832c;
}
void f_5823c(CPU*c){o_5823c(c);}
void f_58380(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[5]=r[1];
r[6]=r[2];
r[14]=0x58398u;f_c3da8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[4];
r[14]=0x583a8u;f_c42e4(c);
r[9]=R32(r[4]+0x74u);
r[3]=R32(r[4]+0x6cu);
r[12]=R32(r[4]+0x70u);
r[14]=R32(r[4]+0x78u);
r[0]=r[9]-r[3];
r[3]=R32(r[4]+0x7cu);
r[9]=r[14]-r[12];
r[1]=r[0]+(r[0]>>31);
r[1]=r[5]-(uint32_t)((int32_t)r[1]>>1);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+r[1];
r[2]=r[9]+(r[9]>>31);
r[2]=r[6]-(uint32_t)((int32_t)r[2]>>1);
W32(r[4]+0x74u,r[0]);
if((N!=V)){r[0]=r[3]+r[0];}
W32(r[4]+0x6cu,r[1]);
r[12]=r[9]+r[2];
if((N!=V)){r[1]=r[0]-r[1];}
W32(r[4]+0x70u,r[2]);
W32(r[4]+0x78u,r[12]);
if((N!=V)){W32(r[4]+0x74u,r[1]);}
if((N!=V)){W32(r[4]+0x6cu,r[3]);}
if((N!=V)){goto L_5841c;}
r[14]=R32(r[4]+0x84u);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[0]-r[1];}
if((!Z&&N==V)){r[1]=r[14]-r[1];}
if((!Z&&N==V)){W32(r[4]+0x6cu,r[1]);}
if((!Z&&N==V)){W32(r[4]+0x74u,r[14]);}
L_5841c: r[0]=R32(r[4]+0x80u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[0]+r[12];}
if((N!=V)){r[2]=r[1]-r[2];}
if((N!=V)){W32(r[4]+0x78u,r[2]);}
if((N!=V)){W32(r[4]+0x70u,r[0]);}
if((N!=V)){goto L_58450;}
r[1]=R32(r[4]+0x88u);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=r[12]-r[2];}
if((!Z&&N==V)){r[2]=r[1]-r[2];}
if((!Z&&N==V)){W32(r[4]+0x70u,r[2]);}
if((!Z&&N==V)){W32(r[4]+0x78u,r[1]);}
L_58450: r[0]=r[4]+0x6cu;
r[14]=0x58458u;f_dbc8(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5845c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x8u;
r[3]=0x0u;
r[4]=r[0];
W32(r[13],r[3]);
W32(r[13]+0x4u,r[3]);
r[14]=0x5847cu;f_41c54(c);
r[1]=r[13];
r[14]=0x58484u;f_49478(c);
r[0]=r[4];
{uint32_t t=r[13];r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=0x58490u;f_58380(c);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_58498(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x8cu);
r[2]=R32(r[0]+0x90u);
f_58380(c); return;
}
void o_584a4(CPU*);
void g_584a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x74u);
r[3]=R32(r[4]+0x6cu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=0x0u;
W32(r[4]+0x74u,r[1]);
W32(r[4]+0x78u,r[2]);
W32(r[4]+0x6cu,r[5]);
W32(r[4]+0x70u,r[5]);
r[14]=0x584d8u;f_41c38(c);
r[6]=r[0];
r[14]=0x584e0u;f_41c1c(c);
r[2]=(r[6]<<4);
W32(r[4]+0x84u,r[2]);
W32(r[4]+0x7cu,r[5]);
W32(r[4]+0x80u,r[5]);
r[1]=(r[0]<<4);
W32(r[4]+0x88u,r[1]);
r[14]=0x584fcu;f_41c54(c);
r[1]=r[4]+0x8cu;
r[14]=0x58504u;f_49478(c);
r[0]=r[4];
r[1]=R32(r[4]+0x8cu);
r[2]=R32(r[4]+0x90u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_58380(c); return;
}
void f_584a4(CPU*c){o_584a4(c);}
void f_58518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x3cu;
r[3]=0xf749cu;
r[12]=0xf64f6u;
r[9]=0x585d0u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0x8u;
W32(r[13]+0x24u,r[12]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x28u,r[7]);
W32(r[13]+0x30u,r[13]);
r[14]=0x5855cu;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0xcu,r[1]);
r[14]=0x5856cu;f_c42b0(c);
r[2]=R32(r[13]);
r[0]=0x0u;
r[3]=r[0]+0x1u;
W32(r[2]+0x6cu,r[0]);
W32(r[2]+0x70u,r[0]);
W32(r[2]+0x74u,r[0]);
W32(r[2]+0x78u,r[0]);
W32(r[2]+0x7cu,r[0]);
W32(r[2]+0x80u,r[0]);
W32(r[2]+0x84u,r[0]);
W32(r[2]+0x88u,r[0]);
W32(r[2]+0x8cu,r[0]);
W32(r[2]+0x90u,r[0]);
W32(r[13]+0xcu,r[3]);
r[14]=0x585a8u;f_eaf7c(c);
r[14]=R32(r[13]);
W32(r[14]+0x94u,r[0]);
W32(r[14]+0x98u,r[1]);
r[0]=r[13]+0x8u;
r[14]=0x585bcu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_585d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[8]=0xf74f8u;
r[4]=R32(r[13]);
r[10]=R32(r[13]+0x10u);
r[6]=R32(r[8]);
r[0]=R32(r[4]+0x68u);
W32(r[13]+0x4u,r[10]);
r[5]=r[6]+0x8u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4],r[5]);
if(Z){goto L_58618;}
r[9]=R32(r[0]);
r[2]=0x0u;
r[1]=R32(r[9]);
W32(r[13]+0xcu,r[2]);
{uint32_t t=r[1];r[14]=0x5860cu;calli(c,t);}
r[11]=R32(r[13]);
r[0]=0x0u;
W32(r[11]+0x68u,r[0]);
L_58618: r[12]=~0x0u;
r[0]=R32(r[13]+0x4u);
W32(r[13]+0xcu,r[12]);
r[14]=0x58628u;h__Unwind_SjLj_Resume(c);return;
}
void f_58638(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
L_58638: if(k_58638(c))goto L_58638;
r[2]=R32(r[1]);
r[12]=r[0];
r[3]=r[2]-0x1u;
{uint32_t x=r[3],y=0x1bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1];
if((C&&!Z)){return;}
r[1]=r[2]+0x1u;
r[3]=R32(r[12]+(r[1]<<2));
r[1]=R32(r[12]);
calli(c,r[3]); return;
}
void f_58660(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[1]);
r[2]=(r[3]<<2);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x78u);
return;
}
void f_58674(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58680u;f_6778c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58684(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58690u;f_677a0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58694(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586a0u;f_67900(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586b0u;f_677e4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586c0u;f_67788(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586d0u;f_67784(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586e0u;f_677bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x586f0u;f_67780(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_586f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58700u;f_67818(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58704(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58710u;f_68048(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58714(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58720u;f_67c88(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58730u;f_67b7c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58734(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58740u;f_67890(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58744(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58750u;f_67e0c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58754(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58760u;f_680bc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58764(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58770u;f_67a48(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58774(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58780u;f_67ab4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58784(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58790u;f_67eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58794(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587a0u;f_67948(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587b0u;f_67fd8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587c0u;f_67d38(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587d0u;f_67da0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587e0u;f_67e7c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x587f0u;f_679c8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_587f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58800u;f_67c28(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58804(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58810u;f_67830(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58814(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58820u;f_67778(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58824(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58830u;f_6777c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58834(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x58840u;f_67774(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58844(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[1]=0xef0d0u;
r[0]=R32(r[0]+0x30u);
r[14]=0x5885cu;f_bd304(c);
r[1]=R32(r[4]+0x30u);
r[0]=r[1]+0x2000u;
r[6]=R32(r[0]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_58884;}
goto L_588a8;
L_58878: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_588a8;}
L_58884: r[5]=R32(r[4]+0x88u);
r[0]=0xef098u;
r[1]=R32(r[5]+0x28u);
r[14]=0x58894u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_58878;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_588ac;}
L_588a8: r[5]=0x0u;
L_588ac: r[9]=R32(r[5]);
r[0]=0x19u;
r[4]=R32(r[9]+0x14u);
r[14]=0x588bcu;f_de3c(c);
r[2]=r[0]^0x1u;
r[0]=r[5];
r[1]=(uint32_t)(uint8_t)r[2];
r[12]=r[4];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_588dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[14]=0x588ecu;f_57908(c);
r[0]=r[5];
r[14]=0x588f4u;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x58900u;
calli(c,R32(r[3]+0xcu));
r[4]=r[0];
r[14]=0x58908u;f_57d6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58934;}
r[2]=R32(r[0]);
r[14]=0x58928u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58998;}
L_58934: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58958;}
r[3]=R32(r[0]);
r[14]=0x5894cu;
calli(c,R32(r[3]+0x4u));
r[12]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_589b4;}
L_58958: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[9]=R32(r[0]);
r[14]=0x58970u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[5];
r[14]=0x58984u;f_55e24(c);
r[1]=R32(r[4]+0x10u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x2cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_58998: r[0]=r[5];
r[14]=0x589a0u;f_55e24(c);
r[1]=R32(r[4]);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x8u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_589b4: r[0]=r[5];
r[14]=0x589bcu;f_55e24(c);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x24u);
r[1]=R32(r[4]+0x8u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_589d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[14]=0x589e0u;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x589ecu;
calli(c,R32(r[3]+0xcu));
r[4]=r[0];
r[14]=0x589f4u;f_57d6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58a44;}
r[2]=R32(r[0]);
r[14]=0x58a14u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58b80;}
L_58a20: r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58a44;}
r[3]=R32(r[0]);
r[14]=0x58a38u;
calli(c,R32(r[3]+0x20u));
r[12]=R32(r[4]+0x4u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58aa8;}
L_58a44: r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58a68;}
r[9]=R32(r[0]);
r[14]=0x58a5cu;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58ad4;}
L_58a68: r[0]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[0]);
r[14]=0x58a80u;
calli(c,R32(r[9]+0x4u));
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=r[5];
r[14]=0x58a94u;f_55e24(c);
r[1]=R32(r[4]+0x10u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x28u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_58aa8: r[0]=R32(r[4]);
r[14]=0x58ab0u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58a44;}
r[0]=r[5];
r[14]=0x58ac0u;f_55e24(c);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x10u);
r[1]=R32(r[4]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_58ad4: r[0]=r[5];
r[14]=0x58adcu;f_55e24(c);
r[1]=R32(r[4]+0x8u);
r[12]=R32(r[0]);
r[14]=0x58aecu;
calli(c,R32(r[12]+0x20u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[0]);
r[14]=0x58b04u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x8u);
r[9]=R32(r[0]+0x6cu);
r[2]=R32(r[9]+0x2cu);
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=R32(r[0]);
r[14]=0x58b30u;
calli(c,R32(r[4]+0x20u));
r[4]=r[0];
r[14]=0x58b38u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[12]=R32(r[5]+0x30u);
r[0]=r[12]+0x2000u;
r[5]=R32(r[0]+0xd70u);
r[4]=R32(r[5]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58bbc;}
L_58b58: r[6]=R32(r[4]+0x88u);
r[0]=0xef0c8u;
r[1]=R32(r[6]+0x28u);
r[14]=0x58b68u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_58bac;}
r[4]=R32(r[4]);
{uint32_t x=r[5],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_58b58;}
goto L_58bbc;
L_58b80: r[0]=R32(r[4]);
r[14]=0x58b88u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_58a20;}
r[0]=r[5];
r[14]=0x58b98u;f_55e24(c);
r[1]=R32(r[4]);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0x4u);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_58bac: r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[6];}
if(Z){goto L_58bc0;}
L_58bbc: r[0]=0x0u;
L_58bc0: r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_58bd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x58be8u;f_58844(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_589d0(c); return;
}
void f_58bf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x8u,r[2]);
r[2]=0xf749cu;
r[12]=0xf64fcu;
r[9]=0x58c98u;
W32(r[13]+0x10u,r[0]);
r[14]=R32(r[2]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x4u,r[3]);
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x38u,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x58c44u;h__Unwind_SjLj_Register(c);
r[1]=~0x0u;
W32(r[13]+0x18u,r[1]);
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[14]=0x58c60u;f_5769c(c);
r[2]=R32(r[13]+0x10u);
r[0]=0xf8ad4u;
r[3]=0x1u;
W32(r[2],r[0]);
W32(r[13]+0x18u,r[3]);
r[0]=r[2];
r[14]=0x58c7cu;f_589d0(c);
r[0]=r[13]+0x14u;
r[14]=0x58c84u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_58c98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[11]=0xf74f4u;
r[5]=R32(r[13]+0x10u);
r[3]=R32(r[13]+0x1cu);
r[6]=0x0u;
r[10]=R32(r[11]);
r[0]=r[5];
W32(r[13],r[3]);
r[8]=r[10]+0x8u;
W32(r[5],r[8]);
r[4]=~0x0u;
W32(r[13]+0x18u,r[6]);
r[14]=0x58cc8u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x58cd4u;h__Unwind_SjLj_Resume(c);return;
}
void f_58ce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf74f4u;
r[9]=0xf8ad4u;
r[4]=r[0];
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x58d10u;f_55eec(c);
r[0]=r[4];
r[14]=0x58d18u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_58d24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf74f4u;
r[9]=0xf8ad4u;
r[1]=R32(r[2]);
W32(r[0],r[9]);
r[3]=r[1]+0x8u;
W32(r[0],r[3]);
r[14]=0x58d48u;f_55eec(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58d54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x204u;
r[0]=r[0]-0x2c00u;
goto L_58d60;
L_58d60: r[3]=R32(r[0]);
r[3]=R32(r[3]+0x58u);
calli(c,r[3]); return;
}
void f_58d60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x58u);
calli(c,r[3]); return;
}
void f_58d6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2e00u;
goto L_58d74;
L_58d74: r[0]=r[0]+0x2000u;
r[0]=R32(r[0]+0xe08u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x2cu);
calli(c,r[3]); return;
}
void f_58d74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x2000u;
r[0]=R32(r[0]+0xe08u);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x2cu);
calli(c,r[3]); return;
}
void f_58d88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_58d94;
L_58d94: r[3]=R32(r[0]);
r[3]=R32(r[3]+0x78u);
calli(c,r[3]); return;
}
void f_58d94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x78u);
calli(c,r[3]); return;
}
void f_58da0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_58dac;
L_58dac: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[14]=0x58dc0u;f_41ab4(c);
r[3]=R32(r[4]);
r[3]=R32(r[3]+0x78u);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_58dac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=r[1];
r[14]=0x58dc0u;f_41ab4(c);
r[3]=R32(r[4]);
r[3]=R32(r[3]+0x78u);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_58dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x204u;
r[0]=r[0]-0x2c00u;
goto L_58de4;
L_58de4: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x2e00u;
r[0]=r[0]+0xcu;
r[1]=R32(r[1]);
r[14]=0x58dfcu;f_bbd3c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58de4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x2e00u;
r[0]=r[0]+0xcu;
r[1]=R32(r[1]);
r[14]=0x58dfcu;f_bbd3c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58e00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=r[0]+0x2e00u;
r[0]=r[0]+0xcu;
r[1]=0x0u;
r[14]=0x58e18u;f_bbdd0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_58f00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf74fcu;
r[6]=R32(r[13]+0x8u);
r[9]=R32(r[13]+0x14u);
r[8]=0x0u;
r[11]=R32(r[1]);
r[0]=r[6]+0x24u;
W32(r[13],r[9]);
r[3]=r[11]+0x8u;
r[10]=r[11]+0x50u;
{uint32_t t=r[6];W32(t+0,r[3]);W32(t+4,r[10]);}
r[4]=~0x0u;
W32(r[13]+0x10u,r[8]);
r[14]=0x58f34u;f_bca34(c);
r[0]=R32(r[13]);
W32(r[13]+0x10u,r[4]);
r[14]=0x58f40u;h__Unwind_SjLj_Resume(c);return;
}
void f_58f54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_58f54;
L_58e1c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x40u;
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[14]=0xf6502u;
r[12]=0x58f00u;
r[0]=R32(r[2]);
W32(r[13]+0x28u,r[14]);
W32(r[13]+0x30u,r[12]);
W32(r[13]+0x24u,r[0]);
r[0]=r[13]+0xcu;
W32(r[13]+0x4u,r[1]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x34u,r[13]);
r[14]=0x58e64u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=0x1u;
W32(r[13]+0x10u,r[9]);
r[14]=0x58e78u;f_71c90(c);
r[0]=0xf8b0cu;
r[9]=R32(r[13]+0x8u);
r[1]=r[0]+0xa0u;
r[12]=r[9]+0x2000u;
W32(r[9]+0x4u,r[1]);
r[1]=R32(r[13]+0x4u);
r[3]=r[0]+0xacu;
W32(r[9],r[0]);
W32(r[12]+0xdfcu,r[3]);
r[2]=r[0]+0xf0u;
r[14]=r[0]+0x104u;
r[3]=0x1u;
r[0]=r[9]+0x2e00u;
W32(r[12]+0xe00u,r[2]);
W32(r[12]+0xe04u,r[14]);
W32(r[12]+0xe08u,r[1]);
r[0]=r[0]+0xcu;
W32(r[13]+0x10u,r[3]);
r[14]=0x58ec4u;f_bb644(c);
r[3]=R32(r[13]+0x8u);
r[12]=R32(r[13]+0x8u);
r[2]=0x1u;
r[14]=r[3]+0x2e00u;
r[0]=r[2]-0x1u;
W8(r[14]+0x21u,r[0]);
r[0]=r[13]+0xcu;
W8(r[14]+0x20u,r[2]);
W32(r[12]+0x78u,r[12]);
r[14]=0x58eecu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_58f54: goto L_58e1c;
}
void f_58f58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x8cu;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xf6508u;
W32(r[13],r[1]);
r[3]=0x59214u;
r[1]=R32(r[9]);
W32(r[13]+0x48u,r[0]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x44u,r[1]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x54u,r[13]);
r[14]=0x58fa0u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_59194;}
r[1]=0xef2e6u;
r[2]=r[13]+0x60u;
r[12]=r[13]+0x80u;
W32(r[13]+0x88u,r[12]);
W32(r[13]+0x80u,r[2]);
W32(r[13]+0x84u,r[2]);
r[3]=R8(r[1]-0x1au);
r[14]=R32(r[13]);
r[12]=r[13]+0x60u;
W8(r[13]+0x60u,r[3]);
r[0]=R8(r[1]-0x19u);
{uint32_t x=r[14],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[14];
W8(r[13]+0x61u,r[0]);
if(C){r[9]=0x9u;}
r[14]=r[1]+0x1u;
r[0]=r[13]+0x62u;
r[3]=r[1]-0x17u;
L_58ff4: r[1]=R8(r[3]-0x1u);
r[2]=r[0];
{uint32_t ea=r[2];W8(ea,r[1]);r[2]=r[2]+0x1u;}
r[1]=R8(r[3]);
W8(r[0]+0x1u,r[1]);
r[1]=R8(r[3]+0x1u);
W8(r[2]+0x1u,r[1]);
r[1]=R8(r[3]+0x2u);
W8(r[0]+0x3u,r[1]);
r[2]=R8(r[3]+0x3u);
W8(r[0]+0x4u,r[2]);
r[1]=R8(r[3]+0x4u);
W8(r[0]+0x5u,r[1]);
r[2]=R8(r[3]+0x5u);
W8(r[0]+0x6u,r[2]);
r[1]=R8(r[3]+0x6u);
r[3]=r[3]+0x8u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[0]+0x7u,r[1]);
r[0]=r[0]+0x8u;
if(!Z){goto L_58ff4;}
r[1]=r[12]+0x1au;
r[0]=0x0u;
W32(r[13]+0x84u,r[1]);
W8(r[12]+0x1au,r[0]);
r[3]=R32(r[13]+0x88u);
r[14]=r[12]+0x1bu;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){r[3]=r[9]+0x30u;}
if(!C){W8(r[1]+0x1u,r[0]);}
if(!C){W8(r[12]+0x1au,r[3]);}
r[2]=R32(r[13]+0x4u);
if(!C){W32(r[13]+0x84u,r[14]);}
r[3]=r[2]+0x2000u;
r[14]=R32(r[3]+0xd94u);
W32(r[13]+0x8u,r[14]);
r[3]=R32(r[14]);
r[12]=R32(r[13]+0x8u);
W32(r[13]+0x20u,r[3]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_590b4;}
goto L_590e4;
L_5909c: r[1]=R32(r[13]+0x20u);
r[14]=R32(r[13]+0x8u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[3]);
if(Z){goto L_590e4;}
L_590b4: r[9]=R32(r[3]+0x88u);
r[0]=0xef0ecu;
W32(r[13]+0xcu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x590c8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5909c;}
r[2]=R32(r[13]+0x20u);
r[12]=R32(r[2]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0xcu);}
if(Z){goto L_590e8;}
L_590e4: r[0]=0x0u;
L_590e8: r[12]=R32(r[0]);
r[3]=0x1u;
r[1]=0x0u;
r[9]=R32(r[12]+0x14u);
W32(r[13]+0x30u,r[3]);
{uint32_t t=r[9];r[14]=0x59100u;calli(c,t);}
r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x2000u;
r[3]=R32(r[0]+0xd94u);
W32(r[13]+0x10u,r[3]);
goto L_59134;
L_59114: r[9]=R32(r[3]+0x88u);
r[0]=0xef0ecu;
W32(r[13]+0x14u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x59128u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5917c;}
r[3]=R32(r[13]+0x24u);
L_59134: r[3]=R32(r[3]);
r[14]=R32(r[13]+0x10u);
W32(r[13]+0x24u,r[3]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59114;}
L_59148: r[0]=0x0u;
L_5914c: r[12]=0x1u;
W32(r[13]+0x30u,r[12]);
r[0]=r[0]+0x34u;
r[1]=R32(r[13]+0x80u);
r[14]=0x59160u;f_b0d28(c);
L_59160: r[0]=r[13]+0x2cu;
r[14]=0x59168u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5917c: r[3]=R32(r[13]+0x24u);
r[1]=R32(r[3]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x14u);}
if(Z){goto L_5914c;}
goto L_59148;
L_59194: r[2]=R32(r[13]+0x4u);
r[0]=r[2]+0x2000u;
r[3]=R32(r[0]+0xd94u);
W32(r[13]+0x18u,r[3]);
goto L_591c8;
L_591a8: r[9]=R32(r[3]+0x88u);
r[0]=0xef0ecu;
W32(r[13]+0x1cu,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x591bcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_591fc;}
r[3]=R32(r[13]+0x28u);
L_591c8: r[3]=R32(r[3]);
r[14]=R32(r[13]+0x18u);
W32(r[13]+0x28u,r[3]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_591a8;}
L_591dc: r[0]=0x0u;
L_591e0: r[14]=R32(r[0]);
r[2]=~0x0u;
r[1]=0x1u;
r[12]=R32(r[14]+0x14u);
W32(r[13]+0x30u,r[2]);
{uint32_t t=r[12];r[14]=0x591f8u;calli(c,t);}
goto L_59160;
L_591fc: r[3]=R32(r[13]+0x28u);
r[1]=R32(r[3]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x1cu);}
if(Z){goto L_591e0;}
goto L_591dc;
}
void f_59214(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0x59224u;h__Unwind_SjLj_Resume(c);return;
}
void f_59238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-8;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);r[13]-=8;}
r[13]=r[13]-0x20u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[8]=r[1]&~(uint32_t)((int32_t)r[1]>>31);
r[11]=r[0]+0x2000u;
if((N==V)){c->v.u[13]=r[8];}
r[6]=R32(r[11]+0xd94u);
if((N!=V)){c->v.u[16]=R32(0x59268u+720u+0);}
W32(r[13],r[3]);
if((N==V)){c->v.s[14]=(int32_t)c->v.u[13];}
if((N==V)){c->v.u[13]=r[10];}
r[4]=R32(r[6]);
if((N==V)){c->v.s[15]=(int32_t)c->v.u[13];}
if((N==V)){c->v.s[16]=c->v.s[14]/c->v.s[15];}
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59294;}
goto L_592bc;
L_59288: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_592bc;}
L_59294: r[5]=R32(r[4]+0x88u);
r[0]=0xef0fcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x592a4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59288;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_592c0;}
L_592bc: r[0]=0x0u;
L_592c0: r[1]=r[8];
r[2]=r[10];
r[14]=0x592ccu;f_b9ba4(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_592ec;}
goto L_59314;
L_592e0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59314;}
L_592ec: r[5]=R32(r[4]+0x88u);
r[0]=0xef104u;
r[1]=R32(r[5]+0x28u);
r[14]=0x592fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_592e0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59318;}
L_59314: r[0]=0x0u;
L_59318: r[1]=r[8];
r[2]=r[10];
r[14]=0x59324u;f_b9ba4(c);
r[6]=R32(r[11]+0xd94u);
r[8]=R32(r[6]);
{uint32_t x=r[6],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if(!Z){goto L_59348;}
goto L_5936c;
L_5933c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5936c;}
L_59348: r[5]=R32(r[4]+0x88u);
r[0]=0xef114u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59358u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5933c;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59370;}
L_5936c: r[5]=0x0u;
L_59370: c->v.u[0]=R32(0x59378u+448u+0);
W32(r[13]+12u+0,c->v.u[16]);
r[2]=0x0u;
W32(r[13]+0x1cu,r[2]);
vcmp(c,c->v.s[16],c->v.s[0]);
W32(r[13]+24u+0,c->v.u[0]);
r[4]=r[8];
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x18u;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+28u+0);}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+48u+0,c->v.u[15]);
if(!Z){goto L_593c4;}
goto L_593e8;
L_593b8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_593e8;}
L_593c4: r[5]=R32(r[4]+0x88u);
r[0]=0xef120u;
r[1]=R32(r[5]+0x28u);
r[14]=0x593d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_593b8;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_593ec;}
L_593e8: r[5]=0x0u;
L_593ec: c->v.u[2]=R32(0x593f4u+324u+0);
W32(r[13]+12u+0,c->v.u[16]);
r[10]=0x0u;
W32(r[13]+0x14u,r[10]);
vcmp(c,c->v.s[16],c->v.s[2]);
W32(r[13]+16u+0,c->v.u[2]);
r[4]=R32(r[13]+0x48u);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x10u;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
c->v.u[1]=R32(r[3]+0u+0);
vcmp(c,c->v.s[1],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[1]=R32(r[13]+20u+0);}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[8];
if((Z||N!=V)){c->v.u[16]=R32(0x59434u+260u+0);}
W32(r[5]+48u+0,c->v.u[1]);
r[5]=R32(r[13]);
r[10]=r[5]&~(uint32_t)((int32_t)r[5]>>31);
if((!Z&&N==V)){c->v.u[13]=r[10];}
if((!Z&&N==V)){c->v.s[14]=(int32_t)c->v.u[13];}
if((!Z&&N==V)){c->v.u[13]=R32(r[13]+72u+0);}
if((!Z&&N==V)){c->v.s[15]=(int32_t)c->v.u[13];}
if((!Z&&N==V)){c->v.s[16]=c->v.s[14]/c->v.s[15];}
{uint32_t x=r[8],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59468;}
goto L_59490;
L_5945c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59490;}
L_59468: r[5]=R32(r[4]+0x88u);
r[0]=0xef134u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59478u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5945c;}
r[6]=R32(r[4]+0x8cu);
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59494;}
L_59490: r[0]=0x0u;
L_59494: r[1]=r[10];
r[2]=R32(r[13]+0x48u);
r[14]=0x594a0u;f_b9ba4(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_594c0;}
goto L_594e4;
L_594b4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_594e4;}
L_594c0: r[5]=R32(r[4]+0x88u);
r[0]=0xef13cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x594d0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_594b4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_594e8;}
L_594e4: r[5]=0x0u;
L_594e8: c->v.u[4]=R32(0x594f0u+72u+0);
W32(r[13]+12u+0,c->v.u[16]);
r[0]=0x0u;
vcmp(c,c->v.s[16],c->v.s[4]);
W32(r[13]+4u+0,c->v.u[4]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13]+0x4u;}
if((Z||N!=V)){r[2]=r[13]+0xcu;}
c->v.u[3]=R32(r[2]+0u+0);
W32(r[13]+0x8u,r[0]);
vcmp(c,c->v.s[3],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0x8u;}
r[3]=R32(r[2]);
W32(r[5]+0x30u,r[3]);
r[13]=r[7]-0x20u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);r[13]+=8;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_59554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_59560;
L_59560: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=r[0];
if(Z){goto L_595a4;}
r[0]=r[4];
r[14]=0x59580u;f_3a6f8(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x5958cu;f_3a6e4(c);
r[3]=~0x0u;
r[1]=r[5];
W32(r[13],r[3]);
r[2]=r[0];
r[0]=r[6];
r[14]=0x595a4u;f_59238(c);
L_595a4: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_59560(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=r[0];
if(Z){goto L_595a4;}
r[0]=r[4];
r[14]=0x59580u;f_3a6f8(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x5958cu;f_3a6e4(c);
r[3]=~0x0u;
r[1]=r[5];
W32(r[13],r[3]);
r[2]=r[0];
r[0]=r[6];
r[14]=0x595a4u;f_59238(c);
L_595a4: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_595ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_595b8;
L_595b8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_5961c;}
r[4]=R32(r[1]+0x2cu);
r[0]=r[4];
r[14]=0x595e0u;f_4fd58(c);
r[8]=r[0];
r[0]=r[4];
r[14]=0x595ecu;f_4fd60(c);
r[6]=r[0];
r[0]=r[4];
r[14]=0x595f8u;f_4ff14(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x59604u;f_4ffc4(c);
r[1]=r[8];
r[2]=r[6];
r[3]=r[5];
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x5961cu;f_59238(c);
L_5961c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_595b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_5961c;}
r[4]=R32(r[1]+0x2cu);
r[0]=r[4];
r[14]=0x595e0u;f_4fd58(c);
r[8]=r[0];
r[0]=r[4];
r[14]=0x595ecu;f_4fd60(c);
r[6]=r[0];
r[0]=r[4];
r[14]=0x595f8u;f_4ff14(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x59604u;f_4ffc4(c);
r[1]=r[8];
r[2]=r[6];
r[3]=r[5];
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x5961cu;f_59238(c);
L_5961c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_59628(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_59634;
L_59634: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_59698;}
r[4]=R32(r[1]+0x2cu);
r[0]=r[4];
r[14]=0x5965cu;f_4fd58(c);
r[8]=r[0];
r[0]=r[4];
r[14]=0x59668u;f_4fd60(c);
r[6]=r[0];
r[0]=r[4];
r[14]=0x59674u;f_4ff14(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x59680u;f_4ffc4(c);
r[1]=r[8];
r[2]=r[6];
r[3]=r[5];
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x59698u;f_59238(c);
L_59698: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_59634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_59698;}
r[4]=R32(r[1]+0x2cu);
r[0]=r[4];
r[14]=0x5965cu;f_4fd58(c);
r[8]=r[0];
r[0]=r[4];
r[14]=0x59668u;f_4fd60(c);
r[6]=r[0];
r[0]=r[4];
r[14]=0x59674u;f_4ff14(c);
r[5]=r[0];
r[0]=r[4];
r[14]=0x59680u;f_4ffc4(c);
r[1]=r[8];
r[2]=r[6];
r[3]=r[5];
W32(r[13],r[0]);
r[0]=r[10];
r[14]=0x59698u;f_59238(c);
L_59698: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_596a4(CPU*);
void g_596a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=(uint32_t)(uint8_t)r[1];
r[8]=r[0];
r[1]=0x20u;
r[0]=r[0]+0x24u;
r[14]=0x596c8u;f_bc308(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_599b8;}
r[11]=r[8]+0x2e00u;
r[3]=R8(r[11]+0x10u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59934;}
r[10]=r[8]+0x2000u;
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59704;}
goto L_5972c;
L_596f8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5972c;}
L_59704: r[5]=R32(r[4]+0x88u);
r[0]=0xef148u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59714u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_596f8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59730;}
L_5972c: r[0]=0x0u;
L_59730: r[1]=0x0u;
r[4]=R32(r[0]);
r[14]=0x59740u;
calli(c,R32(r[4]+0x14u));
r[14]=0x59744u;f_e9158(c);
r[2]=R32(r[0]);
r[14]=0x59750u;
calli(c,R32(r[2]+0x4u));
r[1]=r[8]+0x2e00u;
r[4]=r[0];
r[0]=r[1]+0xcu;
r[14]=0x59760u;f_bb668(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R8(r[11]+0x10u);}
if(Z){r[3]=R8(r[11]+0x10u);}
if(!Z){r[3]=r[3]^0x1u;}
{uint32_t x=r[4],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_599d4;}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[13],r[2]);}
if(!Z){W32(r[13]+0x4u,r[2]);}
if(Z){goto L_599ec;}
L_5978c: {uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_599a4;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[11]=0x0u;}
if(!Z){goto L_597ac;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_599ac;}
L_597a8: r[11]=0x1u;
L_597ac: {uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59a08;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_599c4;}
L_597bc: r[8]=0x0u;
L_597c0: r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_597e0;}
goto L_5999c;
L_597d4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5999c;}
L_597e0: r[5]=R32(r[4]+0x88u);
r[0]=0xef174u;
r[1]=R32(r[5]+0x28u);
r[14]=0x597f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_597d4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_5999c;}
L_59808: r[3]=R32(r[0]);
r[1]=r[8]^0x1u;
r[14]=0x59818u;
calli(c,R32(r[3]+0x14u));
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59838;}
goto L_59994;
L_5982c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59994;}
L_59838: r[5]=R32(r[4]+0x88u);
r[0]=0xef180u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59848u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5982c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_59994;}
L_59860: r[2]=R32(r[0]);
r[1]=r[11]^0x1u;
r[14]=0x59870u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59890;}
goto L_5998c;
L_59884: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5998c;}
L_59890: r[5]=R32(r[4]+0x88u);
r[0]=0xef18cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x598a0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59884;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_5998c;}
L_598b8: r[6]=R32(r[13]+0x4u);
r[4]=R32(r[0]);
r[1]=r[6]^0x1u;
r[14]=0x598ccu;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_598ec;}
goto L_59984;
L_598e0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59984;}
L_598ec: r[5]=R32(r[4]+0x88u);
r[0]=0xef198u;
r[1]=R32(r[5]+0x28u);
r[14]=0x598fcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_598e0;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_59984;}
L_59914: r[12]=R32(r[0]);
r[9]=R32(r[13]);
r[3]=R32(r[12]+0x14u);
r[1]=r[9]^0x1u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_59934: r[10]=r[8]+0x2000u;
r[6]=R32(r[10]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59958;}
goto L_5972c;
L_5994c: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5972c;}
L_59958: r[5]=R32(r[4]+0x88u);
r[0]=0xef160u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59968u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5994c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(!Z){goto L_5972c;}
goto L_59730;
L_59984: r[0]=0x0u;
goto L_59914;
L_5998c: r[0]=0x0u;
goto L_598b8;
L_59994: r[0]=0x0u;
goto L_59860;
L_5999c: r[0]=0x0u;
goto L_59808;
L_599a4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_597a8;}
L_599ac: r[11]=0x0u;
r[8]=0x1u;
goto L_597c0;
L_599b8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_599c4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_597bc;}
r[8]=0x1u;
goto L_597c0;
L_599d4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_599f4;}
L_599dc: r[11]=0x0u;
r[9]=0x1u;
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[11]);}
goto L_597ac;
L_599ec: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_599dc;}
L_599f4: r[8]=0x0u;
r[6]=r[8]+0x1u;
W32(r[13],r[8]);
W32(r[13]+0x4u,r[6]);
goto L_5978c;
L_59a08: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_597bc;}
r[8]=0x1u;
goto L_597c0;
}
void f_596a4(CPU*c){o_596a4(c);}
void f_59a30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2e00u;
goto L_59a38;
L_59a38: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=r[0]+0x2000u;
r[4]=r[0];
r[0]=R32(r[2]+0xe08u);
r[1]=R32(r[0]);
r[14]=0x59a58u;
calli(c,R32(r[1]+0x28u));
r[3]=r[4]+0x2e00u;
r[0]=r[4];
r[1]=R8(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_596a4(c); return;
}
void f_59a38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=r[0]+0x2000u;
r[4]=r[0];
r[0]=R32(r[2]+0xe08u);
r[1]=R32(r[0]);
r[14]=0x59a58u;
calli(c,R32(r[1]+0x28u));
r[3]=r[4]+0x2e00u;
r[0]=r[4];
r[1]=R8(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_596a4(c); return;
}
void f_59a6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x2e00u;
goto L_59a74;
L_59a74: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=r[0]+0x2000u;
r[4]=r[0];
r[0]=R32(r[2]+0xe08u);
r[1]=R32(r[0]);
r[14]=0x59a94u;
calli(c,R32(r[1]+0x24u));
r[3]=r[4]+0x2e00u;
r[0]=r[4];
r[1]=R8(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_596a4(c); return;
}
void f_59a74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=r[0]+0x2000u;
r[4]=r[0];
r[0]=R32(r[2]+0xe08u);
r[1]=R32(r[0]);
r[14]=0x59a94u;
calli(c,R32(r[1]+0x24u));
r[3]=r[4]+0x2e00u;
r[0]=r[4];
r[1]=R8(r[3]+0x20u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_596a4(c); return;
}
void o_59aa8(CPU*);
void g_59aa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[4]=r[0];
r[14]=0x59abcu;f_71bd4(c);
r[3]=R32(r[5]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(!Z){goto L_59ae0;}
r[1]=R32(r[5]+0x4u);
r[2]=R32(r[4]+0x10u);
r[0]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_59b5c;}
L_59ae0: {uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_59b10;}
r[1]=r[4]+0x2e00u;
r[3]=R8(r[1]+0x21u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59bc0;}
L_59afc: r[14]=0x59b00u;f_e9158(c);
r[1]=0x0u;
r[9]=R32(r[0]);
r[14]=0x59b10u;
calli(c,R32(r[9]+0xcu));
L_59b10: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x1u;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[5]+0x4u);
r[0]=R32(r[4]+0x10u);
r[1]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_59bb8;}
r[12]=R32(r[4]+0x18u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_59bb8;}
r[2]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_59bb8;}
r[3]=R32(r[4]+0x1cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x0u;}
if((N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_59b5c: r[3]=R32(r[4]+0x18u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_59b10;}
r[1]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_59b10;}
r[9]=R32(r[4]+0x1cu);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_59b10;}
r[14]=0x59b84u;f_e9158(c);
r[14]=r[4]+0x2e00u;
r[1]=r[14]+0x4u;
r[2]=R32(r[0]);
r[14]=0x59b98u;
calli(c,R32(r[2]+0xcu));
r[12]=r[4]+0x2e00u;
r[0]=R8(r[12]+0x21u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59b10;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0x59bb4u;f_596a4(c);
goto L_59b10;
L_59bb8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_59bc0: r[0]=r[4];
r[1]=0x0u;
r[14]=0x59bccu;f_596a4(c);
goto L_59afc;
}
void f_59aa8(CPU*c){o_59aa8(c);}
void f_59bd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x204u;
r[0]=r[0]-0x2c00u;
f_59bdc(c); return;
}
void f_59bdc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[14]=0x59becu;f_e9158(c);
r[1]=0x0u;
r[2]=R32(r[0]);
r[14]=0x59bfcu;
calli(c,R32(r[2]+0xcu));
r[1]=r[4]+0x2e00u;
r[0]=r[1]+0xcu;
r[14]=0x59c08u;f_bbc60(c);
r[0]=r[4]+0x2e00u;
r[3]=R8(r[0]+0x21u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=r[4];
r[1]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_596a4(c); return;
}
void f_59c28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=r[0]+0x2e00u;
W8(r[3]+0x20u,r[1]);
r[1]=(uint32_t)(uint8_t)r[1];
f_596a4(c); return;
}
void f_59c38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=r[0];
r[8]=r[0]+0x24u;
r[11]=r[10]+0x2000u;
r[0]=r[0]+0x24u;
r[14]=0x59c58u;f_bc188(c);
r[0]=r[8];
r[1]=0xef2f8u;
r[14]=0x59c64u;f_bd304(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59c84;}
goto L_59ca8;
L_59c78: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59ca8;}
L_59c84: r[5]=R32(r[4]+0x88u);
r[0]=0xef1a4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59c94u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59c78;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59cac;}
L_59ca8: r[5]=0x0u;
L_59cac: r[0]=r[8];
r[1]=0x1u;
W32(r[11]+0xd9cu,r[5]);
r[14]=0x59cbcu;f_bc308(c);
r[0]=r[8];
r[1]=0x8u;
r[14]=0x59cc8u;f_bc308(c);
r[0]=r[8];
r[1]=0x2u;
r[14]=0x59cd4u;f_bc298(c);
r[9]=r[10]+0x2e00u;
r[2]=0x0u;
r[0]=r[10];
W8(r[9]+0x21u,r[2]);
r[1]=R8(r[9]+0x20u);
r[14]=0x59cecu;f_596a4(c);
r[0]=R32(r[10]);
r[3]=R32(r[0]+0x24u);
r[0]=r[10];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_59d0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=r[0]+0x2e00u;
r[3]=R8(r[2]+0x21u);
r[1]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
W8(r[2]+0x20u,r[1]);
f_596a4(c); return;
}
void f_59d28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[10]=r[1];
r[0]=r[0]+0x24u;
r[1]=0x4u;
r[11]=r[2];
r[14]=0x59d50u;f_bc298(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59d70;}
goto L_59d98;
L_59d64: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59d98;}
L_59d70: r[5]=R32(r[4]+0x88u);
r[0]=0xef1b0u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59d80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59d64;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59d9c;}
L_59d98: r[0]=0x0u;
L_59d9c: r[1]=r[10];
r[14]=0x59da4u;f_b9924(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59dc4;}
goto L_59dec;
L_59db8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59dec;}
L_59dc4: r[5]=R32(r[4]+0x88u);
r[0]=0xef1bcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x59dd4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59db8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59df0;}
L_59dec: r[0]=0x0u;
L_59df0: r[1]=r[11];
r[14]=0x59df8u;f_b9924(c);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_59e08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[4]=r[0];
r[8]=r[4]+0x2000u;
r[11]=r[1];
r[3]=R32(r[8]+0xe1cu);
r[1]=R32(r[8]+0xe14u);
r[0]=r[0]+0x2e00u;
r[10]=r[2];
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0x1u;
W8(r[0]+0x21u,r[2]);
if(Z){r[1]=0x0u;}
if(Z){goto L_59e50;}
r[5]=R32(r[8]+0xe18u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
L_59e50: r[0]=r[4];
r[14]=0x59e58u;f_596a4(c);
r[6]=r[4]+0x24u;
r[0]=r[4]+0x24u;
r[1]=0x2u;
r[14]=0x59e68u;f_bc308(c);
r[0]=r[6];
r[1]=0x1u;
r[14]=0x59e74u;f_bc298(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59e94;}
goto L_59ebc;
L_59e88: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59ebc;}
L_59e94: r[5]=R32(r[4]+0x88u);
r[0]=0xef1ccu;
r[1]=R32(r[5]+0x28u);
r[14]=0x59ea4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59e88;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59ec0;}
L_59ebc: r[0]=0x0u;
L_59ec0: r[4]=R32(r[0]);
r[1]=0x0u;
r[14]=0x59ed0u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59ef0;}
goto L_59f18;
L_59ee4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59f18;}
L_59ef0: r[5]=R32(r[4]+0x88u);
r[0]=0xef1e4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59f00u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59ee4;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_59f1c;}
L_59f18: r[0]=0x0u;
L_59f1c: r[12]=R32(r[0]);
r[1]=0x1u;
r[14]=0x59f2cu;
calli(c,R32(r[12]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59f4c;}
goto L_59f70;
L_59f40: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59f70;}
L_59f4c: r[5]=R32(r[4]+0x88u);
r[0]=0xef1f4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59f5cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59f40;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59f74;}
L_59f70: r[5]=0x0u;
L_59f74: r[6]=R32(r[8]+0xd94u);
W32(r[5]+0x38u,r[10]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59f98;}
goto L_59fbc;
L_59f8c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59fbc;}
L_59f98: r[5]=R32(r[4]+0x88u);
r[0]=0xef208u;
r[1]=R32(r[5]+0x28u);
r[14]=0x59fa8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59f8c;}
r[10]=R32(r[4]+0x8cu);
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_59fc0;}
L_59fbc: r[5]=0x0u;
L_59fc0: r[6]=R32(r[8]+0xd94u);
W32(r[5]+0x38u,r[11]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59fe4;}
goto L_5a008;
L_59fd8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a008;}
L_59fe4: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x59ff4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_59fd8;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a00c;}
L_5a008: r[5]=0x0u;
L_5a00c: r[6]=R32(r[8]+0xd94u);
r[10]=0xf3494u;
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[10]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a034;}
goto L_5a058;
L_5a028: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a058;}
L_5a034: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a044u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a028;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a05c;}
L_5a058: r[5]=0x0u;
L_5a05c: W32(r[5]+0x38u,r[10]);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a084(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a090;
L_5a090: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[3]=r[0]+0x2000u;
r[10]=r[0];
r[6]=R32(r[3]+0xd94u);
r[8]=r[1];
r[11]=R32(r[1]+0x10u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a0cc;}
goto L_5a0f0;
L_5a0c0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a0f0;}
L_5a0cc: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a0dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a0c0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a0f4;}
L_5a0f0: r[5]=0x0u;
L_5a0f4: r[0]=r[5]+0x34u;
r[1]=r[11];
r[14]=0x5a100u;f_b0d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x18u);
r[2]=R32(r[8]+0x14u);
r[14]=0x5a110u;f_59e08(c);
r[0]=r[10]+0x24u;
r[1]=0x18u;
r[14]=0x5a11cu;f_bc308(c);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a090(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[3]=r[0]+0x2000u;
r[10]=r[0];
r[6]=R32(r[3]+0xd94u);
r[8]=r[1];
r[11]=R32(r[1]+0x10u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a0cc;}
goto L_5a0f0;
L_5a0c0: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a0f0;}
L_5a0cc: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a0dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a0c0;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a0f4;}
L_5a0f0: r[5]=0x0u;
L_5a0f4: r[0]=r[5]+0x34u;
r[1]=r[11];
r[14]=0x5a100u;f_b0d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x18u);
r[2]=R32(r[8]+0x14u);
r[14]=0x5a110u;f_59e08(c);
r[0]=r[10]+0x24u;
r[1]=0x18u;
r[14]=0x5a11cu;f_bc308(c);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a128(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a134;
L_5a134: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=r[0];
r[8]=r[1];
r[0]=r[0]+0x24u;
r[1]=0xd8u;
r[14]=0x5a154u;f_bc308(c);
r[3]=r[10]+0x2000u;
r[11]=R32(r[8]+0x24u);
r[6]=R32(r[3]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a17c;}
goto L_5a1a0;
L_5a170: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a1a0;}
L_5a17c: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a18cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a170;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a1a4;}
L_5a1a0: r[5]=0x0u;
L_5a1a4: r[0]=r[5]+0x34u;
r[1]=r[11];
r[14]=0x5a1b0u;f_b0d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x18u);
r[2]=R32(r[8]+0x1cu);
r[14]=0x5a1c0u;f_59e08(c);
r[0]=r[10];
{uint32_t t=r[8]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=0x5a1ccu;f_59d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x14u);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_58f58(c); return;
}
void f_5a134(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[10]=r[0];
r[8]=r[1];
r[0]=r[0]+0x24u;
r[1]=0xd8u;
r[14]=0x5a154u;f_bc308(c);
r[3]=r[10]+0x2000u;
r[11]=R32(r[8]+0x24u);
r[6]=R32(r[3]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a17c;}
goto L_5a1a0;
L_5a170: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a1a0;}
L_5a17c: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a18cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a170;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a1a4;}
L_5a1a0: r[5]=0x0u;
L_5a1a4: r[0]=r[5]+0x34u;
r[1]=r[11];
r[14]=0x5a1b0u;f_b0d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x18u);
r[2]=R32(r[8]+0x1cu);
r[14]=0x5a1c0u;f_59e08(c);
r[0]=r[10];
{uint32_t t=r[8]+4;r[1]=R32(t+0);r[2]=R32(t+4);}
r[14]=0x5a1ccu;f_59d28(c);
r[0]=r[10];
r[1]=R32(r[8]+0x14u);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_58f58(c); return;
}
void f_5a1e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[4]=r[0];
r[10]=r[1];
r[1]=R8(r[13]+0x34u);
r[8]=r[4]+0x2000u;
r[11]=r[3];
W32(r[13],r[1]);
r[3]=R32(r[8]+0xe1cu);
r[1]=R32(r[8]+0xe14u);
r[0]=r[0]+0x2e00u;
W32(r[13]+0x4u,r[2]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0x1u;
W8(r[0]+0x21u,r[2]);
if(Z){r[1]=0x0u;}
if(Z){goto L_5a23c;}
r[5]=R32(r[8]+0xe18u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
L_5a23c: r[0]=r[4];
r[14]=0x5a244u;f_596a4(c);
r[6]=r[4]+0x24u;
r[0]=r[4]+0x24u;
r[1]=0x2u;
W32(r[13]+0x8u,r[6]);
r[14]=0x5a258u;f_bc308(c);
r[0]=R32(r[13]+0x8u);
r[1]=0x1u;
r[14]=0x5a264u;f_bc298(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a284;}
goto L_5a2ac;
L_5a278: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a2ac;}
L_5a284: r[5]=R32(r[4]+0x88u);
r[0]=0xef0ecu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a294u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a278;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5a2b0;}
L_5a2ac: r[0]=0x0u;
L_5a2b0: r[4]=R32(r[0]);
r[1]=0x1u;
r[14]=0x5a2c0u;
calli(c,R32(r[4]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a2e0;}
goto L_5a304;
L_5a2d4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a304;}
L_5a2e0: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a2f0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a2d4;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a308;}
L_5a304: r[5]=0x0u;
L_5a308: r[0]=r[5]+0x34u;
r[1]=r[10];
r[14]=0x5a314u;f_b0d28(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a334;}
goto L_5a358;
L_5a328: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a358;}
L_5a334: r[5]=R32(r[4]+0x88u);
r[0]=0xef1e4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a344u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a328;}
r[10]=R32(r[4]+0x8cu);
{uint32_t x=r[10],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a35c;}
L_5a358: r[5]=0x0u;
L_5a35c: r[6]=R32(r[8]+0xd94u);
W32(r[5]+0x38u,r[11]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a380;}
goto L_5a3a4;
L_5a374: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a3a4;}
L_5a380: r[5]=R32(r[4]+0x88u);
r[0]=0xef1f4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a390u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a374;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a3a8;}
L_5a3a4: r[5]=0x0u;
L_5a3a8: r[6]=R32(r[8]+0xd94u);
W32(r[5]+0x38u,r[11]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a3cc;}
goto L_5a3f4;
L_5a3c0: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a3f4;}
L_5a3cc: r[5]=R32(r[4]+0x88u);
r[0]=0xef1e4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a3dcu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a3c0;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5a3f8;}
L_5a3f4: r[0]=0x0u;
L_5a3f8: r[2]=R32(r[0]);
r[1]=R32(r[13]);
r[14]=0x5a408u;
calli(c,R32(r[2]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a428;}
goto L_5a450;
L_5a41c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a450;}
L_5a428: r[5]=R32(r[4]+0x88u);
r[0]=0xef1f4u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a438u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a41c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5a454;}
L_5a450: r[0]=0x0u;
L_5a454: r[6]=R32(r[13]);
r[5]=R32(r[0]);
r[1]=r[6]^0x1u;
r[14]=0x5a468u;
calli(c,R32(r[5]+0x14u));
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a488;}
goto L_5a4ac;
L_5a47c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a4ac;}
L_5a488: r[5]=R32(r[4]+0x88u);
r[0]=0xef208u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a498u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a47c;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a4b0;}
L_5a4ac: r[5]=0x0u;
L_5a4b0: r[6]=R32(r[8]+0xd94u);
r[9]=R32(r[13]+0x4u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a4d8;}
goto L_5a4fc;
L_5a4cc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a4fc;}
L_5a4d8: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a4e8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a4cc;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a500;}
L_5a4fc: r[5]=0x0u;
L_5a500: r[6]=R32(r[8]+0xd94u);
r[10]=0xf3494u;
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[10]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a528;}
goto L_5a54c;
L_5a51c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a54c;}
L_5a528: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a538u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a51c;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a550;}
L_5a54c: r[5]=0x0u;
L_5a550: r[0]=R32(r[13]+0x8u);
r[1]=0x8u;
W32(r[5]+0x38u,r[10]);
r[14]=0x5a560u;f_bc298(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a580;}
goto L_5a5a8;
L_5a574: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a5a8;}
L_5a580: r[5]=R32(r[4]+0x88u);
r[0]=0xef23cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a590u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a574;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5a5ac;}
L_5a5a8: r[0]=0x0u;
L_5a5ac: r[1]=R32(r[13]+0x2cu);
r[14]=0x5a5b4u;f_b9924(c);
r[6]=R32(r[8]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a5d4;}
goto L_5a5fc;
L_5a5c8: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a5fc;}
L_5a5d4: r[5]=R32(r[4]+0x88u);
r[0]=0xef248u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5a5e4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5a5c8;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5a600;}
L_5a5fc: r[0]=0x0u;
L_5a600: r[1]=R32(r[13]+0x30u);
r[14]=0x5a608u;f_b9924(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a63c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a648;
L_5a648: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
if(Z){goto L_5a6e8;}
r[4]=R32(r[6]+0x6cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a6e8;}
r[0]=r[6];
r[11]=R32(r[4]+0x54u);
r[10]=R32(r[4]+0x5cu);
r[8]=R32(r[4]+0x58u);
r[14]=0x5a684u;f_3a6d0(c);
r[2]=r[10];
r[3]=r[8];
W32(r[13],r[0]);
r[1]=R32(r[4]+0x40u);
r[0]=0x1u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x4u,r[1]);
r[0]=r[5];
r[1]=r[11];
r[14]=0x5a6acu;f_5a1e4(c);
r[4]=r[5]+0x24u;
r[0]=r[5]+0x24u;
r[1]=0x40u;
r[14]=0x5a6bcu;f_bc308(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a6c8u;f_bc298(c);
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=r[6];
r[3]=R32(r[3]+0x80u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5a6e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a648(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
if(Z){goto L_5a6e8;}
r[4]=R32(r[6]+0x6cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a6e8;}
r[0]=r[6];
r[11]=R32(r[4]+0x54u);
r[10]=R32(r[4]+0x5cu);
r[8]=R32(r[4]+0x58u);
r[14]=0x5a684u;f_3a6d0(c);
r[2]=r[10];
r[3]=r[8];
W32(r[13],r[0]);
r[1]=R32(r[4]+0x40u);
r[0]=0x1u;
W32(r[13]+0x8u,r[0]);
W32(r[13]+0x4u,r[1]);
r[0]=r[5];
r[1]=r[11];
r[14]=0x5a6acu;f_5a1e4(c);
r[4]=r[5]+0x24u;
r[0]=r[5]+0x24u;
r[1]=0x40u;
r[14]=0x5a6bcu;f_bc308(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a6c8u;f_bc298(c);
r[3]=R32(r[5]);
r[0]=r[5];
r[1]=r[6];
r[3]=R32(r[3]+0x80u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5a6e8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5a6f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a700;
L_5a700: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0];
if(Z){goto L_5a7e4;}
r[0]=0xef2e8u;
r[10]=R32(r[5]+0x54u);
r[8]=R32(r[5]+0x5cu);
r[4]=R32(r[5]+0x58u);
r[14]=0x5a730u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a7f8;}
L_5a738: r[3]=R32(r[5]+0x3cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5a7f0;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5a7f0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_5a770;}
L_5a75c: r[0]=R32(r[0]+0x60u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_5a75c;}
L_5a770: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[0]);}
if(Z){goto L_5a7f0;}
L_5a77c: W32(r[13],r[0]);
r[2]=R32(r[5]+0x40u);
r[3]=0x1u;
{uint32_t t=r[13]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=r[4];
r[2]=r[8];
r[0]=r[6];
r[1]=r[10];
r[14]=0x5a7a0u;f_5a1e4(c);
r[4]=r[6]+0x24u;
r[0]=r[6]+0x24u;
r[1]=0x40u;
r[14]=0x5a7b0u;f_bc308(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a7bcu;f_bc298(c);
r[0]=r[6];
r[1]=R32(r[5]+0x34u);
r[2]=R32(r[5]+0x38u);
r[14]=0x5a7ccu;f_59d28(c);
r[1]=R32(r[5]);
r[3]=~0x0u;
r[0]=r[6];
r[2]=r[1];
W32(r[13],r[3]);
r[14]=0x5a7e4u;f_59238(c);
L_5a7e4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5a7f0: r[0]=0x0u;
goto L_5a77c;
L_5a7f8: r[3]=0xf7498u;
r[1]=R32(r[3]);
r[0]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[0]=0xef2e8u;
r[14]=0x5a810u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_5a828;}
L_5a81c: r[0]=0xef2e8u;
r[14]=0x5a824u;f_8498(c);
goto L_5a738;
L_5a828: r[0]=R32(r[13]+0x14u);
r[1]=0xef2e8u;
r[14]=0x5a834u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_5a81c;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5a898;}
r[2]=R32(r[13]+0x18u);
r[11]=r[12]+0x4u;
L_5a850: r[0]=r[11];
W32(r[13]+0x10u,r[2]);
W32(r[13]+0xcu,r[12]);
r[14]=0x5a860u;f_4a034(c);
r[12]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x10u);
r[9]=R32(r[12]);
r[2]=r[14]+0x1u;
r[0]=r[9]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[11]+0x60u);}
if((N!=V)){r[3]=r[11]+r[3];}
if((N!=V)){W32(r[11]+0x60u,r[3]);}
if((N==V)){W32(r[11]+0x60u,r[3]);}
if((N!=V)){r[11]=r[3];}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5a850;}
L_5a898: r[1]=0xf74a0u;
r[2]=r[12];
r[3]=0xef2e8u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x5a8b0u;f_8368(c);
goto L_5a81c;
}
void f_5a700(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[6]=r[0];
if(Z){goto L_5a7e4;}
r[0]=0xef2e8u;
r[10]=R32(r[5]+0x54u);
r[8]=R32(r[5]+0x5cu);
r[4]=R32(r[5]+0x58u);
r[14]=0x5a730u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5a7f8;}
L_5a738: r[3]=R32(r[5]+0x3cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5a7f0;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5a7f0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_5a770;}
L_5a75c: r[0]=R32(r[0]+0x60u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_5a75c;}
L_5a770: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[0]);}
if(Z){goto L_5a7f0;}
L_5a77c: W32(r[13],r[0]);
r[2]=R32(r[5]+0x40u);
r[3]=0x1u;
{uint32_t t=r[13]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[3]=r[4];
r[2]=r[8];
r[0]=r[6];
r[1]=r[10];
r[14]=0x5a7a0u;f_5a1e4(c);
r[4]=r[6]+0x24u;
r[0]=r[6]+0x24u;
r[1]=0x40u;
r[14]=0x5a7b0u;f_bc308(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a7bcu;f_bc298(c);
r[0]=r[6];
r[1]=R32(r[5]+0x34u);
r[2]=R32(r[5]+0x38u);
r[14]=0x5a7ccu;f_59d28(c);
r[1]=R32(r[5]);
r[3]=~0x0u;
r[0]=r[6];
r[2]=r[1];
W32(r[13],r[3]);
r[14]=0x5a7e4u;f_59238(c);
L_5a7e4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5a7f0: r[0]=0x0u;
goto L_5a77c;
L_5a7f8: r[3]=0xf7498u;
r[1]=R32(r[3]);
r[0]=R32(r[1]);
W32(r[13]+0x14u,r[0]);
r[0]=0xef2e8u;
r[14]=0x5a810u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_5a828;}
L_5a81c: r[0]=0xef2e8u;
r[14]=0x5a824u;f_8498(c);
goto L_5a738;
L_5a828: r[0]=R32(r[13]+0x14u);
r[1]=0xef2e8u;
r[14]=0x5a834u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_5a81c;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5a898;}
r[2]=R32(r[13]+0x18u);
r[11]=r[12]+0x4u;
L_5a850: r[0]=r[11];
W32(r[13]+0x10u,r[2]);
W32(r[13]+0xcu,r[12]);
r[14]=0x5a860u;f_4a034(c);
r[12]=R32(r[13]+0xcu);
r[14]=R32(r[13]+0x10u);
r[9]=R32(r[12]);
r[2]=r[14]+0x1u;
r[0]=r[9]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[11]+0x60u);}
if((N!=V)){r[3]=r[11]+r[3];}
if((N!=V)){W32(r[11]+0x60u,r[3]);}
if((N==V)){W32(r[11]+0x60u,r[3]);}
if((N!=V)){r[11]=r[3];}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5a850;}
L_5a898: r[1]=0xf74a0u;
r[2]=r[12];
r[3]=0xef2e8u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x14u);
r[14]=0x5a8b0u;f_8368(c);
goto L_5a81c;
}
void f_5a8c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a8cc;
L_5a8cc: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[6]=r[0];
if(Z){goto L_5a8f8;}
r[0]=r[8];
r[14]=0x5a8f0u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_5a904;}
L_5a8f8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5a904: r[5]=R32(r[8]+0x2cu);
r[0]=r[5];
r[14]=0x5a910u;f_4fe6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5a8f8;}
r[0]=r[5];
r[14]=0x5a920u;f_4fdb0(c);
r[3]=R32(r[4]+0x6cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0xcu,r[10]);}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_5a940;}
r[0]=r[5];
r[14]=0x5a93cu;f_50ea8(c);
W32(r[13]+0xcu,r[0]);
L_5a940: r[0]=r[5];
r[11]=R32(r[4]+0x74u);
r[10]=R32(r[4]+0x7cu);
r[4]=R32(r[4]+0x78u);
r[14]=0x5a954u;f_50040(c);
r[2]=R32(r[13]+0xcu);
r[1]=0x0u;
r[3]=r[4];
W32(r[13],r[2]);
W32(r[13]+0x8u,r[1]);
r[2]=r[10];
r[1]=r[11];
r[4]=r[6]+0x24u;
W32(r[13]+0x4u,r[0]);
r[0]=r[6];
r[14]=0x5a980u;f_5a1e4(c);
r[0]=r[6]+0x24u;
r[1]=0x40u;
r[14]=0x5a98cu;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a998u;f_bc308(c);
r[0]=r[6];
r[1]=R32(r[13]+0x10u);
r[14]=0x5a9a4u;f_58f58(c);
r[0]=R32(r[6]);
r[1]=r[8];
r[3]=R32(r[0]+0x64u);
r[0]=r[6];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5a8cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[6]=r[0];
if(Z){goto L_5a8f8;}
r[0]=r[8];
r[14]=0x5a8f0u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_5a904;}
L_5a8f8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5a904: r[5]=R32(r[8]+0x2cu);
r[0]=r[5];
r[14]=0x5a910u;f_4fe6c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5a8f8;}
r[0]=r[5];
r[14]=0x5a920u;f_4fdb0(c);
r[3]=R32(r[4]+0x6cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[13]+0xcu,r[10]);}
W32(r[13]+0x10u,r[0]);
if(Z){goto L_5a940;}
r[0]=r[5];
r[14]=0x5a93cu;f_50ea8(c);
W32(r[13]+0xcu,r[0]);
L_5a940: r[0]=r[5];
r[11]=R32(r[4]+0x74u);
r[10]=R32(r[4]+0x7cu);
r[4]=R32(r[4]+0x78u);
r[14]=0x5a954u;f_50040(c);
r[2]=R32(r[13]+0xcu);
r[1]=0x0u;
r[3]=r[4];
W32(r[13],r[2]);
W32(r[13]+0x8u,r[1]);
r[2]=r[10];
r[1]=r[11];
r[4]=r[6]+0x24u;
W32(r[13]+0x4u,r[0]);
r[0]=r[6];
r[14]=0x5a980u;f_5a1e4(c);
r[0]=r[6]+0x24u;
r[1]=0x40u;
r[14]=0x5a98cu;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5a998u;f_bc308(c);
r[0]=r[6];
r[1]=R32(r[13]+0x10u);
r[14]=0x5a9a4u;f_58f58(c);
r[0]=R32(r[6]);
r[1]=r[8];
r[3]=R32(r[0]+0x64u);
r[0]=r[6];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5a9c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5a9d0;
L_5a9d0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[10]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x5a9f0u;f_41afc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_5ab6c;}
r[14]=0x5a9fcu;f_41c54(c);
r[14]=0x5aa00u;f_493ac(c);
r[2]=(r[4]<<4);
W32(r[13]+0x14u,r[2]);
r[3]=r[2]+r[0];
r[11]=r[0];
r[0]=0xef2e8u;
r[6]=R32(r[3]+0x88u);
r[14]=0x5aa1cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5aba0;}
L_5aa24: r[1]=0x0u;
r[12]=r[13]+0x20u;
L_5aa2c: r[8]=r[5]+r[1];
r[2]=R32(r[8]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5ab78;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5ab78;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if((Z||N!=V)){goto L_5aa68;}
L_5aa54: r[3]=R32(r[3]+0x60u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_5aa54;}
L_5aa68: W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aa2c;}
L_5aa78: r[14]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x28u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x20u);}
if(Z){W32(r[13]+0x24u,r[3]);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x24u);}
if(Z){W32(r[13]+0x28u,r[3]);}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ab90;}
r[2]=R32(r[13]+0x14u);
r[3]=r[2]+r[11];
r[4]=R32(r[3]+0x7cu);
r[1]=R32(r[12]+(r[4]<<2));
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ab90;}
r[0]=(r[6]<<5);
r[9]=R32(r[1]);
r[2]=r[0]-(r[6]<<3);
r[3]=r[2]+r[5];
r[14]=(r[6]<<3);
r[4]=R32(r[3]+0x10u);
r[6]=r[9]*r[4];
r[8]=r[6]+0xff0u;
r[12]=r[8]+0xfu;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=r[12];}
r[12]=(uint32_t)((int32_t)r[6]>>12);
L_5aae8: r[6]=r[0]-r[14];
r[8]=r[6]+r[5];
r[3]=R32(r[5]+0x78u);
r[2]=R32(r[5]+0x7cu);
r[1]=R32(r[5]+0x74u);
W32(r[13],r[12]);
r[9]=R32(r[8]+0xcu);
r[12]=0x0u;
r[0]=r[10];
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[12]);}
r[4]=r[10]+0x24u;
r[14]=0x5ab18u;f_5a1e4(c);
r[0]=r[10]+0x24u;
r[1]=0x40u;
r[14]=0x5ab24u;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5ab30u;f_bc308(c);
r[2]=R32(r[5]+0x50u);
r[0]=r[10];
r[1]=R32(r[5]+0x4cu);
r[14]=0x5ab40u;f_59d28(c);
r[0]=R32(r[13]+0x14u);
r[14]=r[0]+r[11];
r[0]=r[10];
r[1]=R32(r[14]+0x88u);
r[14]=0x5ab54u;f_58f58(c);
r[1]=R32(r[6]+r[5]);
r[3]=R32(r[8]+0x4u);
r[0]=r[10];
r[2]=r[1];
W32(r[13],r[3]);
r[14]=0x5ab6cu;f_59238(c);
L_5ab6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ab78: r[3]=0x0u;
W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aa2c;}
goto L_5aa78;
L_5ab90: r[12]=0x0u;
r[14]=(r[6]<<3);
r[0]=(r[6]<<5);
goto L_5aae8;
L_5aba0: r[8]=0xf7498u;
r[1]=R32(r[8]);
r[0]=R32(r[1]);
W32(r[13]+0x18u,r[0]);
r[0]=0xef2e8u;
r[14]=0x5abb8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_5abd0;}
L_5abc4: r[0]=0xef2e8u;
r[14]=0x5abccu;f_8498(c);
goto L_5aa24;
L_5abd0: r[0]=R32(r[13]+0x18u);
r[1]=0xef2e8u;
r[14]=0x5abdcu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_5abc4;}
r[9]=R32(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5ac40;}
r[2]=R32(r[13]+0x1cu);
r[8]=r[12]+0x4u;
L_5abf8: r[0]=r[8];
W32(r[13]+0x10u,r[2]);
W32(r[13]+0xcu,r[12]);
r[14]=0x5ac08u;f_4a034(c);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[12]);
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[8]+0x60u);}
r[2]=r[2]+0x1u;
if((Z||N!=V)){W32(r[8]+0x60u,r[3]);}
if((!Z&&N==V)){r[3]=r[8]+r[3];}
if((!Z&&N==V)){W32(r[8]+0x60u,r[3]);}
if((!Z&&N==V)){r[8]=r[3];}
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5abf8;}
L_5ac40: r[0]=0xf74a0u;
r[1]=R32(r[13]+0x18u);
r[2]=r[12];
r[3]=0xef2e8u;
r[0]=R32(r[0]);
r[14]=0x5ac58u;f_8368(c);
goto L_5abc4;
}
void f_5a9d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x2cu;
r[10]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x5a9f0u;f_41afc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_5ab6c;}
r[14]=0x5a9fcu;f_41c54(c);
r[14]=0x5aa00u;f_493ac(c);
r[2]=(r[4]<<4);
W32(r[13]+0x14u,r[2]);
r[3]=r[2]+r[0];
r[11]=r[0];
r[0]=0xef2e8u;
r[6]=R32(r[3]+0x88u);
r[14]=0x5aa1cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5aba0;}
L_5aa24: r[1]=0x0u;
r[12]=r[13]+0x20u;
L_5aa2c: r[8]=r[5]+r[1];
r[2]=R32(r[8]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5ab78;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5ab78;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if((Z||N!=V)){goto L_5aa68;}
L_5aa54: r[3]=R32(r[3]+0x60u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_5aa54;}
L_5aa68: W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aa2c;}
L_5aa78: r[14]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x28u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x20u);}
if(Z){W32(r[13]+0x24u,r[3]);}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x24u);}
if(Z){W32(r[13]+0x28u,r[3]);}
{uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ab90;}
r[2]=R32(r[13]+0x14u);
r[3]=r[2]+r[11];
r[4]=R32(r[3]+0x7cu);
r[1]=R32(r[12]+(r[4]<<2));
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ab90;}
r[0]=(r[6]<<5);
r[9]=R32(r[1]);
r[2]=r[0]-(r[6]<<3);
r[3]=r[2]+r[5];
r[14]=(r[6]<<3);
r[4]=R32(r[3]+0x10u);
r[6]=r[9]*r[4];
r[8]=r[6]+0xff0u;
r[12]=r[8]+0xfu;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=r[12];}
r[12]=(uint32_t)((int32_t)r[6]>>12);
L_5aae8: r[6]=r[0]-r[14];
r[8]=r[6]+r[5];
r[3]=R32(r[5]+0x78u);
r[2]=R32(r[5]+0x7cu);
r[1]=R32(r[5]+0x74u);
W32(r[13],r[12]);
r[9]=R32(r[8]+0xcu);
r[12]=0x0u;
r[0]=r[10];
{uint32_t t=r[13]+4;W32(t+0,r[9]);W32(t+4,r[12]);}
r[4]=r[10]+0x24u;
r[14]=0x5ab18u;f_5a1e4(c);
r[0]=r[10]+0x24u;
r[1]=0x40u;
r[14]=0x5ab24u;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5ab30u;f_bc308(c);
r[2]=R32(r[5]+0x50u);
r[0]=r[10];
r[1]=R32(r[5]+0x4cu);
r[14]=0x5ab40u;f_59d28(c);
r[0]=R32(r[13]+0x14u);
r[14]=r[0]+r[11];
r[0]=r[10];
r[1]=R32(r[14]+0x88u);
r[14]=0x5ab54u;f_58f58(c);
r[1]=R32(r[6]+r[5]);
r[3]=R32(r[8]+0x4u);
r[0]=r[10];
r[2]=r[1];
W32(r[13],r[3]);
r[14]=0x5ab6cu;f_59238(c);
L_5ab6c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ab78: r[3]=0x0u;
W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aa2c;}
goto L_5aa78;
L_5ab90: r[12]=0x0u;
r[14]=(r[6]<<3);
r[0]=(r[6]<<5);
goto L_5aae8;
L_5aba0: r[8]=0xf7498u;
r[1]=R32(r[8]);
r[0]=R32(r[1]);
W32(r[13]+0x18u,r[0]);
r[0]=0xef2e8u;
r[14]=0x5abb8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x1cu,r[0]);
if(Z){goto L_5abd0;}
L_5abc4: r[0]=0xef2e8u;
r[14]=0x5abccu;f_8498(c);
goto L_5aa24;
L_5abd0: r[0]=R32(r[13]+0x18u);
r[1]=0xef2e8u;
r[14]=0x5abdcu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_5abc4;}
r[9]=R32(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5ac40;}
r[2]=R32(r[13]+0x1cu);
r[8]=r[12]+0x4u;
L_5abf8: r[0]=r[8];
W32(r[13]+0x10u,r[2]);
W32(r[13]+0xcu,r[12]);
r[14]=0x5ac08u;f_4a034(c);
r[12]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x10u);
r[14]=R32(r[12]);
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[8]+0x60u);}
r[2]=r[2]+0x1u;
if((Z||N!=V)){W32(r[8]+0x60u,r[3]);}
if((!Z&&N==V)){r[3]=r[8]+r[3];}
if((!Z&&N==V)){W32(r[8]+0x60u,r[3]);}
if((!Z&&N==V)){r[8]=r[3];}
{uint32_t x=r[14],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5abf8;}
L_5ac40: r[0]=0xf74a0u;
r[1]=R32(r[13]+0x18u);
r[2]=r[12];
r[3]=0xef2e8u;
r[0]=R32(r[0]);
r[14]=0x5ac58u;f_8368(c);
goto L_5abc4;
}
void f_5ac68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5ac74;
L_5ac74: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_5ad1c;}
r[8]=R32(r[1]+0x18u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad1c;}
r[10]=R32(r[1]+0x1cu);
r[5]=r[0]+0x24u;
r[1]=0x10u;
r[0]=r[0]+0x24u;
r[14]=0x5acacu;f_bc298(c);
r[0]=r[5];
r[1]=0x8u;
r[14]=0x5acb8u;f_bc308(c);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad24;}
r[0]=r[4]+0x2000u;
r[6]=R32(r[0]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ace8;}
goto L_5ad10;
L_5acdc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad10;}
L_5ace8: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5acf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5acdc;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5ad14;}
L_5ad10: r[0]=0x0u;
L_5ad14: r[1]=r[10];
r[14]=0x5ad1cu;f_b9924(c);
L_5ad1c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ad24: r[2]=r[4]+0x2000u;
r[6]=R32(r[2]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad48;}
goto L_5ad70;
L_5ad3c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad70;}
L_5ad48: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ad58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad3c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5ad74;}
L_5ad70: r[0]=0x0u;
L_5ad74: r[1]=R32(r[8]+0x4u);
r[14]=0x5ad7cu;f_b9924(c);
goto L_5ad1c;
}
void f_5ac74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_5ad1c;}
r[8]=R32(r[1]+0x18u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad1c;}
r[10]=R32(r[1]+0x1cu);
r[5]=r[0]+0x24u;
r[1]=0x10u;
r[0]=r[0]+0x24u;
r[14]=0x5acacu;f_bc298(c);
r[0]=r[5];
r[1]=0x8u;
r[14]=0x5acb8u;f_bc308(c);
r[3]=R32(r[8]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad24;}
r[0]=r[4]+0x2000u;
r[6]=R32(r[0]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ace8;}
goto L_5ad10;
L_5acdc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad10;}
L_5ace8: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5acf8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5acdc;}
r[1]=R32(r[4]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5ad14;}
L_5ad10: r[0]=0x0u;
L_5ad14: r[1]=r[10];
r[14]=0x5ad1cu;f_b9924(c);
L_5ad1c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ad24: r[2]=r[4]+0x2000u;
r[6]=R32(r[2]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad48;}
goto L_5ad70;
L_5ad3c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ad70;}
L_5ad48: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ad58u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ad3c;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5ad74;}
L_5ad70: r[0]=0x0u;
L_5ad74: r[1]=R32(r[8]+0x4u);
r[14]=0x5ad7cu;f_b9924(c);
goto L_5ad1c;
}
void f_5ad84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5ad90;
L_5ad90: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_5af04;}
r[8]=R32(r[1]+0x18u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af04;}
r[4]=r[0]+0x24u;
r[1]=0x10u;
r[0]=r[0]+0x24u;
r[11]=r[10]+0x2000u;
r[14]=0x5adccu;f_bc298(c);
r[0]=r[4];
r[1]=0x8u;
r[14]=0x5add8u;f_bc308(c);
r[6]=R32(r[11]+0xd94u);
r[3]=R32(r[8]+0x1cu);
r[4]=R32(r[6]);
W32(r[13],r[3]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae00;}
goto L_5ae24;
L_5adf4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae24;}
L_5ae00: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ae10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5adf4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae28;}
L_5ae24: r[5]=0x0u;
L_5ae28: r[0]=r[5]+0x34u;
r[1]=R32(r[13]);
r[14]=0x5ae34u;f_b0d28(c);
r[1]=R32(r[8]+0x24u);
r[0]=r[10];
r[2]=R32(r[8]+0x20u);
r[14]=0x5ae44u;f_59e08(c);
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af10;}
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae70;}
goto L_5ae94;
L_5ae64: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae94;}
L_5ae70: r[5]=R32(r[4]+0x88u);
r[0]=0xef264u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ae80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae64;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae98;}
L_5ae94: r[5]=0x0u;
L_5ae98: r[14]=0x5ae9cu;f_b0258(c);
r[6]=R32(r[0]);
{uint32_t x=r[6],y=0x28u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xa4u);}
if((Z||N!=V)){goto L_5af6c;}
L_5aeac: r[6]=R32(r[11]+0xd94u);
W32(r[5]+0x38u,r[0]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aed0;}
goto L_5aef8;
L_5aec4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5aef8;}
L_5aed0: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5aee0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aec4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5aefc;}
L_5aef8: r[0]=0x0u;
L_5aefc: r[1]=0x0u;
r[14]=0x5af04u;f_b9924(c);
L_5af04: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5af10: r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af30;}
goto L_5af54;
L_5af24: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af54;}
L_5af30: r[5]=R32(r[4]+0x88u);
r[0]=0xef264u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5af40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af24;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af58;}
L_5af54: r[5]=0x0u;
L_5af58: r[14]=0x5af5cu;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x2bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xb0u);}
if((!Z&&N==V)){goto L_5aeac;}
L_5af6c: r[14]=0xfc73cu;
r[0]=R32(r[14]);
goto L_5aeac;
}
void f_5ad90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=r[0];
if(Z){goto L_5af04;}
r[8]=R32(r[1]+0x18u);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af04;}
r[4]=r[0]+0x24u;
r[1]=0x10u;
r[0]=r[0]+0x24u;
r[11]=r[10]+0x2000u;
r[14]=0x5adccu;f_bc298(c);
r[0]=r[4];
r[1]=0x8u;
r[14]=0x5add8u;f_bc308(c);
r[6]=R32(r[11]+0xd94u);
r[3]=R32(r[8]+0x1cu);
r[4]=R32(r[6]);
W32(r[13],r[3]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae00;}
goto L_5ae24;
L_5adf4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae24;}
L_5ae00: r[5]=R32(r[4]+0x88u);
r[0]=0xef0dcu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ae10u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5adf4;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae28;}
L_5ae24: r[5]=0x0u;
L_5ae28: r[0]=r[5]+0x34u;
r[1]=R32(r[13]);
r[14]=0x5ae34u;f_b0d28(c);
r[1]=R32(r[8]+0x24u);
r[0]=r[10];
r[2]=R32(r[8]+0x20u);
r[14]=0x5ae44u;f_59e08(c);
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af10;}
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae70;}
goto L_5ae94;
L_5ae64: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae94;}
L_5ae70: r[5]=R32(r[4]+0x88u);
r[0]=0xef264u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5ae80u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ae64;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5ae98;}
L_5ae94: r[5]=0x0u;
L_5ae98: r[14]=0x5ae9cu;f_b0258(c);
r[6]=R32(r[0]);
{uint32_t x=r[6],y=0x28u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xa4u);}
if((Z||N!=V)){goto L_5af6c;}
L_5aeac: r[6]=R32(r[11]+0xd94u);
W32(r[5]+0x38u,r[0]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aed0;}
goto L_5aef8;
L_5aec4: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5aef8;}
L_5aed0: r[5]=R32(r[4]+0x88u);
r[0]=0xef254u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5aee0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5aec4;}
r[3]=R32(r[4]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[5];}
if(Z){goto L_5aefc;}
L_5aef8: r[0]=0x0u;
L_5aefc: r[1]=0x0u;
r[14]=0x5af04u;f_b9924(c);
L_5af04: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5af10: r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af30;}
goto L_5af54;
L_5af24: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af54;}
L_5af30: r[5]=R32(r[4]+0x88u);
r[0]=0xef264u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5af40u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5af24;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5af58;}
L_5af54: r[5]=0x0u;
L_5af58: r[14]=0x5af5cu;f_b0258(c);
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x2bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[0]+0xb0u);}
if((!Z&&N==V)){goto L_5aeac;}
L_5af6c: r[14]=0xfc73cu;
r[0]=R32(r[14]);
goto L_5aeac;
}
void f_5af88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xbcu;
W32(r[13],r[0]);
r[0]=0xf749cu;
r[2]=0xf650eu;
r[14]=0x5b3f8u;
W32(r[13]+0x84u,r[7]);
r[3]=R32(r[0]);
r[0]=r[13]+0x64u;
W32(r[13]+0x80u,r[2]);
W32(r[13]+0x7cu,r[3]);
W32(r[13]+0x88u,r[14]);
W32(r[13]+0x8cu,r[13]);
r[14]=0x5afccu;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
W32(r[13]+0x68u,r[12]);
r[14]=0x5afd8u;f_41c54(c);
r[9]=R32(r[13]);
r[1]=r[9]+0x2000u;
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[1]+0xd94u);
W32(r[13]+0x10u,r[0]);
r[3]=R32(r[0]);
r[2]=R32(r[13]+0x10u);
W32(r[13]+0x48u,r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b01c;}
goto L_5b054;
L_5b004: r[0]=R32(r[13]+0x48u);
r[3]=R32(r[13]+0x10u);
r[2]=R32(r[0]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x48u,r[2]);
if(Z){goto L_5b054;}
L_5b01c: r[1]=R32(r[13]+0x48u);
r[0]=0xef274u;
r[9]=R32(r[1]+0x88u);
W32(r[13]+0x14u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x5b034u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b004;}
r[14]=R32(r[13]+0x48u);
r[12]=R32(r[14]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x14u);}
if(Z){W32(r[13]+0x4u,r[3]);}
if(Z){goto L_5b05c;}
L_5b054: r[9]=0x0u;
W32(r[13]+0x4u,r[9]);
L_5b05c: r[9]=R32(r[13]+0xcu);
r[0]=~0x0u;
W32(r[13]+0x68u,r[0]);
r[0]=r[9]+0x120u;
r[14]=0x5b070u;f_49334(c);
r[1]=r[0];
r[0]=R32(r[13]+0x4u);
r[14]=0x5b07cu;f_b9924(c);
r[2]=R32(r[13]);
r[3]=r[2]+0x2000u;
r[14]=R32(r[3]+0xd94u);
W32(r[13]+0x18u,r[14]);
r[1]=R32(r[14]);
r[12]=R32(r[13]+0x18u);
W32(r[13]+0x4cu,r[1]);
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b0bc;}
goto L_5b0f4;
L_5b0a4: r[0]=R32(r[13]+0x4cu);
r[9]=R32(r[13]+0x18u);
r[2]=R32(r[0]);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4cu,r[2]);
if(Z){goto L_5b0f4;}
L_5b0bc: r[1]=R32(r[13]+0x4cu);
r[0]=0xef27cu;
r[12]=R32(r[1]+0x88u);
W32(r[13]+0x1cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x5b0d4u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b0a4;}
r[3]=R32(r[13]+0x4cu);
r[14]=R32(r[3]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[13]+0x1cu);}
if(Z){W32(r[13]+0x8u,r[3]);}
if(Z){goto L_5b0fc;}
L_5b0f4: r[12]=0x0u;
W32(r[13]+0x8u,r[12]);
L_5b0fc: r[2]=R32(r[13]+0xcu);
r[0]=~0x0u;
W32(r[13]+0x68u,r[0]);
r[0]=r[2]+0x124u;
r[14]=0x5b110u;f_49334(c);
r[1]=r[0];
r[0]=R32(r[13]+0x8u);
r[14]=0x5b11cu;f_b9924(c);
r[1]=r[13]+0xb8u;
r[0]=R32(r[13]+0xcu);
r[2]=r[13]+0xb4u;
r[14]=0x5b12cu;f_4958c(c);
r[9]=R32(r[13]);
r[3]=r[9]+0x2000u;
r[14]=R32(r[3]+0xd94u);
W32(r[13]+0x20u,r[14]);
r[3]=R32(r[14]);
r[1]=R32(r[13]+0x20u);
W32(r[13]+0x50u,r[3]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b16c;}
goto L_5b19c;
L_5b154: r[3]=R32(r[13]+0x50u);
r[9]=R32(r[13]+0x20u);
r[3]=R32(r[3]);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x50u,r[3]);
if(Z){goto L_5b19c;}
L_5b16c: r[12]=R32(r[3]+0x88u);
r[0]=0xef288u;
W32(r[13]+0x24u,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x5b180u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b154;}
r[14]=R32(r[13]+0x50u);
r[1]=R32(r[14]+0x8cu);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x24u);}
if(Z){goto L_5b1a0;}
L_5b19c: r[0]=0x0u;
L_5b1a0: r[1]=~0x0u;
W32(r[13]+0x68u,r[1]);
r[2]=R32(r[13]+0xb4u);
r[1]=R32(r[13]+0xb8u);
r[14]=0x5b1b4u;f_b9ba4(c);
r[12]=r[13]+0x98u;
r[0]=r[13]+0xa8u;
r[2]=0x1u;
W32(r[13]+0xa8u,r[12]);
W32(r[13]+0xacu,r[12]);
W32(r[13]+0xb0u,r[0]);
W32(r[13]+0x68u,r[2]);
r[14]=0x5b1d4u;f_41c54(c);
r[1]=r[13]+0x98u;
r[14]=0x5b1dcu;f_42024(c);
r[2]=R32(r[13]);
r[3]=r[2]+0x2000u;
r[9]=R32(r[3]+0xd94u);
W32(r[13]+0x28u,r[9]);
r[3]=R32(r[9]);
r[14]=R32(r[13]+0x28u);
W32(r[13]+0x54u,r[3]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b21c;}
goto L_5b24c;
L_5b204: r[9]=R32(r[13]+0x54u);
r[14]=R32(r[13]+0x28u);
r[3]=R32(r[9]);
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x54u,r[3]);
if(Z){goto L_5b24c;}
L_5b21c: r[12]=R32(r[3]+0x88u);
r[0]=0xef290u;
W32(r[13]+0x2cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x5b230u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b204;}
r[1]=R32(r[13]+0x54u);
r[0]=R32(r[1]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x2cu);}
if(Z){goto L_5b250;}
L_5b24c: r[0]=0x0u;
L_5b250: r[2]=R32(r[13]+0xa8u);
r[3]=0x1u;
r[1]=R32(r[2]);
W32(r[13]+0x68u,r[3]);
r[14]=0x5b264u;f_b9924(c);
r[14]=R32(r[13]);
r[1]=r[14]+0x2000u;
r[0]=R32(r[1]+0xd94u);
W32(r[13]+0x30u,r[0]);
r[3]=R32(r[0]);
r[12]=R32(r[13]+0x30u);
W32(r[13]+0x58u,r[3]);
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b2a4;}
goto L_5b2d4;
L_5b28c: r[0]=R32(r[13]+0x58u);
r[12]=R32(r[13]+0x30u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x58u,r[3]);
if(Z){goto L_5b2d4;}
L_5b2a4: r[9]=R32(r[3]+0x88u);
r[0]=0xef2a0u;
W32(r[13]+0x34u,r[9]);
r[1]=R32(r[9]+0x28u);
r[14]=0x5b2b8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b28c;}
r[2]=R32(r[13]+0x58u);
r[3]=R32(r[2]+0x8cu);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x34u);}
if(Z){goto L_5b2d8;}
L_5b2d4: r[0]=0x0u;
L_5b2d8: r[9]=R32(r[13]+0xa8u);
r[14]=0x1u;
r[1]=R32(r[9]+0x4u);
W32(r[13]+0x68u,r[14]);
r[14]=0x5b2ecu;f_b9924(c);
r[3]=R32(r[13]);
r[1]=r[3]+0x2000u;
r[3]=R32(r[1]+0xd94u);
W32(r[13]+0x38u,r[3]);
goto L_5b320;
L_5b300: r[12]=R32(r[3]+0x88u);
r[0]=0xef2b0u;
W32(r[13]+0x3cu,r[12]);
r[1]=R32(r[12]+0x28u);
r[14]=0x5b314u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b3e0;}
r[3]=R32(r[13]+0x5cu);
L_5b320: r[3]=R32(r[3]);
r[2]=R32(r[13]+0x38u);
W32(r[13]+0x5cu,r[3]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b300;}
L_5b334: r[0]=0x0u;
L_5b338: r[3]=R32(r[13]+0xa8u);
r[9]=0x1u;
r[1]=R32(r[3]+0x8u);
W32(r[13]+0x68u,r[9]);
r[14]=0x5b34cu;f_b9924(c);
r[2]=R32(r[13]);
r[1]=r[2]+0x2000u;
r[3]=R32(r[1]+0xd94u);
W32(r[13]+0x40u,r[3]);
goto L_5b380;
L_5b360: r[14]=R32(r[3]+0x88u);
r[0]=0xef2bcu;
W32(r[13]+0x44u,r[14]);
r[1]=R32(r[14]+0x28u);
r[14]=0x5b374u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b3c8;}
r[3]=R32(r[13]+0x60u);
L_5b380: r[3]=R32(r[3]);
r[12]=R32(r[13]+0x40u);
W32(r[13]+0x60u,r[3]);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b360;}
L_5b394: r[0]=0x0u;
L_5b398: r[2]=R32(r[13]+0xa8u);
r[3]=0x1u;
r[1]=R32(r[2]+0xcu);
W32(r[13]+0x68u,r[3]);
r[14]=0x5b3acu;f_b9924(c);
r[0]=r[13]+0x64u;
r[14]=0x5b3b4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5b3c8: r[9]=R32(r[13]+0x60u);
r[0]=R32(r[9]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x44u);}
if(!Z){goto L_5b394;}
goto L_5b398;
L_5b3e0: r[14]=R32(r[13]+0x5cu);
r[0]=R32(r[14]+0x8cu);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[13]+0x3cu);}
if(!Z){goto L_5b334;}
goto L_5b338;
}
void f_5b3f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x6cu);
W32(r[13]+0x68u,r[4]);
r[14]=0x5b408u;h__Unwind_SjLj_Resume(c);return;
}
void f_5b430(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5b43c;
L_5b43c: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xe8u;
r[5]=r[1];
r[8]=r[0];
r[14]=0x5b458u;f_41c54(c);
r[1]=r[5];
r[14]=0x5b460u;f_496e4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5b4f8;}
r[0]=r[13]+0x1cu;
r[14]=0x5b470u;f_524a0(c);
r[1]=0x0u;
r[0]=r[13]+0x5cu;
r[14]=0x5b47cu;f_49fe0(c);
r[4]=0x0u;
r[0]=r[13]+0xd0u;
W32(r[13]+0x90u,r[4]);
W32(r[13]+0x94u,r[4]);
W32(r[13]+0x98u,r[4]);
W32(r[13]+0x9cu,r[4]);
W32(r[13]+0xa0u,r[4]);
W32(r[13]+0xa4u,r[4]);
W32(r[13]+0xa8u,r[4]);
W32(r[13]+0xacu,r[4]);
W32(r[13]+0xb0u,r[4]);
W32(r[13]+0xb4u,r[4]);
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xbcu,r[4]);
W32(r[13]+0xc0u,r[4]);
W32(r[13]+0xc4u,r[4]);
W32(r[13]+0xc8u,r[4]);
W32(r[13]+0xccu,r[4]);
r[14]=0x5b4c8u;f_524b4(c);
r[0]=r[13]+0xdcu;
r[14]=0x5b4d0u;f_524c4(c);
r[0]=r[6];
r[1]=r[13]+0x1cu;
r[14]=0x5b4dcu;f_44668(c);
r[0]=r[5];
r[14]=0x5b4e4u;f_41ad8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_5b4f8;}
r[11]=R32(r[6]);
{uint32_t x=r[11],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5b504;}
L_5b4f8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5b504: r[0]=R32(r[10]+0x15cu);
r[2]=R32(r[10]+0x150u);
r[1]=R32(r[10]+0x158u);
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[1]);
r[6]=R32(r[10]+0x154u);
r[14]=0x5b528u;f_50ea8(c);
r[5]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b534u;f_50040(c);
r[3]=r[6];
r[1]=R32(r[13]+0x10u);
r[2]=0xf3494u;
W32(r[13]+0x8u,r[4]);
W32(r[13],r[5]);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5b554u;f_5a1e4(c);
r[3]=r[8]+0x2000u;
W32(r[13]+0xcu,r[3]);
r[6]=R32(r[3]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b57c;}
goto L_5b5a0;
L_5b570: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5a0;}
L_5b57c: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b58cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b570;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5a4;}
L_5b5a0: r[5]=0x0u;
L_5b5a4: r[4]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x14u);
r[6]=R32(r[4]+0xd94u);
W32(r[5]+0x38u,r[12]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b5d0;}
goto L_5b5f4;
L_5b5c4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5f4;}
L_5b5d0: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b5e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b5c4;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5f8;}
L_5b5f4: r[5]=0x0u;
L_5b5f8: r[0]=R32(r[13]+0x18u);
r[4]=r[8]+0x24u;
r[1]=0x40u;
W32(r[5]+0x38u,r[0]);
r[5]=(r[11]<<5);
r[0]=r[8]+0x24u;
r[14]=0x5b614u;f_bc298(c);
r[6]=r[5]-(r[11]<<2);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5b624u;f_bc308(c);
r[3]=r[6]+r[10];
r[0]=r[8];
r[1]=R32(r[3]+0x14u);
r[2]=R32(r[3]+0x18u);
r[14]=0x5b638u;f_59d28(c);
r[1]=r[11];
r[0]=r[8];
r[14]=0x5b644u;f_58f58(c);
r[0]=r[13]+0x1cu;
r[14]=0x5b64cu;f_4fd58(c);
r[6]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b658u;f_4fd60(c);
r[5]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b664u;f_4ff14(c);
r[4]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b670u;f_4ffc4(c);
r[1]=r[6];
r[2]=r[5];
r[3]=r[4];
W32(r[13],r[0]);
r[0]=r[8];
r[14]=0x5b688u;f_59238(c);
goto L_5b4f8;
}
void f_5b43c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xe8u;
r[5]=r[1];
r[8]=r[0];
r[14]=0x5b458u;f_41c54(c);
r[1]=r[5];
r[14]=0x5b460u;f_496e4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5b4f8;}
r[0]=r[13]+0x1cu;
r[14]=0x5b470u;f_524a0(c);
r[1]=0x0u;
r[0]=r[13]+0x5cu;
r[14]=0x5b47cu;f_49fe0(c);
r[4]=0x0u;
r[0]=r[13]+0xd0u;
W32(r[13]+0x90u,r[4]);
W32(r[13]+0x94u,r[4]);
W32(r[13]+0x98u,r[4]);
W32(r[13]+0x9cu,r[4]);
W32(r[13]+0xa0u,r[4]);
W32(r[13]+0xa4u,r[4]);
W32(r[13]+0xa8u,r[4]);
W32(r[13]+0xacu,r[4]);
W32(r[13]+0xb0u,r[4]);
W32(r[13]+0xb4u,r[4]);
W32(r[13]+0xb8u,r[4]);
W32(r[13]+0xbcu,r[4]);
W32(r[13]+0xc0u,r[4]);
W32(r[13]+0xc4u,r[4]);
W32(r[13]+0xc8u,r[4]);
W32(r[13]+0xccu,r[4]);
r[14]=0x5b4c8u;f_524b4(c);
r[0]=r[13]+0xdcu;
r[14]=0x5b4d0u;f_524c4(c);
r[0]=r[6];
r[1]=r[13]+0x1cu;
r[14]=0x5b4dcu;f_44668(c);
r[0]=r[5];
r[14]=0x5b4e4u;f_41ad8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_5b4f8;}
r[11]=R32(r[6]);
{uint32_t x=r[11],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5b504;}
L_5b4f8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5b504: r[0]=R32(r[10]+0x15cu);
r[2]=R32(r[10]+0x150u);
r[1]=R32(r[10]+0x158u);
W32(r[13]+0x18u,r[0]);
r[0]=r[13]+0x1cu;
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x14u,r[1]);
r[6]=R32(r[10]+0x154u);
r[14]=0x5b528u;f_50ea8(c);
r[5]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b534u;f_50040(c);
r[3]=r[6];
r[1]=R32(r[13]+0x10u);
r[2]=0xf3494u;
W32(r[13]+0x8u,r[4]);
W32(r[13],r[5]);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5b554u;f_5a1e4(c);
r[3]=r[8]+0x2000u;
W32(r[13]+0xcu,r[3]);
r[6]=R32(r[3]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b57c;}
goto L_5b5a0;
L_5b570: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5a0;}
L_5b57c: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b58cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b570;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5a4;}
L_5b5a0: r[5]=0x0u;
L_5b5a4: r[4]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x14u);
r[6]=R32(r[4]+0xd94u);
W32(r[5]+0x38u,r[12]);
r[4]=R32(r[6]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b5d0;}
goto L_5b5f4;
L_5b5c4: r[4]=R32(r[4]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5f4;}
L_5b5d0: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b5e0u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b5c4;}
r[14]=R32(r[4]+0x8cu);
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b5f8;}
L_5b5f4: r[5]=0x0u;
L_5b5f8: r[0]=R32(r[13]+0x18u);
r[4]=r[8]+0x24u;
r[1]=0x40u;
W32(r[5]+0x38u,r[0]);
r[5]=(r[11]<<5);
r[0]=r[8]+0x24u;
r[14]=0x5b614u;f_bc298(c);
r[6]=r[5]-(r[11]<<2);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5b624u;f_bc308(c);
r[3]=r[6]+r[10];
r[0]=r[8];
r[1]=R32(r[3]+0x14u);
r[2]=R32(r[3]+0x18u);
r[14]=0x5b638u;f_59d28(c);
r[1]=r[11];
r[0]=r[8];
r[14]=0x5b644u;f_58f58(c);
r[0]=r[13]+0x1cu;
r[14]=0x5b64cu;f_4fd58(c);
r[6]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b658u;f_4fd60(c);
r[5]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b664u;f_4ff14(c);
r[4]=r[0];
r[0]=r[13]+0x1cu;
r[14]=0x5b670u;f_4ffc4(c);
r[1]=r[6];
r[2]=r[5];
r[3]=r[4];
W32(r[13],r[0]);
r[0]=r[8];
r[14]=0x5b688u;f_59238(c);
goto L_5b4f8;
}
void f_5b698(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x1fcu;
r[0]=r[0]-0x2c00u;
goto L_5b6a4;
L_5b6a4: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[8]=r[0];
if(Z){goto L_5b6d0;}
r[0]=r[10];
r[14]=0x5b6c8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b6dc;}
L_5b6d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5b6dc: r[5]=R32(r[10]+0x2cu);
r[0]=r[5];
r[14]=0x5b6e8u;f_4fe74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5b6d0;}
r[0]=r[5];
r[14]=0x5b6f8u;f_4fdb0(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if((C&&!Z)){goto L_5b6d0;}
r[0]=R32(r[4]+0x15cu);
r[1]=R32(r[4]+0x158u);
r[11]=R32(r[4]+0x150u);
W32(r[13]+0x14u,r[0]);
r[0]=r[5];
r[6]=R32(r[4]+0x154u);
W32(r[13]+0x10u,r[1]);
r[14]=0x5b724u;f_50ea8(c);
r[4]=r[0];
r[0]=r[5];
r[14]=0x5b730u;f_50040(c);
r[3]=0x0u;
r[1]=r[11];
r[11]=r[8]+0x2000u;
W32(r[13]+0x8u,r[3]);
r[2]=0xf3494u;
r[3]=r[6];
W32(r[13],r[4]);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5b758u;f_5a1e4(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b778;}
goto L_5b79c;
L_5b76c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b79c;}
L_5b778: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b788u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b76c;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7a0;}
L_5b79c: r[5]=0x0u;
L_5b7a0: r[6]=R32(r[11]+0xd94u);
r[9]=R32(r[13]+0x10u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b7c8;}
goto L_5b7ec;
L_5b7bc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7ec;}
L_5b7c8: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b7d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b7bc;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7f0;}
L_5b7ec: r[5]=0x0u;
L_5b7f0: r[14]=R32(r[13]+0x14u);
r[0]=r[8]+0x24u;
r[4]=r[8]+0x24u;
r[1]=0x40u;
W32(r[5]+0x38u,r[14]);
r[14]=0x5b808u;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5b814u;f_bc308(c);
r[0]=r[8];
r[1]=R32(r[13]+0xcu);
r[14]=0x5b820u;f_58f58(c);
r[3]=R32(r[8]);
r[0]=r[8];
r[1]=r[10];
r[3]=R32(r[3]+0x70u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5b6a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
r[8]=r[0];
if(Z){goto L_5b6d0;}
r[0]=r[10];
r[14]=0x5b6c8u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b6dc;}
L_5b6d0: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5b6dc: r[5]=R32(r[10]+0x2cu);
r[0]=r[5];
r[14]=0x5b6e8u;f_4fe74(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5b6d0;}
r[0]=r[5];
r[14]=0x5b6f8u;f_4fdb0(c);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if((C&&!Z)){goto L_5b6d0;}
r[0]=R32(r[4]+0x15cu);
r[1]=R32(r[4]+0x158u);
r[11]=R32(r[4]+0x150u);
W32(r[13]+0x14u,r[0]);
r[0]=r[5];
r[6]=R32(r[4]+0x154u);
W32(r[13]+0x10u,r[1]);
r[14]=0x5b724u;f_50ea8(c);
r[4]=r[0];
r[0]=r[5];
r[14]=0x5b730u;f_50040(c);
r[3]=0x0u;
r[1]=r[11];
r[11]=r[8]+0x2000u;
W32(r[13]+0x8u,r[3]);
r[2]=0xf3494u;
r[3]=r[6];
W32(r[13],r[4]);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5b758u;f_5a1e4(c);
r[6]=R32(r[11]+0xd94u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b778;}
goto L_5b79c;
L_5b76c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b79c;}
L_5b778: r[5]=R32(r[4]+0x88u);
r[0]=0xef21cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b788u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b76c;}
r[2]=R32(r[4]+0x8cu);
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7a0;}
L_5b79c: r[5]=0x0u;
L_5b7a0: r[6]=R32(r[11]+0xd94u);
r[9]=R32(r[13]+0x10u);
r[4]=R32(r[6]);
W32(r[5]+0x38u,r[9]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b7c8;}
goto L_5b7ec;
L_5b7bc: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7ec;}
L_5b7c8: r[5]=R32(r[4]+0x88u);
r[0]=0xef22cu;
r[1]=R32(r[5]+0x28u);
r[14]=0x5b7d8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5b7bc;}
r[12]=R32(r[4]+0x8cu);
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b7f0;}
L_5b7ec: r[5]=0x0u;
L_5b7f0: r[14]=R32(r[13]+0x14u);
r[0]=r[8]+0x24u;
r[4]=r[8]+0x24u;
r[1]=0x40u;
W32(r[5]+0x38u,r[14]);
r[14]=0x5b808u;f_bc298(c);
r[0]=r[4];
r[1]=0x80u;
r[14]=0x5b814u;f_bc308(c);
r[0]=r[8];
r[1]=R32(r[13]+0xcu);
r[14]=0x5b820u;f_58f58(c);
r[3]=R32(r[8]);
r[0]=r[8];
r[1]=r[10];
r[3]=R32(r[3]+0x70u);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_5b84c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x204u;
r[0]=r[0]-0x2c00u;
goto L_5b858;
L_5b858: return;
}
void f_5b858(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_5b85c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=0xf8b0cu;
r[12]=r[0]+0x2000u;
r[4]=r[0];
r[9]=r[2]+0xa0u;
W32(r[0]+0x4u,r[9]);
r[9]=0xf74fcu;
W32(r[0],r[2]);
r[14]=r[2]+0x104u;
r[1]=r[2]+0xacu;
r[3]=r[2]+0xf0u;
r[2]=R32(r[9]);
W32(r[12]+0xdfcu,r[1]);
W32(r[12]+0xe00u,r[3]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
W32(r[12]+0xe04u,r[14]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x5b8b0u;f_bca34(c);
r[0]=r[4];
r[14]=0x5b8b8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5b8c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xf8b0cu;
r[12]=r[0]+0x2000u;
r[9]=r[2]+0xa0u;
W32(r[0]+0x4u,r[9]);
r[9]=0xf74fcu;
W32(r[0],r[2]);
r[1]=r[2]+0xacu;
r[3]=r[2]+0xf0u;
r[14]=r[2]+0x104u;
r[2]=R32(r[9]);
W32(r[12]+0xdfcu,r[1]);
W32(r[12]+0xe00u,r[3]);
r[1]=r[2]+0x8u;
r[3]=r[2]+0x50u;
W32(r[12]+0xe04u,r[14]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[0]=r[0]+0x24u;
r[14]=0x5b914u;f_bca34(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5b920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[0];
r[14]=0x5b930u;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x5b93cu;
calli(c,R32(r[3]+0xcu));
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b964;}
r[2]=R32(r[0]);
r[14]=0x5b958u;
calli(c,R32(r[2]+0x4u));
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b970;}
L_5b964: r[14]=0x5b968u;f_41c54(c);
r[14]=0x5b96cu;f_41264(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_5b970: r[0]=r[5];
r[14]=0x5b978u;f_55e2c(c);
r[9]=R32(r[0]);
r[14]=0x5b984u;
calli(c,R32(r[9]+0xcu));
r[0]=R32(r[0]+0x8u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_5b98c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[14]=0x5b99cu;f_5b920(c);
r[5]=r[0];
r[14]=0x5b9a4u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5b9c8;}
r[0]=r[4];
r[14]=0x5b9b4u;f_55e24(c);
r[1]=r[5];
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x24u);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
L_5b9c8: r[0]=r[4];
r[14]=0x5b9d0u;f_55e2c(c);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x1cu);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
calli(c,r[3]); return;
}
void f_5b9e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x14u;
r[5]=r[3];
r[10]=r[2];
r[8]=r[1];
r[6]=r[0];
r[14]=0x5ba04u;f_5b920(c);
r[1]=R32(r[0]);
r[14]=0x5ba10u;
calli(c,R32(r[1]+0x20u));
r[4]=r[0];
r[0]=r[6];
r[14]=0x5ba1cu;f_5b920(c);
r[3]=r[4]+0x124u;
W32(r[13],r[3]);
r[1]=r[5];
r[2]=R32(r[13]+0x30u);
r[3]=r[4]+0x120u;
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5ba3cu;f_4a538(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5ba80;}
r[0]=R32(r[10]+0x4u);
r[1]=0x1u;
r[4]=R32(r[0]);
r[14]=0x5ba58u;
calli(c,R32(r[4]+0x14u));
r[0]=r[6];
r[4]=R32(r[10]);
r[14]=0x5ba64u;f_5b920(c);
r[2]=R32(r[0]+0x78u);
{uint32_t x=r[2],y=0x80000000u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
W8(r[4]+0x34u,r[1]);
L_5ba74: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5ba80: {uint32_t x=r[0],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5baac;}
r[0]=R32(r[10]+0x4u);
r[1]=0x1u;
r[12]=R32(r[0]);
r[14]=0x5ba9cu;
calli(c,R32(r[12]+0x14u));
r[0]=R32(r[10]);
r[9]=0x1u;
W8(r[0]+0x34u,r[9]);
goto L_5ba74;
L_5baac: r[0]=R32(r[10]+0x4u);
r[1]=0x0u;
r[3]=R32(r[0]);
r[14]=0x5bac0u;
calli(c,R32(r[3]+0x14u));
r[0]=r[6];
r[14]=0x5bac8u;f_5b920(c);
r[12]=R32(r[0]+0x74u);
r[14]=r[0];
r[9]=(r[12]<<4);
r[0]=(r[12]<<2);
r[1]=r[0]+r[9];
r[2]=(r[1]<<2);
r[0]=r[1]+r[2];
r[1]=R32(r[14]+0x78u);
r[14]=0x5baecu;h___divsi3(c);
c->v.u[1]=R32(0x5baf4u+88u+0);
c->v.u[14]=R32(0x5baf8u+88u+0);
r[3]=0x0u;
r[9]=R32(r[10]+0x4u);
W32(r[13]+8u+0,c->v.u[14]);
c->v.u[2]=r[0];
r[0]=0x0u;
c->v.s[0]=(int32_t)c->v.u[2];
c->v.s[0]=c->v.s[0]/c->v.s[1];
vcmp(c,c->v.s[0],c->v.s[14]);
W32(r[13]+16u+0,c->v.u[0]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[2]=r[13]+0x8u;}
if((Z||N!=V)){r[2]=r[13]+0x10u;}
c->v.u[15]=R32(r[2]+0u+0);
W32(r[13]+0xcu,r[3]);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){r[2]=r[13]+0xcu;}
r[12]=R32(r[2]);
r[2]=R32(r[10]);
W32(r[9]+0x30u,r[12]);
W8(r[2]+0x34u,r[0]);
goto L_5ba74;
}
void f_5bb54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[5]=r[1];
r[10]=r[2];
W32(r[13],r[0]);
r[14]=0x5bb74u;f_41c54(c);
r[1]=r[5];
r[6]=r[0];
r[14]=0x5bb80u;f_496e4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_5bba4;}
r[0]=r[5];
r[14]=0x5bb90u;f_41ad8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_5bba4;}
r[4]=R32(r[4]);
{uint32_t x=r[4],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5bbb0;}
L_5bba4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5bbb0: r[0]=r[6];
r[14]=0x5bbb8u;f_49188(c);
r[8]=r[0];
r[0]=R32(r[13]);
r[14]=0x5bbc4u;f_5b920(c);
r[14]=0x5bbc8u;f_3a70c(c);
r[12]=(r[4]<<5);
r[9]=r[12]-(r[4]<<2);
r[4]=r[9]+r[11];
r[1]=R32(r[4]+0x14u);
r[3]=r[0]^0x1u;
r[0]=r[8]^0x1u;
r[14]=(uint32_t)(uint8_t)r[0];
{uint32_t x=r[3],y=r[14],t;t=x&y;N=t>>31;Z=!t;r[8]=t;}
r[0]=r[6]+0x120u;
if(!Z){r[8]=0x1u;}
r[14]=0x5bbf4u;f_4930c(c);
r[1]=R32(r[4]+0x18u);
r[8]=r[8]&r[0];
r[0]=r[6]+0x124u;
r[14]=0x5bc04u;f_4930c(c);
r[1]=r[5];
r[4]=r[8]&r[0];
r[0]=r[6];
r[14]=0x5bc14u;f_4917c(c);
r[3]=R32(r[10]);
r[2]=r[0]^0x1u;
r[1]=r[2]&r[4];
r[0]=r[1]^0x1u;
W8(r[3]+0x34u,r[0]);
r[0]=R32(r[13]);
r[14]=0x5bc30u;f_5b920(c);
r[1]=r[5];
r[14]=0x5bc38u;f_3a734(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((N!=V)){r[0]=R32(r[10]+0x4u);}
if((N!=V)){goto L_5bc90;}
c->v.u[2]=r[1];
c->v.u[14]=R32(0x5bc50u+84u+0);
c->v.u[0]=R32(0x5bc54u+84u+0);
r[2]=0x0u;
c->v.s[1]=(int32_t)c->v.u[2];
W32(r[13]+0x8u,r[2]);
W32(r[13]+4u+0,c->v.u[0]);
r[0]=R32(r[10]+0x4u);
c->v.s[14]=c->v.s[1]/c->v.s[14];
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+12u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x4u;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+8u+0);}
W32(r[0]+48u+0,c->v.u[15]);
L_5bc90: r[9]=R32(r[0]);
r[1]=(r[1]>>31);
r[14]=0x5bca0u;
calli(c,R32(r[9]+0x14u));
goto L_5bba4;
}
void f_5bcac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=r[0];
r[0]=r[2];
r[4]=r[1];
r[5]=r[2];
r[14]=0x5bcd0u;f_41afc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_5bdc4;}
r[0]=r[10];
r[14]=0x5bce0u;f_5b920(c);
r[1]=r[5];
r[14]=0x5bce8u;f_3a518(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[0]);
if(!Z){goto L_5bdd0;}
r[14]=0x5bcf8u;f_41c54(c);
r[1]=R32(r[11]+0x4cu);
r[6]=r[0];
r[0]=r[0]+0x120u;
r[14]=0x5bd08u;f_4930c(c);
r[1]=R32(r[11]+0x50u);
r[8]=r[0];
r[0]=r[6]+0x124u;
r[14]=0x5bd18u;f_4930c(c);
r[3]=R32(r[4]);
{uint32_t x=r[0],y=r[8],t;t=x&y;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[1]=0x1u;}
r[0]=r[1]^0x1u;
W8(r[3]+0x34u,r[0]);
r[0]=r[10];
r[14]=0x5bd34u;f_5b920(c);
r[1]=r[5];
r[14]=0x5bd3cu;f_3a720(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((Z||N!=V)){goto L_5bdfc;}
r[0]=R32(r[4]);
r[14]=0x5bd4cu;f_b9968(c);
L_5bd4c: r[0]=r[10];
r[14]=0x5bd54u;f_5b920(c);
r[1]=r[5];
r[14]=0x5bd5cu;f_3a748(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((N!=V)){r[0]=R32(r[4]+0x4u);}
if((N!=V)){goto L_5bdb4;}
c->v.u[2]=r[1];
c->v.u[14]=R32(0x5bd74u+152u+0);
c->v.u[0]=R32(0x5bd78u+152u+0);
r[2]=0x0u;
c->v.s[1]=(int32_t)c->v.u[2];
W32(r[13]+0x8u,r[2]);
W32(r[13]+4u+0,c->v.u[0]);
r[0]=R32(r[4]+0x4u);
c->v.s[14]=c->v.s[1]/c->v.s[14];
vcmp(c,c->v.s[14],c->v.s[0]);
W32(r[13]+12u+0,c->v.u[14]);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((!Z&&N==V)){r[3]=r[13]+0x4u;}
if((Z||N!=V)){r[3]=r[13]+0xcu;}
c->v.u[15]=R32(r[3]+0u+0);
vcmp(c,c->v.s[15],0);
N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;
if((Z||N!=V)){c->v.u[15]=R32(r[13]+8u+0);}
W32(r[0]+48u+0,c->v.u[15]);
L_5bdb4: r[9]=R32(r[0]);
r[1]=(r[1]>>31);
r[14]=0x5bdc4u;
calli(c,R32(r[9]+0x14u));
L_5bdc4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5bdd0: r[0]=R32(r[4]);
r[1]=0x0u;
r[14]=0x5bddcu;f_b9968(c);
r[14]=R32(r[4]);
r[0]=R32(r[4]+0x4u);
r[1]=0x1u;
W8(r[14]+0x34u,r[1]);
r[12]=R32(r[0]);
r[14]=0x5bdf8u;
calli(c,R32(r[12]+0x14u));
goto L_5bdc4;
L_5bdfc: r[0]=R32(r[4]);
r[1]=R32(r[13]);
r[14]=0x5be08u;f_b9968(c);
goto L_5bd4c;
}
void f_5be14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[0];
r[14]=0x5be24u;f_55e24(c);
r[3]=R32(r[0]);
r[4]=r[0];
r[0]=r[5];
r[6]=R32(r[3]+0x24u);
r[14]=0x5be38u;f_5b920(c);
r[1]=r[0];
r[0]=r[4];
r[12]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
}
void f_5be4c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[0]+0x30u);
r[3]=r[1]+0x2000u;
r[6]=R32(r[3]+0xd70u);
r[4]=R32(r[6]);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5be88;}
goto L_5beac;
L_5be7c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5beac;}
L_5be88: r[5]=R32(r[4]+0x88u);
r[0]=0xef304u;
r[1]=R32(r[5]+0x28u);
r[14]=0x5be98u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5be7c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5beb0;}
L_5beac: r[5]=0x0u;
L_5beb0: r[12]=R32(r[8]);
r[4]=0x0u;
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
r[1]=R32(r[12]+0xcu);
r[14]=R32(r[12]+0x4u);
r[3]=R32(r[12]+0x10u);
r[0]=R32(r[12]+0x8u);
r[9]=r[1]+r[14];
r[1]=r[3]+r[0];
r[2]=r[9]+(r[9]>>31);
r[14]=r[1]+(r[1]>>31);
r[9]=(uint32_t)((int32_t)r[2]>>1);
r[12]=(uint32_t)((int32_t)r[14]>>1);
r[0]=r[5];
r[1]=r[13];
{uint32_t t=r[13];W32(t+0,r[9]);W32(t+4,r[12]);}
r[14]=0x5bef8u;f_b9c40(c);
r[2]=R32(r[5]);
r[0]=r[5];
r[1]=r[4];
r[14]=0x5bf0cu;
calli(c,R32(r[2]+0x14u));
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5bf1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[0]+0x30u);
r[8]=r[3];
W32(r[13]+0x8u,r[0]);
r[3]=r[1]+0x2000u;
W32(r[13],r[2]);
r[6]=R32(r[3]+0xd70u);
r[11]=R32(r[13]+0x2cu);
r[10]=R32(r[6]);
{uint32_t x=r[6],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
if(!Z){goto L_5bf6c;}
goto L_5bf90;
L_5bf60: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5bf90;}
L_5bf6c: r[5]=R32(r[4]+0x88u);
r[0]=r[8];
r[1]=R32(r[5]+0x28u);
r[14]=0x5bf7cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5bf60;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5bf94;}
L_5bf90: r[5]=0x0u;
L_5bf94: r[2]=R32(r[13]);
{uint32_t x=r[10],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[10];
W32(r[2],r[5]);
if(!Z){goto L_5bfb8;}
goto L_5bfdc;
L_5bfac: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5bfdc;}
L_5bfb8: r[5]=R32(r[4]+0x88u);
r[0]=r[11];
r[1]=R32(r[5]+0x28u);
r[14]=0x5bfc8u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5bfac;}
r[9]=R32(r[4]+0x8cu);
{uint32_t x=r[9],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5bfe0;}
L_5bfdc: r[5]=0x0u;
L_5bfe0: r[14]=R32(r[13]+0x8u);
r[3]=R32(r[13]);
r[2]=R32(r[13]+0x4u);
r[12]=R32(r[14]+0x34u);
W32(r[3]+0x4u,r[5]);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c054;}
L_5bffc: r[0]=R32(r[13]+0x4u);
r[14]=0x5c004u;f_de60(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c018;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5c018: r[14]=R32(r[13]);
r[1]=0x1u;
r[0]=R32(r[14]);
r[3]=R32(r[0]);
r[14]=0x5c030u;
calli(c,R32(r[3]+0x14u));
r[12]=R32(r[13]);
r[0]=R32(r[12]+0x4u);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=0x1u;
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5c054: r[1]=r[2];
r[2]=R32(r[13]+0x8u);
r[0]=r[2];
r[9]=R32(r[2]);
r[2]=R32(r[13]);
r[14]=0x5c070u;
calli(c,R32(r[9]+0x30u));
goto L_5bffc;
}
void f_5c074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x20u;
r[6]=r[0];
r[14]=0x5c08cu;f_55e2c(c);
r[1]=R32(r[0]);
r[14]=0x5c098u;
calli(c,R32(r[1]+0x38u));
r[0]=r[6];
r[14]=0x5c0a0u;f_55e24(c);
r[4]=r[0];
r[0]=R32(r[0]);
r[5]=R32(r[0]+0x20u);
r[0]=r[6];
r[14]=0x5c0b4u;f_5b920(c);
r[1]=r[0];
r[0]=r[4];
{uint32_t t=r[5];r[14]=0x5c0c0u;calli(c,t);}
r[0]=r[6];
r[14]=0x5c0c8u;f_55e2c(c);
r[3]=R32(r[0]);
r[14]=0x5c0d4u;
calli(c,R32(r[3]+0xcu));
r[12]=r[13];
r[14]=r[0];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[4]=R32(r[13]+0x8u);
r[5]=R32(r[13]+0xcu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
if(Z){goto L_5c114;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x5c10cu;
calli(c,R32(r[2]+0x4u));
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c130;}
L_5c114: r[1]=R32(r[6]);
r[0]=r[6];
r[3]=R32(r[1]+0x34u);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_5c130: r[9]=R32(r[4]+0x6cu);
r[12]=R32(r[9]+0x2cu);
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c114;}
r[3]=R32(r[4]);
r[0]=r[4];
r[14]=0x5c150u;
calli(c,R32(r[3]+0x20u));
r[4]=r[0];
r[14]=0x5c158u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c114;}
r[5]=R32(r[6]+0x30u);
r[14]=r[5]+0x2000u;
r[5]=R32(r[14]+0xd70u);
r[4]=R32(r[5]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c188;}
goto L_5c1b0;
L_5c17c: r[4]=R32(r[4]);
{uint32_t x=r[4],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5c1b0;}
L_5c188: r[8]=R32(r[4]+0x88u);
r[0]=0xef0c8u;
r[1]=R32(r[8]+0x28u);
r[14]=0x5c198u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5c17c;}
r[0]=R32(r[4]+0x8cu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[8];}
if(Z){goto L_5c1b4;}
L_5c1b0: r[0]=0x0u;
L_5c1b4: r[2]=R32(r[0]);
r[1]=0x0u;
r[14]=0x5c1c4u;
calli(c,R32(r[2]+0x14u));
goto L_5c114;
}
void f_5c1cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x10u,r[0]);
r[0]=0xf749cu;
r[14]=0x5c294u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x4u,r[3]);
r[2]=0xf6514u;
r[3]=R32(r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[14]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5c21cu;h__Unwind_SjLj_Register(c);
r[12]=~0x0u;
r[0]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
W32(r[13]+0x18u,r[12]);
r[14]=0x5c238u;f_55f54(c);
r[2]=R32(r[13]+0x10u);
r[9]=0xf8c28u;
r[1]=~0x0u;
r[0]=r[1]+0x1u;
W8(r[2]+0x38u,r[0]);
r[3]=r[0]+0x1u;
W32(r[2],r[9]);
W32(r[2]+0x34u,r[1]);
r[0]=r[2];
W32(r[13]+0x18u,r[3]);
r[14]=0x5c264u;f_5c074(c);
r[0]=R32(r[13]+0x10u);
r[14]=0x5c26cu;f_5b920(c);
r[14]=0x5c270u;f_3a830(c);
r[0]=0x2u;
r[14]=0x5c278u;f_dbe8(c);
r[0]=r[13]+0x14u;
r[14]=0x5c280u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5c294(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[6]=R32(r[13]+0x1cu);
r[0]=R32(r[13]+0x10u);
r[5]=0x0u;
W32(r[13],r[6]);
W32(r[13]+0x18u,r[5]);
r[4]=~0x0u;
r[14]=0x5c2b0u;f_55eec(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[4]);
r[14]=0x5c2bcu;h__Unwind_SjLj_Resume(c);return;
}
