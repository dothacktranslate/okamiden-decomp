int func_02047bd4(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = *param_1;
  { if (iVar1 != 0) { do {
    param_1 = 2 + param_1;
    iVar2 = iVar2 + 1;
    iVar1 = *param_1;
  } while (iVar1 != 0); } }
  return iVar2;
}
