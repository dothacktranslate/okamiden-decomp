#include "src/main/data_02071.h"

#pragma thumb on

typedef unsigned int undefined4;

extern void func_020099f0(unsigned int *, unsigned int, unsigned int);
extern void func_02009b68(unsigned short *, unsigned short *, unsigned int);

undefined4 func_02021eb0(undefined4 param_1,undefined4 param_2)

{
    func_020099f0((unsigned int *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)(0u)), (unsigned int)((unsigned int)((((unsigned int)(242u)) << 4))));
    func_02009b68((unsigned short *)(unsigned long)((unsigned int)(unsigned long)(&data_020712fc)), (unsigned short *)(unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)(16u)));
    return (unsigned int)(((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
}
