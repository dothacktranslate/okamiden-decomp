#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_0200710c(void)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  func_02006bf4();
  func_02008b80(uVar1);
  return;
}
