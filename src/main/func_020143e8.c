#include "src/main/data_02077.h"

#pragma thumb off

extern int func_02006980();
extern int func_020069d8();
extern int func_02008c24();
extern int func_02012f88();
extern int func_02012f94();
extern int func_02013004();
extern int func_02013ef8();

void func_020143e8(void)

{
  unsigned short uVar1;
  int iVar2;

  *(unsigned int *)(data_02077ee0 + 12) = (unsigned int)func_02013ef8;
  iVar2 = func_02008c24();
  if (iVar2 != 1) {
    return;
  }
  iVar2 = func_02012f88();
  if (((int *)iVar2)[32] == 0) {
    return;
  }
  uVar1 = func_02006980();
  func_02012f94(uVar1);
  iVar2 = func_02012f88();
  func_02013ef8(0,(unsigned int)data_02077f0c,((unsigned int *)iVar2)[32],0x88);
  func_02013004(uVar1);
  func_020069d8(uVar1);
  return;
}
