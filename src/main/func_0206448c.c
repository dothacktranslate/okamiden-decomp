#pragma thumb off

/* Set byte 64 only when the referenced object exists. */
void func_0206448c(unsigned int slot, unsigned int value)
{
    volatile unsigned char *volatile *object = (volatile unsigned char *volatile *)slot;
    if (*object)
        (*object)[64] = (unsigned char)value;
}
