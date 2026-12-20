#pragma thumb off

extern int WaitByLoop();
extern int func_0200b5ac();

void func_020145c8(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = func_0200b5ac(0xe,param_1,0);
  if (iVar1 != 0) {
    do {
      WaitByLoop(param_2);
      iVar1 = func_0200b5ac(0xe,param_1,0);
    } while (iVar1 != 0);
    return;
  }
  return;
}
