#include "src/main/data_02072.h"

#pragma thumb on

extern void func_02042650(unsigned int *, int, unsigned int *, unsigned short *);
extern void func_0204278c(int *, unsigned int, unsigned int);

void func_0203a370(int param_1)

{
    func_0204278c((int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(4u))))), (unsigned int)((unsigned int)(unsigned long)(&data_020725c0)), (unsigned int)((unsigned int)(unsigned long)(&data_020725d4)));
    unsigned int okm19_r1 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 8u))));
    unsigned int okm19_r2 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
    unsigned int okm19_r3 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 16u))));
    func_02042650((unsigned int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))) + ((unsigned int)(44u))))), (int)((unsigned int)(okm19_r1)), (unsigned int *)(unsigned long)((unsigned int)(okm19_r2)), (unsigned short *)(unsigned long)((unsigned int)(okm19_r3)));
    unsigned int okm19_r4 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u))));
    (*(unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u)) = (unsigned int)(((unsigned int)((((unsigned int)((((unsigned int)(3u)) << 18))) | ((unsigned int)(okm19_r4))))));
    return;
}
