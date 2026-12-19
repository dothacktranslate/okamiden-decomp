#include "src/main/data_02077.h"

extern void func_020133c0(int);
extern unsigned int func_02013d8c(void);
extern void func_02013e4c(unsigned int);
extern void func_02014578(int);

void func_02014130(void)

{
    unsigned int okm19_r1 = func_02013d8c();
    func_02014578((int)((unsigned int)(okm19_r1)));
    func_02013e4c((unsigned int)((unsigned int)(8u)));
    unsigned int okm19_r2 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020778a0)) + 0u))));
    (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r2)) + 0u)) = (unsigned int)(((unsigned int)(0u)));
    func_020133c0((int)((unsigned int)(unsigned long)(&data_020778a0)));
    return;
}
