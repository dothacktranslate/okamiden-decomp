#include "src/main/data_02074.h"

typedef unsigned char undefined1;
typedef unsigned int undefined4;

extern int func_0204b744();
extern int func_0205411c();

void func_0204b820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [8];

  iVar1 = func_0205411c(param_2,auStack_18);
  if (iVar1 == 0) {
    param_3 = param_2;
  }
  func_0204b744(param_1,param_3,((unsigned int)((unsigned int)&data_02074280)));
  return;
}
