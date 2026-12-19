#include "src/main/data_02078.h"

#pragma thumb on

void func_02041680(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f6c)) + 16u))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + ((unsigned int)((((unsigned int)(115u)) << 2)))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + ((unsigned int)((((unsigned int)(115u)) << 2))))) = (unsigned int)(((unsigned int)((((unsigned int)(okm19_r2)) + ((unsigned int)(1u))))));
    return;
}
