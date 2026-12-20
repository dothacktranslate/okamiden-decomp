#include "src/main/calls_0204.h"
#include "src/main/calls_0205.h"

void func_02046b84(int param_1,unsigned int param_2,unsigned int param_3)

{
  unsigned int *puVar1;
  unsigned int *puVar2;

  puVar1 = (unsigned int *)func_02045fac();
  puVar1 = (unsigned int *)func_02052a90(*puVar1,param_3);
  puVar2 = ((unsigned int **)param_1)[2];
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return;
}
