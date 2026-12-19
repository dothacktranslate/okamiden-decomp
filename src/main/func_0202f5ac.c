#include "src/main/data_02071.h"

typedef unsigned int undefined4;

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

undefined4 * func_0202f5ac(undefined4 *param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_02071954)));
    func_02035924((int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(28u))))));
    unsigned int okm19_r1 = func_02035820((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(28u))))));
    return (unsigned int *)((unsigned long)((unsigned int)(unsigned long)(param_1)));
}
