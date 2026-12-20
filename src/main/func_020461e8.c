int func_020461e8(int param_1)

{
  int iVar1;

  iVar1 = ((int *)param_1)[2] - ((int *)param_1)[3];
  return (int)(iVar1 + ((unsigned int)(iVar1 >> 2) >> 0x1d)) >> 3;
}
