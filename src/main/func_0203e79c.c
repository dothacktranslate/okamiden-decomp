#pragma thumb on

void func_0203e79c(int param_1,unsigned int *param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;

  if (param_2 != (unsigned int *)0x0) {
    uVar2 = param_2[2];
    uVar1 = param_2[1];
    ((unsigned int *)param_1)[9] = *param_2;
    ((unsigned int *)param_1)[10] = uVar1;
    ((unsigned int *)param_1)[11] = uVar2;
  }
  return;
}
