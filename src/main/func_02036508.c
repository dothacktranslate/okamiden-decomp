#include "src/main/calls_0203.h"

void func_02036508(int address, int index, unsigned int value)
{
    unsigned int base = ((unsigned int *)address)[2];
    func_02036418((int *)(base + 12u * (unsigned int)index), (int)value);
}
