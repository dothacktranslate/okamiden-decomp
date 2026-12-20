#pragma thumb off
#include "src/main/ds18_calls.h"

/* Delegate to func_0204c654 with 4 arguments. */
void func_02045ac0(int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  int inputCopy = input;
  if (((int *) inputCopy)[4] != 0)
  {
    int argument2;
    argument2 = 0;
    func_0204c654(((int *) inputCopy)[4], argument2, input3, input4);
    return;
  }
  return;
}
