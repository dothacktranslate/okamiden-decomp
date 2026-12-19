#include "src/main/data_02077.h"

typedef unsigned int undefined4;

extern void func_020077e8(unsigned int, int);

undefined4 func_0200af08(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02077460)) + 0u))));
    func_020077e8((unsigned int)((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(4u))))), (int)((unsigned int)(4u)));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02077460)) + 0u))));
    unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r2)) + 4u))));
    return (unsigned int)(((unsigned int)(okm19_r3)));
}
