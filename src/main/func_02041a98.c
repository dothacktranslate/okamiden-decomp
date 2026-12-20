#pragma thumb on

extern int func_020419d4();

void func_02041a98(int param_1)

{
  func_020419d4(param_1,3,0);
  ((unsigned int *)param_1)[123] = ((unsigned int *)param_1)[123] | 8;
  return;
}
