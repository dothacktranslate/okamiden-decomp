#include "src/main/data_02075.h"
#include "src/main/data_0207c.h"
extern void func_02064074(void);
extern unsigned int func_02063f5c(int, int);
extern int func_02064030(unsigned int, unsigned int, unsigned int, unsigned int);

void func_02063f08(unsigned int arg1, unsigned int arg2, unsigned int arg3, int enable)
{
    unsigned int *state = (unsigned int *)data_0207cfec;
    state[2] = arg1;
    state[3] = arg2;
    state[4] = arg3;
    func_02064074();
    if (enable) {
        *(unsigned int *)data_0207513c = (unsigned int)func_02063f5c;
        *(unsigned int *)data_02075140 = (unsigned int)func_02064030;
    }
}
