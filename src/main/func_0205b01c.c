#include "src/main/calls_0205.h"

void func_0205b01c(unsigned int *param_1,unsigned int param_2)

{
  int iVar1;

  iVar1 = func_0205afa8(param_1 + 2);
  if (((iVar1 == 0) && (iVar1 = func_0205afa8(param_1 + 4,param_2), iVar1 == 0)) &&
     (iVar1 = func_0205afa8(param_1 + 6,param_2), iVar1 == 0)) {
    return;
  }
  *param_1 = *param_1 | 0x10;
  return;
}
