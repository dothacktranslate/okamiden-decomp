#pragma thumb off
#include "src/main/ds38_calls.h"

/* Return early when (((int *) input)[20] + (-1)) < input2. */
void func_02064fac(register int input, int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  {
    int conditionMet = !(!((((int *) inputCopy)[20] + (-1)) < input2));
    if (conditionMet)
    {
      return;
    }
  }
  func_0200a534(1 << (*((unsigned char *) ((inputCopy + input2) + 0x54))), input3);
  return;
}
