#pragma thumb on

void func_0203fe4c(int param_1,int param_2,unsigned int param_3)

{
  int iVar1;
  unsigned int uVar2;

  ((unsigned int *)param_1)[32] = param_3;
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 2;
    uVar2 = uVar2 + 1;
    *(unsigned short *)(param_1 + iVar1 + 0x88) = *(unsigned short *)(param_2 + iVar1);
  } while (uVar2 < 8);
  return;
}
