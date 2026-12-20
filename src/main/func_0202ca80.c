#pragma thumb on

extern int func_0202c774();
extern int func_0202ca98();

void func_0202ca80(unsigned int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = func_0202c774(param_1,param_2 + param_3 * 0x10000);
  if (iVar1 != 0) {
    func_0202ca98(param_1,iVar1);
  }
  return;
}
