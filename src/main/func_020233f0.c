#include "src/main/api_0204.h"

#include "src/main/calls_0203.h"

#pragma thumb on

extern int func_02044b5c();

void func_020233f0(unsigned int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  unsigned int uVar1;
  int iVar2;
  int iVar3;

  if (param_4 == 0) {
    uVar1 = func_02044b5c(param_1,0);
    iVar2 = func_02044b5c(param_1,2);
  }
  else {
    uVar1 = func_020366f0(param_1,0);
    iVar2 = func_020366f0(param_1,2);
  }
  if (param_2 != (int *)0x0) {
    iVar3 = func_02044fe8(uVar1);
    *param_2 = *param_2 + param_5 * iVar3;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *param_3 + ((int *)iVar2)[2] * param_5;
  }
  return;
}
