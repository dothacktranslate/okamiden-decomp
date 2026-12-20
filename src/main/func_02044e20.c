#include "src/main/calls_0204.h"

/* A zero result from func_020449e8 skips the subsequent call to func_02044bf4. */
void func_02044e20(int param_1,unsigned int param_2,int param_3,unsigned int param_4,unsigned int param_5)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = func_020449e8(param_1,0), iVar1 != 0)) {
    func_02044b6c(iVar1,param_2,param_5);
  }
  if (param_3 == 0) {
    return;
  }
  iVar1 = func_020449e8(param_3,2);
  if (iVar1 == 0) {
    return;
  }
  func_02044bf4(iVar1,param_4,param_5);
  return;
}
