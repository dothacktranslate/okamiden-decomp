#pragma thumb off

extern int func_02056208();
extern int func_02056640();
extern int func_02065ea8();

unsigned int
func_02065eec(unsigned int *param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = func_02056640(*param_1,0x14,4);
  if (iVar1 != 0) {
    func_02065ea8(iVar1);
    func_02056208(param_1 + 1,iVar1);
    return 1;
  }
  return 0;
}
