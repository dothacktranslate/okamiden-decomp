#include "src/main/calls_0203.h"

extern int func_02035334();

void func_02035354(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned char auStack_10 [20];
  unsigned int uStack_c;

  uStack_c = param_4;
  iVar1 = func_02035334();
  func_02035834(auStack_10 + 16,iVar1,iVar1 + 4,param_2 + 4);
  return;
}
