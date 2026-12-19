#include "src/main/data_0207c.h"
#include "src/main/data_027e0.h"

typedef unsigned int undefined4;

extern void func_02063ce8(void);

extern unsigned int func_02063bf8(int, int, unsigned int, unsigned int);
extern int func_02063c7c(unsigned int, unsigned int, unsigned int, unsigned int);
void func_02063ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfd0)) + 12u)) = (unsigned int)(((unsigned int)(param_1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfd0)) + 16u)) = (unsigned int)(((unsigned int)(param_2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfd0)) + 20u)) = (unsigned int)(((unsigned int)(param_3)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfd0)) + 24u)) = (unsigned int)(((unsigned int)(param_4)));
    func_02063ce8();
    if (((unsigned int)(((unsigned int)(param_5))) == (unsigned int)(((unsigned int)(0u))))) {
        return;
    } else {
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_027e0000)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_02063bf8)));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_027e0004)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_02063c7c)));
        return;
    }
}
