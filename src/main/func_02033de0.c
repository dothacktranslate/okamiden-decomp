#pragma thumb on

extern int func_02002ac4();
extern int func_02002af4();
extern int func_02002b30();

unsigned int func_02033de0(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  int iVar2;
  unsigned char auStack_24 [12];
  unsigned char auStack_30 [12];
  unsigned int uStack_18;

  iVar1 = 0;
  uStack_18 = param_4;
  do {
    iVar2 = (iVar1 + 1U & 3) * 0xc;
    func_02002ac4(param_2 + iVar2,param_2 + iVar1 * 0xc,auStack_24);
    func_02002ac4(param_1,param_2 + iVar2,auStack_30);
    func_02002b30(auStack_24,auStack_30,auStack_24);
    iVar2 = func_02002af4(param_2 + 0x30,auStack_24);
    if (iVar2 < 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return 1;
}
