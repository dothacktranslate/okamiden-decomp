#include "src/main/calls_0204.h"

void func_0204d2f4(int param_1)

{
  int *piVar1;

  piVar1 = ((int **)param_1)[12];
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*piVar1;
    *(unsigned char *)((int)piVar1 + 5) = *(unsigned char *)((int)piVar1 + 5) & 0xf8 | ((unsigned char *)param_1)[20] & 3;
    func_0204d1d8(param_1,piVar1);
  } while (piVar1 != (int *)((int *)param_1)[12]);
  return;
}
