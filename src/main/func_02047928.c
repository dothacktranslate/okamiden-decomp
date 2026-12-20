#include "src/main/calls_0204.h"

extern int func_02046444();

void func_02047928(unsigned int param_1,unsigned int param_2,int param_3)

{
  int iVar1;

  iVar1 = func_02046444();
  if (param_3 == iVar1) {
    return;
  }
  func_02047674(param_1,param_2,param_3);
  return;
}
