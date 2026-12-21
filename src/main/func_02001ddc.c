#pragma thumb off

/* Scale three matrix rows by 12-bit fixed-point factors and preserve the fourth. */
void func_02001ddc(const unsigned int *source, unsigned int *dest, int x, int y, int z)
{
    unsigned int first;
    unsigned int second;
    dest[0] = (unsigned int) ((unsigned long long) ((long long) x * (int) source[0]) >> 12);
    dest[1] = (unsigned int) ((unsigned long long) ((long long) x * (int) source[1]) >> 12);
    dest[2] = (unsigned int) ((unsigned long long) ((long long) x * (int) source[2]) >> 12);
    dest[3] = (unsigned int) ((unsigned long long) ((long long) x * (int) source[3]) >> 12);
    dest[4] = (unsigned int) ((unsigned long long) ((long long) y * (int) source[4]) >> 12);
    dest[5] = (unsigned int) ((unsigned long long) ((long long) y * (int) source[5]) >> 12);
    dest[6] = (unsigned int) ((unsigned long long) ((long long) y * (int) source[6]) >> 12);
    dest[7] = (unsigned int) ((unsigned long long) ((long long) y * (int) source[7]) >> 12);
    dest[8] = (unsigned int) ((unsigned long long) ((long long) z * (int) source[8]) >> 12);
    dest[9] = (unsigned int) ((unsigned long long) ((long long) z * (int) source[9]) >> 12);
    dest[10] = (unsigned int) ((unsigned long long) ((long long) z * (int) source[10]) >> 12);
    dest[11] = (unsigned int) ((unsigned long long) ((long long) z * (int) source[11]) >> 12);
    if (source != dest) {
        second = source[13];
        first = source[12];
        dest[12] = first;
        dest[13] = second;
        second = source[15];
        first = source[14];
        dest[14] = first;
        dest[15] = second;
    }
}
