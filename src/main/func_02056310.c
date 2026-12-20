void func_02056310(unsigned int *param_1,int param_2)

{
  unsigned int uVar1;
  unsigned int *puVar2;

  uVar1 = (unsigned int)*(unsigned short *)((int)param_1 + 10);
  puVar2 = (unsigned int *)(param_2 + uVar1);
  if (*(int *)puVar2 == 0) {
    *param_1 = puVar2[1];
  }
  else {
    *(unsigned int *)(*(int *)puVar2 + uVar1 + 4) = puVar2[1];
  }
  if (puVar2[1] == 0) {
    param_1[1] = *puVar2;
  }
  else {
    *(unsigned int *)(puVar2[1] + (unsigned int)*(unsigned short *)((int)param_1 + 10)) = *puVar2;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + -1;
  return;
}
