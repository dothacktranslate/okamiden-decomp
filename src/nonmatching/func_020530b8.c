#pragma thumb off
#include "src/main/api_0204.h"
#include "src/main/calls_0204.h"
#include "src/main/ds24_calls.h"

/* Discard the result of func_02046868 and return 1. */
unsigned int func_020530b8(unsigned int input, unsigned int input2, unsigned int input3, unsigned int input4)
{
  unsigned int word;
  int argument2;
  argument2 = 1;
  func_02047928(input, argument2, 5);
  word = func_020466e4(input);
  func_02046868(input, word);
  return 1;
}
