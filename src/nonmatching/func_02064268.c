#pragma thumb off
#include "src/main/ds18_calls.h"

/* Return early when input == 0. */
void func_02064268(unsigned int input)
{
  int argument2;
  unsigned int inputCopy = input;
  if (inputCopy == 0)
  {
    return;
  }
  argument2 = 0;
  func_0200a4ec(inputCopy, argument2);
  *((unsigned int *) (((unsigned int) data_0207d030) + 8)) = (*((unsigned int *) (((unsigned int) data_0207d030) + 8))) & (~inputCopy);
  return;
}
