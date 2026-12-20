#include "src/main/calls_0205.h"

void func_0205eed0(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  uVar1 = 0;
  if (((unsigned char *)param_1)[24] > uVar1) {
  do {
      func_0205edd4(param_1,uVar1,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < ((unsigned char *)param_1)[24]);
  }
  return;
}
