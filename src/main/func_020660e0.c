extern int func_0206573c();
extern int func_02065b30();
extern int func_02066414();

unsigned int
func_020660e0(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,int *param_5)

{
  unsigned int *puVar1;
  int iVar2;

  puVar1 = (unsigned int *)func_0206573c();
  if (puVar1 == (unsigned int *)0x0) {
    return 3;
  }
  if (!((param_2 & 8) == 0)) {
    iVar2 = func_02066414(*puVar1,param_3,param_4);
    if (iVar2 == 0) {
      return 7;
    }
  } else {
    iVar2 = func_02065b30(*puVar1);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar2;
  }
  return 0;
}
