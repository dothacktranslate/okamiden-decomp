#include "src/main/calls_0200.h"

typedef int code();

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_020133c0(int param_1)

{
  unsigned int uVar1;
  code *pcVar2;
  unsigned int uVar3;

  pcVar2 = *(code **)(param_1 + 0x4ec);
  uVar3 = ((unsigned int *)param_1)[316];
  uVar1 = func_02008b6c();
  ((unsigned int *)param_1)[1] = ((unsigned int *)param_1)[1] & 0xffffffb3;
  func_02007050(param_1 + 0x4f4);
  func_02008b80(uVar1);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)(uVar3);
  return;
}
