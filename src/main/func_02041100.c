#include "src/main/data_02072.h"
#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned int undefined4;

extern int func_02036edc(int, unsigned int);
extern void func_0203a508(unsigned char *, int, unsigned int);
extern int func_0205f240(unsigned short *);

void func_02041100(undefined4 param_1,undefined4 param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d74)) + 0u))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020728e8)) + 68u))));
    int okm19_r3 = func_02036edc((int)((unsigned int)(okm19_r1)), (unsigned int)((unsigned int)(okm19_r2)));
    if (((unsigned int)(((unsigned int)(okm19_r3))) == (unsigned int)(((unsigned int)(0u))))) {
        return;
    } else {
        unsigned int okm19_r4 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r3)) + 16u))));
        int okm19_r5 = func_0205f240((unsigned short *)(unsigned long)((unsigned int)(okm19_r4)));
        unsigned int okm19_r6 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f7c)) + 0u))));
        func_0203a508((unsigned char *)(unsigned long)((unsigned int)((((unsigned int)(okm19_r6)) + ((unsigned int)((((unsigned int)(127u)) << 2)))))), (int)((unsigned int)((((unsigned int)(okm19_r5)) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
        return;
    }
}
