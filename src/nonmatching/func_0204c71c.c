#pragma thumb off
#include "src/main/ds13_calls.h"
#include "src/main/ds18_calls.h"

/* Pass 4 arguments to func_0204b9e0. */
unsigned int func_0204c71c(int input, int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  if (((unsigned short *) inputCopy)[27] < ((unsigned short *) inputCopy)[26])
  {
    unsigned int argument2;
    argument2 = (unsigned int) data_02074380;
    func_0204b9e0(inputCopy, argument2, ((unsigned short *) inputCopy)[27], ((unsigned short *) inputCopy)[26]);
  }
  ((int *) inputCopy)[3] = ((int *) inputCopy)[2] + (input2 * (-8));
  ((unsigned char *) inputCopy)[6] = 1;
  return 0xffffffff;
}
