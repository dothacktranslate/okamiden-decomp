#include "src/main/data_02079.h"
#pragma thumb on
extern void func_020243e8(int);

int func_02024338(int address)
{
    ((unsigned int *)address)[32] = *(unsigned int *)data_02079048;
    func_020243e8(address);
    return address;
}
