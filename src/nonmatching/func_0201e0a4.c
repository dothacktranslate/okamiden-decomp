#pragma thumb off

/* Normalize the leading bit before assembling the exponent and fraction. */
unsigned long long func_0201e0a4(unsigned int value)
{
  if (!value)
    return 0;
  unsigned int exponent = 1054;
  while (!(value & 0x80000000U))
  {
    value <<= 1;
    --exponent;
  }

  return (((unsigned long long) exponent) << 52) | (((unsigned long long) (value & 0x7fffffffU)) << 21);
}
