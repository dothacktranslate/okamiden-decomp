#pragma thumb off
#include "src/main/calls_0204.h"
#include "src/main/ds18_calls.h"

/* Discard the result of func_02046a48 and return 1. */
unsigned int func_0204882c(unsigned int input)
{
  int argument2;
  unsigned int inputCopy = input;
  unsigned int word;
  argument2 = 1;
  func_02047958(inputCopy, argument2);
  func_02047958(inputCopy, 2);
  word = func_02046504(inputCopy, 1, 2);
  func_02046a48(inputCopy, word);
  return 1;
}
