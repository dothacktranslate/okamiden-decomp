#include "src/main/data_02075.h"
#include "src/main/data_0207c.h"

typedef unsigned int undefined4;

extern void func_02064074(void);

extern unsigned int func_02063f5c(int, int);
extern int func_02064030(unsigned int, unsigned int, unsigned int, unsigned int);
void func_02063f08(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfec)) + 8u)) = (unsigned int)(((unsigned int)(param_1)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfec)) + 12u)) = (unsigned int)(((unsigned int)(param_2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfec)) + 16u)) = (unsigned int)(((unsigned int)(param_3)));
    func_02064074();
    if (((unsigned int)(((unsigned int)(param_4))) == (unsigned int)(((unsigned int)(0u))))) {
        return;
    } else {
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207513c)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_02063f5c)));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02075140)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_02064030)));
        return;
    }
}
