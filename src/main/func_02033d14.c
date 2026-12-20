#pragma thumb on

extern int func_020028c0();
extern int func_02002ac4();
extern int func_02002af4();
extern int func_02002e50();
extern int func_02003170();
extern int func_02033d9c();

unsigned int func_02033d14(unsigned int param_1,unsigned int param_2,unsigned int *param_3,int param_4)

{
  unsigned int uVar1;
  unsigned int uVar2;
  int iVar3;
  int iVar4;
  unsigned char auStack_20 [12];

  func_02002ac4(param_1,*param_3,auStack_20);
  uVar1 = func_02002af4(param_3[1],auStack_20);
  func_02002ac4(param_2,*param_3,auStack_20);
  uVar2 = func_02002af4(param_3[1],auStack_20);
  iVar3 = func_02003170(uVar1,uVar2);
  if (iVar3 <= 0) {
    if (param_4 != 0) {
      iVar3 = func_02033d9c(param_1,param_3,0);
      iVar4 = func_02033d9c(param_2,param_3,0);
      uVar1 = func_020028c0(iVar3,iVar3 + iVar4);
      func_02002ac4(param_2,param_1,param_4);
      func_02002e50(uVar1,param_4,param_1,param_4);
    }
    return 1;
  }
  return 0;
}
