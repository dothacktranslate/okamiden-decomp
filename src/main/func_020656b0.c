#include "src/main/data_0207d.h"

unsigned int func_020656b0(unsigned int value)
{
    unsigned int previous = ((unsigned int *)data_0207da80)[0];
    ((unsigned int *)data_0207da80)[0] = value;
    return previous;
}
