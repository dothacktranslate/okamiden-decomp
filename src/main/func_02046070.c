unsigned int func_02046070(int param_1)

{
  unsigned int uVar1;

  if (((int *)param_1)[5] == ((int *)param_1)[10]) {
    uVar1 = ((unsigned int *)param_1)[18];
  }
  else {
    uVar1 = *(unsigned int *)(**(int **)(((int *)param_1)[5] + 4) + 0xc);
  }
  return uVar1;
}
