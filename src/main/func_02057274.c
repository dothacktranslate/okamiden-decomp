extern void func_0205721c(int *);

void func_02057274(int address, unsigned int value)
{
    ((unsigned int *)address)[7] = value;
    func_0205721c((int *)address);
}
