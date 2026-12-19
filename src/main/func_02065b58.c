#include "src/main/data_0207d.h"

typedef unsigned int undefined4;

void func_02065b58(int param_1,undefined4 param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207da80)) + 0u))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 144u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(okm19_r2)) + (((unsigned int)(param_1)) << 4)))) + 20u)) = (unsigned int)(((unsigned int)(param_2)));
    return;
}
