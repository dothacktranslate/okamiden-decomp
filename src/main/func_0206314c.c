#include "src/main/data_02075.h"
#include "src/main/data_0207c.h"
extern void func_020632bc(void);
extern unsigned int func_02063198(int, int, int);
extern unsigned int func_020632b4(void);

void func_0206314c(unsigned int arg1, int enable)
{
    unsigned int *state = (unsigned int *)data_0207cfb0;
    state[2] = arg1;
    func_020632bc();
    if (enable) {
        *(unsigned int *)data_0207513c = (unsigned int)func_02063198;
        *(unsigned int *)data_02075140 = (unsigned int)func_020632b4;
    }
}
