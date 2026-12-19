int func_02003ba4(void)
{
    volatile unsigned short *layerControl = (volatile unsigned short *)0x04000008;
    volatile unsigned int *displayControl = (volatile unsigned int *)0x04000000;
    unsigned int layer = *layerControl;
    unsigned int display = *displayControl;
    unsigned int bank = (display & 0x38000000u) >> 27;
    unsigned int field = layer & 0x1f00u;
    unsigned int bankOffset = bank << 16;
    unsigned int block = (int)field >> 8;
    return (int)(0x06000000u + bankOffset + (block << 11));
}
