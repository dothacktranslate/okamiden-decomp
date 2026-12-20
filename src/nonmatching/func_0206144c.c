#pragma thumb off
#include "src/main/ds13_calls.h"

/* Return early when number == '\0'. */
void func_0206144c(int input, unsigned int input2, int input3)
{
  char number;
  unsigned int word;
  number = ((char *) input3)[23];
  word = 0;
  ((unsigned int *) input)[3] = *((unsigned int *) data_02074f44);
  ((char *) input)[25] = number;
  ((unsigned int *) input)[2] = input2;
  if (number == '\0')
  {
    return;
  }
  do
  {
    *((unsigned short *) ((input + (word * 2)) + 0x1a)) = ((unsigned short) word) | 0x100;
    word = word + 1;
  }
  while (word < ((unsigned char *) input)[25]);
  return;
}
