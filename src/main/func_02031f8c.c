#include "src/main/data_02072.h"

typedef unsigned int undefined4;

extern void func_02032014(void);

undefined4 * func_02031f8c(undefined4 *param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_0207223c)));
    func_02032014();
    return (unsigned int *)((unsigned long)((unsigned int)(unsigned long)(param_1)));
}
