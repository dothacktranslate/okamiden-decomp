#pragma thumb off

/* Search by block tag, advancing by each block's byte length. Return null if no tag matches. */
int * func_02056b88(int param_1,int param_2)

{
  int *piVar1;
  unsigned short uVar2;

  uVar2 = 0;
  piVar1 = (int *)(param_1 + (unsigned int)((unsigned short *)param_1)[6]);
  if (((unsigned short *)param_1)[7] > uVar2) {
    do {
      if (*piVar1 == param_2) {
        return piVar1;
      }
      piVar1 = (int *)((int)piVar1 + piVar1[1]);
      uVar2 = uVar2 + 1;
    } while (uVar2 < ((unsigned short *)param_1)[7]);
  }
  return (int *)0x0;
}
