#include "src/main/data_0207d.h"

typedef unsigned int undefined4;

void func_02065b10(undefined4 *param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207da80)) + 0u))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 124u))));
    unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 128u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r3)));
    return;
}
