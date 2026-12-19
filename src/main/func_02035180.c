#include "src/main/data_02072.h"

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);

unsigned int *func_02035180(unsigned int *object)
{
    object[0] = (unsigned int)data_02072384;
    func_02035924((int)((unsigned int)object + 12u));
    func_02035820((unsigned int)object + 12u);
    return object;
}
