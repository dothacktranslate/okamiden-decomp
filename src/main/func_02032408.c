#include "src/main/data_02072.h"
#pragma thumb on
extern unsigned int * func_02031e8c(unsigned int *);
extern void func_0203246c(int);
extern void func_0203251c(int, int, unsigned int);

unsigned int *func_02032408(unsigned int *object, unsigned int first, unsigned int second)
{
    func_02031e8c(object);
    object[0] = (unsigned int)data_02072260;
    func_0203246c((int)object);
    func_0203251c((int)object, (int)first, second);
    return object;
}
