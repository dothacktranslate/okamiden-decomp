extern int func_02016050();
extern int func_02016068();
extern int func_02018d9c();
extern int func_02018f50();
extern int func_02019124();

unsigned int func_0201909c(unsigned int param_1,unsigned int param_2)

{
  int iVar1;
  int iVar2;
  unsigned int uVar3;
  unsigned int uVar4;
  unsigned int uVar5;

  iVar1 = func_02018d9c();
  iVar1 = (iVar1 + 1) * 3;
  iVar2 = func_02018d9c(param_2);
  iVar2 = (iVar2 + 1) * 3;
  uVar3 = func_02016050(iVar1);
  uVar4 = func_02016050(iVar2);
  func_02019124(uVar3,param_1,iVar1);
  func_02019124(uVar4,param_2,iVar2);
  uVar5 = func_02018f50(uVar3,uVar4);
  func_02016068(uVar3);
  func_02016068(uVar4);
  return uVar5;
}
