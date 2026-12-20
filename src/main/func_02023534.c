#include "src/main/calls_0202.h"

#pragma thumb on

void func_02023534(int param_1)

{
  if ((((unsigned int *)param_1)[6] & 0x100) == 0) {
    func_020234b0(param_1,1);
  }
  if ((((unsigned int *)param_1)[6] & 0x400) != 0) {
    func_02023448(param_1,param_1);
  }
  ((unsigned int *)param_1)[8] = 2;
  return;
}
