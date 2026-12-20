#include "src/main/calls_0205.h"

#include "src/main/data_0207a.h"

unsigned int func_0205c030(void)

{
  int iVar1;

  iVar1 = ((unsigned int)((unsigned int)&data_0207a048));
  if ((*(unsigned int *)(((unsigned int)((unsigned int)&data_0207a048)) + 0xfc) & 0x10) == 0) {
    func_0205be34(((unsigned int)((unsigned int)&data_0207a050)),((unsigned int)((unsigned int)&data_0207a208)));
    ((unsigned int *)iVar1)[63] = ((unsigned int *)iVar1)[63] | 0x10;
  }
  return ((unsigned int)((unsigned int)&data_0207a208));
}
