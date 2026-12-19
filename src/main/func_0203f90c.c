#include "src/main/data_02078.h"
#pragma thumb on
extern unsigned int func_02036eb8(unsigned int, int);
extern int func_02036edc(int, unsigned int);

void func_0203f90c(int address)
{
    if (((unsigned int *)address)[3] & (1u << 30)) {
        unsigned int owner = *(unsigned int *)data_02078d74;
        int item = func_02036edc((int)owner, (unsigned int)address + 226u);
        if (item)
            func_02036eb8(owner, item);
    }
}
