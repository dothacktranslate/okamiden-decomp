#pragma thumb on

int func_0202c19c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (param_2 == *(short *)(param_1 + iVar1 * 0x10 + 0x28)) {
      return param_1 + 0x28 + iVar1 * 0x10;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 0;
}
