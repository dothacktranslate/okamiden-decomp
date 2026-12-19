#include "src/main/arm9_globals.h"
#include "src/main/data_02072.h"

#pragma thumb off

extern int func_02032bcc();
extern int func_02036b3c();

int func_02036a08(int param_1)

{
  int iVar1;

  if (data_02078d70 == 0) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    iVar1 = func_02032bcc(param_1 * 8 + 0x10,4,(unsigned int)data_02072434);
    if (iVar1 != 0) {
      if (iVar1 != 0) iVar1 = func_02036b3c(iVar1,param_1,iVar1 + 0x10);
      data_02078d70 = iVar1;
      return iVar1;
    }
  }
  return 0;
}
