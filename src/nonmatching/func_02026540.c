/* V38B.3: provisional whole-function reconstruction from the V38B.2 reference.
 * Word-sized addresses and ABI-level calls are intentional until types are recovered.
 * NOT behaviorally verified. Do not use as the linked implementation yet. */
#pragma thumb on
typedef unsigned int U;
typedef int S;
typedef unsigned short H;
typedef unsigned char B;
typedef unsigned long long Q;
#define W(p,o) (*(U *)((U)(p)+(o)))
#define HW(p,o) (*(H *)((U)(p)+(o)))
#define BW(p,o) (*(B *)((U)(p)+(o)))
#define F(n) func_020##n
#define O(n) func_ov006_020##n
#define ARG(n) F(465d8)(ctx,n)
#define RES(v) F(46868)(ctx,(U)(v))
#define FX(v) ((U)(v)<<12)
#define G (data_02078d0c)
#define OBJ W(W(G,0),0x5c)
#define VCALL(p) ((void (*)(U))W(W(p,0),0x78))(p)
#define UPDATE(p) F(3c854)(W(p,0x84),(p)+0x18,(p)+0x30,0); O(975d8)(p)
#define ANGLE(v) ((H)((F(1e9b4)((U)(v), (S)(v)<0?-1:0,0x0b60b60bU,182)+0x80000000000ULL)>>44))
/* ANGLE uses the high word plus 0x800, shifted by 12. */
#ifdef V38_RAW_CALLS
#define UNKNOWN_2368(p) ((U (*)(U))0x020c2369U)(p)
#define UNKNOWN_238C(p) ((U (*)(U))0x020c238dU)(p)
#else
#define UNKNOWN_2368(p) unresolved_020c2368(p)
#define UNKNOWN_238C(p) unresolved_020c238c(p)
#endif
extern U data_02078d0c;
extern B data_027e0e6c, data_027e00ec, data_027e0eec, data_027e0ebe;
extern U unresolved_020c2368(U), unresolved_020c238c(U);
extern U func_020028c0(U, U);
extern U func_02002ac4(U, U, U);
extern U func_02002af4(U, U);
extern U func_02002bb0(U);
extern U func_02002c10(U, U);
extern U func_02002e50(U, U, U, U);
extern U func_02002ea8(U, U);
extern U func_02002fdc(U, U);
extern U func_0201e6a0(U);
extern U func_0201e6e8(U);
extern Q func_0201e9b4(U, U, U, U);
extern U func_0201e9d4(U, U);
extern U func_0201f190(U, U);
extern U func_0201f824(U, U);
extern U func_02022f48(U, U, U, U);
extern U func_02024964(U, U, U);
extern U func_020249c4(U, U, U);
extern U func_02024ac0(U, U, U);
extern U func_02024b1c(U, U, U, U);
extern U func_02024bf8(U, U);
extern U func_0203c854(U, U, U, U);
extern U func_020465d8(U, U);
extern U func_0204684c(U, U);
extern U func_02046868(U, U);
extern U func_ov006_02084190(U);
extern U func_ov006_0208519c(U);
extern U func_ov006_020851cc(U, U);
extern U func_ov006_02085254(U);
extern U func_ov006_0208533c(U, U);
extern U func_ov006_020854cc(U, U, U);
extern U func_ov006_0208550c(U, U, U);
extern U func_ov006_0208569c(U);
extern U func_ov006_02085798(U);
extern U func_ov006_020859b8(U);
extern U func_ov006_0208cc18(U, U);
extern U func_ov006_0208e47c(U, U);
extern U func_ov006_0208e538(U, U);
extern U func_ov006_0208ec88(U, U, U, U);
extern U func_ov006_0208ed9c(U, U, U);
extern U func_ov006_0208f098(U, U);
extern U func_ov006_020909c0(U, U, U, U, U, U);
extern U func_ov006_020975d8(U);
extern U func_ov006_02097628(U, U);
extern U func_ov006_02097660(U, U, U);
extern U func_ov006_02097a54(U, U);
extern U func_ov006_02097c40(U, U, U, U);
extern U func_ov006_020a0d94(U, U);
extern U func_ov006_020a0db4(U, U);
extern U func_ov006_020a11f4(U, U, U);
extern U func_ov006_020a1368(U, U);
extern U func_ov006_020c1be4(U);

