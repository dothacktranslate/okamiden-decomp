#include "src/main/calls_0206.h"

extern int func_02065b30();

/* A zero result from func_020663a8 skips the subsequent call to func_02065b30. */
int func_0206605c(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,int *param_5)

{
  unsigned int *puVar1;
  int iVar2;

  puVar1 = (unsigned int *)func_020656d8();
  if (puVar1 == (unsigned int *)0x0) {
    return 2;
  }
  iVar2 = func_02066140(*(unsigned short *)(puVar1 + 1),param_2,param_3,param_4,0);
  if (iVar2 == 0) {
    if (!((param_2 & 1) == 0)) {
      iVar2 = func_020663a8(*puVar1,param_3,param_4);
      if (iVar2 == 0) {
        return 6;
      }
    } else {
      iVar2 = func_02065b30(*puVar1);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = iVar2;
    }
    return 0;
  }
  return iVar2;
}
