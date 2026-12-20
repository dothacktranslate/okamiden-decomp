void func_02003614(unsigned int *param_1,unsigned int param_2,int param_3,unsigned int param_4,int param_5)

{
  *param_1 = param_2 | 0x40 | param_3 << 8 | (param_4 | param_5 << 8) << 0x10;
  return;
}
