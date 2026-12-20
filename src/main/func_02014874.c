#include "src/main/calls_0200.h"

#pragma thumb off

extern int WaitByLoop();

void func_02014874(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = func_0200b5ac(0xd,param_1,0);
  if (iVar1 != 0) {
    do {
      WaitByLoop(1);
      iVar1 = func_0200b5ac(0xd,param_1,0);
    } while (iVar1 != 0);
    return;
  }
  return;
}
