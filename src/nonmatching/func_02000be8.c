#pragma thumb off

/* Initialize the fixed point identity matrix and advance. */
unsigned int func_02000be8(unsigned int *matrix)
{
  unsigned int unit = 4096;
  matrix[1] = 0;
  matrix[2] = 0;
  matrix[3] = unit;
  matrix[0] = unit;
  return (unsigned int) (matrix + 4);
}
