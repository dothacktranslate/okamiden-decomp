#pragma thumb on

void func_020392c4(int param_1,unsigned int param_2)

{
  ((unsigned int *)param_1)[2] = param_2 | ((unsigned int *)param_1)[2] & 0xfffffffe;
  return;
}
