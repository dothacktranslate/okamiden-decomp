#include "src/main/calls_0205.h"

void func_020614e8(unsigned int *param_1)

{
  unsigned int uVar1;
  unsigned int uVar2;
  unsigned int *puVar3;
  unsigned int uVar4;

  uVar1 = *param_1;
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      puVar3 = param_1 + 10;
      uVar2 = 0x19;
      uVar4 = 0xc;
    }
    else {
      puVar3 = param_1 + 0x13;
      uVar2 = 0x1c;
      uVar4 = 3;
    }
  }
  else {
    if ((uVar1 & 2) != 0) goto LAB_0206153c;
    puVar3 = param_1 + 10;
    uVar2 = 0x1a;
    uVar4 = 9;
  }
  func_0205e0c0(uVar2,puVar3,uVar4);
LAB_0206153c:
  if ((*param_1 & 1) != 0) {
    return;
  }
  func_0205e0c0(0x1b,param_1 + 1,3);
  return;
}
