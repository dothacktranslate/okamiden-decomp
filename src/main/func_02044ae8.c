#include "src/main/calls_0204.h"

#include "src/main/data_02078.h"

extern int func_02036eb8();

void func_02044ae8(unsigned int param_1,unsigned int param_2)

{
  unsigned int *puVar1;
  unsigned int uVar2;
  int iVar3;
  unsigned int uVar4;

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
