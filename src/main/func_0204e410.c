void func_0204e410(int param_1,int param_2)

{
  int iVar1;

  iVar1 = ((int *)param_1)[4];
  ((unsigned char *)param_2)[5] = ((unsigned char *)param_2)[5] & 0xfb;
  ((unsigned int *)param_2)[6] = ((unsigned int *)iVar1)[10];
  ((int *)iVar1)[10] = param_2;
  return;
}
