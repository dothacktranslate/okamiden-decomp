#include "src/main/data_0207d.h"

/* Return zero for an out-of-range index. The table uses a 16-byte stride. */
unsigned int func_02065b30(unsigned int param_1)

{
  unsigned int uVar1;

  { { int okm_condition = (!(param_1 < *(unsigned int *)(*(int *)((*(unsigned int *)((unsigned int)&data_0207da80)) + 0x90) + 8))); if (okm_condition) { { {
    uVar1 = 0;
  } } } else { { {
    uVar1 = *(unsigned int *)(*(int *)((*(unsigned int *)((unsigned int)&data_0207da80)) + 0x90) + param_1 * 0x10 + 0x14);
  } } } } }
  return uVar1;
}
