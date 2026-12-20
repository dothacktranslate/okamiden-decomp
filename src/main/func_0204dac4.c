#include "src/main/calls_0204.h"

int func_0204dac4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = ((int *)param_1)[9];
  { if (iVar1 != 0) { do {
    iVar1 = func_0204d968(param_1);
    iVar2 = iVar2 + iVar1;
    iVar1 = ((int *)param_1)[9];
  } while (iVar1 != 0); } }
  return iVar2;
}
