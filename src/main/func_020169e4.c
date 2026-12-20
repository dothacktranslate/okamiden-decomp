#pragma thumb off

/* Distinguish a missing input from an empty buffer and optionally widen the first byte. */
unsigned int func_020169e4(unsigned short *output, unsigned char *input, unsigned int available)
{
  if (!input)
    return 0;
  if (!available)
    return ~0U;
  if (output)
  {
    *output = *input;
  }
  if (!(*input))
    return 0;
  return 1;
}
