void func_020692e8(unsigned int *param_1,int param_2)

{
  unsigned int uVar1;

  if (!param_2) {
    uVar1 = *param_1 & 0xfffffffe;
  }
  else {
    uVar1 = *param_1 | 1;
  }
  *param_1 = uVar1;
  return;
}
