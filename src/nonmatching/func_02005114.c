#pragma thumb off
#include "src/main/ds34_calls.h"

/* Copy into the selected bank using the transfer channel when available. */
void func_02005114(unsigned int source, unsigned int length)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  unsigned int address = ((unsigned int *) data_020754c0)[4];
  if (channel != (-1))
  {
    func_020092bc(channel, source, address, length, 0, 0, 1);
    return;
  }
  func_020098b4((unsigned int *) source, (unsigned int *) address, length);
}
