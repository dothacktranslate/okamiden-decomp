#pragma thumb off
#include "src/main/ds28_calls.h"

/* Process the first iteration before testing output < 8. */
int func_020642b4(void)
{
  unsigned int mask = 1;
  int output = 0;
  do
  {
    if ((((int *) data_0207d030)[1] & mask) == 0)
    {
      ((int *) data_0207d030)[1] = ((int *) data_0207d030)[1] | mask;
      return output;
    }
    ++output;
    mask <<= 1;
  }
  while (output < 8);
  return -1;
}
