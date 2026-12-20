#include "src/main/calls_0203.h"

#include "src/main/data_02078.h"

#pragma thumb on

/* A zero result from func_02039318 skips the subsequent call to func_02039318. */
unsigned int func_02023308(unsigned int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  unsigned int uVar2;

  uVar2 = (*(unsigned int *)((unsigned int)&data_02078d84));
  iVar1 = func_02039318(uVar2,param_2 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_3 != 0) && (iVar1 = func_02039318(uVar2,((unsigned int *)param_3)[5]), iVar1 == 0)) {
    return 0;
  }
  if ((param_4 != 0) && (iVar1 = func_02039318(uVar2,((unsigned int *)param_4)[3]), iVar1 == 0)) {
    return 0;
  }
  return 1;
}
