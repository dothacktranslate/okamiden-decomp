#include "src/main/data_02078.h"
#pragma thumb on

void func_0202d6ac(int address)
{
    unsigned char *bytes = (unsigned char *)address;
    if (bytes[3036]) {
        unsigned int *owner = *(unsigned int **)data_02078d0c;
        unsigned char *flags = (unsigned char *)owner[41];
        flags[648] = 1;
        flags[649] = 1;
        bytes[3036] = 0;
    }
}
