#include "src/main/api_0203.h"

#include "src/main/calls_0201.h"

#pragma thumb on

void func_0203c8e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(0xac + param_1) + param_2 * 0xc);
  iVar1 = (unsigned int)*(unsigned short *)(*(int *)(0x1c + param_3) + 4) * 0x1000;
  if (param_5 >= iVar1) {
    param_5 = iVar1;
  }
  if (0x1000 < param_5) {
    ((unsigned int *)param_3)[6] = 0;
    ((unsigned int *)param_4)[6] = 0x1000;
    *piVar2 = param_3;
    piVar2[1] = param_4;
    iVar1 = func_0201e9d4(0x1000,param_5 / 4096);
    piVar2[2] = iVar1;
    return;
  }
  ((unsigned int *)param_3)[6] = 0x1000;
  ((unsigned int *)param_4)[6] = 0x1000;
  piVar2[2] = 0;
  func_0203c8c4(param_1,param_4);
  return;
}
