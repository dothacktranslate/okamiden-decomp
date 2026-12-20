#include "src/main/data_02072.h"

extern void func_02032014(void);

/* Install data_0207223c before calling func_02032014 and return the original object. */
unsigned int *func_02031f8c(unsigned int *object)
{
    object[0] = (unsigned int)data_0207223c;
    func_02032014();
    return object;
}
