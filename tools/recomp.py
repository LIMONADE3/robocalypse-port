#!/usr/bin/env python3
"""Static recompiler: 32-bit ARMv6/VFP2 Mach-O -> portable C.
usage: recomp.py <macho> <shim source dir> <output dir>"""
import struct,sys,re,os,glob
path,srcdir,out=sys.argv[1:4]
B=open(path,'rb').read()
W=lambda o:struct.unpack_from('<I',B,o)[0]
# ---------------------------------------------------------------- Mach-O
assert W(0)==0xfeedface and W(4)==12
q=28;segs=[];S={}
for _ in range(W(16)):
    c,s=W(q),W(q+4)
    if c==1:
        va,vs,fo,fs,_,_,ns,_=struct.unpack_from('<8I',B,q+24);segs.append((va,vs,fo,fs))
        for i in range(ns):
            o=q+56+68*i;S[B[o:o+16].rstrip(b'\0').decode(),B[o+16:o+32].rstrip(b'\0').decode()]=struct.unpack_from('<9I',B,o+32)
    elif c==0x21 and W(q+16): sys.exit('binary is encrypted')
    elif c==2: symo,nsym,stro=W(q+8),W(q+12),W(q+16)
    elif c==11: d=struct.unpack_from('<18I',B,q+8);indo=d[12];exto,next_=d[14],d[15]
    elif c==5: ENTRY=W(q+16+60)
    q+=s
def symname(i):
    x=stro+W(symo+12*i);return B[x:B.index(b'\0',x)].decode()
def rd(a):
    for va,vs,fo,fs in segs:
        if va<=a<va+fs: return W(fo+a-va)
    return 0
