#include "src/main/calls_0204.h"

#pragma thumb off

/* Double the current size when the increment fits, otherwise add the full increment. */
void func_0204bdc4(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = ((int *)param_1)[11];
  if (param_2 <= iVar1) {
    func_0204bce4(param_1,iVar1 << 1,iVar1,param_4);
    return;
  }
  func_0204bce4(param_1,iVar1 + param_2,iVar1,param_4);
  return;
}
