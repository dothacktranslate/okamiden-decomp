#pragma thumb off
#include "src/main/ds43_calls.h"

/* Return the value of -1. */
int func_0205e228(unsigned char *bytes)
{
  int output = (int) (*((char *) (((unsigned int) data_02070aa8) + ((unsigned int) (*bytes)))));
  if (0 > output)
  {
    return -1;
  }
  if (output <= 0)
  {
    if (!(!(!((*bytes) == 9))))
    {
      output = -1;
    }
    else
    {
      output = (bytes[2] + 1) * 3;
    }
    return output;
  }
  else
  {
    return output;
  }
}
