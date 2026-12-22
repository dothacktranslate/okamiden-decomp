#pragma thumb off
#include "src/main/ds34_calls.h"

/* Wait for an active transfer before releasing the bank and clearing its state. */
void func_020051f0(void)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    func_020093b8(channel);
  }
  unsigned int *state = (unsigned int *) data_020754c0;
  func_020059e0(state[0]);
  state[0] = 0;
  state[4] = 0;
}
