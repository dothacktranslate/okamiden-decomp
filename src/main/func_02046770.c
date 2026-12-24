#pragma thumb off
#include "src/main/calls_0204.h"

/* Pass 0 arguments to func_02045fac. */
int func_02046770(void)
{
  int *words;
  int output;
  words = (int *) func_02045fac();
  if (words[1] != 2)
  {
    if (words[1] == 7)
    {
      output = (*words) + 0x14;
    }
    else
    {
      output = 0;
    }
    return output;
  }
  else
  {
    return *words;
  }
}
