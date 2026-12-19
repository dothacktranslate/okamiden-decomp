#include "src/main/arm9_globals.h"
#pragma thumb off

typedef unsigned int uint;

extern int func_02008bc4();
extern int func_02008bd0();
extern int func_0200b624();

void func_0200f3ac(void)

{
  int *piVar1;
  int iVar4;
  uint *puVar3;
  unsigned short *psVar2;

  piVar1 = (int *)data_020777e8;
  if ((*piVar1) != 0) {
    psVar2 = (unsigned short *)0x04000208;
    puVar3 = &data_02070dd8;
    do {
      if (((((*puVar3 & 2) != 0) && (iVar4 = func_02008bd0(), iVar4 == 0x12)) ||
          (((*puVar3 & 4) != 0 && (iVar4 = func_02008bc4(), iVar4 == 0x80)))) ||
         (((*puVar3 & 8) != 0 && (*psVar2 == 0)))) {
        func_0200b624();
      }
    } while (*piVar1 != 0);
    return;
  }
  return;
}
