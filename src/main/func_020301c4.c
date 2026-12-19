#include "src/main/data_02072.h"

extern unsigned int func_02030164(unsigned int);
extern void func_02030250(int);

unsigned int *func_020301c4(unsigned int *object)
{
    object[0] = (unsigned int)data_02072208;
    func_02030164((unsigned int)object + 8u);
    func_02030164((unsigned int)object + 12u);
    func_02030164((unsigned int)object + 16u);
    func_02030164((unsigned int)object + 20u);
    func_02030250((int)object);
    return object;
}
