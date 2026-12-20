#include "src/main/calls_0204.h"

#include "src/main/data_02070.h"

unsigned int func_02046444(void)

{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_02045fac();
  if (iVar1 == ((unsigned int)((unsigned int)&data_02070678))) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = ((unsigned int *)iVar1)[1];
  }
  return uVar2;
}
