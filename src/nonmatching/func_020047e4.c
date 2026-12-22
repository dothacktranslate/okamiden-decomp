#pragma thumb off
#include "src/main/ds33_calls.h"

/* Use the transfer channel for lengths above 48 when available. */
void func_020047e4(unsigned int source, unsigned int offset, unsigned int length, unsigned int unused)
{
  unsigned int baseAddress = func_02003ec4();
  unsigned int channel = *((unsigned int *) data_02070d64);
  if ((channel != (-1)) && (length > 48))
  {
    func_02009068(channel, source, baseAddress + offset, length, 1);
    return;
  }
  func_020098b4((unsigned int *) source, (unsigned int *) (baseAddress + offset), length);
}
