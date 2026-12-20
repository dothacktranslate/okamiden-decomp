#pragma thumb off

/* Reset word 1 and clear bits 4 and 5 in the flags. */
void func_0200e290(unsigned int unused, unsigned int *state)
{
  unsigned int remaining = state[3] & (~0x30U);
  state[3] = remaining;
  state[1] = 0;
}
