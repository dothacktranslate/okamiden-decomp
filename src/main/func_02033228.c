#pragma thumb on

void func_02033228(unsigned int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(unsigned short *)(param_1 + 3) = 0;
  return;
}
