#include "src/main/data_02078.h"

#pragma thumb on

extern unsigned int func_02036eb8(unsigned int, int);

void func_0203e1a8(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
    if (((int)((((unsigned int)((((unsigned int)(1u)) << 28)))) & (((unsigned int)(okm19_r1)))) == 0)) {
        return;
    } else {
        unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u))));
        unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d74)) + 0u))));
        unsigned int okm19_r4 = func_02036eb8((unsigned int)((unsigned int)(okm19_r3)), (int)((unsigned int)(okm19_r2)));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u)) = (unsigned int)(((unsigned int)(0u)));
        unsigned int okm19_r5 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u)) = (unsigned int)(((unsigned int)((((unsigned int)(4026531839u)) & ((unsigned int)(okm19_r5))))));
        return;
    }
}
