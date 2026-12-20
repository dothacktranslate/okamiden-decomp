#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

#pragma thumb off

extern void func_0200b74c(int, unsigned int);

extern int func_0200bd74();

/* Recheck flag 0x40 after restoring the saved state, since it may have changed during the wait. */
void func_0200bdf8(int param_1)

{
  unsigned int uVar1;
  int iVar2;
  unsigned int uVar3;

  uVar1 = func_02008b6c();
  while (((((unsigned int *)param_1)[3] & 0x40) == 0 && ((((unsigned int *)param_1)[3] & 1) != 0))) {
    func_02007000(param_1 + 0x18);
  }
  func_02008b80(uVar1);
  if ((*(volatile unsigned int *)(param_1 + 0xc) & 0x40) == 0) {
    return;
  }
  uVar3 = ((unsigned int *)param_1)[2];
  uVar1 = func_0200b848(param_1,((unsigned int *)param_1)[3] >> 8 & 0xff);
  func_0200b74c(param_1,uVar1);
  iVar2 = func_0200bbc8(uVar3,1);
  if (iVar2 == 0) {
    return;
  }
  func_0200bd74();
  return;
}
