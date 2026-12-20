extern void func_02057204(unsigned int *);

void func_020571c4(unsigned int *object)
{
    func_02057204(object + 8);
    unsigned int zero = 0;
    unsigned int enabled = 1;
    unsigned int scale = 4096;
    object[0] = zero;
    object[1] = zero;
    object[2] = zero;
    object[3] = enabled;
    object[4] = zero;
    object[5] = scale;
    object[6] = zero;
    object[7] = zero;
}
