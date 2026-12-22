#pragma thumb on
#include "src/main/ds34_calls.h"

/* Choose the action slot and mark it active. */
void func_02041acc(int address, unsigned int unused1, unsigned int unused2, unsigned int context)
{
  unsigned int *state = (unsigned int *) address;
  int slot = (state[123] & 9) != 0;
  func_020419d4((int) state, 5, slot, context);
  (state + slot)[123] |= 32;
}
