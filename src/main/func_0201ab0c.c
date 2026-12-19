extern unsigned int func_0201aa50(int, int);
extern void func_0201aabc(int, int);

void func_0201ab0c(int address, int value)
{
    unsigned char *bytes = (unsigned char *)address;
    if (value > 0 && value < bytes[4]) {
        int result = (int)func_0201aa50(address, value);
        bytes[4] = (unsigned char)value;
        if (result >= 0)
            func_0201aabc(address, value);
    }
}
