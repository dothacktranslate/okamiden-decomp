#pragma thumb off
#include "src/main/ds13_calls.h"

/* Set element 2 of words to 0. */
void func_02036c04(unsigned int *words, unsigned int input, unsigned int input2)
{
  unsigned int word;
  word = (unsigned int) data_02072450;
  words[2] = 0;
  *words = word;
  words[1] = 0;
  words[3] = input;
  words[4] = 0;
  words[5] = 0;
  words[6] = input2;
  words[7] = 0;
  *((unsigned short *) (words + 8)) = 1;
  return;
}
