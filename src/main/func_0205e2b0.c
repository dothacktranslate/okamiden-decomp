#include "src/main/calls_0205.h"

extern int func_0205e268();

int func_0205e2b0(int param_1,unsigned int param_2,unsigned int param_3)

{
  int iVar2;
  int iVar3;
  int iVar1;

  iVar3 = 0;
  { iVar1 = func_0205e268(param_2,6); { if (iVar1 != 0) { do { {
    if ((((unsigned char *)iVar1)[2] == param_3) &&
       ((unsigned int)((unsigned char *)iVar1)[2] != (unsigned int)*(unsigned char *)((1 + iVar1)))) {
      *(unsigned char *)(param_1 + iVar3) = ((unsigned char *)iVar1)[1];
      iVar3 = iVar3 + 1;
    }
    iVar2 = func_0205e228(iVar1);
  } iVar1 = func_0205e268(iVar1 + iVar2,6); } while (iVar1 != 0); } } }
  return iVar3;
}
