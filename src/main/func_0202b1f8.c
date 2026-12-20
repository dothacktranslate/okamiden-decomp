#include "src/main/calls_0202.h"

#pragma thumb on

void func_0202b1f8(int param_1,int param_2,unsigned int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        func_0202b130(iVar1,param_3,((unsigned int)0x0000ffff));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}
