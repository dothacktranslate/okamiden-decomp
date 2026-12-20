extern int func_0205815c();
extern int func_020581dc();

int func_020581b0(unsigned int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = func_0205815c();
    iVar1 = iVar1 * 0x5c;
  }
  else {
    iVar1 = func_020581dc();
    iVar1 = iVar1 << 7;
  }
  return iVar1;
}
