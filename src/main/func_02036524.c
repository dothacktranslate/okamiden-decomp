#pragma thumb off

/* Initialize three words in each entry and retain the table address. */
void func_02036524(unsigned int *state, unsigned int count, unsigned int base)
{
  unsigned int index = 0;
  unsigned int *entry;
  unsigned int offset;
  state[0] = 0;
  state[1] = count;
  state[2] = 0;
  if (index < count)
  {
    do
    {
      offset = index * 12;
      entry = (unsigned int *) (offset + base);
      if (entry)
      {
        entry[0] = 0xffffffff;
        entry[1] = 0;
        entry[2] = 0;
      }
      ++index;
    }
    while (index < count);
  }
  state[2] = (unsigned int) base;
}
