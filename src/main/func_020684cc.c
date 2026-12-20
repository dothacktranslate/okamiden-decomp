#include "src/main/api_0206.h"

extern int func_02009b68();

unsigned int func_020684cc(int param_1,unsigned int param_2)

{
  unsigned int uVar1;

  uVar1 = func_02065b30(param_2);
  ((unsigned int *)param_1)[43] = uVar1;
  func_02009b68(uVar1,param_1 + 0xb0,0x40);
  return 1;
}
