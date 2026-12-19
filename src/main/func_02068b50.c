#include "src/main/data_02078.h"

typedef unsigned int undefined4;

extern int func_02037c48(int, int);

void func_02068b50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
    unsigned int okm19_r1 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d78)) + 0u))));
    int okm19_r2 = func_02037c48((int)((unsigned int)(okm19_r1)), (int)((unsigned int)(0u)));
    if (((unsigned int)(((unsigned int)(okm19_r2))) != (unsigned int)(((unsigned int)(0u))))) {
        (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r2)) + 24u)) = (unsigned int)(((unsigned int)(param_2)));
        (*(unsigned short *)(unsigned long)(((unsigned int)(param_1)) + 8u)) = (unsigned short)(((unsigned int)(param_2)));
        return;
    } else {
        (*(unsigned short *)(unsigned long)(((unsigned int)(param_1)) + 8u)) = (unsigned short)(((unsigned int)(param_2)));
        return;
    }
}
