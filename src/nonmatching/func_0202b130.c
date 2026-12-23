#pragma thumb on
#include "src/main/ds38_calls.h"

/* Use mask 0xfffffffe to isolate the selected bits. */
void func_0202b130(int input, int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  unsigned int word;
  if (inputCopy)
  {
    word = ((unsigned int *) inputCopy)[3];
    if (input2)
    {
      ((unsigned int *) inputCopy)[3] = 1 | word;
    }
    else
    {
      word = word & 0xfffffffe;
      ((unsigned int *) inputCopy)[3] = word;
    }
    func_0202b110(inputCopy, input3);
  }
  return;
}
