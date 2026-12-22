#pragma thumb on
#include "src/main/ds35_calls.h"

/* Start the action only when both the slot and the shared status allow it. */
void func_02041b90(int address, unsigned int unused1, unsigned int unused2, unsigned int context)
{
  unsigned int *state = (unsigned int *) address;
  if ((!(state[123] & 63)) && (!((*(*((unsigned int **) data_02078e48))) << 31)))
  {
    func_020419d4((int) state, 4, 0, context);
    state[123] |= 16;
  }
}
