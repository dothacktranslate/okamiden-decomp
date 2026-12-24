#pragma thumb off

/* Normalize the leading bit before assembling the exponent and fraction. */
unsigned long long func_0201e0a4(unsigned int value)
{
  unsigned int inputCopy = value;
  if (!inputCopy)
    return 0;
  unsigned int exponent = 1054;
  for (;;)
  {
    if (inputCopy & 0x80000000U)
    {
      break;
    }
    {
      inputCopy <<= 1;
      --exponent;
    }
  }

  return (((unsigned long long) exponent) << 52) | (((unsigned long long) (inputCopy & 0x7fffffffU)) << 21);
}
