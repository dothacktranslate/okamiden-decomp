#pragma thumb off
#include "src/main/api_0200.h"
#include "src/main/calls_0200.h"

/* Use mask 0xff to isolate the selected bits. */
void func_02065140(int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  int argument2;
  int inputCopy = input;
  unsigned int word;
  if ((-1) < (((int *) inputCopy)[11] << 0x1e))
  {
    return;
  }
  argument2 = 0;
  func_0200a428(((unsigned int *) inputCopy)[19], argument2, 1 << (((unsigned int *) inputCopy)[18] & 0xff), 0);
  word = func_0200abf4();
  func_0200a9ec(1);
  func_0200ab88(word);
  return;
}
