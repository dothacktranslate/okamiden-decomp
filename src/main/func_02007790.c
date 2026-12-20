void func_02007790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = ((int *)param_2)[4];
  iVar1 = ((int *)param_2)[5];
  if (iVar2 == 0) {
    ((int *)param_1)[35] = iVar1;
  }
  else {
    ((int *)iVar2)[5] = iVar1;
  }
  if (iVar1 == 0) {
    ((int *)param_1)[34] = iVar2;
  }
  else {
    ((int *)iVar1)[4] = iVar2;
  }
  return;
}
