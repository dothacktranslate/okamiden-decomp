void func_02038c04(int param_1,unsigned int *param_2)

{
  *param_2 = ((unsigned int *)param_1)[11];
  ((unsigned int **)param_1)[11] = param_2;
  return;
}
