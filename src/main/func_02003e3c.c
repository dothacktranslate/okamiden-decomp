int func_02003e3c(void)
{
    volatile unsigned short *layerControl = (volatile unsigned short *)0x04000008;
    volatile unsigned int *displayControl = (volatile unsigned int *)0x04000000;
    unsigned int layer = *layerControl;
    unsigned int display = *displayControl;
    unsigned int bank = (display & 0x7000000u) >> 24;
    unsigned int field = layer & 0x3cu;
    unsigned int bankOffset = bank << 16;
    unsigned int block = (int)field >> 2;
    return (int)(0x06000000u + bankOffset + (block << 14));
}
