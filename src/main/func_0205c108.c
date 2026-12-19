#include "src/main/data_0207a.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_0205c070();

undefined4 func_0205c108(void)

{
  int iVar1;

  iVar1 = ((unsigned int)((unsigned int)&data_0207a048));
  if ((*(uint *)(((unsigned int)((unsigned int)&data_0207a048)) + 0xfc) & 0x80) == 0) {
    func_0205c070();
    *(uint *)(iVar1 + 0xfc) = *(uint *)(iVar1 + 0xfc) | 0x80;
  }
  return ((unsigned int)((unsigned int)&data_0207a1a8));
}
