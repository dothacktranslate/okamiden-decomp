extern int func_02068834();

int func_02068880(void)

{
  int iVar1;

  iVar1 = func_02068834();
  if (!iVar1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)((short *)iVar1)[2];
  }
  return iVar1;
}
