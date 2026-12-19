#include "src/main/data_0207d.h"

extern void func_02056310(unsigned int *, int);
extern void func_020642f8(unsigned int);

void func_02065050(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + 72u))));
    func_020642f8((unsigned int)((unsigned int)(okm19_r1)));
    func_02056310((unsigned int *)(unsigned long)((unsigned int)(unsigned long)(&data_0207d918)), (int)((unsigned int)(param_1)));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + 44u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + 44u)) = (unsigned int)(((unsigned int)((((unsigned int)(okm19_r2)) & ~((unsigned int)(1u))))));
    return;
}
