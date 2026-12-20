#include "src/main/calls_0204.h"

#pragma thumb off

extern int func_0204e430();
extern int func_0204e55c();

extern int func_0204fbc8();

int func_0204fca0(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_0204e55c(param_1,0,0,0x68);
  func_0204e430(param_1,iVar1,8);
  func_0204fbc8(iVar1,((unsigned int *)param_1)[4]);
  func_0204fa34(iVar1,param_1);
  ((unsigned int *)iVar1)[18] = ((unsigned int *)param_1)[18];
  ((unsigned int *)iVar1)[19] = ((unsigned int *)param_1)[19];
  ((unsigned char *)iVar1)[56] = ((unsigned char *)param_1)[56];
  uVar2 = ((unsigned int *)param_1)[15];
  ((unsigned int *)iVar1)[15] = uVar2;
  ((unsigned int *)iVar1)[17] = ((unsigned int *)param_1)[17];
  ((unsigned int *)iVar1)[16] = uVar2;
  return iVar1;
}
