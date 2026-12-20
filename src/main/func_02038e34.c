#include "src/main/calls_0203.h"

void func_02038e34(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  if (param_3 > param_4) {
    return;
  }
  do {
    func_02038d88(param_1,param_2,param_3);
    param_3 = param_3 + 1;
  } while (param_3 <= param_4);
  return;
}
