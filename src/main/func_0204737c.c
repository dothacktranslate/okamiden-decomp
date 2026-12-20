#include "src/main/api_0204.h"

#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

int func_0204737c(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  int iVar2;
  int *piVar3;

  if (*(unsigned int *)(((int *)param_1)[4] + 0x44) >= *(unsigned int *)(((int *)param_1)[4] + 0x40)) {
    func_0204e284(param_1);
  }
  uVar1 = func_02046070(param_1);
  iVar2 = func_02050100(param_1,param_2,uVar1);
  piVar3 = ((int **)param_1)[2];
  *piVar3 = iVar2;
  piVar3[1] = 7;
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return iVar2 + 0x14;
}
