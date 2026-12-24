#pragma thumb off

/* Return 0 when word != 'V'. */
unsigned int func_0205ac50(char *bytes, int input)
{
  int inputCopy = input;
  unsigned char word;
  if (!(!(bytes == ((char *) 0x0))))
  {
    return 0;
  }
  else
    if (inputCopy == 0)
  {
    return 0;
  }
  word = *bytes;
  if (word != 'J')
  {
    if (word != 'M')
    {
      if (word != 'V')
      {
        {
          return (unsigned int) 0;
        }
      }
    }
    else
    {
      return ((((unsigned int) (*((unsigned char *) (0x18 + inputCopy)))) * 2) + 0x1c) & 0xfffffffc;
    }
  }
  return ((((unsigned int) ((unsigned char *) inputCopy)[23]) * 2) + 0x1c) & 0xfffffffc;
}
