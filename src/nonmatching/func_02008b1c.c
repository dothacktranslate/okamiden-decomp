#pragma thumb off
#include "src/main/calls_0200.h"
#include "src/main/ds55_calls.h"

/* Read element 2 using the declared element width. */
unsigned int func_02008b1c(register int input)
{
  int inputCopy = input;
  int number;
  int savedMask = func_02008b6c();
  number = (unsigned int) data_020758c4;
  if (inputCopy < (*((int *) (((unsigned int) data_020758c4) + 4))))
  {
    *((int *) (((unsigned int) data_020758c4) + 8)) = (*((int *) (((unsigned int) data_020758c4) + 8))) + 1;
  }
  ((int *) number)[1] = inputCopy;
  func_02008b80(savedMask);
  {
    unsigned int returnValue = *(((unsigned int *) number) + 2);
    return returnValue;
  }
}
