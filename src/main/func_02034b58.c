#pragma thumb on

extern int func_0200c730();
extern int func_0200c90c();
extern int func_02034924();
extern int func_02034950();
extern int func_02034af0();

void func_02034b58(int param_1)

{
  int iVar1;

  if (((int *)param_1)[6] != 0) {
    iVar1 = func_02034950(param_1);
    if ((iVar1 != 0) && ((((unsigned int *)param_1)[2] & 6) != 4)) {
      func_0200c90c(param_1 + 0x44);
      func_0200c730(param_1 + 0x44);
    }
    func_02034924(param_1);
    func_02034af0(param_1);
    ((unsigned int *)param_1)[6] = 0;
  }
  return;
}
