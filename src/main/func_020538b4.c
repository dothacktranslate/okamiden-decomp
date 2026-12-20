#include "src/main/api_02018.h"

#include "src/main/calls_0205.h"

#include "src/main/data_02070.h"

void func_020538b4(int param_1)

{
  int iVar1;
  unsigned int uVar2;
  int iVar3;
  int iVar4;
  unsigned int uVar5;

  iVar1 = ((unsigned int)((unsigned int)&data_020708b8));
  iVar4 = 0;
  do {
    uVar5 = *(unsigned int *)(iVar1 + iVar4 * 4);
    uVar2 = func_02018d9c((char *)(uVar5));
    uVar2 = func_02050028(param_1,uVar5,uVar2);
    *(unsigned int *)(((int *)param_1)[4] + iVar4 * 4 + 0xa0) = uVar2;
    iVar3 = *(int *)(((int *)param_1)[4] + iVar4 * 4 + 0xa0);
    iVar4 = iVar4 + 1;
    ((unsigned char *)iVar3)[5] = ((unsigned char *)iVar3)[5] | 0x20;
  } while (iVar4 < 0x11);
  return;
}
