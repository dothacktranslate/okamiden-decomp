#pragma thumb off

/* Set element 1 of words to 0. */
void func_02062690(int *words, int input)
{
  unsigned short word;
  unsigned short word2;
  int number;
  int number2;
  number = ((int *) input)[6];
  number2 = ((int *) input)[7];
  word = ((unsigned short *) input)[22];
  word2 = ((unsigned short *) input)[23];
  words[5] = number2;
  words[1] = 0;
  *words = number;
  words[0xc] = ((0x1000 - number) * ((unsigned int) word)) * 8;
  words[0xd] = ((0x1000 - number2) * ((unsigned int) 8)) * word2;
  words[4] = 0;
  return;
}
