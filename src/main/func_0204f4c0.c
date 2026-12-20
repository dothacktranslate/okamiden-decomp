#pragma thumb off
#include "src/main/ds13_calls.h"

/* Process the first iteration before testing 0x100 <= input. */
int func_0204f4c0(unsigned int input)
{
  int number;
  number = -1;
  if (0x100 <= input)
  {
    do
    {
      number = number + 8;
      input = input >> 8;
    }
    while (0x100 <= input);
  }
  return number + ((unsigned int) (*((unsigned char *) (((unsigned int) data_02070680) + input))));
}
