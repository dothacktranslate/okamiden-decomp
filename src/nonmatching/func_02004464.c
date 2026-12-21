#pragma thumb off
#include "src/main/ds20_calls.h"

/* Use the alternate transfer for lengths above 28 when a channel is available. */
void func_02004464(unsigned int input, int input2, unsigned int input3, unsigned int input4)
{
  unsigned int inputCopy = input;
  int number;
  number = func_02003c2c();
  unsigned int channel;
  channel = *((unsigned int *) data_02070d64);
  if ((channel != (-1)) && (0x1c < input3))
  {
    unsigned int argument1;
    argument1 = channel;
    func_0200910c(argument1, inputCopy, number + (unsigned int) input2, input3, 1);
    return;
  }
  func_02009884(inputCopy, number + (unsigned int) input2, input3);
  return;
}
