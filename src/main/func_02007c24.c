#include "src/main/api_0200.h"

extern int func_02007a50();
extern int func_02007a64();

/* A zero result from func_02007a64 skips the subsequent call to func_02007a50. */
unsigned int func_02007c24(unsigned int param_1,int param_2,int param_3)

{
  int iVar1;
  unsigned int uVar2;
  unsigned int uVar3;
  unsigned int uVar4;

  iVar1 = func_02007a64();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = ~(param_3 - 1U) & (iVar1 + param_3) - 1U;
  uVar2 = uVar3 + param_2;
  uVar4 = ~(param_3 - 1U) & (uVar2 + param_3) - 1;
  uVar2 = func_02007a50(param_1);
  if (uVar4 <= uVar2) {
    func_02007c10(param_1,uVar4);
    return uVar3;
  }
  return 0;
}
