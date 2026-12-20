#pragma thumb on

extern int func_02041a4c();

void func_02041ab4(int param_1)

{
  func_02041a4c(param_1,0);
  ((unsigned int *)param_1)[123] = ((unsigned int *)param_1)[123] & 0xfffffff7;
  return;
}
