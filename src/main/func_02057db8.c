#include "src/main/calls_0205.h"

/* A zero result from func_02057030 skips the subsequent call to func_02057c88. */
void func_02057db8(unsigned int param_1)

{
  int iVar1;

  iVar1 = func_02057030();
  if (iVar1 == 0) {
    return;
  }
  func_02057c88(param_1);
  return;
}
