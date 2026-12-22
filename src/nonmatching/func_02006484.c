#pragma thumb off
#include "src/main/ds28_calls.h"

/* Update the two channel fields and record its enable state. */
void func_02006484(int input, unsigned int input2, unsigned int input3)
{
  unsigned int offset = input * 12;
  unsigned int enable = 1U << (input + 8);
  *((unsigned int *) (data_020754fc + offset)) = input2;
  *((unsigned int *) (data_02075504 + offset)) = input3;
  unsigned int previous = func_0200653c(enable);
  *((unsigned int *) (data_02075500 + offset)) = previous & enable;
}
