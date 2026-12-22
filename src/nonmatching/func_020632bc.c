#pragma thumb off
#include "src/main/data_0207c.h"

/* Update the shared state words. */
void func_020632bc(void)
{
  unsigned int *state = (unsigned int *) data_0207cfb0;
  state[0] = 0;
  state[1] = state[2];
}
