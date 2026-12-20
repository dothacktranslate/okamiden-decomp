/* Keep the extra register read before restoring the saved interrupt state. */
unsigned int func_0200653c(unsigned int mask)
{
    volatile unsigned short *master = (volatile unsigned short *)0x04000208;
    volatile unsigned int *interrupts = (volatile unsigned int *)0x04000210;
    unsigned int saved = *master;
    unsigned int previous;

    *master = 0;
    previous = *interrupts;
    *interrupts = previous | mask;
    (void)*master;
    *master = (unsigned short)saved;
    return previous;
}
