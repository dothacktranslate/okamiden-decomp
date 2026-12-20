#include "src/main/calls_0206.h"

#pragma thumb off

int func_02064cac(int param_1,int param_2,int param_3)

{
  unsigned char bVar1;
  int iVar2;
  unsigned int uVar3;
  int iVar4;

  uVar3 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    do {
      bVar1 = *(unsigned char *)(param_3 + iVar4);
      iVar2 = param_1 + iVar4;
      iVar4 = iVar4 + 1;
      ((unsigned char *)iVar2)[84] = bVar1;
      uVar3 = uVar3 | 1 << (unsigned int)bVar1;
    } while (iVar4 < param_2);
  }
  iVar4 = func_02064224(uVar3);
  if (iVar4 == 0) return 0;
  {
    ((int *)param_1)[20] = param_2;
    ((unsigned int *)param_1)[19] = uVar3;
  }
  return 1;
}
