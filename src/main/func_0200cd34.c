#include "src/main/calls_0200.h"

extern int func_020077e8();

extern int func_020099f0();

void func_0200cd34(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ((int *)param_1)[1];
  iVar2 = ((int *)param_1)[2];
  iVar3 = iVar2 + ((int *)param_1)[3];
  func_0200785c(iVar1,iVar3);
  func_020077e8(iVar1,iVar3);
  func_020099f0(iVar1 + iVar2,0,iVar3 - iVar2);
  return;
}
