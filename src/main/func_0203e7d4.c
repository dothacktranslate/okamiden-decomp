#include "src/main/data_02073.h"

#pragma thumb on

extern void func_02042650(unsigned int *, int, unsigned int *, unsigned short *);
extern void func_0204278c(int *, unsigned int, unsigned int);

void func_0203e7d4(int param_1)

{
    func_0204278c((int *)(unsigned long)((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(48u))))), (unsigned int)((unsigned int)(unsigned long)(&data_020732d0)), (unsigned int)((unsigned int)(unsigned long)(&data_020732e4)));
    unsigned int okm19_r1 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 52u))));
    unsigned int okm19_r2 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 56u))));
    unsigned int okm19_r3 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 60u))));
    func_02042650((unsigned int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))) + ((unsigned int)(88u))))), (int)((unsigned int)(okm19_r1)), (unsigned int *)(unsigned long)((unsigned int)(okm19_r2)), (unsigned short *)(unsigned long)((unsigned int)(okm19_r3)));
    return;
}
