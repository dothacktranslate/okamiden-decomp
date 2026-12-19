void func_02046090(int address, unsigned int *src)
{
    unsigned int *stream = (unsigned int *)address;
    unsigned int *dst = (unsigned int *)stream[2];
    unsigned int first = src[0];
    unsigned int second = src[1];
    dst[0] = first;
    dst[1] = second;
    stream[2] += 8;
}
