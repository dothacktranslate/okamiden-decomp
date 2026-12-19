extern unsigned int func_0205a900(int *, int *);
extern unsigned short func_0205abfc(int *);

void func_02058950(int address, unsigned int source)
{
    func_0205a900((int *)source, (int *)address);
    ((unsigned int *)address)[1] = (unsigned int)func_0205abfc;
}
