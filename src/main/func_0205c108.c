#include "src/main/data_0207a.h"

extern int func_0205c070();

unsigned int func_0205c108(void)

{
  int iVar1;

  iVar1 = ((unsigned int)((unsigned int)&data_0207a048));
  if ((*(unsigned int *)(((unsigned int)((unsigned int)&data_0207a048)) + 0xfc) & 0x80) == 0) {
    func_0205c070();
    ((unsigned int *)iVar1)[63] = ((unsigned int *)iVar1)[63] | 0x80;
  }
  return ((unsigned int)((unsigned int)&data_0207a1a8));
}
