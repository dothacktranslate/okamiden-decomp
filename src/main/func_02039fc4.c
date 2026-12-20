#pragma thumb on

void func_02039fc4(int param_1,int param_2)

{
  unsigned int *puVar1;

  puVar1 = *(unsigned int **)(param_1 + param_2 * 4 + ((unsigned int)0x00001f04));
  *puVar1 = ((unsigned int)0xfffeffff) & *puVar1;
  return;
}
