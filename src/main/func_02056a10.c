int func_02056a10(unsigned short *param_1,unsigned int param_2)

{
  int iVar1;

  if (param_2 < *param_1) {
    iVar1 = *(int *)(param_1 + 2) + param_2 * 8;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
