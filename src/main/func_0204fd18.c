extern void func_0204cf68(int, unsigned int);
extern int func_0204e55c(int, unsigned int, int, int);
extern void func_0204faec(unsigned int, int);

void func_0204fd18(unsigned int first, int address, unsigned int param_3, unsigned int param_4)
{
    unsigned int value = ((unsigned int *)address)[8];
    func_0204cf68(address, value);
    func_0204faec(first, address);
    func_0204e55c((int)first, (unsigned int)address, 104, 0);
}
