#pragma thumb off
#include "src/main/ds19_calls.h"

/* Return early when number != 0. */
void func_0200dfb4(unsigned int input, int input2, unsigned int input3, unsigned int input4, unsigned int *words)
{
  unsigned int inputCopy = input;
  int number;
  unsigned int word;
  ((unsigned int *) input2)[12] = input3;
  ((unsigned int *) input2)[13] = input4;
  word = *words;
  ((unsigned int *) input2)[14] = word;
  number = func_0200dbc4(input2, 7, 1);
  if (!(!number))
  {
    return;
  }
  ((unsigned int *) input2)[3] = (((unsigned int *) input2)[3] & 0xffffffdf) | 0x10;
  ((int *) input2)[1] = input2 + 0x20;
  ((unsigned int *) input2)[2] = inputCopy;
  return;
}
