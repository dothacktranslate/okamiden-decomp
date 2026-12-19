#include "src/main/data_02078.h"
extern void func_02041650(unsigned int *, unsigned int *);

void func_02039de4(void)
{
    unsigned int *object = *(unsigned int **)data_02078f7c;
    func_02041650(object, (unsigned int *)0);
    object[21] &= ~3u;
}
