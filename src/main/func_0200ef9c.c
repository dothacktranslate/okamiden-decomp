#pragma thumb off
#include "src/main/calls_0200.h"
#include "src/main/ds55_calls.h"

/* Preserve interrupt state during the update. */
void func_0200ef9c(register unsigned int input)
{
  register unsigned int inputCopy = input;
  int savedMask = func_02008b6c();
  *((unsigned int *) (((unsigned int) data_02077780) + 4)) = inputCopy;
  func_02008b80(savedMask);
  return;
}
