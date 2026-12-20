#pragma thumb on

void func_02000c00(unsigned int *param_1,int param_2,unsigned int param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[2] = -param_2;
  param_1[3] = param_3;
  return;
}
