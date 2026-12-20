#include "src/main/api_0204.h"

#include "src/main/calls_0204.h"

extern int func_02048174();

void func_02048c28(unsigned int param_1)

{
  unsigned int uVar1;

  uVar1 = func_020479b8(param_1,1,0,0);
  uVar1 = func_02048174(param_1,uVar1);
  func_02048bac(param_1,uVar1);
  return;
}
