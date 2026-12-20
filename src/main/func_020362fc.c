#include "src/main/data_02072.h"

/* Only the third state word depends on the seed. Preserve the four store operations in order. */
void func_020362fc(int param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 8u)) = (unsigned int)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(123456789u))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 4u)) = (unsigned int)(((unsigned int)(362436069u)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 12u)) = (unsigned int)(((unsigned int)(521288629u)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 0u)) = (unsigned int)(((unsigned int)(88675123u)));
    return;
}
