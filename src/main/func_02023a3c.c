#include "src/main/data_02078.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_02038208();

undefined4 func_02023a3c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)(void *)data_02078d7c;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffffffdf;
    func_02038208(*puVar1,*(undefined4 *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return 1;
  }
  return 0;
}
