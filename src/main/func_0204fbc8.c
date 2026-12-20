void func_0204fbc8(int address, unsigned int value)
{
    unsigned int *words = (unsigned int *)address;
    unsigned short *halves = (unsigned short *)address;
    unsigned char *bytes = (unsigned char *)address;
    unsigned int zero = 0;
    unsigned int one = 1;
    words[4] = value;
    words[8] = zero;
    words[11] = zero;
    words[24] = zero;
    words[17] = zero;
    bytes[56] = zero;
    words[15] = zero;
    bytes[57] = one;
    words[16] = zero;
    words[22] = zero;
    words[12] = zero;
    halves[27] = zero;
    halves[26] = zero;
    bytes[6] = zero;
    words[5] = zero;
    words[10] = zero;
    words[6] = zero;
    words[25] = zero;
    words[19] = zero;
}
