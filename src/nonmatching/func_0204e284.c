#pragma thumb off
#include "src/main/ds45_calls.h"

/* Process the first iteration before testing 0 < number3. */
void func_0204e284(int input)
{
  int inputCopy = input;
  register int number;
  int number2;
  int number3;
  number2 = ((int *) inputCopy)[4];
  number3 = ((int *) number2)[21] * 10;
  {
    int branchTaken = !(!(number3 == 0));
    if (branchTaken)
    {
      number3 = 0x7ffffffe;
    }
  }
  ((int *) number2)[19] = ((int *) number2)[19] + (((int *) number2)[17] - ((int *) number2)[16]);
  for (;;)
  {
    {
      number = func_0204e148(inputCopy);
      number3 = number3 - number;
      {
        int conditionMet = !(!(((char *) number2)[21] == '\0'));
        if (conditionMet)
        {
          break;
        }
      }
    }
    if (0 >= number3)
    {
      break;
    }
  }

  if (((char *) number2)[21] != '\0')
  {
    if (((unsigned int *) number2)[19] < 0x400)
    {
      ((int *) number2)[16] = ((int *) number2)[17] + 0x400;
    }
    else
    {
      ((unsigned int *) number2)[19] = ((unsigned int *) number2)[19] - 0x400;
      ((unsigned int *) number2)[16] = ((unsigned int *) number2)[17];
    }
    return;
  }
  else
  {
    ((unsigned int *) number2)[16] = ((unsigned int) ((((unsigned long long) ((unsigned int) 0x51eb851f)) * ((unsigned long long) ((unsigned int *) number2)[18])) >> 0x25)) * ((int *) number2)[20];
    return;
  }
}
