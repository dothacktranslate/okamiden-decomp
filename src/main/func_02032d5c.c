#include "src/main/data_02072.h"

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

unsigned int *func_02032d5c(unsigned int *object)
{
    object[0] = (unsigned int)data_020722cc;
    func_02035924((int)((unsigned int)object + 4u));
    func_02035820((unsigned int)object + 4u);
    return object;
}
