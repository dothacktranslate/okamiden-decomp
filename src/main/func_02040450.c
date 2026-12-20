#include "src/main/calls_0200.h"
#include "src/main/calls_0201.h"

#include "src/main/data_02073.h"

#pragma thumb on

void func_02040450(int param_1,unsigned int param_2,unsigned int param_3,unsigned char param_4)

{
  func_02018ba4(param_1 + 0x6e,((unsigned int)((unsigned int)&data_02073364)));
  func_02018ba4(param_1 + 0x8e,((unsigned int)((unsigned int)&data_02073368)),param_2);
  ((unsigned char *)param_1)[236] = param_4;
  func_02001c28(param_1 + 0xa4);
  return;
}
