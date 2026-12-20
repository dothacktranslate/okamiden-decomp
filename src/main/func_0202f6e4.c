#include "src/main/calls_0202.h"
#include "src/main/calls_0203.h"

#include "src/main/data_02078.h"

#pragma thumb on

void func_0202f6e4(int param_1)

{
  if (((int *)param_1)[18] != 0) {
    func_0202f9e4(param_1);
    func_0203d1d8((*(unsigned int *)((unsigned int)&data_02078f20)),*(unsigned int *)(0x48 + param_1));
    *(unsigned int *)(0x48 + param_1) = 0;
  }
  return;
}
