extern void func_02058950(int, unsigned int);

void func_0204474c(int address, int index, unsigned int value)
{
    unsigned int base = ((unsigned int *)address)[6];
    func_02058950((int)(base + (unsigned int)index * 8u), value);
}
