#pragma thumb off

/* Round the stride up for power-of-two alignment and include the header allowance. */
int func_02038ba0(unsigned int length, unsigned int count, unsigned int alignment)
{
  unsigned int inputCopy = count;
  unsigned int stride = (length + (alignment - 1U)) & (~(alignment - 1U));
  {
    return (int) ((int) ((int) ((alignment + 48) + (inputCopy * stride))));
  }
}
