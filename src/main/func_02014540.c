#include "src/main/calls_0200.h"

extern int func_0200947c();
extern int func_0200f9c4();
extern int func_020145c8();

void func_02014540(void)

{
  if ((int)((*(unsigned short *)0x02ffffa8) & 0x8000) >> 0xf != 0) {
    func_0200f9c4();
  }
  func_020145c8(1,1);
  func_0200947c();
  func_02008e58();
  return;
}
