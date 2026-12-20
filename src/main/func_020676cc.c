#include "src/main/api_0205.h"
#include "src/main/api_0206.h"

#include "src/main/calls_0200.h"

void func_020676cc(unsigned int param_1,int param_2)

{
  unsigned int uVar2;
  unsigned int iVar1;
  int iVar3;

  uVar2 = func_02008b6c(param_1);
  iVar3 = func_02056370((unsigned int *)(param_1), 0);
  { if (iVar1 = iVar3, !(iVar1 <= 0)) { do {
    iVar3 = func_02056370((unsigned int *)(param_1), iVar1);
    if (*(int *)(8 + iVar1) == param_2) {
      func_02056310((unsigned int *)(param_1), iVar1);
      func_020677d0(iVar1);
    }
  } while (iVar1 = iVar3, !(iVar1 <= 0)); } }
  func_02008b80(uVar2);
  return;
}
