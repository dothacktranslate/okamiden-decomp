#pragma thumb on

void func_02041930(int param_1,unsigned short *param_2)

{
  ((unsigned short *)param_1)[192] = *param_2;
  ((unsigned int *)param_1)[97] = *(unsigned int *)(param_2 + 2);
  ((unsigned int *)param_1)[98] = *(unsigned int *)(param_2 + 4);
  ((unsigned int *)param_1)[99] = *(unsigned int *)(param_2 + 6);
  ((unsigned int *)param_1)[100] = *(unsigned int *)(param_2 + 8);
  return;
}
