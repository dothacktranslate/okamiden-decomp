#include "src/main/data_02079.h"

#pragma thumb on

extern void func_020243e8(int);

int func_02024338(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02079048)) + 0u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))) + ((unsigned int)(128u))))) + 0u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    func_020243e8((int)((unsigned int)(param_1)));
    return (int)(((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
}
