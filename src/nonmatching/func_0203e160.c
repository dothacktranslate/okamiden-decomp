#pragma thumb on
#include "src/main/ds45_calls.h"

/* Use mask 0x10000000 to isolate the selected bits. */
unsigned int func_0203e160(int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  int number;
  if (((((unsigned int *) inputCopy)[3] & 0x10000000) != 0) && ((((unsigned int *) inputCopy)[3] & 0x20000000) == 0))
  {
    number = ((int *) inputCopy)[12];
    if ((((int *) number)[7] != 0) && (((int *) number)[4] != 0))
    {
      func_0203ba20(number, 0);
      ((unsigned int *) inputCopy)[3] = ((unsigned int *) inputCopy)[3] | 0x20000000;
    }
    if ((((unsigned int *) inputCopy)[3] & 0x20000000) != 0)
    {
      {
        return (unsigned int) 1;
      }
    }
    return 0;
  }
  else
  {
    return 1;
  }
}
