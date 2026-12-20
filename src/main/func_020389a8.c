unsigned int func_020389a8(int param_1,int param_2,unsigned short *param_3,unsigned short *param_4)

{
  unsigned short uVar1;
  unsigned short *puVar2;

  uVar1 = (unsigned short)((unsigned int)0x0000ffff);
  *param_3 = uVar1;
  *param_4 = uVar1;
  if ((((((unsigned int *)param_1)[2] & 1) == 0) &&
      (puVar2 = (unsigned short *)(param_2 * 0x1c + ((int *)param_1)[8]), puVar2[2] != 0)) &&
     (puVar2[3] == 0)) {
    *param_3 = *puVar2;
    *param_4 = puVar2[1];
    return 1;
  }
  return 0;
}
