#pragma thumb on

void func_02041038(int param_1,int param_2)

{
  if (param_2 != 0) {
    ((unsigned int *)param_1)[6] = ((unsigned int *)param_1)[6] | 2;
    return;
  }
  ((unsigned int *)param_1)[6] = ((unsigned int *)param_1)[6] & 0xfffffffd;
  return;
}
