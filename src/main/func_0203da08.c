#pragma thumb on
#include "src/main/ds35_calls.h"

/* Release the selected field only when populated. */
void func_0203da08(unsigned int owner, int address, unsigned int unused1, unsigned int unused2)
{
  int *fields = (int *) address;
  if (*(fields + 9))
  {
    func_0203d9d0(owner, fields + 9);
  }
}
