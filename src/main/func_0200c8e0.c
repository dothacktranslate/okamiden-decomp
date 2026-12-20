/* Clear the eight-word block except for word 3, which receives the flag mask 0x2300. */
void func_0200c8e0(unsigned int *param_1)

{
    unsigned int okm19_r1 = ((unsigned int)(0u));
    unsigned int okm19_r2 = ((unsigned int)((((unsigned int)(okm19_r1)) | ((unsigned int)(8960u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 28u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 24u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 12u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 16u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 20u)) = (unsigned int)(((unsigned int)(okm19_r1)));
    return;
}
