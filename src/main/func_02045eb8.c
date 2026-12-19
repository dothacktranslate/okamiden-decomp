#include "src/main/data_02073.h"

#pragma thumb on

typedef unsigned int undefined4;

typedef unsigned char byte;

extern void func_02035924(int);
extern int func_02048278();
extern void func_0204e4dc(unsigned int);

undefined4 * func_02045eb8(byte *param_1,undefined4 param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u)))));
    unsigned int okm30_literal_addr = (unsigned int)(unsigned long)(&data_02073934);
    unsigned int okm19_r2 = ((unsigned int)(0u));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(unsigned long)okm30_literal_addr;
    unsigned int okm19_r3 = ((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(0u)))));
    unsigned int okm19_r4 = ((unsigned int)((((unsigned int)(okm19_r3)) + ((unsigned int)(12u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 4u)) = (unsigned int)(((unsigned int)(param_2)));
    unsigned int okm19_r5 = ((unsigned int)((((unsigned int)(okm19_r4)) + ((unsigned int)(4u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r5)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 12u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r4)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r5)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r4)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r5)));
    func_02035924((int)((unsigned int)(okm19_r4)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_02073944)));
    unsigned int okm19_r6 = ((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(0u)))));
    int okm19_r7 = func_02048278((unsigned int)((unsigned int)(okm19_r6)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 24u)) = (unsigned int)(((unsigned int)(okm19_r7)));
    func_0204e4dc((unsigned int)((unsigned int)(okm19_r7)));
    unsigned int okm19_r8 = ((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(0u)))));
    return (unsigned int *)((unsigned long)((unsigned int)(okm19_r8)));
}
