#include "src/main/api_0204.h"

#include "src/main/calls_0205.h"

#include "src/main/data_02074.h"

#ifndef true
#define true 1
#endif

#ifndef false
#define false 0
#endif

int func_0205117c(int param_1,int param_2,unsigned int param_3)

{
  int bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar3 = ((int *)param_1)[3];
  if ((iVar3 == 0) && (param_2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = 1;
  }
  func_020478f8(((unsigned int *)param_1)[2],iVar3,((unsigned int)((unsigned int)&data_02074a48)));
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      func_020510d8(param_1,iVar2,param_2,param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return iVar3;
}
