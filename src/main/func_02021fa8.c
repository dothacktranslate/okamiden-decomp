#include "src/main/data_027e0.h"
#include "src/main/data_027e1.h"

#pragma thumb on

typedef unsigned int undefined4;

extern void func_020099f0(unsigned int *, unsigned int, unsigned int);
extern void func_02013c30(int);
extern void func_02021fdc(unsigned int, int);

void func_02021fa8(undefined4 *param_1)

{
    func_02013c30((int)((unsigned int)(3329u)));
    func_02021fdc((unsigned int)((unsigned int)((((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + ((unsigned int)(0u))))), (int)((unsigned int)(unsigned long)(&data_027e00ec)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + 0u)) = (unsigned int)(((unsigned int)(~((unsigned int)(0u)))));
    (*(volatile unsigned char *)(unsigned long)(((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))) + 13u)) = (unsigned char)(((unsigned int)(0u)));
    func_020099f0((unsigned int *)(unsigned long)((unsigned int)(unsigned long)(&data_027e100c)), (unsigned int)((unsigned int)(0u)), (unsigned int)((unsigned int)((((unsigned int)(242u)) << 4))));
    return;
}
