#pragma thumb on
#include "src/main/data_02078.h"
#include "src/main/ds38_calls.h"

/* Use mask 0xffff to isolate the selected bits. */
void func_0203d410(register unsigned int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  unsigned int argument1;
  unsigned int inputCopy = input2;
  int argument2 = 1;
  argument1 = *((unsigned int *) data_02078d84);
  func_02039090(argument1, argument2, (input3 & 0xffff) << 3, inputCopy, input4);
  return;
}
