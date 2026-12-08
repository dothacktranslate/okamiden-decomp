#pragma thumb on
/* Provisional state transition with display-register accesses. */
typedef unsigned int U;
typedef unsigned short H;
extern void func_02005ba0(U);
extern void func_02005b04(U);
extern void func_020052c4(U);
extern void func_02041930(U,U);
extern unsigned char data_020733c0[];
#define W(a) (*(volatile U *)(a))
#define HREG(a) (*(volatile H *)(a))
#define FIELD(a,o) (*(U *)((a)+(o)))
void func_02042248(U a)
{
    if(FIELD(a,0x124)&0x1000) {
        HREG(0x04000304) &= 0xffff7fffU;
        W(0x04000000)=(W(0x04000000)&0xffcfffef)|0x10;
        func_02005ba0(256);
        func_02005b04(128);
        W(0x04001000)=(W(0x04001000)&0xffcfffef)|0x10;
        func_020052c4(8);
        HREG(0x0400000e)=(HREG(0x0400000e)&0x43)|0x6084;
        W(0x04000000)=(W(0x04000000)&0xffffe0ff)|0x1900;
        func_02041930(a,(U)data_020733c0);
        FIELD(a,0x124)|=0x8000;
        W(0x04001000)=(W(0x04001000)&0xffffe0ff)|0x1100;
        FIELD(a,0x124)&=0xffffefff;
        if(FIELD(a,0x400)) {
            ((void (*)(void))FIELD(a,0x400))();
            FIELD(a,0x400)=0;
        }
        FIELD(a,0x124)|=0xc0000;
    }
}
