#pragma thumb off
#include "src/main/ds32_calls.h"

/* Use the transfer channel for lengths above 28 when available. */
void func_020044d4(unsigned int source, unsigned int offset, unsigned int length, unsigned int unused)
{
  unsigned int baseAddress = func_02003c4c();
  unsigned int channel = *((unsigned int *) data_02070d64);
  if ((channel != (-1)) && (length > 28))
  {
    func_0200910c(channel, source, baseAddress + offset, length, 1);
    return;
  }
  func_02009884(source, baseAddress + offset, length);
}
