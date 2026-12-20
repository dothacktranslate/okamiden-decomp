#include "src/main/func_02035820.h"
#include "src/main/data_02073.h"

/* Both helper calls operate on the same subobject at byte offset 12. */
unsigned int *func_02045a94(unsigned int *object)
{
    object[0] = (unsigned int)data_02073910;
    func_02035924((int)((unsigned int)object + 12u));
    func_02035820((unsigned int)object + 12u);
    return object;
}
