#include "src/main/calls_0203.h"
#include "src/main/calls_0204.h"

#pragma thumb on

unsigned int func_02023560(register int param_1)

{
  unsigned int uVar1;

  { int okm_condition = (!((((unsigned int *)param_1)[6] & 2) == 0)); if (((okm_condition) != 0)) { {
    func_0203664c(param_1 + 0x34);
  } } else { {
    { { int okm_condition_x_x = (!((((unsigned int *)param_1)[6] & 1) == 0)); if (okm_condition_x_x) { { {
      uVar1 = 0x80000;
    } } } else { { {
      uVar1 = 0x1000;
    } } } } }
    func_02044a24(param_1 + 0x34,uVar1);
    { int okm_condition_x = (!((((unsigned int *)param_1)[6] & 1) == 0)); if (okm_condition_x) { {
      uVar1 = 0x10000;
    } } else { {
      uVar1 = 0x200;
    } } }
    func_02044a24(param_1 + 0x74,uVar1);
    { { int okm_condition_x_x_x = (!((((unsigned int *)param_1)[6] & 1) == 0)); if (okm_condition_x_x_x) { { {
      uVar1 = 0x40000;
    } } } else { { {
      uVar1 = 0x800;
    } } } } }
    func_02044a24(param_1 + 0xb4,uVar1);
  } } }
  ((unsigned int *)param_1)[8] = 0;
  return 1;
}
