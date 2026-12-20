void func_0204e430(int param_1,unsigned int *param_2,unsigned char param_3)

{
  int iVar1;

  iVar1 = ((int *)param_1)[4];
  *param_2 = ((unsigned int *)iVar1)[7];
  ((unsigned int **)iVar1)[7] = param_2;
  *(unsigned char *)((int)param_2 + 5) = ((unsigned char *)iVar1)[20] & 3;
  *(unsigned char *)(param_2 + 1) = param_3;
  return;
}
