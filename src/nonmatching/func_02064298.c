#pragma thumb off
#include "src/main/ds36_calls.h"

/* Update the shared state words. */
void func_02064298(unsigned int mask)
{
  unsigned int *state = (unsigned int *) data_0207d030;
  state[0] &= ~mask;
}
