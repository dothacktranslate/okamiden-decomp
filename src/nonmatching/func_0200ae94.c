#pragma thumb off
#include "src/main/data_02077.h"

/* Update the value at ((unsigned int *) number)[1]. */
unsigned char func_0200ae94(register int input, unsigned int input2, unsigned int input3)
{
  int inputCopy = input;
  int number = (unsigned int) data_02077400;
  *((unsigned int *) (((unsigned int) data_02077400) + (inputCopy * 0xc))) = input2;
  number += inputCopy * 0xc;
  ((unsigned int *) number)[1] = input3;
  unsigned char output = ((unsigned char *) number)[8] + '\x01';
  ((unsigned char *) number)[8] = output;
  return output;
}
