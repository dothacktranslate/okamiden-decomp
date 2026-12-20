#pragma thumb on

void func_020308f8(unsigned short *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(unsigned int *)(param_1 + 4) = 0;
  *(unsigned int *)(param_1 + 6) = 0;
  *(unsigned int *)(param_1 + 8) = 0;
  return;
}
