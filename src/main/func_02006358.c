#include "src/main/data_027e0.h"

/* Clear the higher word before clearing the lower word of the shared pair. */
void func_02006358(void)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_027e0084)) + 4u)) = (unsigned int)(((unsigned int)(0u)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_027e0084)) + 0u)) = (unsigned int)(((unsigned int)(0u)));
    return;
}
