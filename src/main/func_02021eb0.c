#include "src/main/data_02071.h"

#pragma thumb on

extern void func_020099f0(unsigned int *, unsigned int, unsigned int);
extern void func_02009b68(unsigned short *, unsigned short *, unsigned int);

unsigned int func_02021eb0(unsigned int param_1,unsigned int param_2)

{
    func_020099f0((unsigned int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)(0u)), (unsigned int)((unsigned int)((((unsigned int)(242u)) << 4))));
    func_02009b68((unsigned short *)(unsigned long)((unsigned int)(unsigned long)(&data_020712fc)), (unsigned short *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)(16u)));
    return (unsigned int)(((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
}
