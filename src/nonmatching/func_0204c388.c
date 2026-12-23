#pragma thumb off
#include "src/main/ds39_calls.h"

/* Use mask 2 to isolate the selected bits. */
int func_0204c388(int input, int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  int number;
  int argument2;
  int number2;
  number2 = ((int *) inputCopy)[8];
  argument2 = 1;
  func_0204be48(inputCopy, argument2, 0xffffffff);
  if ((*((char *) ((*(*((int **) (((int *) inputCopy)[5] + 4)))) + 6))) == '\0')
  {
    for (; ((((unsigned char *) inputCopy)[56] & 2) != 0) && ((number = *((int *) (((int *) inputCopy)[5] + 0x14)), *((int *) (((int *) inputCopy)[5] + 0x14)) = (-1) + number, number != 0));)
    {
      int argument3 = 0xffffffff;
      func_0204be48(inputCopy, 4, argument3);
    }

  }
  return ((int) (((int *) inputCopy)[8] + (input2 - number2)));
}
