#include "src/main/data_02078.h"
typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_02036eb8();
extern int func_020449e8();

void func_02044ae8(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((param_2 & 0x8100) != 0) {
    uVar2 = func_020449e8(param_1,0);
    func_02036eb8((*(unsigned int *)((unsigned int)&data_02078d74)),uVar2);
  }
  puVar1 = ((unsigned int)((unsigned int)&data_02078d74));
  iVar3 = 0;
  uVar4 = 0x200;
  do {
    if ((param_2 & (uVar4 | uVar4 << 7)) != 0) {
      uVar2 = func_020449e8(param_1,iVar3);
      func_02036eb8(*puVar1,uVar2);
    }
    uVar4 = uVar4 * 2;
    iVar3 = iVar3 + 1;
  } while (uVar4 <= 0x4000);
  return;
}
