#pragma thumb on

extern int func_020348e0();

void func_02034fe0(int param_1,unsigned int param_2)

{
  int iVar1;

  iVar1 = func_020348e0(param_1 + 0xc);
  if (iVar1 == 0) {
    func_020348e0(param_1 + 0x38,param_2);
  }
  return;
}
