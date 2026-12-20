extern int func_0200a82c();
extern int func_0200ac20();
extern int func_0200ad8c();

void func_0200ab88(unsigned int param_1)

{
  int iVar1;

  iVar1 = func_0200ac20();
  if (iVar1 != 0) {
    return;
  }
  do {
    iVar1 = func_0200a82c(0);
  } while (iVar1 != 0);
  iVar1 = func_0200ac20(param_1);
  if (iVar1 == 0) {
    func_0200ad8c();
    iVar1 = func_0200ac20(param_1);
    if (iVar1 == 0) {
      do {
        func_0200a82c(1);
        iVar1 = func_0200ac20(param_1);
      } while (iVar1 == 0);
      return;
    }
    return;
  }
  return;
}
