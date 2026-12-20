#include "src/main/calls_0203.h"

unsigned int func_02037ce4(unsigned int param_1,int *param_2)

{
  int iVar1;

  iVar1 = func_02037ca4();
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
    }
    return ((unsigned int *)iVar1)[4];
  }
  return 0xffffffff;
}
