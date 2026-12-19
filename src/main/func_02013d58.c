extern void func_02013cd8(unsigned int, unsigned int);

void func_02013d58(unsigned int value, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    func_02013cd8(183u, value);
    unsigned int control = *(volatile unsigned int *)0x02fffae0;
    *(volatile unsigned int *)0x040001a4 = (control & ~0x07000000u) | 0xa1000000u;
}
