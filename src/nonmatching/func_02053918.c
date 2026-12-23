#pragma thumb off
#include "src/main/ds38_calls.h"

/* Use mask 0xff to isolate the selected bits. */
int func_02053918(int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  int output = func_02052b04(inputCopy, input3);
  if (((int *) output)[1] != 0)
  {
    {
      int returnValue = output;
      return returnValue;
    }
  }
  ((unsigned char *) inputCopy)[6] = ((unsigned char *) inputCopy)[6] | ((unsigned char) (1 << (input2 & 0xff)));
  return 0;
}
