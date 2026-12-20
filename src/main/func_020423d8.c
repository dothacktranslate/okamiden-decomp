#include "src/main/calls_0204.h"

#pragma thumb on

void func_020423d8(int param_1)

{
  unsigned int uVar1;
  unsigned int uVar2;

  ((unsigned char *)param_1)[464] = 0;
  ((unsigned int *)param_1)[115] = 1;
  uVar1 = ((unsigned int)0xfffff7ff);
  uVar2 = ((unsigned int *)param_1)[73] & ((unsigned int)0xfffff7ff);
  ((unsigned int *)param_1)[73] = uVar2;
  ((unsigned char *)param_1)[240] = 0;
  ((unsigned int *)param_1)[73] = uVar2 & (int)uVar1 >> 1;
  func_0204195c();
  return;
}
