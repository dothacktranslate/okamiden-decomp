#include "src/main/calls_0203.h"

#pragma thumb off

typedef int code();

extern int func_02035870();

unsigned int func_02038854(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uStack_10;

  iVar1 = func_02038690();
  if (iVar1 != 0) {
    func_02035870(&uStack_10,param_1 + 0xc,iVar1 + 4);
    (**(code **)(*((int **)param_1)[1] + 0xc))(((int **)param_1)[1],iVar1);
    return 1;
  }
  return 0;
}
