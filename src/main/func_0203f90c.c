#include "src/main/data_02078.h"

#pragma thumb on

extern unsigned int func_02036eb8(unsigned int, int);
extern int func_02036edc(int, unsigned int);

void func_0203f90c(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
    if (((int)((((unsigned int)((((unsigned int)(1u)) << 30)))) & (((unsigned int)(okm19_r1)))) == 0)) {
        return;
    } else {
        unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d74)) + 0u))));
        int okm19_r3 = func_02036edc((int)((unsigned int)((((unsigned int)(okm19_r2)) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(226u))))));
        if (((int)(((unsigned int)((((unsigned int)(okm19_r3)) + ((unsigned int)(0u)))))) == 0)) {
            return;
        } else {
            unsigned int okm19_r4 = func_02036eb8((unsigned int)((unsigned int)((((unsigned int)(okm19_r2)) + ((unsigned int)(0u))))), (int)((unsigned int)((((unsigned int)(okm19_r3)) + ((unsigned int)(0u))))));
            return;
        }
    }
}
