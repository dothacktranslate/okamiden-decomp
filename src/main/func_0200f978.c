#include "src/main/arm9_globals.h"
typedef unsigned int undefined4;

extern int func_0200f3ac();
extern int func_0200f94c();

extern void func_0200f430(unsigned int, unsigned int *);
int func_0200f978(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r3;
  int iStack_10;
  undefined4 uStack_c;

  uStack_c = in_r3;
  iVar2 = func_0200f94c(((unsigned int)((unsigned int)&func_0200f430)),&iStack_10);
  if (iVar2 == 0) {
    puVar1 = ((unsigned int)((unsigned int)&data_02070dd8));
    (*(unsigned int *)((unsigned int)&data_02070dd8)) = 0xc;
    func_0200f3ac();
    *puVar1 = 2;
    return iStack_10;
  }
  return iVar2;
}
