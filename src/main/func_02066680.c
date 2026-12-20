#include "src/main/calls_0200.h"

extern int func_020656b0();
extern int func_02065b30();
extern int func_02065b58();

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_02066680(int param_1,int param_2,unsigned int param_3)

{
  unsigned int uVar2;
  unsigned int uVar1;
  int iVar3;

  if (param_2 == 0) {
    return;
  }
  uVar1 = func_02008b6c();
  uVar2 = func_020656b0(param_2);
  iVar3 = func_02065b30(param_3);
  if (param_1 == iVar3) {
    func_02065b58(param_3,0);
  }
  func_020656b0(uVar2);
  func_02008b80(uVar1);
  return;
}
