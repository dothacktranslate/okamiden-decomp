#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

unsigned int func_020464b0(void)

{
  int iVar1;
  unsigned int uVar2;
  unsigned char auStack_10 [8];

  iVar1 = func_02045fac();
  uVar2 = 1;
  if ((((int *)iVar1)[1] != 3) && (iVar1 = func_0205411c(iVar1,auStack_10), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}
