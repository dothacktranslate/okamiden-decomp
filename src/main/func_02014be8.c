#pragma thumb off
#include "src/main/calls_0200.h"
#include "src/main/ds27_calls.h"

/* Set the halfword flag when the low six bits equal one. */
void func_02014be8(unsigned int unused, unsigned int flags)
{
  if ((flags & 0x3f) == 1)
  {
    *((unsigned short *) data_020781b0) = 1;
  }
  else
  {
    func_02008e58();
  }
}
