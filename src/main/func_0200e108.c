extern int func_0200de9c();
extern int func_0200df6c();

void func_0200e108(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,
                 unsigned int param_5)

{
  int iVar1;
  unsigned int uStack_14;
  unsigned int uStack_10;

  uStack_10 = param_4;
  iVar1 = func_0200de9c(param_1,param_3,param_4,&uStack_14,0);
  if (iVar1 == 0) {
    func_0200df6c(param_1,param_2,uStack_14,param_5);
    return;
  }
  return;
}
