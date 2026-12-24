#pragma thumb off

/* Initialize the fixed-point components using 4096 for one. */
unsigned int *func_02000c60(unsigned int *words)
{
  words[8] = 0x1000;
  words[1] = 0;
  *words = 0x1000;
  words[2] = 0;
  words[3] = 0;
  words[4] = 0x1000;
  words[5] = 0;
  words[6] = 0;
  words[7] = 0;
  return words + 8;
}
