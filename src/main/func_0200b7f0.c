#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
int func_0200b7f0(int param_1,int param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;

  if (param_2 == 0x100) {
    uVar1 = func_02008b6c();
    uVar2 = ((int *)param_1)[3];
    { if ((uVar2 & 8) == 0) { do {
      func_02007000(param_1 + 0x18);
      uVar2 = ((unsigned int *)param_1)[3];
    } while ((uVar2 & 8) == 0); } }
    func_02008b80(uVar1);
    param_2 = ((int *)param_1)[5];
    ((unsigned int *)param_1)[3] = ((unsigned int *)param_1)[3] & 0xfffffff7;
  }
  return param_2;
}
