#pragma thumb on

void func_02000dc8(unsigned int *param_1,int param_2,unsigned int param_3)

{
  *param_1 = 0x1000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_3;
  param_1[5] = param_2;
  param_1[6] = 0;
  param_1[7] = -param_2;
  param_1[8] = param_3;
  return;
}
