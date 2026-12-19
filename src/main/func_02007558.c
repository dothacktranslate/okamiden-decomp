#include "src/main/data_02075.h"

#pragma thumb off
extern int func_02007600();
typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_02007000();
extern int func_02007000();
extern int func_02008b6c();
extern int func_02008b80();

void func_02007558(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint iVar3;

  uVar1 = func_02008b6c();
  iVar3 = *(int *)(((unsigned int)data_02075580) + 4);
  for (;;) { if (!(iVar2 = func_02007600(param_1), iVar2 == 0)) break; {
    *(undefined4 *)(iVar3 + 0x84) = param_1;
    func_02007000(param_1);
    *(unsigned int *)(iVar3 + 0x84) = 0;
  } }
  func_02008b80(uVar1);
  return;
}
