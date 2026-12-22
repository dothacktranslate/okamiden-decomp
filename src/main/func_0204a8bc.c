#pragma thumb off
#include "src/main/ds29_calls.h"

/* Pass the final eight-byte element of the selected record. */
int func_0204a8bc(int state, int source, int count)
{
  int offset = 24 * ((int *) source)[24];
  int base = ((int *) state)[10];
  int *entry = (int *) (base + offset);
  int result = func_0204a838(state, entry, count);
  if (result != 0)
  {
    func_02046090(state, (unsigned int *) ((*entry) + ((count - 1) * 8)));
  }
  return result;
}
