#include "src/main/data_02074.h"

typedef unsigned int undefined4;

extern int func_020539b8();
extern int func_02056100();

void func_020539bc(int param_1)

{
  int iVar1;

  iVar1 = func_02056100(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074de4)));
  return;
}
