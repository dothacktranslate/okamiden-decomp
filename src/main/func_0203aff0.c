#include "src/main/arm9_globals.h"
typedef unsigned int undefined4;

extern void func_02042fb4(void *, int, int);
void func_0203aff0(undefined4 param_1,undefined4 param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078fa8)) + 0u))));
    func_02042fb4((void *)(unsigned long)((unsigned int)(okm19_r1)), (int)((unsigned int)(param_1)), (int)((unsigned int)(param_2)));
    return;
}
