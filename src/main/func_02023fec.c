#pragma thumb off

extern int func_020034c8();

void func_02023fec(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  if (param_2 != 1) {
    func_020034c8(((unsigned int)0x0400006c),param_3,param_3,param_4);
    return;
  }
  func_020034c8(((unsigned int)0x0400106c),param_3,param_3,param_4);
  return;
}
