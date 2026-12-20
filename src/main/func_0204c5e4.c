#include "src/main/api_02018.h"

#include "src/main/calls_0205.h"

extern int func_0204bdc4();

unsigned int func_0204c5e4(int param_1,unsigned int param_2)

{
  unsigned int uVar1;
  unsigned int *puVar2;

  puVar2 = (unsigned int *)*((unsigned int **)param_1)[5];
  ((unsigned int **)param_1)[2] = puVar2;
  uVar1 = func_02018d9c((char *)(param_2));
  uVar1 = func_02050028(param_1,param_2,uVar1);
  *puVar2 = uVar1;
  puVar2[1] = 4;
  if (((int *)param_1)[7] - ((int *)param_1)[2] <= 8) {
    func_0204bdc4(param_1,1);
  }
  ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  return 2;
}
