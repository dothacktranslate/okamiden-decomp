#include "src/main/data_02072.h"

typedef unsigned int undefined4;

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

undefined4 * func_020350ec(undefined4 *param_1)

{
    unsigned int okm19_r1 = func_02035820((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(56u))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_02072384)));
    func_02035924((int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(12u))))));
    unsigned int okm19_r2 = func_02035820((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(12u))))));
    return (unsigned int *)((unsigned long)((unsigned int)(unsigned long)(param_1)));
}
