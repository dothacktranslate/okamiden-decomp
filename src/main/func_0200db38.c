unsigned int func_0200db38(int address)
{
    unsigned int *words = (unsigned int *)address;
    unsigned int x = words[12];
    unsigned int y = words[13];
    unsigned int z = words[14];
    words[9] = x;
    words[11] = x;
    words[10] = y;
    words[8] = z;
    return 0;
}
