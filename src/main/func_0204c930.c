typedef int code();

void func_0204c930(unsigned int param_1,unsigned int param_2,unsigned int *param_3)

{
  unsigned int uVar1;

  if (param_3[4] != 0) {
    return;
  }
  uVar1 = (*(code *)param_3[1])(*param_3,param_1,param_2,param_3[2]);
  param_3[4] = uVar1;
  return;
}
