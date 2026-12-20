extern int func_02068834();

int func_02068898(void)

{
  int iVar1;

  iVar1 = func_02068834();
  if (iVar1 != 0) {
    return ((int)((short *)iVar1)[2] + (int)((short *)iVar1)[3]) * 0x10000 >> 0x10;
  }
  return 0;
}
