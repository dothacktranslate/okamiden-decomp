#pragma thumb off

extern int func_020449e8();
extern int func_02044c54();
extern int func_02044cd0();
extern int func_02044da8();

void func_02044e80(unsigned int param_1,unsigned int param_2,int param_3,int param_4,unsigned int param_5,
                 unsigned int param_6,unsigned int param_7,unsigned int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = func_020449e8(param_2,3);
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_020449e8(param_3,0);
  }
  if (param_4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_020449e8(param_4,2);
  }
  if (iVar2 != 0) {
    func_02044c54(param_1,iVar2,param_6,param_8);
  }
  if (iVar3 != 0) {
    func_02044cd0(param_1,iVar3,param_7,param_8);
  }
  if (iVar1 != 0) {
    func_02044da8(param_1,iVar1,param_5,param_8);
    return;
  }
  return;
}
