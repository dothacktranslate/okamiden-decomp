#pragma thumb off

/* Set output to 3 when number2. */
unsigned int func_02016974(unsigned int input, unsigned int input2)
{
  unsigned int inputCopy = input;
  unsigned int word;
  unsigned int output;
  int number;
  if ((input2 & ((unsigned int) 0x7ff00000)) != 0)
  {
    if ((input2 & ((unsigned int) 0x7ff00000)) == ((unsigned int) 0x7ff00000))
    {
      number = (input2 & ((unsigned int) 0x000fffff)) == 0;
      word = (unsigned int) 0x000fffff;
      if (number)
      {
        word = inputCopy;
      }
      if (!number)
      {
        output = 1;
      }
      else
      {
        if (word != 0)
        {
          output = 1;
        }
        else
        {
          output = 2;
        }
      }
      return output;
    }
    else
    {
      return 4;
    }
  }
  else
  {
    number = (input2 & ((unsigned int) 0x000fffff)) == 0;
    word = (unsigned int) 0x000fffff;
    if (number)
    {
      word = inputCopy;
    }
    {
      int number2 = !(!number);
      {
        int conditionMet = !(!number2);
        if (conditionMet)
        {
          number2 = !(!(word == 0));
        }
      }
      if (!(!number2))
      {
        output = 3;
      }
      else
      {
        output = 5;
      }
    }
    return output;
  }
}
