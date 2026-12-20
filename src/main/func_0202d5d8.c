#pragma thumb on

void func_0202d5d8(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  iVar1 = ((unsigned int)0x00000ba8);
  *param_2 = *param_2 + *(int *)(param_1 + ((unsigned int)0x00000ba8));
  param_2[1] = param_2[1] + *(int *)(param_1 + iVar1 + 4);
  param_2[2] = param_2[2] + *(int *)(param_1 + iVar1 + 8);
  *param_3 = *param_3 + *(int *)(param_1 + iVar1);
  param_3[1] = param_3[1] + *(int *)(param_1 + iVar1 + 4);
  param_3[2] = param_3[2] + *(int *)(param_1 + iVar1 + 8);
  *param_2 = *param_2 + *(int *)(param_1 + iVar1 + 0xc);
  param_2[1] = param_2[1] + *(int *)(param_1 + iVar1 + 0x10);
  param_2[2] = param_2[2] + *(int *)(param_1 + iVar1 + 0x14);
  *param_3 = *param_3 + *(int *)(param_1 + iVar1 + 0x18);
  param_3[1] = param_3[1] + *(int *)(param_1 + iVar1 + 0x1c);
  param_3[2] = param_3[2] + *(int *)(param_1 + iVar1 + 0x20);
  return;
}
