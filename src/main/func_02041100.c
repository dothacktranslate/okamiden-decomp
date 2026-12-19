#include "src/main/data_02072.h"
#include "src/main/data_02078.h"
#pragma thumb on
extern int func_02036edc(int, unsigned int);
extern void func_0203a508(unsigned char *, int, unsigned int);
extern int func_0205f240(unsigned short *);

void func_02041100(unsigned int first, unsigned int second)
{
    int owner = *(int *)data_02078d74;
    unsigned int key = ((unsigned int *)data_020728e8)[17];
    int item = func_02036edc(owner, key);
    if (item) {
        unsigned short *source = ((unsigned short **)item)[4];
        int value = func_0205f240(source);
        unsigned char *base = *(unsigned char **)data_02078f7c;
        func_0203a508(base + 508, value, second);
    }
}
