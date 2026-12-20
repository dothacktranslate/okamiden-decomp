#include "src/main/api_0200.h"
#include "src/main/api_0201.h"

#include "src/main/calls_0200.h"

#include "src/main/arm9_globals.h"
#pragma thumb off

extern int func_0201003c();

void func_02010210(void)

{
  unsigned int uVar1;
  int iVar2;
  unsigned int uVar3;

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
