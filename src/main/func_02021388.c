void func_02021388(unsigned int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1[6] + param_2;
  *(unsigned int *)(param_1[6] + param_2) = param_1[1];
  ((unsigned int *)iVar1)[1] = *param_1;
  ((unsigned int *)iVar1)[2] = param_1[2];
  if (*(unsigned char *)*param_1 == '*') {
    ((int *)iVar1)[3] = iVar1 + 0x10;
    ((int *)iVar1)[4] = *(int *)param_1[1] + param_3;
    return;
  }
  ((int *)iVar1)[3] = param_1[1] + param_3;
  return;
}
