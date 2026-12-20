#pragma thumb off
#include "src/main/data_0207a.h"

/* Use mask 0xff to isolate the selected bits. */
void func_0205c1a4(unsigned int *words, unsigned int *words2, unsigned int *words3, unsigned int *words4)
{
  if (words != ((unsigned int *) 0x0))
  {
    *words = (*((unsigned int *) (((unsigned int) data_0207a048) + 0xa0))) & 0xff;
  }
  if (words2 != ((unsigned int *) 0x0))
  {
    *words2 = ((*((unsigned int *) (((unsigned int) data_0207a048) + 0xa0))) >> 8) & 0xff;
  }
  if (words3 != ((unsigned int *) 0x0))
  {
    *words3 = ((*((unsigned int *) (((unsigned int) data_0207a048) + 0xa0))) >> 0x10) & 0xff;
  }
  if (words4 != ((unsigned int *) 0x0))
  {
    *words4 = (*((unsigned int *) (((unsigned int) data_0207a048) + 0xa0))) >> 0x18;
  }
  return;
}
