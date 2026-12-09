#pragma thumb on
/* Diagnostic hypothesis only: unresolved raw BLX target and overlay ABI. */
typedef unsigned int U;
typedef short S;
typedef unsigned short H;
typedef struct { U x,y,z; } Vec;
extern U data_02078d0c;
extern void func_02068d94(void);
extern U func_ov006_02083f08(U,Vec *,U,int,U,void (*)(void),U);
extern void func_ov006_020854cc(U,U,U);
extern void func_02022f84(U,U);
extern U func_02022ffc(U,U);
extern U func_ov006_0209f00c(U,U,U,U,U);
extern void func_ov006_020d2254(U);
#define W(a,o) (*(U *)((a)+(o)))
#define SH(a,o) (*(S *)((a)+(o)))
U func_02068f0c(U obj)
{
    Vec pos;
    U actor,p,t; int i;
    if(SH(obj,0xf7c)>0) {
        actor=W(W(W(data_02078d0c,0),92),88);
        if(actor) {
            pos=*(Vec *)(actor+24);
            i=SH(actor,364);
            if(i>=0) {
                p=W(W(actor,132),168)+72*(H)i+8;
                if(p) {pos.x=W(p,0); pos.y=W(p,4); pos.z=W(p,8);}
            }
            W(obj,0xe38)=func_ov006_02083f08(actor,&pos,actor+256,SH(actor,310),256,func_02068d94,obj);
            func_ov006_020854cc(actor,92,1);
            { U off=816; W(W(obj,0xe38),off)=0; W(W(obj,0xe38),off+4)=W(obj,0xe38+4); }
            W(W(obj,0xe38),560)+=4096;
            func_02022f84(data_02078d0c+240,0xbfa);
            W(W(obj,0xe38),780)&=0xfffffdff;
            if(func_02022ffc(data_02078d0c+240,0x19f0)) {
                t=func_ov006_0209f00c(227,0,obj+136,0,0);
                W(obj,0xbe4)=t;
            }
        }
    } else {
        ((void (*)(U,int))0x020d2260)(obj,SH(obj,0xf7c)); /* original direct BLX, unresolved module identity */
        func_ov006_020d2254(obj);
    }
    return 1;
}
