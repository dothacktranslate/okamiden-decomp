#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

void func_02046898(int param_1,unsigned int param_2,unsigned int param_3)

{
  unsigned int uVar1;
  unsigned int *puVar2;

  if (*(unsigned int *)(*(int *)(0x10 + param_1) + 0x44) >= *(unsigned int *)(*(int *)(0x10 + param_1) + 0x40)) {
    func_0204e284(param_1);
  }
  puVar2 = ((unsigned int **)param_1)[2];
  uVar1 = func_02050028(param_1,param_2,param_3);
  *puVar2 = uVar1;
  puVar2[1] = 4;
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return;
}
