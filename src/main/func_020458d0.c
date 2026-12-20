#include "src/main/calls_0205.h"

void func_020458d0(int param_1)

{
  if ((((unsigned int *)param_1)[2] & 2) != 0) {
    func_0205765c(param_1 + 0x420);
    ((unsigned int *)param_1)[2] = ((unsigned int *)param_1)[2] & 0xfffffffd;
  }
  if ((((unsigned int *)param_1)[2] & 4) == 0) {
    return;
  }
  func_0205765c(param_1 + 0x43c);
  ((unsigned int *)param_1)[2] = ((unsigned int *)param_1)[2] & 0xfffffffb;
  return;
}
