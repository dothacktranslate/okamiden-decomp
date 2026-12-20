#include "src/main/calls_0200.h"

/* Pack the fifth argument into the high byte of the first payload word for selector 7. */
void func_0200a670(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,int param_5)

{
  func_0200a6b8(7,param_1 | param_5 << 0x18,param_2,param_3,param_4);
  return;
}
