extern void func_02065dd4(unsigned int *, int);

void func_02037b8c(int address, int index)
{
    unsigned int *words = (unsigned int *)address;
    unsigned int *entry = words + index;
    unsigned int owner = words[6];
    unsigned int item = entry[382];
    func_02065dd4((unsigned int *)owner, (int)item);
}
