#pragma thumb on

/* Install a value only in an empty slot and mark it with bit 1. */
unsigned int func_02034830(unsigned int *state, unsigned int value)
{
  if (!state[4])
  {
    unsigned int flags = state[3];
    state[4] = value;
    state[3] = flags | 2;
    return 1;
  }
  return 0;
}
