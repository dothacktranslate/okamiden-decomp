void func_02045920(int param_1,int param_2)

{
  unsigned int uVar1;

  if (param_2 != 0) {
    uVar1 = ((unsigned int *)param_1)[2] | 0x100;
  }
  else {
    uVar1 = ((unsigned int *)param_1)[2] & 0xfffffeff;
  }
  ((unsigned int *)param_1)[2] = uVar1;
  return;
}
