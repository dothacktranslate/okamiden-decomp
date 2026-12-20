#include "src/main/calls_0200.h"

void func_02007270(int *slot)
{
    int previous = *slot;
    *slot = 0;
    ((int *)previous)[44] = 0;
    func_020070b8(previous);
}
