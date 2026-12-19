#include "src/main/arm9_globals.h"
#pragma thumb off
typedef unsigned int undefined4;

extern int func_02008be8();
extern int func_0200f924();
extern int func_0201003c();
extern int func_02010078();

void func_02010210(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  func_02008be8(0x360000);
  uVar3 = data_02070dd8;
  data_02070dd8 = 0xe;
  iVar2 = func_02010078();
  if (iVar2 != 1) {
    iVar2 = func_0200f924(2,0);
    uVar1 = ((unsigned int)0x00051d23);
    { if (iVar2 != 0) { do {
      func_02008be8(uVar1);
      iVar2 = func_0200f924(2,0);
    } while (iVar2 != 0); } }
    iVar2 = func_0201003c(1);
    { if (iVar2 == 0) { do {
      func_02008be8(5);
      iVar2 = func_0201003c(1);
    } while (iVar2 == 0); } }
  }
  data_02070dd8 = uVar3;
  return;
}
