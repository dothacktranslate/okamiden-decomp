#include "src/main/api_0205.h"

#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
int func_0206773c(unsigned int param_1)

{
  unsigned int uVar1;
  int iVar2;

  uVar1 = func_02008b6c();
  iVar2 = func_02056370((unsigned int *)(param_1), 0);
  if (iVar2 != 0) {
    func_02056310((unsigned int *)(param_1), iVar2);
    *(int *)(((int *)iVar2)[2] + 0x124) = *(int *)(((int *)iVar2)[2] + 0x124) + -1;
  }
  func_02008b80(uVar1);
  return iVar2;
}
