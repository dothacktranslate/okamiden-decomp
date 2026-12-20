#pragma thumb off

extern int func_0204e55c();

int * func_0204ce68(int param_1,unsigned int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = ((int *)param_1)[4];
  piVar4 = (int *)(param_1 + 0x58);
  while ((piVar2=(int *)*piVar4)!=0 && (unsigned int)piVar2[2]>=param_2) {
    if (piVar2[2] == param_2) {
      if ((*(unsigned char *)((int)piVar2 + 5) & (((unsigned char *)iVar3)[20] ^ 3) & 3) != 0) {
        *(unsigned char *)((int)piVar2 + 5) = *(unsigned char *)((int)piVar2 + 5) ^ 3;
      }
      return piVar2;
    }
    piVar4 = piVar2;
  }
  piVar2 = (int *)func_0204e55c(param_1,0,0,0x14);
  *(unsigned char *)(piVar2 + 1) = 10;
  *(unsigned char *)((int)piVar2 + 5) = ((unsigned char *)iVar3)[20] & 3;
  piVar2[2] = param_2;
  *piVar2 = *piVar4;
  *piVar4 = (int)piVar2;
  piVar2[3] = iVar3 + 0x68;
  iVar1 = ((int *)iVar3)[30];
  piVar2[4] = iVar1;
  ((int **)iVar1)[3] = piVar2;
  ((int **)iVar3)[30] = piVar2;
  return piVar2;
}
