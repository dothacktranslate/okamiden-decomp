#pragma thumb off

extern int func_02053958();
extern int func_020542c0();

unsigned int
func_020546b0(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,
            unsigned int param_5)

{
  int iVar1;

  iVar1 = func_02053958(param_1,param_2,param_5,param_4);
  if (((int *)iVar1)[1] == 0) {
    iVar1 = func_02053958(param_1,param_3,param_5);
  }
  if (((int *)iVar1)[1] != 0) {
    func_020542c0(param_1,param_4,iVar1,param_2,param_3);
    return 1;
  }
  return 0;
}
