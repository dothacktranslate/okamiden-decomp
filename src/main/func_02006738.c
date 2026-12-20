extern int WaitByLoop();
extern int func_02006818();

void func_02006738(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = func_02006818();
  if (0 < iVar1) {
    do {
      WaitByLoop(0x400);
      iVar1 = func_02006818(param_1,param_2,param_3,param_4);
    } while (0 < iVar1);
    return;
  }
  return;
}
