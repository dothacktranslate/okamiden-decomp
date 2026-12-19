#include "src/main/data_02074.h"

typedef unsigned int undefined4;

typedef int bool;

#ifndef true
#define true 1
#endif

#ifndef false
#define false 0
#endif

extern int func_020478f8();
extern int func_020510d8();

int func_0205117c(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar3 = *(int *)(param_1 + 0xc);
  if ((iVar3 == 0) && (param_2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = 1;
  }
  func_020478f8(*(undefined4 *)(param_1 + 8),iVar3,((unsigned int)((unsigned int)&data_02074a48)));
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      func_020510d8(param_1,iVar2,param_2,param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return iVar3;
}
