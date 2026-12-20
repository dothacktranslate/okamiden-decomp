#include "src/main/api_0204.h"

#pragma thumb off

extern int func_0204c980();

extern int func_0204c9fc();

void func_0204cb40(int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  register int count2;

  { { int okm_condition_x = !!(!(*(int *)(param_2 + 0xc) == 0)); if (okm_condition_x) { { {
    uVar1 = 0;
  } } } else { { {
    uVar1 = *(volatile unsigned int *)(param_1 + 0x30);
  } } } } }
  func_0204c9c8(*(unsigned int *)(param_1 + 0x14),uVar1,4,param_2);
  iVar4 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar4 = *(int *)(param_1 + 0x38);
  }
  func_0204c980(iVar4,param_2);
  iVar2 = 0;
  { int okm_condition = !!(0 < iVar4); if (okm_condition) { {
    do {
      iVar3 = iVar2 * 0xc;
      func_0204c9fc(*(unsigned int *)(*(int *)(param_1 + 0x18) + iVar3),param_2);
      func_0204c980(*(unsigned int *)(*(int *)(param_1 + 0x18) + iVar3 + 4),param_2);
      func_0204c980(*(unsigned int *)(*(int *)(param_1 + 0x18) + iVar3 + 8),param_2);
      iVar2 += 1;
    } while (iVar2 < iVar4);
  } } }
  count2 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    count2 = *(int *)(param_1 + 0x24);
  }
  func_0204c980(count2,param_2);
  iVar2 = 0;
  if (count2 <= 0) {
    return;
  }
  do {
    func_0204c9fc(*(unsigned int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4),param_2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < count2);
  return;
}
