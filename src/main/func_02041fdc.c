#include "src/main/calls_0203.h"
#include "src/main/calls_0204.h"

#include "src/main/data_02078.h"

#pragma thumb on

/* Set bit 17 of word 73 and reload the shared handle after func_02041068. */
void func_02041fdc(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)((((unsigned int)(73u)) << 2)))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)((((unsigned int)(73u)) << 2))))) = (unsigned int)(((unsigned int)((((unsigned int)((((unsigned int)(2u)) << 16))) | ((unsigned int)(okm19_r1))))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f64)) + 0u))));
    func_0203d818((int)((unsigned int)(okm19_r2)));
    unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f20)) + 0u))));
    func_0203d298((int)((unsigned int)(okm19_r3)));
    unsigned int okm19_r4 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f68)) + 0u))));
    func_02041068();
    unsigned int okm19_r5 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f68)) + 0u))));
    func_02041038((int)((unsigned int)(okm19_r5)), (int)((unsigned int)(1u)));
    return;
}
