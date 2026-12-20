extern int func_02056ac0();
extern int func_02056afc();

void func_02044898(unsigned int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  unsigned int uStack_14;
  unsigned int uStack_18;

  iVar1 = func_02056afc(param_1,&uStack_18);
  iVar2 = func_02056ac0(param_1,&uStack_14);
  if (iVar2 != 0) {
    ((unsigned int *)param_2)[4] = uStack_14;
    if (iVar1 != 0) {
      ((unsigned int *)param_2)[5] = uStack_18;
    }
    return;
  }
  return;
}
