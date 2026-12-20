int func_020060b4(unsigned int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 & 1) != 0) {
    iVar1 = iVar1 + 0x20000;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 0x20000;
  }
  if ((param_1 & 4) != 0) {
    iVar1 = iVar1 + 0x20000;
  }
  if ((param_1 & 8) != 0) {
    iVar1 = iVar1 + 0x20000;
  }
  if ((param_1 & 0x10) != 0) {
    iVar1 = iVar1 + 0x10000;
  }
  if ((param_1 & 0x20) != 0) {
    iVar1 = iVar1 + 0x4000;
  }
  if ((param_1 & 0x40) != 0) {
    iVar1 = iVar1 + 0x4000;
  }
  if ((param_1 & 0x80) != 0) {
    iVar1 = iVar1 + 0x8000;
  }
  if ((param_1 & 0x100) != 0) {
    iVar1 = iVar1 + 0x4000;
  }
  return iVar1;
}
