#include "src/main/calls_0201.h"
#include "src/main/calls_0205.h"

#pragma thumb off

int func_02050d28(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_02050710(param_1,param_3,param_3,param_4);
  iVar1 = param_1 + iVar1 * 8;
  uVar2 = ((unsigned int *)iVar1)[5];
  if (((unsigned int)(((int *)param_1)[1] - param_2) >= uVar2) &&
     (iVar1 = func_02016b10(((unsigned int *)iVar1)[4],param_2,uVar2), iVar1 == 0)) {
    return param_2 + uVar2;
  }
  return 0;
}
