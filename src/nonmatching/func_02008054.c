#pragma thumb off
#include "src/main/ds18_calls.h"

/* Use mask 0xff to isolate the selected bits. */
void func_02008054(unsigned int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  unsigned int inputCopy = input;
  unsigned int word = (input3 - 0x16) >> 1;
  func_02007fb8(inputCopy, (input3 | (input2 & ((-0x1000) << (word & 0xff)))) | 1);
  return;
}
