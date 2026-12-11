#pragma thumb off
/* Fixed-point interpolation, derived from the 824-byte ARM reference. */
typedef unsigned int U;
typedef unsigned short H;
typedef unsigned char B;
extern U func_02060800(U *, const B *, const B *, U);
extern void func_02002c10(U *, U *);
#define W(p,o) (*(const U *)((p)+(o)))
#define HALF(p,o) (*(const H *)((p)+(o)))
#define ASR12(x) ((U)((int)(U)(x)>>12))
#define CROSS(d) { U x=(d)[0],y=(d)[1],z=(d)[2],a=(d)[3],b=(d)[4],c=(d)[5]; (d)[6]=ASR12(y*c-z*b); (d)[7]=ASR12(z*a-x*c); (d)[8]=ASR12(x*b-y*a); }
#define INTERP(i) out[i]=a[i]*scale+ASR12(frac*(b[i]-a[i]))
void func_020604c8(U *out,U frame,const U *desc,const B *base) {
    U a[9],b[9];
    U idx=ASR12(frame), next, frac, scale, flags=desc[0], cut;
    const H *table=(const H *)(base+desc[1]);
    const B *p=base+W(base,12),*q=base+W(base,16);
    U rc;
    if(idx==(U)HALF(base,4)-1U) {
        if(flags&0xc0000000U) {
            if(flags&0x40000000U) idx=(idx&1)+(idx>>1);
            else idx=(idx&3)+(idx>>2);
        }
        if(!(W(base,8)&2)) {
            if(func_02060800(out,p,q,table[idx])) { CROSS(out); }
            else func_02002c10(out+6,out+6);
            return;
        }
        next=0;
    } else if(!(flags&0xc0000000U)) next=idx+1;
    else {
        cut=(flags&0x1fff0000U)>>16;
        if(flags&0x40000000U) {
            if(idx<cut) { idx>>=1; next=idx+1; frac=frame&0x1fff; scale=2; goto interpolate; }
            idx=cut>>1; next=idx+1;
        } else {
            if(idx<cut) { idx>>=2; next=idx+1; frac=frame&0x3fff; scale=4; goto interpolate; }
            idx=(idx&3)+(idx>>2); next=idx+1;
        }
    }
    frac=frame&0xfff; scale=1;
interpolate:
    rc=func_02060800(a,p,q,table[idx]);
    rc|=func_02060800(b,p,q,table[next]);
    INTERP(0); INTERP(1); INTERP(2); INTERP(3); INTERP(4); INTERP(5);
    func_02002c10(out,out); func_02002c10(out+3,out+3);
    if(rc) { CROSS(out); }
    else { INTERP(6); INTERP(7); INTERP(8); func_02002c10(out+6,out+6); }
}
