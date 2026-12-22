#pragma thumb off
#include "src/main/ds34_calls.h"

/* Wait for an active transfer before releasing the bank and clearing its state. */
void func_02004f60(void)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    func_020093b8(channel);
  }
  unsigned int *state = (unsigned int *) data_020754c0;
  func_0200578c(state[5]);
  state[7] = 0;
  state[6] = 0;
  state[1] = 0;
  state[5] = 0;
}
