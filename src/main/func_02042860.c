#pragma thumb on

void func_02042860(unsigned int *object)
{
    unsigned int *link = object + 1;
    unsigned int zero = 0;
    link[1] = zero;
    object[0] = zero;
    object[1] = (unsigned int)link;
    object[2] = (unsigned int)link;
}
