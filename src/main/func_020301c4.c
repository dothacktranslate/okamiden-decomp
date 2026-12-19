#include "src/main/data_02072.h"

typedef unsigned int undefined4;

extern unsigned int func_02030164(unsigned int);
extern void func_02030250(int);

undefined4 * func_020301c4(undefined4 *param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_02072208)));
    unsigned int okm19_r1 = func_02030164((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(8u))))));
    unsigned int okm19_r2 = func_02030164((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(12u))))));
    unsigned int okm19_r3 = func_02030164((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(16u))))));
    unsigned int okm19_r4 = func_02030164((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(20u))))));
    func_02030250((int)((unsigned int)(unsigned long)(param_1)));
    return (unsigned int *)((unsigned long)((unsigned int)(unsigned long)(param_1)));
}
