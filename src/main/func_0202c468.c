#pragma thumb on

void func_0202c468(int param_1,int param_2)

{
  int iVar1;

  iVar1 = ((unsigned int)0x00000ac8);
  param_2 = param_2 * 0x1000;
  *(int *)(param_1 + ((unsigned int)0x00000ac8)) = param_2;
  *(int *)(param_1 + iVar1 + 4) = param_2 + 1;
  *(int *)(param_1 + iVar1 + 8) = param_2 + 0x1000;
  return;
}
