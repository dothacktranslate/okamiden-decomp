#include "src/main/calls_overlay.h"

#pragma thumb on

extern int func_0202b26c();

void func_0202d2d8(unsigned int param_1,int param_2,int param_3,unsigned int param_4)

{
  func_0202b26c(param_1,param_2 + param_3 * 0x10000,param_3 * 0x10000,param_4);
  func_ov006_020a1114();
  return;
}
