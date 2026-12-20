#pragma thumb off

void func_02015480(int param_1,unsigned int *param_2,unsigned char *param_3,unsigned int param_4)

{
  unsigned int uVar2;
  unsigned int uVar1;

  uVar2 = *param_2;
  uVar1 = 0;
  if (param_4 > uVar1) {
    do {
      uVar1 = uVar1 + 1;
      uVar2 = *(unsigned int *)(param_1 + ((uVar2 ^ *param_3) & 0xff) * 4) ^ uVar2 >> 8;
      param_3 = 1 + param_3;
    } while (uVar1 < param_4);
  }
  *param_2 = uVar2;
  return;
}
