#include "src/main/data_02074.h"

typedef unsigned int undefined4;

extern int func_02019064();
extern int func_0204626c();
extern int func_02046960();
extern int func_02047d64();

undefined4 func_0204eaa0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = func_02019064(param_2,(int)(*(signed char *)((unsigned int)&data_02074564)));
  if (!(iVar1)) {} else {
    param_2 = iVar1 + 1;
  }
  uVar2 = func_02047d64(param_1,param_2,((unsigned int)((unsigned int)&data_02074568)),((unsigned int)((unsigned int)&data_0207456c)));
  uVar2 = func_02046960(param_1,((unsigned int)((unsigned int)&data_02074570)),uVar2);
  func_0204626c(param_1,0xfffffffe);
  return uVar2;
}
