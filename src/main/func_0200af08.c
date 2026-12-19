#include "src/main/data_02077.h"
extern void func_020077e8(unsigned int, int);

unsigned int func_0200af08(void)
{
    unsigned int **slot = (unsigned int **)data_02077460;
    func_020077e8((unsigned int)&(*slot)[1], 4);
    return (*slot)[1];
}
