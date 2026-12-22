#pragma thumb off
#include "src/main/ds32_calls.h"

/* Use the transfer channel for lengths above 28 when available. */
void func_02004078(unsigned int source, unsigned int offset, unsigned int length, unsigned int unused)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if ((channel != (-1)) && (length > 28))
  {
    func_0200910c(channel, source, 0x5000400U + offset, length, 1);
    return;
  }
  func_02009884(source, 0x5000400U + offset, length);
}
