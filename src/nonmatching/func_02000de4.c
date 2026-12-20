#pragma thumb on

/* Place sine and its negative on opposite sides of the fixed-point diagonal. */
void func_02000de4(unsigned int *matrix, unsigned int sine, unsigned int cosine)
{
  matrix[1] = 0;
  matrix[3] = 0;
  matrix[5] = 0;
  matrix[7] = 0;
  matrix[0] = cosine;
  matrix[2] = -sine;
  matrix[4] = 4096;
  matrix[6] = sine;
  matrix[8] = cosine;
}
