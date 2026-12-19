#include "src/main/data_02078.h"

#pragma thumb on

extern void func_0203d2c0(int);
extern void func_0203d850(int);
extern int func_02041034();
extern void func_0204106c(void);

extern void func_02041038(int, int);
void func_0204201c(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)((((unsigned int)(73u)) << 2)))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + ((unsigned int)((((unsigned int)(73u)) << 2))))) = (unsigned int)(((unsigned int)((((unsigned int)(4294836223u)) & ((unsigned int)(okm19_r1))))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f64)) + 0u))));
    func_0203d850((int)((unsigned int)(okm19_r2)));
    unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f20)) + 0u))));
    func_0203d2c0((int)((unsigned int)(okm19_r3)));
    unsigned int okm19_r4 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f68)) + 0u))));
    func_0204106c();
    unsigned int okm19_r5 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f68)) + 0u))));
    func_02041038((int)((unsigned int)(okm19_r5)), (int)((unsigned int)(0u)));
    return;
}
