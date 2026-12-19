#include "src/main/data_0206d.h"

typedef unsigned int undefined4;

extern unsigned short func_02008c24(void);

undefined4 func_02007464(void)

{
    unsigned short okm19_r1 = func_02008c24();
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0206d8f4)) + (((unsigned int)(okm19_r1)) << 2)))));
    return (unsigned int)(((unsigned int)(okm19_r2)));
}
