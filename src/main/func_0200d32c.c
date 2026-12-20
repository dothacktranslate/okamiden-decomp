extern int func_0200dbc4(int, unsigned int, int);

void func_0200d32c(int address, unsigned short value, unsigned int param_3, unsigned int param_4)
{
    unsigned int *words = (unsigned int *)address;
    unsigned short *halves = (unsigned short *)address;
    unsigned int previous = words[2];
    unsigned int zero = 0;
    halves[26] = value;
    unsigned int mode = 2;
    int enabled = 1;
    words[12] = previous;
    halves[27] = (unsigned short)zero;
    words[14] = zero;
    func_0200dbc4(address, mode, enabled);
}
