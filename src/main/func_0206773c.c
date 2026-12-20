extern int func_02008b6c();
extern int func_02008b80();
extern int func_02056310();
extern int func_02056370();

int func_0206773c(unsigned int param_1)

{
  unsigned int uVar1;
  int iVar2;

  uVar1 = func_02008b6c();
  iVar2 = func_02056370(param_1,0);
  if (iVar2 != 0) {
    func_02056310(param_1,iVar2);
    *(int *)(((int *)iVar2)[2] + 0x124) = *(int *)(((int *)iVar2)[2] + 0x124) + -1;
  }
  func_02008b80(uVar1);
  return iVar2;
}
