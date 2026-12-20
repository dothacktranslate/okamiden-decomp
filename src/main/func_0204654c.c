#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

#include "src/main/data_02070.h"

#pragma thumb off

unsigned int func_0204654c(unsigned int param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar1;
  int iVar2;
  unsigned int uVar3;

  iVar1 = func_02045fac();
  iVar2 = func_02045fac(param_1,param_3);
  if (iVar1 != ((unsigned int)data_02070678) && iVar2 != ((unsigned int)data_02070678)) {
    uVar3 = func_02054904(param_1,iVar1,iVar2);
    return uVar3;
  }
  return 0;
}
