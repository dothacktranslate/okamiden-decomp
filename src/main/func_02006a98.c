int func_02006a98(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = ((int *)iVar2)[32];
    *param_1 = iVar1;
    if (!(iVar1 == 0)) {
      ((unsigned int *)iVar1)[31] = 0;
    } else {
      param_1[1] = 0;
      ((unsigned int *)iVar2)[30] = 0;
    }
  }
  return iVar2;
}
