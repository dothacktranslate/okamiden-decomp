#include "src/main/calls_0205.h"

#pragma thumb off

void func_0205f498(unsigned int param_1,int *param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  int iVar2 = *param_2;
  uVar1 = (unsigned int)*(unsigned short *)(param_2[2] + 4);
  if (!(iVar2 < (int)(uVar1 * 0x1000))) {
    iVar2 = uVar1 * 0x1000 + -1;
  } else {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  func_0205f778(param_2[2],param_3,iVar2,param_1);
  return;
}
