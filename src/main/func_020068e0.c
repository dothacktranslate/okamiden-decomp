void func_020068e0(void)
{
    volatile unsigned short *waitControl = (volatile unsigned short *)0x04000204;
    *waitControl = (unsigned short)(*waitControl & ~0x80u);
}
