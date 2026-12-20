#include "src/main/calls_0203.h"

#include "src/main/data_02078.h"

#pragma thumb on

extern int func_02036edc();

void func_0203e130(int param_1,unsigned int param_2)

{
  int iVar1;
  unsigned int uVar2;

  uVar2 = (*(unsigned int *)((unsigned int)&data_02078d74));
  iVar1 = func_02036edc(uVar2);
  if (iVar1 == 0) {
    uVar2 = func_02036db8(uVar2,param_2,0);
    ((unsigned int *)param_1)[12] = uVar2;
    ((unsigned int *)param_1)[3] = ((unsigned int *)param_1)[3] | 0x30000000;
  }
  return;
}
