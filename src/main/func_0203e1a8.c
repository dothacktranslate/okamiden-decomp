#include "src/main/data_02078.h"
#pragma thumb on
extern unsigned int func_02036eb8(unsigned int, int);

void func_0203e1a8(int address)
{
    unsigned int *words = (unsigned int *)address;
    if (words[3] & (1u << 28)) {
        int item = (int)words[12];
        func_02036eb8(*(unsigned int *)data_02078d74, item);
        words[12] = 0;
        words[3] &= ~(1u << 28);
    }
}
