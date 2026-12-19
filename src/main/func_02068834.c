#include "src/main/data_02075.h"

typedef unsigned int uint;
typedef unsigned short ushort;

ushort * func_02068834(uint param_1)

{
  ushort *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = ((unsigned int)((unsigned int)&data_020751f0));
  do {
    if (param_1 == *puVar1) {
      return puVar1;
    }
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 0x2f);
  return (ushort *)0x0;
}
