#include "src/main/data_02075.h"

/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
typedef unsigned short undefined2;
#ifndef true
#define true 1
#define false 0
#endif
#define DAT_02006090 ((volatile unsigned int *)0x02006090U)

undefined2 func_02006084(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned short *)(unsigned long)(((unsigned int)(unsigned long)(&data_020754e0)) + 0u))));
    return (unsigned short)(((unsigned int)(okm19_r1)));
}