san=lambda n:'h'+re.sub(r'\W','_',n)
T0,TN=S['__text','__TEXT'][:2];T1=T0+TN
st=S['__symbol_stub4','__TEXT'];STUB={st[0]+12*i:symname(W(indo+4*(st[7]+i))) for i in range(st[1]//12)}
IMPBASE=0x120000
imports=[];impidx={}
def imp(n):
    if n not in impidx: impidx[n]=len(imports);imports.append(n)
    return IMPBASE+4*impidx[n]
for n in STUB.values(): imp(n)
fix=[]
for sec in ('__nl_symbol_ptr','__la_symbol_ptr'):
    v=S[sec,'__DATA']
    for i in range(v[1]//4):
        x=W(indo+4*(v[7]+i))
        if x<0x40000000: fix.append((v[0]+4*i,imp(symname(x)),0))
relb=segs[1][0]
relbase=segs[0][0]
EXT=[]
for i in range(next_):
    a,w=W(exto+8*i),W(exto+8*i+4);EXT.append((a,w))
# external relocs: address relative to first writable segment
wbase=[s for s in segs if s[0]==S['__data','__DATA'][0]&~0xfff or s[0]<=S['__data','__DATA'][0]<s[0]+s[1]][0][0]
for a,w in EXT:
    a=a+(0 if a>=0x1000 and a>=wbase else wbase);fix.append((a,imp(symname(w&0xffffff)),1))
NORET={'__Unwind_SjLj_Resume','_exit','__ZSt17__throw_bad_allocv','__ZSt20__throw_out_of_rangePKc','___cxa_rethrow','___cxa_pure_virtual'}
# ---------------------------------------------------------------- translate one instruction
CC=['Z','!Z','C','!C','N','!N','V','!V','(C&&!Z)','(!C||Z)','(N==V)','(N!=V)','(!Z&&N==V)','(Z||N!=V)','1']
class Bad(Exception):pass
def ror(v,n): n&=31;return ((v>>n)|(v<<(32-n)))&0xffffffff if n else v
def tr(a,ctx):
    """returns (C text, ends_block, [successor labels], condition)"""
    w=W(a-segs_text_delta)
    if a in PATCHES:
        if w!=PATCHES[a][0]: sys.exit('PATCH %x: found %x'%(a,w))
        w=PATCHES[a][1];PATCHED.add(a)
    cond=w>>28;succ=[];end=False
    R=lambda n:'0x%xu'%(a+8) if n==15 else 'r[%d]'%n
    b=lambda h,l:(w>>l)&((1<<(h-l+1))-1)
    rn,rdn,rs,rm=b(19,16),b(15,12),b(11,8),b(3,0)
    def jump(t):
        if t in STUB: return '%s(c); return;'%san(STUB[t])
        if not T0<=t<T1: raise Bad('branch out')
        if t in SPLIT and t!=ctx: return 'f_%x(c); return;'%t
        succ.append(t);return 'goto L_%x;'%t
    if cond==15:
        if (w&0xfd70f000)==0xf550f000: return '',False,succ,15
        raise Bad('uncond')
    op=b(27,25);s=''
    def setpc(expr,kind):
        nonlocal end
        end=True
        if kind=='ret': return 'return;'
        if W(a-4-segs_text_delta)&0x0fffffff==0x01a0e00f: # mov lr,pc ; indirect call
            end=False;return 'calli(c,%s);'%expr
        return 'calli(c,%s); return;'%expr
    if op==0 and (w&0x90)==0x90:
        k=b(6,5)
        if k==0:
            o=b(24,20)
            if o>>1==0: s='r[%d]=r[%d]*r[%d];'%(rn,rm,rs)
            elif o>>1==1: s='r[%d]=r[%d]*r[%d]+r[%d];'%(rn,rm,rs,rdn)
            elif o>>3==1:
                t=(o>>1)&3;ty='(uint64_t)r[%d]*r[%d]' if t<2 else '(uint64_t)((int64_t)(int32_t)r[%d]*(int32_t)r[%d])'
                s='{uint64_t t=%s%s;r[%d]=(uint32_t)t;r[%d]=(uint32_t)(t>>32);'%(ty%(rm,rs),'+(((uint64_t)r[%d]<<32)|r[%d])'%(rn,rdn) if t&1 else '',rdn,rn)
                if o&1: s+='N=(t>>63)&1;Z=!t;'
                return s+'}',False,succ,cond
            elif o==0x18: return 'strex(c,%d,r[%d],r[%d]);'%(rdn,rn,rm),False,succ,cond
            elif o==0x19: return 'ldrex(c,%d,r[%d]);'%(rdn,rn),False,succ,cond
            else: raise Bad('mul/sync')
            if o&1: s+='N=r[%d]>>31;Z=!r[%d];'%(rn,rn)
            return s,False,succ,cond
        P,U,I,Wb,L=[b(x,x) for x in(24,23,22,21,20)]
        off='0x%xu'%(rs<<4|rm) if I else R(rm)
        return ls(w,a,R,P,U,Wb,rn,rdn,off,{(0,1):'strh',(1,1):'ldrh',(1,2):'ldrsb',(1,3):'ldrsh',(0,2):'ldrd',(0,3):'strd'}[L,k]),False,succ,cond
    if op==0 and b(24,23)==2 and not b(20,20):
        o=b(22,21);k=b(7,4)
        if k==1 and o==1:
            if rm==14: return 'return;',True,succ,cond
            e=W(a-4-segs_text_delta)&0x0fffffff==0x01a0e00f
            return ('calli(c,%s);'%R(rm)) if e else 'calli(c,%s); return;'%R(rm),not e,succ,cond
        if k==3 and o==1: return '{uint32_t t=%s;r[14]=0x%xu;calli(c,t);}'%(R(rm),a+4),False,succ,cond
        if k==1 and o==3: return 'r[%d]=clz(%s);'%(rdn,R(rm)),False,succ,cond
        if k&9==8:
            x='(int32_t)(int16_t)(r[%d]>>%d)'%(rm,16*b(5,5));y='(int32_t)(int16_t)(r[%d]>>%d)'%(rs,16*b(6,6))
            if o==3: return 'r[%d]=(uint32_t)(%s*%s);'%(rn,x,y),False,succ,cond
            if o==0: return 'r[%d]=(uint32_t)(%s*%s)+r[%d];'%(rn,x,y,rdn),False,succ,cond
            if o==1:
                e='(uint32_t)(((int64_t)(int32_t)r[%d]*%s)>>16)'%(rm,y)
                return 'r[%d]=%s%s;'%(rn,e,'' if b(5,5) else '+r[%d]'%rdn),False,succ,cond
        raise Bad('misc %x'%w)
    if op<=1:
        o=b(24,21);sf=b(20,20);logical=o in(0,1,8,9,12,13,14,15);pre='';co=None
        if op==1:
            if b(24,23)==2 and not sf:
                if (w&0x0fffff00)==0x0320f000: return '',False,succ,cond
                raise Bad('msr')
            v=ror(b(7,0),2*rs);op2='0x%xu'%v
            if rs: co=str(v>>31)
        else:
            ty=b(6,5);x=R(rm)
            if b(4,4):
                if rm==15: raise Bad('pc regshift')
                pre='uint32_t sv=%s,sn=r[%d]&255;'%(x,rs)
                op2=['(sn<32?sv<<sn:0)','(sn<32?sv>>sn:0)','(uint32_t)((int32_t)sv>>(sn<32?sn:31))','((sn&31)?(sv>>(sn&31))|(sv<<(32-(sn&31))):sv)'][ty]
                co='(sn?%s:C)'%['(sn<=32?(sn==32?sv&1:(sv>>(32-sn))&1):0)','(sn<=32?(sv>>(sn-1))&1:0)','((sn<32?(sv>>(sn-1)):(sv>>31))&1)','((sv>>((sn-1)&31))&1)'][ty]
            else:
                n=b(11,7);op2=x
                if ty==0:
                    if n: op2='(%s<<%d)'%(x,n);co='((%s>>%d)&1)'%(x,32-n)
                elif ty==1: op2='(%s>>%d)'%(x,n) if n else '0u';co='((%s>>%d)&1)'%(x,n-1 if n else 31)
                elif ty==2: op2='(uint32_t)((int32_t)%s>>%d)'%(x,n or 31);co='((%s>>%d)&1)'%(x,n-1 if n else 31)
                elif n: op2='((%s>>%d)|(%s<<%d))'%(x,n,x,32-n);co='((%s>>%d)&1)'%(x,n-1)
                else: op2='((%s>>1)|((uint32_t)C<<31))'%x;co='(%s&1)'%x
        test=8<=o<=11;x=R(rn)
        if not sf and not test:
            e=['%s&%s','%s^%s','%s-%s','%s-%s','%s+%s','%s+%s+C','%s-%s-!C','%s-%s-!C',0,0,0,0,'%s|%s','%s','%s&~%s','~%s'][o]
            e=e%op2 if o in(13,15) else e%((op2,x) if o in(3,7) else (x,op2))
            if rdn==15:
                if o==13 and op==0 and not pre and rm==14 and not b(11,4): return 'return;',True,succ,cond
                if o==4 and rn==15:
                    raise Bad('add pc')
                if pre: raise Bad('pcshift')
                t=setpc(e,'');return t,end,succ,cond
            if pre: return '{%sr[%d]=%s;}'%(pre,rdn,e),False,succ,cond
            return 'r[%d]=%s;'%(rdn,e),False,succ,cond
        if rdn==15 and not test: raise Bad('movs pc')
        s='{%suint32_t x=%s,y=%s,t;'%(pre,x if o not in(13,15) else '0',op2)
        if logical:
            s+='t=%s;'%{0:'x&y',8:'x&y',1:'x^y',9:'x^y',12:'x|y',13:'y',14:'x&~y',15:'~y'}[o]
            if co: s+='int cc=%s;C=cc;'%co
        elif o in(2,10): s+='t=x-y;C=x>=y;V=((x^y)&(x^t))>>31;'
        elif o==3: s+='t=y-x;C=y>=x;V=((x^y)&(y^t))>>31;'
        elif o in(4,11): s+='t=x+y;C=t<x;V=((x^t)&(y^t))>>31;'
        elif o==5: s+='uint64_t u=(uint64_t)x+y+C;t=(uint32_t)u;C=(u>>32)&1;V=((x^t)&(y^t))>>31;'
        elif o==6: s+='uint64_t u=(uint64_t)x+(uint32_t)~y+C;t=(uint32_t)u;C=(u>>32)&1;V=((x^y)&(x^t))>>31;'
        elif o==7: s+='uint64_t u=(uint64_t)y+(uint32_t)~x+C;t=(uint32_t)u;C=(u>>32)&1;V=((x^y)&(y^t))>>31;'
        s+='N=t>>31;Z=!t;'
        if not test: s+='r[%d]=t;'%rdn
        return s+'}',False,succ,cond
    if op==3 and b(4,4):
        k=b(27,20);x='r[%d]'%rm
        if k in(0x6a,0x6b,0x6e,0x6f) and b(7,4)==7:
            rot=rs>>2;v='((%s>>%d)|(%s<<%d))'%(x,8*rot,x,32-8*rot) if rot else x
            v='(uint32_t)(%s)%s'%({0x6a:'int8_t',0x6b:'int16_t',0x6e:'uint8_t',0x6f:'uint16_t'}[k],v)
            return 'r[%d]=%s%s;'%(rdn,v,'' if rn==15 else '+r[%d]'%rn),False,succ,cond
        if k==0x6b and b(7,4)==3: return 'r[%d]=bswap32(%s);'%(rdn,x),False,succ,cond
        if k==0x6b and b(7,4)==11: return 'r[%d]=((%s&0xff00ff)<<8)|((%s>>8)&0xff00ff);'%(rdn,x,x),False,succ,cond
        if k in(0x6a,0x6e) and b(7,4) in (3,):
            return 'r[%d]=%s(%s,%d);'%(rdn,'ssat' if k==0x6a else 'usat',x,b(19,16)+(k==0x6a)),False,succ,cond
        raise Bad('media %x'%w)
    if op in(2,3):
        P,U,By,Wb,L=[b(x,x) for x in(24,23,22,21,20)]
        if op==2: off='0x%xu'%b(11,0)
        else:
            n=b(11,7);ty=b(6,5);x=R(rm)
            if ty==0: off='(%s<<%d)'%(x,n) if n else x
            elif ty==1: off='(%s>>%d)'%(x,n) if n else '0u'
            elif ty==2: off='(uint32_t)((int32_t)%s>>%d)'%(x,n or 31)
            else: raise Bad('ror offset')
        if L and rdn==15:
            if By: raise Bad('ldrb pc')
            if rn==15 and op==3 and b(11,0)>>4==0x10: # switch table: ldrls pc,[pc,rm,lsl#2]
                n=None
                for k in range(1,8):
                    p=W(a-4*k-segs_text_delta)
                    if (p&0x0ff0f000)==0x03500000 and (p>>16&15)==rm: n=ror(p&255,2*(p>>8&15))+1;break
                if n is None or cond!=9: raise Bad('switch')
                s='switch(r[%d]){'%rm
                for i in range(n):
                    t=rd(a+8+4*i);s+='case %d: %s '%(i,jump(t))
                return s+'default: trap(c,0x%x);}'%a,True,succ,cond
            if rn==13 and not P and op==2: # pop {pc}
                return 'r[13]+=%s;return;'%off,True,succ,cond
            if P and not Wb:
                t=setpc('R32(%s%s%s)'%(R(rn),'+' if U else '-',off),'');return t,end,succ,cond
            raise Bad('ldr pc %x'%w)
        if L and rn==15 and op==2 and not By:
            v=rd(a+8+(b(11,0) if U else -b(11,0)));
            if T0<=v<T1 and v%4==0: LITFN.add(v)
            return 'r[%d]=0x%xu;'%(rdn,v),False,succ,cond
        return ls(w,a,R,P,U,Wb,rn,rdn,off,('ldrb' if By else 'ldr') if L else('strb' if By else 'str')),False,succ,cond
    if op==4:
        P,U,_s,Wb,L=[b(x,x) for x in(24,23,22,21,20)]
        if _s or rn==15 or not w&0xffff: raise Bad('ldm ^')
        regs=[i for i in range(16) if w>>i&1];n=4*len(regs)
        s='{uint32_t t=r[%d]%s;'%(rn,{(0,1):'',(1,1):'+4',(0,0):'-%d'%(n-4),(1,0):'-%d'%n}[P,U])
        wb='r[%d]%s=%d;'%(rn,'+' if U else '-',n) if Wb else ''
        if L:
            if rn in regs: wb=''
            s+=wb
            for i,x in enumerate(regs):
                if x!=15: s+='r[%d]=R32(t+%d);'%(x,4*i)
            if 15 in regs:
                if rn==13 or True: return s+'}return;',True,succ,cond
            return s+'}',False,succ,cond
        for i,x in enumerate(regs): s+='W32(t+%d,%s);'%(4*i,R(x))
        return s+wb+'}',False,succ,cond
    if op==5:
        o=b(23,0);o-=(o>>23)<<24;t=a+8+4*o
        if b(24,24):
            if t in STUB: n=STUB[t];return 'r[14]=0x%xu;%s(c);'%(a+4,san(n))+('return;' if n in NORET else ''),n in NORET,succ,cond
            if not(T0<=t<T1): raise Bad('bl out')
            CALLS.add(t);return 'r[14]=0x%xu;f_%x(c);'%(a+4,t),False,succ,cond
        return jump(t),True,succ,cond
    if rs in(10,11):
        return vfp(w,a,b,R,rn,rdn,rs==11),False,succ,cond
    if op==7 and (w&0x0fff0fff)==0x0e070fba: return 'barrier();',False,succ,cond
    raise Bad('op %x'%w)
def ls(w,a,R,P,U,Wb,rn,rdn,off,k):
    sg='+' if U else '-';base=R(rn)
    ad='%s%s%s'%(base,sg,off) if off!='0x0u' else base
    if rn==15 and (Wb or not P): raise Bad('pc wb')
    e=ad if P else base
    wbk='' if P and not Wb else ('r[%d]=ea;'%rn if P else 'r[%d]=r[%d]%s%s;'%(rn,rn,sg,off))
    if rdn==15 and k[0]=='l': raise Bad('load pc')
    ld={'ldr':'R32(%s)','ldrb':'R8(%s)','ldrh':'R16(%s)','ldrsb':'(uint32_t)(int8_t)R8(%s)','ldrsh':'(uint32_t)(int16_t)R16(%s)'}
    sw={'str':'W32(%s,%s);','strb':'W8(%s,%s);','strh':'W16(%s,%s);'}
    if not wbk and k in ld: return 'r[%d]=%s;'%(rdn,ld[k]%e)
    if not wbk and k in sw: return sw[k]%(e,R(rdn))
    s='{uint32_t ea=%s;'%e
    if k in ld: s+='uint32_t t=%s;%sr[%d]=t;'%(ld[k]%'ea',wbk,rdn)
    elif k in sw: s+=sw[k]%('ea',R(rdn))+wbk
    elif rdn&1 or rdn==14: raise Bad('ldrd')
    elif k=='ldrd': s+='uint32_t t=R32(ea),t2=R32(ea+4);%sr[%d]=t;r[%d]=t2;'%(wbk,rdn,rdn+1)
    else: s+='W32(ea,r[%d]);W32(ea+4,r[%d]);%s'%(rdn,rdn+1,wbk)
    return s+'}'
def vfp(w,a,b,R,rn,rt,dbl):
    D,N_,M=b(22,22),b(7,7),b(5,5);f=lambda v,x:v if dbl else v<<1|x
    def reg(v,x,d=None):
        d=dbl if d is None else d
        if d and x: raise Bad('d16+')
        return 'c->v.d[%d]'%v if d else 'c->v.s[%d]'%(v<<1|x)
    Fd,Fn,Fm=lambda:reg(rt,D),lambda:reg(rn,N_),lambda:reg(b(3,0),M)
    U='c->v.u[%d]'
    if b(27,25)==6:
        P,Up,Wb,L=b(24,24),b(23,23),b(21,21),b(20,20);im=b(7,0)
        if not P and not Up and not Wb:
            if not D: raise Bad('vfp?')
            i=2*(b(3,0)) if dbl else (b(3,0)<<1|M)
            if L: return 'r[%d]=%s;r[%d]=%s;'%(rt,U%i,rn,U%(i+1))
            return '%s=r[%d];%s=r[%d];'%(U%i,rt,U%(i+1),rn)
        fi=2*rt if dbl else (rt<<1|D)
        if dbl and D: raise Bad('d16+')
        if P and not Wb:
            ad='%s%s%du'%(R(rn),'+' if Up else '-',4*im)
            return ''.join(('%s=R32(%s+%d);'%(U%(fi+i),ad,4*i) if L else 'W32(%s+%d,%s);'%(ad,4*i,U%(fi+i))) for i in range(2 if dbl else 1))
        n=im&~1 if dbl else im
        if fi+n>32: raise Bad('vldm')
        s='{uint32_t t=%s%s;'%(R(rn),'-%d'%(4*im) if not Up else '')
        s+=''.join(('%s=R32(t+%d);'%(U%(fi+i),4*i) if L else 'W32(t+%d,%s);'%(4*i,U%(fi+i))) for i in range(n))
        if Wb: s+='r[%d]%s=%d;'%(rn,'+' if Up else '-',4*im)
        return s+'}'
    if b(27,24)==14 and b(4,4):
        o=b(23,21);L=b(20,20)
        if not dbl and o==0:
            i=rn<<1|N_;return ('r[%d]=%s;'%(rt,U%i)) if L else '%s=%s;'%(U%i,R(rt))
        if not dbl and o==7:
            if rn==1 and L: return 'N=c->fN;Z=c->fZ;C=c->fC;V=c->fV;' if rt==15 else 'r[%d]=((uint32_t)c->fN<<31)|((uint32_t)c->fZ<<30)|((uint32_t)c->fC<<29)|((uint32_t)c->fV<<28);'%rt
            if rn==1: return ''
        if dbl and o in(0,1):
            i=2*rn+o;return ('r[%d]=%s;'%(rt,U%i)) if L else '%s=r[%d];'%(U%i,rt)
        raise Bad('vmov %x'%w)
    if b(27,24)!=14: raise Bad('vfp')
    o=b(23,23)<<2|b(21,20);x=b(6,6)
    if o==0: return '%s%s=%s%s*%s;'%(Fd(),'-' if x else '+','','('+Fn(),Fm()+')')
    if o==1: return '%s=-%s%s(%s*%s);'%(Fd(),Fd(),'-' if x else '+',Fn(),Fm())
    if o==2: return '%s=%s(%s*%s);'%(Fd(),'-' if x else '',Fn(),Fm())
    if o==3: return '%s=%s%s%s;'%(Fd(),Fn(),'-' if x else '+',Fm())
    if o==4: return '%s=%s/%s;'%(Fd(),Fn(),Fm())
    if o==7 and x:
        t=b(7,7);k=rn
        if k==0: return '%s=%s%s;'%(Fd(),'fabs' if t and dbl else 'fabsf' if t else '', '(%s)'%Fm())
        if k==1: return '%s=%s(%s);'%(Fd(),('sqrt' if dbl else 'sqrtf') if t else '-',Fm())
        if k==4: return 'vcmp(c,%s,%s);'%(Fd(),Fm())
        if k==5: return 'vcmp(c,%s,0);'%Fd()
        if k==7 and t: return '%s=%s;'%(reg(rt,D,not dbl),Fm())
        if k==8: return '%s=%s%s;'%(Fd(),'(int32_t)' if t else '',U%(b(3,0)<<1|M))
        if k in(12,13): return '%s=%s(%s);'%(U%(rt<<1|D),('f2s' if k==13 else 'f2u')+('z' if t else 'r'),Fm())
    raise Bad('vfp %x'%w)
segs_text_delta=segs[[i for i,s in enumerate(segs) if s[0]<=T0<s[0]+s[1]][0]];segs_text_delta=segs_text_delta[0]-segs_text_delta[2]
# ---------------------------------------------------------------- discovery
CALLS=set();LITFN=set()
for a in range(T0,T1,4):              # every syntactic bl target is a split candidate
    pass
SPLIT={ENTRY};PTR=set()
for (n,g),v in S.items():
    if g=='__DATA' and v[6]&0xff!=1 and n not in('__nl_symbol_ptr','__la_symbol_ptr','__dyld'):
        for i in range(v[1]//4):
            x=rd(v[0]+4*i)
            if T0<=x<T1 and x%4==0: PTR.add(x)
traps={}
# PATCH(addr,old,new) in src: replace one instruction word before translating
PATCHES={int(a,16):(int(o,16),int(n,16)) for x in glob.glob(srcdir+'/*.cpp') for a,o,n in re.findall(r'\bPATCH\(([0-9a-f]+),([0-9a-f]+),([0-9a-f]+)\)',open(x,encoding='utf8').read())}
PATCHED=set()
# HOOK(addr,target) in src: call k_addr() before that instruction, continue at target if it returns non-zero
HOOKS={int(a,16):int(b,16) for x in glob.glob(srcdir+'/*.cpp') for a,b in re.findall(r'\bHOOK\(([0-9a-f]+),([0-9a-f]+)\)',open(x,encoding='utf8').read())}
def build(f):
    code={};todo=[f];lab=set()
    while todo:
        a=todo.pop()
        while a not in code:
            if a!=f and a in SPLIT: code[a]=('f_%x(c); return;'%a,True,[],14);break
            if not T0<=a<T1: code[a]=('trap(c,0x%x);return;'%a,True,[],14);break
            try: t=tr(a,f)
            except Bad as e:
                traps[a]=str(e);t=('trap(c,0x%x);return;'%a,True,[],14)
            code[a]=t
            for x in t[2]: lab.add(x);todo.append(x)
            if a in HOOKS: lab.add(HOOKS[a]);todo.append(HOOKS[a])
            if t[1] and t[3]>=14: break
            a+=4
    o=['void f_%x(CPU*c){uint32_t*r=c->r;int N=0,Z=0,C=0,V=0;(void)r;(void)N;(void)Z;(void)C;(void)V;'%f]
    if min(code)!=f: o.append('goto L_%x;'%f);lab.add(f)
    prev=None
    for a in sorted(code):
        t,e,s_,cd=code[a]
        # fallthrough across a gap cannot happen: blocks are contiguous
        if a in HOOKS: o.append(('L_%x: '%a if a in lab else '')+'if(k_%x(c))goto L_%x;'%(a,HOOKS[a]))
        o.append(('L_%x: '%a if a in lab and a not in HOOKS else '')+('if(%s){%s}'%(CC[cd],t) if cd<14 else t or ';'))
    o.append('}')
    return '\n'.join(o)
funcs={};work=set(SPLIT)
prevsplit=None
while True:                            # iterate until the set of split points is stable
    funcs={};work=sorted(SPLIT|PTR)
    i=0;work=list(work);seen=set(work);traps.clear()
    while i<len(work):
        f=work[i];i+=1;funcs[f]=build(f)
        for x in CALLS|LITFN:
            if x not in seen: seen.add(x);work.append(x)
    new=SPLIT|CALLS
    if new==SPLIT: break
    SPLIT=new
# ---------------------------------------------------------------- output
os.makedirs(out,exist_ok=True)
for x in glob.glob(out+'/code_*.c'): os.remove(x)
names=sorted(funcs)
with open(out+'/funcs.h','w') as h:
    h.write('#pragma once\n#include "cpu.h"\n')
    for f in names: h.write('void f_%x(CPU*);\n'%f)
    for n in imports: h.write('void %s(CPU*);\n'%san(n))
    for a in sorted(HOOKS): h.write('int k_%x(CPU*);\n'%a)
src=''.join(open(x,encoding='utf8').read() for x in glob.glob(srcdir+'/*.c')+glob.glob(srcdir+'/*.cpp'))
ovr={int(x,16) for x in re.findall(r'\bOVERRIDE\(([0-9a-f]+)\)',src)}
have=set(re.findall(r'\b(?:H|FATAL)\((h\w+)\)',src))
for x in ovr:
    if x not in funcs: sys.exit('override of unknown function %x'%x)
    funcs[x]='void o_%x(CPU*);\n'%x+funcs[x].replace('void f_%x('%x,'void g_%x('%x,1)+'\nvoid f_%x(CPU*c){o_%x(c);}'%(x,x)
NF=24;per=(len(names)+NF-1)//NF
for i in range(NF):
    with open(out+'/code_%02d.c'%i,'w') as o:
        o.write('#include "funcs.h"\n'+'\n'.join(funcs[f] for f in names[i*per:(i+1)*per])+'\n')
miss=[n for n in imports if san(n) not in have]
mi=S['__mod_init_func','__DATA']
with open(out+'/tables.c','w') as o:
    o.write('#include "funcs.h"\n')
    for n in miss: o.write('void %s(CPU*c){missing(c,"%s");}\n'%(san(n),n))
    o.write('const uint32_t TEXT0=0x%x,TEXT1=0x%x,ENTRY=0x%x,INIT0=0x%x,INITN=%d,IMPBASE=0x%x,NIMP=%d;\n'%(T0,T1,ENTRY,mi[0],mi[1]//4,IMPBASE,len(imports)))
    o.write('const Func FUNCS[]={%s{0,0}};\n'%''.join('{0x%x,f_%x},'%(f,f) for f in names))
    o.write('const Import IMPORTS[]={%s{0,0}};\n'%''.join('{"%s",%s},'%(n,san(n)) for n in imports))
    o.write('const Seg SEGS[]={%s{0,0,0,0}};\n'%''.join('{0x%x,0x%x,0x%x,0x%x},'%s for s in segs if s[3]))
    o.write('const Fix FIXUPS[]={%s{0,0,0}};\n'%''.join('{0x%x,0x%x,%d},'%f for f in fix))
    cl=S['__objc_classlist','__DATA'];o.write('const uint32_t CLASSLIST=0x%x,NCLASS=%d;\n'%(cl[0],cl[1]//4))
print(len(names),'functions;',len(traps),'trap sites;',len(miss),'imports missing')
if '-v' in sys.argv:
    for a,e in sorted(traps.items()): print(hex(a),e)
    print(' '.join(miss))
print('fix sample',[(hex(a),hex(b),k) for a,b,k in fix[-3:]])
if PATCHED!=set(PATCHES): sys.exit('PATCH not applied: '+' '.join('%x'%a for a in set(PATCHES)-PATCHED))
