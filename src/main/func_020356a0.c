#include "src/main/calls_0200.h"

#pragma thumb on

void func_020356a0(unsigned int *param_1)

{
  unsigned int *puVar1;
  unsigned int uVar2;
  unsigned int uVar3;

  puVar1 = ((unsigned int)0x02fffc3c);
  uVar3 = 4;
  if (((*param_1 & 4) == 0) && (uVar3 = 1, (*param_1 & 1) != 0)) {
    uVar3 = 2;
  }
  *param_1 = *param_1 & 0xfffffffd;
  do {
    func_02008c04();
    uVar2 = *puVar1;
    if (uVar2 < param_1[1]) {
      param_1[1] = 0;
    }
  } while (uVar2 - param_1[1] < uVar3);
  if (uVar2 - param_1[1] > uVar3) {
    *param_1 = *param_1 | 2;
  }
  param_1[1] = uVar2;
  return;
}
