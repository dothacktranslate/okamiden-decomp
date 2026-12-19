#include "src/main/data_0207d.h"

#pragma thumb off
typedef unsigned int undefined4;

extern int func_020648a8();

void func_02064400(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ((unsigned int)data_0207d054);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x44 + iVar1;
    if (*(unsigned char *)(iVar2 + 0x2c) != '\0') {
      func_020648a8(iVar2,param_1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}
