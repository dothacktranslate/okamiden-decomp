#pragma thumb off
#include "src/main/ds20_calls.h"

/* Use the alternate transfer for lengths above 28 when a channel is available. */
void func_02004014(unsigned int input, int input2, unsigned int input3, unsigned int input4)
{
  unsigned int inputCopy = input;
  unsigned int channel = *((unsigned int *) data_02070d64);
  if (channel != (-1))
  {
    {
      int branchTaken = !(!(0x1c < input3));
      if (branchTaken)
      {
        unsigned int argument1;
        argument1 = channel;
        func_0200910c(argument1, inputCopy, ((unsigned int) input2) + 0x5000000, input3, 1);
        return;
      }
    }
  }
  func_02009884(inputCopy, ((unsigned int) input2) + 0x5000000, input3);
  return;
}
