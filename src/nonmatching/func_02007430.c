#pragma thumb off
#include "src/main/ds38_calls.h"

/* Pass 0 arguments to func_02007464. */
void func_02007430(void)
{
  register int number;
  unsigned int mask;
  number = (unsigned int) data_02070d78;
  if ((*((int *) (((unsigned int) data_02070d78) + 4))) != (-1))
  {
    return;
  }
  *((unsigned int *) (((unsigned int) data_02070d78) + 4)) = 0x80000001;
  mask = func_02007464();
  ((unsigned int *) number)[1] = (*((unsigned int *) (4 + number))) | mask;
  return;
}
