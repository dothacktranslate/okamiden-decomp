#include "src/main/api_0200.h"

void func_02003774(void)

{
  unsigned short *puVar1;
  unsigned int *puVar2;

  puVar1 = ((unsigned int)0x04000060);
  do {
  } while (((*(volatile unsigned int *)0x04000600) & 0x8000000) != 0);
  (*(volatile unsigned int *)0x04000600) = (*(unsigned int *)0x04000600) | 0x8000;
  *puVar1 = *puVar1 | 0x2000;
  *puVar1 = *puVar1 | 0x1000;
  func_02003804();
  puVar2 = ((unsigned int)0x040004a4);
  (*(unsigned int *)0x040004a4) = ((unsigned int)0x001f0080);
  puVar2[1] = 0;
  puVar2[2] = 0;
  return;
}
