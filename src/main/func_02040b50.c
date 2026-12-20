#pragma thumb on

void func_02040b50(int param_1,unsigned int *param_2)

{
  ((unsigned int *)param_1)[9] = *param_2;
  ((unsigned int *)param_1)[10] = param_2[1];
  ((unsigned int *)param_1)[11] = param_2[2];
  return;
}
