#pragma thumb off

extern int func_0204bdc4();
extern int func_02052828();
extern int func_02052c8c();

void func_0204aa44(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  unsigned int *puVar2;
  int iVar3;
  int iVar4;

  if ((param_2 == 0) || (((unsigned char *)param_2)[6] != '\0')) {
    *(unsigned int *)(((int *)param_1)[2] + 4) = 0;
  }
  else {
    iVar4 = 0;
    uVar1 = func_02052828(param_1,0,0);
    iVar3 = *(int *)(((int *)param_2)[4] + 0x14);
    if (0 < *(int *)(((int *)param_2)[4] + 0x30)) {
      do {
        puVar2 = (unsigned int *)func_02052c8c(param_1,uVar1,*(unsigned int *)(iVar3 + iVar4 * 4));
        *puVar2 = 1;
        puVar2[1] = 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(((int *)param_2)[4] + 0x30));
    }
    puVar2 = ((unsigned int **)param_1)[2];
    *puVar2 = uVar1;
    puVar2[1] = 5;
  }
  if (((int *)param_1)[7] - ((int *)param_1)[2] <= 8) {
    func_0204bdc4(param_1,1);
  }
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return;
}
