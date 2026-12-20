#include "src/main/api_0200.h"

typedef int code();

extern int func_02009b68();

unsigned int func_0200d2cc(int *param_1,unsigned int param_2,int param_3)

{
  unsigned int uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (!(*(int *)(*(int *)(0x20 + iVar2) + 0x1c) == 0)) {
    func_02009b68(param_1[1]);
    uVar1 = 0;
  } else {
    uVar1 = (**(code **)(*(int *)(0x20 + iVar2) + 0x20))(iVar2,param_2,param_1[1],param_3);
    uVar1 = func_0200b7f0(((int *)iVar2)[2],uVar1);
  }
  param_1[1] = param_1[1] + param_3;
  return uVar1;
}
