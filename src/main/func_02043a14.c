#include "src/main/calls_0204.h"

#pragma thumb off

extern int func_02043380();

unsigned int func_02043a14(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uStack_10;

  if (param_2 != 0) {
    func_02043380(param_2);
    func_02043948(&uStack_10,param_1,param_2);
    return 1;
  }
  return 0;
}
