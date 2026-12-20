void func_02046a74(int param_1,unsigned int param_2)

{
  unsigned int *puVar1;

  puVar1 = ((unsigned int **)param_1)[2];
  *puVar1 = param_2;
  puVar1[1] = 2;
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return;
}
