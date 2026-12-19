#include "src/main/data_02075.h"

/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
typedef unsigned short undefined2;
#ifndef true
#define true 1
#define false 0
#endif
#define DAT_02006608 ((volatile unsigned int *)0x02006608U)

undefined2 func_020065fc(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned short *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207555c)) + 0u))));
    return (unsigned short)(((unsigned int)(okm19_r1)));
}
