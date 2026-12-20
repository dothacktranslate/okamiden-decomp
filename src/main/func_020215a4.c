#include "src/main/data_02078.h"

/* Link the previous head into the first word before publishing the new node. */
void func_020215a4(int param_1,int param_2,int *param_3)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d08)) + 0u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_3)) + 0u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_3)) + 4u)) = (unsigned int)(((unsigned int)(param_2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_3)) + 8u)) = (unsigned int)(((unsigned int)(param_1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d08)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(param_3)));
    return;
}
