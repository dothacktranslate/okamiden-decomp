#include "src/main/calls_01ff.h"

extern int func_01ffefc4();

void func_020436a0(int param_1)

{
  int iVar1;

  if (((int *)param_1)[17] == 0) {
    return;
  }
  iVar1 = func_01ffefc4();
  if (iVar1 == 0) {
    func_01ffdf78(((unsigned int *)param_1)[17]);
  }
  iVar1 = ((int *)param_1)[11];
  if (iVar1 == 0) {
    return;
  }
  do {
    func_020436a0(iVar1);
    iVar1 = ((int *)iVar1)[13];
  } while (iVar1 != 0);
  return;
}
