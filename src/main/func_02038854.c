#include "src/main/api_0203.h"

#include "src/main/calls_0203.h"

#pragma thumb off

typedef int code();

unsigned int func_02038854(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uStack_10;

  iVar1 = func_02038690();
  if (iVar1 != 0) {
    func_02035870((int *)(&uStack_10), (int *)(param_1 + 0xc), (int *)(iVar1 + 4));
    (**(code **)(*((int **)param_1)[1] + 0xc))(((int **)param_1)[1],iVar1);
    return 1;
  }
  return 0;
}
