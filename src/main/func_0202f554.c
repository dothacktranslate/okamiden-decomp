#include "src/main/func_02035820.h"
#include "src/main/data_02071.h"

/* Both helper calls operate on the same subobject at byte offset 28. */
unsigned int *func_0202f554(unsigned int *object)
{
    object[0] = (unsigned int)data_02071954;
    func_02035924((int)((unsigned int)object + 28u));
    func_02035820((unsigned int)object + 28u);
    return object;
}
