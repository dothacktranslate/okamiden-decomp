extern int func_020464b0();
extern int func_020465d8();
extern int func_02047674();

int func_02047a64(unsigned int param_1,unsigned int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = func_020465d8();
  if ((iVar1 == 0) && (iVar2 = func_020464b0(param_1,param_2), iVar2 == 0)) {
    func_02047674(param_1,param_2,3);
  }
  return iVar1;
}
