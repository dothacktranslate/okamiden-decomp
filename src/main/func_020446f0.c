#include "src/main/api_0203.h"

#pragma thumb off

typedef int code();

unsigned int func_020446f0(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uStack_10;

  if (param_2 != 0) {
    if (((int *)param_2)[15] != 0) {
      func_02032c20(((int *)param_2)[15]);
      ((unsigned int *)param_2)[15] = 0;
    }
    func_02035870((int *)(&uStack_10), (int *)(param_1 + 0xc), (int *)(param_2 + 4));
    (**(code **)(*((int **)param_1)[1] + 0xc))(((int **)param_1)[1],param_2);
    return 1;
  }
  return 0;
}
