#include "src/main/calls_0204.h"

extern int func_02046414();

void func_0204f008(unsigned int param_1,int param_2)

{
  int iVar1;

  iVar1 = 2;
  if (2 <= param_2) {
    do {
      func_02046414(param_1,iVar1);
      func_02046414(param_1,0xfffffffe);
      func_02047028(param_1,1,0);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= param_2);
    return;
  }
  return;
}
