#include "src/main/calls_0204.h"

extern int func_02046830();

unsigned int func_02048bac(unsigned int param_1,int param_2)

{
  if (param_2 != 0) {
    func_02046830(param_1);
    func_020462bc(param_1,0xfffffffe);
    return 2;
  }
  return 1;
}
