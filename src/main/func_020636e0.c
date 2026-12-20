#include "src/main/calls_0206.h"

#include "src/main/data_0207c.h"

extern int func_0206364c();

/* A zero result from func_0206366c skips the subsequent call to func_020635c4. */
void func_020636e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ((unsigned int)((unsigned int)&data_0207cfbc));
  iVar2 = func_0206364c(((unsigned int)((unsigned int)&data_0207cfbc)));
  iVar3 = func_0206366c(iVar1);
  if (iVar3 == 0) {
    return;
  }
  do {
    func_020635c4(iVar2);
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) - *(int *)(iVar2 + 0xc);
    iVar2 = func_0206364c(iVar1);
    iVar3 = func_0206366c(iVar1);
  } while (iVar3 != 0);
  return;
}
