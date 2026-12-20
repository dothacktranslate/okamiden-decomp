extern void func_02015780(unsigned int *);

void func_02014e24(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)(param_1));
    unsigned int okm19_r2 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 44u))));
    unsigned int okm19_r3 = ((unsigned int)(0u));
    unsigned int okm19_r4 = ((unsigned int)((*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 76u))));
    (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 44u)) = (unsigned int)(((unsigned int)(okm19_r3)));
    (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 76u)) = (unsigned int)(((unsigned int)(okm19_r3)));
    func_02015780((unsigned int *)(unsigned long)((unsigned int)(param_1)));
    (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 44u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 76u)) = (unsigned int)(((unsigned int)(okm19_r4)));
    return;
}
