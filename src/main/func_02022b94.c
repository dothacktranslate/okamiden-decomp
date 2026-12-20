#include "src/main/calls_0201.h"
#include "src/main/calls_0202.h"

#pragma thumb on

unsigned int func_02022b94(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uVar2;
  int local_18 [3];
  unsigned int uStack_c;

  uStack_c = param_4;
  iVar1 = func_02022b48(param_1,param_2,local_18);
  if (iVar1 != 0) {
    uVar2 = func_0201ebe0(*(unsigned int *)(local_18[0] + 4),param_3);
    return uVar2;
  }
  return 0;
}
