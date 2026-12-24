#pragma thumb off

/* Compare the frame with the unpacked endpoint before averaging. */
unsigned int func_02060ac8(int input, unsigned int mask, unsigned int input2)
{
  int inputCopy = input;
  unsigned int word;
  int number;
  if ((mask & 0x20000000) != 0)
  {
    return 0xffff & mask;
  }
  inputCopy = inputCopy + (mask & 0xffff);
  if ((mask & 0xc0000000) == 0)
  {
    return (unsigned int) (*((unsigned char *) (inputCopy + input2)));
  }
  word = mask & ((unsigned int) 0x1fff0000);
  if ((mask & 0x40000000) != 0)
  {
    if ((input2 & 1) == 0)
    {
      return (unsigned int) (*((unsigned char *) (inputCopy + (input2 >> 1))));
    }
    if ((word >> 16) >= input2)
    {
      return (((unsigned int) (*((unsigned char *) (inputCopy + (input2 >> 1))))) + ((unsigned int) (*((unsigned char *) ((inputCopy + (input2 >> 1)) + 1))))) >> 1;
    }
    return (unsigned int) (*((unsigned char *) ((inputCopy + (word >> 0x11)) + 1)));
  }
  else
  {
    if ((input2 & 3) == 0)
    {
      return (unsigned int) (*((unsigned char *) (inputCopy + (input2 >> 2))));
    }
    if (input2 > (word >> 0x10))
    {
      return (unsigned int) (*((unsigned char *) (((input2 & 3) + inputCopy) + (word >> 0x12))));
    }
    else
    {
      if ((input2 & 1) != 0)
      {
        number = (input2 & 2) != 0;
        if (number)
        {
          input2 = input2 >> 2;
          word = input2 + 1;
        }
        else
        {
          word = input2 >> 2;
        }
        if (!number)
        {
          input2 = word + 1;
        }
        return ((((unsigned int) (*((unsigned char *) (inputCopy + word)))) * 3) + ((unsigned int) (*((unsigned char *) (inputCopy + input2))))) >> 2;
      }
      else
      {
        return (((unsigned int) (*((unsigned char *) (inputCopy + (input2 >> 2))))) + ((unsigned int) (*((unsigned char *) ((inputCopy + (input2 >> 2)) + 1))))) >> 1;
      }
    }
  }
}
