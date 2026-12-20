void func_02042650(unsigned int *param_1,int param_2,unsigned int *param_3,unsigned short *param_4)

{
  unsigned int uVar1;
  unsigned int uVar2;
  unsigned int uVar3;

  uVar2 = ((unsigned int)0x3ff0ffff);
  *param_1 = ((unsigned int)0x00002b2a);
  uVar2 = *param_3 & uVar2 | 0x40000000;
  param_1[1] = uVar2;
  uVar3 = *param_3 & 0x1c000000;
  if (uVar3 == 0x14000000) {
    uVar1 = ((unsigned int *)param_2)[6];
  }
  else {
    uVar1 = ((unsigned int *)param_2)[2];
  }
  param_1[1] = uVar2 + (uVar1 & 0xffff);
  if ((param_4 != (unsigned short *)0x0 && uVar3 != 0x1c000000) && uVar3 != 0) {
    uVar2 = (unsigned int)*param_4 + (((unsigned int *)param_2)[11] & 0xffff);
    if (param_4[1] == 0) {
      uVar2 = uVar2 >> 1;
    }
    param_1[2] = uVar2;
    return;
  }
  return;
}
