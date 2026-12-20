void func_0205c75c(int param_1,int param_2)

{
  unsigned int uVar1;

  if (param_2 == 0) {
    return;
  }
  do {
    uVar1 = 0;
    if (0 < (int)((unsigned char *)param_2)[25]) {
      do {
        if ((*(unsigned short *)(param_2 + uVar1 * 2 + 0x1a) & 0x100) != 0) {
          *(unsigned int *)(param_1 + ((int)uVar1 >> 5) * 4) =
               *(unsigned int *)(param_1 + ((int)uVar1 >> 5) * 4) | 1 << (uVar1 & 0x1f);
        }
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(unsigned int)((unsigned char *)param_2)[25]);
    }
    param_2 = ((int *)param_2)[4];
  } while (param_2 != 0);
  return;
}
