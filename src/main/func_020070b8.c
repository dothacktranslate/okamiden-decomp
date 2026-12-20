extern int func_02006bf4();
extern int func_02008b6c();
extern int func_02008b80();

void func_020070b8(int param_1)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  ((unsigned int *)param_1)[25] = 1;
  func_02006bf4();
  func_02008b80(uVar1);
  return;
}
