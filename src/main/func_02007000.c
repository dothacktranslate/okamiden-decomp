#include "src/main/calls_0200.h"

#include "src/main/data_02075.h"

#pragma thumb off

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_02007000(int param_1)

{
  unsigned int uVar1;
  int iVar2;

  uVar1 = func_02008b6c();
  iVar2 = **(int **)(data_02075564 + 8);
  if (param_1 != 0) {
    ((int *)iVar2)[30] = param_1;
    func_02006a20(param_1,iVar2);
  }
  ((unsigned int *)iVar2)[25] = 0;
  func_02006bf4();
  func_02008b80(uVar1);
  return;
}
