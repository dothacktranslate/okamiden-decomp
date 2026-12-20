extern int func_02007050();
extern int func_02008b6c();
extern int func_02008b80();
extern int func_0200b848();
extern int func_0200bbc8();

void func_0200bd74(int param_1)

{
  unsigned int uVar1;
  int iVar2;
  unsigned int uVar3;
  unsigned int uVar4;

  uVar4 = ((unsigned int *)param_1)[2];
  if (param_1 == 0) {
    return;
  }
  do {
    uVar1 = func_02008b6c();
    uVar3 = ((unsigned int *)param_1)[3];
    uVar3 = uVar3 | 0x40;
    ((unsigned int *)param_1)[3] = uVar3;
    if ((uVar3 & 4) != 0) {
      func_02007050(param_1 + 0x18);
      param_1 = 0;
    }
    func_02008b80(uVar1);
    if (param_1 == 0) {
      return;
    }
    iVar2 = func_0200b848(param_1,((unsigned int *)param_1)[3] >> 8 & 0xff);
    if (iVar2 == 0x100) {
      return;
    }
    param_1 = func_0200bbc8(uVar4,1);
  } while (param_1 != 0);
  return;
}
