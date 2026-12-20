#pragma thumb on

/* Place sine and its negative on opposite sides of the fixed-point diagonal. */
void func_02000de4(unsigned int *matrix, unsigned int sine, unsigned int cosine)
{
  unsigned int inputCopy = sine;
  matrix[0] = cosine;
  matrix[1] = 0;
  matrix[3] = 0;
  matrix[5] = 0;
  matrix[7] = 0;
  matrix[2] = -inputCopy;
  matrix[4] = 4096;
  matrix[6] = inputCopy;
  matrix[8] = cosine;
}
