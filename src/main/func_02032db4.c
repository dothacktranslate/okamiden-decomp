#include "src/main/calls_0201.h"

extern int func_02012f68();

void func_02032db4(unsigned char *object)
{
    unsigned int *words = (unsigned int *)object;
    words[2] = func_02012f68();
    func_02013030(((unsigned short *)object)[6]);
    words[0] |= 2u;
}
