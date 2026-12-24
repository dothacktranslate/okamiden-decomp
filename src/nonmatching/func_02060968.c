#pragma thumb off

/* Read the packed color or interpolate adjacent halfwords. */
unsigned int func_02060968(int input, unsigned int input2, unsigned int input3)
{
  int inputCopy = input;
  int number;
  unsigned int word;
  unsigned int word2;
  if ((input2 & 0x20000000) != 0)
  {
    return input2 & 0xffff;
  }
  inputCopy = inputCopy + (input2 & 0xffff);
  if ((input2 & 0xc0000000) == 0)
  {
    return (unsigned int) (*((unsigned short *) (inputCopy + (input3 * 2))));
  }
  word = (input2 & ((unsigned int) 0x1fff0000)) >> 0x10;
  if (!((input2 & 0x40000000) == 0))
  {
    if ((input3 & 1) != 0)
    {
      if (input3 > word)
      {
        return (unsigned int) (*((unsigned short *) ((inputCopy + (word & 0xfffffffe)) + 2)));
      }
      input3 = input3 >> 1;
    }
    else
    {
      return (unsigned int) (*((unsigned short *) (inputCopy + (input3 & 0xfffffffe))));
    }
  }
  else
  {
    if ((input3 & 3) != 0)
    {
      if (input3 > word)
      {
        return (unsigned int) (*((unsigned short *) ((((input3 & 3) * 2) + inputCopy) + (((input2 & ((unsigned int) 0x1fff0000)) >> 0x12) * 2))));
      }
      if ((input3 & 1) != 0)
      {
        number = (input3 & 2) != 0;
        if (number)
        {
          word = input3 >> 2;
          input3 = word + 1;
        }
        else
        {
          input3 = input3 >> 2;
        }
        if (!number)
        {
          word = input3 + 1;
        }
        word2 = (unsigned int) (*((unsigned short *) (inputCopy + (input3 * 2))));
        word = (unsigned int) (*((unsigned short *) (inputCopy + (word * 2))));
        return ((((unsigned int) 0x00007c1f) & ((((word2 & ((unsigned int) 0x00007c1f)) * 3) + (word & ((unsigned int) 0x00007c1f))) >> 2)) & 0xffff) | (((((word2 & 0x3e0) * 3) + (word & 0x3e0)) >> 2) & 0x3e0);
      }
      input3 = input3 >> 2;
    }
    else
    {
      return (unsigned int) (*((unsigned short *) (inputCopy + ((input3 >> 2) * 2))));
    }
  }
  word = (unsigned int) (*((unsigned short *) (inputCopy + (input3 * 2))));
  word2 = (unsigned int) (*((unsigned short *) ((inputCopy + (input3 * 2)) + 2)));
  return (((unsigned int) 0x00007c1f) & (((word & ((unsigned int) 0x00007c1f)) + (word2 & ((unsigned int) 0x00007c1f))) >> 1)) | ((((word & 0x3e0) + (word2 & 0x3e0)) >> 1) & 0x3e0);
}
