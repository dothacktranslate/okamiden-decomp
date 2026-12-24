#pragma thumb off

/* Set element 2 of words3 to 0. */
unsigned int func_020638dc(int *words, unsigned int *words2, unsigned int input, unsigned int input2)
{
  unsigned int *words3;
  words3 = (unsigned int *) (*words2);
  if (words3 != ((unsigned int *) 0x0))
  {
    *words2 = words3[3];
    *words3 = input;
    words3[1] = input2;
    words3[2] = 0;
    words3[3] = 0;
    if ((*words) != 0)
    {
      *((unsigned int **) ((*words) + 8)) = words3;
    }
    words3[3] = *words;
    words3[2] = 0;
    *words = (int) words3;
    return 1;
  }
  else
  {
    return 0;
  }
}
