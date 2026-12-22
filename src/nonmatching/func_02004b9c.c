#pragma thumb off
#include "src/main/data_02075.h"
#include "src/main/ds33_calls.h"

/* Fall back to a direct copy when the transfer channel is unavailable. */
void func_02004b9c(unsigned int source, unsigned int offset, unsigned int length, unsigned int unused)
{
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    func_020092bc(channel, source, (*((unsigned int *) (data_020754a4 + 4))) + offset, length, 0, 0, 1);
    return;
  }
  {
    func_020098b4((unsigned int *) source, (unsigned int *) ((*((unsigned int *) (data_020754a4 + 4))) + offset), length);
  }
}
