#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned int undefined4;

extern int func_0202f9e4();
extern int func_0203d1d8();

void func_0202f6e4(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0202f9e4(param_1);
    func_0203d1d8((*(unsigned int *)((unsigned int)&data_02078f20)),*(undefined4 *)(0x48 + param_1));
    *(undefined4 *)(0x48 + param_1) = 0;
  }
  return;
}
