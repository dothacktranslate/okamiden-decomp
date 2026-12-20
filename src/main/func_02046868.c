#include "src/main/calls_0201.h"

void func_02046868(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  unsigned int *puVar2;

  puVar2 = ((unsigned int **)param_1)[2];
  uVar1 = func_0201e6a0(param_2);
  *puVar2 = uVar1;
  puVar2[1] = 3;
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return;
}
