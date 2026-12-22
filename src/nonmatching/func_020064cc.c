#pragma thumb off
#include "src/main/ds28_calls.h"

/* Update the two channel fields and record its enable state. */
void func_020064cc(int input, unsigned int input2, unsigned int input3)
{
  unsigned int offset = input * 12;
  unsigned int enable = 1U << (input + 3);
  *((unsigned int *) (data_0207552c + offset)) = input2;
  *((unsigned int *) (data_02075534 + offset)) = input3;
  func_0200653c(enable);
  *((unsigned int *) (data_02075530 + offset)) = 1;
}
