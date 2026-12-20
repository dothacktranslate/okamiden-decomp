#pragma thumb off

extern int func_02045ca4();
extern int func_020471a4();

unsigned int func_02045df0(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned char auStack_10 [4];
  unsigned int uStack_c;

  if (param_2 != 0) {
    uStack_c = param_4;
    func_02045ca4(auStack_10,param_1,param_2);
    func_020471a4(((unsigned int *)param_1)[6],2,0);
    return 1;
  }
  return 0;
}
