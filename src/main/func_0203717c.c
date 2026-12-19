void func_0203717c(int address, unsigned int value)
{
    unsigned int *words = (unsigned int *)address;
    unsigned int zero = 0;
    unsigned int unset = ~0u;
    unsigned int full = 255;
    words[3] = zero;
    words[4] = unset;
    words[5] = value;
    words[6] = unset;
    words[7] = full;
    words[10] = zero;
}
