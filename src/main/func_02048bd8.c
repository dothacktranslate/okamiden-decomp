#include "src/main/api_0204.h"

#include "src/main/calls_0204.h"

#pragma thumb off

extern int func_02047988();

void func_02048bd8(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  unsigned int uVar2;
  unsigned int local_10;
  uVar1 = func_02047988(param_1,1,&local_10);
  uVar2 = func_020479b8(param_1,2,uVar1,0);
  uVar1 = func_0204819c(param_1,uVar1,local_10,uVar2);
  func_02048bac(param_1,uVar1);
  return;
}
