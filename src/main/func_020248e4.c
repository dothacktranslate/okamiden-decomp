#pragma thumb on

unsigned int func_020248e4(int param_1)

{
  unsigned short uVar1;
  int iVar2;
  unsigned int uVar3;

  uVar3 = 0;
  iVar2 = ((int *)param_1)[3];
  if ((((iVar2 != 0) && (((unsigned char *)iVar2)[3038] != '\0')) &&
      (uVar1 = ((unsigned short *)iVar2)[1368], uVar1 != 0xe)) && ((8 <= uVar1 && (uVar1 < 0x17)))) {
    uVar3 = 1;
  }
  return uVar3;
}
