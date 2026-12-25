#pragma thumb off
#include "src/main/calls_0200.h"
#include "src/main/data_02075.h"

/* Preserve interrupt state during the update. */
unsigned int func_02007290(register unsigned int input)
{
  unsigned int inputCopy = input;
  register unsigned int output;
  int savedMask = func_02008b6c();
  output = *((unsigned int *) (((unsigned int) data_02075564) + 0x28));
  *((unsigned int *) (((unsigned int) data_02075564) + 0x28)) = inputCopy;
  func_02008b80(savedMask);
  {
    unsigned int returnValue = output;
    return returnValue;
  }
}
