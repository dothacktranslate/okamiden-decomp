#include "src/main/calls_0200.h"

extern void func_02009b68(unsigned short *, unsigned short *, unsigned int);

unsigned int func_0200e424(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
    int okm19_r1 = func_0200e748((int)((unsigned int)(param_1)), (int)((unsigned int)(param_3)));
    func_02009b68((unsigned short *)(unsigned long)((unsigned int)(okm19_r1)), (unsigned short *)(unsigned long)((unsigned int)(param_2)), (unsigned int)((unsigned int)(param_4)));
    return (unsigned int)(((unsigned int)(0u)));
}
