#pragma thumb on

/* Use mask 0xfffffffe to isolate the selected bits. */
unsigned int func_0202af20(int input, int input2)
{
  int inputCopy = input;
  input2 = input2 != 0;
  int number = ((int *) inputCopy)[34];
  if (number != 0)
  {
    if (input2 != 0)
    {
      ((unsigned int *) number)[3] = ((unsigned int *) number)[3] | 1;
    }
    else
    {
      ((unsigned int *) number)[3] = ((unsigned int *) number)[3] & 0xfffffffe;
    }
  }
  return 0;
}
