#include "src/main/data_02070.h"

#pragma thumb off
typedef unsigned int undefined4;

extern int func_02045fac();
extern int func_02054904();

undefined4 func_0204654c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = func_02045fac();
  iVar2 = func_02045fac(param_1,param_3);
  if (iVar1 != ((unsigned int)data_02070678) && iVar2 != ((unsigned int)data_02070678)) {
    uVar3 = func_02054904(param_1,iVar1,iVar2);
    return uVar3;
  }
  return 0;
}
