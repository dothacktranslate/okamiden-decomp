#include "src/main/data_02077.h"

void func_0200ae3c(void)

{
  unsigned int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = ((unsigned int)((unsigned int)&data_02077400));
  do {
    *(unsigned int *)(iVar1 + iVar3 * 0xc) = 0;
    iVar2 = iVar1 + iVar3 * 0xc;
    *(unsigned int *)(4 + iVar2) = 0;
    iVar3 = iVar3 + 1;
    ((unsigned char *)iVar2)[8] = 0;
  } while (iVar3 < 8);
  return;
}
