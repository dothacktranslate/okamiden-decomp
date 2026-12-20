#include "src/main/calls_0201.h"
#include "src/main/calls_0204.h"

#include "src/main/data_02074.h"

unsigned int func_0204eaa0(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)
{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_02019064(param_2,(int)(*(signed char *)((unsigned int)&data_02074564)));
  if (iVar1) {
    param_2 = iVar1 + 1;
  }
  uVar2 = func_02047d64(param_1,param_2,((unsigned int)((unsigned int)&data_02074568)),((unsigned int)((unsigned int)&data_0207456c)));
  uVar2 = func_02046960(param_1,((unsigned int)((unsigned int)&data_02074570)),uVar2);
  func_0204626c(param_1,0xfffffffe);
  return uVar2;
}
