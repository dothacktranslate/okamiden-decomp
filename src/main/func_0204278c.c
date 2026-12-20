extern int func_020424b4();
extern int func_020424d0();
extern int func_020426cc();

void func_0204278c(int *param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar1;

  iVar1 = func_020424b4(param_2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_020424d0();
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  func_020426cc(param_1,param_3);
  return;
}
