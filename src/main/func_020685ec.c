#include "src/main/calls_0201.h"

#pragma thumb off

int func_020685ec(int *param_1)

{
  int iVar1;
  int iVar2;

  int end=param_1[3]; int cur=param_1[2];
  if (cur < end) {
    iVar2 = *param_1;
    iVar1 = func_0201e9d4(cur * (param_1[1] - iVar2),end);
    return iVar2 + iVar1;
  }
  return param_1[1];
}
