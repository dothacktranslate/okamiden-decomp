#pragma thumb on
extern void func_02039564(int, unsigned int);

void func_02041984(int address, unsigned int value)
{
    unsigned int *words = (unsigned int *)address;
    words[119] = value;
    unsigned int previous = words[46];
    if (previous != (89u << 12)) {
        words[120] = previous;
        func_02039564((int)((unsigned int)address + 16u), 89u << 12);
    }
}
