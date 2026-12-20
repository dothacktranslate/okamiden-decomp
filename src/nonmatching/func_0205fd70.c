#pragma thumb off

/* Use mask 0xc0000000U to isolate the selected bits. */
void func_0205fd70(int *out, int frame, const unsigned int *desc, const unsigned char *base)
{
  unsigned int flags = desc[0];
  unsigned int i = (unsigned int) (frame >> 12);
  unsigned int j = 0;
  unsigned int k = 0;
  unsigned int limit;
  unsigned int frac;
  unsigned int mode = 0;
  const unsigned char *p = base + desc[1];
  if (flags & 0xc0000000U)
  {
    limit = (flags & 0x1fff0000U) >> 16;
    if (flags & 0x40000000U)
    {
      if (i & 1)
      {
        if (i > limit)
        {
          i = (limit >> 1) + 1;
        }
        else
        {
          j = i >> 1;
          mode = 1;
        }
      }
      else
      {
        i >>= 1;
      }
    }
    else
    {
      frac = i & 3;
      if (!frac)
      {
        i >>= 2;
      }
      else
      {
        if (i > limit)
        {
          i = frac + (limit >> 2);
        }
        else
        {
          if (!(i & 1))
          {
            j = i >> 2;
            mode = 1;
          }
          else
          {
            if (i & 2)
            {
              j = i >> 2;
              k = j + 1;
            }
            else
            {
              k = i >> 2;
              j = k + 1;
            }
            mode = 2;
          }
        }
      }
    }
  }
  if (mode == 2)
  {
    if (flags & 0x20000000U)
    {
      const short *a = ((const short *) p) + (2 * k);
      const short *b = ((const short *) p) + (2 * j);
      out[0] = ((a[0] * 3) + b[0]) >> 2;
      out[1] = ((a[1] * 3) + b[1]) >> 2;
    }
    else
    {
      const int *a = ((const int *) p) + (2 * k);
      const int *b = ((const int *) p) + (2 * j);
      out[1] = (int) (((((long long) a[1]) * 3) + b[1]) >> 2);
      out[0] = (int) (((((long long) a[0]) * 3) + b[0]) >> 2);
    }
  }
  else
  {
    if (mode != 1)
    {
      if (flags & 0x20000000U)
      {
        const short *a = ((const short *) p) + (2 * i);
        out[0] = a[0];
        out[1] = a[1];
      }
      else
      {
        const int *a = ((const int *) p) + (2 * i);
        out[0] = a[0];
        out[1] = a[1];
      }
    }
    else
    {
      if (flags & 0x20000000U)
      {
        const short *a = ((const short *) p) + (2 * j);
        out[0] = (a[0] + a[2]) >> 1;
        out[1] = (a[1] + a[3]) >> 1;
      }
      else
      {
        const int *a = ((const int *) p) + (2 * j);
        out[0] = ((int) (((unsigned int) a[0]) + ((unsigned int) a[2]))) >> 1;
        out[1] = ((int) (((unsigned int) a[1]) + ((unsigned int) a[3]))) >> 1;
      }
    }
  }
}
