#pragma thumb off

void func_02024064(int param_1,int param_2,int param_3)

{
  int iVar1;
  unsigned int uVar2;

  uVar2 = 0;
  if (param_2 == 0) uVar2=1;
  else if (param_2 == 1) uVar2=2;
  if (param_3 != 0) {
    if ((((unsigned int *)param_1)[5] & uVar2) != 0) {
      return;
    }
    iVar1 = param_1 + param_2 * 2;
    ((unsigned short *)iVar1)[28] = ((unsigned short *)iVar1)[26];
    ((unsigned short *)iVar1)[26] = 5;
    ((unsigned int *)param_1)[5] = ((unsigned int *)param_1)[5] | uVar2;
    return;
  }
  if ((((unsigned int *)param_1)[5] & uVar2) == 0) {
    return;
  }
  iVar1 = param_1 + param_2 * 2;
  ((unsigned short *)iVar1)[26] = ((unsigned short *)iVar1)[28];
  ((unsigned short *)iVar1)[28] = 5;
  ((unsigned int *)param_1)[5] = ((unsigned int *)param_1)[5] & ~uVar2;
  return;
}
