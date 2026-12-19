extern void func_02008c94(unsigned int);

void func_02023edc(void)
{
    unsigned int value = *(volatile unsigned int *)0x02fffc20;
    func_02008c94(value + 1u);
}
