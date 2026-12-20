#include "src/main/calls_0205.h"

int func_0205f364(int param_1,unsigned int param_2,unsigned int param_3)

{
  unsigned short *puVar1;
  unsigned int uVar2;

  puVar1 = (unsigned short *)func_0205f3d8();
  param_1 = param_1 + (unsigned int)puVar1[3];
  uVar2 = (int)(short)puVar1[2] * param_3 >> 0xc;
  while ((uVar2 != 0 && (*(unsigned short *)(param_1 + uVar2 * 4) >= param_3))) {
    uVar2 = uVar2 - 1;
  }
  while ((uVar2 + 1 < (unsigned int)*puVar1 && (*(unsigned short *)(param_1 + (uVar2 * 4 + 4)) <= param_3))) {
    uVar2 = uVar2 + 1;
  }
  return param_1 + uVar2 * 4;
}
