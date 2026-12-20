#pragma thumb on

unsigned short func_0202d8a0(int param_1,int param_2,int param_3)

{
  unsigned short *puVar1;
  int iVar2;
  int iVar3;
  int uVar4;

  iVar3 = *(int *)(param_1 + ((unsigned int)0x00000e54));
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = 1;
  uVar4 = *(unsigned int *)(0x14 + iVar3) & 0xffff;
  if (1 < uVar4) {
    do {
      puVar1 = (unsigned short *)(iVar3 + iVar2 * 0x18);
      if ((puVar1[3] == 0x1b) && (param_2 == *(int *)(puVar1 + 4))) {
        if (param_3 == 0) {
          return *puVar1;
        }
        return puVar1[1];
      }
      iVar2 = 1 + iVar2;
    } while (iVar2 < (int)uVar4);
  }
  return 0;
}
