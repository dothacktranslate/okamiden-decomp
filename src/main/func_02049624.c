extern void func_020469a8(int, unsigned int, int);
extern unsigned int func_020495ac(unsigned int);

extern int func_02049524(unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int func_02049624(unsigned int param_1)

{
    unsigned int okm19_r1; okm19_r1 = ((unsigned int)(param_1));
    unsigned int okm19_r2 = func_020495ac((unsigned int)((unsigned int)(param_1)));
    unsigned int okm19_r3 = ((unsigned int)(1u));
    unsigned int okm19_r4 = ((unsigned int)(okm19_r1));
    unsigned int okm19_r5 = ((unsigned int)(okm19_r3));
    unsigned int okm31_calladdr = (unsigned int)(unsigned long)(&func_02049524);
    func_020469a8((int)((unsigned int)(okm19_r4)), okm31_calladdr, (int)((unsigned int)(okm19_r5)));
    unsigned int okm19_r6 = ((unsigned int)(okm19_r3));
    return (unsigned int)(((unsigned int)(okm19_r6)));
}
