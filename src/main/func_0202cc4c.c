#include "src/main/calls_0202.h"

#pragma thumb on

int func_0202cc4c(unsigned int param_1,unsigned int param_2,int param_3)

{
  int iVar1;

  iVar1 = func_0202c774();
  if (iVar1 != 0) {
    return *(int *)(((int *)iVar1)[18] + 0xa8) + param_3 * 0x48 + 8;
  }
  return 0;
}
