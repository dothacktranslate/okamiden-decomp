#pragma thumb off
#include "src/main/ds38_calls.h"

/* Return the value of output. */
unsigned int func_02046464(unsigned int input, int input2)
{
  int inputCopy = input2;
  unsigned int output;
  output = (unsigned int) data_02073998;
  if ((-1) != inputCopy)
  {
    output = *((unsigned int *) (((unsigned int) data_0207088c) + (inputCopy * 4)));
  }
  {
    unsigned int returnValue = output;
    return returnValue;
  }
}
