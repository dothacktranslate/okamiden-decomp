#pragma thumb on
#include "src/main/data_02078.h"
#include "src/main/ds38_calls.h"

/* Pass 2 arguments to func_02036eb8. */
void func_02041070(register int input)
{
  int inputCopy = input;
  int number;
  unsigned int word = 0;
  if (*((int *) (inputCopy + 0x30)))
  {
    do
    {
      unsigned int argument1;
      number = (word * 4U) + inputCopy;
      argument1 = *((unsigned int *) data_02078d74);
      func_02036eb8(argument1, ((unsigned int *) number)[10]);
      ((unsigned int *) number)[10] = 0;
      word = word + 1;
    }
    while (word < ((unsigned int *) inputCopy)[12]);
  }
  return;
}
