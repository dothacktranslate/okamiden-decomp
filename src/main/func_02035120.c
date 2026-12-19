#include "src/main/data_02072.h"

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

unsigned int *func_02035120(unsigned int *object)
{
    func_02035820((unsigned int)object + 56u);
    object[0] = (unsigned int)data_02072384;
    func_02035924((int)((unsigned int)object + 12u));
    func_02035820((unsigned int)object + 12u);
    return object;
}
