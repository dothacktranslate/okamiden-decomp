#pragma thumb off
#include "src/main/ds13_calls.h"

/* Return the value of -1. */
int func_0205e228(unsigned char *bytes)
{
  int output;
  output = (int) (*((char *) (((unsigned int) data_02070aa8) + ((unsigned int) (*bytes)))));
  if (output < 0)
  {
    return -1;
  }
  if (!(output <= 0))
  {
    return output;
  }
  if ((*bytes) == 9)
  {
    output = (bytes[2] + 1) * 3;
  }
  else
  {
    output = -1;
  }
  return output;
}
