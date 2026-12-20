void func_02061494(unsigned int *param_1,int *param_2,int param_3)

{
  unsigned int uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2[2];
  iVar2 = *param_2;
  if (!(iVar2 < (int)((unsigned int)((unsigned short *)iVar3)[2] * 0x1000))) {
    iVar2 = (unsigned int)((unsigned short *)iVar3)[2] * 0x1000 + -1;
  } else {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  uVar1 = (iVar2 >> 0xc) * (unsigned int)((unsigned short *)iVar3)[3] + param_3;
  *param_1 = *(unsigned int *)(iVar3 + (uVar1 >> 5) * 4 + 0xc) & 1 << (uVar1 & 0x1f);
  return;
}
