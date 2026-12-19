#include "src/main/data_02078.h"
#pragma thumb on

void func_0202d878(void)
{
    unsigned int *owner = *(unsigned int **)data_02078d0c;
    unsigned char *flags = (unsigned char *)owner[41];
    flags[648] = 0;
    flags[649] = 0;
    ((unsigned int *)flags)[133] &= ~16u;
}
