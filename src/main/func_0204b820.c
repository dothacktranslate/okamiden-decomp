#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

#include "src/main/data_02074.h"

void func_0204b820(unsigned int param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar1;
  unsigned char auStack_18 [8];

  iVar1 = func_0205411c(param_2,auStack_18);
  if (iVar1 == 0) {
    param_3 = param_2;
  }
  func_0204b744(param_1,param_3,((unsigned int)((unsigned int)&data_02074280)));
  return;
}
