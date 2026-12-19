#include "src/main/data_02072.h"

#pragma thumb on

typedef unsigned int undefined4;

extern unsigned int * func_02031e8c(unsigned int *);
extern void func_0203246c(int);
extern void func_0203251c(int, int, unsigned int);

undefined4 * func_02032408(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
    unsigned int * okm19_r1 = func_02031e8c((unsigned int *)(unsigned long)((unsigned int)(unsigned long)(param_1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_02072260)));
    func_0203246c((int)((unsigned int)((((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
    func_0203251c((int)((unsigned int)((((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (int)((unsigned int)((((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (unsigned int)((unsigned int)((((unsigned int)((((unsigned int)(param_3)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
    return (unsigned int *)((unsigned long)((unsigned int)((((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))));
}
