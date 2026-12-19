#include "src/main/data_02073.h"

#pragma thumb on

typedef unsigned char undefined1;
typedef unsigned int undefined4;

extern int func_02001c28();
extern int func_02018ba4();

void func_02040450(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  func_02018ba4(param_1 + 0x6e,((unsigned int)((unsigned int)&data_02073364)));
  func_02018ba4(param_1 + 0x8e,((unsigned int)((unsigned int)&data_02073368)),param_2);
  *(undefined1 *)(param_1 + 0xec) = param_4;
  func_02001c28(param_1 + 0xa4);
  return;
}
