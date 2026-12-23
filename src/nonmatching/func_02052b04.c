#pragma thumb off
#include "src/main/data_02070.h"

/* Return the value of (unsigned int) data_02070678. */
int func_02052b04(int input, int input2)
{
  int inputCopy = input;
  int output = ((((unsigned int *) input2)[2] & ((1 << ((signed char *) inputCopy)[7]) - 1U)) * 0x14) + ((int *) inputCopy)[4];
  for (;;)
  {
    if (!((((int *) output)[3] != 4) || (((int *) output)[2] != input2)))
    {
      break;
    }
    output = ((int *) output)[4];
    if (0 == output)
    {
      {
        return (int) ((unsigned int) data_02070678);
      }
    }
  }

  return output;
}
