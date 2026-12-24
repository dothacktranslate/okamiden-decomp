#pragma thumb off

/* Update the value at ((int *) input)[2]. */
void func_02046204(register int input, int input2)
{
  int inputCopy = input;
  unsigned int word;
  int number;
  if (0 <= input2)
  {
    number = ((int *) inputCopy)[3];
    word = ((unsigned int *) inputCopy)[2];
    {
      int conditionMet = !(!(word < ((unsigned int) (number + (input2 * 8)))));
      if (conditionMet)
      {
        do
        {
          ((int *) inputCopy)[2] = ((int *) inputCopy)[2] + 8;
          ((unsigned int *) word)[1] = 0;
          number = ((int *) inputCopy)[3];
          word = ((unsigned int *) inputCopy)[2];
        }
        while (word < ((unsigned int) (number + (input2 * 8))));
      }
    }
    ((int *) inputCopy)[2] = number + (input2 * 8);
    return;
  }
  else
  {
    ((int *) inputCopy)[2] = ((int *) inputCopy)[2] + ((input2 + 1) * 8);
    return;
  }
}
