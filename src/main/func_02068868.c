extern int func_02068834();

int func_02068868(void)

{
  int iVar1;

  iVar1 = func_02068834();
  if (!iVar1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)((short *)iVar1)[1];
  }
  return iVar1;
}
