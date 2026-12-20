#pragma thumb off

/* Link the new tail back to its predecessor and clear its forward link. */
unsigned int *func_02007ca4(unsigned int *previous, unsigned int *node)
{
  node[0] = 0;
  node[1] = (unsigned int) previous;
  if (previous)
  {
    previous[0] = (unsigned int) node;
  }
  return node;
}
