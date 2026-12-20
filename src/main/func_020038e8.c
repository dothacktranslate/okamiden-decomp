#include "src/main/calls_0200.h"

#pragma thumb off

unsigned int func_020038e8(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  if (((*(unsigned int *)0x04000600) & 0x8000000) == 0) {
    func_020099c4(((unsigned int)0x04000600) + 0x40,param_1,((unsigned int)0x04000600),param_4);
    return 0;
  }
  return 0xffffffff;
}
