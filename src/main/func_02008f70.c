#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_02008f70(unsigned int *param_1,unsigned int param_2)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  if (param_2 != 0) {
    *param_1 = *param_1 | param_2;
    func_02007050(param_1 + 1);
  }
  func_02008b80(uVar1);
  return;
}
