#pragma thumb off

/* Set element 2 of items to 0. */
void func_020688f8(unsigned short *items)
{
  unsigned int word = (unsigned int) 0x0000ffff;
  *items = 0;
  items[1] = (short) word;
  items[3] = 0x7f;
  items[2] = 0;
  items[4] = 0x7f;
  *((unsigned int *) (6 + items)) = 0;
  return;
}
