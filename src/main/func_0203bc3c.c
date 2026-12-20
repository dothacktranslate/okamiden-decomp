#include "src/main/calls_0204.h"

unsigned int func_0203bc3c(int param_1)

{
  int iVar1;
  int iVar2;
  unsigned int uVar3;

  iVar2 = ((int *)param_1)[4];
  uVar3 = 0;
  if (uVar3 < ((unsigned int *)param_1)[8]) {
    do {
      if (*(int *)(((int *)iVar2)[8] + 0x54) != 0) {
        iVar1 = ((int *)iVar2)[9];
        if (iVar1 == 0) {
          return 0;
        }
        if ((((unsigned int *)iVar1)[3] & 0x80000000) != 0) {
          return 0;
        }
        iVar1 = func_020424d0(iVar1);
        if ((((unsigned short *)iVar1)[25] & 1) == 0) {
          return 0;
        }
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar3 < ((unsigned int *)param_1)[8]);
  }
  return 1;
}
