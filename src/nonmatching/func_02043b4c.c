#pragma thumb on
/* Provisional matrix/callback routine. Candidate-only: unused table scans,
 * callback ABI and overlapping stack-buffer interpretations are uncertain. */
typedef unsigned int U;
typedef struct { U v[16]; } M;
extern U *func_020433d4(U);
extern U func_02040dbc(U,U,U);
extern void func_02040f28(U,U);
extern void func_02000cb0(U,M *);
extern void func_02001f6c(const M *,const M *,M *);
extern U data_02078fe8,data_02078f68,data_02072914,data_02078fb8;
extern U data_02078fe4,data_02078fe0,data_02078fb0;
extern M data_020703d4,data_02078d88,data_02078dc8;
#define W(a,o) (*(U *)((a)+(o)))
#define VW(a,o) (*(volatile U *)((a)+(o)))
void func_02043b4c(U a,U b,U c,U d)
{
    M m5,m4,m3,m2,m1,m0;
    U *handle=func_020433d4(W(a,12));
    U info=*handle,mode=W(info,20),saved,sel;
    int i,limit,val; U tab;
    if(!mode || b) return;
    if(mode==1) {
        if(!data_02078fe8) return;
        saved=data_02078f68;
        b=func_02040dbc(saved,data_02072914,1);
        if(!b || !d || !data_02078fe8) return;
        m5=*(M *)(d+100);
        m4=data_020703d4;
        func_02000cb0(d+176,&m3);
        if(W(*func_020433d4(W(a,12)),40)&128) sel=0;
        else sel=W(*func_020433d4(W(a,12)),36);
        func_02001f6c(&m3,&m5,&m5);
        if(sel==4 || sel==8) {
            func_02000cb0(d+212,&m4);
            func_02001f6c(&m4,&m5,&m5);
        }
        ((void (*)(U,U,U,U,M *,U))W(W(b,0),124))(b,a,c,d,&m5,d+164);
        limit=(int)W(c,4); if(limit<=0) limit=0;
        if(W(info,40)&16) {
            tab=W(*handle,80);
            if(data_02078fb8) {
                for(i=1;i<32;i++) {
                    val=(int)VW(tab,8*i+4);
                    if(val==-1) {--i;break;}
                    if(val>limit)break;
                }
                if(i==32)i=31;
                if(i) (void)VW(W(*handle,80),8*i+4);
            } else {
                for(i=1;i<32;i++) {
                    val=(int)VW(tab,8*i+4);
                    if(val==-1 || val>limit)break;
                }
            }
        }
        ((void (*)(U))W(W(b,0),16))(b);
        if(!((U (*)(U))data_02078fe8)(b)) func_02040f28(saved,b);
        return;
    }
    if(!((mode==2 && data_02078fe4) || (mode==3 && data_02078fe0))) return;
    { U *dst=m2.v; const U *src=(const U *)(d+100); int k; for(k=0;k<8;++k){*dst++=*src++;*dst++=*src++;} } m1=data_020703d4;
    func_02000cb0(d+176,&m0);
    if(W(*func_020433d4(W(a,12)),40)&128)sel=0;
    else sel=W(*func_020433d4(W(a,12)),36);
    if(sel==8 || sel==4) {
        const M *basis;
        if(sel==8) { func_02000cb0(d+212,&m1); basis=&data_02078d88; }
        else { func_02000cb0(d+212,&m1); basis=&data_02078dc8; }
        func_02001f6c(basis,&m1,&m1);
        func_02001f6c(&m1,&m2,&m2);
    }
    func_02001f6c(&m0,&m2,&m2);
    if(mode==2) ((void (*)(U *))data_02078fe4)(&m2.v[12]);
    if(mode==3) ((void (*)(U *,U))data_02078fe0)(&m2.v[12],(U)&data_02078fb0);
}
