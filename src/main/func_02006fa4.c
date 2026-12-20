#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

#include "src/main/data_02075.h"

void func_02006fa4(void)

{
  int iVar1;

  iVar1 = **(int **)(((unsigned int)((unsigned int)&data_02075564)) + 8);
  func_020072c8();
  func_020075b8(iVar1);
  if (((int *)iVar1)[30] != 0) {
    func_02006acc(((int *)iVar1)[30],iVar1);
  }
  func_02006bac(iVar1);
  ((unsigned int *)iVar1)[25] = 2;
  func_02007050(iVar1 + 0x9c);
  func_020072f8();
  func_0200710c();
  func_02008e58();
  return;
}
