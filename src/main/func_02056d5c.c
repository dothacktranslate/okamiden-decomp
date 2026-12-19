void func_02056d5c(void)
{
    unsigned int value = 0x4210ffffu;
    volatile unsigned int *first = (volatile unsigned int *)0x040004c0;
    volatile unsigned int *second = (volatile unsigned int *)0x040004c4;
    unsigned int high = value >> 16;
    *first = value;
    unsigned int config = 0x1f00c0u;
    *second = high;
    *(volatile unsigned int *)0x040004a4 = config;
}
