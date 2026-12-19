#include "src/main/data_02069.h"

#pragma thumb on

typedef unsigned int undefined4;

extern int func_0201e9d4();
extern void func_0203959c(unsigned int *, unsigned int, unsigned int, unsigned int);

void func_02039564(int param_1,undefined4 param_2)

{
    (*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(168u))))) + 0u)) = (unsigned int)(((unsigned int)(param_2)));
    int okm19_r1 = func_0201e9d4((unsigned int)((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)((((unsigned int)(90u)) << 2))));
    unsigned int okm19_r2 = ((unsigned int)((*(short *)(unsigned long)(((unsigned int)(unsigned long)(&data_02069780)) + ((unsigned int)((((unsigned int)((((unsigned int)(((unsigned int)((int)((unsigned int)((((unsigned int)((((unsigned int)(okm19_r1)) << 16))) + ((unsigned int)((((unsigned int)(((unsigned int)((int)((unsigned int)((((unsigned int)(okm19_r1)) << 16))) >> 12)))) >> 19)))))) >> 17)))) << 1))) << 1)))))));
    unsigned int okm19_r3 = ((unsigned int)((*(short *)(unsigned long)(((unsigned int)(unsigned long)(&data_02069780)) + ((unsigned int)((((unsigned int)((((unsigned int)((((unsigned int)(((unsigned int)((int)((unsigned int)((((unsigned int)((((unsigned int)(okm19_r1)) << 16))) + ((unsigned int)((((unsigned int)(((unsigned int)((int)((unsigned int)((((unsigned int)(okm19_r1)) << 16))) >> 12)))) >> 19)))))) >> 17)))) << 1))) + ((unsigned int)(1u))))) << 1)))))));
    unsigned int okm19_r4 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 8u))));
    func_0203959c((unsigned int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)(okm19_r2)), (unsigned int)((unsigned int)(okm19_r3)), (unsigned int)((unsigned int)(okm19_r4)));
    return;
}
