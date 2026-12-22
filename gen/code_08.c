#include "funcs.h"
void f_4c8f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[3]=0x103a54u;
r[5]=(uint32_t)(int16_t)R16(r[0]+0xau);
r[2]=(uint32_t)(int16_t)R16(r[3]);
{uint32_t x=r[5],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4c96c;}
r[8]=R32(r[0]+0x30u);
r[4]=R32(r[8]+0x10u);
r[8]=R32(r[0]+0x24u);
r[6]=R32(r[4]);
r[10]=R32(r[6]+0x14u);
r[6]=R32(r[0]+0x28u);
r[0]=R32(r[1]+0x2cu);
r[14]=0x4c93cu;f_5102c(c);
c->v.u[14]=R32(0x4c944u+52u+0);
r[2]=r[8];
r[3]=r[6];
r[1]=(r[0]<<4);
r[0]=r[4];
c->v.u[1]=r[1];
r[1]=r[5];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[0]=(c->v.s[0]*c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[13]+0u+0,c->v.u[15]);
{uint32_t t=r[10];r[14]=0x4c96cu;calli(c,t);}
L_4c96c: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c980(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=r[2];
r[6]=R32(r[1]+0x24u);
r[5]=R32(r[1]+0x28u);
r[14]=0x4c99cu;f_4bf28(c);
W32(r[4],r[6]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x23u;}
if(!Z){r[0]=0x2fu;}
r[3]=r[5]-r[0];
r[0]=r[4];
W32(r[4]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c9bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[1]+0x30u);
r[5]=r[1];
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=r[0]+0x4u;
r[14]=0x4c9e4u;f_c4d84(c);
r[2]=R16(r[4]+0x6u);
r[14]=R16(r[4]+0x4u);
r[12]=R16(r[4]+0xcu);
r[3]=0xf8960u;
r[1]=r[0];
r[0]=R32(r[4]+0x30u);
W16(r[1]+0xcu,r[2]);
r[2]=0x3bu;
W32(r[1],r[3]);
r[9]=R32(r[0]);
r[0]=R32(r[5]+0x30u);
W16(r[1]+0x8u,r[14]);
W16(r[1]+0xau,r[12]);
r[0]=r[0]+0x4u;
W32(r[1]+0x10u,r[9]);
r[14]=0x4ca24u;f_c4c24(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4ca2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[1];
r[1]=R32(r[0]+0x30u);
r[2]=R32(r[0]+0x28u);
r[3]=R32(r[1]+0x10u);
r[1]=R32(r[0]+0x24u);
r[0]=r[3];
r[12]=R32(r[3]);
r[14]=0x4ca58u;
calli(c,R32(r[12]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=R32(r[4]+0x2cu);
r[0]=R8(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x4ca84u;
calli(c,R32(r[9]+0x3cu));
r[4]=r[0];
r[14]=0x4ca8cu;f_41c54(c);
r[1]=r[0];
r[0]=r[4];
r[14]=0x4ca98u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4caa4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x18u);
r[6]=r[3];
r[5]=r[2];
r[3]=r[0]-0x5u;
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[0]=0x0u;}
if((C&&!Z)){W32(r[4]+0x34u,r[0]);}
if((C&&!Z)){goto L_4caf8;}
r[0]=R32(r[4]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4caf8;}
r[1]=R32(r[0]);
r[14]=0x4caecu;
calli(c,R32(r[1]+0x4u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x34u,r[0]);}
if(!Z){goto L_4cb00;}
L_4caf8: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4cb00: r[0]=R32(r[4]+0x34u);
r[14]=0x0u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[14]);
r[3]=R32(r[0]);
r[1]=r[13];
r[14]=0x4cb20u;
calli(c,R32(r[3]+0x0u));
r[1]=R32(r[4]+0x38u);
r[2]=R32(r[4]+0x18u);
r[3]=R32(r[1]+0x10u);
r[9]=(r[2]<<2);
r[12]=(r[2]<<4);
r[0]=r[9]+r[12];
r[14]=r[0]+r[3];
r[2]=R32(r[4]+0x28u);
r[12]=R32(r[14]+0x10u);
r[3]=R32(r[4]+0x10u);
r[1]=R32(r[14]+0xcu);
r[9]=r[2]-r[12];
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[5]+0x4u,r[9]);
if(Z){goto L_4cb7c;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4cb7c;}
r[2]=R32(r[4]+0x24u);
r[12]=r[2]+r[1];
r[2]=r[12];
W32(r[5],r[12]);
goto L_4cb8c;
L_4cb7c: r[9]=R32(r[4]+0x24u);
r[0]=r[9]-r[1];
r[2]=r[0];
W32(r[5],r[0]);
L_4cb8c: r[9]=R32(r[5]+0x4u);
r[0]=R32(r[13]+0x4u);
r[14]=R32(r[13]);
r[0]=r[0]-r[9];
r[1]=r[14]-r[2];
r[14]=0x4cba4u;f_c500c(c);
r[3]=0xb40b40b5u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[3]);r[2]=(uint32_t)t;r[3]=(uint32_t)(t>>32);}
r[12]=(uint32_t)((int32_t)r[0]>>31);
r[2]=r[3]+r[0];
r[1]=r[12]-(uint32_t)((int32_t)r[2]>>7);
r[0]=0x1u;
W32(r[6],r[1]);
goto L_4caf8;
}
void f_4cbc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[5]=r[1];
r[4]=r[0];
r[14]=0x4cbe0u;f_c0770(c);
r[1]=R32(r[0]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4cc20;}
r[3]=R32(r[4]+0x30u);
r[9]=R32(r[4]+0x28u);
r[2]=R32(r[4]+0x24u);
r[0]=r[9]-0x20u;
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[3]+0x8u);
r[3]=0x0u;
W32(r[13]+0x4u,r[2]);
r[2]=r[13]+0x4u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[14]=0x4cc20u;
calli(c,R32(r[12]+0xcu));
L_4cc20: r[1]=R32(r[4]+0x30u);
r[2]=r[5];
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xeu);
r[12]=R32(r[0]);
r[14]=0x4cc3cu;
calli(c,R32(r[12]+0x18u));
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4cc44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[2]=R32(r[0]+0x30u);
r[4]=R32(r[0]+0x28u);
r[5]=R32(r[0]+0x24u);
W32(r[13]+0x8u,r[4]);
r[4]=R32(r[2]+0xcu);
W32(r[13]+0x4u,r[5]);
r[0]=R32(r[4]);
r[5]=R32(r[0]+0x14u);
r[0]=r[1];
r[14]=0x4cc78u;f_beb9c(c);
r[3]=0x1u;
W32(r[13],r[3]);
r[1]=r[13]+0x4u;
r[3]=r[3]-0x1u;
r[2]=r[0];
r[0]=r[4];
{uint32_t t=r[5];r[14]=0x4cc94u;calli(c,t);}
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4cc9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[2]=r[1];
r[1]=R32(r[0]+0x30u);
r[9]=R32(r[0]+0x28u);
r[14]=R32(r[0]+0x24u);
r[3]=0x1u;
r[0]=R32(r[1]+0xcu);
W32(r[13]+0x4u,r[14]);
W32(r[13]+0x8u,r[9]);
r[1]=r[13]+0x4u;
r[12]=R32(r[0]);
W32(r[13],r[3]);
r[3]=r[3]-0x1u;
r[14]=0x4cce0u;
calli(c,R32(r[12]+0x10u));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4cce8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[1]+0x2cu);
r[14]=0x4ccfcu;f_500bc(c);
r[3]=R32(r[0]+0x20u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0xau;}
if(Z){r[0]=R32(r[4]+0x38u);}
if(Z){r[0]=R32(r[0]);}
if(Z){r[0]=r[0]+0x200u;}
if(Z){r[3]=(r[0]<<4);}
if(Z){r[0]=r[3]-r[0];}
if(Z){r[0]=(uint32_t)((int32_t)r[0]>>12);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4cd24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[1]+0x24u);
r[3]=R32(r[0]);
r[9]=R32(r[1]+0x28u);
r[2]=r[12]^r[3];
r[1]=r[9]^((r[2]>>16)|(r[2]<<16));
r[3]=((r[1]>>16)|(r[1]<<16));
W32(r[0],r[3]);
return;
}
void f_4cd44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x10u);
r[4]=r[0];
r[10]=r[1];
r[11]=r[2];
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_4cdfc; case 1: goto L_4ce08; case 2: goto L_4ce14; case 3: goto L_4ce20; case 4: goto L_4ce2c; case 5: goto L_4ce38; case 6: goto L_4ce44; case 7: goto L_4ce50; case 8: goto L_4ce14; default: trap(c,0x4cd68);}}
goto L_4cd94;
L_4cd94: r[8]=0x0u;
r[6]=r[8];
L_4cd9c: r[0]=R32(r[10]+0x2cu);
r[14]=0x4cda4u;f_4ff50(c);
r[1]=R32(r[4]+0x38u);
r[5]=0x0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(r[6]<<2);}
if(!Z){r[2]=(r[6]<<4);}
if(!Z){r[12]=r[3]+r[2];}
r[2]=R32(r[1]+0x10u);
if(Z){r[6]=0x17u;}
if(Z){r[12]=0x1ccu;}
r[0]=r[4];
r[1]=r[6];
r[2]=r[12]+r[2];
r[3]=r[8];
W32(r[13],r[5]);
r[14]=0x4cde0u;f_4c6dc(c);
r[0]=0x1u;
W32(r[4]+0x14u,r[0]);
W8(r[4]+0x2cu,r[5]);
W32(r[10]+0x18u,r[11]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4cdfc: r[6]=0x13u;
r[8]=0x0u;
goto L_4cd9c;
L_4ce08: r[6]=0x14u;
r[8]=0x0u;
goto L_4cd9c;
L_4ce14: r[6]=0x12u;
r[8]=0x0u;
goto L_4cd9c;
L_4ce20: r[6]=0x15u;
r[8]=0x0u;
goto L_4cd9c;
L_4ce2c: r[6]=0x16u;
r[8]=0x0u;
goto L_4cd9c;
L_4ce38: r[6]=0x13u;
r[8]=0x1u;
goto L_4cd9c;
L_4ce44: r[6]=0x15u;
r[8]=0x1u;
goto L_4cd9c;
L_4ce50: r[6]=0x16u;
r[8]=0x1u;
goto L_4cd9c;
}
void f_4ce5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[11]=r[1];
r[1]=R32(r[0]+0x30u);
r[4]=r[0];
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[1]);
r[2]=R32(r[4]+0x24u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[12]=R32(r[0]);
r[14]=0x4ce94u;
calli(c,R32(r[12]+0x1cu));
r[0]=0x103a54u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4cec4;}
r[2]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[2]+0x4u);
r[2]=R32(r[4]+0x24u);
r[5]=R32(r[0]);
r[14]=0x4cec4u;
calli(c,R32(r[5]+0x20u));
L_4cec4: r[0]=R32(r[4]+0x30u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[0]);
r[6]=R32(r[0]);
r[14]=0x4cee4u;
calli(c,R32(r[6]+0x1cu));
r[10]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x24u);
r[5]=R32(r[4]+0x28u);
r[0]=r[11];
r[6]=R32(r[10]+0x14u);
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[5]);}
r[8]=R32(r[6]);
r[10]=R32(r[8]+0x10u);
r[8]=R16(r[4]+0xeu);
r[14]=0x4cf0cu;f_4bf28(c);
r[2]=r[13];
r[1]=(uint32_t)(int16_t)r[8];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x23u;}
if(!Z){r[0]=0x2fu;}
r[14]=r[5]-r[0];
W32(r[13]+0x4u,r[14]);
r[0]=r[6];
{uint32_t t=r[10];r[14]=0x4cf30u;calli(c,t);}
r[9]=R32(r[4]+0x30u);
r[1]=r[11];
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[9]+0x18u);
r[14]=0x4cf48u;f_555e0(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4cf58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[12]=R32(r[0]+0x24u);
r[5]=R32(r[0]+0x28u);
r[4]=r[0];
r[9]=(uint32_t)((int32_t)r[2]>>16);
r[0]=(uint32_t)(int16_t)r[2];
r[10]=r[1];
r[8]=r[3];
r[1]=0x8u-r[12];
r[3]=0x8u-r[5];
r[6]=(r[9]<<4);
r[2]=(r[0]<<4);
r[0]=r[3]+r[2];
r[1]=r[1]+r[6];
{uint32_t x=r[1],y=r[0],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
if(Z){r[3]=R32(r[4]+0x10u);}
if(Z){goto L_4d070;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!C){r[2]=0x0u;}
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(!Z){r[3]=0x5u;}
if(!Z){r[6]=r[3];}
if(!Z){goto L_4d044;}
{uint32_t x=r[2],y=(r[1]>>31),t;t=x&y;int cc=((r[1]>>30)&1);C=cc;N=t>>31;Z=!t;r[2]=t;}
r[14]=(r[1]>>31);
if(!Z){goto L_4d070;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!C){r[2]=0x0u;}
{uint32_t x=r[3],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){r[6]=r[3];}
if(!Z){goto L_4d044;}
r[1]=(r[0]>>31);
{uint32_t x=r[2],y=(r[0]>>31),t;t=x&y;int cc=((r[0]>>30)&1);C=cc;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[3]=0x1u;}
if(!Z){r[6]=r[3];}
if(!Z){goto L_4d044;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x7u;}
if(!Z){r[6]=r[3];}
if(!Z){goto L_4d044;}
{uint32_t x=r[14],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x4u;}
if(!Z){r[6]=r[3];}
if(!Z){goto L_4d044;}
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=0x3u;}
if(Z){r[6]=r[3];}
if(!Z){r[3]=0x6u;}
if(!Z){r[6]=r[3];}
L_4d044: {uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_4d100; case 1: goto L_4d10c; case 2: goto L_4d078; case 3: goto L_4d11c; case 4: goto L_4d0c0; case 5: goto L_4d0d0; case 6: goto L_4d0e0; case 7: goto L_4d0f0; default: trap(c,0x4d048);}}
goto L_4d078;
L_4d070: r[6]=r[3];
goto L_4d044;
L_4d078: r[1]=0x0u;
r[12]=r[1];
r[3]=r[1];
L_4d084: r[0]=R32(r[4]+0x38u);
r[5]=0x0u;
r[14]=R32(r[0]+0x10u);
r[0]=r[4];
W32(r[13],r[5]);
r[2]=r[12]+r[14];
r[14]=0x4d0a0u;f_4c6dc(c);
r[2]=0x1u;
W32(r[4]+0x14u,r[2]);
W32(r[4]+0x10u,r[6]);
W8(r[4]+0x2cu,r[5]);
W32(r[10]+0x18u,r[8]);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4d0c0: r[1]=0x4u;
r[12]=0x50u;
r[3]=0x0u;
goto L_4d084;
L_4d0d0: r[1]=0x1u;
r[12]=0x14u;
r[3]=r[1];
goto L_4d084;
L_4d0e0: r[1]=0x3u;
r[12]=0x3cu;
r[3]=0x1u;
goto L_4d084;
L_4d0f0: r[1]=0x4u;
r[12]=0x50u;
r[3]=0x1u;
goto L_4d084;
L_4d100: r[1]=0x1u;
r[12]=0x14u;
goto L_4d084;
L_4d10c: r[1]=0x2u;
r[12]=0x28u;
r[3]=0x0u;
goto L_4d084;
L_4d11c: r[1]=0x3u;
r[12]=0x3cu;
r[3]=0x0u;
goto L_4d084;
}
void f_4d12c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0xcu;
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[2];
r[11]=(uint32_t)(uint8_t)r[3];
r[14]=0x4d150u;f_500bc(c);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=0x0u;
r[3]=R32(r[4]);
r[1]=r[13]+0x4u;
if(!Z){r[6]=R32(r[0]+0x40u);}
if(Z){r[6]=R32(r[0]+0x3cu);}
r[8]=r[0];
W32(r[13]+0x4u,r[10]);
r[0]=r[4];
W32(r[13]+0x8u,r[10]);
r[14]=0x4d180u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[6],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[5]+0x24u);
r[3]=R32(r[5]+0x28u);
r[4]=R32(r[5]+0x30u);
if((N!=V)){goto L_4d1e8;}
r[0]=R32(r[13]+0x8u);
r[12]=r[0]-0xau;
r[0]=r[12]-r[3];
r[3]=R32(r[13]+0x4u);
r[1]=r[3]-r[2];
r[14]=0x4d1acu;f_c500c(c);
r[14]=0xb40b40b5u;
r[2]=R32(r[4]+0x8u);
r[3]=r[10];
r[12]=R32(r[2]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[14]);r[1]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[9]=r[14]+r[0];
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[0]=(uint32_t)((int32_t)r[9]>>7)-r[1];
W32(r[13],r[0]);
r[1]=r[6];
r[0]=r[2];
r[2]=r[13]+0x4u;
r[14]=0x4d1e4u;
calli(c,R32(r[12]+0xcu));
r[4]=R32(r[5]+0x30u);
L_4d1e8: r[0]=R32(r[4]+0xcu);
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=0x1u;
r[1]=r[13]+0x4u;
r[2]=R32(r[0]);
r[3]=r[14]-0x1u;
r[9]=R32(r[2]+0x10u);
if(!Z){r[2]=R32(r[8]+0x18u);}
if(Z){r[2]=R32(r[8]+0x1cu);}
W32(r[13],r[14]);
{uint32_t t=r[9];r[14]=0x4d214u;calli(c,t);}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4d224(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[6]=0x103a58u;
r[4]=r[0];
r[5]=r[1];
r[2]=(uint32_t)(int8_t)R8(r[6]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d31c;}
r[3]=0x103a60u;
r[0]=0x5u;
r[1]=r[0]-0x19u;
r[14]=0xb33u;
W32(r[3]+0x10u,r[1]);
r[1]=r[1]+0xau;
W32(r[3]+0x2cu,r[1]);
r[1]=r[1]+0x19u;
r[12]=0xeee70u;
W32(r[3]+0x4u,r[0]);
W32(r[3]+0x28u,r[1]);
r[0]=~0x0u;
r[1]=r[1]-0x14u;
W32(r[3],r[14]);
W32(r[3]+0x18u,r[14]);
W32(r[3]+0x1cu,r[0]);
W32(r[3]+0x30u,r[14]);
W32(r[3]+0x34u,r[0]);
W32(r[3]+0x44u,r[1]);
W32(r[3]+0x48u,r[14]);
W32(r[3]+0x4cu,r[0]);
r[14]=r[1]+0x19u;
r[0]=0xeee80u;
r[1]=0xeee8cu;
r[9]=~0xeu;
W32(r[3]+0x8u,r[12]);
W32(r[3]+0x14u,r[9]);
W32(r[3]+0x20u,r[12]);
W32(r[3]+0x38u,r[12]);
W32(r[3]+0x40u,r[9]);
W32(r[3]+0x50u,r[12]);
W32(r[3]+0x5cu,r[9]);
r[12]=0x3000u;
r[9]=0x37u;
W32(r[3]+0xcu,r[2]);
W32(r[3]+0x24u,r[2]);
W32(r[3]+0x3cu,r[2]);
W32(r[3]+0x54u,r[2]);
W32(r[3]+0x58u,r[14]);
W32(r[3]+0x60u,r[12]);
W32(r[3]+0x64u,r[9]);
W32(r[3]+0x68u,r[0]);
W32(r[3]+0x6cu,r[1]);
W32(r[3]+0x74u,r[2]);
W32(r[3]+0x70u,r[2]);
W32(r[3]+0x78u,r[2]);
W32(r[3]+0x7cu,r[2]);
W32(r[3]+0x80u,r[2]);
W32(r[3]+0x84u,r[2]);
W32(r[3]+0x8cu,r[2]);
W32(r[3]+0x88u,r[2]);
r[3]=0x1u;
W8(r[6],r[3]);
L_4d31c: r[0]=R32(r[5]+0x30u);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d378;}
r[0]=r[0]+0x4u;
r[14]=0x4d334u;f_c4d84(c);
r[3]=R32(r[4]+0x30u);
r[2]=0xf8960u;
r[14]=R16(r[4]+0x4u);
r[12]=R16(r[4]+0xcu);
r[9]=R32(r[3]);
r[3]=R32(r[5]+0x30u);
r[1]=r[0];
r[0]=R16(r[4]+0x6u);
W32(r[1],r[2]);
r[2]=0x0u;
W16(r[1]+0xcu,r[0]);
r[0]=r[3]+0x4u;
W16(r[1]+0x8u,r[14]);
W16(r[1]+0xau,r[12]);
W32(r[1]+0x10u,r[9]);
r[14]=0x4d374u;f_c4c24(c);
r[0]=R32(r[5]+0x30u);
L_4d378: r[12]=R32(r[4]+0x38u);
r[1]=R32(r[4]+0x28u);
r[14]=R32(r[4]+0x24u);
r[9]=R32(r[0]);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[14]);
r[1]=r[13];
r[2]=R32(r[12]+0x14u);
r[3]=0x103a60u;
r[14]=0x4d3a4u;
calli(c,R32(r[9]+0x1cu));
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4d3c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[1];
r[1]=R32(r[0]+0x30u);
r[4]=r[0];
r[2]=R32(r[4]+0x28u);
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[4]+0x24u);
r[3]=R32(r[0]);
r[14]=0x4d3f8u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d468;}
r[2]=R32(r[5]+0x2cu);
r[0]=R8(r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=0x1u;}
if(!Z){goto L_4d434;}
L_4d414: r[8]=0x103a54u;
r[12]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[6]=r[2];
r[9]=(uint32_t)(int16_t)R16(r[8]);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[5]=0x1u;}
if(!Z){r[5]=0x0u;}
goto L_4d474;
L_4d434: r[6]=R32(r[5]);
r[0]=r[5];
r[14]=0x4d444u;
calli(c,R32(r[6]+0x3cu));
r[5]=r[0];
r[14]=0x4d44cu;f_41c54(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x4d458u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!C){r[2]=0x0u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d414;}
L_4d468: r[8]=0x103a54u;
r[6]=0x0u;
r[5]=r[6];
L_4d474: r[2]=R32(r[4]+0x30u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[0]=R32(r[2]);
r[2]=r[5];
r[12]=R32(r[0]);
r[14]=0x4d490u;
calli(c,R32(r[12]+0x20u));
r[14]=R32(r[4]+0x30u);
r[2]=r[5];
r[1]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[0]=R32(r[14]);
r[9]=R32(r[0]);
r[14]=0x4d4acu;
calli(c,R32(r[9]+0x20u));
r[0]=(uint32_t)(int16_t)R16(r[8]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[6];}
if(!Z){r[3]=R32(r[4]+0x30u);}
if(!Z){r[0]=R32(r[3]+0x4u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x4d4d0u;}
if(!Z){calli(c,R32(r[3]+0x18u));}
r[1]=R32(r[4]+0x30u);
r[2]=r[6];
r[0]=R32(r[1]+0x14u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xeu);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x1cu);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_4d4f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[5]=r[1];
r[1]=R32(r[0]+0x30u);
r[4]=r[0];
r[0]=R32(r[1]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x6u);
r[2]=R32(r[0]);
r[14]=0x4d520u;
calli(c,R32(r[2]+0xcu));
r[0]=0x103a54u;
r[1]=r[5];
r[3]=R16(r[0]);
r[0]=r[4];
W16(r[4]+0x6u,r[3]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_4d3c8(c); return;
}
void f_4d540(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[9]=0x12u;
r[5]=r[1];
r[0]=0x0u;
r[1]=0x1u;
W32(r[4]+0x18u,r[9]);
W8(r[4]+0x2cu,r[0]);
r[14]=0x4d568u;f_c4544(c);
r[1]=R32(r[4]+0x30u);
r[2]=0xf8944u;
r[3]=R32(r[1]);
r[12]=R32(r[3]);
r[1]=R32(r[2]+(r[0]<<2));
r[0]=r[3];
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[14]=0x4d590u;
calli(c,R32(r[12]+0x8u));
r[1]=r[5];
W16(r[4]+0x6u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_4d3c8(c); return;
}
void o_4d5a8(CPU*);
void g_4d5a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[10]=r[3];
r[3]=R8(r[0]+0x2cu);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d750;}
r[12]=0x103a54u;
r[0]=(uint32_t)(int16_t)R16(r[0]+0x6u);
r[9]=(uint32_t)(int16_t)R16(r[12]);
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d750;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d75c;}
r[0]=0x55555556u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[2]*(int32_t)r[0]);r[1]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[9]=r[0]-(uint32_t)((int32_t)r[2]>>31);
r[1]=(r[9]<<1);
r[3]=r[1]+r[9];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d750;}
r[5]=R32(r[4]+0x20u);
r[8]=R32(r[4]+0x40u);
r[9]=R32(r[4]+0x44u);
r[11]=(uint32_t)((int32_t)r[5]>>16);
r[1]=(uint32_t)(int16_t)r[5];
r[2]=r[8]+0x8u;
r[14]=(r[11]<<4);
r[0]=r[9]+0x8u;
r[12]=(r[1]<<4);
r[11]=r[2]+r[14];
r[6]=r[0]+r[12];
W32(r[13]+0x8u,r[6]);
L_4d634: r[1]=0x1u;
W32(r[13]+0xcu,r[1]);
L_4d63c: r[2]=R32(r[13]+0x8u);
r[1]=R32(r[4]+0x24u);
r[12]=R32(r[4]+0x28u);
r[0]=r[11]-r[1];
r[14]=r[2]-r[12];
{uint32_t x=r[0],y=r[14],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
r[8]=r[1];
r[6]=r[12];
if(Z){r[2]=R32(r[4]+0x10u);}
if(Z){goto L_4d79c;}
{uint32_t x=r[14],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[9]=0x0u;}
if((!Z&&N==V)){r[9]=0x1u;}
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
W32(r[13]+0x4u,r[2]);
if(!Z){r[3]=0x5u;}
if(!Z){goto L_4d708;}
{uint32_t x=r[3],y=(r[0]>>31),t;t=x&y;int cc=((r[0]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[2]=(r[0]>>31);
W32(r[13]+0x14u,r[2]);
if(!Z){r[3]=R32(r[13]+0x4u);}
if(!Z){goto L_4d708;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
W32(r[13]+0x4u,r[3]);
r[2]=R32(r[13]+0x4u);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x2u;}
if(!Z){goto L_4d708;}
r[2]=(r[14]>>31);
{uint32_t x=r[3],y=(r[14]>>31),t;t=x&y;int cc=((r[14]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
W32(r[13]+0x10u,r[2]);
if(!Z){r[3]=0x1u;}
if(!Z){goto L_4d708;}
r[3]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x7u;}
if(!Z){goto L_4d708;}
r[2]=R32(r[13]+0x14u);
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[3]=0x4u;}
if(!Z){goto L_4d708;}
r[3]=R32(r[13]+0x10u);
{uint32_t x=r[9],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[3]=0x3u;}
if(!Z){r[3]=0x6u;}
L_4d708: r[2]=R32(r[4]+0x10u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[3];}
if(Z){goto L_4d79c;}
L_4d718: r[5]=0x0u;
W32(r[4]+0x14u,r[5]);
W32(r[4]+0x10u,r[2]);
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[2]){case 0: goto L_4d9cc; case 1: goto L_4d9dc; case 2: goto L_4d890; case 3: goto L_4d98c; case 4: goto L_4d99c; case 5: goto L_4d9ac; case 6: goto L_4d9bc; case 7: goto L_4d9ec; default: trap(c,0x4d728);}}
goto L_4d890;
L_4d750: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4d75c: r[5]=R32(r[4]+0x20u);
r[12]=R32(r[4]+0x44u);
r[0]=R32(r[4]+0x40u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=(uint32_t)(int16_t)r[5];
r[11]=(uint32_t)((int32_t)r[5]>>16);
r[6]=r[12]+0x8u;
r[8]=(r[14]<<4);
r[9]=r[0]+0x8u;
r[3]=(r[11]<<4);
r[2]=r[6]+r[8];
r[11]=r[9]+r[3];
W32(r[13]+0x8u,r[2]);
if(Z){W32(r[13]+0xcu,r[1]);}
if(!Z){goto L_4d634;}
goto L_4d63c;
L_4d79c: r[9]=R32(r[4]+0x14u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d718;}
L_4d7a8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4d864;}
r[9]=R32(r[13]+0xcu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[9];}
if((Z||N!=V)){r[1]=r[1]+r[3];}
if((Z||N!=V)){W32(r[4]+0x24u,r[1]);}
if((!Z&&N==V)){goto L_4d884;}
L_4d7c8: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4d838;}
r[0]=R32(r[13]+0xcu);
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[0];}
if((Z||N!=V)){r[12]=r[12]+r[3];}
if((Z||N!=V)){W32(r[4]+0x28u,r[12]);}
if((!Z&&N==V)){goto L_4d858;}
L_4d7e8: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[8]+0xfu;
if((N==V)){r[0]=r[8];}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[6]+0xfu;
if((N==V)){r[3]=r[6];}
r[9]=(uint32_t)((int32_t)r[0]>>4);
r[2]=(uint32_t)((int32_t)r[3]>>4);
r[0]=(uint32_t)(int16_t)r[2];
r[3]=r[0]|(r[9]<<16);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){W32(r[4]+0x1cu,r[5]);}
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d8dc;}
L_4d820: r[0]=r[4];
r[1]=r[10];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_4ce5c(c); return;
L_4d838: if(Z){goto L_4d7e8;}
r[9]=R32(r[13]+0xcu);
r[2]=0x0u-r[14];
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[9];}
if((Z||N!=V)){r[12]=r[12]-r[3];}
if((Z||N!=V)){W32(r[4]+0x28u,r[12]);}
if((Z||N!=V)){goto L_4d7e8;}
L_4d858: r[12]=r[12]+r[14];
W32(r[4]+0x28u,r[12]);
goto L_4d7e8;
L_4d864: if(Z){goto L_4d7c8;}
r[2]=R32(r[13]+0xcu);
r[3]=0x0u-r[0];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[2];}
if((Z||N!=V)){r[1]=r[1]-r[3];}
if((Z||N!=V)){W32(r[4]+0x24u,r[1]);}
if((Z||N!=V)){goto L_4d7c8;}
L_4d884: r[1]=r[0]+r[1];
W32(r[4]+0x24u,r[1]);
goto L_4d7c8;
L_4d890: r[1]=0x0u;
r[12]=r[1];
r[3]=r[1];
L_4d89c: r[14]=R32(r[4]+0x38u);
r[8]=0x0u;
r[0]=r[4];
r[6]=R32(r[14]+0x10u);
W32(r[13],r[8]);
r[2]=r[12]+r[6];
r[14]=0x4d8b8u;f_4c6dc(c);
r[1]=R32(r[4]+0x24u);
r[12]=R32(r[4]+0x28u);
r[2]=R32(r[13]+0x8u);
r[5]=R32(r[4]+0x20u);
r[8]=r[1];
r[0]=r[11]-r[1];
r[6]=r[12];
r[14]=r[2]-r[12];
goto L_4d7a8;
L_4d8dc: r[1]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d820;}
W32(r[4]+0x4cu,r[1]);
r[0]=R32(r[10]+0x24u);
r[1]=r[10];
W32(r[4]+0x48u,r[11]);
r[14]=0x4d8fcu;f_4ee20(c);
r[0]=R32(r[10]+0x30u);
r[1]=r[10];
r[5]=R32(r[0]);
r[14]=0x4d910u;
calli(c,R32(r[5]+0x0u));
r[1]=0x103a54u;
r[5]=(uint32_t)(int16_t)R16(r[4]+0xau);
r[12]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t x=r[5],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d97c;}
r[3]=R32(r[4]+0x30u);
r[0]=R32(r[10]+0x2cu);
r[6]=R32(r[3]+0x10u);
r[8]=R32(r[6]);
r[11]=R32(r[8]+0x14u);
r[8]=R32(r[4]+0x28u);
W32(r[13]+0x18u,r[11]);
r[11]=R32(r[4]+0x24u);
r[14]=0x4d948u;f_5102c(c);
c->v.u[14]=R32(0x4d950u+172u+0);
r[1]=r[5];
r[3]=r[8];
r[9]=R32(r[13]+0x18u);
r[2]=(r[0]<<4);
r[0]=r[6];
c->v.u[1]=r[2];
r[2]=r[11];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[0]=(c->v.s[0]*c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[13]+0u+0,c->v.u[15]);
{uint32_t t=r[9];r[14]=0x4d97cu;calli(c,t);}
L_4d97c: r[0]=r[4];
r[1]=r[10];
r[14]=0x4d988u;f_4d3c8(c);
goto L_4d820;
L_4d98c: r[1]=0x3u;
r[12]=0x3cu;
r[3]=0x0u;
goto L_4d89c;
L_4d99c: r[1]=0x4u;
r[12]=0x50u;
r[3]=0x0u;
goto L_4d89c;
L_4d9ac: r[1]=0x1u;
r[12]=0x14u;
r[3]=r[1];
goto L_4d89c;
L_4d9bc: r[1]=0x3u;
r[12]=0x3cu;
r[3]=0x1u;
goto L_4d89c;
L_4d9cc: r[1]=0x1u;
r[12]=0x14u;
r[3]=0x0u;
goto L_4d89c;
L_4d9dc: r[1]=0x2u;
r[12]=0x28u;
r[3]=0x0u;
goto L_4d89c;
L_4d9ec: r[1]=0x4u;
r[12]=0x50u;
r[3]=0x1u;
goto L_4d89c;
}
void f_4d5a8(CPU*c){o_4d5a8(c);}
void f_4da08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if((N!=V)){r[6]=r[3]+0xfu;}
if((N==V)){r[6]=r[9];}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
W32(r[0]+0x24u,r[2]);
if((N!=V)){r[2]=r[2]+0xfu;}
if((N==V)){r[2]=r[12];}
W32(r[0]+0x28u,r[3]);
r[3]=(uint32_t)((int32_t)r[6]>>4);
r[9]=(uint32_t)((int32_t)r[2]>>4);
r[14]=(uint32_t)(int16_t)r[3];
r[6]=r[14]|(r[9]<<16);
r[2]=0x0u;
r[4]=r[0];
W32(r[0]+0x1cu,r[6]);
W32(r[0]+0x20u,r[6]);
W8(r[0]+0x2cu,r[2]);
r[10]=r[1];
r[14]=0x4da64u;f_4ce5c(c);
r[0]=r[4];
r[1]=r[10];
r[14]=0x4da70u;f_4d3c8(c);
r[0]=0x103a54u;
r[6]=(uint32_t)(int16_t)R16(r[4]+0xau);
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4dad4;}
r[11]=R32(r[4]+0x30u);
r[0]=R32(r[10]+0x2cu);
r[5]=R32(r[11]+0x10u);
r[8]=R32(r[5]);
r[11]=R32(r[8]+0x14u);
r[8]=R32(r[4]+0x24u);
r[4]=R32(r[4]+0x28u);
r[14]=0x4daa4u;f_5102c(c);
c->v.u[14]=R32(0x4daacu+52u+0);
r[1]=r[6];
r[2]=r[8];
r[3]=r[4];
r[0]=(r[0]<<4);
c->v.u[1]=r[0];
r[0]=r[5];
c->v.s[0]=(int32_t)c->v.u[1];
c->v.s[0]=(c->v.s[0]*c->v.s[14]);
c->v.u[15]=f2sz(c->v.s[0]);
W32(r[13]+0u+0,c->v.u[15]);
{uint32_t t=r[11];r[14]=0x4dad4u;calli(c,t);}
L_4dad4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4dae8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[4]=r[0];
r[10]=r[1];
r[0]=r[2];
r[1]=(uint32_t)(uint8_t)r[3];
r[5]=r[2];
W32(r[13]+0x4u,r[1]);
r[11]=R8(r[13]+0x30u);
r[14]=0x4db18u;f_49380(c);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[8]=r[0];
r[0]=R32(r[4]+0x30u);
r[2]=r[8];
r[0]=R32(r[0]);
r[6]=R32(r[0]);
r[14]=0x4db38u;
calli(c,R32(r[6]+0x2cu));
r[6]=0x103a54u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[3]=(uint32_t)(int16_t)R16(r[6]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x30u);}
if(!Z){r[0]=R32(r[3]+0x4u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x4db5cu;}
if(!Z){calli(c,R32(r[3]+0x1cu));}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4dcb0;}
r[14]=R32(r[4]+0x30u);
r[1]=r[11];
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[14]+0x4u);
r[12]=R32(r[0]);
r[14]=0x4db84u;
calli(c,R32(r[12]+0x4u));
r[9]=R32(r[4]+0x30u);
r[2]=R32(r[9]+0x4u);
r[12]=R32(r[2]);
W16(r[4]+0x8u,r[0]);
r[1]=(uint32_t)(int16_t)r[0];
r[0]=r[2];
r[2]=r[8];
r[14]=0x4dba8u;
calli(c,R32(r[12]+0x14u));
L_4dba8: r[14]=0x4dbacu;f_41c54(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x4dbb8u;f_49158(c);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xau);
r[5]=r[0];
r[0]=(uint32_t)(int16_t)R16(r[6]);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[4]+0x30u);}
if(!Z){r[0]=R32(r[3]+0x10u);}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x4dbdcu;}
if(!Z){calli(c,R32(r[3]+0x10u));}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4dc7c;}
r[1]=R32(r[4]+0x30u);
r[0]=R32(r[1]+0x10u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4dc7c;}
r[2]=R32(r[0]);
r[14]=0x4dc00u;
calli(c,R32(r[2]+0xcu));
r[1]=r[10];
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
W16(r[4]+0xau,r[0]);
r[0]=r[4];
r[14]=0x4dc18u;f_4da08(c);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4dca4;}
L_4dc24: r[14]=0x4dc28u;f_c0770(c);
r[6]=R32(r[0]+0x64u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4dca4;}
r[5]=0x0u;
r[3]=R32(r[10]);
r[0]=r[10];
r[1]=r[13]+0x8u;
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[5]);
r[14]=0x4dc54u;
calli(c,R32(r[3]+0x14u));
r[14]=R32(r[4]+0x30u);
r[1]=r[6];
r[2]=r[13]+0x8u;
r[3]=r[5];
r[0]=R32(r[14]+0x8u);
r[12]=R32(r[0]);
W32(r[13],r[5]);
r[14]=0x4dc78u;
calli(c,R32(r[12]+0xcu));
goto L_4dca4;
L_4dc7c: r[6]=R16(r[6]);
r[0]=r[4];
r[1]=r[10];
W16(r[4]+0xau,r[6]);
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[14]=0x4dc98u;f_4da08(c);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4dc24;}
L_4dca4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4dcb0: r[3]=R16(r[6]);
W16(r[4]+0x8u,r[3]);
goto L_4dba8;
}
void f_4dcc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[10]=r[1];
r[1]=R32(r[0]+0x30u);
r[4]=r[0];
r[8]=r[3];
r[5]=r[2];
r[0]=R32(r[1]);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x4u);
r[6]=R8(r[13]+0x1cu);
r[3]=R32(r[0]);
r[14]=0x4dcf8u;
calli(c,R32(r[3]+0xcu));
r[0]=R32(r[4]+0x30u);
r[1]=R32(r[5]+0x14u);
r[2]=R32(r[4]+0x24u);
r[3]=R32(r[4]+0x28u);
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x4dd18u;
calli(c,R32(r[12]+0x8u));
W32(r[4]+0x38u,r[5]);
W32(r[13]+0x1cu,r[6]);
r[1]=r[10];
r[2]=r[8];
r[3]=0x0u;
W16(r[4]+0x4u,r[0]);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_4dae8(c); return;
}
void f_4dd40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[5]=R32(r[13]+0x30u);
r[14]=R32(r[13]+0x34u);
W32(r[13],r[3]);
r[3]=R32(r[13]+0x24u);
W32(r[0]+0x38u,r[5]);
r[5]=~0x1u;
r[4]=r[0];
W32(r[0]+0x3cu,r[14]);
W32(r[0]+0x30u,r[3]);
r[10]=r[1];
r[0]=r[5];
r[1]=0x2u;
r[11]=r[2];
r[6]=(uint32_t)(int16_t)R16(r[13]+0x28u);
r[8]=(uint32_t)(int16_t)R16(r[13]+0x2cu);
r[14]=0x4dd90u;f_c4544(c);
r[1]=0x2u;
W32(r[4]+0x40u,r[0]);
r[0]=r[5];
r[14]=0x4dda0u;f_c4544(c);
r[2]=R32(r[4]+0x30u);
r[12]=0x103a54u;
W16(r[4]+0x4u,r[6]);
r[9]=R16(r[12]);
W16(r[4]+0xcu,r[8]);
W16(r[4]+0xau,r[9]);
W16(r[4]+0x8u,r[9]);
W16(r[4]+0x6u,r[9]);
W32(r[4]+0x44u,r[0]);
r[0]=R32(r[2]+0x14u);
r[1]=R32(r[0]);
r[14]=0x4ddd4u;
calli(c,R32(r[1]+0x8u));
r[1]=r[10];
r[2]=r[11];
r[3]=R32(r[13]);
W16(r[4]+0xeu,r[0]);
r[0]=r[4];
r[14]=0x4ddecu;f_4da08(c);
r[3]=R32(r[4]+0x38u);
r[1]=0x0u;
r[0]=0x2u;
W32(r[4]+0x10u,r[0]);
r[2]=R32(r[3]+0x10u);
W32(r[4]+0x14u,r[1]);
W32(r[13]+0x24u,r[1]);
r[0]=r[4];
r[3]=r[1];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_4c6dc(c); return;
}
void f_4de24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
r[10]=r[3];
r[11]=R32(r[13]+0x3cu);
r[8]=r[2];
r[2]=R32(r[10]);
r[3]=R32(r[3]+0x4u);
r[5]=r[0];
W32(r[13]+0x14u,r[2]);
r[12]=R32(r[11]);
W32(r[13]+0x18u,r[3]);
r[4]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
W32(r[13]+0x10u,r[14]);
r[14]=R32(r[11]+0x4u);
r[0]=r[12]-r[2];
r[12]=r[0]^(uint32_t)((int32_t)r[0]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[0]>>31);
r[9]=r[14]-r[3];
r[0]=r[9]^(uint32_t)((int32_t)r[9]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[9]>>31);
r[6]=(r[0]<<1);
r[1]=r[6]+r[0];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=0x5u;}
if((N==V)){W32(r[13]+0xcu,r[1]);}
if((N==V)){r[6]=0x64u;}
if((N==V)){goto L_4decc;}
r[6]=(r[12]<<1);
r[1]=r[6]+r[12];
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4e0c8;}
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0x78u;}
if((!Z&&N==V)){r[6]=0x8cu;}
if((Z||N!=V)){r[9]=0x6u;}
if((!Z&&N==V)){r[9]=0x7u;}
W32(r[13]+0xcu,r[9]);
L_4decc: r[14]=R32(r[8]+0x10u);
r[1]=R32(r[13]+0x10u);
r[12]=r[6]+r[14];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[12]+0x10u);
r[14]=R32(r[12]+0xcu);
r[9]=r[3]-r[0];
r[0]=R32(r[5]);
if(!Z){r[1]=r[2]-r[14];}
if(Z){r[1]=r[2]+r[14];}
if(!Z){W32(r[13]+0x14u,r[1]);}
if(Z){W32(r[13]+0x14u,r[1]);}
r[12]=R32(r[0]);
W32(r[13]+0x18u,r[9]);
r[1]=r[4];
r[14]=0x4df10u;
calli(c,R32(r[12]+0x1cu));
r[0]=R32(r[5]);
r[2]=0x0u;
r[1]=r[4];
r[3]=R32(r[0]);
r[14]=0x4df28u;
calli(c,R32(r[3]+0x18u));
r[2]=R32(r[8]+0x10u);
r[2]=R32(r[2]+r[6]);
{uint32_t x=r[2],y=0x3e8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4e0e4;}
L_4df38: r[0]=R32(r[13]+0xcu);
r[1]=R32(r[13]+0x40u);
r[14]=0x4df44u;f_55a1c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if((N!=V)){goto L_4dfc4;}
r[0]=R32(r[13]+0x40u);
r[2]=R32(r[8]);
r[9]=R32(r[0]+0x20u);
r[1]=R32(r[0]+0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4e080;}
r[0]=0xf7498u;
r[1]=0x14u;
r[2]=R32(r[0]);
r[0]=R32(r[2]);
r[2]=0x4u;
r[12]=R32(r[0]);
r[14]=0x4df84u;
calli(c,R32(r[12]+0x0u));
r[3]=R32(r[13]+0x18u);
r[6]=R32(r[13]+0x14u);
r[9]=0xf8954u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[6]);
{uint32_t t=r[11];r[1]=R32(t+0);r[14]=R32(t+4);}
W32(r[0],r[9]);
r[2]=r[0];
W32(r[0]+0xcu,r[1]);
W32(r[0]+0x10u,r[14]);
r[0]=R32(r[5]+0x8u);
r[1]=r[4];
r[3]=0x0u;
r[12]=R32(r[0]);
r[14]=0x4dfc4u;
calli(c,R32(r[12]+0x14u));
L_4dfc4: r[4]=R32(r[8]);
r[12]=R32(r[13]+0x40u);
r[1]=0x1u;
r[2]=r[4]+0x200u;
r[14]=(r[2]<<4);
r[6]=r[14]-r[2];
r[2]=R32(r[12]+0x14u);
r[0]=(uint32_t)((int32_t)r[6]>>12);
r[9]=(r[0]<<3);
r[3]=(r[0]<<7);
r[0]=R32(r[5]+0xcu);
r[6]=r[9]+r[3];
r[3]=r[9]+r[3];
r[4]=R32(r[0]);
W32(r[13],r[1]);
r[1]=r[13]+0x14u;
r[14]=0x4e00cu;
calli(c,R32(r[4]+0x10u));
r[2]=R32(r[13]+0x40u);
r[4]=R32(r[2]+0x3cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4e074;}
r[0]=R32(r[11]+0x4u);
r[1]=R32(r[10]+0x4u);
r[2]=R32(r[11]);
r[9]=R32(r[10]);
r[12]=r[0]-0xau;
r[0]=r[12]-r[1];
r[1]=r[2]-r[9];
r[14]=0x4e03cu;f_c500c(c);
r[14]=0xb40b40b5u;
r[12]=R32(r[5]+0x8u);
r[2]=r[11];
r[9]=R32(r[12]);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[14]);r[1]=(uint32_t)t;r[14]=(uint32_t)(t>>32);}
r[3]=r[14]+r[0];
r[0]=(uint32_t)((int32_t)r[0]>>31);
r[1]=(uint32_t)((int32_t)r[3]>>7)-r[0];
W32(r[13],r[1]);
r[0]=r[12];
r[1]=r[4];
r[3]=(uint32_t)((int32_t)r[6]>>1);
r[14]=0x4e074u;
calli(c,R32(r[9]+0xcu));
L_4e074: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4e080: r[14]=(r[2]<<4);
r[3]=(r[1]<<4);
r[0]=R32(r[5]+0x8u);
r[12]=r[14]-r[2];
r[14]=r[3]-r[1];
r[9]=(uint32_t)((int32_t)r[12]>>12);
r[1]=(uint32_t)((int32_t)r[14]>>12);
r[6]=R32(r[0]);
W32(r[13]+0x8u,r[1]);
r[1]=r[4];
r[4]=0xf74e0u;
W32(r[13],r[11]);
W32(r[13]+0x4u,r[9]);
r[2]=r[13]+0x14u;
r[3]=R32(r[4]);
r[14]=0x4e0c4u;
calli(c,R32(r[6]+0x10u));
goto L_4dfc4;
L_4e0c8: {uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x8u;}
if((!Z&&N==V)){r[0]=0x9u;}
if((Z||N!=V)){r[6]=0xa0u;}
if((!Z&&N==V)){r[6]=0xb4u;}
W32(r[13]+0xcu,r[0]);
goto L_4decc;
L_4e0e4: r[0]=R32(r[5]);
r[1]=r[4];
r[3]=R32(r[0]);
r[14]=0x4e0f8u;
calli(c,R32(r[3]+0x18u));
r[0]=R32(r[5]);
r[1]=r[4];
r[2]=R32(r[13]+0x10u);
r[6]=R32(r[0]);
r[14]=0x4e110u;
calli(c,R32(r[6]+0x14u));
goto L_4df38;
}
void f_4e124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[5]=(uint32_t)((int32_t)r[2]>>16);
r[6]=(uint32_t)(int16_t)r[2];
r[9]=(r[5]<<4);
r[11]=r[1];
r[1]=(r[6]<<4);
r[5]=r[9]+0x8u;
r[6]=r[1]+0x8u;
r[9]=R32(r[0]+0x24u);
r[1]=R32(r[0]+0x28u);
r[4]=r[0];
r[10]=r[3];
r[14]=R32(r[0]+0x38u);
r[3]=r[6]-r[1];
r[0]=r[5]-r[9];
r[12]=r[0]^(uint32_t)((int32_t)r[0]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[0]>>31);
r[0]=r[3]^(uint32_t)((int32_t)r[3]>>31);
r[0]=r[0]-(uint32_t)((int32_t)r[3]>>31);
r[8]=R8(r[13]+0x24u);
r[2]=(r[0]<<1);
r[3]=r[2]+r[0];
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=0x5u;}
if((N==V)){goto L_4e1b0;}
r[3]=(r[12]<<1);
r[2]=r[3]+r[12];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4e2ac;}
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x6u;}
if((!Z&&N==V)){r[1]=0x7u;}
L_4e1b0: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]+0x5u;}
r[12]=R32(r[14]+0x10u);
r[3]=R32(r[14]);
r[2]=(r[1]<<2);
r[0]=(r[1]<<4);
r[8]=r[2]+r[0];
r[2]=r[8]+r[12];
W32(r[13],r[3]);
r[0]=r[4];
{uint32_t x=r[5],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
r[14]=0x4e1e8u;f_4c6dc(c);
r[0]=R32(r[4]+0x24u);
r[12]=R32(r[4]+0x28u);
r[8]=0x1u;
r[3]=r[5]-r[0];
r[2]=r[6]-r[12];
{uint32_t x=r[3],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[1]=t;}
W32(r[4]+0x14u,r[8]);
if(Z){r[0]=R32(r[4]+0x10u);}
if(Z){goto L_4e290;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[2],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!C){r[1]=0x0u;}
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[0]=0x5u;}
if(!Z){goto L_4e290;}
{uint32_t x=r[1],y=(r[3]>>31),t;t=x&y;int cc=((r[3]>>30)&1);C=cc;N=t>>31;Z=!t;r[1]=t;}
r[5]=(r[3]>>31);
if(!Z){r[0]=r[14];}
if(!Z){goto L_4e290;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=0x1u;}
{uint32_t x=r[3],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[1],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x2u;}
if(!Z){goto L_4e290;}
r[14]=(r[2]>>31);
{uint32_t x=r[3],y=(r[2]>>31),t;t=x&y;int cc=((r[2]>>30)&1);C=cc;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[0]=r[8];}
if(!Z){goto L_4e290;}
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x7u;}
if(!Z){goto L_4e290;}
{uint32_t x=r[5],y=r[1],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x4u;}
if(!Z){goto L_4e290;}
{uint32_t x=r[12],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(!Z){r[0]=0x6u;}
L_4e290: r[1]=0x0u;
W32(r[4]+0x10u,r[0]);
W8(r[4]+0x2cu,r[1]);
W32(r[11]+0x18u,r[10]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4e2ac: {uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x8u;}
if((!Z&&N==V)){r[1]=0x9u;}
goto L_4e1b0;
}
void f_4e2bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x3cu;
r[4]=0x0u;
W32(r[13]+0x14u,r[2]);
W32(r[13]+0x10u,r[3]);
r[5]=r[0];
r[3]=R32(r[2]);
r[0]=r[2];
r[10]=r[1];
W32(r[13]+0x34u,r[4]);
r[1]=r[13]+0x2cu;
W32(r[13]+0x38u,r[4]);
W32(r[13]+0x2cu,r[4]);
W32(r[13]+0x30u,r[4]);
r[6]=R32(r[13]+0x60u);
r[14]=0x4e308u;
calli(c,R32(r[3]+0x0u));
r[12]=R32(r[13]+0x10u);
r[1]=R32(r[13]+0x10u);
r[9]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x30u);
r[11]=R32(r[12]);
r[2]=R32(r[1]+0x4u);
{uint32_t x=r[6],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[9]+r[11];
r[3]=r[0]+r[2];
W32(r[13]+0x2cu,r[8]);
W32(r[13]+0x30u,r[3]);
if(Z){goto L_4e7ac;}
W32(r[13]+0x24u,r[4]);
W32(r[13]+0x28u,r[4]);
r[1]=r[13]+0x24u;
r[4]=R32(r[10]);
r[0]=r[10];
r[14]=0x4e354u;
calli(c,R32(r[4]+0x14u));
r[8]=R32(r[13]+0x28u);
r[1]=0x1u;
r[11]=r[8]+0xau;
W32(r[13]+0x28u,r[11]);
r[4]=r[8]+0xau;
r[11]=r[6];
L_4e36c: r[9]=R32(r[13]+0x24u);
r[14]=R32(r[13]+0x2cu);
r[0]=R32(r[13]+0x30u);
r[3]=R32(r[5]+0x38u);
r[12]=r[14]-r[9];
r[8]=r[0]-r[4];
{uint32_t x=r[14],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0x0u;}
if((!Z&&N==V)){r[6]=0x1u;}
r[14]=r[12]^(uint32_t)((int32_t)r[12]>>31);
r[14]=r[14]-(uint32_t)((int32_t)r[12]>>31);
r[12]=r[8]^(uint32_t)((int32_t)r[8]>>31);
r[12]=r[12]-(uint32_t)((int32_t)r[8]>>31);
W32(r[13]+0x38u,r[4]);
r[2]=(r[12]<<1);
r[8]=r[2]+r[12];
{uint32_t x=r[14],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x34u,r[9]);
if((N==V)){r[8]=0x5u;}
if((N==V)){goto L_4e3d8;}
r[8]=(r[14]<<1);
r[2]=r[8]+r[14];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4e594;}
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[8]=0x6u;}
if((!Z&&N==V)){r[8]=0x7u;}
L_4e3d8: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[8]+0x5u;}
r[0]=R32(r[3]+0x10u);
r[2]=(r[8]<<2);
r[14]=(r[8]<<4);
r[12]=r[2]+r[14];
r[1]=r[12]+r[0];
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[1]+0x10u);
r[0]=R32(r[1]+0xcu);
r[1]=r[8];
r[14]=r[4]-r[2];
if(!Z){r[2]=r[9]-r[0];}
if(Z){r[2]=r[0]+r[9];}
r[9]=R32(r[3]+0x10u);
if(!Z){W32(r[13]+0x34u,r[2]);}
if(Z){W32(r[13]+0x34u,r[2]);}
W32(r[13]+0x38u,r[14]);
r[4]=R32(r[3]);
r[2]=r[12]+r[9];
r[3]=r[6];
r[0]=r[5];
W32(r[13],r[4]);
r[14]=0x4e438u;f_4c6dc(c);
r[1]=R32(r[5]+0x28u);
r[9]=R32(r[13]+0x2cu);
r[3]=R32(r[5]+0x24u);
r[14]=R32(r[13]+0x30u);
r[6]=r[1]-0x10u;
r[2]=r[9]-r[3];
r[1]=r[14]-r[6];
r[0]=0x1u;
{uint32_t x=r[1],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[6]=t;}
W32(r[5]+0x14u,r[0]);
if(Z){r[0]=r[0]+0x7u;}
if(Z){goto L_4e48c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[6]=t;}
W32(r[13]+0xcu,r[6]);
if(!Z){r[0]=0x5u;}
if(Z){goto L_4e5a4;}
L_4e48c: r[12]=R32(r[5]+0x34u);
W32(r[5]+0x10u,r[0]);
r[1]=R32(r[13]+0x14u);
r[0]=R32(r[13]+0x5cu);
r[2]=0x0u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[5]+0x2cu,r[2]);
W32(r[10]+0x18u,r[0]);
W32(r[5]+0x34u,r[1]);
if(Z){goto L_4e540;}
r[6]=R32(r[11]+0x20u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(r[4]<<4);}
if(!Z){r[3]=r[3]-r[4];}
if(!Z){r[6]=(uint32_t)((int32_t)r[3]>>12);}
if(Z){goto L_4e540;}
L_4e4cc: r[3]=R32(r[13]+0x38u);
r[12]=R32(r[13]+0x34u);
r[2]=r[14]+r[3];
r[0]=r[9]+r[12];
r[1]=r[2]+(r[2]>>31);
r[2]=R32(r[5]+0x30u);
r[4]=r[0]+(r[0]>>31);
r[14]=(uint32_t)((int32_t)r[1]>>1);
r[3]=(uint32_t)((int32_t)r[4]>>1);
r[0]=R32(r[2]+0xcu);
r[12]=(r[6]<<3);
r[9]=(r[6]<<7);
r[1]=0x1u;
W32(r[13]+0x1cu,r[3]);
W32(r[13]+0x20u,r[14]);
r[4]=R32(r[0]);
r[2]=R32(r[11]+0x14u);
r[3]=r[12]+r[9];
W32(r[13],r[1]);
r[1]=r[13]+0x1cu;
r[14]=0x4e524u;
calli(c,R32(r[4]+0x10u));
r[0]=r[10];
r[14]=0x4e52cu;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4e610;}
L_4e534: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4e540: r[1]=r[11];
r[0]=r[8];
r[14]=0x4e54cu;f_55a1c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if((N!=V)){goto L_4e57c;}
r[9]=R32(r[11]+0x20u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4e70c;}
r[14]=R32(r[5]+0x30u);
r[2]=r[5];
r[3]=0x0u;
r[0]=R32(r[14]+0x8u);
r[12]=R32(r[0]);
r[14]=0x4e57cu;
calli(c,R32(r[12]+0x14u));
L_4e57c: r[1]=(r[4]<<4);
r[3]=r[1]-r[4];
r[9]=R32(r[13]+0x2cu);
r[14]=R32(r[13]+0x30u);
r[6]=(uint32_t)((int32_t)r[3]>>12);
goto L_4e4cc;
L_4e594: {uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[8]=0x8u;}
if((!Z&&N==V)){r[8]=0x9u;}
goto L_4e3d8;
L_4e5a4: {uint32_t x=r[3],y=(r[2]>>31),t;t=x&y;int cc=((r[2]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
r[6]=(r[2]>>31);
W32(r[13]+0x18u,r[6]);
if(!Z){r[0]=R32(r[13]+0xcu);}
if(!Z){goto L_4e48c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[6]=0x0u;}
if((!Z&&N==V)){r[6]=0x1u;}
{uint32_t x=r[2],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[6],y=r[3],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x2u;}
if(!Z){goto L_4e48c;}
r[2]=(r[1]>>31);
{uint32_t x=r[3],y=(r[1]>>31),t;t=x&y;int cc=((r[1]>>30)&1);C=cc;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_4e48c;}
{uint32_t x=r[12],y=r[6],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x7u;}
if(!Z){goto L_4e48c;}
r[3]=R32(r[13]+0x18u);
{uint32_t x=r[3],y=r[6],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[0]=0x4u;}
if(!Z){goto L_4e48c;}
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(Z){r[0]=0x3u;}
if(!Z){r[0]=0x6u;}
goto L_4e48c;
L_4e610: r[0]=R32(r[10]+0x2cu);
r[14]=0x4e618u;f_4fe7c(c);
{uint32_t x=r[0],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_4e62c;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4e534;}
L_4e62c: r[14]=R32(r[13]+0x24u);
r[4]=R32(r[13]+0x2cu);
r[12]=R32(r[13]+0x28u);
r[6]=R32(r[5]+0x38u);
r[0]=r[4]-r[14];
r[1]=r[0]^(uint32_t)((int32_t)r[0]>>31);
r[1]=r[1]-(uint32_t)((int32_t)r[0]>>31);
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[14]);
r[9]=r[0]-r[12];
r[2]=r[9]^(uint32_t)((int32_t)r[9]>>31);
r[2]=r[2]-(uint32_t)((int32_t)r[9]>>31);
r[3]=(r[2]<<1);
r[9]=r[3]+r[2];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0xau;}
if((N==V)){r[2]=0xc8u;}
if((N==V)){goto L_4e69c;}
r[9]=(r[1]<<1);
r[3]=r[9]+r[1];
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4e800;}
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xbu;}
if((!Z&&N==V)){r[0]=0xcu;}
if((Z||N!=V)){r[2]=0xdcu;}
if((!Z&&N==V)){r[2]=0xf0u;}
L_4e69c: r[1]=R32(r[6]+0x10u);
{uint32_t x=r[4],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+r[1];
r[3]=R32(r[9]+0x10u);
r[1]=R32(r[9]+0xcu);
r[2]=r[12]-r[3];
if((!Z&&N==V)){r[3]=r[14]-r[1];}
if((Z||N!=V)){r[3]=r[1]+r[14];}
r[1]=r[11];
W32(r[13]+0x38u,r[2]);
if((!Z&&N==V)){W32(r[13]+0x34u,r[3]);}
if((Z||N!=V)){W32(r[13]+0x34u,r[3]);}
r[4]=R32(r[6]+0x4u);
r[14]=0x4e6d4u;f_55a1c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if((N!=V)){goto L_4e534;}
r[14]=R32(r[11]+0x20u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4e75c;}
r[3]=R32(r[5]+0x30u);
r[1]=r[2];
r[2]=r[5];
r[0]=R32(r[3]+0x8u);
r[3]=0x0u;
r[12]=R32(r[0]);
r[14]=0x4e708u;
calli(c,R32(r[12]+0x14u));
goto L_4e534;
L_4e70c: r[6]=(r[4]<<4);
r[0]=r[6]-r[4];
r[4]=R32(r[5]+0x30u);
r[6]=(uint32_t)((int32_t)r[0]>>12);
r[3]=R32(r[13]+0x10u);
r[0]=R32(r[4]+0x8u);
r[4]=R32(r[0]);
{uint32_t t=r[13];W32(t+0,r[3]);W32(t+4,r[6]);}
r[14]=R32(r[11]+0xcu);
r[3]=R32(r[13]+0x14u);
r[12]=(r[14]<<4);
r[9]=r[12]-r[14];
r[2]=(uint32_t)((int32_t)r[9]>>12);
W32(r[13]+0x8u,r[2]);
r[2]=r[13]+0x34u;
r[14]=0x4e750u;
calli(c,R32(r[4]+0x10u));
r[9]=R32(r[13]+0x2cu);
r[14]=R32(r[13]+0x30u);
goto L_4e4cc;
L_4e75c: r[0]=R32(r[5]+0x30u);
r[12]=(r[4]<<4);
r[14]=r[12]-r[4];
r[3]=R32(r[13]+0x10u);
r[0]=R32(r[0]+0x8u);
r[1]=(uint32_t)((int32_t)r[14]>>12);
r[9]=R32(r[0]);
W32(r[13],r[3]);
W32(r[13]+0x4u,r[1]);
r[12]=R32(r[11]+0xcu);
r[3]=(r[12]<<4);
r[14]=r[3]-r[12];
r[3]=R32(r[13]+0x14u);
r[1]=(uint32_t)((int32_t)r[14]>>12);
W32(r[13]+0x8u,r[1]);
r[1]=r[2];
r[2]=r[13]+0x34u;
r[14]=0x4e7a8u;
calli(c,R32(r[9]+0x10u));
goto L_4e534;
L_4e7ac: r[0]=R32(r[10]+0x2cu);
r[14]=0x4e7b4u;f_500bc(c);
r[1]=r[13]+0x24u;
r[2]=R32(r[10]);
W32(r[13]+0x24u,r[6]);
W32(r[13]+0x28u,r[6]);
r[11]=r[0];
r[0]=r[10];
r[14]=0x4e7d4u;
calli(c,R32(r[2]+0x14u));
r[0]=R32(r[13]+0x28u);
r[14]=r[0]+0xau;
r[0]=R32(r[10]+0x2cu);
W32(r[13]+0x28u,r[14]);
r[14]=0x4e7e8u;f_4ff50(c);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x1u;}
if(Z){r[4]=R32(r[13]+0x28u);}
if(!Z){r[4]=R32(r[13]+0x28u);}
if(!Z){r[1]=r[6];}
goto L_4e36c;
L_4e800: {uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0xdu;}
if((!Z&&N==V)){r[0]=0xeu;}
if((Z||N!=V)){r[2]=0x104u;}
if((!Z&&N==V)){r[2]=0x118u;}
goto L_4e69c;
}
void f_4e818(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[12]=R32(r[0]+0x38u);
r[4]=r[0];
r[9]=R32(r[0]+0x24u);
r[10]=r[1];
r[6]=R32(r[12]+0x10u);
r[12]=R32(r[4]+0x28u);
r[0]=0x8u-r[9];
r[1]=r[2]+0x19u;
r[9]=(uint32_t)(int16_t)r[3];
r[2]=(uint32_t)((int32_t)r[3]>>16);
r[3]=(r[9]<<4);
r[14]=(r[2]<<4);
r[2]=0x8u-r[12];
r[0]=r[0]+r[14];
r[2]=r[2]+r[3];
{uint32_t x=r[0],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_4e8f4;}
{uint32_t x=r[2],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x5u;}
if(!Z){r[14]=0x1u;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_4e914;}
L_4e894: {uint32_t x=r[2],y=r[14],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
W32(r[4]+0x10u,r[3]);
if(!Z){r[3]=0x1u;}
if(!Z){goto L_4e8b0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_4e8b0: r[2]=(r[1]<<2);
r[12]=(r[1]<<4);
r[9]=R32(r[13]+0x24u);
r[14]=r[2]+r[12];
r[0]=r[4];
r[2]=r[6]+r[14];
W32(r[13],r[9]);
r[14]=0x4e8d0u;f_4c6dc(c);
r[1]=R32(r[13]+0x20u);
r[0]=0x1u;
r[3]=r[0]-0x1u;
W32(r[4]+0x14u,r[0]);
W8(r[4]+0x2cu,r[3]);
W32(r[10]+0x18u,r[1]);
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4e8f4: r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
goto L_4e894;
L_4e914: r[9]=(r[0]>>31);
{uint32_t x=r[3],y=r[9],t;t=x&y;N=t>>31;Z=!t;r[5]=t;}
if(!Z){r[3]=r[14];}
if(!Z){r[2]=r[14];}
if(!Z){goto L_4e894;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[14],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[8]=t;}
if(!Z){r[2]=r[5];}
if(!Z){r[3]=0x2u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4e894;}
r[0]=(r[2]>>31);
{uint32_t x=r[3],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=r[8];}
if(!Z){r[3]=0x1u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4e894;}
{uint32_t x=r[12],y=r[14],t;t=x&y;N=t>>31;Z=!t;r[8]=t;}
if(!Z){r[14]=r[2];}
if(!Z){r[3]=0x7u;}
if(!Z){r[2]=0x1u;}
if(!Z){goto L_4e894;}
{uint32_t x=r[9],y=r[14],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[2]=r[8];}
if(!Z){r[3]=0x4u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4e894;}
{uint32_t x=r[12],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[5]=t;}
if(Z){r[2]=r[5];}
if(Z){r[3]=0x3u;}
if(Z){r[14]=r[2];}
if(!Z){r[2]=0x0u;}
if(!Z){r[3]=0x6u;}
if(!Z){r[14]=r[2];}
goto L_4e894;
}
void f_4e9b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[14]=R32(r[0]+0x38u);
r[12]=R32(r[0]+0x1cu);
r[9]=R32(r[0]+0x24u);
r[4]=r[0];
r[10]=R32(r[14]+0x10u);
r[0]=(uint32_t)((int32_t)r[12]>>16);
r[8]=R32(r[14]+0x8u);
r[14]=R32(r[4]+0x28u);
r[5]=r[1];
r[1]=r[2];
r[2]=0x8u-r[9];
r[9]=(uint32_t)(int16_t)r[12];
r[3]=(r[0]<<4);
r[0]=r[2]+r[3];
r[3]=(r[9]<<4);
r[2]=0x8u-r[14];
r[2]=r[2]+r[3];
{uint32_t x=r[0],y=r[2],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_4eae8;}
{uint32_t x=r[2],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x5u;}
if(!Z){r[14]=0x1u;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_4eb08;}
L_4ea34: {uint32_t x=r[2],y=r[14],t;t=x|y;N=t>>31;Z=!t;r[0]=t;}
W32(r[4]+0x10u,r[3]);
if(!Z){r[3]=0x1u;}
if(!Z){goto L_4ea50;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_4ea50: r[0]=(r[1]<<4);
r[14]=(r[1]<<2);
r[9]=r[14]+r[0];
r[2]=r[10]+r[9];
r[0]=r[4];
W32(r[13],r[8]);
r[14]=0x4ea6cu;f_4c6dc(c);
r[0]=R32(r[5]+0x30u);
r[2]=0x1u;
r[3]=r[2]-0x1u;
r[12]=r[3]+0x2000u;
r[1]=R32(r[0]+0xcu);
W32(r[4]+0x14u,r[2]);
W8(r[4]+0x2cu,r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x18u,r[12]);
if(Z){goto L_4eadc;}
r[0]=r[0]+0x4u;
r[14]=0x4ea9cu;f_c4d84(c);
r[12]=R16(r[4]+0xcu);
r[2]=R16(r[4]+0x6u);
r[14]=R16(r[4]+0x4u);
r[3]=0xf8960u;
r[1]=r[0];
r[0]=R32(r[4]+0x30u);
W16(r[1]+0xau,r[12]);
r[12]=R32(r[5]+0x30u);
W16(r[1]+0xcu,r[2]);
r[9]=R32(r[0]);
r[2]=0x3bu;
r[0]=r[12]+0x4u;
W32(r[1],r[3]);
W16(r[1]+0x8u,r[14]);
W32(r[1]+0x10u,r[9]);
r[14]=0x4eadcu;f_c4c24(c);
L_4eadc: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4eae8: r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
goto L_4ea34;
L_4eb08: r[9]=(r[0]>>31);
{uint32_t x=r[3],y=r[9],t;t=x&y;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[3]=r[14];}
if(!Z){r[2]=r[14];}
if(!Z){goto L_4ea34;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[14]=0x0u;}
if((!Z&&N==V)){r[14]=0x1u;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[14],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[11]=t;}
if(!Z){r[2]=r[6];}
if(!Z){r[3]=0x2u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ea34;}
r[0]=(r[2]>>31);
{uint32_t x=r[3],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(!Z){r[2]=r[11];}
if(!Z){r[3]=0x1u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ea34;}
{uint32_t x=r[12],y=r[14],t;t=x&y;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[14]=r[2];}
if(!Z){r[3]=0x7u;}
if(!Z){r[2]=0x1u;}
if(!Z){goto L_4ea34;}
{uint32_t x=r[9],y=r[14],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=r[6];}
if(!Z){r[3]=0x4u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ea34;}
{uint32_t x=r[12],y=r[0],t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){r[3]=0x3u;}
if(Z){r[14]=r[2];}
if(!Z){r[3]=0x6u;}
if(!Z){r[2]=r[14];}
goto L_4ea34;
}
void f_4eba0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[8]=r[1];
r[9]=R32(r[4]+0x28u);
r[1]=R32(r[0]+0x24u);
r[14]=(uint32_t)((int32_t)r[3]>>16);
r[6]=r[2];
r[2]=(uint32_t)(int16_t)r[3];
r[0]=0x8u-r[1];
r[3]=(r[2]<<4);
r[12]=(r[14]<<4);
r[1]=0x8u-r[9];
r[0]=r[0]+r[12];
r[1]=r[1]+r[3];
{uint32_t x=r[0],y=r[1],t;t=x|y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_4ec6c;}
{uint32_t x=r[1],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[12],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x5u;}
if(!Z){r[14]=0x1u;}
if(!Z){r[2]=0x0u;}
if(Z){goto L_4ec8c;}
L_4ec14: {uint32_t x=r[2],y=r[14],t;t=x|y;N=t>>31;Z=!t;r[2]=t;}
W32(r[4]+0x10u,r[3]);
if(!Z){r[3]=0x1u;}
if(!Z){goto L_4ec30;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(Z){r[3]=0x1u;}
L_4ec30: r[0]=R32(r[13]+0x20u);
r[2]=r[6];
r[1]=0x0u;
W32(r[13],r[0]);
r[0]=r[4];
r[14]=0x4ec48u;f_4c6dc(c);
r[3]=R32(r[13]+0x1cu);
r[9]=0x1u;
r[2]=r[9]-0x1u;
W32(r[4]+0x14u,r[9]);
W8(r[4]+0x2cu,r[2]);
W32(r[8]+0x18u,r[3]);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4ec6c: r[3]=R32(r[4]+0x10u);
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=0x0u;}
if(Z){r[14]=0x1u;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(Z){r[2]=0x1u;}
goto L_4ec14;
L_4ec8c: r[9]=(r[0]>>31);
{uint32_t x=r[3],y=r[9],t;t=x&y;N=t>>31;Z=!t;r[5]=t;}
if(!Z){r[3]=r[14];}
if(!Z){r[2]=r[14];}
if(!Z){goto L_4ec14;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(!C){r[3]=0x0u;}
{uint32_t x=r[2],y=r[3],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[2]=r[5];}
if(!Z){r[3]=0x2u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ec14;}
r[1]=(r[1]>>31);
{uint32_t x=r[3],y=r[1],t;t=x&y;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[2]=r[14];}
if(!Z){r[3]=0x1u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ec14;}
{uint32_t x=r[12],y=r[2],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(!Z){r[3]=0x7u;}
if(!Z){r[14]=r[0];}
if(!Z){r[2]=0x1u;}
if(!Z){goto L_4ec14;}
{uint32_t x=r[9],y=r[2],t;t=x&y;N=t>>31;Z=!t;}
if(!Z){r[2]=r[14];}
if(!Z){r[3]=0x4u;}
if(!Z){r[14]=r[2];}
if(!Z){goto L_4ec14;}
{uint32_t x=r[12],y=r[1],t;t=x&y;N=t>>31;Z=!t;r[14]=t;}
if(Z){r[3]=0x3u;}
if(Z){r[2]=r[14];}
if(!Z){r[2]=0x0u;}
if(!Z){r[3]=0x6u;}
if(!Z){r[14]=r[2];}
goto L_4ec14;
}
void f_4ed24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x1u;
return;
}
void f_4ed2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[9]=R32(r[0]);
r[14]=0x4ed4cu;
calli(c,R32(r[9]+0x3cu));
r[0]=R32(r[4]+0x10u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0xau);
r[2]=R32(r[0]);
r[14]=0x4ed60u;
calli(c,R32(r[2]+0x3cu));
r[0]=0x103a54u;
r[1]=(uint32_t)(int16_t)R16(r[4]+0xcu);
r[3]=(uint32_t)(int16_t)R16(r[0]);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[4]+0x10u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0xcu);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_4ed8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[9]=R32(r[0]+0x4u);
r[4]=r[3];
r[3]=R32(r[0]+0x8u);
W32(r[2],r[9]);
r[14]=R32(r[0]+0x4u);
W32(r[2]+0x4u,r[3]);
r[1]=r[0]+0x8u;
{uint32_t t=r[1];r[1]=R32(t+0);r[2]=R32(t+4);r[12]=R32(t+8);}
r[0]=r[12]-r[1];
r[1]=r[2]-r[14];
r[14]=0x4edc0u;f_c500c(c);
r[9]=0xb40b40b5u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[0]*(int32_t)r[9]);r[2]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[1]=(uint32_t)((int32_t)r[0]>>31);
r[3]=r[9]+r[0];
r[0]=r[1]-(uint32_t)((int32_t)r[3]>>7);
W32(r[4],r[0]);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_4ede4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W8(r[0]+0x234u,r[3]);
W32(r[0]+0x230u,r[1]);
return;
}
void f_4edf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=R32(r[0]+0x24u);
r[3]=R32(r[0]+0x20u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R8(r[0]+0x234u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[0]=R32(r[12]-0x4u);
r[9]=R32(r[0]);
r[3]=R32(r[9]+0xcu);
calli(c,r[3]); return;
}
void f_4ee20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R8(r[0]+0x234u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=R32(r[0]+0x20u);
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_4ee4c: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[6];
r[2]=R32(r[5]+0x230u);
r[9]=R32(r[0]);
r[14]=0x4ee64u;
calli(c,R32(r[9]+0x0u));
r[1]=R32(r[5]+0x24u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4ee4c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4ee74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[0]+0x20u;
r[3]=r[0]+0x30u;
W32(r[0]+0x20u,r[0]);
W32(r[0]+0x24u,r[0]);
W32(r[0]+0x28u,r[1]);
W32(r[0]+0x2cu,r[3]);
return;
}
void f_4ee90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[6]=r[3];
r[4]=R32(r[0]+0x20u);
r[3]=R32(r[0]+0x24u);
r[5]=r[0];
r[10]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[2];
if(C){goto L_4eee4;}
L_4eebc: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[10];
r[2]=r[8];
r[3]=r[6];
r[12]=R32(r[0]);
r[14]=0x4eed8u;
calli(c,R32(r[12]+0x2cu));
r[0]=R32(r[5]+0x24u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4eebc;}
L_4eee4: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4eeec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x20u);
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
return;
}
void f_4ef04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R8(r[0]+0x234u);
r[5]=r[0];
r[8]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){goto L_4ef6c;}
r[4]=R32(r[0]+0x20u);
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4ef4c;}
goto L_4ef6c;
L_4ef3c: r[1]=R32(r[5]+0x24u);
r[4]=r[4]+0x4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4ef6c;}
L_4ef4c: r[0]=R32(r[4]);
r[1]=r[8];
r[2]=r[6];
r[9]=R32(r[0]);
r[14]=0x4ef64u;
calli(c,R32(r[9]+0x1cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4ef3c;}
L_4ef6c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4ef74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R8(r[0]+0x234u);
r[5]=r[0];
r[8]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(!Z){goto L_4efdc;}
r[4]=R32(r[0]+0x20u);
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4efbc;}
goto L_4efdc;
L_4efac: r[1]=R32(r[5]+0x24u);
r[4]=r[4]+0x4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4efdc;}
L_4efbc: r[0]=R32(r[4]);
r[1]=r[8];
r[2]=r[6];
r[9]=R32(r[0]);
r[14]=0x4efd4u;
calli(c,R32(r[9]+0x18u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4efac;}
L_4efdc: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4efe4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R8(r[0]+0x234u);
r[5]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f004;}
L_4effc: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4f004: r[4]=R32(r[0]+0x20u);
r[0]=R32(r[0]+0x24u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4effc;}
L_4f014: r[0]=R32(r[4]);
r[1]=R32(r[0]);
r[14]=0x4f024u;
calli(c,R32(r[1]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[2]=R32(r[5]+0x24u);
r[4]=r[4]+0x4u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f014;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4f040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x234u);
r[2]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[0]=R32(r[0]+0x24u);
r[9]=R32(r[2]+0x20u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]-0x4u);
r[2]=R32(r[2]+0x230u);
r[12]=R32(r[0]);
r[3]=R32(r[12]+0x4u);
calli(c,r[3]); return;
}
void f_4f074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[1]+0x2cu);
r[2]=R32(r[0]);
r[9]=r[1]+0x30u;
r[12]=r[5]-r[9];
r[3]=r[12]^r[2];
r[6]=R32(r[1]+0x24u);
r[2]=R32(r[1]+0x20u);
r[12]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[12]);
r[3]=r[6]-r[2];
r[6]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[6],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(N){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=(r[6]<<2);
r[1]=r[2]+r[14];
r[3]=r[6]-0x1u;
r[14]=r[3]&0x3u;
r[3]=R32(r[1]-0x4u);
r[4]=r[5];
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f2a0;}
L_4f0d0: r[3]=0x0u;
r[2]=((r[12]>>31)|(r[12]<<1));
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
r[1]=r[1]-0x4u;
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_4f0ec: {uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f19c;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f164;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f134;}
r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f2d4;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4f2d4;}
r[14]=r[4]-r[3];
r[4]=r[14]^r[2];
r[2]=((r[4]>>16)|(r[4]<<16));
r[4]=r[3];
W32(r[0],r[2]);
L_4f12c: r[12]=r[12]+0x1u;
r[1]=r[1]-0x4u;
L_4f134: r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f2e0;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4f2e0;}
r[14]=r[4]-r[3];
r[2]=r[14]^r[2];
r[4]=r[3];
r[2]=((r[2]>>16)|(r[2]<<16));
W32(r[0],r[2]);
L_4f15c: r[12]=r[12]+0x1u;
r[1]=r[1]-0x4u;
L_4f164: r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f2ec;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4f2ec;}
r[14]=r[4]-r[3];
r[4]=r[14]^r[2];
r[12]=r[12]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=((r[4]>>16)|(r[4]<<16));
W32(r[0],r[2]);
r[4]=r[3];
r[1]=r[1]-0x4u;
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_4f19c: r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f23c;}
L_4f1a8: {uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){r[14]=r[4]-r[3];}
if((C&&!Z)){r[2]=r[14]^r[2];}
if((C&&!Z)){r[4]=r[3];}
if((C&&!Z)){r[2]=((r[2]>>16)|(r[2]<<16));}
if((C&&!Z)){W32(r[0],r[2]);}
if((!C||Z)){goto L_4f23c;}
L_4f1c4: r[3]=R32(r[1]-0x8u);
r[12]=r[12]+0x1u;
r[14]=r[1]-0x4u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f1e0;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f288;}
L_4f1e0: r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4f1e8: r[3]=R32(r[14]-0x8u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f1fc;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f270;}
L_4f1fc: r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
L_4f204: r[3]=R32(r[14]-0xcu);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f218;}
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f248;}
L_4f218: r[12]=r[12]+0x3u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
r[1]=r[14]-0xcu;
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_4f230: r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f1a8;}
L_4f23c: r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
goto L_4f1c4;
L_4f248: r[1]=r[4]-r[3];
r[2]=r[1]^r[2];
r[12]=r[12]+0x3u;
r[2]=((r[2]>>16)|(r[2]<<16));
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
r[4]=r[3];
r[1]=r[14]-0xcu;
if(!Z){goto L_4f230;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4f270: r[1]=r[4]-r[3];
r[4]=r[1]^r[2];
r[2]=((r[4]>>16)|(r[4]<<16));
r[4]=r[3];
W32(r[0],r[2]);
goto L_4f204;
L_4f288: r[1]=r[4]-r[3];
r[2]=r[1]^r[2];
r[4]=r[3];
r[2]=((r[2]>>16)|(r[2]<<16));
W32(r[0],r[2]);
goto L_4f1e8;
L_4f2a0: {uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_4f0d0;}
r[2]=r[5]-r[3];
r[4]=r[2]^r[12];
r[1]=r[1]-0x4u;
r[2]=((r[4]>>16)|(r[4]<<16));
r[4]=r[3];
r[3]=0x0u;
r[12]=r[3]+0x1u;
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
if(!Z){goto L_4f0ec;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4f2d4: r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
goto L_4f12c;
L_4f2e0: r[2]=((r[2]>>31)|(r[2]<<1));
W32(r[0],r[2]);
goto L_4f15c;
L_4f2ec: r[12]=r[12]+0x1u;
r[2]=((r[2]>>31)|(r[2]<<1));
{uint32_t x=r[12],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[2]);
r[1]=r[1]-0x4u;
if(!Z){goto L_4f19c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4f308(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if((N!=V)){r[3]=r[0]+0x30u;}
if((N!=V)){W32(r[0]+0x2cu,r[3]);}
if((N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[5]=R32(r[0]+0x20u);
r[6]=(r[4]<<2);
r[14]=r[0]+0x30u;
r[1]=r[6]+r[5];
r[3]=R32(r[6]+r[5]);
r[12]=r[4]&0x7u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f51c;}
L_4f340: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[4]-0x1u;
r[2]=r[1]-0x4u;
if(Z){goto L_4f514;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f440;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f424;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f410;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f3fc;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f3e8;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f3c8;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f3a8;}
r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f3a0;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f3a0: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f3a8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f3c0;}
r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f3c0: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f3c8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f3e0;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f3e0: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f3e8: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f6b0;}
L_4f3f4: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f3fc: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f6c0;}
L_4f408: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f410: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f6d0;}
L_4f41c: r[9]=r[9]-0x1u;
r[2]=r[2]-0x4u;
L_4f424: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f6e0;}
r[9]=r[9]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]-0x4u;
if(Z){goto L_4f514;}
L_4f440: r[3]=R32(r[2]);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f458;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f458: r[3]=R32(r[2]-0x4u);
r[1]=r[2]-0x4u;
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f474;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f474: r[3]=R32(r[1]-0x4u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f48c;}
r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f48c: r[3]=R32(r[2]-0xcu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f4a4;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f4a4: r[3]=R32(r[2]-0x10u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f4bc;}
r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f4bc: r[3]=R32(r[2]-0x14u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f4d4;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f4d4: r[3]=R32(r[2]-0x18u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f4ec;}
r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f4ec: r[3]=R32(r[2]-0x1cu);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f504;}
r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
L_4f504: r[9]=r[9]-0x8u;
{uint32_t x=r[9],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]-0x20u;
if(!Z){goto L_4f440;}
L_4f514: W32(r[0]+0x2cu,r[14]);
goto L_4f52c;
L_4f51c: r[2]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f340;}
L_4f528: W32(r[0]+0x2cu,r[3]);
L_4f52c: {uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[12]=R32(r[0]+0x24u);
r[3]=r[12]-r[5];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4f6a4;}
r[1]=r[6]+r[5];
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f6a4;}
r[9]=r[6]-r[12];
r[2]=r[9]+r[5];
r[1]=r[2]-0x4u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(r[1]>>2);
r[1]=r[3]&0x7u;
if(!Z){r[3]=0x0u;}
if(!Z){W32(r[12],r[3]);}
r[9]=r[6]+r[5];
r[3]=r[12]+0x4u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f6a4;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f634;}
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f618;}
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f608;}
{uint32_t x=r[1],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f5f8;}
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f5e8;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f5d8;}
{uint32_t x=r[1],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f5c8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[3]+0x4u;
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[12]+0x4u,r[2]);}
L_4f5c8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4f5d8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4f5e8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4f5f8: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4f608: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[3]=r[3]+0x4u;
L_4f618: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
r[12]=r[6]+r[5];
r[3]=r[3]+0x4u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f6a4;}
L_4f634: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3],r[2]);}
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x4u,r[2]);}
{uint32_t x=r[1],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[1]+0x4u,r[2]);}
{uint32_t x=r[3],y=0xcu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0xcu,r[2]);}
{uint32_t x=r[3],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x10u,r[2]);}
{uint32_t x=r[3],y=0x14u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x14u,r[2]);}
{uint32_t x=r[3],y=0x18u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x18u,r[2]);}
{uint32_t x=r[3],y=0x1cu,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0x0u;}
if(!Z){W32(r[3]+0x1cu,r[2]);}
r[9]=r[6]+r[5];
r[3]=r[3]+0x20u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4f634;}
L_4f6a4: r[2]=r[6]+r[5];
W32(r[0]+0x24u,r[2]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4f6b0: r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f3f4;}
goto L_4f528;
L_4f6c0: r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f408;}
goto L_4f528;
L_4f6d0: r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f41c;}
goto L_4f528;
L_4f6e0: r[12]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!C){goto L_4f528;}
r[9]=r[9]-0x1u;
{uint32_t x=r[9],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]-0x4u;
if(!Z){goto L_4f440;}
goto L_4f514;
}
void f_4f700(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=0x103af4u;
r[14]=R32(r[0]+0x24u);
r[8]=r[3];
r[3]=R32(r[0]+0x20u);
r[2]=R32(r[4]);
r[6]=r[1];
r[12]=r[14]-r[3];
r[1]=r[2]+0x1u;
r[9]=(uint32_t)((int32_t)r[12]>>2);
W32(r[4],r[1]);
r[1]=r[9]-0x1u;
r[5]=r[0];
r[14]=0x4f740u;f_4f308(c);
r[1]=R32(r[5]+0x24u);
r[2]=R32(r[5]+0x20u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[8];}
if(!Z){r[0]=R32(r[1]-0x4u);}
if(!Z){r[1]=r[6];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x4f764u;}
if(!Z){calli(c,R32(r[3]+0x10u));}
r[0]=R32(r[4]);
r[3]=r[0]-0x1u;
W32(r[4],r[3]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4f77c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[5]=r[0];
r[6]=r[1];
W8(r[0]+0x234u,r[2]);
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=R32(r[0]+0x20u);
r[3]=R32(r[0]+0x24u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4f7d8;}
L_4f7a8: r[0]=R32(r[4]);
r[1]=r[6];
r[3]=R32(r[0]);
r[14]=0x4f7bcu;
calli(c,R32(r[3]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[5]+0x24u);
r[4]=r[4]+0x4u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f7a8;}
r[4]=R32(r[5]+0x20u);
L_4f7d8: {uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R8(r[5]+0x234u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[3]-0x4u);
r[1]=r[6];
r[2]=r[2]+0x12u;
r[9]=R32(r[0]);
r[14]=0x4f804u;
calli(c,R32(r[9]+0xcu));
r[0]=R8(r[5]+0x234u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[4]=R32(r[5]+0x20u);
r[1]=R32(r[5]+0x24u);
{uint32_t x=r[4],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_4f820: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[2]=R32(r[5]+0x230u);
r[1]=r[6];
r[12]=R32(r[0]);
r[14]=0x4f838u;
calli(c,R32(r[12]+0x0u));
r[2]=R32(r[5]+0x24u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4f820;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4f848(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[9]=R32(r[0]+0x20u);
r[6]=r[0];
r[0]=R32(r[0]+0x24u);
r[10]=r[1];
r[3]=r[0]-r[9];
r[5]=(uint32_t)((int32_t)r[3]>>2);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(N){goto L_4fa6c;}
r[1]=R32(r[9]+(r[4]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa64;}
r[12]=(r[5]<<2);
r[3]=r[9]+r[12];
{uint32_t x=r[4],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[12]=t;}
r[1]=r[4];
if(Z){goto L_4f950;}
r[0]=R32(r[3]-0x8u);
r[1]=r[4]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
{uint32_t x=r[12],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f950;}
{uint32_t x=r[12],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f93c;}
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f928;}
{uint32_t x=r[12],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f914;}
{uint32_t x=r[12],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f900;}
{uint32_t x=r[12],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4f8ec;}
r[12]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f8ec: r[0]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f900: r[12]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f914: r[0]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f928: r[12]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f93c: r[0]=R32(r[3]-0x8u);
r[1]=r[1]-0x1u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
L_4f950: r[1]=r[1]-0x1u;
{uint32_t x=r[1],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
r[12]=r[1];
if(Z){goto L_4fa6c;}
r[14]=R32(r[3]-0x8u);
r[0]=r[3]-0x4u;
r[3]=r[3]-0x4u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[3]-0x8u);
r[1]=r[12]-0x1u;
r[14]=r[0]-0x4u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[14]-0x8u);
r[1]=r[12]-0x2u;
r[14]=r[0]-0x8u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[14]-0x8u);
r[1]=r[12]-0x3u;
r[14]=r[0]-0xcu;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[14]-0x8u);
r[1]=r[12]-0x4u;
r[14]=r[0]-0x10u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[14]-0x8u);
r[1]=r[12]-0x5u;
r[14]=r[0]-0x14u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[3]=R32(r[14]-0x8u);
r[1]=r[12]-0x6u;
r[14]=r[0]-0x18u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa00;}
r[1]=r[12]-0x7u;
r[12]=R32(r[14]-0x8u);
r[3]=r[0]-0x1cu;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4f950;}
L_4fa00: {uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4fa64;}
r[8]=r[1]+0x1u;
{uint32_t x=r[5],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_4fa50;}
r[5]=(r[8]<<2);
r[4]=r[8];
L_4fa1c: r[0]=R32(r[5]+r[9]);
r[2]=R32(r[6]+0x230u);
r[1]=r[10];
r[4]=r[4]+0x1u;
r[9]=R32(r[0]);
r[14]=0x4fa38u;
calli(c,R32(r[9]+0x14u));
r[9]=R32(r[6]+0x20u);
r[14]=R32(r[6]+0x24u);
r[5]=r[5]+0x4u;
r[2]=r[14]-r[9];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[2]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_4fa1c;}
L_4fa50: r[0]=r[6];
r[1]=r[8];
r[14]=0x4fa5cu;f_4f308(c);
r[3]=0x0u;
W32(r[10]+0x18u,r[3]);
L_4fa64: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4fa6c: r[1]=0x0u;
goto L_4fa00;
}
void f_4fa74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x20u);
r[12]=R32(r[0]+0x24u);
r[9]=r[12]-r[2];
r[3]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){return;}
r[2]=R32(r[2]);
f_4f848(c); return;
}
void f_4fa94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0x20u);
r[3]=R32(r[0]+0x24u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4fadc;}
L_4fab4: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[6];
r[2]=R32(r[5]+0x230u);
r[9]=R32(r[0]);
r[14]=0x4faccu;
calli(c,R32(r[9]+0x14u));
r[0]=R32(r[5]+0x24u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4fab4;}
r[4]=R32(r[5]+0x20u);
L_4fadc: r[2]=0x0u;
r[1]=r[5]+0x30u;
W32(r[5]+0x24u,r[4]);
W32(r[6]+0x18u,r[2]);
W32(r[5]+0x2cu,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4faf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0x20u);
r[3]=R32(r[0]+0x24u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(C){goto L_4fb3c;}
L_4fb14: {uint32_t ea=r[4];uint32_t t=R32(ea);r[4]=r[4]+0x4u;r[0]=t;}
r[1]=r[6];
r[2]=R32(r[5]+0x230u);
r[9]=R32(r[0]);
r[14]=0x4fb2cu;
calli(c,R32(r[9]+0x14u));
r[0]=R32(r[5]+0x24u);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4fb14;}
r[4]=R32(r[5]+0x20u);
L_4fb3c: r[2]=0x0u;
r[1]=r[5]+0x30u;
W32(r[5]+0x24u,r[4]);
W32(r[6]+0x18u,r[2]);
W32(r[5]+0x2cu,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4fb54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x24u);
r[9]=R32(r[4]+0x20u);
r[2]=r[0]-r[9];
r[3]=(uint32_t)((int32_t)r[2]>>2);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4fbd4;}
r[2]=r[1]+0x3u;
r[1]=r[2]&~0x3u;
r[2]=R32(r[4]+0x2cu);
r[9]=r[4]+0x30u;
r[3]=r[2]-r[9];
r[12]=r[1]+r[3];
{uint32_t x=r[12],y=0x200u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_4fc1c;}
r[3]=R32(r[4]+0x28u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fbb4;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0],r[2]);}
r[0]=r[0]+0x4u;
W32(r[4]+0x24u,r[0]);
L_4fbb4: r[9]=0xfc748u;
r[1]=r[2]+r[1];
r[0]=R32(r[0]-0x4u);
W32(r[4]+0x2cu,r[1]);
r[2]=R32(r[9]);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){W32(r[9],r[12]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4fbd4: r[0]=0xeeeecu;
r[14]=0x4fbdcu;f_e9124(c);
r[5]=R32(r[4]+0x20u);
r[0]=R32(r[4]+0x24u);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fc14;}
L_4fbec: {uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[12]=R32(r[0]);
r[14]=0x4fbfcu;
calli(c,R32(r[12]+0x28u));
r[1]=r[0];
r[0]=0xeeef8u;
r[14]=0x4fc08u;f_e9124(c);
r[1]=R32(r[4]+0x24u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4fbec;}
L_4fc14: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4fc1c: r[0]=0xeeeecu;
r[14]=0x4fc24u;f_e9124(c);
r[5]=R32(r[4]+0x20u);
r[0]=R32(r[4]+0x24u);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fc14;}
L_4fc34: {uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[12]=R32(r[0]);
r[14]=0x4fc44u;
calli(c,R32(r[12]+0x28u));
r[1]=r[0];
r[0]=0xeeef8u;
r[14]=0x4fc50u;f_e9124(c);
r[1]=R32(r[4]+0x24u);
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4fc34;}
goto L_4fc14;
}
void f_4fc6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=r[1];
r[2]=R32(r[4]+0x24u);
r[9]=R32(r[4]+0x20u);
r[1]=r[2]-r[9];
r[3]=(uint32_t)((int32_t)r[1]>>2);
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4fcb4;}
r[3]=R32(r[4]+0x28u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[2]+0x4u;
if(!Z){W32(r[2],r[0]);}
W32(r[4]+0x24u,r[1]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4fcb4: r[0]=0xeeeecu;
r[14]=0x4fcbcu;f_e9124(c);
r[5]=R32(r[4]+0x20u);
r[0]=R32(r[4]+0x24u);
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fcf4;}
L_4fccc: {uint32_t ea=r[5];uint32_t t=R32(ea);r[5]=r[5]+0x4u;r[0]=t;}
r[12]=R32(r[0]);
r[14]=0x4fcdcu;
calli(c,R32(r[12]+0x28u));
r[1]=r[0];
r[0]=0xeeef8u;
r[14]=0x4fce8u;f_e9124(c);
r[2]=R32(r[4]+0x24u);
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4fccc;}
L_4fcf4: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4fd04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_4fd18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R8(r[0]+0x68u);
r[1]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x0u;}
if(!Z){W8(r[0]+0x69u,r[3]);}
if(!Z){W8(r[0]+0x68u,r[1]);}
return;
}
void f_4fd34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0xcu);
r[12]=(r[1]<<2);
r[9]=0x0u-r[12];
r[3]=r[2]+r[9];
r[1]=0x0u-r[1];
W32(r[0]+0x1cu,r[9]);
W32(r[0]+0xcu,r[3]);
W32(r[0]+0x24u,r[1]);
return;
}
void f_4fd58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0xcu);
return;
}
void f_4fd60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fd88;}
r[12]=R32(r[0]+0x2cu);
r[2]=R32(r[0]+0x1cu);
r[9]=(r[12]<<5);
r[3]=r[9]-(r[12]<<3);
r[0]=R32(r[3]+r[1]);
r[0]=r[2]+r[0];
return;
L_4fd88: r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x38u);
r[12]=R32(r[0]+0x34u);
r[3]=(r[2]<<5);
r[9]=r[3]-(r[2]<<2);
r[2]=R32(r[1]);
r[3]=R32(r[9]+r[12]);
r[1]=R32(r[0]+0x1cu);
r[0]=r[3]*r[2]+r[1];
return;
}
void f_4fdb0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x2cu);
return;
}
void f_4fdb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x14u);
return;
}
void f_4fdc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x50u);
return;
}
void f_4fdc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x54u,r[1]);
return;
}
void f_4fdd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x54u);
return;
}
void f_4fdd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=r[1]&~(uint32_t)((int32_t)r[1]>>31);
r[2]=r[2]&~(uint32_t)((int32_t)r[2]>>31);
W32(r[0]+0x58u,r[1]);
W32(r[0]+0x5cu,r[2]);
return;
}
void f_4fdec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x58u);
return;
}
void f_4fdf4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x5cu);
return;
}
void f_4fdfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0xcccu;}
if(!Z){r[0]=R32(r[0]+0x144u);}
return;
}
void f_4fe14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x60u);
return;
}
void f_4fe1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x60u,r[1]);
return;
}
void f_4fe24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x7fff7fffu;
W32(r[0]+0x60u,r[3]);
return;
}
void f_4fe34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]+0x4u;}
if(!Z){r[0]=R32(r[0]+0x6cu);}
return;
}
void f_4fe48(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0xcu);
r[3]=r[2]+0x2u;
r[0]=r[1]+0x14u;
r[0]=r[0]*r[3];
return;
}
void f_4fe60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x30u);
r[0]=R32(r[3]+0x64u);
return;
}
void f_4fe6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x30u);
return;
}
void f_4fe74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x34u);
return;
}
void f_4fe7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=R32(r[0]+0x138u);}
return;
}
void f_4fe8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x50u,r[1]);
return;
}
void f_4fe94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x50u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R8(r[0]+0x70u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){W32(r[0]+0x4cu,r[2]);}
if(!Z){r[0]=0x0u;}
if(Z){r[0]=0x1u;}
return;
}
void f_4feb4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fee0;}
r[3]=R32(r[0]+0x50u);
r[2]=R32(r[0]+0x4cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4cu,r[3]);}
if(!Z){r[0]=0x1u;}
if(!Z){return;}
L_4fed8: r[0]=0x0u;
return;
L_4fee0: r[9]=R32(r[0]+0x4cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4cu,r[1]);}
if(!Z){r[0]=0x1u;}
if(!Z){return;}
goto L_4fed8;
}
void f_4fef8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[0]=R32(r[0]+0x140u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
return;
}
void f_4ff14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x10u);
r[0]=(uint32_t)((int32_t)r[0]>>12);
return;
}
void f_4ff20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x10u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[3]-r[1];}
if((N==V)){W32(r[0]+0x10u,r[1]);}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
return;
}
void f_4ff3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xb0u);
W32(r[0]+0x74u,r[1]);
r[2]=r[2]+r[3];
W32(r[0]+0x7cu,r[2]);
return;
}
void f_4ff50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0xb0u);
r[3]=R32(r[0]+0x94u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=0x1u;}
if((N==V)){return;}
r[0]=R32(r[0]+0xb4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_4ff78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=R32(r[0]+0xc8u);
r[3]=R32(r[0]+0x4cu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=R32(r[0]+0xc4u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[2]=R32(r[0]+0x34u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4ffb8;}
r[1]=R32(r[2]+0x138u);
r[0]=r[3];
r[2]=0x0u;
r[14]=0x4ffb4u;f_49218(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_4ffb8: r[0]=r[3];
r[14]=0x4ffc0u;f_492c4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4ffc4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50014;}
r[0]=R32(r[0]+0x2cu);
r[14]=(r[0]<<5);
r[5]=r[14]-(r[0]<<3);
r[12]=r[5]+r[2];
r[0]=R32(r[4]+0x4cu);
r[5]=R32(r[12]+0x4u);
r[14]=0x4fff8u;f_493ac(c);
r[9]=R32(r[4]+0x30u);
r[2]=R32(r[9]+0x6cu);
r[3]=(r[2]<<4);
r[1]=r[3]+r[0];
r[0]=R32(r[1]+0x84u);
r[0]=r[5]+r[0];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_50014: r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x34u);
r[12]=R32(r[0]+0x38u);
r[3]=(r[2]<<5);
r[0]=r[3]-(r[2]<<2);
r[9]=r[0]+r[1];
r[2]=R32(r[12]+0x4u);
r[3]=R32(r[9]+0x4u);
r[1]=R32(r[4]+0x28u);
r[0]=r[3]*r[2]+r[1];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_50040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[2]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50098;}
r[0]=R32(r[0]+0x2cu);
r[14]=(r[0]<<5);
r[5]=r[14]-(r[0]<<3);
r[12]=r[5]+r[2];
r[0]=R32(r[4]+0x4cu);
r[5]=R32(r[12]+0xcu);
r[14]=0x50074u;f_493ac(c);
r[9]=R32(r[4]+0x30u);
r[2]=R32(r[9]+0x6cu);
r[1]=(r[2]<<4);
r[3]=r[1]+r[0];
r[0]=R32(r[3]+0x80u);
r[3]=r[5]+r[0];
r[0]=R32(r[4]+0x20u);
r[0]=r[3]+r[0];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_50098: r[12]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x34u);
r[0]=R32(r[4]+0x20u);
r[9]=(r[12]<<5);
r[3]=r[9]-(r[12]<<2);
r[2]=r[3]+r[1];
r[3]=R32(r[2]+0x8u);
r[0]=r[3]+r[0];
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_500bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[0]+0x40u);}
if(Z){goto L_5011c;}
r[0]=R32(r[4]+0x4cu);
r[14]=0x500e4u;f_493ac(c);
r[9]=R32(r[4]+0x30u);
r[12]=R32(r[4]+0x2cu);
r[2]=R32(r[9]+0x6cu);
r[1]=(r[2]<<4);
r[3]=r[1]+r[0];
r[9]=R32(r[3]+0x7cu);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){r[3]=r[4]+0x2cu;}
W32(r[13],r[9]);
r[2]=R32(r[3]);
r[1]=(r[2]<<2);
r[0]=r[1]+r[4];
r[0]=R32(r[0]+0x40u);
L_5011c: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_50124(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x30u);
r[12]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x2cu);
r[9]=(r[0]<<5);
r[1]=r[9]-(r[0]<<3);
r[1]=r[3]+r[1];
r[0]=r[12];
r[14]=0x50154u;f_3c094(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_50158(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x30u);
r[12]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x2cu);
r[9]=(r[0]<<5);
r[1]=r[9]-(r[0]<<3);
r[1]=r[3]+r[1];
r[0]=r[12];
r[14]=0x50188u;f_3c154(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_5018c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=R32(r[0]+0x4cu);
r[14]=0x5019cu;f_49158(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_501a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=R32(r[0]+0x30u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=(uint32_t)(uint8_t)r[2];
if(Z){r[3]=R32(r[0]+0x34u);}
if(!Z){r[3]=R32(r[5]+0x68u);}
if(Z){r[3]=R32(r[3]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5041c;}
r[2]=R32(r[0]+0x3cu);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5041c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_50204;}
L_501f0: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_501f0;}
L_50204: r[1]=R32(r[4]+0x14u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[2]=0x0u;}
if((N!=V)){goto L_50374;}
r[14]=R32(r[2]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_50414;}
r[0]=R32(r[2]+0x4u);
r[3]=R32(r[0]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=~0x0u;}
if((!Z&&N==V)){goto L_50374;}
r[9]=r[14]-0x1u;
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
r[2]=0x0u;
if(Z){goto L_502e4;}
r[2]=r[2]+0x1u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_502e4;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_502d4;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_502c4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_502b4;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_502a4;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50294;}
r[2]=r[2]+0x1u;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_50294: r[2]=r[2]+0x1u;
r[3]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_502a4: r[2]=r[2]+0x1u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_502b4: r[2]=r[2]+0x1u;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_502c4: r[2]=r[2]+0x1u;
r[3]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_502d4: r[2]=r[2]+0x1u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
L_502e4: r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2];
if(Z){goto L_50414;}
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x1u;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x2u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x3u;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x4u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x5u;
r[9]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x6u;
r[12]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50370;}
r[2]=r[3]+0x7u;
r[3]=R32(r[0]+(r[2]<<2));
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_502e4;}
L_50370: r[2]=r[2]-0x1u;
L_50374: r[0]=R32(r[4]+0x2cu);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5040c;}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x2cu,r[2]);
if(Z){goto L_50444;}
r[12]=(r[2]<<5);
r[1]=R32(r[4]+0x1cu);
r[3]=r[12]-(r[2]<<3);
r[2]=R32(r[3]+r[5]);
r[3]=R32(r[4]+0x34u);
r[5]=r[1]+r[2];
L_503a4: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xcu,r[5]);
if(Z){goto L_503e0;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50468;}
L_503b8: r[0]=R32(r[6]+0x28u);
r[1]=R32(r[4]+0xcu);
r[2]=r[5];
r[14]=0x503c8u;f_4c688(c);
r[0]=r[6];
r[1]=0x10u;
r[14]=0x503d4u;f_368fc(c);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]+0x34u);}
if(!Z){goto L_50424;}
L_503e0: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5040c;}
r[3]=R32(r[4]+0x4cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5040c;}
r[9]=R32(r[4]+0x2cu);
r[3]=r[3]+0x100u;
r[1]=0x12u;
r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);
r[2]=r[9]+0x1u;
r[14]=0x5040cu;f_85ec(c);
L_5040c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_50414: r[2]=r[14]-0x1u;
goto L_50374;
L_5041c: r[2]=0x0u;
goto L_50204;
L_50424: r[14]=R32(r[4]+0x34u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50480;}
r[0]=R32(r[6]+0x28u);
r[1]=0x8u;
r[14]=0x5043cu;f_4cc44(c);
r[3]=R32(r[4]+0x34u);
goto L_503e0;
L_50444: r[1]=(r[2]<<5);
r[12]=R32(r[4]+0x38u);
r[3]=R32(r[4]+0x34u);
r[5]=r[1]-(r[2]<<2);
r[9]=R32(r[4]+0x1cu);
r[0]=R32(r[12]);
r[2]=R32(r[5]+r[3]);
r[5]=r[2]*r[0]+r[9];
goto L_503a4;
L_50468: r[1]=R32(r[4]+0x2cu);
r[0]=R32(r[6]+0x28u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=0x2u;}
r[14]=0x5047cu;f_4cbc8(c);
goto L_503b8;
L_50480: r[0]=R32(r[6]+0x28u);
r[1]=0x7u;
r[14]=0x5048cu;f_4cc44(c);
r[3]=R32(r[4]+0x34u);
goto L_503e0;
}
void f_50494(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xb0u);
W32(r[0]+0xa4u,r[1]);
r[2]=r[2]+r[3];
W32(r[0]+0xacu,r[2]);
return;
}
void f_504a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xb0u);
W32(r[0]+0x98u,r[1]);
r[2]=r[2]+r[3];
W32(r[0]+0xa0u,r[2]);
return;
}
void f_504bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xb0u);
r[2]=0x1u;
r[1]=r[1]+r[3];
W32(r[0]+0x8cu,r[2]);
W32(r[0]+0x94u,r[1]);
return;
}
void f_504d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xb0u);
W32(r[0]+0x80u,r[1]);
r[2]=r[2]+r[3];
W32(r[0]+0x88u,r[2]);
return;
}
void f_504e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[2];
r[2]=R32(r[0]+0xcu);
r[6]=r[1];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=R32(r[0]+0x30u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50564;}
r[12]=R32(r[0]+0x2cu);
r[9]=R32(r[0]+0x1cu);
r[4]=(r[12]<<5);
r[1]=r[4]-(r[12]<<3);
r[3]=R32(r[1]+r[14]);
r[3]=r[9]+r[3];
L_50528: r[1]=r[3]-r[2];
{uint32_t x=r[1],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[2]+r[1];}
if((!Z&&N==V)){r[1]=r[2]+r[5];}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=(r[12]<<5);}
W32(r[0]+0xcu,r[1]);
if(!Z){r[3]=r[3]-(r[12]<<3);}
r[4]=R32(r[6]+0x28u);
if(!Z){r[2]=R32(r[3]+r[14]);}
if(!Z){r[2]=r[9]+r[2];}
if(Z){goto L_5058c;}
r[0]=r[4];
r[14]=0x50560u;f_4c688(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_50564: r[12]=R32(r[0]+0x2cu);
r[9]=R32(r[0]+0x34u);
r[1]=R32(r[0]+0x38u);
r[4]=(r[12]<<5);
r[3]=r[4]-(r[12]<<2);
r[4]=R32(r[1]);
r[3]=R32(r[3]+r[9]);
r[9]=R32(r[0]+0x1cu);
r[3]=r[3]*r[4]+r[9];
goto L_50528;
L_5058c: r[2]=R32(r[0]+0x38u);
r[14]=R32(r[0]+0x34u);
r[3]=(r[12]<<5);
r[3]=r[3]-(r[12]<<2);
r[2]=R32(r[2]);
r[0]=R32(r[3]+r[14]);
r[2]=r[0]*r[2]+r[9];
r[0]=r[4];
r[14]=0x505b0u;f_4c688(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_505b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50600;}
r[2]=R32(r[0]+0x2cu);
r[12]=(r[2]<<5);
r[9]=r[12]-(r[2]<<3);
r[3]=r[9]+r[1];
r[1]=R32(r[3]+0x14u);
L_505d4: r[12]=R32(r[0]+0xb0u);
r[9]=R32(r[0]+0x88u);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[0]+0x84u;}
if((N!=V)){r[3]=r[0]+0x80u;}
r[0]=R32(r[0]+0x54u);
r[3]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[3]+r[1];}
if(!Z){r[0]=R32(r[0]+0x64u);}
return;
L_50600: r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x34u);
r[12]=(r[2]<<5);
r[9]=r[12]-(r[2]<<2);
r[3]=r[9]+r[1];
r[1]=R32(r[3]+0x10u);
goto L_505d4;
}
void f_5061c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=R32(r[0]+0x2cu);
r[3]=R32(r[2]+0x58u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x1u;}
if((!Z&&N==V)){return;}
r[0]=R32(r[2]+0x5cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
return;
}
void f_50644(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[0]+0xcu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=R32(r[0]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50690;}
r[2]=R32(r[0]+0x2cu);
r[9]=(r[2]<<5);
r[3]=r[9]-(r[2]<<3);
r[2]=R32(r[0]+0x1cu);
r[0]=R32(r[3]+r[1]);
r[0]=r[2]+r[0];
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_50690: r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x38u);
r[14]=R32(r[0]+0x34u);
r[9]=(r[2]<<5);
r[3]=r[9]-(r[2]<<2);
r[9]=R32(r[1]);
r[3]=R32(r[3]+r[14]);
r[1]=R32(r[0]+0x1cu);
r[0]=r[3]*r[9]+r[1];
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_506c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=(uint32_t)(uint8_t)r[1];
r[3]=r[1]^0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W8(r[0]+0x70u,r[3]);
if(Z){goto L_506f8;}
r[1]=R32(r[0]+0x50u);
r[2]=R32(r[0]+0x4cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4cu,r[1]);}
if(!Z){r[0]=0x1u;}
if(!Z){return;}
L_506f0: r[0]=0x0u;
return;
L_506f8: r[9]=R32(r[0]+0x4cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4cu,r[1]);}
if(!Z){r[0]=0x1u;}
if(!Z){return;}
goto L_506f0;
}
void f_50710(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[0]+0x34u);}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[3]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_50780;}
r[2]=R32(r[0]+0x3cu);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_50780;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_5075c;}
L_50748: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_50748;}
L_5075c: r[0]=R32(r[0]+0x2cu);
{uint32_t t=r[2];r[1]=R32(t+0);r[3]=R32(t+4);}
r[9]=r[0]+0x1u;
r[12]=r[1]-0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[12];}
if((N==V)){r[0]=r[9];}
r[0]=R32(r[3]+(r[0]<<2));
return;
L_50780: r[2]=0x0u;
goto L_5075c;
}
void f_50788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[0]+0x34u);}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[3]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_507f8;}
r[2]=R32(r[0]+0x3cu);
r[1]=R32(r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_507f8;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_507d4;}
L_507c0: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_507c0;}
L_507d4: r[1]=R32(r[2]);
r[9]=R32(r[0]+0x2cu);
r[3]=R32(r[2]+0x4u);
r[12]=r[1]-0x1u;
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[12];}
if((N==V)){r[0]=r[9];}
r[0]=R32(r[3]+(r[0]<<2));
return;
L_507f8: r[2]=0x0u;
goto L_507d4;
}
void f_50800(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0xcu);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_50828;}
r[0]=R8(r[0]+0x69u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50830;}
L_50828: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_50830: r[0]=R32(r[4]+0x4cu);
r[1]=R32(r[1]+0x4cu);
r[14]=0x5083cu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_50828;}
r[1]=R8(r[4]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50868;}
r[1]=R32(r[5]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50828;}
r[2]=R32(r[1]+0x140u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50828;}
L_50868: r[9]=R32(r[4]+0xb4u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_5087c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[3]=R32(r[0]+0x34u);
r[4]=r[0];
r[10]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){r[6]=0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[5]=R32(r[0]+0x4cu);
if(Z){goto L_508c4;}
r[1]=r[8]+0x100u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)(int16_t)R16(r[1]+0x78u);
r[2]=0x1u;
if(Z){r[1]=0x4u;}
if(!Z){r[1]=0x6u;}
r[14]=0x508c4u;f_8588(c);
L_508c4: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_508e8;}
r[2]=r[5]+0x100u;
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)(int16_t)R16(r[2]+0x78u);
if(Z){r[1]=0x5u;}
if(!Z){r[1]=0x7u;}
r[2]=0x1u;
r[14]=0x508e8u;f_8588(c);
L_508e8: r[0]=r[4]+0xc0u;
r[1]=r[10];
r[2]=r[8];
r[14]=0x508f8u;f_524d8(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_50900(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x10u);
r[4]=r[0];
r[2]=r[3]+r[1];
r[1]=R32(r[0]+0x30u);
W32(r[0]+0x10u,r[2]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5096c;}
r[0]=R32(r[0]+0x2cu);
r[3]=(r[0]<<5);
r[5]=r[3]-(r[0]<<3);
r[14]=r[5]+r[1];
r[0]=R32(r[4]+0x4cu);
r[5]=R32(r[14]+0x4u);
r[14]=0x50940u;f_493ac(c);
r[12]=R32(r[4]+0x30u);
r[9]=R32(r[12]+0x6cu);
r[2]=(r[9]<<4);
r[1]=r[2]+r[0];
r[2]=R32(r[4]+0x10u);
r[0]=R32(r[1]+0x84u);
r[3]=r[5]+r[0];
r[9]=(r[3]<<12);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[4]+0x10u,r[9]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_5096c: r[1]=R32(r[4]+0x2cu);
r[9]=R32(r[0]+0x38u);
r[0]=R32(r[0]+0x34u);
r[3]=(r[1]<<5);
r[12]=r[3]-(r[1]<<2);
r[3]=r[12]+r[0];
r[1]=R32(r[9]+0x4u);
r[9]=R32(r[3]+0x4u);
r[12]=R32(r[4]+0x28u);
r[3]=r[9]*r[1]+r[12];
r[9]=(r[3]<<12);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){W32(r[4]+0x10u,r[9]);}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_509a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=0x0u;
r[5]=r[0];
r[6]=r[2];
r[8]=r[1];
r[10]=r[3];
W32(r[0]+0x7cu,r[4]);
W32(r[0]+0x88u,r[4]);
W32(r[0]+0x94u,r[4]);
W32(r[0]+0xa0u,r[4]);
W32(r[0]+0xacu,r[4]);
W32(r[0]+0xb0u,r[4]);
r[14]=0x509e0u;f_524a0(c);
r[0]=r[5]+0xb4u;
r[14]=0x509e8u;f_524b4(c);
r[0]=r[5]+0xc0u;
r[14]=0x509f0u;f_524c4(c);
r[0]=0xeef00u;
W32(r[5]+0x2cu,r[4]);
W32(r[5]+0x14u,r[4]);
W32(r[5]+0x24u,r[4]);
W32(r[5]+0x20u,r[4]);
W32(r[5]+0x1cu,r[4]);
W32(r[5]+0x28u,r[4]);
W32(r[5]+0x4cu,r[6]);
W32(r[5]+0x50u,r[6]);
r[14]=0x50a18u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50b3c;}
L_50a20: W32(r[5]+0x38u,r[0]);
r[0]=0xeef14u;
r[14]=0x50a2cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50b64;}
L_50a34: r[1]=R32(r[5]+0x30u);
W32(r[5]+0x3cu,r[0]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50b14;}
r[2]=R32(r[5]+0x2cu);
r[0]=R32(r[5]+0x1cu);
r[12]=(r[2]<<5);
r[9]=r[12]-(r[2]<<3);
r[3]=R32(r[9]+r[1]);
r[3]=r[0]+r[3];
L_50a5c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0xcu,r[3]);
if(Z){goto L_50aec;}
r[0]=(r[2]<<5);
r[4]=r[0]-(r[2]<<3);
r[14]=r[4]+r[1];
r[0]=R32(r[5]+0x4cu);
r[4]=R32(r[14]+0x4u);
r[14]=0x50a80u;f_493ac(c);
r[9]=R32(r[5]+0x30u);
r[12]=R32(r[9]+0x6cu);
r[3]=(r[12]<<4);
r[1]=r[3]+r[0];
r[2]=R32(r[1]+0x84u);
r[3]=r[4]+r[2];
L_50a98: r[1]=R32(r[5]+0xcu);
r[9]=r[5]+0x40u;
r[12]=0x0u;
r[3]=(r[3]<<12);
r[0]=(r[1]<<1);
W32(r[5]+0x18u,r[0]);
{uint32_t t=r[8];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
W32(r[5]+0x10u,r[3]);
W32(r[5]+0x54u,r[12]);
W32(r[5]+0x58u,r[12]);
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
r[2]=0x7fff7fffu;
W32(r[5]+0x5cu,r[12]);
W32(r[5]+0x64u,r[10]);
W32(r[5]+0x60u,r[2]);
W8(r[5]+0x68u,r[12]);
W8(r[5]+0x69u,r[12]);
W32(r[5]+0x6cu,r[12]);
W8(r[5]+0x70u,r[12]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_50aec: r[3]=(r[2]<<5);
r[1]=R32(r[5]+0x34u);
r[9]=R32(r[5]+0x38u);
r[0]=r[3]-(r[2]<<2);
r[12]=r[0]+r[1];
r[1]=R32(r[5]+0x28u);
r[2]=R32(r[9]+0x4u);
r[3]=R32(r[12]+0x4u);
r[3]=r[3]*r[2]+r[1];
goto L_50a98;
L_50b14: r[2]=R32(r[5]+0x2cu);
r[9]=R32(r[5]+0x38u);
r[12]=R32(r[5]+0x34u);
r[0]=(r[2]<<5);
r[3]=r[0]-(r[2]<<2);
r[0]=R32(r[9]);
r[3]=R32(r[3]+r[12]);
r[9]=R32(r[5]+0x1cu);
r[3]=r[3]*r[0]+r[9];
goto L_50a5c;
L_50b3c: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[4]=R32(r[0]);
r[0]=0xeef00u;
r[14]=0x50b50u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50b8c;}
L_50b58: r[0]=0xeef00u;
r[14]=0x50b60u;f_8498(c);
goto L_50a20;
L_50b64: r[4]=0xf7498u;
r[0]=0xeef14u;
r[2]=R32(r[4]);
r[4]=R32(r[2]);
r[14]=0x50b78u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50bb8;}
L_50b80: r[0]=0xeef14u;
r[14]=0x50b88u;f_8498(c);
goto L_50a34;
L_50b8c: r[0]=r[4];
r[1]=0xeef00u;
r[14]=0x50b98u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_50b58;}
r[1]=0xf74a0u;
r[3]=0xeef00u;
r[0]=R32(r[1]);
r[1]=r[4];
r[14]=0x50bb4u;f_8368(c);
goto L_50b58;
L_50bb8: r[0]=r[4];
r[1]=0xeef14u;
r[14]=0x50bc4u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_50b80;}
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_50d90;}
r[1]=R32(r[2]+0x8u);
r[6]=0x0u;
r[9]=r[12]-0x1u;
r[3]=r[2]+0x4u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
W32(r[3]+0x4u,r[0]);
r[0]=r[6]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((Z||N!=V)){W32(r[3]+0x8u,r[6]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[9]&0x3u;
if((Z||N!=V)){goto L_50d90;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50cc8;}
{uint32_t x=r[14],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50c90;}
{uint32_t x=r[14],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50c60;}
r[1]=R32(r[3]+0x4u);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
W32(r[3]+0x4u,r[9]);
r[0]=r[0]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
L_50c60: r[1]=R32(r[3]+0x4u);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
W32(r[3]+0x4u,r[9]);
r[0]=r[0]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
L_50c90: r[1]=R32(r[3]+0x4u);
r[14]=r[12]-0x1u;
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[1]=0x0u;}
r[0]=r[0]+0x1u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
W32(r[3]+0x4u,r[9]);
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_50d90;}
L_50cc8: r[1]=R32(r[3]+0x4u);
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
W32(r[3]+0x4u,r[14]);
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
r[14]=r[0]+0x1u;
r[1]=R32(r[3]+0x4u);
r[0]=r[12]-0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[1]+r[3];
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
W32(r[3]+0x4u,r[9]);
if((Z||N!=V)){r[1]=0x0u;}
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
r[1]=R32(r[3]+0x4u);
r[0]=r[14]+0x1u;
r[9]=r[1]+r[3];
r[1]=r[12]-0x1u;
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[9]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
r[0]=r[14]+0x2u;
r[9]=R32(r[3]+0x4u);
r[1]=r[9]+r[3];
r[9]=r[12]-0x1u;
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[1]);
if((!Z&&N==V)){r[1]=R32(r[3]+0x8u);}
if((Z||N!=V)){r[1]=0x0u;}
r[0]=r[14]+0x3u;
if((!Z&&N==V)){r[1]=r[3]+r[1];}
if((!Z&&N==V)){W32(r[3]+0x8u,r[1]);}
if((Z||N!=V)){W32(r[3]+0x8u,r[1]);}
if((!Z&&N==V)){r[3]=r[1];}
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_50cc8;}
L_50d90: r[12]=0xf74a0u;
r[1]=r[4];
r[3]=0xeef14u;
r[0]=R32(r[12]);
r[14]=0x50da4u;f_8368(c);
goto L_50b80;
}
void f_50dbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x30u,r[1]);
r[1]=0x0u;
W32(r[0]+0x34u,r[1]);
r[1]=r[2];
r[2]=r[3];
r[3]=R32(r[13]);
f_509a4(c); return;
}
void f_50dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[3];
r[3]=0x0u;
W32(r[0]+0x30u,r[3]);
W32(r[0]+0x34u,r[1]);
r[3]=R32(r[13]+0xcu);
r[1]=r[2];
r[2]=r[4];
r[14]=0x50e00u;f_509a4(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[2]=r[4]+0x100u;
r[1]=0x12u;
r[0]=(uint32_t)(int16_t)R16(r[2]+0x78u);
r[2]=0x1u;
r[14]=0x50e1cu;f_85ec(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_50e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[0]+0x40u);}
if(Z){goto L_50e80;}
r[0]=R32(r[4]+0x4cu);
r[14]=0x50e48u;f_493ac(c);
r[9]=R32(r[4]+0x30u);
r[12]=R32(r[4]+0x2cu);
r[2]=R32(r[9]+0x6cu);
r[1]=(r[2]<<4);
r[3]=r[1]+r[0];
r[9]=R32(r[3]+0x7cu);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){r[3]=r[4]+0x2cu;}
W32(r[13],r[9]);
r[2]=R32(r[3]);
r[0]=(r[2]<<2);
r[1]=r[0]+r[4];
r[0]=R32(r[1]+0x40u);
L_50e80: r[1]=R32(r[4]+0xb0u);
r[3]=R32(r[4]+0xacu);
r[12]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0xa8u;}
if((N!=V)){r[0]=r[4]+0xa4u;}
r[0]=R32(r[0]);
r[0]=r[12]+r[0];
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_50ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[2]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_50f80;}
r[3]=R32(r[0]+0x2cu);
r[14]=(r[3]<<5);
r[5]=r[14]-(r[3]<<3);
r[0]=r[5]+r[2];
r[5]=R32(r[0]+0x10u);
r[0]=R32(r[4]+0x4cu);
r[14]=0x50ee0u;f_493ac(c);
r[12]=R32(r[4]+0x30u);
r[3]=R32(r[4]+0x2cu);
r[9]=R32(r[12]+0x6cu);
r[2]=(r[9]<<4);
r[1]=r[2]+r[0];
r[2]=R32(r[1]+0x7cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){goto L_50f78;}
L_50f04: W32(r[13],r[2]);
r[9]=R32(r[3]);
r[2]=(r[9]<<2);
r[3]=r[2]+r[4];
r[3]=R32(r[3]+0x40u);
L_50f18: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=R32(r[4]+0x24u);
if(!Z){r[3]=R32(r[3]);}
r[0]=R32(r[4]+0x7cu);
r[2]=R32(r[4]+0xb0u);
r[1]=r[3]+r[12];
r[12]=0x0u;
r[3]=r[5]*r[1];
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0x78u;}
if((N!=V)){r[0]=r[4]+0x74u;}
r[9]=r[3]+0xff0u;
r[0]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[9]+0xfu;
if((N!=V)){r[3]=r[2];}
W32(r[13]+0x4u,r[12]);
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[3]>>12),t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!N){r[0]=r[13]+0x8u;}
if(N){r[0]=r[13]+0x4u;}
W32(r[13]+0x8u,r[1]);
r[0]=R32(r[0]);
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_50f78: r[3]=r[4]+0x2cu;
goto L_50f04;
L_50f80: r[1]=R32(r[0]+0x34u);
r[0]=R32(r[0]+0x2cu);
r[3]=R32(r[4]+0x40u);
r[12]=(r[0]<<5);
r[9]=r[12]-(r[0]<<2);
r[2]=r[9]+r[1];
r[5]=R32(r[2]+0xcu);
goto L_50f18;
}
void f_50fa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=R32(r[0]+0x40u);}
if(Z){goto L_51000;}
r[0]=R32(r[4]+0x4cu);
r[14]=0x50fc8u;f_493ac(c);
r[9]=R32(r[4]+0x30u);
r[12]=R32(r[4]+0x2cu);
r[2]=R32(r[9]+0x6cu);
r[1]=(r[2]<<4);
r[3]=r[1]+r[0];
r[9]=R32(r[3]+0x7cu);
{uint32_t x=r[9],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){r[3]=r[4]+0x2cu;}
W32(r[13],r[9]);
r[2]=R32(r[3]);
r[0]=(r[2]<<2);
r[1]=r[0]+r[4];
r[0]=R32(r[1]+0x40u);
L_51000: r[1]=R32(r[4]+0xb0u);
r[3]=R32(r[4]+0xa0u);
r[12]=R32(r[0]+0x10u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0x9cu;}
if((N!=V)){r[0]=r[4]+0x98u;}
r[0]=R32(r[0]);
r[0]=r[12]-r[0];
W32(r[4]+0x6cu,r[0]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_5102c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xcu;
r[3]=R32(r[0]+0x30u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_510d0;}
r[14]=R32(r[3]+0x48u);
r[0]=R32(r[0]+0x4cu);
W32(r[13]+0x8u,r[14]);
r[14]=0x51058u;f_493ac(c);
r[2]=R32(r[4]+0x30u);
r[9]=R32(r[4]+0x2cu);
r[1]=R32(r[2]+0x6cu);
r[3]=(r[1]<<4);
r[12]=r[3]+r[0];
r[2]=R32(r[12]+0x7cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){r[3]=r[4]+0x2cu;}
W32(r[13],r[2]);
r[1]=R32(r[3]);
r[0]=(r[1]<<2);
r[3]=r[0]+r[4];
r[3]=R32(r[3]+0x40u);
L_51090: r[12]=R32(r[3]+0x4u);
r[1]=R32(r[4]+0xb0u);
r[3]=R32(r[4]+0xacu);
r[9]=R32(r[13]+0x8u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[4]+0xa8u;}
if((N!=V)){r[0]=r[4]+0xa4u;}
r[0]=R32(r[0]);
r[0]=r[12]+r[0];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x8u;}
if((!Z&&N==V)){r[3]=r[13]+0x4u;}
W32(r[13]+0x4u,r[0]);
r[0]=R32(r[3]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_510d0: r[3]=R32(r[0]+0x40u);
r[2]=0x6u;
W32(r[13]+0x8u,r[2]);
goto L_51090;
}
void f_510e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x4cu);
r[3]=R32(r[4]+0xc8u);
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[4]+0xc4u);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51120;}
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51134;}
r[1]=R32(r[3]+0x138u);
r[2]=0x0u;
r[14]=0x51120u;f_49218(c);
L_51120: r[0]=r[5];
W32(r[4]+0x50u,r[5]);
W32(r[4]+0x4cu,r[5]);
r[14]=0x51130u;f_492b4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_51134: r[14]=0x51138u;f_492c4(c);
r[0]=r[5];
W32(r[4]+0x50u,r[5]);
W32(r[4]+0x4cu,r[5]);
r[14]=0x51148u;f_492b4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_5114c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=R32(r[1]+0xcu);
r[4]=r[1];
r[1]=R32(r[0]);
r[5]=r[0];
r[3]=r[6]^r[1];
r[12]=((r[3]>>16)|(r[3]<<16));
W32(r[0],r[12]);
r[0]=R32(r[4]+0x10u);
r[9]=r[12]^(uint32_t)((int32_t)r[0]>>12);
r[6]=((r[9]>>16)|(r[9]<<16));
W32(r[5],r[6]);
r[2]=R32(r[4]+0x14u);
r[1]=r[6]^r[2];
r[3]=((r[1]>>16)|(r[1]<<16));
W32(r[5],r[3]);
r[0]=R32(r[4]+0x5cu);
r[12]=r[3]^r[0];
r[6]=((r[12]>>16)|(r[12]<<16));
W32(r[5],r[6]);
r[9]=R32(r[4]+0x58u);
r[1]=r[6]^r[9];
r[0]=((r[1]>>16)|(r[1]<<16));
W32(r[5],r[0]);
r[2]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0x30u);
r[3]=r[0]^r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=((r[3]>>16)|(r[3]<<16));
W32(r[5],r[2]);
if(Z){goto L_51310;}
r[2]=R32(r[4]+0x2cu);
r[6]=(r[2]<<5);
r[0]=r[6]-(r[2]<<3);
r[14]=r[0]+r[1];
r[0]=R32(r[4]+0x4cu);
r[6]=R32(r[14]+0xcu);
r[14]=0x511ecu;f_493ac(c);
r[1]=R32(r[4]+0x30u);
r[3]=R32(r[1]+0x6cu);
r[12]=(r[3]<<4);
r[9]=r[12]+r[0];
r[2]=R32(r[9]+0x80u);
r[0]=r[6]+r[2];
r[2]=R32(r[5]);
L_51208: r[12]=R32(r[4]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+r[12];
r[9]=r[3]^r[2];
r[12]=((r[9]>>16)|(r[9]<<16));
W32(r[5],r[12]);
if(Z){goto L_512f0;}
r[9]=R32(r[4]+0x2cu);
r[0]=(r[9]<<5);
r[6]=r[0]-(r[9]<<3);
r[14]=r[6]+r[1];
r[0]=R32(r[4]+0x4cu);
r[6]=R32(r[14]+0x10u);
r[14]=0x51240u;f_493ac(c);
r[12]=R32(r[4]+0x30u);
r[1]=R32(r[4]+0x2cu);
r[3]=R32(r[12]+0x6cu);
r[2]=(r[3]<<4);
r[9]=r[2]+r[0];
r[2]=R32(r[9]+0x7cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13];}
if((N!=V)){goto L_512e8;}
L_51264: W32(r[13],r[2]);
r[2]=R32(r[3]);
r[9]=(r[2]<<2);
r[12]=r[9]+r[4];
r[3]=R32(r[12]+0x40u);
r[12]=R32(r[5]);
L_5127c: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]+0x24u);
if(!Z){r[3]=R32(r[3]);}
r[1]=R32(r[4]+0xb0u);
r[9]=R32(r[4]+0x7cu);
r[2]=r[3]+r[0];
r[3]=r[6]*r[2];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[4]+0x78u;}
if((N!=V)){r[1]=r[4]+0x74u;}
r[9]=r[3]+0xff0u;
r[1]=R32(r[1]);
r[0]=r[9]+0xfu;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[0];}
r[2]=0x0u;
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[3]>>12),t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!N){r[1]=r[13]+0x8u;}
if(N){r[1]=r[13]+0x4u;}
{uint32_t t=r[13]+4;W32(t+0,r[2]);W32(t+4,r[9]);}
r[0]=R32(r[1]);
r[1]=r[0]^r[12];
r[0]=r[5];
r[3]=((r[1]>>16)|(r[1]<<16));
W32(r[5],r[3]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_512e8: r[3]=r[4]+0x2cu;
goto L_51264;
L_512f0: r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0x34u);
r[6]=(r[0]<<5);
r[3]=r[6]-(r[0]<<2);
r[2]=r[3]+r[1];
r[3]=R32(r[4]+0x40u);
r[6]=R32(r[2]+0xcu);
goto L_5127c;
L_51310: r[0]=R32(r[4]+0x2cu);
r[12]=R32(r[4]+0x34u);
r[6]=(r[0]<<5);
r[3]=r[6]-(r[0]<<2);
r[9]=r[3]+r[12];
r[0]=R32(r[9]+0x8u);
goto L_51208;
}
void f_5132c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=R32(r[0]+0x38u);
r[12]=R32(r[0]+0xcu);
r[4]=R32(r[13]+0x14u);
r[9]=R32(r[14]+0x24u);
r[3]=r[9]*r[3];
r[9]=r[12]+r[3];
W32(r[0]+0x1cu,r[3]);
W32(r[0]+0xcu,r[9]);
r[3]=R32(r[13]+0xcu);
r[12]=R32(r[14]+0x28u);
r[3]=r[12]*r[3];
r[12]=R32(r[0]+0x10u);
W32(r[0]+0x28u,r[3]);
r[3]=(r[3]<<12);
r[3]=r[12]+r[3];
r[12]=R32(r[13]+0x10u);
W32(r[0]+0x10u,r[3]);
W32(r[0]+0x20u,r[12]);
r[3]=R32(r[14]+0x2cu);
r[12]=r[3]*r[2];
r[3]=0x0u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x24u,r[12]);
W32(r[0]+0x14u,r[3]);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[3]=R32(r[0]+0x4cu);
W32(r[0]+0x14u,r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[0]+0x34u);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_51424;}
r[14]=R32(r[3]+0x268u);
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[2]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_51434;}
r[2]=R32(r[0]+0x3cu);
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51434;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_513fc;}
L_513e8: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_513e8;}
L_513fc: r[9]=R32(r[2]);
r[3]=r[9]-0x1u;
r[9]=R32(r[2]+0x4u);
{uint32_t x=r[3],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[12]=r[3];}
if((N==V)){r[12]=r[14];}
r[3]=R32(r[9]+(r[12]<<2));
r[2]=r[3]+0x1u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[0]+0x14u,r[2]);}
L_51424: r[1]=r[4];
r[2]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
f_501a0(c); return;
L_51434: r[2]=0x0u;
goto L_513fc;
}
void f_5143c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0xcu);
r[2]=R32(r[0]+0x38u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[1];
r[2]=R32(r[2]+0x18u);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[0]+0x14u);
r[12]=R32(r[4]+0x4cu);
r[14]=r[2]+r[0];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x14u,r[14]);
if(Z){goto L_51508;}
r[1]=R32(r[4]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_514f8;}
r[3]=R32(r[4]+0x30u);
r[9]=R32(r[12]+0x268u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[1]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5151c;}
r[1]=R32(r[4]+0x3cu);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5151c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_514d0;}
L_514bc: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_514bc;}
L_514d0: r[0]=R32(r[1]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
if((N==V)){r[0]=r[9];}
r[3]=R32(r[1]+0x4u);
r[9]=R32(r[3]+(r[0]<<2));
r[1]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x14u,r[1]);}
L_514f8: r[14]=r[12]+0x100u;
r[1]=0x10u;
r[0]=(uint32_t)(int16_t)R16(r[14]+0x78u);
r[14]=0x51508u;f_8588(c);
L_51508: r[0]=r[4];
r[1]=r[5];
r[2]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_501a0(c); return;
L_5151c: r[1]=0x0u;
goto L_514d0;
}
void f_51524(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0xcu);
r[12]=r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=R32(r[0]+0x4cu);
r[2]=R32(r[0]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]+r[2];
if(!Z){r[12]=R32(r[0]+0x34u);}
W32(r[0]+0x14u,r[2]);
if(!Z){{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_515d0;}
r[9]=R32(r[3]+0x268u);
r[3]=R32(r[0]+0x30u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[12]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_515dc;}
r[12]=R32(r[0]+0x3cu);
r[14]=R32(r[12]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_515dc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[12]+0x4u;
if((Z||N!=V)){goto L_515a8;}
L_51594: r[12]=R32(r[12]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_51594;}
L_515a8: r[14]=R32(r[12]);
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[14]=r[3];}
if((N==V)){r[14]=r[9];}
r[3]=R32(r[12]+0x4u);
r[12]=R32(r[3]+(r[14]<<2));
r[9]=r[12]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[0]+0x14u,r[9]);}
L_515d0: r[2]=0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);r[14]=R32(t+4);}
f_501a0(c); return;
L_515dc: r[12]=0x0u;
goto L_515a8;
}
void f_515e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0xb0u);
r[5]=r[2];
r[4]=r[0];
r[2]=r[2]+r[3];
r[3]=R32(r[0]+0x34u);
r[6]=r[1];
W32(r[0]+0xb0u,r[2]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51620;}
r[0]=R32(r[3]+0x138u);
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x3u;}
if(Z){goto L_51630;}
L_51620: r[1]=R32(r[4]+0x7cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=0x0u;}
if((N!=V)){goto L_51824;}
L_51630: r[0]=R32(r[6]+0x28u);
r[14]=0x51638u;f_4c6bc(c);
r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[14]=0x51648u;f_52d18(c);
r[0]=r[4]+0xb4u;
r[1]=r[5];
r[2]=r[6];
r[14]=0x51658u;f_52bf0(c);
r[1]=r[5];
r[0]=r[4]+0xc0u;
r[2]=r[6];
r[14]=0x51668u;f_52a08(c);
r[12]=R32(r[4]+0x6cu);
r[1]=R32(r[4]+0x30u);
r[9]=r[12]-r[5];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x6cu,r[9]);
if(Z){goto L_51838;}
r[5]=R32(r[4]+0x2cu);
r[3]=(r[5]<<5);
r[0]=r[3]-(r[5]<<3);
r[14]=r[0]+r[1];
r[0]=R32(r[4]+0x4cu);
r[5]=R32(r[14]+0x4u);
r[14]=0x5169cu;f_493ac(c);
r[1]=R32(r[4]+0x30u);
r[12]=R32(r[1]+0x6cu);
r[9]=(r[12]<<4);
r[2]=r[9]+r[0];
r[3]=R32(r[2]+0x84u);
r[3]=r[5]+r[3];
r[5]=R32(r[4]+0x34u);
L_516b8: r[0]=R32(r[4]+0x10u);
r[12]=(r[3]<<12);
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51708;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51864;}
r[2]=R32(r[4]+0x2cu);
r[3]=(r[2]<<5);
r[9]=r[3]-(r[2]<<3);
r[3]=r[9]+r[1];
r[3]=R32(r[3]+0x8u);
L_516e4: r[9]=0x88888889u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[3]*(int32_t)r[9]);r[1]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[2]=r[9]+r[3];
r[3]=(uint32_t)((int32_t)r[3]>>31);
r[9]=(uint32_t)((int32_t)r[2]>>4)-r[3];
r[1]=r[9]+r[0];
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[4]+0x10u,r[12]);}
if((!Z&&N==V)){W32(r[4]+0x10u,r[1]);}
L_51708: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[4]+0x4cu);
r[14]=0x51718u;f_493ac(c);
r[12]=R32(r[4]+0x30u);
r[3]=R32(r[12]+0x6cu);
r[14]=(r[3]<<4);
r[1]=r[14]+r[0];
r[0]=R32(r[4]+0x2cu);
r[14]=R32(r[1]+0x88u);
{uint32_t x=r[14],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[12]+0x68u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_51888;}
r[2]=R32(r[4]+0x3cu);
r[9]=R32(r[2]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51888;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0x4u;
if((Z||N!=V)){goto L_51774;}
L_51760: r[0]=R32(r[0]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_51760;}
L_51774: r[1]=R32(r[4]+0xcu);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]+(r[14]<<2));
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_51788: r[3]=R32(r[4]+0x4cu);
W32(r[4]+0x14u,r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=R32(r[4]+0x34u);}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_51810;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[3]+0x268u);
if(!Z){r[3]=R32(r[12]+0x68u);}
if(Z){r[3]=R32(r[2]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_518a4;}
r[2]=R32(r[4]+0x3cu);
r[12]=R32(r[2]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_518a4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[2]+0x4u;
if((Z||N!=V)){goto L_517e8;}
L_517d4: r[2]=R32(r[2]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_517d4;}
L_517e8: r[9]=R32(r[2]);
r[3]=R32(r[2]+0x4u);
r[12]=r[9]-0x1u;
{uint32_t x=r[12],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[12];}
if((N==V)){r[1]=r[14];}
r[9]=R32(r[3]+(r[1]<<2));
r[2]=r[9]+0x1u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x14u,r[2]);}
L_51810: r[0]=r[4];
r[1]=r[6];
r[2]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_501a0(c); return;
L_51824: r[2]=R32(r[4]+0x74u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x2u;}
if((!Z&&N==V)){r[1]=0x1u;}
goto L_51630;
L_51838: r[2]=R32(r[4]+0x2cu);
r[5]=R32(r[4]+0x34u);
r[0]=R32(r[4]+0x38u);
r[12]=(r[2]<<5);
r[9]=r[12]-(r[2]<<2);
r[3]=r[9]+r[5];
r[2]=R32(r[0]+0x4u);
r[9]=R32(r[3]+0x4u);
r[12]=R32(r[4]+0x28u);
r[3]=r[9]*r[2]+r[12];
goto L_516b8;
L_51864: r[2]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0x38u);
r[3]=(r[2]<<5);
r[9]=r[3]-(r[2]<<2);
r[3]=r[9]+r[5];
r[9]=R32(r[1]+0x8u);
r[1]=R32(r[3]+0x4u);
r[3]=r[1]*r[9];
goto L_516e4;
L_51888: r[0]=r[5];
r[1]=R32(r[4]+0xcu);
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[3]+(r[14]<<2));
if((!Z&&N==V)){goto L_51788;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_518a4: r[2]=0x0u;
goto L_517e8;
}
void f_518b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0xcu);
r[2]=R32(r[0]+0x38u);
r[4]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[1];
r[2]=R32(r[2]+0x1cu);
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[0]=R32(r[0]+0x14u);
r[12]=R32(r[4]+0x4cu);
r[14]=r[2]+r[0];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x14u,r[14]);
if(Z){goto L_5197c;}
r[1]=R32(r[4]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5196c;}
r[3]=R32(r[4]+0x30u);
r[9]=R32(r[12]+0x268u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[1]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_51990;}
r[1]=R32(r[4]+0x3cu);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51990;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_51944;}
L_51930: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_51930;}
L_51944: r[0]=R32(r[1]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
if((N==V)){r[0]=r[9];}
r[3]=R32(r[1]+0x4u);
r[9]=R32(r[3]+(r[0]<<2));
r[1]=r[9]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x14u,r[1]);}
L_5196c: r[14]=r[12]+0x100u;
r[1]=0x10u;
r[0]=(uint32_t)(int16_t)R16(r[14]+0x78u);
r[14]=0x5197cu;f_8588(c);
L_5197c: r[0]=r[4];
r[1]=r[5];
r[2]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);r[14]=R32(t+12);}
f_501a0(c); return;
L_51990: r[1]=0x0u;
goto L_51944;
}
void f_51998(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
r[11]=r[1];
r[1]=R32(r[0]+0x30u);
r[4]=r[0];
r[10]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
if(Z){goto L_51c50;}
r[3]=R32(r[0]+0xcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=R32(r[2]+0x2cu);}
if((!Z&&N==V)){r[3]=R32(r[5]+0xcu);}
if((!Z&&N==V)){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_51c50;}
r[0]=R32(r[0]+0x2cu);
r[3]=(r[0]<<5);
r[6]=r[3]-(r[0]<<3);
r[14]=r[6]+r[1];
r[0]=R32(r[4]+0x4cu);
r[6]=R32(r[14]+0x10u);
r[14]=0x519f8u;f_493ac(c);
r[14]=R32(r[4]+0x30u);
r[12]=R32(r[14]+0x6cu);
r[2]=(r[12]<<4);
r[1]=r[2]+r[0];
r[9]=R32(r[1]+0x7cu);
W32(r[13]+0x4u,r[9]);
r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0xb0u);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x4u;}
if((N!=V)){r[3]=r[4]+0x2cu;}
r[0]=R32(r[4]+0x24u);
r[3]=R32(r[3]);
r[9]=R32(r[4]+0x7cu);
r[12]=(r[3]<<2);
r[2]=r[12]+r[4];
r[3]=R32(r[2]+0x40u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]);}
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[4]+0x78u;}
r[12]=r[3]+r[0];
if((N!=V)){r[1]=r[4]+0x74u;}
r[9]=r[6]*r[12];
r[3]=R32(r[1]);
r[2]=r[9]+0xff0u;
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[2]+0xfu;
if((N==V)){r[0]=r[9];}
r[9]=0x0u;
r[12]=r[3]+(uint32_t)((int32_t)r[0]>>12);
{uint32_t x=r[12],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x8u;}
if((N==V)){r[3]=r[13]+0xcu;}
W32(r[13]+0xcu,r[12]);
W32(r[13]+0x8u,r[9]);
r[6]=R32(r[3]);
r[0]=r[6]*r[8];
r[1]=r[0]+0xff0u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[1]+0xfu;
if((N!=V)){r[0]=r[2];}
r[3]=(uint32_t)((int32_t)r[0]>>12);
r[0]=R32(r[5]+0x30u);
W32(r[13]+0x10u,r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51c5c;}
r[1]=R32(r[5]+0x2cu);
r[8]=R32(r[5]+0x1cu);
r[12]=(r[1]<<5);
r[2]=r[12]-(r[1]<<3);
r[9]=R32(r[2]+r[0]);
r[1]=r[8]+r[9];
L_51acc: r[12]=R32(r[5]+0xcu);
r[6]=r[1]-r[12];
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[13]+0x10u,r[6]);}
r[2]=R32(r[4]+0x10u);
r[3]=R32(r[13]+0x10u);
r[9]=(uint32_t)((int32_t)r[2]>>12);
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[9];}
if((N!=V)){W32(r[13]+0x10u,r[3]);}
r[8]=R32(r[5]+0x18u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x10u;}
if((N==V)){r[3]=r[5]+0x18u;}
r[6]=R32(r[3]);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[6]=0x0u;}
if((N!=V)){goto L_51be8;}
r[3]=R32(r[4]+0x38u);
r[1]=R32(r[4]+0xcu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[3]+0x10u);
if((Z||N!=V)){goto L_51be8;}
r[0]=R32(r[4]+0x14u);
r[2]=r[2]*r[6];
r[12]=R32(r[4]+0x4cu);
r[9]=r[2]+r[0];
W32(r[4]+0x14u,r[9]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51bd4;}
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51bc4;}
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=R32(r[12]+0x268u);
if(!Z){r[3]=R32(r[14]+0x68u);}
if(Z){r[3]=R32(r[3]+0x148u);}
W32(r[13],r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_51d3c;}
r[1]=R32(r[4]+0x3cu);
r[14]=R32(r[1]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51d3c;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_51b9c;}
L_51b88: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_51b88;}
L_51b9c: r[14]=R32(r[1]);
r[0]=R32(r[13]);
r[3]=r[14]-0x1u;
r[14]=R32(r[1]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[0]=r[3];}
r[1]=R32(r[14]+(r[0]<<2));
r[3]=r[1]+0x1u;
{uint32_t x=r[9],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[4]+0x14u,r[3]);}
L_51bc4: r[9]=r[12]+0x100u;
r[1]=0x10u;
r[0]=(uint32_t)(int16_t)R16(r[9]+0x78u);
r[14]=0x51bd4u;f_8588(c);
L_51bd4: r[0]=r[4];
r[1]=r[11];
r[2]=0x1u;
r[14]=0x51be4u;f_501a0(c);
r[0]=R32(r[5]+0x30u);
L_51be8: r[2]=r[8]-r[6];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x18u,r[2]);
r[1]=R32(r[5]+0xcu);
if(Z){goto L_51d14;}
r[12]=R32(r[5]+0x2cu);
r[9]=R32(r[5]+0x1cu);
r[14]=(r[12]<<5);
r[2]=r[14]-(r[12]<<3);
r[3]=R32(r[2]+r[0]);
r[3]=r[9]+r[3];
L_51c14: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_51c84;}
L_51c1c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[14]-(r[12]<<2);}
if(Z){r[2]=R32(r[5]+0x38u);}
if(Z){r[5]=R32(r[5]+0x34u);}
if(!Z){r[3]=r[14]-(r[12]<<3);}
r[4]=R32(r[10]+0x28u);
if(Z){r[0]=R32(r[2]);}
if(Z){r[2]=R32(r[3]+r[5]);}
if(!Z){r[2]=R32(r[3]+r[0]);}
if(Z){r[2]=r[2]*r[0]+r[9];}
if(!Z){r[2]=r[9]+r[2];}
r[0]=r[4];
r[14]=0x51c50u;f_4c688(c);
L_51c50: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_51c5c: r[1]=R32(r[5]+0x2cu);
r[6]=R32(r[5]+0x34u);
r[12]=R32(r[5]+0x38u);
r[8]=(r[1]<<5);
r[2]=r[8]-(r[1]<<2);
r[8]=R32(r[12]);
r[9]=R32(r[2]+r[6]);
r[6]=R32(r[5]+0x1cu);
r[1]=r[9]*r[8]+r[6];
goto L_51acc;
L_51c84: r[1]=R32(r[13]+0x10u);
r[0]=R32(r[4]+0x4cu);
r[14]=0x51c90u;f_42720(c);
r[12]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[1]=r[12]+r[0];}
if((N!=V)){r[1]=r[12]+0x1u;}
r[0]=R32(r[5]+0x30u);
W32(r[5]+0xcu,r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51d44;}
r[12]=R32(r[5]+0x2cu);
r[9]=R32(r[5]+0x1cu);
r[2]=(r[12]<<5);
r[3]=r[2]-(r[12]<<3);
r[14]=R32(r[3]+r[0]);
r[3]=r[9]+r[14];
L_51cc8: {uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_51cfc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[2]-(r[12]<<2);}
if(Z){r[1]=R32(r[5]+0x38u);}
if(Z){r[14]=R32(r[5]+0x34u);}
if(!Z){r[3]=r[2]-(r[12]<<3);}
if(Z){r[2]=R32(r[1]);}
if(Z){r[3]=R32(r[3]+r[14]);}
if(!Z){r[3]=R32(r[3]+r[0]);}
if(Z){r[1]=r[3]*r[2]+r[9];}
if(!Z){r[1]=r[9]+r[3];}
W32(r[5]+0xcu,r[1]);
L_51cfc: r[2]=R32(r[4]+0x10u);
r[14]=R32(r[13]+0x10u);
r[3]=r[2]-(r[14]<<12);
r[14]=(r[12]<<5);
W32(r[4]+0x10u,r[3]);
goto L_51c1c;
L_51d14: r[12]=R32(r[5]+0x2cu);
r[2]=R32(r[5]+0x38u);
r[6]=R32(r[5]+0x34u);
r[9]=R32(r[5]+0x1cu);
r[14]=(r[12]<<5);
r[2]=R32(r[2]);
r[3]=r[14]-(r[12]<<2);
r[3]=R32(r[3]+r[6]);
r[3]=r[3]*r[2]+r[9];
goto L_51c14;
L_51d3c: r[1]=0x0u;
goto L_51b9c;
L_51d44: r[12]=R32(r[5]+0x2cu);
r[14]=R32(r[5]+0x38u);
r[6]=R32(r[5]+0x34u);
r[9]=R32(r[5]+0x1cu);
r[2]=(r[12]<<5);
r[14]=R32(r[14]);
r[3]=r[2]-(r[12]<<2);
r[3]=R32(r[3]+r[6]);
r[3]=r[3]*r[14]+r[9];
goto L_51cc8;
}
void f_51d6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x14u;
W32(r[13],r[3]);
r[3]=R8(r[0]+0x68u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[10]=r[2];
if(!Z){W8(r[0]+0x69u,r[3]);}
if(!Z){goto L_51f34;}
r[2]=R32(r[0]+0x30u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51f40;}
r[0]=R32(r[0]+0x2cu);
r[3]=(r[0]<<5);
r[5]=r[3]-(r[0]<<3);
r[14]=r[5]+r[2];
r[0]=R32(r[4]+0x4cu);
r[5]=R32(r[14]+0xcu);
r[14]=0x51dc8u;f_493ac(c);
r[12]=R32(r[4]+0x30u);
r[9]=R32(r[12]+0x6cu);
r[2]=(r[9]<<4);
r[1]=r[2]+r[0];
r[0]=R32(r[1]+0x80u);
r[2]=r[5]+r[0];
L_51de0: r[0]=R32(r[4]+0x38u);
r[9]=R32(r[4]+0x20u);
r[3]=R32(r[0]+0xcu);
r[2]=r[2]+r[9];
r[9]=0x51eb851fu;
r[1]=r[3]*r[2];
r[2]=R32(r[13]+0x38u);
r[12]=0x64000u-r[1];
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[9]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[12]>>31);
r[3]=(uint32_t)((int32_t)r[9]>>5)-r[0];
r[0]=R32(r[4]+0xcu);
r[1]=r[2]*r[3];
r[12]=r[1]+0x800u;
r[9]=(uint32_t)((int32_t)r[12]>>12);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x1u;}
W32(r[13]+0x38u,r[9]);
if((Z||N!=V)){W32(r[13]+0x38u,r[3]);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51f34;}
r[1]=r[6];
r[11]=r[4]+0xb4u;
r[0]=r[4]+0xb4u;
r[2]=R32(r[13]+0x34u);
W32(r[13]+0x4u,r[11]);
r[14]=0x51e4cu;f_52c40(c);
r[1]=R32(r[4]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_520c4;}
r[9]=R32(r[4]+0x2cu);
r[12]=R32(r[4]+0x1cu);
r[0]=(r[9]<<5);
r[3]=r[0]-(r[9]<<3);
r[2]=R32(r[3]+r[1]);
r[14]=r[12]+r[2];
W32(r[13]+0xcu,r[14]);
L_51e74: r[11]=R32(r[4]+0xcu);
r[1]=R32(r[13]+0x38u);
r[2]=r[11];
{uint32_t x=r[11],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){W32(r[13]+0x38u,r[11]);}
if((Z||N!=V)){r[1]=r[11];}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51ef4;}
r[8]=R32(r[4]+0x18u);
r[5]=R32(r[10]+0x2cu);
{uint32_t x=r[1],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[13]+0x38u;}
if((N==V)){r[3]=r[4]+0x18u;}
W32(r[13]+0x8u,r[8]);
r[8]=R32(r[3]);
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_51ee4;}
r[12]=R32(r[6]);
r[0]=r[6];
r[14]=0x51ec8u;
calli(c,R32(r[12]+0x3cu));
r[1]=r[0];
r[0]=R32(r[5]+0x4cu);
r[14]=0x51ed4u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_520f0;}
r[1]=R32(r[13]+0x38u);
r[2]=R32(r[4]+0xcu);
L_51ee4: r[8]=0x0u;
L_51ee8: r[9]=R32(r[13]+0x8u);
r[12]=r[9]-r[8];
W32(r[4]+0x18u,r[12]);
L_51ef4: r[1]=r[2]-r[1];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0xcu,r[1]);
if((Z||N!=V)){goto L_51f5c;}
L_51f04: r[2]=R32(r[13]+0xcu);
{uint32_t x=r[2],y=(r[1]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_51f28;}
{uint32_t x=r[2],y=(r[11]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_51f28;}
r[1]=0x4u;
r[0]=r[6];
r[14]=0x51f24u;f_368fc(c);
r[1]=R32(r[4]+0xcu);
L_51f28: r[0]=R32(r[6]+0x28u);
r[2]=R32(r[13]+0xcu);
r[14]=0x51f34u;f_4c688(c);
L_51f34: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_51f40: r[2]=R32(r[0]+0x2cu);
r[1]=R32(r[0]+0x34u);
r[3]=(r[2]<<5);
r[12]=r[3]-(r[2]<<2);
r[9]=r[12]+r[1];
r[2]=R32(r[9]+0x8u);
goto L_51de0;
L_51f5c: r[1]=R32(r[13]+0x34u);
{uint32_t x=r[1],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x10u;}
if(Z){W32(r[13]+0x10u,r[3]);}
if(Z){goto L_51f80;}
{uint32_t x=r[1],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=0xfu;}
if(Z){r[2]=0x11u;}
W32(r[13]+0x10u,r[2]);
L_51f80: r[2]=R32(r[4]+0xc8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_51fe8;}
r[5]=R32(r[4]+0x34u);
r[0]=R32(r[13]);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){r[8]=0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=R32(r[4]+0x4cu);
if(Z){goto L_51fc4;}
r[1]=r[0]+0x100u;
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)(int16_t)R16(r[1]+0x78u);
r[2]=0x1u;
if(Z){r[1]=0x4u;}
if(!Z){r[1]=0x6u;}
r[14]=0x51fc4u;f_8588(c);
L_51fc4: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_51fe8;}
r[3]=r[5]+0x100u;
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=(uint32_t)(int16_t)R16(r[3]+0x78u);
if(Z){r[1]=0x5u;}
if(!Z){r[1]=0x7u;}
r[2]=0x1u;
r[14]=0x51fe8u;f_8588(c);
L_51fe8: r[0]=r[4]+0xc0u;
r[1]=r[6];
r[14]=0x51ff4u;f_529f8(c);
r[0]=R32(r[13]+0x4u);
r[1]=r[6];
r[14]=0x52000u;f_527bc(c);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5203c;}
r[12]=R32(r[6]);
r[0]=r[6];
r[5]=R32(r[10]+0x2cu);
r[14]=0x5201cu;
calli(c,R32(r[12]+0x3cu));
r[1]=r[0];
r[0]=R32(r[5]+0x4cu);
r[14]=0x52028u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_521e4;}
L_52030: r[0]=r[10];
r[1]=0x15u;
r[14]=0x5203cu;f_368fc(c);
L_5203c: r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52058;}
r[2]=R32(r[3]+0x138u);
{uint32_t x=r[2],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_522b4;}
L_52058: r[0]=R32(r[6]+0x28u);
r[1]=r[6];
r[2]=R32(r[13]+0x10u);
r[14]=0x52068u;f_4e9b0(c);
L_52068: r[0]=r[6];
r[1]=0x5u;
r[14]=0x52074u;f_368fc(c);
r[0]=R32(r[6]+0x30u);
r[1]=(uint32_t)(int16_t)R16(r[6]+0x1cu);
r[3]=R32(r[0]);
r[14]=0x52088u;
calli(c,R32(r[3]+0x28u));
r[12]=R32(r[4]+0xc8u);
r[0]=R32(r[4]+0x4cu);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=R32(r[4]+0xc4u);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=R32(r[4]+0xcu);}
if(Z){goto L_51f04;}
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_521d8;}
r[1]=R32(r[3]+0x138u);
r[2]=0x0u;
r[14]=0x520bcu;f_49218(c);
r[1]=R32(r[4]+0xcu);
goto L_51f04;
L_520c4: r[2]=R32(r[4]+0x2cu);
r[9]=R32(r[4]+0x38u);
r[0]=R32(r[4]+0x34u);
r[12]=R32(r[4]+0x1cu);
r[11]=(r[2]<<5);
r[1]=R32(r[9]);
r[3]=r[11]-(r[2]<<2);
r[14]=R32(r[3]+r[0]);
r[11]=r[14]*r[1]+r[12];
W32(r[13]+0xcu,r[11]);
goto L_51e74;
L_520f0: r[1]=R32(r[5]+0x38u);
r[14]=R32(r[5]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[1]+0x10u);
if((Z||N!=V)){goto L_521cc;}
r[0]=R32(r[5]+0x14u);
r[2]=r[2]*r[8];
r[12]=R32(r[5]+0x4cu);
r[14]=r[2]+r[0];
W32(r[5]+0x14u,r[14]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_521b0;}
r[1]=R32(r[5]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_521a0;}
r[3]=R32(r[5]+0x30u);
r[9]=R32(r[12]+0x268u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[1]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_522c4;}
r[1]=R32(r[5]+0x3cu);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_522c4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_52178;}
L_52164: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_52164;}
L_52178: r[0]=R32(r[1]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
if((N==V)){r[0]=r[9];}
r[3]=R32(r[1]+0x4u);
r[9]=R32(r[3]+(r[0]<<2));
r[3]=r[9]+0x1u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[5]+0x14u,r[3]);}
L_521a0: r[14]=r[12]+0x100u;
r[1]=0x10u;
r[0]=(uint32_t)(int16_t)R16(r[14]+0x78u);
r[14]=0x521b0u;f_8588(c);
L_521b0: r[1]=r[10];
r[2]=0x1u;
r[0]=r[5];
r[14]=0x521c0u;f_501a0(c);
r[1]=R32(r[13]+0x38u);
r[2]=R32(r[4]+0xcu);
goto L_51ee8;
L_521cc: r[1]=R32(r[13]+0x38u);
r[2]=R32(r[4]+0xcu);
goto L_51ee8;
L_521d8: r[14]=0x521dcu;f_492c4(c);
r[1]=R32(r[4]+0xcu);
goto L_51f04;
L_521e4: r[14]=R32(r[5]+0x38u);
r[0]=R32(r[5]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=R32(r[14]+0x14u);
if((Z||N!=V)){goto L_52030;}
r[9]=R32(r[5]+0x14u);
r[12]=R32(r[5]+0x4cu);
r[14]=r[2]+r[9];
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x14u,r[14]);
if(Z){goto L_522a0;}
r[1]=R32(r[5]+0x34u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52290;}
r[3]=R32(r[5]+0x30u);
r[8]=R32(r[12]+0x268u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=R32(r[3]+0x68u);}
if(Z){r[3]=R32(r[1]+0x148u);}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_522cc;}
r[1]=R32(r[5]+0x3cu);
r[0]=R32(r[1]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_522cc;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[1]+0x4u;
if((Z||N!=V)){goto L_52268;}
L_52254: r[1]=R32(r[1]+0x8u);
r[3]=r[3]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_52254;}
L_52268: r[9]=R32(r[1]);
r[3]=r[9]-0x1u;
r[9]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=r[3];}
if((N==V)){r[0]=r[8];}
r[3]=R32(r[9]+(r[0]<<2));
r[1]=r[3]+0x1u;
{uint32_t x=r[14],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[5]+0x14u,r[1]);}
L_52290: r[14]=r[12]+0x100u;
r[1]=0x10u;
r[0]=(uint32_t)(int16_t)R16(r[14]+0x78u);
r[14]=0x522a0u;f_8588(c);
L_522a0: r[0]=r[5];
r[1]=r[10];
r[2]=0x1u;
r[14]=0x522b0u;f_501a0(c);
goto L_52030;
L_522b4: r[0]=R32(r[6]+0x28u);
r[1]=r[6];
r[14]=0x522c0u;f_4d224(c);
goto L_52068;
L_522c4: r[1]=0x0u;
goto L_52178;
L_522cc: r[1]=0x0u;
goto L_52268;
}
void f_522d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x1cu;
W32(r[13]+0x8u,r[3]);
r[3]=R8(r[0]+0x68u);
r[8]=r[0];
r[10]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[3]=0x1u;}
r[6]=r[2];
if(!Z){W8(r[0]+0x69u,r[3]);}
if(!Z){goto L_5246c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2];}
if(!Z){r[2]=r[6]+0xcu;}
r[0]=R32(r[1]+0x24u);
r[14]=0x52320u;f_4ef74(c);
r[4]=R32(r[6]+0x2cu);
r[0]=R32(r[4]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[4]+0x40u);}
if(Z){W32(r[13]+0xcu,r[2]);}
if(Z){goto L_52478;}
r[0]=R32(r[4]+0x4cu);
r[14]=0x52340u;f_493ac(c);
r[2]=R32(r[4]+0x30u);
r[1]=R32(r[2]+0x6cu);
r[3]=(r[1]<<4);
r[14]=r[3]+r[0];
r[12]=R32(r[14]+0x7cu);
W32(r[13]+0x10u,r[12]);
r[11]=R32(r[4]+0x2cu);
{uint32_t x=r[12],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[3]=r[4]+0x2cu;}
if((N==V)){r[3]=r[13]+0x10u;}
r[9]=R32(r[3]);
r[5]=(r[9]<<2);
r[2]=r[5]+r[4];
r[5]=R32(r[6]+0x2cu);
r[1]=R32(r[2]+0x40u);
r[4]=r[5];
W32(r[13]+0xcu,r[1]);
r[1]=R32(r[5]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52478;}
r[9]=R32(r[5]+0x2cu);
r[0]=(r[9]<<5);
r[11]=r[0]-(r[9]<<3);
r[2]=r[11]+r[1];
r[0]=R32(r[5]+0x4cu);
r[11]=R32(r[2]+0x10u);
r[14]=0x523acu;f_493ac(c);
r[1]=R32(r[5]+0x30u);
r[3]=R32(r[1]+0x6cu);
r[14]=(r[3]<<4);
r[12]=r[14]+r[0];
r[9]=R32(r[12]+0x7cu);
W32(r[13]+0x10u,r[9]);
r[0]=R32(r[5]+0x2cu);
{uint32_t x=r[9],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=r[13]+0x10u;}
if((N!=V)){goto L_52498;}
L_523d4: r[12]=R32(r[3]);
r[9]=(r[12]<<2);
r[0]=r[9]+r[5];
r[3]=R32(r[0]+0x40u);
L_523e4: {uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[4]+0x24u);
if(!Z){r[3]=R32(r[3]);}
r[1]=R32(r[4]+0xb0u);
r[9]=R32(r[4]+0x7cu);
r[2]=r[3]+r[0];
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[11]*r[2];
if((N==V)){r[1]=r[4]+0x78u;}
if((N!=V)){r[1]=r[4]+0x74u;}
r[14]=r[12]+0xff0u;
r[0]=R32(r[1]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[14]+0xfu;
if((N==V)){r[9]=r[12];}
r[2]=0x0u;
r[3]=r[0]+(uint32_t)((int32_t)r[9]>>12);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[1]=r[13]+0x14u;}
if((N==V)){r[1]=r[13]+0x18u;}
W32(r[13]+0x18u,r[3]);
W32(r[13]+0x14u,r[2]);
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[1]);
r[14]=0x52448u;f_42720(c);
r[1]=R32(r[13]+0xcu);
r[2]=r[6];
r[3]=R32(r[13]+0x8u);
r[14]=R32(r[1]+0x48u);
r[1]=r[10];
W32(r[13],r[14]);
W32(r[13]+0x4u,r[0]);
r[0]=r[8];
r[14]=0x5246cu;f_51d6c(c);
L_5246c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52478: r[2]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0x34u);
r[3]=(r[2]<<5);
r[14]=r[3]-(r[2]<<2);
r[12]=r[14]+r[1];
r[3]=R32(r[4]+0x40u);
r[11]=R32(r[12]+0xcu);
goto L_523e4;
L_52498: r[3]=r[5]+0x2cu;
goto L_523d4;
}
void f_524a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W8(r[0],r[3]);
W32(r[0]+0x4u,r[3]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_524b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0],r[3]);
W32(r[0]+0x4u,r[3]);
return;
}
void f_524c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0]+0x8u,r[3]);
W32(r[0]+0x4u,r[3]);
W32(r[0],r[3]);
return;
}
void f_524d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[5]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[8]=r[2];
r[6]=R32(r[0]+0x38u);
r[14]=0x524fcu;f_4fdb0(c);
W32(r[5],r[8]);
r[3]=R32(r[4]);
r[9]=r[0]+0x1u;
r[12]=(r[9]<<4);
r[2]=r[12]-(r[9]<<2);
r[1]=r[2]+r[6];
r[0]=R32(r[1]+0x378u);
W32(r[5]+0x8u,r[0]);
r[0]=r[4];
r[14]=0x52528u;
calli(c,R32(r[3]+0x3cu));
W32(r[5]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_52534(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R8(r[0]);
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=R32(r[4]+0x2cu);
r[1]=0x0u;
W8(r[0],r[1]);
r[12]=R32(r[14]+0x38u);
r[9]=R32(r[12]+0x1acu);
W32(r[0]+0x8u,r[9]);
r[0]=R32(r[4]+0x28u);
r[14]=0x5256cu;f_4c898(c);
r[0]=R32(r[4]+0x28u);
r[1]=r[4];
r[14]=0x52578u;f_4d3c8(c);
r[0]=R32(r[4]+0x2cu);
r[2]=R32(r[0]+0x34u);
r[0]=R32(r[4]+0x28u);
r[1]=R32(r[2]+0x120u);
r[14]=0x5258cu;f_4cc9c(c);
r[0]=r[4];
r[1]=0x16u;
r[14]=0x52598u;f_368fc(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void o_5259c(CPU*);
void g_5259c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0x2cu);
{uint32_t x=r[1],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[1]){case 0: goto L_5260c; case 1: goto L_52620; case 2: goto L_52634; case 3: goto L_52664; case 4: goto L_52694; case 5: goto L_525e0; case 6: goto L_526c0; case 7: goto L_526f0; case 8: goto L_5271c; case 9: goto L_52748; case 10: goto L_52778; default: trap(c,0x525ac);}}
goto L_52604;
L_525e0: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x525f0u;f_4fdb0(c);
r[1]=(r[0]<<2);
r[0]=r[1]+r[5];
r[12]=R32(r[0]+0x1b0u);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_527a8;}
L_52604: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5260c: r[0]=r[4];
r[14]=0x52614u;f_4fdd0(c);
{uint32_t x=r[0],y=0x1u,t;t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!C){r[0]=0x0u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52620: r[0]=r[4];
r[14]=0x52628u;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[0]=t;}
if(!Z){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52634: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x52644u;f_4fdb0(c);
r[3]=(r[0]<<4);
r[2]=r[3]-(r[0]<<2);
r[1]=r[2]+r[5];
r[0]=R32(r[1]+0x54u);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52664: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x52674u;f_4fdb0(c);
r[1]=(r[0]<<4);
r[0]=r[1]-(r[0]<<2);
r[12]=r[0]+r[5];
r[9]=R32(r[12]+0xd0u);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52694: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x526a4u;f_4fdb0(c);
r[9]=(r[0]<<3);
r[3]=r[9]+r[5];
r[2]=R32(r[3]+0x154u);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_526c0: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x526d0u;f_4fdb0(c);
r[0]=r[0]+0x1u;
r[12]=(r[0]<<2);
r[9]=r[12]+r[5];
r[3]=R32(r[9]+0x204u);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_526f0: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x52700u;f_4fdb0(c);
r[3]=(r[0]<<4);
r[2]=r[3]+r[5];
r[1]=R32(r[2]+0x234u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5271c: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x5272cu;f_4fdb0(c);
r[0]=(r[0]<<4);
r[12]=r[0]+r[5];
r[9]=R32(r[12]+0x2d8u);
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52748: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x52758u;f_4fdb0(c);
r[3]=(r[0]<<4);
r[9]=r[3]-(r[0]<<2);
r[2]=r[9]+r[5];
r[1]=R32(r[2]+0x380u);
{uint32_t x=r[6],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52778: r[0]=r[4];
r[6]=R32(r[4]+0x10u);
r[5]=R32(r[4]+0x38u);
r[14]=0x52788u;f_4fdb0(c);
r[2]=r[0]+0x1u;
r[1]=(r[2]<<2);
r[0]=r[1]+r[5];
r[12]=R32(r[0]+0x3f8u);
{uint32_t x=r[6],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){r[0]=0x0u;}
if((N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_527a8: r[2]=R32(r[4]+0x8u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5259c(CPU*c){o_5259c(c);}
void f_527bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[9]=0x0u;
W32(r[0],r[9]);
r[0]=R32(r[1]+0x28u);
r[14]=0x527e0u;f_4d4f8(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_527e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R32(r[0]+0x8u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_52808;}
L_52800: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52808: r[0]=R32(r[1]+0x2cu);
r[6]=R32(r[0]+0x38u);
r[14]=0x52814u;f_4fdb0(c);
r[0]=(r[0]<<2);
r[2]=r[0]+r[6];
r[0]=R32(r[5]+0x2cu);
r[1]=R32(r[2]+0x1b0u);
r[14]=0x52828u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52800;}
r[14]=R32(r[5]+0x2cu);
r[0]=R32(r[5]+0x28u);
r[12]=R32(r[14]+0x38u);
r[6]=R32(r[12]+0x1a8u);
W32(r[4]+0x4u,r[6]);
r[6]=0x1u;
r[1]=r[6];
W8(r[4],r[6]);
r[14]=0x52854u;f_4c898(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[14]=0x52860u;f_4d3c8(c);
r[1]=R32(r[5]+0x2cu);
r[0]=R32(r[5]+0x28u);
r[9]=R32(r[1]+0x34u);
r[1]=R32(r[9]+0x11cu);
r[14]=0x52874u;f_4cc9c(c);
r[0]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5287c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x84u;
r[3]=0xf749cu;
r[14]=0xf6498u;
r[9]=0x529d4u;
W32(r[13]+0x4u,r[0]);
r[12]=R32(r[3]);
r[0]=r[13]+0x10u;
W32(r[13]+0x2cu,r[14]);
W32(r[13]+0x34u,r[9]);
W32(r[13],r[1]);
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x528c4u;h__Unwind_SjLj_Register(c);
r[0]=R32(r[13]+0x4u);
r[2]=R32(r[13]);
r[1]=0x0u;
r[12]=~0x0u;
W32(r[0]+0x8u,r[1]);
r[0]=R32(r[2]+0x2cu);
r[3]=R32(r[0]+0x38u);
W32(r[13]+0x14u,r[12]);
W32(r[13]+0xcu,r[3]);
r[14]=0x528ecu;f_4fdb0(c);
r[9]=R32(r[13]+0xcu);
r[12]=R32(r[13]);
r[3]=0x0u;
r[14]=(r[0]<<4);
r[1]=r[14]-(r[0]<<2);
r[2]=r[1]+r[9];
r[1]=r[13]+0x7cu;
r[0]=R32(r[2]+0x388u);
r[2]=r[13]+0x80u;
W32(r[13]+0x7cu,r[3]);
W32(r[13]+0x8u,r[0]);
r[0]=R32(r[12]+0x28u);
W32(r[13]+0x80u,r[3]);
r[14]=0x52924u;f_4c884(c);
r[1]=R32(r[13]+0x4u);
r[3]=~0x0u;
r[2]=0xf83ccu;
r[12]=r[3]+0x1u;
r[14]=0x0u;
W32(r[13]+0x54u,r[3]);
r[3]=R32(r[13]);
W32(r[13]+0x74u,r[14]);
r[14]=R32(r[1]);
r[0]=r[2]+0x1cu;
r[9]=~0x0u;
W32(r[13]+0x4cu,r[0]);
W32(r[13]+0x5cu,r[14]);
r[0]=0x186a0u;
r[14]=R32(r[3]+0x28u);
W32(r[13]+0x78u,r[9]);
r[9]=R32(r[13]+0x8u);
W32(r[13]+0x6cu,r[0]);
W32(r[13]+0x70u,r[0]);
r[0]=R32(r[3]+0x30u);
W32(r[13]+0x60u,r[9]);
r[1]=R32(r[13]+0x80u);
r[9]=R32(r[14]+0x38u);
W32(r[13]+0x44u,r[2]);
r[2]=R32(r[13]+0x7cu);
W32(r[13]+0x68u,r[1]);
r[1]=R32(r[0]);
W32(r[13]+0x64u,r[2]);
r[2]=R32(r[9]+0x8u);
W32(r[13]+0x50u,r[12]);
r[12]=0x1u;
r[3]=R32(r[1]+0x20u);
W32(r[13]+0x58u,r[12]);
W32(r[13]+0x14u,r[12]);
r[1]=r[13]+0x44u;
{uint32_t sv=r[2],sn=r[12]&255;r[2]=(sn<32?sv<<sn:0);}
{uint32_t t=r[3];r[14]=0x529b8u;calli(c,t);}
r[0]=r[13]+0x10u;
r[14]=0x529c0u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_529d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x14u,r[4]);
r[14]=0x529e4u;h__Unwind_SjLj_Resume(c);return;
}
void f_529f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){return;}
f_5287c(c); return;
}
void f_52a08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13],r[2]);
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf649eu;
r[3]=0x52bbcu;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x38u,r[13]);
r[14]=0x52a54u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[3]=R32(r[1]+0x8u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_52a7c;}
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-r[9];}
if((!Z&&N==V)){r[12]=R32(r[13]+0x8u);}
if((!Z&&N==V)){W32(r[12]+0x8u,r[3]);}
if((Z||N!=V)){goto L_52a98;}
L_52a7c: r[0]=r[13]+0x10u;
r[14]=0x52a84u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52a98: r[12]=~0x0u;
r[0]=r[1];
r[1]=R32(r[13]);
W32(r[13]+0x14u,r[12]);
r[14]=0x52aacu;f_5287c(c);
r[12]=R32(r[13]);
r[3]=R32(r[12]+0x30u);
r[14]=R32(r[3]+0xcu);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52a7c;}
r[14]=0x0u;
r[3]=~0x0u;
r[0]=r[12]+0xcu;
r[9]=R32(r[12]);
W32(r[13]+0x4cu,r[14]);
W32(r[13]+0x50u,r[3]);
W32(r[13]+0x44u,r[0]);
r[0]=r[12];
r[14]=0x52ae8u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[13]);
r[12]=~0x0u;
W32(r[13]+0x48u,r[0]);
r[0]=R32(r[2]+0x30u);
W32(r[13]+0x14u,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
r[14]=0x52b08u;f_c4d84(c);
r[14]=0xf7b0cu;
r[9]=R32(r[13]+0x50u);
r[1]=R32(r[13]+0x8u);
r[3]=r[14]+0x1cu;
r[12]=R32(r[1]);
r[1]=0x186a0u;
W32(r[0],r[14]);
W32(r[0]+0x10u,r[9]);
r[14]=r[0];
W32(r[0]+0x8u,r[3]);
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[13]+0x4cu);
r[2]=R32(r[13]+0x48u);
r[3]=0x0u;
W32(r[14]+0xcu,r[0]);
r[0]=R32(r[13]+0x44u);
W32(r[14]+0x18u,r[2]);
r[2]=0x1u;
W32(r[14]+0x20u,r[1]);
r[9]=R32(r[0]);
W32(r[14]+0x14u,r[0]);
W32(r[14]+0x1cu,r[2]);
W32(r[14]+0x24u,r[12]);
W32(r[14]+0x2cu,r[3]);
W32(r[14]+0x30u,r[3]);
r[1]=R32(r[9]+0xcu);
W32(r[13]+0x14u,r[2]);
{uint32_t t=r[1];r[14]=0x52b78u;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[1]=0x0u;
r[0]=R32(r[2]+0x14u);
W32(r[2]+0x28u,r[1]);
r[1]=r[2]+0x2cu;
r[12]=R32(r[0]);
r[14]=0x52b98u;
calli(c,R32(r[12]+0x30u));
r[3]=R32(r[13]);
r[0]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[2]=0x0u;
r[9]=R32(r[3]+0x30u);
W32(r[13]+0x14u,r[0]);
r[0]=r[9]+0x4u;
r[14]=0x52bb8u;f_c4c24(c);
goto L_52a7c;
}
void f_52bbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0xcu);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x18u);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0x52bd8u;h__Unwind_SjLj_Resume(c);return;
}
void f_52bf0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]);
r[4]=r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[3]-r[1];}
if((!Z&&N==V)){W32(r[0],r[1]);}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[5]=0x0u;
W32(r[0],r[5]);
r[1]=r[2];
r[0]=R32(r[2]+0x28u);
r[14]=0x52c2cu;f_4d4f8(c);
r[0]=R32(r[4]+0x24u);
r[1]=r[4];
r[2]=r[5];
r[14]=0x52c3cu;f_4f77c(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_52c40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if(Z){goto L_52c9c;}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[0]+0x4u);
r[2]=R32(r[4]+0x8u);
r[0]=r[9]-r[3];
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[6]=0x0u;
r[0]=R32(r[1]+0x28u);
W32(r[4],r[6]);
r[14]=0x52c88u;f_4d4f8(c);
r[0]=R32(r[5]+0x24u);
r[1]=r[5];
r[2]=r[6];
r[14]=0x52c98u;f_4f77c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52c9c: r[0]=r[1];
r[14]=0x52ca4u;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[5]+0x2cu);
r[3]=R32(r[0]+0xb4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[1]=R32(r[0]+0xc8u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[6]=R32(r[0]+0x38u);
r[14]=0x52cd0u;f_4fdb0(c);
r[12]=R32(r[5]+0x2cu);
r[9]=R32(r[12]+0x38u);
r[1]=r[0]+0x1u;
r[3]=(r[1]<<2);
r[14]=r[3]+r[6];
r[1]=r[5];
r[2]=R32(r[14]+0x1d8u);
W32(r[4]+0x4u,r[2]);
r[0]=R32(r[9]+0x1d8u);
W32(r[4],r[2]);
r[2]=0x1u;
W32(r[4]+0x8u,r[0]);
r[0]=R32(r[5]+0x24u);
r[14]=0x52d08u;f_4f77c(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[14]=0x52d14u;f_4d540(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_52d18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[3]=R8(r[0]);
r[4]=r[0];
r[5]=r[2];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52dc8;}
r[0]=R32(r[0]+0x4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[0]-r[1];}
if((!Z&&N==V)){W32(r[4]+0x4u,r[1]);}
if((!Z&&N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[2]+0x2cu);
r[6]=R32(r[0]+0x38u);
r[14]=0x52d54u;f_4fdb0(c);
r[1]=(r[0]<<2);
r[2]=r[1]+r[6];
r[0]=R32(r[5]+0x2cu);
r[1]=R32(r[2]+0x1b0u);
r[14]=0x52d68u;f_4ff20(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(!Z){goto L_52ddc;}
r[9]=R8(r[4]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[2]=R32(r[5]+0x2cu);
W8(r[4],r[1]);
r[0]=R32(r[2]+0x38u);
r[3]=R32(r[0]+0x1acu);
r[0]=R32(r[5]+0x28u);
W32(r[4]+0x8u,r[3]);
r[14]=0x52d98u;f_4c898(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[14]=0x52da4u;f_4d3c8(c);
r[14]=R32(r[5]+0x2cu);
r[0]=R32(r[5]+0x28u);
r[12]=R32(r[14]+0x34u);
r[1]=R32(r[12]+0x120u);
r[14]=0x52db8u;f_4cc9c(c);
r[0]=r[5];
r[1]=0x16u;
r[14]=0x52dc4u;f_368fc(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52dc8: r[9]=R32(r[0]+0x8u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[1]=r[9]-r[1];}
if((!Z&&N==V)){W32(r[0]+0x8u,r[1]);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_52ddc: r[3]=R32(r[5]+0x2cu);
r[12]=R32(r[3]+0x38u);
r[1]=R32(r[12]+0x1a8u);
W32(r[4]+0x4u,r[1]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_52df0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x4u,r[1]);
W32(r[0]+0x34u,r[2]);
return;
}
void f_52dfc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x18u,r[1]);
return;
}
void f_52e04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0x8u);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3]+0x4u;}
if(!Z){r[3]=R32(r[3]+0x70u);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_52e30;}
return;
L_52e24: r[2]=R32(r[0]+0x6cu);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_52e30: r[0]=R32(r[0]+0x84u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_52e24;}
return;
}
void f_52e40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xcu);
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3]+0x4u;}
if(!Z){r[3]=R32(r[3]+0x13cu);}
if(!Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_52e6c;}
return;
L_52e60: r[2]=R32(r[0]+0x138u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
L_52e6c: r[0]=R32(r[0]+0x168u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_52e60;}
return;
}
void f_52e7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x103b00u;
r[0]=R32(r[0]+0x2cu);
r[1]=R32(r[2]);
r[3]=r[1]+0x1u;
W32(r[2],r[3]);
return;
}
void f_52e98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x4u;
r[1]=R32(r[0]+0x2cu);
r[3]=0xfbfbfbfbu;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_52ed8;}
r[4]=r[1];
L_52ebc: r[1]=r[4];
r[0]=r[13];
r[14]=0x52ec8u;f_4c4ec(c);
r[1]=R32(r[4]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[1];
if(!Z){goto L_52ebc;}
L_52ed8: r[0]=R32(r[13]);
r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_52ee8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[1]+0x388u);
return;
}
void f_52ef0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[1];
r[1]=R32(r[0]+0x2cu);
r[6]=r[2];
r[11]=r[3];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[10]=R32(r[13]+0x28u);
if(!Z){goto L_52f44;}
goto L_52fb4;
L_52f20: r[1]=r[4];
r[3]=R32(r[10]);
r[0]=r[10];
r[2]=0x0u;
r[14]=0x52f38u;
calli(c,R32(r[3]+0x0u));
r[1]=R32(r[4]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52fb4;}
L_52f44: r[0]=r[1]+0x34u;
r[4]=r[1];
r[5]=r[1]+0x34u;
r[2]=r[6];
r[1]=r[8];
r[14]=0x52f5cu;f_4c8c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_52f20;}
r[0]=r[5];
r[1]=r[13]+0x4u;
r[2]=r[13];
r[14]=0x52f74u;f_4c884(c);
{uint32_t t=r[13];r[9]=R32(t+0);r[12]=R32(t+4);}
r[1]=r[8]-r[12];
r[2]=r[6]-r[9];
r[0]=r[1]*r[1];
W32(r[13],r[2]);
r[2]=r[2]*r[2]+r[0];
W32(r[13]+0x4u,r[1]);
{uint32_t x=r[2],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[4];}
if((Z||N!=V)){r[3]=R32(r[10]);}
if((Z||N!=V)){r[0]=r[10];}
if((Z||N!=V)){r[14]=0x52fa8u;}
if((Z||N!=V)){calli(c,R32(r[3]+0x0u));}
r[1]=R32(r[4]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_52f44;}
L_52fb4: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_52fc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[0]=R32(r[0]+0x2cu);
r[8]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[11]=(uint32_t)(uint8_t)r[3];
if(Z){r[10]=r[0];}
if(Z){goto L_5306c;}
r[4]=r[0];
r[10]=0x0u;
goto L_53018;
L_52ff4: r[0]=r[4];
r[14]=0x52ffcu;f_4bf28(c);
r[10]=r[4];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5306c;}
L_53008: r[0]=R32(r[4]+0x388u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5306c;}
L_53014: r[4]=r[0];
L_53018: r[0]=r[4]+0x34u;
r[1]=r[8];
r[2]=r[6];
r[14]=0x53028u;f_4c8c0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53008;}
{uint32_t x=r[11],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_52ff4;}
r[3]=R8(r[4]+0x2bcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52ff4;}
r[5]=R32(r[4]+0x308u);
r[14]=0x5304cu;f_41c54(c);
r[1]=r[0];
r[0]=r[5];
r[14]=0x53058u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_52ff4;}
r[0]=R32(r[4]+0x388u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53014;}
L_5306c: r[0]=r[10];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_53078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[1]=R32(r[0]+0x2cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[4]=r[1];
L_53090: r[1]=r[4];
r[0]=r[4]+0x84u;
r[14]=0x5309cu;f_4f040(c);
r[1]=R32(r[4]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[1];
if(!Z){goto L_53090;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_530b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[3]=R32(r[0]+0x2cu);
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_530d8;}
goto L_530f8;
L_530cc: r[3]=R32(r[4]+0x388u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_530f8;}
L_530d8: r[0]=r[5];
r[1]=R32(r[3]+0x50u);
r[4]=r[3];
r[14]=0x530e8u;f_48fdc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_530cc;}
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_530f8: r[0]=0x0u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_53100(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[5]=r[0];
r[6]=r[1];
if(Z){goto L_53140;}
r[4]=R32(r[0]+0x2cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53140;}
L_53128: r[1]=r[4]+0xcu;
r[0]=r[6];
r[14]=0x53134u;f_4c1b8(c);
r[4]=R32(r[4]+0x388u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53128;}
L_53140: r[2]=R32(r[5]+0x78u);
r[1]=R32(r[5]+0x7cu);
r[0]=r[1]-r[2];
r[3]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_53188;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_531c8;}
r[4]=r[6];
L_53164: r[0]=R32(r[2]+(r[4]<<2));
r[1]=0x0u;
r[14]=0x53170u;f_4c1b8(c);
r[2]=R32(r[5]+0x78u);
r[12]=R32(r[5]+0x7cu);
r[4]=r[4]+0x1u;
r[9]=r[12]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53164;}
L_53188: r[2]=R32(r[5]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_531a4;}
r[0]=r[6];
r[14]=0x5319cu;f_4bf28(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_531ac;}
L_531a4: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_531ac: r[0]=R32(r[5]+0x18u);
r[1]=R32(r[0]);
r[3]=R32(r[1]+0x14u);
r[1]=r[6];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_531c8: r[4]=0x0u;
r[8]=r[6]+0xcu;
L_531d0: r[0]=R32(r[2]+(r[4]<<2));
r[1]=r[8];
r[14]=0x531dcu;f_4c1b8(c);
r[2]=R32(r[5]+0x78u);
r[0]=R32(r[5]+0x7cu);
r[4]=r[4]+0x1u;
r[3]=r[0]-r[2];
{uint32_t x=r[4],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_531d0;}
goto L_53188;
}
void f_531f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[6]=r[1];
r[1]=R32(r[0]+0x2cu);
r[8]=r[2];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5323c;}
L_5321c: r[4]=R32(r[1]+0x308u);
r[5]=r[1];
r[14]=0x53228u;f_41c54(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53248;}
L_53230: r[1]=R32(r[5]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5321c;}
L_5323c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_53248: r[2]=r[13]+0x8u;
r[0]=r[5]+0x34u;
r[1]=r[13]+0xcu;
r[14]=0x53258u;f_4c884(c);
r[4]=R32(r[6]);
r[2]=R32(r[13]+0xcu);
r[3]=r[4]-0x20u;
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_53230;}
r[14]=0x53270u;f_af200(c);
r[9]=r[4]+0x20u;
r[1]=r[9]+r[0];
r[0]=R32(r[13]+0xcu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53230;}
r[4]=R32(r[6]+0x4u);
r[2]=R32(r[13]+0x8u);
r[0]=r[4]-0x20u;
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_53230;}
r[14]=0x5329cu;f_af208(c);
r[2]=R32(r[13]+0x8u);
r[3]=r[4]+0x20u;
r[12]=r[3]+r[0];
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53230;}
r[14]=R32(r[13]+0xcu);
W32(r[13]+0x4u,r[2]);
r[0]=r[5]+0x84u;
r[1]=r[5];
r[2]=r[13];
r[3]=r[8];
W32(r[13],r[14]);
r[14]=0x532d0u;f_4ee90(c);
goto L_53230;
}
void f_532d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
W32(r[13]+0x4u,r[0]);
r[0]=0xf749cu;
r[2]=0xf64a4u;
r[12]=0x5352cu;
W32(r[13],r[1]);
r[9]=R32(r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x5331cu;h__Unwind_SjLj_Register(c);
r[14]=0xf7498u;
r[12]=R32(r[13]);
r[9]=R32(r[13]+0x4u);
r[3]=0xf8970u;
r[0]=R32(r[14]);
r[2]=(r[12]<<6);
W32(r[9],r[3]);
r[1]=0x0u;
r[0]=R32(r[0]);
r[3]=r[2]-(r[12]<<3);
W32(r[9]+0x18u,r[1]);
W32(r[9]+0x1cu,r[1]);
r[14]=R32(r[0]);
r[1]=r[3]+r[12];
W32(r[9]+0x20u,r[12]);
r[2]=(r[1]<<4);
r[9]=~0x0u;
r[1]=r[2]+0x4u;
r[12]=R32(r[14]);
r[2]=0x4u;
W32(r[13]+0x18u,r[9]);
{uint32_t t=r[12];r[14]=0x53374u;calli(c,t);}
r[3]=R32(r[13]);
r[1]=r[3];
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0],r[3]);
r[0]=r[0]+0x4u;
W32(r[13]+0x8u,r[0]);
r[3]=r[3]-0x1u;
if(Z){goto L_53484;}
W32(r[13]+0xcu,r[3]);
W32(r[13]+0x10u,r[0]);
goto L_533b0;
L_533a0: r[9]=R32(r[13]+0x10u);
r[3]=r[9]+0x390u;
r[0]=r[3];
W32(r[13]+0x10u,r[3]);
L_533b0: r[14]=0x2u;
W32(r[13]+0x18u,r[14]);
r[14]=0x533bcu;f_4c608(c);
r[9]=0xf74ecu;
r[1]=R32(r[13]+0x10u);
r[3]=0x0u;
r[2]=R32(r[9]);
W32(r[1]+0x74u,r[3]);
W32(r[1]+0x78u,r[3]);
r[12]=r[2]+0x8u;
W32(r[1]+0x34u,r[12]);
r[0]=r[1]+0x84u;
r[14]=0x533e4u;f_4ee74(c);
r[14]=R32(r[13]+0x10u);
r[0]=0x1u;
W32(r[13]+0x18u,r[0]);
r[0]=r[14]+0x2bcu;
r[14]=0x533f8u;f_524a0(c);
r[1]=R32(r[13]+0x10u);
r[0]=r[1]+0x2fcu;
r[1]=0x0u;
r[14]=0x53408u;f_49fe0(c);
r[0]=R32(r[13]+0x10u);
r[2]=0x0u;
r[14]=r[0]+0x348u;
r[9]=r[0]+0x354u;
r[3]=r[0]+0x360u;
W32(r[0]+0x334u,r[2]);
W32(r[0]+0x338u,r[2]);
W32(r[0]+0x340u,r[2]);
W32(r[0]+0x344u,r[2]);
W32(r[14]+0x4u,r[2]);
W32(r[14]+0x8u,r[2]);
W32(r[9]+0x4u,r[2]);
W32(r[9]+0x8u,r[2]);
W32(r[0]+0x330u,r[2]);
W32(r[0]+0x33cu,r[2]);
W32(r[0]+0x348u,r[2]);
W32(r[0]+0x354u,r[2]);
W32(r[0]+0x360u,r[2]);
W32(r[3]+0x4u,r[2]);
W32(r[3]+0x8u,r[2]);
W32(r[0]+0x36cu,r[2]);
r[0]=r[0]+0x370u;
r[14]=0x53464u;f_524b4(c);
r[1]=R32(r[13]+0x10u);
r[0]=r[1]+0x37cu;
r[14]=0x53470u;f_524c4(c);
r[2]=R32(r[13]+0xcu);
r[12]=r[2]-0x1u;
{uint32_t x=r[12],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[12]);
if(!Z){goto L_533a0;}
L_53484: r[12]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0x8u);
r[9]=R32(r[12]+0x20u);
W32(r[12]+0x24u,r[1]);
W32(r[12]+0x28u,r[1]);
r[14]=(r[9]<<6);
r[2]=r[14]-(r[9]<<3);
r[3]=r[2]+r[9];
r[14]=R32(r[13]+0x4u);
r[12]=(r[3]<<4);
r[2]=R32(r[13]+0x8u);
r[0]=r[12]+r[1];
r[1]=r[0]-0x390u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[14]+0x30u,r[1]);
if((C&&!Z)){goto L_534cc;}
goto L_534e8;
L_534c8: r[2]=r[3];
L_534cc: r[9]=R32(r[13]+0x4u);
r[3]=r[2]+0x390u;
W32(r[3]-0x8u,r[3]);
W32(r[3]-0x4u,r[2]);
r[1]=R32(r[9]+0x30u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_534c8;}
L_534e8: r[0]=R32(r[13]+0x4u);
r[2]=0x0u;
W32(r[1]+0x38cu,r[1]);
r[14]=r[0]+0x38u;
r[3]=r[0]+0x78u;
W32(r[0]+0x2cu,r[2]);
W32(r[0]+0x78u,r[14]);
W32(r[0]+0x7cu,r[14]);
W32(r[0]+0x80u,r[3]);
W32(r[0]+0x84u,r[2]);
r[0]=r[13]+0x14u;
r[14]=0x53518u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5352c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x18u,r[4]);
r[14]=0x5353cu;h__Unwind_SjLj_Resume(c);return;
}
void f_53554(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
W32(r[13],r[2]);
r[4]=r[0];
r[0]=R16(r[13]+0x2u);
r[10]=R16(r[13]);
r[3]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_5358c;}
r[2]=R32(r[1]+0x20u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_535ac;}
L_5358c: r[9]=0x0u;
r[3]=r[9]-0x1u;
W32(r[4],r[9]);
W32(r[4]+0x4u,r[3]);
L_5359c: r[0]=r[4];
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_535ac: r[5]=R32(r[1]+0x24u);
r[1]=(r[3]<<6);
r[2]=r[1]-(r[3]<<3);
r[12]=r[2]+r[3];
r[9]=(r[12]<<4);
r[3]=r[5]+r[9];
r[1]=R32(r[3]+0x38cu);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5358c;}
r[8]=0x390u;
r[6]=(uint32_t)((int32_t)(int16_t)(r[0]>>0)*(int32_t)(int16_t)(r[8]>>0));
r[0]=r[5]+r[6];
r[14]=0x535e0u;f_4bf20(c);
r[8]=r[5]+r[6];
r[0]=(uint32_t)(uint16_t)r[0];
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5358c;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[0]=r[8];}
W32(r[4],r[8]);
if(!Z){r[1]=R32(r[5]+r[6]);}
if(!Z){r[14]=0x5360cu;}
if(!Z){calli(c,R32(r[1]+0x20u));}
W32(r[4]+0x4u,r[0]);
goto L_5359c;
}
void f_53614(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[3]=R32(r[0]+0x10u);
r[8]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=r[2];
if(!Z){goto L_5364c;}
goto L_537c8;
L_53640: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_537c8;}
L_5364c: r[0]=R32(r[4]+0x1cu);
r[1]=r[5];
r[14]=0x53658u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53640;}
r[0]=R32(r[8]+0x14u);
{uint32_t x=r[0],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(!Z){goto L_5367c;}
goto L_53690;
L_53670: r[5]=R32(r[5]+0x60u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53690;}
L_5367c: r[0]=R32(r[5]+0x5cu);
r[1]=r[6];
r[14]=0x53688u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53670;}
L_53690: r[6]=R32(r[8]+0x84u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_537d4;}
r[1]=R32(r[5]+0x20u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_537c8;}
L_536a8: r[12]=0x14au;
r[11]=0xf0u;
r[1]=(uint32_t)(int16_t)R16(r[6]);
r[10]=r[12]+0x96u;
r[0]=R32(r[8]+0x34u);
r[6]=r[13]+0x8u;
r[2]=r[4];
r[3]=r[13]+0x10u;
W32(r[13]+0x14u,r[12]);
W32(r[13]+0xcu,r[10]);
W32(r[13],r[6]);
W32(r[13]+0x10u,r[11]);
{uint32_t t=r[13]+4;W32(t+0,r[5]);W32(t+4,r[11]);}
r[14]=0x536e0u;f_4de24(c);
r[2]=R32(r[8]+0x84u);
r[3]=0x12cu;
r[14]=r[3]+0x64u;
r[9]=r[13]+0x8u;
r[1]=(uint32_t)(int16_t)R16(r[2]+0x2u);
r[10]=0xb4u;
r[6]=0x50u;
W32(r[13]+0x14u,r[3]);
r[0]=R32(r[8]+0x34u);
r[2]=r[4];
r[3]=r[13]+0x10u;
W32(r[13],r[9]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x10u,r[10]);
{uint32_t t=r[13]+4;W32(t+0,r[5]);W32(t+4,r[6]);}
r[14]=0x53720u;f_4de24(c);
r[12]=R32(r[8]+0x84u);
r[0]=0x96u;
r[1]=r[0]-0x96u;
r[3]=r[13]+0x8u;
W32(r[13]+0x10u,r[0]);
W32(r[13]+0x8u,r[1]);
r[0]=R32(r[8]+0x34u);
r[1]=(uint32_t)(int16_t)R16(r[12]+0x4u);
r[2]=r[4];
W32(r[13],r[3]);
r[3]=r[13]+0x10u;
W32(r[13]+0x14u,r[11]);
W32(r[13]+0xcu,r[11]);
W32(r[13]+0x4u,r[5]);
r[14]=0x5375cu;f_4de24(c);
r[14]=R32(r[8]+0x84u);
r[2]=r[13]+0x8u;
r[0]=R32(r[8]+0x34u);
r[3]=r[13]+0x10u;
r[1]=(uint32_t)(int16_t)R16(r[14]+0x6u);
W32(r[13],r[2]);
r[2]=r[4];
W32(r[13]+0x10u,r[10]);
W32(r[13]+0x14u,r[10]);
W32(r[13]+0x8u,r[6]);
W32(r[13]+0xcu,r[6]);
W32(r[13]+0x4u,r[5]);
r[14]=0x53790u;f_4de24(c);
r[12]=R32(r[8]+0x84u);
r[9]=0x96u;
r[0]=r[9]-0x96u;
r[3]=r[13]+0x8u;
r[1]=(uint32_t)(int16_t)R16(r[12]+0x8u);
W32(r[13]+0xcu,r[0]);
W32(r[13],r[3]);
r[0]=R32(r[8]+0x34u);
r[2]=r[4];
r[3]=r[13]+0x10u;
W32(r[13]+0x10u,r[11]);
W32(r[13]+0x14u,r[9]);
{uint32_t t=r[13]+4;W32(t+0,r[5]);W32(t+4,r[11]);}
r[14]=0x537c8u;f_4de24(c);
L_537c8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_537d4: r[14]=0xf7498u;
r[1]=0x20u;
r[2]=R32(r[14]);
r[0]=R32(r[2]);
r[2]=0x4u;
r[11]=R32(r[0]);
r[14]=0x537f4u;
calli(c,R32(r[11]+0x0u));
r[1]=R32(r[8]+0x34u);
r[2]=r[6]+0xf0u;
r[3]=0x14au;
r[11]=r[6]+0xf0u;
r[10]=r[0];
W32(r[8]+0x84u,r[0]);
r[0]=R32(r[1]);
r[1]=R32(r[4]+0x14u);
r[9]=R32(r[0]);
r[14]=0x53820u;
calli(c,R32(r[9]+0x8u));
r[1]=R32(r[4]+0x18u);
r[2]=r[11];
r[3]=0x14au;
r[6]=R32(r[8]+0x84u);
W16(r[10],r[0]);
r[0]=R32(r[8]+0x34u);
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0x53848u;
calli(c,R32(r[12]+0x8u));
r[3]=R32(r[8]+0x34u);
r[1]=R32(r[4]+0x14u);
r[2]=0xb4u;
r[10]=R32(r[8]+0x84u);
W16(r[6]+0x10u,r[0]);
r[0]=R32(r[3]);
r[3]=0x12cu;
r[9]=R32(r[0]);
r[14]=0x53870u;
calli(c,R32(r[9]+0x8u));
r[14]=R32(r[8]+0x34u);
r[1]=R32(r[4]+0x18u);
r[2]=0xb4u;
r[3]=0x12cu;
r[6]=R32(r[8]+0x84u);
W16(r[10]+0x2u,r[0]);
r[0]=R32(r[14]);
r[12]=R32(r[0]);
r[14]=0x53898u;
calli(c,R32(r[12]+0x8u));
r[2]=R32(r[8]+0x34u);
r[1]=R32(r[4]+0x14u);
r[3]=r[11];
r[10]=R32(r[8]+0x84u);
W16(r[6]+0x12u,r[0]);
r[0]=R32(r[2]);
r[2]=0x96u;
r[9]=R32(r[0]);
r[14]=0x538c0u;
calli(c,R32(r[9]+0x8u));
r[1]=R32(r[8]+0x34u);
r[2]=0x96u;
r[3]=r[11];
r[6]=R32(r[8]+0x84u);
W16(r[10]+0x4u,r[0]);
r[0]=R32(r[1]);
r[1]=R32(r[4]+0x18u);
r[12]=R32(r[0]);
r[14]=0x538e8u;
calli(c,R32(r[12]+0x8u));
r[2]=0xb4u;
r[3]=r[2];
r[1]=R32(r[4]+0x14u);
r[10]=R32(r[8]+0x84u);
W16(r[6]+0x14u,r[0]);
r[0]=R32(r[8]+0x34u);
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[14]=0x53910u;
calli(c,R32(r[9]+0x8u));
r[3]=R32(r[8]+0x34u);
r[2]=0xb4u;
r[1]=R32(r[4]+0x18u);
r[6]=R32(r[8]+0x84u);
W16(r[10]+0x6u,r[0]);
r[0]=R32(r[3]);
r[3]=r[2];
r[12]=R32(r[0]);
r[14]=0x53938u;
calli(c,R32(r[12]+0x8u));
r[14]=R32(r[8]+0x34u);
r[1]=R32(r[4]+0x14u);
r[2]=r[11];
r[3]=0x96u;
r[10]=R32(r[8]+0x84u);
W16(r[6]+0x16u,r[0]);
r[0]=R32(r[14]);
r[9]=R32(r[0]);
r[14]=0x53960u;
calli(c,R32(r[9]+0x8u));
r[2]=R32(r[8]+0x34u);
r[1]=R32(r[4]+0x18u);
r[3]=0x96u;
r[6]=R32(r[8]+0x84u);
W16(r[10]+0x8u,r[0]);
r[0]=R32(r[2]);
r[2]=r[11];
r[12]=R32(r[0]);
r[14]=0x53988u;
calli(c,R32(r[12]+0x8u));
W16(r[6]+0x18u,r[0]);
r[6]=R32(r[8]+0x84u);
goto L_536a8;
}
void f_5399c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[5]=r[0];
r[0]=0xeef94u;
r[10]=r[1];
r[11]=r[2];
r[6]=r[3];
r[4]=R32(r[13]+0x58u);
r[14]=0x539c8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53b00;}
L_539d0: r[1]=0x0u;
r[12]=r[13]+0x2cu;
L_539d8: r[3]=r[4]+r[1];
r[2]=R32(r[3]+0x58u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53ac0;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_53ac0;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if((Z||N!=V)){goto L_53a14;}
L_53a00: r[3]=R32(r[3]+0x60u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_53a00;}
L_53a14: W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_539d8;}
L_53a24: r[1]=R32(r[13]+0x30u);
r[0]=R32(r[13]+0x34u);
r[2]=R32(r[13]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[6]);
if(Z){r[3]=R32(r[13]+0x2cu);}
r[6]=R32(r[13]+0x64u);
W32(r[13],r[12]);
if(Z){W32(r[13]+0x30u,r[3]);}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[14]=R32(r[13]+0x5cu);
if(Z){r[3]=R32(r[13]+0x30u);}
r[12]=R32(r[13]+0x68u);
W32(r[13]+0xcu,r[2]);
if(Z){W32(r[13]+0x34u,r[3]);}
W32(r[13]+0x10u,r[6]);
r[2]=r[4];
r[6]=0x0u;
r[0]=r[5];
r[1]=r[10];
r[3]=r[11];
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x14u,r[6]);
W32(r[13]+0x18u,r[12]);
r[14]=0x53a88u;f_54d28(c);
r[4]=R32(r[5]);
{uint32_t x=r[4],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53ab0;}
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x53aa4u;
calli(c,R32(r[9]+0x20u));
r[3]=R32(r[5]+0x4u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53ad8;}
L_53ab0: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_53ac0: r[3]=0x0u;
W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_539d8;}
goto L_53a24;
L_53ad8: r[0]=R32(r[10]+0x18u);
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[4];}
if(!Z){r[3]=R32(r[0]);}
if(!Z){r[14]=0x53af0u;}
if(!Z){calli(c,R32(r[3]+0x8u));}
r[0]=r[4];
r[1]=r[6];
r[14]=0x53afcu;f_368fc(c);
goto L_53ab0;
L_53b00: r[3]=0xf7498u;
r[1]=R32(r[3]);
r[0]=R32(r[1]);
W32(r[13]+0x24u,r[0]);
r[0]=0xeef94u;
r[14]=0x53b18u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_53b30;}
L_53b24: r[0]=0xeef94u;
r[14]=0x53b2cu;f_8498(c);
goto L_539d0;
L_53b30: r[0]=R32(r[13]+0x24u);
r[1]=0xeef94u;
r[14]=0x53b3cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_53b24;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_53ba0;}
r[2]=R32(r[13]+0x28u);
r[8]=r[12]+0x4u;
L_53b58: r[0]=r[8];
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x1cu,r[12]);
r[14]=0x53b68u;f_4a034(c);
r[12]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x20u);
r[9]=R32(r[12]);
r[2]=r[14]+0x1u;
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[8]+0x60u);}
if((!Z&&N==V)){r[3]=r[8]+r[3];}
if((!Z&&N==V)){W32(r[8]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[8]+0x60u,r[3]);}
if((!Z&&N==V)){r[8]=r[3];}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_53b58;}
L_53ba0: r[1]=0xf74a0u;
r[2]=r[12];
r[3]=0xeef94u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x53bb8u;f_8368(c);
goto L_53b24;
}
void f_53bc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[11]=r[0];
r[0]=R32(r[3]+0x4u);
r[10]=r[1];
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
r[12]=R32(r[1]+0x8u);
if((N!=V)){goto L_53cbc;}
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_53ccc;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[12]+0x4u;
if((Z||N!=V)){goto L_53c28;}
r[3]=r[0];
L_53c14: r[5]=R32(r[5]+0x84u);
r[3]=r[3]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_53c14;}
L_53c28: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53ccc;}
r[2]=R32(r[8]+0x8u);
r[3]=R32(r[10]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53d10;}
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_53ccc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_53c6c;}
L_53c58: r[4]=R32(r[4]+0x20u);
r[2]=r[2]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_53c58;}
L_53c6c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53ccc;}
r[1]=R32(r[8]+0xcu);
r[3]=R32(r[13]+0x3cu);
r[9]=R32(r[13]+0x38u);
r[14]=R32(r[8]+0x18u);
W32(r[13]+0x4u,r[1]);
W32(r[13]+0xcu,r[3]);
r[0]=r[11];
r[1]=r[10];
r[2]=R32(r[13]+0x14u);
r[3]=r[4];
W32(r[13],r[5]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x10u,r[14]);
r[14]=0x53cacu;f_5399c(c);
L_53cac: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_53cbc: r[1]=R32(r[12]);
r[2]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53ce0;}
L_53ccc: r[12]=0x0u;
r[0]=r[12]-0x1u;
W32(r[11],r[12]);
W32(r[11]+0x4u,r[0]);
goto L_53cac;
L_53ce0: r[3]=R32(r[12]+0x70u);
r[5]=r[12]+0x4u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53d00;}
goto L_53c28;
L_53cf4: r[9]=R32(r[5]+0x6cu);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53c28;}
L_53d00: r[5]=R32(r[5]+0x84u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53cf4;}
goto L_53ccc;
L_53d10: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_53d7c;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){goto L_53d48;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[1]=r[12]+0x4u;
if((Z||N!=V)){goto L_53d48;}
L_53d34: r[1]=R32(r[1]+0x84u);
r[0]=r[0]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_53d34;}
L_53d48: {uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=R32(r[1]+0x80u);
if(!Z){goto L_53d64;}
goto L_53ccc;
L_53d58: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53ccc;}
L_53d64: r[0]=R32(r[4]+0x1cu);
r[1]=r[6];
r[14]=0x53d70u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53d58;}
goto L_53c6c;
L_53d7c: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(Z){goto L_53d48;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_53d48;}
r[2]=R32(r[12]+0x70u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53dac;}
goto L_53d48;
L_53da0: r[4]=R32(r[1]+0x6cu);
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53d48;}
L_53dac: r[1]=R32(r[1]+0x84u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53da0;}
goto L_53d48;
}
void f_53dbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[0];
if((N!=V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[0]+0x20u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=(r[4]<<6);
r[0]=R32(r[0]+0x24u);
r[6]=r[9]-(r[4]<<3);
r[2]=r[6]+r[4];
r[6]=(r[2]<<4);
r[0]=r[0]+r[6];
r[1]=R32(r[0]+0x38cu);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=0x53e08u;f_4c0ec(c);
r[12]=R32(r[5]+0x20u);
{uint32_t x=r[4],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[3]=R32(r[5]+0x24u);
r[3]=r[6]+r[3];
r[2]=R32(r[3]+0x38cu);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[3]+0x388u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x38cu,r[2]);}
if(!Z){r[2]=R32(r[3]+0x38cu);}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[2]+0x388u,r[9]);}
r[0]=R32(r[5]+0x2cu);
{uint32_t x=r[3],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[3]+0x388u);}
if(Z){W32(r[5]+0x2cu,r[2]);}
W32(r[3]+0x38cu,r[3]);
r[1]=R32(r[5]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x388u,r[3]);}
if(Z){W32(r[5]+0x28u,r[3]);}
W32(r[5]+0x30u,r[3]);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_53e6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x60u;
r[9]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf64ccu;
r[3]=0x53fa8u;
W32(r[13]+0x4u,r[1]);
r[1]=R32(r[9]);
W32(r[13]+0x40u,r[0]);
r[0]=r[13]+0x24u;
W32(r[13]+0x3cu,r[1]);
W32(r[13]+0x48u,r[3]);
W32(r[13]+0x44u,r[7]);
W32(r[13]+0x4cu,r[13]);
r[14]=0x53eb4u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0x4u);
r[2]=R32(r[13]+0x4u);
r[3]=0x3u;
r[1]=0xeeb0cu;
r[9]=R32(r[12]);
r[14]=R8(r[2]+0x4u);
W32(r[13]+0x1cu,r[9]);
r[0]=R32(r[9]);
W32(r[13]+0x20u,r[14]);
W32(r[13]+0xcu,r[9]);
r[2]=R32(r[0]+0x8u);
W32(r[13]+0x28u,r[3]);
r[0]=R32(r[13]+0x1cu);
{uint32_t t=r[2];r[14]=0x53eecu;calli(c,t);}
r[12]=R32(r[13]+0x8u);
r[3]=R32(r[12]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53f70;}
L_53efc: r[0]=R32(r[13]+0x1cu);
W32(r[13]+0x14u,r[3]);
r[1]=R32(r[13]+0x14u);
r[9]=R32(r[13]+0x20u);
r[3]=R32(r[0]);
r[14]=0x1u;
W32(r[13]+0x58u,r[0]);
W32(r[13]+0x18u,r[1]);
r[2]=R32(r[3]+0x8u);
W8(r[13]+0x5cu,r[9]);
W32(r[13]+0x28u,r[14]);
r[0]=R32(r[13]+0x1cu);
r[1]=0xeef80u;
{uint32_t t=r[2];r[14]=0x53f34u;calli(c,t);}
r[12]=0x2u;
W32(r[13]+0x28u,r[12]);
r[0]=R32(r[13]+0x18u);
r[1]=r[13]+0x58u;
r[14]=0x53f48u;f_55030(c);
r[0]=R32(r[13]+0x58u);
r[14]=0x4u;
r[3]=R32(r[0]);
r[2]=R32(r[3]+0xcu);
W32(r[13]+0x28u,r[14]);
{uint32_t t=r[2];r[14]=0x53f60u;calli(c,t);}
r[0]=R32(r[13]+0x14u);
r[3]=R32(r[0]+0x388u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_53efc;}
L_53f70: r[3]=R32(r[13]+0x1cu);
r[2]=~0x0u;
r[0]=R32(r[13]+0x1cu);
r[14]=R32(r[3]);
r[12]=R32(r[14]+0xcu);
W32(r[13]+0x28u,r[2]);
{uint32_t t=r[12];r[14]=0x53f8cu;calli(c,t);}
r[0]=r[13]+0x24u;
r[14]=0x53f94u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_53fa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x28u);
r[4]=R32(r[13]+0x2cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
if(Z){goto L_53ff0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_53fe0;}
L_53fc4: r[9]=R32(r[13]+0xcu);
r[11]=0x0u;
r[0]=R32(r[13]+0xcu);
r[1]=R32(r[9]);
r[10]=R32(r[1]+0xcu);
W32(r[13]+0x28u,r[11]);
{uint32_t t=r[10];r[14]=0x53fe0u;calli(c,t);}
L_53fe0: r[4]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x28u,r[4]);
r[14]=0x53ff0u;h__Unwind_SjLj_Resume(c);return;
L_53ff0: r[0]=R32(r[13]+0x58u);
r[6]=0x0u;
r[8]=R32(r[0]);
r[5]=R32(r[8]+0xcu);
W32(r[13]+0x28u,r[6]);
{uint32_t t=r[5];r[14]=0x54008u;calli(c,t);}
goto L_53fc4;
}
void f_54024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[0]=0xeefa4u;
r[14]=0x5403cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5408c;}
L_54044: W32(r[4]+0x8u,r[0]);
r[0]=0xeefb8u;
r[14]=0x54050u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_540b4;}
L_54058: W32(r[4]+0xcu,r[0]);
r[0]=0xeefc8u;
r[14]=0x54064u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_540dc;}
L_5406c: W32(r[4]+0x10u,r[0]);
r[0]=0xeef94u;
r[14]=0x54078u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54104;}
L_54080: W32(r[4]+0x14u,r[0]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5408c: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[0]=0xeefa4u;
r[14]=0x540a0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5412c;}
L_540a8: r[0]=0xeefa4u;
r[14]=0x540b0u;f_8498(c);
goto L_54044;
L_540b4: r[10]=0xf7498u;
r[0]=0xeefb8u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x540c8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_54294;}
L_540d0: r[0]=0xeefb8u;
r[14]=0x540d8u;f_8498(c);
goto L_54058;
L_540dc: r[9]=0xf7498u;
r[0]=0xeefc8u;
r[2]=R32(r[9]);
r[10]=R32(r[2]);
r[14]=0x540f0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_5421c;}
L_540f8: r[0]=0xeefc8u;
r[14]=0x54100u;f_8498(c);
goto L_5406c;
L_54104: r[10]=0xf7498u;
r[0]=0xeef94u;
r[6]=R32(r[10]);
r[10]=R32(r[6]);
r[14]=0x54118u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_541a4;}
L_54120: r[0]=0xeef94u;
r[14]=0x54128u;f_8498(c);
goto L_54080;
L_5412c: r[0]=r[10];
r[1]=0xeefa4u;
r[14]=0x54138u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_540a8;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54188;}
r[5]=r[8]+0x4u;
L_54150: r[0]=r[5];
r[14]=0x54158u;f_4a074(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[6],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x0u;}
if((N!=V)){r[3]=R32(r[5]+0x84u);}
r[6]=r[6]+0x1u;
if((N!=V)){r[3]=r[5]+r[3];}
if((N!=V)){W32(r[5]+0x84u,r[3]);}
if((N==V)){W32(r[5]+0x84u,r[3]);}
if((N!=V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_54150;}
L_54188: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeefa4u;
r[0]=R32(r[12]);
r[14]=0x541a0u;f_8368(c);
goto L_540a8;
L_541a4: r[0]=r[10];
r[1]=0xeef94u;
r[14]=0x541b0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_54120;}
r[1]=R32(r[8]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54200;}
r[5]=r[8]+0x4u;
L_541c8: r[0]=r[5];
r[14]=0x541d0u;f_4a034(c);
r[2]=R32(r[8]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x60u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x60u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[2],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_541c8;}
L_54200: r[12]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[3]=0xeef94u;
r[0]=R32(r[12]);
r[14]=0x54218u;f_8368(c);
goto L_54120;
L_5421c: r[0]=r[10];
r[1]=0xeefc8u;
r[14]=0x54228u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_540f8;}
r[12]=R32(r[8]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54278;}
r[5]=r[8]+0x4u;
L_54240: r[0]=r[5];
r[14]=0x54248u;f_4c658(c);
r[14]=R32(r[8]);
r[0]=r[14]-0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x20u);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[5]+0x20u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_54240;}
L_54278: r[3]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[0]=R32(r[3]);
r[3]=0xeefc8u;
r[14]=0x54290u;f_8368(c);
goto L_540f8;
L_54294: r[0]=r[10];
r[1]=0xeefb8u;
r[14]=0x542a0u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_540d0;}
r[14]=R32(r[8]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_542f0;}
r[5]=r[8]+0x4u;
L_542b8: r[0]=r[5];
r[14]=0x542c0u;f_4410c(c);
r[0]=R32(r[8]);
r[3]=r[0]-0x1u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0x168u);}
r[6]=r[6]+0x1u;
if((Z||N!=V)){W32(r[5]+0x168u,r[3]);}
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0x168u,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_542b8;}
L_542f0: r[1]=0xf74a0u;
r[2]=r[8];
r[3]=0xeefb8u;
r[0]=R32(r[1]);
r[1]=r[10];
r[14]=0x54308u;f_8368(c);
goto L_540d0;
}
void f_54324(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[5]=r[0];
r[0]=0xeef94u;
r[6]=r[1];
r[11]=r[2];
r[8]=r[3];
r[4]=R32(r[13]+0x58u);
r[14]=0x54350u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_544a0;}
L_54358: r[1]=0x0u;
r[12]=r[13]+0x2cu;
L_54360: r[3]=r[4]+r[1];
r[2]=R32(r[3]+0x124u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_54448;}
r[9]=R32(r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54448;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0]+0x4u;
if((Z||N!=V)){goto L_5439c;}
L_54388: r[3]=R32(r[3]+0x60u);
r[2]=r[2]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_54388;}
L_5439c: W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54360;}
L_543ac: r[9]=R32(r[13]+0x30u);
r[1]=R32(r[13]+0x5cu);
r[0]=R32(r[13]+0x60u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[12]);
if(Z){r[3]=R32(r[13]+0x2cu);}
r[14]=R32(r[13]+0x64u);
r[12]=R32(r[13]+0x68u);
if(Z){W32(r[13]+0x30u,r[3]);}
r[3]=R32(r[13]+0x34u);
r[2]=0x1u;
W32(r[13]+0x8u,r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[0]);
if(Z){r[3]=R32(r[13]+0x30u);}
W32(r[13]+0x14u,r[2]);
r[0]=r[5];
if(Z){W32(r[13]+0x34u,r[3]);}
r[2]=r[4];
r[1]=r[6];
r[3]=r[11];
W32(r[13]+0x4u,r[8]);
W32(r[13]+0x10u,r[14]);
W32(r[13]+0x18u,r[12]);
r[14]=0x54410u;f_54a20(c);
r[4]=R32(r[5]);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54438;}
r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0x5442cu;
calli(c,R32(r[2]+0x20u));
r[12]=R32(r[5]+0x4u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54460;}
L_54438: r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_54448: r[3]=0x0u;
W32(r[1]+r[12],r[3]);
r[1]=r[1]+0x4u;
{uint32_t x=r[1],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54360;}
goto L_543ac;
L_54460: r[0]=R32(r[6]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54490;}
r[9]=R32(r[0]);
r[1]=r[4];
r[14]=0x5447cu;
calli(c,R32(r[9]+0xcu));
r[0]=R32(r[6]+0x18u);
r[1]=r[4];
r[3]=R32(r[0]);
r[14]=0x54490u;
calli(c,R32(r[3]+0x10u));
L_54490: r[0]=r[4];
r[1]=0x0u;
r[14]=0x5449cu;f_368fc(c);
goto L_54438;
L_544a0: r[3]=0xf7498u;
r[1]=R32(r[3]);
r[0]=R32(r[1]);
W32(r[13]+0x24u,r[0]);
r[0]=0xeef94u;
r[14]=0x544b8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x28u,r[0]);
if(Z){goto L_544d0;}
L_544c4: r[0]=0xeef94u;
r[14]=0x544ccu;f_8498(c);
goto L_54358;
L_544d0: r[0]=R32(r[13]+0x24u);
r[1]=0xeef94u;
r[14]=0x544dcu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_544c4;}
r[2]=R32(r[12]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54540;}
r[2]=R32(r[13]+0x28u);
r[10]=r[12]+0x4u;
L_544f8: r[0]=r[10];
W32(r[13]+0x20u,r[2]);
W32(r[13]+0x1cu,r[12]);
r[14]=0x54508u;f_4a034(c);
r[12]=R32(r[13]+0x1cu);
r[14]=R32(r[13]+0x20u);
r[9]=R32(r[12]);
r[2]=r[14]+0x1u;
r[0]=r[9]-0x1u;
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[10]+0x60u);}
if((!Z&&N==V)){r[3]=r[10]+r[3];}
if((!Z&&N==V)){W32(r[10]+0x60u,r[3]);}
if((Z||N!=V)){W32(r[10]+0x60u,r[3]);}
if((!Z&&N==V)){r[10]=r[3];}
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_544f8;}
L_54540: r[1]=0xf74a0u;
r[2]=r[12];
r[3]=0xeef94u;
r[0]=R32(r[1]);
r[1]=R32(r[13]+0x24u);
r[14]=0x54558u;f_8368(c);
goto L_544c4;
}
void f_54568(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[11]=r[0];
r[0]=R32(r[3]+0x4u);
r[10]=r[1];
W32(r[13]+0x14u,r[2]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[3];
r[12]=R32(r[1]+0xcu);
if((N!=V)){goto L_5465c;}
r[1]=R32(r[12]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5466c;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[12]+0x4u;
if((Z||N!=V)){goto L_545c8;}
r[3]=r[0];
L_545b4: r[5]=R32(r[5]+0x168u);
r[3]=r[3]-0x1u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_545b4;}
L_545c8: {uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5466c;}
r[2]=R32(r[8]+0x8u);
r[3]=R32(r[10]+0x10u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_546ac;}
r[1]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_5466c;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[3]+0x4u;
if((Z||N!=V)){goto L_5460c;}
L_545f8: r[4]=R32(r[4]+0x20u);
r[2]=r[2]-0x1u;
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_545f8;}
L_5460c: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5466c;}
r[2]=R32(r[8]+0xcu);
r[1]=R32(r[13]+0x38u);
r[9]=R32(r[13]+0x3cu);
r[14]=R32(r[8]+0x18u);
W32(r[13]+0x4u,r[2]);
W32(r[13]+0x8u,r[1]);
r[0]=r[11];
r[1]=r[10];
r[2]=R32(r[13]+0x14u);
r[3]=r[4];
W32(r[13],r[5]);
W32(r[13]+0xcu,r[9]);
W32(r[13]+0x10u,r[14]);
r[14]=0x5464cu;f_54324(c);
L_5464c: r[0]=r[11];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5465c: r[1]=R32(r[12]);
r[2]=R32(r[3]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5467c;}
L_5466c: r[3]=0x0u;
r[12]=r[3]-0x1u;
{uint32_t t=r[11];W32(t+0,r[3]);W32(t+4,r[12]);}
goto L_5464c;
L_5467c: r[3]=R32(r[12]+0x13cu);
r[5]=r[12]+0x4u;
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5469c;}
goto L_545c8;
L_54690: r[9]=R32(r[5]+0x138u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_545c8;}
L_5469c: r[5]=R32(r[5]+0x168u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54690;}
goto L_5466c;
L_546ac: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_54728;}
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0x0u;}
if((Z||N!=V)){goto L_546e4;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
r[1]=r[12]+0x4u;
if((Z||N!=V)){goto L_546e4;}
L_546d0: r[1]=R32(r[1]+0x168u);
r[0]=r[0]-0x1u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_546d0;}
L_546e4: r[2]=R32(r[1]+0x138u);
L_546e8: r[0]=r[2]-0x8u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_5476c;}
{uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
r[6]=R32(r[1]+0x164u);
if(!Z){goto L_54710;}
goto L_5466c;
L_54704: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5466c;}
L_54710: r[0]=R32(r[4]+0x1cu);
r[1]=r[6];
r[14]=0x5471cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54704;}
goto L_5460c;
L_54728: {uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]);
if(Z){goto L_546e4;}
{uint32_t x=r[12],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_546e4;}
r[2]=R32(r[12]+0x13cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[0];}
if(!Z){goto L_5475c;}
goto L_546e8;
L_54750: r[2]=R32(r[1]+0x138u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_546e8;}
L_5475c: r[1]=R32(r[1]+0x168u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54750;}
goto L_546e4;
L_5476c: {uint32_t x=r[3],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_54784;}
goto L_5466c;
L_54778: r[4]=R32(r[4]+0x20u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5466c;}
L_54784: r[0]=R32(r[4]+0x1cu);
r[1]=0xeef88u;
r[14]=0x54790u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54778;}
goto L_5460c;
}
void f_547a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[14]=R32(r[0]+0x2cu);
r[12]=R32(r[0]+0x78u);
r[5]=r[0];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[1];
W32(r[0]+0x7cu,r[12]);
if(Z){goto L_54848;}
r[1]=r[14];
L_547cc: r[3]=R32(r[1]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_547e4;}
r[0]=R32(r[1]+0x384u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_54814;}
L_547e4: r[2]=R32(r[5]+0x7cu);
r[3]=R32(r[5]+0x80u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54804;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[2]+0x4u;
if(!Z){W32(r[2],r[1]);}
W32(r[5]+0x7cu,r[3]);
L_54804: r[9]=r[3]-r[12];
r[2]=(uint32_t)((int32_t)r[9]>>2);
{uint32_t x=r[2],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54820;}
L_54814: r[1]=R32(r[1]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_547cc;}
L_54820: {uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54848;}
r[4]=r[14];
L_5482c: r[0]=r[4];
r[1]=R32(r[5]+0x1cu);
r[14]=0x54838u;f_4c140(c);
r[1]=R32(r[4]+0x388u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[1];
if(!Z){goto L_5482c;}
L_54848: r[0]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5490c;}
r[1]=R32(r[5]+0x1cu);
r[12]=0x88888889u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[2]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[3]=r[12]+r[1];
r[12]=(uint32_t)((int32_t)r[1]>>31);
r[9]=(uint32_t)((int32_t)r[3]>>4)-r[12];
r[2]=(r[9]<<5);
r[3]=r[2]-(r[9]<<1);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_548cc;}
L_5487c: r[0]=0xb60b60b7u;
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[0]);r[2]=(uint32_t)t;r[0]=(uint32_t)(t>>32);}
r[3]=r[0]+r[1];
r[9]=(uint32_t)((int32_t)r[3]>>5)-r[12];
r[0]=(r[9]<<1);
r[12]=r[0]+r[9];
r[2]=(r[12]<<4);
r[3]=r[2]-r[12];
r[3]=r[1]-r[3];
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54918;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_549c4;}
L_548b0: r[2]=r[1]+0x1u;
r[1]=0x103b00u;
r[9]=0x0u;
W32(r[5]+0x1cu,r[2]);
W32(r[1],r[9]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_548cc: r[1]=R32(r[0]);
r[14]=0x548d8u;
calli(c,R32(r[1]+0x0u));
r[1]=R32(r[5]+0x2cu);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5490c;}
r[4]=r[1];
L_548e8: r[0]=R32(r[5]+0x18u);
r[1]=r[4];
r[9]=R32(r[0]);
r[14]=0x548fcu;
calli(c,R32(r[9]+0x4u));
r[0]=R32(r[4]+0x388u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(!Z){goto L_548e8;}
L_5490c: r[1]=R32(r[5]+0x1cu);
r[12]=(uint32_t)((int32_t)r[1]>>31);
goto L_5487c;
L_54918: if(k_54918(c))goto L_54990;
r[0]=R32(r[5]+0x2cu);
r[4]=0x0u;
W16(r[13]+0x6u,r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W16(r[13]+0x4u,r[4]);
W16(r[13]+0x2u,r[4]);
W16(r[13],r[4]);
if(Z){goto L_5495c;}
L_54938: r[14]=R32(r[0]+0x2f0u);
r[4]=r[0];
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[0]+0x308u);}
if(Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_549e8;}
L_54950: r[0]=R32(r[4]+0x388u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_54938;}
L_5495c: r[4]=0x0u;
goto L_54980;
L_54964: r[1]=r[4];
r[0]=r[6];
r[14]=0x54970u;f_4933c(c);
r[2]=(r[4]<<1);
r[4]=r[4]+0x1u;
r[1]=(uint32_t)(int16_t)R16(r[2]+r[13]);
r[14]=0x54980u;f_492dc(c);
L_54980: r[0]=r[6];
r[14]=0x54988u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_54964;}
L_54990: r[1]=R32(r[5]+0x1cu);
r[12]=0xb60b60b7u;
r[3]=(uint32_t)((int32_t)r[1]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[2]=(uint32_t)t;r[12]=(uint32_t)(t>>32);}
r[0]=r[12]+r[1];
r[2]=(uint32_t)((int32_t)r[0]>>5)-r[3];
r[9]=(r[2]<<1);
r[0]=r[9]+r[2];
r[12]=(r[0]<<4);
r[3]=r[12]-r[0];
r[3]=r[1]-r[3];
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_548b0;}
L_549c4: r[14]=0x549c8u;f_8578(c);
r[4]=R32(r[0]+0x20u);
r[14]=0x549d0u;f_8578(c);
r[1]=r[4];
r[2]=R32(r[0]+0x24u);
r[0]=r[5];
r[14]=0x549e0u;f_53614(c);
r[1]=R32(r[5]+0x1cu);
goto L_548b0;
L_549e8: r[0]=r[0]+0x2bcu;
r[14]=0x549f0u;f_4fdc0(c);
r[1]=r[0]+0x100u;
r[12]=(uint32_t)(int16_t)R16(r[1]+0x78u);
{uint32_t x=r[12],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=r[13];}
if((!C||Z)){r[2]=(r[12]<<1);}
if((!C||Z)){r[3]=R16(r[2]+r[1]);}
if((!C||Z)){r[3]=r[3]+0x1u;}
if((!C||Z)){W16(r[2]+r[1],r[3]);}
goto L_54950;
}
void f_54a20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[4]=r[1];
r[11]=r[2];
r[2]=R32(r[4]+0x28u);
r[1]=R8(r[13]+0x6cu);
W32(r[13]+0x20u,r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[0];
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x1cu,r[1]);
if(Z){goto L_54d14;}
r[0]=R32(r[4]+0x30u);
r[12]=R32(r[4]+0x2cu);
r[6]=0xb823ee09u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(!Z){r[1]=R32(r[2]+0x388u);}
if(Z){W32(r[4]+0x28u,r[1]);}
if(Z){W32(r[4]+0x30u,r[1]);}
if(!Z){W32(r[4]+0x28u,r[1]);}
r[1]=0x0u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x38cu,r[1]);
W32(r[2]+0x388u,r[12]);
if(!Z){W32(r[12]+0x38cu,r[2]);}
r[10]=R32(r[4]+0x24u);
W32(r[4]+0x2cu,r[2]);
r[1]=0x103afcu;
r[9]=r[2]-r[10];
r[0]=(uint32_t)((int32_t)r[9]>>4);
r[2]=r[0]*r[6];
r[2]=(uint32_t)(int16_t)r[2];
L_54aac: r[6]=r[2];
r[10]=(uint32_t)(uint16_t)r[2];
r[2]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54cf4;}
r[0]=R32(r[4]+0x34u);
r[12]=R32(r[13]+0x5cu);
r[5]=(uint32_t)((int32_t)r[3]>>16);
r[14]=(uint32_t)(int16_t)r[3];
r[0]=R32(r[0]);
r[3]=(r[14]<<4);
r[2]=(r[5]<<4);
r[9]=r[3]+0x8u;
r[1]=r[2]+0x8u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[9]);
r[1]=R32(r[12]+0x14u);
r[5]=R32(r[0]);
r[2]=r[2]+0x8u;
r[3]=r[3]+0x8u;
r[14]=0x54b04u;
calli(c,R32(r[5]+0x8u));
r[1]=R32(r[4]+0x34u);
r[14]=R32(r[13]+0x5cu);
r[3]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x2cu);
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[1]);
r[1]=R32(r[14]+0x18u);
r[5]=(uint32_t)(int16_t)r[5];
r[9]=R32(r[0]);
r[14]=0x54b30u;
calli(c,R32(r[9]+0x8u));
r[9]=0x103afcu;
W32(r[13]+0x24u,r[5]);
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=(uint32_t)(uint16_t)r[0];
W32(r[13]+0x34u,r[12]);
if(Z){goto L_54c6c;}
r[5]=0x390u;
r[0]=R32(r[4]+0x24u);
r[10]=(uint32_t)((int32_t)(int16_t)(r[10]>>0)*(int32_t)(int16_t)(r[5]>>0));
r[3]=R32(r[13]+0x70u);
r[5]=r[10]+r[0];
r[1]=r[11];
W32(r[13]+0x14u,r[0]);
W32(r[13],r[3]);
r[0]=r[5]+0x2bcu;
r[2]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x64u);
W32(r[13]+0x18u,r[10]);
r[14]=0x54b80u;f_50dd8(c);
r[14]=R32(r[13]+0x68u);
r[9]=R32(r[13]+0x20u);
r[10]=r[5]+0x2bcu;
r[12]=r[5]+0x84u;
r[2]=r[5]+0x84u;
r[3]=r[10];
r[0]=r[5];
r[1]=r[5]+0x34u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x28u,r[12]);
W32(r[13],r[9]);
W32(r[13]+0x4u,r[6]);
r[14]=0x54bb4u;f_4bec4(c);
r[1]=R32(r[4]+0x4u);
r[0]=R32(r[13]+0x28u);
r[14]=0x54bc0u;f_4ede4(c);
r[0]=R32(r[13]+0x34u);
r[2]=R32(r[4]+0x34u);
r[12]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x24u);
r[3]=(uint32_t)(int16_t)r[0];
W32(r[13]+0xcu,r[12]);
W32(r[13],r[2]);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
r[9]=R32(r[4]+0x4u);
r[11]=r[5]+0x34u;
r[3]=R32(r[13]+0x30u);
r[1]=r[5];
r[2]=R32(r[13]+0x2cu);
r[0]=r[11];
W32(r[13]+0x10u,r[9]);
r[14]=0x54c00u;f_4dd40(c);
r[0]=r[10];
r[14]=0x54c08u;f_4fd58(c);
r[4]=r[0];
r[0]=r[10];
r[14]=0x54c14u;f_4fd60(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[11];
r[14]=0x54c24u;f_4c688(c);
r[14]=R32(r[13]+0x1cu);
r[0]=r[11];
r[1]=r[5];
r[3]=0x0u;
r[2]=R32(r[13]+0x64u);
W32(r[13],r[14]);
r[14]=0x54c40u;f_4dae8(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[14]=R32(r[13]+0x18u);}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[0]=r[5];}
W32(r[8],r[5]);
if(!Z){r[3]=R32(r[14]+r[1]);}
if(!Z){r[14]=0x54c64u;}
if(!Z){calli(c,R32(r[3]+0x20u));}
W32(r[8]+0x4u,r[0]);
goto L_54d04;
L_54c6c: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_54cf4;}
r[3]=R32(r[4]+0x20u);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_54cf4;}
r[12]=(r[6]<<6);
r[1]=R32(r[4]+0x24u);
r[3]=r[12]-(r[6]<<3);
r[9]=r[3]+r[6];
r[0]=(r[9]<<4);
r[12]=r[1]+r[0];
r[2]=R32(r[12]+0x38cu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54cf4;}
r[0]=0x390u;
r[3]=(uint32_t)((int32_t)(int16_t)(r[10]>>0)*(int32_t)(int16_t)(r[0]>>0));
r[0]=r[1]+r[3];
r[12]=R32(r[0]+0x388u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[0]+0x38cu);}
if(!Z){W32(r[12]+0x38cu,r[1]);}
r[9]=R32(r[0]+0x38cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x388u,r[12]);}
r[2]=R32(r[4]+0x2cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x388u);}
if(Z){W32(r[4]+0x2cu,r[2]);}
W32(r[0]+0x38cu,r[0]);
r[1]=R32(r[4]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x388u,r[0]);}
if(Z){W32(r[4]+0x28u,r[0]);}
W32(r[4]+0x30u,r[0]);
L_54cf4: r[2]=0x0u;
r[1]=r[2]-0x1u;
W32(r[8],r[2]);
W32(r[8]+0x4u,r[1]);
L_54d04: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_54d14: r[1]=0x103afcu;
r[2]=(uint32_t)(int16_t)R16(r[1]);
goto L_54aac;
}
void f_54d28(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x38u;
r[4]=r[1];
r[11]=r[2];
r[2]=R32(r[4]+0x28u);
r[1]=R8(r[13]+0x6cu);
W32(r[13]+0x20u,r[3]);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[8]=r[0];
r[3]=R32(r[13]+0x60u);
W32(r[13]+0x1cu,r[1]);
if(Z){goto L_5501c;}
r[0]=R32(r[4]+0x30u);
r[12]=R32(r[4]+0x2cu);
r[6]=0xb823ee09u;
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[1]=0x0u;}
if(!Z){r[1]=R32(r[2]+0x388u);}
if(Z){W32(r[4]+0x28u,r[1]);}
if(Z){W32(r[4]+0x30u,r[1]);}
if(!Z){W32(r[4]+0x28u,r[1]);}
r[1]=0x0u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x38cu,r[1]);
W32(r[2]+0x388u,r[12]);
if(!Z){W32(r[12]+0x38cu,r[2]);}
r[10]=R32(r[4]+0x24u);
W32(r[4]+0x2cu,r[2]);
r[1]=0x103afcu;
r[9]=r[2]-r[10];
r[0]=(uint32_t)((int32_t)r[9]>>4);
r[2]=r[0]*r[6];
r[2]=(uint32_t)(int16_t)r[2];
L_54db4: r[6]=r[2];
r[10]=(uint32_t)(uint16_t)r[2];
r[2]=(uint32_t)(int16_t)R16(r[1]);
{uint32_t x=r[6],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54ffc;}
r[0]=R32(r[4]+0x34u);
r[12]=R32(r[13]+0x5cu);
r[5]=(uint32_t)((int32_t)r[3]>>16);
r[14]=(uint32_t)(int16_t)r[3];
r[0]=R32(r[0]);
r[3]=(r[14]<<4);
r[2]=(r[5]<<4);
r[9]=r[3]+0x8u;
r[1]=r[2]+0x8u;
W32(r[13]+0x2cu,r[1]);
W32(r[13]+0x30u,r[9]);
r[1]=R32(r[12]+0x14u);
r[5]=R32(r[0]);
r[2]=r[2]+0x8u;
r[3]=r[3]+0x8u;
r[14]=0x54e0cu;
calli(c,R32(r[5]+0x8u));
r[1]=R32(r[4]+0x34u);
r[14]=R32(r[13]+0x5cu);
r[3]=R32(r[13]+0x30u);
r[2]=R32(r[13]+0x2cu);
r[5]=(uint32_t)(uint16_t)r[0];
r[0]=R32(r[1]);
r[1]=R32(r[14]+0x18u);
r[5]=(uint32_t)(int16_t)r[5];
r[9]=R32(r[0]);
r[14]=0x54e38u;
calli(c,R32(r[9]+0x8u));
r[9]=0x103afcu;
W32(r[13]+0x24u,r[5]);
r[3]=(uint32_t)(int16_t)R16(r[9]);
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=(uint32_t)(uint16_t)r[0];
W32(r[13]+0x34u,r[12]);
if(Z){goto L_54f74;}
r[5]=0x390u;
r[0]=R32(r[4]+0x24u);
r[10]=(uint32_t)((int32_t)(int16_t)(r[10]>>0)*(int32_t)(int16_t)(r[5]>>0));
r[3]=R32(r[13]+0x70u);
r[5]=r[10]+r[0];
r[1]=r[11];
W32(r[13]+0x14u,r[0]);
W32(r[13],r[3]);
r[0]=r[5]+0x2bcu;
r[2]=R32(r[13]+0x58u);
r[3]=R32(r[13]+0x64u);
W32(r[13]+0x18u,r[10]);
r[14]=0x54e88u;f_50dbc(c);
r[14]=R32(r[13]+0x68u);
r[9]=R32(r[13]+0x20u);
r[10]=r[5]+0x2bcu;
r[12]=r[5]+0x84u;
r[2]=r[5]+0x84u;
r[3]=r[10];
r[0]=r[5];
r[1]=r[5]+0x34u;
W32(r[13]+0x8u,r[14]);
W32(r[13]+0x28u,r[12]);
W32(r[13],r[9]);
W32(r[13]+0x4u,r[6]);
r[14]=0x54ebcu;f_4bec4(c);
r[1]=R32(r[4]+0x4u);
r[0]=R32(r[13]+0x28u);
r[14]=0x54ec8u;f_4ede4(c);
r[0]=R32(r[13]+0x34u);
r[2]=R32(r[4]+0x34u);
r[12]=R32(r[13]+0x5cu);
r[1]=R32(r[13]+0x24u);
r[3]=(uint32_t)(int16_t)r[0];
W32(r[13]+0xcu,r[12]);
W32(r[13],r[2]);
{uint32_t t=r[13]+4;W32(t+0,r[1]);W32(t+4,r[3]);}
r[9]=R32(r[4]+0x4u);
r[11]=r[5]+0x34u;
r[3]=R32(r[13]+0x30u);
r[1]=r[5];
r[2]=R32(r[13]+0x2cu);
r[0]=r[11];
W32(r[13]+0x10u,r[9]);
r[14]=0x54f08u;f_4dd40(c);
r[0]=r[10];
r[14]=0x54f10u;f_4fd58(c);
r[4]=r[0];
r[0]=r[10];
r[14]=0x54f1cu;f_4fd60(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[11];
r[14]=0x54f2cu;f_4c688(c);
r[14]=R32(r[13]+0x1cu);
r[0]=r[11];
r[1]=r[5];
r[3]=0x0u;
r[2]=R32(r[13]+0x64u);
W32(r[13],r[14]);
r[14]=0x54f48u;f_4dae8(c);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(!Z){r[14]=R32(r[13]+0x18u);}
if(!Z){r[1]=R32(r[13]+0x14u);}
if(!Z){r[0]=r[5];}
W32(r[8],r[5]);
if(!Z){r[3]=R32(r[14]+r[1]);}
if(!Z){r[14]=0x54f6cu;}
if(!Z){calli(c,R32(r[3]+0x20u));}
W32(r[8]+0x4u,r[0]);
goto L_5500c;
L_54f74: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_54ffc;}
r[3]=R32(r[4]+0x20u);
{uint32_t x=r[6],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_54ffc;}
r[12]=(r[6]<<6);
r[1]=R32(r[4]+0x24u);
r[3]=r[12]-(r[6]<<3);
r[9]=r[3]+r[6];
r[0]=(r[9]<<4);
r[12]=r[1]+r[0];
r[2]=R32(r[12]+0x38cu);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_54ffc;}
r[0]=0x390u;
r[3]=(uint32_t)((int32_t)(int16_t)(r[10]>>0)*(int32_t)(int16_t)(r[0]>>0));
r[0]=r[1]+r[3];
r[12]=R32(r[0]+0x388u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=R32(r[0]+0x38cu);}
if(!Z){W32(r[12]+0x38cu,r[1]);}
r[9]=R32(r[0]+0x38cu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[9]+0x388u,r[12]);}
r[2]=R32(r[4]+0x2cu);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=R32(r[0]+0x388u);}
if(Z){W32(r[4]+0x2cu,r[2]);}
W32(r[0]+0x38cu,r[0]);
r[1]=R32(r[4]+0x30u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[1]+0x388u,r[0]);}
if(Z){W32(r[4]+0x28u,r[0]);}
W32(r[4]+0x30u,r[0]);
L_54ffc: r[2]=0x0u;
r[1]=r[2]-0x1u;
W32(r[8],r[2]);
W32(r[8]+0x4u,r[1]);
L_5500c: r[0]=r[8];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_5501c: r[1]=0x103afcu;
r[2]=(uint32_t)(int16_t)R16(r[1]);
goto L_54db4;
}
void f_55030(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x80u;
r[3]=0xf749cu;
r[2]=0xf64acu;
W32(r[13]+0xcu,r[1]);
r[14]=0x55440u;
r[1]=R32(r[3]);
W32(r[13]+0x10u,r[0]);
r[0]=r[13]+0x44u;
W32(r[13]+0x5cu,r[1]);
W32(r[13]+0x60u,r[2]);
W32(r[13]+0x64u,r[7]);
W32(r[13]+0x68u,r[14]);
W32(r[13]+0x6cu,r[13]);
r[14]=0x55078u;h__Unwind_SjLj_Register(c);
r[12]=R32(r[13]+0xcu);
r[3]=0xdu;
r[1]=R32(r[12]);
W32(r[13]+0x3cu,r[1]);
r[0]=R32(r[1]);
W32(r[13]+0x24u,r[1]);
r[2]=R32(r[0]+0x8u);
W32(r[13]+0x48u,r[3]);
r[0]=r[1];
r[1]=0xeef28u;
{uint32_t t=r[2];r[14]=0x550a4u;calli(c,t);}
r[14]=R32(r[13]+0x3cu);
r[0]=0xbu;
r[1]=0xeef2cu;
W32(r[13]+0x1cu,r[14]);
r[12]=R32(r[14]);
r[9]=R32(r[12]+0x8u);
W32(r[13]+0x48u,r[0]);
r[0]=R32(r[13]+0x3cu);
{uint32_t t=r[9];r[14]=0x550c8u;calli(c,t);}
r[1]=R32(r[13]+0x10u);
r[2]=R32(r[1]+0x2ecu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x2cu,r[2]);
if(Z){goto L_553e0;}
r[12]=R32(r[13]+0x3cu);
r[3]=0x9u;
r[1]=0xeef34u;
r[0]=R32(r[12]);
r[9]=R32(r[0]+0x8u);
W32(r[13]+0x48u,r[3]);
r[0]=r[12];
{uint32_t t=r[9];r[14]=0x550fcu;calli(c,t);}
r[2]=R32(r[13]+0x3cu);
r[12]=R32(r[13]+0x2cu);
r[14]=0xau;
r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[2]);
r[2]=R32(r[12]+0x7cu);
r[9]=R32(r[1]+0x34u);
W32(r[13]+0x48u,r[14]);
r[1]=0xeef40u;
{uint32_t t=r[9];r[14]=0x55124u;calli(c,t);}
r[14]=R32(r[13]+0x3cu);
r[3]=0xcu;
r[0]=R32(r[14]);
r[9]=R32(r[0]+0xcu);
W32(r[13]+0x48u,r[3]);
r[0]=R32(r[13]+0x3cu);
{uint32_t t=r[9];r[14]=0x55140u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[0]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if(Z){goto L_55418;}
L_55154: r[2]=R32(r[13]+0x3cu);
r[14]=0x7u;
r[0]=R32(r[13]+0x3cu);
r[1]=R32(r[2]);
r[12]=R32(r[1]+0x8u);
W32(r[13]+0x48u,r[14]);
r[1]=0xeef4cu;
{uint32_t t=r[12];r[14]=0x55174u;calli(c,t);}
r[14]=R32(r[13]+0x3cu);
r[12]=R32(r[13]+0x30u);
r[3]=0x8u;
r[1]=0xeef40u;
r[0]=R32(r[14]);
r[2]=R32(r[12]+0x158u);
r[9]=R32(r[0]+0x34u);
W32(r[13]+0x48u,r[3]);
r[0]=R32(r[13]+0x3cu);
{uint32_t t=r[9];r[14]=0x5519cu;calli(c,t);}
r[2]=R32(r[13]+0x3cu);
r[9]=0xcu;
r[0]=r[2];
r[3]=R32(r[2]);
r[1]=R32(r[3]+0xcu);
W32(r[13]+0x48u,r[9]);
{uint32_t t=r[1];r[14]=0x551b8u;calli(c,t);}
L_551b8: r[12]=R32(r[13]+0x3cu);
r[9]=0xeu;
r[0]=R32(r[13]+0x3cu);
r[3]=R32(r[12]);
r[2]=R32(r[3]+0xcu);
W32(r[13]+0x48u,r[9]);
{uint32_t t=r[2];r[14]=0x551d4u;calli(c,t);}
r[14]=R32(r[13]+0x3cu);
r[0]=~0x0u;
r[1]=R32(r[14]);
r[2]=R32(r[1]+0xcu);
W32(r[13]+0x48u,r[0]);
r[0]=r[14];
{uint32_t t=r[2];r[14]=0x551f0u;calli(c,t);}
r[12]=R32(r[13]+0xcu);
r[9]=0x5u;
r[1]=R32(r[12]);
W32(r[13]+0x40u,r[1]);
r[3]=R32(r[1]);
r[0]=r[1];
r[1]=0xeef54u;
r[2]=R32(r[3]+0x8u);
W32(r[13]+0x48u,r[9]);
{uint32_t t=r[2];r[14]=0x55218u;calli(c,t);}
r[2]=R32(r[13]+0x40u);
r[12]=R32(r[13]+0x10u);
r[3]=0x6u;
r[0]=R32(r[13]+0x40u);
r[14]=R32(r[2]);
r[2]=R32(r[12]+0x58u);
r[1]=0xeef5cu;
r[9]=R32(r[14]+0x1cu);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[9];r[14]=0x55240u;calli(c,t);}
r[1]=R32(r[13]+0x40u);
r[3]=R32(r[13]+0x10u);
r[0]=r[1];
r[9]=R32(r[1]);
r[2]=R32(r[3]+0x5cu);
r[1]=0xeef64u;
r[14]=0x55260u;
calli(c,R32(r[9]+0x1cu));
r[14]=R32(r[13]+0x40u);
r[0]=~0x0u;
r[1]=R32(r[14]);
r[9]=R32(r[1]+0xcu);
W32(r[13]+0x48u,r[0]);
r[0]=R32(r[13]+0x40u);
{uint32_t t=r[9];r[14]=0x5527cu;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[12]=R32(r[13]+0x4u);
r[0]=R32(r[2]);
r[14]=R8(r[2]+0x4u);
r[3]=r[12]&~0xffu;
W32(r[13]+0x14u,r[0]);
r[2]=R32(r[0]);
r[1]=r[14]|r[3];
r[14]=0x3u;
W32(r[13]+0x18u,r[1]);
r[12]=R32(r[2]+0x8u);
W32(r[13]+0x48u,r[14]);
r[1]=0xeef6cu;
{uint32_t t=r[12];r[14]=0x552b4u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[0]+0xa4u);
r[9]=R32(r[0]+0xa8u);
r[12]=r[9]-r[2];
r[3]=(uint32_t)((int32_t)r[12]>>2);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_553a8;}
r[14]=0x0u;
r[1]=r[14];
W32(r[13]+0x34u,r[14]);
goto L_5536c;
L_552e0: r[12]=R32(r[1]);
W8(r[13]+0x7cu,r[3]);
r[3]=0x1u;
W32(r[13]+0x78u,r[1]);
W32(r[13]+0x38u,r[2]);
r[2]=R32(r[12]+0x8u);
W32(r[13]+0x48u,r[3]);
r[0]=r[1];
r[1]=0xeef74u;
{uint32_t t=r[2];r[14]=0x55308u;calli(c,t);}
r[14]=R32(r[13]+0x38u);
r[0]=0x2u;
r[1]=R32(r[14]);
r[2]=R32(r[1]+0x30u);
W32(r[13]+0x48u,r[0]);
r[1]=r[13]+0x78u;
r[0]=r[14];
{uint32_t t=r[2];r[14]=0x55328u;calli(c,t);}
r[0]=R32(r[13]+0x78u);
r[3]=0x4u;
r[9]=R32(r[0]);
r[12]=R32(r[9]+0xcu);
W32(r[13]+0x48u,r[3]);
{uint32_t t=r[12];r[14]=0x55340u;calli(c,t);}
L_55340: r[9]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0x34u);
r[3]=R32(r[9]+0xa8u);
r[12]=r[2]+0x1u;
r[2]=R32(r[9]+0xa4u);
W32(r[13]+0x34u,r[12]);
r[0]=R32(r[13]+0x34u);
r[1]=r[3]-r[2];
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[1]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_553a8;}
r[1]=R32(r[13]+0x34u);
L_5536c: r[2]=R32(r[2]+(r[1]<<2));
r[1]=R8(r[13]+0x18u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=(uint32_t)(uint8_t)r[1];
r[1]=R32(r[13]+0x14u);
if(!Z){goto L_552e0;}
r[14]=R32(r[1]);
r[2]=0x4u;
r[0]=r[1];
r[1]=0xeef74u;
r[12]=R32(r[14]+0x30u);
W32(r[13]+0x48u,r[2]);
r[2]=0xee798u;
{uint32_t t=r[12];r[14]=0x553a4u;calli(c,t);}
goto L_55340;
L_553a8: r[3]=R32(r[13]+0x14u);
r[14]=~0x0u;
r[0]=R32(r[3]);
r[1]=R32(r[0]+0xcu);
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x48u,r[14]);
{uint32_t t=r[1];r[14]=0x553c4u;calli(c,t);}
r[0]=r[13]+0x44u;
r[14]=0x553ccu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_553e0: r[9]=R32(r[13]+0x3cu);
r[1]=0xcu;
r[0]=R32(r[13]+0x3cu);
r[2]=R32(r[9]);
r[12]=R32(r[2]+0x30u);
W32(r[13]+0x48u,r[1]);
r[2]=0xee798u;
r[1]=0xeef34u;
{uint32_t t=r[12];r[14]=0x55404u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[3]=R32(r[0]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x30u,r[3]);
if(!Z){goto L_55154;}
L_55418: r[14]=R32(r[13]+0x3cu);
r[0]=0xcu;
r[2]=0xee798u;
r[1]=R32(r[14]);
r[12]=R32(r[1]+0x30u);
W32(r[13]+0x48u,r[0]);
r[1]=0xeef4cu;
r[0]=r[14];
{uint32_t t=r[12];r[14]=0x5543cu;calli(c,t);}
goto L_551b8;
}
void f_55440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x48u);
r[5]=R32(r[13]+0x4cu);
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[5]);
if(Z){goto L_554e0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_554d0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_554b4;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_554d0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55574;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55518;}
{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55554;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55518;}
{uint32_t x=r[3],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_554fc;}
{uint32_t x=r[3],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55534;}
{uint32_t x=r[3],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55518;}
{uint32_t x=r[3],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_554d0;}
{uint32_t x=r[3],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55534;}
L_554b4: r[6]=R32(r[13]+0x14u);
r[4]=0x0u;
r[0]=R32(r[13]+0x14u);
r[5]=R32(r[6]);
r[11]=R32(r[5]+0xcu);
W32(r[13]+0x48u,r[4]);
{uint32_t t=r[11];r[14]=0x554d0u;calli(c,t);}
L_554d0: r[8]=~0x0u;
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x48u,r[8]);
r[14]=0x554e0u;h__Unwind_SjLj_Resume(c);return;
L_554e0: r[0]=R32(r[13]+0x78u);
r[8]=0x0u;
r[10]=R32(r[0]);
r[6]=R32(r[10]+0xcu);
W32(r[13]+0x48u,r[8]);
{uint32_t t=r[6];r[14]=0x554f8u;calli(c,t);}
goto L_554b4;
L_554fc: r[5]=R32(r[13]+0x3cu);
r[6]=0x0u;
r[0]=r[5];
r[8]=R32(r[5]);
r[4]=R32(r[8]+0xcu);
W32(r[13]+0x48u,r[6]);
{uint32_t t=r[4];r[14]=0x55518u;calli(c,t);}
L_55518: r[11]=R32(r[13]+0x1cu);
r[8]=0x0u;
r[0]=R32(r[13]+0x1cu);
r[10]=R32(r[11]);
r[6]=R32(r[10]+0xcu);
W32(r[13]+0x48u,r[8]);
{uint32_t t=r[6];r[14]=0x55534u;calli(c,t);}
L_55534: r[0]=R32(r[13]+0x24u);
r[5]=0x0u;
r[14]=R32(r[0]);
r[0]=R32(r[13]+0x24u);
r[4]=R32(r[14]+0xcu);
W32(r[13]+0x48u,r[5]);
{uint32_t t=r[4];r[14]=0x55550u;calli(c,t);}
goto L_554d0;
L_55554: r[5]=R32(r[13]+0x3cu);
r[11]=0x0u;
r[0]=R32(r[13]+0x3cu);
r[4]=R32(r[5]);
r[10]=R32(r[4]+0xcu);
W32(r[13]+0x48u,r[11]);
{uint32_t t=r[10];r[14]=0x55570u;calli(c,t);}
goto L_55518;
L_55574: r[10]=R32(r[13]+0x40u);
r[11]=0x0u;
r[6]=~0x0u;
r[0]=r[10];
r[4]=R32(r[10]);
r[8]=R32(r[4]+0xcu);
W32(r[13]+0x48u,r[11]);
{uint32_t t=r[8];r[14]=0x55594u;calli(c,t);}
r[0]=R32(r[13]+0x8u);
W32(r[13]+0x48u,r[6]);
r[14]=0x555a0u;h__Unwind_SjLj_Resume(c);return;
}
void f_555dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_555e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=R32(r[1]+0x4u);
r[9]=0x0u;
r[3]=(uint32_t)((int32_t)r[3]>>5);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[14]=R32(r[1]+0x8u);}
if(!Z){W32(r[12]+0x4u,r[14]);}
r[14]=R32(r[1]+0x8u);
W32(r[1]+0x8u,r[9]);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[14],r[12]);}
r[12]=R32(r[0]+0x14u);
W32(r[1]+0x4u,r[9]);
r[9]=(uint32_t)((int32_t)r[2]>>5);
r[2]=r[12]*r[9];
r[12]=R32(r[0]+0xcu);
r[0]=(r[3]<<3);
r[9]=(r[2]<<3);
r[2]=r[9]+r[12];
r[0]=r[2]+r[0];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x4u,r[0]);
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=R32(r[0]+0x4u);
r[3]=r[1]+0x4u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+0x8u,r[0]);
if(!Z){W32(r[0],r[3]);}
r[1]=R32(r[1]+0x4u);
W32(r[1]+0x4u,r[3]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55660(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[10]=(r[2]<<5);
r[8]=(r[1]<<5);
r[9]=r[10]-0x10u;
r[6]=r[8]-0x10u;
r[11]=r[0];
r[5]=(uint32_t)((int32_t)r[6]>>5);
r[0]=(uint32_t)((int32_t)r[9]>>5);
r[1]=~0x0u;
r[10]=r[5]-0x1u;
r[3]=r[0]+r[1];
r[2]=(r[0]<<3);
W32(r[13]+0x8u,r[1]);
{uint32_t t=r[13];W32(t+0,r[2]);W32(t+4,r[3]);}
L_556a4: r[5]=(r[10]>>31);
r[6]=R32(r[13]);
W32(r[13]+0xcu,r[5]);
r[5]=R32(r[13]+0x4u);
r[8]=r[6]-0x8u;
r[6]=~0x0u;
L_556bc: r[12]=R32(r[13]+0xcu);
{uint32_t x=r[12],y=(r[5]>>31),t;t=x|y;int cc=((r[5]>>30)&1);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_55730;}
r[2]=R32(r[11]+0x10u);
{uint32_t x=r[2],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_55730;}
r[3]=R32(r[11]+0x14u);
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_55730;}
r[12]=r[10]*r[3];
r[9]=R32(r[11]+0xcu);
r[1]=(r[12]<<3);
r[3]=r[1]+r[9];
r[0]=r[3]+r[8];
r[3]=R32(r[0]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55730;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_55714;}
goto L_55730;
L_5570c: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_55730;}
L_55714: r[0]=r[4];
r[2]=R32(r[4]);
r[14]=0x55724u;
calli(c,R32(r[2]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_5570c;}
L_55730: r[6]=r[6]+0x1u;
{uint32_t x=r[6],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[5]+0x1u;
r[8]=r[8]+0x8u;
if(!Z){goto L_556bc;}
r[3]=R32(r[13]+0x8u);
r[10]=r[10]+0x1u;
r[0]=r[3]+0x1u;
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(!Z){goto L_556a4;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_55768(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[2]=R32(r[0]+0x10u);
r[10]=r[0];
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[8]=0x0u;}
if((!Z&&N==V)){r[6]=r[0]+0xcu;}
if((Z||N!=V)){goto L_55808;}
L_5578c: r[3]=R32(r[10]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[5]=0x0u;}
if((Z||N!=V)){goto L_557fc;}
L_5579c: r[1]=r[8]*r[3]+r[5];
r[2]=R32(r[6]);
r[0]=(r[1]<<3);
r[3]=r[0]+r[2];
r[3]=R32(r[3]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_557e8;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_557cc;}
goto L_557e8;
L_557c4: {uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_557e8;}
L_557cc: r[0]=r[4];
r[9]=R32(r[4]);
r[14]=0x557dcu;
calli(c,R32(r[9]+0x0u));
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_557c4;}
L_557e8: r[3]=R32(r[6]+0x8u);
r[5]=r[5]+0x1u;
{uint32_t x=r[3],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5579c;}
r[2]=R32(r[10]+0x10u);
L_557fc: r[8]=r[8]+0x1u;
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_5578c;}
L_55808: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_55810(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[14]=0xf7498u;
r[3]=0xf897cu;
r[12]=0x0u;
r[4]=r[0];
{uint32_t t=r[0];W32(t+0,r[3]);W32(t+4,r[12]);}
W32(r[0]+0x8u,r[12]);
r[0]=R32(r[14]);
r[9]=(uint32_t)((int32_t)r[2]>>5);
r[5]=(uint32_t)((int32_t)r[1]>>5);
r[2]=r[9]+0x1u;
r[1]=r[5]+0x1u;
r[0]=R32(r[0]);
r[5]=r[1]*r[2];
W32(r[4]+0x10u,r[1]);
W32(r[4]+0x14u,r[2]);
W32(r[4]+0xcu,r[12]);
W32(r[4]+0x18u,r[5]);
r[3]=R32(r[0]);
r[1]=(r[5]<<3);
r[2]=0x4u;
r[14]=0x55870u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_559cc;}
r[1]=0x0u;
r[14]=r[1]+0x1u;
r[12]=r[5]-0x1u;
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x7u;
W32(r[0],r[1]);
W32(r[0]+0x4u,r[1]);
r[3]=r[0]+0x8u;
if(Z){goto L_559cc;}
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5595c;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55940;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_5592c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55918;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_55904;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_558f0;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3]+0x4u,r[1]);}
if(!Z){r[3]=r[3]+0x8u;}
if(!Z){r[14]=r[14]+0x1u;}
if(!Z){W32(r[0]+0x8u,r[1]);}
W32(r[3]+0x4u,r[1]);
W32(r[3],r[1]);
r[14]=r[14]+0x1u;
r[3]=r[3]+0x8u;
L_558f0: r[9]=0x0u;
W32(r[3],r[9]);
W32(r[3]+0x4u,r[9]);
r[14]=r[14]+0x1u;
r[3]=r[3]+0x8u;
L_55904: r[2]=0x0u;
W32(r[3],r[2]);
W32(r[3]+0x4u,r[2]);
r[14]=r[14]+0x1u;
r[3]=r[3]+0x8u;
L_55918: r[1]=0x0u;
W32(r[3],r[1]);
W32(r[3]+0x4u,r[1]);
r[14]=r[14]+0x1u;
r[3]=r[3]+0x8u;
L_5592c: r[12]=0x0u;
W32(r[3],r[12]);
W32(r[3]+0x4u,r[12]);
r[14]=r[14]+0x1u;
r[3]=r[3]+0x8u;
L_55940: r[14]=r[14]+0x1u;
r[9]=0x0u;
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3],r[9]);
W32(r[3]+0x4u,r[9]);
r[3]=r[3]+0x8u;
if(Z){goto L_559cc;}
L_5595c: r[2]=r[3]+0x8u;
r[1]=0x0u;
W32(r[3]+0x4u,r[1]);
r[9]=r[2]+0x8u;
W32(r[2]+0x4u,r[1]);
r[12]=r[3]+0x18u;
W32(r[3],r[1]);
W32(r[3]+0x8u,r[1]);
W32(r[2]+0x8u,r[1]);
r[2]=r[3]+0x20u;
W32(r[9]+0x4u,r[1]);
r[14]=r[14]+0x8u;
W32(r[12]+0x4u,r[1]);
r[9]=r[3]+0x28u;
W32(r[2]+0x4u,r[1]);
r[12]=r[3]+0x30u;
r[2]=r[3]+0x38u;
{uint32_t x=r[14],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[9]+0x4u,r[1]);
W32(r[3]+0x18u,r[1]);
W32(r[3]+0x20u,r[1]);
W32(r[3]+0x28u,r[1]);
W32(r[3]+0x30u,r[1]);
W32(r[12]+0x4u,r[1]);
W32(r[3]+0x38u,r[1]);
W32(r[2]+0x4u,r[1]);
r[3]=r[3]+0x40u;
if(!Z){goto L_5595c;}
L_559cc: r[9]=R32(r[4]+0x10u);
W32(r[4]+0xcu,r[0]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[14]=R32(r[4]+0x14u);}
if((!Z&&N==V)){{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[12]=0x0u;
L_559e8: r[2]=R32(r[4]+0xcu);
r[1]=(r[12]<<3);
r[0]=0x0u;
r[3]=r[1]+r[2];
W32(r[1]+r[2],r[0]);
r[2]=r[9]*r[14];
r[12]=r[12]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+0x4u,r[0]);
if((!Z&&N==V)){goto L_559e8;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_55a1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(Z){return;}
r[0]=r[0]-0x5u;
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_55a74; case 1: goto L_55a7c; case 2: goto L_55a8c; case 3: goto L_55a9c; case 4: goto L_55a60; case 5: goto L_55a74; case 6: goto L_55a7c; case 7: goto L_55a8c; case 8: goto L_55a9c; case 9: goto L_55a60; default: trap(c,0x55a30);}}
goto L_55a6c;
L_55a60: r[0]=R32(r[1]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
L_55a6c: r[0]=R32(r[1]+0x24u);
return;
L_55a74: r[0]=R32(r[1]+0x24u);
return;
L_55a7c: r[0]=R32(r[1]+0x28u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55a6c;
L_55a8c: r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55a6c;
L_55a9c: r[0]=R32(r[1]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55a6c;
}
void f_55aac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=~0x0u;}
if(Z){return;}
{uint32_t x=r[0],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_55af8; case 1: goto L_55b00; case 2: goto L_55b10; case 3: goto L_55b20; case 4: goto L_55ae4; case 5: goto L_55af8; case 6: goto L_55b20; case 7: goto L_55ae4; default: trap(c,0x55abc);}}
goto L_55af0;
L_55ae4: r[0]=R32(r[1]+0x34u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
L_55af0: r[0]=R32(r[1]+0x24u);
return;
L_55af8: r[0]=R32(r[1]+0x24u);
return;
L_55b00: r[0]=R32(r[1]+0x28u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55af0;
L_55b10: r[0]=R32(r[1]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55af0;
L_55b20: r[0]=R32(r[1]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){return;}
goto L_55af0;
}
void f_55b30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[12]=r[0];
r[0]=0x103b1cu;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){return;}
r[3]=R32(r[0]);
r[1]=r[12];
r[3]=R32(r[3]+0x7cu);
calli(c,r[3]); return;
}
void f_55b5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x103b1cu;
r[12]=r[0];
r[0]=R32(r[3]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x12800u;}
if(Z){r[0]=0x103b0cu;}
if(!Z){r[0]=r[0]+0x13cu;}
if(!Z){{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(Z){{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}}
if(!Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
if(Z){{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}}
r[0]=r[12];
return;
}
void f_55b98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0x55ba4u;f_e9158(c);
r[1]=R32(r[0]);
r[14]=0x55bb0u;
calli(c,R32(r[1]+0x4u));
r[3]=0xeeff4u;
r[2]=0xeefdcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[3];}
if(Z){r[0]=r[2];}
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55bd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=0x103b1cu;
r[5]=r[0];
r[6]=r[1];
r[0]=R32(r[4]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[14]=0x55bf4u;f_91170(c);
r[0]=R32(r[4]);
r[1]=r[5];
r[2]=r[6];
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x7cu);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void f_55c14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]-0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55c34u;f_90f8c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55c3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[0]-0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55c5cu;f_90f78(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55c64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55c80u;f_91148(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55c88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55ca4u;f_9115c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_55cac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0x103b1cu;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0x55cc8u;f_9104c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
