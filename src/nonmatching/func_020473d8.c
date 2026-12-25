#pragma thumb off
#include "src/main/ds55_calls.h"

/* Return 0 when words[1] != 6. */
int func_020473d8(int *words, register int input, int *words2)
{
  int number;
  int number2;
  if (words[1] != 6)
  {
    return 0;
  }
  number2 = *words;
  if (((char *) number2)[6] != '\0')
  {
    if (!((1 <= input) && (input <= ((int) ((unsigned int) ((unsigned char *) number2)[7])))))
    {
      return 0;
    }
    else
    {
      *words2 = (number2 + 0x14) + ((input + (-1)) * 8);
      return (unsigned int) data_020739ac;
    }
  }
  number = ((int *) number2)[4];
  {
    int conditionMet = !(!((1 <= input) && (input <= ((int *) number)[9])));
    if (conditionMet)
    {
      *words2 = *((int *) ((*((int *) ((number2 + ((input + (-1)) * 4)) + 0x14))) + 8));
      return (*((int *) (((int *) number)[7] + ((input + (-1)) * 4)))) + 0x10;
    }
  }
  return 0;
}
