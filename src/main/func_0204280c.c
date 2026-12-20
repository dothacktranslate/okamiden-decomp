#pragma thumb on
#include "src/main/ds13_calls.h"

/* Update the value at *((unsigned int *) data_0207351c). */
void func_0204280c(unsigned int input)
{
  if (input < (*((unsigned int *) data_0207351c)))
  {
    *((unsigned int *) data_0207351c) = input;
  }
  return;
}
