#pragma thumb off

/* Reject negative and out-of-range indices and the all-ones marker in a 12-byte entry. */
unsigned int func_0206856c(unsigned int *table, int index)
{
  if (index < 0)
    return 0;
  if (((unsigned int) index) >= table[7])
    return 0;
  unsigned int offset = ((unsigned int) index) * 12;
  unsigned int *entry = (unsigned int *) ((((unsigned int) table) + 32) + offset);
  if ((*entry) == (~0U))
    return 0;
  return (unsigned int) entry;
}
