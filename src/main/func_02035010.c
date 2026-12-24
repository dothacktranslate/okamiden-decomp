#pragma thumb on

/* Apply mask 0x1000000 when updating element 2. */
void func_02035010(int input, int input2, int input3)
{
  ((int *) input)[41] = input2;
  if (!((input2 == 0) && (input3 == 0)))
  {
    ((unsigned int *) input)[2] = ((unsigned int *) input)[2] | 0x1000000;
    return;
  }
  else
  {
    ((unsigned int *) input)[2] = ((unsigned int) 0xfeffffff) & ((unsigned int *) input)[2];
    return;
  }
}
