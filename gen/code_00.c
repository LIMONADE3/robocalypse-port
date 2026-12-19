#include "funcs.h"
void f_2054(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2054;
L_2030: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103898u;}
if(Z){W16(r[3],r[2]);}
return;
L_2054: r[0]=0x1u;
r[1]=0xffffu;
goto L_2030;
}
void f_20d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_20d4;
L_2064: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x1038a4u;
r[2]=0xee54cu;
r[12]=0x1038a0u;
r[9]=0x0u;
W32(r[1]+0x8u,r[0]);
W32(r[1]+0xcu,r[0]);
r[0]=0xee538u;
r[3]=~0x0u;
W16(r[12],r[3]);
W32(r[1],r[9]);
W32(r[1]+0x4u,r[9]);
W32(r[1]+0x10u,r[9]);
W32(r[1]+0x14u,r[9]);
W32(r[1]+0x1cu,r[0]);
W32(r[1]+0x20u,r[2]);
W32(r[1]+0x24u,r[2]);
W32(r[1]+0x28u,r[2]);
return;
L_20d4: r[0]=0x1u;
r[1]=0xffffu;
goto L_2064;
}
void f_2108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2108;
L_20e4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038d0u;}
if(Z){W16(r[3],r[2]);}
return;
L_2108: r[0]=0x1u;
r[1]=0xffffu;
goto L_20e4;
}
void f_213c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_213c;
L_2118: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038d2u;}
if(Z){W16(r[3],r[2]);}
return;
L_213c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2118;
}
void f_2170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2170;
L_214c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038d4u;}
if(Z){W16(r[3],r[2]);}
return;
L_2170: r[0]=0x1u;
r[1]=0xffffu;
goto L_214c;
}
void f_21a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_21a4;
L_2180: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038d6u;}
if(Z){W16(r[3],r[2]);}
return;
L_21a4: r[0]=0x1u;
r[1]=0xffffu;
goto L_2180;
}
void f_21d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_21d8;
L_21b4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038d8u;}
if(Z){W16(r[3],r[2]);}
return;
L_21d8: r[0]=0x1u;
r[1]=0xffffu;
goto L_21b4;
}
void f_220c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_220c;
L_21e8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038dau;}
if(Z){W16(r[3],r[2]);}
return;
L_220c: r[0]=0x1u;
r[1]=0xffffu;
goto L_21e8;
}
void f_2240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2240;
L_221c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038dcu;}
if(Z){W16(r[3],r[2]);}
return;
L_2240: r[0]=0x1u;
r[1]=0xffffu;
goto L_221c;
}
void f_2274(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2274;
L_2250: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038deu;}
if(Z){W16(r[3],r[2]);}
return;
L_2274: r[0]=0x1u;
r[1]=0xffffu;
goto L_2250;
}
void f_22a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_22a8;
L_2284: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e0u;}
if(Z){W16(r[3],r[2]);}
return;
L_22a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_2284;
}
void f_22dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_22dc;
L_22b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e2u;}
if(Z){W16(r[3],r[2]);}
return;
L_22dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_22b8;
}
void f_2310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2310;
L_22ec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e4u;}
if(Z){W16(r[3],r[2]);}
return;
L_2310: r[0]=0x1u;
r[1]=0xffffu;
goto L_22ec;
}
void f_2344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2344;
L_2320: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e6u;}
if(Z){W16(r[3],r[2]);}
return;
L_2344: r[0]=0x1u;
r[1]=0xffffu;
goto L_2320;
}
void f_2354(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e8u;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_2378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2378;
L_2354: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038e8u;}
if(Z){W16(r[3],r[2]);}
return;
L_2378: r[0]=0x1u;
r[1]=0xffffu;
goto L_2354;
}
void f_23ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_23ac;
L_2388: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038eau;}
if(Z){W16(r[3],r[2]);}
return;
L_23ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_2388;
}
void f_23e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_23e0;
L_23bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038ecu;}
if(Z){W16(r[3],r[2]);}
return;
L_23e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_23bc;
}
void f_2414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2414;
L_23f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038eeu;}
if(Z){W16(r[3],r[2]);}
return;
L_2414: r[0]=0x1u;
r[1]=0xffffu;
goto L_23f0;
}
void f_2448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2448;
L_2424: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038f0u;}
if(Z){W16(r[3],r[2]);}
return;
L_2448: r[0]=0x1u;
r[1]=0xffffu;
goto L_2424;
}
void f_247c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_247c;
L_2458: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038f2u;}
if(Z){W16(r[3],r[2]);}
return;
L_247c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2458;
}
void f_24b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_24b0;
L_248c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038f4u;}
if(Z){W16(r[3],r[2]);}
return;
L_24b0: r[0]=0x1u;
r[1]=0xffffu;
goto L_248c;
}
void f_24e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_24e4;
L_24c0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038f6u;}
if(Z){W16(r[3],r[2]);}
return;
L_24e4: r[0]=0x1u;
r[1]=0xffffu;
goto L_24c0;
}
void f_2518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2518;
L_24f4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038f8u;}
if(Z){W16(r[3],r[2]);}
return;
L_2518: r[0]=0x1u;
r[1]=0xffffu;
goto L_24f4;
}
void f_254c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_254c;
L_2528: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038fau;}
if(Z){W16(r[3],r[2]);}
return;
L_254c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2528;
}
void f_2580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2580;
L_255c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038fcu;}
if(Z){W16(r[3],r[2]);}
return;
L_2580: r[0]=0x1u;
r[1]=0xffffu;
goto L_255c;
}
void f_25b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_25b4;
L_2590: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1038feu;}
if(Z){W16(r[3],r[2]);}
return;
L_25b4: r[0]=0x1u;
r[1]=0xffffu;
goto L_2590;
}
void f_25e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_25e8;
L_25c4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103900u;}
if(Z){W16(r[3],r[2]);}
return;
L_25e8: r[0]=0x1u;
r[1]=0xffffu;
goto L_25c4;
}
void f_261c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_261c;
L_25f8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103902u;}
if(Z){W16(r[3],r[2]);}
return;
L_261c: r[0]=0x1u;
r[1]=0xffffu;
goto L_25f8;
}
void f_2650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2650;
L_262c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103904u;}
if(Z){W16(r[3],r[2]);}
return;
L_2650: r[0]=0x1u;
r[1]=0xffffu;
goto L_262c;
}
void f_26bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_26bc;
L_2660: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=0x103908u;
r[0]=0x10390cu;
r[2]=0xf74b0u;
r[9]=~0x0u;
W16(r[1],r[9]);
r[1]=0x0u;
W32(r[0],r[1]);
r[2]=R32(r[2]);
r[0]=0xecac0u;
r[14]=0x26a4u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_26bc: r[0]=0x1u;
r[1]=0xffffu;
goto L_2660;
}
void f_26f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_26f0;
L_26cc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103912u;}
if(Z){W16(r[3],r[2]);}
return;
L_26f0: r[0]=0x1u;
r[1]=0xffffu;
goto L_26cc;
}
void f_2710(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){r[3]=0x103914u;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_2724(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2724;
L_2700: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103914u;}
if(Z){W16(r[3],r[2]);}
return;
L_2724: r[0]=0x1u;
r[1]=0xffffu;
goto L_2700;
}
void f_2758(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2758;
L_2734: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103916u;}
if(Z){W16(r[3],r[2]);}
return;
L_2758: r[0]=0x1u;
r[1]=0xffffu;
goto L_2734;
}
void f_278c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_278c;
L_2768: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103918u;}
if(Z){W16(r[3],r[2]);}
return;
L_278c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2768;
}
void f_27c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_27c0;
L_279c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10391au;}
if(Z){W16(r[3],r[2]);}
return;
L_27c0: r[0]=0x1u;
r[1]=0xffffu;
goto L_279c;
}
void f_27f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_27f4;
L_27d0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10391cu;}
if(Z){W16(r[3],r[2]);}
return;
L_27f4: r[0]=0x1u;
r[1]=0xffffu;
goto L_27d0;
}
void f_2828(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2828;
L_2804: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10391eu;}
if(Z){W16(r[3],r[2]);}
return;
L_2828: r[0]=0x1u;
r[1]=0xffffu;
goto L_2804;
}
void f_285c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_285c;
L_2838: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103920u;}
if(Z){W16(r[3],r[2]);}
return;
L_285c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2838;
}
void f_2890(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2890;
L_286c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103928u;}
if(Z){W16(r[3],r[2]);}
return;
L_2890: r[0]=0x1u;
r[1]=0xffffu;
goto L_286c;
}
void f_28c4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_28c4;
L_28a0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10392au;}
if(Z){W16(r[3],r[2]);}
return;
L_28c4: r[0]=0x1u;
r[1]=0xffffu;
goto L_28a0;
}
void f_28f8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_28f8;
L_28d4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10392cu;}
if(Z){W16(r[3],r[2]);}
return;
L_28f8: r[0]=0x1u;
r[1]=0xffffu;
goto L_28d4;
}
void f_292c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_292c;
L_2908: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10392eu;}
if(Z){W16(r[3],r[2]);}
return;
L_292c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2908;
}
void f_2960(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2960;
L_293c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103930u;}
if(Z){W16(r[3],r[2]);}
return;
L_2960: r[0]=0x1u;
r[1]=0xffffu;
goto L_293c;
}
void f_2994(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2994;
L_2970: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103932u;}
if(Z){W16(r[3],r[2]);}
return;
L_2994: r[0]=0x1u;
r[1]=0xffffu;
goto L_2970;
}
void f_29c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_29c8;
L_29a4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103934u;}
if(Z){W16(r[3],r[2]);}
return;
L_29c8: r[0]=0x1u;
r[1]=0xffffu;
goto L_29a4;
}
void f_29fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_29fc;
L_29d8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103936u;}
if(Z){W16(r[3],r[2]);}
return;
L_29fc: r[0]=0x1u;
r[1]=0xffffu;
goto L_29d8;
}
void f_2a30(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2a30;
L_2a0c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103938u;}
if(Z){W16(r[3],r[2]);}
return;
L_2a30: r[0]=0x1u;
r[1]=0xffffu;
goto L_2a0c;
}
void f_2a64(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2a64;
L_2a40: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10393au;}
if(Z){W16(r[3],r[2]);}
return;
L_2a64: r[0]=0x1u;
r[1]=0xffffu;
goto L_2a40;
}
void f_2a98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2a98;
L_2a74: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10393cu;}
if(Z){W16(r[3],r[2]);}
return;
L_2a98: r[0]=0x1u;
r[1]=0xffffu;
goto L_2a74;
}
void f_2acc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2acc;
L_2aa8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10393eu;}
if(Z){W16(r[3],r[2]);}
return;
L_2acc: r[0]=0x1u;
r[1]=0xffffu;
goto L_2aa8;
}
void f_2b00(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2b00;
L_2adc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103940u;}
if(Z){W16(r[3],r[2]);}
return;
L_2b00: r[0]=0x1u;
r[1]=0xffffu;
goto L_2adc;
}
void f_2b34(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2b34;
L_2b10: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103944u;}
if(Z){W16(r[3],r[2]);}
return;
L_2b34: r[0]=0x1u;
r[1]=0xffffu;
goto L_2b10;
}
void f_2b68(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2b68;
L_2b44: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103964u;}
if(Z){W16(r[3],r[2]);}
return;
L_2b68: r[0]=0x1u;
r[1]=0xffffu;
goto L_2b44;
}
void f_2b9c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2b9c;
L_2b78: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103966u;}
if(Z){W16(r[3],r[2]);}
return;
L_2b9c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2b78;
}
void f_2bd0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2bd0;
L_2bac: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103968u;}
if(Z){W16(r[3],r[2]);}
return;
L_2bd0: r[0]=0x1u;
r[1]=0xffffu;
goto L_2bac;
}
void f_2c04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2c04;
L_2be0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10396au;}
if(Z){W16(r[3],r[2]);}
return;
L_2c04: r[0]=0x1u;
r[1]=0xffffu;
goto L_2be0;
}
void f_2c38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2c38;
L_2c14: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10396cu;}
if(Z){W16(r[3],r[2]);}
return;
L_2c38: r[0]=0x1u;
r[1]=0xffffu;
goto L_2c14;
}
void f_2c6c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2c6c;
L_2c48: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10396eu;}
if(Z){W16(r[3],r[2]);}
return;
L_2c6c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2c48;
}
void f_2ca0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2ca0;
L_2c7c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103970u;}
if(Z){W16(r[3],r[2]);}
return;
L_2ca0: r[0]=0x1u;
r[1]=0xffffu;
goto L_2c7c;
}
void f_2cd4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2cd4;
L_2cb0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103972u;}
if(Z){W16(r[3],r[2]);}
return;
L_2cd4: r[0]=0x1u;
r[1]=0xffffu;
goto L_2cb0;
}
void f_2d08(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2d08;
L_2ce4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103974u;}
if(Z){W16(r[3],r[2]);}
return;
L_2d08: r[0]=0x1u;
r[1]=0xffffu;
goto L_2ce4;
}
void f_2d3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2d3c;
L_2d18: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103976u;}
if(Z){W16(r[3],r[2]);}
return;
L_2d3c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2d18;
}
void f_2d70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2d70;
L_2d4c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103978u;}
if(Z){W16(r[3],r[2]);}
return;
L_2d70: r[0]=0x1u;
r[1]=0xffffu;
goto L_2d4c;
}
void f_2da4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2da4;
L_2d80: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a48u;}
if(Z){W16(r[3],r[2]);}
return;
L_2da4: r[0]=0x1u;
r[1]=0xffffu;
goto L_2d80;
}
void f_2dd8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2dd8;
L_2db4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4au;}
if(Z){W16(r[3],r[2]);}
return;
L_2dd8: r[0]=0x1u;
r[1]=0xffffu;
goto L_2db4;
}
void f_2e0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2e0c;
L_2de8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4cu;}
if(Z){W16(r[3],r[2]);}
return;
L_2e0c: r[0]=0x1u;
r[1]=0xffffu;
goto L_2de8;
}
void f_2e1c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4eu;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_2e20(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4eu;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_2e24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4eu;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_2e38(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
trap(c,0x2e38);return;
}
void f_2e40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2e40;
L_2e1c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a4eu;}
if(Z){W16(r[3],r[2]);}
return;
L_2e40: r[0]=0x1u;
r[1]=0xffffu;
goto L_2e1c;
}
void f_2e70(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2e70;
L_2e50: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a50u;}
if(Z){W16(r[3],r[2]);}
return;
L_2e70: if(Z){{uint32_t sv=r[0],sn=r[10]&255;uint32_t x=r[0],y=(uint32_t)((int32_t)sv>>(sn<32?sn:31)),t;t=x&y;int cc=(sn?((sn<32?(sv>>(sn-1)):(sv>>31))&1):C);C=cc;N=t>>31;Z=!t;r[3]=t;}}
r[0]=0x1u;
r[1]=0xffffu;
goto L_2e50;
}
void f_2e74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2e74;
L_2e50: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a50u;}
if(Z){W16(r[3],r[2]);}
return;
L_2e74: r[0]=0x1u;
r[1]=0xffffu;
goto L_2e50;
}
void f_2ea8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2ea8;
L_2e84: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103a54u;}
if(Z){W16(r[3],r[2]);}
return;
L_2ea8: r[0]=0x1u;
r[1]=0xffffu;
goto L_2e84;
}
void f_2edc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2edc;
L_2eb8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103af0u;}
if(Z){W16(r[3],r[2]);}
return;
L_2edc: r[0]=0x1u;
r[1]=0xffffu;
goto L_2eb8;
}
void f_2f0c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2f0c;
L_2eec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103af8u;}
if(Z){W16(r[3],r[2]);}
return;
L_2f0c: if(Z){{uint32_t ea=r[0];uint32_t t=(uint32_t)(int16_t)R16(ea);r[0]=r[0]-r[8];r[3]=t;}}
r[0]=0x1u;
r[1]=0xffffu;
goto L_2eec;
}
void f_2f10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2f10;
L_2eec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103af8u;}
if(Z){W16(r[3],r[2]);}
return;
L_2f10: r[0]=0x1u;
r[1]=0xffffu;
goto L_2eec;
}
void f_2f3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
trap(c,0x2f3c);return;
}
void f_2f44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2f44;
L_2f20: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103afau;}
if(Z){W16(r[3],r[2]);}
return;
L_2f44: r[0]=0x1u;
r[1]=0xffffu;
goto L_2f20;
}
void f_2f78(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2f78;
L_2f54: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103afcu;}
if(Z){W16(r[3],r[2]);}
return;
L_2f78: r[0]=0x1u;
r[1]=0xffffu;
goto L_2f54;
}
void f_2fac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2fac;
L_2f88: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b04u;}
if(Z){W16(r[3],r[2]);}
return;
L_2fac: r[0]=0x1u;
r[1]=0xffffu;
goto L_2f88;
}
void f_2fe0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_2fe0;
L_2fbc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b06u;}
if(Z){W16(r[3],r[2]);}
return;
L_2fe0: r[0]=0x1u;
r[1]=0xffffu;
goto L_2fbc;
}
void f_2ffc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[2]=0x103b0cu;
r[1]=0x103b08u;
r[0]=0x0u;
r[9]=~0x0u;
W32(r[2],r[0]);
W16(r[1],r[9]);
W32(r[2]+0x4u,r[0]);
W32(r[2]+0x8u,r[0]);
W32(r[2]+0xcu,r[0]);
return;
}
void f_3000(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(!Z){return;}
r[2]=0x103b0cu;
r[1]=0x103b08u;
r[0]=0x0u;
r[9]=~0x0u;
W32(r[2],r[0]);
W16(r[1],r[9]);
W32(r[2]+0x4u,r[0]);
W32(r[2]+0x8u,r[0]);
W32(r[2]+0xcu,r[0]);
return;
}
void f_3038(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3038;
L_2ff0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[2]=0x103b0cu;
r[1]=0x103b08u;
r[0]=0x0u;
r[9]=~0x0u;
W32(r[2],r[0]);
W16(r[1],r[9]);
W32(r[2]+0x4u,r[0]);
W32(r[2]+0x8u,r[0]);
W32(r[2]+0xcu,r[0]);
return;
L_3038: r[0]=0x1u;
r[1]=0xffffu;
goto L_2ff0;
}
void f_3078(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3078;
L_3048: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b20u;}
if(Z){W16(r[3],r[2]);}
if(Z){r[3]=0xfcea0u;}
if(Z){W16(r[3],r[2]);}
return;
L_3078: r[0]=0x1u;
r[1]=0xffffu;
goto L_3048;
}
void f_30ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_30ac;
L_3088: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b22u;}
if(Z){W16(r[3],r[2]);}
return;
L_30ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_3088;
}
void f_30e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_30e0;
L_30bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b24u;}
if(Z){W16(r[3],r[2]);}
return;
L_30e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_30bc;
}
void f_3114(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3114;
L_30f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b26u;}
if(Z){W16(r[3],r[2]);}
return;
L_3114: r[0]=0x1u;
r[1]=0xffffu;
goto L_30f0;
}
void f_3148(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3148;
L_3124: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b28u;}
if(Z){W16(r[3],r[2]);}
return;
L_3148: r[0]=0x1u;
r[1]=0xffffu;
goto L_3124;
}
void f_317c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_317c;
L_3158: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b2au;}
if(Z){W16(r[3],r[2]);}
return;
L_317c: r[0]=0x1u;
r[1]=0xffffu;
goto L_3158;
}
void f_31b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_31b0;
L_318c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b2cu;}
if(Z){W16(r[3],r[2]);}
return;
L_31b0: r[0]=0x1u;
r[1]=0xffffu;
goto L_318c;
}
void f_31c0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0x0u;
W32(r[0]+0xecu,r[3]);
r[0]=r[0]+0x4u;
r[14]=0x31d8u;f_31dc(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_31dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[13]=r[13]-0x74u;
r[12]=R32(r[0]+0xe8u);
r[9]=0xfc814u;
r[2]=0x8u;
{uint32_t x=r[12],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x70u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[13]+0x70u,r[2]);
W32(r[0]+0x74u,r[2]);
r[2]=R32(r[3]);
r[3]=0xfc810u;
r[1]=R32(r[9]);
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xfc7fcu;
r[9]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x6cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0],r[1]);
r[1]=0x8u;
W32(r[0]+0xe8u,r[2]);
W32(r[13]+0x6cu,r[1]);
W32(r[0]+0x78u,r[1]);
r[1]=R32(r[3]);
r[3]=R32(r[12]);
W32(r[0]+0x4u,r[9]);
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x8u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x68u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[9]=0x8u;
W32(r[0]+0xe8u,r[1]);
W32(r[13]+0x68u,r[9]);
W32(r[0]+0x7cu,r[9]);
r[9]=R32(r[3]);
r[3]=0xcu;
W32(r[13]+0x64u,r[3]);
{uint32_t x=r[9],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x80u,r[3]);
r[2]=0xfc7e8u;
if((Z||N!=V)){r[3]=r[13]+0x64u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[9]);
r[9]=R32(r[3]);
r[12]=R32(r[2]);
r[1]=0xfc7d0u;
{uint32_t x=r[9],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x60u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xcu,r[12]);
r[12]=0xcu;
W32(r[0]+0xe8u,r[9]);
W32(r[0]+0x84u,r[12]);
W32(r[13]+0x60u,r[12]);
r[12]=R32(r[3]);
r[3]=0xfc7b8u;
r[2]=R32(r[1]);
{uint32_t x=r[12],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0xfc7a4u;
r[1]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x5cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x10u,r[2]);
r[2]=0xcu;
W32(r[0]+0xe8u,r[12]);
W32(r[0]+0x14u,r[1]);
W32(r[0]+0x88u,r[2]);
W32(r[13]+0x5cu,r[2]);
r[2]=R32(r[3]);
r[3]=R32(r[9]);
r[1]=0xcu;
{uint32_t x=r[2],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x18u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x58u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[2]);
W32(r[13]+0x58u,r[1]);
W32(r[0]+0x8cu,r[1]);
r[1]=R32(r[3]);
r[3]=0x10u;
W32(r[13]+0x54u,r[3]);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x90u,r[3]);
r[12]=0xfc7f8u;
if((Z||N!=V)){r[3]=r[13]+0x54u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[1]);
r[1]=R32(r[3]);
r[9]=R32(r[12]);
r[2]=0xfc7e0u;
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x50u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x1cu,r[9]);
r[9]=0x10u;
W32(r[0]+0xe8u,r[1]);
W32(r[13]+0x50u,r[9]);
W32(r[0]+0x94u,r[9]);
r[9]=R32(r[3]);
r[3]=0xfc7c8u;
r[12]=R32(r[2]);
{uint32_t x=r[9],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[1]=0xfc7c4u;
r[2]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x4cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x20u,r[12]);
r[12]=0x14u;
W32(r[0]+0xe8u,r[9]);
W32(r[13]+0x4cu,r[12]);
W32(r[0]+0x98u,r[12]);
r[12]=R32(r[3]);
r[3]=R32(r[1]);
r[9]=0xfc7b4u;
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x28u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x48u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x24u,r[2]);
r[2]=0x10u;
W32(r[0]+0xe8u,r[12]);
W32(r[0]+0x9cu,r[2]);
W32(r[13]+0x48u,r[2]);
r[2]=R32(r[3]);
r[1]=R32(r[9]);
r[3]=0x10u;
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xe8u,r[2]);
W32(r[0]+0x2cu,r[1]);
W32(r[13]+0x44u,r[3]);
W32(r[0]+0xa0u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x44u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[12]=0xfc80cu;
r[2]=R32(r[3]);
r[1]=0x14u;
W32(r[13]+0x40u,r[1]);
{uint32_t x=r[2],y=0x13u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x40u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[2]);
W32(r[0]+0xa4u,r[1]);
r[1]=R32(r[3]);
r[3]=0xfc7f0u;
r[9]=R32(r[12]);
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[2]=0xfc7dcu;
r[12]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x3cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x30u,r[9]);
r[9]=0x8u;
W32(r[0]+0xe8u,r[1]);
W32(r[13]+0x3cu,r[9]);
W32(r[0]+0xa8u,r[9]);
r[9]=R32(r[3]);
r[3]=R32(r[2]);
W32(r[0]+0x34u,r[12]);
{uint32_t x=r[9],y=0x17u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x38u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x38u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[12]=0x18u;
W32(r[0]+0xe8u,r[9]);
W32(r[13]+0x38u,r[12]);
W32(r[0]+0xacu,r[12]);
r[12]=R32(r[3]);
r[3]=0xcu;
W32(r[13]+0x34u,r[3]);
{uint32_t x=r[12],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xb0u,r[3]);
r[1]=0xfc7c0u;
if((Z||N!=V)){r[3]=r[13]+0x34u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[12]);
r[12]=R32(r[3]);
r[2]=R32(r[1]);
r[9]=0xfc7b0u;
{uint32_t x=r[12],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x30u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x3cu,r[2]);
r[2]=0xcu;
W32(r[0]+0xe8u,r[12]);
W32(r[0]+0xb4u,r[2]);
W32(r[13]+0x30u,r[2]);
r[2]=R32(r[3]);
r[3]=0xfc808u;
r[1]=R32(r[9]);
{uint32_t x=r[2],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[12]=0xfc7f4u;
W32(r[0]+0x40u,r[1]);
W32(r[0]+0xe8u,r[2]);
r[9]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x2cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[1]=0xcu;
W32(r[13]+0x2cu,r[1]);
W32(r[0]+0xb8u,r[1]);
r[1]=R32(r[3]);
r[3]=R32(r[12]);
W32(r[0]+0x44u,r[9]);
{uint32_t x=r[1],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x48u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x28u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[9]=0xcu;
W32(r[0]+0xe8u,r[1]);
W32(r[13]+0x28u,r[9]);
W32(r[0]+0xbcu,r[9]);
r[9]=R32(r[3]);
r[3]=0x10u;
W32(r[13]+0x24u,r[3]);
{uint32_t x=r[9],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xc0u,r[3]);
r[2]=0xfc7d8u;
if((Z||N!=V)){r[3]=r[13]+0x24u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[9]);
r[9]=R32(r[3]);
r[12]=R32(r[2]);
r[1]=0xfc7acu;
{uint32_t x=r[9],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x20u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x4cu,r[12]);
r[12]=0x8u;
W32(r[0]+0xe8u,r[9]);
W32(r[13]+0x20u,r[12]);
W32(r[0]+0xc4u,r[12]);
r[12]=R32(r[3]);
r[3]=0xfc800u;
r[2]=R32(r[1]);
{uint32_t x=r[12],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0xfc7ecu;
r[1]=R32(r[3]);
if((Z||N!=V)){r[3]=r[13]+0x1cu;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x50u,r[2]);
r[2]=0x10u;
W32(r[0]+0xe8u,r[12]);
W32(r[0]+0xc8u,r[2]);
W32(r[13]+0x1cu,r[2]);
r[2]=R32(r[3]);
r[3]=R32(r[9]);
W32(r[0]+0x54u,r[1]);
{uint32_t x=r[2],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0x58u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x18u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[1]=0xcu;
W32(r[0]+0xe8u,r[2]);
W32(r[0]+0xccu,r[1]);
W32(r[13]+0x18u,r[1]);
r[1]=R32(r[3]);
r[3]=0x10u;
W32(r[13]+0x14u,r[3]);
{uint32_t x=r[1],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[0]+0xd0u,r[3]);
r[12]=0xfc7d4u;
if((Z||N!=V)){r[3]=r[13]+0x14u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[2]=0xfc7bcu;
W32(r[0]+0xe8u,r[1]);
r[1]=R32(r[3]);
r[9]=R32(r[12]);
r[12]=R32(r[2]);
{uint32_t x=r[1],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13]+0x10u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x5cu,r[9]);
r[9]=0x8u;
W32(r[0]+0xe8u,r[1]);
W32(r[13]+0x10u,r[9]);
W32(r[0]+0x60u,r[12]);
r[12]=R32(r[3]);
r[3]=0xfc7a8u;
W32(r[0]+0xd4u,r[9]);
{uint32_t x=r[12],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[9]=0xcu;
r[2]=R32(r[3]);
W32(r[13]+0xcu,r[9]);
W32(r[0]+0xd8u,r[9]);
if((Z||N!=V)){r[9]=r[13]+r[9];}
if((!Z&&N==V)){r[9]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[12]);
W32(r[0]+0x64u,r[2]);
r[2]=R32(r[9]);
r[1]=0xfc804u;
r[12]=0x8u;
{uint32_t x=r[2],y=0x7u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[13]+0x8u,r[12]);
W32(r[0]+0xdcu,r[12]);
if((Z||N!=V)){r[12]=r[13]+r[12];}
if((!Z&&N==V)){r[12]=r[0]+0xe8u;}
W32(r[0]+0xe8u,r[2]);
r[3]=R32(r[1]);
r[2]=R32(r[12]);
r[9]=0xfc7e4u;
W32(r[0]+0x68u,r[3]);
{uint32_t x=r[2],y=0xfu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[3]=0x10u;
W32(r[13]+0x4u,r[3]);
W32(r[0]+0xe0u,r[3]);
if((Z||N!=V)){r[3]=r[13]+0x4u;}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
r[12]=0xfc7ccu;
W32(r[0]+0xe8u,r[2]);
r[2]=R32(r[3]);
r[1]=R32(r[9]);
r[9]=R32(r[12]);
{uint32_t x=r[2],y=0xbu,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[3]=r[13];}
if((!Z&&N==V)){r[3]=r[0]+0xe8u;}
W32(r[0]+0x6cu,r[1]);
r[1]=0xcu;
W32(r[0]+0xe8u,r[2]);
W32(r[0]+0x70u,r[9]);
W32(r[13],r[1]);
r[3]=R32(r[3]);
W32(r[0]+0xe4u,r[1]);
W32(r[0]+0xe8u,r[3]);
r[13]=r[13]+0x74u;
return;
}
void f_3780(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3780;
L_375c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b2eu;}
if(Z){W16(r[3],r[2]);}
return;
L_3780: r[0]=0x1u;
r[1]=0xffffu;
goto L_375c;
}
void f_37b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_37b4;
L_3790: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b30u;}
if(Z){W16(r[3],r[2]);}
return;
L_37b4: r[0]=0x1u;
r[1]=0xffffu;
goto L_3790;
}
void f_37e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_37e8;
L_37c4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b32u;}
if(Z){W16(r[3],r[2]);}
return;
L_37e8: r[0]=0x1u;
r[1]=0xffffu;
goto L_37c4;
}
void f_381c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_381c;
L_37f8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b34u;}
if(Z){W16(r[3],r[2]);}
return;
L_381c: r[0]=0x1u;
r[1]=0xffffu;
goto L_37f8;
}
void f_3850(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3850;
L_382c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b36u;}
if(Z){W16(r[3],r[2]);}
return;
L_3850: r[0]=0x1u;
r[1]=0xffffu;
goto L_382c;
}
void f_3884(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3884;
L_3860: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b38u;}
if(Z){W16(r[3],r[2]);}
return;
L_3884: r[0]=0x1u;
r[1]=0xffffu;
goto L_3860;
}
void f_38b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_38b8;
L_3894: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b3au;}
if(Z){W16(r[3],r[2]);}
return;
L_38b8: r[0]=0x1u;
r[1]=0xffffu;
goto L_3894;
}
void f_38ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_38ec;
L_38c8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b3cu;}
if(Z){W16(r[3],r[2]);}
return;
L_38ec: r[0]=0x1u;
r[1]=0xffffu;
goto L_38c8;
}
void f_3920(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3920;
L_38fc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b3eu;}
if(Z){W16(r[3],r[2]);}
return;
L_3920: r[0]=0x1u;
r[1]=0xffffu;
goto L_38fc;
}
void f_3954(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3954;
L_3930: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b40u;}
if(Z){W16(r[3],r[2]);}
return;
L_3954: r[0]=0x1u;
r[1]=0xffffu;
goto L_3930;
}
void f_3988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3988;
L_3964: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b42u;}
if(Z){W16(r[3],r[2]);}
return;
L_3988: r[0]=0x1u;
r[1]=0xffffu;
goto L_3964;
}
void f_39bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_39bc;
L_3998: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b44u;}
if(Z){W16(r[3],r[2]);}
return;
L_39bc: r[0]=0x1u;
r[1]=0xffffu;
goto L_3998;
}
void f_39f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_39f0;
L_39cc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b46u;}
if(Z){W16(r[3],r[2]);}
return;
L_39f0: r[0]=0x1u;
r[1]=0xffffu;
goto L_39cc;
}
void f_3a40(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3a40;
L_3a00: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){return;}
r[1]=0x103b48u;
r[2]=0xf8e80u;
r[0]=0x103b4cu;
r[9]=~0x0u;
W16(r[1],r[9]);
W32(r[0],r[2]);
return;
L_3a40: r[0]=0x1u;
r[1]=0xffffu;
goto L_3a00;
}
void f_3a74(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3a74;
L_3a50: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b68u;}
if(Z){W16(r[3],r[2]);}
return;
L_3a74: r[0]=0x1u;
r[1]=0xffffu;
goto L_3a50;
}
void f_3aa8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3aa8;
L_3a84: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b70u;}
if(Z){W16(r[3],r[2]);}
return;
L_3aa8: r[0]=0x1u;
r[1]=0xffffu;
goto L_3a84;
}
void f_3adc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3adc;
L_3ab8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b72u;}
if(Z){W16(r[3],r[2]);}
return;
L_3adc: r[0]=0x1u;
r[1]=0xffffu;
goto L_3ab8;
}
void f_3b10(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3b10;
L_3aec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b74u;}
if(Z){W16(r[3],r[2]);}
return;
L_3b10: r[0]=0x1u;
r[1]=0xffffu;
goto L_3aec;
}
void f_3b44(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3b44;
L_3b20: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103b76u;}
if(Z){W16(r[3],r[2]);}
return;
L_3b44: r[0]=0x1u;
r[1]=0xffffu;
goto L_3b20;
}
void f_3f24(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3f24;
L_3b54: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[13]=r[13]-0x13cu;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
r[4]=r[0];
if(Z){goto L_3b7c;}
L_3b70: r[13]=r[7]-0x14u;
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_3b7c: r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_3b70;}
r[6]=0x103b78u;
r[5]=~0x0u;
r[0]=0x103b7cu;
r[10]=0x103c6cu;
W16(r[6],r[5]);
r[14]=0x3ba0u;f_31c0(c);
r[9]=0xf74b0u;
r[6]=0x0u;
W32(r[10],r[6]);
W32(r[10]+0x4u,r[6]);
r[10]=R32(r[9]);
r[1]=r[6];
r[0]=0xecae4u;
r[2]=r[10];
r[14]=0x3bc4u;h___cxa_atexit(c);
r[1]=0x103c74u;
r[2]=r[10];
r[0]=0xecb24u;
r[8]=0x103c84u;
W32(r[1],r[6]);
W32(r[1]+0x4u,r[6]);
r[1]=r[6];
r[14]=0x3be4u;h___cxa_atexit(c);
r[3]=0x103c7cu;
r[0]=0xf9050u;
r[1]=r[6];
r[2]=r[10];
W32(r[3],r[0]);
r[0]=0xecb7cu;
r[14]=0x3c00u;h___cxa_atexit(c);
r[14]=0x103c80u;
r[2]=0xf9088u;
r[1]=r[6];
r[0]=0xecb94u;
W32(r[14],r[2]);
r[2]=r[10];
r[14]=0x3c1cu;h___cxa_atexit(c);
r[12]=0xf90e8u;
r[1]=r[6];
r[2]=r[10];
r[0]=0xecbc4u;
W32(r[8],r[12]);
r[14]=0x3c34u;h___cxa_atexit(c);
r[12]=0x103c88u;
r[5]=0xf9140u;
r[2]=0x2u;
r[1]=r[12]+0x84u;
r[0]=r[12]+0xc4u;
r[3]=r[12]+0x104u;
r[9]=r[12]+0x44u;
r[8]=~0x0u;
r[14]=0x3u;
W32(r[12],r[5]);
W8(r[12]+0x38u,r[6]);
W8(r[9]-0x5u,r[14]);
W8(r[9]-0xbu,r[6]);
W8(r[9]-0x7u,r[4]);
W8(r[9]-0xau,r[6]);
W8(r[9]-0x6u,r[2]);
W8(r[9]-0x9u,r[6]);
W8(r[9]-0x8u,r[6]);
W32(r[12]+0x2cu,r[2]);
W8(r[1]-0x5u,r[14]);
r[9]=r[12]+0x144u;
W32(r[12]+0x30u,r[4]);
W32(r[12]+0x34u,r[2]);
W32(r[12]+0x6cu,r[2]);
W32(r[12]+0x70u,r[4]);
W32(r[12]+0x74u,r[2]);
W8(r[1]-0xcu,r[6]);
W8(r[1]-0xbu,r[6]);
W8(r[1]-0x7u,r[4]);
W8(r[1]-0xau,r[6]);
W8(r[1]-0x6u,r[2]);
W8(r[1]-0x9u,r[6]);
W32(r[12]+0xacu,r[2]);
W32(r[12]+0xb0u,r[4]);
W32(r[12]+0xb4u,r[2]);
W32(r[12]+0x28u,r[8]);
W16(r[12]+0x4u,r[6]);
W32(r[12]+0x68u,r[8]);
W16(r[12]+0x44u,r[6]);
W8(r[1]-0x8u,r[6]);
W32(r[12]+0xa8u,r[8]);
r[1]=r[12]+0x184u;
W16(r[12]+0x84u,r[6]);
W8(r[0]-0xcu,r[6]);
W8(r[0]-0x8u,r[6]);
W8(r[0]-0x5u,r[14]);
W8(r[0]-0x7u,r[4]);
W8(r[0]-0x6u,r[2]);
W8(r[0]-0xbu,r[6]);
W8(r[3]-0x5u,r[14]);
W8(r[0]-0xau,r[6]);
W8(r[0]-0x9u,r[6]);
W8(r[3]-0x7u,r[4]);
W8(r[3]-0x6u,r[2]);
W8(r[3]-0xcu,r[6]);
W8(r[3]-0x8u,r[6]);
W8(r[3]-0xbu,r[6]);
W8(r[3]-0xau,r[6]);
W8(r[3]-0x9u,r[6]);
r[0]=r[12]+0x1c4u;
r[3]=r[12]+0x204u;
W8(r[9]-0xcu,r[6]);
W8(r[9]-0x8u,r[6]);
W32(r[12]+0xecu,r[2]);
W8(r[12]+0x13fu,r[14]);
W32(r[12]+0xf0u,r[4]);
W32(r[12]+0xf4u,r[2]);
W16(r[12]+0xc4u,r[6]);
W32(r[12]+0x12cu,r[2]);
W32(r[12]+0x130u,r[4]);
W32(r[12]+0x134u,r[2]);
W16(r[9]-0x40u,r[6]);
W8(r[12]+0x13du,r[4]);
W8(r[12]+0x13eu,r[2]);
W32(r[12]+0xe8u,r[8]);
W32(r[12]+0x128u,r[8]);
W8(r[12]+0x139u,r[6]);
W8(r[12]+0x13au,r[6]);
W8(r[12]+0x13bu,r[6]);
W32(r[12]+0x168u,r[8]);
W32(r[12]+0x16cu,r[2]);
W8(r[1]-0xcu,r[6]);
W8(r[1]-0x8u,r[6]);
W16(r[1]-0x40u,r[6]);
W8(r[12]+0x17fu,r[14]);
W8(r[12]+0x17du,r[4]);
W8(r[12]+0x17eu,r[2]);
W8(r[12]+0x179u,r[6]);
W8(r[0]-0x8u,r[6]);
W8(r[12]+0x17au,r[6]);
W8(r[12]+0x1bfu,r[14]);
W8(r[12]+0x17bu,r[6]);
W8(r[12]+0x1bdu,r[4]);
W8(r[0]-0xcu,r[6]);
W8(r[12]+0x1beu,r[2]);
W32(r[12]+0x170u,r[4]);
W8(r[3]-0x8u,r[6]);
W32(r[12]+0x174u,r[2]);
W32(r[12]+0x1acu,r[2]);
W32(r[12]+0x1b0u,r[4]);
W32(r[12]+0x1b4u,r[2]);
W16(r[0]-0x40u,r[6]);
W8(r[12]+0x1b9u,r[6]);
W16(r[3]-0x40u,r[6]);
W8(r[12]+0x1bau,r[6]);
W8(r[12]+0x1bbu,r[6]);
W32(r[12]+0x1ecu,r[2]);
W8(r[3]-0xcu,r[6]);
W32(r[12]+0x1f0u,r[4]);
W32(r[12]+0x1f4u,r[2]);
W8(r[12]+0x1fdu,r[4]);
W32(r[12]+0x1a8u,r[8]);
r[4]=0x103e90u;
W32(r[12]+0x1e8u,r[8]);
W8(r[12]+0x1f9u,r[6]);
r[1]=r[6];
W8(r[12]+0x1fau,r[6]);
r[0]=0xecb64u;
W8(r[12]+0x1feu,r[2]);
r[2]=r[10];
W8(r[12]+0x1ffu,r[14]);
W8(r[12]+0x1fbu,r[6]);
W32(r[12]+0x204u,r[8]);
r[14]=0x3e24u;h___cxa_atexit(c);
r[9]=0xf9160u;
r[1]=r[6];
r[2]=0x13cu;
r[0]=r[4]+0x8u;
W32(r[4],r[9]);
r[14]=0x3e3cu;h_memset(c);
r[1]=r[6];
r[2]=0x13cu;
r[0]=r[13];
W32(r[4]+0x8u,r[8]);
W8(r[4]+0x144u,r[6]);
W32(r[4]+0x150u,r[6]);
W32(r[4]+0x148u,r[6]);
W32(r[4]+0x14cu,r[8]);
W32(r[4]+0x154u,r[8]);
W8(r[4]+0x4u,r[6]);
r[14]=0x3e68u;h_memset(c);
r[1]=r[13];
r[2]=0x13cu;
r[0]=r[4]+0x8u;
W32(r[13],r[8]);
r[14]=0x3e7cu;h_memcpy(c);
r[1]=r[6];
r[2]=r[10];
r[0]=0xecbacu;
r[14]=0x3e8cu;h___cxa_atexit(c);
r[1]=0xfcea8u;
r[2]=r[10];
r[0]=0xecac4u;
r[5]=r[6];
W32(r[1],r[6]);
r[1]=r[6];
r[14]=0x3ea8u;h___cxa_atexit(c);
r[2]=0x103fe8u;
r[0]=0xf919cu;
{uint32_t t=r[2];W32(t+0,r[0]);W32(t+4,r[8]);}
goto L_3b70;
L_3f24: r[0]=0x1u;
r[1]=0xffffu;
goto L_3b54;
}
void f_3f58(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3f58;
L_3f34: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103ffcu;}
if(Z){W16(r[3],r[2]);}
return;
L_3f58: r[0]=0x1u;
r[1]=0xffffu;
goto L_3f34;
}
void f_3f8c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_3f8c;
L_3f68: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x103ffeu;}
if(Z){W16(r[3],r[2]);}
return;
L_3f8c: r[0]=0x1u;
r[1]=0xffffu;
goto L_3f68;
}
void f_4004(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4004;
L_3f9c: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[0]=0x104004u;
r[2]=0xf74b0u;
r[9]=0x104000u;
r[1]=r[0]+0x50u;
r[12]=~0x0u;
W32(r[0]+0x58u,r[1]);
W32(r[0]+0x50u,r[0]);
W32(r[0]+0x54u,r[0]);
r[1]=0x0u;
r[2]=R32(r[2]);
r[0]=0xecbdcu;
W16(r[9],r[12]);
r[14]=0x3fecu;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_4004: r[0]=0x1u;
r[1]=0xffffu;
goto L_3f9c;
}
void f_4020(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104064u;}
if(Z){W16(r[3],r[2]);}
return;
}
void f_4038(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4038;
L_4014: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104064u;}
if(Z){W16(r[3],r[2]);}
return;
L_4038: r[0]=0x1u;
r[1]=0xffffu;
goto L_4014;
}
void f_406c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_406c;
L_4048: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104066u;}
if(Z){W16(r[3],r[2]);}
return;
L_406c: r[0]=0x1u;
r[1]=0xffffu;
goto L_4048;
}
void f_40a0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_40a0;
L_407c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104068u;}
if(Z){W16(r[3],r[2]);}
return;
L_40a0: r[0]=0x1u;
r[1]=0xffffu;
goto L_407c;
}
void f_40d4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_40d4;
L_40b0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10406au;}
if(Z){W16(r[3],r[2]);}
return;
L_40d4: r[0]=0x1u;
r[1]=0xffffu;
goto L_40b0;
}
void f_4108(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4108;
L_40e4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10406cu;}
if(Z){W16(r[3],r[2]);}
return;
L_4108: r[0]=0x1u;
r[1]=0xffffu;
goto L_40e4;
}
void f_413c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_413c;
L_4118: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10406eu;}
if(Z){W16(r[3],r[2]);}
return;
L_413c: r[0]=0x1u;
r[1]=0xffffu;
goto L_4118;
}
void f_4140(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4140;
L_4118: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10406eu;}
if(Z){W16(r[3],r[2]);}
return;
L_4140: r[1]=0xffffu;
goto L_4118;
}
void f_4170(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4170;
L_414c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104070u;}
if(Z){W16(r[3],r[2]);}
return;
L_4170: r[0]=0x1u;
r[1]=0xffffu;
goto L_414c;
}
void f_41a4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_41a4;
L_4180: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104072u;}
if(Z){W16(r[3],r[2]);}
return;
L_41a4: r[0]=0x1u;
r[1]=0xffffu;
goto L_4180;
}
void f_41d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_41d8;
L_41b4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104074u;}
if(Z){W16(r[3],r[2]);}
return;
L_41d8: r[0]=0x1u;
r[1]=0xffffu;
goto L_41b4;
}
void f_4208(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4208;
L_41e8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104076u;}
if(Z){W16(r[3],r[2]);}
return;
L_4208: if(Z){{uint32_t sv=r[6],sn=r[0]&255;uint32_t x=r[0],y=((sn&31)?(sv>>(sn&31))|(sv<<(32-(sn&31))):sv),t;t=x&y;int cc=(sn?((sv>>((sn-1)&31))&1):C);C=cc;N=t>>31;Z=!t;r[4]=t;}}
r[0]=0x1u;
r[1]=0xffffu;
goto L_41e8;
}
void f_420c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_420c;
L_41e8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104076u;}
if(Z){W16(r[3],r[2]);}
return;
L_420c: r[0]=0x1u;
r[1]=0xffffu;
goto L_41e8;
}
void f_4240(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4240;
L_421c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104078u;}
if(Z){W16(r[3],r[2]);}
return;
L_4240: r[0]=0x1u;
r[1]=0xffffu;
goto L_421c;
}
void f_4274(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4274;
L_4250: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10407au;}
if(Z){W16(r[3],r[2]);}
return;
L_4274: r[0]=0x1u;
r[1]=0xffffu;
goto L_4250;
}
void f_42a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_42a8;
L_4284: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10407cu;}
if(Z){W16(r[3],r[2]);}
return;
L_42a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_4284;
}
void f_42dc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_42dc;
L_42b8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10407eu;}
if(Z){W16(r[3],r[2]);}
return;
L_42dc: r[0]=0x1u;
r[1]=0xffffu;
goto L_42b8;
}
void f_4310(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4310;
L_42ec: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104080u;}
if(Z){W16(r[3],r[2]);}
return;
L_4310: r[0]=0x1u;
r[1]=0xffffu;
goto L_42ec;
}
void f_4344(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4344;
L_4320: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104082u;}
if(Z){W16(r[3],r[2]);}
return;
L_4344: r[0]=0x1u;
r[1]=0xffffu;
goto L_4320;
}
void f_4378(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4378;
L_4354: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104084u;}
if(Z){W16(r[3],r[2]);}
return;
L_4378: r[0]=0x1u;
r[1]=0xffffu;
goto L_4354;
}
void f_43ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_43ac;
L_4388: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104086u;}
if(Z){W16(r[3],r[2]);}
return;
L_43ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_4388;
}
void f_43e0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_43e0;
L_43bc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104088u;}
if(Z){W16(r[3],r[2]);}
return;
L_43e0: r[0]=0x1u;
r[1]=0xffffu;
goto L_43bc;
}
void f_4414(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4414;
L_43f0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10408au;}
if(Z){W16(r[3],r[2]);}
return;
L_4414: r[0]=0x1u;
r[1]=0xffffu;
goto L_43f0;
}
void f_4448(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4448;
L_4424: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10408cu;}
if(Z){W16(r[3],r[2]);}
return;
L_4448: r[0]=0x1u;
r[1]=0xffffu;
goto L_4424;
}
void f_447c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_447c;
L_4458: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10408eu;}
if(Z){W16(r[3],r[2]);}
return;
L_447c: r[0]=0x1u;
r[1]=0xffffu;
goto L_4458;
}
void f_44b0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_44b0;
L_448c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104090u;}
if(Z){W16(r[3],r[2]);}
return;
L_44b0: r[0]=0x1u;
r[1]=0xffffu;
goto L_448c;
}
void f_44e4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_44e4;
L_44c0: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104092u;}
if(Z){W16(r[3],r[2]);}
return;
L_44e4: r[0]=0x1u;
r[1]=0xffffu;
goto L_44c0;
}
void f_4518(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4518;
L_44f4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104094u;}
if(Z){W16(r[3],r[2]);}
return;
L_4518: r[0]=0x1u;
r[1]=0xffffu;
goto L_44f4;
}
void f_454c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_454c;
L_4528: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104096u;}
if(Z){W16(r[3],r[2]);}
return;
L_454c: r[0]=0x1u;
r[1]=0xffffu;
goto L_4528;
}
void f_4580(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4580;
L_455c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104098u;}
if(Z){W16(r[3],r[2]);}
return;
L_4580: r[0]=0x1u;
r[1]=0xffffu;
goto L_455c;
}
void f_45b4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_45b4;
L_4590: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10409au;}
if(Z){W16(r[3],r[2]);}
return;
L_45b4: r[0]=0x1u;
r[1]=0xffffu;
goto L_4590;
}
void f_45e8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_45e8;
L_45c4: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10409cu;}
if(Z){W16(r[3],r[2]);}
return;
L_45e8: r[0]=0x1u;
r[1]=0xffffu;
goto L_45c4;
}
void f_461c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_461c;
L_45f8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10409eu;}
if(Z){W16(r[3],r[2]);}
return;
L_461c: r[0]=0x1u;
r[1]=0xffffu;
goto L_45f8;
}
void f_4650(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4650;
L_462c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040a0u;}
if(Z){W16(r[3],r[2]);}
return;
L_4650: r[0]=0x1u;
r[1]=0xffffu;
goto L_462c;
}
void f_4684(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4684;
L_4660: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040a2u;}
if(Z){W16(r[3],r[2]);}
return;
L_4684: r[0]=0x1u;
r[1]=0xffffu;
goto L_4660;
}
void f_46b8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_46b8;
L_4694: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040a4u;}
if(Z){W16(r[3],r[2]);}
return;
L_46b8: r[0]=0x1u;
r[1]=0xffffu;
goto L_4694;
}
void f_46ec(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_46ec;
L_46c8: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040a6u;}
if(Z){W16(r[3],r[2]);}
return;
L_46ec: r[0]=0x1u;
r[1]=0xffffu;
goto L_46c8;
}
void f_4720(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4720;
L_46fc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040a8u;}
if(Z){W16(r[3],r[2]);}
return;
L_4720: r[0]=0x1u;
r[1]=0xffffu;
goto L_46fc;
}
void f_4754(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4754;
L_4730: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040aau;}
if(Z){W16(r[3],r[2]);}
return;
L_4754: r[0]=0x1u;
r[1]=0xffffu;
goto L_4730;
}
void f_4788(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4788;
L_4764: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040acu;}
if(Z){W16(r[3],r[2]);}
return;
L_4788: r[0]=0x1u;
r[1]=0xffffu;
goto L_4764;
}
void f_47bc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_47bc;
L_4798: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040aeu;}
if(Z){W16(r[3],r[2]);}
return;
L_47bc: r[0]=0x1u;
r[1]=0xffffu;
goto L_4798;
}
void f_47f0(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_47f0;
L_47cc: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040b0u;}
if(Z){W16(r[3],r[2]);}
return;
L_47f0: r[0]=0x1u;
r[1]=0xffffu;
goto L_47cc;
}
void f_4824(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4824;
L_4800: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040b2u;}
if(Z){W16(r[3],r[2]);}
return;
L_4824: r[0]=0x1u;
r[1]=0xffffu;
goto L_4800;
}
void f_4858(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4858;
L_4834: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040b4u;}
if(Z){W16(r[3],r[2]);}
return;
L_4858: r[0]=0x1u;
r[1]=0xffffu;
goto L_4834;
}
void f_48f4(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_48f4;
L_4868: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x1040b8u;
r[5]=0x1040bcu;
r[1]=0xf74b0u;
r[9]=~0x0u;
W16(r[4],r[9]);
r[4]=0x0u;
W32(r[5],r[4]);
r[5]=R32(r[1]);
r[0]=0xecbe0u;
r[1]=r[4];
r[2]=r[5];
r[14]=0x48b4u;h___cxa_atexit(c);
r[0]=0x1040c0u;
r[2]=0xfa1e8u;
r[1]=r[4];
W32(r[0],r[2]);
r[2]=r[5];
r[0]=0xecc00u;
r[14]=0x48d0u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_48f4: r[0]=0x1u;
r[1]=0xffffu;
goto L_4868;
}
void f_4988(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4988;
L_4904: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[4]=0x1040ccu;
r[2]=0xf74b0u;
r[5]=~0x0u;
r[1]=0x1040d0u;
W16(r[4],r[5]);
r[5]=R32(r[2]);
r[4]=0x0u;
W32(r[1],r[4]);
r[2]=r[5];
r[1]=r[4];
r[0]=0xecc24u;
r[14]=0x4950u;h___cxa_atexit(c);
r[0]=0x1040d4u;
r[1]=r[4];
r[2]=r[5];
W32(r[0],r[4]);
r[0]=0xeccf8u;
r[14]=0x4968u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_4988: r[0]=0x1u;
r[1]=0xffffu;
goto L_4904;
}
void f_4998(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[3]=R32(r[0]+0xc78u);
{uint32_t x=r[3],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){r[3]=r[3]-0x1u;}
if((Z||N!=V)){r[0]=0xcu;}
if((!Z&&N==V)){r[2]=(r[3]<<4);}
if((!Z&&N==V)){r[3]=r[2]-(r[3]<<2);}
if((!Z&&N==V)){r[0]=r[3]+r[0];}
if((!Z&&N==V)){r[3]=R32(r[0]+0xc04u);}
if((!Z&&N==V)){r[0]=R32(r[0]+0xc00u);}
if((!Z&&N==V)){r[0]=R32(r[0]+r[3]);}
if((!Z&&N==V)){r[0]=r[3]+r[0];}
return;
}
void f_49c8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
r[3]=0xffffa596u;
r[2]=r[0];
r[1]=0x0u;
W32(r[0]+0xc78u,r[1]);
{uint32_t ea=r[2];W32(ea,r[1]);r[2]=r[2]+0x4u;}
W32(r[0]+0x4u,r[1]);
W16(r[2]+0x4u,r[1]);
W16(r[0]+0x8u,r[3]);
r[2]=0x78u;
r[0]=r[0]+0xc00u;
r[14]=0x49fcu;h_memset(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
}
void f_4a04(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[4]=r[0];
r[0]=R32(r[0]+0x8u);
r[5]=r[3];
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4a30;}
r[3]=R32(r[0]);
{uint32_t x=r[3],y=0xf0000000u,t;t=x&y;int cc=1;C=cc;N=t>>31;Z=!t;}
if(Z){r[3]=R32(r[4]);}
if(Z){goto L_4a54;}
L_4a30: {uint32_t t=r[4];r[3]=R32(t+0);r[14]=R32(t+4);}
r[12]=R32(r[3]+r[14]);
r[9]=r[14]+r[12];
r[12]=r[12]+0x4u;
W32(r[3]+r[14],r[12]);
r[0]=r[3]+r[9];
r[12]=0x0u;
W32(r[4]+0x8u,r[0]);
W32(r[3]+r[9],r[12]);
L_4a54: r[9]=R32(r[0]);
r[1]=r[1]|(r[9]<<4);
W32(r[0],r[1]);
r[14]=R32(r[4]+0x4u);
r[1]=r[2];
r[2]=r[5];
r[12]=R32(r[3]+r[14]);
r[9]=r[14]+r[12];
r[0]=r[3]+r[9];
r[14]=0x4a7cu;h_memcpy(c);
r[1]=R32(r[4]);
r[0]=R32(r[4]+0x4u);
r[3]=R32(r[1]+r[0]);
r[2]=r[3]+r[5];
W32(r[1]+r[0],r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4a94(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
r[9]=R32(r[0]+0xc78u);
r[4]=r[1];
r[12]=r[0];
{uint32_t x=r[9],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((Z||N!=V)){r[1]=0xcu;}
if((Z||N!=V)){r[5]=0x10u;}
if((Z||N!=V)){goto L_4adc;}
r[14]=r[9]-0x1u;
r[3]=(r[14]<<4);
r[5]=r[3]-(r[14]<<2);
r[1]=r[5]+r[0];
r[2]=R32(r[1]+0xc04u);
r[0]=R32(r[1]+0xc00u);
r[3]=R32(r[0]+r[2]);
r[1]=r[2]+r[3];
r[5]=r[1]+0x4u;
L_4adc: r[3]=r[12]+r[1];
r[0]=r[3]+0x1u;
r[2]=0x0u;
W8(r[3]+0x1u,r[2]);
r[14]=r[3]+0x2u;
W8(r[0]+0x1u,r[2]);
r[0]=r[3]+0x3u;
W8(r[14]+0x1u,r[2]);
W8(r[0]+0x1u,r[2]);
r[14]=r[3]+0x4u;
r[0]=r[3]+0x5u;
W8(r[14]+0x1u,r[2]);
r[3]=r[3]+0x6u;
W8(r[0]+0x1u,r[2]);
r[0]=(r[9]<<4);
W8(r[3]+0x1u,r[2]);
r[0]=r[0]-(r[9]<<2);
r[3]=0x8u;
W32(r[12]+r[1],r[3]);
r[3]=r[0]+r[12];
W32(r[12]+r[5],r[4]);
W32(r[3]+0xc08u,r[2]);
r[2]=r[9]+0x1u;
r[9]=r[0]+0xc00u;
r[0]=r[12]+r[9];
W32(r[3]+0xc04u,r[1]);
W32(r[3]+0xc00u,r[12]);
W32(r[12]+0xc78u,r[2]);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
}
void f_4b50(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-8;W32(t+0,r[8]);W32(t+4,r[10]);r[13]-=8;}
r[9]=r[0]+0xc00u;
r[5]=r[9]+0xcu;
r[14]=r[5]+0xcu;
r[12]=r[5]+0x18u;
r[10]=r[5]+0x30u;
r[8]=r[5]+0x3cu;
r[6]=r[5]+0x48u;
r[4]=r[5]+0x60u;
r[2]=r[0]+0x9u;
r[3]=r[0]+0xau;
r[1]=0x0u;
W32(r[0]+0xc04u,r[1]);
W32(r[0]+0xc08u,r[1]);
W32(r[0]+0xc10u,r[1]);
W32(r[0]+0xc14u,r[1]);
W32(r[14]+0x4u,r[1]);
W32(r[14]+0x8u,r[1]);
W32(r[12]+0x4u,r[1]);
W32(r[12]+0x8u,r[1]);
W32(r[0]+0xc34u,r[1]);
W32(r[0]+0xc38u,r[1]);
W32(r[10]+0x4u,r[1]);
W32(r[10]+0x8u,r[1]);
W32(r[8]+0x4u,r[1]);
W32(r[8]+0x8u,r[1]);
W32(r[6]+0x4u,r[1]);
W32(r[0]+0xc00u,r[1]);
W32(r[0]+0xc0cu,r[1]);
W32(r[0]+0xc18u,r[1]);
W32(r[0]+0xc24u,r[1]);
W32(r[6]+0x8u,r[1]);
W32(r[5]+0x24u,r[1]);
W32(r[0]+0xc64u,r[1]);
W32(r[0]+0xc3cu,r[1]);
W32(r[0]+0xc48u,r[1]);
W32(r[0]+0xc54u,r[1]);
W32(r[0]+0xc68u,r[1]);
W32(r[5]+0x54u,r[1]);
W32(r[4]+0x4u,r[1]);
W32(r[0]+0xc6cu,r[1]);
W32(r[4]+0x8u,r[1]);
W8(r[2]+0x1u,r[1]);
W8(r[3]+0x1u,r[1]);
r[3]=0xffffa596u;
r[10]=r[0]+0x1u;
r[8]=r[0]+0x2u;
r[6]=r[0]+0x3u;
r[5]=r[0]+0x4u;
r[4]=r[0]+0x5u;
r[9]=r[0]+0x6u;
r[14]=r[0]+0x7u;
r[12]=r[0]+0x8u;
W32(r[0]+0xc78u,r[1]);
r[2]=0x78u;
W8(r[0],r[1]);
W8(r[0]+0x1u,r[1]);
W8(r[10]+0x1u,r[1]);
W8(r[8]+0x1u,r[1]);
W8(r[6]+0x1u,r[1]);
W8(r[5]+0x1u,r[1]);
W8(r[4]+0x1u,r[1]);
W8(r[9]+0x1u,r[1]);
W8(r[14]+0x1u,r[1]);
W8(r[12]+0x1u,r[1]);
W16(r[0]+0x8u,r[3]);
r[0]=r[0]+0xc00u;
r[14]=0x4c68u;h_memset(c);
{uint32_t t=r[13];r[13]+=8;r[8]=R32(t+0);r[10]=R32(t+4);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_4c98(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_4c98;
L_4c74: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x1040fcu;}
if(Z){W16(r[3],r[2]);}
return;
L_4c98: r[0]=0x1u;
r[1]=0xffffu;
goto L_4c74;
}
void f_4ca8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t ea=r[13]-0x4u;W32(ea,r[8]);r[13]=ea;}
r[13]=r[13]-0x4u;
r[3]=R32(r[0]);
r[6]=r[0];
r[4]=r[1];
{uint32_t x=r[3],y=0x1u,t;t=x+y;C=t<x;V=((x^t)&(y^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d74;}
r[5]=r[0]+0x1000u;
r[8]=R32(r[5]+0x890u);
r[9]=R32(r[5]+0x89cu);
r[2]=(r[8]<<3);
r[12]=(r[8]<<7);
r[8]=r[2]+r[12];
r[2]=r[1]+r[9];
r[1]=r[0]+0x1800u;
W32(r[5]+0x89cu,r[2]);
r[0]=R8(r[1]+0xb4u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4d80;}
L_4cfc: r[2]=R32(r[5]+0x898u);
r[1]=r[4]+r[2];
{uint32_t x=r[1],y=(uint32_t)((int32_t)r[8]>>1),t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
W32(r[5]+0x898u,r[1]);
if((N!=V)){goto L_4d74;}
L_4d10: r[14]=r[6]+0x1880u;
r[3]=r[14]+0x20u;
r[4]=r[6]+0xc00u;
{uint32_t t=r[3]+4;r[0]=R32(t+0);r[1]=R32(t+4);}
r[4]=r[4]+0xcu;
W32(r[6]+0xc0cu,r[0]);
W32(r[6]+0xc10u,r[1]);
r[0]=r[4];
r[14]=0x4d34u;f_4998(c);
r[1]=r[4];
r[2]=r[0];
r[0]=r[6];
r[14]=0x4d44u;f_52d8(c);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4d74;}
r[12]=R32(r[5]+0x898u);
r[1]=0x78787879u;
r[3]=(uint32_t)((int32_t)r[12]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[1]*(int32_t)r[12]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[0]=(uint32_t)((int32_t)r[9]>>6)-r[3];
r[2]=(r[0]<<3);
r[1]=(r[0]<<7);
r[9]=r[2]+r[1];
r[3]=r[12]-r[9];
W32(r[5]+0x898u,r[3]);
L_4d74: r[13]=r[7]-0x10u;
{uint32_t t=r[13];r[13]+=4;r[8]=R32(t+0);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4d80: {uint32_t x=r[8],y=r[2],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((!Z&&N==V)){goto L_4cfc;}
r[0]=R32(r[5]+0x884u);
r[3]=R32(r[5]+0x894u);
{uint32_t x=r[0],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if((N==V)){goto L_4cfc;}
r[0]=r[13]+0x2u;
r[1]=0xf38ccu;
r[2]=0x2u;
r[14]=0x4da8u;h_memcpy(c);
r[0]=R32(r[5]+0x888u);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4dc4;}
r[1]=R32(r[0]);
r[14]=0x4dc0u;
calli(c,R32(r[1]+0x18u));
W8(r[13]+0x2u,r[0]);
L_4dc4: r[0]=R32(r[5]+0x88cu);
{uint32_t x=r[0],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4de0;}
r[9]=R32(r[0]);
r[14]=0x4ddcu;
calli(c,R32(r[9]+0x18u));
W8(r[13]+0x3u,r[0]);
L_4de0: r[12]=R8(r[13]+0x2u);
{uint32_t x=r[12],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4e24;}
L_4dec: r[1]=R32(r[5]+0x89cu);
r[12]=0x78787879u;
r[3]=(uint32_t)((int32_t)r[1]>>31);
{uint64_t t=(uint64_t)((int64_t)(int32_t)r[12]*(int32_t)r[1]);r[0]=(uint32_t)t;r[9]=(uint32_t)(t>>32);}
r[14]=(uint32_t)((int32_t)r[9]>>6)-r[3];
r[3]=R32(r[5]+0x898u);
r[2]=(r[14]<<3);
r[12]=(r[14]<<7);
r[9]=r[2]+r[12];
r[0]=r[1]-r[9];
r[14]=r[4]+r[3];
W32(r[5]+0x89cu,r[0]);
W32(r[5]+0x898u,r[14]);
goto L_4d10;
L_4e24: r[2]=R8(r[13]+0x3u);
{uint32_t x=r[2],y=0x0u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4cfc;}
goto L_4dec;
}
void f_4e3c(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
r[13]=r[13]-0x4u;
r[4]=r[0];
r[6]=r[0]+0xc00u;
r[8]=r[4]+0x1800u;
r[6]=r[6]+0xcu;
r[0]=r[6];
r[5]=0xc16u;
r[14]=0x4e68u;f_49c8(c);
r[11]=R16(r[8]+0xacu);
r[1]=0x0u;
r[0]=r[6];
W16(r[4]+r[5],r[11]);
r[5]=r[4]+0x1000u;
r[11]=0x1u;
W32(r[5]+0x8b0u,r[11]);
r[14]=0x4e88u;f_4a94(c);
r[10]=R16(r[8]+0xacu);
r[2]=r[13]+0x4u;
r[3]=0x4u;
{uint32_t ea=r[2]-0x4u;W32(ea,r[10]);r[2]=ea;}
r[1]=0xau;
r[14]=0x4ea0u;f_4a04(c);
r[0]=r[4];
r[1]=0x3e8000u;
r[14]=0x4eacu;f_4ca8(c);
r[1]=0x0u;
r[0]=r[6];
W16(r[8]+0xacu,r[1]);
r[14]=0x4ebcu;f_49c8(c);
r[14]=0xc16u;
r[0]=R16(r[8]+0xacu);
r[10]=0x0u;
W32(r[5]+0x8b0u,r[10]);
W16(r[4]+r[14],r[0]);
r[0]=r[4];
r[14]=0x4ed8u;f_52a8(c);
r[3]=0x1888u;
r[2]=r[4]+0x1880u;
r[1]=r[2]+0x20u;
r[12]=r[4]+r[3];
W32(r[4]+r[3],r[10]);
r[2]=0x0u;
r[3]=0x0u;
W32(r[12]+0x4u,r[10]);
r[9]=0x9u;
{uint32_t t=r[1]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
r[0]=~0x0u;
r[3]=0x3e8000u;
W32(r[5]+0x890u,r[9]);
W32(r[5]+0x894u,r[11]);
W8(r[8]+0xb4u,r[11]);
W32(r[5]+0x89cu,r[10]);
W32(r[5]+0x8b8u,r[10]);
W32(r[5]+0x8a0u,r[0]);
W32(r[5]+0x898u,r[3]);
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
}
void f_5050(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
r[10]=R32(r[13]+0x1cu);
r[0]=0xfceacu;
r[8]=0x0u;
W32(r[13],r[10]);
W32(r[13]+0x18u,r[8]);
r[6]=~0x0u;
r[14]=0x506cu;f_52a8(c);
r[0]=R32(r[13]);
W32(r[13]+0x18u,r[6]);
r[14]=0x5078u;h__Unwind_SjLj_Resume(c);return;
}
void f_50a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_50a8;
L_4f38: {uint32_t t=r[13]-20;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[6]);W32(t+12,r[7]);W32(t+16,r[14]);r[13]-=20;}
r[7]=r[13]+0xcu;
{uint32_t t=r[13]-12;W32(t+0,r[8]);W32(t+4,r[10]);W32(t+8,r[11]);r[13]-=12;}
{uint32_t t=r[13]-64;W32(t+0,c->v.u[16]);W32(t+4,c->v.u[17]);W32(t+8,c->v.u[18]);W32(t+12,c->v.u[19]);W32(t+16,c->v.u[20]);W32(t+20,c->v.u[21]);W32(t+24,c->v.u[22]);W32(t+28,c->v.u[23]);W32(t+32,c->v.u[24]);W32(t+36,c->v.u[25]);W32(t+40,c->v.u[26]);W32(t+44,c->v.u[27]);W32(t+48,c->v.u[28]);W32(t+52,c->v.u[29]);W32(t+56,c->v.u[30]);W32(t+60,c->v.u[31]);r[13]-=64;}
r[13]=r[13]-0x48u;
r[9]=0xf749cu;
W32(r[13]+0x10u,r[0]);
r[0]=0xf6ad4u;
r[3]=0x5050u;
r[2]=R32(r[9]);
W32(r[13]+0x30u,r[0]);
r[0]=r[13]+0x14u;
W32(r[13]+0xcu,r[1]);
W32(r[13]+0x2cu,r[2]);
W32(r[13]+0x34u,r[7]);
W32(r[13]+0x38u,r[3]);
W32(r[13]+0x3cu,r[13]);
r[14]=0x4f80u;h__Unwind_SjLj_Register(c);
r[1]=R32(r[13]+0x10u);
{uint32_t x=r[1],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){goto L_4fa8;}
L_4f8c: r[0]=r[13]+0x14u;
r[14]=0x4f94u;h__Unwind_SjLj_Unregister(c);
r[13]=r[7]-0x58u;
{uint32_t t=r[13];c->v.u[16]=R32(t+0);c->v.u[17]=R32(t+4);c->v.u[18]=R32(t+8);c->v.u[19]=R32(t+12);c->v.u[20]=R32(t+16);c->v.u[21]=R32(t+20);c->v.u[22]=R32(t+24);c->v.u[23]=R32(t+28);c->v.u[24]=R32(t+32);c->v.u[25]=R32(t+36);c->v.u[26]=R32(t+40);c->v.u[27]=R32(t+44);c->v.u[28]=R32(t+48);c->v.u[29]=R32(t+52);c->v.u[30]=R32(t+56);c->v.u[31]=R32(t+60);r[13]+=64;}
r[13]=r[7]-0x18u;
{uint32_t t=r[13];r[13]+=12;r[8]=R32(t+0);r[10]=R32(t+4);r[11]=R32(t+8);}
{uint32_t t=r[13];r[13]+=20;r[4]=R32(t+0);r[5]=R32(t+4);r[6]=R32(t+8);r[7]=R32(t+12);}return;
L_4fa8: r[12]=0xffffu;
r[14]=R32(r[13]+0xcu);
{uint32_t x=r[14],y=r[12],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){goto L_4f8c;}
r[3]=0x104100u;
r[0]=~0x0u;
r[1]=~0x0u;
r[4]=0x0u;
W16(r[3],r[0]);
r[0]=0xf09c0u;
W32(r[13]+0x18u,r[1]);
r[14]=0x4fd8u;h_inet_addr(c);
W32(r[13]+0x4u,r[4]);
r[14]=0x5ba0u;
r[12]=0x0u;
r[9]=~0x0u;
r[1]=0x0u;
W32(r[13]+0x8u,r[0]);
{uint32_t t=r[13]+4;r[4]=R32(t+0);r[5]=R32(t+4);}
r[3]=r[12]|r[5];
r[5]=0x104104u;
r[2]=r[14]|r[4];
{uint32_t t=r[5];W32(t+0,r[2]);W32(t+4,r[3]);}
r[2]=0xf7568u;
r[5]=0xfceacu;
r[3]=R32(r[2]);
W32(r[5],r[9]);
{uint32_t t=r[3];r[0]=R32(t+0);r[1]=R32(t+4);}
r[3]=R32(r[13]+0x10u);
{uint32_t t=r[5]+4;W32(t+0,r[0]);W32(t+4,r[1]);}
r[1]=r[5]+0xc00u;
W32(r[13]+0x18u,r[3]);
r[0]=r[1]+0xcu;
r[14]=0x5030u;f_4b50(c);
r[0]=r[5];
r[14]=0x5038u;f_4e3c(c);
r[2]=0xf74b0u;
r[1]=0x0u;
r[0]=0xecd18u;
r[2]=R32(r[2]);
r[14]=0x504cu;h___cxa_atexit(c);
goto L_4f8c;
L_50a8: r[0]=0x1u;
r[1]=0xffffu;
goto L_4f38;
}
void f_5120(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5120;
L_50b8: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[1]=0x104110u;
r[2]=0xf74b0u;
r[9]=0x10410cu;
r[12]=~0x0u;
W32(r[1],r[0]);
r[0]=0xfe770u;
r[1]=0x0u;
r[2]=R32(r[2]);
W16(r[9],r[12]);
W32(r[0],r[1]);
r[0]=0xecdd0u;
r[14]=0x5104u;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_5120: r[0]=0x1u;
r[1]=0xffffu;
goto L_50b8;
}
void f_5154(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5154;
L_5130: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x104128u;}
if(Z){W16(r[3],r[2]);}
return;
L_5154: r[0]=0x1u;
r[1]=0xffffu;
goto L_5130;
}
void f_51fc(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_51fc;
L_5164: {uint32_t t=r[13]-16;W32(t+0,r[4]);W32(t+4,r[5]);W32(t+8,r[7]);W32(t+12,r[14]);r[13]-=16;}
r[7]=r[13]+0x8u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;}
r[5]=0x10412cu;
r[2]=0xf74b0u;
r[1]=0x104130u;
r[9]=~0x0u;
W16(r[5],r[9]);
r[4]=r[1]+0x4000u;
r[5]=R32(r[2]);
W32(r[4]+0x6d0u,r[1]);
W32(r[4]+0x6d4u,r[1]);
r[4]=0x0u;
W32(r[1],r[4]);
r[2]=r[5];
r[1]=r[4];
r[0]=0xece98u;
r[14]=0x51bcu;h___cxa_atexit(c);
r[0]=0x108808u;
r[1]=r[4];
r[2]=r[5];
W32(r[0],r[4]);
W32(r[0]+0x798u,r[0]);
W32(r[0]+0x79cu,r[0]);
r[0]=0xece9cu;
r[14]=0x51dcu;h___cxa_atexit(c);
{uint32_t t=r[13];r[13]+=16;r[4]=R32(t+0);r[5]=R32(t+4);r[7]=R32(t+8);}return;
L_51fc: r[0]=0x1u;
r[1]=0xffffu;
goto L_5164;
}
void f_5230(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5230;
L_520c: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x109040u;}
if(Z){W16(r[3],r[2]);}
return;
L_5230: r[0]=0x1u;
r[1]=0xffffu;
goto L_520c;
}
void f_5264(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5264;
L_5240: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x109048u;}
if(Z){W16(r[3],r[2]);}
return;
L_5264: r[0]=0x1u;
r[1]=0xffffu;
goto L_5240;
}
void f_5298(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_5298;
L_5274: {uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[3]=0xffffu;}
if(Z){{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}}
if(Z){r[2]=~0x0u;}
if(Z){r[3]=0x10904au;}
if(Z){W16(r[3],r[2]);}
return;
L_5298: r[0]=0x1u;
r[1]=0xffffu;
goto L_5274;
}
void f_52a8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[4]=r[0];
r[0]=R32(r[0]);
r[14]=0x52bcu;h_close(c);
r[3]=~0x0u;
W32(r[4],r[3]);
r[3]=0xff388u;
{uint32_t t=r[3];r[2]=R32(t+0);r[3]=R32(t+4);}
{uint32_t t=r[4]+4;W32(t+0,r[2]);W32(t+4,r[3]);}
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_52d8(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
{uint32_t t=r[13]-12;W32(t+0,r[4]);W32(t+4,r[7]);W32(t+8,r[14]);r[13]-=12;}
r[7]=r[13]+0x4u;
r[3]=0x0u;
r[0]=R32(r[0]);
r[4]=r[2];
r[14]=0x52f0u;h_send(c);
{uint32_t x=r[4],y=r[0],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(Z){r[0]=0x0u;}
if(Z){{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;}
r[14]=0x5300u;h___error(c);
r[0]=R32(r[0]);
{uint32_t t=r[13];r[13]+=12;r[4]=R32(t+0);r[7]=R32(t+4);}return;
}
void f_53ac(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;
goto L_53ac;
L_5308: {uint32_t t=r[13]-8;W32(t+0,r[7]);W32(t+4,r[14]);r[13]-=8;}
r[7]=r[13]+0x0u;
{uint32_t x=r[0],y=0x1u,t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[3]=0xffffu;
{uint32_t x=r[1],y=r[3],t;t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;N=t>>31;Z=!t;}
if(!Z){{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;}
r[12]=0xff388u;
r[1]=0x0u;
r[2]=0x0u;
r[9]=0xff390u;
{uint32_t t=r[12];W32(t+0,r[1]);W32(t+4,r[2]);}
r[2]=0x7f000001u;
r[1]=0x0u;
r[0]=0xff398u;
r[14]=0x10904cu;
{uint32_t t=r[9];W32(t+0,r[1]);W32(t+4,r[2]);}
r[1]=0x0u;
r[2]=~0x0u;
r[3]=~0x0u;
{uint32_t t=r[0];W32(t+0,r[1]);W32(t+4,r[2]);}
r[0]=0xf1284u;
W16(r[14],r[3]);
r[14]=0x5368u;h_inet_addr(c);
r[2]=0x109050u;
W32(r[2],r[0]);
r[0]=0xf1290u;
r[14]=0x5378u;h_inet_addr(c);
r[1]=0x109054u;
W32(r[1],r[0]);
{uint32_t t=r[13];r[13]+=8;r[7]=R32(t+0);}return;
L_53ac: r[0]=0x1u;
r[1]=0xffffu;
goto L_5308;
}
