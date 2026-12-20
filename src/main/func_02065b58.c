#include "src/main/data_0207d.h"

void func_02065b58(int index, unsigned int value)
{
    unsigned int *state = *(unsigned int **)data_0207da80;
    unsigned int address = state[36] + ((unsigned int)index << 4);
    ((unsigned int *)address)[5] = value;
}
