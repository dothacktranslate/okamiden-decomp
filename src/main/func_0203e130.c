#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_02036db8();
extern int func_02036edc();

void func_0203e130(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = (*(unsigned int *)((unsigned int)&data_02078d74));
  iVar1 = func_02036edc(uVar2);
  if (iVar1 == 0) {
    uVar2 = func_02036db8(uVar2,param_2,0);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x30000000;
  }
  return;
}
