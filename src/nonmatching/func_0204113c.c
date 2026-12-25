#pragma thumb on
#include "src/main/data_02072.h"
#include "src/main/ds53_calls.h"
#include "src/main/func_02035820.h"

/* Initialize the owner and the self-linked list before installing the final table. */
unsigned int func_0204113c(unsigned int *obj, unsigned int owner)
{
  obj[0] = (unsigned int) data_02072970;
  *(obj + 1) = owner;
  unsigned int *list = obj + 3;
  unsigned int empty = 0;
  obj[5] = empty;
  obj[2] = empty;
  list[0] = empty;
  unsigned int sentinel = (unsigned int) (list + 1);
  obj[4] = sentinel;
  obj[5] = sentinel;
  func_02035924((int) list);
  obj[12] = empty;
  obj[0] = (unsigned int) data_02072960;
  obj[6] = 4;
  *((unsigned short *) (obj + 13)) = 21;
  return (unsigned int) obj;
}
