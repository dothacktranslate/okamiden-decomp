void func_02006948(void)
{
    volatile unsigned short *waitControl = (volatile unsigned short *)0x04000204;
    *waitControl = (unsigned short)(*waitControl & ~0x800u);
}
