#include "src/main/calls_0205.h"

#pragma thumb on

void func_0203c8ac(int param_1,int param_2)

{
  func_0205af28(param_1 + 0x10,param_2 + 0x14);
  ((unsigned int *)param_2)[3] = ((unsigned int *)param_2)[3] | 0x10000;
  return;
}
