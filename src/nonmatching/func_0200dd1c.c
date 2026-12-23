#pragma thumb off
#include "src/main/ds38_calls.h"

/* Return early when number != 0. */
void func_0200dd1c(register unsigned int input, int input2, unsigned int input3, unsigned int input4)
{
  int number;
  ((short *) input2)[26] = (short) input3;
  ((unsigned int *) input2)[2] = input;
  ((unsigned int *) input2)[12] = input;
  ((short *) input2)[27] = (short) (((unsigned int) input3) >> 0x10);
  ((unsigned int *) input2)[14] = input4;
  number = func_0200dbc4(input2, 2, 1);
  if (number != 0)
  {
    return;
  }
  ((unsigned int *) input2)[3] = (((unsigned int *) input2)[3] & 0xffffffef) | 0x20;
  ((int *) input2)[1] = input2 + 0x20;
  ((unsigned int *) input2)[2] = input;
  return;
}
