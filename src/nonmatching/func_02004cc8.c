#pragma thumb off
#include "src/main/data_02075.h"
#include "src/main/ds34_calls.h"

/* Wait for an active transfer before releasing the bank and clearing its state. */
void func_02004cc8(void)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    func_020093b8(channel);
  }
  unsigned int *state = (unsigned int *) data_020754a4;
  func_02005c10(state[0]);
  state[0] = 0;
}
