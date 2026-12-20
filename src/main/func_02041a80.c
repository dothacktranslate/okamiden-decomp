#include "src/main/api_0204.h"

#pragma thumb on

void func_02041a80(int param_1)

{
  func_02041a4c(param_1,0);
  ((unsigned int *)param_1)[123] = ((unsigned int *)param_1)[123] & 0xfffffffe;
  return;
}
