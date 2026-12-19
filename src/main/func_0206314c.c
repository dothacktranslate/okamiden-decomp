#include "src/main/data_02075.h"
#include "src/main/data_0207c.h"

typedef unsigned int undefined4;

extern void func_020632bc(void);

extern unsigned int func_02063198(int, int, int);
extern unsigned int func_020632b4(void);
void func_0206314c(undefined4 param_1,int param_2)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207cfb0)) + 8u)) = (unsigned int)(((unsigned int)(param_1)));
    func_020632bc();
    if (((unsigned int)(((unsigned int)(param_2))) == (unsigned int)(((unsigned int)(0u))))) {
        return;
    } else {
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207513c)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_02063198)));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02075140)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&func_020632b4)));
        return;
    }
}
