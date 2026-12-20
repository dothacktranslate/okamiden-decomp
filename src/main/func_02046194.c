unsigned int func_02046194(int param_1,unsigned int param_2)

{
  unsigned int uVar1;

  uVar1 = *(unsigned int *)(((int *)param_1)[4] + 0x58);
  *(unsigned int *)(((int *)param_1)[4] + 0x58) = param_2;
  return uVar1;
}
