#include "src/main/calls_0203.h"
#include "src/main/calls_0205.h"

#pragma thumb on

void func_0203b5d0(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  ((unsigned int *)param_2)[4] = param_1;
  if ((((unsigned int *)param_2)[3] & 0x100) != 0) {
    func_0205e318();
    return;
  }
  func_0203b894(param_1,0,((unsigned int *)param_2)[3],param_4);
  return;
}
