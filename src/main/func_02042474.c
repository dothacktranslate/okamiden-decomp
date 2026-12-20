#include "src/main/api_0203.h"

#include "src/main/calls_0204.h"

#pragma thumb on

int func_02042474(int param_1)

{
  func_02039a1c(param_1 + 0xc0);
  ((unsigned int *)param_1)[73] = 0;
  ((unsigned int *)param_1)[113] = 0;
  ((unsigned int *)param_1)[115] = 0;
  ((unsigned int *)param_1)[117] = 0x80000000;
  ((unsigned int *)param_1)[119] = 0;
  ((unsigned int *)param_1)[255] = 0;
  ((unsigned int *)param_1)[256] = 0;
  func_02041540(param_1);
  return param_1;
}
