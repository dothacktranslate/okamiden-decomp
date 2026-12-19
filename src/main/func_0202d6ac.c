#include "src/main/data_02078.h"

#pragma thumb on

void func_0202d6ac(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned char *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)(3036u))))));
    if (((unsigned int)(((unsigned int)(okm19_r1))) == (unsigned int)(((unsigned int)(0u))))) {
        return;
    } else {
        unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d0c)) + 0u))));
        unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(okm19_r2)) + ((unsigned int)(164u))))) + 0u))));
        (*(volatile unsigned char *)(unsigned long)(((unsigned int)(okm19_r3)) + ((unsigned int)((((unsigned int)(162u)) << 2))))) = (unsigned char)(((unsigned int)(1u)));
        (*(volatile unsigned char *)(unsigned long)(((unsigned int)(okm19_r3)) + ((unsigned int)((((unsigned int)((((unsigned int)(162u)) << 2))) + ((unsigned int)(1u))))))) = (unsigned char)(((unsigned int)(1u)));
        (*(volatile unsigned char *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)(3036u)))) = (unsigned char)(((unsigned int)(0u)));
        return;
    }
}
