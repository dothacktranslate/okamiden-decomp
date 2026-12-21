#pragma thumb on
#include "src/main/data_02071.h"
#include "src/main/ds25_calls.h"

/* Process the first iteration before testing word < 0x10. */
unsigned int func_02021f44(unsigned int input, int input2, int input3)
{
  int inputCopy = input2;
  int number;
  unsigned int word;
  if (input3 == 1)
  {
    number = (unsigned int) data_020712fc;
  }
  else if (input3 == 2)
  {
    number = (unsigned int) data_020712ec;
  }
  else
  {
    number = (unsigned int) data_0207130c;
  }
  word = 0;
  do
  {
    if ((*((unsigned char *) (inputCopy + word))) != (*((unsigned char *) (number + word))))
    {
      return 0;
    }
    word = word + 1;
  }
  while (0x10 > word);
  return 1;
}
