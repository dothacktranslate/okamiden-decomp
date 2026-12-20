#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

unsigned int func_020523a0(unsigned int param_1,int param_2)

{
  int iVar1;

  iVar1 = func_02052148();
  if ((0 < iVar1) && (iVar1 <= 0x4000000)) {
    iVar1 = func_0204f4c0(iVar1 + -1);
    *(int *)(param_2 + (iVar1 + 1) * 4) = *(int *)(param_2 + (iVar1 + 1) * 4) + 1;
    return 1;
  }
  return 0;
}
