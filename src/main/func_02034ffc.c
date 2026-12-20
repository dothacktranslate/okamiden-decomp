#pragma thumb on

void func_02034ffc(int param_1,unsigned int param_2,unsigned int param_3)

{
  ((unsigned int *)param_1)[2] = param_2 | ((unsigned int *)param_1)[2] & 0xfffffff9;
  ((unsigned int *)param_1)[8] = param_3;
  return;
}
