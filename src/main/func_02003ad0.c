/* Bit 0 marks a busy unit. Leave both outputs untouched while it is set. */
unsigned int func_02003ad0(unsigned int *xyz, unsigned int *w)
{
    unsigned int *registers = (unsigned int *)0x04000600;
    if ((registers[0] & 1) == 0) {
        xyz[0] = registers[8];
        xyz[1] = registers[9];
        xyz[2] = registers[10];
        *w = registers[11];
        return 0;
    }
    return 0xffffffff;
}
