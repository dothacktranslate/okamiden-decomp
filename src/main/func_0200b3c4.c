#include "src/main/calls_0200.h"
#pragma thumb off

/* Update one four-byte slot in the table starting at byte 60, then pass its address and width to the helper. */
void func_0200b3c4(unsigned int p, unsigned int i, unsigned int value)
{
    unsigned int a, b;
    func_0200a734();
    a = p + i * 4;
    b = p + 60 + i * 4;
    ((unsigned int *)a)[15] = value;
    func_02007804(b, 4);
    func_0200a748();
}
