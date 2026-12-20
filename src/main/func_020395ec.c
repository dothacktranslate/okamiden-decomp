#pragma thumb on

void func_020395ec(int param_1,unsigned int *param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;

  uVar2 = param_2[2];
  uVar1 = param_2[1];
  ((unsigned int *)param_1)[25] = *param_2;
  ((unsigned int *)param_1)[26] = uVar1;
  ((unsigned int *)param_1)[27] = uVar2;
  return;
}
