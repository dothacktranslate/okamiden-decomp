#pragma thumb off
#include "src/main/ds44_calls.h"

/* Return 0 when words[1] != 6. */
int func_020473d8(int *words, int input, int *words2)
{
  int inputCopy = input;
  int number;
  int number2;
  if (words[1] != 6)
  {
    return 0;
  }
  number2 = *words;
  if (((char *) number2)[6] != '\0')
  {
    if ((1 <= inputCopy) && (inputCopy <= ((int) ((unsigned int) ((unsigned char *) number2)[7]))))
    {
      *words2 = (number2 + 0x14) + ((inputCopy + (-1)) * 8);
      {
        return (int) ((unsigned int) data_020739ac);
      }
    }
    return 0;
  }
  number = ((int *) number2)[4];
  if (!((1 <= inputCopy) && (inputCopy <= ((int *) number)[9])))
  {
    return 0;
  }
  else
  {
    *words2 = *((int *) ((*((int *) ((number2 + ((inputCopy + (-1)) * 4)) + 0x14))) + 8));
    return (*((int *) (((int *) number)[7] + ((inputCopy + (-1)) * 4)))) + 0x10;
  }
}
