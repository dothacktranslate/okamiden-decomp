#include "src/main/data_0207a.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_020014f0();

undefined4 func_0205bdf4(void)

{
  int iVar1;

  iVar1 = ((unsigned int)((unsigned int)&data_0207a048));
  if ((*(uint *)(((unsigned int)((unsigned int)&data_0207a048)) + 0xfc) & 8) == 0) {
    func_020014f0(((unsigned int)((unsigned int)&data_0207a094)),((unsigned int)((unsigned int)&data_0207a148)));
    *(uint *)(iVar1 + 0xfc) = *(uint *)(iVar1 + 0xfc) | 8;
  }
  return ((unsigned int)((unsigned int)&data_0207a148));
}
