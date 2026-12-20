void func_0203461c(int *param_1,int param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned short *)(unsigned long)(((unsigned int)(param_2)) + 2u))));
    (param_1)[0] = (unsigned int)(((unsigned int)((((unsigned int)((((unsigned int)(0u)) - ((unsigned int)((((unsigned int)(((unsigned int)((int)((unsigned int)(okm19_r1)) >> 8)))) & ((unsigned int)(127u)))))))) + ((unsigned int)(param_2))))));
    unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_2)) + 4u))));
    (param_1)[1] = (unsigned int)(((unsigned int)((((unsigned int)(okm19_r2)) + ((unsigned int)((((unsigned int)(param_2)) + ((unsigned int)(16u)))))))));
    return;
}
