#include "src/main/api_0203.h"

#include "src/main/data_02078.h"

unsigned int func_02023a3c(int param_1)

{
  unsigned int *puVar1;
  int iVar2;

  iVar2 = ((int *)param_1)[23];
  if (iVar2 != 0) {
    puVar1 = (unsigned int *)(void *)data_02078d7c;
    ((unsigned int *)iVar2)[3] = ((unsigned int *)iVar2)[3] & 0xffffffdf;
    func_02038208(*puVar1,((unsigned int *)param_1)[23]);
    ((unsigned int *)param_1)[23] = 0;
    return 1;
  }
  return 0;
}
