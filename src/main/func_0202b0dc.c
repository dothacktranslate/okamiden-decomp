#include "src/main/calls_0202.h"

#pragma thumb on

void func_0202b0dc(int param_1,int param_2,int param_3,unsigned int param_4,unsigned int param_5)

{
  int iVar3;
  int iVar2;
  unsigned int uVar1;

  iVar3 = 0;
  if (!((0 < param_3) && (0 < param_3))) {} else {
    do {
      uVar1 = func_0202af94(param_1,param_4,param_5);
      iVar2 = iVar3 * 4;
      iVar3 = 1 + iVar3;
      *(unsigned int *)(param_2 + iVar2) = uVar1;
      param_1 = param_1 + 0x50;
    } while (iVar3 < param_3);
  }
  return;
}
