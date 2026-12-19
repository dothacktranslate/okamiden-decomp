#include "src/main/data_02074.h"

typedef unsigned int undefined4;

extern int func_0204786c(unsigned int, unsigned int, unsigned int);
extern void func_0204e5b0(void);

void func_0204e6d4(undefined4 param_1)

{
    int okm19_r1 = func_0204786c((unsigned int)((unsigned int)(param_1)), (unsigned int)((unsigned int)(1u)), (unsigned int)((unsigned int)(unsigned long)(&data_020744cc)));
    unsigned int okm19_r2 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u))));
    if (((unsigned int)(((unsigned int)(okm19_r2))) == (unsigned int)(((unsigned int)(0u))))) {
        (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(((unsigned int)(0u)));
        return;
    } else {
        func_0204e5b0();
        (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(((unsigned int)(0u)));
        return;
    }
}
