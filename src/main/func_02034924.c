#pragma thumb on

extern int func_0200cafc();

unsigned int func_02034924(int param_1)

{
  int iVar1;

  iVar1 = func_0200cafc(param_1 + 0x44);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}
