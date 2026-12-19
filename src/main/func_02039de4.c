#include "src/main/data_02078.h"

extern void func_02041650(unsigned int *, unsigned int *);

void func_02039de4(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f7c)) + 0u))));
    func_02041650((unsigned int *)(unsigned long)((unsigned int)(okm19_r1)), (unsigned int *)(unsigned long)((unsigned int)(0u)));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 84u))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 84u)) = (unsigned int)(((unsigned int)((((unsigned int)(okm19_r2)) & ~((unsigned int)(3u))))));
    return;
}
