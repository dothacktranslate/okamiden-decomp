void func_02037fb4(unsigned int *param_1,unsigned char param_2,unsigned char param_3,unsigned short param_4)

{
  *param_1 = 1;
  *(unsigned char *)(param_1 + 1) = param_2;
  *(unsigned char *)((int)param_1 + 5) = param_3;
  *(unsigned short *)((int)param_1 + 6) = param_4;
  return;
}
