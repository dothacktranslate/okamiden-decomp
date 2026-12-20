#include "src/main/api_0200.h"
#include "src/main/api_0206.h"

#include "src/main/calls_0206.h"

#include "src/main/data_0207d.h"

extern int func_02068638();

/* Skip the update if the shifted value already equals the cached word. */
void func_0206521c(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = ((unsigned int)((unsigned int)&data_0207da2c));
  if ((*(unsigned int *)((unsigned int)&data_0207da2c)) == 0) {
    return;
  }
  if (((unsigned int *)((unsigned int)&data_0207da2c))[1] != 0) {
    return;
  }
  func_02068620(piVar1 + 0xf);
  if ((piVar1[0x13] != 0) && (iVar2 = func_02068638(piVar1 + 0xf), iVar2 != 0)) {
    func_0206529c();
    return;
  }
  iVar2 = func_020685ec((int *)(piVar1 + 0xf));
  iVar2 = iVar2 >> 8;
  if (iVar2 == piVar1[0x14]) {
    return;
  }
  func_0200a50c(piVar1[9],iVar2,0);
  piVar1[0x14] = iVar2;
  return;
}
