#include "src/main/calls_0206.h"

#include "src/main/data_0207d.h"

#pragma thumb off

void func_02064400(unsigned int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ((unsigned int)data_0207d054);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x44 + iVar1;
    if (((unsigned char *)iVar2)[44] != '\0') {
      func_020648a8(iVar2,param_1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}
