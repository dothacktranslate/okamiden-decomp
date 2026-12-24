#pragma thumb off

/* Use mask 0x7fffffff to isolate the selected bits. */
unsigned int func_0201ee38(unsigned int input, unsigned int input2)
{
  unsigned int inputCopy = input;
  unsigned int output;
  unsigned int word;
  output = (input2 & 0x7fffffff) >> 0x14;
  word = ((unsigned int) 0x0000041e) - output;
  if ((word != 0) && (((unsigned int) 0x0000041e) >= ((int) output)))
  {
    if (((int) word) < 0x20)
    {
      output = ((inputCopy >> 0x15) | ((input2 << 0xb) | 0x80000000)) >> (word & 0xff);
      if (((int) input2) < 0)
      {
        output = -output;
      }
      {
        unsigned int returnValue = output;
        return returnValue;
      }
    }
    return 0;
  }
  else
  {
    return (~(((int) input2) >> 0x1f)) + 0x80000000;
  }
}
