#include "src/main/data_02075.h"

#pragma thumb off
typedef unsigned int undefined4;

extern int func_02006a20();
extern int func_02006bf4();
extern int func_02008b6c();
extern int func_02008b80();

void func_02007000(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = func_02008b6c();
  iVar2 = **(int **)(data_02075564 + 8);
  if (param_1 != 0) {
    *(int *)(iVar2 + 0x78) = param_1;
    func_02006a20(param_1,iVar2);
  }
  *(undefined4 *)(iVar2 + 100) = 0;
  func_02006bf4();
  func_02008b80(uVar1);
  return;
}
