#pragma thumb on
#include "src/main/data_02072.h"
#include "src/main/ds35_calls.h"
#include "src/main/func_02035820.h"

/* Initialize the owner and the self-linked list before installing the final table. */
unsigned int func_0203d314(unsigned int *obj, unsigned int owner)
{
  obj[0] = (unsigned int) data_02072818;
  obj[1] = owner;
  obj[5] = 0;
  obj[2] = 0;
  obj[3] = 0;
  obj[4] = (unsigned int) (obj + 4);
  obj[5] = (unsigned int) (obj + 4);
  func_02035924((int) (obj + 3));
  obj[7] = 0;
  obj[0] = (unsigned int) data_020727f8;
  return (unsigned int) obj;
}
