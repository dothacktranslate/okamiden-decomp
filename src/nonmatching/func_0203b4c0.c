#pragma thumb off
#include "src/main/data_02072.h"
#include "src/main/ds34_calls.h"
#include "src/main/func_02035820.h"

/* Initialize the owner and the self-linked list before installing the final table. */
unsigned int func_0203b4c0(unsigned int *obj, unsigned int owner)
{
  obj[0] = (unsigned int) data_02072604;
  obj[1] = owner;
  obj[2] = 0;
  obj[4] = 0;
  obj[5] = 0;
  obj[3] = 0;
  obj[4] = (unsigned int) (obj + 4);
  obj[5] = (unsigned int) (obj + 4);
  func_02035924((int) (obj + 3));
  obj[0] = (unsigned int) data_020725f4;
  obj[6] = 0x1000;
  return (unsigned int) obj;
}
