#pragma thumb off

/* Return early when number2 == input. */
void func_02006a20(int *words, int input)
{
  int inputCopy = input;
  int number;
  int number2;
  for (number2 = *words; (number2 != 0) && (((unsigned int *) number2)[28] <= ((unsigned int *) inputCopy)[28]); number2 = ((int *) number2)[32])
  {
    if (number2 == inputCopy)
    {
      return;
    }
  }

  if (number2 == 0)
  {
    number2 = words[1];
    if (number2 == 0)
    {
      *words = inputCopy;
    }
    else
    {
      ((int *) number2)[32] = inputCopy;
    }
    ((int *) inputCopy)[31] = number2;
    ((unsigned int *) inputCopy)[32] = 0;
    words[1] = inputCopy;
    return;
  }
  else
  {
    number = ((int *) number2)[31];
    {
      int conditionMet = !(!(number == 0));
      if (!(!conditionMet))
      {
        *words = inputCopy;
      }
      else
      {
        ((int *) number)[32] = inputCopy;
      }
    }
    ((int *) inputCopy)[31] = number;
    ((int *) inputCopy)[32] = number2;
    ((int *) number2)[31] = inputCopy;
    return;
  }
}
