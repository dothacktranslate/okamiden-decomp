#include "src/main/calls_0200.h"

#include "src/main/data_0207a.h"

unsigned int func_0205bdf4(void)

{
  int iVar1;

  iVar1 = ((unsigned int)((unsigned int)&data_0207a048));
  if ((*(unsigned int *)(((unsigned int)((unsigned int)&data_0207a048)) + 0xfc) & 8) == 0) {
    func_020014f0(((unsigned int)((unsigned int)&data_0207a094)),((unsigned int)((unsigned int)&data_0207a148)));
    ((unsigned int *)iVar1)[63] = ((unsigned int *)iVar1)[63] | 8;
  }
  return ((unsigned int)((unsigned int)&data_0207a148));
}
