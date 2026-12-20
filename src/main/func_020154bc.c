#include "src/main/api_0201.h"

#pragma thumb off

unsigned int func_020154bc(unsigned int param_1,unsigned int param_2,unsigned int param_3)

{
  unsigned int local_8;

  local_8 = 0xffffffff;
  func_02015480(param_1, (unsigned int *)(&local_8), (unsigned char *)(param_2), param_3);
  return ~local_8;
}
