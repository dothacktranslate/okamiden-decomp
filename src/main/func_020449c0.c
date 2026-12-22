#pragma thumb off
#include "src/main/calls_0201.h"
#include "src/main/ds26_calls.h"

/* Read the first word of the selected 32-byte record. */
void func_020449c0(unsigned int input, unsigned int input2, int input3, unsigned int input4)
{
  func_02018ba4(input, (unsigned int) data_020738e0, input2, *((unsigned int *) (((unsigned int) data_0207383c) + (input3 * 32))));
  return;
}
