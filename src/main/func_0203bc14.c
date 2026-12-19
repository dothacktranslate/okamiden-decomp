unsigned int func_0203bc14(int address, unsigned int value)
{
    unsigned int state = 2;
    unsigned int *words = (unsigned int *)address;
    words[6] = value;
    words[7] = state;
    return 1;
}
