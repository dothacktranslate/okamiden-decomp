#include "src/main/func_02035820.h"
#include "src/main/data_02072.h"

/* Both helper calls operate on the same subobject at byte offset 4. */
unsigned int *func_02032d5c(unsigned int *object)
{
    object[0] = (unsigned int)data_020722cc;
    func_02035924((int)((unsigned int)object + 4u));
    func_02035820((unsigned int)object + 4u);
    return object;
}
