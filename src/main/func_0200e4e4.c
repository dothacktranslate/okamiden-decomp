#include "src/main/data_0206d.h"

extern int func_0200e1c4();

unsigned int func_0200e4e4(int param_1,unsigned int param_2)

{
  int iVar1;
  unsigned int uVar2;

  uVar2 = 0;
  if ((*(int *)(((int *)param_1)[2] + 0x24) == ((unsigned int)((unsigned int)&data_0206dd50))) &&
     (iVar1 = func_0200e1c4(((int *)param_1)[2],param_1,param_2), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
