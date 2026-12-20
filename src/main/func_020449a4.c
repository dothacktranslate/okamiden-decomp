#pragma thumb off

extern int func_02044998();

unsigned int func_020449a4(unsigned int param_1,unsigned int param_2)

{
  int iVar1;

  iVar1 = func_02044998(param_2);
  return param_1 >> (iVar1 + 5U);
}
