#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_020070b8(int param_1)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  ((unsigned int *)param_1)[25] = 1;
  func_02006bf4();
  func_02008b80(uVar1);
  return;
}
