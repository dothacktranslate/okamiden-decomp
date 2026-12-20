#include "src/main/calls_0200.h"
#include "src/main/calls_0205.h"

#include "src/main/data_0207d.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_020677d0(unsigned int param_1)

{
  unsigned int uVar1;

  uVar1 = func_02008b6c();
  func_02056208(((unsigned int)((unsigned int)&data_0207dacc)),param_1);
  func_02008b80(uVar1);
  return;
}
