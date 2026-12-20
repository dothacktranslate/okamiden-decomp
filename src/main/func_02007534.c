/* Read the fourth word before clearing the four words in the order 1, 0, 2, 3. */
void func_02007534(unsigned int *param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 12u))));
    unsigned int okm19_r2 = ((unsigned int)(0u));
    unsigned int okm19_r3 = ((unsigned int)((((unsigned int)(okm19_r1)) & ((unsigned int)(4278190080u)))));
    unsigned int okm19_r4 = ((unsigned int)((((unsigned int)(okm19_r3)) & ~((unsigned int)(4278190080u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 12u)) = (unsigned int)(((unsigned int)(okm19_r4)));
    return;
}
