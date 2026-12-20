#pragma thumb off

/* Write the selected letters in c, r, l order and append a NUL byte. */
unsigned char *func_0204a05c(unsigned int flags, unsigned char *dest)
{
  unsigned int index = 0;
  if (flags & 1)
  {
    dest[index++] = 'c';
  }
  if (flags & 2)
  {
    dest[index++] = 'r';
  }
  if (flags & 4)
  {
    dest[index++] = 'l';
  }
  *(dest + index) = 0;
  return dest;
}
