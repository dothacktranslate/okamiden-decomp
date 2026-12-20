#pragma thumb off
#include "src/main/ds13_calls.h"

/* Update the value at ((int *) number2)[5]. */
void func_02008850(int input)
{
  int number;
  int number2;
  if (input != 0)
  {
    number2 = ((int *) input)[6];
    number = ((int *) input)[5];
    if (!(number2 == 0))
    {
      ((int *) number2)[5] = number;
    }
    else
    {
      *((int *) (((unsigned int) data_020758c4) + 0x10)) = number;
    }
    if (!(number == 0))
    {
      ((int *) number)[6] = number2;
    }
    else
    {
      *((int *) (((unsigned int) data_020758c4) + 0xc)) = number2;
    }
    return;
  }
  return;
}
