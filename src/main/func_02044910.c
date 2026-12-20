extern int func_02056910();

void func_02044910(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int local_10;
  unsigned int uStack_c;

  uStack_c = param_4;
  iVar1 = func_02056910(param_1,&local_10);
  if (iVar1 != 0) {
    ((unsigned int *)param_2)[4] = local_10;
  }
  return;
}
