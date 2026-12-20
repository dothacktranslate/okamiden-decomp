#include "src/main/calls_0203.h"

#include "src/main/data_02072.h"

/* Install data_02072208 before calling func_02030294 and return the original object. */
unsigned int *func_02030208(unsigned int *object)
{
    object[0] = (unsigned int)data_02072208;
    func_02030294();
    return object;
}
