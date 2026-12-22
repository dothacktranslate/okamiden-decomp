#pragma thumb off
#include "src/main/data_02075.h"
#include "src/main/ds34_calls.h"

/* Wait for an active transfer before releasing the bank and clearing its state. */
void func_02004c0c(void)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    func_020093b8(channel);
  }
  unsigned int *state = (unsigned int *) data_020754a4;
  func_020056f0(state[2]);
  state[2] = 0;
  state[1] = 0;
}
