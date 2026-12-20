#include "src/main/api_0205.h"

#include "src/main/calls_0205.h"

#pragma thumb off

extern int func_02056900();

void func_02056974(unsigned short *param_1)

{
  int iVar1;
  int iVar2;
  unsigned short uVar3;

  *(int *)(2 + param_1) = *(int *)(param_1 + 2) + (int)param_1;
  iVar1 = func_020568e4(param_1);
  uVar3 = 0;
  if (uVar3 < *param_1) {
    do {
      iVar2 = func_0205694c(param_1,uVar3);
      ((int *)iVar2)[1] = ((int *)iVar2)[1] + iVar1;
      ++uVar3;
    } while (uVar3 < *param_1);
  }
  if (*(int *)(param_1 + 6) != 0) {
    iVar1 = *(int *)(param_1 + 6) + (int)param_1;
    *(int *)(param_1 + 6) = iVar1;
    ((int *)iVar1)[1] = ((int *)iVar1)[1] + iVar1;
    *(int *)(param_1 + 6) = iVar1;
  }
  if (*(int *)(param_1 + 10) == 0) {
    return;
  }
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + (int)param_1;
  func_02056900();
  return;
}
