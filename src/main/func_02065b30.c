#include "src/main/data_0207d.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

undefined4 func_02065b30(uint param_1)

{
  undefined4 uVar1;

  { { int okm_condition = !!(!(param_1 < *(uint *)(*(int *)((*(unsigned int *)((unsigned int)&data_0207da80)) + 0x90) + 8))); if (okm_condition) { { {
    uVar1 = 0;
  } } } else { { {
    uVar1 = *(undefined4 *)(*(int *)((*(unsigned int *)((unsigned int)&data_0207da80)) + 0x90) + param_1 * 0x10 + 0x14);
  } } } } }
  return uVar1;
}
