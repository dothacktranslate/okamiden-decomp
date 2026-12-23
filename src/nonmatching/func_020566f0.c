#pragma thumb off

/* Copy element 1 of the input into destination slot 9. */
unsigned int func_020566f0(int input, int input2)
{
  int inputCopy = input;
  int *words;
  words = ((int **) inputCopy)[11];
  if (input2 != 0)
  {
    while (words != ((int *) 0x0))
    {
      if ((*words) == input2)
      {
        break;
      }
      words = (int *) words[3];
    }

  }
  if (words != ((int *) 0x0))
  {
    ((int *) inputCopy)[9] = words[1];
    ((int *) inputCopy)[10] = words[2];
    ((int *) inputCopy)[11] = words[3];
    {
      unsigned int returnValue = 1;
      return returnValue;
    }
  }
  return 0;
}
