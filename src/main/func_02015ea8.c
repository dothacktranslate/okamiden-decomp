#include "src/main/calls_0201.h"
#include "src/main/calls_0202.h"

#include "src/main/data_02078.h"

typedef int code();

void func_02015ea8(unsigned int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = ((unsigned int)((unsigned int)&data_020787b4));
  if (*(int *)(((unsigned int)((unsigned int)&data_020787b4)) + 0xc) == 0) {
    func_02021530();
    pcVar2 = *(code **)(iVar1 + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
      ((unsigned int *)iVar1)[1] = 0;
    }
  }
  func_02015eec(param_1);
  return;
}
