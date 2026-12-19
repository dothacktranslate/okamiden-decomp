#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned int undefined4;

extern int func_02039318();

undefined4 func_02023308(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = (*(unsigned int *)((unsigned int)&data_02078d84));
  iVar1 = func_02039318(uVar2,param_2 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_3 != 0) && (iVar1 = func_02039318(uVar2,*(undefined4 *)(param_3 + 0x14)), iVar1 == 0)) {
    return 0;
  }
  if ((param_4 != 0) && (iVar1 = func_02039318(uVar2,*(undefined4 *)(param_4 + 0xc)), iVar1 == 0)) {
    return 0;
  }
  return 1;
}
