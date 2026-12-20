extern int func_02008b6c();
extern int func_02008b80();
extern int func_02056310();
extern int func_02056370();
extern int func_020677d0();

void func_020676cc(unsigned int param_1,int param_2)

{
  unsigned int uVar2;
  unsigned int iVar1;
  int iVar3;

  uVar2 = func_02008b6c(param_1);
  iVar3 = func_02056370(param_1,0);
  { if (iVar1 = iVar3, !(iVar1 <= 0)) { do {
    iVar3 = func_02056370(param_1,iVar1);
    if (*(int *)(8 + iVar1) == param_2) {
      func_02056310(param_1,iVar1);
      func_020677d0(iVar1);
    }
  } while (iVar1 = iVar3, !(iVar1 <= 0)); } }
  func_02008b80(uVar2);
  return;
}
