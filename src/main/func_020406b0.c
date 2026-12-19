#pragma thumb on

void func_020406b0(int address, unsigned short value)
{
    ((unsigned short *)address)[107] = (unsigned short)value;
}
