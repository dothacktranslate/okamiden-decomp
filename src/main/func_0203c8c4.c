#include "src/main/api_0205.h"

#pragma thumb on

void func_0203c8c4(int param_1,int param_2)

{
  func_0205b01c((unsigned int *)(param_1 + 0x10), param_2 + 0x14);
  ((unsigned int *)param_2)[3] = ((unsigned int)0xfffeffff) & ((unsigned int *)param_2)[3];
  return;
}
