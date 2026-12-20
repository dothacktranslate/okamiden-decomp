#include "src/main/calls_0205.h"

unsigned int func_020566a0(int param_1,unsigned int param_2)

{
  unsigned int *puVar1;
  unsigned int uVar2;

  uVar2 = ((unsigned int *)param_1)[9];
  puVar1 = (unsigned int *)func_02056508(param_1 + 0x24,0x10,4);
  if (puVar1 != (unsigned int *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = uVar2;
    puVar1[2] = ((unsigned int *)param_1)[10];
    puVar1[3] = ((unsigned int *)param_1)[11];
    ((unsigned int **)param_1)[11] = puVar1;
    return 1;
  }
  return 0;
}
