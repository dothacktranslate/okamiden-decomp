#include "src/main/calls_0206.h"

void func_02064f24(int address)
{
    unsigned int flags = ((unsigned int *)address)[11];
    int active = (int)(flags << 31) >> 31;
    if (active)
        func_02064fdc(address);
}
