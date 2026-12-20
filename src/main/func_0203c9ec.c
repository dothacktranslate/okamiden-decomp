#include "src/main/calls_0203.h"

#pragma thumb on

void func_0203c9ec(unsigned int param_1,int param_2,int param_3,unsigned int param_4)

{
  unsigned short uVar1;
  unsigned int uVar2;

  uVar2 = ((unsigned int)0x00000000);
  if (param_4 != 0) {
    do {
      uVar1 = func_0203c9bc(param_1,*(unsigned int *)(param_2 + uVar2 * 4));
      *(unsigned short *)(param_3 + uVar2 * 2) = uVar1;
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < param_4);
  }
  return;
}
