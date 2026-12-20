#include "src/main/data_02075.h"

unsigned short * func_02068834(unsigned int param_1)

{
  unsigned short *puVar1;
  unsigned int uVar2;

  uVar2 = 0;
  puVar1 = ((unsigned int)((unsigned int)&data_020751f0));
  do {
    if (param_1 == *puVar1) {
      return puVar1;
    }
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 0x2f);
  return (unsigned short *)0x0;
}
