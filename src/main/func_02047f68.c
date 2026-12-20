#pragma thumb off

extern int func_020466e4();
extern int func_020472dc();

void func_02047f68(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar3;
  int iVar4;
  unsigned int uVar2;
  unsigned int uVar1;

  if (((int *)param_1)[1] <= 1) {
    return;
  }
  uVar3 = ((unsigned int *)param_1)[2];
  iVar4 = 1;
  uVar1 = func_020466e4(uVar3,0xffffffff,param_3,param_4);
  do {
    uVar2 = func_020466e4(uVar3,-(iVar4 + 1));
    if (((((int *)param_1)[1] - iVar4) + 1 < 0x14) && (uVar1 <= uVar2)) break;
    iVar4 = iVar4 + 1;
    uVar1 = uVar1 + uVar2;
  } while (iVar4 < ((int *)param_1)[1]);
  func_020472dc(uVar3,iVar4);
  ((int *)param_1)[1] = (((int *)param_1)[1] - iVar4) + 1;
  return;
}
