extern int func_020461e8();
extern int func_02047028();
extern int func_02047294();
extern int func_020479b8();
extern int func_02048174();

int func_02048d74(unsigned int param_1)

{
  unsigned int uVar1;
  int iVar2;
  int iVar3;

  uVar1 = func_020479b8(param_1,1,0,0);
  iVar2 = func_020461e8(param_1);
  iVar3 = func_02048174(param_1,uVar1);
  if (iVar3 != 0) {
    func_02047294(param_1);
  }
  func_02047028(param_1,0,0xffffffff);
  iVar3 = func_020461e8(param_1);
  return iVar3 - iVar2;
}
