extern int func_02058230();

void func_02058248(unsigned int param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar1;

  iVar1 = func_02058230();
  ((unsigned int *)iVar1)[9] = 0xffffffff;
  ((unsigned int *)iVar1)[10] = param_2;
  ((unsigned int *)iVar1)[11] = param_3;
  return;
}
