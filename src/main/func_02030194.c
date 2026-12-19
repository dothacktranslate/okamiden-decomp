void func_02030194(unsigned char *dest, unsigned char *source)
{
    unsigned char byte2 = source[2];
    unsigned char byte1 = source[1];
    unsigned char byte0 = source[0];
    unsigned char byte3 = source[3];
    dest[2] = byte2;
    dest[1] = byte1;
    dest[0] = byte0;
    dest[3] = byte3;
}
