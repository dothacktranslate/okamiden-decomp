#include "src/main/data_02078.h"

typedef unsigned int undefined4;

typedef int code();

extern int func_02015eec();
extern int func_02021530();

void func_02015ea8(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = ((unsigned int)((unsigned int)&data_020787b4));
  if (*(int *)(((unsigned int)((unsigned int)&data_020787b4)) + 0xc) == 0) {
    func_02021530();
    pcVar2 = *(code **)(iVar1 + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  func_02015eec(param_1);
  return;
}
