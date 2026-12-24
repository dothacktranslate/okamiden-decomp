#pragma thumb off

/* Set element 1 of words to 0. */
void func_02062ca0(unsigned int *words, int input)
{
  unsigned short word;
  unsigned int word2;
  int number;
  word = ((unsigned short *) input)[23];
  number = ((int *) input)[7];
  word2 = ((unsigned int *) input)[6];
  words[5] = number;
  *words = word2;
  words[1] = (words[0xc] = 0);
  words[0xd] = ((-((unsigned int) word)) * (number + (-0x1000))) * 0x10;
  words[4] = 0;
  return;
}
