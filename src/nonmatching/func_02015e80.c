#pragma thumb off
#include "src/main/data_02078.h"
#include "src/main/ds38_calls.h"

/* Store 1 after the call to func_02018c74. */
void func_02015e80(void)
{
  register int argument1;
  argument1 = 1;
  func_02018c74(argument1);
  *((unsigned int *) (((unsigned int) data_020787b4) + 0xc)) = 1;
  func_02015ea8(1);
  return;
}
