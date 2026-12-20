#pragma thumb on

void func_02041050(int param_1,int param_2)

{
  if (param_2 != 0) {
    ((unsigned int *)param_1)[6] = ((unsigned int *)param_1)[6] | 4;
    return;
  }
  ((unsigned int *)param_1)[6] = ((unsigned int *)param_1)[6] & 0xfffffffb;
  return;
}
