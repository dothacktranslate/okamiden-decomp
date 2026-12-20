extern int func_02045fac();
extern int func_02054538();

void func_02046d10(int param_1)

{
  unsigned int uVar1;

  uVar1 = func_02045fac();
  func_02054538(param_1,uVar1,((int *)param_1)[2] + -0x10,((int *)param_1)[2] + -8);
  ((int *)param_1)[2] = ((int *)param_1)[2] + -0x10;
  return;
}
