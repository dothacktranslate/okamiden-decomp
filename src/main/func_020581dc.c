#pragma thumb off
#include "src/main/ds28_calls.h"

/* Find the maximum value in the selected column. */
unsigned short func_020581dc(unsigned short *table)
{
  unsigned short maximum = 0;
  unsigned short index = 0;
  if (index < (*table))
  {
    do
    {
      unsigned short current = ((unsigned short *) func_02056a10(table, index))[0];
      if (current > maximum)
      {
        maximum = current;
      }
      index++;
    }
    while (index < (*table));
  }
  return maximum;
}
