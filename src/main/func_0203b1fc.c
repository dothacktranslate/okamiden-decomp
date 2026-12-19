#include "src/main/data_02078.h"

/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
typedef unsigned int undefined4;
#ifndef true
#define true 1
#define false 0
#endif
#define DAT_0203b208 ((volatile unsigned int *)0x0203b208U)

void func_0203b1fc(undefined4 param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078fe0)) + 0u)) = (unsigned int)(((unsigned int)(param_1)));
    return;
}
