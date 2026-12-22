#pragma thumb on
#include "src/main/data_02072.h"
#include "src/main/ds35_calls.h"
#include "src/main/func_02035820.h"

/* Initialize the owner and the self-linked list before installing the final table. */
unsigned int func_0203db40(unsigned int *obj, unsigned int owner)
{
  obj[0] = (unsigned int) data_02072840;
  obj[1] = owner;
  obj[5] = 0;
  obj[2] = 0;
  obj[3] = 0;
  obj[4] = (unsigned int) (obj + 4);
  obj[5] = (unsigned int) (obj + 4);
  func_02035924((int) (obj + 3));
  obj[0] = (unsigned int) data_02072850;
  obj[6] = 0x1f8;
  obj[7] = 1;
  return (unsigned int) obj;
}
