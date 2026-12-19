#include "src/main/data_02070.h"

typedef unsigned int undefined4;

typedef unsigned char byte;

extern int func_02018d9c();
extern int func_02050028();

void func_020538b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = ((unsigned int)((unsigned int)&data_020708b8));
  iVar4 = 0;
  do {
    uVar5 = *(undefined4 *)(iVar1 + iVar4 * 4);
    uVar2 = func_02018d9c(uVar5);
    uVar2 = func_02050028(param_1,uVar5,uVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4 + 0xa0) = uVar2;
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar4 * 4 + 0xa0);
    iVar4 = iVar4 + 1;
    *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) | 0x20;
  } while (iVar4 < 0x11);
  return;
}
