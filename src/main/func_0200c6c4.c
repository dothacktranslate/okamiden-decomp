#include "src/main/calls_0200.h"

extern int func_0200b74c();

extern int func_0200bd74();

/* A zero result from func_0200bbc8 skips the subsequent call to func_0200bd74. */
void func_0200c6c4(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  int iVar2;

  iVar2 = ((int *)param_1)[2];
  if ((((unsigned int *)iVar2)[3] & 4) != 0) {
    uVar1 = func_02008b6c();
    ((unsigned int *)iVar2)[3] = ((unsigned int *)iVar2)[3] | 8;
    ((unsigned int *)iVar2)[5] = param_2;
    func_02007050(iVar2 + 0x18);
    func_02008b80(uVar1);
    return;
  }
  func_0200b74c(iVar2);
  iVar2 = func_0200bbc8(param_1,1);
  if (iVar2 == 0) {
    return;
  }
  func_0200bd74();
  return;
}
