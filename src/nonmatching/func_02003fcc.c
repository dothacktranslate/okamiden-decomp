#pragma thumb off

/* Use mask 7U to isolate the selected bits. */
unsigned int func_02003fcc(void)
{
  unsigned int word;
  unsigned int word2;
  unsigned int word3;
  unsigned int word4;
  unsigned int word5;
  unsigned int word6;
  unsigned int word7;
  unsigned int output;
  unsigned int output2;
  unsigned int word8;
  unsigned int output3;
  unsigned int word9;
  unsigned int word10;
  unsigned int word11;
  unsigned int output4;
  word = 67112960U;
  word2 = ((unsigned int *) word)[0];
  word3 = ((unsigned short *) word)[7];
  word4 = word2 & 7U;
  if (((int) word4) >= ((int) 3U))
  {
    if (((int) word4) < ((int) 6U))
    {
      word8 = word3 & 128U;
      if (word8 == 0U)
      {
        word9 = word3 & 60U;
        word10 = word9 >> 2U;
        word11 = word10 << 14U;
        output4 = word11 + 102760448U;
        return output4;
      }
      {
        output3 = 0U;
        return output3;
      }
    }
    else
    {
      output2 = 0U;
      return output2;
    }
  }
  else
  {
    word5 = word3 & 60U;
    word6 = word5 >> 2U;
    word7 = word6 << 14U;
    output = word7 + 102760448U;
    return output;
  }
}
