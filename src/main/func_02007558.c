#include "src/main/calls_0200.h"

#include "src/main/data_02075.h"

#pragma thumb off

extern int func_02007000();
extern int func_02007000();

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_02007558(unsigned int param_1)

{
  unsigned int uVar1;
  int iVar2;
  unsigned int iVar3;

  uVar1 = func_02008b6c();
  iVar3 = *(int *)(((unsigned int)data_02075580) + 4);
  for (;;) { if (!(iVar2 = func_02007600(param_1), iVar2 == 0)) break; {
    ((unsigned int *)iVar3)[33] = param_1;
    func_02007000(param_1);
    ((unsigned int *)iVar3)[33] = 0;
  } }
  func_02008b80(uVar1);
  return;
}
