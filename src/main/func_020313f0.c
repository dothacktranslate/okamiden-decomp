#pragma thumb on

unsigned int func_020313f0(int param_1,int param_2)

{
  if (*(int *)(((int *)param_1)[3] + 8) == param_2) {
    return 1;
  }
  return 0;
}
