#include "src/main/calls_0205.h"

extern int func_02056b88();

unsigned int func_02056744(unsigned int param_1,int *param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = func_02056b88(param_1,((unsigned int)0x41424e4b));
  if (iVar1 != 0) {
    func_0205678c(iVar1 + 8);
    *param_2 = iVar1 + 8;
    return 1;
  }
  *param_2 = 0;
  return 0;
}
