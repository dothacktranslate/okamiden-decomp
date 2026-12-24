#pragma thumb off
#include "src/main/ds44_calls.h"

/* Return 1 when mask == 0. */
unsigned int func_02064224(unsigned int mask, unsigned int input, unsigned int input2, unsigned int input3)
{
  unsigned int inputCopy = mask;
  int number;
  number = (unsigned int) data_0207d030;
  if (!inputCopy)
  {
    {
      unsigned int returnValue = 1;
      return returnValue;
    }
  }
  if (inputCopy & (*((unsigned int *) (((unsigned int) data_0207d030) + 8))))
  {
    return 0;
  }
  else
  {
    int argument2 = 0;
    func_0200a4cc(inputCopy, argument2);
    ((unsigned int *) number)[2] = ((unsigned int *) number)[2] | inputCopy;
    return 1;
  }
}
