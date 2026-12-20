#include "src/main/calls_0205.h"

#include "src/main/data_02074.h"

extern int func_020539b8();

/* A zero result from func_02056100 skips the subsequent call to func_020539b8. */
void func_020539bc(int param_1)

{
  int iVar1;

  iVar1 = func_02056100(((unsigned int *)param_1)[1]);
  if (iVar1 == 0) {
    return;
  }
  func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074de4)));
  return;
}
