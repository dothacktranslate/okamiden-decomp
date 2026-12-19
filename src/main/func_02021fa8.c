#include "src/main/data_027e0.h"
#include "src/main/data_027e1.h"
#pragma thumb on
extern void func_020099f0(unsigned int *, unsigned int, unsigned int);
extern void func_02013c30(int);
extern void func_02021fdc(unsigned int, int);

void func_02021fa8(unsigned int *object)
{
    func_02013c30(3329);
    func_02021fdc((unsigned int)object, (int)data_027e00ec);
    object[0] = ~0u;
    ((unsigned char *)object)[13] = 0;
    func_020099f0((unsigned int *)data_027e100c, 0, 242u << 4);
}
