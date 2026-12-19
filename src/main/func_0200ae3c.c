#include "src/main/data_02077.h"

typedef unsigned char undefined1;
typedef unsigned int undefined4;

typedef unsigned int uint;

void func_0200ae3c(void)

{
  uint iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = ((unsigned int)((unsigned int)&data_02077400));
  do {
    *(undefined4 *)(iVar1 + iVar3 * 0xc) = 0;
    iVar2 = iVar1 + iVar3 * 0xc;
    *(undefined4 *)(4 + iVar2) = 0;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar2 + 8) = 0;
  } while (iVar3 < 8);
  return;
}
