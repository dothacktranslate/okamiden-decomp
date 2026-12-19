#include "src/main/data_02073.h"

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

unsigned int *func_020447c8(unsigned int *object)
{
    object[0] = (unsigned int)data_020736cc;
    func_02035924((int)((unsigned int)object + 12u));
    func_02035820((unsigned int)object + 12u);
    return object;
}
