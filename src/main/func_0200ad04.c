#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_0200ad04(unsigned int param_1,unsigned int param_2)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  func_0200aec4(param_2);
  func_02008b80(uVar1);
  return;
}
