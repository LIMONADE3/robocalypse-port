#include "funcs.h"
void f_946c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0x0u;
return;
}
void f_9474(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_9478(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee550u;
return;
}
void f_9484(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee564u;
return;
}
void f_9490(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee574u;
return;
}
void f_949c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee588u;
return;
}
void f_94a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee59cu;
return;
}
void f_94b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee5b0u;
return;
}
void f_94c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee5c0u;
return;
}
void f_94cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee5d8u;
return;
}
void f_94d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_94dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee5e8u;
return;
}
void f_94e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee5fcu;
return;
}
void f_94f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[1];
r[1]=R32(r[0]);
r[14]=0x950cu;
calli(c,R32(r[1]+0x28u));
r[1]=0xee608u;
r[2]=r[0];
r[0]=R32(r[4]);
r[3]=R32(r[0]);
r[3]=R32(r[3]+0x30u);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);r[14]=R32(t+8);}
calli(c,r[3]); return;
}
void f_952c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9560;}
r[1]=R32(r[0]);
r[14]=0x9550u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x18u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
L_9560: r[0]=R32(r[4]+0x28u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9574(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=R32(r[0]+0x4u);
r[0]=R32(r[1]+0x2cu);
r[1]=r[3];
r[14]=0x958cu;f_50900(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9590(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0x0u;
r[14]=0x95a0u;f_427e4(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_95a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_95ac;
L_95ac: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7b0cu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x95c8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_95ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7b0cu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
r[14]=0x95c8u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_95d0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_95d8;
L_95d8: r[1]=0xf7b0cu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_95d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf7b0cu;
r[3]=r[1]+0x1cu;
W32(r[0],r[1]);
W32(r[0]+0x8u,r[3]);
return;
}
void f_95f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_95f8;
L_95f8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7b50u;
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[14]=0x9610u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_95f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7b50u;
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[14]=0x9610u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9618(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_9620;
L_9620: r[1]=0xf7b50u;
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
return;
}
void f_9620(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=0xf7b50u;
r[3]=r[1]+0x48u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
return;
}
void f_9634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xf7b3cu;
W32(r[0],r[3]);
r[14]=0x9648u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_9650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xf7b3cu;
W32(r[0],r[3]);
return;
}
void f_9660(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[0]=R32(r[1]+0x2cu);
r[4]=r[1];
r[5]=R32(r[0]+0x38u);
r[14]=0x967cu;f_4fdb0(c);
r[9]=r[0]+0x1u;
r[3]=(r[0]<<4);
r[12]=(r[9]<<4);
r[0]=r[3]-(r[0]<<2);
r[1]=r[12]-(r[9]<<2);
r[2]=r[1]+r[5];
r[5]=r[0]+r[5];
r[1]=R32(r[2]+0xccu);
r[0]=R32(r[4]+0x2cu);
r[2]=R32(r[5]+0xd4u);
r[14]=0x96a8u;f_4ff3c(c);
r[0]=R32(r[4]+0x2cu);
r[2]=R32(r[5]+0xd4u);
r[1]=~0x0u;
r[14]=0x96b8u;f_504d4(c);
r[0]=r[6];
r[1]=r[4];
r[2]=0x0u;
r[14]=0x96c8u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void o_96cc(CPU*);
void g_96cc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[4]=R32(r[1]+0x2cu);
W32(r[13]+0x4u,r[0]);
W32(r[13],r[1]);
r[0]=r[4];
r[8]=R32(r[4]+0x38u);
r[14]=0x96f4u;f_4fdb0(c);
r[6]=r[0]+0x1u;
r[10]=(r[0]<<4);
r[9]=(r[6]<<4);
r[1]=r[10]-(r[0]<<2);
r[5]=r[9]-(r[6]<<2);
r[3]=r[1]+r[8];
r[2]=r[5]+r[8];
r[11]=(r[0]<<2);
r[1]=R32(r[2]+0x50u);
r[0]=r[4];
r[2]=R32(r[3]+0x58u);
r[14]=0x9724u;f_4ff3c(c);
r[0]=r[4];
r[14]=0x972cu;f_4fdd0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_9790;}
r[4]=R32(r[5]+0x30u);
r[0]=R32(r[5]+0x34u);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9790;}
L_9744: r[12]=R32(r[4]);
r[0]=R32(r[12]+0x2cu);
r[14]=0x9750u;f_4fe34(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9780;}
r[0]=(r[6]<<4);
r[1]=R32(r[4]);
r[9]=r[0]-(r[6]<<2);
r[3]=r[10]-r[11];
r[2]=r[9]+r[8];
r[14]=r[3]+r[8];
r[0]=R32(r[1]+0x2cu);
r[1]=R32(r[2]+0x50u);
r[2]=R32(r[14]+0x58u);
r[14]=0x9780u;f_4ff3c(c);
L_9780: r[12]=R32(r[5]+0x34u);
r[4]=r[4]+0x8u;
{uint32_t x=r[12],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9744;}
L_9790: r[0]=R32(r[13]+0x4u);
r[1]=R32(r[13]);
r[2]=0x0u;
r[14]=0x97a0u;f_427e4(c);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_96cc(CPU*c){o_96cc(c);}
void f_97ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[8]=r[0];
r[0]=0xee668u;
r[6]=r[1];
r[14]=0x97ccu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_988c;}
L_97d4: r[5]=r[0];
r[0]=0xee658u;
r[14]=0x97e0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_98b4;}
L_97e8: {uint32_t x=r[5],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[5]=t;}
r[4]=r[0];
if(!Z){goto L_9804;}
goto L_9818;
L_97f8: r[5]=R32(r[5]+0x20u);
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9818;}
L_9804: r[0]=R32(r[5]+0x1cu);
r[1]=0xee67cu;
r[14]=0x9810u;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_97f8;}
L_9818: {uint32_t x=r[4],y=0x4u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_9830;}
goto L_9844;
L_9824: r[4]=R32(r[4]+0x60u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9844;}
L_9830: r[0]=R32(r[4]+0x5cu);
r[1]=0xee684u;
r[14]=0x983cu;h_strcmp(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9824;}
L_9844: r[1]=0x1u;
r[0]=R32(r[6]+0x2cu);
r[14]=0x9850u;f_506c4(c);
r[0]=r[6];
r[1]=r[5];
r[14]=0x985cu;f_4c374(c);
r[0]=r[6];
r[1]=r[4];
r[14]=0x9868u;f_4bfe0(c);
r[0]=R32(r[6]+0x2cu);
r[1]=r[6];
r[2]=R32(r[8]+0x10u);
r[14]=0x9878u;f_5087c(c);
r[9]=0x1u;
W8(r[8]+0x14u,r[9]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_988c: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[11]=R32(r[0]);
r[0]=0xee668u;
r[14]=0x98a0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_98e0;}
L_98a8: r[0]=0xee668u;
r[14]=0x98b0u;f_8498(c);
goto L_97d4;
L_98b4: r[14]=0xf7498u;
r[0]=0xee658u;
r[12]=R32(r[14]);
r[10]=R32(r[12]);
W32(r[13],r[10]);
r[14]=0x98ccu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_9958;}
L_98d4: r[0]=0xee658u;
r[14]=0x98dcu;f_8498(c);
goto L_97e8;
L_98e0: r[0]=r[11];
r[1]=0xee668u;
r[14]=0x98ecu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_98a8;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_993c;}
r[4]=r[10]+0x4u;
L_9904: r[0]=r[4];
r[14]=0x990cu;f_4c658(c);
r[2]=R32(r[10]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x20u);}
r[5]=r[5]+0x1u;
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x20u,r[3]);}
if((Z||N!=V)){W32(r[4]+0x20u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_9904;}
L_993c: r[4]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xee668u;
r[0]=R32(r[4]);
r[14]=0x9954u;f_8368(c);
goto L_98a8;
L_9958: r[0]=R32(r[13]);
r[1]=0xee658u;
r[14]=0x9964u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[11]=t;}
if(Z){goto L_98d4;}
r[0]=R32(r[11]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_99b4;}
r[4]=r[11]+0x4u;
L_997c: r[0]=r[4];
r[14]=0x9984u;f_4a034(c);
r[1]=R32(r[11]);
r[3]=r[1]-0x1u;
{uint32_t x=r[3],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[4]+0x60u);}
r[10]=r[10]+0x1u;
if((Z||N!=V)){W32(r[4]+0x60u,r[3]);}
if((!Z&&N==V)){r[3]=r[4]+r[3];}
if((!Z&&N==V)){W32(r[4]+0x60u,r[3]);}
if((!Z&&N==V)){r[4]=r[3];}
{uint32_t x=r[1],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_997c;}
L_99b4: r[2]=0xf74a0u;
r[1]=R32(r[13]);
r[3]=0xee658u;
r[0]=R32(r[2]);
r[2]=r[11];
r[14]=0x99ccu;f_8368(c);
goto L_98d4;
}
void f_99e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_99f0;
L_99f0: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x9a10u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[6]+0x8u);
r[1]=R32(r[4]);
r[5]=R32(r[0]+0x2cu);
r[0]=r[4];
r[14]=0x9a30u;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x9a3cu;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[6]+0xcu);
r[0]=R32(r[4]+0x2cu);
r[2]=R32(r[9]+0xcu);
r[1]=0x0u-r[2];
r[2]=R32(r[9]+0x4u);
r[14]=0x9a5cu;f_4ff3c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_99f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[6]=r[0];
r[3]=R32(r[1]);
r[0]=r[1];
r[4]=r[1];
r[14]=0x9a10u;
calli(c,R32(r[3]+0x24u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[0]=R32(r[6]+0x8u);
r[1]=R32(r[4]);
r[5]=R32(r[0]+0x2cu);
r[0]=r[4];
r[14]=0x9a30u;
calli(c,R32(r[1]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0x9a3cu;f_5018c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
r[9]=R32(r[6]+0xcu);
r[0]=R32(r[4]+0x2cu);
r[2]=R32(r[9]+0xcu);
r[1]=0x0u-r[2];
r[2]=R32(r[9]+0x4u);
r[14]=0x9a5cu;f_4ff3c(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_9a60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=R32(r[1]+0x2cu);
r[11]=r[0];
r[8]=r[1];
r[0]=r[5];
r[10]=R32(r[5]+0x38u);
r[14]=0x9a84u;f_4fdb0(c);
r[9]=(r[0]<<4);
r[4]=r[9]+r[10];
r[6]=r[0];
r[1]=R32(r[4]+0x238u);
r[0]=r[5];
r[14]=0x9a9cu;f_504bc(c);
r[1]=r[6]+0x1u;
r[0]=(r[1]<<4);
r[2]=r[0]+r[10];
r[0]=r[5];
r[1]=R32(r[2]+0x230u);
r[2]=R32(r[4]+0x238u);
r[14]=0x9ab8u;f_50494(c);
r[2]=R32(r[4]+0x238u);
r[0]=r[5];
r[1]=R32(r[4]+0x23cu);
r[14]=0x9ac8u;f_504a8(c);
r[0]=R32(r[8]+0x28u);
r[1]=r[8];
r[14]=0x9ad4u;f_4c8f8(c);
r[0]=r[11];
r[1]=r[8];
r[2]=0x0u;
r[14]=0x9ae4u;f_427e4(c);
r[0]=R32(r[8]+0x30u);
r[1]=r[8];
r[3]=R32(r[0]);
r[3]=R32(r[3]);
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
}
void o_9b00(CPU*);
void g_9b00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[2]=R32(r[1]+0x28u);
r[14]=R32(r[0]+0xcu);
r[4]=r[0];
W32(r[0]+0x8u,r[1]);
r[9]=R32(r[2]+0x1cu);
r[2]=R32(r[14]+0x8u);
r[3]=(uint32_t)(int16_t)r[9];
r[12]=(uint32_t)((int32_t)r[9]>>16);
r[1]=(r[3]<<4);
r[0]=(r[12]<<4);
r[3]=r[4]+0x4u;
r[0]=r[0]+0x8u;
r[1]=r[1]+0x8u;
r[2]=r[2]*r[2];
r[14]=0x9b44u;f_41ba4(c);
r[0]=r[4];
r[1]=R32(r[4]+0x8u);
r[2]=0x0u;
r[14]=0x9b54u;f_427e4(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_9b00(CPU*c){o_9b00(c);}
void f_9b58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba8;}
r[1]=R32(r[0]);
r[14]=0x9b80u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ba8;}
r[9]=0x0u;
r[0]=r[9]-0x1u;
W32(r[13]+0x4u,r[9]);
W32(r[13]+0x8u,r[0]);
{uint32_t t=r[13]+4;r[2]=R32(t+0);r[3]=R32(t+4);}
W32(r[4]+0xcu,r[2]);
W32(r[4]+0x10u,r[3]);
L_9ba8: r[2]=R32(r[4]+0x28u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_9bd0;}
r[0]=R32(r[4]+0x2cu);
r[1]=R32(r[4]+0x30u);
r[2]=r[2]*r[2];
r[3]=r[4]+0x8u;
r[14]=0x9bc8u;f_41ba4(c);
L_9bc8: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_9bd0: r[0]=R32(r[4]+0x14u);
r[12]=R32(r[4]+0x20u);
r[1]=R32(r[4]+0xcu);
r[2]=R32(r[4]+0x24u);
r[9]=R32(r[0]);
r[3]=R32(r[4]+0x1cu);
W32(r[13],r[12]);
r[14]=0x9bf4u;
calli(c,R32(r[9]+0x2cu));
goto L_9bc8;
}
void f_9bf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x54u;
W32(r[13],r[2]);
r[2]=0xf749cu;
W32(r[13]+0x8u,r[0]);
r[0]=0xf6370u;
W32(r[13]+0x4u,r[1]);
r[3]=0x9d9cu;
r[1]=R32(r[2]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[13]+0x10u;
W32(r[13]+0x28u,r[1]);
W32(r[13]+0x30u,r[7]);
W32(r[13]+0x34u,r[3]);
W32(r[13]+0x38u,r[13]);
r[14]=0x9c44u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9d80;}
r[2]=R32(r[13]+0x4u);
r[12]=R32(r[2]+0x30u);
r[9]=R32(r[12]+0xcu);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9d64;}
r[9]=r[2];
r[3]=r[2]+0xcu;
r[2]=R32(r[2]);
r[0]=~0x0u;
W32(r[13]+0x44u,r[3]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[0]);
r[1]=R32(r[2]+0x20u);
W32(r[13]+0x14u,r[0]);
r[0]=r[9];
{uint32_t t=r[1];r[14]=0x9c90u;calli(c,t);}
r[14]=R32(r[13]+0x4u);
r[12]=~0x0u;
W32(r[13]+0x48u,r[0]);
r[0]=R32(r[14]+0x30u);
W32(r[13]+0x14u,r[12]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[0]=r[0]+0x4u;}
if(Z){r[0]=R32(r[13]);}
r[14]=0x9cb4u;f_c4d84(c);
r[2]=0xf7b0cu;
r[1]=R32(r[13]+0x50u);
r[3]=R32(r[13]+0x8u);
r[9]=r[2]+0x1cu;
r[12]=R32(r[3]+0x10u);
r[3]=0x186a0u;
W32(r[0],r[2]);
W32(r[0]+0x10u,r[1]);
r[2]=r[0];
W32(r[0]+0x8u,r[9]);
W32(r[13]+0xcu,r[0]);
r[0]=R32(r[13]+0x4cu);
r[14]=R32(r[13]+0x48u);
r[9]=0x0u;
W32(r[2]+0xcu,r[0]);
r[0]=R32(r[13]+0x44u);
W32(r[2]+0x18u,r[14]);
r[14]=0x1u;
W32(r[2]+0x20u,r[3]);
r[1]=R32(r[0]);
W32(r[2]+0x14u,r[0]);
W32(r[2]+0x1cu,r[14]);
W32(r[2]+0x24u,r[12]);
W32(r[2]+0x2cu,r[9]);
W32(r[2]+0x30u,r[9]);
r[3]=R32(r[1]+0xcu);
W32(r[13]+0x14u,r[14]);
{uint32_t t=r[3];r[14]=0x9d24u;calli(c,t);}
r[14]=R32(r[13]+0xcu);
r[1]=0x0u;
r[0]=R32(r[14]+0x14u);
W32(r[14]+0x28u,r[1]);
r[1]=r[14]+0x2cu;
r[12]=R32(r[0]);
r[14]=0x9d44u;
calli(c,R32(r[12]+0x30u));
r[2]=R32(r[13]+0x4u);
r[0]=~0x0u;
r[1]=R32(r[13]+0xcu);
r[9]=R32(r[2]+0x30u);
W32(r[13]+0x14u,r[0]);
r[2]=0x0u;
r[0]=r[9]+0x4u;
r[14]=0x9d64u;f_c4c24(c);
L_9d64: r[0]=r[13]+0x10u;
r[14]=0x9d6cu;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9d80: r[2]=r[1];
r[3]=~0x0u;
r[0]=R32(r[13]+0x8u);
r[1]=R32(r[13]+0x4u);
W32(r[13]+0x14u,r[3]);
r[14]=0x9d98u;f_427e4(c);
goto L_9d64;
}
void f_9d9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[5]=R32(r[13]+0xcu);
r[6]=0xf7b3cu;
r[0]=R32(r[13]+0x18u);
r[4]=~0x0u;
W32(r[5]+0x8u,r[6]);
W32(r[13]+0x14u,r[4]);
r[14]=0x9db8u;h__Unwind_SjLj_Resume(c);return;
}
void f_9dd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x8u;
goto L_9dd8;
L_9dd8: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=R32(r[0]+0x24u);
r[3]=R32(r[1]);
r[5]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x9e00u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[6];
r[14]=0x9e0cu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e54;}
r[0]=r[4]+0xcu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9e2cu;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[5]+0x14u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(Z){goto L_9e48;}
L_9e40: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e48: r[12]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e40;}
L_9e54: r[14]=R32(r[5]+0x20u);
r[9]=R32(r[4]);
r[1]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x24u);
r[3]=R32(r[5]+0x1cu);
W32(r[13],r[14]);
r[0]=r[4];
r[14]=0x9e78u;
calli(c,R32(r[9]+0x1cu));
goto L_9e40;
}
void f_9dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=R32(r[0]+0x24u);
r[3]=R32(r[1]);
r[5]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0x9e00u;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[6];
r[14]=0x9e0cu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9e54;}
r[0]=r[4]+0xcu;
W32(r[13]+0x4u,r[0]);
r[9]=R32(r[4]);
r[0]=r[4];
r[14]=0x9e2cu;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[5]+0x14u);
r[1]=R32(r[13]+0x4u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[0]);
if(Z){goto L_9e48;}
L_9e40: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9e48: r[12]=R32(r[5]+0x18u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9e40;}
L_9e54: r[14]=R32(r[5]+0x20u);
r[9]=R32(r[4]);
r[1]=R32(r[5]+0xcu);
r[2]=R32(r[5]+0x24u);
r[3]=R32(r[5]+0x1cu);
W32(r[13],r[14]);
r[0]=r[4];
r[14]=0x9e78u;
calli(c,R32(r[9]+0x1cu));
goto L_9e40;
}
void f_9e7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R8(r[0]+0x14u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ee4;}
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9ec4;}
r[1]=R32(r[0]);
r[14]=0x9eb8u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f3c;}
L_9ec4: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0x9ed8u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9eec;}
L_9ee0: r[0]=0x0u;
L_9ee4: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9eec: r[12]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0x9f00u;
calli(c,R32(r[12]+0x4u));
r[2]=r[4];
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
r[0]=R32(r[6]+0x24u);
r[1]=r[6];
r[14]=0x9f20u;f_4f848(c);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[4]+0x4u);
r[3]=0xee610u;
r[14]=0x9f34u;f_42900(c);
r[0]=0x1u;
goto L_9ee4;
L_9f3c: r[0]=R32(r[4]+0x8u);
r[1]=R32(r[6]+0x2cu);
r[2]=R32(r[0]);
r[14]=0x9f50u;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_9ee0;}
goto L_9ec4;
}
void f_9f60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[0]=R32(r[0]+0xcu);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9f9c;}
r[1]=R32(r[0]);
r[14]=0x9f90u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_9fec;}
L_9f9c: r[5]=R32(r[4]+0x30u);
W32(r[13],r[4]);
r[9]=R32(r[4]);
r[0]=r[4];
r[12]=R32(r[5]);
r[8]=R32(r[12]+0xcu);
r[14]=0x9fbcu;
calli(c,R32(r[9]+0x20u));
r[1]=r[13];
r[2]=R32(r[6]+0x8u);
W32(r[13]+0x4u,r[0]);
r[0]=r[5];
{uint32_t t=r[8];r[14]=0x9fd0u;calli(c,t);}
L_9fd0: r[0]=r[6];
r[1]=r[4];
r[2]=0x0u;
r[14]=0x9fe0u;f_427e4(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_9fec: r[5]=R32(r[4]+0x30u);
r[2]=R32(r[4]);
W32(r[13]+0x8u,r[4]);
r[0]=R32(r[5]);
r[8]=R32(r[0]+0x10u);
r[0]=r[4];
r[14]=0xa00cu;
calli(c,R32(r[2]+0x20u));
r[1]=r[13]+0x8u;
r[2]=r[6]+0xcu;
W32(r[13]+0xcu,r[0]);
r[0]=r[5];
{uint32_t t=r[8];r[14]=0xa020u;calli(c,t);}
goto L_9fd0;
}
void f_a024(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x8u;
r[4]=r[0];
r[0]=R8(r[0]+0x14u);
r[6]=r[1];
r[5]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a08c;}
r[0]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a06c;}
r[1]=R32(r[0]);
r[14]=0xa060u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a0e4;}
L_a06c: r[9]=R32(r[5]);
r[0]=r[5];
r[1]=R32(r[6]+0x2cu);
r[14]=0xa080u;
calli(c,R32(r[9]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a094;}
L_a088: r[0]=0x0u;
L_a08c: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a094: r[12]=R32(r[5]);
W32(r[13],r[5]);
r[0]=r[5];
r[14]=0xa0a8u;
calli(c,R32(r[12]+0x4u));
r[2]=r[4];
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
W32(r[4]+0x8u,r[0]);
W32(r[4]+0xcu,r[1]);
r[0]=R32(r[6]+0x24u);
r[1]=r[6];
r[14]=0xa0c8u;f_4f848(c);
r[0]=r[6];
r[1]=r[5];
r[2]=R32(r[4]+0x4u);
r[3]=0xee610u;
r[14]=0xa0dcu;f_42900(c);
r[0]=0x1u;
goto L_a08c;
L_a0e4: r[0]=R32(r[4]+0x8u);
r[1]=R32(r[6]+0x2cu);
r[2]=R32(r[0]);
r[14]=0xa0f8u;
calli(c,R32(r[2]+0x10u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a088;}
goto L_a06c;
}
void f_a108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[5]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a13c;}
r[1]=R32(r[0]);
r[14]=0xa130u;
calli(c,R32(r[1]+0x20u));
r[3]=R32(r[4]+0xcu);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a15c;}
L_a13c: r[0]=R32(r[5]+0x2cu);
r[1]=R32(r[4]+0x4u);
r[14]=0xa148u;f_50900(c);
r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0xa158u;f_427e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_a15c: r[0]=R32(r[4]+0x8u);
r[1]=R32(r[5]+0x2cu);
r[2]=R32(r[0]);
r[14]=0xa170u;
calli(c,R32(r[2]+0x2cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a13c;}
r[9]=R32(r[5]);
r[0]=r[5];
r[14]=0xa188u;
calli(c,R32(r[9]+0x3cu));
r[1]=R32(r[4]+0x8u);
r[2]=R32(r[4]+0x10u);
r[14]=0xa194u;f_8d70(c);
r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0xa1a4u;f_427e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_a1a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=R32(r[0]+0x8u);
r[3]=R32(r[1]);
r[6]=r[0];
r[0]=r[1];
r[4]=r[1];
r[14]=0xa1ccu;
calli(c,R32(r[3]+0x3cu));
r[1]=r[0];
r[0]=r[5];
r[14]=0xa1d8u;f_dd3c(c);
r[0]=r[6];
r[1]=r[4];
r[2]=0x0u;
r[14]=0xa1e8u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_a1ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[0]=R32(r[0]+0xcu);
r[4]=r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a228;}
r[1]=R32(r[0]);
r[14]=0xa21cu;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[6]+0x10u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a278;}
L_a228: r[5]=R32(r[4]+0x30u);
W32(r[13],r[4]);
r[9]=R32(r[4]);
r[0]=r[4];
r[12]=R32(r[5]);
r[8]=R32(r[12]+0x14u);
r[14]=0xa248u;
calli(c,R32(r[9]+0x20u));
r[1]=r[13];
r[2]=R32(r[6]+0x8u);
W32(r[13]+0x4u,r[0]);
r[0]=r[5];
{uint32_t t=r[8];r[14]=0xa25cu;calli(c,t);}
L_a25c: r[0]=r[6];
r[1]=r[4];
r[2]=0x0u;
r[14]=0xa26cu;f_427e4(c);
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a278: r[5]=R32(r[4]+0x30u);
r[2]=R32(r[4]);
W32(r[13]+0x8u,r[4]);
r[0]=R32(r[5]);
r[8]=R32(r[0]+0x18u);
r[0]=r[4];
r[14]=0xa298u;
calli(c,R32(r[2]+0x20u));
r[1]=r[13]+0x8u;
r[2]=r[6]+0xcu;
W32(r[13]+0xcu,r[0]);
r[0]=r[5];
{uint32_t t=r[8];r[14]=0xa2acu;calli(c,t);}
goto L_a25c;
}
void f_a2b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
r[4]=r[1];
if(!Z){goto L_a35c;}
r[3]=R32(r[1]+0x2cu);
r[0]=0xee658u;
r[10]=R32(r[1]+0x28u);
r[8]=R32(r[3]+0x38u);
r[14]=0xa2e4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a38c;}
L_a2ec: r[3]=R32(r[8]+0x37cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_a384;}
r[12]=R32(r[0]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a384;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_a324;}
L_a310: r[0]=R32(r[0]+0x60u);
r[3]=r[3]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_a310;}
L_a324: r[2]=R32(r[5]+0x8u);
r[9]=0x0u;
r[1]=r[9]+0x1800u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[1]);
W32(r[13]+0x4u,r[0]);
if(!Z){r[2]=r[2]+0x10u;}
r[0]=r[10];
r[1]=r[4];
r[3]=r[13]+0x10u;
W32(r[13]+0x10u,r[9]);
W32(r[13]+0x14u,r[9]);
r[14]=0xa358u;f_4e2bc(c);
goto L_a378;
L_a35c: r[0]=R32(r[1]+0x2cu);
r[1]=R32(r[5]+0x4u);
r[14]=0xa368u;f_50900(c);
r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xa378u;f_427e4(c);
L_a378: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a384: r[0]=0x0u;
goto L_a324;
L_a38c: r[2]=0xf7498u;
r[1]=R32(r[2]);
r[0]=R32(r[1]);
W32(r[13]+0xcu,r[0]);
r[0]=0xee658u;
r[14]=0xa3a4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a3b8;}
L_a3ac: r[0]=0xee658u;
r[14]=0xa3b4u;f_8498(c);
goto L_a2ec;
L_a3b8: r[0]=R32(r[13]+0xcu);
r[1]=0xee658u;
r[14]=0xa3c4u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[12]=t;}
if(Z){goto L_a3ac;}
r[9]=R32(r[12]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a41c;}
r[11]=r[12]+0x4u;
L_a3dc: r[0]=r[11];
W32(r[13]+0x8u,r[12]);
r[14]=0xa3e8u;f_4a034(c);
r[12]=R32(r[13]+0x8u);
r[14]=R32(r[12]);
r[3]=r[14]-0x1u;
{uint32_t x=r[3],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[11]+0x60u);}
r[6]=r[6]+0x1u;
if((Z||N!=V)){W32(r[11]+0x60u,r[3]);}
if((!Z&&N==V)){r[3]=r[11]+r[3];}
if((!Z&&N==V)){W32(r[11]+0x60u,r[3]);}
if((!Z&&N==V)){r[11]=r[3];}
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a3dc;}
L_a41c: r[0]=0xf74a0u;
r[1]=R32(r[13]+0xcu);
r[2]=r[12];
r[3]=0xee658u;
r[0]=R32(r[0]);
r[14]=0xa434u;f_8368(c);
goto L_a3ac;
}
void f_a444(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
r[4]=r[1];
if(!Z){goto L_a4c8;}
r[5]=R32(r[1]+0x28u);
r[0]=R32(r[1]+0x24u);
r[8]=R32(r[5]+0x1cu);
r[14]=0xa474u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a494;}
r[3]=R32(r[3]);
r[14]=0xa488u;
calli(c,R32(r[3]+0x10u));
r[0]=r[4];
r[1]=0xfu;
r[14]=0xa494u;f_368fc(c);
L_a494: r[2]=R32(r[4]+0x2cu);
r[0]=0xc00u;
r[3]=r[8];
r[1]=R32(r[2]+0x38u);
r[2]=R32(r[1]+0x3f8u);
W32(r[13],r[0]);
r[1]=r[4];
r[0]=r[5];
W32(r[13]+0x4u,r[6]);
r[14]=0xa4bcu;f_4e818(c);
L_a4bc: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a4c8: r[0]=R32(r[1]+0x2cu);
r[1]=R32(r[5]+0x4u);
r[14]=0xa4d4u;f_50900(c);
r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xa4e4u;f_427e4(c);
goto L_a4bc;
}
void f_a4e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
r[4]=r[1];
if(!Z){goto L_a56c;}
r[5]=R32(r[1]+0x28u);
r[0]=R32(r[1]+0x24u);
r[8]=R32(r[5]+0x1cu);
r[14]=0xa518u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a538;}
r[3]=R32(r[3]);
r[14]=0xa52cu;
calli(c,R32(r[3]+0x10u));
r[0]=r[4];
r[1]=0xbu;
r[14]=0xa538u;f_368fc(c);
L_a538: r[2]=R32(r[4]+0x2cu);
r[0]=0xc00u;
r[3]=r[8];
r[1]=R32(r[2]+0x38u);
r[2]=R32(r[1]+0x204u);
W32(r[13],r[0]);
r[1]=r[4];
r[0]=r[5];
W32(r[13]+0x4u,r[6]);
r[14]=0xa560u;f_4e818(c);
L_a560: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a56c: r[0]=R32(r[1]+0x2cu);
r[1]=R32(r[5]+0x4u);
r[14]=0xa578u;f_50900(c);
r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xa588u;f_427e4(c);
goto L_a560;
}
void f_a58c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x8u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
r[5]=r[0];
r[4]=r[1];
if(!Z){goto L_a610;}
r[5]=R32(r[1]+0x28u);
r[0]=R32(r[1]+0x24u);
r[8]=R32(r[5]+0x1cu);
r[14]=0xa5bcu;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_a5dc;}
r[3]=R32(r[3]);
r[14]=0xa5d0u;
calli(c,R32(r[3]+0x10u));
r[0]=r[4];
r[1]=0x9u;
r[14]=0xa5dcu;f_368fc(c);
L_a5dc: r[2]=R32(r[4]+0x2cu);
r[0]=0xc00u;
r[3]=r[8];
r[1]=R32(r[2]+0x38u);
r[2]=R32(r[1]+0x148u);
W32(r[13],r[0]);
r[1]=r[4];
r[0]=r[5];
W32(r[13]+0x4u,r[6]);
r[14]=0xa604u;f_4e818(c);
L_a604: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a610: r[0]=R32(r[1]+0x2cu);
r[1]=R32(r[5]+0x4u);
r[14]=0xa61cu;f_50900(c);
r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xa62cu;f_427e4(c);
goto L_a604;
}
void f_a630(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[2]=0x4u;
r[3]=0x0u;
r[1]=0x0u;
W32(r[0],r[1]);
W32(r[2]+r[0],r[3]);
r[3]=r[2]+0x4u;
L_a648: r[9]=r[3]+0x4u;
r[12]=0x0u;
W32(r[3]+r[0],r[12]);
r[1]=r[9]+0x4u;
W32(r[9]+r[0],r[12]);
r[2]=r[3]+0xcu;
r[9]=r[3]+0x10u;
W32(r[1]+r[0],r[12]);
W32(r[2]+r[0],r[12]);
r[1]=r[3]+0x14u;
W32(r[9]+r[0],r[12]);
r[2]=r[3]+0x18u;
r[9]=r[3]+0x1cu;
r[3]=r[3]+0x20u;
{uint32_t x=r[3],y=0x48u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[1]+r[0],r[12]);
W32(r[2]+r[0],r[12]);
W32(r[9]+r[0],r[12]);
if(!Z){goto L_a648;}
return;
}
void f_a698(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x8u);
r[3]=r[1]+r[0];
W32(r[0]+0x8u,r[3]);
return;
}
void f_a6a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x48u;
r[12]=0x0u;
r[14]=0x4u;
W32(r[3],r[12]);
r[8]=r[1];
W32(r[2],r[12]);
r[5]=r[2];
W32(r[13],r[12]);
r[6]=r[3];
r[1]=r[13];
r[12]=r[14]+0x4u;
r[4]=r[0];
r[0]=0x0u;
W32(r[14]+r[13],r[0]);
L_a6ec: r[3]=r[12]+0x4u;
r[2]=r[3]+0x4u;
r[14]=r[12]+0x10u;
r[0]=r[12]+0xcu;
r[9]=0x0u;
W32(r[12]+r[1],r[9]);
W32(r[3]+r[1],r[9]);
W32(r[2]+r[1],r[9]);
r[3]=r[12]+0x14u;
W32(r[0]+r[1],r[9]);
r[2]=r[12]+0x18u;
W32(r[14]+r[1],r[9]);
r[14]=r[12]+0x1cu;
r[12]=r[12]+0x20u;
{uint32_t x=r[12],y=0x48u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[3]+r[1],r[9]);
W32(r[2]+r[1],r[9]);
W32(r[14]+r[1],r[9]);
if(!Z){goto L_a6ec;}
r[2]=R32(r[4]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a7a8;}
r[0]=R32(r[4]+0x8u);
goto L_a778;
L_a74c: {uint32_t x=r[12],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a7b4;}
r[14]=R32(r[1]+(r[12]<<2));
r[3]=R32(r[8]+(r[12]<<2));
r[14]=r[14]+0x1u;
{uint32_t x=r[14],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a7a8;}
W32(r[1]+(r[12]<<2),r[14]);
L_a76c: r[9]=r[9]+0x1u;
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_a7a8;}
L_a778: r[12]=R32(r[0]+(r[9]<<2));
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a76c;}
{uint32_t x=r[12],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a74c;}
r[3]=R32(r[5]);
r[9]=r[9]+0x1u;
r[2]=r[3]+0x1u;
W32(r[5],r[2]);
r[2]=R32(r[4]+0x4u);
{uint32_t x=r[2],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_a778;}
L_a7a8: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_a7b4: r[2]=R32(r[6]);
r[12]=r[2]+0x1u;
W32(r[6],r[12]);
r[2]=R32(r[4]+0x4u);
goto L_a76c;
}
void f_a7c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[13]=r[13]-0x48u;
r[3]=R32(r[1]+0x4u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_aa34;}
r[9]=r[13];
r[12]=0x8u;
r[4]=0x0u;
W32(r[13],r[4]);
W32(r[13]+0x4u,r[4]);
L_a7f8: r[3]=r[12]+0x4u;
r[2]=0x0u;
W32(r[12]+r[9],r[2]);
r[4]=r[3]+0x4u;
W32(r[3]+r[9],r[2]);
r[3]=r[12]+0xcu;
W32(r[4]+r[9],r[2]);
W32(r[3]+r[9],r[2]);
r[4]=r[12]+0x10u;
r[3]=r[12]+0x14u;
W32(r[4]+r[9],r[2]);
W32(r[3]+r[9],r[2]);
r[4]=r[12]+0x18u;
r[3]=r[12]+0x1cu;
r[12]=r[12]+0x20u;
{uint32_t x=r[12],y=0x48u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+r[9],r[2]);
W32(r[3]+r[9],r[2]);
if(!Z){goto L_a7f8;}
r[4]=R32(r[0]+0x4u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_aa30;}
r[14]=R32(r[0]+0x8u);
r[0]=r[4]-0x1u;
r[2]=r[0]&0x3u;
r[0]=R32(r[14]);
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a88c;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a88c;}
r[3]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[3]);
L_a88c: r[0]=0x0u;
r[3]=r[0]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa30;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a958;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a91c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e8;}
r[0]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a8e4;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a8e4;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a8e4: r[3]=r[3]+0x1u;
L_a8e8: r[0]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a918;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a918;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a918: r[3]=r[3]+0x1u;
L_a91c: r[0]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a94c;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a94c;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a94c: r[3]=r[3]+0x1u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa30;}
L_a958: r[0]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a988;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a988;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a988: r[3]=r[3]+0x1u;
r[0]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9bc;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9bc;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a9bc: r[0]=r[3]+0x1u;
r[0]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_a9f0;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_a9f0;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_a9f0: r[0]=r[3]+0x2u;
r[0]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_aa24;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aa24;}
r[2]=R32(r[9]+(r[0]<<2));
r[12]=R32(r[1]+(r[0]<<2));
r[2]=r[2]+0x1u;
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_aa34;}
W32(r[9]+(r[0]<<2),r[2]);
L_aa24: r[3]=r[3]+0x3u;
{uint32_t x=r[3],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_a958;}
L_aa30: r[0]=0x0u;
L_aa34: r[13]=r[7]-0x4u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_aa3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xd8u;
r[9]=0xf749cu;
W32(r[13]+0x4u,r[0]);
r[0]=0xacf8u;
W32(r[13],r[1]);
r[2]=R32(r[9]);
r[1]=0xf6376u;
W32(r[13]+0x3cu,r[0]);
r[0]=r[13]+0x18u;
W32(r[13]+0x34u,r[1]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x38u,r[7]);
W32(r[13]+0x40u,r[13]);
r[14]=0xaa84u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x4u);
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab10;}
r[14]=r[13]+0x4cu;
r[12]=r[13]+0xccu;
r[0]=r[1]+0x4u;
r[2]=r[1]+0x4u;
W32(r[13]+0xccu,r[14]);
W32(r[13]+0xd0u,r[14]);
W32(r[13]+0xd4u,r[12]);
goto L_aac4;
L_aab4: r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ab00;}
L_aac0: r[0]=r[2];
L_aac4: r[3]=R32(r[2]);
r[1]=R32(r[13]);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aab4;}
r[3]=R32(r[13]+0xd0u);
r[9]=R32(r[13]+0xd4u);
{uint32_t x=r[3],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aab4;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3],r[2]);}
r[2]=r[3]+0x4u;
W32(r[13]+0xd0u,r[2]);
r[2]=R32(r[0]+0xcu);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_aac0;}
L_ab00: r[3]=R32(r[13]+0xccu);
r[1]=R32(r[13]+0xd0u);
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ab38;}
L_ab10: r[14]=0x0u;
W32(r[13]+0xcu,r[14]);
L_ab18: r[0]=r[13]+0x18u;
r[14]=0xab20u;h__Unwind_SjLj_Unregister(c);
r[0]=R32(r[13]+0xcu);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ab38: W32(r[13]+0x8u,r[2]);
L_ab3c: r[14]=r[1]-r[3];
r[0]=0x1u;
r[12]=(uint32_t)((int32_t)r[14]>>2);
W32(r[13]+0x1cu,r[0]);
r[1]=r[12]-0x1u;
r[0]=0x0u;
r[14]=0xab58u;f_c4544(c);
r[3]=R32(r[13]+0xccu);
r[9]=R32(r[3]+(r[0]<<2));
W32(r[13]+0xcu,r[9]);
r[1]=R32(r[9]+0x4u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_ab18;}
r[1]=R32(r[13]+0xcu);
r[2]=0x0u;
W32(r[13]+0x14u,r[2]);
L_ab7c: r[12]=R32(r[1]+0x8u);
r[3]=R32(r[12]+(r[2]<<2));
{uint32_t x=r[3],y=0xdu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
W32(r[13]+0x10u,r[3]);
if(Z){goto L_abac;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_abac;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[3],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_abc4;}
L_abac: r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[0]=0x5u;
r[14]=0xabbcu;f_de18(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac54;}
L_abc4: r[14]=R32(r[13]+0x10u);
r[0]=r[14]-0x3u;
{uint32_t x=r[0],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_acd4; case 1: goto L_acc0; case 2: goto L_acb0; case 3: goto L_ac9c; case 4: goto L_ac88; case 5: goto L_ac1c; case 6: goto L_ac1c; case 7: goto L_ac1c; case 8: goto L_ac74; case 9: goto L_ac3c; case 10: goto L_ac04; default: trap(c,0xabd0);}}
goto L_ac1c;
L_ac04: r[0]=0x1u;
W32(r[13]+0x1cu,r[0]);
r[0]=0x4u;
r[14]=0xac14u;f_de60(c);
L_ac14: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ac54;}
L_ac1c: r[1]=R32(r[13]+0x14u);
r[2]=r[1]+0x1u;
r[1]=R32(r[13]+0xcu);
W32(r[13]+0x14u,r[2]);
r[9]=R32(r[1]+0x4u);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ab7c;}
goto L_ab18;
L_ac3c: r[14]=0x1u;
W32(r[13]+0x1cu,r[14]);
r[0]=0x5u;
r[14]=0xac4cu;f_de60(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ac1c;}
L_ac54: r[12]=R32(r[13]+0x8u);
r[3]=r[12]+0x1u;
{uint32_t x=r[3],y=0x19u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[3]);
if(Z){goto L_ace8;}
r[1]=R32(r[13]+0xd0u);
r[3]=R32(r[13]+0xccu);
goto L_ab3c;
L_ac74: r[2]=0x1u;
W32(r[13]+0x1cu,r[2]);
r[0]=0x6u;
r[14]=0xac84u;f_de60(c);
goto L_ac14;
L_ac88: r[12]=0x1u;
W32(r[13]+0x1cu,r[12]);
r[0]=0x2u;
r[14]=0xac98u;f_de60(c);
goto L_ac14;
L_ac9c: r[3]=0x1u;
W32(r[13]+0x1cu,r[3]);
r[0]=0x3u;
r[14]=0xacacu;f_de60(c);
goto L_ac14;
L_acb0: r[0]=0x1u;
W32(r[13]+0x1cu,r[0]);
r[14]=0xacbcu;f_de60(c);
goto L_ac14;
L_acc0: r[9]=0x1u;
W32(r[13]+0x1cu,r[9]);
r[0]=0x3u;
r[14]=0xacd0u;f_d9f4(c);
goto L_ac14;
L_acd4: r[1]=0x1u;
W32(r[13]+0x1cu,r[1]);
r[0]=0x2u;
r[14]=0xace4u;f_d9f4(c);
goto L_ac14;
L_ace8: r[0]=R32(r[13]+0xccu);
r[2]=R32(r[0]);
W32(r[13]+0xcu,r[2]);
goto L_ab18;
}
void f_acf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x20u);
W32(r[13]+0x1cu,r[4]);
r[14]=0xad08u;h__Unwind_SjLj_Resume(c);return;
}
void f_ad14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0x0u;
W32(r[0],r[3]);
return;
}
void f_ad20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x60u;
r[3]=0x0u;
r[1]=0x4u;
W32(r[0]+0x28u,r[3]);
r[4]=r[0]+r[1];
r[3]=r[1]+0x4u;
r[5]=r[0];
r[0]=0x0u;
W32(r[4]+0x28u,r[0]);
L_ad50: r[1]=r[3]+0x4u;
r[12]=r[5]+r[3];
r[2]=r[5]+r[1];
r[9]=0x0u;
W32(r[12]+0x28u,r[9]);
r[0]=r[1]+0x4u;
W32(r[2]+0x28u,r[9]);
r[14]=r[3]+0xcu;
r[2]=r[3]+0x10u;
r[4]=r[5]+r[0];
r[12]=r[5]+r[14];
r[1]=r[5]+r[2];
r[0]=r[3]+0x14u;
r[14]=r[3]+0x18u;
r[2]=r[3]+0x1cu;
W32(r[4]+0x28u,r[9]);
W32(r[12]+0x28u,r[9]);
r[4]=r[5]+r[0];
W32(r[1]+0x28u,r[9]);
r[12]=r[5]+r[14];
r[1]=r[5]+r[2];
r[0]=r[3]+0x20u;
r[14]=r[3]+0x24u;
r[2]=r[3]+0x28u;
W32(r[4]+0x28u,r[9]);
r[3]=r[3]+0x2cu;
W32(r[12]+0x28u,r[9]);
r[4]=r[5]+r[0];
W32(r[1]+0x28u,r[9]);
r[12]=r[5]+r[14];
r[1]=r[5]+r[2];
{uint32_t x=r[3],y=0x60u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x28u,r[9]);
W32(r[12]+0x28u,r[9]);
W32(r[1]+0x28u,r[9]);
if(!Z){goto L_ad50;}
r[0]=R32(r[5]+0xcu);
r[0]=r[0]+0x344u;
r[14]=0xadecu;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_ae48;}
L_adf4: r[0]=r[4];
r[14]=0xadfcu;f_3a4f8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if(Z){r[6]=r[0]-0x1u;}
if(Z){goto L_ae14;}
{uint32_t x=r[6],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_ae30;}
L_ae14: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xae24u;
calli(c,R32(r[2]+0x20u));
r[1]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae54;}
L_ae30: r[3]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[3]+0x344u;
r[14]=0xae40u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_adf4;}
L_ae48: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ae54: r[0]=r[4];
r[8]=R32(r[5]+0x10u);
r[14]=0xae60u;f_3a75c(c);
r[1]=r[0];
r[0]=r[8];
r[14]=0xae6cu;f_19bac(c);
r[12]=(r[6]<<2);
r[2]=r[12]+r[5];
r[9]=R32(r[2]+0x28u);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ae9c;}
r[14]=R32(r[13]+(r[6]<<2));
r[1]=r[13];
{uint32_t x=r[0],y=r[14],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_ae30;}
L_ae90: W32(r[2]+0x28u,r[4]);
W32(r[1]+(r[6]<<2),r[0]);
goto L_ae30;
L_ae9c: r[1]=r[13];
goto L_ae90;
}
void f_aea4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0xcu);
r[10]=r[1];
r[8]=r[2];
r[0]=r[0]+0x2bcu;
r[14]=0xaeccu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_af08;}
L_aed4: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aef0;}
r[2]=R32(r[4]+0x308u);
r[1]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af14;}
L_aef0: r[14]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[14]+0x2bcu;
r[14]=0xaf00u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_aed4;}
L_af08: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_af14: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af78;}
L_af1c: r[0]=R32(r[5]+0xcu);
r[1]=0x4u;
r[3]=r[13];
r[6]=R32(r[0]+0x134u);
r[0]=r[10];
r[2]=r[6];
r[14]=0xaf38u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_aef0;}
r[0]=r[4]+0x84u;
r[14]=0xaf48u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_aef0;}
{uint32_t x=r[8],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_afa8;}
{uint32_t x=r[8],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_af90;}
r[3]=R32(r[3]);
r[1]=R32(r[13]);
r[2]=r[6];
r[14]=0xaf74u;
calli(c,R32(r[3]+0x4u));
goto L_aef0;
L_af78: r[0]=R32(r[4]+0x50u);
r[1]=r[10];
r[14]=0xaf84u;f_466e8(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_af1c;}
goto L_aef0;
L_af90: r[12]=R32(r[3]);
r[1]=R32(r[13]);
r[2]=r[6];
r[14]=0xafa4u;
calli(c,R32(r[12]+0x0u));
goto L_aef0;
L_afa8: r[9]=R32(r[3]);
r[1]=R32(r[13]);
r[2]=r[6];
r[14]=0xafbcu;
calli(c,R32(r[9]+0x8u));
goto L_aef0;
}
void f_afc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[5]=r[0];
r[0]=R32(r[0]+0x2cu);
r[8]=(uint32_t)(uint8_t)r[1];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b10c;}
r[14]=0xafe8u;f_3a75c(c);
W32(r[13],r[0]);
r[0]=R32(r[5]+0xcu);
r[0]=r[0]+0x344u;
r[14]=0xaff8u;f_3e408(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b10c;}
r[3]=0x0u;
r[10]=r[3];
r[11]=~0x80000000u;
W32(r[13]+0x4u,r[3]);
goto L_b03c;
L_b014: r[0]=r[4];
r[14]=0xb01cu;f_40cfc(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b118;}
L_b024: r[14]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[14]+0x344u;
r[14]=0xb034u;f_3dd90(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b0ec;}
L_b03c: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b014;}
r[0]=r[4];
r[14]=0xb04cu;f_40ce8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b024;}
L_b054: r[0]=r[4];
r[14]=0xb05cu;f_40d88(c);
r[6]=r[0];
r[0]=R32(r[5]+0x14u);
r[1]=r[6];
r[2]=R32(r[0]);
r[14]=0xb074u;
calli(c,R32(r[2]+0x0u));
r[1]=r[0];
r[0]=R32(r[5]+0x8u);
{uint32_t x=r[1],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b10c;}
r[14]=0xb088u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b024;}
r[1]=r[6];
r[0]=R32(r[5]+0x14u);
r[14]=0xb09cu;f_26020(c);
r[1]=R32(r[13]);
r[6]=r[0];
r[14]=0xb0a8u;f_466e8(c);
r[9]=R32(r[13]+0x4u);
r[14]=R32(r[5]+0xcu);
r[1]=r[4];
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[12]=0x0u;}
if((!Z&&N==V)){r[12]=0x1u;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[6];}
if(!Z){r[11]=r[0];}
r[0]=r[14]+0x344u;
if(!Z){r[10]=r[4];}
W32(r[13]+0x4u,r[9]);
r[14]=0xb0e4u;f_3dd90(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_b03c;}
L_b0ec: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b10c;}
r[0]=R32(r[5]+0x10u);
r[1]=R32(r[13]+0x4u);
r[2]=0x3u;
r[14]=0xb104u;f_19dac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b130;}
L_b10c: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b118: r[0]=r[4];
r[14]=0xb120u;f_40cb8(c);
r[1]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b054;}
goto L_b10c;
L_b130: r[0]=R32(r[5]+0x10u);
r[1]=R32(r[5]+0x1cu);
r[2]=R32(r[13]+0x4u);
r[3]=R32(r[5]+0x8u);
r[14]=0xb144u;f_1b498(c);
r[0]=r[5];
r[1]=R32(r[13]+0x4u);
r[2]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_aea4(c); return;
}
void f_b160(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x2cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b244;}
r[14]=0xb184u;f_3a75c(c);
r[10]=r[0];
r[0]=R32(r[5]+0xcu);
r[0]=r[0]+0x2bcu;
r[14]=0xb194u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b244;}
r[6]=0x0u;
r[8]=r[6];
goto L_b1c0;
L_b1a8: r[1]=R32(r[5]+0xcu);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0xb1b8u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b228;}
L_b1c0: r[0]=r[4]+0x2bcu;
r[14]=0xb1c8u;f_4fe34(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1a8;}
r[0]=R32(r[4]+0x308u);
r[1]=R32(r[5]+0x8u);
r[14]=0xb1dcu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b1a8;}
r[0]=R32(r[4]+0x50u);
r[1]=r[10];
r[14]=0xb1f0u;f_466e8(c);
r[1]=R32(r[5]+0xcu);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=0x1u;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=r[3]|0x1u;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[8]=r[0];}
r[0]=r[1]+0x2bcu;
r[1]=r[4];
if(!Z){r[6]=r[4];}
r[14]=0xb220u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_b1c0;}
L_b228: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b244;}
r[0]=R32(r[5]+0x10u);
r[1]=r[6];
r[14]=0xb23cu;f_19cf0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b250;}
L_b244: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b250: r[9]=R32(r[6]+0x28u);
r[2]=R32(r[5]+0x8u);
r[0]=R32(r[5]+0x10u);
r[1]=R32(r[5]+0x1cu);
r[4]=R32(r[9]+0x1cu);
W32(r[13],r[2]);
r[2]=r[6];
r[3]=r[4];
r[14]=0xb274u;f_1b41c(c);
r[0]=r[5];
r[1]=r[4];
r[2]=0x1u;
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_aea4(c); return;
}
void f_b290(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x44u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
r[5]=r[0];
if(Z){goto L_b458;}
r[3]=R32(r[0]+0x2cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[3]);
if(Z){goto L_b464;}
r[4]=0xf3378u;
r[8]=r[13]+0x4u;
{uint32_t t=r[4];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);}
L_b2cc: if(k_b2cc(c))goto L_b2cc;
r[0]=R32(r[5]+0xcu);
r[0]=r[0]+0x344u;
r[14]=0xb2d8u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b334;}
L_b2e0: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xb2f0u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b31c;}
r[12]=R32(r[4]);
r[0]=r[4];
r[14]=0xb308u;
calli(c,R32(r[12]+0x20u));
r[11]=r[0]+0x100u;
r[2]=(uint32_t)(int16_t)R16(r[11]+0x78u);
r[10]=R32(r[8]+(r[2]<<2));
r[9]=r[10]+0x1u;
W32(r[8]+(r[2]<<2),r[9]);
L_b31c: r[14]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[14]+0x344u;
r[14]=0xb32cu;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_b2e0;}
L_b334: r[3]=R32(r[5]+0xcu);
r[10]=0x0u;
r[4]=r[10];
r[0]=r[3]+0x124u;
r[14]=0xb348u;f_49378(c);
r[11]=r[10];
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_b390;}
L_b354: r[6]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[6]+0x124u;
r[14]=0xb364u;f_4933c(c);
r[1]=R32(r[5]+0x8u);
r[6]=r[0];
r[14]=0xb370u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b42c;}
L_b378: r[4]=r[4]+0x1u;
L_b37c: r[3]=R32(r[5]+0xcu);
r[0]=r[3]+0x124u;
r[14]=0xb388u;f_49378(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_b354;}
L_b390: {uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b464;}
r[0]=R32(r[13]);
r[14]=0xb3a0u;f_3a75c(c);
r[11]=r[0];
r[0]=R32(r[5]+0xcu);
r[0]=r[0]+0x344u;
r[14]=0xb3b0u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_b464;}
r[6]=0x0u;
r[8]=r[6];
L_b3c0: r[1]=R32(r[4]);
r[0]=r[4];
r[14]=0xb3d0u;
calli(c,R32(r[1]+0x20u));
{uint32_t x=r[0],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b470;}
L_b3d8: r[9]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[9]+0x344u;
r[14]=0xb3e8u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_b3c0;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b464;}
r[1]=R32(r[5]+0x1cu);
r[2]=r[6];
r[0]=R32(r[5]+0x10u);
r[14]=0xb408u;f_1b810(c);
r[0]=r[6];
r[14]=0xb410u;f_3a4f0(c);
r[2]=0x1u;
r[1]=r[0];
r[0]=r[5];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_aea4(c); return;
L_b42c: r[3]=R32(r[8]+(r[4]<<2));
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b378;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b448;}
{uint32_t x=r[11],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b378;}
L_b448: r[10]=r[6];
r[11]=r[3];
r[4]=r[4]+0x1u;
goto L_b37c;
L_b458: r[0]=R32(r[0]+0x10u);
r[1]=R32(r[5]+0x1cu);
r[14]=0xb464u;f_1b810(c);
L_b464: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b470: r[0]=R32(r[5]+0x10u);
r[1]=r[4];
r[14]=0xb47cu;f_19c34(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b3d8;}
r[0]=r[4];
r[14]=0xb48cu;f_3a75c(c);
r[1]=r[11];
r[14]=0xb494u;f_466e8(c);
{uint32_t x=r[8],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2]|0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4];}
if(!Z){r[8]=r[0];}
goto L_b3d8;
}
void f_b4bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[5]=r[0];
r[0]=R32(r[0]+0x10u);
r[6]=r[1];
r[14]=0xb4dcu;f_19c34(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b558;}
L_b4e4: r[0]=r[6];
r[4]=R32(r[5]+0x10u);
r[14]=0xb4f0u;f_3a75c(c);
r[2]=0x3u;
r[1]=r[0];
r[0]=r[4];
r[14]=0xb500u;f_19500(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b534;}
r[0]=r[6];
r[4]=R32(r[5]+0x10u);
r[8]=R32(r[5]+0x1cu);
r[14]=0xb518u;f_3a75c(c);
r[3]=R32(r[5]+0x8u);
r[1]=r[8];
W32(r[13],r[3]);
r[3]=0x1u;
r[2]=r[0];
r[0]=r[4];
r[14]=0xb534u;f_1b4d0(c);
L_b534: r[0]=r[6];
r[14]=0xb53cu;f_3a4f0(c);
r[2]=0x2u;
r[1]=r[0];
r[0]=r[5];
r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_aea4(c); return;
L_b558: r[0]=r[6];
r[4]=R32(r[5]+0x10u);
r[8]=R32(r[5]+0x1cu);
r[14]=0xb568u;f_3a75c(c);
r[2]=R32(r[5]+0x8u);
r[1]=r[8];
W32(r[13],r[2]);
r[2]=r[6];
r[3]=r[0];
r[0]=r[4];
r[14]=0xb584u;f_1b3e4(c);
goto L_b4e4;
}
void f_b588(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0x4u;
r[3]=R32(r[0]);
r[5]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b5e0;}
r[0]=R32(r[1]+0x2cu);
r[14]=0xb5b0u;f_4fe7c(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){goto L_b610;}
L_b5bc: r[1]=R32(r[4]+0x28u);
r[2]=R32(r[5]+0xcu);
r[3]=r[13];
r[0]=R32(r[1]+0x1cu);
r[2]=R32(r[2]+0x134u);
r[1]=0x8u;
r[14]=0xb5d8u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b5e8;}
L_b5e0: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_b5e8: r[0]=R32(r[4]+0x24u);
r[14]=0xb5f0u;f_4efe4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[9]=t;}
if(!Z){r[3]=R32(r[5]+0xcu);}
if(!Z){r[12]=R32(r[9]);}
if(!Z){r[1]=R32(r[13]);}
if(!Z){r[2]=R32(r[3]+0x134u);}
if(!Z){r[14]=0xb60cu;}
if(!Z){calli(c,R32(r[12]+0x8u));}
goto L_b5e0;
L_b610: if(k_b610(c))goto L_b5bc;
r[0]=r[4];
r[14]=0xb618u;f_dd14(c);
goto L_b5bc;
}
void f_b61c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[3]=0xf749cu;
r[12]=0xf637cu;
r[9]=0xb784u;
W32(r[13],r[0]);
r[14]=R32(r[3]);
r[0]=r[13]+0xcu;
W32(r[13]+0x28u,r[12]);
W32(r[13]+0x24u,r[14]);
W32(r[13]+0x2cu,r[7]);
W32(r[13]+0x30u,r[9]);
W32(r[13]+0x34u,r[13]);
r[14]=0xb660u;h__Unwind_SjLj_Register(c);
r[2]=R32(r[13]);
r[1]=r[13]+0x40u;
r[0]=r[13]+0x4cu;
r[3]=0x1u;
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[1]);
W32(r[13]+0x54u,r[0]);
r[1]=R32(r[2]+0x8u);
r[0]=R32(r[2]+0x14u);
W32(r[13]+0x10u,r[3]);
r[2]=r[13]+0x40u;
r[14]=0xb690u;f_260d4(c);
r[2]=R32(r[13]+0x4cu);
r[3]=R32(r[13]+0x50u);
{uint32_t x=r[2],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b720;}
r[0]=r[3]-r[2];
r[1]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b73c;}
r[3]=0x0u;
W32(r[13]+0x8u,r[3]);
goto L_b6e4;
L_b6bc: r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x50u);
r[0]=r[2]+0x1u;
r[2]=R32(r[13]+0x4cu);
W32(r[13]+0x8u,r[0]);
r[14]=r[3]-r[2];
r[3]=R32(r[13]+0x8u);
r[1]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b73c;}
L_b6e4: r[1]=R32(r[13]);
r[0]=R32(r[1]+0x10u);
r[1]=R32(r[2]+(r[3]<<2));
r[2]=0x1u;
W32(r[13]+0x10u,r[2]);
r[2]=0x3u;
r[14]=0xb700u;f_19dac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b6bc;}
r[9]=R32(r[13]+0x4cu);
r[12]=R32(r[13]+0x8u);
r[0]=R32(r[13]);
r[2]=0x0u;
r[1]=R32(r[9]+(r[12]<<2));
r[14]=0xb720u;f_aea4(c);
L_b720: r[0]=r[13]+0xcu;
r[14]=0xb728u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b73c: r[9]=0x1u;
W32(r[13]+0x10u,r[9]);
r[0]=0x0u;
r[1]=r[1]-0x1u;
r[14]=0xb750u;f_c4544(c);
r[14]=R32(r[13]+0x4cu);
r[12]=R32(r[13]);
r[1]=R32(r[14]+(r[0]<<2));
r[3]=R32(r[12]+0x8u);
r[0]=R32(r[12]+0x10u);
W32(r[13]+0x4u,r[1]);
r[2]=R32(r[13]+0x4u);
r[1]=R32(r[12]+0x1cu);
r[14]=0xb774u;f_1b498(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=0x0u;
r[14]=0xb780u;f_aea4(c);
goto L_b720;
}
void f_b784(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x14u);
W32(r[13]+0x10u,r[4]);
r[14]=0xb794u;h__Unwind_SjLj_Resume(c);return;
}
void f_b7a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[4]=R32(r[13]+0x28u);
r[8]=r[0];
r[5]=r[1];
r[1]=r[13]+0x4u;
r[2]=R32(r[2]);
r[0]=r[3];
W32(r[13],r[1]);
r[3]=r[13]+0x8u;
r[1]=r[8];
r[6]=R32(r[13]+0x2cu);
r[14]=0xb7dcu;f_1fc74(c);
r[2]=R32(r[4]+0x1cu);
r[10]=R32(r[4]+0x18u);
r[9]=R32(r[13]+0x4u);
r[3]=r[2]-r[10];
{uint32_t x=r[5],y=(uint32_t)((int32_t)r[3]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_b83c;}
r[0]=R32(r[4]+0x20u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b810;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=r[2]+0x4u;
if(!Z){W32(r[2],r[8]);}
W32(r[4]+0x1cu,r[12]);
L_b810: r[3]=R32(r[6]+0x1cu);
r[2]=R32(r[6]+0x20u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b830;}
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[3],r[9]);}
r[9]=r[3]+0x4u;
W32(r[6]+0x1cu,r[9]);
L_b830: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_b83c: r[14]=R32(r[6]+0x18u);
r[5]=R32(r[6]+0x1cu);
r[4]=r[5]-r[14];
r[1]=R32(r[14]);
r[5]=(uint32_t)((int32_t)r[4]>>2);
{uint32_t x=r[5],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=0x0u;}
if((Z||N!=V)){goto L_b9fc;}
r[0]=R32(r[14]+0x4u);
r[3]=0x1u;
r[4]=0x0u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[0];}
r[0]=r[3]+0x1u;
r[12]=r[5]-0x2u;
if((Z||N!=V)){r[4]=r[3];}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[12]&0x7u;
if(Z){goto L_b9fc;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b954;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b938;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b924;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b910;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8fc;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8e8;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b8d4;}
r[2]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[2];}
r[0]=r[0]+0x1u;
L_b8d4: r[3]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[3];}
r[0]=r[0]+0x1u;
L_b8e8: r[12]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[12];}
r[0]=r[0]+0x1u;
L_b8fc: r[2]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[2];}
r[0]=r[0]+0x1u;
L_b910: r[3]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[3];}
r[0]=r[0]+0x1u;
L_b924: r[12]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
if((Z||N!=V)){r[1]=r[12];}
r[0]=r[0]+0x1u;
L_b938: r[2]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[0];}
r[0]=r[0]+0x1u;
if((Z||N!=V)){r[1]=r[2];}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_b9fc;}
L_b954: r[3]=R32(r[14]+(r[0]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[3];}
r[3]=r[0]+0x1u;
if((Z||N!=V)){r[4]=r[0];}
r[2]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[2];}
r[2]=r[3]+0x1u;
if((Z||N!=V)){r[4]=r[3];}
r[12]=R32(r[14]+(r[2]<<2));
r[3]=r[0]+0x3u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[12];}
r[12]=R32(r[14]+(r[3]<<2));
if((Z||N!=V)){r[4]=r[2];}
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[3];}
r[3]=r[0]+0x4u;
if((Z||N!=V)){r[1]=r[12];}
r[2]=R32(r[14]+(r[3]<<2));
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[2];}
r[2]=r[0]+0x5u;
if((Z||N!=V)){r[4]=r[3];}
r[12]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[4]=r[2];}
r[2]=r[0]+0x6u;
if((Z||N!=V)){r[1]=r[12];}
r[3]=R32(r[14]+(r[2]<<2));
{uint32_t x=r[3],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[3];}
r[3]=r[0]+0x7u;
if((Z||N!=V)){r[4]=r[2];}
r[12]=R32(r[14]+(r[3]<<2));
r[0]=r[0]+0x8u;
{uint32_t x=r[12],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=r[12];}
if((Z||N!=V)){r[4]=r[3];}
{uint32_t x=r[0],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_b954;}
L_b9fc: {uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){W32(r[10]+(r[4]<<2),r[8]);}
if((!Z&&N==V)){W32(r[14]+(r[4]<<2),r[9]);}
goto L_b830;
}
void f_ba0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0xf4u;
r[14]=0xf749cu;
r[9]=0xf6382u;
r[2]=0xbd18u;
W32(r[13]+0xcu,r[0]);
r[12]=R32(r[14]);
r[0]=r[13]+0x2cu;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x44u,r[12]);
W32(r[13]+0x48u,r[9]);
W32(r[13]+0x4cu,r[7]);
W32(r[13]+0x50u,r[2]);
W32(r[13]+0x54u,r[13]);
r[14]=0xba54u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x8u);
r[0]=r[13]+0xd0u;
r[3]=r[13]+0xe8u;
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xe8u,r[0]);
W32(r[13]+0xecu,r[0]);
W32(r[13]+0xf0u,r[3]);
if(!Z){goto L_baac;}
r[2]=R32(r[13]+0xcu);
r[3]=0x2u;
r[0]=R32(r[2]+0x10u);
r[1]=R32(r[2]+0x1cu);
W32(r[13]+0x30u,r[3]);
r[2]=r[13]+0xd0u;
r[14]=0xba90u;f_1b514(c);
L_ba90: r[0]=r[13]+0x2cu;
r[14]=0xba98u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_baac: r[9]=R32(r[13]+0xcu);
r[0]=r[13]+0xacu;
r[3]=R32(r[13]+0x8u);
W32(r[13]+0xc4u,r[0]);
W32(r[13]+0xc8u,r[0]);
r[0]=R32(r[9]+0xcu);
r[14]=r[13]+0x60u;
r[2]=r[13]+0xc4u;
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[3]=0x6u;}
r[12]=r[13]+0xa0u;
r[1]=0x1u;
W32(r[13]+0xccu,r[2]);
W32(r[13]+0x28u,r[3]);
W32(r[13]+0xa0u,r[14]);
W32(r[13]+0xa4u,r[14]);
W32(r[13]+0xa8u,r[12]);
W32(r[13]+0x30u,r[1]);
r[0]=r[0]+0x344u;
r[14]=0xbafcu;f_3e1b0(c);
goto L_bb1c;
L_bb00: r[0]=R32(r[13]+0xcu);
r[2]=0x1u;
r[1]=R32(r[13]+0x14u);
r[12]=R32(r[0]+0xcu);
W32(r[13]+0x30u,r[2]);
r[0]=r[12]+0x344u;
r[14]=0xbb1cu;f_3e1b8(c);
L_bb1c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x14u,r[0]);
if(Z){goto L_bbbc;}
r[14]=R32(r[13]+0x14u);
r[9]=0x1u;
r[12]=R32(r[14]);
r[1]=R32(r[12]+0x20u);
W32(r[13]+0x30u,r[9]);
{uint32_t t=r[1];r[14]=0xbb40u;calli(c,t);}
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[2]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bb00;}
r[0]=R32(r[13]+0x14u);
r[14]=0xbb58u;f_3a75c(c);
r[12]=R32(r[13]+0xcu);
r[1]=r[13]+0xacu;
r[9]=r[13]+0xd0u;
W32(r[13]+0x1cu,r[0]);
r[2]=R32(r[12]+0x10u);
r[3]=R32(r[12]+0x18u);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[9]);
r[1]=R32(r[13]+0x28u);
r[14]=0xbb80u;f_b7a0(c);
r[2]=R32(r[13]+0xa4u);
r[3]=R32(r[13]+0xa0u);
r[14]=r[2]-r[3];
r[0]=(uint32_t)((int32_t)r[14]>>2);
{uint32_t x=r[0],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bb00;}
r[1]=R32(r[13]+0xa8u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bb00;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=r[2]+0x4u;
if(!Z){r[1]=R32(r[13]+0x1cu);}
W32(r[13]+0xa4u,r[9]);
if(!Z){W32(r[2],r[1]);}
goto L_bb00;
L_bbbc: r[1]=R32(r[13]+0xcu);
r[3]=0x1u;
r[14]=R32(r[1]+0xcu);
W32(r[13]+0x30u,r[3]);
r[0]=r[14]+0x344u;
r[14]=0xbbd4u;f_3e408(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(Z){goto L_bcf8;}
L_bbe0: r[9]=0x1u;
W32(r[13]+0x30u,r[9]);
r[14]=0xbbecu;f_40d30(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bcd0;}
r[2]=R32(r[13]+0xa0u);
r[14]=R32(r[13]+0xa4u);
r[0]=r[14]-r[2];
r[12]=(uint32_t)((int32_t)r[0]>>2);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bcd0;}
r[3]=0x0u;
W32(r[13]+0x20u,r[3]);
goto L_bc38;
L_bc18: r[2]=R32(r[13]+0xa0u);
r[14]=R32(r[13]+0xa4u);
r[1]=R32(r[13]+0x20u);
r[9]=r[14]-r[2];
r[0]=r[1]+0x1u;
{uint32_t x=r[0],y=(uint32_t)((int32_t)r[9]>>2),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x20u,r[0]);
if((N==V)){goto L_bcd0;}
L_bc38: r[9]=R32(r[13]+0x20u);
r[0]=R32(r[13]+0x18u);
r[1]=R32(r[2]+(r[9]<<2));
r[2]=0x1u;
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x10u,r[1]);
r[14]=0xbc54u;f_40d88(c);
r[1]=r[0];
r[0]=R32(r[13]+0x10u);
r[14]=0xbc60u;f_466e8(c);
{uint32_t x=r[0],y=0x14u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_bc18;}
r[0]=R32(r[13]+0xa0u);
r[14]=R32(r[13]+0x20u);
r[12]=R32(r[0]+(r[14]<<2));
r[0]=R32(r[13]+0x18u);
W32(r[13]+0x24u,r[12]);
r[14]=0xbc80u;f_40d88(c);
r[14]=R32(r[13]+0x24u);
r[2]=(uint32_t)((int32_t)r[0]>>16);
r[1]=(uint32_t)(int16_t)r[0];
r[9]=(uint32_t)(int16_t)r[14]+r[1];
r[12]=r[2]+(uint32_t)((int32_t)r[14]>>16);
r[0]=r[9]+(r[9]>>31);
r[3]=r[12]+(r[12]>>31);
r[2]=(uint32_t)((int32_t)r[0]>>1);
r[12]=(uint32_t)((int32_t)r[3]>>1);
r[3]=R32(r[13]+0xcu);
r[9]=(uint32_t)(int16_t)r[2];
r[1]=r[13]+0xacu;
r[14]=r[13]+0xd0u;
r[2]=R32(r[3]+0x10u);
r[0]=r[9]|(r[12]<<16);
r[3]=R32(r[3]+0x18u);
W32(r[13]+0x4u,r[1]);
W32(r[13],r[14]);
r[1]=R32(r[13]+0x28u);
r[14]=0xbcd0u;f_b7a0(c);
L_bcd0: r[2]=R32(r[13]+0xcu);
r[3]=0x1u;
r[1]=R32(r[13]+0x18u);
r[12]=R32(r[2]+0xcu);
W32(r[13]+0x30u,r[3]);
r[0]=r[12]+0x344u;
r[14]=0xbcecu;f_3dd90(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x18u,r[0]);
if(!Z){goto L_bbe0;}
L_bcf8: r[14]=R32(r[13]+0xcu);
r[9]=0x1u;
r[2]=r[13]+0xd0u;
r[0]=R32(r[14]+0x10u);
r[1]=R32(r[14]+0x1cu);
W32(r[13]+0x30u,r[9]);
r[14]=0xbd14u;f_1b514(c);
goto L_ba90;
}
void f_bd18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x34u);
W32(r[13]+0x30u,r[4]);
r[14]=0xbd28u;h__Unwind_SjLj_Resume(c);return;
}
void o_bd34(CPU*);
void g_bd34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x8u;
r[8]=r[0];
r[0]=R32(r[1]+0x2cu);
r[6]=r[1];
r[5]=r[2];
r[4]=r[3];
r[14]=0xbd5cu;f_4fe7c(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_bee0; case 1: goto L_bef8; case 2: goto L_bd84; case 3: goto L_bf1c; case 4: goto L_bf34; case 5: goto L_bdb4; default: trap(c,0xbd64);}}
goto L_bda8;
L_bd84: {uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bf74;}
L_bd8c: r[2]=0x1u;
L_bd90: r[1]=R32(r[6]+0x2cu);
r[3]=R8(r[1]);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda8;}
r[0]=r[6];
r[14]=0xbda8u;f_db54(c);
L_bda8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_bdb4: {uint32_t x=r[4],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bf98;}
L_bdbc: r[2]=0x1u;
L_bdc0: r[12]=R32(r[6]+0x2cu);
r[9]=R8(r[12]);
{uint32_t x=r[9],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bdd8;}
r[0]=r[6];
r[14]=0xbdd8u;f_db54(c);
L_bdd8: {uint32_t x=r[4],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bda8;}
r[4]=R32(r[6]+0x28u);
r[2]=R32(r[8]+0xcu);
r[0]=r[2]+0x2bcu;
r[11]=R32(r[4]+0x1cu);
r[5]=r[2]+0x2bcu;
r[14]=0xbdf8u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_bda8;}
r[14]=0x80000000u;
r[8]=0x0u;
W32(r[13]+0x4u,r[14]);
goto L_be24;
L_be10: r[1]=r[4];
r[0]=r[5];
r[14]=0xbe1cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_bf58;}
L_be24: r[0]=R32(r[4]+0x2f0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be10;}
r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0xbe40u;
calli(c,R32(r[3]+0x3cu));
r[1]=R32(r[4]+0x308u);
r[14]=0xbe48u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be10;}
r[1]=R8(r[4]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be10;}
r[0]=r[11];
r[1]=R32(r[4]+0x50u);
r[14]=0xbe68u;f_466e8(c);
{uint32_t x=r[0],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be10;}
r[10]=r[4]+0x2bcu;
W32(r[13],r[10]);
r[10]=0x0u-r[0];
r[0]=r[4]+0x2bcu;
r[14]=0xbe84u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[13]);
if(!Z){r[10]=r[10]-0x4u;}
r[14]=0xbe94u;f_4fe7c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]+0x5u;}
if(Z){goto L_beb4;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]+0xau;}
if(Z){goto L_beb4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]-0x3u;}
L_beb4: r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
if((N!=V)){r[12]=0x1u;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[10];}
if(!Z){r[8]=r[4];}
W32(r[13]+0x4u,r[9]);
goto L_be10;
L_bee0: {uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t x=r[5],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_bda8;}
r[0]=r[6];
r[14]=0xbef4u;f_dcc8(c);
goto L_bda8;
L_bef8: {uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bda8;}
r[0]=R32(r[6]+0x2cu);
r[14]=0xbf08u;f_505b4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda8;}
r[0]=r[6];
r[14]=0xbf18u;f_dcb8(c);
goto L_bda8;
L_bf1c: {uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){{uint32_t x=r[5],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((Z||N!=V)){goto L_bda8;}
r[0]=r[6];
r[14]=0xbf30u;f_da5c(c);
goto L_bda8;
L_bf34: {uint32_t x=r[4],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_bda8;}
r[0]=R32(r[6]+0x2cu);
r[14]=0xbf44u;f_4ff50(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda8;}
r[0]=r[6];
r[14]=0xbf54u;f_dca8(c);
goto L_bda8;
L_bf58: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda8;}
r[2]=R32(r[8]+0x28u);
r[0]=r[6];
r[1]=R32(r[2]+0x1cu);
r[14]=0xbf70u;f_dc80(c);
goto L_bda8;
L_bf74: r[0]=R32(r[6]+0x2cu);
r[14]=0xbf7cu;f_4fd58(c);
r[4]=r[0];
r[0]=R32(r[6]+0x2cu);
r[14]=0xbf88u;f_4fd60(c);
{uint32_t x=r[0],y=(r[4]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_bd90;}
goto L_bd8c;
L_bf98: r[0]=R32(r[6]+0x2cu);
r[14]=0xbfa0u;f_4fd58(c);
r[5]=r[0];
r[0]=R32(r[6]+0x2cu);
r[14]=0xbfacu;f_4fd60(c);
{uint32_t x=r[0],y=(r[5]<<1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((Z||N!=V)){goto L_bdc0;}
goto L_bdbc;
}
void f_bd34(CPU*c){o_bd34(c);}
void f_be7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_be7c;
L_bda8: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_be10: r[1]=r[4];
r[0]=r[5];
r[14]=0xbe1cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_bf58;}
r[0]=R32(r[4]+0x2f0u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_be10;}
r[3]=R32(r[6]);
r[0]=r[6];
r[14]=0xbe40u;
calli(c,R32(r[3]+0x3cu));
r[1]=R32(r[4]+0x308u);
r[14]=0xbe48u;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be10;}
r[1]=R8(r[4]+0x60u);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_be10;}
r[0]=r[11];
r[1]=R32(r[4]+0x50u);
r[14]=0xbe68u;f_466e8(c);
{uint32_t x=r[0],y=0xcu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_be10;}
r[10]=r[4]+0x2bcu;
W32(r[13],r[10]);
r[10]=0x0u-r[0];
L_be7c: r[0]=r[4]+0x2bcu;
r[14]=0xbe84u;f_50644(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[13]);
if(!Z){r[10]=r[10]-0x4u;}
r[14]=0xbe94u;f_4fe7c(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]+0x5u;}
if(Z){goto L_beb4;}
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]+0xau;}
if(Z){goto L_beb4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=r[10]-0x3u;}
L_beb4: r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=r[10],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[12]=0x0u;}
if((N!=V)){r[12]=0x1u;}
{uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[12]=r[12]|0x1u;}
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[9]=r[10];}
if(!Z){r[8]=r[4];}
W32(r[13]+0x4u,r[9]);
goto L_be10;
L_bf58: {uint32_t x=r[8],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bda8;}
r[2]=R32(r[8]+0x28u);
r[0]=r[6];
r[1]=R32(r[2]+0x1cu);
r[14]=0xbf70u;f_dc80(c);
goto L_bda8;
}
void f_bfbc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0xcu);
r[0]=r[0]+0x2bcu;
r[14]=0xbfd8u;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_bffc;}
goto L_c06c;
L_bfe4: r[1]=R32(r[5]+0xcu);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0xbff4u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c06c;}
L_bffc: r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bfe4;}
r[0]=r[4]+0x2bcu;
r[14]=0xc010u;f_4fd04(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_bfe4;}
r[2]=R32(r[4]+0x308u);
r[12]=R32(r[5]+0x8u);
{uint32_t x=r[2],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_bfe4;}
r[1]=R32(r[4]+0x50u);
r[9]=r[13]+0x4u;
r[0]=R32(r[5]+0x18u);
r[3]=r[13]+0x8u;
W32(r[13],r[9]);
r[14]=0xc040u;f_1fc74(c);
r[1]=r[4];
r[0]=r[5];
r[2]=R32(r[13]+0x8u);
r[3]=R32(r[13]+0x4u);
r[14]=0xc054u;f_bd34(c);
r[1]=R32(r[5]+0xcu);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0xc064u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_bffc;}
L_c06c: r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_c074(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[5]=r[0];
r[0]=0xee6d8u;
r[4]=r[1];
r[14]=0xc090u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0f0;}
L_c098: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c0e0;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_c0e8;}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c0e8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=r[0]+0x4u;
if((Z||N!=V)){goto L_c0d4;}
L_c0c0: r[0]=R32(r[0]+0xcu);
r[4]=r[4]-0x1u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if((!Z&&N==V)){goto L_c0c0;}
L_c0d4: W32(r[5],r[0]);
r[0]=0x0u;
W8(r[5]+0x20u,r[0]);
L_c0e0: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c0e8: r[0]=0x0u;
goto L_c0d4;
L_c0f0: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[11]=R32(r[0]);
r[0]=0xee6d8u;
r[14]=0xc104u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_c118;}
L_c10c: r[0]=0xee6d8u;
r[14]=0xc114u;f_8498(c);
goto L_c098;
L_c118: r[0]=r[11];
r[1]=0xee6d8u;
r[14]=0xc124u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_c10c;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c174;}
r[6]=r[10]+0x4u;
L_c13c: r[0]=r[6];
r[14]=0xc144u;f_a698(c);
r[2]=R32(r[10]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[6]+0xcu);}
r[8]=r[8]+0x1u;
if((!Z&&N==V)){r[3]=r[6]+r[3];}
if((!Z&&N==V)){W32(r[6]+0xcu,r[3]);}
if((Z||N!=V)){W32(r[6]+0xcu,r[3]);}
if((!Z&&N==V)){r[6]=r[3];}
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c13c;}
L_c174: r[12]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xee6d8u;
r[0]=R32(r[12]);
r[14]=0xc18cu;f_8368(c);
goto L_c10c;
}
void f_c19c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[4]=r[0];
r[9]=R32(r[13]+0x1cu);
W32(r[4]+0x8u,r[1]);
W32(r[4]+0xcu,r[3]);
r[1]=R32(r[13]+0x20u);
r[3]=R32(r[13]+0x24u);
r[0]=0x0u;
W32(r[4],r[0]);
W8(r[4]+0x20u,r[0]);
W32(r[4]+0x24u,r[0]);
r[0]=0xee6d8u;
W32(r[4]+0x10u,r[9]);
W32(r[4]+0x14u,r[1]);
W32(r[4]+0x18u,r[2]);
W32(r[4]+0x1cu,r[3]);
r[14]=0xc1e8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2d8;}
L_c1f0: r[12]=r[4]+0x4u;
r[0]=0x8u;
r[2]=0x0u;
W32(r[4]+0x28u,r[2]);
W32(r[12]+0x28u,r[2]);
L_c204: r[12]=r[0]+0x4u;
r[14]=r[4]+r[0];
r[1]=0x0u;
r[2]=r[4]+r[12];
W32(r[14]+0x28u,r[1]);
r[9]=r[12]+0x4u;
r[14]=r[0]+0xcu;
r[12]=r[0]+0x10u;
W32(r[2]+0x28u,r[1]);
r[3]=r[4]+r[9];
r[2]=r[4]+r[14];
r[9]=r[4]+r[12];
W32(r[3]+0x28u,r[1]);
W32(r[2]+0x28u,r[1]);
r[3]=r[0]+0x14u;
W32(r[9]+0x28u,r[1]);
r[2]=r[0]+0x18u;
r[9]=r[0]+0x1cu;
r[14]=r[4]+r[3];
r[12]=r[4]+r[2];
r[3]=r[4]+r[9];
W32(r[14]+0x28u,r[1]);
W32(r[12]+0x28u,r[1]);
r[14]=r[0]+0x20u;
W32(r[3]+0x28u,r[1]);
r[12]=r[0]+0x24u;
r[3]=r[0]+0x28u;
r[2]=r[4]+r[14];
r[9]=r[4]+r[12];
r[14]=r[4]+r[3];
r[0]=r[0]+0x2cu;
{uint32_t x=r[0],y=0x60u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[2]+0x28u,r[1]);
W32(r[9]+0x28u,r[1]);
W32(r[14]+0x28u,r[1]);
if(!Z){goto L_c204;}
r[0]=0xee6ecu;
r[14]=0xc29cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c2b0;}
L_c2a4: W32(r[4]+0x4u,r[0]);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c2b0: r[5]=0xf7498u;
r[0]=0xee6ecu;
r[1]=R32(r[5]);
r[5]=R32(r[1]);
r[14]=0xc2c4u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c300;}
L_c2cc: r[0]=0xee6ecu;
r[14]=0xc2d4u;f_8498(c);
goto L_c2a4;
L_c2d8: r[6]=0xf7498u;
r[0]=0xee6d8u;
r[2]=R32(r[6]);
r[10]=R32(r[2]);
r[14]=0xc2ecu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(Z){goto L_c32c;}
L_c2f4: r[0]=0xee6d8u;
r[14]=0xc2fcu;f_8498(c);
goto L_c1f0;
L_c300: r[0]=r[5];
r[1]=0xee6ecu;
r[14]=0xc30cu;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_c2cc;}
r[9]=0xf74a0u;
r[1]=r[5];
r[3]=0xee6ecu;
r[0]=R32(r[9]);
r[14]=0xc328u;f_8368(c);
goto L_c2cc;
L_c32c: r[0]=r[10];
r[1]=0xee6d8u;
r[14]=0xc338u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_c2f4;}
r[12]=R32(r[8]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c388;}
r[5]=r[8]+0x4u;
L_c350: r[0]=r[5];
r[14]=0xc358u;f_a698(c);
r[14]=R32(r[8]);
r[0]=r[14]-0x1u;
{uint32_t x=r[0],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[5]+0xcu);}
r[6]=r[6]+0x1u;
if((!Z&&N==V)){r[3]=r[5]+r[3];}
if((!Z&&N==V)){W32(r[5]+0xcu,r[3]);}
if((Z||N!=V)){W32(r[5]+0xcu,r[3]);}
if((!Z&&N==V)){r[5]=r[3];}
{uint32_t x=r[14],y=r[6],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c350;}
L_c388: r[3]=0xf74a0u;
r[1]=r[10];
r[2]=r[8];
r[0]=R32(r[3]);
r[3]=0xee6d8u;
r[14]=0xc3a0u;f_8368(c);
goto L_c2f4;
}
void f_c3b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[4]=r[0];
r[0]=0xee6d8u;
r[5]=r[1];
r[14]=0xc3d0u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3fc;}
L_c3d8: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c3f4;}
r[1]=r[5];
r[14]=0xc3e8u;f_aa3c(c);
W32(r[4],r[0]);
r[0]=0x1u;
W8(r[4]+0x20u,r[0]);
L_c3f4: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c3fc: r[3]=0xf7498u;
r[0]=R32(r[3]);
r[11]=R32(r[0]);
r[0]=0xee6d8u;
r[14]=0xc410u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_c424;}
L_c418: r[0]=0xee6d8u;
r[14]=0xc420u;f_8498(c);
goto L_c3d8;
L_c424: r[0]=r[11];
r[1]=0xee6d8u;
r[14]=0xc430u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[10]=t;}
if(Z){goto L_c418;}
r[1]=R32(r[10]);
{uint32_t x=r[1],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_c480;}
r[6]=r[10]+0x4u;
L_c448: r[0]=r[6];
r[14]=0xc450u;f_a698(c);
r[2]=R32(r[10]);
r[9]=r[2]-0x1u;
{uint32_t x=r[9],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=0x0u;}
if((!Z&&N==V)){r[3]=R32(r[6]+0xcu);}
r[8]=r[8]+0x1u;
if((!Z&&N==V)){r[3]=r[6]+r[3];}
if((!Z&&N==V)){W32(r[6]+0xcu,r[3]);}
if((Z||N!=V)){W32(r[6]+0xcu,r[3]);}
if((!Z&&N==V)){r[6]=r[3];}
{uint32_t x=r[2],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c448;}
L_c480: r[12]=0xf74a0u;
r[1]=r[11];
r[2]=r[10];
r[3]=0xee6d8u;
r[0]=R32(r[12]);
r[14]=0xc498u;f_8368(c);
goto L_c418;
}
void o_c4a8(CPU*);
void g_c4a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0xcu;
r[5]=r[0];
r[0]=R32(r[0]+0xcu);
{uint32_t x=r[1],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(!Z){r[8]=0x1u;}
r[10]=r[1];
r[0]=r[0]+0x344u;
r[14]=0xc4d4u;f_3e540(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_c4f8;}
goto L_c5c4;
L_c4e0: r[2]=R32(r[5]+0xcu);
r[1]=r[4];
r[0]=r[2]+0x344u;
r[14]=0xc4f0u;f_3e548(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c5c4;}
L_c4f8: r[0]=r[4];
r[14]=0xc500u;f_4088c(c);
r[3]=R32(r[5]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4e0;}
r[0]=r[4];
r[14]=0xc514u;f_40aa0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4e0;}
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4e0;}
r[1]=R32(r[3]);
{uint32_t x=r[1],y=r[8],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c4e0;}
r[0]=r[4];
r[6]=R32(r[5]+0x18u);
r[14]=0xc540u;f_409d0(c);
r[12]=r[13]+0x4u;
r[2]=R32(r[5]+0x8u);
r[3]=r[13]+0x8u;
W32(r[13],r[12]);
r[1]=r[0];
r[0]=r[6];
r[14]=0xc55cu;f_1fc74(c);
r[9]=R32(r[13]+0x4u);
{uint32_t x=r[9],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_c4e0;}
r[0]=R32(r[5]+0xcu);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x10u);
r[2]=r[10];
r[3]=0x0u;
r[14]=0xc57cu;f_36fc4(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c648;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c634;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5d4;}
{uint32_t x=r[0],y=0x67u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c61c;}
{uint32_t x=r[0],y=0x66u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5fc;}
{uint32_t x=r[0],y=0x6cu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5ec;}
{uint32_t x=r[0],y=0x6bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c60c;}
{uint32_t x=r[0],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c4e0;}
r[0]=0x1u;
goto L_c5c8;
L_c5c4: r[0]=0x0u;
L_c5c8: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c5d4: r[0]=0xee694u;
r[14]=0xc5dcu;f_e9124(c);
r[0]=r[5];
r[14]=0xc5e4u;f_b61c(c);
r[0]=0x1u;
goto L_c5c8;
L_c5ec: r[0]=r[5];
r[1]=0x8u;
r[14]=0xc5f8u;f_c4a8(c);
goto L_c5c8;
L_c5fc: r[0]=r[5];
r[1]=0x2u;
r[14]=0xc608u;f_c4a8(c);
goto L_c5c8;
L_c60c: r[0]=r[5];
r[1]=0x7u;
r[14]=0xc618u;f_c4a8(c);
goto L_c5c8;
L_c61c: r[0]=R32(r[5]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c5fc;}
r[14]=0xc62cu;f_3b3f4(c);
r[0]=0x1u;
goto L_c5c8;
L_c634: r[0]=r[5];
r[1]=0x0u;
r[14]=0xc640u;f_afc0(c);
r[0]=0x0u;
goto L_c5c8;
L_c648: r[0]=r[5];
r[1]=0x1u;
r[14]=0xc654u;f_afc0(c);
r[0]=0x0u;
goto L_c5c8;
}
void f_c4a8(CPU*c){o_c4a8(c);}
void f_c660(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x8u;
r[5]=R32(r[0]+0x48u);
r[4]=r[0];
r[10]=r[1];
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c710;}
r[0]=R32(r[0]+0x8u);
r[14]=0xc68cu;f_493ac(c);
r[6]=r[0];
r[0]=R32(r[4]+0x30u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=r[0];}
if(Z){goto L_c6b0;}
r[14]=0xc6a4u;f_3a504(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[8]=0x2u;}
if(!Z){r[8]=0x1u;}
L_c6b0: r[3]=R32(r[4]+0x8u);
r[0]=r[6];
r[1]=r[10];
r[2]=r[3]+0x124u;
W32(r[13],r[2]);
r[3]=r[3]+0x120u;
r[2]=r[8];
W32(r[13]+0x4u,r[5]);
r[14]=0xc6d4u;f_4a538(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c6f0;}
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c704;}
L_c6e4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c6f0: r[0]=r[5];
r[1]=r[10];
r[2]=r[8];
r[14]=0xc700u;f_3b278(c);
goto L_c6e4;
L_c704: r[0]=R32(r[4]+0x30u);
r[14]=0xc70cu;f_3b3f4(c);
goto L_c6e4;
L_c710: r[1]=0x8u;
r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_c4a8(c); return;
}
void o_c724(CPU*);
void g_c724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x3cu);
r[8]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7a0;}
r[0]=r[4];
r[14]=0xc74cu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[5]=t;}
if(Z){goto L_c75c;}
L_c754: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c75c: r[0]=r[4];
r[1]=r[6];
r[2]=r[5];
r[3]=r[5];
r[14]=0xc770u;f_3bfa8(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7b0;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c7c4;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c754;}
r[0]=0xee694u;
r[14]=0xc790u;f_e9124(c);
r[0]=r[8];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_b61c(c); return;
L_c7a0: r[1]=0x5u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_c4a8(c); return;
L_c7b0: r[0]=r[8];
r[1]=0x1u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_afc0(c); return;
L_c7c4: r[0]=r[8];
r[1]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_afc0(c); return;
}
void f_c724(CPU*c){o_c724(c);}
void f_c7dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=R32(r[0]+0x30u);
r[6]=r[0];
r[5]=r[1];
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c868;}
r[0]=r[4];
r[14]=0xc804u;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_c814;}
L_c80c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c814: r[0]=r[4];
r[1]=r[5];
r[14]=0xc820u;f_3a518(c);
{uint32_t x=r[0],y=0x67u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c878;}
L_c828: r[0]=r[4];
r[1]=r[5];
r[2]=r[8];
r[14]=0xc838u;f_3c020(c);
{uint32_t x=r[0],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c884;}
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c898;}
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c80c;}
r[0]=0xee694u;
r[14]=0xc858u;f_e9124(c);
r[0]=r[6];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_b61c(c); return;
L_c868: r[1]=0x2u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_c4a8(c); return;
L_c878: r[0]=r[4];
r[14]=0xc880u;f_3b3f4(c);
goto L_c828;
L_c884: r[0]=r[6];
r[1]=0x1u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_afc0(c); return;
L_c898: r[0]=r[6];
r[1]=r[8];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_afc0(c); return;
}
void o_c8b0(CPU*);
void g_c8b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x50u;
r[3]=R32(r[0]);
r[8]=r[0];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8ec;}
r[3]=R32(r[0]+0x24u);
{uint32_t x=r[3],y=0x1eu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cde8;}
L_c8dc: {uint32_t x=r[3],y=0x3bu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[3]+0x1u;}
if((Z||N!=V)){W32(r[8]+0x24u,r[3]);}
if((!Z&&N==V)){goto L_c8f8;}
L_c8ec: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_c8f8: r[0]=0x0u;
W32(r[8]+0x24u,r[0]);
r[0]=r[8];
r[14]=0xc908u;f_ad20(c);
r[0]=r[13];
r[14]=0xc910u;f_a630(c);
r[10]=R32(r[8]+0xcu);
r[5]=R32(r[8]+0x8u);
r[0]=r[10]+0x2bcu;
r[14]=0xc920u;f_52e7c(c);
r[6]=r[10]+0x2bcu;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_cc3c;}
L_c92c: r[0]=r[10]+0x344u;
r[14]=0xc934u;f_3e1b0(c);
r[6]=r[10]+0x344u;
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c96c;}
L_c940: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xc950u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[5],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd74;}
L_c958: r[1]=r[4];
r[0]=r[6];
r[14]=0xc964u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_c940;}
L_c96c: r[0]=r[5];
r[14]=0xc974u;f_4929c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x64u;}
r[0]=r[5];
if(Z){W32(r[13]+0x4u,r[3]);}
if(Z){W32(r[13]+0x8u,r[3]);}
if(Z){W32(r[13]+0xcu,r[3]);}
if(Z){W32(r[13]+0x10u,r[3]);}
r[14]=0xc994u;f_49188(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c9b8;}
r[4]=0x64u;
W32(r[13]+0x18u,r[4]);
W32(r[13]+0x14u,r[4]);
W32(r[13]+0x1cu,r[4]);
W32(r[13]+0x30u,r[4]);
W32(r[13]+0x2cu,r[4]);
W32(r[13]+0x34u,r[4]);
L_c9b8: r[1]=R32(r[8]+0x8u);
r[0]=R32(r[8]+0x14u);
r[14]=0xc9c4u;f_26c90(c);
r[6]=R32(r[8]+0x8u);
r[1]=0x0u;
W32(r[13]+0x20u,r[0]);
r[0]=r[6];
r[14]=0xc9d8u;f_4925c(c);
r[1]=0x3u;
r[5]=r[0];
r[0]=r[6];
r[14]=0xc9e8u;f_4925c(c);
r[3]=R32(r[13]+0x8u);
{uint32_t x=r[3],y=0x64u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x1u;}
if(Z){goto L_ca0c;}
r[0]=r[5]+r[0];
r[5]=r[0]-0x1u;
{uint32_t x=r[5],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[0]=0x0u;}
if((!Z&&N==V)){r[0]=0x1u;}
L_ca0c: r[1]=R32(r[8]+0xcu);
W32(r[13]+0x38u,r[0]);
r[6]=R32(r[8]+0x8u);
r[0]=r[1]+0x344u;
r[5]=r[1]+0x344u;
r[14]=0xca24u;f_3e1b0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){r[11]=r[4];}
if(Z){goto L_ca60;}
r[11]=0x0u;
L_ca34: r[2]=R32(r[4]);
r[0]=r[4];
r[14]=0xca44u;
calli(c,R32(r[2]+0x20u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd60;}
L_ca4c: r[1]=r[4];
r[0]=r[5];
r[14]=0xca58u;f_3e1b8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_ca34;}
L_ca60: r[0]=r[5];
r[14]=0xca68u;f_3e540(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_cd2c;}
r[10]=0x0u;
L_ca74: r[0]=r[4];
r[14]=0xca7cu;f_4088c(c);
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd34;}
L_ca84: r[1]=r[4];
r[0]=r[5];
r[14]=0xca90u;f_3e548(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){goto L_ca74;}
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cd2c;}
L_caa0: r[0]=R32(r[8]+0x8u);
r[5]=R32(r[8]+0x4u);
W32(r[13]+0x3cu,r[11]);
r[14]=0xcab0u;f_493ac(c);
r[12]=R32(r[5]);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[0];
if((Z||N!=V)){goto L_cde0;}
r[4]=0x0u;
goto L_cad8;
L_cac8: r[0]=R32(r[5]);
r[4]=r[4]+0x1u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_cde0;}
L_cad8: r[3]=(r[4]<<2);
r[14]=r[5]+r[3];
r[0]=r[6];
r[1]=R32(r[14]+0x4u);
r[14]=0xcaecu;f_4a1ec(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cac8;}
L_caf4: r[2]=r[13]+0x4cu;
r[3]=r[13]+0x48u;
r[0]=R32(r[8]);
r[1]=r[13];
W32(r[13]+0x44u,r[4]);
r[14]=0xcb0cu;f_a6a8(c);
r[0]=r[8];
r[1]=R32(r[13]+0x4cu);
r[14]=0xcb18u;f_ba0c(c);
r[0]=R32(r[8]);
r[1]=r[13];
r[14]=0xcb24u;f_a7c8(c);
r[4]=r[0];
{uint32_t x=r[4],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[0]=R32(r[8]+0x10u);
if(Z){goto L_ccbc;}
r[1]=R32(r[8]);
r[5]=R32(r[1]);
{uint32_t x=r[5],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=0x0u;}
if(Z){r[1]=0x1u;}
r[14]=0xcb4cu;f_19404(c);
{uint32_t x=r[4],y=0xau,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[4];
if((C&&!Z)){goto L_cb68;}
r[2]=0x701u;
r[9]=0x1u;
{uint32_t sv=r[9],sn=r[4]&255;uint32_t x=r[2],y=(sn<32?sv<<sn:0),t;t=x&y;int cc=(sn?(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0):C);C=cc;N=t>>31;Z=!t;r[3]=t;}
if(!Z){goto L_ccc8;}
L_cb68: r[4]=R32(r[8]+0x2cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb84;}
r[0]=r[4];
r[14]=0xcb7cu;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cbbc;}
L_cb84: r[4]=R32(r[8]+0x30u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cba0;}
r[0]=r[4];
r[14]=0xcb98u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cbbc;}
L_cba0: r[4]=R32(r[8]+0x3cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cca8;}
r[0]=r[4];
r[14]=0xcbb4u;f_3a81c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cca8;}
L_cbbc: r[0]=r[8];
r[1]=r[4];
r[14]=0xcbc8u;f_b4bc(c);
L_cbc8: r[3]=r[5]-0x1u;
{uint32_t x=r[3],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[3]){case 0: goto L_cf28; case 1: goto L_cf18; case 2: goto L_cf08; case 3: goto L_cef8; case 4: goto L_cfc4; case 5: goto L_cfb4; case 6: goto L_cfa4; case 7: goto L_cf90; case 8: goto L_c8ec; case 9: goto L_c8ec; case 10: goto L_cf80; case 11: goto L_cf70; case 12: goto L_cf60; case 13: goto L_cf54; case 14: goto L_cee8; case 15: goto L_ce90; case 16: goto L_ce74; default: trap(c,0xcbd0);}}
goto L_c8ec;
L_cc1c: r[1]=R32(r[13]+0x10u);
r[0]=r[1]+0x1u;
W32(r[13]+0x10u,r[0]);
L_cc28: r[1]=r[4];
r[0]=r[6];
r[14]=0xcc34u;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_c92c;}
L_cc3c: r[1]=R32(r[4]+0x308u);
{uint32_t x=r[5],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cc28;}
r[2]=R32(r[4]+0x2f0u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cc84;}
r[0]=r[4]+0x2bcu;
r[14]=0xcc5cu;f_4fe7c(c);
r[9]=r[0]-0x1u;
{uint32_t x=r[9],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[9]){case 0: goto L_ce24; case 1: goto L_cd10; case 2: goto L_ce64; case 3: goto L_ce54; case 4: goto L_ce44; case 5: goto L_ce34; default: trap(c,0xcc64);}}
goto L_cd1c;
L_cc84: r[0]=r[4]+0x2bcu;
r[14]=0xcc8cu;f_4fe34(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){switch(r[0]){case 0: goto L_ce14; case 1: goto L_ce04; case 2: goto L_cdf4; case 3: goto L_cc1c; default: trap(c,0xcc90);}}
goto L_cc28;
L_cca8: r[0]=r[8];
r[1]=R32(r[13]+0x48u);
r[14]=0xccb4u;f_b290(c);
r[4]=0x0u;
goto L_cbc8;
L_ccbc: r[1]=0x1u;
r[14]=0xccc4u;f_19404(c);
r[5]=r[4];
L_ccc8: r[4]=R32(r[8]+0x30u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cb68;}
r[12]=R32(r[8]+0x40u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cfec;}
L_cce0: r[0]=r[8];
r[1]=0x4u;
r[14]=0xccecu;f_c4a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cb68;}
r[14]=R32(r[8]+0x44u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_cb68;}
r[0]=r[8];
r[1]=0x7u;
r[14]=0xcd0cu;f_c4a8(c);
goto L_cb68;
L_cd10: r[3]=R32(r[13]+0x1cu);
r[14]=r[3]+0x1u;
W32(r[13]+0x1cu,r[14]);
L_cd1c: r[1]=R32(r[13]+0x40u);
r[0]=r[1]+0x1u;
W32(r[13]+0x40u,r[0]);
goto L_cc28;
L_cd2c: r[11]=0x64u;
goto L_caa0;
L_cd34: r[0]=r[4];
r[14]=0xcd3cu;f_40aa0(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ca84;}
r[3]=R32(r[4]+0x34u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ca84;}
r[9]=R32(r[3]);
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[10]=0x1u;}
goto L_ca84;
L_cd60: r[0]=r[4];
r[14]=0xcd68u;f_3a4f8(c);
{uint32_t x=r[0],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[11]=r[11]+0x1u;}
goto L_ca4c;
L_cd74: r[0]=r[4];
r[14]=0xcd7cu;f_3a4f8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=r[0];
if(Z){goto L_cfd4;}
r[11]=r[0]-0x2u;
{uint32_t x=r[11],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((C&&!Z)){goto L_c958;}
r[1]=0x0u;
r[0]=r[4];
r[11]=R32(r[13]+0x8u);
r[14]=0xcda4u;f_3a720(c);
r[1]=0x2u;
r[10]=R32(r[13]+0xcu);
r[3]=r[0]+r[11];
r[0]=r[4];
W32(r[13]+0x8u,r[3]);
r[14]=0xcdbcu;f_3a720(c);
r[1]=0x3u;
r[14]=r[0]+r[10];
r[0]=r[4];
r[10]=R32(r[13]+0x10u);
W32(r[13]+0xcu,r[14]);
r[14]=0xcdd4u;f_3a720(c);
r[12]=r[0]+r[10];
W32(r[13]+0x10u,r[12]);
goto L_c958;
L_cde0: r[4]=0xffffu;
goto L_caf4;
L_cde8: r[14]=0xcdecu;f_bfbc(c);
r[3]=R32(r[8]+0x24u);
goto L_c8dc;
L_cdf4: r[3]=R32(r[13]+0xcu);
r[14]=r[3]+0x1u;
W32(r[13]+0xcu,r[14]);
goto L_cc28;
L_ce04: r[9]=R32(r[13]+0x4u);
r[2]=r[9]+0x1u;
W32(r[13]+0x4u,r[2]);
goto L_cc28;
L_ce14: r[12]=R32(r[13]+0x8u);
r[11]=r[12]+0x1u;
W32(r[13]+0x8u,r[11]);
goto L_cc28;
L_ce24: r[12]=R32(r[13]+0x14u);
r[11]=r[12]+0x1u;
W32(r[13]+0x14u,r[11]);
goto L_cd1c;
L_ce34: r[1]=R32(r[13]+0x2cu);
r[0]=r[1]+0x1u;
W32(r[13]+0x2cu,r[0]);
goto L_cd1c;
L_ce44: r[9]=R32(r[13]+0x30u);
r[2]=r[9]+0x1u;
W32(r[13]+0x30u,r[2]);
goto L_cd1c;
L_ce54: r[12]=R32(r[13]+0x34u);
r[11]=r[12]+0x1u;
W32(r[13]+0x34u,r[11]);
goto L_cd1c;
L_ce64: r[3]=R32(r[13]+0x18u);
r[14]=r[3]+0x1u;
W32(r[13]+0x18u,r[14]);
goto L_cd1c;
L_ce74: r[1]=R32(r[13]+0x44u);
r[2]=R32(r[8]+0x4u);
r[0]=r[8];
r[9]=r[1]+0x1u;
r[1]=R32(r[2]+(r[9]<<2));
r[14]=0xce8cu;f_c660(c);
goto L_c8ec;
L_ce90: r[0]=0x1u;
r[1]=0x6u;
r[14]=0xce9cu;f_c4544(c);
r[4]=r[0];
r[0]=R8(r[8]+0x20u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cedc;}
L_ceac: r[0]=r[4];
r[14]=0xceb4u;f_de60(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8ec;}
r[0]=r[8];
r[1]=r[4];
r[14]=0xcec8u;f_c724(c);
goto L_c8ec;
L_cecc: r[0]=0x1u;
r[1]=0x6u;
r[14]=0xced8u;f_c4544(c);
r[4]=r[0];
L_cedc: {uint32_t x=r[4],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cecc;}
goto L_ceac;
L_cee8: r[0]=r[8];
r[1]=0x4u;
r[14]=0xcef4u;f_c4a8(c);
goto L_c8ec;
L_cef8: r[0]=r[8];
r[1]=0x3u;
r[14]=0xcf04u;f_c7dc(c);
goto L_c8ec;
L_cf08: r[0]=r[8];
r[1]=0x2u;
r[14]=0xcf14u;f_c7dc(c);
goto L_c8ec;
L_cf18: r[0]=r[8];
r[1]=0x0u;
r[14]=0xcf24u;f_c7dc(c);
goto L_c8ec;
L_cf28: r[4]=R32(r[8]+0x2cu);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_c8ec;}
r[0]=r[4];
r[14]=0xcf3cu;f_3a57c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(!Z){goto L_c8ec;}
r[0]=r[4];
r[1]=0x1u;
r[14]=0xcf50u;f_3c020(c);
goto L_c8ec;
L_cf54: r[0]=r[8];
r[14]=0xcf5cu;f_b160(c);
goto L_c8ec;
L_cf60: r[0]=r[8];
r[1]=0x4u;
r[14]=0xcf6cu;f_c724(c);
goto L_c8ec;
L_cf70: r[0]=r[8];
r[1]=0x5u;
r[14]=0xcf7cu;f_c724(c);
goto L_c8ec;
L_cf80: r[0]=r[8];
r[1]=0x6u;
r[14]=0xcf8cu;f_c724(c);
goto L_c8ec;
L_cf90: {uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_c8ec;}
r[0]=r[8];
r[14]=0xcfa0u;f_b61c(c);
goto L_c8ec;
L_cfa4: r[0]=r[8];
r[1]=0x2u;
r[14]=0xcfb0u;f_c724(c);
goto L_c8ec;
L_cfb4: r[0]=r[8];
r[1]=0x3u;
r[14]=0xcfc0u;f_c724(c);
goto L_c8ec;
L_cfc4: r[0]=r[8];
r[1]=0x1u;
r[14]=0xcfd0u;f_c724(c);
goto L_c8ec;
L_cfd4: r[0]=r[4];
r[10]=R32(r[13]+0x4u);
r[14]=0xcfe0u;f_3a720(c);
r[9]=r[0]+r[10];
W32(r[13]+0x4u,r[9]);
goto L_c958;
L_cfec: r[0]=r[8];
r[1]=0x6u;
r[14]=0xcff8u;f_c4a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_cce0;}
goto L_cb68;
}
void f_c8b0(CPU*c){o_c8b0(c);}
void f_d00c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x28u;
r[10]=(r[0]>>16);
W32(r[13]+0x8u,r[1]);
r[1]=r[10]-0x8u;
r[4]=r[2];
r[8]=(uint32_t)(int16_t)r[1];
r[2]=(r[0]>>16);
W32(r[13]+0x4u,r[3]);
r[5]=(uint32_t)(uint16_t)r[0];
r[3]=(uint32_t)(uint16_t)r[1];
r[6]=(uint32_t)(int16_t)r[0];
r[1]=r[8];
r[0]=r[4];
W32(r[13]+0xcu,r[2]);
W32(r[13]+0x1cu,r[3]);
r[14]=0xd058u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d1f4;}
L_d060: r[11]=0xfff0bdc0u;
r[8]=(uint32_t)(uint16_t)r[5];
r[12]=0x0u;
W32(r[13]+0x18u,r[12]);
W32(r[13]+0x1cu,r[12]);
L_d074: r[14]=r[10]+0x8u;
r[0]=r[4];
r[5]=(uint32_t)(uint16_t)r[14];
W32(r[13]+0x10u,r[5]);
r[5]=(uint32_t)(int16_t)r[14];
r[1]=r[5];
r[14]=0xd090u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d19c;}
L_d098: r[9]=R32(r[13]+0xcu);
r[0]=r[4];
r[5]=(uint32_t)(int16_t)r[9];
r[1]=r[5];
r[14]=0xd0acu;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d138;}
L_d0b4: r[0]=r[4];
r[1]=r[5];
r[14]=0xd0c0u;f_44fc4(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d0e8;}
L_d0c8: r[4]=R32(r[13]+0x18u);
r[3]=R32(r[13]+0x1cu);
r[2]=(uint32_t)(int16_t)r[4];
r[4]=r[2]|(r[3]<<16);
L_d0d8: r[0]=r[4];
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d0e8: r[0]=r[8]+0x8u;
r[6]=(uint32_t)(int16_t)r[0];
r[1]=r[6];
r[0]=r[4];
r[14]=0xd0fcu;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0c8;}
r[4]=r[6]|(r[5]<<16);
r[14]=r[13]+0x20u;
r[1]=r[4];
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[2]=R32(t+4);}
r[3]=r[13]+0x24u;
W32(r[13],r[14]);
r[14]=0xd120u;f_1fc74(c);
r[12]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x20u);
r[9]=r[12]-r[1];
{uint32_t x=r[9],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d0d8;}
goto L_d0c8;
L_d138: r[12]=r[8]-0x8u;
r[0]=r[4];
r[6]=(uint32_t)(uint16_t)r[12];
W32(r[13]+0x14u,r[6]);
r[6]=(uint32_t)(int16_t)r[12];
r[1]=r[6];
r[14]=0xd154u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d0b4;}
r[2]=r[13]+0x24u;
W32(r[13],r[2]);
r[1]=r[6]|(r[5]<<16);
r[3]=r[13]+0x20u;
{uint32_t t=r[13]+4;r[0]=R32(t+0);r[2]=R32(t+4);}
r[14]=0xd174u;f_1fc74(c);
r[3]=R32(r[13]+0x24u);
r[1]=R32(r[13]+0x20u);
r[14]=r[1]-r[3];
{uint32_t x=r[14],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[11]=r[14];}
if((!Z&&N==V)){r[3]=R32(r[13]+0x14u);}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[10]);}
if((!Z&&N==V)){r[3]=(uint32_t)(uint16_t)r[3];}
if((!Z&&N==V)){W32(r[13]+0x18u,r[3]);}
goto L_d0b4;
L_d19c: r[0]=r[4];
r[1]=r[6];
r[14]=0xd1a8u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d098;}
r[0]=r[13]+0x20u;
W32(r[13],r[0]);
r[1]=r[6]|(r[5]<<16);
r[2]=R32(r[13]+0x8u);
r[3]=r[13]+0x24u;
r[0]=R32(r[13]+0x4u);
r[14]=0xd1ccu;f_1fc74(c);
r[3]=R32(r[13]+0x24u);
r[2]=R32(r[13]+0x20u);
r[1]=r[3]-r[2];
{uint32_t x=r[1],y=r[11],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[11]=r[1];}
if((!Z&&N==V)){r[3]=R32(r[13]+0x10u);}
if((!Z&&N==V)){W32(r[13]+0x18u,r[8]);}
if((!Z&&N==V)){r[3]=(uint32_t)(uint16_t)r[3];}
if((!Z&&N==V)){W32(r[13]+0x1cu,r[3]);}
goto L_d098;
L_d1f4: r[0]=r[4];
r[1]=r[6];
r[14]=0xd200u;f_44fa8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d060;}
r[3]=r[13]+0x20u;
r[11]=r[13]+0x24u;
r[0]=R32(r[13]+0x4u);
r[1]=r[6]|(r[8]<<16);
r[2]=R32(r[13]+0x8u);
W32(r[13],r[11]);
r[14]=0xd224u;f_1fc74(c);
r[8]=R32(r[13]+0x24u);
r[9]=R32(r[13]+0x20u);
r[0]=0xfff0bdc0u;
r[11]=r[9]-r[8];
{uint32_t x=r[11],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=(uint32_t)(uint16_t)r[5];}
if((!Z&&N==V)){r[8]=r[5];}
if((!Z&&N==V)){W32(r[13]+0x18u,r[3]);}
if((!Z&&N==V)){goto L_d074;}
goto L_d060;
}
void f_d250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=R32(r[0]+0x30cu);
r[2]=R32(r[0]+0x310u);
r[5]=r[0];
{uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d27c;}
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_d270: r[4]=r[4]+0x18u;
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d2c4;}
L_d27c: r[3]=R32(r[4]+0x14u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d270;}
r[3]=r[3]-0x1u;
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[4]+0x14u,r[3]);
if(!Z){goto L_d270;}
r[0]=R32(r[5]+0x8u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[2]=0x1u;
r[4]=r[4]+0x18u;
r[0]=R32(r[0]);
r[9]=R32(r[0]);
r[14]=0xd2b8u;
calli(c,R32(r[9]+0x20u));
r[2]=R32(r[5]+0x310u);
{uint32_t x=r[2],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d27c;}
L_d2c4: {uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_d2c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x10u;
r[8]=r[1];
r[1]=R32(r[1]+0x28u);
r[6]=r[0];
r[0]=R32(r[0]);
r[11]=R32(r[1]+0x1cu);
r[1]=r[11];
r[14]=0xd2f4u;f_46350(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d30c;}
L_d2fc: r[0]=0x0u;
L_d300: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d30c: r[3]=R32(r[8]);
r[0]=r[8];
r[14]=0xd31cu;
calli(c,R32(r[3]+0x3cu));
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x4u,r[0]);
if(Z){goto L_d2fc;}
r[4]=R32(r[6]+0x30cu);
r[2]=R32(r[6]+0x310u);
r[5]=0x0u;
L_d334: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d354;}
L_d33c: r[0]=R32(r[4]+0x14u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d35c;}
r[4]=r[4]+0x18u;
L_d34c: {uint32_t x=r[4],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d33c;}
L_d354: r[0]=r[5];
goto L_d300;
L_d35c: r[0]=R32(r[4]+0x4u);
r[1]=r[11];
r[14]=0xd368u;f_466e8(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[2]=R32(r[6]+0x310u);}
if((!Z&&N==V)){r[4]=r[4]+0x18u;}
if((!Z&&N==V)){goto L_d34c;}
r[2]=R32(r[13]+0x4u);
r[5]=R32(r[4]+0xcu);
r[10]=r[2]+0x100u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=(uint32_t)(int16_t)R16(r[10]+0x78u);
if((Z||N!=V)){r[3]=0x1u;}
if((Z||N!=V)){W32(r[4]+0xcu,r[3]);}
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d468;}
L_d39c: r[0]=r[5];
r[1]=0x14u;
r[2]=0x1u;
r[14]=0xd3acu;f_8588(c);
r[3]=R32(r[4]);
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d48c;}
{uint32_t x=r[3],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d49c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d3d4;}
r[0]=R32(r[13]+0x4u);
r[1]=R32(r[4]+0xcu);
r[14]=0xd3d4u;f_495e0(c);
L_d3d4: r[14]=0xd3d8u;f_c0770(c);
r[10]=R32(r[0]+0x68u);
{uint32_t x=r[10],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d428;}
r[5]=0x0u;
r[3]=R32(r[8]);
r[0]=r[8];
r[1]=r[13]+0x8u;
W32(r[13]+0x8u,r[5]);
W32(r[13]+0xcu,r[5]);
r[14]=0xd404u;
calli(c,R32(r[3]+0x14u));
r[9]=R32(r[6]+0x8u);
r[1]=r[10];
r[2]=r[13]+0x8u;
r[3]=r[5];
r[0]=R32(r[9]+0x8u);
r[12]=R32(r[0]);
W32(r[13],r[5]);
r[14]=0xd428u;
calli(c,R32(r[12]+0xcu));
L_d428: r[14]=R32(r[4]+0x10u);
{uint32_t x=r[14],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){goto L_d4b0;}
r[0]=R32(r[6]+0x8u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[2]=0x0u;
r[5]=0x1u;
r[0]=R32(r[0]);
r[12]=R32(r[0]);
r[14]=0xd454u;
calli(c,R32(r[12]+0x20u));
r[1]=R32(r[4]+0x10u);
r[2]=R32(r[6]+0x310u);
W32(r[4]+0x14u,r[1]);
r[4]=r[4]+0x18u;
goto L_d334;
L_d468: r[0]=R32(r[6]+0x4u);
r[1]=R32(r[4]);
r[14]=0xd474u;f_f6c0(c);
r[2]=r[5];
r[0]=R32(r[13]+0x4u);
r[1]=0x79u;
r[14]=0xd484u;f_42250(c);
r[5]=(uint32_t)(int16_t)R16(r[10]+0x78u);
goto L_d39c;
L_d48c: r[0]=R32(r[13]+0x4u);
r[1]=R32(r[4]+0xcu);
r[14]=0xd498u;f_4962c(c);
goto L_d3d4;
L_d49c: r[0]=R32(r[8]+0x2cu);
r[1]=r[8];
r[2]=R32(r[4]+0xcu);
r[14]=0xd4acu;f_504e8(c);
goto L_d3d4;
L_d4b0: r[3]=R32(r[6]+0x8u);
r[1]=(uint32_t)(int16_t)R16(r[4]+0x8u);
r[0]=R32(r[3]);
r[10]=R32(r[0]);
r[14]=0xd4c8u;
calli(c,R32(r[10]+0xcu));
r[5]=R32(r[6]+0x310u);
r[10]=r[4];
r[9]=r[5]-0x18u;
r[14]=r[9];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[10]+=16;}
r[2]=R32(r[6]+0x30cu);
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t x=r[2],y=r[5],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[2]=r[9];}
r[5]=0x1u;
{uint32_t t=r[10];W32(t+0,r[0]);W32(t+4,r[1]);}
if(!Z){W32(r[6]+0x310u,r[2]);}
goto L_d334;
}
void o_d500(CPU*);
void g_d500(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[3]);}
r[1]=r[0]+0xcu;
r[3]=r[0]+0x30cu;
W32(r[0]+0x8u,r[2]);
W32(r[0]+0x30cu,r[1]);
W32(r[0]+0x310u,r[1]);
W32(r[0]+0x314u,r[3]);
return;
}
void f_d500(CPU*c){o_d500(c);}
void f_d520(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x18u;
r[6]=R32(r[13]+0x38u);
r[5]=r[0];
r[10]=r[1];
r[0]=R32(r[0]);
r[1]=r[6];
r[8]=r[2];
r[2]=0x1u;
r[11]=r[3];
r[14]=0xd554u;f_4638c(c);
r[0]=0xf3388u;
r[9]=r[13];
r[4]=R32(r[5]+0x310u);
r[14]=r[0];
r[12]=r[13];
{uint32_t t=r[14];r[14]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[9]+=16;}
{uint32_t t=r[14];r[0]=R32(t+0);r[1]=R32(t+4);}
r[3]=R32(r[5]+0x314u);
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
if(Z){goto L_d5a8;}
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d5a0;}
{uint32_t t=r[12];r[12]+=16;r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);r[3]=R32(t+12);}
r[12]=r[4];
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);W32(t+12,r[3]);r[12]+=16;}
{uint32_t t=r[9];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[12];W32(t+0,r[0]);W32(t+4,r[1]);}
L_d5a0: r[1]=r[4]+0x18u;
W32(r[5]+0x310u,r[1]);
L_d5a8: r[0]=R32(r[5]+0x8u);
W32(r[4]+0xcu,r[8]);
W32(r[4]+0x4u,r[6]);
r[12]=R32(r[13]+0x3cu);
r[0]=R32(r[0]);
r[9]=(uint32_t)((int32_t)r[6]>>16);
r[1]=(uint32_t)(int16_t)r[6];
r[2]=(r[9]<<4);
r[14]=(r[1]<<4);
r[3]=0x0u;
W32(r[4]+0x10u,r[12]);
W32(r[4]+0x14u,r[3]);
W32(r[4],r[10]);
r[3]=r[14]+0x8u;
r[12]=R32(r[0]);
r[1]=r[11];
r[2]=r[2]+0x8u;
r[14]=0xd5f4u;
calli(c,R32(r[12]+0x8u));
r[3]=0x1038dau;
W16(r[4]+0x8u,r[0]);
r[9]=(uint32_t)(int16_t)R16(r[3]);
r[0]=(uint32_t)(int16_t)r[0];
{uint32_t x=r[0],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_d620;}
r[1]=R32(r[5]+0x310u);
r[2]=R32(r[5]+0x30cu);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[1]-0x18u;}
if(!Z){W32(r[5]+0x310u,r[1]);}
L_d620: r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d634(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[6]=r[1];
r[0]=r[3];
r[5]=r[3];
r[1]=0x2u;
r[3]=r[13];
r[8]=r[2];
r[14]=0xd664u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d6d0;}
r[0]=R32(r[4]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d688;}
L_d67c: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d688: r[1]=0xcu;
r[14]=0xd690u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d67c;}
r[1]=0xf7d14u;
W32(r[0]+0x8u,r[5]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[6]);}
r[0]=R32(r[4]+0x2cu);
r[14]=0xd6acu;f_4fe34(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_d6e0;}
r[0]=r[4];
r[1]=R32(r[13]);
r[2]=r[8];
r[3]=0xee71cu;
r[14]=0xd6ccu;f_44040(c);
goto L_d67c;
L_d6d0: r[0]=r[4];
r[1]=0x1000u;
r[14]=0xd6dcu;f_42778(c);
goto L_d67c;
L_d6e0: r[0]=r[4];
r[1]=R32(r[13]);
r[2]=r[8];
r[14]=0xd6f0u;f_42cd0(c);
goto L_d67c;
}
void f_d6fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[13]+0x14u);
r[6]=r[3];
r[3]=(uint32_t)((int32_t)r[1]>>16);
r[5]=r[0];
r[12]=(uint32_t)((int32_t)r[4]>>16)-r[3];
{uint32_t x=r[12],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_d748;}
r[3]=(uint32_t)(int16_t)r[4];
r[1]=(uint32_t)(int16_t)r[1];
{uint32_t x=r[12],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N==V)){r[9]=0x0u;}
if((N!=V)){r[9]=0x1u;}
r[1]=r[3]-r[1];
{uint32_t x=r[1],y=0x10u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[9]=r[9]|0x1u;}
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d774;}
L_d748: r[0]=R32(r[5]+0x2cu);
r[14]=0xd750u;f_4fe34(c);
r[0]=r[0]-0x1u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){goto L_d790;}
r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[3]=0xee748u;
r[14]=0xd770u;f_25608(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d774: {uint32_t x=r[1],y=0x10u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if((N!=V)){goto L_d748;}
r[1]=r[2];
r[3]=r[4];
r[2]=r[6];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
f_d634(c); return;
L_d790: r[0]=r[5];
r[1]=r[4];
r[2]=r[6];
r[14]=0xd7a0u;f_253e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d7a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[6]=r[1];
r[0]=r[3];
r[5]=r[3];
r[1]=0x2u;
r[3]=r[13];
r[8]=r[2];
r[14]=0xd7d8u;f_45c10(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d830;}
r[0]=R32(r[4]+0x24u);
r[3]=R8(r[0]+0x234u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7fc;}
L_d7f0: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_d7fc: r[1]=0xcu;
r[14]=0xd804u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d7f0;}
r[1]=0xf7d14u;
W32(r[0]+0x8u,r[5]);
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[6]);}
r[2]=r[8];
r[0]=r[4];
r[1]=R32(r[13]);
r[3]=0xee788u;
r[14]=0xd82cu;f_25608(c);
goto L_d7f0;
L_d830: r[0]=r[4];
r[1]=0x1000u;
r[14]=0xd83cu;f_42778(c);
goto L_d7f0;
}
void f_d848(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee700u;
return;
}
void f_d854(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x8u);
r[9]=0x0u;
W8(r[13]+0x9u,r[9]);
W8(r[13]+0xau,r[9]);
r[1]=(uint32_t)((int32_t)r[0]>>16);
r[12]=(r[1]<<4);
r[1]=(uint32_t)(int16_t)r[0];
r[14]=r[12]+0x8u;
r[0]=0x40u;
r[12]=(r[1]<<4);
W32(r[13],r[14]);
r[1]=r[0]-0x41u;
r[14]=r[12]+0x8u;
W8(r[13]+0x8u,r[0]);
W8(r[13]+0xbu,r[1]);
r[0]=r[3];
r[12]=R32(r[3]);
r[1]=r[2];
W32(r[13]+0x4u,r[14]);
r[2]=r[13];
r[3]=r[13]+0x8u;
r[14]=0xd8bcu;
calli(c,R32(r[12]+0x0u));
r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d8c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[5]=r[1];
r[4]=r[0];
r[1]=R32(r[1]);
r[0]=r[5];
r[14]=0xd8e4u;
calli(c,R32(r[1]+0x3cu));
r[1]=R32(r[4]+0x8u);
r[6]=r[0];
r[0]=R32(r[4]+0x4u);
r[3]=R32(r[0]);
r[14]=0xd8fcu;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d91c;}
{uint32_t t=r[4]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x4u);
r[2]=r[5];
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_d91c: r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0xd92cu;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d930(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
r[4]=r[0];
r[5]=r[1];
if(!Z){goto L_d9a4;}
r[1]=R32(r[1]);
r[0]=r[5];
r[14]=0xd95cu;
calli(c,R32(r[1]+0x3cu));
r[1]=R32(r[4]+0x8u);
r[6]=r[0];
r[0]=R32(r[4]+0x4u);
r[3]=R32(r[0]);
r[14]=0xd974u;
calli(c,R32(r[3]+0x0u));
{uint32_t x=r[6],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_d998;}
{uint32_t t=r[4]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[2]=R32(r[0]);
r[3]=R32(r[2]+0x4u);
r[2]=r[5];
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[3]); return;
L_d998: r[0]=r[4];
r[1]=r[5];
r[2]=r[8];
L_d9a4: r[14]=0xd9a8u;f_427e4(c);
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_d9b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=0xfc734u;
r[2]=0x0u;
W32(r[3],r[2]);
return;
}
void f_d9c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=r[0];
r[0]=0xfc734u;
r[14]=r[1];
r[3]=r[2];
r[1]=r[12];
r[0]=R32(r[0]);
r[2]=r[14];
r[14]=0xd9ecu;f_1f5dc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_d9f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfc734u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x4cu;
r[14]=0xda10u;f_2993c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_da18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfc734u;
r[0]=R32(r[0]);
r[14]=0xda2cu;f_1f5f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_da34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xda54u;f_1f8f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_da5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xda68u;f_9024(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_da6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0xda94u;f_1f68c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_da9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0xdac4u;f_1f968(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dacc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0xdaf4u;f_1fb14(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dafc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0xdb24u;f_1fa24(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_db2c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdb4cu;f_1f6d0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_db54(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xdb60u;f_9254(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_db64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[0]=0xfc734u;
r[0]=R32(r[0]);
r[14]=0xdb78u;f_1f650(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_db80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
r[14]=0xdb98u;f_1f628(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dba0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdbc0u;f_1f63c(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dbc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
r[14]=0xdbe0u;f_1f664(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dbe8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
r[14]=0xdc00u;f_1f678(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dc08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdc28u;f_1f8b0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dc30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdc50u;f_1f8d0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dc58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdc78u;f_1f870(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dc80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[1]=r[3];
r[0]=R32(r[0]);
r[14]=0xdca0u;f_1f890(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dca8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xdcb4u;f_9154(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dcb8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[14]=0xdcc4u;f_9338(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dcc8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xfc734u;
r[3]=R32(r[1]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0xdce4u;f_8674(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dcec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0xdd0cu;f_1f6f0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_dd14(CPU*);
void g_dd14(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0xdd34u;f_1f704(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dd14(CPU*c){o_dd14(c);}
void f_dd3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[0];
r[0]=0xfc734u;
r[2]=r[1];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=r[3];
r[14]=0xdd64u;f_23004(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dd6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=0xfc734u;
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[14]=0xdd8cu;f_22a08(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dd94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0x8u;
r[12]=r[0];
r[0]=0xfc734u;
r[14]=r[1];
r[9]=r[2];
r[3]=(uint32_t)(uint8_t)r[3];
r[0]=R32(r[0]);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_dddc;}
W32(r[13],r[3]);
r[3]=R32(r[13]+0x10u);
r[1]=r[12];
r[2]=r[14];
W32(r[13]+0x4u,r[3]);
r[3]=r[9];
r[14]=0xdddcu;f_230ac(c);
L_dddc: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_dde8(CPU*);
void g_dde8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[12]=(uint32_t)(int16_t)r[0];
r[0]=0xfc734u;
r[14]=(uint32_t)(uint8_t)r[1];
r[3]=(uint32_t)(uint8_t)r[2];
r[1]=r[12];
r[0]=R32(r[0]);
r[2]=r[14];
r[14]=0xde10u;f_1ffc0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_dde8(CPU*c){o_dde8(c);}
void f_de18(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfc734u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x4cu;
r[14]=0xde34u;f_299b0(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_de3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfc734u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x4cu;
r[14]=0xde58u;f_29880(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_de60(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[2]=0xfc734u;
r[1]=r[0];
r[0]=R32(r[2]);
r[0]=r[0]+0x4cu;
r[14]=0xde7cu;f_29894(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_de84(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x5cu;
r[12]=0xf749cu;
W32(r[13]+0x18u,r[1]);
W32(r[13]+0x14u,r[2]);
r[14]=R8(r[13]+0xc0u);
r[9]=R32(r[12]);
r[2]=0xf638au;
r[1]=0xdf80u;
W32(r[13]+0x1cu,r[0]);
r[0]=r[13]+0x28u;
W32(r[13]+0x10u,r[3]);
W32(r[13]+0xcu,r[14]);
W32(r[13]+0x40u,r[9]);
W32(r[13]+0x44u,r[2]);
W32(r[13]+0x48u,r[7]);
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[13]);
r[14]=0xdedcu;h__Unwind_SjLj_Register(c);
r[0]=0xfc734u;
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_df08;}
L_deec: r[0]=r[13]+0x28u;
r[14]=0xdef4u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_df08: r[3]=R32(r[13]+0xbcu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_deec;}
r[1]=R32(r[13]+0x1cu);
r[0]=~0x0u;
r[2]=0x4u;
r[14]=R32(r[1]+0x4u);
r[1]=0x54u;
W32(r[13]+0x20u,r[14]);
r[3]=R32(r[14]);
r[9]=R32(r[3]);
W32(r[13]+0x2cu,r[0]);
r[0]=r[14];
{uint32_t t=r[9];r[14]=0xdf40u;calli(c,t);}
r[2]=r[13]+0xcu;
{uint32_t t=r[2];r[2]=R32(t+0);r[9]=R32(t+4);r[12]=R32(t+8);}
r[1]=0x1u;
W32(r[13]+0x8u,r[2]);
W32(r[13]+0x2cu,r[1]);
W32(r[13],r[12]);
W32(r[13]+0x4u,r[9]);
r[1]=R32(r[13]+0x20u);
r[2]=R32(r[13]+0xbcu);
r[3]=R32(r[13]+0x18u);
W32(r[13]+0x24u,r[0]);
r[14]=0xdf70u;f_21aec(c);
r[12]=0xfc734u;
r[2]=R32(r[13]+0x24u);
W32(r[12],r[2]);
goto L_deec;
}
void f_df80(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=~0x0u;
r[0]=R32(r[13]+0x30u);
W32(r[13]+0x2cu,r[4]);
r[14]=0xdf90u;h__Unwind_SjLj_Resume(c);return;
}
void f_dfa0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x58u;
r[2]=0xf749cu;
r[14]=0xf6398u;
r[12]=0xe088u;
r[0]=r[13]+0x14u;
r[3]=R32(r[2]);
W32(r[13]+0x30u,r[14]);
W32(r[13]+0x38u,r[12]);
W32(r[13]+0x2cu,r[3]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xdfe0u;h__Unwind_SjLj_Register(c);
r[9]=~0x0u;
r[0]=r[13]+0x48u;
r[1]=0x0u;
W32(r[13]+0x18u,r[9]);
r[14]=0xdff4u;f_ea29c(c);
r[2]=R32(r[13]+0x4cu);
r[0]=R32(r[13]+0x48u);
r[1]=0x0u;
r[3]=0x1u;
W32(r[13]+0x4cu,r[1]);
W32(r[13]+0x50u,r[0]);
W32(r[13]+0x54u,r[2]);
W32(r[13]+0x18u,r[3]);
r[0]=r[13]+0x50u;
r[1]=0xee7a0u;
r[2]=0xfc734u;
r[14]=0xe024u;f_e0f8(c);
r[2]=R32(r[13]+0x54u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0xcu,r[2]);
if(Z){goto L_e06c;}
r[12]=R32(r[2]);
r[14]=R32(r[13]+0x50u);
r[9]=~0x0u;
r[0]=r[2];
W32(r[13]+0x10u,r[14]);
r[1]=R32(r[12]);
W32(r[13]+0x18u,r[9]);
{uint32_t t=r[1];r[14]=0xe054u;calli(c,t);}
r[0]=R32(r[13]+0x10u);
r[2]=R32(r[13]+0xcu);
r[3]=R32(r[0]);
W32(r[2],r[3]);
r[14]=R32(r[13]+0x10u);
W32(r[14],r[2]);
L_e06c: r[0]=r[13]+0x14u;
r[14]=0xe074u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_e088(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[13]+0x54u);
r[4]=R32(r[13]+0x1cu);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[4]);
W32(r[13]+0x4u,r[3]);
if(Z){goto L_e0d4;}
r[1]=R32(r[3]);
r[9]=R32(r[13]+0x50u);
r[0]=0x0u;
r[11]=R32(r[1]);
W32(r[13]+0x8u,r[9]);
W32(r[13]+0x18u,r[0]);
r[0]=R32(r[13]+0x4u);
{uint32_t t=r[11];r[14]=0xe0c0u;calli(c,t);}
{uint32_t t=r[13]+4;r[6]=R32(t+0);r[10]=R32(t+4);}
r[8]=R32(r[10]);
W32(r[6],r[8]);
r[5]=R32(r[13]+0x8u);
W32(r[5],r[6]);
L_e0d4: r[12]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[12]);
r[14]=0xe0e4u;h__Unwind_SjLj_Resume(c);return;
}
void f_e0f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x50u;
r[12]=0xf749cu;
W32(r[13]+0xcu,r[0]);
r[0]=0xe1ecu;
W32(r[13]+0x4u,r[2]);
r[9]=R32(r[12]);
r[2]=0xf6390u;
W32(r[13]+0x38u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0x8u,r[1]);
W32(r[13]+0x30u,r[2]);
W32(r[13]+0x2cu,r[9]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x3cu,r[13]);
r[14]=0xe144u;h__Unwind_SjLj_Register(c);
r[3]=R32(r[13]+0x4u);
r[1]=R32(r[13]+0xcu);
r[2]=R32(r[3]);
r[0]=R32(r[1]+0x4u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e1cc;}
r[3]=R32(r[0]);
r[1]=0x0u;
r[14]=0x1u;
W8(r[13]+0x4cu,r[1]);
W32(r[13]+0x10u,r[2]);
W32(r[13]+0x48u,r[0]);
r[2]=R32(r[3]+0x8u);
W32(r[13]+0x18u,r[14]);
r[1]=R32(r[13]+0x8u);
{uint32_t t=r[2];r[14]=0xe184u;calli(c,t);}
r[0]=0x2u;
W32(r[13]+0x18u,r[0]);
r[1]=r[13]+0x48u;
r[0]=R32(r[13]+0x10u);
r[14]=0xe198u;f_1fd50(c);
r[0]=R32(r[13]+0x48u);
r[12]=~0x0u;
r[2]=R32(r[0]);
r[9]=R32(r[2]+0xcu);
W32(r[13]+0x18u,r[12]);
{uint32_t t=r[9];r[14]=0xe1b0u;calli(c,t);}
L_e1b0: r[0]=r[13]+0x14u;
r[14]=0xe1b8u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e1cc: r[3]=R32(r[0]);
r[14]=~0x0u;
r[1]=R32(r[13]+0x8u);
r[2]=0xee798u;
r[9]=R32(r[3]+0x30u);
W32(r[13]+0x18u,r[14]);
{uint32_t t=r[9];r[14]=0xe1e8u;calli(c,t);}
goto L_e1b0;
}
void f_e1ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[4]=R32(r[13]+0x18u);
r[5]=R32(r[13]+0x1cu);
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13],r[5]);
if(!Z){goto L_e218;}
r[0]=R32(r[13]+0x48u);
r[8]=0x0u;
r[10]=R32(r[0]);
r[6]=R32(r[10]+0xcu);
W32(r[13]+0x18u,r[8]);
{uint32_t t=r[6];r[14]=0xe218u;calli(c,t);}
L_e218: r[11]=~0x0u;
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[11]);
r[14]=0xe228u;h__Unwind_SjLj_Resume(c);return;
}
void f_e238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[5]=r[0];
r[8]=r[1];
r[0]=R32(r[0]+0x24u);
r[1]=r[5];
r[10]=r[2];
r[14]=0xe25cu;f_4faf4(c);
r[0]=R32(r[5]+0x24u);
r[6]=R8(r[0]+0x234u);
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e274;}
L_e26c: {uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e274: r[1]=0x44u;
r[14]=0xe27cu;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_e26c;}
r[0]=0xf74a8u;
r[2]=0xf7d50u;
r[1]=0xf7db0u;
r[9]=~0x0u;
r[14]=R32(r[0]);
W32(r[4],r[1]);
r[3]=r[1]+0x48u;
r[12]=r[14]+0x8u;
r[1]=r[2]+0x48u;
W32(r[4]+0x1cu,r[12]);
W32(r[4],r[2]);
W32(r[4]+0x28u,r[9]);
W32(r[4]+0x4u,r[3]);
W32(r[4]+0x24u,r[6]);
W32(r[4]+0x4u,r[1]);
W32(r[4]+0x40u,r[6]);
r[3]=R32(r[5]);
W32(r[4]+0x38u,r[8]);
r[0]=r[5];
r[14]=0xe2d8u;
calli(c,R32(r[3]+0x3cu));
r[6]=R32(r[8]+0x134u);
r[1]=r[4]+0x4u;
W32(r[4]+0x3cu,r[0]);
r[0]=0xf74a4u;
r[0]=R32(r[0]);
r[14]=0xe2f0u;f_af3d8(c);
W32(r[4]+0x10u,r[6]);
r[0]=r[4]+0x1cu;
r[1]=r[5];
r[6]=r[4]+0x1cu;
W32(r[4]+0x14u,r[10]);
W32(r[4]+0x18u,r[5]);
r[14]=0xe30cu;f_34430(c);
r[1]=R32(r[5]+0x2cu);
r[0]=r[6];
r[14]=0xe318u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e334;}
r[0]=r[5];
r[2]=R32(r[4]+0x10u);
r[3]=0xee7dcu;
r[14]=0xe330u;f_42ab0(c);
goto L_e26c;
L_e334: r[12]=R32(r[5]+0x28u);
r[0]=R32(r[4]+0x14u);
r[8]=R32(r[12]+0x1cu);
r[9]=R32(r[0]);
r[1]=r[8];
r[14]=0xe350u;
calli(c,R32(r[9]+0x0u));
r[2]=R32(r[5]+0x2cu);
r[1]=R32(r[2]+0x4cu);
r[14]=0xe35cu;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e3a4;}
r[1]=r[8];
r[0]=R32(r[4]+0x14u);
r[14]=0xe370u;f_26020(c);
r[8]=r[0];
r[0]=r[6];
r[14]=0xe37cu;f_34410(c);
r[1]=r[8];
r[14]=0xe384u;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e3a4;}
r[0]=r[5];
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0x10u);
r[3]=r[8];
r[14]=0xe3a0u;f_d634(c);
goto L_e26c;
L_e3a4: r[0]=r[6];
r[14]=0xe3acu;f_34410(c);
r[8]=r[0];
r[1]=r[8];
r[0]=r[5];
r[14]=0xe3bcu;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e3e8;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xe3d4u;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0xe3e4u;f_4cd44(c);
goto L_e26c;
L_e3e8: r[0]=r[5];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xe3f8u;f_257e8(c);
goto L_e26c;
}
void f_e410(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e418;
L_e418: r[0]=0xee7b4u;
return;
}
void f_e418(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee7b4u;
return;
}
void f_e424(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]+0x1cu;
return;
}
void f_e42c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e434;
L_e434: r[0]=0xee7c8u;
return;
}
void f_e434(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee7c8u;
return;
}
void f_e440(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e448;
L_e448: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf7db0u;
r[3]=r[0]+0x48u;
W32(r[4],r[0]);
r[0]=r[4];
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe46cu;f_af464(c);
r[0]=r[4];
r[14]=0xe474u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf7db0u;
r[3]=r[0]+0x48u;
W32(r[4],r[0]);
r[0]=r[4];
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe46cu;f_af464(c);
r[0]=r[4];
r[14]=0xe474u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e47c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e484;
L_e484: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7db0u;
r[3]=r[1]+0x48u;
W32(r[0],r[1]);
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe4a0u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e484(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7db0u;
r[3]=r[1]+0x48u;
W32(r[0],r[1]);
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe4a0u;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e4a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e4b0;
L_e4b0: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7db0u;
r[3]=r[1]+0x48u;
W32(r[0],r[1]);
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe4ccu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e4b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=0xf7db0u;
r[3]=r[1]+0x48u;
W32(r[0],r[1]);
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe4ccu;f_af464(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void o_e4d4(CPU*);
void g_e4d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[1];
r[0]=r[0]+0x1cu;
r[1]=r[2];
r[2]=r[3];
r[14]=0xe4f0u;f_34818(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e4d4(CPU*c){o_e4d4(c);}
void o_e4f8(CPU*);
void g_e4f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=r[1];
r[0]=r[0]+0x1cu;
r[1]=r[2];
r[2]=r[3];
r[14]=0xe514u;f_348c8(c);
r[0]=0x1u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e4f8(CPU*c){o_e4f8(c);}
void f_e51c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0]+0x4u;
r[0]=0xf74a4u;
r[0]=R32(r[0]);
r[14]=0xe534u;f_af400(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_e53c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e544;
L_e544: {uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf7db0u;
r[3]=r[0]+0x48u;
W32(r[4],r[0]);
r[0]=r[4];
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe568u;f_af464(c);
r[0]=r[4];
r[14]=0xe570u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e544(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=0xf7db0u;
r[3]=r[0]+0x48u;
W32(r[4],r[0]);
r[0]=r[4];
{uint32_t ea=r[0]+0x4u;W32(ea,r[3]);r[0]=ea;}
r[14]=0xe568u;f_af464(c);
r[0]=r[4];
r[14]=0xe570u;h__ZdlPv(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_e578(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_e580;
L_e580: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[1]=R32(r[0]+0x18u);
r[5]=r[0];
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0xe5a0u;f_3470c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e674;}
L_e5a8: r[9]=R32(r[5]+0x40u);
r[0]=r[9]+0x1u;
{uint32_t x=r[0],y=0x30u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x40u,r[0]);
if((!Z&&N==V)){goto L_e5c4;}
L_e5bc: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e5c4: if(k_e5c4(c))goto L_e5bc;
r[6]=R32(r[5]+0x18u);
r[12]=0x0u;
r[0]=r[8];
W32(r[5]+0x40u,r[12]);
r[1]=R32(r[6]+0x2cu);
r[14]=0xe5dcu;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){goto L_e5bc;}
r[11]=R32(r[5]+0x18u);
r[4]=R32(r[5]+0x38u);
r[14]=R32(r[11]+0x28u);
r[0]=r[4]+0x2bcu;
r[11]=R32(r[14]+0x1cu);
r[14]=0xe5fcu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_e5bc;}
r[10]=~0x80000000u;
goto L_e624;
L_e60c: r[1]=R32(r[5]+0x38u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0xe61cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_e6ac;}
L_e624: if(k_e624(c))goto L_e630;
r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e60c;}
L_e630: r[0]=R32(r[4]+0x308u);
r[1]=R32(r[5]+0x3cu);
r[14]=0xe63cu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e60c;}
r[0]=R32(r[4]+0x50u);
r[1]=r[11];
r[14]=0xe650u;f_466e8(c);
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2]|0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4];}
if(!Z){r[10]=r[0];}
goto L_e60c;
L_e674: r[0]=r[5];
r[1]=R32(r[5]+0x18u);
r[14]=0xe680u;f_427cc(c);
r[4]=R32(r[5]+0x18u);
r[0]=r[8];
r[1]=R32(r[4]+0x2cu);
r[14]=0xe690u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e72c;}
r[0]=r[4];
r[2]=R32(r[5]+0x10u);
r[3]=0xee7dcu;
r[14]=0xe6a8u;f_42ab0(c);
goto L_e5a8;
L_e6ac: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[4]=0x1u;}
{uint32_t x=r[10],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=r[4]&0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5bc;}
r[9]=R32(r[5]+0x38u);
r[0]=R32(r[5]+0x18u);
r[1]=r[6];
r[2]=R32(r[9]+0x134u);
r[14]=0xe6dcu;f_8e4c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5bc;}
r[10]=R32(r[5]);
r[0]=r[5];
r[14]=0xe6f4u;
calli(c,R32(r[10]+0x24u));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[6]+0xcu;}
r[12]=R32(r[0]);
r[5]=r[0];
r[0]=r[8];
r[10]=R32(r[12]+0xcu);
r[14]=0xe710u;f_34410(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[5];
r[12]=r[10];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_e72c: r[1]=R32(r[4]+0x28u);
r[0]=R32(r[5]+0x14u);
r[6]=R32(r[1]+0x1cu);
r[2]=R32(r[0]);
r[1]=r[6];
r[14]=0xe748u;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[4]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xe754u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e79c;}
r[1]=r[6];
r[0]=R32(r[5]+0x14u);
r[14]=0xe768u;f_26020(c);
r[6]=r[0];
r[0]=r[8];
r[14]=0xe774u;f_34410(c);
r[1]=r[6];
r[14]=0xe77cu;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e79c;}
r[0]=r[4];
r[1]=R32(r[5]+0x14u);
r[2]=R32(r[5]+0x10u);
r[3]=r[6];
r[14]=0xe798u;f_d634(c);
goto L_e5a8;
L_e79c: r[0]=r[8];
r[14]=0xe7a4u;f_34410(c);
r[6]=r[0];
r[1]=r[6];
r[0]=r[4];
r[14]=0xe7b4u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7e0;}
r[0]=r[8];
r[1]=r[6];
r[2]=R32(r[5]+0x10u);
r[14]=0xe7ccu;f_34478(c);
r[0]=R32(r[4]+0x28u);
r[1]=r[4];
r[2]=0x1000u;
r[14]=0xe7dcu;f_4cd44(c);
goto L_e5a8;
L_e7e0: r[0]=r[4];
r[1]=r[6];
r[2]=R32(r[5]+0x10u);
r[14]=0xe7f0u;f_257e8(c);
goto L_e5a8;
}
void f_e580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[1]=R32(r[0]+0x18u);
r[5]=r[0];
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0xe5a0u;f_3470c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e674;}
L_e5a8: r[9]=R32(r[5]+0x40u);
r[0]=r[9]+0x1u;
{uint32_t x=r[0],y=0x30u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x40u,r[0]);
if((!Z&&N==V)){goto L_e5c4;}
L_e5bc: {uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e5c4: if(k_e5c4(c))goto L_e5bc;
r[6]=R32(r[5]+0x18u);
r[12]=0x0u;
r[0]=r[8];
W32(r[5]+0x40u,r[12]);
r[1]=R32(r[6]+0x2cu);
r[14]=0xe5dcu;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[6]=t;}
if(!Z){goto L_e5bc;}
r[11]=R32(r[5]+0x18u);
r[4]=R32(r[5]+0x38u);
r[14]=R32(r[11]+0x28u);
r[0]=r[4]+0x2bcu;
r[11]=R32(r[14]+0x1cu);
r[14]=0xe5fcu;f_52e7c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_e5bc;}
r[10]=~0x80000000u;
goto L_e624;
L_e60c: r[1]=R32(r[5]+0x38u);
r[0]=r[1]+0x2bcu;
r[1]=r[4];
r[14]=0xe61cu;f_52ee8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(Z){goto L_e6ac;}
L_e624: if(k_e624(c))goto L_e630;
r[3]=R32(r[4]+0x2f0u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e60c;}
L_e630: r[0]=R32(r[4]+0x308u);
r[1]=R32(r[5]+0x3cu);
r[14]=0xe63cu;f_49158(c);
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e60c;}
r[0]=R32(r[4]+0x50u);
r[1]=r[11];
r[14]=0xe650u;f_466e8(c);
{uint32_t x=r[10],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[2]=0x0u;}
if((!Z&&N==V)){r[2]=0x1u;}
{uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[2]=r[2]|0x1u;}
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[6]=r[4];}
if(!Z){r[10]=r[0];}
goto L_e60c;
L_e674: r[0]=r[5];
r[1]=R32(r[5]+0x18u);
r[14]=0xe680u;f_427cc(c);
r[4]=R32(r[5]+0x18u);
r[0]=r[8];
r[1]=R32(r[4]+0x2cu);
r[14]=0xe690u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e72c;}
r[0]=r[4];
r[2]=R32(r[5]+0x10u);
r[3]=0xee7dcu;
r[14]=0xe6a8u;f_42ab0(c);
goto L_e5a8;
L_e6ac: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[4]=t;}
if(!Z){r[4]=0x1u;}
{uint32_t x=r[10],y=0x9u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[0]=0x0u;}
if((Z||N!=V)){r[0]=r[4]&0x1u;}
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e5bc;}
r[9]=R32(r[5]+0x38u);
r[0]=R32(r[5]+0x18u);
r[1]=r[6];
r[2]=R32(r[9]+0x134u);
r[14]=0xe6dcu;f_8e4c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e5bc;}
r[10]=R32(r[5]);
r[0]=r[5];
r[14]=0xe6f4u;
calli(c,R32(r[10]+0x24u));
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[4]=r[6]+0xcu;}
r[12]=R32(r[0]);
r[5]=r[0];
r[0]=r[8];
r[10]=R32(r[12]+0xcu);
r[14]=0xe710u;f_34410(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[5];
r[12]=r[10];
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);r[14]=R32(t+16);}
calli(c,r[12]); return;
L_e72c: r[1]=R32(r[4]+0x28u);
r[0]=R32(r[5]+0x14u);
r[6]=R32(r[1]+0x1cu);
r[2]=R32(r[0]);
r[1]=r[6];
r[14]=0xe748u;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[4]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xe754u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e79c;}
r[1]=r[6];
r[0]=R32(r[5]+0x14u);
r[14]=0xe768u;f_26020(c);
r[6]=r[0];
r[0]=r[8];
r[14]=0xe774u;f_34410(c);
r[1]=r[6];
r[14]=0xe77cu;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e79c;}
r[0]=r[4];
r[1]=R32(r[5]+0x14u);
r[2]=R32(r[5]+0x10u);
r[3]=r[6];
r[14]=0xe798u;f_d634(c);
goto L_e5a8;
L_e79c: r[0]=r[8];
r[14]=0xe7a4u;f_34410(c);
r[6]=r[0];
r[1]=r[6];
r[0]=r[4];
r[14]=0xe7b4u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e7e0;}
r[0]=r[8];
r[1]=r[6];
r[2]=R32(r[5]+0x10u);
r[14]=0xe7ccu;f_34478(c);
r[0]=R32(r[4]+0x28u);
r[1]=r[4];
r[2]=0x1000u;
r[14]=0xe7dcu;f_4cd44(c);
goto L_e5a8;
L_e7e0: r[0]=r[4];
r[1]=r[6];
r[2]=R32(r[5]+0x10u);
r[14]=0xe7f0u;f_257e8(c);
goto L_e5a8;
}
void f_e7f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[2]=r[2]-0x12u;
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if((!C||Z)){goto L_e820;}
L_e818: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e820: r[1]=R32(r[1]+0x2cu);
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0xe830u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e84c;}
r[0]=r[5];
r[2]=R32(r[4]+0x10u);
r[3]=0xee7dcu;
r[14]=0xe848u;f_42ab0(c);
goto L_e818;
L_e84c: r[1]=R32(r[5]+0x28u);
r[0]=R32(r[4]+0x14u);
r[6]=R32(r[1]+0x1cu);
r[9]=R32(r[0]);
r[1]=r[6];
r[14]=0xe868u;
calli(c,R32(r[9]+0x0u));
r[3]=R32(r[5]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xe874u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e8bc;}
r[1]=r[6];
r[0]=R32(r[4]+0x14u);
r[14]=0xe888u;f_26020(c);
r[6]=r[0];
r[0]=r[8];
r[14]=0xe894u;f_34410(c);
r[1]=r[6];
r[14]=0xe89cu;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_e8bc;}
r[0]=r[5];
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0x10u);
r[3]=r[6];
r[14]=0xe8b8u;f_d634(c);
goto L_e818;
L_e8bc: r[0]=r[8];
r[14]=0xe8c4u;f_34410(c);
r[6]=r[0];
r[1]=r[6];
r[0]=r[5];
r[14]=0xe8d4u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_e900;}
r[0]=r[8];
r[1]=r[6];
r[2]=R32(r[4]+0x10u);
r[14]=0xe8ecu;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0xe8fcu;f_4cd44(c);
goto L_e818;
L_e900: r[0]=r[5];
r[1]=r[6];
r[2]=R32(r[4]+0x10u);
r[14]=0xe910u;f_257e8(c);
goto L_e818;
}
void f_e918(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[4]=r[2];
r[6]=r[0];
r[8]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[5]=r[1];
r[14]=0xe93cu;f_34424(c);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e960;}
{uint32_t x=r[4],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_e988;}
L_e94c: r[0]=r[5];
r[1]=0x1000u;
r[14]=0xe958u;f_42778(c);
L_e958: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_e960: r[1]=R32(r[5]+0x2cu);
r[0]=r[8];
r[14]=0xe96cu;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_e9a0;}
r[0]=r[5];
r[2]=R32(r[6]+0x10u);
r[3]=0xee7dcu;
r[14]=0xe984u;f_42ab0(c);
goto L_e958;
L_e988: r[9]=R32(r[5]+0x28u);
r[0]=r[8];
r[2]=R32(r[6]+0x10u);
r[1]=R32(r[9]+0x1cu);
r[14]=0xe99cu;f_34478(c);
goto L_e94c;
L_e9a0: r[1]=R32(r[5]+0x28u);
r[0]=R32(r[6]+0x14u);
r[4]=R32(r[1]+0x1cu);
r[2]=R32(r[0]);
r[1]=r[4];
r[14]=0xe9bcu;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[5]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xe9c8u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ea10;}
r[1]=r[4];
r[0]=R32(r[6]+0x14u);
r[14]=0xe9dcu;f_26020(c);
r[4]=r[0];
r[0]=r[8];
r[14]=0xe9e8u;f_34410(c);
r[1]=r[4];
r[14]=0xe9f0u;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_ea10;}
r[0]=r[5];
r[1]=R32(r[6]+0x14u);
r[2]=R32(r[6]+0x10u);
r[3]=r[4];
r[14]=0xea0cu;f_d634(c);
goto L_e958;
L_ea10: r[0]=r[8];
r[14]=0xea18u;f_34410(c);
r[4]=r[0];
r[1]=r[4];
r[0]=r[5];
r[14]=0xea28u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_ea54;}
r[0]=r[8];
r[1]=r[4];
r[2]=R32(r[6]+0x10u);
r[14]=0xea40u;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0xea50u;f_4cd44(c);
goto L_e958;
L_ea54: r[0]=r[5];
r[1]=r[4];
r[2]=R32(r[6]+0x10u);
r[14]=0xea64u;f_257e8(c);
goto L_e958;
}
void f_ea6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=r[0]-0x4u;
goto L_ea74;
L_ea74: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0xea94u;f_3470c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eaa4;}
L_ea9c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eaa4: r[0]=r[4];
r[1]=R32(r[4]+0x18u);
r[14]=0xeab0u;f_427cc(c);
r[5]=R32(r[4]+0x18u);
r[0]=r[6];
r[1]=R32(r[5]+0x2cu);
r[14]=0xeac0u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_eadc;}
r[0]=r[5];
r[2]=R32(r[4]+0x10u);
r[3]=0xee7dcu;
r[14]=0xead8u;f_42ab0(c);
goto L_ea9c;
L_eadc: r[1]=R32(r[5]+0x28u);
r[0]=R32(r[4]+0x14u);
r[8]=R32(r[1]+0x1cu);
r[2]=R32(r[0]);
r[1]=r[8];
r[14]=0xeaf8u;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[5]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xeb04u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb4c;}
r[1]=r[8];
r[0]=R32(r[4]+0x14u);
r[14]=0xeb18u;f_26020(c);
r[8]=r[0];
r[0]=r[6];
r[14]=0xeb24u;f_34410(c);
r[1]=r[8];
r[14]=0xeb2cu;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_eb4c;}
r[0]=r[5];
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0x10u);
r[3]=r[8];
r[14]=0xeb48u;f_d634(c);
goto L_ea9c;
L_eb4c: r[0]=r[6];
r[14]=0xeb54u;f_34410(c);
r[8]=r[0];
r[1]=r[8];
r[0]=r[5];
r[14]=0xeb64u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb90;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xeb7cu;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0xeb8cu;f_4cd44(c);
goto L_ea9c;
L_eb90: r[0]=r[5];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xeba0u;f_257e8(c);
goto L_ea9c;
}
void f_ea74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[1]=R32(r[0]+0x18u);
r[4]=r[0];
r[6]=r[0]+0x1cu;
r[0]=r[0]+0x1cu;
r[14]=0xea94u;f_3470c(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eaa4;}
L_ea9c: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eaa4: r[0]=r[4];
r[1]=R32(r[4]+0x18u);
r[14]=0xeab0u;f_427cc(c);
r[5]=R32(r[4]+0x18u);
r[0]=r[6];
r[1]=R32(r[5]+0x2cu);
r[14]=0xeac0u;f_346ac(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[1]=t;}
if(Z){goto L_eadc;}
r[0]=r[5];
r[2]=R32(r[4]+0x10u);
r[3]=0xee7dcu;
r[14]=0xead8u;f_42ab0(c);
goto L_ea9c;
L_eadc: r[1]=R32(r[5]+0x28u);
r[0]=R32(r[4]+0x14u);
r[8]=R32(r[1]+0x1cu);
r[2]=R32(r[0]);
r[1]=r[8];
r[14]=0xeaf8u;
calli(c,R32(r[2]+0x0u));
r[3]=R32(r[5]+0x2cu);
r[1]=R32(r[3]+0x4cu);
r[14]=0xeb04u;f_49158(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_eb4c;}
r[1]=r[8];
r[0]=R32(r[4]+0x14u);
r[14]=0xeb18u;f_26020(c);
r[8]=r[0];
r[0]=r[6];
r[14]=0xeb24u;f_34410(c);
r[1]=r[8];
r[14]=0xeb2cu;f_466e8(c);
{uint32_t x=r[0],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_eb4c;}
r[0]=r[5];
r[1]=R32(r[4]+0x14u);
r[2]=R32(r[4]+0x10u);
r[3]=r[8];
r[14]=0xeb48u;f_d634(c);
goto L_ea9c;
L_eb4c: r[0]=r[6];
r[14]=0xeb54u;f_34410(c);
r[8]=r[0];
r[1]=r[8];
r[0]=r[5];
r[14]=0xeb64u;f_457a8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_eb90;}
r[0]=r[6];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xeb7cu;f_34478(c);
r[0]=R32(r[5]+0x28u);
r[1]=r[5];
r[2]=0x1000u;
r[14]=0xeb8cu;f_4cd44(c);
goto L_ea9c;
L_eb90: r[0]=r[5];
r[1]=r[8];
r[2]=R32(r[4]+0x10u);
r[14]=0xeba0u;f_257e8(c);
goto L_ea9c;
}
void f_eba8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[5]=r[0];
r[0]=R32(r[0]+0x24u);
r[6]=r[1];
r[10]=r[2];
r[8]=r[3];
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec60;}
L_ebd8: r[0]=r[6]+0x8u;
r[3]=r[13]+0x8u;
{uint32_t t=r[0];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[3];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x8u;
r[1]=0x1u;
r[14]=0xebf4u;f_49020(c);
r[0]=R32(r[5]+0x24u);
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec10;}
L_ec04: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ec10: r[1]=0x114u;
r[14]=0xec18u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ec04;}
r[1]=0xf7e88u;
r[2]=r[0]+0x4u;
r[9]=r[0]+0x104u;
W32(r[0]+0x104u,r[2]);
W32(r[0]+0x108u,r[2]);
W32(r[0]+0x10cu,r[9]);
W8(r[0]+0x110u,r[4]);
W32(r[0],r[1]);
r[3]=r[10];
W32(r[13],r[2]);
W32(r[13]+0x4u,r[0]);
r[1]=r[5];
r[0]=r[8];
r[2]=r[13]+0x8u;
r[14]=0xec5cu;f_454fc(c);
goto L_ec04;
L_ec60: r[1]=0xcu;
r[14]=0xec68u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){W32(r[0]+0x4u,r[6]);}
if(!Z){r[3]=0xf7e4cu;}
if(!Z){W8(r[0]+0x8u,r[4]);}
if(!Z){W32(r[0],r[3]);}
goto L_ebd8;
}
void f_ec88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x10u;
r[6]=r[0];
r[0]=R32(r[0]+0x24u);
r[5]=r[1];
r[10]=r[2];
r[4]=R8(r[0]+0x234u);
{uint32_t x=r[4],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ed20;}
L_ecb4: r[0]=r[5];
r[14]=0xecbcu;f_3a4f0(c);
r[4]=r[0];
r[1]=r[4];
r[0]=r[10];
r[14]=0xecccu;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ecf0;}
r[0]=r[6];
r[1]=r[4];
r[2]=r[10];
r[14]=0xece4u;f_42cd0(c);
L_ece4: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ecf0: r[12]=r[5]+0x40u;
r[9]=r[13]+0x8u;
{uint32_t t=r[12];r[0]=R32(t+0);r[1]=R32(t+4);}
{uint32_t t=r[9];W32(t+0,r[0]);W32(t+4,r[1]);}
r[0]=r[13]+0x8u;
r[1]=0x1u;
r[14]=0xed0cu;f_49020(c);
r[0]=r[6];
r[1]=r[13]+0x8u;
r[2]=r[10];
r[14]=0xed1cu;f_42c60(c);
goto L_ece4;
L_ed20: r[1]=0xcu;
r[14]=0xed28u;f_4fb54(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[8]=t;}
if(Z){goto L_ecb4;}
r[0]=0xf7e10u;
{uint32_t x=r[5],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
{uint32_t t=r[8];W32(t+0,r[0]);W32(t+4,r[4]);}
r[0]=~0x0u;
W32(r[8]+0x8u,r[0]);
if(!Z){r[3]=R32(r[5]);}
if(!Z){r[0]=r[5];}
W32(r[13],r[5]);
if(!Z){r[14]=0xed58u;}
if(!Z){calli(c,R32(r[3]+0x4u));}
W32(r[13]+0x4u,r[0]);
{uint32_t t=r[13];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[8]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
goto L_ecb4;
}
void f_ed6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee818u;
return;
}
void f_ed78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ed7c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee828u;
return;
}
void f_ed88(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=0xee83cu;
return;
}
void f_ed94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
return;
}
void f_ed98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x1u;
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
W8(r[0]+0x110u,r[4]);
if(Z){goto L_ede8;}
r[2]=R32(r[0]+0x108u);
r[3]=R32(r[0]+0x104u);
{uint32_t x=r[3],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_edd8;}
r[1]=R32(r[1]+0x28u);
r[0]=R32(r[2]-0x4u);
W32(r[1]+0x20u,r[0]);
r[0]=0x0u;
W8(r[1]+0x2cu,r[4]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_edd8: r[2]=0x0u;
r[14]=0xede0u;f_427e4(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_ede8: r[2]=r[4];
r[14]=0xedf0u;f_427e4(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_edc0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[1]+0x28u);
r[0]=R32(r[2]-0x4u);
W32(r[1]+0x20u,r[0]);
r[0]=0x0u;
W8(r[1]+0x2cu,r[4]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_edf8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=r[0];
r[0]=R32(r[0]+0x4u);
r[5]=r[1];
r[6]=r[2];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ee30;}
r[1]=R32(r[0]);
r[14]=0xee24u;
calli(c,R32(r[1]+0x4u));
r[3]=R32(r[4]+0x8u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ee44;}
L_ee30: r[0]=r[4];
r[1]=r[5];
r[2]=0x2u;
r[14]=0xee40u;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ee44: {uint32_t x=r[6],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_ee60;}
L_ee4c: r[0]=r[4];
r[1]=r[5];
r[2]=r[6];
r[14]=0xee5cu;f_427e4(c);
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_ee60: r[0]=R32(r[4]+0x4u);
r[1]=r[5];
r[14]=0xee6cu;f_3a7ac(c);
goto L_ee4c;
}
void f_ee70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=R8(r[0]+0x8u);
r[4]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[0]=R32(r[0]+0x4u);
r[14]=0xee90u;f_40cc0(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0xee98u;f_4fe24(c);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_ee9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
r[5]=r[1];
if(!Z){goto L_eed8;}
r[0]=R32(r[0]+0x4u);
r[14]=0xeec4u;f_41014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=r[4];}
if(Z){r[1]=r[5];}
if(Z){r[2]=0x2u;}
if(!Z){goto L_eee8;}
L_eed8: r[14]=0xeedcu;f_427e4(c);
L_eedc: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eee8: r[0]=R32(r[4]+0x4u);
r[14]=0xeef0u;f_40d88(c);
r[8]=0x1u;
r[6]=r[0];
r[0]=R32(r[4]+0x4u);
r[14]=0xef00u;f_40cd0(c);
r[2]=r[6];
r[1]=r[5];
W32(r[13],r[8]);
r[3]=r[0];
r[0]=R32(r[5]+0x28u);
r[14]=0xef18u;f_4e124(c);
r[0]=R32(r[5]+0x2cu);
r[6]=R32(r[5]+0x28u);
r[14]=0xef24u;f_4fe60(c);
r[1]=r[0];
r[0]=r[6];
r[14]=0xef30u;f_4cc9c(c);
r[0]=r[5];
r[1]=0x13u;
W8(r[4]+0x8u,r[8]);
r[14]=0xef40u;f_368fc(c);
goto L_eedc;
}
void f_ef44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[1]=r[0];
r[0]=r[2];
r[14]=0xef58u;f_45400(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_ef5c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[1];
r[5]=r[0];
r[0]=R32(r[0]+0x4u);
r[14]=0xef74u;f_41050(c);
r[0]=R32(r[4]+0x2cu);
r[14]=0xef7cu;f_4fe24(c);
r[0]=r[5];
r[1]=r[4];
r[2]=0x0u;
r[14]=0xef8cu;f_427e4(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_ef90(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[3]=R8(r[0]+0x110u);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[6]=r[2];
if(Z){goto L_efe4;}
r[0]=R32(r[0]+0x108u);
r[2]=R32(r[4]+0x104u);
{uint32_t x=r[2],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){r[1]=r[0]-0x4u;}
if(!Z){W32(r[4]+0x108u,r[1]);}
if(!Z){{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(!Z){goto L_eff0;}
r[0]=r[4];
r[1]=r[5];
r[2]=0x0u;
r[14]=0xefe4u;f_427e4(c);
L_efe4: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_eff0: r[8]=R32(r[1]-0x4u);
r[0]=r[6];
r[1]=r[8];
r[14]=0xf000u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f01c;}
r[1]=R32(r[5]+0x28u);
r[9]=0x1u;
W32(r[1]+0x20u,r[8]);
W8(r[1]+0x2cu,r[9]);
goto L_efe4;
L_f01c: r[12]=R32(r[4]+0x104u);
W8(r[4]+0x110u,r[0]);
r[1]=r[5];
r[0]=r[6];
r[2]=R32(r[12]);
r[3]=r[4]+0x4u;
W32(r[13],r[4]);
r[14]=0xf03cu;f_45638(c);
goto L_efe4;
}
void f_f040(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[13]=r[13]-0xcu;
r[12]=R32(r[0]+0x104u);
r[0]=R32(r[0]+0x108u);
r[1]=r[2];
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f0bc;}
r[14]=0x0u;
W32(r[13],r[14]);
W32(r[13]+0x4u,r[14]);
r[12]=R32(r[12]);
W8(r[13]+0x8u,r[14]);
W8(r[13]+0xau,r[14]);
r[2]=(uint32_t)((int32_t)r[12]>>16);
r[0]=(r[2]<<4);
r[2]=(uint32_t)(int16_t)r[12];
r[9]=r[0]+0x8u;
r[0]=(r[2]<<4);
W32(r[13],r[9]);
r[2]=~0x0u;
r[9]=r[0]+0x8u;
W8(r[13]+0x9u,r[2]);
W8(r[13]+0xbu,r[2]);
r[0]=r[3];
r[12]=R32(r[3]);
W32(r[13]+0x4u,r[9]);
r[2]=r[13];
r[3]=r[13]+0x8u;
r[14]=0xf0bcu;
calli(c,R32(r[12]+0x0u));
L_f0bc: r[13]=r[7]-0x0u;
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_f0c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[13]=r[13]-0xcu;
r[0]=R32(r[0]+0x4u);
r[4]=r[3];
r[5]=r[2];
r[14]=0xf0e0u;f_40d88(c);
r[1]=(uint32_t)((int32_t)r[0]>>16);
r[14]=(uint32_t)(int16_t)r[0];
r[3]=(r[1]<<4);
r[1]=~0x7fu;
r[0]=r[1]+0xc0u;
r[9]=(r[14]<<4);
r[12]=r[3]+0x8u;
r[2]=r[9]+0x8u;
r[3]=r[0]-0x41u;
W32(r[13],r[12]);
W32(r[13]+0x4u,r[2]);
W8(r[13]+0x8u,r[1]);
W8(r[13]+0x9u,r[0]);
W8(r[13]+0xau,r[0]);
W8(r[13]+0xbu,r[3]);
r[12]=R32(r[4]);
r[0]=r[4];
r[1]=r[5];
r[2]=r[13];
r[3]=r[13]+0x8u;
r[14]=0xf138u;
calli(c,R32(r[12]+0x0u));
r[13]=r[7]-0x8u;
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_f140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0x4u;
r[3]=R8(r[0]+0x110u);
r[4]=r[0];
r[6]=r[1];
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[5]=r[2];
if(Z){goto L_f174;}
r[2]=R32(r[0]+0x108u);
r[0]=R32(r[0]+0x104u);
{uint32_t x=r[0],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f17c;}
L_f174: r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_f17c: r[0]=r[5];
r[1]=R32(r[2]-0x4u);
r[14]=0xf188u;f_45014(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f174;}
r[1]=R32(r[6]+0x28u);
r[2]=R32(r[4]+0x104u);
r[9]=0x1u;
r[3]=r[4]+0x4u;
r[12]=R32(r[1]+0x1cu);
W8(r[1]+0x2cu,r[9]);
W8(r[4]+0x110u,r[0]);
W32(r[1]+0x20u,r[12]);
r[0]=r[5];
r[2]=R32(r[2]);
r[1]=r[6];
W32(r[13],r[4]);
r[14]=0xf1c4u;f_45638(c);
goto L_f174;
}
void f_f1c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=0x1u;
{uint32_t x=r[2],y=0xffu,t;t=x&y;N=t>>31;Z=!t;}
r[14]=r[1];
W8(r[0]+0x110u,r[4]);
if(Z){goto L_f228;}
r[2]=R32(r[0]+0x108u);
r[12]=R32(r[0]+0x104u);
{uint32_t x=r[12],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f204;}
r[2]=0x0u;
r[14]=0xf1fcu;f_427e4(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_f204: r[1]=R32(r[1]+0x28u);
r[3]=R32(r[2]-0x4u);
r[0]=R32(r[14]+0x2cu);
W32(r[1]+0x20u,r[3]);
W8(r[1]+0x2cu,r[4]);
r[1]=R32(r[12]);
r[14]=0xf220u;f_4fe1c(c);
r[0]=0x0u;
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_f228: r[2]=r[4];
r[14]=0xf230u;f_427e4(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_f238(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x4u,r[1]);
return;
}
void f_f240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[1]=R32(r[0]+0x114u);
r[3]=r[1]+0x1u;
W32(r[0]+0x114u,r[3]);
return;
}
void f_f250(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
W32(r[0]+0x13cu,r[1]);
return;
}
void f_f258(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[0]=R32(r[0]+0x13cu);
return;
}
void f_f260(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=(r[1]<<2);}
if((!C||Z)){r[0]=r[1]+r[0];}
if((!C||Z)){r[3]=R32(r[0]+0xf0u);}
if((!C||Z)){r[3]=r[3]-0x1u;}
if((!C||Z)){W32(r[0]+0xf0u,r[3]);}
return;
}
void f_f27c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xe4u);
r[12]=R32(r[0]+0xe8u);
{uint32_t x=r[3],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3e0;}
r[2]=R32(r[3]+0x18u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[0]=r[12]-r[3];
r[2]=r[0]-0x24u;
r[9]=(r[2]>>2);
{uint32_t x=r[9],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_f34c;}
r[3]=r[3]+0x24u;
r[9]=R32(r[3]+0x18u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
{uint32_t x=r[2],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f34c;}
{uint32_t x=r[2],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f33c;}
{uint32_t x=r[2],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f32c;}
{uint32_t x=r[2],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f31c;}
{uint32_t x=r[2],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f30c;}
{uint32_t x=r[2],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f2fc;}
r[3]=r[3]+0x24u;
r[2]=R32(r[3]+0x18u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f2fc: r[3]=r[3]+0x24u;
r[0]=R32(r[3]+0x18u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f30c: r[3]=r[3]+0x24u;
r[9]=R32(r[3]+0x18u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f31c: r[3]=r[3]+0x24u;
r[2]=R32(r[3]+0x18u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f32c: r[3]=r[3]+0x24u;
r[0]=R32(r[3]+0x18u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f33c: r[3]=r[3]+0x24u;
r[9]=R32(r[3]+0x18u);
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
L_f34c: r[3]=r[3]+0x24u;
{uint32_t x=r[12],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=r[3];
if(Z){goto L_f3e0;}
r[0]=R32(r[3]+0x18u);
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[0]=R32(r[2]+0x3cu);
r[3]=r[2]+0x24u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[9]=R32(r[2]+0x60u);
r[3]=r[2]+0x48u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[0]=R32(r[2]+0x84u);
r[3]=r[2]+0x6cu;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[9]=R32(r[2]+0xa8u);
r[3]=r[2]+0x90u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[0]=R32(r[2]+0xccu);
r[3]=r[2]+0xb4u;
{uint32_t x=r[0],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[9]=R32(r[2]+0xf0u);
r[3]=r[2]+0xd8u;
{uint32_t x=r[9],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f3d8;}
r[3]=r[2]+0xfcu;
r[2]=R32(r[2]+0x114u);
{uint32_t x=r[2],y=r[1],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f34c;}
L_f3d8: r[0]=r[3];
return;
L_f3e0: r[3]=0x0u;
r[0]=r[3];
return;
}
void f_f3ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[4]=R32(r[0]+0xe4u);
r[3]=R32(r[0]+0xe8u);
r[5]=r[0];
r[6]=r[1];
{uint32_t x=r[4],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;}
L_f40c: r[1]=R32(r[4]+0x18u);
r[0]=r[6];
r[14]=0xf418u;f_496e4(c);
r[1]=r[4];
r[14]=0xf420u;f_44224(c);
r[0]=R32(r[5]+0xe8u);
r[4]=r[4]+0x24u;
{uint32_t x=r[0],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f40c;}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_f434(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[3]=R32(r[0]+0x13cu);
r[4]=r[0];
r[5]=r[1];
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0x1000u;}
if(Z){W32(r[2],r[3]);}
r[6]=r[2];
if(Z){W32(r[1],r[3]);}
if(Z){goto L_f4ac;}
r[0]=0xee850u;
r[14]=0xf46cu;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f4b4;}
L_f474: r[9]=R32(r[4]+0x13cu);
r[1]=R32(r[0]+0x48u);
r[12]=R32(r[4]+0x114u);
r[2]=(r[9]<<3);
r[9]=r[2]+r[0];
r[3]=R32(r[9]+0x30u);
r[2]=r[1]*r[12]+r[3];
W32(r[5],r[2]);
r[1]=R32(r[4]+0x114u);
r[0]=R32(r[0]+0x4cu);
r[3]=R32(r[9]+0x34u);
r[12]=r[0]*r[1];
r[2]=r[3]-r[12];
W32(r[6],r[2]);
L_f4ac: {uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_f4b4: r[1]=0xf7498u;
r[0]=R32(r[1]);
r[8]=R32(r[0]);
r[0]=0xee850u;
r[14]=0xf4c8u;f_8498(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f4dc;}
L_f4d0: r[0]=0xee850u;
r[14]=0xf4d8u;f_8498(c);
goto L_f474;
L_f4dc: r[0]=r[8];
r[1]=0xee850u;
r[14]=0xf4e8u;f_d6c70(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;r[2]=t;}
if(Z){goto L_f4d0;}
r[9]=0xf74a0u;
r[1]=r[8];
r[3]=0xee850u;
r[0]=R32(r[9]);
r[14]=0xf504u;f_8368(c);
goto L_f4d0;
}
void f_f514(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[14]=r[0];
r[0]=R32(r[0]+0xe4u);
r[12]=R32(r[14]+0xe8u);
{uint32_t x=r[0],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f698;}
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[3]=r[12]-r[0];
r[9]=r[3]-0x24u;
r[4]=(r[9]>>2);
{uint32_t x=r[4],y=0x7u,t;t=x&y;N=t>>31;Z=!t;r[3]=t;}
if(Z){goto L_f5f0;}
r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
{uint32_t x=r[3],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5f0;}
{uint32_t x=r[3],y=0x2u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5e0;}
{uint32_t x=r[3],y=0x3u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5d0;}
{uint32_t x=r[3],y=0x4u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5c0;}
{uint32_t x=r[3],y=0x5u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5b0;}
{uint32_t x=r[3],y=0x6u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f5a0;}
r[0]=r[0]+0x24u;
r[4]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5a0: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5b0: r[0]=r[0]+0x24u;
r[3]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5c0: r[0]=r[0]+0x24u;
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5d0: r[0]=r[0]+0x24u;
r[4]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5e0: r[0]=r[0]+0x24u;
r[9]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
L_f5f0: r[0]=r[0]+0x24u;
{uint32_t x=r[12],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=r[0];
if(Z){goto L_f698;}
r[2]=R32(r[0]+0x18u);
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[2]=R32(r[3]+0x3cu);
r[0]=r[3]+0x24u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[4]=R32(r[3]+0x60u);
r[0]=r[3]+0x48u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[9]=R32(r[3]+0x84u);
r[0]=r[3]+0x6cu;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[2]=R32(r[3]+0xa8u);
r[0]=r[3]+0x90u;
{uint32_t x=r[1],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[4]=R32(r[3]+0xccu);
r[0]=r[3]+0xb4u;
{uint32_t x=r[1],y=r[4],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[9]=R32(r[3]+0xf0u);
r[0]=r[3]+0xd8u;
{uint32_t x=r[1],y=r[9],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f67c;}
r[0]=r[3]+0xfcu;
r[3]=R32(r[3]+0x114u);
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_f5f0;}
L_f67c: {uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_f698;}
r[1]=r[14]+0x144u;
r[4]=r[14]+0x144u;
r[14]=0xf690u;f_44668(c);
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
L_f698: r[4]=r[14]+0x144u;
r[0]=r[4];
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_f6a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=(r[1]<<2);}
if((!C||Z)){r[0]=r[1]+r[0];}
if((!C||Z)){r[3]=R32(r[0]+0xf0u);}
if((!C||Z)){r[3]=r[3]+0x1u;}
if((!C||Z)){W32(r[0]+0xf0u,r[3]);}
return;
}
void f_f6c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=0x8u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!C||Z)){r[1]=(r[1]<<2);}
if((!C||Z)){r[0]=r[1]+r[0];}
if((!C||Z)){r[3]=R32(r[0]+0x118u);}
if((!C||Z)){r[3]=r[3]+0x1u;}
if((!C||Z)){W32(r[0]+0x118u,r[3]);}
return;
}
void f_f6dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
r[13]=r[13]-0xcu;
r[6]=0x0u;
r[4]=r[0];
r[0]=r[13]+0x8u;
W32(r[13],r[6]);
W32(r[13]+0x4u,r[6]);
r[14]=0xf700u;h_time(c);
{uint32_t t=r[13];r[0]=R32(t+0);r[1]=R32(t+4);r[2]=R32(t+8);}
r[5]=r[13];
r[3]=R32(r[4]+0xe4u);
W32(r[4]+0x114u,r[6]);
W32(r[4]+0xf0u,r[6]);
{uint32_t t=r[4];W32(t+0,r[0]);W32(t+4,r[1]);W32(t+8,r[2]);}
W32(r[4]+0xe8u,r[3]);
W32(r[4]+0xf4u,r[6]);
W32(r[4]+0xf8u,r[6]);
W32(r[4]+0xfcu,r[6]);
W32(r[4]+0x100u,r[6]);
W32(r[4]+0x104u,r[6]);
W32(r[4]+0x108u,r[6]);
W32(r[4]+0x10cu,r[6]);
W32(r[4]+0x110u,r[6]);
r[13]=r[7]-0xcu;
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
