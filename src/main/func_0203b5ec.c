#include "src/main/data_02078.h"

#pragma thumb on

extern int func_0203d7e0();
extern int func_0205e558();

void func_0203b5ec(int param_1)

{
  func_0203d7e0((*(unsigned int *)((unsigned int)&data_02078f64)),param_1);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0205e558();
  }
  return;
}
