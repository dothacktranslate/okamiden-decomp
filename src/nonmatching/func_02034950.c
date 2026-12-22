#pragma thumb on

/* Return the result as a boolean. */
int func_02034950(unsigned int *record)
{
  int result = (record[20] & 1) != 0;
  if (result)
  {
    return 1;
  }
  return 0;
}
