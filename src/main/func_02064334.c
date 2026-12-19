#include "src/main/data_0207d.h"

void func_02064334(int index, unsigned int bits)
{
    unsigned int stride = 36;
    unsigned int offset = (unsigned int)index * stride;
    *(unsigned int *)(data_0207d4ac + offset) = bits & 0xffffu;
}
