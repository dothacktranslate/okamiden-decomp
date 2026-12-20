#include "src/main/api_0205.h"

extern int func_02065eec();

int func_02065eb8(unsigned int *param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  func_020561c4((unsigned int *)(param_1 + 1), 0xc);
  *param_1 = param_2;
  iVar1 = func_02065eec(param_1);
  return iVar1 != 0;
}
