#pragma thumb on

void func_02041a4c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x1e4);
  if (iVar1 != 0) {
    ((unsigned int *)iVar1)[3] = ((unsigned int *)iVar1)[3] & 0xfffffffe;
  }
  return;
}
