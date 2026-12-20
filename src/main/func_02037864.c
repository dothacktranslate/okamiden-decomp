#include "src/main/calls_0206.h"

#pragma thumb off

unsigned int func_02037864(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  if ((((unsigned int *)param_2)[3] & 1) == 0) {
    func_02064440(param_2 + 0x2c,param_3,param_3,param_4);
    return 1;
  }
  return 0;
}
