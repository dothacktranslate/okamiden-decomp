void func_0203b20c(int address)
{
    unsigned int *words = (unsigned int *)address;
    unsigned int origin = 0;
    unsigned int scale = 4096;
    words[3] = origin;
    words[4] = scale;
}
