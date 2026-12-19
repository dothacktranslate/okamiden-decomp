#include "src/main/data_02070.h"

typedef unsigned int undefined4;

extern int func_02045fac();

undefined4 func_02046444(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = func_02045fac();
  if (iVar1 == ((unsigned int)((unsigned int)&data_02070678))) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
