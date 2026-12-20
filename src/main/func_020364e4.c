#pragma thumb off

/* Only fill the two payload words of an unused 12-byte entry. */
int func_020364e4(unsigned int *table, unsigned int index, unsigned int first, unsigned int second)
{
  unsigned int *entry = (unsigned int *) (table[2] + (12 * index));
  if (entry[1])
    return 0;
  entry[1] = first;
  entry[2] = second;
  return 1;
}
