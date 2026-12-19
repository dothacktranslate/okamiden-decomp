#include "src/main/data_02075.h"

typedef unsigned int undefined4;

extern int func_02006acc();
extern int func_02006bac();
extern int func_02007050();
extern int func_0200710c();
extern int func_020072c8();
extern int func_020072f8();
extern int func_020075b8();
extern int func_02008e58();

void func_02006fa4(void)

{
  int iVar1;

  iVar1 = **(int **)(((unsigned int)((unsigned int)&data_02075564)) + 8);
  func_020072c8();
  func_020075b8(iVar1);
  if (*(int *)(iVar1 + 0x78) != 0) {
    func_02006acc(*(int *)(iVar1 + 0x78),iVar1);
  }
  func_02006bac(iVar1);
  *(undefined4 *)(iVar1 + 100) = 2;
  func_02007050(iVar1 + 0x9c);
  func_020072f8();
  func_0200710c();
  func_02008e58();
  return;
}
