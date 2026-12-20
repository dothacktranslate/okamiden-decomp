#include "src/main/calls_0206.h"

#include "src/main/data_0207c.h"

extern int func_020632f8();

extern int func_0206365c();

unsigned int func_02063740(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  int iVar2;
  unsigned int *puVar3;

  iVar1 = ((unsigned int)((unsigned int)&data_0207cfbc));
  iVar2 = func_020632f8(((unsigned int)((unsigned int)&data_0207cfbc)));
  if (iVar2 == 0) {
    puVar3 = (unsigned int *)func_0206365c(iVar1);
    *puVar3 = param_1;
    puVar3[1] = param_3;
    puVar3[2] = param_2;
    puVar3[3] = param_4;
    func_02063610(iVar1);
    ((int *)iVar1)[4] = ((int *)iVar1)[4] + puVar3[3];
    return 1;
  }
  return 0;
}
