void func_02014778(int *saved)
{
    volatile unsigned short *control = (volatile unsigned short *)0x04000204;
    unsigned int first = *control;
    saved[0] = (int)(first & 12u) >> 2;
    unsigned int second = *control;
    saved[1] = (int)(second & 16u) >> 4;
    unsigned int current = *control;
    *control = (unsigned short)((current & ~12u) | 12u);
    current = *control;
    *control = (unsigned short)(current & ~16u);
}
