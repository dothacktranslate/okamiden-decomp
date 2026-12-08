#pragma thumb on
/* Provisional reconstruction of object initialization. All external signatures inferred. */
typedef unsigned int U;
extern U func_02010c5c(U,U);
extern U func_02032bcc(U,U,U);
extern void func_02009a84(U,U,U);
extern U *data_02078e48;
extern unsigned char data_020725b0[];
#define WORD(a,o) (*(U *)((a)+(o)))
void func_0203a04c(U obj,U buffer)
{
    U off=0x1f08;
    if (WORD(obj,off)==0) {
        U v=func_02010c5c(384,96);
        if (buffer) {
            *data_02078e48 |= 2;
        } else {
            buffer=func_02032bcc(v+off-124,4,(U)data_020725b0);
            *data_02078e48 &= ~2U;
        }
        if (buffer && WORD(obj,off)==0) {
            WORD(obj,off)=buffer;
            func_02009a84(buffer,0,off-124);
            WORD(WORD(obj,off),off-248)=buffer+off-124;
            v=WORD(obj,off);
            WORD(v,4)=v+16;
            WORD(v,12)=384;
            WORD(v,8)=0;
        }
    }
}
