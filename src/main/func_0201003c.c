#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

#pragma thumb off

void func_0201003c(int param_1)

{
  int iVar1;
  unsigned int uVar2;

  uVar2 = param_1;
  if (param_1 != 1) {
    uVar2 = 0;
    iVar1 = func_020033b0();
    if (iVar1 != 0) {
      func_020033c0();
    }
  }
  func_0200fe3c(uVar2,0,0,1);
  return;
}
