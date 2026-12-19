void func_0203b220(int address, unsigned int value)
{
    unsigned int *words = (unsigned int *)address;
    unsigned int flags = words[3];
    words[5] = value;
    words[3] = flags & ~4u;
}
