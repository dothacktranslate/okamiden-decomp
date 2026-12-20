#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

/* Store the selector and four payload words only when the first helper returns a record. */
void func_0200a6b8(unsigned int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4,
                 unsigned int param_5)

{
  int iVar1;

  iVar1 = func_0200a92c(1);
  if (iVar1 == 0) {
    return;
  }
  ((unsigned int *)iVar1)[1] = param_1;
  ((unsigned int *)iVar1)[2] = param_2;
  ((unsigned int *)iVar1)[3] = param_3;
  ((unsigned int *)iVar1)[4] = param_4;
  ((unsigned int *)iVar1)[5] = param_5;
  func_0200a9b4();
  return;
}
