#pragma thumb off

/* Count set bits in two words by combining adjacent bit groups. */
unsigned int func_020168c4(unsigned int low, unsigned int high)
{
  unsigned long long bits = (((unsigned long long) high) << 32) | low;
  bits -= (bits >> 1) & 0x5555555555555555ULL;
  bits = (bits & 0x3333333333333333ULL) + ((bits >> 2) & 0x3333333333333333ULL);
  bits = (bits + (bits >> 4)) & 0x0f0f0f0f0f0f0f0fULL;
  bits += bits >> 8;
  bits += bits >> 16;
  bits += bits >> 32;
  return ((unsigned int) bits) & 127U;
}
