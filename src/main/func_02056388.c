unsigned int func_02056388(int param_1,int param_2)

{
  unsigned int uVar1;

  if (param_2 == 0) {
    uVar1 = ((unsigned int *)param_1)[1];
  }
  else {
    uVar1 = *(unsigned int *)(param_2 + (unsigned int)((unsigned short *)param_1)[5]);
  }
  return uVar1;
}
