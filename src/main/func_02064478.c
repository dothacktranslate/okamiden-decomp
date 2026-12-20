#pragma thumb off

/* Set byte 65 only when the referenced object exists. */
void func_02064478(unsigned int slot, unsigned int value)
{
    volatile unsigned char *volatile *object = (volatile unsigned char *volatile *)slot;
    if (*object)
        (*object)[65] = (unsigned char)value;
}
