#pragma thumb on
#include "src/main/ds39_calls.h"

/* Copy element 3 of the input into destination slot 1. */
void func_02041650(unsigned int *words, unsigned int *words2)
{
  int number = (unsigned int) data_02073394;
  {
    int conditionMet = !(!(words2 == ((unsigned int *) 0x0)));
    if (conditionMet)
    {
      *words = *((unsigned int *) (((unsigned int) data_02073394) + 8));
      *(words + 1) = ((unsigned int *) number)[3];
      words[2] = ((unsigned int *) number)[4];
      words[3] = ((unsigned int *) number)[5];
      return;
    }
  }
  *words = *words2;
  words[1] = words2[1];
  words[2] = words2[2];
  words[3] = words2[3];
  return;
}
