#include "src/main/calls_0200.h"

#pragma thumb off

extern int func_0200ace8();
extern int func_0200ad8c();

/* A zero result from func_0200adfc skips the subsequent call to func_0200adb4. */
int func_0200a92c(unsigned int param_1)

{
  int iVar1;

  iVar1 = func_0200adfc();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0200adb4(iVar1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((param_1 & 1) == 0) {
    return 0;
  }
  iVar1 = func_0200ace8();
  if (!(iVar1 <= 0)) {
    do {
      iVar1 = func_0200a82c(0);
    } while (iVar1 != 0);
    iVar1 = func_0200adb4();
    if (iVar1 != 0) {
      return iVar1;
    }
  } else {
    func_0200a9ec(1);
  }
  func_0200ad8c();
  do {
    func_0200a82c(1);
    iVar1 = func_0200adb4();
  } while (iVar1 == 0);
  return iVar1;
}
