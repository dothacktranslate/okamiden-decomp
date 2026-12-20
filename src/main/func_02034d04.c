#pragma thumb on

extern int func_020348e0();
extern int func_0203497c();
extern int func_02034b58();
extern int func_02034c50();

unsigned int func_02034d04(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned char auStack_14 [4];
  unsigned char auStack_18 [4];
  unsigned int uStack_10;

  if (param_2 != 0) {
    uStack_10 = param_4;
    iVar1 = func_020348e0(param_1 + 0xc,((unsigned int *)param_2)[8]);
    if (iVar1 != 0) {
      func_0203497c(auStack_14,param_1,param_1 + 0xc,param_2);
      return 1;
    }
    iVar1 = func_020348e0(param_1 + 0x38,((unsigned int *)param_2)[8]);
    if (iVar1 != 0) {
      iVar1 = func_02034c50(param_1,param_2);
      if (iVar1 != 0) {
        func_02034b58(param_1);
      }
      func_0203497c(auStack_18,param_1,param_1 + 0x38,param_2);
      return 1;
    }
  }
  return 0;
}