int func_02026540(U ctx)
{
    U base=G+0x14;
    U flag=ARG(3)!=0;
    U obj=OBJ;
    U a=W(obj,0x54), b=W(obj,0x58);
    U mode=ARG(2);
    U command=ARG(1);
    U p,q,t,x,y,z,k,i,j,n,which,enabled,other;
    U v[3],axis[3],delta[3],direction[3];
    S answer; U result;
    switch(command) {
    case 0xc01:
        if(a) O(8e47c)(a,flag);
        if(b) O(8533c)(b,flag);
        break;
    case 0xc02:
        if(!W(a,0x388)) return 1;
        switch(ARG(3)) {
        case 0: case 2:
            if(mode==0) {
                O(851cc)(W(a,0x388),0);
                mode=(ARG(3)==2)?1:(U)-1;
                W(base,0x2c)=W(W(a,0x388),0x20);
            } else if(mode==1) {
                F(02e50)(0x800,a+0x100,b+0x18,b+0x18);
                O(a1368)(b,b+0x18);
                UPDATE(b);
                F(02ea8)(a+0x18,W(a,0x388)+0x18);
                if((S)F(02ea8)(a+0x18,b+0x18)>=0x4800) mode=(U)-1;
            }
            break;
        case 1:
            W(a,0x48)|=0x100;
            O(8ed9c)(a,16,1);
            O(8519c)(W(a,0x388));
            (void)ARG(3);
            W(base,0x2c)=W(W(a,0x388),0x18);
            mode=(U)-1;
            break;
        case 3:
            p=W(obj,0x48); if(p) O(c1be4)(p);
            O(8519c)(b);
            W(b,0x44)=(W(b,0x44)&~0x10U)|0x24;
            O(854cc)(b,1,1);
            W(b,0x30c)|=16;
            O(84190)(b);
            VCALL(a);
            mode=(U)-1;
            break;
        }
        result = (U)(mode); goto write_result;
    case 0xc03: case 0xc1c:
        if(command==0xc03) { z=FX(ARG(5)); x=FX(ARG(4)); v[0]=x; v[1]=0xa000; v[2]=z; }
        else { z=FX(ARG(6)); y=FX(ARG(5)); x=FX(ARG(4)); v[0]=x; v[1]=y; v[2]=z; }
        x=(H)F(1e9d4)(ARG(3)<<16,360);
        axis[0]=0; axis[1]=1; axis[2]=0;
        O(a11f4)( (U)v, (U)axis,0); O(8e538)(a, (U)v); O(97628)(a,x);
        UPDATE(a); VCALL(a); break;
    case 0xc04: case 0xc1d:
        if(command==0xc04) { z=FX(ARG(5)); x=FX(ARG(4)); v[0]=x; v[1]=0xa000; v[2]=z; }
        else { z=FX(ARG(6)); y=FX(ARG(5)); x=FX(ARG(4)); v[0]=x; v[1]=y; v[2]=z; }
        if(b && W(b,0x360)!=96) {
            x=(H)F(1e9d4)(ARG(3)<<16,360);
            axis[0]=0; axis[1]=1; axis[2]=0;
            t=O(8569c)(b); O(854cc)(b,t,0);
            O(a11f4)( (U)v, (U)axis,0); O(a1368)(b, (U)v); O(97628)(b,x);
            UPDATE(b); O(85254)(b);
        }
        break;
    case 0xc05:
        O(8569c)(b); W(base,0xa8)|=0x1000;
        t=0;
        if(!W(obj,0x74)) { x=W(b,0x360); t=O(8569c)(b)==x; }
        result = (U)(t?(U)-1:1); goto write_result;
    case 0xc06:
        result = (U)(UNKNOWN_2368(W(obj,0x48))==1); goto write_result;
    case 0xc07:
        if(ARG(0)) { W(obj,0x1c)&=~0x10U; W(base,0xa8)|=4; }
        else { W(obj,0x1c)|=0x10; W(base,0xa8)&=~4U; }
        break;
    case 0xc08:
        if(ARG(3)) { W(obj,0x1c)&=~0x10U; W(base,0xa8)|=4; }
        else { W(obj,0x1c)|=0x10; W(base,0xa8)&=~4U; }
        break;
    case 0xc09: case 0xc0a: case 0xc0b:
        x=0; y=0;
        if(command!=0xc09) x=ARG(5);
        if(command==0xc0b) y=ARG(6);
        p=ARG(3); k=ARG(4); t=0;
        switch(k) {
        case 0: break;
        case 3:
            t=F(249c4)(base,p,x); t=F(1e6e8)((H)(t-0x8000));
            t=F(1f824)(t,0x47800000); t=F(1f190)(0x43b40000,t); break;
        case 5: t=F(24ac0)(base,p,x); t=F(1e6a0)(t); break;
        case 6: if(F(24b1c)(base,p,x,y)) t=0x3f800000; break;
        case 1: case 2: case 4:
            q=F(24964)(base,p,x);
            t= W(q,k==1?0:k==2?8:4); t=F(1e6a0)(t); t=F(1f824)(t,0x45800000); break;
        }
        F(4684c)(ctx,t); return 1;
    case 0xc0c:
        result = (U)(b!=0 && O(859b8)(b)!=0); goto write_result;
    case 0xc0d: case 0xc0e:
        x=(H)ARG(3); y=(H)ARG(4); t=ARG(1); other=0;
        if(t==0xc0d) { if(b && O(859b8)(b)==1) other=1; }
        else a=b;
        answer=(S)mode;
        if(mode==0) {
            p=F(24964)(base,x,y);
            if(!p) answer=-1;
            else { W(base,0x50)=W(p,0); W(base,0x54)=W(p,4); W(base,0x58)=W(p,8); answer=1; }
        } else if(mode==1) {
            p=F(24964)(base,6,0);
            O(97660)(a,p,1); HW(a,0x32)=F(02fdc)(W(a,0x100),W(a,0x108));
            F(3c854)(W(a,0x84),0,a+0x30,0);
            if(other) { O(97660)(b,p,1); HW(b,0x32)=F(02fdc)(W(b,0x100),W(b,0x108)); F(3c854)(W(b,0x84),0,b+0x30,0); }
            F(02ac4)(base+0x50,a+0x18, (U)delta);
            if((S)F(02bb0)( (U)delta)<0x19a) answer=-1;
            else {
                direction[0]=W(a,0x100); direction[1]=0; direction[2]=W(a,0x108); delta[1]=0;
                F(02c10)( (U)delta, (U)delta); F(02c10)( (U)direction, (U)direction);
                F(02fdc)(delta[0],delta[2]);
                if((S)F(02af4)( (U)delta, (U)direction)>=0xff6) { O(97a54)(a,base+0x50); answer=-1; }
            }
        }
        result = (U)(answer); goto write_result;
    case 0xc0f:
        O(8cc18)(a,(S)ARG(3)>0); break;
    case 0xc10:
        result = (U)(HW(W(obj,0x30),0xe8)); goto write_result;
    case 0xc11:
        enabled=ARG(3); x=ARG(4); y=ARG(5); z=ARG(6); k=ARG(7);
        if(enabled) {
            p=W(obj,0x34); HW(W(obj,0x30),0xe8)=enabled;
            if(F(22f48)(G+0xf0,0,0,1)==1) O(909c0)(p,0,1,(H)x,(H)y,(H)z);
            if(k!=1) { W(p,0x20c)=(W(p,0x20c)&~0x20U)|0x40; O(909c0)(p,1,1,(H)x,(H)y,(H)z); }
            else W(p,0x20c)|=0x20;
            W(obj,0x1c)|=4;
        } else { W(obj,0x1c)&=~4U; HW(W(obj,0x30),0xe8)=0; }
        break;
    case 0xc12:
        p=W(obj,0x58); if(p) W(p,0x30c)|=2; break;
    case 0xc13:
        k=ARG(3); p=W(obj,0x30); q=W(p,0x60); n=HW(W(p,0x2c),0x28);
        for(i=0;i<n;i++,q+=28) if(BW(q,0x14)==k) {
            O(8e538)(a,q); O(97628)(a,ANGLE(W(q,0xc))); UPDATE(a); VCALL(a);
            if(HW(p,0xea)==19 && HW(p,0xec)==4) W(a,0x48)&=0xffbfffffU;
            W(a,0x3f0)=0; W(a,0x3e8)=0;
            if(b && O(859b8)(b)) { O(a1368)(b,q); O(97628)(b,ANGLE(W(q,0xc))); UPDATE(b); }
            break;
        }
        break;
    case 0xc14:
        if(b) {
            k=ARG(3); p=W(obj,0x30); q=W(p,0x60); n=HW(W(p,0x2c),0x28);
            for(i=0;i<n;i++,q+=28) if(BW(q,0x14)==k) {
                if(O(859b8)(b)) O(851cc)(b,0);
                O(a1368)(b,q); O(97628)(b,ANGLE(W(q,0xc))); UPDATE(b); O(85254)(b); break;
            }
        }
        break;
    case 0xc15:
        v[2]=FX(ARG(5)); v[1]=FX(ARG(4)); v[0]=FX(ARG(3)); O(8f098)(a, (U)v); break;
    case 0xc16:
        k=ARG(3); x=(H)ARG(4); y=(H)ARG(5); z=ARG(6);
        HW((U)&data_027e0e6c,12)=k;
        for(i=0;i<3;i++) for(j=0;j<2;j++) {
            p=(U)&data_027e00ec+120*i+60*j;
            W(p,0xc34)=x; W(p,0xc38)=x; W(p,0xc3c)=y; W(p,0xc40)=y;
        }
        W((U)&data_027e0eec,20)=z; break;
    case 0xc17:
        k=(H)ARG(3); x=(H)ARG(4); y=(H)ARG(5);
        if(k==0 && x<24) HW((U)&data_027e0ebe,x*2)=(B)y; break;
    case 0xc18:
        if(b) { k=(H)ARG(3); if(k==1) O(8550c)(b,0,1); else if(k==2) { W(b,0x30c)&=0xfffffcffU; W(base,0xa8)|=0x1000; } else O(85798)(b); }
        break;
    case 0xc19:
        enabled=(S)ARG(3)>0; k=(H)ARG(4); if(!k) mode=(U)-1;
        if(mode==0) {
            W(base,0x2c)=FX(enabled?1:31);
            W(W(a,0x84),12)|=0x40000; O(8e47c)(a,1);
            if(b) { W(W(b,0x84),12)|=0x40000; O(8533c)(b,1); }
            mode++;
        }
        if(mode==1) {
            if(enabled) {
                t=F(028c0)(FX(31),FX(k)); W(base,0x2c)+=t;
                HW(W(a,0x84),0xde)=(S)W(base,0x2c)>>12;
                if(b) HW(W(b,0x84),0xde)=(S)W(base,0x2c)>>12;
                if((S)W(base,0x2c)>=(S)FX(31)) {
                    HW(W(a,0x84),0xde)=31; if(b) HW(W(b,0x84),0xde)=31; mode=(U)-1;
                }
            } else {
                t=F(028c0)(FX(31),FX(k)); W(base,0x2c)-=t;
                HW(W(a,0x84),0xde)=(S)W(base,0x2c)>>12;
                if(b) HW(W(b,0x84),0xde)=(S)W(base,0x2c)>>12;
                if((S)W(base,0x2c)<=(S)FX(1)) {
                    O(8e47c)(a,0); HW(W(a,0x84),0xde)=1; if(b) HW(W(b,0x84),0xde)=1; mode=(U)-1;
                }
            }
        }
        result = (U)(mode); goto write_result;
    case 0xc1a: case 0xc1b:
        result = (U)(F(24bf8)(base,command==0xc1b)); goto write_result;
    case 0xc1e:
        result = (U)(UNKNOWN_238C(W(obj,0x48))); goto write_result;
    case 0xc1f:
        k=ARG(3); p=W(obj,0x34); if(!k) W(p,0x14)|=0x200; else W(p,0x14)&=~0x200U; break;
    case 0xc20:
        which=ARG(3); x=FX(ARG(4)); y=FX(ARG(5)); enabled=ARG(6)!=0;
        if(which==1) { p=W(OBJ,0x54); if(p) O(8ec88)(p,x,y,enabled); }
        else if(which==2) { p=W(OBJ,0x58); if(p) O(97c40)(p,x,y,enabled); } break;
    case 0xc21:
        k=ARG(3); if(k==1) O(a0d94)(OBJ+0x88,1); else if(k==0) O(a0db4)(OBJ+0x88,1); break;
    default: return 1;
    }
    result = (U)-1;
write_result: RES(result); return 1;
}
