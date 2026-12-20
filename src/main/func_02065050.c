#include "src/main/calls_0206.h"

#include "src/main/data_0207d.h"
extern void func_02056310(unsigned int *, int);

void func_02065050(int address)
{
    unsigned int *words = (unsigned int *)address;
    func_020642f8(words[18]);
    func_02056310((unsigned int *)data_0207d918, address);
    words[11] &= ~1u;
}
