#pragma thumb off
#include "src/main/calls_0200.h"
#include "src/main/ds25_calls.h"

/* Use mask 0x10 to isolate the selected bits. */
unsigned int func_0201340c(unsigned int input, int input2)
{
  unsigned int inputCopy = input;
  unsigned int output;
  int number = (inputCopy & 0x10) != 0;
  if (number)
  {
    input2 = 1;
  }
  if (!number)
  {
    input2 = 0;
  }
  output = 0;
  if ((inputCopy & 0xffffffef) < 4)
  {
    output = (unsigned int) data_0206de50;
    if (0 != input2)
    {
      func_02008e58();
      output = 0;
    }
  }
  return output;
}
